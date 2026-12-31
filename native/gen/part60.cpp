#include "game.hpp"
// carLies 10558
Value f87(Value D10_8191, Value ground5_8192, Value X_8193, Value z_8194, double len2_8195, Value dir_8196, double near13_8197, double soft9_8198, double foot8_8199) { Globals& G = *now_; if (missing(soft9_8198)) soft9_8198 = 0.0; if (missing(foot8_8199)) foot8_8199 = 0.0; 
double high4_8200 = ((len2_8195 > 7.0) ? 3.4 : ((len2_8195 < 3.0) ? 0.95 : 1.0)); Value o_8201 = Value(array());
for (Walk t855(listed({Value((-0.82)), Value(0.82)})); t855.next();) { Value side7_8202 = t855.now();
{
for (Walk t856(((len2_8195 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t856.next();) { Value e_8203 = t856.now();
{
double dz_8204 = ((num(side7_8202) * (((len2_8195 > 7.0) || (std::fabs(num(e_8203)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side7_8202)) * foot8_8199)); Value a2_8205 = add(add(X_8193, Value((num(e_8203) * len2_8195))), Value((Jsign(num(e_8203)) * foot8_8199)));
(void)({ const Value t857 = o_8201; ({ const Value t858[] = {listed({a2_8205, ({ const Value t859[] = {a2_8205, add(z_8194, Value(dz_8204))}; call(ground5_8192, undefined, t859, uint32_t(2)); }), Value(Jmax(near13_8197, num(add(z_8194, Value(dz_8204)))))})}; invoke(t857, NM(2), SITE(684), t858, uint32_t(1)); }); });
}
}
for (Walk t860(((len2_8195 > 7.0) ? G.BOX2_427 : G.CAR_426)); t860.next();) { const Value t861 = listOf(t860.now()); Value u_8206 = element(t861, 0.0); Value h4_8207 = element(t861, 1.0);
{
double dz_8208 = (num(side7_8202) * (((len2_8195 > 7.0) || (std::fabs(num(u_8206)) < 0.45)) ? 1.0 : 0.55));
double T5_8209 = (num(h4_8207) * high4_8200); double r_8210 = (foot8_8199 + ((soft9_8198 * T5_8209) * Jhypot(1.0, num(get(D10_8191, NM(204), SITE(685)))))); Value a2_8211 = ({ Value t863 = ({ Value t862 = add(X_8193, Value(((num(u_8206) * len2_8195) * num(dir_8196)))); add(t862, Value((num(get(D10_8191, NM(7), SITE(686))) * T5_8209))); }); add(t863, Value((Jsign((num(u_8206) * num(dir_8196))) * r_8210))); }); double b_8212 = Jmax(near13_8197, num(add(({ Value t864 = add(z_8194, Value(dz_8208)); add(t864, Value((num(get(D10_8191, NM(139), SITE(687))) * T5_8209))); }), Value((Jsign(num(side7_8202)) * r_8210)))));
(void)({ const Value t865 = o_8201; ({ const Value t866[] = {listed({a2_8211, ({ const Value t867[] = {a2_8211, Value(b_8212)}; call(ground5_8192, undefined, t867, uint32_t(2)); }), Value(b_8212)})}; invoke(t865, NM(2), SITE(688), t866, uint32_t(1)); }); });
}
}
}
}
return o_8201;
}
// function 10770
Value w102(const Call& c) { (void)c;     Value p_8344 = c[0]; Value i_8345 = c[1]; 
return listed({element(p_8344, 0.0), add(element(p_8344, 1.0), Value(0.004))});
}
// plate 14064
Value f244(Value K_9484, Value B13_9485, Value q2_9486) { Globals& G = *now_; 
Value n3_9487 = get(get(K_9484, NM(192), SITE(1979)), NM(224), SITE(1980)); Value size2_9489 = ({ const Value t3048[] = {get(q2_9486, NM(153), SITE(1981)), Value((num(get(q2_9486, NM(4), SITE(1982))) - 0.5)), Value((num(get(q2_9486, NM(203), SITE(1983))) * 0.78))}; call(G.fitOf_352, undefined, t3048, uint32_t(3)); });
if (truthy(get(q2_9486, NM(386), SITE(1984)))) {
(void)({ const Value t3049 = B13_9485; ({ const Value t3050[] = {Value(((-num(get(q2_9486, NM(4), SITE(1985)))) / 2.0)), Value(0.0), get(q2_9486, NM(4), SITE(1986)), get(q2_9486, NM(203), SITE(1987)), (less(n3_9487, Value(0.01), 1) ? ({ const Value t3051 = K_9484; ({ const Value t3052[] = {f245(get(q2_9486, NM(386), SITE(1988)), K_9484), ({ const Value t3053 = get(q2_9486, NM(113), SITE(1989)); truthy(t3053) ? t3053 : get(q2_9486, NM(386), SITE(1990)); }), Value(((truthy(get(q2_9486, NM(113), SITE(1991))) ? 0.9 : 0.5) * num(n3_9487)))}; invoke(t3051, NM(264), SITE(1992), t3052, uint32_t(3)); }); }) : f245(get(q2_9486, NM(386), SITE(1993)), K_9484)), Value(false)}; invoke(t3049, NM(245), SITE(1994), t3050, uint32_t(6)); }); });
}
if (truthy(({ const Value t3054 = get(q2_9486, NM(208), SITE(1995)); !truthy(t3054) ? t3054 : Value(less(n3_9487, Value(0.3), 0)); }))) {
(void)({ const Value t3055[] = {B13_9485, get(q2_9486, NM(153), SITE(1996)), Value(0.0), Value((({ Value t3056 = get(q2_9486, NM(203), SITE(1997)); (num(t3056) - (num(size2_9489) * 0.72)); }) / 2.0)), size2_9489, ({ const Value t3057 = K_9484; ({ const Value t3058[] = {f245(get(q2_9486, NM(208), SITE(1998)), K_9484)}; invoke(t3057, NM(263), SITE(1999), t3058, uint32_t(1)); }); })}; call(G.edged_659, undefined, t3055, uint32_t(6)); });
}
(void)({ const Value t3059 = B13_9485; ({ const Value t3060[] = {get(q2_9486, NM(153), SITE(2000)), Value(0.0), Value((({ Value t3061 = get(q2_9486, NM(203), SITE(2001)); (num(t3061) - (num(size2_9489) * 0.72)); }) / 2.0)), size2_9489, ({ const Value t3062 = K_9484; ({ const Value t3063[] = {(less(n3_9487, Value(0.01), 1) ? ({ const Value t3064 = K_9484; ({ const Value t3065[] = {f245(get(q2_9486, NM(269), SITE(2002)), K_9484), ({ const Value t3066 = get(q2_9486, NM(225), SITE(2003)); truthy(t3066) ? t3066 : get(q2_9486, NM(269), SITE(2004)); }), Value((0.85 * num(n3_9487)))}; invoke(t3064, NM(264), SITE(2005), t3065, uint32_t(3)); }); }) : f245(get(q2_9486, NM(269), SITE(2006)), K_9484)), Value(1.0)}; invoke(t3062, NM(263), SITE(2007), t3063, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t3059, NM(39), SITE(2008), t3060, uint32_t(7)); }); });
return undefined;
}
// curve8 25805
Value f568(Value pts3_11668, Value loop2_11669, Value go4_11618, Value p_11608) { 
Value n3_11670 = lengthOf(pts3_11668, SITE(4501));
if (!truthy(n3_11670)) {
return undefined;
}
Value m3_11672 = (truthy(loop2_11669) ? n3_11670 : Value((num(n3_11670) - 1.0)));

Value s2_11674 = element(pts3_11668, 0.0);
if (truthy(({ const Value t7111 = loop2_11669; !truthy(t7111) ? t7111 : get(s2_11674, NM(158), SITE(4502)); }))) {
{
Value e_11682 = f569((num(n3_11670) - 1.0), loop2_11669, pts3_11668, n3_11670); double f3_11683 = ({ double t7114 = ({ Value t7112 = get(s2_11674, NM(8), SITE(4503)); (num(t7112) - num(get(e_11682, NM(8), SITE(4504)))); }); std::atan2(t7114, ({ Value t7113 = get(s2_11674, NM(7), SITE(4505)); (num(t7113) - num(get(e_11682, NM(7), SITE(4506)))); })); }); double g_11684 = (({ double t7117 = ({ Value t7115 = get(f569(1.0, loop2_11669, pts3_11668, n3_11670), NM(8), SITE(4507)); (num(t7115) - num(get(s2_11674, NM(8), SITE(4508)))); }); std::atan2(t7117, ({ Value t7116 = get(f569(1.0, loop2_11669, pts3_11668, n3_11670), NM(7), SITE(4509)); (num(t7116) - num(get(s2_11674, NM(7), SITE(4510)))); })); }) - f3_11683);
(void)({ Arr* t7118 = array(1); spread(t7118, ({ Value t7127 = f569(1.0, loop2_11669, pts3_11668, n3_11670); f570(s2_11674, t7127, ({ double t7125 = (num(get(s2_11674, NM(158), SITE(4511))) * std::fabs(std::tan((std::atan2(std::sin(g_11684), std::cos(g_11684)) / 2.0)))); double t7126 = (0.5 * ({ double t7121 = ({ Value t7119 = get(f569(1.0, loop2_11669, pts3_11668, n3_11670), NM(7), SITE(4512)); (num(t7119) - num(get(s2_11674, NM(7), SITE(4513)))); }); Jhypot(t7121, ({ Value t7120 = get(f569(1.0, loop2_11669, pts3_11668, n3_11670), NM(8), SITE(4514)); (num(t7120) - num(get(s2_11674, NM(8), SITE(4515)))); })); })); Jmin(Jmin(t7125, t7126), (0.5 * ({ double t7124 = ({ Value t7122 = get(e_11682, NM(7), SITE(4516)); (num(t7122) - num(get(s2_11674, NM(7), SITE(4517)))); }); Jhypot(t7124, ({ Value t7123 = get(e_11682, NM(8), SITE(4518)); (num(t7123) - num(get(s2_11674, NM(8), SITE(4519)))); })); }))); })); })); const Value t7118r = call(go4_11618, undefined, t7118->a, uint32_t(t7118->n)); keep(t7118); t7118r; });
}
} else {
(void)({ const Value t7128[] = {get(s2_11674, NM(7), SITE(4520)), get(s2_11674, NM(8), SITE(4521))}; call(go4_11618, undefined, t7128, uint32_t(2)); });
}
double i_11675 = 0.0;
if (truthy(({ const Value t7132 = ({ const Value t7129 = loop2_11669; !truthy(t7129) ? t7129 : Value(!truthy(get(s2_11674, NM(160), SITE(4522)))); }); !truthy(t7132) ? t7132 : Value(!truthy(({ const Value t7130 = pts3_11668; ({ const Value t7131[] = {Value(function(w571, "", 1, {}, 2))}; invoke(t7130, NM(56), SITE(4523), t7131, uint32_t(1)); }); }))); }))) {
{
(void)f561(p_11608, ({ Arr* t7133 = array(2); spread(t7133, pts3_11668); t7133->push(s2_11674); Value{t7133}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t7134 = loop2_11669; !truthy(t7134) ? t7134 : Value(!truthy(get(s2_11674, NM(160), SITE(4524)))); }))) {
{
while (!truthy(get(element(pts3_11668, i_11675), NM(160), SITE(4525)))) {
(i_11675 = (i_11675 + 1.0));
}
(void)({ const Value t7135 = p_11608; ({ const Value t7136[] = {get(element(pts3_11668, i_11675), NM(7), SITE(4526)), get(element(pts3_11668, i_11675), NM(8), SITE(4527))}; invoke(t7135, NM(187), SITE(4528), t7136, uint32_t(2)); }); });
}
}
{ Value e_11686 = add(Value(i_11675), m3_11672);
for (; less(Value(i_11675), e_11686, 0); ) {
{
Value a2_11687 = f569(i_11675, loop2_11669, pts3_11668, n3_11670); Value b_11688 = f569((i_11675 + 1.0), loop2_11669, pts3_11668, n3_11670); Value nxt_11689 = (truthy(({ const Value t7138 = loop2_11669; truthy(t7138) ? t7138 : Value(less(Value((i_11675 + 2.0)), n3_11670, 0)); })) ? f569((i_11675 + 2.0), loop2_11669, pts3_11668, n3_11670) : null);
if (truthy(get(b_11688, NM(127), SITE(4529)))) {
{
(void)f562(p_11608, a2_11687, b_11688);
(i_11675 = (i_11675 + 1.0));
continue;
}
}
if (truthy(({ const Value t7139 = get(a2_11687, NM(160), SITE(4530)); !truthy(t7139) ? t7139 : get(b_11688, NM(160), SITE(4531)); }))) {
{
if (truthy(({ const Value t7140 = get(b_11688, NM(158), SITE(4532)); !truthy(t7140) ? t7140 : nxt_11689; }))) {
{
double f3_11691 = ({ double t7143 = ({ Value t7141 = get(b_11688, NM(8), SITE(4533)); (num(t7141) - num(get(a2_11687, NM(8), SITE(4534)))); }); std::atan2(t7143, ({ Value t7142 = get(b_11688, NM(7), SITE(4535)); (num(t7142) - num(get(a2_11687, NM(7), SITE(4536)))); })); });
double g_11692 = (({ double t7146 = ({ Value t7144 = get(nxt_11689, NM(8), SITE(4537)); (num(t7144) - num(get(b_11688, NM(8), SITE(4538)))); }); std::atan2(t7146, ({ Value t7145 = get(nxt_11689, NM(7), SITE(4539)); (num(t7145) - num(get(b_11688, NM(7), SITE(4540)))); })); }) - f3_11691);
(void)(g_11692 = ({ double t7147 = std::sin(g_11692); std::atan2(t7147, std::cos(g_11692)); }));
double m4_11693 = ({ double t7155 = ({ Value t7148 = get(b_11688, NM(158), SITE(4541)); (num(t7148) * std::fabs(std::tan((g_11692 / 2.0)))); }); double t7156 = (0.5 * ({ double t7151 = ({ Value t7149 = get(b_11688, NM(7), SITE(4542)); (num(t7149) - num(get(a2_11687, NM(7), SITE(4543)))); }); Jhypot(t7151, ({ Value t7150 = get(b_11688, NM(8), SITE(4544)); (num(t7150) - num(get(a2_11687, NM(8), SITE(4545)))); })); })); Jmin(Jmin(t7155, t7156), (0.5 * ({ double t7154 = ({ Value t7152 = get(nxt_11689, NM(7), SITE(4546)); (num(t7152) - num(get(b_11688, NM(7), SITE(4547)))); }); Jhypot(t7154, ({ Value t7153 = get(nxt_11689, NM(8), SITE(4548)); (num(t7153) - num(get(b_11688, NM(8), SITE(4549)))); })); }))); }); const Value t7157 = listOf(f570(b_11688, a2_11687, m4_11693)); Value x_11694 = element(t7157, 0.0); Value y_11695 = element(t7157, 1.0); const Value t7158 = listOf(f570(b_11688, nxt_11689, m4_11693)); Value u_11696 = element(t7158, 0.0); Value v_11697 = element(t7158, 1.0);
(void)({ const Value t7159 = p_11608; ({ const Value t7160[] = {x_11694, y_11695}; invoke(t7159, NM(186), SITE(4550), t7160, uint32_t(2)); }); });
(void)({ Value t7161 = made(SHAPE(93), {x_11694, y_11695}); f562(p_11608, t7161, made(SHAPE(94), {u_11696, v_11697, Value(std::tan((g_11692 / 4.0)))})); });
}
} else {
(void)({ const Value t7162 = p_11608; ({ const Value t7163[] = {get(b_11688, NM(7), SITE(4551)), get(b_11688, NM(8), SITE(4552))}; invoke(t7162, NM(186), SITE(4553), t7163, uint32_t(2)); }); });
}
(i_11675 = (i_11675 + 1.0));
continue;
}
}
Value run10_11690 = listed({a2_11687});
do {
(void)({ const Value t7164 = run10_11690; ({ const Value t7165[] = {f569((i_11675 = (i_11675 + 1.0)), loop2_11669, pts3_11668, n3_11670)}; invoke(t7164, NM(2), SITE(4554), t7165, uint32_t(1)); }); });
} while ((less(Value(i_11675), e_11686, 0) && !truthy(get(f569(i_11675, loop2_11669, pts3_11668, n3_11670), NM(160), SITE(4555)))));
(void)f561(p_11608, run10_11690, undefined);
}
} }
return undefined;
}
// stick 33989
Value w840(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
return ({ Value t11931 = listed({listed({Value((num(x_13335) - 0.02)), add(y_13336, Value(0.06))}), listed({add(x_13335, Value(0.1)), Value(0.02)})}); f796(t11931, 0.028, ({ const Value t11930[] = {TX(57)}; call(tint4_13327, undefined, t11930, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
}
// pad 34118
Value w874(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
(void)({ double t12091 = (num(x_13335) - 0.02); double t12092 = (num(y_13336) - 0.06); f795(Value(t12091), Value(t12092), 0.24, 0.17, ({ const Value t12090[] = {TX(751)}; call(tint4_13327, undefined, t12090, uint32_t(1)); }), undefined, area5_13330); });
(void)({ double t12094 = (num(y_13336) - 0.04); f795(x_13335, Value(t12094), 0.2, 0.13, ({ const Value t12093[] = {TX(752)}; call(tint4_13327, undefined, t12093, uint32_t(1)); }), Value(false), area5_13330); });
return undefined;
}
// crate 34141
Value w882(const Call& c) { (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value disc_13331 = c.fn->held_()[3]; const Value o_13333 = c.fn->held_()[4]; const Value area5_13330 = c.fn->held_()[5];   
(void)({ Value t12125 = add(element(S37_13332, 0.0), Value(0.1)); double t12126 = (num(y_13336) - 0.04); f795(t12125, Value(t12126), 0.46, 0.28, ({ const Value t12124[] = {TX(760)}; call(tint4_13327, undefined, t12124, uint32_t(1)); }), undefined, area5_13330); });
{ double i_13394 = 0.0;
for (; (i_13394 < 4.0); (i_13394 = (i_13394 + 1.0))) {
(void)({ const Value t12128[] = {({ Value t12129 = add(element(S37_13332, 0.0), Value(0.17)); add(t12129, Value((i_13394 * 0.1))); }), add(y_13336, Value(0.26)), Value(0.055), ({ const Value t12130[] = {({ const Value t12132 = get(o_13333, NM(171), SITE(8091)); truthy(t12132) ? t12132 : ({ Value t12131 = listed({TX(737), TX(761)}); element(t12131, double(i32(i_13394) & i32(1.0))); }); })}; call(tint4_13327, undefined, t12130, uint32_t(1)); }), Value(false)}; call(disc_13331, undefined, t12128, uint32_t(5)); });
} }
return undefined;
}
// function 35628
Value w934(const Call& c) { (void)c;   const Value o_13781 = c.fn->held_()[0];  Value v_13866 = c[0]; 
return (truthy(get(o_13781, NM(318), SITE(9389))) ? ({ const Value t14170 = o_13781; ({ const Value t14171[] = {v_13866}; invoke(t14170, NM(318), SITE(9388), t14171, uint32_t(1)); }); }) : v_13866);
}
// function 36308
Value w959(const Call& c) { (void)c;   Box* c2_13986 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_14001 = c.fn->held_()[1]; Box* A3_14021 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_13993 = c.fn->held_()[3]; const Value f3_14065 = c.fn->held_()[4];  Value g_14066 = c[0]; 
Value k_14067 = c2_13986->v;
(void)(A3_14021->v = (equal(g_14066, c2_13986->v) ? al_14001 : Value(1.0)));
(void)(c2_13986->v = g_14066);
(void)({ const Value t14808 = K_13993; ({ const Value t14809[] = {g_14066}; invoke(t14808, NM(132), SITE(9669), t14809, uint32_t(1)); }); });
(void)call(f3_14065, undefined, nullptr, uint32_t(0));
(void)(c2_13986->v = k_14067);
(void)({ const Value t14810 = K_13993; ({ const Value t14811[] = {k_14067}; invoke(t14810, NM(132), SITE(9670), t14811, uint32_t(1)); }); });
return undefined;
}
// E2 38778
Value f1044(Value x_14727, double h4_14728, Value N8_14687) { 
return listed({({ const Value t16796 = N8_14687; ({ const Value t16797[] = {x_14727}; invoke(t16796, NM(114), SITE(10956), t16797, uint32_t(1)); }); }), ({ const Value t16798 = N8_14687; ({ const Value t16799[] = {Value(h4_14728)}; invoke(t16798, NM(271), SITE(10957), t16799, uint32_t(1)); }); })});
}
// function 38856
Value w1053(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_14785 = c.fn->held_()[0]; const Value filling_14784 = c.fn->held_()[1]; const Value K_14779 = c.fn->held_()[2]; const double n3_14783 = num(c.fn->held_()[3]); const Value B13_14780 = c.fn->held_()[4]; const double x_14782 = num(c.fn->held_()[5]);  Value u_14786 = c[0]; Value e_14787 = c[1]; 
Value c2_14788 = ({ const Value t16853[] = {element(G.DRUMS_608, e_14787)}; call(P15_14785, undefined, t16853, uint32_t(1)); }); double lv_14789 = (truthy(filling_14784) ? (0.5 + (0.45 * std::sin(({ double t16854 = (num(get(K_14779, NM(154), SITE(10983))) * 0.8); (t16854 + (num(e_14787) * 2.0)); })))) : (0.35 + (0.5 * num(({ const Value t16855[] = {Value(n3_14783), e_14787, Value(7.0)}; call(G.hash_260, undefined, t16855, uint32_t(3)); })))));
(void)({ const Value t16856 = B13_14780; ({ const Value t16857[] = {Value((num(add(Value(x_14782), u_14786)) - 0.32)), Value(0.14), Value(0.64), Value(0.92), c2_14788}; invoke(t16856, NM(245), SITE(10984), t16857, uint32_t(5)); }); });
(void)({ const Value t16858 = B13_14780; ({ const Value t16859[] = {({ const Value t16860[] = {Value((num(add(Value(x_14782), u_14786)) - 0.32)), add(add(Value(x_14782), u_14786), Value(0.32)), listed({Value(0.44), Value(0.74)})}; call(G.rows_1408, undefined, t16860, uint32_t(3)); }), Value(0.9), Value(0.7)}; invoke(t16858, NM(276), SITE(10985), t16859, uint32_t(3)); }); });
(void)({ const Value t16861 = B13_14780; ({ const Value t16862[] = {Value((num(add(Value(x_14782), u_14786)) - 0.15)), Value(1.06), Value(0.3), Value(1.15), ({ const Value t16863 = K_14779; ({ const Value t16864[] = {({ const Value t16865[] = {listed({Value(206.0), Value(216.0), Value(210.0)})}; call(P15_14785, undefined, t16865, uint32_t(1)); }), Value(0.8)}; invoke(t16863, NM(263), SITE(10986), t16864, uint32_t(2)); }); })}; invoke(t16861, NM(245), SITE(10987), t16862, uint32_t(5)); }); });
(void)({ const Value t16866 = B13_14780; ({ const Value t16867[] = {Value((num(add(Value(x_14782), u_14786)) - 0.13)), Value(1.1), Value(0.26), Value((1.05 * Jmax(0.0, lv_14789))), ({ const Value t16868 = K_14779; ({ const Value t16869[] = {({ const Value t16870 = K_14779; ({ const Value t16871[] = {({ const Value t16872[] = {(truthy(e_14787) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)}))}; call(P15_14785, undefined, t16872, uint32_t(1)); }), listed({Value(255.0), Value(210.0), Value(130.0)}), Value((0.4 * num(get(get(K_14779, NM(192), SITE(10988)), NM(224), SITE(10989)))))}; invoke(t16870, NM(264), SITE(10990), t16871, uint32_t(3)); }); })}; invoke(t16868, NM(263), SITE(10991), t16869, uint32_t(1)); }); }), Value(false)}; invoke(t16866, NM(245), SITE(10992), t16867, uint32_t(6)); }); });
(void)({ const Value t16873 = B13_14780; ({ const Value t16874[] = {Value((num(add(Value(x_14782), u_14786)) - 0.19)), Value(2.2), Value(0.38), Value(0.08), ({ const Value t16875[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; call(P15_14785, undefined, t16875, uint32_t(1)); })}; invoke(t16873, NM(245), SITE(10993), t16874, uint32_t(5)); }); });
return undefined;
}
// function 40341
Value w1169(const Call& c) { (void)c;   const Value S37_15357 = c.fn->held_()[0];  Value a2_15360 = c[0]; Value i_15361 = c[1]; 
return ({ const Value t18430 = a2_15360; ({ const Value t18431[] = {Value(({ Value t18432 = get(S37_15357, NM(7), SITE(11919)); (num(t18432) - (num(i_15361) * 0.9)); })), get(S37_15357, NM(139), SITE(11920)), made(SHAPE(229), {Value(1.7)})}; invoke(t18430, NM(1062), SITE(11921), t18431, uint32_t(3)); }); });
}
// function 40888
Value w1266(const Call& c) { (void)c;   const Value S37_15552 = c.fn->held_()[0];  Value a2_15558 = c[0]; Value i_15559 = c[1]; 
return ({ const Value t19607 = a2_15558; ({ const Value t19608[] = {Value((num(get(S37_15552, NM(7), SITE(12733))) - num(i_15559))), get(S37_15552, NM(139), SITE(12734)), made(SHAPE(229), {Value(0.8)})}; invoke(t19607, NM(1062), SITE(12735), t19608, uint32_t(3)); }); });
}
// function 40943
Value w1280(const Call& c) { (void)c;     Value a2_15584 = c[0]; 
return ({ const Value t19737 = ({ 0.0; undefined; }); set(a2_15584, NM(58), t19737, SITE(12818)); t19737; });
}
// function 41051
Value w1299(const Call& c) { (void)c;   const Value S37_15617 = c.fn->held_()[0];  Value d_15624 = c[0]; 
return ({ const Value t19961 = Value(function(w1300, "", 0, {d_15624, S37_15617}, 0)); call(t19961, undefined, nullptr, uint32_t(0)); });
}
// function 41110
static Sleeper g1309(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15645 = c[0]; 
Value c2_15646 = listed({({ const Value t20088 = S37_15645; ({ const Value t20089[] = {TX(1261), Value((num(get(S37_15645, NM(7), SITE(13074))) - 0.4)), get(S37_15645, NM(139), SITE(13075))}; invoke(t20088, NM(684), SITE(13076), t20089, uint32_t(3)); }); }), ({ const Value t20090 = S37_15645; ({ const Value t20091[] = {TX(1261), add(get(S37_15645, NM(7), SITE(13077)), Value(0.5)), get(S37_15645, NM(139), SITE(13078)), made(SHAPE(238), {TX(737)})}; invoke(t20090, NM(684), SITE(13079), t20091, uint32_t(4)); }); }), ({ const Value t20092 = S37_15645; ({ const Value t20093[] = {TX(1377), get(S37_15645, NM(7), SITE(13080)), add(get(S37_15645, NM(139), SITE(13081)), Value(0.1)), made(SHAPE(238), {({ const Value t20094 = S37_15645; ({ const Value t20095[] = {TX(1161), TX(1159), TX(1160)}; invoke(t20094, NM(1063), SITE(13082), t20095, uint32_t(3)); }); })})}; invoke(t20092, NM(684), SITE(13083), t20093, uint32_t(4)); }); })}); Value a2_15647 = ({ const Value t20096 = S37_15645; ({ const Value t20097[] = {TX(1219), TX(13)}; invoke(t20096, NM(1064), SITE(13084), t20097, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20098 = a2_15647; ({ const Value t20099[] = {Value((num(get(S37_15645, NM(7), SITE(13085))) - 1.0)), get(S37_15645, NM(139), SITE(13086))}; invoke(t20098, NM(1062), SITE(13087), t20099, uint32_t(2)); }); })});
(void)({ const double t20100 = 1.0; set(a2_15647, NM(145), Value(t20100), SITE(13088)); t20100; });
(void)({ const Value t20101 = TX(1197); set(a2_15647, NM(487), t20101, SITE(13089)); t20101; });
Value st4_15648 = ({ const Value t20102 = S37_15645; ({ const Value t20103[] = {TX(1375), Value((num(get(S37_15645, NM(7), SITE(13090))) - 1.0)), add(get(S37_15645, NM(139), SITE(13091)), Value(0.02)), made(SHAPE(238), {TX(57)})}; invoke(t20102, NM(684), SITE(13092), t20103, uint32_t(4)); }); });
{ double i_15649 = 0.0;
for (; (i_15649 < 3.0); (i_15649 = (i_15649 + 1.0))) {
{
Value b_15650 = ({ const Value t20105 = S37_15645; ({ const Value t20106[] = {TX(1008), TX(9)}; invoke(t20105, NM(1064), SITE(13093), t20106, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20107 = S37_15645; ({ const Value t20108[] = {({ const Value t20109 = b_15650; ({ const Value t20110[] = {add(get(S37_15645, NM(7), SITE(13094)), Value(1.2)), get(S37_15645, NM(139), SITE(13095))}; invoke(t20109, NM(1062), SITE(13096), t20110, uint32_t(2)); }); }), ({ const Value t20111 = a2_15647; ({ const Value t20112[] = {({ const Value t20113 = S37_15645; ({ const Value t20114[] = {TX(1197), TX(1342), TX(1343)}; invoke(t20113, NM(1063), SITE(13097), t20114, uint32_t(3)); }); }), Value(7.0)}; invoke(t20111, NM(1066), SITE(13098), t20112, uint32_t(2)); }); })}; invoke(t20107, NM(300), SITE(13099), t20108, uint32_t(2)); }); })});
(void)({ const double t20115 = (-1.0); set(b_15650, NM(145), Value(t20115), SITE(13100)); t20115; });
(void)(co_await Each{({ const Value t20116 = b_15650; ({ const Value t20117[] = {TX(800), Value(1.5)}; invoke(t20116, NM(1066), SITE(13101), t20117, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20118 = b_15650; ({ const Value t20119[] = {TX(212), Value(1.5)}; invoke(t20118, NM(1066), SITE(13102), t20119, uint32_t(2)); }); })});
(void)({ const Value t20120 = S37_15645; ({ const Value t20121[] = {TX(1283), Value((-24.0)), b_15650}; invoke(t20120, NM(1048), SITE(13103), t20121, uint32_t(3)); }); });
(void)({ const Value t20122 = TX(1163); set(b_15650, NM(58), t20122, SITE(13104)); t20122; });
(void)({ const Value t20123 = TX(1378); set(b_15650, NM(171), t20123, SITE(13105)); t20123; });
(void)(co_await Each{({ const Value t20124 = b_15650; ({ const Value t20125[] = {TX(999), ({ const Value t20126 = S37_15645; ({ const Value t20127[] = {Value(4.0), Value(8.0)}; invoke(t20126, NM(146), SITE(13106), t20127, uint32_t(2)); }); })}; invoke(t20124, NM(1066), SITE(13107), t20125, uint32_t(2)); }); })});
(void)({ const Value t20128 = S37_15645; ({ const Value t20129[] = {({ const Value t20130 = b_15650; ({ const Value t20131[] = {Value(1.0)}; invoke(t20130, NM(581), SITE(13108), t20131, uint32_t(1)); }); })}; invoke(t20128, NM(343), SITE(13109), t20129, uint32_t(1)); }); });
}
} }
(void)({ const double t20132 = 0.0; set(a2_15647, NM(487), Value(t20132), SITE(13110)); t20132; });
(void)(co_await Each{({ const Value t20133 = a2_15647; ({ const Value t20134[] = {TX(1055), Value(3.0)}; invoke(t20133, NM(1066), SITE(13111), t20134, uint32_t(2)); }); })});
(void)({ const Value t20135 = c2_15646; ({ const Value t20136[] = {Value(function(w1310, "", 1, {}, 2))}; invoke(t20135, NM(21), SITE(13112), t20136, uint32_t(1)); }); });
(void)({ const bool t20137 = true; set(st4_15648, NM(1070), Value(t20137), SITE(13113)); t20137; });
(void)(co_await Each{({ const Value t20138 = a2_15647; ({ const Value t20139[] = {Value((-1.0))}; invoke(t20138, NM(581), SITE(13114), t20139, uint32_t(1)); }); })});
co_return undefined;
}
Value w1309(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1309(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41817
Value w1406(const Call& c) { (void)c;   const Value S37_15864 = c.fn->held_()[0];  Value r_15870 = c[0]; Value i_15871 = c[1]; 
return ({ const Value t21726 = r_15870; ({ const Value t21727[] = {Value(({ double t21728 = (num(get(S37_15864, NM(7), SITE(14150))) - 0.3); (t21728 - (num(i_15871) * 0.5)); })), Value((num(get(S37_15864, NM(139), SITE(14151))) - 0.06)), made(SHAPE(229), {Value(1.0)})}; invoke(t21726, NM(1062), SITE(14152), t21727, uint32_t(3)); }); });
}
// function 42951
Value w1535(const Call& c) { (void)c;   const Value S37_16166 = c.fn->held_()[0];  Value dx_16168 = c[0]; Value i_16169 = c[1]; 
Value a2_16170 = ({ const Value t23984 = S37_16166; ({ const Value t23985[] = {({ const Value t23986 = S37_16166; ({ const Value t23987[] = {TX(40), TX(995), TX(995)}; invoke(t23986, NM(1063), SITE(15660), t23987, uint32_t(3)); }); }), TX(13)}; invoke(t23984, NM(1064), SITE(15661), t23985, uint32_t(2)); }); });
(void)({ const Value t23988 = a2_16170; const Value t23990 = get(t23988, NM(7), SITE(15662)); const double t23991 = (num(t23990) - (num(i_16169) * 0.8)); set(t23988, NM(7), Value(t23991), SITE(15663)); t23991; });
(void)({ const Value t23992 = add(get(S37_16166, NM(7), SITE(15664)), dx_16168); set(a2_16170, NM(534), t23992, SITE(15665)); t23992; });
return a2_16170;
}
// pickup 43864
static Sleeper g1635(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16476 = c[0]; Value o_16477 = c[1]; Value p_16478 = c[2]; Value t25905 = c[3]; if (t25905.undef()) t25905 = ({ const Value t25906 = S37_16476; ({ const Value t25907[] = {Value(0.8)}; invoke(t25906, NM(254), SITE(16914), t25907, uint32_t(1)); }); }); Value polite_16479 = t25905; 
if (!truthy(polite_16479)) {
{
(void)(co_await Each{({ const Value t25908 = o_16477; ({ const Value t25909[] = {TX(69), Value(1.2), made(SHAPE(231), {Value((-num(get(o_16477, NM(145), SITE(16915)))))})}; invoke(t25908, NM(1066), SITE(16916), t25909, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t25910 = o_16477; ({ const Value t25911[] = {Value(({ Value t25912 = get(p_16478, NM(7), SITE(16917)); (num(t25912) - (0.3 * num(get(o_16477, NM(145), SITE(16918))))); })), add(get(p_16478, NM(139), SITE(16919)), Value(0.05))}; invoke(t25910, NM(1062), SITE(16920), t25911, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25913 = o_16477; ({ const Value t25914[] = {TX(1112), Value(1.8), made(SHAPE(319), {TX(654), TX(703)})}; invoke(t25913, NM(1066), SITE(16921), t25914, uint32_t(3)); }); })});
(void)({ const double t25915 = 0.0; set(p_16478, NM(1077), Value(t25915), SITE(16922)); t25915; });
(void)({ const double t25916 = 1.0; set(o_16477, NM(167), Value(t25916), SITE(16923)); t25916; });
(void)({ const Value t25917 = TX(703); set(o_16477, NM(168), t25917, SITE(16924)); t25917; });
co_return Value(true);
}
Value w1635(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1635(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45372
Value w1686(const Call& c) { (void)c;     Value a2_16650 = c[0]; Value i_16651 = c[1]; 
return ({ const Value t26948 = a2_16650; ({ const Value t26949[] = {Value((truthy(double(i32(num(i_16651)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t26948, NM(581), SITE(17591), t26949, uint32_t(1)); }); });
}
// chevron 48875
Value f1783(Value K_17169, Value x_17170, double y_17171, double m3_17172, Value paint4_17173, Value shines_17174, double smear_17175) { 
const Value t28521 = K_17169; needObject(t28521); Value c2_17176 = get(t28521, NM(160), SITE(18969)); Value css12_17177 = get(t28521, NM(263), SITE(18970)); double w_17178 = (0.76 * m3_17172); double y02_17179 = (y_17171 - (1.51 * m3_17172)); double h4_17180 = (0.76 * m3_17172); double soft9_17181 = ((smear_17175 * m3_17172) * 0.2); double l_17182 = (num(x_17170) - (w_17178 / 2.0)); double thin2_17183 = Jpow((w_17178 / (w_17178 + soft9_17181)), 0.7);
(void)({ const Value t28524 = ({ const Value t28522[] = {({ const Value t28523[] = {listed({Value(128.0), Value(132.0), Value(132.0)})}; call(paint4_17173, undefined, t28523, uint32_t(1)); }), Value((0.9 * thin2_17183))}; call(css12_17177, undefined, t28522, uint32_t(2)); }); set(c2_17176, NM(179), t28524, SITE(18971)); t28524; });
(void)({ const double t28525 = Jmax(1.2, (0.06 * m3_17172)); set(c2_17176, NM(183), Value(t28525), SITE(18972)); t28525; });
(void)({ const Value t28526 = c2_17176; invoke(t28526, NM(180), SITE(18973), nullptr, uint32_t(0)); });
for (Walk t28527(listed({Value((-0.22)), Value(0.22)})); t28527.next();) { Value e_17184 = t28527.now();
{
(void)({ const Value t28528 = c2_17176; ({ const Value t28529[] = {add(x_17170, Value((num(e_17184) * m3_17172))), Value(y_17171)}; invoke(t28528, NM(187), SITE(18974), t28529, uint32_t(2)); }); });
(void)({ const Value t28530 = c2_17176; ({ const Value t28531[] = {add(x_17170, Value((num(e_17184) * m3_17172))), Value((y02_17179 + h4_17180))}; invoke(t28530, NM(186), SITE(18975), t28531, uint32_t(2)); }); });
}
}
(void)({ const Value t28532 = c2_17176; invoke(t28532, NM(184), SITE(18976), nullptr, uint32_t(0)); });
(void)({ const Value t28535 = ({ const Value t28533[] = {({ const Value t28534[] = {listed({Value(232.0), Value(233.0), Value(229.0)})}; call(shines_17174, undefined, t28534, uint32_t(1)); }), Value((0.96 * thin2_17183))}; call(css12_17177, undefined, t28533, uint32_t(2)); }); set(c2_17176, NM(27), t28535, SITE(18977)); t28535; });
(void)({ const Value t28536 = c2_17176; ({ const Value t28537[] = {Value((l_17182 - (soft9_17181 / 2.0))), Value(y02_17179), Value((w_17178 + soft9_17181)), Value(h4_17180)}; invoke(t28536, NM(46), SITE(18978), t28537, uint32_t(4)); }); });
if ((soft9_17181 < w_17178)) {
{
(void)({ const Value t28538 = c2_17176; invoke(t28538, NM(35), SITE(18979), nullptr, uint32_t(0)); });
(void)({ const Value t28539 = c2_17176; invoke(t28539, NM(180), SITE(18980), nullptr, uint32_t(0)); });
(void)({ const Value t28540 = c2_17176; ({ const Value t28541[] = {Value(l_17182), Value(y02_17179), Value(w_17178), Value(h4_17180)}; invoke(t28540, NM(245), SITE(18981), t28541, uint32_t(4)); }); });
(void)({ const Value t28542 = c2_17176; invoke(t28542, NM(317), SITE(18982), nullptr, uint32_t(0)); });
(void)({ const Value t28545 = ({ const Value t28543[] = {({ const Value t28544[] = {listed({Value(204.0), Value(44.0), Value(36.0)})}; call(shines_17174, undefined, t28544, uint32_t(1)); }), Value((0.95 * thin2_17183))}; call(css12_17177, undefined, t28543, uint32_t(2)); }); set(c2_17176, NM(27), t28545, SITE(18983)); t28545; });
(void)({ const Value t28546 = c2_17176; invoke(t28546, NM(180), SITE(18984), nullptr, uint32_t(0)); });
for (Walk t28547(listed({Value(0.05), Value(0.52)})); t28547.next();) { Value e_17185 = t28547.now();
{
double a2_17186 = (l_17182 + (num(e_17185) * w_17178)); double t_17187 = (0.22 * w_17178); double p_17188 = (0.26 * w_17178);
(void)({ const Value t28548 = c2_17176; ({ const Value t28549[] = {Value(a2_17186), Value(y02_17179)}; invoke(t28548, NM(187), SITE(18985), t28549, uint32_t(2)); }); });
(void)({ const Value t28550 = c2_17176; ({ const Value t28551[] = {Value((a2_17186 + t_17187)), Value(y02_17179)}; invoke(t28550, NM(186), SITE(18986), t28551, uint32_t(2)); }); });
(void)({ const Value t28552 = c2_17176; ({ const Value t28553[] = {Value(((a2_17186 + t_17187) + p_17188)), Value((y02_17179 + (h4_17180 / 2.0)))}; invoke(t28552, NM(186), SITE(18987), t28553, uint32_t(2)); }); });
(void)({ const Value t28554 = c2_17176; ({ const Value t28555[] = {Value((a2_17186 + t_17187)), Value((y02_17179 + h4_17180))}; invoke(t28554, NM(186), SITE(18988), t28555, uint32_t(2)); }); });
(void)({ const Value t28556 = c2_17176; ({ const Value t28557[] = {Value(a2_17186), Value((y02_17179 + h4_17180))}; invoke(t28556, NM(186), SITE(18989), t28557, uint32_t(2)); }); });
(void)({ const Value t28558 = c2_17176; ({ const Value t28559[] = {Value((a2_17186 + p_17188)), Value((y02_17179 + (h4_17180 / 2.0)))}; invoke(t28558, NM(186), SITE(18990), t28559, uint32_t(2)); }); });
(void)({ const Value t28560 = c2_17176; invoke(t28560, NM(185), SITE(18991), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t28561 = c2_17176; invoke(t28561, NM(182), SITE(18992), nullptr, uint32_t(0)); });
(void)({ const Value t28562 = c2_17176; invoke(t28562, NM(40), SITE(18993), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mean 50443
double f1809(double i_17682, double j_17683, double r__17635, Value Q6_17634) { Globals& G = *now_; 
double a3_17684 = Jmax(0.0, (i_17682 - r__17635)); double b_17685 = Jmin(G.GW_1658, ((i_17682 + r__17635) + 1.0)); double e_17686 = Jmax(0.0, (j_17683 - r__17635)); double g_17687 = Jmin(G.GH_1659, ((j_17683 + r__17635) + 1.0)); double W_2_17688 = (G.GW_1658 + 1.0);
return (num(({ double t29504 = ({ double t29503 = ({ Value t29502 = element(Q6_17634, ((g_17687 * W_2_17688) + b_17685)); (num(t29502) - num(element(Q6_17634, ((e_17686 * W_2_17688) + b_17685)))); }); (t29503 - num(element(Q6_17634, ((g_17687 * W_2_17688) + a3_17684)))); }); add(Value(t29504), element(Q6_17634, ((e_17686 * W_2_17688) + a3_17684))); })) / ((b_17685 - a3_17684) * (g_17687 - e_17686)));
}
// family 50741
Value f1813(Value seed2_17834, Value r_17835, double i_17836, Value W9_17837) { Globals& G = *now_; 
Value key7_17838 = glue({seed2_17834, TX(129), get(r_17835, NM(1222), SITE(19398)), TX(129), Value(i_17836)});
Value l_17839 = ({ const Value t29740 = G.FAM_1682; ({ const Value t29741[] = {key7_17838}; invoke(t29740, NM(197), SITE(19399), t29741, uint32_t(1)); }); });
if (truthy(l_17839)) {
return l_17839;
}
if (less(get(G.FAM_1682, NM(198), SITE(19400)), Value(300.0), 1)) {
(void)({ const Value t29742 = G.FAM_1682; invoke(t29742, NM(199), SITE(19401), nullptr, uint32_t(0)); });
}
Box* n3_17840 = box(Value(0.0));

(void)(l_17839 = Value(array()));
bool cb_17843 = equal(get(r_17835, NM(57), SITE(19402)), TX(1677)); double R5_17844 = (cb_17843 ? (num(W9_17837) * 0.5) : (num(W9_17837) * 0.5));
if (cb_17843) {
{ double e_17849 = 0.0; double m3_17850 = (1.0 + double(i32(f1814(0.0, 2.4, seed2_17834, r_17835, i_17836, n3_17840)) | i32(0.0)));
for (; (e_17849 < m3_17850); (e_17849 = (e_17849 + 1.0))) {
{
double w_17851 = ({ double t29744 = f1814(4600.0, 8200.0, seed2_17834, r_17835, i_17836, n3_17840); (t29744 * (1.0 - (0.22 * e_17849))); });
(void)({ const Value t29745 = l_17839; ({ const Value t29746[] = {listed({TX(1682), Value(({ double t29748 = (num(W9_17837) * 0.1); (t29748 + (R5_17844 * ({ double t29747 = (0.55 + (0.38 * e_17849)); (t29747 + f1814((-0.06), 0.1, seed2_17834, r_17835, i_17836, n3_17840)); }))); })), Value(f1814((-3000.0), 4000.0, seed2_17834, r_17835, i_17836, n3_17840)), Value(w_17851), Value(({ double t29749 = f1814(0.62, 1.0, seed2_17834, r_17835, i_17836, n3_17840); (t29749 * (1.0 - (0.16 * e_17849))); })), Value(f1814(850.0, 1000.0, seed2_17834, r_17835, i_17836, n3_17840)), Value(0.9)})}; invoke(t29745, NM(2), SITE(19403), t29746, uint32_t(1)); }); });
}
} }
} else {
{ double e_17852 = 0.0; double m3_17853 = double(i32(f1814(0.0, 2.6, seed2_17834, r_17835, i_17836, n3_17840)) | i32(0.0));
for (; (e_17852 < m3_17853); (e_17852 = (e_17852 + 1.0))) {
(void)({ const Value t29751 = l_17839; ({ const Value t29752[] = {listed({TX(1685), Value(({ double t29753 = (((f1814(0.0, 1.0, seed2_17834, r_17835, i_17836, n3_17840) < 0.66) ? 1.0 : (-1.0)) * R5_17844); (t29753 * f1814(0.9, 2.1, seed2_17834, r_17835, i_17836, n3_17840)); })), Value(f1814((-2500.0), 4000.0, seed2_17834, r_17835, i_17836, n3_17840)), Value(f1815(1800.0, 4200.0, seed2_17834, r_17835, i_17836, n3_17840)), Value(f1814(0.36, 0.5, seed2_17834, r_17835, i_17836, n3_17840)), Value(f1814(980.0, 1080.0, seed2_17834, r_17835, i_17836, n3_17840)), Value(0.86)})}; invoke(t29751, NM(2), SITE(19404), t29752, uint32_t(1)); }); });
} }
}
{ double e_17854 = 0.0; double m3_17855 = Jround((cb_17843 ? f1814(5.0, 11.0, seed2_17834, r_17835, i_17836, n3_17840) : f1814(3.0, 7.0, seed2_17834, r_17835, i_17836, n3_17840)));
for (; (e_17854 < m3_17855); (e_17854 = (e_17854 + 1.0))) {
{
double side7_17856 = ((f1814(0.0, 1.0, seed2_17834, r_17835, i_17836, n3_17840) < 0.58) ? 1.0 : (-1.0)); double w_17857 = f1815((cb_17843 ? 900.0 : 480.0), (cb_17843 ? 5200.0 : 2600.0), seed2_17834, r_17835, i_17836, n3_17840);
(void)({ const Value t29755 = l_17839; ({ const Value t29756[] = {listed({TX(1686), Value(({ double t29757 = (cb_17843 ? (num(W9_17837) * 0.1) : 0.0); (t29757 + ((side7_17856 * R5_17844) * f1814((cb_17843 ? 0.5 : 0.8), (cb_17843 ? 1.9 : 3.0), seed2_17834, r_17835, i_17836, n3_17840))); })), Value(f1814((-5000.0), 5000.0, seed2_17834, r_17835, i_17836, n3_17840)), Value(w_17857), Value(f1814(0.26, 0.42, seed2_17834, r_17835, i_17836, n3_17840)), Value(f1814(980.0, 1150.0, seed2_17834, r_17835, i_17836, n3_17840)), Value(f1814(0.5, 0.85, seed2_17834, r_17835, i_17836, n3_17840))})}; invoke(t29755, NM(2), SITE(19405), t29756, uint32_t(1)); }); });
}
} }
(void)({ const Value t29758 = G.FAM_1682; ({ const Value t29759[] = {key7_17838, l_17839}; invoke(t29758, NM(200), SITE(19406), t29759, uint32_t(2)); }); });
return l_17839;
}
// function 55466
Value w1894(const Call& c) { Globals& G = *now_; (void)c;   const Value t_18473 = c.fn->held_()[0]; const Value sd_18441 = c.fn->held_()[1]; Box* e_18471 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_18475 = c[0]; 
return Value(({ double t31123 = (0.5 + (0.5 * num(t_18473))); (t31123 + (0.18 * num(({ const Value t31122[] = {sd_18441, Value((1014.0 + double(i32(num(e_18471->v)) & i32(7.0)))), Value((num(X_18475) / 6.0))}; call(G.noise_261, undefined, t31122, uint32_t(3)); })))); }));
}
// kAt 56092
Value f1941(Value X_18855, Value parts4_18831) { 
return get(({ const Value t31671 = ({ const Value t31669 = parts4_18831; ({ const Value t31670[] = {Value(function(w1942, "", 1, {X_18855}, 2))}; invoke(t31669, NM(381), SITE(20658), t31670, uint32_t(1)); }); }); truthy(t31671) ? t31671 : element(parts4_18831, 0.0); }), NM(164), SITE(20659));
}
// function 56222
Value w1953(const Call& c) { Globals& G = *now_; (void)c;   const double l_18930 = num(c.fn->held_()[0]);   
return Value((G.LANE_264 * l_18930));
}
// dashes 56359
Value f1977(Value z_19104, Value k_19105, double a2_19106, Value on13_19107, double w_19108, double lag_19109, Value kinds4_19059, Value parts4_19055, Value smear_19036, Value v_19038, Value c2_19027, Value at15_19052, Value X02_19041, Value dX_19043, Value M7_19040, Value bare6_19053, Value world_19030, Value PX_19028, Value PY_19029, Value H6_19045, Value css12_19031, Value A_3_19054, Value Q6_19039, Value mixc17_19032, Value WHITE34_19034, Value L3_19033, Value BLACK22_19035, Value white2_19050) { Globals& G = *now_; if (missing(w_19108)) w_19108 = 1.0; if (missing(lag_19109)) lag_19109 = 0.0; 
for (Walk t32015(kinds4_19059); t32015.next();) { Value kind3_19110 = t32015.now();
for (Walk t32016(parts4_19055); t32016.next();) { Value u_19111 = t32016.now();
{
if (truthy(({ const bool t32018 = equal(get(get(u_19111, NM(164), SITE(20873)), NM(57), SITE(20874)), TX(29)); t32018 ? Value(t32018) : ({ const double t32017 = lag_19109; !truthy(t32017) ? Value(t32017) : Value(!equal(get(get(u_19111, NM(164), SITE(20875)), NM(57), SITE(20876)), TX(33))); }); }))) {
continue;
}
const Value t32019 = listOf(((w_19108 == 1.0) ? get(kind3_19110, NM(620), SITE(20877)) : get(kind3_19110, NM(549), SITE(20878)))); Value on__19112 = element(t32019, 0.0); Value off__19113 = element(t32019, 1.0); Value per_19114 = add(on__19112, off__19113); double soft9_19115 = (num(smear_19036) * 0.8); double thin2_19116 = ({ double t32021 = (num(on__19112) / num(add(on__19112, Value((soft9_19115 * 1.4))))); (t32021 * (1.0 - (0.45 * num(({ const Value t32020[] = {Value((num(v_19038) / 95.0))}; call(G.clamp11_1877, undefined, t32020, uint32_t(1)); }))))); }); Value l_19117 = ({ double t32022 = (num(get(u_19111, NM(126), SITE(20879))) - num(on__19112)); f1974(w_19108, Value(t32022), add(get(u_19111, NM(127), SITE(20880)), on__19112), smear_19036, A_3_19054); });
bool any2_19118 = false;
(void)({ const Value t32023 = c2_19027; invoke(t32023, NM(180), SITE(20881), nullptr, uint32_t(0)); });
{ double j_19119 = std::floor((num(get(u_19111, NM(126), SITE(20882))) / num(per_19114)));
for (; ({ double t32025 = (j_19119 * num(per_19114)); less(Value(t32025), get(u_19111, NM(127), SITE(20883)), 0); }); (j_19119 = (j_19119 + 1.0))) {
{
Value X_19120 = add(Value((j_19119 * num(per_19114))), (truthy(lag_19109) ? on__19112 : Value(0.0))); Value mid__19121 = add(X_19120, Value((num(on__19112) / 2.0)));
if ((less(mid__19121, get(u_19111, NM(126), SITE(20884)), 0) || less(mid__19121, get(u_19111, NM(127), SITE(20885)), 3))) {
continue;
}
Value A3_19122 = f1972(mid__19121, Q6_19039, X02_19041, dX_19043, M7_19040); Value i_19123 = ({ const Value t32026[] = {Value(Jround(((num(mid__19121) - num(X02_19041)) / num(dX_19043)))), Value(0.0), M7_19040}; call(G.clamp11_1877, undefined, t32026, uint32_t(3)); });
if (truthy(({ const Value t32029 = ({ const Value t32027 = element(bare6_19053, i_19123); truthy(t32027) ? t32027 : Value((less(lengthOf(kinds4_19059, SITE(20886)), Value(1.0), 1) && !equal(f735(world_19030, mid__19121), kind3_19110))); }); truthy(t32029) ? t32029 : Value(!truthy(({ const Value t32028[] = {A3_19122, i_19123}; call(on13_19107, undefined, t32028, uint32_t(2)); }))); }))) {
continue;
}
Value Z6_19124 = ({ const Value t32030[] = {A3_19122}; call(z_19104, undefined, t32030, uint32_t(1)); });
double from3_19125 = (num(X_19120) - soft9_19115);
for (Walk t32031(({ Arr* t32033 = array(2); spread(t32033, l_19117); t32033->push(listed({add(add(X_19120, on__19112), Value(soft9_19115)), Value(1000000000000.0)})); Value{t32033}; })); t32031.next();) { const Value t32032 = listOf(t32031.now()); Value g0_19126 = element(t32032, 0.0); Value g1_19127 = element(t32032, 1.0);
{
if ((less(g1_19127, Value(from3_19125), 2) || less(g0_19126, add(add(X_19120, on__19112), Value(soft9_19115)), 1))) {
continue;
}
if (less(g0_19126, Value((from3_19125 + 0.1)), 1)) {
{
(void)({ const Value t32034 = c2_19027; ({ const Value t32035[] = {({ const Value t32036[] = {Value(from3_19125), Z6_19124}; call(PX_19028, undefined, t32036, uint32_t(2)); }), ({ const Value t32037[] = {({ const Value t32038[] = {Value(from3_19125)}; call(H6_19045, undefined, t32038, uint32_t(1)); }), Z6_19124}; call(PY_19029, undefined, t32037, uint32_t(2)); })}; invoke(t32034, NM(187), SITE(20887), t32035, uint32_t(2)); }); });
(void)({ const Value t32039 = c2_19027; ({ const Value t32040[] = {({ const Value t32041[] = {g0_19126, Z6_19124}; call(PX_19028, undefined, t32041, uint32_t(2)); }), ({ const Value t32042[] = {({ const Value t32043[] = {g0_19126}; call(H6_19045, undefined, t32043, uint32_t(1)); }), Z6_19124}; call(PY_19029, undefined, t32042, uint32_t(2)); })}; invoke(t32039, NM(186), SITE(20888), t32040, uint32_t(2)); }); });
(void)(any2_19118 = true);
}
}
(void)(from3_19125 = Jmax(from3_19125, num(g1_19127)));
}
}
}
} }
if (!any2_19118) {
continue;
}
(void)({ const Value t32045 = ({ const Value t32044[] = {f1971(k_19105, mixc17_19032, WHITE34_19034, L3_19033, BLACK22_19035, white2_19050), Value(((a2_19106 * thin2_19116) * f1973(get(get(u_19111, NM(164), SITE(20889)), NM(297), SITE(20890)))))}; call(css12_19031, undefined, t32044, uint32_t(2)); }); set(c2_19027, NM(179), t32045, SITE(20891)); t32045; });
(void)({ const double t32046 = 1.5; set(c2_19027, NM(183), Value(t32046), SITE(20892)); t32046; });
(void)({ const Value t32047 = c2_19027; invoke(t32047, NM(184), SITE(20893), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 56428
Value w2004(const Call& c) { (void)c;     Value q2_19169 = c[0]; 
return Value((f2003(q2_19169) && f2001(q2_19169)));
}
// rivers 59674
Value f2153(Value n3_20752, Value Y2_20753, Value x02_20754, double N8_20755, double SP__20756, Box* SP_20002, Value world_19902, Box* land2_19918, Box* PX_19936, Box* PY_19937, Value box10_19901, Box* right_19935, Box* water5_20016, Value seaAt_20013, Box* f3_19921, Box* dz_19913, Box* WX_19958, Box* s2_19923, Box* carX_19931, Value FRONT3_20043, Box* c2_19900, Box* tone3_20000, Box* frost_19990, Box* L3_19957, Box* yh_19933, Box* H0_19930, Box* snowy7_19989, Box* white2_19951, Box* ground5_19993, Box* RG_19914, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; if (missing(SP__20756)) SP__20756 = num(SP_20002->v); 
if (truthy(get(get(world_19902, NM(79), SITE(23141)), NM(996), SITE(23142)))) {
return undefined;
}
for (Walk t35979(({ const Value t35980 = get(land2_19918->v, NM(1418), SITE(23143)); truthy(t35980) ? t35980 : Value(array()); })); t35979.next();) { Value b_20757 = t35979.now();
{
Value under__20758 = Value(function(w2154, "under_", 1, {x02_20754, Value(SP__20756), Value(N8_20755), Y2_20753}, 0));
if (less(get(b_20757, NM(480), SITE(23144)), Value(15.0), 0)) {
continue;
}
double mid5_20759 = (num(({ Value t35981 = get(b_20757, NM(78), SITE(23145)); add(t35981, get(b_20757, NM(76), SITE(23146))); })) / 2.0); Value E2_20761 = ({ const Value t35982 = listed({Value((num(n3_20752) - 1.0)), n3_20752, add(n3_20752, Value(1.0)), add(n3_20752, Value(2.0))}); ({ const Value t35983[] = {Value(function(w2156, "", 1, {FRONT3_20043, Value(mid5_20759), Value(reinterpret_cast<uint64_t>(land2_19918), 0), b_20757, Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2))}; invoke(t35982, NM(16), SITE(23147), t35983, uint32_t(1)); }); }); const Value t35984 = listOf(E2_20761); Value far7_20762 = element(t35984, 0.0); Value a2_20763 = element(t35984, 1.0); Value e_20764 = element(t35984, 2.0);
if (((((!truthy(a2_20763) || !truthy(e_20764)) || ({ Value t35985 = element(e_20764, 1.0); less(t35985, add(element(a2_20763, 1.0), Value(2.0)), 0); })) || ({ double t35987 = ({ Value t35986 = element(a2_20763, 0.0); Jmax(num(t35986), num(element(e_20764, 0.0))); }); (t35987 < (num(get(box10_19901, NM(7), SITE(23148))) - 300.0)); })) || ({ double t35989 = ({ Value t35988 = element(a2_20763, 0.0); Jmin(num(t35988), num(element(e_20764, 0.0))); }); less(Value(t35989), add(right_19935->v, Value(300.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t35990 = water5_20016->v; !truthy(t35990) ? t35990 : Value(f2403(Value(mid5_20759), land2_19918, world_19902, RG_19914)); }))) {
continue;
}
double turn7_20765 = ((less(({ const Value t35991[] = {Value(double(i32(num(get(b_20757, NM(78), SITE(23149)))) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t35991, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0); bool tip2_20767 = (!truthy(far7_20762) || equal(n3_20752, Value(4.0)));
double gone_2_20768 = 0.0; double deep__20769 = 0.0;
if (truthy(({ const bool t35992 = !tip2_20767; !t35992 ? Value(t35992) : far7_20762; }))) {
{ double q2_20798 = 7.0; Value was_20799 = Value(0.0);
for (; (q2_20798 >= 1.0); (q2_20798 = (q2_20798 - 1.0))) {
{
Value p__20800 = ({ double t35994 = (num(n3_20752) - 1.0); f2157(Value(t35994), Value((q2_20798 / 8.0)), E2_20761, n3_20752, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043); }); Value v2_20801 = ({ const Value t35995[] = {p__20800}; call(under__20758, undefined, t35995, uint32_t(1)); });
if (less(v2_20801, Value(0.0), 2)) {
{
(void)(gone_2_20768 = ((q2_20798 < 7.0) ? (1.0 - (({ double t35997 = q2_20798; (t35997 + (truthy(was_20799) ? ({ double t35996 = (-num(v2_20801)); (t35996 / (num(was_20799) - num(v2_20801))); }) : 0.0)); }) / 8.0)) : 0.0));
break;
}
}
(void)(was_20799 = v2_20801);
(void)(gone_2_20768 = (1.0 - (q2_20798 / 8.0)));
if (truthy(p__20800)) {
(void)(deep__20769 = ({ double t35999 = deep__20769; Jmax(t35999, ({ double t35998 = (4.0 * num(v2_20801)); (t35998 / num(element(p__20800, 2.0))); })); }));
}
}
} }
}
double share9_20770 = 0.0;
if (less(n3_20752, Value((num(lengthOf(G.Z3_1965, SITE(23150))) - 1.0)), 3)) {
{ double q2_20802 = 1.0; double k2_20803 = (num(lengthOf(G.Z3_1965, SITE(23151))) - 1.0);
for (; (q2_20802 < 8.0); (q2_20802 = (q2_20802 + 1.0))) {
{
Value p__20804 = f2157(Value(k2_20803), Value((q2_20802 / 8.0)), E2_20761, n3_20752, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043);
if (!truthy(p__20804)) {
{
(void)(share9_20770 = (share9_20770 + (1.0 / 7.0)));
continue;
}
}
Value X_20805 = add(s2_19923->v, Value((({ double t36001 = (num(element(p__20804, 0.0)) - num(carX_19931->v)); (t36001 * num(add(FRONT3_20043, dz_19913->v))); }) / num(f3_19921->v))));
(void)(share9_20770 = ({ double t36010 = share9_20770; (t36010 + (num(({ const Value t36002[] = {Value((({ double t36009 = (({ Value t36008 = element(p__20804, 1.0); (num(t36008) - f2365(Value(({ Value t36007 = ({ const Value t36003 = world_19902; ({ const Value t36004[] = {X_20805}; invoke(t36003, NM(42), SITE(23152), t36004, uint32_t(1)); }); }); (num(t36007) - num(({ const Value t36005 = land2_19918->v; ({ const Value t36006[] = {X_20805, Value(30.0)}; invoke(t36005, NM(333), SITE(23153), t36006, uint32_t(2)); }); }))); })), FRONT3_20043, yh_19933, H0_19930, f3_19921, dz_19913)); }) * 4.0); (t36009 / num(element(p__20804, 2.0))); }) / 1.5))}; call(G.clamp4_256, undefined, t36002, uint32_t(1)); })) / 7.0)); }));
}
} }
}
double hide__20771 = (less(n3_20752, Value(8.0), 1) ? 0.0 : ({ Value t36013 = ({ const Value t36011[] = {Value(gone_2_20768), Value(0.2), Value(0.4)}; call(G.ease_259, undefined, t36011, uint32_t(3)); }); Jmax(num(t36013), num(({ const Value t36012[] = {Value(deep__20769), Value(1.6), Value(3.6)}; call(G.ease_259, undefined, t36012, uint32_t(3)); }))); })); double over23_20772 = ((tip2_20767 || !truthy(far7_20762)) ? 0.0 : (less(n3_20752, Value(7.0), 0) ? 0.12 : ({ double t36017 = ((1.0 - hide__20771) * num(({ const Value t36014[] = {Value((gone_2_20768 + 0.3)), Value(0.5), Value(0.7)}; call(G.clamp4_256, undefined, t36014, uint32_t(3)); }))); Jmin(t36017, (((({ Value t36015 = get(G.ROCK_1967, NM(78), SITE(23155)); equal(t36015, get(b_20757, NM(78), SITE(23156))); }) && ({ Value t36016 = get(G.ROCK_1967, NM(726), SITE(23157)); equal(t36016, Value((num(n3_20752) - 1.0))); })) && less(get(G.ROCK_1967, NM(569), SITE(23158)), Value(0.0), 1)) ? (0.45 * (1.0 - num(get(G.ROCK_1967, NM(569), SITE(23154))))) : 1.0)); }))); double show__20773 = (1.0 - num(({ const Value t36018[] = {Value(share9_20770), Value(0.25), Value(0.5)}; call(G.ease_259, undefined, t36018, uint32_t(3)); }))); Value at__20774 = Value(function(w2159, "at_", 1, {n3_20752, E2_20761, Value(reinterpret_cast<uint64_t>(land2_19918), 0), b_20757, Value(turn7_20765), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(WX_19958), 0), FRONT3_20043}, 2));
if ((show__20773 < 0.02)) {
continue;
}
Box* from__20775 = box(Value((-over23_20772)));
if (truthy(({ const Value t36021 = ({ const Value t36020 = ({ const Value t36019 = far7_20762; !truthy(t36019) ? t36019 : Value(less(n3_20752, Value(4.0), 1)); }); !truthy(t36020) ? t36020 : Value(less(n3_20752, Value(9.0), 0)); }); !truthy(t36021) ? t36021 : Value(equal(get(G.ROCK_1967, NM(146), SITE(23159)), n3_20752)); }))) {
{

{ double q2_20811 = 11.0;
for (; ((q2_20811 / 16.0) > (-over23_20772)); (q2_20811 = (q2_20811 - 1.0))) {
if (truthy(f2160((q2_20811 / 16.0), at__20774, n3_20752, E2_20761, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043))) {
{
double lo_20812 = (q2_20811 / 16.0); double hi_20813 = (lo_20812 + (1.0 / 16.0));
{ double k2_20814 = 0.0;
for (; (k2_20814 < 6.0); (k2_20814 = (k2_20814 + 1.0))) {
{
double m3_20815 = (({ double t36024 = lo_20812; (t36024 + hi_20813); }) / 2.0);
if (truthy(f2160(m3_20815, at__20774, n3_20752, E2_20761, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043))) {
(void)(lo_20812 = m3_20815);
} else {
(void)(hi_20813 = m3_20815);
}
}
} }
(void)(from__20775->v = Value(hi_20813));
break;
}
}
} }
}
}
(void)({ Value t36026 = G.ROCK_1967; ({ const Value t36025 = get(b_20757, NM(78), SITE(23160)); set(t36026, NM(78), t36025, SITE(23161)); t36025; }); });
(void)({ const Value t36027 = n3_20752; set(G.ROCK_1967, NM(726), t36027, SITE(23162)); t36027; });
(void)({ Value t36029 = G.ROCK_1967; ({ const Value t36028 = from__20775->v; set(t36029, NM(569), t36028, SITE(23163)); t36028; }); });
double hide_20776 = Jmax(hide__20771, num(({ const Value t36030[] = {add(from__20775->v, Value(over23_20772)), Value(0.0), Value(0.15)}; call(G.ease_259, undefined, t36030, uint32_t(3)); })));
Value T6_20777 = listed({from__20775->v});
{ double q2_20816 = (-7.0);
for (; (q2_20816 <= 8.0); (q2_20816 = (q2_20816 + 1.0))) {
if (({ double t36032 = (q2_20816 / 8.0); less(Value(t36032), add(element(T6_20777, 0.0), Value(0.02)), 1); })) {
(void)({ const Value t36033 = T6_20777; ({ const Value t36034[] = {Value((q2_20816 / 8.0))}; invoke(t36033, NM(2), SITE(23164), t36034, uint32_t(1)); }); });
}
} }
Value l_20778 = ({ Arr* t36035 = array(3); t36035->push(f2159(Value((num(element(T6_20777, 0.0)) - 0.06)), n3_20752, E2_20761, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043)); spread(t36035, ({ const Value t36036 = T6_20777; ({ const Value t36037[] = {at__20774}; invoke(t36036, NM(16), SITE(23165), t36037, uint32_t(1)); }); })); t36035->push(f2159(Value(1.06), n3_20752, E2_20761, land2_19918, b_20757, turn7_20765, f3_19921, dz_19913, WX_19958, FRONT3_20043)); Value{t36035}; });
(void)({ const Value t36039 = l_20778; const Value t36040 = Value(0.0); Value t36038 = element(t36039, t36040); if (!truthy(t36038)) { t36038 = ({ const Value t36041 = element(l_20778, 1.0); ({ const Value t36042[] = {Value(function(w2162, "", 2, {l_20778}, 2))}; invoke(t36041, NM(16), SITE(23166), t36042, uint32_t(1)); }); }); put(t36039, t36040, t36038); } t36038; });
(void)({ const Value t36044 = l_20778; const Value t36045 = Value((num(lengthOf(l_20778, SITE(23167))) - 1.0)); Value t36043 = element(t36044, t36045); if (!truthy(t36043)) { t36043 = ({ const Value t36046 = element(l_20778, (num(lengthOf(l_20778, SITE(23168))) - 2.0)); ({ const Value t36047[] = {Value(function(w2163, "", 2, {l_20778}, 2))}; invoke(t36046, NM(16), SITE(23169), t36047, uint32_t(1)); }); }); put(t36044, t36045, t36043); } t36043; });

Value was__20780 = get(c2_19900->v, NM(30), SITE(23170));
(void)({ Value t36049 = c2_19900->v; ({ const double t36048 = (num(was__20780) * show__20773); set(t36049, NM(30), Value(t36048), SITE(23171)); t36048; }); });
if (equal(get(get(world_19902, NM(79), SITE(23172)), NM(50), SITE(23173)), TX(43))) {
{
(void)f2164(2.4, 0.3, l_20778, T6_20777, tip2_20767, hide_20776, from__20775, b_20757, n3_20752, c2_19900);
(void)({ Value t36055 = c2_19900->v; ({ const Value t36054 = ({ const Value t36050[] = {({ Value t36053 = f2152(n3_20752, FRONT3_20043); f2385(t36053, f2381(({ const Value t36051 = L3_19957->v; ({ const Value t36052[] = {listed({Value(158.0), Value(155.0), Value(143.0)})}; invoke(t36051, NM(297), SITE(23174), t36052, uint32_t(1)); }); }), Value(0.5), snowy7_19989, white2_19951), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928); })}; call(G.css2_1896, undefined, t36050, uint32_t(1)); }); set(t36055, NM(27), t36054, SITE(23175)); t36054; }); });
(void)({ const Value t36056[] = {Value(function(w2166, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.plain_506, undefined, t36056, uint32_t(1)); });
}
}
(void)f2164(1.0, 0.0, l_20778, T6_20777, tip2_20767, hide_20776, from__20775, b_20757, n3_20752, c2_19900);
(void)({ Value t36071 = c2_19900->v; ({ const Value t36070 = ({ const Value t36057[] = {({ const Value t36058[] = {f2385(f2152(n3_20752, FRONT3_20043), undefined, ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), (truthy(({ const Value t36064 = WX_19958->v; !truthy(t36064) ? t36064 : Value(less(get(WX_19958->v, NM(1451), SITE(23182)), Value(1.02), 1)); })) ? ({ const Value t36059[] = {({ const Value t36060[] = {get(L3_19957->v, NM(303), SITE(23176)), get(L3_19957->v, NM(49), SITE(23177)), Value(0.2)}; call(G.mixc2_1897, undefined, t36060, uint32_t(3)); }), ({ const Value t36061 = L3_19957->v; ({ const Value t36062[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t36061, NM(297), SITE(23178), t36062, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_19958->v, NM(1451), SITE(23179))) - 1.0)))}; call(G.mixc2_1897, undefined, t36059, uint32_t(3)); }) : ({ const Value t36063[] = {get(L3_19957->v, NM(303), SITE(23180)), get(L3_19957->v, NM(49), SITE(23181)), Value(0.2)}; call(G.mixc2_1897, undefined, t36063, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t36065[] = {Value((num(({ const Value t36069 = ({ Value t36067; t36067 = ({ const Value t36068 = WX_19958->v; if (t36068.none()) goto L36066; get(t36068, NM(1451), SITE(23183)); }); L36066: t36067; }); truthy(t36069) ? t36069 : Value(1.0); })) - 1.0))}; call(G.clamp4_256, undefined, t36065, uint32_t(1)); })))))}; call(G.mixc2_1897, undefined, t36058, uint32_t(3)); })}; call(G.css2_1896, undefined, t36057, uint32_t(1)); }); set(t36071, NM(27), t36070, SITE(23184)); t36070; }); });
(void)({ const Value t36072[] = {Value(function(w2167, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.plain_506, undefined, t36072, uint32_t(1)); });
(void)({ const Value t36073 = was__20780; set(c2_19900->v, NM(30), t36073, SITE(23185)); t36073; });
}
}
return undefined;
}
// function 59870
Value w2175(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36327 = c2_19900->v; invoke(t36327, NM(182), SITE(23330), nullptr, uint32_t(0)); });
}
// pt 60917
Value f2242(double u_21445, double w__21446, Value x_21398, double K_21441, double S37_21440, double m3_21393, Value y_21399) { 
return listed({add(x_21398, Value((((u_21445 * K_21441) - (w__21446 * S37_21440)) * m3_21393))), Value((num(y_21399) - (((4.0 + (u_21445 * S37_21440)) + (w__21446 * K_21441)) * m3_21393)))});
}
// inCut 58832
bool f2418(double X_22504, Value cuts2_20052) { 
for (Walk t40559(cuts2_20052); t40559.next();) { Value q2_22505 = t40559.now();
if (((X_22504 > (num(get(q2_22505, NM(126), SITE(25840))) - 4.0)) && less(Value(X_22504), add(get(q2_22505, NM(127), SITE(25841)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// function 58854
Value w2422(const Call& c) { (void)c;   Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye4_19929 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_22515 = c[0]; 
return ({ const Value t40569 = land2_19918->v; ({ const Value t40570[] = {i_22515, eye4_19929->v}; invoke(t40569, NM(1530), SITE(25853), t40570, uint32_t(2)); }); });
}
// Y 62715
double f2488(Value m3_22906, double base10_22872, Box* lo_22867, double span7_22871, Value h4_22854, Value air_22869) { 
return ((base10_22872 - 2.0) - ({ double t41118 = ((num(m3_22906) - num(lo_22867->v)) / span7_22871); (t41118 * (num(h4_22854) - (truthy(air_22869) ? 29.0 : 45.0))); }));
}
// function 66163
Value w2563(const Call& c) { (void)c;     Value q2_23345 = c[0]; 
return Value((truthy(get(q2_23345, NM(1415), SITE(26904))) ? 1.0 : 0.0));
}
// X 75373
Value w2782(const Call& c) { (void)c;   const Value P15_24754 = c.fn->held_()[0];  Value a2_24789 = c[0]; 
return ({ const Value t45146 = P15_24754; ({ const Value t45147[] = {a2_24789}; invoke(t45146, NM(114), SITE(28741), t45147, uint32_t(1)); }); });
}
// function 76393
Value w2836(const Call& c) { (void)c;     Value v_25251 = c[0]; 
return Value((num(v_25251) * 0.8));
}
// cables 78991
Value f2929(Value K_25951) { Globals& G = *now_; 
const Value t47591 = K_25951; needObject(t47591); Value c2_25952 = get(t47591, NM(160), SITE(30212)); Value world_25953 = get(t47591, NM(150), SITE(30213)); Value s2_25954 = get(t47591, NM(78), SITE(30214)); Value box10_25955 = get(t47591, NM(113), SITE(30215)); Value right_25956 = get(t47591, NM(327), SITE(30216)); Value PX_25957 = get(t47591, NM(323), SITE(30217)); Value PY_25958 = get(t47591, NM(324), SITE(30218)); Value f3_25959 = get(t47591, NM(202), SITE(30219)); Value dz_25960 = get(t47591, NM(314), SITE(30220)); double z_25961 = 57.5; double m3_25962 = (num(f3_25959) / num(add(Value(z_25961), dz_25960))); double G17_25963 = 27.0; double a2_25964 = (std::floor(((num(s2_25954) - (({ Value t47593 = ({ const Value t47592[] = {s2_25954, Value(z_25961)}; call(PX_25957, undefined, t47592, uint32_t(2)); }); (num(t47593) - num(get(box10_25955, NM(7), SITE(30221)))); }) / m3_25962)) / G17_25963)) - 1.0); double b_25965 = (std::ceil((num(add(s2_25954, Value(((num(right_25956) - num(({ const Value t47594[] = {s2_25954, Value(z_25961)}; call(PX_25957, undefined, t47594, uint32_t(2)); }))) / m3_25962)))) / G17_25963)) + 1.0);
(void)({ const Value t47595 = c2_25952; invoke(t47595, NM(180), SITE(30222), nullptr, uint32_t(0)); });
{ double i_25968 = a2_25964;
for (; (i_25968 < b_25965); (i_25968 = (i_25968 + 1.0))) {
{
double X_25969 = (i_25968 * G17_25963); double X2_25970 = (X_25969 + G17_25963);
if ((!truthy(f2930(X_25969, K_25951)) || !truthy(f2930(X2_25970, K_25951)))) {
continue;
}
Value x_25971 = ({ const Value t47597[] = {Value(X_25969), Value(z_25961)}; call(PX_25957, undefined, t47597, uint32_t(2)); }); Value x2_25972 = ({ const Value t47598[] = {Value(X2_25970), Value(z_25961)}; call(PX_25957, undefined, t47598, uint32_t(2)); }); Value y_25973 = ({ const Value t47599[] = {({ const Value t47600 = world_25953; ({ const Value t47601[] = {Value(X_25969)}; invoke(t47600, NM(42), SITE(30223), t47601, uint32_t(1)); }); }), Value(z_25961)}; call(PY_25958, undefined, t47599, uint32_t(2)); }); Value y2_25974 = ({ const Value t47602[] = {({ const Value t47603 = world_25953; ({ const Value t47604[] = {Value(X2_25970)}; invoke(t47603, NM(42), SITE(30224), t47604, uint32_t(1)); }); }), Value(z_25961)}; call(PY_25958, undefined, t47602, uint32_t(2)); });
{ double e_25975 = 0.0;
for (; (e_25975 < 7.0); (e_25975 = (e_25975 + 1.0))) {
{
double h4_25976 = ((6.9 - (e_25975 * 0.2)) * m3_25962); double sag_25977 = ((1.0 + (1.6 * num(({ const Value t47606[] = {Value(i_25968), Value(e_25975)}; call(G.hash_260, undefined, t47606, uint32_t(2)); })))) * m3_25962);
(void)({ const Value t47607 = c2_25952; ({ const Value t47608[] = {x_25971, Value((num(y_25973) - h4_25976))}; invoke(t47607, NM(187), SITE(30225), t47608, uint32_t(2)); }); });
(void)({ const Value t47609 = c2_25952; ({ const Value t47610[] = {Value((num(add(x_25971, x2_25972)) / 2.0)), Value((((num(add(y_25973, y2_25974)) / 2.0) - h4_25976) + sag_25977)), x2_25972, Value((num(y2_25974) - h4_25976))}; invoke(t47609, NM(243), SITE(30226), t47610, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t47615 = ({ const Value t47611 = K_25951; ({ const Value t47612[] = {({ const Value t47613 = K_25951; ({ const Value t47614[] = {G.BLACK11_2505, get(get(K_25951, NM(192), SITE(30227)), NM(49), SITE(30228)), Value(0.16)}; invoke(t47613, NM(264), SITE(30229), t47614, uint32_t(3)); }); }), Value(0.75)}; invoke(t47611, NM(263), SITE(30230), t47612, uint32_t(2)); }); }); set(c2_25952, NM(179), t47615, SITE(30231)); t47615; });
(void)({ const double t47616 = 0.8; set(c2_25952, NM(183), Value(t47616), SITE(30232)); t47616; });
(void)({ const Value t47617 = c2_25952; invoke(t47617, NM(184), SITE(30233), nullptr, uint32_t(0)); });
(void)({ const Value t47618 = c2_25952; invoke(t47618, NM(180), SITE(30234), nullptr, uint32_t(0)); });
{ double i_25978 = a2_25964;
for (; (i_25978 <= b_25965); (i_25978 = (i_25978 + 1.0))) {
{
double X_25979 = (i_25978 * G17_25963);
if (!truthy(f2930(X_25979, K_25951))) {
continue;
}
Value x_25980 = ({ const Value t47620[] = {Value(X_25979), Value(z_25961)}; call(PX_25957, undefined, t47620, uint32_t(2)); }); Value y_25981 = ({ const Value t47621[] = {({ const Value t47622 = world_25953; ({ const Value t47623[] = {Value(X_25979)}; invoke(t47622, NM(42), SITE(30235), t47623, uint32_t(1)); }); }), Value(z_25961)}; call(PY_25958, undefined, t47621, uint32_t(2)); });
(void)({ const Value t47624 = c2_25952; ({ const Value t47625[] = {Value((num(x_25980) - (0.16 * m3_25962))), Value((num(y_25981) - (8.0 * m3_25962))), Value((0.32 * m3_25962)), Value((8.0 * m3_25962))}; invoke(t47624, NM(245), SITE(30236), t47625, uint32_t(4)); }); });
(void)({ const Value t47626 = c2_25952; ({ const Value t47627[] = {Value((num(x_25980) - (0.8 * m3_25962))), Value((num(y_25981) - (7.2 * m3_25962))), Value((1.6 * m3_25962)), Value((0.16 * m3_25962))}; invoke(t47626, NM(245), SITE(30237), t47627, uint32_t(4)); }); });
(void)({ const Value t47628 = c2_25952; ({ const Value t47629[] = {add(x_25980, Value((0.2 * m3_25962))), Value((num(y_25981) - (6.6 * m3_25962))), Value((0.5 * m3_25962)), Value((0.8 * m3_25962))}; invoke(t47628, NM(245), SITE(30238), t47629, uint32_t(4)); }); });
(void)({ const Value t47630 = c2_25952; ({ const Value t47631[] = {add(x_25980, Value((0.3 * m3_25962))), Value((num(y_25981) - (5.4 * m3_25962)))}; invoke(t47630, NM(187), SITE(30239), t47631, uint32_t(2)); }); });
(void)({ const Value t47632 = c2_25952; ({ const Value t47633[] = {Value((num(x_25980) - (0.1 * m3_25962))), Value((num(y_25981) - (5.4 * m3_25962))), Value((0.42 * m3_25962)), Value(0.0), Value(G.TAU40_2502)}; invoke(t47632, NM(196), SITE(30240), t47633, uint32_t(5)); }); });
}
} }
(void)({ const Value t47640 = ({ const Value t47634 = K_25951; ({ const Value t47635[] = {({ const Value t47636 = K_25951; ({ const Value t47637[] = {({ const Value t47638 = get(K_25951, NM(192), SITE(30241)); ({ const Value t47639[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t47638, NM(297), SITE(30242), t47639, uint32_t(1)); }); }), get(get(K_25951, NM(192), SITE(30243)), NM(79), SITE(30244)), Value(0.15)}; invoke(t47636, NM(264), SITE(30245), t47637, uint32_t(3)); }); })}; invoke(t47634, NM(263), SITE(30246), t47635, uint32_t(1)); }); }); set(c2_25952, NM(27), t47640, SITE(30247)); t47640; });
(void)({ const Value t47641 = c2_25952; invoke(t47641, NM(182), SITE(30248), nullptr, uint32_t(0)); });
(void)({ const Value t47644 = ({ const Value t47642 = K_25951; ({ const Value t47643[] = {get(K_25951, NM(49), SITE(30249)), Value(0.5)}; invoke(t47642, NM(263), SITE(30250), t47643, uint32_t(2)); }); }); set(c2_25952, NM(179), t47644, SITE(30251)); t47644; });
(void)({ const double t47645 = 0.8; set(c2_25952, NM(183), Value(t47645), SITE(30252)); t47645; });
(void)({ const Value t47646 = c2_25952; invoke(t47646, NM(184), SITE(30253), nullptr, uint32_t(0)); });
return undefined;
}
// function 79683
Value w2969(const Call& c) { (void)c;   const double a2_26363 = num(c.fn->held_()[0]); const double w_26362 = num(c.fn->held_()[1]); const double top3_26361 = num(c.fn->held_()[2]);  Value __26366 = c[0]; Value e_26367 = c[1]; 
return listed({listed({Value((a2_26363 + ((w_26362 * num(add(e_26367, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_26363 + ((w_26362 * num(add(e_26367, Value(1.0)))) / 6.0))), Value(top3_26361)})});
}
// function 86467
Value w3063(const Call& c) { (void)c;   const Value c2_27288 = c.fn->held_()[0]; const Value P15_27280 = c.fn->held_()[1]; const Value a2_27281 = c.fn->held_()[2]; const Value h4_27282 = c.fn->held_()[3];  const Value t50324 = listOf(c[0]); Value x_27293 = element(t50324, 0.0); Value y_27294 = element(t50324, 1.0); Value i_27295 = c[1]; 
return ({ const Value t50325 = c2_27288; const Value t50326 = element(t50325, (truthy(i_27295) ? TX(116) : TX(117))); ({ const Value t50327[] = {({ const Value t50328 = P15_27280; ({ const Value t50329[] = {add(a2_27281, Value((num(x_27293) * num(h4_27282))))}; invoke(t50328, NM(114), SITE(31765), t50329, uint32_t(1)); }); }), ({ const Value t50330 = P15_27280; ({ const Value t50331[] = {Value((num(y_27294) * num(h4_27282)))}; invoke(t50330, NM(271), SITE(31766), t50331, uint32_t(1)); }); })}; call(t50326, t50325, t50327, uint32_t(2)); }); });
}
// falls 92899
Value f3214(Value K_28545, Value Q6_28546, Value X_28547, double z_28548, double w_28549, double H6_28550, Value seed2_28551) { Globals& G = *now_; 
if (truthy(get(K_28545, NM(1632), SITE(33480)))) {
{
(void)({ const Value t53249 = K_28545; ({ const Value t53250[] = {TX(2190), made(SHAPE(497), {X_28547, Value(z_28548), Value(w_28549), Value(H6_28550), seed2_28551})}; invoke(t53249, NM(1632), SITE(33481), t53250, uint32_t(2)); }); });
return undefined;
}
}
const Value t53251 = K_28545; needObject(t53251); Value c2_28552 = get(t53251, NM(160), SITE(33482)); Value time_28553 = get(t53251, NM(154), SITE(33483)); Value f3_28554 = get(t53251, NM(202), SITE(33484)); Value dz_28555 = get(t53251, NM(314), SITE(33485)); double m3_28556 = (num(f3_28554) / num(add(Value(z_28548), dz_28555))); Value x_28557 = ({ const Value t53252 = K_28545; ({ const Value t53253[] = {X_28547, Value(z_28548)}; invoke(t53252, NM(323), SITE(33486), t53253, uint32_t(2)); }); }); Value y02_28558 = ({ const Value t53254 = K_28545; ({ const Value t53255[] = {add(({ const Value t53256 = Q6_28546; ({ const Value t53257[] = {X_28547}; invoke(t53256, NM(392), SITE(33487), t53257, uint32_t(1)); }); }), Value(H6_28550)), Value(z_28548)}; invoke(t53254, NM(324), SITE(33488), t53255, uint32_t(2)); }); }); Value y12_28559 = ({ const Value t53258 = K_28545; ({ const Value t53259[] = {({ const Value t53260 = Q6_28546; ({ const Value t53261[] = {X_28547}; invoke(t53260, NM(392), SITE(33489), t53261, uint32_t(1)); }); }), Value(z_28548)}; invoke(t53258, NM(324), SITE(33490), t53259, uint32_t(2)); }); }); double W9_28560 = (w_28549 * m3_28556);
if ((less(x_28557, Value((num(get(get(K_28545, NM(113), SITE(33491)), NM(7), SITE(33492))) - (W9_28560 * 3.0))), 0) || less(x_28557, add(get(K_28545, NM(327), SITE(33493)), Value((W9_28560 * 3.0))), 1))) {
return undefined;
}
Value col_28561 = ({ const Value t53262 = K_28545; ({ const Value t53263[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K_28545, NM(192), SITE(33494)), NM(293), SITE(33495))))))}; invoke(t53262, NM(264), SITE(33496), t53263, uint32_t(3)); }); }); Value g_28562 = ({ const Value t53264 = c2_28552; ({ const Value t53265[] = {Value(0.0), y02_28558, Value(0.0), y12_28559}; invoke(t53264, NM(295), SITE(33497), t53265, uint32_t(4)); }); });
(void)({ const Value t53266 = g_28562; ({ const Value t53267[] = {Value(0.0), ({ const Value t53268 = K_28545; ({ const Value t53269[] = {col_28561, Value(0.85)}; invoke(t53268, NM(263), SITE(33498), t53269, uint32_t(2)); }); })}; invoke(t53266, NM(45), SITE(33499), t53267, uint32_t(2)); }); });
(void)({ const Value t53270 = g_28562; ({ const Value t53271[] = {Value(0.7), ({ const Value t53272 = K_28545; ({ const Value t53273[] = {col_28561, Value(0.55)}; invoke(t53272, NM(263), SITE(33500), t53273, uint32_t(2)); }); })}; invoke(t53270, NM(45), SITE(33501), t53271, uint32_t(2)); }); });
(void)({ const Value t53274 = g_28562; ({ const Value t53275[] = {Value(1.0), ({ const Value t53276 = K_28545; ({ const Value t53277[] = {col_28561, Value(0.25)}; invoke(t53276, NM(263), SITE(33502), t53277, uint32_t(2)); }); })}; invoke(t53274, NM(45), SITE(33503), t53275, uint32_t(2)); }); });
(void)({ const Value t53278 = g_28562; set(c2_28552, NM(27), t53278, SITE(33504)); t53278; });
(void)({ const Value t53279 = c2_28552; invoke(t53279, NM(180), SITE(33505), nullptr, uint32_t(0)); });
(void)({ const Value t53280 = c2_28552; ({ const Value t53281[] = {Value((num(x_28557) - (W9_28560 * 0.4))), y02_28558}; invoke(t53280, NM(187), SITE(33506), t53281, uint32_t(2)); }); });
(void)({ const Value t53282 = c2_28552; ({ const Value t53283[] = {add(x_28557, Value((W9_28560 * 0.4))), y02_28558}; invoke(t53282, NM(186), SITE(33507), t53283, uint32_t(2)); }); });
(void)({ const Value t53284 = c2_28552; ({ const Value t53285[] = {add(x_28557, Value((W9_28560 * 0.62))), y12_28559}; invoke(t53284, NM(186), SITE(33508), t53285, uint32_t(2)); }); });
(void)({ const Value t53286 = c2_28552; ({ const Value t53287[] = {Value((num(x_28557) - (W9_28560 * 0.62))), y12_28559}; invoke(t53286, NM(186), SITE(33509), t53287, uint32_t(2)); }); });
(void)({ const Value t53288 = c2_28552; invoke(t53288, NM(182), SITE(33510), nullptr, uint32_t(0)); });
(void)({ const Value t53289 = c2_28552; invoke(t53289, NM(180), SITE(33511), nullptr, uint32_t(0)); });
{ double i_28563 = 0.0;
for (; (i_28563 < 12.0); (i_28563 = (i_28563 + 1.0))) {
{
const Value t53291 = listOf(f62(time_28553, Value(0.16), Value(i_28563), seed2_28551)); Value u_28564 = element(t53291, 0.0); Value r_28565 = element(t53291, 1.0); Value q2_28566 = add(x_28557, Value(({ double t53293 = ((num(({ const Value t53292[] = {Value(1.0)}; call(r_28565, undefined, t53292, uint32_t(1)); })) - 0.5) * W9_28560); (t53293 * (0.8 + (0.4 * num(u_28564)))); }))); Value Y_28567 = ({ const Value t53294[] = {y02_28558, y12_28559, Value(({ double t53295 = ((num(u_28564) * num(u_28564)) * 0.4); (t53295 + (num(u_28564) * 0.6)); }))}; call(G.mix3_257, undefined, t53294, uint32_t(3)); });
(void)({ const Value t53296 = c2_28552; ({ const Value t53297[] = {q2_28566, Y_28567}; invoke(t53296, NM(187), SITE(33512), t53297, uint32_t(2)); }); });
(void)({ const Value t53298 = c2_28552; ({ const Value t53299[] = {q2_28566, Value(Jmin(num(y12_28559), num(add(Y_28567, Value(((num(y12_28559) - num(y02_28558)) * 0.09))))))}; invoke(t53298, NM(186), SITE(33513), t53299, uint32_t(2)); }); });
}
} }
(void)({ const Value t53302 = ({ const Value t53300 = K_28545; ({ const Value t53301[] = {G.WHITE19_3016, Value(0.5)}; invoke(t53300, NM(263), SITE(33514), t53301, uint32_t(2)); }); }); set(c2_28552, NM(179), t53302, SITE(33515)); t53302; });
(void)({ const double t53303 = 0.9; set(c2_28552, NM(183), Value(t53303), SITE(33516)); t53303; });
(void)({ const Value t53304 = c2_28552; invoke(t53304, NM(184), SITE(33517), nullptr, uint32_t(0)); });
{ double i_28568 = 0.0;
for (; (i_28568 < 4.0); (i_28568 = (i_28568 + 1.0))) {
(void)({ const Value t53306[] = {K_28545, ({ Value t53308 = add(x_28557, Value((((i_28568 - 1.5) * W9_28560) * 0.5))); add(t53308, Value((std::sin(({ double t53307 = (num(time_28553) * 0.4); (t53307 + i_28568); })) * 3.0))); }), Value((num(y12_28559) - (((2.0 + (Jmod(i_28568, 2.0) * 3.0)) * m3_28556) * 2.0))), Value(((W9_28560 * 0.9) + 5.0)), col_28561, Value(0.2)}; call(G.glow3_2514, undefined, t53306, uint32_t(6)); });
} }
return undefined;
}
// function 93261
Value w3254(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28690 = c.fn->held_()[0]; const double X_28766 = num(c.fn->held_()[1]); const double z_28768 = num(c.fn->held_()[2]); const Value K_28678 = c.fn->held_()[3]; const Value c2_28681 = c.fn->held_()[4]; const Value time_28683 = c.fn->held_()[5]; const Value Q6_28679 = c.fn->held_()[6]; const Value seen2_28688 = c.fn->held_()[7];   
(void)f3237(TX(2204), Value(X_28766), Value(z_28768), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_3046, seen2_28688, K_28678, Q6_28679);
double m3_28780 = ({ Value t53806 = get(K_28678, NM(202), SITE(33840)); (num(t53806) / num(add(Value(z_28768), get(K_28678, NM(314), SITE(33841))))); });
(void)({ const Value t53809 = ({ const Value t53807 = K_28678; ({ const Value t53808[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t53807, NM(263), SITE(33842), t53808, uint32_t(2)); }); }); set(c2_28681, NM(179), t53809, SITE(33843)); t53809; });
(void)({ const double t53810 = 1.0; set(c2_28681, NM(183), Value(t53810), SITE(33844)); t53810; });
(void)({ const Value t53811 = c2_28681; invoke(t53811, NM(180), SITE(33845), nullptr, uint32_t(0)); });
{ double e_28781 = 0.0;
for (; (e_28781 < 7.0); (e_28781 = (e_28781 + 1.0))) {
{
double a2_28782 = ({ double t53814 = ((e_28781 - 3.0) * 0.4); (t53814 * (0.9 + (0.1 * std::sin(({ double t53813 = (num(time_28683) * 3.0); (t53813 + e_28781); }))))); }); Value x_28783 = ({ const Value t53815 = K_28678; ({ const Value t53816[] = {Value(X_28766), Value(z_28768)}; invoke(t53815, NM(323), SITE(33846), t53816, uint32_t(2)); }); }); Value y_28784 = ({ const Value t53817 = K_28678; ({ const Value t53818[] = {add(({ const Value t53819 = Q6_28679; ({ const Value t53820[] = {Value(X_28766)}; invoke(t53819, NM(392), SITE(33847), t53820, uint32_t(1)); }); }), Value(2.3)), Value(z_28768)}; invoke(t53817, NM(324), SITE(33848), t53818, uint32_t(2)); }); });
(void)({ const Value t53821 = c2_28681; ({ const Value t53822[] = {x_28783, y_28784}; invoke(t53821, NM(187), SITE(33849), t53822, uint32_t(2)); }); });
(void)({ const Value t53823 = c2_28681; ({ const Value t53824[] = {add(x_28783, Value(((a2_28782 * 0.7) * m3_28780))), Value((num(y_28784) - (1.3 * m3_28780))), add(x_28783, Value(((a2_28782 * 1.9) * m3_28780))), add(y_28784, Value((1.6 * m3_28780)))}; invoke(t53823, NM(243), SITE(33850), t53824, uint32_t(4)); }); });
}
} }
(void)({ const Value t53825 = c2_28681; invoke(t53825, NM(184), SITE(33851), nullptr, uint32_t(0)); });
return undefined;
}
// function 93291
Value w3265(const Call& c) { (void)c;     Value p_28791 = c[0]; Value q2_28792 = c[1]; 
return Value(({ Value t53843 = element(q2_28792, 0.0); (num(t53843) - num(element(p_28791, 0.0))); }));
}
// streetPieces 94281
Value f3371(Value K_29496) { Globals& G = *now_; 
Value out10_29497 = Value(array()); const Value t55627 = K_29496; needObject(t55627); Value X02_29498 = get(t55627, NM(148), SITE(34941)); Value X12_29499 = get(t55627, NM(149), SITE(34942)); Value world_29500 = get(t55627, NM(150), SITE(34943));
Value t_29502 = ({ const Value t55628[] = {world_29500, get(K_29496, NM(78), SITE(34944))}; call(G.underAt_2944, undefined, t55628, uint32_t(2)); });
if (truthy(t_29502)) {
{
for (Walk t55629(get(t_29502, NM(77), SITE(34945))); t55629.next();) { Value h4_29505 = t55629.now();
if ((less(get(h4_29505, NM(127), SITE(34946)), X02_29498, 1) && less(get(h4_29505, NM(126), SITE(34947)), X12_29499, 0))) {
(void)f3372(({ const Value t55630[] = {world_29500, h4_29505}; call(G.hallPlace_3026, undefined, t55630, uint32_t(2)); }), X02_29498, X12_29499, world_29500, out10_29497, K_29496);
}
}
}
}
for (Walk t55631(({ const Value t55632[] = {world_29500, X02_29498, X12_29499}; call(G.domesNear_2955, undefined, t55632, uint32_t(3)); })); t55631.next();) { Value d_29506 = t55631.now();
(void)f3372(({ const Value t55633[] = {world_29500, d_29506}; call(G.domePlace_3027, undefined, t55633, uint32_t(2)); }), X02_29498, X12_29499, world_29500, out10_29497, K_29496);
}
return out10_29497;
}
// levelcrossing 100474
Value f3742(Value K_32312, Value i_32313, Value T5_32314) { Globals& G = *now_; 
Value P15_32315 = ({ const Value t62171[] = {K_32312, T5_32314}; call(G.at7_3349, undefined, t62171, uint32_t(2)); }); Value f3_32316 = ({ const Value t62172[] = {K_32312}; call(G.near6_2510, undefined, t62172, uint32_t(1)); }); const Value t62173 = K_32312; needObject(t62173); Value L3_32317 = get(t62173, NM(192), SITE(38448)); Value c2_32318 = get(t62173, NM(160), SITE(38449)); Value s2_32319 = get(i_32313, NM(137), SITE(38450)); Value z2_32320 = add(get(i_32313, NM(139), SITE(38451)), Value(7.0)); double m22_32321 = ({ Value t62174 = get(K_32312, NM(202), SITE(38452)); (num(t62174) / num(add(z2_32320, get(K_32312, NM(314), SITE(38453))))); }); Value Q6_32322 = ({ const Value t62175[] = {K_32312, ({ const Value t62176 = K_32312; ({ const Value t62177[] = {get(i_32313, NM(78), SITE(38454)), z2_32320}; invoke(t62176, NM(323), SITE(38455), t62177, uint32_t(2)); }); }), Value(({ Value t62178 = get(T5_32314, NM(8), SITE(38456)); (num(t62178) - ((0.4 * num(get(T5_32314, NM(265), SITE(38457)))) * 1.0)); })), Value(m22_32321), get(T5_32314, NM(49), SITE(38458))}; call(G.pen6_3233, undefined, t62175, uint32_t(5)); }); const Value t62180 = ({ const Value t62179[] = {i_32313, get(K_32312, NM(154), SITE(38459))}; call(G.gateAt_402, undefined, t62179, uint32_t(2)); }); needObject(t62180); Value t_32323 = get(t62180, NM(153), SITE(38460)); Value on13_32324 = get(t62180, NM(132), SITE(38461)); double dir_32325 = (truthy(double(i32(num(s2_32319)) & i32(1.0))) ? 1.0 : (-1.0)); double v_32326 = 17.0; double x_32327 = (((num(t_32323) - 20.0) * v_32326) * dir_32325); double low9_32328 = ({ Value t62183 = ({ const Value t62181[] = {t_32323, Value(6.0), Value(11.0)}; call(G.ease_259, undefined, t62181, uint32_t(3)); }); (num(t62183) * (1.0 - num(({ const Value t62182[] = {t_32323, Value((20.0 + (num(add(get(G.GATE2_3360, NM(59), SITE(38462)), Value(60.0))) / v_32326))), Value((23.0 + (num(add(get(G.GATE2_3360, NM(59), SITE(38463)), Value(60.0))) / v_32326)))}; call(G.ease_259, undefined, t62182, uint32_t(3)); })))); });
(void)({ const Value t62184 = P15_32315; ({ const Value t62185[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t62186[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_32316, undefined, t62186, uint32_t(1)); }), Value(false)}; invoke(t62184, NM(275), SITE(38464), t62185, uint32_t(3)); }); });
(void)({ const Value t62187 = P15_32315; ({ const Value t62188[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t62189[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_32316, undefined, t62189, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_32315, NM(265), SITE(38465))))))}; invoke(t62187, NM(276), SITE(38466), t62188, uint32_t(3)); }); });
(void)({ const Value t62190 = P15_32315; ({ const Value t62191[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t62192[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_32316, undefined, t62192, uint32_t(1)); }), Value(false)}; invoke(t62190, NM(275), SITE(38467), t62191, uint32_t(3)); }); });
(void)({ const Value t62193 = P15_32315; ({ const Value t62194[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t62195[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_32316, undefined, t62195, uint32_t(1)); }), Value(false)}; invoke(t62193, NM(275), SITE(38468), t62194, uint32_t(3)); }); });
{
Value l_32330 = Value(array());
{ double e_32331 = 0.0;
for (; (e_32331 < 150.0); (e_32331 = (e_32331 + 1.0))) {
{
double a2_32332 = ((-60.0) + (e_32331 * 0.8));
if ((std::fabs(a2_32332) > 4.8)) {
(void)({ const Value t62197 = l_32330; ({ const Value t62198[] = {listed({listed({Value(a2_32332), Value(0.5)}), listed({Value((a2_32332 - (0.04 * Jsign(a2_32332)))), Value(0.02)})})}; invoke(t62197, NM(2), SITE(38469), t62198, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t62199 = P15_32315; ({ const Value t62200[] = {l_32330, ({ const Value t62201[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_32316, undefined, t62201, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P15_32315, NM(265), SITE(38470))))))}; invoke(t62199, NM(276), SITE(38471), t62200, uint32_t(3)); }); });
}
(void)({ const Value t62202 = P15_32315; ({ const Value t62203[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t62204[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_32316, undefined, t62204, uint32_t(1)); }), Value(false)}; invoke(t62202, NM(275), SITE(38472), t62203, uint32_t(3)); }); });
(void)({ const Value t62205 = P15_32315; ({ const Value t62206[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t62207[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_32316, undefined, t62207, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P15_32315, NM(265), SITE(38473))))))}; invoke(t62205, NM(276), SITE(38474), t62206, uint32_t(3)); }); });
if ((std::fabs(x_32327) < 160.0)) {
{ double e_32333 = 0.0;
for (; (e_32333 < 4.0); (e_32333 = (e_32333 + 1.0))) {
(void)({ double t62210 = (x_32327 - ((dir_32325 * e_32333) * 20.2)); bool t62211 = (e_32333 == 0.0); bool t62212 = (e_32333 == 3.0); f3744(K_32312, Q6_32322, t62210, dir_32325, t62211, t62212, ({ const Value t62209[] = {s2_32319, Value(4.0)}; call(G.mod2_3296, undefined, t62209, uint32_t(2)); })); });
} }
}
Value poles3_32329 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t62213 = P15_32315; ({ const Value t62214[] = {({ Arr* t62215 = array(3); spread(t62215, ({ const Value t62216 = poles3_32329; ({ const Value t62217[] = {Value(function(w3743, "", 1, {}, 2))}; invoke(t62216, NM(16), SITE(38475), t62217, uint32_t(1)); }); })); t62215->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t62215->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t62215}; }), ({ const Value t62218[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_32316, undefined, t62218, uint32_t(1)); }), Value(1.0)}; invoke(t62213, NM(276), SITE(38476), t62214, uint32_t(3)); }); });
for (Walk t62219(listed({Value((-1.0)), Value(1.0)})); t62219.next();) { Value d_32335 = t62219.now();
{
double a2_32336 = (num(d_32335) * 5.4);
(void)({ const Value t62220 = P15_32315; ({ const Value t62221[] = {Value((a2_32336 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t62222[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_32316, undefined, t62222, uint32_t(1)); })}; invoke(t62220, NM(113), SITE(38477), t62221, uint32_t(5)); }); });
{ double e_32343 = 0.0;
for (; (e_32343 < 4.0); (e_32343 = (e_32343 + 1.0))) {
(void)({ const Value t62224 = P15_32315; ({ const Value t62225[] = {Value((a2_32336 - 0.09)), Value((0.4 + (e_32343 * 0.9))), Value(0.18), Value(0.42), ({ const Value t62226[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_32316, undefined, t62226, uint32_t(1)); }), Value(false)}; invoke(t62224, NM(113), SITE(38478), t62225, uint32_t(6)); }); });
} }
(void)({ const Value t62227 = P15_32315; ({ const Value t62228[] = {listed({listed({listed({Value((a2_32336 - 0.8)), Value(4.4)}), listed({Value((a2_32336 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_32336 - 0.8)), Value(3.4)}), listed({Value((a2_32336 + 0.8)), Value(4.4)})})}), ({ const Value t62229[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_32316, undefined, t62229, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P15_32315, NM(265), SITE(38479))))))}; invoke(t62227, NM(276), SITE(38480), t62228, uint32_t(3)); }); });
(void)({ const Value t62230 = P15_32315; ({ const Value t62231[] = {Value((a2_32336 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t62232[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_32316, undefined, t62232, uint32_t(1)); })}; invoke(t62230, NM(113), SITE(38481), t62231, uint32_t(5)); }); });
for (Walk t62233(listed({Value((-0.5)), Value(0.5)})); t62233.next();) { Value u_32344 = t62233.now();
{
Value hot3_32345 = ({ const Value t62235 = on13_32324; !truthy(t62235) ? t62235 : Value(({ double t62234 = double(i32(std::floor((num(get(K_32312, NM(154), SITE(38482))) * 1.7))) & i32(1.0)); (t62234 == (less(u_32344, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t62236 = P15_32315; ({ const Value t62237[] = {add(Value(a2_32336), u_32344), Value(2.75), Value(0.18), (truthy(hot3_32345) ? ({ const Value t62238 = K_32312; ({ const Value t62239[] = {G.RED16_3226}; invoke(t62238, NM(263), SITE(38483), t62239, uint32_t(1)); }); }) : ({ const Value t62240[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_32316, undefined, t62240, uint32_t(1)); })), Value(false)}; invoke(t62236, NM(262), SITE(38484), t62237, uint32_t(5)); }); });
if (truthy(hot3_32345)) {
(void)({ const Value t62241[] = {K_32312, ({ const Value t62242 = P15_32315; ({ const Value t62243[] = {add(Value(a2_32336), u_32344)}; invoke(t62242, NM(114), SITE(38485), t62243, uint32_t(1)); }); }), ({ const Value t62244 = P15_32315; ({ const Value t62245[] = {Value(2.75)}; invoke(t62244, NM(271), SITE(38486), t62245, uint32_t(1)); }); }), Value((2.2 * num(get(P15_32315, NM(265), SITE(38487))))), G.RED16_3226, Value(0.5)}; call(G.glow3_2514, undefined, t62241, uint32_t(6)); });
}
}
}
double an2_32337 = ((1.0 - low9_32328) * 1.45); double L__32338 = 4.8; double px3_32339 = (a2_32336 - (num(d_32335) * 0.1)); double ex_32340 = (px3_32339 - ((num(d_32335) * L__32338) * std::cos(an2_32337))); double ey_32341 = (1.0 + (L__32338 * std::sin(an2_32337)));
(void)({ const Value t62246 = P15_32315; ({ const Value t62247[] = {listed({listed({listed({Value(px3_32339), Value(1.0)}), listed({Value(ex_32340), Value(ey_32341)})})}), ({ const Value t62248[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_32316, undefined, t62248, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_32315, NM(265), SITE(38488))))))}; invoke(t62246, NM(276), SITE(38489), t62247, uint32_t(3)); }); });
Value l_32342 = Value(array());
{ double e_32346 = 0.0;
for (; (e_32346 < 5.0); (e_32346 = (e_32346 + 1.0))) {
(void)({ const Value t62250 = l_32342; ({ const Value t62251[] = {listed({listed({({ const Value t62252[] = {Value(px3_32339), Value(ex_32340), Value(((e_32346 / 5.0) + 0.02))}; call(G.mix3_257, undefined, t62252, uint32_t(3)); }), ({ const Value t62253[] = {Value(1.0), Value(ey_32341), Value(((e_32346 / 5.0) + 0.02))}; call(G.mix3_257, undefined, t62253, uint32_t(3)); })}), listed({({ const Value t62254[] = {Value(px3_32339), Value(ex_32340), Value(((e_32346 / 5.0) + 0.11))}; call(G.mix3_257, undefined, t62254, uint32_t(3)); }), ({ const Value t62255[] = {Value(1.0), Value(ey_32341), Value(((e_32346 / 5.0) + 0.11))}; call(G.mix3_257, undefined, t62255, uint32_t(3)); })})})}; invoke(t62250, NM(2), SITE(38490), t62251, uint32_t(1)); }); });
} }
(void)({ const Value t62256 = P15_32315; ({ const Value t62257[] = {l_32342, ({ const Value t62258[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_32316, undefined, t62258, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_32315, NM(265), SITE(38491))))))}; invoke(t62256, NM(276), SITE(38492), t62257, uint32_t(3)); }); });
}
}
(void)({ const Value t62259 = P15_32315; ({ const Value t62260[] = {TX(2421), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t62259, NM(39), SITE(38493), t62260, uint32_t(5)); }); });
if (truthy(({ const Value t62263 = on13_32324; !truthy(t62263) ? t62263 : Value(less(({ const Value t62261 = T5_32314; ({ const Value t62262[] = {Value(6.0)}; invoke(t62261, NM(158), SITE(38494), t62262, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t62264[] = {K_32312, add(get(i_32313, NM(78), SITE(38495)), Value(3.0)), Value((num(get(i_32313, NM(139), SITE(38496))) - 1.0)), Value(2.0), s2_32319, Value(3.0)}; call(G.crowd_3351, undefined, t62264, uint32_t(6)); });
(void)G.goes_3353;
}
}
return undefined;
}
Value w3742(const Call& c) { (void)c;  return Value(f3742(c[0], c[1], c[2])); }
// yakatabune 100583
Value f3746(Value K_32383, Value i_32384, Value T5_32385) { Globals& G = *now_; 
{ double e_32386 = 0.0;
for (; ({ double t62402 = e_32386; (t62402 < (truthy(get(K_32383, NM(553), SITE(38571))) ? 1.0 : 3.0)); }); (e_32386 = (e_32386 + 1.0))) {
{
const Value t62410 = listOf((truthy(get(K_32383, NM(553), SITE(38575))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t62403 = T5_32385; ({ const Value t62404[] = {Value(1.0)}; invoke(t62403, NM(158), SITE(38572), t62404, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t62405[] = {({ Value t62409 = ({ Value t62406 = get(K_32383, NM(154), SITE(38573)); add(t62406, Value((150.0 * e_32386))); }); add(t62409, Value((90.0 * num(({ const Value t62407 = T5_32385; ({ const Value t62408[] = {Value(e_32386)}; invoke(t62407, NM(158), SITE(38574), t62408, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_32386))), Value(190.0), Value(12.0)}; call(G.lap_2311, undefined, t62405, uint32_t(4)); }))); Value u_32387 = element(t62410, 0.0); Value off3_32388 = element(t62410, 1.0); Value h4_32389 = element(t62410, 2.0); Value z_32390 = add(({ Value t62411 = get(i_32384, NM(139), SITE(38576)); add(t62411, Value((e_32386 * 44.0))); }), off3_32388); Value P15_32391 = ({ const Value t62412[] = {K_32383, ({ const Value t62413 = K_32383; ({ const Value t62414[] = {add(get(i_32384, NM(78), SITE(38577)), u_32387), z_32390}; invoke(t62413, NM(323), SITE(38578), t62414, uint32_t(2)); }); }), ({ const Value t62415 = K_32383; ({ const Value t62416[] = {Value(0.0), z_32390}; invoke(t62415, NM(324), SITE(38579), t62416, uint32_t(2)); }); }), Value(({ Value t62417 = get(K_32383, NM(202), SITE(38580)); (num(t62417) / num(add(z_32390, get(K_32383, NM(314), SITE(38581))))); })), get(T5_32385, NM(49), SITE(38582)), ({ const Value t62418[] = {h4_32389, Value(0.26)}; call(G.broad_2313, undefined, t62418, uint32_t(2)); })}; call(G.pen6_3233, undefined, t62412, uint32_t(6)); }); Value g_32392 = get(get(K_32383, NM(160), SITE(38583)), NM(30), SITE(38584));
if ((({ Value t62421 = ({ const Value t62419 = P15_32391; ({ const Value t62420[] = {Value(0.0)}; invoke(t62419, NM(114), SITE(38585), t62420, uint32_t(1)); }); }); less(t62421, Value((num(get(get(K_32383, NM(113), SITE(38586)), NM(7), SITE(38587))) - 60.0)), 0); }) || ({ Value t62424 = ({ const Value t62422 = P15_32391; ({ const Value t62423[] = {Value(0.0)}; invoke(t62422, NM(114), SITE(38588), t62423, uint32_t(1)); }); }); less(t62424, add(get(K_32383, NM(327), SITE(38589)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t62425 = 0.8; set(get(K_32383, NM(160), SITE(38590)), NM(183), Value(t62425), SITE(38591)); t62425; });
Value q2_32393 = get(T5_32385, NM(270), SITE(38592));
(void)({ const Value t62426 = P15_32391; ({ const Value t62427[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t62428[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_32393, undefined, t62428, uint32_t(1)); })}; invoke(t62426, NM(513), SITE(38593), t62427, uint32_t(2)); }); });
(void)({ const Value t62429 = P15_32391; ({ const Value t62430[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t62431 = K_32383; ({ const Value t62432[] = {({ const Value t62433 = K_32383; ({ const Value t62434[] = {({ const Value t62435 = get(K_32383, NM(192), SITE(38594)); ({ const Value t62436[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t62435, NM(297), SITE(38595), t62436, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t62437[] = {K_32383}; call(G.eve3_3242, undefined, t62437, uint32_t(1)); }))))}; invoke(t62433, NM(264), SITE(38596), t62434, uint32_t(3)); }); })}; invoke(t62431, NM(263), SITE(38597), t62432, uint32_t(1)); }); })}; invoke(t62429, NM(113), SITE(38598), t62430, uint32_t(5)); }); });
(void)({ const Value t62438 = P15_32391; ({ const Value t62439[] = {({ const Value t62440 = global(NM(175), SITE(38599)); ({ const Value t62441[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w3747, "", 2, {}, 2))}; invoke(t62440, NM(131), SITE(38600), t62441, uint32_t(2)); }); }), ({ const Value t62442[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_32393, undefined, t62442, uint32_t(1)); }), Value(1.0)}; invoke(t62438, NM(276), SITE(38601), t62439, uint32_t(3)); }); });
(void)({ const Value t62443 = P15_32391; ({ const Value t62444[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t62445[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_32393, undefined, t62445, uint32_t(1)); })}; invoke(t62443, NM(275), SITE(38602), t62444, uint32_t(2)); }); });
Value l_32394 = Value(array());
{ double k_32397 = 0.0;
for (; (k_32397 < 14.0); (k_32397 = (k_32397 + 1.0))) {
(void)({ const Value t62447 = l_32394; ({ const Value t62448[] = {listed({Value(((-9.6) + (k_32397 * 1.42))), Value(2.55)})}; invoke(t62447, NM(2), SITE(38603), t62448, uint32_t(1)); }); });
} }
if (less(get(P15_32391, NM(265), SITE(38604)), Value(2.4), 1)) {
for (Walk t62449(l_32394); t62449.next();) { const Value t62450 = listOf(t62449.now()); Value x_32398 = element(t62450, 0.0); Value y_32399 = element(t62450, 1.0);
(void)({ const Value t62451 = P15_32391; ({ const Value t62452[] = {x_32398, y_32399, Value(0.3), ({ const Value t62453 = K_32383; ({ const Value t62454[] = {({ const Value t62455 = K_32383; ({ const Value t62456[] = {({ const Value t62457 = get(K_32383, NM(192), SITE(38605)); ({ const Value t62458[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t62457, NM(297), SITE(38606), t62458, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t62459[] = {K_32383}; call(G.eve3_3242, undefined, t62459, uint32_t(1)); })}; invoke(t62455, NM(264), SITE(38607), t62456, uint32_t(3)); }); })}; invoke(t62453, NM(263), SITE(38608), t62454, uint32_t(1)); }); }), Value(false)}; invoke(t62451, NM(262), SITE(38609), t62452, uint32_t(5)); }); });
}
}
(void)({ const Value t62460[] = {K_32383, P15_32391, l_32394, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t62461[] = {K_32383}; call(G.eve3_3242, undefined, t62461, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_2569, undefined, t62460, uint32_t(6)); });
if (less(({ const Value t62462[] = {K_32383}; call(G.eve3_3242, undefined, t62462, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t62463 = get(K_32383, NM(160), SITE(38610)); invoke(t62463, NM(35), SITE(38611), nullptr, uint32_t(0)); });
(void)({ const Value t62464 = get(K_32383, NM(160), SITE(38612)); ({ const Value t62465[] = {({ const Value t62466 = P15_32391; ({ const Value t62467[] = {Value(0.0)}; invoke(t62466, NM(114), SITE(38613), t62467, uint32_t(1)); }); }), ({ const Value t62468 = P15_32391; ({ const Value t62469[] = {Value((-0.6))}; invoke(t62468, NM(271), SITE(38614), t62469, uint32_t(1)); }); })}; invoke(t62464, NM(201), SITE(38615), t62465, uint32_t(2)); }); });
(void)({ const Value t62470 = get(K_32383, NM(160), SITE(38616)); ({ const Value t62471[] = {Value(1.0), Value(0.16)}; invoke(t62470, NM(176), SITE(38617), t62471, uint32_t(2)); }); });
(void)({ const Value t62472[] = {K_32383, Value(0.0), Value(0.0), Value((13.0 * num(get(P15_32391, NM(265), SITE(38618))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t62473[] = {K_32383}; call(G.eve3_3242, undefined, t62473, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t62472, uint32_t(6)); });
(void)({ const Value t62474 = get(K_32383, NM(160), SITE(38619)); invoke(t62474, NM(40), SITE(38620), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t62475 = g_32392; set(get(K_32383, NM(160), SITE(38621)), NM(30), t62475, SITE(38622)); t62475; });
}
} }
return undefined;
}
Value w3746(const Call& c) { (void)c;  return Value(f3746(c[0], c[1], c[2])); }
// function 100591
Value w3747(const Call& c) { (void)c;     Value __32395 = c[0]; Value k_32396 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_32396) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_32396) * 17.0) / 11.0))), Value(2.8)})});
}
// strollers 101948
Value f3784(Value K_32661) { Globals& G = *now_; 
Value t_32662 = ({ const Value t63208[] = {K_32661}; call(G.hourOf_3231, undefined, t63208, uint32_t(1)); }); double G17_32663 = 3.6; const Value t63209 = K_32661; needObject(t63209); Value c2_32664 = get(t63209, NM(160), SITE(39009)); Value world_32665 = get(t63209, NM(150), SITE(39010)); Value d_32666 = ({ const Value t63210[] = {K_32661}; call(G.dayOf2_3230, undefined, t63210, uint32_t(1)); }); bool dress9_32667 = less(get(get(K_32661, NM(151), SITE(39011)), NM(134), SITE(39012)), Value(0.1), 0);
double any2_32668 = 0.0;
for (Walk t63211(listed({get(K_32661, NM(148), SITE(39013)), get(K_32661, NM(78), SITE(39014)), get(K_32661, NM(149), SITE(39015))})); t63211.next();) { Value X_32669 = t63211.now();
if (truthy(({ Value t63216 = G.CROWD_3404; element(t63216, ({ Value t63213; t63213 = ({ const Value t63215 = ({ const Value t63214[] = {K_32661, X_32669}; call(G.lookAt2_3299, undefined, t63214, uint32_t(2)); }); if (t63215.none()) goto L63212; get(t63215, NM(122), SITE(39016)); }); L63212: t63213; })); }))) {
(void)(any2_32668 = 1.0);
}
}
if (!truthy(any2_32668)) {
return undefined;
}
{ double row7_32670 = 0.0;
for (; (row7_32670 < 3.0); (row7_32670 = (row7_32670 + 1.0))) {
{ double i_32671 = std::floor(((num(get(K_32661, NM(148), SITE(39017))) - 26.0) / G17_32663)); double e_32672 = std::ceil((num(add(get(K_32661, NM(149), SITE(39018)), Value(26.0))) / G17_32663));
for (; (i_32671 <= e_32672); (i_32671 = (i_32671 + 1.0))) {
{
double s2_32673 = ({ double t63219 = (i_32671 * 3.0); (t63219 + row7_32670); }); Value h4_32674 = ({ const Value t63220[] = {Value(s2_32673), Value(71.0)}; call(G.hash_260, undefined, t63220, uint32_t(2)); }); double X02_32675 = (num(({ double t63222 = i_32671; add(Value(t63222), ({ const Value t63221[] = {Value(s2_32673), Value(72.0)}; call(G.hash_260, undefined, t63221, uint32_t(2)); })); })) * G17_32663); Value look7_32676 = ({ Value t63224; t63224 = ({ const Value t63226 = ({ const Value t63225[] = {K_32661, Value(X02_32675)}; call(G.lookAt2_3299, undefined, t63225, uint32_t(2)); }); if (t63226.none()) goto L63223; get(t63226, NM(122), SITE(39019)); }); L63223: t63224; }); Value n3_32677 = element(G.CROWD_3404, look7_32676);
if (!truthy(n3_32677)) {
continue;
}
Value on13_32678 = ({ const Value t63227[] = {Value((((({ double t63232 = (num(n3_32677) * num(({ const Value t63229 = ({ const Value t63228 = element(G.BUSY_3406, look7_32676); truthy(t63228) ? t63228 : G.DAYTIME_3407; }); ({ const Value t63230[] = {t_32662}; call(t63229, undefined, t63230, uint32_t(1)); }); }))); (t63232 * (1.0 - (0.45 * num(({ const Value t63231[] = {Value((num(get(get(K_32661, NM(151), SITE(39020)), NM(134), SITE(39021))) * 2.0))}; call(G.clamp4_256, undefined, t63231, uint32_t(1)); }))))); }) * 0.62) - num(h4_32674)) * 45.0))}; call(G.clamp4_256, undefined, t63227, uint32_t(1)); });
if ((((((less(on13_32678, Value(0.02), 0) || less(({ const Value t63233 = world_32665; ({ const Value t63234[] = {Value((X02_32675 - 24.0))}; invoke(t63233, NM(428), SITE(39022), t63234, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t63235 = world_32665; ({ const Value t63236[] = {Value(X02_32675)}; invoke(t63235, NM(428), SITE(39023), t63236, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t63237 = world_32665; ({ const Value t63238[] = {Value((X02_32675 + 24.0))}; invoke(t63237, NM(428), SITE(39024), t63238, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t63240; t63240 = ({ const Value t63242 = ({ const Value t63241[] = {K_32661, Value((X02_32675 - 25.0))}; call(G.lookAt2_3299, undefined, t63241, uint32_t(2)); }); if (t63242.none()) goto L63239; get(t63242, NM(122), SITE(39025)); }); L63239: t63240; }))) || !truthy(({ Value t63244; t63244 = ({ const Value t63246 = ({ const Value t63245[] = {K_32661, Value((X02_32675 + 25.0))}; call(G.lookAt2_3299, undefined, t63245, uint32_t(2)); }); if (t63246.none()) goto L63243; get(t63246, NM(122), SITE(39026)); }); L63243: t63244; })))) {
continue;
}
double dir_32679 = (less(({ const Value t63247[] = {Value(s2_32673), Value(73.0)}; call(G.hash_260, undefined, t63247, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still12_32680 = less(({ const Value t63248[] = {Value(s2_32673), Value(74.0)}; call(G.hash_260, undefined, t63248, uint32_t(2)); }), Value(0.14), 0); const Value t63252 = listOf((still12_32680 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t63249[] = {get(K_32661, NM(154), SITE(39027)), Value((0.8 + (0.75 * num(({ const Value t63250[] = {Value(s2_32673), Value(75.0)}; call(G.hash_260, undefined, t63250, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t63251[] = {Value(s2_32673), Value(76.0)}; call(G.hash_260, undefined, t63251, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3293, undefined, t63249, uint32_t(5)); }))); Value u_32681 = element(t63252, 0.0); Value a2_32682 = element(t63252, 1.0);
if (((num(a2_32682) * num(on13_32678)) < 0.03)) {
continue;
}
Value g_32683 = get(c2_32664, NM(30), SITE(39028)); double z_32684 = ({ double t63254 = (46.2 - (row7_32670 * 1.35)); (t63254 + (0.5 * num(({ const Value t63253[] = {Value(s2_32673), Value(77.0)}; call(G.hash_260, undefined, t63253, uint32_t(2)); })))); }); double X_32685 = (X02_32675 + (dir_32679 * num(u_32681))); bool pair3_32686 = (!still12_32680 && less(({ const Value t63255[] = {Value(s2_32673), Value(78.0)}; call(G.hash_260, undefined, t63255, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t63256 = ((num(g_32683) * num(a2_32682)) * num(on13_32678)); set(c2_32664, NM(30), Value(t63256), SITE(39029)); t63256; });

if (pair3_32686) {
(void)f3785((X_32685 - (dir_32679 * 0.75)), (s2_32673 + 50021.0), still12_32680, u_32681, look7_32676, dress9_32667, t_32662, K_32661, z_32684, d_32666, dir_32679);
}
(void)f3785(X_32685, s2_32673, still12_32680, u_32681, look7_32676, dress9_32667, t_32662, K_32661, z_32684, d_32666, dir_32679);
(void)({ const Value t63257 = g_32683; set(c2_32664, NM(30), t63257, SITE(39030)); t63257; });
}
} }
} }
return undefined;
}
// function 104778
Value w3804(const Call& c) { (void)c;     Value q2_32855 = c[0]; 
return ({ const Value t63577 = get(q2_32855, NM(1592), SITE(39178)); truthy(t63577) ? t63577 : Value(0.0); });
}
// r 104820
Value f3813(double e_32918, Value sd_32897, Value n3_32910, double j_32912) { Globals& G = *now_; 
return ({ const Value t63659[] = {sd_32897, Value(((1920.0 + (num(n3_32910) * 20.0)) + e_32918)), Value(j_32912)}; call(G.hash_260, undefined, t63659, uint32_t(3)); });
}
// sh3 104927
Value f3831(Value c2_33054, double k_33055) { 
return listed({Value((num(element(c2_33054, 0.0)) * k_33055)), Value((num(element(c2_33054, 1.0)) * k_33055)), Value((num(element(c2_33054, 2.0)) * k_33055))});
}
// function 105701
Value w3957(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_34007 = c[0]; 
return ({ const Value t65474[] = {sc_33970, get(e_34007, NM(1130), SITE(40468))}; call(G.R__3554, undefined, t65474, uint32_t(2)); });
}
// face3 105810
Value f3998(Value sc_34109, Value L3_34110, Value a2_34111, Value b_34112, Value c2_34113, Value d_34114, Value cut3_34115, Value o_34116, Value rough_34117, Value afar2_34118) { Globals& G = *now_; if (missing(rough_34117)) rough_34117 = listed({Value(1.0), Value(1.0)}); if (missing(afar2_34118)) afar2_34118 = Value(false); 
Value Q6_34119 = f3997(sc_34109, cut3_34115); Value sd_34120 = get(get(sc_34109, NM(4), SITE(40651)), NM(137), SITE(40652)); double len2_34121 = ({ Value t65596 = get(b_34112, NM(78), SITE(40653)); (num(t65596) - num(get(a2_34111, NM(78), SITE(40654)))); }); Value id_34122 = get(get(get(sc_34109, NM(4), SITE(40655)), NM(79), SITE(40656)), NM(50), SITE(40657)); Value base10_34123 = ({ const Value t65597 = sc_34109; ({ const Value t65598[] = {({ const Value t65600 = ({ const Value t65599[] = {id_34122, get(cut3_34115, NM(57), SITE(40658))}; call(G.soilOf2_1864, undefined, t65599, uint32_t(2)); }); truthy(t65600) ? t65600 : get(get(a2_34111, NM(1130), SITE(40659)), NM(365), SITE(40660)); })}; invoke(t65597, NM(577), SITE(40661), t65598, uint32_t(1)); }); }); double n3_34124 = Jmax(1.0, Jround((len2_34121 / (truthy(afar2_34118) ? 3.4 : 1.15)))); double high4_34125 = ({ double t65603 = ({ Value t65601 = get(d_34114, NM(203), SITE(40662)); (num(t65601) - num(get(a2_34111, NM(203), SITE(40663)))); }); Jmax(t65603, ({ Value t65602 = get(c2_34113, NM(203), SITE(40664)); (num(t65602) - num(get(b_34112, NM(203), SITE(40665)))); })); }); double mAll_34127 = f3999(high4_34125, afar2_34118); double mid5_34128 = (num(({ Value t65604 = get(cut3_34115, NM(126), SITE(40666)); add(t65604, get(cut3_34115, NM(127), SITE(40667))); })) / 2.0); Value G17_34129 = Value(array());
Value body3_34131 = ({ const Value t65605 = sc_34109; ({ const Value t65606[] = {base10_34123, Value(0.32)}; invoke(t65605, NM(310), SITE(40668), t65606, uint32_t(2)); }); }); Value pale2_34132 = ({ const Value t65607 = sc_34109; ({ const Value t65608[] = {({ const Value t65609[] = {base10_34123, listed({Value(222.0), Value(212.0), Value(190.0)}), Value(0.16)}; call(G.mixc6_3535, undefined, t65609, uint32_t(3)); }), Value(0.5)}; invoke(t65607, NM(310), SITE(40669), t65608, uint32_t(2)); }); }); Value dark5_34133 = ({ const Value t65610[] = {({ const Value t65611 = sc_34109; ({ const Value t65612[] = {base10_34123, Value(0.2)}; invoke(t65611, NM(310), SITE(40670), t65612, uint32_t(2)); }); }), Value(0.62)}; call(G.dim3_3536, undefined, t65610, uint32_t(2)); });


{ double i_34160 = (-1.0);
for (; (i_34160 <= (n3_34124 + 1.0)); (i_34160 = (i_34160 + 1.0))) {
{
bool whole3_34161 = ((i_34160 <= 0.0) || (i_34160 >= n3_34124)); Value X_34162 = ({ Value t65617 = get(a2_34111, NM(78), SITE(40671)); add(t65617, Value(((len2_34121 * ({ double t65616 = i_34160; (t65616 + (whole3_34161 ? 0.0 : (0.62 * (num(({ const Value t65614[] = {sd_34120, Value(995.0), Value(({ double t65615 = Jround((num(get(a2_34111, NM(78), SITE(40672))) * 2.0)); (t65615 + i_34160); }))}; call(G.hash_260, undefined, t65614, uint32_t(3)); })) - 0.5)))); })) / n3_34124))); }); double u_34163 = ((num(X_34162) - num(get(a2_34111, NM(78), SITE(40673)))) / len2_34121); Value F7_34164 = ({ const Value t65618[] = {get(a2_34111, NM(254), SITE(40674)), get(b_34112, NM(254), SITE(40675)), Value(u_34163)}; call(G.lerp32_3566, undefined, t65618, uint32_t(3)); }); Value K_34165 = ({ const Value t65619[] = {get(d_34114, NM(254), SITE(40676)), get(c2_34113, NM(254), SITE(40677)), Value(u_34163)}; call(G.lerp32_3566, undefined, t65619, uint32_t(3)); }); double H6_34166 = ({ Value t65620 = element(K_34165, 1.0); (num(t65620) - num(element(F7_34164, 1.0))); }); double ox_34167 = (({ Value t65621 = element(K_34165, 0.0); (num(t65621) - num(element(F7_34164, 0.0))); }) / 2.5); double oz_34168 = (({ Value t65622 = element(K_34165, 2.0); (num(t65622) - num(element(F7_34164, 2.0))); }) / 2.5); Value big3_34169 = ({ const Value t65623[] = {Value((H6_34166 / 3.5))}; call(G.clamp4_256, undefined, t65623, uint32_t(1)); }); double lip_34170 = (equal(get(Q6_34119, NM(164), SITE(40678)), Value(23.0)) ? 0.0 : ({ double t65625 = (num(big3_34169) * Jmin(1.7, (H6_34166 * 0.24))); (t65625 * num(({ Value t65624 = f4002(985.0, (num(X_34162) / 8.5), sd_34120); add(t65624, Value((0.7 * num(f4002(986.0, (num(X_34162) / 2.6), sd_34120))))); }))); })); double rib_34171 = Jpow((1.0 - std::fabs(num(f4002(987.0, (num(X_34162) / num(get(Q6_34119, NM(71), SITE(40679)))), sd_34120)))), 2.0); double rib2_34172 = std::fabs(num(f4002(988.0, (num(X_34162) / (num(get(Q6_34119, NM(71), SITE(40680))) * 0.32)), sd_34120))); double rub2_34173 = ({ double t65630 = ({ double t65628 = (num(get(Q6_34119, NM(209), SITE(40681))) * num(big3_34169)); (t65628 * num(({ const Value t65626[] = {Value(({ double t65627 = (0.2 + (1.2 * num(f4002(989.0, (num(X_34162) / 6.2), sd_34120)))); (t65627 + (0.6 * num(f4002(992.0, (num(X_34162) / 2.1), sd_34120)))); })), Value(0.0), Value(1.3)}; call(G.clamp4_256, undefined, t65626, uint32_t(3)); }))); }); (t65630 * (0.6 + (0.55 * num(({ const Value t65629[] = {sd_34120, Value(997.0), Value(Jround((num(X_34162) * 4.0)))}; call(G.hash_260, undefined, t65629, uint32_t(3)); }))))); }); Value l_34174 = Value(array()); double T03_34175 = Jmax(1.0, (H6_34166 / num(get(Q6_34119, NM(739), SITE(40682))))); Value end_34176 = ((i_34160 <= 0.0) ? element(rough_34117, 0.0) : ((i_34160 >= n3_34124) ? element(rough_34117, 1.0) : Value(1.0))); double m3_34177 = (!truthy(end_34176) ? 1.0 : (whole3_34161 ? f3999(H6_34166, afar2_34118) : mAll_34127));
(void)({ const Value t65631 = G17_34129; ({ const Value t65632[] = {l_34174}; invoke(t65631, NM(2), SITE(40683), t65632, uint32_t(1)); }); });
if (!truthy(end_34176)) {
{
for (Walk t65633(listed({Value(0.0), Value(1.0)})); t65633.next();) { Value e_34178 = t65633.now();
(void)({ const Value t65634 = l_34174; ({ const Value t65635[] = {made(SHAPE(606), {(truthy(e_34178) ? K_34165 : F7_34164), X_34162, Value((num(e_34178) * H6_34166)), Value(f4001(X_34162, (num(e_34178) * H6_34166), mid5_34128, Q6_34119, cut3_34115, sd_34120)), Value(0.5), Value(0.0), Value(H6_34166), null, Value(0.0), null, e_34178})}; invoke(t65634, NM(2), SITE(40684), t65635, uint32_t(1)); }); });
}
continue;
}
}
{ double e_34179 = 0.0;
for (; (e_34179 <= m3_34177); (e_34179 = (e_34179 + 1.0))) {
{
double v_34180 = (e_34179 / m3_34177); double y_34181 = ((e_34179 == m3_34177) ? H6_34166 : Jmax(0.0, (((H6_34166 * 0.985) + lip_34170) * (v_34180 + (((whole3_34161 || !truthy(e_34179)) || (e_34179 >= (m3_34177 - 1.0))) ? 0.0 : ((0.62 / m3_34177) * (num(({ const Value t65637[] = {sd_34120, Value(993.0), Value(Jround((num(X_34162) * 4.0))), Value(e_34179)}; call(G.hash_260, undefined, t65637, uint32_t(4)); })) - 0.5))))))); double bed3_34182 = f4001(X_34162, y_34181, mid5_34128, Q6_34119, cut3_34115, sd_34120); double k_34183 = std::floor(bed3_34182); Value t_34184 = ({ const Value t65638[] = {get(cut3_34115, NM(141), SITE(40685)), Value(k_34183), Value(2.0)}; call(G.hash_260, undefined, t65638, uint32_t(3)); }); Value block7_34185 = ({ const Value t65639[] = {Value(((num(get(cut3_34115, NM(141), SITE(40686))) * 31.0) + k_34183)), Value(std::floor(({ Value t65641 = add(X_34162, Value((3.0 * num(({ const Value t65640[] = {get(cut3_34115, NM(141), SITE(40687)), Value(k_34183), Value(9.0)}; call(G.hash_260, undefined, t65640, uint32_t(3)); }))))); (num(t65641) / ((num(get(Q6_34119, NM(739), SITE(40688))) * 1.3) + 1.1)); }))), Value(4.0)}; call(G.hash_260, undefined, t65639, uint32_t(3)); }); Value stair_34186 = (equal(get(Q6_34119, NM(164), SITE(40689)), Value(21.0)) ? ({ const Value t65642[] = {Value(v_34180), ({ const Value t65643[] = {Value((((k_34183 + 0.5) + (0.5 * num(t_34184))) / T03_34175))}; call(G.clamp4_256, undefined, t65643, uint32_t(1)); }), Value(0.75)}; call(G.mix3_257, undefined, t65642, uint32_t(3)); }) : Value(v_34180));
Value back5_34187 = Value(({ double t65648 = (0.12 + (num(get(Q6_34119, NM(617), SITE(40690))) * num(stair_34186))); (t65648 + (num(big3_34169) * ({ double t65647 = ({ double t65644 = ((num(get(Q6_34119, NM(622), SITE(40691))) * (1.0 - rib_34171)) * (0.45 + (0.4 * v_34180))); (t65644 + ((0.35 * num(get(Q6_34119, NM(622), SITE(40692)))) * rib2_34172)); }); (t65647 + ({ Value t65646 = get(Q6_34119, NM(581), SITE(40693)); (num(t65646) * (({ double t65645 = (0.55 * num(block7_34185)); (t65645 + (0.45 * num(t_34184))); }) - 0.3)); })); }))); }));
if ((e_34179 == 0.0)) {
(void)(back5_34187 = Value(((-0.12) - (0.75 * rub2_34173))));
} else {
if ((y_34181 < rub2_34173)) {
(void)(back5_34187 = Value(({ Value t65650 = back5_34187; Jmin(num(t65650), (((-0.05) - (0.75 * (rub2_34173 - y_34181))) + (0.32 * (num(({ const Value t65649[] = {sd_34120, Value(998.0), Value(Jround((num(X_34162) * 4.0))), Value(e_34179)}; call(G.hash_260, undefined, t65649, uint32_t(4)); })) - 0.5)))); })));
}
}
(void)(back5_34187 = ((e_34179 == m3_34177) ? Value(2.5) : ({ const Value t65651[] = {back5_34187, Value((-0.8)), Value(2.3)}; call(G.clamp4_256, undefined, t65651, uint32_t(3)); })));
if ((e_34179 == (m3_34177 - 1.0))) {
(void)(back5_34187 = ({ const Value t65652[] = {back5_34187, Value(1.0), Value(2.2)}; call(G.clamp4_256, undefined, t65652, uint32_t(3)); }));
}
(void)({ const Value t65653 = l_34174; ({ const Value t65654[] = {made(SHAPE(606), {listed({({ Value t65655 = element(F7_34164, 0.0); add(t65655, Value((ox_34167 * num(back5_34187)))); }), Value(({ Value t65656 = add(element(F7_34164, 1.0), Value(y_34181)); (num(t65656) - ((e_34179 == 0.0) ? 0.08 : 0.0)); })), ({ Value t65657 = element(F7_34164, 2.0); add(t65657, Value((oz_34168 * num(back5_34187)))); })}), X_34162, Value(y_34181), Value(bed3_34182), t_34184, Value(((y_34181 < (rub2_34173 * 1.05)) ? 1.0 : 0.0)), Value(H6_34166), null, Value(0.0), null, Value(v_34180)})}; invoke(t65653, NM(2), SITE(40694), t65654, uint32_t(1)); }); });
}
} }
}
} }
double ax2_34136 = ({ Value t65658 = element(get(b_34112, NM(254), SITE(40695)), 0.0); (num(t65658) - num(element(get(a2_34111, NM(254), SITE(40696)), 0.0))); }); double az_34137 = ({ Value t65659 = element(get(b_34112, NM(254), SITE(40697)), 2.0); (num(t65659) - num(element(get(a2_34111, NM(254), SITE(40698)), 2.0))); }); double al_34138 = ({ const double t65660 = Jhypot(ax2_34136, az_34137); truthy(t65660) ? t65660 : 1.0; }); double dx_34139 = (ax2_34136 / al_34138); double dz_34140 = (az_34137 / al_34138); double ux_34141 = ({ Value t65661 = element(get(d_34114, NM(254), SITE(40699)), 0.0); (num(t65661) - num(element(get(a2_34111, NM(254), SITE(40700)), 0.0))); }); double uz_34142 = ({ Value t65662 = element(get(d_34114, NM(254), SITE(40701)), 2.0); (num(t65662) - num(element(get(a2_34111, NM(254), SITE(40702)), 2.0))); }); double ul_34143 = ({ const double t65663 = Jhypot(ux_34141, uz_34142); truthy(t65663) ? t65663 : 1.0; }); double bx3_34144 = (ux_34141 / ul_34143); double bz_34145 = (uz_34142 / ul_34143);

{ double i_34190 = 1.0;
for (; ({ double t65665 = i_34190; (t65665 < (num(lengthOf(G17_34129, SITE(40703))) - 1.0)); }); (i_34190 = (i_34190 + 1.0))) {
{ double e_34191 = 0.0; double m3_34192 = (num(lengthOf(element(G17_34129, i_34190), SITE(40704))) - 1.0);
for (; (e_34191 <= m3_34192); (e_34191 = (e_34191 + 1.0))) {
{
Value q2_34193 = ({ Value t65667 = element(G17_34129, i_34190); element(t65667, e_34191); }); Value l_34194 = ({ Value t65668 = element(G17_34129, (i_34190 - 1.0)); f4003(t65668, (e_34191 / m3_34192)); }); Value r_34195 = ({ Value t65669 = element(G17_34129, (i_34190 + 1.0)); f4003(t65669, (e_34191 / m3_34192)); }); Value up6_34196 = get(({ Value t65670 = element(G17_34129, i_34190); element(t65670, Jmin(m3_34192, (e_34191 + 1.0))); }), NM(254), SITE(40705)); Value lo_34197 = get(({ Value t65671 = element(G17_34129, i_34190); element(t65671, Jmax(0.0, (e_34191 - 1.0))); }), NM(254), SITE(40706)); double lean5_34200 = ({ double t65674 = ({ double t65672 = f4004(up6_34196, bx3_34144, bz_34145); (t65672 - f4004(lo_34197, bx3_34144, bz_34145)); }); (t65674 / Jmax(0.15, ({ Value t65673 = element(up6_34196, 1.0); (num(t65673) - num(element(lo_34197, 1.0))); }))); }); double deep4_34201 = ({ double t65678 = (({ double t65677 = ({ double t65676 = ({ double t65675 = f4004(l_34194, bx3_34144, bz_34145); (t65675 + f4004(r_34195, bx3_34144, bz_34145)); }); (t65676 + f4004(up6_34196, bx3_34144, bz_34145)); }); (t65677 + f4004(lo_34197, bx3_34144, bz_34145)); }) / 4.0); (t65678 - f4004(get(q2_34193, NM(254), SITE(40707)), bx3_34144, bz_34145)); });
double k_34202 = ({ double t65685 = ({ double t65681 = (1.0 + (0.34 * num(({ const Value t65679[] = {Value(deep4_34201), Value((-0.6)), Value(0.5)}; call(G.clamp4_256, undefined, t65679, uint32_t(3)); })))); (t65681 * (1.0 + (({ Value t65680 = get(Q6_34119, NM(313), SITE(40708)); (num(t65680) * (num(get(q2_34193, NM(153), SITE(40709))) - 0.5)); }) * 2.0))); }); (t65685 * num(({ const Value t65682[] = {Value(0.86), Value(1.04), ({ const Value t65683[] = {get(q2_34193, NM(8), SITE(40710)), Value(0.0), ({ const Value t65684[] = {Value((num(get(q2_34193, NM(221), SITE(40711))) * 0.6)), Value(0.1), Value(3.5)}; call(G.clamp4_256, undefined, t65684, uint32_t(3)); })}; call(G.ease_259, undefined, t65683, uint32_t(3)); })}; call(G.mix3_257, undefined, t65682, uint32_t(3)); }))); });
if (truthy(get(q2_34193, NM(209), SITE(40712)))) {
{
Value h5_34205 = ({ const Value t65686[] = {sd_34120, Value(999.0), Value(Jround((num(get(q2_34193, NM(114), SITE(40713))) * 4.0))), Value(e_34191)}; call(G.hash_260, undefined, t65686, uint32_t(4)); });
(void)({ const Value t65689 = ({ const Value t65687[] = {({ const Value t65688[] = {body3_34131, pale2_34132, Value((0.7 * num(h5_34205)))}; call(G.mixc6_3535, undefined, t65688, uint32_t(3)); }), Value((k_34202 * (0.8 + (0.22 * num(h5_34205)))))}; call(G.dim3_3536, undefined, t65687, uint32_t(2)); }); set(q2_34193, NM(160), t65689, SITE(40714)); t65689; });
(void)({ const Value t65693 = ((less(h5_34205, Value(0.45), 0) && less(get(Q6_34119, NM(72), SITE(40717)), Value(0.2), 1)) ? ({ const Value t65690[] = {f4000(({ const Value t65691[] = {Value((({ Value t65692 = get(q2_34193, NM(114), SITE(40715)); (num(t65692) - num(get(a2_34111, NM(78), SITE(40716)))); }) / len2_34121))}; call(G.clamp4_256, undefined, t65691, uint32_t(1)); }), sc_34109, d_34114, c2_34113), Value(k_34202)}; call(G.dim3_3536, undefined, t65690, uint32_t(2)); }) : dark5_34133); set(q2_34193, NM(1726), t65693, SITE(40718)); t65693; });
(void)({ const double t65694 = (less(h5_34205, Value(0.45), 0) ? 0.36 : 0.2); set(q2_34193, NM(78), Value(t65694), SITE(40719)); t65694; });
}
} else {
{
(void)({ const Value t65697 = ({ const Value t65695[] = {({ const Value t65696[] = {body3_34131, pale2_34132, Value((0.5 * num(get(q2_34193, NM(153), SITE(40720)))))}; call(G.mixc6_3535, undefined, t65696, uint32_t(3)); }), Value(k_34202)}; call(G.dim3_3536, undefined, t65695, uint32_t(2)); }); set(q2_34193, NM(160), t65697, SITE(40721)); t65697; });
Value flat11_34206 = ({ const Value t65698[] = {Value(((lean5_34200 - 0.45) * 1.1))}; call(G.clamp4_256, undefined, t65698, uint32_t(1)); }); Value g_34207 = ((e_34191 >= (m3_34192 - 1.0)) ? Value(((e_34191 == m3_34192) ? 1.0 : 0.55)) : ({ const Value t65699[] = {Value(({ double t65702 = ({ Value t65700 = get(Q6_34119, NM(72), SITE(40722)); (num(t65700) * num(add(flat11_34206, Value((0.35 * num(get(q2_34193, NM(188), SITE(40723)))))))); }); (t65702 * (0.4 + (1.6 * num(({ const Value t65701[] = {sd_34120, Value(994.0), Value((num(get(q2_34193, NM(114), SITE(40724))) / 5.0)), Value((num(get(q2_34193, NM(8), SITE(40725))) / 3.0))}; call(G.noise2_262, undefined, t65701, uint32_t(4)); }))))); }))}; call(G.clamp4_256, undefined, t65699, uint32_t(1)); }));
(void)({ const Value t65703 = g_34207; set(q2_34193, NM(78), t65703, SITE(40726)); t65703; });
(void)({ const Value t65708 = (less(g_34207, Value(0.0), 1) ? ({ const Value t65704[] = {f4000(({ const Value t65705[] = {Value((({ Value t65706 = get(q2_34193, NM(114), SITE(40727)); (num(t65706) - num(get(a2_34111, NM(78), SITE(40728)))); }) / len2_34121))}; call(G.clamp4_256, undefined, t65705, uint32_t(1)); }), sc_34109, d_34114, c2_34113), ({ const Value t65707[] = {Value(k_34202), Value(0.8), Value(1.08)}; call(G.clamp4_256, undefined, t65707, uint32_t(3)); })}; call(G.dim3_3536, undefined, t65704, uint32_t(2)); }) : dark5_34133); set(q2_34193, NM(1726), t65708, SITE(40729)); t65708; });
}
}
}
} }
} }

Value S37_34148 = get(Q6_34119, NM(164), SITE(40730));
{ double i_34223 = 1.0;
for (; ({ double t65710 = i_34223; (t65710 < (num(lengthOf(G17_34129, SITE(40731))) - 2.0)); }); (i_34223 = (i_34223 + 1.0))) {
{
Value A3_34224 = element(G17_34129, i_34223); Value B13_34225 = element(G17_34129, (i_34223 + 1.0)); double ma_34226 = (num(lengthOf(A3_34224, SITE(40732))) - 2.0); double mb_34227 = (num(lengthOf(B13_34225, SITE(40733))) - 2.0);
if ((ma_34226 == mb_34227)) {
{
{ double e_34228 = 0.0;
for (; (e_34228 < ma_34226); (e_34228 = (e_34228 + 1.0))) {
{
Value p_34229 = element(A3_34224, e_34228); Value q2_34230 = element(B13_34225, e_34228); Value r_34231 = element(B13_34225, (e_34228 + 1.0)); Value t_34232 = element(A3_34224, (e_34228 + 1.0));
if (less(({ const Value t65712[] = {sd_34120, Value(996.0), Value(Jround((num(get(p_34229, NM(114), SITE(40734))) * 4.0))), Value(e_34228)}; call(G.hash_260, undefined, t65712, uint32_t(4)); }), Value(0.5), 0)) {
{
(void)f4007(t_34232, p_34229, q2_34230, L3_34110, S37_34148, o_34116, bx3_34144, bz_34145, Q6_34119, dx_34139, dz_34140);
(void)f4007(t_34232, q2_34230, r_34231, L3_34110, S37_34148, o_34116, bx3_34144, bz_34145, Q6_34119, dx_34139, dz_34140);
}
} else {
{
(void)f4007(p_34229, q2_34230, r_34231, L3_34110, S37_34148, o_34116, bx3_34144, bz_34145, Q6_34119, dx_34139, dz_34140);
(void)f4007(p_34229, r_34231, t_34232, L3_34110, S37_34148, o_34116, bx3_34144, bz_34145, Q6_34119, dx_34139, dz_34140);
}
}
}
} }
}
} else {
{ double x_34233 = 0.0; double y_34234 = 0.0;
for (; ((x_34233 < ma_34226) || (y_34234 < mb_34227)); ) {
if (((y_34234 >= mb_34227) || ((x_34233 < ma_34226) && ({ double t65714 = ((x_34233 + 1.0) / ma_34226); (t65714 <= ((y_34234 + 1.0) / mb_34227)); })))) {
{
(void)({ Value t65715 = element(A3_34224, (x_34233 + 1.0)); Value t65716 = element(A3_34224, x_34233); f4007(t65715, t65716, element(B13_34225, y_34234), L3_34110, S37_34148, o_34116, bx3_34144, bz_34145, Q6_34119, dx_34139, dz_34140); });
(x_34233 = (x_34233 + 1.0));
}
} else {
{
(void)({ Value t65717 = element(B13_34225, (y_34234 + 1.0)); Value t65718 = element(A3_34224, x_34233); f4007(t65717, t65718, element(B13_34225, y_34234), L3_34110, S37_34148, o_34116, bx3_34144, bz_34145, Q6_34119, dx_34139, dz_34140); });
(y_34234 = (y_34234 + 1.0));
}
}
} }
}
}
} }
Value D10_34150 = ({ Value t65719 = element(G17_34129, 1.0); element(t65719, (num(lengthOf(element(G17_34129, 1.0), SITE(40735))) - 1.0)); }); Value C6_34151 = ({ Value t65720 = element(G17_34129, (num(lengthOf(G17_34129, SITE(40736))) - 2.0)); element(t65720, (num(lengthOf(element(G17_34129, (num(lengthOf(G17_34129, SITE(40737))) - 2.0)), SITE(40738))) - 1.0)); }); Value top3_34152 = ({ const Value t65723 = ({ const Value t65721 = G17_34129; ({ const Value t65722[] = {Value(1.0), Value((-1.0))}; invoke(t65721, NM(232), SITE(40739), t65722, uint32_t(2)); }); }); ({ const Value t65724[] = {Value(function(w4008, "", 1, {}, 2))}; invoke(t65723, NM(16), SITE(40740), t65724, uint32_t(1)); }); }); double h4_34153 = double(i32(num(lengthOf(top3_34152, SITE(40741)))) >> (u32(1.0) & 31));
{ double i_34236 = 0.0;
for (; ({ double t65726 = (i_34236 + 1.0); less(Value(t65726), lengthOf(top3_34152, SITE(40742)), 0); }); (i_34236 = (i_34236 + 1.0))) {
(void)({ Value t65727 = ((i_34236 < h4_34153) ? D10_34150 : C6_34151); Value t65728 = element(top3_34152, i_34236); f4007(t65727, t65728, element(top3_34152, (i_34236 + 1.0)), L3_34110, S37_34148, o_34116, bx3_34144, bz_34145, Q6_34119, dx_34139, dz_34140); });
} }
(void)f4007(D10_34150, element(top3_34152, h4_34153), C6_34151, L3_34110, S37_34148, o_34116, bx3_34144, bz_34145, Q6_34119, dx_34139, dz_34140);
return undefined;
}
// P15 107554
Value f4122(double u_35196, double v_35197, double x02_35191, double d_35149, double y12_35193, Box* frame5_35127) { 
return listed({Value((x02_35191 - ((d_35149 * u_35196) * 0.52))), Value((((y12_35193 - 0.02) - (v_35197 * 0.32)) + (0.05 * std::sin(num(add(Value((u_35196 * 5.0)), frame5_35127->v))))))});
}
// mine5 110406
bool f4231(Value s2_36020, Value S03_36008, Value S110_36009) { 
return (less(s2_36020, S03_36008, 3) && less(s2_36020, S110_36009, 0));
}
// verge5 110413
Value f4233(double s2_36030, Value i_36001, Value sc_35999, Value out10_36003) { Globals& G = *now_; 
double d_36031 = (s2_36030 - num(get(i_36001, NM(78), SITE(42073)))); Value a3_36032 = add(f4230(Value(s2_36030), sc_35999, out10_36003), Value(0.55)); double b_36033 = (({ Value t68502 = ({ const Value t68501[] = {Value(d_36031)}; call(G.slip_818, undefined, t68501, uint32_t(1)); }); (num(t68502) * num(get(G.YARD_1348, NM(567), SITE(42074)))); }) - 1.75);
return listed({a3_36032, Value(Jmax(num(a3_36032), b_36033))});
}
// function 113177
Value w4396(const Call& c) { (void)c;   const Value g_36983 = c.fn->held_()[0]; const Value card4_36974 = c.fn->held_()[1]; const double k_36980 = num(c.fn->held_()[2]);  const Value t70441 = listOf(c[0]); Value x_36999 = element(t70441, 0.0); Value y_37000 = element(t70441, 1.0); Value i_37001 = c[1]; 
return ({ const Value t70442 = g_36983; const Value t70443 = element(t70442, (truthy(i_37001) ? TX(116) : TX(117))); ({ const Value t70444[] = {Value(((num(x_36999) - num(get(card4_36974, NM(255), SITE(43762)))) * k_36980)), Value(((num(get(card4_36974, NM(258), SITE(43763))) - num(y_37000)) * k_36980))}; call(t70443, t70442, t70444, uint32_t(2)); }); });
}
// function 113271
Value w4407(const Call& c) { (void)c;   Box* b_37027 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double mid5_37028 = num(c.fn->held_()[1]); const double low9_37024 = num(c.fn->held_()[2]);  Value s2_37079 = c[0]; 
return Value(((((({ Value t70463 = get(s2_37079, NM(127), SITE(43771)); less(t70463, add(b_37027->v, Value(1.0)), 0); }) && (mid5_37028 > (num(get(s2_37079, NM(255), SITE(43772))) - 0.9))) && less(Value(mid5_37028), add(get(s2_37079, NM(256), SITE(43773)), Value(0.9)), 0)) && less(get(s2_37079, NM(257), SITE(43774)), Value((low9_37024 + 2.0)), 0)) && !equal(get(s2_37079, NM(1777), SITE(43775)), TX(2489))));
}
// street7 113447
Value f4429(Value sc_37216, Value i_37217, Value out10_37218, Value W9_37219, Value off3_37220, Value ground5_37221, Value drawn2_37222) { 
Value f3_37223 = get(i_37217, NM(409), SITE(43935)); Value sg_37224 = get(i_37217, NM(115), SITE(43936)); Value M7_37225 = ({ Value t70646 = get(i_37217, NM(114), SITE(43937)); add(t70646, Value((num(W9_37219) / 2.0))); }); Value cols3_37226 = construct(global(NM(423), SITE(43938)), nullptr, uint32_t(0)); Value at15_37228 = Value(function(w4431, "at15", 2, {off3_37220, sg_37224, cols3_37226, sc_37216, M7_37225, out10_37218}, 2));
(void)f4410(f3_37223);
Value lots_37230 = construct(global(NM(423), SITE(43939)), nullptr, uint32_t(0)); Value mid5_37232 = construct(global(NM(423), SITE(43940)), nullptr, uint32_t(0));
for (Walk t70647(get(f3_37223, NM(204), SITE(43941))); t70647.next();) { Value s2_37250 = t70647.now();
if (!truthy(get(s2_37250, NM(1019), SITE(43942)))) {
{
Value e_37251 = ({ const Value t70648 = mid5_37232; ({ const Value t70649[] = {get(s2_37250, NM(1793), SITE(43943))}; invoke(t70648, NM(197), SITE(43944), t70649, uint32_t(1)); }); });
if (!truthy(e_37251)) {
(void)({ const Value t70650 = mid5_37232; ({ const Value t70651[] = {get(s2_37250, NM(1793), SITE(43945)), listed({get(s2_37250, NM(255), SITE(43946)), get(s2_37250, NM(256), SITE(43947))})}; invoke(t70650, NM(200), SITE(43948), t70651, uint32_t(2)); }); });
} else {
{
(void)({ const double t70653 = ({ Value t70652 = element(e_37251, 0.0); Jmin(num(t70652), num(get(s2_37250, NM(255), SITE(43949)))); }); put(e_37251, Value(0.0), Value(t70653)); t70653; });
(void)({ const double t70655 = ({ Value t70654 = element(e_37251, 1.0); Jmax(num(t70654), num(get(s2_37250, NM(256), SITE(43950)))); }); put(e_37251, Value(1.0), Value(t70655)); t70655; });
}
}
}
}
}

Value p0_37235 = f4430(Value(0.0), cols3_37226, sc_37216, M7_37225, sg_37224, out10_37218); Value side7_37236 = listed({get(p0_37235, NM(160), SITE(43951)), get(p0_37235, NM(146), SITE(43952))});
return made(SHAPE(642), {Value(std::fabs(num(({ const Value t70656[] = {p0_37235}; call(off3_37220, undefined, t70656, uint32_t(1)); })))), listed({Value(((-num(W9_37219)) / 2.0)), Value((num(W9_37219) / 2.0))}), side7_37236, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t70657 = (-num(sg_37224)); (t70657 * num(get(p0_37235, NM(146), SITE(43953)))); })), Value((num(sg_37224) * num(get(p0_37235, NM(160), SITE(43954)))))}), listed({Value((num(sg_37224) * num(get(p0_37235, NM(160), SITE(43955))))), Value((num(sg_37224) * num(get(p0_37235, NM(146), SITE(43956)))))}), Value(function(w4436, "body", 1, {at15_37228, out10_37218, sg_37224, lots_37230, drawn2_37222, ground5_37221, off3_37220, M7_37225, cols3_37226, sc_37216}, 2)), at15_37228, Value(function(w4438, "sheet", 2, {at15_37228, out10_37218, off3_37220, sg_37224, cols3_37226, sc_37216, M7_37225, lots_37230, drawn2_37222, ground5_37221}, 2))});
}
// turn4 114248
Value f4479(Value K_37556, Value i0_37557, Value X_37558, Value d_37559, double a2_37560) { 
double u_37561 = std::cos(a2_37560); double v_37562 = std::sin(a2_37560);
{ Value i_37563 = i0_37557;
for (; ({ Value t71233 = i_37563; less(t71233, lengthOf(get(K_37556, NM(202), SITE(44417)), SITE(44418)), 0); }); (i_37563 = Value((num(i_37563) + 1.0)))) {
{
Value f3_37564 = ({ Value t71234 = get(K_37556, NM(202), SITE(44419)); element(t71234, i_37563); });
(void)({ const Value t71237 = ({ const Value t71235 = get(f3_37564, NM(254), SITE(44420)); ({ const Value t71236[] = {Value(function(w4480, "", 1, {X_37558, Value(u_37561), d_37559, Value(v_37562)}, 2))}; invoke(t71235, NM(16), SITE(44421), t71236, uint32_t(1)); }); }); set(f3_37564, NM(254), t71237, SITE(44422)); t71237; });
(void)({ const double t71241 = ({ Value t71238 = element(element(get(f3_37564, NM(254), SITE(44423)), 0.0), 2.0); Value t71239 = element(element(get(f3_37564, NM(254), SITE(44424)), 1.0), 2.0); Value t71240 = element(element(get(f3_37564, NM(254), SITE(44425)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t71238), num(t71239)), num(t71240)), num(element(element(get(f3_37564, NM(254), SITE(44426)), 3.0), 2.0))); }); set(f3_37564, NM(248), Value(t71241), SITE(44427)); t71241; });
}
} }
return undefined;
}
// lanesEach 114656
Value w4510(const Call& c) { (void)c;      
return Value(2.0);
}
// function 115616
Value w4639(const Call& c) { (void)c;   const double M7_38560 = num(c.fn->held_()[0]); const Value seed2_38559 = c.fn->held_()[1]; const double X_38554 = num(c.fn->held_()[2]); const double wide4_38557 = num(c.fn->held_()[3]); const double z_38555 = num(c.fn->held_()[4]); const double deep4_38561 = num(c.fn->held_()[5]); const Value side7_38556 = c.fn->held_()[6]; const Value c0_38563 = c.fn->held_()[7]; const double H6_38558 = num(c.fn->held_()[8]); const Value sc_38537 = c.fn->held_()[9]; const Value out10_38541 = c.fn->held_()[10];  const Value t73088 = listOf(c[0]); Value u_38566 = element(t73088, 0.0); Value k_38567 = element(t73088, 1.0); Value e_38568 = c[1]; 
return ({ const Value t73089 = global(NM(175), SITE(45565)); ({ const Value t73090[] = {made(SHAPE(12), {Value(M7_38560)}), Value(function(w4640, "", 2, {Value(M7_38560), k_38567, seed2_38559, Value(X_38554), Value(wide4_38557), Value(z_38555), Value(deep4_38561), side7_38556, c0_38563, u_38566, Value(H6_38558), e_38568, sc_38537, out10_38541}, 2))}; invoke(t73089, NM(131), SITE(45566), t73090, uint32_t(2)); }); });
}
// W9 115569
Value f4649(Value p_38602, Value z_38603, Value S03_38546) { 
return listed({Value((num(({ double t73112 = Jmod(num(S03_38546), 4000.0); add(Value(t73112), get(p_38602, NM(78), SITE(45580))); })) - num(S03_38546))), z_38603});
}
// P15 118617
Value f4681(Value y_38782, Value trim__38768, Value two8_38753, Value body__38767) { 
return (truthy(({ const Value t73424 = trim__38768; !truthy(t73424) ? t73424 : Value(less(y_38782, two8_38753, 1)); })) ? trim__38768 : body__38767);
}
// function 118678
Value w4693(const Call& c) { (void)c;     Value v_38846 = c[0]; 
return v_38846;
}
// U2 119167
Value f4772(Value p_39309, double dir_39301, double r_39300, double tw_39085, double kE_39087, double S37_39075, double sideY_39084, double th2_39086, double TT_39077) { 
return ({ double t74647 = (dir_39301 * num(element(p_39309, 0.0))); f4769(Value(t74647), element(p_39309, 1.0), Value(r_39300), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); });
}
// prof 119206
Value f4780(Value z_39373, Value O2_39313, Value len2_39081, Box* topH_39116, Value base10_39317, Value E2_39069, Box* hem_39322, Value roof5_39318, Value bay4_39319) { Globals& G = *now_; 
const Value t74668 = listOf(({ const Value t74665 = O2_39313; ({ const Value t74666[] = {({ const Value t74667[] = {z_39373, Value(1.0), Value((num(len2_39081) - 1.0))}; call(G.clamp4_256, undefined, t74667, uint32_t(3)); })}; invoke(t74665, NM(54), SITE(46467), t74666, uint32_t(1)); }); })); Value t_39374 = element(t74668, 0.0); Value b_39375 = element(t74668, 1.0);
(void)(t_39374 = ({ const Value t74673 = ({ Value t74670; t74670 = ({ const Value t74671 = topH_39116->v; if (t74671.none()) goto L74669; ({ const Value t74672[] = {z_39373}; call(t74671, undefined, t74672, uint32_t(1)); }); }); L74669: t74670; }); !t74673.none() ? t74673 : t_39374; }));
(void)(b_39375 = Value(Jmax(num(base10_39317), ({ Value t74674 = b_39375; Jmin(num(t74674), (num(t_39374) - 6.0)); }))));
if (truthy(({ const Value t74677 = get(E2_39069, NM(809), SITE(46468)); !truthy(t74677) ? t74677 : Value(less(z_39373, element(({ const Value t74675 = get(E2_39069, NM(809), SITE(46469)); ({ const Value t74676[] = {Value((-1.0))}; invoke(t74675, NM(54), SITE(46470), t74676, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_39375 = Value(({ double t74679 = (num(t_39374) - 6.0); Jmin(t74679, num(({ const Value t74678[] = {get(E2_39069, NM(809), SITE(46471)), z_39373}; call(G.line4_4018, undefined, t74678, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t74680 = hem_39322->v; !truthy(t74680) ? t74680 : Value(less(z_39373, add(element(hem_39322->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_39375 = ({ const Value t74681[] = {Value(({ Value t74682 = b_39375; Jmin(num(t74682), num(element(hem_39322->v, 1.0))); })), b_39375, ({ const Value t74683[] = {Value(((num(z_39373) - num(element(hem_39322->v, 0.0))) / 26.0))}; call(G.clamp4_256, undefined, t74683, uint32_t(1)); })}; call(G.mix3_257, undefined, t74681, uint32_t(3)); }));
}
}
(void)(t_39374 = Value(Jmin(({ Value t74684 = t_39374; Jmax(num(t74684), num(add(b_39375, Value(5.0)))); }), num(roof5_39318))));
if (truthy(({ const Value t74687 = get(E2_39069, NM(1182), SITE(46472)); !truthy(t74687) ? t74687 : Value(less(z_39373, element(({ const Value t74685 = get(E2_39069, NM(1182), SITE(46473)); ({ const Value t74686[] = {Value((-1.0))}; invoke(t74685, NM(54), SITE(46474), t74686, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_39374 = Value(({ Value t74690 = t_39374; Jmin(num(t74690), ({ Value t74689 = add(b_39375, Value(5.0)); Jmax(num(t74689), num(({ const Value t74688[] = {get(E2_39069, NM(1182), SITE(46475)), z_39373}; call(G.line4_4018, undefined, t74688, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t74692 = ({ const Value t74691 = get(E2_39069, NM(209), SITE(46476)); !truthy(t74691) ? t74691 : Value(less(z_39373, element(get(E2_39069, NM(209), SITE(46477)), 0.0), 1)); }); !truthy(t74692) ? t74692 : Value(less(z_39373, element(get(E2_39069, NM(209), SITE(46478)), 1.0), 0)); }))) {
(void)(t_39374 = Value(({ Value t74693 = t_39374; Jmax(num(t74693), num(element(get(E2_39069, NM(209), SITE(46479)), 2.0))); })));
}
if (truthy(({ const Value t74695 = ({ const Value t74694 = bay4_39319; !truthy(t74694) ? t74694 : Value(less(z_39373, element(bay4_39319, 0.0), 1)); }); !truthy(t74695) ? t74695 : Value(less(z_39373, element(bay4_39319, 1.0), 0)); }))) {
(void)(t_39374 = Value(({ Value t74696 = t_39374; Jmin(num(t74696), num(get(get(E2_39069, NM(1858), SITE(46480)), NM(13), SITE(46481)))); })));
}
return listed({t_39374, b_39375});
}
// stripes2 122712
Value f4947(Value P15_40270, double y02_40271, double y12_40272, double w_40273) { Globals& G = *now_; if (missing(w_40273)) w_40273 = 114.0; 
(void)({ const Value t75874[] = {P15_40270, ({ const Value t75875[] = {Value((-w_40273)), Value(y02_40271), Value(w_40273), Value(y12_40272)}; call(G.bx2_4025, undefined, t75875, uint32_t(4)); }), Value(function(w4948, "", 0, {P15_40270, Value(w_40273), Value(y02_40271), Value(y12_40272)}, 2))}; call(G.inside9_4032, undefined, t75874, uint32_t(3)); });
return undefined;
}
// function 122713
Value w4948(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_40270 = c.fn->held_()[0]; const double w_40273 = num(c.fn->held_()[1]); const double y02_40271 = num(c.fn->held_()[2]); const double y12_40272 = num(c.fn->held_()[3]);   
(void)({ const Value t75876 = P15_40270; ({ const Value t75877[] = {({ const Value t75878[] = {Value((-w_40273)), Value(y02_40271), Value(w_40273), Value(y12_40272)}; call(G.bx2_4025, undefined, t75878, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t75876, NM(202), SITE(47011), t75877, uint32_t(2)); }); });
{ double x_40274 = 0.0;
for (; (x_40274 < (w_40273 + 30.0)); (void)(x_40274 = (x_40274 + 28.0))) {
(void)({ const Value t75880 = P15_40270; ({ const Value t75881[] = {({ const Value t75882[] = {listed({Value(x_40274), Value(y02_40271)}), listed({Value((x_40274 + 14.0)), Value(y02_40271)}), listed({Value((x_40274 + 28.0)), Value(y12_40272)}), listed({Value((x_40274 + 14.0)), Value(y12_40272)})}; call(G.pp_4024, undefined, t75882, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t75880, NM(127), SITE(47012), t75881, uint32_t(2)); }); });
} }
return undefined;
}
// traces 139132
Value f5008(Value A3_40638, Value st4_40639, Value s2_40640, Value side7_40641, Value out10_40642) { Globals& G = *now_; 
(void)({ const double t76655 = 0.0; set(out10_40642, NM(55), Value(t76655), SITE(47405)); t76655; });
Value R5_40643 = get(st4_40639, NM(1887), SITE(47406)); Value m3_40644 = ({ Value t76657; t76657 = ({ const Value t76658 = R5_40643; if (t76658.none()) goto L76656; get(t76658, NM(265), SITE(47407)); }); L76656: t76657; });
if ((!truthy(m3_40644) || !truthy(get(m3_40644, NM(1888), SITE(47408))))) {
return out10_40642;
}
Value P15_40645 = get(m3_40644, NM(794), SITE(47409)); Value F7_40646 = ({ const Value t76659[] = {A3_40638, R5_40643}; call(G.feet2_4480, undefined, t76659, uint32_t(2)); }); double pair3_40647 = (truthy(get(R5_40643, NM(764), SITE(47410))) ? 1.0 : 2.0);
{ double i_40648 = 0.0;
for (; ({ double t76661 = i_40648; (t76661 < G.NR_4465); }); (i_40648 = (i_40648 + 1.0))) {
{
if (!truthy(({ Value t76662 = get(m3_40644, NM(561), SITE(47411)); element(t76662, i_40648); }))) {
continue;
}
double j_40649 = ({ double t76663 = i_40648; (t76663 * G.RP_4466); }); double a2_40650 = ({ double t76664 = (num(s2_40640) - num(element(P15_40645, j_40649))); (t76664 - num(get(R5_40643, NM(78), SITE(47412)))); }); double b_40651 = ({ double t76665 = (num(s2_40640) - num(element(P15_40645, (j_40649 + 3.0)))); (t76665 - num(get(R5_40643, NM(78), SITE(47413)))); });
if (((Jmax(a2_40650, b_40651) < 2.2) || (Jmin(a2_40650, b_40651) > 60.0))) {
continue;
}
double k_40652 = ({ double t76669 = ({ Value t76666 = element(P15_40645, (j_40649 + 2.0)); Jmax(num(t76666), num(element(P15_40645, (j_40649 + 5.0)))); }); (t76669 * num(({ const Value t76667 = m3_40644; ({ const Value t76668[] = {Value(i_40648)}; invoke(t76667, NM(12), SITE(47414), t76668, uint32_t(1)); }); }))); });
if ((k_40652 < 0.06)) {
continue;
}
Value half6_40653 = element(F7_40646, (num(element(P15_40645, (j_40649 + 6.0))) * 2.0)); Value h4_40654 = element(F7_40646, ((num(element(P15_40645, (j_40649 + 6.0))) * 2.0) + 1.0));
{ double t_40655 = 0.0;
for (; (t_40655 < pair3_40647); (t_40655 = (t_40655 + 1.0))) {
{
Value g_40656 = ({ double t76671 = (num(get(R5_40643, NM(143), SITE(47415))) - num(side7_40641)); add(Value(t76671), ((pair3_40647 == 1.0) ? Value(0.0) : (truthy(t_40655) ? half6_40653 : Value((-num(half6_40653)))))); });
(void)({ const Value t76672 = out10_40642; ({ const Value t76673[] = {listed({Value(a2_40650), add(element(P15_40645, (j_40649 + 1.0)), g_40656), Value(b_40651), add(element(P15_40645, (j_40649 + 4.0)), g_40656), h4_40654, Value(k_40652)})}; invoke(t76672, NM(2), SITE(47416), t76673, uint32_t(1)); }); });
}
} }
}
} }
return out10_40642;
}
// function 158434
Value w5236(const Call& c) { (void)c;   const Value c2_42065 = c.fn->held_()[0];  Value g_42067 = c[0]; 
return Value(({ Value t79593 = get(g_42067, NM(1072), SITE(49670)); !equal(t79593, get(c2_42065, NM(50), SITE(49671))); }));
}
// scene3 159826
Value f5316(Value s2_42312, Value id_42313, Box* ctx_42198, Value text2_42207, Box* n3_42197, Value D10_42196, Value run9_42199) { Globals& G = *now_; 
Value x_42314 = f5308(s2_42312, n3_42197, D10_42196); Value c2_42315 = element(G.SCENES_5039, id_42313); Value a2_42316 = ({ Value t80207; t80207 = ({ const Value t80208 = c2_42315; const Value t80209 = get(t80208, NM(547), SITE(50252)); if (t80209.none()) goto L80206; ({ const Value t80210[] = {x_42314}; call(t80209, t80208, t80210, uint32_t(1)); }); }); L80206: t80207; });
return ({ Obj* t80211 = object(4); copyInto(t80211, f5315(s2_42312, id_42313, ctx_42198, run9_42199, n3_42197, D10_42196)); t80211->put(NM(2088), ({ const Value t80217 = ({ Value t80213; t80213 = ({ const Value t80214 = c2_42315; const Value t80215 = get(t80214, NM(2088), SITE(50253)); if (t80215.none()) goto L80212; ({ const Value t80216[] = {x_42314}; call(t80215, t80214, t80216, uint32_t(1)); }); }); L80212: t80213; }); truthy(t80217) ? t80217 : Value(object()); })); t80211->put(NM(276), ({ const Value t80218 = c2_42315; ({ const Value t80219[] = {x_42314}; invoke(t80218, NM(276), SITE(50254), t80219, uint32_t(1)); }); })); t80211->put(NM(547), (truthy(a2_42316) ? made(SHAPE(785), {element(a2_42316, 0.0), ({ const Value t80220 = element(a2_42316, 1.0); ({ const Value t80221[] = {Value(function(w5317, "", 1, {}, 2))}; invoke(t80220, NM(16), SITE(50255), t80221, uint32_t(1)); }); })}) : null)); Value{t80211}; });
}
Value w5316(const Call& c) { (void)c; Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_42207 = c.fn->held_()[1]; Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D10_42196 = c.fn->held_()[3]; const Value run9_42199 = c.fn->held_()[4]; return Value(f5316(c[0], c[1], ctx_42198, text2_42207, n3_42197, D10_42196, run9_42199)); }
// function 160436
Value w5358(const Call& c) { (void)c;   const Value got_42473 = c.fn->held_()[0];  Value id_42474 = c[0]; 
return Value(({ const double t80664 = 16.0; put(got_42473, id_42474, Value(t80664)); t80664; }));
}
// pcar 160578
Value w5376(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_42503 = c.fn->held_()[0];   
return glue({({ const Value t80808[] = {({ const Value t80809[] = {get(get(get(q2_42503, NM(204), SITE(50725)), NM(1072), SITE(50726)), NM(141), SITE(50727))}; call(G.a_5088, undefined, t80809, uint32_t(1)); })}; call(G.cap3_5133, undefined, t80808, uint32_t(1)); }), TX(2753), get(({ Value t80810 = G.CARS4_5070; element(t80810, get(get(get(q2_42503, NM(204), SITE(50728)), NM(1072), SITE(50729)), NM(141), SITE(50730))); }), NM(422), SITE(50731)), TX(3159), ({ const Value t80811[] = {get(get(q2_42503, NM(204), SITE(50732)), NM(547), SITE(50733))}; call(G.money_5059, undefined, t80811, uint32_t(1)); }), TX(3160)});
}
// function 160743
Value w5393(const Call& c) { (void)c;     Value l_42594 = c[0]; 
return element(l_42594, 0.0);
}
// function 161977
Value w5445(const Call& c) { (void)c;     Value l_42772 = c[0]; 
return get(l_42772, NM(2130), SITE(51520));
}
// function 162071
Value w5456(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_42780 = c.fn->held_()[0]; const Value s2_42775 = c.fn->held_()[1];  Value id_42804 = c[0]; 
return ({ const Value t81901 = ({ const Value t81897 = get(q2_42780, NM(1431), SITE(51722)); ({ const Value t81898[] = {get(element(G.RIVALS_5123, id_42804), NM(141), SITE(51723))}; invoke(t81897, NM(306), SITE(51724), t81898, uint32_t(1)); }); }); !truthy(t81901) ? t81901 : Value(({ Value t81900 = get(element(get(s2_42775, NM(2029), SITE(51725)), id_42804), NM(581), SITE(51726)); less(t81900, ({ const Value t81899[] = {s2_42775}; call(G.stamp2_5173, undefined, t81899, uint32_t(1)); }), 2); })); });
}
// finishLadder 162641
Value f5504(Value s2_43001, Value e_43002) { Globals& G = *now_; 
if (truthy(get(e_43002, NM(2201), SITE(52758)))) {
{
(void)({ const Value t82824 = TX(2952); set(e_43002, NM(2228), t82824, SITE(52759)); t82824; });
if (truthy(get(e_43002, NM(2178), SITE(52760)))) {
(void)({ const Value t82825[] = {s2_43001, e_43002, get(e_43002, NM(2178), SITE(52761)), Value(2.0)}; call(G.gain_5283, undefined, t82825, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_43003 = (equal(get(e_43002, NM(1820), SITE(52762)), TX(3404)) || equal(get(e_43002, NM(1820), SITE(52763)), TX(3414)));
if ((!wonIt_43003 && ({ Value t82826 = get(e_43002, NM(2214), SITE(52764)); !equal(t82826, get(e_43002, NM(15), SITE(52765))); }))) {
(void)({ const Value t82827[] = {s2_43001, e_43002, get(e_43002, NM(2178), SITE(52766)), Value(10.0)}; call(G.gain_5283, undefined, t82827, uint32_t(4)); });
}
if (truthy(get(e_43002, NM(2215), SITE(52767)))) {
{
(void)({ const Value t82828 = get(e_43002, NM(2178), SITE(52768)); set(e_43002, NM(2228), t82828, SITE(52769)); t82828; });
(void)({ const Value t82829[] = {s2_43001, e_43002, get(e_43002, NM(2178), SITE(52770)), Value(5.0)}; call(G.gain_5283, undefined, t82829, uint32_t(4)); });
return undefined;
}
}
Value l_43004 = f5465(s2_43001, e_43002, (wonIt_43003 ? TX(2952) : get(e_43002, NM(2178), SITE(52771))));
while (less(lengthOf(l_43004, SITE(52772)), Value(1.0), 1)) {
{
Value next3_43005 = Value(array());
{ double j_43006 = 0.0;
for (; ({ double t82831 = j_43006; less(Value(t82831), lengthOf(l_43004, SITE(52773)), 0); }); (void)(j_43006 = (j_43006 + 2.0))) {
{
Value x_43007 = ({ Value t82832 = l_43004; element(t82832, j_43006); }); Value y_43008 = ({ Value t82833 = l_43004; element(t82833, (j_43006 + 1.0)); }); Value w_43009 = (equal(x_43007, TX(2952)) ? y_43008 : (equal(y_43008, TX(2952)) ? x_43007 : f5469(s2_43001, e_43002, x_43007, y_43008)));
(void)({ const Value t82834[] = {s2_43001, e_43002, w_43009, Value(10.0)}; call(G.gain_5283, undefined, t82834, uint32_t(4)); });
if (((equal(lengthOf(l_43004, SITE(52774)), Value(2.0)) && !equal(x_43007, TX(2952))) && !equal(y_43008, TX(2952)))) {
(void)({ const Value t82835[] = {s2_43001, e_43002, (equal(w_43009, x_43007) ? y_43008 : x_43007), Value(2.0)}; call(G.gain_5283, undefined, t82835, uint32_t(4)); });
}
(void)({ const Value t82836 = next3_43005; ({ const Value t82837[] = {w_43009}; invoke(t82836, NM(2), SITE(52775), t82837, uint32_t(1)); }); });
}
} }
(void)(l_43004 = next3_43005);
}
}
(void)({ const Value t82838 = element(l_43004, 0.0); set(e_43002, NM(2228), t82838, SITE(52776)); t82838; });
(void)({ const Value t82839[] = {s2_43001, e_43002, element(l_43004, 0.0), Value(5.0)}; call(G.gain_5283, undefined, t82839, uint32_t(4)); });
return undefined;
}
// function 163959
Value w5612(const Call& c) { (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p5_43390 = c[0]; 
return f5577(p5_43390, get(s2_43345, NM(2250), SITE(53735)), undefined);
}
// function 165205
Value w5720(const Call& c) { (void)c;   const Value w_43749 = c.fn->held_()[0]; const Value k_43746 = c.fn->held_()[1];  Value p2_43766 = c[0]; 
return ({ const Value t84815 = p2_43766; ({ const Value t84816[] = {Value(0.0), Value(0.0), Value((num(w_43749) / num(k_43746))), Value(0.14), TX(4038)}; invoke(t84815, NM(158), SITE(54235), t84816, uint32_t(5)); }); });
}
// function 165536
Value w5764(const Call& c) { (void)c;     Value p3_43883 = c[0]; 
(void)({ const Value t85164 = p3_43883; ({ const Value t85165[] = {Value(0.0), Value(0.08), Value(0.08), TX(4141), TX(4114), Value(0.005)}; invoke(t85164, NM(143), SITE(54390), t85165, uint32_t(6)); }); });
(void)({ const Value t85166 = p3_43883; ({ const Value t85167[] = {Value(0.0), Value(0.2), Value(0.055), TX(4141), TX(4114), Value(0.005)}; invoke(t85166, NM(143), SITE(54391), t85167, uint32_t(6)); }); });
(void)({ const Value t85168 = p3_43883; ({ const Value t85169[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(4055), Value(0.0)}; invoke(t85168, NM(158), SITE(54392), t85169, uint32_t(6)); }); });
(void)({ const Value t85170 = p3_43883; ({ const Value t85171[] = {Value(0.02), Value(0.2), Value(function(w5765, "", 1, {}, 2)), Value((-1.5))}; invoke(t85170, NM(458), SITE(54393), t85171, uint32_t(4)); }); });
return undefined;
}
// at 165825
Value w5787(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43954 = num(c.fn->held_()[0]); const Value clear2_43955 = c.fn->held_()[1]; const Value G17_43952 = c.fn->held_()[2]; const Value d_43953 = c.fn->held_()[3]; const Value mx_43957 = c.fn->held_()[4];  Value t_43958 = c[0]; 
Value y_43959 = ({ const Value t85278[] = {Value(y02_43954), clear2_43955, ({ const Value t85279[] = {t_43958, Value(0.25), Value(2.7)}; call(G.S17_5406, undefined, t85279, uint32_t(3)); })}; call(G.mix22_5402, undefined, t85278, uint32_t(3)); }); Value x_43960 = ({ Value t85282 = get(G17_43952, NM(1996), SITE(54474)); add(t85282, Value(({ double t85281 = (num(d_43953) * 1.0); (t85281 * num(({ const Value t85280[] = {t_43958, Value(3.0), Value(4.4)}; call(G.S17_5406, undefined, t85280, uint32_t(3)); }))); }))); }); double pull2_43961 = (truthy(({ const Value t85283[] = {t_43958, Value(0.25), Value(2.7)}; call(G.on4_5407, undefined, t85283, uint32_t(3)); })) ? 1.0 : 0.0); double sw_43962 = (less(t_43958, Value(3.0), 1) ? ({ double t85284 = (0.04 * std::sin(((num(t_43958) - 3.0) * 5.0))); (t85284 * std::exp(((-(num(t_43958) - 3.0)) * 0.7))); }) : 0.0); Value m3_43963 = ({ Value t85285 = listed({listed({Value(0.0), mx_43957, TX(4152)}), listed({Value(2.9), mx_43957, TX(4152)}), listed({Value(4.4), add(mx_43957, Value((num(d_43953) * 0.35))), TX(1086)})}); f5679(t_43958, TX(2957), t85285, made(SHAPE(231), {Value((-num(d_43953)))})); });
if (less(t_43958, Value(2.8), 0)) {
(void)({ const Value t85286[] = {m3_43963, Value((({ double t85287 = (num(get(G17_43952, NM(1996), SITE(54475))) * num(d_43953)); Jmax(t85287, ((num(mx_43957) * num(d_43953)) - 0.55)); }) * num(d_43953))), t_43958}; call(G.haul3_5459, undefined, t85286, uint32_t(3)); });
}
if (truthy(({ const Value t85288[] = {t_43958, Value(2.9), Value(4.4)}; call(G.on4_5407, undefined, t85288, uint32_t(3)); }))) {
{
(void)({ const double t85289 = (-num(d_43953)); set(m3_43963, NM(145), Value(t85289), SITE(54476)); t85289; });
(void)({ const double t85290 = (((-(num(get(m3_43963, NM(7), SITE(54477))) - num(mx_43957))) * num(d_43953)) / 0.42); set(m3_43963, NM(142), Value(t85290), SITE(54478)); t85290; });
(void)({ const double t85291 = 1.0; set(m3_43963, NM(673), Value(t85291), SITE(54479)); t85291; });
(void)({ const Value t85292 = made(SHAPE(119), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_43963, NM(794), t85292, SITE(54480)); t85292; });
}
}
return made(SHAPE(910), {made(SHAPE(911), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_43963}), listed({({ const Value t85293[] = {G17_43952, get(G17_43952, NM(141), SITE(54481)), y_43959, x_43960, get(G17_43952, NM(221), SITE(54482)), t_43958, Value(pull2_43961), made(SHAPE(912), {Value(sw_43962)}), d_43953}; call(G.slung_5458, undefined, t85293, uint32_t(9)); })}), (truthy(pull2_43961) ? listed({({ const Value t85294[] = {add(x_43960, Value((num(d_43953) * 0.1))), Value((({ double t85295 = (num(get(G17_43952, NM(1996), SITE(54483))) * num(d_43953)); Jmax(t85295, ((num(mx_43957) * num(d_43953)) - 0.55)); }) * num(d_43953))), t_43958}; call(G.handchain_5461, undefined, t85294, uint32_t(3)); })}) : Value(array()))});
}
// act3 165850
Value f5791(Value id_43989, Value c2_43990, Value ACTS3_43991) { Globals& G = *now_; 
Value G17_43992 = get(c2_43990, NM(452), SITE(54498));
if (truthy(get(G17_43992, NM(93), SITE(54499)))) {
return null;
}
if (!truthy(({ const Value t85330[] = {G17_43992}; call(G.fits_5422, undefined, t85330, uint32_t(1)); }))) {
return f5681(id_43989, c2_43990, ACTS3_43991);
}
Value up6_43993 = ({ const Value t85331[] = {G17_43992}; call(G.raised2_5455, undefined, t85331, uint32_t(1)); }); Value on__43994 = ({ Obj* t85332 = object(2); copyInto(t85332, c2_43990); t85332->put(NM(452), up6_43993); Value{t85332}; });
if ((equal(id_43989, TX(2800)) || equal(id_43989, TX(2801)))) {
return f5780(c2_43990, id_43989);
}
if ((equal(id_43989, TX(1441)) || equal(id_43989, TX(2814)))) {
return (truthy(get(G17_43992, NM(2245), SITE(54500))) ? ({ const Value t85333[] = {({ const Value t85334 = ACTS3_43991; const Value t85335 = element(t85334, id_43989); ({ const Value t85336[] = {({ Obj* t85337 = object(2); copyInto(t85337, c2_43990); t85337->put(NM(696), TX(2958)); Value{t85337}; })}; call(t85335, t85334, t85336, uint32_t(1)); }); })}; call(G.mine4_5456, undefined, t85333, uint32_t(1)); }) : ({ const Value t85338 = (equal(id_43989, TX(1441)) ? G.engine2_7449 : G.swap_7450); ({ const Value t85339[] = {c2_43990}; call(t85338, undefined, t85339, uint32_t(1)); }); }));
}
if (equal(id_43989, TX(4000))) {
{
Value a2_43995 = ({ const Value t85340[] = {({ const Value t85341 = ACTS3_43991; ({ const Value t85342[] = {({ Obj* t85343 = object(3); copyInto(t85343, c2_43990); t85343->put(NM(696), TX(2958)); t85343->put(NM(452), ({ Obj* t85344 = object(2); copyInto(t85344, G17_43992); t85344->put(NM(2257), ({ Value t85345 = get(G17_43992, NM(2257), SITE(54501)); add(t85345, Value(G.DECK3_5413)); })); Value{t85344}; })); Value{t85343}; })}; invoke(t85341, NM(2270), SITE(54502), t85342, uint32_t(1)); }); })}; call(G.mine4_5456, undefined, t85340, uint32_t(1)); });
return a2_43995;
}
}
if (equal(id_43989, TX(4001))) {
return ({ const Value t85346[] = {({ const Value t85347 = ACTS3_43991; ({ const Value t85348[] = {({ Obj* t85349 = object(2); copyInto(t85349, c2_43990); t85349->put(NM(696), TX(2958)); Value{t85349}; })}; invoke(t85347, NM(603), SITE(54503), t85348, uint32_t(1)); }); })}; call(G.mine4_5456, undefined, t85346, uint32_t(1)); });
}
if ((equal(id_43989, TX(3165)) || equal(id_43989, TX(4155)))) {
return ({ const Value t85350[] = {({ const Value t85351 = ACTS3_43991; const Value t85352 = element(t85351, id_43989); ({ const Value t85353[] = {({ Obj* t85354 = object(3); copyInto(t85354, c2_43990); t85354->put(NM(696), TX(2958)); t85354->put(NM(664), Value(0.6)); Value{t85354}; })}; call(t85352, t85351, t85353, uint32_t(1)); }); }), made(SHAPE(919), {Value(0.5)})}; call(G.mine4_5456, undefined, t85350, uint32_t(2)); });
}
if (equal(id_43989, TX(788))) {
{
double h4_43996 = 0.45; Value a2_43997 = ({ const Value t85355 = ACTS3_43991; ({ const Value t85356[] = {({ Obj* t85357 = object(2); copyInto(t85357, c2_43990); t85357->put(NM(452), ({ Obj* t85358 = object(2); copyInto(t85358, G17_43992); t85358->put(NM(713), add(get(G17_43992, NM(713), SITE(54504)), Value(h4_43996))); Value{t85358}; })); Value{t85357}; })}; invoke(t85355, NM(817), SITE(54505), t85356, uint32_t(1)); }); });
return ({ Obj* t85359 = object(2); copyInto(t85359, a2_43997); t85359->put(NM(54), Value(function(w5792, "at", 1, {a2_43997, Value(h4_43996)}, 2))); Value{t85359}; });
}
}
return (truthy(element(ACTS3_43991, id_43989)) ? ({ const Value t85360 = ACTS3_43991; const Value t85361 = element(t85360, id_43989); ({ const Value t85362[] = {on__43994}; call(t85361, t85360, t85362, uint32_t(1)); }); }) : null);
}
Value w5791(const Call& c) { (void)c;  return Value(f5791(c[0], c[1], c[2])); }
// function 166194
Value w5809(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0]; const Value D10_44030 = c.fn->held_()[1];  Value p2_44084 = c[0]; 
(void)({ const Value t85608 = p2_44084; ({ const Value t85609[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t85610[] = {get(D10_44030, NM(611), SITE(54668))}; call(dim15_44032, undefined, t85610, uint32_t(1)); })}; invoke(t85608, NM(158), SITE(54669), t85609, uint32_t(5)); }); });
(void)({ const Value t85611 = p2_44084; ({ const Value t85612[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t85613[] = {get(D10_44030, NM(611), SITE(54670))}; call(dim15_44032, undefined, t85613, uint32_t(1)); })}; invoke(t85611, NM(158), SITE(54671), t85612, uint32_t(5)); }); });
return undefined;
}
// function 166372
Value w5834(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p3_44143 = c[0]; 
return ({ const Value t85946[] = {p3_44143, Value(0.16), ({ const Value t85947[] = {TX(4114)}; call(dim15_44032, undefined, t85947, uint32_t(1)); })}; call(G.spanner_1798, undefined, t85946, uint32_t(3)); });
}
// function 166970
Value w5856(const Call& c) { (void)c;   const Value s2_44181 = c.fn->held_()[0];  Value p3_44238 = c[0]; 
(void)({ Value t86264 = ({ const Value t86263 = get(s2_44181, NM(2250), SITE(54983)); !t86263.none() ? t86263 : Value(0.0); }); f5577(p3_44238, t86264, made(SHAPE(925), {get(s2_44181, NM(2299), SITE(54984))})); });
return undefined;
}
// blanket 167646
Value f5921(Value p_44389, Value w_44390, Value h4_44391, Value u_44392, double x_44393, double y_44394, Value t_44395) { Globals& G = *now_; 
Value P15_44396 = listed({listed({Value(((-num(w_44390)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_44390)) - 0.06)), Value((num(h4_44391) * 0.5))}), listed({Value(((-num(w_44390)) + 0.02)), Value((num(h4_44391) * 0.9))}), listed({Value(((-num(w_44390)) * 0.45)), add(h4_44391, Value(0.015))}), listed({Value(0.0), add(h4_44391, Value(0.03))}), listed({Value((num(w_44390) * 0.5)), add(h4_44391, Value(0.01))}), listed({Value((num(w_44390) - 0.02)), Value((num(h4_44391) * 0.88))}), listed({add(w_44390, Value(0.07)), Value((num(h4_44391) * 0.45))}), listed({add(w_44390, Value(0.12)), Value(0.02)}), listed({Value((num(w_44390) * 0.6)), Value(0.05)}), listed({Value((num(w_44390) * 0.2)), Value(0.0)}), listed({Value(((-num(w_44390)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_44390)) * 0.7)), Value(0.01)})}); Value n3_44397 = lengthOf(P15_44396, SITE(55224)); Value Q6_44398 = ({ const Value t86716 = P15_44396; ({ const Value t86717[] = {Value(function(w5922, "", 2, {u_44392, n3_44397, Value(x_44393), t_44395, Value(y_44394)}, 2))}; invoke(t86716, NM(16), SITE(55225), t86717, uint32_t(1)); }); });
(void)({ const Value t86718 = p_44389; ({ const Value t86719[] = {Q6_44398, TX(4427), G.INK14_5542, Value(0.012)}; invoke(t86718, NM(254), SITE(55226), t86719, uint32_t(4)); }); });
if (less(u_44392, Value(0.5), 0)) {
{
(void)({ const Value t86720 = get(p_44389, NM(7), SITE(55227)); invoke(t86720, NM(35), SITE(55228), nullptr, uint32_t(0)); });
(void)({ const Value t86721 = get(p_44389, NM(7), SITE(55229)); const Value t86723 = get(t86721, NM(30), SITE(55230)); const double t86724 = (num(t86723) * (1.0 - (num(u_44392) * 2.0))); set(t86721, NM(30), Value(t86724), SITE(55231)); t86724; });
for (Walk t86725(listed({listed({Value(1.0), Value(7.0), TX(4428)}), listed({Value(0.0), Value(8.0), TX(4138)})})); t86725.next();) { const Value t86726 = listOf(t86725.now()); Value i_44405 = element(t86726, 0.0); Value j_44406 = element(t86726, 1.0); Value c2_44407 = element(t86726, 2.0);
(void)({ const Value t86727 = p_44389; ({ const Value t86728[] = {listed({element(Q6_44398, i_44405), ({ const Value t86729 = element(Q6_44398, (equal(i_44405, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t86730[] = {Value(function(w5923, "", 2, {Q6_44398, i_44405, j_44406}, 2))}; invoke(t86729, NM(16), SITE(55232), t86730, uint32_t(1)); }); }), element(Q6_44398, j_44406)}), c2_44407, Value(0.03)}; invoke(t86727, NM(204), SITE(55233), t86728, uint32_t(3)); }); });
}
for (Walk t86731(listed({Value(3.0), Value(5.0)})); t86731.next();) { Value i_44410 = t86731.now();
(void)({ const Value t86732 = p_44389; ({ const Value t86733[] = {listed({element(Q6_44398, i_44410), listed({Value((num(element(element(Q6_44398, i_44410), 0.0)) * 1.1)), Value((num(element(element(Q6_44398, i_44410), 1.0)) * 0.35))})}), TX(4429), Value(0.02)}; invoke(t86732, NM(204), SITE(55234), t86733, uint32_t(3)); }); });
}
(void)({ const Value t86734 = p_44389; ({ const Value t86735[] = {TX(4430), Value(0.0), Value((num(h4_44391) * 0.3)), Value(0.085), TX(4428), TX(11), Value(600.0)}; invoke(t86734, NM(153), SITE(55235), t86735, uint32_t(7)); }); });
(void)({ const Value t86736 = get(p_44389, NM(7), SITE(55236)); invoke(t86736, NM(40), SITE(55237), nullptr, uint32_t(0)); });
}
}
{ double i_44411 = 0.0;
for (; (i_44411 < 6.0); (i_44411 = (i_44411 + 1.0))) {
(void)({ const Value t86738 = p_44389; ({ const Value t86739[] = {listed({listed({Value(({ double t86740 = (num(element(element(Q6_44398, 8.0), 0.0)) - 0.02); (t86740 - (i_44411 * 0.03)); })), element(element(Q6_44398, 8.0), 1.0)}), listed({Value(({ double t86741 = (num(element(element(Q6_44398, 8.0), 0.0)) - 0.02); (t86741 - (i_44411 * 0.03)); })), Value((num(element(element(Q6_44398, 8.0), 1.0)) - 0.03))})}), TX(4428), Value(0.008)}; invoke(t86738, NM(204), SITE(55238), t86739, uint32_t(3)); }); });
} }
return undefined;
}
// fx 168377
Value w5992(const Call& c) { Globals& G = *now_; (void)c;   const Value d_44591 = c.fn->held_()[0]; const Value G17_44593 = c.fn->held_()[1]; const Value t_44599 = c.fn->held_()[2];  Value x_44602 = c[0]; Value V5_44603 = c[1]; 
if (equal(get(d_44591, NM(164), SITE(55519)), TX(2655))) {
(void)({ const Value t87213[] = {x_44602, V5_44603, G17_44593, t_44599, Value(0.5)}; call(G.fumes2_5576, undefined, t87213, uint32_t(5)); });
}
return undefined;
}
// mostly 168591
Value f6073(Value c2_44834, Value d_44835) { 
const Value t87583 = c2_44834; needObject(t87583); Value P15_44836 = get(t87583, NM(794), SITE(55784)); Value G17_44837 = get(t87583, NM(452), SITE(55785)); bool v_44838 = !equal(get(d_44835, NM(164), SITE(55786)), TX(1615)); Value X_44839 = add(get(P15_44836, NM(158), SITE(55787)), Value(0.15)); double len2_44840 = 11.2;
return made(SHAPE(929), {Value(len2_44840), (v_44838 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w6074, "view", 1, {Value(v_44838), X_44839}, 2)), ({ Arr* t87584 = array(3); t87584->push(listed({Value(0.4), TX(2848), TX(4506)})); spread(t87584, (v_44838 ? listed({listed({Value(4.5), TX(2848), TX(4507)})}) : Value(array()))); t87584->push(listed({Value((v_44838 ? 8.0 : 5.0)), TX(2867), TX(4508)})); Value{t87584}; }), listed({listed({Value(3.6), TX(1283), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(1283), Value(2.0), Value(0.6)})}), Value(function(w6075, "at", 1, {X_44839, Value(v_44838), d_44835, G17_44837}, 0))});
}
// function 168659
Value w6092(const Call& c) { (void)c;   const Value c2_44883 = c.fn->held_()[0];  Value q2_44888 = c[0]; 
return Value(({ Value t87770 = get(q2_44888, NM(50), SITE(55891)); equal(t87770, ({ Value t87768; t87768 = ({ const Value t87769 = c2_44883; if (t87769.none()) goto L87767; get(t87769, NM(50), SITE(55892)); }); L87767: t87768; })); }));
}
// function 170275
Value w6235(const Call& c) { (void)c;   const Value st4_45509 = c.fn->held_()[0]; const Value q2_45511 = c.fn->held_()[1]; const Value id_45510 = c.fn->held_()[2];   
return ({ const bool t88805 = equal(get(st4_45509, NM(2117), SITE(56508)), q2_45511); !t88805 ? Value(t88805) : f6234(0.0, id_45510, st4_45509, q2_45511); });
}
// function 171798
Value w6269(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45673 = c.fn->held_()[0]; const Value d_45671 = c.fn->held_()[1];  Value p_45698 = c[0]; 
return ({ const Value t89173[] = {p_45698, G17_45673, get(d_45671, NM(265), SITE(56825))}; call(G.floor8_5691, undefined, t89173, uint32_t(3)); });
}
// function 171798
Value w6270(const Call& c) { (void)c;   const Value g_45691 = c.fn->held_()[0]; const Value G17_45673 = c.fn->held_()[1]; const Value d_45671 = c.fn->held_()[2]; const Value t_45690 = c.fn->held_()[3];  Value p_45699 = c[0]; 
return ({ const Value t89174 = p_45699; ({ const Value t89175[] = {g_45691, Value(0.0), Value(function(w6271, "", 1, {G17_45673, d_45671, t_45690}, 2))}; invoke(t89174, NM(458), SITE(56826), t89175, uint32_t(3)); }); });
}
// function 171949
Value w6315(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_45834 = c.fn->held_()[0]; const Value d_45833 = c.fn->held_()[1]; const Value t_45844 = c.fn->held_()[2]; const double A3_45839 = num(c.fn->held_()[3]);  Value p_45850 = c[0]; 
return ({ const Value t89368[] = {p_45850, get(P15_45834, NM(160), SITE(56966)), Value(1.3), d_45833, ({ const Value t89369[] = {t_45844, Value((A3_45839 + 0.3)), Value((A3_45839 + 1.7))}; call(G.S35_5713, undefined, t89369, uint32_t(3)); })}; call(G.ring5_5723, undefined, t89368, uint32_t(5)); });
}
// function 177685
Value w6360(const Call& c) { (void)c;     Value p2_46063 = c[0]; 
(void)({ const Value t89902 = p2_46063; ({ const Value t89903[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t89902, NM(341), SITE(57392), t89903, uint32_t(4)); }); });
(void)({ const Value t89904 = p2_46063; ({ const Value t89905[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1084), {Value(1.0), Value(1.0), Value(false)})}; invoke(t89904, NM(1072), SITE(57393), t89905, uint32_t(5)); }); });
return undefined;
}
// howFar 179880
Value f6368() { Globals& G = *now_; 
if (!truthy(get(G.S36_6039, NM(1847), SITE(57419)))) {
(void)({ Value t89964 = G.S36_6039; ({ const Value t89963 = ((equal(get(G.S36_6039, NM(1158), SITE(57422)), TX(39)) && !looseEqual(({ Value t89961; t89961 = ({ const Value t89962 = G.place8_6042; if (t89962.none()) goto L89960; get(t89962, NM(322), SITE(57423)); }); L89960: t89961; }), null)) ? get(G.place8_6042, NM(322), SITE(57420)) : get(G.S36_6039, NM(363), SITE(57421))); set(t89964, NM(1374), t89963, SITE(57424)); t89963; }); });
}
return undefined;
}
// chip 339
Value w6515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_46492 = c[0]; 
Value F7_46493 = (truthy(({ const Value t92228 = on13_46492; !truthy(t92228) ? t92228 : get(self, NM(4), SITE(59950)); })) ? call(G.chip_44, undefined, nullptr, uint32_t(0)) : null); Value has10_46494 = (equal(({ Value t92230; t92230 = ({ const Value t92231 = get(G.CHIP_43, NM(312), SITE(59952)); if (t92231.none()) goto L92229; get(t92231, NM(2267), SITE(59953)); }); L92229: t92230; }), self) ? get(G.CHIP_43, NM(312), SITE(59951)) : null);
if (equal(F7_46493, has10_46494)) {
return undefined;
}
if (truthy(has10_46494)) {
{
(void)({ const Value t92232 = get(has10_46494, NM(792), SITE(59954)); ({ const Value t92233[] = {get(self, NM(125), SITE(59955))}; invoke(t92232, NM(2531), SITE(59956), t92233, uint32_t(1)); }); });
(void)({ const Value t92234 = get(self, NM(954), SITE(59957)); ({ const Value t92235[] = {get(has10_46494, NM(792), SITE(59958))}; invoke(t92234, NM(2532), SITE(59959), t92235, uint32_t(1)); }); });
(void)({ const Value t92236 = get(self, NM(125), SITE(59960)); set(self, NM(350), t92236, SITE(59961)); t92236; });
(void)({ const Value t92239 = ({ const Value t92237 = get(self, NM(350), SITE(59962)); ({ const Value t92238[] = {TX(20), get(self, NM(942), SITE(59963))}; invoke(t92237, NM(43), SITE(59964), t92238, uint32_t(2)); }); }); set(self, NM(7), t92239, SITE(59965)); t92239; });
(void)({ const Value t92240 = null; set(has10_46494, NM(2267), t92240, SITE(59966)); t92240; });
(void)({ Value t92243 = get(has10_46494, NM(792), SITE(59969)); ({ const double t92242 = ({ const double t92241 = 1.0; set(get(has10_46494, NM(792), SITE(59967)), NM(42), Value(t92241), SITE(59968)); t92241; }); set(t92243, NM(29), Value(t92242), SITE(59970)); t92242; }); });
(void)({ const Value t92244 = null; set(self, NM(125), t92244, SITE(59971)); t92244; });
(void)({ const bool t92245 = true; set(self, NM(2430), Value(t92245), SITE(59972)); t92245; });
return undefined;
}
}
if (truthy(get(F7_46493, NM(2267), SITE(59973)))) {
(void)({ const Value t92246 = get(F7_46493, NM(2267), SITE(59974)); ({ const Value t92247[] = {Value(false)}; invoke(t92246, NM(2482), SITE(59975), t92247, uint32_t(1)); }); });
}
Value o_46495 = ({ const Value t92248 = get(self, NM(350), SITE(59976)); set(self, NM(125), t92248, SITE(59977)); t92248; }); Value c2_46496 = get(F7_46493, NM(792), SITE(59978));
for (Walk t92249(({ Arr* t92250 = array(1); spread(t92250, get(c2_46496, NM(2533), SITE(59979))); Value{t92250}; })); t92249.next();) { Value a2_46497 = t92249.now();
if (!truthy(({ const Value t92251 = listed({TX(5116), TX(5117)}); ({ const Value t92252[] = {get(a2_46497, NM(65), SITE(59980))}; invoke(t92251, NM(306), SITE(59981), t92252, uint32_t(1)); }); }))) {
(void)({ const Value t92253 = c2_46496; ({ const Value t92254[] = {get(a2_46497, NM(65), SITE(59982))}; invoke(t92253, NM(2534), SITE(59983), t92254, uint32_t(1)); }); });
}
}
for (Walk t92255(get(o_46495, NM(2533), SITE(59984))); t92255.next();) { Value a2_46498 = t92255.now();
if (!truthy(({ const Value t92256 = listed({TX(5116), TX(5117)}); ({ const Value t92257[] = {get(a2_46498, NM(65), SITE(59985))}; invoke(t92256, NM(306), SITE(59986), t92257, uint32_t(1)); }); }))) {
(void)({ const Value t92258 = c2_46496; ({ const Value t92259[] = {get(a2_46498, NM(65), SITE(59987)), get(a2_46498, NM(527), SITE(59988))}; invoke(t92258, NM(81), SITE(59989), t92259, uint32_t(2)); }); });
}
}
(void)({ const Value t92260 = self; set(F7_46493, NM(2267), t92260, SITE(59990)); t92260; });
(void)({ const Value t92261 = c2_46496; set(self, NM(350), t92261, SITE(59991)); t92261; });
(void)({ const Value t92262 = get(F7_46493, NM(1316), SITE(59992)); set(self, NM(7), t92262, SITE(59993)); t92262; });
(void)({ const Value t92263 = o_46495; ({ const Value t92264[] = {c2_46496}; invoke(t92263, NM(2531), SITE(59994), t92264, uint32_t(1)); }); });
(void)({ const double t92266 = ({ const double t92265 = 1.0; set(o_46495, NM(42), Value(t92265), SITE(59995)); t92265; }); set(o_46495, NM(29), Value(t92266), SITE(59996)); t92266; });
(void)({ const Value t92267 = get(self, NM(954), SITE(59997)); ({ const Value t92268[] = {c2_46496}; invoke(t92267, NM(2530), SITE(59998), t92268, uint32_t(1)); }); });
(void)({ const bool t92269 = true; set(self, NM(2430), Value(t92269), SITE(59999)); t92269; });
return undefined;
}
// peaks 441
Value w6521(const Call& c) { (void)c;     Value d_46516 = c[0]; 
return ({ const Value t92327 = listed({Value(0.0), Value(1.0)}); ({ const Value t92328[] = {Value(function(w6522, "", 1, {d_46516}, 2))}; invoke(t92327, NM(16), SITE(60079), t92328, uint32_t(1)); }); });
}
// function 540
Value w6542(const Call& c) { (void)c;     Value a2_46582 = c[0]; Value i_46583 = c[1]; 
return add(a2_46582, Value((truthy(get(i_46583, NM(146), SITE(60199))) ? 0.72 : 1.0)));
}
// function 732
Value w6571(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46667 = c.fn->held_()[0]; const Value calm2_46668 = c.fn->held_()[1];  Value c2_46676 = c[0]; 
return ({ const Value t92675[] = {c2_46676, t_46667, calm2_46668}; call(G.value_98, undefined, t92675, uint32_t(3)); });
}
// value 873
Value w6591(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46774 = c[0]; Value t_46775 = c[1]; Value calm2_46776 = c[2]; 
const Value t92869 = listOf(c2_46774); Value k_46777 = element(t92869, 0.0); Value name_46778 = element(t92869, 1.0); Value unit3_46779 = element(t92869, 2.0); Value dec_46780 = element(t92869, 3.0); Value top3_46781 = element(t92869, 4.0); Value t92870 = element(t92869, 5.0); if (t92870.undef()) t92870 = Value(0.0); Value warn_46782 = t92870; Value t92871 = element(t92869, 6.0); if (t92871.undef()) t92871 = Value(0.0); Value alarm_46783 = t92871; Value t92872 = element(t92869, 7.0); if (t92872.undef()) t92872 = Value(0.0); Value low__46784 = t92872; Value t92873 = element(t92869, 8.0); if (t92873.undef()) t92873 = Value(1.0); Value mul_46785 = t92873; Value t92874 = element(t92869, 9.0); if (t92874.undef()) t92874 = Value(0.0); Value plus2_46786 = t92874; Value v_46787 = add(Value((num(({ const Value t92875 = element(t_46775, k_46777); !t92875.none() ? t92875 : Value(0.0); })) * num(mul_46785))), plus2_46786); Value q2_46788 = ({ const Value t92876[] = {k_46777, v_46787, warn_46782, alarm_46783}; call(G.worry_111, undefined, t92876, uint32_t(4)); }); Value a2_46789 = ({ const Value t92877[] = {top3_46781, dec_46780}; call(G.fix_32, undefined, t92877, uint32_t(2)); }); Value b_46790 = ({ const Value t92878[] = {low__46784, dec_46780}; call(G.fix_32, undefined, t92878, uint32_t(2)); });
return listed({name_46778, ({ const Value t92879[] = {({ const Value t92880 = calm2_46776; ({ const Value t92881[] = {k_46777, v_46787, Value((num(top3_46781) - num(low__46784))), dec_46780}; invoke(t92880, NM(54), SITE(60523), t92881, uint32_t(4)); }); }), dec_46780}; call(G.fix_32, undefined, t92879, uint32_t(2)); }), unit3_46779, ((equal(k_46777, TX(5148)) && less(element(t_46775, k_46777), Value(0.7), 0)) ? get(G.C_30, NM(24), SITE(60524)) : (equal(q2_46788, get(G.C_30, NM(572), SITE(60526))) ? get(G.C_30, NM(39), SITE(60525)) : q2_46788)), (({ Value t92882 = lengthOf(b_46790, SITE(60527)); less(t92882, lengthOf(a2_46789, SITE(60528)), 1); }) ? b_46790 : a2_46789)});
}
// berth 881
Value w6595(const Call& c) { Globals& G = *now_; (void)c;     Value w_46793 = c[0]; 
return ((!truthy(get(G.low_63, NM(2429), SITE(60545))) || !truthy(call(G.there_64, undefined, nullptr, uint32_t(0)))) ? ({ const Value t92895[] = {w_46793}; call(G.flanks_102, undefined, t92895, uint32_t(1)); }) : (truthy(call(G.eights_100, undefined, nullptr, uint32_t(0))) ? listed({Value((G.COL_99 + 3.0)), Value((({ double t92896 = (num(w_46793) - num(call(G.eights_100, undefined, nullptr, uint32_t(0)))); (t92896 + G.COL_99); }) + 3.0))}) : (truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t92897 = !truthy(get(G.EYE_105, NM(1847), SITE(60543))); !t92897 ? Value(t92897) : get(G.HUD_66, NM(249), SITE(60544)); })) ? listed({Value(6.0), Value(((2.0 * num(call(G.slim_72, undefined, nullptr, uint32_t(0)))) + 34.0))}) : listed({add(call(G.slim_72, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_105, NM(1847), SITE(60542))) ? Value(14.0) : add(call(G.slim_72, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t92898[] = {Value((num(w_46793) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t92898, uint32_t(3)); }), Value(0.0)}))));
}
// function 1322
Value w6661(const Call& c) { (void)c;     Value d_47114 = c[0]; 
return get(d_47114, NM(1), SITE(61215));
}
// Y 1404
double f6677(Value r_47184, Value h4_47171, double foot8_47173, Value red_47174) { 
return ({ double t93721 = (num(h4_47171) - foot8_47173); (t93721 - ({ double t93720 = (num(r_47184) / (num(red_47174) * 1.08)); (t93720 * ((num(h4_47171) - foot8_47173) - 6.0)); })); });
}
// back 2294
Value w6750(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_47669 = c[0]; Value S37_47670 = c[1]; Value D10_47671 = c[2]; 
Value W9_47672 = TX(5558); Value st4_47673 = made(SHAPE(1188), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t94957 = p_47669; ({ const Value t94958[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t94959 = p_47669; ({ const Value t94960[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5559), TX(5560), TX(565)}; invoke(t94959, NM(618), SITE(62059), t94960, uint32_t(7)); }); }), TX(5280), Value(1.4)}; invoke(t94957, NM(307), SITE(62060), t94958, uint32_t(5)); }); });
(void)({ const Value t94961 = p_47669; ({ const Value t94962[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5561), TX(5253), Value(1.2)}; invoke(t94961, NM(307), SITE(62061), t94962, uint32_t(5)); }); });
for (Walk t94963(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t94963.next();) { const Value t94964 = listOf(t94963.now()); Value X_47674 = element(t94964, 0.0); Value y_47675 = element(t94964, 1.0); Value r_47676 = element(t94964, 2.0);
{
(void)({ const Value t94965 = p_47669; ({ const Value t94966[] = {X_47674, y_47675, add(r_47676, Value(2.0)), TX(5253)}; invoke(t94965, NM(262), SITE(62062), t94966, uint32_t(4)); }); });
(void)({ const Value t94967 = p_47669; ({ const Value t94968[] = {X_47674, y_47675, r_47676, TX(5562), TX(5563)}; invoke(t94967, NM(838), SITE(62063), t94968, uint32_t(5)); }); });
(void)({ const Value t94969 = p_47669; ({ const Value t94970[] = {X_47674, y_47675, Value((num(r_47676) - 0.6)), Value(0.8), TX(5564)}; invoke(t94969, NM(48), SITE(62064), t94970, uint32_t(5)); }); });
}
}
(void)({ const Value t94971 = p_47669; ({ const Value t94972[] = {S37_47670, Value(58.0), made(SHAPE(1162), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_47672, W9_47672, W9_47672}), TX(5294)})}; invoke(t94971, NM(2583), SITE(62065), t94972, uint32_t(3)); }); });
(void)({ const Value t94973 = p_47669; ({ const Value t94974[] = {S37_47670, get(S37_47670, NM(24), SITE(62066)), get(S37_47670, NM(251), SITE(62067)), Value(57.0), Value(3.2), TX(5565)}; invoke(t94973, NM(1047), SITE(62068), t94974, uint32_t(6)); }); });
(void)({ const Value t94975 = p_47669; ({ const Value t94976[] = {S37_47670, Value(41.0), Value(13.0), W9_47672, made(SHAPE(1163), {st4_47673, TX(5566)})}; invoke(t94975, NM(2584), SITE(62069), t94976, uint32_t(5)); }); });
(void)({ const Value t94977 = p_47669; ({ const Value t94978[] = {add(add(TX(5270), get(S37_47670, NM(2585), SITE(62070))), TX(2747)), Value((-98.0)), Value(42.0), Value(6.6), W9_47672, made(SHAPE(1166), {Value(46.0)})}; invoke(t94977, NM(109), SITE(62071), t94978, uint32_t(6)); }); });
(void)({ const Value t94979[] = {p_47669, Value(28.0), Value(2.0), Value(58.0), f6681(D10_47671, TOP13_47214, bodyOf3_47204), made(SHAPE(1189), {Value((-126.0)), Value(126.0), Value(8.4), st4_47673, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_47222, undefined, t94979, uint32_t(6)); });
(void)({ const Value t94980 = p_47669; ({ const Value t94981[] = {get(U2_47203, NM(146), SITE(62072)), Value(28.0), Value((-17.0)), Value(6.6), W9_47672}; invoke(t94980, NM(109), SITE(62073), t94981, uint32_t(5)); }); });
for (Walk t94982(get(self, NM(1191), SITE(62074))); t94982.next();) { const Value t94983 = listOf(t94982.now()); Value X_47677 = element(t94983, 0.0); Value y_47678 = element(t94983, 1.0); Value n3_47679 = element(t94983, 2.0); Value l_47680 = element(t94983, 3.0); Value r_47681 = element(t94983, 4.0);
{
(void)({ const Value t94984 = p_47669; ({ const Value t94985[] = {X_47677, y_47678, Value(32.0), TX(5253)}; invoke(t94984, NM(262), SITE(62075), t94985, uint32_t(4)); }); });
(void)({ const Value t94986 = p_47669; ({ const Value t94987[] = {X_47677, y_47678, Value(30.4), TX(5562), TX(5563)}; invoke(t94986, NM(838), SITE(62076), t94987, uint32_t(5)); }); });
{ double k_47682 = 0.0;
for (; (k_47682 <= 4.0); (k_47682 = (k_47682 + 1.0))) {
{
Value w_47683 = ({ const Value t94989[] = {Value(((-60.0) + (k_47682 * 30.0)))}; call(clk2_47192, undefined, t94989, uint32_t(1)); }); double c2_47684 = std::cos(num(w_47683)); double s2_47685 = std::sin(num(w_47683)); bool hot3_47686 = (equal(n3_47679, TX(5227)) ? (k_47682 == 4.0) : (k_47682 == 0.0));
(void)({ const Value t94990 = p_47669; ({ const Value t94991[] = {(hot3_47686 ? TX(5294) : W9_47672), Value((truthy(Jmod(k_47682, 2.0)) ? 1.1 : 2.2)), add(X_47677, Value((c2_47684 * 27.0))), add(add(y_47678, Value(4.0)), Value((s2_47685 * 27.0))), add(X_47677, Value((c2_47684 * 20.0))), add(add(y_47678, Value(4.0)), Value((s2_47685 * 20.0)))}; invoke(t94990, NM(49), SITE(62077), t94991, uint32_t(6)); }); });
}
} }
(void)({ const Value t94992 = p_47669; ({ const Value t94993[] = {l_47680, Value((num(X_47677) - 20.0)), add(y_47678, Value(12.0)), Value(7.0), W9_47672, st4_47673}; invoke(t94992, NM(2582), SITE(62078), t94993, uint32_t(6)); }); });
(void)({ const Value t94994 = p_47669; ({ const Value t94995[] = {r_47681, add(X_47677, Value(20.0)), add(y_47678, Value(12.0)), Value(7.0), W9_47672, st4_47673}; invoke(t94994, NM(2582), SITE(62079), t94995, uint32_t(6)); }); });
(void)({ const Value t94996 = p_47669; ({ const Value t94997[] = {n3_47679, X_47677, add(y_47678, Value(19.0)), Value(6.0), W9_47672, made(SHAPE(1166), {Value(28.0)})}; invoke(t94996, NM(109), SITE(62080), t94997, uint32_t(6)); }); });
}
}
return undefined;
}
// live 3290
Value w6836(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47198 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value oilP2_47195 = c.fn->held_()[2]; const Value clk2_47192 = c.fn->held_()[3]; const Value clamp54_47194 = c.fn->held_()[4]; const Value SANS3_47206 = c.fn->held_()[5]; const Value SOFT9_47210 = c.fn->held_()[6]; const Value TOP13_47214 = c.fn->held_()[7]; const Value bodyOf3_47204 = c.fn->held_()[8]; const Value U2_47203 = c.fn->held_()[9];  Value p_48306 = c[0]; Value S37_48307 = c[1]; Value D10_48308 = c[2]; Value v_48309 = c[3]; 
Value t_48310 = get(v_48309, NM(153), SITE(62950)); Value N8_48311 = TX(5805); Value hub2_48312 = TX(5279);
(void)({ const Value t96506 = listed({({ const Value t96503[] = {t_48310, D10_48308}; call(fuel2_47198, undefined, t96503, uint32_t(2)); }), ({ const Value t96504[] = {t_48310}; call(water5_47197, undefined, t96504, uint32_t(1)); }), ({ const Value t96505[] = {t_48310}; call(oilP2_47195, undefined, t96505, uint32_t(1)); })}); ({ const Value t96507[] = {Value(function(w6837, "", 2, {p_48306, clk2_47192, clamp54_47194, N8_48311, hub2_48312, self}, 2))}; invoke(t96506, NM(21), SITE(62951), t96507, uint32_t(1)); }); });
(void)({ const Value t96511 = listed({listed({TX(5569), ({ const Value t96509 = get(v_48309, NM(132), SITE(62952)); !truthy(t96509) ? t96509 : Value((!truthy(get(t_48310, NM(2391), SITE(62953))) || less(({ const Value t96508 = get(t_48310, NM(2541), SITE(62954)); truthy(t96508) ? t96508 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5293), ({ const Value t96510 = get(v_48309, NM(132), SITE(62955)); !truthy(t96510) ? t96510 : Value(!!truthy(get(t_48310, NM(2542), SITE(62956)))); })}), listed({TX(5569), Value(!!truthy(get(t_48310, NM(681), SITE(62957))))})}); ({ const Value t96512[] = {Value(function(w6838, "", 2, {p_48306}, 2))}; invoke(t96511, NM(21), SITE(62958), t96512, uint32_t(1)); }); });
(void)f6680(p_48306, get(v_48309, NM(1045), SITE(62959)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ const Value t96513 = p_48306; ({ const Value t96514[] = {get(v_48309, NM(38), SITE(62960)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t96515 = v_48309; ({ const Value t96516[] = {TX(5801), TX(5580)}; invoke(t96515, NM(269), SITE(62961), t96516, uint32_t(2)); }); }), ({ Obj* t96517 = object(2); copyInto(t96517, SANS3_47206); t96517->put(NM(2433), Value(14.0)); Value{t96517}; })}; invoke(t96513, NM(2582), SITE(62962), t96514, uint32_t(6)); }); });
for (Walk t96518(listed({listed({Value((-60.0)), ({ const Value t96520 = p_48306; ({ const Value t96521[] = {S37_48307, get(v_48309, NM(0), SITE(62963))}; invoke(t96520, NM(1425), SITE(62964), t96521, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t96522[] = {Value(((-140.0) + (280.0 * num(f6685(v_48309, f6681(D10_48308, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96522, uint32_t(1)); })})})); t96518.next();) { const Value t96519 = listOf(t96518.now()); Value X_48320 = element(t96519, 0.0); Value w_48321 = element(t96519, 1.0);
{
(void)({ const Value t96523 = p_48306; ({ const Value t96524[] = {X_48320, Value(8.0), w_48321, TX(5302), Value(50.0), Value(3.0), N8_48311, Value(15.0)}; invoke(t96523, NM(681), SITE(62965), t96524, uint32_t(8)); }); });
(void)({ const Value t96525 = p_48306; ({ const Value t96526[] = {X_48320, Value(8.0), Value(11.0), hub2_48312}; invoke(t96525, NM(262), SITE(62966), t96526, uint32_t(4)); }); });
(void)({ const Value t96527 = p_48306; ({ const Value t96528[] = {X_48320, Value(8.0), Value(11.0), Value(0.9), TX(5694)}; invoke(t96527, NM(48), SITE(62967), t96528, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3369
Value w6845(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_48361 = c[0]; Value S37_48362 = c[1]; Value D10_48363 = c[2]; 
Value W9_48364 = TX(5822); Value st4_48365 = made(SHAPE(1136), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t96624 = p_48361; ({ const Value t96625[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t96626 = p_48361; ({ const Value t96627[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5676), TX(5694), TX(5823)}; invoke(t96626, NM(618), SITE(63021), t96627, uint32_t(7)); }); }), TX(5732), Value(1.4)}; invoke(t96624, NM(307), SITE(63022), t96625, uint32_t(5)); }); });
(void)({ const Value t96628 = p_48361; ({ const Value t96629[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5263), TX(5253), Value(1.4)}; invoke(t96628, NM(113), SITE(63023), t96629, uint32_t(8)); }); });
(void)({ const Value t96630 = p_48361; ({ const Value t96631[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5255), TX(477)}; invoke(t96630, NM(113), SITE(63024), t96631, uint32_t(7)); }); });
for (Walk t96632(listed({Value((-106.0)), Value(106.0)})); t96632.next();) { Value x_48366 = t96632.now();
(void)({ const Value t96633 = p_48361; ({ const Value t96634[] = {TX(5824), Value(1.0), x_48366, Value((-74.0)), x_48366, Value(64.0)}; invoke(t96633, NM(49), SITE(63025), t96634, uint32_t(6)); }); });
}
(void)({ const Value t96635 = p_48361; ({ const Value t96636[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(708), TX(5615), Value(0.9)}; invoke(t96635, NM(113), SITE(63026), t96636, uint32_t(8)); }); });
(void)({ const Value t96637[] = {p_48361, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t96638 = get(get(D10_48363, NM(1072), SITE(63027)), NM(2381), SITE(63028)); truthy(t96638) ? t96638 : Value(0.0); }), Value(215.0), 1) ? f6681(D10_48363, TOP13_47214, bodyOf3_47204) : Value(220.0)), made(SHAPE(1200), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st4_48365, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_47222, undefined, t96637, uint32_t(6)); });
(void)({ const Value t96639 = p_48361; ({ const Value t96640[] = {get(U2_47203, NM(146), SITE(63029)), Value((-58.0)), Value(40.0), Value(7.4), W9_48364}; invoke(t96639, NM(109), SITE(63030), t96640, uint32_t(5)); }); });
(void)({ const Value t96641 = p_48361; ({ const Value t96642[] = {S37_48362, Value(52.0), made(SHAPE(1162), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_48364, W9_48364, W9_48364}), TX(5605)})}; invoke(t96641, NM(2583), SITE(63031), t96642, uint32_t(3)); }); });
(void)({ const Value t96643 = p_48361; ({ const Value t96644[] = {S37_48362, get(S37_48362, NM(24), SITE(63032)), get(S37_48362, NM(251), SITE(63033)), Value(50.5), Value(3.4), TX(5825)}; invoke(t96643, NM(1047), SITE(63034), t96644, uint32_t(6)); }); });
(void)({ const Value t96645 = p_48361; ({ const Value t96646[] = {S37_48362, Value(37.0), Value(9.4), W9_48364, made(SHAPE(1163), {st4_48365, TX(5826)})}; invoke(t96645, NM(2584), SITE(63035), t96646, uint32_t(5)); }); });
(void)({ const Value t96647 = p_48361; ({ const Value t96648[] = {add(TX(5364), get(S37_48362, NM(2585), SITE(63036))), Value(62.0), Value(40.0), Value(7.4), W9_48364}; invoke(t96647, NM(109), SITE(63037), t96648, uint32_t(5)); }); });
(void)({ const Value t96649 = get(self, NM(1191), SITE(63038)); ({ const Value t96650[] = {Value(function(w6846, "", 2, {clk2_47192, p_48361, W9_48364}, 2))}; invoke(t96649, NM(21), SITE(63039), t96650, uint32_t(1)); }); });
(void)({ const Value t96651 = p_48361; ({ const Value t96652[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4181)}; invoke(t96651, NM(113), SITE(63040), t96652, uint32_t(6)); }); });
(void)({ const Value t96653 = p_48361; ({ const Value t96654[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(5827)}; invoke(t96653, NM(245), SITE(63041), t96654, uint32_t(5)); }); });
return undefined;
}
// clamp2 4174
Value w6871(const Call& c) { (void)c;     Value x_48512 = c[0]; Value t96969 = c[1]; if (t96969.undef()) t96969 = Value(0.0); Value a2_48513 = t96969; Value t96970 = c[2]; if (t96970.undef()) t96970 = Value(1.0); Value b_48514 = t96970; 
return (less(x_48512, a2_48513, 0) ? a2_48513 : (less(x_48512, b_48514, 1) ? b_48514 : x_48512));
}
// oilt 4236
Value w6878(const Call& c) { (void)c;     Value p_48549 = c[0]; Value x_48550 = c[1]; Value y_48551 = c[2]; Value h4_48552 = c[3]; Value c2_48553 = c[4]; Value w_48554 = c[5]; 
double q2_48555 = (num(h4_48552) / 2.0); double X_48556 = (num(x_48550) - (q2_48555 * 0.5));
(void)({ const Value t97012 = p_48549; ({ const Value t97013[] = {c2_48553, w_48554, Value(X_48556), Value((num(y_48551) - q2_48555)), Value(X_48556), add(y_48551, Value((q2_48555 * 0.4)))}; invoke(t97012, NM(49), SITE(63250), t97013, uint32_t(6)); }); });
(void)({ const Value t97014 = p_48549; ({ const Value t97015[] = {c2_48553, w_48554, Value(X_48556), Value((num(y_48551) - (q2_48555 * 0.8))), Value((X_48556 + (q2_48555 * 0.45))), Value((num(y_48551) - (q2_48555 * 0.8)))}; invoke(t97014, NM(49), SITE(63251), t97015, uint32_t(6)); }); });
(void)({ const Value t97016 = p_48549; ({ const Value t97017[] = {c2_48553, w_48554, Value(X_48556), Value((num(y_48551) - (q2_48555 * 0.3))), Value((X_48556 + (q2_48555 * 0.45))), Value((num(y_48551) - (q2_48555 * 0.3)))}; invoke(t97016, NM(49), SITE(63252), t97017, uint32_t(6)); }); });
(void)({ const Value t97018 = p_48549; ({ const Value t97019[] = {Value(X_48556), add(y_48551, Value((q2_48555 * 0.62))), Value((q2_48555 * 0.34)), c2_48553}; invoke(t97018, NM(262), SITE(63253), t97019, uint32_t(4)); }); });
(void)({ const Value t97020 = p_48549; ({ const Value t97021[] = {c2_48553, w_48554, add(x_48550, Value((q2_48555 * 0.62))), Value((num(y_48551) - (q2_48555 * 0.15))), add(x_48550, Value((q2_48555 * 0.24))), add(y_48551, Value((q2_48555 * 0.5))), add(x_48550, Value((q2_48555 * 0.4))), add(y_48551, Value((q2_48555 * 0.9))), add(x_48550, Value((q2_48555 * 0.84))), add(y_48551, Value((q2_48555 * 0.9))), add(x_48550, Value(q2_48555)), add(y_48551, Value((q2_48555 * 0.5))), add(x_48550, Value((q2_48555 * 0.62))), Value((num(y_48551) - (q2_48555 * 0.15)))}; invoke(t97020, NM(49), SITE(63254), t97021, uint32_t(14)); }); });
return undefined;
}
// hue 4760
Value w6932(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48950 = c[0]; 
Value q2_48951 = ({ const Value t97704 = G.HUE_140; ({ const Value t97705[] = {c2_48950}; invoke(t97704, NM(197), SITE(63729), t97705, uint32_t(1)); }); });
if (!truthy(q2_48951)) {
{
Value m3_48952 = (equal(Value(kindOf(c2_48950)), TX(112)) ? ({ const Value t97706 = regex(TX(5878), ""); ({ const Value t97707[] = {c2_48950}; invoke(t97706, NM(260), SITE(63730), t97707, uint32_t(1)); }); }) : null); const Value t97710 = listOf((truthy(m3_48952) ? ({ const Value t97708 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t97709[] = {Value(function(w6933, "", 1, {m3_48952}, 2))}; invoke(t97708, NM(16), SITE(63731), t97709, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r_48953 = element(t97710, 0.0); Value g_48954 = element(t97710, 1.0); Value b_48955 = element(t97710, 2.0); double top3_48956 = Jmax(Jmax(num(r_48953), num(g_48954)), num(b_48955));
(void)({ const Value t97711 = G.HUE_140; ({ const Value t97712[] = {c2_48950, (q2_48951 = made(SHAPE(1204), {r_48953, g_48954, b_48955, Value((({ double t97714 = ({ double t97713 = (num(r_48953) * 0.3); (t97713 + (num(g_48954) * 0.59)); }); (t97714 + (num(b_48955) * 0.11)); }) / 255.0)), Value((truthy(top3_48956) ? ((top3_48956 - Jmin(Jmin(num(r_48953), num(g_48954)), num(b_48955))) / top3_48956) : 0.0))}))}; invoke(t97711, NM(200), SITE(63732), t97712, uint32_t(2)); }); });
}
}
return q2_48951;
}
// function 6047
Value w7050(const Call& c) { (void)c;   const Value v_49543 = c.fn->held_()[0];  Value f3_49544 = c[0]; 
return (truthy(({ const Value t99669 = v_49543; ({ const Value t99670[] = {f3_49544}; invoke(t99669, NM(225), SITE(64970), t99670, uint32_t(1)); }); })) ? TX(6228) : Value(0.0));
}
// on 7706
Value w7232(const Call& c) { Globals& G = *now_; (void)c;     Value p_50383 = c[0]; Value v_50384 = c[1]; Value t_50385 = c[2]; Value c2_50386 = c[3]; Value D10_50387 = c[4]; 

(void)f7233(v_50384, p_50383);
if (truthy(get(D10_50387, NM(125), SITE(66720)))) {
return undefined;
}
double q2_50390 = ({ Value t101706 = get(v_50384, NM(0), SITE(66721)); (num(t101706) / num(get(v_50384, NM(251), SITE(66722)))); }); double R5_50391 = 9.2;
(void)({ const Value t101707 = p_50383; ({ const Value t101708[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6474)}; invoke(t101707, NM(48), SITE(66723), t101708, uint32_t(5)); }); });
(void)({ const Value t101709[] = {p_50383, Value(0.0), Value(0.0), Value((R5_50391 - 0.9)), Value(R5_50391), f7235(({ Value t101710 = get(v_50384, NM(24), SITE(66724)); (num(t101710) / num(get(v_50384, NM(251), SITE(66725)))); })), f7235(1.0), TX(5617)}; call(G.wedge_209, undefined, t101709, uint32_t(8)); });
{ double i_50401 = 0.0;
for (; ({ double t101712 = i_50401; (t101712 <= (num(get(v_50384, NM(251), SITE(66726))) / 500.0)); }); (i_50401 = (i_50401 + 1.0))) {
{
Value g2_50402 = f7235(({ double t101713 = (i_50401 * 500.0); (t101713 / num(get(v_50384, NM(251), SITE(66727)))); })); double C7_50403 = std::cos(num(g2_50402)); double s3_50404 = std::sin(num(g2_50402)); bool b_50405 = (Jmod(i_50401, 2.0) == 0.0);
(void)({ const Value t101714 = p_50383; ({ const Value t101715[] = {(({ double t101716 = (i_50401 * 500.0); less(Value(t101716), get(v_50384, NM(24), SITE(66728)), 3); }) ? TX(6455) : TX(5946)), Value((b_50405 ? 0.32 : 0.18)), Value((C7_50403 * R5_50391)), Value((s3_50404 * R5_50391)), Value((C7_50403 * (R5_50391 - (b_50405 ? 1.3 : 0.9)))), Value((s3_50404 * (R5_50391 - (b_50405 ? 1.3 : 0.9))))}; invoke(t101714, NM(49), SITE(66729), t101715, uint32_t(6)); }); });
if (b_50405) {
(void)({ const Value t101717 = p_50383; ({ const Value t101718[] = {Value((i_50401 / 2.0)), Value((C7_50403 * 6.8)), Value((s3_50404 * 6.8)), Value(1.35), (({ double t101719 = (i_50401 * 500.0); less(Value(t101719), get(v_50384, NM(24), SITE(66730)), 3); }) ? TX(6455) : TX(5946)), G.LEAN_195}; invoke(t101717, NM(2508), SITE(66731), t101718, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101720 = p_50383; ({ const Value t101721[] = {get(v_50384, NM(38), SITE(66732)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t101722 = get(v_50384, NM(0), SITE(66733)); less(t101722, get(v_50384, NM(24), SITE(66734)), 1); }) ? TX(5943) : TX(383)), G.LEAN_195}; invoke(t101720, NM(2508), SITE(66735), t101721, uint32_t(6)); }); });
(void)({ const Value t101723 = p_50383; ({ const Value t101724[] = {get(v_50384, NM(1045), SITE(66736)), Value(0.0), Value(3.2), Value(2.2), TX(383), G.LEAN_195}; invoke(t101723, NM(2508), SITE(66737), t101724, uint32_t(6)); }); });
(void)({ const Value t101725 = p_50383; ({ const Value t101726[] = {get(G.U_21, NM(146), SITE(66738)), Value(0.0), Value(5.7), Value(1.0), TX(1751)}; invoke(t101725, NM(2626), SITE(66739), t101726, uint32_t(5)); }); });
Value g_50392 = f7235(q2_50390); double C6_50393 = std::cos(num(g_50392)); double s2_50394 = std::sin(num(g_50392));
(void)({ const Value t101727 = p_50383; ({ const Value t101728[] = {TX(5391), Value(0.5), Value((C6_50393 * 4.6)), Value((s2_50394 * 4.6)), Value((C6_50393 * 8.9)), Value((s2_50394 * 8.9))}; invoke(t101727, NM(49), SITE(66740), t101728, uint32_t(6)); }); });
return undefined;
}
// now 8428
Value w7318(const Call& c) { (void)c;      
return ({ const Value t102760 = global(NM(576), SITE(67757)); invoke(t102760, NM(577), SITE(67758), nullptr, uint32_t(0)); });
}
// function 8800
Value w7378(const Call& c) { (void)c;     Value a2_50964 = c[0]; const Value t103282 = listOf(c[1]); Value g_50965 = element(t103282, 2.0); 
return add(a2_50964, g_50965);
}
// spring 9085
Value w7415(const Call& c) { (void)c;     Value q2_51096 = c[0]; Value to2_51097 = c[1]; Value w_51098 = c[2]; Value dt_51099 = c[3]; 
double e_51100 = std::exp(((-num(w_51098)) * num(dt_51099))); double d_51101 = (num(get(q2_51096, NM(7), SITE(68377))) - num(to2_51097)); double j_51102 = (num(({ Value t103511 = get(q2_51096, NM(188), SITE(68378)); add(t103511, Value((num(w_51098) * d_51101))); })) * num(dt_51099));
(void)({ const double t103513 = (({ Value t103512 = get(q2_51096, NM(188), SITE(68379)); (num(t103512) - (num(w_51098) * j_51102)); }) * e_51100); set(q2_51096, NM(188), Value(t103513), SITE(68380)); t103513; });
(void)({ const Value t103514 = add(to2_51097, Value(((d_51101 + j_51102) * e_51100))); set(q2_51096, NM(7), t103514, SITE(68381)); t103514; });
return undefined;
}
// mirrored 9906
Value w7490(const Call& c) { (void)c;     Value t_51579 = c[0]; Value X_51580 = c[1]; Value W9_51581 = c[2]; 
return Value(((num(({ Value t104375 = get(t_51579, NM(126), SITE(69079)); add(t104375, get(t_51579, NM(127), SITE(69080))); })) - num(X_51580)) - num(W9_51581)));
}
// glowOf2 9924
Value w7495(const Call& c) { Globals& G = *now_; (void)c;     Value w_51596 = c[0]; Value s2_51597 = c[1]; 
Value c2_51598 = ({ const Value t104388 = w_51596; ({ const Value t104389[] = {s2_51597}; invoke(t104388, NM(118), SITE(69098), t104389, uint32_t(1)); }); });
return Value((!truthy(({ Value t104395; t104395 = ({ const Value t104396 = get(c2_51598, NM(121), SITE(69102)); if (t104396.none()) goto L104394; get(t104396, NM(130), SITE(69103)); }); L104394: t104395; })) ? 0.0 : (truthy(({ const Value t104392 = G.LATE3_382; ({ const Value t104393[] = {get(c2_51598, NM(120), SITE(69100))}; invoke(t104392, NM(58), SITE(69101), t104393, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t104391 = ({ Value t104390 = G.MANY2_381; element(t104390, get(c2_51598, NM(120), SITE(69099))); }); !t104391.none() ? t104391 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// n 10219
Value w7508(const Call& c) { (void)c;      
return Value(16.0);
}
// kindOf 14002
Value w7768(const Call& c) { Globals& G = *now_; (void)c;     Value land2_52944 = c[0]; Value i_52945 = c[1]; 
return (equal(land2_52944, TX(36)) ? ({ const Value t107423[] = {i_52945}; call(G.german_620, undefined, t107423, uint32_t(1)); }) : (equal(land2_52944, TX(146)) ? ({ const Value t107428 = ({ const Value t107424 = G.NEWER_640; ({ const Value t107425[] = {i_52945}; invoke(t107424, NM(1348), SITE(71136), t107425, uint32_t(1)); }); }); truthy(t107428) ? t107428 : (truthy(({ const Value t107426 = G.LARKS_613; ({ const Value t107427[] = {get(i_52945, NM(404), SITE(71137))}; invoke(t107426, NM(58), SITE(71138), t107427, uint32_t(1)); }); })) ? TX(147) : TX(2)); }) : (equal(land2_52944, TX(62)) ? (truthy(({ const bool t107430 = equal(get(i_52945, NM(404), SITE(71141)), TX(6632)); !t107430 ? Value(t107430) : get(i_52945, NM(486), SITE(71142)); })) ? TX(144) : ({ const Value t107429[] = {get(i_52945, NM(404), SITE(71139)), get(i_52945, NM(506), SITE(71140))}; call(G.pumpsOf_336, undefined, t107429, uint32_t(2)); })) : (truthy(({ const bool t107442 = (equal(land2_52944, TX(35)) && equal(get(i_52945, NM(391), SITE(71143)), Value(0.0))); !t107442 ? Value(t107442) : ({ const Value t107441 = ({ const Value t107437 = G.TOWNS2_611; ({ const Value t107438[] = {get(i_52945, NM(404), SITE(71144))}; invoke(t107437, NM(58), SITE(71145), t107438, uint32_t(1)); }); }); truthy(t107441) ? t107441 : ({ const Value t107439 = G.OPEN2_612; ({ const Value t107440[] = {get(i_52945, NM(404), SITE(71146))}; invoke(t107439, NM(58), SITE(71147), t107440, uint32_t(1)); }); }); }); })) ? TX(145) : ({ const Value t107436 = ({ Value t107432; t107432 = ({ const Value t107433 = G.NEWER_640; const Value t107434 = element(t107433, land2_52944); if (t107434.none()) goto L107431; ({ const Value t107435[] = {i_52945}; call(t107434, t107433, t107435, uint32_t(1)); }); }); L107431: t107432; }); truthy(t107436) ? t107436 : TX(2); })))));
}
// shop 14177
Value w7815(const Call& c) { Globals& G = *now_; (void)c;     Value K_53098 = c[0]; Value i_53099 = c[1]; Value B13_53100 = c[2]; Value T5_53101 = c[3]; 
Value P15_53102 = get(T5_53101, NM(794), SITE(71373)); Value c2_53103 = get(T5_53101, NM(1011), SITE(71374)); Value tile_53104 = (truthy(double(i32(num(get(i_53099, NM(137), SITE(71375)))) & i32(1.0))) ? listed({Value(122.0), Value(63.0), Value(50.0)}) : listed({Value(214.0), Value(212.0), Value(202.0)}));
(void)({ const Value t107778 = B13_53100; ({ const Value t107779[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(4.2), ({ const Value t107780[] = {G.CREAM2_621}; call(P15_53102, undefined, t107780, uint32_t(1)); })}; invoke(t107778, NM(245), SITE(71376), t107779, uint32_t(5)); }); });
(void)({ const Value t107781 = B13_53100; ({ const Value t107782[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(0.42), ({ const Value t107783[] = {tile_53104}; call(P15_53102, undefined, t107783, uint32_t(1)); }), Value(false)}; invoke(t107781, NM(245), SITE(71377), t107782, uint32_t(6)); }); });
if (less(get(B13_53100, NM(265), SITE(71378)), Value(6.0), 1)) {
(void)({ const Value t107784 = B13_53100; ({ const Value t107785[] = {({ const Value t107788 = ({ const Value t107786 = global(NM(175), SITE(71379)); ({ const Value t107787[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w7816, "", 2, {}, 2))}; invoke(t107786, NM(131), SITE(71380), t107787, uint32_t(2)); }); }); ({ const Value t107789[] = {listed({listed({listed({Value((-4.8)), Value(0.21)}), listed({Value(4.8), Value(0.21)})})})}; invoke(t107788, NM(413), SITE(71381), t107789, uint32_t(1)); }); }), Value(0.5), Value(0.35)}; invoke(t107784, NM(276), SITE(71382), t107785, uint32_t(3)); }); });
}
(void)({ const Value t107790 = T5_53101; ({ const Value t107791[] = {B13_53100}; invoke(t107790, NM(446), SITE(71383), t107791, uint32_t(1)); }); });
(void)({ const Value t107792 = B13_53100; ({ const Value t107793[] = {Value((-5.7)), Value(4.15), Value(11.1), Value(0.3), ({ const Value t107794[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_53102, undefined, t107794, uint32_t(1)); })}; invoke(t107792, NM(245), SITE(71384), t107793, uint32_t(5)); }); });
(void)({ const Value t107795 = B13_53100; ({ const Value t107796[] = {Value((-5.7)), Value(4.25), Value(11.1), Value(0.1), ({ const Value t107797[] = {K_53098, T5_53101, c2_53103, Value(0.95)}; call(G.glow_668, undefined, t107797, uint32_t(4)); }), Value(false)}; invoke(t107795, NM(245), SITE(71385), t107796, uint32_t(6)); }); });
(void)({ const Value t107798 = B13_53100; ({ const Value t107799[] = {Value((-4.8)), Value(2.78), Value(9.6), Value(0.12), ({ const Value t107800[] = {c2_53103}; call(P15_53102, undefined, t107800, uint32_t(1)); }), Value(false)}; invoke(t107798, NM(245), SITE(71386), t107799, uint32_t(6)); }); });
(void)({ const Value t107801 = B13_53100; ({ const Value t107802[] = {Value(4.8), Value(0.0), Value(8.4), Value(3.5), ({ const Value t107803[] = {G.CREAM2_621}; call(P15_53102, undefined, t107803, uint32_t(1)); })}; invoke(t107801, NM(245), SITE(71387), t107802, uint32_t(5)); }); });
(void)({ const Value t107804 = B13_53100; ({ const Value t107805[] = {Value(4.6), Value(3.5), Value(8.8), Value(0.24), ({ const Value t107806[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_53102, undefined, t107806, uint32_t(1)); })}; invoke(t107804, NM(245), SITE(71388), t107805, uint32_t(5)); }); });
(void)({ const Value t107807 = B13_53100; ({ const Value t107808[] = {Value(4.8), Value(0.0), Value(8.4), Value(0.5), ({ const Value t107809[] = {tile_53104}; call(P15_53102, undefined, t107809, uint32_t(1)); }), Value(false)}; invoke(t107807, NM(245), SITE(71389), t107808, uint32_t(6)); }); });
for (Walk t107810(listed({Value(5.4), Value(9.3)})); t107810.next();) { Value x_53107 = t107810.now();
{
(void)({ const Value t107811 = B13_53100; ({ const Value t107812[] = {x_53107, Value(0.0), Value(3.3), Value(2.95), ({ const Value t107813[] = {(less(x_53107, Value(9.0), 1) ? c2_53103 : listed({Value(54.0), Value(58.0), Value(60.0)}))}; call(P15_53102, undefined, t107813, uint32_t(1)); })}; invoke(t107811, NM(245), SITE(71390), t107812, uint32_t(5)); }); });
if (less(x_53107, Value(9.0), 1)) {
{
{ double u_53108 = 0.0;
for (; (u_53108 < 4.0); (u_53108 = (u_53108 + 1.0))) {
{ double v_53109 = 0.0;
for (; (v_53109 < 2.0); (v_53109 = (v_53109 + 1.0))) {
(void)({ const Value t107816 = B13_53100; ({ const Value t107817[] = {({ Value t107818 = add(x_53107, Value(0.14)); add(t107818, Value((u_53108 * 0.79))); }), Value((1.55 + (v_53109 * 0.66))), Value(0.64), Value(0.54), ({ const Value t107819 = K_53098; ({ const Value t107820[] = {({ const Value t107821 = K_53098; ({ const Value t107822[] = {({ const Value t107823[] = {G.GLASS_664}; call(P15_53102, undefined, t107823, uint32_t(1)); }), G.WARM6_665, Value((0.5 * num(get(get(K_53098, NM(192), SITE(71391)), NM(224), SITE(71392)))))}; invoke(t107821, NM(264), SITE(71393), t107822, uint32_t(3)); }); })}; invoke(t107819, NM(263), SITE(71394), t107820, uint32_t(1)); }); }), Value(false)}; invoke(t107816, NM(245), SITE(71395), t107817, uint32_t(6)); }); });
} }
} }
(void)({ const Value t107824 = B13_53100; ({ const Value t107825[] = {listed({listed({listed({add(x_53107, Value(1.65)), Value(0.0)}), listed({add(x_53107, Value(1.65)), Value(2.95)})})}), Value(0.9)}; invoke(t107824, NM(276), SITE(71396), t107825, uint32_t(2)); }); });
}
}
}
}
if (!truthy(get(T5_53101, NM(425), SITE(71397)))) {
{
Value q2_53110 = ({ const Value t107826[] = {({ Value t107827 = listed({listed({Value(126.0), Value(150.0), Value(146.0)}), listed({Value(168.0), Value(74.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}); element(t107827, Jmod(num(get(i_53099, NM(137), SITE(71398))), 3.0)); })}; call(P15_53102, undefined, t107826, uint32_t(1)); });
(void)({ const Value t107828 = B13_53100; ({ const Value t107829[] = {listed({listed({Value(6.0), Value(0.34)}), listed({Value(5.92), Value(0.8)}), listed({Value(6.15), Value(1.05)}), listed({Value(6.4), Value(1.5)}), listed({Value(6.8), Value(1.62)}), listed({Value(7.4), Value(1.62)}), listed({Value(7.8), Value(1.5)}), listed({Value(8.05), Value(1.05)}), listed({Value(8.28), Value(0.8)}), listed({Value(8.2), Value(0.34)})}), q2_53110}; invoke(t107828, NM(307), SITE(71399), t107829, uint32_t(2)); }); });
(void)({ const Value t107830 = B13_53100; ({ const Value t107831[] = {listed({listed({Value(6.5), Value(1.1)}), listed({Value(6.65), Value(1.45)}), listed({Value(7.55), Value(1.45)}), listed({Value(7.7), Value(1.1)})}), ({ const Value t107832[] = {listed({Value(70.0), Value(82.0), Value(88.0)})}; call(P15_53102, undefined, t107832, uint32_t(1)); })}; invoke(t107830, NM(307), SITE(71400), t107831, uint32_t(2)); }); });
for (Walk t107833(listed({Value(6.12), Value(7.82)})); t107833.next();) { Value x_53111 = t107833.now();
{
(void)({ const Value t107834 = B13_53100; ({ const Value t107835[] = {x_53111, Value(0.1), Value(0.3), Value(0.3), ({ const Value t107836[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_53102, undefined, t107836, uint32_t(1)); }), Value(false)}; invoke(t107834, NM(245), SITE(71401), t107835, uint32_t(6)); }); });
(void)({ const Value t107837 = B13_53100; ({ const Value t107838[] = {add(x_53111, Value(0.02)), Value(0.78), Value(0.2), Value(0.13), ({ const Value t107839[] = {listed({Value(176.0), Value(50.0), Value(42.0)})}; call(P15_53102, undefined, t107839, uint32_t(1)); }), Value(false)}; invoke(t107837, NM(245), SITE(71402), t107838, uint32_t(6)); }); });
}
}
(void)({ const Value t107840 = B13_53100; ({ const Value t107841[] = {Value(6.75), Value(0.5), Value(0.7), Value(0.16), ({ const Value t107842[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_53102, undefined, t107842, uint32_t(1)); }), Value(false)}; invoke(t107840, NM(245), SITE(71403), t107841, uint32_t(6)); }); });
}
}
(void)({ const Value t107843[] = {K_53098, B13_53100, T5_53101, TX(6636), Value(9.0), Value(3.02), Value(0.36), listed({Value(90.0), Value(84.0), Value(74.0)})}; call(G.word_667, undefined, t107843, uint32_t(8)); });
(void)({ const Value t107844 = B13_53100; ({ const Value t107845[] = {Value((-6.9)), Value(0.0), Value(1.3), Value(0.55), ({ const Value t107846[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(P15_53102, undefined, t107846, uint32_t(1)); })}; invoke(t107844, NM(245), SITE(71404), t107845, uint32_t(5)); }); });
{ double e_53112 = 0.0;
for (; (e_53112 < 6.0); (e_53112 = (e_53112 + 1.0))) {
(void)({ const Value t107848 = B13_53100; ({ const Value t107849[] = {Value(((-6.75) + (e_53112 * 0.2))), Value((0.68 + (0.08 * double(i32(e_53112) & i32(1.0))))), Value(0.13), ({ const Value t107850[] = {(truthy(Jmod(e_53112, 3.0)) ? listed({Value(94.0), Value(122.0), Value(72.0)}) : listed({Value(196.0), Value(70.0), Value(62.0)}))}; call(P15_53102, undefined, t107850, uint32_t(1)); })}; invoke(t107848, NM(262), SITE(71405), t107849, uint32_t(4)); }); });
} }
(void)({ const Value t107851 = B13_53100; ({ const Value t107852[] = {Value((-8.1)), Value(0.0), Value(0.42), Value(1.25), ({ const Value t107853[] = {c2_53103}; call(P15_53102, undefined, t107853, uint32_t(1)); })}; invoke(t107851, NM(245), SITE(71406), t107852, uint32_t(5)); }); });
(void)({ const Value t107854 = B13_53100; ({ const Value t107855[] = {Value((-7.89)), Value(1.42), Value(0.24), ({ const Value t107856[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; call(P15_53102, undefined, t107856, uint32_t(1)); })}; invoke(t107854, NM(262), SITE(71407), t107855, uint32_t(4)); }); });
(void)({ const Value t107857 = B13_53100; ({ const Value t107858[] = {listed({listed({listed({Value((-7.7)), Value(0.9)}), listed({Value((-7.45)), Value(0.4)}), listed({Value((-7.7)), Value(0.25)})})}), Value(1.2), Value(0.8)}; invoke(t107857, NM(276), SITE(71408), t107858, uint32_t(3)); }); });
return undefined;
}
// shop 14394
Value w7848(const Call& c) { (void)c;     Value K_53251 = c[0]; Value i_53252 = c[1]; Value B13_53253 = c[2]; Value T5_53254 = c[3]; 
Value P15_53255 = get(T5_53254, NM(794), SITE(71657)); const Value t108309 = K_53251; needObject(t108309); Value L3_53256 = get(t108309, NM(192), SITE(71658));
(void)({ const Value t108310 = B13_53253; ({ const Value t108311[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.6), ({ const Value t108312[] = {listed({Value(228.0), Value(228.0), Value(222.0)})}; call(P15_53255, undefined, t108312, uint32_t(1)); })}; invoke(t108310, NM(245), SITE(71659), t108311, uint32_t(5)); }); });
(void)({ const Value t108313 = B13_53253; ({ const Value t108314[] = {Value((-9.2)), Value(3.45), Value(23.4), Value(1.2), ({ const Value t108315 = K_53251; ({ const Value t108316[] = {({ const Value t108317 = K_53251; ({ const Value t108318[] = {({ const Value t108319[] = {get(T5_53254, NM(1011), SITE(71660))}; call(P15_53255, undefined, t108319, uint32_t(1)); }), get(T5_53254, NM(1011), SITE(71661)), Value((0.6 * num(get(L3_53256, NM(224), SITE(71662)))))}; invoke(t108317, NM(264), SITE(71663), t108318, uint32_t(3)); }); })}; invoke(t108315, NM(263), SITE(71664), t108316, uint32_t(1)); }); })}; invoke(t108313, NM(245), SITE(71665), t108314, uint32_t(5)); }); });
(void)({ const Value t108320 = T5_53254; ({ const Value t108321[] = {B13_53253}; invoke(t108320, NM(446), SITE(71666), t108321, uint32_t(1)); }); });
(void)({ const Value t108322 = B13_53253; ({ const Value t108323[] = {TX(134), Value((-5.4)), Value(3.72), Value(0.8), ({ const Value t108324 = K_53251; ({ const Value t108325[] = {(less(get(L3_53256, NM(224), SITE(71667)), Value(0.3), 1) ? listed({Value(255.0), Value(250.0), Value(236.0)}) : ({ const Value t108326[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(P15_53255, undefined, t108326, uint32_t(1)); }))}; invoke(t108324, NM(263), SITE(71668), t108325, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t108322, NM(39), SITE(71669), t108323, uint32_t(7)); }); });
return undefined;
}
// p 14901
Value f7885(Value X_53460, Value h4_53461, Value K_53440, Value z_53448) { 
return listed({({ const Value t108871 = K_53440; ({ const Value t108872[] = {X_53460, z_53448}; invoke(t108871, NM(323), SITE(72064), t108872, uint32_t(2)); }); }), ({ const Value t108873 = K_53440; ({ const Value t108874[] = {h4_53461, z_53448}; invoke(t108873, NM(324), SITE(72065), t108874, uint32_t(2)); }); })});
}
// kid 15436
Value w7930(const Call& c) { Globals& G = *now_; (void)c;     Value K_53730 = c[0]; Value i_53731 = c[1]; Value t109487 = c[2]; if (t109487.undef()) t109487 = Value(object()); Value o_53732 = t109487; 
return ({ Obj* t109488 = object(5); copyInto(t109488, ({ const Value t109489 = K_53730; ({ const Value t109490[] = {i_53731}; invoke(t109489, NM(379), SITE(72470), t109490, uint32_t(1)); }); })); t109488->put(NM(164), Value(0.64)); t109488->put(NM(104), Value((less(get(K_53730, NM(358), SITE(72471)), Value(0.4), 1) ? 3.0 : 0.0))); t109488->put(NM(105), element(G.HATS_693, Jmod(std::fabs(num(i_53731)), 5.0))); copyInto(t109488, o_53732); Value{t109488}; });
}
// stags 15450
Value w7935(const Call& c) { (void)c;     Value K_53741 = c[0]; Value q2_53742 = c[1]; 
(void)({ const Value t109499 = K_53741; ({ const Value t109500[] = {q2_53742, TX(1904), made(SHAPE(1311), {Value(5.0), Value(13.0)})}; invoke(t109499, NM(1485), SITE(72477), t109500, uint32_t(3)); }); });
return undefined;
}
// villagers 15926
Value w7958(const Call& c) { Globals& G = *now_; (void)c;     Value K_53956 = c[0]; Value q2_53957 = c[1]; Value T5_53958 = c[2]; 
(void)({ const Value t110318 = K_53956; ({ const Value t110319[] = {q2_53957, Value(45.0), Value(1.25), ({ Obj* t110320 = object(3); copyInto(t110320, ({ const Value t110321 = K_53956; ({ const Value t110322[] = {get(q2_53957, NM(141), SITE(73112))}; invoke(t110321, NM(379), SITE(73113), t110322, uint32_t(1)); }); })); t110320->put(NM(104), Value((less(get(K_53956, NM(358), SITE(73115)), Value(0.4), 1) ? 3.0 : (less(({ const Value t110323 = T5_53958; ({ const Value t110324[] = {Value(3.0)}; invoke(t110323, NM(158), SITE(73114), t110324, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t110320->put(NM(105), ({ Value t110325 = G.HATS_693; element(t110325, Jmod(std::fabs(num(get(q2_53957, NM(141), SITE(73116)))), 5.0)); })); Value{t110320}; }), (less(({ const Value t110326 = T5_53958; ({ const Value t110327[] = {Value(4.0)}; invoke(t110326, NM(158), SITE(73117), t110327, uint32_t(1)); }); }), Value(0.3), 0) ? TX(841) : null), (less(({ const Value t110330 = T5_53958; ({ const Value t110331[] = {Value(5.0)}; invoke(t110330, NM(158), SITE(73120), t110331, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t110328 = K_53956; ({ const Value t110329[] = {add(get(q2_53957, NM(141), SITE(73118)), Value(9.0))}; invoke(t110328, NM(379), SITE(73119), t110329, uint32_t(1)); }); }) : null)}; invoke(t110318, NM(1515), SITE(73121), t110319, uint32_t(6)); }); });
if (less(({ const Value t110332 = T5_53958; ({ const Value t110333[] = {Value(6.0)}; invoke(t110332, NM(158), SITE(73122), t110333, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t110334 = K_53956; ({ const Value t110335[] = {add(get(q2_53957, NM(78), SITE(73123)), Value(7.0)), get(q2_53957, NM(139), SITE(73124)), ({ Obj* t110336 = object(3); copyInto(t110336, ({ const Value t110337 = K_53956; ({ const Value t110338[] = {add(get(q2_53957, NM(141), SITE(73125)), Value(4.0))}; invoke(t110337, NM(379), SITE(73126), t110338, uint32_t(1)); }); })); t110336->put(NM(144), TX(70)); t110336->put(NM(145), Value((-1.0))); Value{t110336}; })}; invoke(t110334, NM(157), SITE(73127), t110335, uint32_t(3)); }); });
(void)({ const Value t110339 = K_53956; ({ const Value t110340[] = {add(get(q2_53957, NM(78), SITE(73128)), Value(8.1)), get(q2_53957, NM(139), SITE(73129)), ({ Obj* t110341 = object(3); copyInto(t110341, ({ const Value t110342 = K_53956; ({ const Value t110343[] = {add(get(q2_53957, NM(141), SITE(73130)), Value(5.0))}; invoke(t110342, NM(379), SITE(73131), t110343, uint32_t(1)); }); })); t110341->put(NM(144), TX(68)); t110341->put(NM(145), Value((-1.0))); Value{t110341}; })}; invoke(t110339, NM(157), SITE(73132), t110340, uint32_t(3)); }); });
}
return undefined;
}
// pit 17771
Value w8070(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54881 = c[0]; Value X_54882 = c[1]; 
return ({ const Value t113294[] = {({ const Value t113295[] = {sd_54881, Value(1680.0), Value((num(X_54882) / 2900.0))}; call(G.noise_261, undefined, t113295, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_259, undefined, t113294, uint32_t(3)); });
}
// share 17775
Value w8073(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54889 = c[0]; Value X_54890 = c[1]; Value z_54891 = c[2]; 
return ({ const Value t113301[] = {({ const Value t113302[] = {sd_54889, Value((1670.0 + (less(z_54891, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_54890) / 420.0))}; call(G.noise_261, undefined, t113302, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_259, undefined, t113301, uint32_t(3)); });
}
// terrace 18007
Value w8091(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55064 = c[0]; Value r_55065 = c[1]; Value s2_55066 = c[2]; 
double n3_55067 = (5.0 + double(i32((num(({ const Value t113672[] = {Value(2.0)}; call(r_55065, undefined, t113672, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_55068 = double(i32((num(({ const Value t113673[] = {Value(3.0)}; call(r_55065, undefined, t113673, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_55069 = 0.0;
for (; (e_55069 < n3_55067); (e_55069 = (e_55069 + 1.0))) {
{
double a2_55070 = ((e_55069 - (n3_55067 / 2.0)) * 8.4); double h4_55071 = (6.0 + (less(({ const Value t113675[] = {Value(4.0)}; call(r_55065, undefined, t113675, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t113676 = P15_55064; ({ const Value t113677[] = {Value(a2_55070), Value((-1.0)), Value(8.0), Value((h4_55071 + 1.0)), Value(3.6), ({ Value t113679 = G.BRICKS_733; element(t113679, Jmod((q2_55068 + (less(({ const Value t113678[] = {s2_55066, Value(e_55069)}; call(G.hash_260, undefined, t113678, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_464, Value(0.3), Value(0.2)}; invoke(t113676, NM(96), SITE(75228), t113677, uint32_t(9)); }); });
(void)({ const Value t113680 = P15_55064; ({ const Value t113681[] = {Value((a2_55070 + 1.0)), Value(1.4), Value(2.0), Value(((h4_55071 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_55066, Value(e_55069))}; invoke(t113680, NM(284), SITE(75229), t113681, uint32_t(9)); }); });
if (truthy(double(i32(e_55069) & i32(1.0)))) {
(void)({ const Value t113682 = P15_55064; ({ const Value t113683[] = {Value((a2_55070 + 5.6)), Value((h4_55071 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t113682, NM(113), SITE(75230), t113683, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// court 18089
Value w8101(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55128 = c[0]; Value r_55129 = c[1]; Value s2_55130 = c[2]; 
{ double e_55131 = 0.0;
for (; (e_55131 < 3.0); (e_55131 = (e_55131 + 1.0))) {
{
double a2_55132 = ((-36.0) + (e_55131 * 24.0)); double f3_55133 = (5.0 + double(i32((num(({ const Value t113800[] = {s2_55130, Value(e_55131)}; call(G.hash_260, undefined, t113800, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t113801 = P15_55128; ({ const Value t113802[] = {Value(a2_55132), Value((-1.0)), Value(23.4), Value(((f3_55133 * 3.5) + 2.0)), ({ Value t113804 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t113804, double(i32((num(({ const Value t113803[] = {s2_55130, Value(e_55131), Value(1.0)}; call(G.hash_260, undefined, t113803, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t113801, NM(113), SITE(75271), t113802, uint32_t(5)); }); });
(void)({ const Value t113805 = P15_55128; ({ const Value t113806[] = {Value((a2_55132 + 1.6)), Value(2.0), Value(7.0), Value(f3_55133), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_55130, Value(e_55131))}; invoke(t113805, NM(284), SITE(75272), t113806, uint32_t(9)); }); });
(void)({ const Value t113807 = P15_55128; ({ const Value t113808[] = {listed({listed({Value((a2_55132 - 0.3)), Value(((f3_55133 * 3.5) + 1.0))}), listed({Value((a2_55132 + 2.0)), Value(((f3_55133 * 3.5) + 4.0))}), listed({Value((a2_55132 + 21.4)), Value(((f3_55133 * 3.5) + 4.0))}), listed({Value((a2_55132 + 23.7)), Value(((f3_55133 * 3.5) + 1.0))})}), ({ const Value t113809 = P15_55128; ({ const Value t113810[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t113809, NM(279), SITE(75273), t113810, uint32_t(1)); }); })}; invoke(t113807, NM(275), SITE(75274), t113808, uint32_t(2)); }); });
}
} }
return undefined;
}
// species 18821
Value w8165(const Call& c) { (void)c;     Value r_55358 = c[0]; 
return (less(r_55358, Value(0.5), 0) ? listed({TX(91), Value(9.0), Value(17.0)}) : (less(r_55358, Value(0.85), 0) ? listed({TX(119), Value(12.0), Value(21.0)}) : listed({TX(97), Value(1.5), Value(4.0)})));
}
// fruitstall 19327
Value w8200(const Call& c) { Globals& G = *now_; (void)c;     Value K_55512 = c[0]; Value q2_55513 = c[1]; Value T5_55514 = c[2]; 
Value P15_55515 = f139(K_55512, T5_55514, undefined); Value doy_55516 = ({ const Value t114557[] = {K_55512}; call(G.doyOf_468, undefined, t114557, uint32_t(1)); }); Value what_55517 = ((less(doy_55516, Value(140.0), 1) && less(doy_55516, Value(176.0), 0)) ? listed({TX(6720), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_55516, Value(215.0), 0) && less(doy_55516, Value(140.0), 1)) ? listed({TX(6721), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_55516, Value(245.0), 0) && less(doy_55516, Value(140.0), 1)) ? listed({TX(6722), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_55516, Value(90.0), 1) && less(doy_55516, Value(141.0), 0)) ? listed({TX(6723), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(6724), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t114558 = T5_55514; ({ const Value t114559[] = {get(T5_55514, NM(7), SITE(75805)), get(T5_55514, NM(8), SITE(75806)), Value(2.0)}; invoke(t114558, NM(341), SITE(75807), t114559, uint32_t(3)); }); });
(void)({ const Value t114560 = P15_55515; ({ const Value t114561[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t114560, NM(113), SITE(75808), t114561, uint32_t(5)); }); });
{ double e_55518 = 0.0;
for (; (e_55518 < 6.0); (e_55518 = (e_55518 + 1.0))) {
{
(void)({ const Value t114563 = P15_55515; ({ const Value t114564[] = {Value(((-1.7) + (e_55518 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t114563, NM(113), SITE(75809), t114564, uint32_t(6)); }); });
(void)({ const Value t114565 = P15_55515; ({ const Value t114566[] = {Value(((-1.45) + (e_55518 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_55517, 1.0), Value(false)}; invoke(t114565, NM(278), SITE(75810), t114566, uint32_t(6)); }); });
}
} }
(void)({ const Value t114567 = P15_55515; ({ const Value t114568[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P15_55515, NM(269), SITE(75811)), Value(1.2)}; invoke(t114567, NM(276), SITE(75812), t114568, uint32_t(3)); }); });
(void)({ const Value t114569[] = {P15_55515, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes_785, undefined, t114569, uint32_t(9)); });
(void)({ const Value t114570 = P15_55515; ({ const Value t114571[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P15_55515, NM(265), SITE(75813))))))}; invoke(t114570, NM(276), SITE(75814), t114571, uint32_t(3)); }); });
(void)({ const Value t114572 = P15_55515; ({ const Value t114573[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t114572, NM(113), SITE(75815), t114573, uint32_t(5)); }); });
(void)({ const Value t114574 = P15_55515; ({ const Value t114575[] = {element(what_55517, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t114574, NM(39), SITE(75816), t114575, uint32_t(4)); }); });
if (truthy(({ const bool t114579 = less(({ const Value t114576 = T5_55514; ({ const Value t114577[] = {Value(3.0)}; invoke(t114576, NM(158), SITE(75817), t114577, uint32_t(1)); }); }), Value(0.6), 0); !t114579 ? Value(t114579) : ({ const Value t114578[] = {K_55512}; call(G.out_781, undefined, t114578, uint32_t(1)); }); }))) {
{
(void)({ const Value t114580[] = {K_55512, q2_55513, Value((-2.6)), made(SHAPE(231), {Value(1.0)})}; call(G.one2_783, undefined, t114580, uint32_t(4)); });
if (less(({ const Value t114581 = T5_55514; ({ const Value t114582[] = {Value(4.0)}; invoke(t114581, NM(158), SITE(75818), t114582, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t114583 = K_55512; ({ const Value t114584[] = {Value((num(get(q2_55513, NM(78), SITE(75819))) - 3.5)), get(q2_55513, NM(139), SITE(75820)), ({ const Value t114585[] = {K_55512, add(get(q2_55513, NM(141), SITE(75821)), Value(3.0)), made(SHAPE(231), {Value(1.0)})}; call(G.kids_469, undefined, t114585, uint32_t(3)); })}; invoke(t114583, NM(157), SITE(75822), t114584, uint32_t(3)); }); });
}
}
}
return undefined;
}
// reedstacks 19490
Value w8214(const Call& c) { Globals& G = *now_; (void)c;     Value K_55609 = c[0]; Value q2_55610 = c[1]; Value T5_55611 = c[2]; 
Value P15_55612 = f139(K_55609, T5_55611, undefined);
{ double e_55613 = 0.0;
for (; (e_55613 < 6.0); (e_55613 = (e_55613 + 1.0))) {
{
double a2_55614 = ((e_55613 - 2.5) * 2.2);
(void)({ const Value t114812 = P15_55612; ({ const Value t114813[] = {listed({listed({Value((a2_55614 - 0.9)), Value(0.0)}), listed({Value((a2_55614 - 0.16)), Value(2.2)}), listed({Value((a2_55614 - 0.3)), Value(2.8)}), listed({Value((a2_55614 + 0.3)), Value(2.8)}), listed({Value((a2_55614 + 0.16)), Value(2.2)}), listed({Value((a2_55614 + 0.9)), Value(0.0)})}), ({ Value t114814 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t114814, double(i32(e_55613) & i32(1.0))); })}; invoke(t114812, NM(275), SITE(75950), t114813, uint32_t(2)); }); });
(void)({ const Value t114815 = P15_55612; ({ const Value t114816[] = {listed({listed({listed({Value((a2_55614 - 0.2)), Value(2.1)}), listed({Value((a2_55614 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_55614 - 0.5)), Value(0.1)}), listed({Value((a2_55614 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_55614 + 0.5)), Value(0.1)}), listed({Value((a2_55614 + 0.1)), Value(2.0)})})}), get(P15_55612, NM(269), SITE(75951)), Value(0.7)}; invoke(t114815, NM(276), SITE(75952), t114816, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t114818 = less(get(K_55609, NM(305), SITE(75953)), Value(0.5), 1); !t114818 ? Value(t114818) : ({ const Value t114817[] = {K_55609}; call(G.out_781, undefined, t114817, uint32_t(1)); }); }))) {
(void)({ const Value t114819[] = {K_55609, q2_55610, Value(8.0), made(SHAPE(1357), {TX(951), Value(3.0), TX(6732), Value((-1.0))})}; call(G.one2_783, undefined, t114819, uint32_t(4)); });
}
return undefined;
}
// snackstand 19548
Value w8218(const Call& c) { Globals& G = *now_; (void)c;     Value K_55645 = c[0]; Value q2_55646 = c[1]; Value T5_55647 = c[2]; 
Value P15_55648 = f139(K_55645, T5_55647, undefined);
(void)({ const Value t114894 = T5_55647; ({ const Value t114895[] = {get(T5_55647, NM(7), SITE(75997)), get(T5_55647, NM(8), SITE(75998)), Value(2.6)}; invoke(t114894, NM(341), SITE(75999), t114895, uint32_t(3)); }); });
(void)({ const Value t114896 = P15_55648; ({ const Value t114897[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t114900 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t114900, double(i32((num(({ const Value t114898 = T5_55647; ({ const Value t114899[] = {Value(1.0)}; invoke(t114898, NM(158), SITE(76000), t114899, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t114896, NM(113), SITE(76001), t114897, uint32_t(5)); }); });
(void)({ const Value t114901 = P15_55648; ({ const Value t114902[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t114903 = K_55645; ({ const Value t114904[] = {({ const Value t114905 = K_55645; ({ const Value t114906[] = {({ const Value t114907 = get(K_55645, NM(192), SITE(76002)); ({ const Value t114908[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t114907, NM(297), SITE(76003), t114908, uint32_t(1)); }); }), G.WARM4_460, Value((0.85 * num(({ const Value t114909 = get(K_55645, NM(192), SITE(76004)); ({ const Value t114910[] = {({ const Value t114911 = T5_55647; ({ const Value t114912[] = {Value(2.0)}; invoke(t114911, NM(158), SITE(76005), t114912, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t114909, NM(132), SITE(76006), t114910, uint32_t(4)); }); }))))}; invoke(t114905, NM(264), SITE(76007), t114906, uint32_t(3)); }); })}; invoke(t114903, NM(263), SITE(76008), t114904, uint32_t(1)); }); })}; invoke(t114901, NM(113), SITE(76009), t114902, uint32_t(5)); }); });
(void)({ const Value t114913[] = {P15_55648, K_55645, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_55646, NM(141), SITE(76010))}; call(G.inside3_789, undefined, t114913, uint32_t(7)); });
(void)({ const Value t114914 = P15_55648; ({ const Value t114915[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t114914, NM(113), SITE(76011), t114915, uint32_t(5)); }); });
(void)({ const Value t114916 = P15_55648; ({ const Value t114917[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t114916, NM(113), SITE(76012), t114917, uint32_t(5)); }); });
(void)({ const Value t114918 = P15_55648; ({ const Value t114919[] = {TX(6734), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t114918, NM(39), SITE(76013), t114919, uint32_t(5)); }); });
(void)({ const Value t114920 = P15_55648; ({ const Value t114921[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P15_55648, NM(269), SITE(76014)), Value(1.4)}; invoke(t114920, NM(276), SITE(76015), t114921, uint32_t(3)); }); });
(void)({ const Value t114922 = P15_55648; ({ const Value t114923[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t114922, NM(290), SITE(76016), t114923, uint32_t(7)); }); });
for (Walk t114924(listed({Value(3.4), Value(5.0)})); t114924.next();) { Value a2_55649 = t114924.now();
{
(void)({ const Value t114925 = P15_55648; ({ const Value t114926[] = {listed({listed({listed({a2_55649, Value(0.0)}), listed({a2_55649, Value(1.05)})})}), get(P15_55648, NM(269), SITE(76017)), Value(1.1)}; invoke(t114925, NM(276), SITE(76018), t114926, uint32_t(3)); }); });
(void)({ const Value t114927 = P15_55648; ({ const Value t114928[] = {a2_55649, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t114927, NM(278), SITE(76019), t114928, uint32_t(5)); }); });
}
}
if ((less(get(get(K_55645, NM(192), SITE(76020)), NM(378), SITE(76021)), Value((-12.0)), 1) && less(get(get(K_55645, NM(151), SITE(76022)), NM(134), SITE(76023)), Value(0.4), 0))) {
{ double e_55650 = 0.0;
for (; (e_55650 < 5.0); (e_55650 = (e_55650 + 1.0))) {
(void)({ const Value t114930[] = {K_55645, q2_55646, ({ Value t114931 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t114931, e_55650); }), made(SHAPE(235), {Value((((e_55650 == 0.0) || (e_55650 > 2.0)) ? 1.0 : (-1.0))), ((e_55650 < 3.0) ? TX(949) : ({ 0.0; undefined; }))}), Value(e_55650)}; call(G.one2_783, undefined, t114930, uint32_t(5)); });
} }
}
return undefined;
}
// function 19845
Value w8242(const Call& c) { (void)c;     Value h4_55818 = c[0]; 
return ({ const Value t115487[] = {h4_55818, Value(16.0)}; call(global(NM(687), SITE(76396)), undefined, t115487, uint32_t(2)); });
}
// borderstone 19886
Value w8246(const Call& c) { Globals& G = *now_; (void)c;     Value K_55834 = c[0]; Value q2_55835 = c[1]; Value T5_55836 = c[2]; 
Value P15_55837 = f139(K_55834, T5_55836, undefined);
(void)({ const Value t115532 = T5_55836; ({ const Value t115533[] = {get(T5_55836, NM(7), SITE(76428)), get(T5_55836, NM(8), SITE(76429)), Value(0.8)}; invoke(t115532, NM(341), SITE(76430), t115533, uint32_t(3)); }); });
(void)({ const Value t115534 = P15_55837; ({ const Value t115535[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t115534, NM(113), SITE(76431), t115535, uint32_t(5)); }); });
(void)({ const Value t115536 = P15_55837; ({ const Value t115537[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t115536, NM(275), SITE(76432), t115537, uint32_t(2)); }); });
(void)({ const Value t115538 = P15_55837; ({ const Value t115539[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1336), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t115538, NM(284), SITE(76433), t115539, uint32_t(10)); }); });
if (truthy(({ const bool t115543 = less(({ const Value t115540 = T5_55836; ({ const Value t115541[] = {Value(1.0)}; invoke(t115540, NM(158), SITE(76434), t115541, uint32_t(1)); }); }), Value(0.5), 0); !t115543 ? Value(t115543) : ({ const Value t115542[] = {K_55834}; call(G.out_781, undefined, t115542, uint32_t(1)); }); }))) {
(void)({ const Value t115544[] = {K_55834, q2_55835, Value(1.8), made(SHAPE(1362), {Value((-1.0)), TX(1266), Value(2.0), TX(6761)})}; call(G.one2_783, undefined, t115544, uint32_t(4)); });
}
return undefined;
}
// function 19955
Value w8256(const Call& c) { (void)c;   const Value h4_55876 = c.fn->held_()[0];  Value s2_55877 = c[0]; 
Value l_55878 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_55879 = 17.0; Value L3_55880 = Value(array()); Value R5_55881 = Value(array());
{ double i_55882 = 0.0;
for (; (i_55882 <= n3_55879); (i_55882 = (i_55882 + 1.0))) {
{
double y_55883 = (0.2 + ((0.8 * i_55882) / n3_55879)); double w_55884 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_55882) / n3_55879)))), 0.8));
(void)({ const Value t115618 = L3_55880; ({ const Value t115619[] = {listed({Value(((-w_55884) * (0.8 + (0.3 * num(({ const Value t115620[] = {s2_55877, Value(i_55882)}; call(h4_55876, undefined, t115620, uint32_t(2)); })))))), Value((y_55883 - (0.02 * num(({ const Value t115621[] = {s2_55877, Value(i_55882), Value(5.0)}; call(h4_55876, undefined, t115621, uint32_t(3)); })))))})}; invoke(t115618, NM(2), SITE(76450), t115619, uint32_t(1)); }); });
(void)({ const Value t115622 = R5_55881; ({ const Value t115623[] = {listed({Value((w_55884 * (0.8 + (0.3 * num(({ const Value t115624[] = {s2_55877, Value(i_55882), Value(2.0)}; call(h4_55876, undefined, t115624, uint32_t(3)); })))))), Value((y_55883 - (0.03 * num(({ const Value t115625[] = {s2_55877, Value(i_55882), Value(6.0)}; call(h4_55876, undefined, t115625, uint32_t(3)); })))))})}; invoke(t115622, NM(1116), SITE(76451), t115623, uint32_t(1)); }); });
}
} }
return ({ Arr* t115626 = array(5); spread(t115626, l_55878); spread(t115626, L3_55880); spread(t115626, R5_55881); t115626->push(listed({Value(0.01), Value(0.2)})); t115626->push(listed({Value(0.012), Value(0.0)})); Value{t115626}; });
}
// function 22972
Value w8365(const Call& c) { (void)c;   const Value g_56293 = c.fn->held_()[0];  const Value t116229 = listOf(c[0]); Value c2_56294 = element(t116229, 0.0); Value p_56295 = element(t116229, 1.0); 
return ({ const Value t116230 = g_56293; ({ const Value t116231[] = {p_56295, c2_56294}; invoke(t116230, NM(45), SITE(76695), t116231, uint32_t(2)); }); });
}
// function 23156
Value w8387(const Call& c) { (void)c;     Value q2_56380 = c[0]; 
return ({ const Value t116392 = q2_56380; ({ const Value t116393[] = {TX(322)}; invoke(t116392, NM(20), SITE(76769), t116393, uint32_t(1)); }); });
}
// function 26221
Value w8418(const Call& c) { (void)c;   const Value c2_56497 = c.fn->held_()[0];  const Value t116649 = listOf(c[0]); Value x_56507 = element(t116649, 0.0); Value y_56508 = element(t116649, 1.0); Value i_56509 = c[1]; 
return (truthy(i_56509) ? ({ const Value t116650 = c2_56497; ({ const Value t116651[] = {x_56507, y_56508}; invoke(t116650, NM(186), SITE(76880), t116651, uint32_t(2)); }); }) : ({ const Value t116652 = c2_56497; ({ const Value t116653[] = {x_56507, y_56508}; invoke(t116652, NM(187), SITE(76881), t116653, uint32_t(2)); }); }));
}
// function 26292
Value w8420(const Call& c) { (void)c;     const Value t116675 = listOf(c[0]); Value x_56512 = element(t116675, 0.0); Value r_56513 = element(t116675, 1.0); Value rim4_56514 = element(t116675, 2.0); Value style_56515 = element(t116675, 3.0); Value kind3_56516 = element(t116675, 4.0); 
return made(SHAPE(1379), {Value((num(x_56512) / 100.0)), Value((num(r_56513) / 100.0)), Value((num(r_56513) / 100.0)), Value((num(rim4_56514) / 100.0)), style_56515, ({ const Value t116676 = kind3_56516; truthy(t116676) ? t116676 : TX(2); })});
}
// hashOf 28040
Value w8476(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56650 = c[0]; Value b_56651 = c[1]; 
return ({ const Value t116963[] = {Value(double(i32(num(a2_56650)) | i32(0.0))), Value(47.0), b_56651}; call(G.hash_260, undefined, t116963, uint32_t(3)); });
}
// secs 29990
Value w8620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57241 = c[0]; Value l_57242 = c[1]; 
return ({ const Value t118541 = get(get(get(self, NM(562), SITE(78659)), NM(681), SITE(78660)), NM(766), SITE(78661)); ({ const Value t118542[] = {o_57241, Value(((num(l_57242) - num(({ const Value t118543 = self; ({ const Value t118544[] = {o_57241}; invoke(t118543, NM(549), SITE(78662), t118544, uint32_t(1)); }); }))) * 3.7))}; invoke(t118541, NM(716), SITE(78663), t118542, uint32_t(2)); }); });
}
// tell 30962
Value w8713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57746 = c[0]; Value how_57747 = c[1]; Value why_57748 = c[2]; Value t119705 = c[3]; if (t119705.undef()) t119705 = Value(0.1); Value wait_57749 = t119705; Value t119706 = c[4]; if (t119706.undef()) t119706 = Value(false); Value beside6_57750 = t119706; 
Value H6_57751 = get(get(self, NM(562), SITE(79816)), NM(1370), SITE(79817));
(void)({ const double t119708 = Jmax(num(({ const Value t119707 = get(o_57746, NM(225), SITE(79818)); truthy(t119707) ? t119707 : Value(0.0); })), 0.9); set(o_57746, NM(225), Value(t119708), SITE(79819)); t119708; });
(void)({ const Value t119709 = get(H6_57751, NM(2025), SITE(79820)); ({ const Value t119710[] = {made(SHAPE(1389), {o_57746, add(wait_57749, Value((0.25 * num(({ const Value t119711 = get(self, NM(562), SITE(79821)); invoke(t119711, NM(1305), SITE(79822), nullptr, uint32_t(0)); }))))), Value(function(w8714, "do", 1, {beside6_57750, H6_57751, how_57747, why_57748, self}, 2))})}; invoke(t119709, NM(2), SITE(79823), t119710, uint32_t(1)); }); });
return undefined;
}
// guard 31041
Value w8722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57782 = c[0]; Value me_57783 = c[1]; 
Value T5_57784 = get(self, NM(562), SITE(79950)); Value S37_57785 = get(self, NM(766), SITE(79951));
if (({ Value t119827 = get(o_57782, NM(1670), SITE(79952)); less(t119827, get(T5_57784, NM(154), SITE(79953)), 1); })) {
return undefined;
}
Value h4_57786 = ({ const Value t119828[] = {o_57782}; call(G.halfOf_1136, undefined, t119828, uint32_t(1)); }); Value a2_57787 = ({ const Value t119829 = get(T5_57784, NM(4), SITE(79954)); ({ const Value t119830[] = {get(o_57782, NM(78), SITE(79955)), ({ const Value t119831 = get(o_57782, NM(534), SITE(79956)); !t119831.none() ? t119831 : get(o_57782, NM(54), SITE(79957)); }), get(o_57782, NM(145), SITE(79958))}; invoke(t119829, NM(139), SITE(79959), t119830, uint32_t(3)); }); }); Value z_57788 = ({ const Value t119832 = S37_57785; ({ const Value t119833[] = {o_57782}; invoke(t119832, NM(139), SITE(79960), t119833, uint32_t(1)); }); }); Value e_57789 = element(({ const Value t119838 = ({ const Value t119836 = ({ const Value t119834 = S37_57785; ({ const Value t119835[] = {o_57782, Value(1.7)}; invoke(t119834, NM(1121), SITE(79961), t119835, uint32_t(2)); }); }); ({ const Value t119837[] = {Value(function(w8723, "", 1, {o_57782, a2_57787, z_57788, h4_57786}, 2))}; invoke(t119836, NM(53), SITE(79962), t119837, uint32_t(1)); }); }); ({ const Value t119839[] = {Value(function(w8724, "", 2, {}, 2))}; invoke(t119838, NM(68), SITE(79963), t119839, uint32_t(1)); }); }), 0.0);
if (!truthy(e_57789)) {
return undefined;
}
if (({ Value t119840 = get(get(e_57789, NM(726), SITE(79964)), NM(2804), SITE(79965)); !equal(t119840, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t119844 = (({ double t119843 = std::fabs(({ Value t119841 = get(o_57782, NM(78), SITE(79967)); (num(t119841) - num(get(T5_57784, NM(78), SITE(79968)))); })); (t119843 < ((num(({ Value t119842 = get(o_57782, NM(59), SITE(79969)); add(t119842, get(T5_57784, NM(59), SITE(79970))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T5_57784, NM(154), SITE(79966)), Value(0.4))); set(o_57782, NM(2805), t119844, SITE(79971)); t119844; });
return undefined;
}
}
(void)({ const Value t119845 = add(get(T5_57784, NM(154), SITE(79972)), Value(0.2)); set(o_57782, NM(1670), t119845, SITE(79973)); t119845; });
Value B13_57790 = ({ const Value t119851 = ({ const Value t119846 = self; ({ const Value t119847[] = {o_57782}; invoke(t119846, NM(690), SITE(79974), t119847, uint32_t(1)); }); }); truthy(t119851) ? t119851 : ({ Obj* t119848 = object(3); copyInto(t119848, ({ const Value t119849 = self; ({ const Value t119850[] = {Value(0.0), Value(0.1), o_57782}; invoke(t119849, NM(1205), SITE(79975), t119850, uint32_t(3)); }); })); t119848->put(NM(1175), Value(0.0)); t119848->put(NM(76), Value(9.0)); Value{t119848}; }); }); Value r_57791 = ({ const Value t119852 = self; ({ const Value t119853[] = {o_57782, get(B13_57790, NM(1175), SITE(79976)), B13_57790, Value(2.5)}; invoke(t119852, NM(111), SITE(79977), t119853, uint32_t(4)); }); });
if (truthy(({ const Value t119854 = r_57791; !truthy(t119854) ? t119854 : Value(!less(get(r_57791, NM(1001), SITE(79978)), Value(0.0), 1)); }))) {
{
(void)({ const Value t119855 = self; ({ const Value t119856[] = {o_57782, r_57791, get(e_57789, NM(1175), SITE(79979)), (truthy(get(r_57791, NM(706), SITE(79980))) ? TX(6903) : TX(1282))}; invoke(t119855, NM(2848), SITE(79981), t119856, uint32_t(4)); }); });
return undefined;
}
}
Value q2_57792 = get(e_57789, NM(726), SITE(79982)); Value m3_57793 = made(SHAPE(1422), {Value((Jmin(num(a2_57787), num(z_57788)) - num(h4_57786))), add(Value(Jmax(num(a2_57787), num(z_57788))), h4_57786), get(e_57789, NM(1176), SITE(79983))}); Value f3_57794 = ({ const Value t119861 = ({ const Value t119857 = S37_57785; ({ const Value t119858[] = {q2_57792, get(e_57789, NM(1175), SITE(79984)), m3_57793, add(get(e_57789, NM(1176), SITE(79985)), Value(1.5))}; invoke(t119857, NM(381), SITE(79986), t119858, uint32_t(4)); }); }); truthy(t119861) ? t119861 : ({ const Value t119859 = S37_57785; ({ const Value t119860[] = {q2_57792, get(e_57789, NM(1175), SITE(79987)), m3_57793, add(get(e_57789, NM(1176), SITE(79988)), Value(1.5))}; invoke(t119859, NM(60), SITE(79989), t119860, uint32_t(4)); }); }); });
if (truthy(f3_57794)) {
{
(void)({ const Value t119862 = self; ({ const Value t119863[] = {q2_57792, f3_57794, get(e_57789, NM(1175), SITE(79990)), (truthy(get(f3_57794, NM(706), SITE(79991))) ? TX(6903) : TX(6904)), Value(G.LONG2_1061)}; invoke(t119862, NM(2848), SITE(79992), t119863, uint32_t(5)); }); });
(void)({ const Value t119864 = get(T5_57784, NM(981), SITE(79993)); ({ const Value t119865[] = {q2_57792, get(q2_57792, NM(2804), SITE(79994)), add(get(e_57789, NM(1176), SITE(79995)), Value(0.2)), Value(true)}; invoke(t119864, NM(2072), SITE(79996), t119865, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t119866 = 0.5; set(q2_57792, NM(2000), Value(t119866), SITE(79997)); t119866; });
(void)({ const Value t119870 = (({ double t119869 = std::fabs(({ Value t119867 = get(o_57782, NM(78), SITE(79999)); (num(t119867) - num(get(T5_57784, NM(78), SITE(80000)))); })); (t119869 < ((num(({ Value t119868 = get(o_57782, NM(59), SITE(80001)); add(t119868, get(T5_57784, NM(59), SITE(80002))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T5_57784, NM(154), SITE(79998)), Value(0.4))); set(o_57782, NM(2805), t119870, SITE(80003)); t119870; });
}
}
return undefined;
}
// function 31044
Value w8723(const Call& c) { (void)c;   const Value o_57782 = c.fn->held_()[0]; const Value a2_57787 = c.fn->held_()[1]; const Value z_57788 = c.fn->held_()[2]; const Value h4_57786 = c.fn->held_()[3];  Value e2_57795 = c[0]; 
return Value(((({ Value t119871 = get(get(e2_57795, NM(726), SITE(80004)), NM(145), SITE(80005)); !equal(t119871, get(o_57782, NM(145), SITE(80006))); }) && !(({ double t119872 = (Jmin(num(a2_57787), num(z_57788)) - num(h4_57786)); less(Value(t119872), add(get(e2_57795, NM(127), SITE(80007)), Value(0.05)), 1); }) || ({ Value t119873 = add(Value(Jmax(num(a2_57787), num(z_57788))), h4_57786); less(t119873, Value((num(get(e2_57795, NM(126), SITE(80008))) - 0.05)), 0); }))) && !(({ double t119874 = (num(a2_57787) - num(h4_57786)); less(Value(t119874), get(e2_57795, NM(127), SITE(80009)), 1); }) || ({ Value t119875 = add(a2_57787, h4_57786); less(t119875, get(e2_57795, NM(126), SITE(80010)), 0); }))));
}
// react 31148
Value w8731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57850 = c[0]; Value s2_57851 = c[1]; Value v_57852 = c[2]; Value N8_57853 = c[3]; 
Value T5_57854 = get(self, NM(562), SITE(80165)); Value me_57855 = ({ const Value t120019 = self; ({ const Value t120020[] = {get(T5_57854, NM(581), SITE(80166))}; invoke(t120019, NM(8), SITE(80167), t120020, uint32_t(1)); }); }); Value goal_57856 = ({ const Value t120021 = self; ({ const Value t120022[] = {get(self, NM(549), SITE(80168))}; invoke(t120021, NM(8), SITE(80169), t120022, uint32_t(1)); }); });
(void)({ const double t120023 = Jmax(0.0, (num(get(self, NM(2291), SITE(80170))) - num(dt_57850))); set(self, NM(2291), Value(t120023), SITE(80171)); t120023; });
for (Walk t120024(get(T5_57854, NM(204), SITE(80172))); t120024.next();) { Value o_57859 = t120024.now();
if (((less(get(o_57859, NM(2837), SITE(80173)), Value(0.0), 1) && less(get(o_57859, NM(145), SITE(80174)), Value(0.0), 1)) && !truthy(get(o_57859, NM(553), SITE(80175))))) {
{
for (Walk t120025(get(T5_57854, NM(204), SITE(80176))); t120025.next();) { Value q2_57860 = t120025.now();
if (((((((!equal(q2_57860, o_57859) && less(get(q2_57860, NM(145), SITE(80177)), Value(0.0), 1)) && !truthy(get(q2_57860, NM(553), SITE(80178)))) && ({ Value t120026 = get(q2_57860, NM(78), SITE(80179)); less(t120026, get(o_57859, NM(78), SITE(80180)), 1); })) && (std::fabs(({ Value t120027 = get(q2_57860, NM(54), SITE(80181)); (num(t120027) - num(get(o_57859, NM(54), SITE(80182)))); })) < 0.58)) && ({ double t120032 = ({ double t120030 = ({ Value t120028 = get(q2_57860, NM(78), SITE(80183)); (num(t120028) - num(get(o_57859, NM(78), SITE(80184)))); }); (t120030 - (num(({ Value t120029 = get(q2_57860, NM(59), SITE(80185)); add(t120029, get(o_57859, NM(59), SITE(80186))); })) / 2.0)); }); (t120032 < (5.0 + (Jmax(0.0, ({ Value t120031 = get(o_57859, NM(188), SITE(80187)); (num(t120031) - num(get(q2_57860, NM(188), SITE(80188)))); })) * 2.4))); })) && !less(get(q2_57860, NM(2837), SITE(80189)), Value(0.3), 1))) {
(void)({ const Value t120033 = add(get(o_57859, NM(2837), SITE(80190)), Value(0.4)); set(q2_57860, NM(2837), t120033, SITE(80191)); t120033; });
}
}
}
}
}
bool shut3_57857 = (equal(N8_57853, Value(1.0)) && !truthy(({ const Value t120034 = self; ({ const Value t120035[] = {add(s2_57851, Value((num(v_57852) * 1.5)))}; invoke(t120034, NM(572), SITE(80192), t120035, uint32_t(1)); }); })));
bool shoved_57858 = false;
for (Walk t120036(get(T5_57854, NM(204), SITE(80193))); t120036.next();) { Value o_57861 = t120036.now();
{
if (truthy(({ const Value t120038 = get(o_57861, NM(553), SITE(80194)); truthy(t120038) ? t120038 : ({ const Value t120037 = get(o_57861, NM(743), SITE(80195)); !truthy(t120037) ? t120037 : Value(less(get(o_57861, NM(145), SITE(80196)), Value(0.0), 1)); }); }))) {
continue;
}
double d_57862 = (num(get(o_57861, NM(78), SITE(80197))) - num(s2_57851)); double half6_57863 = (num(({ Value t120039 = get(o_57861, NM(59), SITE(80198)); add(t120039, get(T5_57854, NM(59), SITE(80199))); })) / 2.0); double g_57864 = (std::fabs(d_57862) - half6_57863);
if ((g_57864 > 700.0)) {
continue;
}
Value NEAR6_57865 = ({ const Value t120040 = self; ({ const Value t120041[] = {o_57861}; invoke(t120040, NM(218), SITE(80200), t120041, uint32_t(1)); }); });
if (less(get(o_57861, NM(145), SITE(80201)), Value(0.0), 1)) {
{
double lat2_57866 = std::fabs((num(get(o_57861, NM(54), SITE(80202))) - num(me_57855))); bool path4_57867 = less(Value(Jmin(lat2_57866, std::fabs((num(get(o_57861, NM(54), SITE(80203))) - num(goal_57856))))), NEAR6_57865, 0); double rel_57868 = (num(v_57852) - num(get(o_57861, NM(188), SITE(80204))));
if (!path4_57867) {
{
(void)({ const double t120042 = 0.0; set(o_57861, NM(2837), Value(t120042), SITE(80205)); t120042; });
if (({ Value t120043 = get(o_57861, NM(2827), SITE(80206)); !equal(t120043, ({ 0.0; undefined; })); })) {
{
Value low9_57872 = ((less(get(o_57861, NM(549), SITE(80211)), Value(0.0), 1) && (d_57862 > 0.0)) ? Value(({ Value t120045 = get(o_57861, NM(2827), SITE(80207)); Jmax(num(t120045), ({ Value t120044 = get(o_57861, NM(2384), SITE(80208)); Jmin(num(t120044), num(get(o_57861, NM(188), SITE(80209)))); })); })) : get(o_57861, NM(2827), SITE(80210)));
(void)({ const double t120047 = Jmax(num(low9_57872), ({ Value t120046 = get(o_57861, NM(188), SITE(80212)); (num(t120046) - (((d_57862 < 0.0) ? 22.0 : 10.0) * num(dt_57850))); })); set(o_57861, NM(188), Value(t120047), SITE(80213)); t120047; });
if (less(get(o_57861, NM(188), SITE(80214)), low9_57872, 2)) {
(void)({ const Value t120048 = ({ 0.0; undefined; }); set(o_57861, NM(2827), t120048, SITE(80215)); t120048; });
}
}
}
}
}
if (((((({ Value t120049 = get(o_57861, NM(2804), SITE(80216)); !equal(t120049, ({ 0.0; undefined; })); }) && (d_57862 > 0.0)) && less(Value(lat2_57866), add(NEAR6_57865, Value(0.1)), 0)) && less(get(o_57861, NM(188), SITE(80217)), Value(9.0), 0)) && (rel_57868 > 3.0))) {
(void)({ const Value t120050 = o_57861; const Value t120052 = get(t120050, NM(188), SITE(80218)); const Value t120053 = add(t120052, Value(((((g_57864 > 14.0) || (lat2_57866 > 0.3)) ? 6.0 : 4.0) * num(dt_57850)))); set(t120050, NM(188), t120053, SITE(80219)); t120053; });
}
double t0_57869 = ((g_57864 < 0.0) ? 0.0 : ((rel_57868 > 0.3) ? (g_57864 / rel_57868) : 99.0));
if (less(get(o_57861, NM(2837), SITE(80220)), Value(0.0), 1)) {
{
(void)({ const Value t120054 = o_57861; const Value t120056 = get(t120054, NM(2837), SITE(80221)); const double t120057 = (num(t120056) - num(dt_57850)); set(t120054, NM(2837), Value(t120057), SITE(80222)); t120057; });
if ((({ Value t120058 = get(o_57861, NM(188), SITE(80223)); less(t120058, add(v_57852, Value(3.0)), 0); }) && !equal(get(o_57861, NM(164), SITE(80224)), TX(2048)))) {
(void)({ const Value t120059 = o_57861; const Value t120061 = get(t120059, NM(188), SITE(80225)); const Value t120062 = add(t120061, Value(((truthy(({ const Value t120063 = get(o_57861, NM(2852), SITE(80228)); !truthy(t120063) ? t120063 : Value((t0_57869 > 1.0)); })) ? (2.4 + (less(get(o_57861, NM(126), SITE(80227)), Value(0.0), 0) ? (-num(get(o_57861, NM(126), SITE(80226)))) : 0.0)) : (shut3_57857 ? 11.0 : 6.5)) * num(dt_57850)))); set(t120059, NM(188), t120062, SITE(80229)); t120062; });
}
}
} else {
(void)({ const bool t120064 = false; set(o_57861, NM(2852), Value(t120064), SITE(80230)); t120064; });
}
double t_57870 = ((g_57864 < 0.0) ? 0.0 : ((rel_57868 > 0.3) ? (g_57864 / rel_57868) : 99.0)); double far7_57871 = Jmin(1.5, ((2.0 * half6_57863) / Jmax(1.0, rel_57868)));
if (((({ Value t120065 = get(o_57861, NM(2804), SITE(80231)); !equal(t120065, ({ 0.0; undefined; })); }) && (d_57862 > (-half6_57863))) && (t_57870 < 2.8))) {
{
Value B13_57873 = ({ const Value t120066 = self; ({ const Value t120067[] = {Value(t_57870), Value((t_57870 + far7_57871)), o_57861}; invoke(t120066, NM(1205), SITE(80232), t120067, uint32_t(3)); }); }); Value z_57874 = ({ const Value t120068 = get(T5_57854, NM(4), SITE(80233)); ({ const Value t120069[] = {get(o_57861, NM(78), SITE(80234)), get(o_57861, NM(2804), SITE(80235)), Value(1.0)}; invoke(t120068, NM(139), SITE(80236), t120069, uint32_t(3)); }); });
if (truthy(({ const Value t120073 = ({ const Value t120070 = self; ({ const Value t120071[] = {o_57861, B13_57873, z_57874, Value(0.05)}; invoke(t120070, NM(1900), SITE(80237), t120071, uint32_t(4)); }); }); !truthy(t120073) ? t120073 : Value(!({ Value t120072 = get(o_57861, NM(1670), SITE(80238)); less(t120072, get(T5_57854, NM(154), SITE(80239)), 1); })); }))) {
{
Value r_57875 = ({ const Value t120074 = self; ({ const Value t120075[] = {o_57861, Value(t_57870), B13_57873, Value(Jmin(9.0, ((t_57870 + far7_57871) + 1.5)))}; invoke(t120074, NM(111), SITE(80240), t120075, uint32_t(4)); }); });
if (truthy(r_57875)) {
{
(void)({ const Value t120076 = add(get(T5_57854, NM(154), SITE(80241)), Value(0.25)); set(o_57861, NM(1670), t120076, SITE(80242)); t120076; });
(void)({ const Value t120077 = self; ({ const Value t120078[] = {o_57861, r_57875, Value(t_57870), (truthy(get(r_57875, NM(706), SITE(80243))) ? TX(6903) : TX(1282))}; invoke(t120077, NM(2848), SITE(80244), t120078, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t120079 = get(o_57861, NM(2804), SITE(80245)); !equal(t120079, ({ 0.0; undefined; })); }) && ({ Value t120080 = get(o_57861, NM(2804), SITE(80246)); less(t120080, Value((num(get(get(T5_57854, NM(496), SITE(80247)), NM(146), SITE(80248))) - 0.7)), 1); }))) {
(void)({ const Value t120081 = self; ({ const Value t120082[] = {o_57861, me_57855}; invoke(t120081, NM(459), SITE(80249), t120082, uint32_t(2)); }); });
}
if (({ Value t120083 = get(o_57861, NM(2804), SITE(80250)); !equal(t120083, ({ 0.0; undefined; })); })) {
{
if (((((g_57864 > 1.0) && ({ Value t120084 = get(o_57861, NM(2805), SITE(80251)); less(t120084, get(T5_57854, NM(154), SITE(80252)), 1); })) && equal(({ Value t120086; t120086 = ({ const Value t120087 = get(get(T5_57854, NM(981), SITE(80253)), NM(1760), SITE(80254)); if (t120087.none()) goto L120085; get(t120087, NM(1338), SITE(80255)); }); L120085: t120086; }), o_57861)) && ({ Value t120088 = get(o_57861, NM(54), SITE(80256)); less(t120088, add(get(get(T5_57854, NM(496), SITE(80257)), NM(146), SITE(80258)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_57862 > ((-half6_57863) - 1.0)) && (((d_57862 < (half6_57863 + 5.0)) || ((rel_57868 > 0.0) && (t_57870 < 2.6))) || ({ Value t120089 = get(o_57861, NM(2853), SITE(80259)); less(t120089, get(T5_57854, NM(154), SITE(80260)), 1); }))) || (less(v_57852, Value((-0.3)), 0) && (d_57862 < (half6_57863 + 2.0))))) {
(void)({ const Value t120090 = get(T5_57854, NM(981), SITE(80261)); ({ const Value t120091[] = {o_57861, get(o_57861, NM(2804), SITE(80262)), Value(0.7), Value(true)}; invoke(t120090, NM(2072), SITE(80263), t120091, uint32_t(4)); }); });
} else {
(void)({ const Value t120092 = self; ({ const Value t120093[] = {o_57861}; invoke(t120092, NM(476), SITE(80264), t120093, uint32_t(1)); }); });
}
}
}
if (((((d_57862 < 0.0) && path4_57867) && less(v_57852, Value((-0.3)), 0)) && ({ Value t120094 = get(o_57861, NM(2804), SITE(80265)); equal(t120094, ({ 0.0; undefined; })); }))) {
{
double u_57876 = (num(get(o_57861, NM(188), SITE(80266))) - num(v_57852)); double tb_57877 = (g_57864 / Jmax(0.5, u_57876));
if (less(Value(tb_57877), add(Value(4.0), ({ const Value t120095[] = {o_57861}; call(G.tailOf_1127, undefined, t120095, uint32_t(1)); })), 0)) {
(void)({ const Value t120096 = self; ({ const Value t120097[] = {o_57861, Value(tb_57877), ({ const Value t120098 = self; ({ const Value t120099[] = {Value(Jmin(tb_57877, 4.0)), Value((tb_57877 + ((2.0 * half6_57863) / Jmax(1.0, u_57876)))), o_57861}; invoke(t120098, NM(1205), SITE(80267), t120099, uint32_t(3)); }); }), Value(g_57864), Value(u_57876)}; invoke(t120096, NM(2854), SITE(80268), t120097, uint32_t(5)); }); });
}
}
}
if (((((((((d_57862 > 0.0) && path4_57867) && less(v_57852, Value(3.0), 1)) && less(v_57852, Value(24.0), 0)) && ({ Value t120100 = get(o_57861, NM(2804), SITE(80269)); equal(t120100, ({ 0.0; undefined; })); })) && !equal(get(o_57861, NM(164), SITE(80270)), TX(2048))) && (g_57864 < ((num(v_57852) * 2.3) + 3.0))) && (rel_57868 > (-1.5)))) {
{
(void)({ const Value t120103 = ({ Value t120102 = ({ const Value t120101 = get(o_57861, NM(2855), SITE(80271)); truthy(t120101) ? t120101 : Value(0.0); }); add(t120102, Value((num(dt_57850) * ((g_57864 < ((num(v_57852) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_57861, NM(2855), t120103, SITE(80272)); t120103; });
if (((({ Value t120107 = get(o_57861, NM(2855), SITE(80273)); less(t120107, ({ const Value t120105 = o_57861; Value t120104 = get(t120105, NM(2856), SITE(80274)); if (t120104.none()) { t120104 = Value((3.5 + (3.0 * num(({ const Value t120106 = T5_57854; invoke(t120106, NM(1305), SITE(80276), nullptr, uint32_t(0)); }))))); set(t120105, NM(2856), t120104, SITE(80275)); } t120104; }), 1); }) && !({ Value t120108 = get(o_57861, NM(2847), SITE(80277)); less(t120108, get(T5_57854, NM(154), SITE(80278)), 1); })) && ({ Value t120113 = get(({ const Value t120109 = T5_57854; ({ const Value t120110[] = {o_57861, get(o_57861, NM(54), SITE(80279)), ({ const Value t120112 = self; Value t120111 = get(t120112, NM(158), SITE(80280)); if (!truthy(t120111)) { t120111 = Value(object()); set(t120112, NM(158), t120111, SITE(80281)); } t120111; })}; invoke(t120109, NM(122), SITE(80282), t120110, uint32_t(3)); }); }), NM(387), SITE(80283)); less(t120113, Value((25.0 + (2.0 * num(get(o_57861, NM(188), SITE(80284)))))), 1); }))) {
{
(void)({ const Value t120114 = add(get(T5_57854, NM(154), SITE(80285)), Value(0.7)); set(o_57861, NM(2847), t120114, SITE(80286)); t120114; });
Value B13_57878 = ({ const Value t120115 = self; ({ const Value t120116[] = {Value(1.0), Value(4.0), o_57861}; invoke(t120115, NM(1205), SITE(80287), t120116, uint32_t(3)); }); });
(void)({ const double t120117 = 1.0; set(get(self, NM(766), SITE(80288)), NM(915), Value(t120117), SITE(80289)); t120117; });
Value r_57879 = ({ const Value t120118 = self; ({ const Value t120119[] = {o_57861, Value(2.4), B13_57878, Value(7.0)}; invoke(t120118, NM(111), SITE(80290), t120119, uint32_t(4)); }); });
(void)({ const double t120120 = 0.0; set(get(self, NM(766), SITE(80291)), NM(915), Value(t120120), SITE(80292)); t120120; });
if (truthy(({ const Value t120122 = ({ const Value t120121 = r_57879; !truthy(t120121) ? t120121 : Value(!less(get(r_57879, NM(1001), SITE(80293)), Value(0.0), 1)); }); !truthy(t120122) ? t120122 : Value(!truthy(get(r_57879, NM(2834), SITE(80294)))); }))) {
{
(void)({ const double t120123 = 0.0; set(o_57861, NM(2855), Value(t120123), SITE(80295)); t120123; });
(void)({ const double t120124 = 0.0; set(o_57861, NM(2837), Value(t120124), SITE(80296)); t120124; });
(void)({ const Value t120125 = add(get(T5_57854, NM(154), SITE(80297)), Value(7.0)); set(o_57861, NM(2853), t120125, SITE(80298)); t120125; });
(void)({ const double t120126 = 7.0; set(o_57861, NM(2770), Value(t120126), SITE(80299)); t120126; });
(void)({ const Value t120127 = self; ({ const Value t120128[] = {o_57861, r_57879, Value(2.4), (truthy(get(r_57879, NM(706), SITE(80300))) ? TX(6903) : TX(1282))}; invoke(t120127, NM(2848), SITE(80301), t120128, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_57861, NM(2855), SITE(80302)), Value(0.0), 1)) {
(void)({ const Value t120129 = o_57861; const Value t120131 = get(t120129, NM(2855), SITE(80303)); const double t120132 = (num(t120131) - num(dt_57850)); set(t120129, NM(2855), Value(t120132), SITE(80304)); t120132; });
}
}
if ((((d_57862 > 0.0) && path4_57867) && less(v_57852, Value(2.0), 1))) {
{
if ((t_57870 < 2.2)) {
(void)({ const bool t120133 = true; set(T5_57854, NM(1090), Value(t120133), SITE(80305)); t120133; });
}
if ((((less(N8_57853, Value(1.0), 1) && less(get(o_57861, NM(549), SITE(80306)), Value(0.0), 1)) && less(Value(t_57870), ({ const Value t120134 = self; ({ const Value t120135[] = {o_57861}; invoke(t120134, NM(1678), SITE(80307), t120135, uint32_t(1)); }); }), 0)) && ({ Value t120136 = get(o_57861, NM(2857), SITE(80308)); equal(t120136, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t120138 = less(({ const Value t120137 = T5_57854; invoke(t120137, NM(1305), SITE(80309), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_57861, NM(2857), Value(t120138), SITE(80310)); t120138; });
if (truthy(get(o_57861, NM(2857), SITE(80311)))) {
{
(void)({ const double t120139 = 4.0; set(o_57861, NM(2770), Value(t120139), SITE(80312)); t120139; });
(void)({ const double t120140 = 0.0; set(o_57861, NM(2771), Value(t120140), SITE(80313)); t120140; });
}
}
}
}
if ((((less(Value(t_57870), ({ Value t120144 = ({ double t120143 = (3.7 + (1.7 * num(({ const Value t120141 = self; invoke(t120141, NM(2675), SITE(80314), nullptr, uint32_t(0)); })))); add(Value(t120143), ({ const Value t120142[] = {o_57861}; call(G.tailOf_1127, undefined, t120142, uint32_t(1)); })); }); add(t120144, Value((less(get(o_57861, NM(59), SITE(80315)), Value(7.0), 1) ? G.SOONER_1147 : 0.0))); }), 0) || ((g_57864 < 1.6) && (rel_57868 > (-0.4)))) && ({ Value t120145 = get(o_57861, NM(2804), SITE(80316)); equal(t120145, ({ 0.0; undefined; })); })) && !(less(get(o_57861, NM(2837), SITE(80317)), Value(0.0), 1) && (rel_57868 < 9.0)))) {
{
Value B13_57880 = ({ const Value t120146 = self; ({ const Value t120147[] = {Value(Jmin(t_57870, 4.0)), Value((t_57870 + far7_57871)), o_57861}; invoke(t120146, NM(1205), SITE(80318), t120147, uint32_t(3)); }); });
if (truthy(({ const Value t120151 = ({ const Value t120148 = self; ({ const Value t120149[] = {o_57861, B13_57880}; invoke(t120148, NM(1900), SITE(80319), t120149, uint32_t(2)); }); }); !truthy(t120151) ? t120151 : Value(!truthy(({ const Value t120150 = get(T5_57854, NM(2068), SITE(80320)); !truthy(t120150) ? t120150 : Value((rel_57868 < 9.0)); }))); }))) {
(void)({ const Value t120152 = self; ({ const Value t120153[] = {o_57861, v_57852, N8_57853, Value(t_57870), B13_57880, Value(rel_57868)}; invoke(t120152, NM(2835), SITE(80321), t120153, uint32_t(6)); }); });
}
}
}
if ((((lat2_57866 < (num(NEAR6_57865) - 0.06)) && (rel_57868 < 12.0)) && (({ Value t120154 = get(o_57861, NM(2804), SITE(80322)); equal(t120154, ({ 0.0; undefined; })); }) || (g_57864 < 4.0)))) {
{
double g0_57881 = (1.2 + (0.22 * Jmin(num(v_57852), 14.0))); double b_57882 = ((rel_57868 > 0.0) ? ((rel_57868 * rel_57868) / (2.0 * Jmax(0.4, (g_57864 - g0_57881)))) : 0.0); double a2_57883 = Jmax(((b_57882 > 1.6) ? (b_57882 * 1.15) : 0.0), ((g_57864 < g0_57881) ? ((g0_57881 - g_57864) * 2.5) : 0.0));
if ((a2_57883 > 0.0)) {
{
(void)({ const Value t120156 = o_57861; Value t120155 = get(t120156, NM(2827), SITE(80323)); if (t120155.none()) { t120155 = get(o_57861, NM(188), SITE(80325)); set(t120156, NM(2827), t120155, SITE(80324)); } t120155; });
(void)({ const double t120161 = ({ Value t120160 = get(o_57861, NM(188), SITE(80326)); Jmax(num(t120160), ({ Value t120159 = add(v_57852, Value(1.5)); Jmin(num(t120159), num(({ Value t120158 = get(o_57861, NM(188), SITE(80327)); add(t120158, Value(((Jmin(6.0, a2_57883) + Jmax(0.0, (-num(({ const Value t120157 = get(o_57861, NM(126), SITE(80328)); truthy(t120157) ? t120157 : Value(0.0); }))))) * num(dt_57850)))); }))); })); }); set(o_57861, NM(188), Value(t120161), SITE(80329)); t120161; });
(void)(shoved_57858 = true);
}
}
}
}
if (((lat2_57866 < (num(NEAR6_57865) - 0.06)) && (g_57864 < ((rel_57868 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t120163 = o_57861; Value t120162 = get(t120163, NM(2827), SITE(80330)); if (t120162.none()) { t120162 = get(o_57861, NM(188), SITE(80332)); set(t120163, NM(2827), t120162, SITE(80331)); } t120162; });
(void)({ const double t120165 = ({ Value t120164 = get(o_57861, NM(188), SITE(80333)); Jmax(num(t120164), num(add(v_57852, Value(1.2)))); }); set(o_57861, NM(188), Value(t120165), SITE(80334)); t120165; });
(void)({ const double t120169 = ({ Value t120168 = get(o_57861, NM(78), SITE(80335)); Jmax(num(t120168), ({ Value t120167 = add(add(s2_57851, Value(half6_57863)), Value(0.9)); Jmin(num(t120167), num(({ Value t120166 = get(o_57861, NM(78), SITE(80336)); add(t120166, Value((9.0 * num(dt_57850)))); }))); })); }); set(o_57861, NM(78), Value(t120169), SITE(80337)); t120169; });
(void)(shoved_57858 = true);
}
}
}
} else {
if ((((((d_57862 < 0.0) && less(Value(lat2_57866), NEAR6_57865, 0)) && ({ Value t120170 = get(o_57861, NM(188), SITE(80338)); less(t120170, add(v_57852, Value(4.0)), 1); })) && ((g_57864 / (num(get(o_57861, NM(188), SITE(80339))) - num(v_57852))) < 1.1)) && !({ Value t120171 = get(o_57861, NM(496), SITE(80340)); less(t120171, get(T5_57854, NM(154), SITE(80341)), 1); }))) {
{
(void)({ const Value t120172 = add(get(T5_57854, NM(154), SITE(80342)), Value(5.0)); set(o_57861, NM(496), t120172, SITE(80343)); t120172; });
({ const Value t120173 = get(self, NM(1888), SITE(80344)); const Value t120175 = get(t120173, NM(128), SITE(80345)); const double t120176 = (num(t120175) + 1.0); set(t120173, NM(128), Value(t120176), SITE(80346)); t120176; });
(void)({ const Value t120177 = self; ({ const Value t120178[] = {o_57861, Value(((rel_57868 < (-8.0)) ? G.LONG2_1061 : G.DOUBLE_1062)), TX(6905)}; invoke(t120177, NM(2190), SITE(80347), t120178, uint32_t(3)); }); });
}
}
}
if (((((((((g_57864 < 0.6) && !truthy(({ const Value t120179 = self; ({ const Value t120180[] = {Value(d_57862), Value(half6_57863), Value(rel_57868)}; invoke(t120179, NM(1070), SITE(80348), t120180, uint32_t(3)); }); }))) && (lat2_57866 > 0.02)) && (lat2_57866 < 1.3)) && less(Value(std::fabs((num(goal_57856) - num(get(o_57861, NM(54), SITE(80349)))))), NEAR6_57865, 0)) && (std::fabs((num(goal_57856) - num(me_57855))) > 0.06)) && ({ double t120181 = Jsign((num(goal_57856) - num(me_57855))); (t120181 == Jsign((num(get(o_57861, NM(54), SITE(80350))) - num(me_57855)))); })) && !({ Value t120182 = get(o_57861, NM(2847), SITE(80351)); less(t120182, get(T5_57854, NM(154), SITE(80352)), 1); }))) {
{
(void)({ const Value t120183 = add(get(T5_57854, NM(154), SITE(80353)), Value(2.0)); set(o_57861, NM(2847), t120183, SITE(80354)); t120183; });
({ const Value t120184 = get(self, NM(1888), SITE(80355)); const Value t120186 = get(t120184, NM(2838), SITE(80356)); const double t120187 = (num(t120186) + 1.0); set(t120184, NM(2838), Value(t120187), SITE(80357)); t120187; });
(void)({ const double t120188 = 1.0; set(self, NM(2291), Value(t120188), SITE(80358)); t120188; });
(void)({ const Value t120189 = TX(1072); set(self, NM(1311), t120189, SITE(80359)); t120189; });
(void)({ const Value t120190 = self; ({ const Value t120191[] = {o_57861, Value(G.LONG2_1061), TX(6900), Value(0.05), Value(true)}; invoke(t120190, NM(2190), SITE(80360), t120191, uint32_t(5)); }); });
double up6_57884 = (less(goal_57856, me_57855, 1) ? 1.0 : (-1.0)); Value h4_57885 = ({ const Value t120192[] = {T5_57854}; call(G.halfOf_1136, undefined, t120192, uint32_t(1)); }); double z0_57886 = ({ double t120193 = G.OURS_265; (t120193 + (G.LANE_264 * num(goal_57856))); });
(void)({ const Value t120194 = o_57861; set(get(self, NM(766), SITE(80361)), NM(322), t120194, SITE(80362)); t120194; });
Value r_57887 = ({ const Value t120195 = get(self, NM(766), SITE(80363)); ({ const Value t120196[] = {o_57861, Value(0.35), made(SHAPE(1420), {Value((z0_57886 - num(h4_57885))), add(Value(z0_57886), h4_57885)}), Value(2.5)}; invoke(t120195, NM(381), SITE(80364), t120196, uint32_t(4)); }); });
(void)({ const Value t120197 = null; set(get(self, NM(766), SITE(80365)), NM(322), t120197, SITE(80366)); t120197; });
if (truthy(({ const Value t120201 = r_57887; !truthy(t120201) ? t120201 : Value(((({ Value t120200 = get(r_57887, NM(139), SITE(80367)); (num(t120200) - num(({ const Value t120198 = get(self, NM(766), SITE(80368)); ({ const Value t120199[] = {o_57861}; invoke(t120198, NM(139), SITE(80369), t120199, uint32_t(1)); }); }))); }) * up6_57884) > 0.0)); }))) {
(void)({ const Value t120202 = self; ({ const Value t120203[] = {o_57861, r_57887, Value(0.35), TX(1282)}; invoke(t120202, NM(2848), SITE(80370), t120203, uint32_t(4)); }); });
} else {
(void)({ const double t120204 = ((d_57862 > 0.0) ? 1.0 : (-1.0)); set(o_57861, NM(2858), Value(t120204), SITE(80371)); t120204; });
}
}
}
if (truthy(get(o_57861, NM(2858), SITE(80372)))) {
{
if (((g_57864 > 1.6) || ((lat2_57866 > 1.3) && (std::fabs((num(goal_57856) - num(get(o_57861, NM(54), SITE(80373))))) > 1.0)))) {
(void)({ const double t120205 = 0.0; set(o_57861, NM(2858), Value(t120205), SITE(80374)); t120205; });
} else {
if (less(get(o_57861, NM(2858), SITE(80375)), Value(0.0), 1)) {
(void)({ const Value t120206 = o_57861; const Value t120208 = get(t120206, NM(188), SITE(80376)); const Value t120209 = add(t120208, Value((8.0 * num(dt_57850)))); set(t120206, NM(188), t120209, SITE(80377)); t120209; });
} else {
(void)({ const double t120213 = Jmax(0.0, ({ Value t120212 = get(o_57861, NM(188), SITE(80378)); (num(t120212) - (num(({ const Value t120210[] = {Value((9.2 + Jmin(0.0, num(({ const Value t120211 = get(o_57861, NM(126), SITE(80379)); truthy(t120211) ? t120211 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_256, undefined, t120210, uint32_t(3)); })) * num(dt_57850))); })); set(o_57861, NM(188), Value(t120213), SITE(80380)); t120213; });
}
}
}
}
}
} else {
(void)({ const Value t120214 = self; ({ const Value t120215[] = {o_57861, dt_57850, s2_57851, v_57852, Value(d_57862), Value(half6_57863)}; invoke(t120214, NM(2859), SITE(80381), t120215, uint32_t(6)); }); });
}
}
}
if (shoved_57858) {
{
Value l_57888 = ({ const Value t120218 = ({ const Value t120216 = get(T5_57854, NM(204), SITE(80382)); ({ const Value t120217[] = {Value(function(w8732, "", 1, {s2_57851, me_57855}, 2))}; invoke(t120216, NM(53), SITE(80383), t120217, uint32_t(1)); }); }); ({ const Value t120219[] = {Value(function(w8733, "", 2, {}, 2))}; invoke(t120218, NM(68), SITE(80384), t120219, uint32_t(1)); }); });
{ double i_57892 = 1.0;
for (; ({ double t120221 = i_57892; less(Value(t120221), lengthOf(l_57888, SITE(80385)), 0); }); (i_57892 = (i_57892 + 1.0))) {
{
Value p_57893 = element(l_57888, (i_57892 - 1.0)); Value q2_57894 = element(l_57888, i_57892); Value need3_57895 = add(({ Value t120223 = get(p_57893, NM(78), SITE(80386)); add(t120223, Value((num(({ Value t120222 = get(p_57893, NM(59), SITE(80387)); add(t120222, get(q2_57894, NM(59), SITE(80388))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_57894, NM(78), SITE(80389)), need3_57895, 0)) {
{
(void)({ const double t120225 = Jmin(num(need3_57895), num(({ Value t120224 = get(q2_57894, NM(78), SITE(80390)); add(t120224, Value((9.0 * num(dt_57850)))); }))); set(q2_57894, NM(78), Value(t120225), SITE(80391)); t120225; });
(void)({ const Value t120227 = q2_57894; Value t120226 = get(t120227, NM(2827), SITE(80392)); if (t120226.none()) { t120226 = get(q2_57894, NM(188), SITE(80394)); set(t120227, NM(2827), t120226, SITE(80393)); } t120226; });
(void)({ const double t120229 = ({ Value t120228 = get(q2_57894, NM(188), SITE(80395)); Jmax(num(t120228), num(get(p_57893, NM(188), SITE(80396)))); }); set(q2_57894, NM(188), Value(t120229), SITE(80397)); t120229; });
(void)({ const double t120231 = Jmax(num(({ const Value t120230 = get(q2_57894, NM(2837), SITE(80398)); truthy(t120230) ? t120230 : Value(0.0); })), 1.0); set(q2_57894, NM(2837), Value(t120231), SITE(80399)); t120231; });
}
}
}
} }
}
}
return undefined;
}
// past 31431
Value w8745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57973 = c[0]; Value c2_57974 = c[1]; Value more8_57975 = c[2]; 
return Value(({ double t120437 = ({ double t120435 = ({ Value t120434 = get(o_57973, NM(78), SITE(80624)); (num(t120434) - num(get(c2_57974, NM(78), SITE(80625)))); }); (t120435 * num(get(o_57973, NM(145), SITE(80626)))); }); less(Value(t120437), add(Value((num(({ Value t120436 = get(o_57973, NM(59), SITE(80627)); add(t120436, get(c2_57974, NM(59), SITE(80628))); })) / 2.0)), more8_57975), 1); }));
}
// point 33070
Value w8843(const Call& c) { Globals& G = *now_; (void)c;     Value t_58576 = c[0]; 
return made(SHAPE(119), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t122581[] = {Value((num(t_58576) * 3.0))}; call(G.sin2_1192, undefined, t122581, uint32_t(1)); })))))}), G.E_1206});
}
// kick 33107
Value w8856(const Call& c) { Globals& G = *now_; (void)c;     Value t_58598 = c[0]; 
Value u_58599 = ({ const Value t122617[] = {t_58598, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_1203, undefined, t122617, uint32_t(4)); });
return made(SHAPE(1448), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_58599)))), Value((0.04 + (0.14 * num(u_58599))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_58599)))});
}
// ride 33251
Value w8942(const Call& c) { Globals& G = *now_; (void)c;     Value t_58698 = c[0]; 
return made(SHAPE(1478), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t122789[] = {Value((num(t_58698) * 5.0))}; call(G.cos2_1193, undefined, t122789, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t122790[] = {Value((num(t_58698) * 5.0))}; call(G.sin2_1192, undefined, t122790, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t122791[] = {Value((num(t_58698) * 5.0))}; call(G.cos2_1193, undefined, t122791, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t122792[] = {Value((num(t_58698) * 5.0))}; call(G.sin2_1192, undefined, t122792, uint32_t(1)); })))))})})});
}
// function 34401
Value w8982(const Call& c) { Globals& G = *now_; (void)c;     Value __58827 = c[0]; Value i_58828 = c[1]; 
double x_58829 = ({ double t122998 = ((-0.56) + ((0.94 * ({ double t122996 = Jmod(num(i_58828), 10.0); (t122996 + (0.5 * double(i32(num(({ const Value t122995[] = {Value((num(i_58828) / 10.0))}; call(G.floor_1222, undefined, t122995, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t122998 + (0.02 * num(({ const Value t122997[] = {Value(3.0), i_58828}; call(G.hash_260, undefined, t122997, uint32_t(2)); })))); }); double y_58830 = ({ double t123001 = (0.92 - (0.085 * num(({ const Value t122999[] = {Value((num(i_58828) / 10.0))}; call(G.floor_1222, undefined, t122999, uint32_t(1)); })))); (t123001 + (0.02 * num(({ const Value t123000[] = {Value(4.0), i_58828}; call(G.hash_260, undefined, t123000, uint32_t(2)); })))); }); double r_58831 = (0.013 + (0.006 * num(({ const Value t123002[] = {Value(8.0), i_58828}; call(G.hash_260, undefined, t123002, uint32_t(2)); }))));
return glue({TX(260), Value((x_58829 - r_58831)), TX(231), Value(y_58830), TX(244), Value(r_58831), TX(231), Value(r_58831), TX(2665), Value((2.0 * r_58831)), TX(6915), Value(r_58831), TX(231), Value(r_58831), TX(2665), Value(((-2.0) * r_58831)), TX(6916)});
}
// between 36102
Value w8989(const Call& c) { (void)c;     Value a2_58875 = c[0]; Value b_58876 = c[1]; Value k_58877 = c[2]; 
return (less(k_58877, Value(0.0), 2) ? a2_58875 : (less(k_58877, Value(1.0), 3) ? b_58876 : ({ const Value t123062 = a2_58875; ({ const Value t123063[] = {Value(function(w8990, "", 2, {b_58876, k_58877}, 2))}; invoke(t123062, NM(16), SITE(83210), t123063, uint32_t(1)); }); })));
}
// monkey 36874
Value w9000(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58928 = c[0]; Value x_58929 = c[1]; Value y_58930 = c[2]; Value m3_58931 = c[3]; Value o_58932 = c[4]; 
return f953(c2_58928, x_58929, y_58930, m3_58931, o_58932, get(G.KINDS3_1284, NM(2893), SITE(83260)), 0.0);
}
// macaqueWalk 36875
Value w9005(const Call& c) { (void)c;      
return Value(0.4);
}
// signOff 37294
Value w9027(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59012 = c[0]; Value side7_59013 = c[1]; Value rail3_59014 = c[2]; 
return (truthy(rail3_59014) ? add(({ const Value t123299[] = {q2_59012, side7_59013}; call(G.railOff_1329, undefined, t123299, uint32_t(2)); }), Value(0.5)) : add(({ const Value t123300[] = {q2_59012, side7_59013}; call(G.postOff_1330, undefined, t123300, uint32_t(2)); }), Value(0.2)));
}
// need 37675
Value w9083(const Call& c) { Globals& G = *now_; (void)c;     Value len2_59248 = c[0]; Value t123772 = c[1]; if (t123772.undef()) t123772 = Value(1.8); Value wid_59249 = t123772; 
Value k_59250 = add(add(Value(Jround((num(len2_59248) * 5.0))), TX(231)), wid_59249);
Value n3_59251 = ({ const Value t123773 = G.need__1370; ({ const Value t123774[] = {k_59250}; invoke(t123773, NM(197), SITE(83673), t123774, uint32_t(1)); }); });
if (({ Value t123775 = n3_59251; equal(t123775, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_59251 = Value(0.3));
for (; less(n3_59251, Value(6.0), 0); (void)(n3_59251 = add(n3_59251, Value(0.1)))) {
if (!truthy(get(({ Value t123779 = made(SHAPE(1491), {Value(0.0), get(G.STOP_813, NM(706), SITE(83674)), Value(0.0), len2_59248, Value(0.0), wid_59249}); Value t123780 = get(G.YARD_1348, NM(1006), SITE(83675)); f997(t123779, t123780, Value(0.0), listed({made(SHAPE(1490), {({ const Value t123777[] = {add(({ double t123778 = (num(len2_59248) / 2.0); add(Value(t123778), n3_59251); }), Value(2.2)), get(G.STOP_813, NM(706), SITE(83676)), Value(4.4), Value(1.8)}; call(G.box3_1360, undefined, t123777, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(1002), SITE(83677)))) {
break;
}
} }
(void)({ const Value t123781 = G.need__1370; ({ const Value t123782[] = {k_59250, n3_59251}; invoke(t123781, NM(200), SITE(83678), t123782, uint32_t(2)); }); });
}
}
return n3_59251;
}
// function 39334
Value w9213(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value lane3_59807 = c.fn->held_()[0];  Value g_59820 = c[0]; 
return listed({(less(get(g_59820, NM(153), SITE(84890)), Value(0.0), 0) ? get(g_59820, NM(1058), SITE(84888)) : get(g_59820, NM(78), SITE(84889))), get(g_59820, NM(59), SITE(84891)), (truthy(({ const bool t125654 = less(get(g_59820, NM(153), SITE(84893)), Value(0.0), 0); !t125654 ? Value(t125654) : ({ const Value t125653 = ({ const Value t125650 = ({ const Value t125648 = ({ const Value t125646 = get(self, NM(994), SITE(84894)); !truthy(t125646) ? t125646 : Value(equal(lane3_59807, TX(6920))); }); !truthy(t125648) ? t125648 : Value(({ Value t125647 = get(get(self, NM(994), SITE(84895)), NM(78), SITE(84896)); less(t125647, get(g_59820, NM(78), SITE(84897)), 1); })); }); !truthy(t125650) ? t125650 : Value(({ Value t125649 = get(get(self, NM(994), SITE(84898)), NM(78), SITE(84899)); less(t125649, get(g_59820, NM(1058), SITE(84900)), 0); })); }); truthy(t125653) ? t125653 : ({ const Value t125651 = get(self, NM(204), SITE(84901)); ({ const Value t125652[] = {Value(function(w9214, "", 1, {g_59820, lane3_59807}, 2))}; invoke(t125651, NM(56), SITE(84902), t125652, uint32_t(1)); }); }); }); })) ? ({ const Value t125645[] = {get(g_59820, NM(59), SITE(84892))}; call(G.into_1369, undefined, t125645, uint32_t(1)); }) : Value(0.0))});
}
// function 40011
Value w9262(const Call& c) { (void)c;   const Value S37_60019 = c.fn->held_()[0]; const Value s2_60021 = c.fn->held_()[1]; const double gap3_60026 = num(c.fn->held_()[2]); const Value v_60025 = c.fn->held_()[3];  Value c2_60032 = c[0]; Value i_60033 = c[1]; 
return ({ const Value t126374 = c2_60032; ({ const Value t126375[] = {Value(({ Value t126376 = get(S37_60019, NM(7), SITE(85642)); (num(t126376) - ((num(s2_60021) * num(i_60033)) * gap3_60026)); })), get(c2_60032, NM(139), SITE(85643)), made(SHAPE(229), {v_60025})}; invoke(t126374, NM(1062), SITE(85644), t126375, uint32_t(3)); }); });
}
// meal 42675
Value w9299(const Call& c) { (void)c;     Value t126858 = c[0]; if (t126858.undef()) t126858 = Value(object()); Value o_60126 = t126858; 
return Value(function(w9300, "", 1, {o_60126}, 0));
}
// function 44777
Value w9374(const Call& c) { (void)c;     Value a2_60339 = c[0]; 
return ({ const Value t128322 = a2_60339; ({ const Value t128323[] = {Value(1.0)}; invoke(t128322, NM(581), SITE(87035), t128323, uint32_t(1)); }); });
}
// function 45160
Value w9417(const Call& c) { (void)c;   const Value S37_60452 = c.fn->held_()[0]; const Value who3_60453 = c.fn->held_()[1]; const Value from3_60455 = c.fn->held_()[2]; const Value gap3_60456 = c.fn->held_()[3];  Value __60457 = c[0]; Value i_60458 = c[1]; 
Value a2_60459 = ({ const Value t129090 = S37_60452; ({ const Value t129091[] = {(truthy(({ const Value t129094 = global(NM(175), SITE(87578)); ({ const Value t129095[] = {who3_60453}; invoke(t129094, NM(1504), SITE(87579), t129095, uint32_t(1)); }); })) ? ({ const Value t129092 = S37_60452; ({ const Value t129093[] = {who3_60453}; invoke(t129092, NM(1063), SITE(87577), t129093, uint32_t(1)); }); }) : who3_60453), from3_60455}; invoke(t129090, NM(1064), SITE(87580), t129091, uint32_t(2)); }); });
(void)({ const Value t129096 = a2_60459; const Value t129098 = get(t129096, NM(7), SITE(87581)); const double t129099 = (num(t129098) - ((num(get(a2_60459, NM(145), SITE(87582))) * num(i_60458)) * num(gap3_60456))); set(t129096, NM(7), Value(t129099), SITE(87583)); t129099; });
return a2_60459;
}
// stone 47004
Value w9601(const Call& c) { Globals& G = *now_; (void)c;     Value K_61076 = c[0]; Value a2_61077 = c[1]; Value x_61078 = c[2]; Value y_61079 = c[3]; Value m3_61080 = c[4]; Value t_61081 = c[5]; Value line9_61082 = c[6]; 
Value P15_61083 = ({ const Value t130883[] = {K_61076, a2_61077, x_61078, y_61079, m3_61080, line9_61082}; call(G.pen2_1554, undefined, t130883, uint32_t(6)); }); Value k_61084 = ({ const Value t130884 = get(a2_61077, NM(198), SITE(89203)); truthy(t130884) ? t130884 : Value(1.0); });
if (truthy(get(a2_61077, NM(225), SITE(89204)))) {
{
Value g_61085 = ({ const Value t130885 = get(K_61076, NM(160), SITE(89205)); ({ const Value t130886[] = {x_61078, Value((num(y_61079) - (0.08 * num(m3_61080)))), Value(0.0), x_61078, Value((num(y_61079) - (0.08 * num(m3_61080)))), Value((0.9 * num(m3_61080)))}; invoke(t130885, NM(44), SITE(89206), t130886, uint32_t(6)); }); });
(void)({ const Value t130887 = g_61085; ({ const Value t130888[] = {Value(0.0), TX(7016)}; invoke(t130887, NM(45), SITE(89207), t130888, uint32_t(2)); }); });
(void)({ const Value t130889 = g_61085; ({ const Value t130890[] = {Value(1.0), TX(7017)}; invoke(t130889, NM(45), SITE(89208), t130890, uint32_t(2)); }); });
(void)({ const Value t130891 = g_61085; set(get(K_61076, NM(160), SITE(89209)), NM(27), t130891, SITE(89210)); t130891; });
(void)({ const Value t130892 = get(K_61076, NM(160), SITE(89211)); ({ const Value t130893[] = {Value((num(x_61078) - (0.9 * num(m3_61080)))), Value((num(y_61079) - num(m3_61080))), Value((1.8 * num(m3_61080))), Value((1.8 * num(m3_61080)))}; invoke(t130892, NM(46), SITE(89212), t130893, uint32_t(4)); }); });
}
}
(void)({ const Value t130894 = P15_61083; ({ const Value t130895[] = {listed({listed({Value(((-0.17) * num(k_61084))), Value(0.0)}), listed({Value(((-0.19) * num(k_61084))), Value(0.1)}), listed({Value(((-0.09) * num(k_61084))), Value(0.19)}), listed({Value((0.1 * num(k_61084))), Value(0.18)}), listed({Value((0.18 * num(k_61084))), Value(0.09)}), listed({Value((0.15 * num(k_61084))), Value(0.0)})}), (truthy(get(a2_61077, NM(225), SITE(89214))) ? TX(7018) : ({ const Value t130896[] = {({ const Value t130897 = get(a2_61077, NM(171), SITE(89213)); truthy(t130897) ? t130897 : TX(7019); })}; call(t_61081, undefined, t130896, uint32_t(1)); }))}; invoke(t130894, NM(307), SITE(89215), t130895, uint32_t(2)); }); });
return undefined;
}
// dirt 47073
Value w9611(const Call& c) { Globals& G = *now_; (void)c;     Value K_61163 = c[0]; Value a2_61164 = c[1]; Value x_61165 = c[2]; Value y_61166 = c[3]; Value m3_61167 = c[4]; Value t_61168 = c[5]; Value line9_61169 = c[6]; 
Value P15_61170 = ({ const Value t131008[] = {K_61163, a2_61164, x_61165, y_61166, m3_61167, line9_61169}; call(G.pen2_1554, undefined, t131008, uint32_t(6)); }); Value k_61171 = ({ const Value t131009 = get(a2_61164, NM(198), SITE(89258)); truthy(t131009) ? t131009 : Value(1.0); });
(void)({ const Value t131010 = P15_61170; ({ const Value t131011[] = {Value(0.0), Value((0.02 * num(k_61171))), Value((0.09 * num(k_61171))), Value((0.035 * num(k_61171))), ({ const Value t131012[] = {TX(7038)}; call(t_61168, undefined, t131012, uint32_t(1)); })}; invoke(t131010, NM(278), SITE(89259), t131011, uint32_t(5)); }); });
(void)({ const Value t131013 = P15_61170; ({ const Value t131014[] = {Value(0.01), Value((0.06 * num(k_61171))), Value((0.06 * num(k_61171))), Value((0.03 * num(k_61171))), ({ const Value t131015[] = {TX(7039)}; call(t_61168, undefined, t131015, uint32_t(1)); })}; invoke(t131013, NM(278), SITE(89260), t131014, uint32_t(5)); }); });
(void)({ const Value t131016 = P15_61170; ({ const Value t131017[] = {Value(0.0), Value((0.095 * num(k_61171))), Value((0.03 * num(k_61171))), Value((0.025 * num(k_61171))), ({ const Value t131018[] = {TX(7040)}; call(t_61168, undefined, t131018, uint32_t(1)); })}; invoke(t131016, NM(278), SITE(89261), t131017, uint32_t(5)); }); });
return undefined;
}
// bowl 47079
Value w9612(const Call& c) { Globals& G = *now_; (void)c;     Value K_61172 = c[0]; Value a2_61173 = c[1]; Value x_61174 = c[2]; Value y_61175 = c[3]; Value m3_61176 = c[4]; Value t_61177 = c[5]; Value line9_61178 = c[6]; 
Value P15_61179 = ({ const Value t131019[] = {K_61172, a2_61173, x_61174, y_61175, m3_61176, line9_61178}; call(G.pen2_1554, undefined, t131019, uint32_t(6)); });
(void)({ const Value t131020 = P15_61179; ({ const Value t131021[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t131022[] = {({ const Value t131023 = get(a2_61173, NM(171), SITE(89262)); truthy(t131023) ? t131023 : TX(7041); })}; call(t_61177, undefined, t131022, uint32_t(1)); })}; invoke(t131020, NM(307), SITE(89263), t131021, uint32_t(2)); }); });
return undefined;
}
// bike 47195
Value w9640(const Call& c) { Globals& G = *now_; (void)c;     Value K_61399 = c[0]; Value a2_61400 = c[1]; Value x_61401 = c[2]; Value y_61402 = c[3]; Value m3_61403 = c[4]; Value t_61404 = c[5]; Value line9_61405 = c[6]; 
Value P15_61406 = ({ const Value t131233[] = {K_61399, a2_61400, x_61401, y_61402, m3_61403, line9_61405}; call(G.pen2_1554, undefined, t131233, uint32_t(6)); }); Value q2_61407 = ({ const Value t131234[] = {({ const Value t131235 = get(a2_61400, NM(171), SITE(89339)); truthy(t131235) ? t131235 : TX(1272); })}; call(t_61404, undefined, t131234, uint32_t(1)); });
for (Walk t131236(listed({Value((-0.52)), Value(0.52)})); t131236.next();) { Value u_61408 = t131236.now();
{
(void)({ const Value t131237 = get(P15_61406, NM(160), SITE(89340)); invoke(t131237, NM(180), SITE(89341), nullptr, uint32_t(0)); });
(void)({ const Value t131238 = get(P15_61406, NM(160), SITE(89342)); ({ const Value t131239[] = {({ const Value t131240 = P15_61406; ({ const Value t131241[] = {u_61408}; invoke(t131240, NM(114), SITE(89343), t131241, uint32_t(1)); }); }), ({ const Value t131242 = P15_61406; ({ const Value t131243[] = {Value(0.34)}; invoke(t131242, NM(271), SITE(89344), t131243, uint32_t(1)); }); }), Value((0.33 * num(m3_61403))), Value(0.0), Value(G.TAU20_1535)}; invoke(t131238, NM(196), SITE(89345), t131239, uint32_t(5)); }); });
(void)({ Value t131246 = get(P15_61406, NM(160), SITE(89346)); ({ const Value t131245 = ({ const Value t131244[] = {TX(84)}; call(t_61404, undefined, t131244, uint32_t(1)); }); set(t131246, NM(179), t131245, SITE(89347)); t131245; }); });
(void)({ Value t131249 = get(P15_61406, NM(160), SITE(89348)); ({ const Value t131248 = ({ const Value t131247[] = {Value(1.2), Value((0.04 * num(m3_61403)))}; call(G.max8_1531, undefined, t131247, uint32_t(2)); }); set(t131249, NM(183), t131248, SITE(89349)); t131248; }); });
(void)({ const Value t131250 = get(P15_61406, NM(160), SITE(89350)); invoke(t131250, NM(184), SITE(89351), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t131251 = P15_61406; ({ const Value t131252[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_61407, Value(0.04)}; invoke(t131251, NM(49), SITE(89352), t131252, uint32_t(3)); }); });
(void)({ const Value t131253 = P15_61406; ({ const Value t131254[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_61407, Value(0.04)}; invoke(t131253, NM(49), SITE(89353), t131254, uint32_t(3)); }); });
(void)({ const Value t131255 = P15_61406; ({ const Value t131256[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_61407, Value(0.035)}; invoke(t131255, NM(49), SITE(89354), t131256, uint32_t(3)); }); });
(void)({ const Value t131257 = P15_61406; ({ const Value t131258[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_61407}; invoke(t131257, NM(49), SITE(89355), t131258, uint32_t(2)); }); });
(void)({ const Value t131259 = P15_61406; ({ const Value t131260[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t131261[] = {TX(84)}; call(t_61404, undefined, t131261, uint32_t(1)); }), Value(0.035)}; invoke(t131259, NM(49), SITE(89356), t131260, uint32_t(3)); }); });
if (truthy(get(a2_61400, NM(1109), SITE(89357)))) {
{
(void)({ const Value t131262 = P15_61406; ({ const Value t131263[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t131264[] = {TX(7055)}; call(t_61404, undefined, t131264, uint32_t(1)); })}; invoke(t131262, NM(113), SITE(89358), t131263, uint32_t(5)); }); });
(void)({ const Value t131265 = P15_61406; ({ const Value t131266[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t131267[] = {TX(7055)}; call(t_61404, undefined, t131267, uint32_t(1)); })}; invoke(t131265, NM(113), SITE(89359), t131266, uint32_t(5)); }); });
}
}
return undefined;
}
// pram 47214
Value w9641(const Call& c) { Globals& G = *now_; (void)c;     Value K_61409 = c[0]; Value a2_61410 = c[1]; Value x_61411 = c[2]; Value y_61412 = c[3]; Value m3_61413 = c[4]; Value t_61414 = c[5]; Value line9_61415 = c[6]; 
Value P15_61416 = ({ const Value t131268[] = {K_61409, a2_61410, x_61411, y_61412, m3_61413, line9_61415}; call(G.pen2_1554, undefined, t131268, uint32_t(6)); });
(void)({ const Value t131269[] = {P15_61416, t_61414, Value((-0.26)), Value(0.13)}; call(G.wheel3_1555, undefined, t131269, uint32_t(4)); });
(void)({ const Value t131270[] = {P15_61416, t_61414, Value(0.26), Value(0.13)}; call(G.wheel3_1555, undefined, t131270, uint32_t(4)); });
(void)({ const Value t131271 = P15_61416; ({ const Value t131272[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t131273[] = {({ const Value t131274 = get(a2_61410, NM(171), SITE(89360)); truthy(t131274) ? t131274 : TX(6977); })}; call(t_61414, undefined, t131273, uint32_t(1)); })}; invoke(t131271, NM(307), SITE(89361), t131272, uint32_t(2)); }); });
(void)({ const Value t131275 = P15_61416; ({ const Value t131276[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t131277[] = {TX(90)}; call(t_61414, undefined, t131277, uint32_t(1)); }), Value(0.03)}; invoke(t131275, NM(49), SITE(89362), t131276, uint32_t(3)); }); });
(void)({ const Value t131278 = get(P15_61416, NM(160), SITE(89363)); invoke(t131278, NM(180), SITE(89364), nullptr, uint32_t(0)); });
(void)({ const Value t131279 = get(P15_61416, NM(160), SITE(89365)); ({ const Value t131280[] = {({ const Value t131281 = P15_61416; ({ const Value t131282[] = {Value(0.1)}; invoke(t131281, NM(114), SITE(89366), t131282, uint32_t(1)); }); }), ({ const Value t131283 = P15_61416; ({ const Value t131284[] = {Value(0.7)}; invoke(t131283, NM(271), SITE(89367), t131284, uint32_t(1)); }); }), Value((0.28 * num(m3_61413))), (less(get(a2_61410, NM(145), SITE(89368)), Value(0.0), 1) ? Value(((-num(G.PI8_1534)) / 2.0)) : G.PI8_1534), Value((less(get(a2_61410, NM(145), SITE(89369)), Value(0.0), 1) ? 0.0 : (num(G.PI8_1534) * 1.5)))}; invoke(t131279, NM(196), SITE(89370), t131280, uint32_t(5)); }); });
(void)({ const Value t131285 = get(P15_61416, NM(160), SITE(89371)); ({ const Value t131286[] = {({ const Value t131287 = P15_61416; ({ const Value t131288[] = {Value(0.1)}; invoke(t131287, NM(114), SITE(89372), t131288, uint32_t(1)); }); }), ({ const Value t131289 = P15_61416; ({ const Value t131290[] = {Value(0.7)}; invoke(t131289, NM(271), SITE(89373), t131290, uint32_t(1)); }); })}; invoke(t131285, NM(186), SITE(89374), t131286, uint32_t(2)); }); });
(void)({ Value t131294 = get(P15_61416, NM(160), SITE(89376)); ({ const Value t131293 = ({ const Value t131291[] = {({ const Value t131292 = get(a2_61410, NM(171), SITE(89375)); truthy(t131292) ? t131292 : TX(6977); })}; call(t_61414, undefined, t131291, uint32_t(1)); }); set(t131294, NM(27), t131293, SITE(89377)); t131293; }); });
(void)({ const Value t131295 = get(P15_61416, NM(160), SITE(89378)); invoke(t131295, NM(182), SITE(89379), nullptr, uint32_t(0)); });
return undefined;
}
// siren 47319
Value w9651(const Call& c) { Globals& G = *now_; (void)c;     Value K_61495 = c[0]; Value a2_61496 = c[1]; Value x_61497 = c[2]; Value y_61498 = c[3]; Value m3_61499 = c[4]; 
Value P15_61500 = ({ const Value t131453[] = {K_61495, a2_61496, x_61497, y_61498, m3_61499}; call(G.pen2_1554, undefined, t131453, uint32_t(5)); }); bool b_61501 = (Jmod((num(get(K_61495, NM(154), SITE(89477))) * 3.0), 1.0) < 0.5);
for (Walk t131454(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_61501 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t131454.next();) { const Value t131455 = listOf(t131454.now()); Value d_61502 = element(t131455, 0.0); Value q2_61503 = element(t131455, 1.0);
{
(void)({ const Value t131456 = P15_61500; ({ const Value t131457[] = {d_61502, ({ const Value t131458 = get(a2_61496, NM(203), SITE(89478)); truthy(t131458) ? t131458 : Value(1.55); }), Value(0.5), ({ const Value t131459 = K_61495; ({ const Value t131460[] = {q2_61503, Value(((less(d_61502, Value(0.0), 1) == b_61501) ? 0.3 : 0.08))}; invoke(t131459, NM(263), SITE(89479), t131460, uint32_t(2)); }); }), Value(false)}; invoke(t131456, NM(262), SITE(89480), t131457, uint32_t(5)); }); });
(void)({ const Value t131461 = P15_61500; ({ const Value t131462[] = {d_61502, ({ const Value t131463 = get(a2_61496, NM(203), SITE(89481)); truthy(t131463) ? t131463 : Value(1.55); }), Value(0.09), ({ const Value t131464 = K_61495; ({ const Value t131465[] = {q2_61503, Value(((less(d_61502, Value(0.0), 1) == b_61501) ? 1.0 : 0.4))}; invoke(t131464, NM(263), SITE(89482), t131465, uint32_t(2)); }); }), Value(false)}; invoke(t131461, NM(262), SITE(89483), t131462, uint32_t(5)); }); });
}
}
return undefined;
}
// function 49142
Value w9808(const Call& c) { (void)c;     Value i_61919 = c[0]; 
return Value(equal(get(i_61919, NM(57), SITE(90450)), TX(49)));
}
// function 49204
Value w9824(const Call& c) { Globals& G = *now_; (void)c;   const Value w_61966 = c.fn->held_()[0];  Value X_61987 = c[0]; 
return Value(((-({ double t132774 = G.OURS_265; (t132774 - num(({ const Value t132771[] = {({ const Value t132772 = w_61966; ({ const Value t132773[] = {X_61987}; invoke(t132772, NM(147), SITE(90554), t132773, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t132771, uint32_t(1)); }))); })) + 0.25));
}
// function 49224
Value w9835(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_62010 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(90560)), NM(123), SITE(90561)))) {
return Value(array());
}
Value l_62011 = ({ const Value t132785 = self; ({ const Value t132786[] = {j_62010}; invoke(t132785, NM(578), SITE(90562), t132786, uint32_t(1)); }); });
for (Walk t132787(l_62011); t132787.next();) { Value m3_62012 = t132787.now();
for (Walk t132788(get(m3_62012, NM(254), SITE(90563))); t132788.next();) { Value p_62013 = t132788.now();
{
Value q2_62014 = ({ const Value t132789 = get(self, NM(4), SITE(90564)); ({ const Value t132790[] = {element(p_62013, 0.0)}; invoke(t132789, NM(147), SITE(90565), t132790, uint32_t(1)); }); });
(void)({ const Value t132796 = ({ const Value t132791[] = {element(p_62013, 1.0), Value((({ Value t132793 = ({ const Value t132792[] = {q2_62014}; call(G.nearOf_274, undefined, t132792, uint32_t(1)); }); (num(t132793) - G.OURS_265); }) - 0.05)), Value((({ Value t132795 = ({ const Value t132794[] = {q2_62014}; call(G.farOf_275, undefined, t132794, uint32_t(1)); }); (num(t132795) - G.OURS_265); }) + 0.05))}; call(G.clamp4_256, undefined, t132791, uint32_t(3)); }); put(p_62013, Value(1.0), t132796); t132796; });
}
}
}
return l_62011;
}
// function 49532
Value w9893(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_62380 = c.fn->held_()[0]; const Value k_62381 = c.fn->held_()[1];   
Value out10_62382 = Value(array()); double S03_62383 = (num(j_62380) * G.CELL7_1594);
Value from3_62384 = null;
{ double s2_62385 = S03_62383;
for (; ({ double t133460 = s2_62385; (t133460 <= ((S03_62383 + G.CELL7_1594) + 0.01)); }); (void)(s2_62385 = (s2_62385 + 0.5))) {
{
bool gone2_62386 = (({ double t133461 = s2_62385; (t133461 < (S03_62383 + G.CELL7_1594)); }) && ({ Value t133466 = ({ const Value t133462[] = {Value(s2_62385), k_62381}; call(G.worn2_1613, undefined, t133462, uint32_t(2)); }); less(t133466, Value((1.0 - num(({ const Value t133463[] = {get(({ const Value t133464 = self; ({ const Value t133465[] = {Value(s2_62385)}; invoke(t133464, NM(122), SITE(90774), t133465, uint32_t(1)); }); }), NM(297), SITE(90775))}; call(G.lost_1614, undefined, t133463, uint32_t(1)); })))), 1); }));
if ((gone2_62386 && equal(from3_62384, null))) {
(void)(from3_62384 = Value(s2_62385));
}
if ((!gone2_62386 && !equal(from3_62384, null))) {
{
(void)({ const Value t133467 = out10_62382; ({ const Value t133468[] = {listed({from3_62384, Value(s2_62385)})}; invoke(t133467, NM(2), SITE(90776), t133468, uint32_t(1)); }); });
(void)(from3_62384 = null);
}
}
}
} }
return out10_62382;
}
// function 50737
Value w9983(const Call& c) { (void)c;     Value r_63073 = c[0]; Value i_63074 = c[1]; 
(void)({ const Value t134355 = i_63074; set(r_63073, NM(1222), t134355, SITE(90908)); t134355; });
return undefined;
}
// news 51638
Value w10028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_63276 = c[0]; 
(void)({ const Value t135027 = d_63276; set(self, NM(942), t135027, SITE(91635)); t135027; });
if (({ Value t135028 = get(self, NM(2962), SITE(91636)); equal(t135028, Value(G.LIVE2_1697)); })) {
(void)({ const Value t135029 = self; ({ const Value t135030[] = {(truthy(d_63276) ? TX(7086) : TX(3294)), Value((truthy(get(self, NM(1313), SITE(91637))) ? 0.0 : 20.0))}; invoke(t135029, NM(391), SITE(91638), t135030, uint32_t(2)); }); });
}
return undefined;
}
// barrel 52468
Value w10089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63609 = c[0]; Value col_63610 = c[1]; Value y_63611 = c[2]; Value t136241 = c[3]; if (t136241.undef()) t136241 = Value(0.0); Value lid6_63612 = t136241; 
(void)({ const Value t136242 = col_63610; set(c2_63609, NM(27), t136242, SITE(92673)); t136242; });
(void)({ const Value t136243 = c2_63609; invoke(t136243, NM(180), SITE(92674), nullptr, uint32_t(0)); });
(void)({ const Value t136244 = c2_63609; ({ const Value t136245[] = {Value((-0.24)), add(y_63611, Value(0.06))}; invoke(t136244, NM(187), SITE(92675), t136245, uint32_t(2)); }); });
(void)({ const Value t136246 = c2_63609; ({ const Value t136247[] = {Value((-0.31)), add(y_63611, Value(1.0))}; invoke(t136246, NM(186), SITE(92676), t136247, uint32_t(2)); }); });
(void)({ const Value t136248 = c2_63609; ({ const Value t136249[] = {Value(0.31), add(y_63611, Value(1.0))}; invoke(t136248, NM(186), SITE(92677), t136249, uint32_t(2)); }); });
(void)({ const Value t136250 = c2_63609; ({ const Value t136251[] = {Value(0.24), add(y_63611, Value(0.06))}; invoke(t136250, NM(186), SITE(92678), t136251, uint32_t(2)); }); });
(void)({ const Value t136252 = c2_63609; invoke(t136252, NM(185), SITE(92679), nullptr, uint32_t(0)); });
(void)({ const Value t136253 = c2_63609; invoke(t136253, NM(182), SITE(92680), nullptr, uint32_t(0)); });
(void)({ const Value t136254 = c2_63609; invoke(t136254, NM(184), SITE(92681), nullptr, uint32_t(0)); });
(void)({ const Value t136255 = c2_63609; invoke(t136255, NM(35), SITE(92682), nullptr, uint32_t(0)); });
(void)({ const Value t136256 = c2_63609; ({ const Value t136257[] = {Value((-0.33)), add(y_63611, Value(1.0))}; invoke(t136256, NM(201), SITE(92683), t136257, uint32_t(2)); }); });
(void)({ const Value t136258 = c2_63609; ({ const Value t136259[] = {Value((num(lid6_63612) * 1.9))}; invoke(t136258, NM(650), SITE(92684), t136259, uint32_t(1)); }); });
(void)({ const Value t136260 = c2_63609; ({ const Value t136261[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t136260, NM(46), SITE(92685), t136261, uint32_t(4)); }); });
(void)({ const Value t136262 = c2_63609; invoke(t136262, NM(40), SITE(92686), nullptr, uint32_t(0)); });
(void)({ const Value t136263 = c2_63609; invoke(t136263, NM(180), SITE(92687), nullptr, uint32_t(0)); });
(void)({ const Value t136264 = c2_63609; ({ const Value t136265[] = {Value((-0.2)), add(y_63611, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU27_1739)}; invoke(t136264, NM(196), SITE(92688), t136265, uint32_t(5)); }); });
(void)({ const Value t136266 = c2_63609; invoke(t136266, NM(182), SITE(92689), nullptr, uint32_t(0)); });
(void)({ const Value t136267 = c2_63609; invoke(t136267, NM(184), SITE(92690), nullptr, uint32_t(0)); });
return undefined;
}
// function 53114
Value w10140(const Call& c) { (void)c;   const double tip2_63870 = num(c.fn->held_()[0]); const double H6_63867 = num(c.fn->held_()[1]); const double N8_63877 = num(c.fn->held_()[2]);  Value __63890 = c[0]; Value i_63891 = c[1]; 
return Value((tip2_63870 + ((H6_63867 - tip2_63870) * Jpow((num(i_63891) / N8_63877), 1.35))));
}
// high4 53889
double f10200(Value z_64515, Value box10_64499, double E2_64505, Value f3_64500) { 
return ((({ Value t138442 = get(box10_64499, NM(203), SITE(94534)); (num(t138442) * num(add(z_64515, Value(E2_64505)))); }) / num(f3_64500)) + 4.0);
}
// function 55198
Value w10342(const Call& c) { (void)c;   const Value o_65262 = c.fn->held_()[0];  Value p3_65264 = c[0]; 
return f1873(p3_65264, o_65262);
}
// C6 55227
Value f10352(Value a2_65296, Value b_65297, bool late3_65293) { 
return (late3_65293 ? b_65297 : a2_65296);
}
// lab 56711
Value w10424(const Call& c) { Globals& G = *now_; (void)c;     Value c2_65643 = c[0]; 
Value r_65644 = ({ const Value t140741[] = {element(c2_65643, 0.0)}; call(G.lin1_1904, undefined, t140741, uint32_t(1)); }); Value g_65645 = ({ const Value t140742[] = {element(c2_65643, 1.0)}; call(G.lin1_1904, undefined, t140742, uint32_t(1)); }); Value b_65646 = ({ const Value t140743[] = {element(c2_65643, 2.0)}; call(G.lin1_1904, undefined, t140743, uint32_t(1)); }); double l_65647 = Jcbrt(({ double t140745 = ({ double t140744 = (0.4122214708 * num(r_65644)); (t140744 + (0.5363325363 * num(g_65645))); }); (t140745 + (0.0514459929 * num(b_65646))); })); double m3_65648 = Jcbrt(({ double t140747 = ({ double t140746 = (0.2119034982 * num(r_65644)); (t140746 + (0.6806995451 * num(g_65645))); }); (t140747 + (0.1073969566 * num(b_65646))); })); double s2_65649 = Jcbrt(({ double t140749 = ({ double t140748 = (0.0883024619 * num(r_65644)); (t140748 + (0.2817188376 * num(g_65645))); }); (t140749 + (0.6299787005 * num(b_65646))); }));
return listed({Value((((0.2104542553 * l_65647) + (0.793617785 * m3_65648)) - (0.0040720468 * s2_65649))), Value((((1.9779984951 * l_65647) - (2.428592205 * m3_65648)) + (0.4505937099 * s2_65649))), Value((((0.0259040371 * l_65647) + (0.7827717662 * m3_65648)) - (0.808675766 * s2_65649)))});
}
// poplar 58049
Value w10509(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66151 = c[0]; 
Value l_66152 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_66153 = 0.0;
for (; (i_66153 <= 6.0); (i_66153 = (i_66153 + 1.0))) {
(void)({ const Value t141821 = l_66152; ({ const Value t141822[] = {listed({Value(({ double t141824 = (-(0.085 + (0.03 * num(({ const Value t141823[] = {s2_66151, Value(i_66153)}; call(G.hash_260, undefined, t141823, uint32_t(2)); }))))); (t141824 * std::sin((M_PI * (0.12 + ((0.88 * i_66153) / 6.0))))); })), Value((0.1 + ((0.9 * i_66153) / 6.0)))})}; invoke(t141821, NM(2), SITE(96668), t141822, uint32_t(1)); }); });
} }
{ double i_66154 = 5.0;
for (; (i_66154 >= 0.0); (i_66154 = (i_66154 - 1.0))) {
(void)({ const Value t141826 = l_66152; ({ const Value t141827[] = {listed({Value(({ double t141829 = (0.085 + (0.03 * num(({ const Value t141828[] = {s2_66151, Value(i_66154), Value(1.0)}; call(G.hash_260, undefined, t141828, uint32_t(3)); })))); (t141829 * std::sin((M_PI * (0.12 + ((0.88 * i_66154) / 6.0))))); })), Value((0.1 + ((0.9 * i_66154) / 6.0)))})}; invoke(t141826, NM(2), SITE(96669), t141827, uint32_t(1)); }); });
} }
(void)({ const Value t141830 = l_66152; ({ const Value t141831[] = {listed({Value(0.015), Value(0.0)})}; invoke(t141830, NM(2), SITE(96670), t141831, uint32_t(1)); }); });
(void)({ const Value t141832 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_66152, NM(230), t141832, SITE(96671)); t141832; });
return l_66152;
}
// function 58157
Value w10528(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66243 = c[0]; 
Value l_66244 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_66245 = 0.0;
for (; (i_66245 < 26.0); (i_66245 = (i_66245 + 1.0))) {
{
double y_66246 = (0.12 + ((0.8 * i_66245) / 26.0)); double d_66247 = (truthy(double(i32(i_66245) & i32(1.0))) ? 1.0 : (-1.0)); double w_66248 = (({ double t141946 = (0.05 + (0.035 * num(({ const Value t141945[] = {s2_66243, Value(i_66245)}; call(G.hash_260, undefined, t141945, uint32_t(2)); })))); (t141946 * std::sin((M_PI * (0.15 + ((0.8 * i_66245) / 26.0))))); }) * 1.3); double u_66249 = (0.13 + (0.05 * num(({ const Value t141947[] = {s2_66243, Value(i_66245), Value(2.0)}; call(G.hash_260, undefined, t141947, uint32_t(3)); }))));
(void)({ const Value t141948 = l_66244; ({ const Value t141949[] = {listed({Value(0.0), Value(y_66246), Value(((d_66247 * w_66248) * 0.7)), Value((y_66246 + (u_66249 * 0.6))), Value(2.0)}), listed({Value(((d_66247 * w_66248) * 0.7)), Value((y_66246 + (u_66249 * 0.6))), Value((d_66247 * w_66248)), Value(Jmin(1.0, (y_66246 + (u_66249 * 1.2)))), Value(1.0)})}; invoke(t141948, NM(2), SITE(96714), t141949, uint32_t(2)); }); });
}
} }
return l_66244;
}
// vinehamlet 63547
Value w10595(const Call& c) { Globals& G = *now_; (void)c;     Value K_66753 = c[0]; Value i_66754 = c[1]; Value T5_66755 = c[2]; 
Value P15_66756 = f139(K_66753, T5_66755, made(SHAPE(850), {({ const Value t143322 = K_66753; ({ const Value t143323[] = {Value(0.7), get(T5_66755, NM(265), SITE(97489))}; invoke(t143322, NM(34), SITE(97490), t143323, uint32_t(2)); }); })})); double n3_66757 = (6.0 + double(i32((num(({ const Value t143324 = T5_66755; ({ const Value t143325[] = {Value(1.0)}; invoke(t143324, NM(158), SITE(97491), t143325, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_66758 = 1.0;
for (; (q2_66758 >= 0.0); (q2_66758 = (q2_66758 - 1.0))) {
{
if (!truthy(q2_66758)) {
{
(void)({ const Value t143327 = P15_66756; ({ const Value t143328[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t143327, NM(96), SITE(97492), t143328, uint32_t(8)); }); });
(void)({ const Value t143329 = P15_66756; ({ const Value t143330[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_66754, NM(137), SITE(97493)), Value(60.0)), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t143329, NM(284), SITE(97494), t143330, uint32_t(10)); }); });
(void)({ const Value t143331[] = {P15_66756, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_66754, NM(137), SITE(97495)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_2046, undefined, t143331, uint32_t(8)); });
}
}
{ double e_66759 = 0.0;
for (; ({ double t143333 = e_66759; (t143333 < (n3_66757 - (q2_66758 * 2.0))); }); (e_66759 = (e_66759 + 1.0))) {
{
double a2_66760 = ({ double t143338 = (({ double t143334 = (e_66759 - (n3_66757 / 2.0)); (t143334 + q2_66758); }) * 12.0); (t143338 + (5.0 * num(({ const Value t143335 = T5_66755; ({ const Value t143336[] = {Value(2.0), Value(({ double t143337 = e_66759; (t143337 + (q2_66758 * 9.0)); }))}; invoke(t143335, NM(158), SITE(97496), t143336, uint32_t(2)); }); })))); }); double b_66761 = ((q2_66758 * 6.0) - 1.0); double w_66762 = (8.0 + (3.0 * num(({ const Value t143339 = T5_66755; ({ const Value t143340[] = {Value(3.0), Value(({ double t143341 = e_66759; (t143341 + (q2_66758 * 9.0)); }))}; invoke(t143339, NM(158), SITE(97497), t143340, uint32_t(2)); }); })))); bool stone3_66763 = less(({ const Value t143342 = T5_66755; ({ const Value t143343[] = {Value(4.0), Value(({ double t143344 = e_66759; (t143344 + (q2_66758 * 9.0)); }))}; invoke(t143342, NM(158), SITE(97498), t143343, uint32_t(2)); }); }), Value(0.5), 0);
if (stone3_66763) {
(void)({ const Value t143345 = P15_66756; ({ const Value t143346[] = {Value(a2_66760), Value(b_66761), Value(w_66762), Value(7.6), Value(3.0), ({ Value t143349 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t143349, double(i32((num(({ const Value t143347 = T5_66755; ({ const Value t143348[] = {Value(5.0), Value(e_66759)}; invoke(t143347, NM(158), SITE(97499), t143348, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t143345, NM(283), SITE(97500), t143346, uint32_t(8)); }); });
} else {
{
(void)({ const Value t143350 = P15_66756; ({ const Value t143351[] = {Value(a2_66760), Value(b_66761), Value(w_66762), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t143350, NM(283), SITE(97501), t143351, uint32_t(8)); }); });
(void)({ const Value t143352 = P15_66756; ({ const Value t143353[] = {Value(a2_66760), Value(b_66761), Value(w_66762), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t143352, NM(113), SITE(97502), t143353, uint32_t(5)); }); });
}
}
(void)({ const Value t143354 = P15_66756; ({ const Value t143355[] = {Value((a2_66760 + 1.4)), Value((b_66761 + 1.4)), Value(2.0), Value(2.0), Value((w_66762 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t143357 = ({ Value t143356 = get(i_66754, NM(137), SITE(97503)); add(t143356, Value(e_66759)); }); add(t143357, Value((q2_66758 * 20.0))); })}; invoke(t143354, NM(284), SITE(97504), t143355, uint32_t(9)); }); });
if (!truthy(q2_66758)) {
(void)({ const Value t143358 = P15_66756; ({ const Value t143359[] = {Value(((a2_66760 + (w_66762 / 2.0)) - 0.6)), Value(b_66761), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t143358, NM(113), SITE(97505), t143359, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// single 64220
Value w10681(const Call& c) { (void)c;     Value f3_67185 = c[0]; 
return Value(function(w10682, "", 3, {f3_67185}, 2));
}
// function 64263
Value w10691(const Call& c) { (void)c;     Value R5_67230 = c[0]; 
return Value((truthy(get(R5_67230, NM(2959), SITE(98312))) ? 1.0 : 0.0));
}
// neonText 65798
Value w10848(const Call& c) { Globals& G = *now_; (void)c;     Value K_67862 = c[0]; Value P15_67863 = c[1]; Value t_67864 = c[2]; Value a2_67865 = c[3]; Value b_67866 = c[4]; Value h4_67867 = c[5]; Value col_67868 = c[6]; Value t145803 = c[7]; if (t145803.undef()) t145803 = Value(1.0); Value on13_67869 = t145803; Value t145804 = c[8]; if (t145804.undef()) t145804 = TX(11); Value al_67870 = t145804; 
double n3_67871 = (num(get(get(K_67862, NM(192), SITE(99079)), NM(224), SITE(99080))) * num(on13_67869)); const Value t145805 = K_67862; needObject(t145805); Value c2_67872 = get(t145805, NM(160), SITE(99081));
if (((num(h4_67867) * num(get(P15_67863, NM(265), SITE(99082)))) < 3.4)) {
return undefined;
}
(void)({ const Value t145808 = ({ const Value t145806 = K_67862; ({ const Value t145807[] = {Value((num(h4_67867) * num(get(P15_67863, NM(265), SITE(99083))))), Value(700.0)}; invoke(t145806, NM(312), SITE(99084), t145807, uint32_t(2)); }); }); set(c2_67872, NM(26), t145808, SITE(99085)); t145808; });
(void)({ const Value t145809 = al_67870; set(c2_67872, NM(31), t145809, SITE(99086)); t145809; });
Value q2_67873 = ({ const Value t145810[] = {Value(n3_67871), Value(0.02), Value(0.4)}; call(G.ease_259, undefined, t145810, uint32_t(3)); });
if ((n3_67871 > 0.02)) {
{
(void)({ const Value t145813 = ({ const Value t145811 = K_67862; ({ const Value t145812[] = {col_67868, Value((0.3 * n3_67871))}; invoke(t145811, NM(263), SITE(99087), t145812, uint32_t(2)); }); }); set(c2_67872, NM(179), t145813, SITE(99088)); t145813; });
(void)({ const double t145814 = 3.0; set(c2_67872, NM(183), Value(t145814), SITE(99089)); t145814; });
(void)({ const Value t145815 = c2_67872; ({ const Value t145816[] = {t_67864, ({ const Value t145817 = P15_67863; ({ const Value t145818[] = {a2_67865}; invoke(t145817, NM(114), SITE(99090), t145818, uint32_t(1)); }); }), ({ const Value t145819 = P15_67863; ({ const Value t145820[] = {b_67866}; invoke(t145819, NM(271), SITE(99091), t145820, uint32_t(1)); }); })}; invoke(t145815, NM(1804), SITE(99092), t145816, uint32_t(3)); }); });
}
}
(void)({ const Value t145833 = ({ const Value t145821 = K_67862; ({ const Value t145822[] = {({ const Value t145823 = K_67862; ({ const Value t145824[] = {({ const Value t145825 = K_67862; ({ const Value t145826[] = {({ const Value t145827 = get(K_67862, NM(192), SITE(99093)); ({ const Value t145828[] = {({ const Value t145829 = K_67862; ({ const Value t145830[] = {col_67868, G.WHITE10_2158, Value(0.3)}; invoke(t145829, NM(264), SITE(99094), t145830, uint32_t(3)); }); })}; invoke(t145827, NM(297), SITE(99095), t145828, uint32_t(1)); }); }), get(get(K_67862, NM(192), SITE(99096)), NM(79), SITE(99097)), Value(0.15)}; invoke(t145825, NM(264), SITE(99098), t145826, uint32_t(3)); }); }), ({ const Value t145831 = K_67862; ({ const Value t145832[] = {col_67868, G.WHITE10_2158, Value(0.45)}; invoke(t145831, NM(264), SITE(99099), t145832, uint32_t(3)); }); }), q2_67873}; invoke(t145823, NM(264), SITE(99100), t145824, uint32_t(3)); }); }), Value((1.0 - ((num(q2_67873) * 0.7) * (1.0 - n3_67871))))}; invoke(t145821, NM(263), SITE(99101), t145822, uint32_t(2)); }); }); set(c2_67872, NM(27), t145833, SITE(99102)); t145833; });
(void)({ const Value t145834 = c2_67872; ({ const Value t145835[] = {t_67864, ({ const Value t145836 = P15_67863; ({ const Value t145837[] = {a2_67865}; invoke(t145836, NM(114), SITE(99103), t145837, uint32_t(1)); }); }), ({ const Value t145838 = P15_67863; ({ const Value t145839[] = {b_67866}; invoke(t145838, NM(271), SITE(99104), t145839, uint32_t(1)); }); })}; invoke(t145834, NM(33), SITE(99105), t145835, uint32_t(3)); }); });
(void)({ const Value t145840 = TX(13); set(c2_67872, NM(31), t145840, SITE(99106)); t145840; });
(void)({ const double t145841 = 1.0; set(c2_67872, NM(183), Value(t145841), SITE(99107)); t145841; });
return undefined;
}
// dogs 67069
Value w10956(const Call& c) { Globals& G = *now_; (void)c;     Value K_68493 = c[0]; Value q2_68494 = c[1]; Value T5_68495 = c[2]; 
Value P15_68496 = ({ const Value t147706[] = {K_68493, q2_68494, T5_68495}; call(G.straight_2202, undefined, t147706, uint32_t(3)); });
Value lies3_68497 = (less(({ const Value t147710 = T5_68495; ({ const Value t147711[] = {Value(1.0)}; invoke(t147710, NM(158), SITE(100268), t147711, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t147707[] = {K_68493, ({ const Value t147708 = T5_68495; ({ const Value t147709[] = {Value(5.0)}; invoke(t147708, NM(158), SITE(100267), t147709, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__2197, undefined, t147707, uint32_t(4)); }));
(void)({ const Value t147712[] = {K_68493, lies3_68497, Value(function(w10957, "", 0, {K_68493, P15_68496, q2_68494, T5_68495}, 2))}; call(G.shown_2198, undefined, t147712, uint32_t(3)); });
if (less(lies3_68497, Value(0.985), 0)) {
{
double u_68498 = Jmod(num(({ double t147715 = (num(get(K_68493, NM(154), SITE(100269))) / 30.0); add(Value(t147715), ({ const Value t147713 = T5_68495; ({ const Value t147714[] = {Value(3.0)}; invoke(t147713, NM(158), SITE(100270), t147714, uint32_t(1)); }); })); })), 2.0); double go4_68499 = (((u_68498 < 1.0) ? u_68498 : (2.0 - u_68498)) * 34.0); double dir_68500 = ((u_68498 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t147716[] = {K_68493, Value((1.0 - num(lies3_68497))), Value(function(w10958, "", 0, {K_68493, q2_68494, Value(go4_68499), Value(dir_68500)}, 2))}; call(G.shown_2198, undefined, t147716, uint32_t(3)); });
}
}
return undefined;
}
// species 68466
Value w11080(const Call& c) { (void)c;     Value r_69038 = c[0]; 
return (less(r_69038, Value(0.7), 0) ? listed({TX(1893), Value(0.3), Value(0.8)}) : listed({TX(1912), Value(0.3), Value(0.7)}));
}
// speedrun 69518
Value w11145(const Call& c) { Globals& G = *now_; (void)c;     Value K_69279 = c[0]; Value i_69280 = c[1]; Value T5_69281 = c[2]; 
Value P15_69282 = ({ const Value t149197[] = {K_69279, T5_69281}; call(G.kit3_2317, undefined, t149197, uint32_t(2)); }); Value r_69283 = get(T5_69281, NM(158), SITE(101137));
if (!truthy(({ const Value t149198[] = {K_69279}; call(G.day6_2318, undefined, t149198, uint32_t(1)); }))) {
{
(void)({ const Value t149199 = P15_69282; ({ const Value t149200[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t149199, NM(113), SITE(101138), t149200, uint32_t(5)); }); });
(void)({ const Value t149201 = P15_69282; ({ const Value t149202[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_69280, NM(137), SITE(101139))}; invoke(t149201, NM(284), SITE(101140), t149202, uint32_t(9)); }); });
return undefined;
}
}
double w_69284 = 360.0; double u_69285 = Jmod(num(({ double t149204 = (num(get(K_69279, NM(154), SITE(101141))) * 0.055); add(Value(t149204), ({ const Value t149203[] = {Value(1.0)}; call(r_69283, undefined, t149203, uint32_t(1)); })); })), 1.0); double d_69286 = (less(({ const Value t149205[] = {Value(2.0)}; call(r_69283, undefined, t149205, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_69287 = ((d_69286 * ((u_69285 * 2.0) - 1.0)) * w_69284); double al_69288 = ({ Value t149208 = ({ const Value t149206[] = {Value(u_69285), Value(0.0), Value(0.06)}; call(G.ease_259, undefined, t149206, uint32_t(3)); }); (num(t149208) * (1.0 - num(({ const Value t149207[] = {Value(u_69285), Value(0.94), Value(1.0)}; call(G.ease_259, undefined, t149207, uint32_t(3)); })))); });
(void)({ const Value t149209 = P15_69282; ({ const Value t149210[] = {listed({listed({listed({Value((-w_69284)), Value((-1.2))}), listed({Value(w_69284), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t149209, NM(276), SITE(101142), t149210, uint32_t(3)); }); });
{ double e_69289 = (-5.0);
for (; (e_69289 < 6.0); (e_69289 = (e_69289 + 1.0))) {
{
(void)({ const Value t149212 = P15_69282; ({ const Value t149213[] = {listed({listed({listed({Value((e_69289 * 60.0)), Value((-1.2))}), listed({Value((e_69289 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t149212, NM(276), SITE(101143), t149213, uint32_t(3)); }); });
(void)({ const Value t149214 = P15_69282; ({ const Value t149215[] = {Value((e_69289 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t149214, NM(113), SITE(101144), t149215, uint32_t(6)); }); });
}
} }
{ double e_69290 = 0.0;
for (; (e_69290 < 3.0); (e_69290 = (e_69290 + 1.0))) {
{
double a2_69291 = ((-26.0) + (e_69290 * 9.0));
(void)({ const Value t149217 = P15_69282; ({ const Value t149218[] = {listed({listed({Value(a2_69291), Value(0.0)}), listed({Value(a2_69291), Value(2.4)}), listed({Value((a2_69291 + 3.0)), Value(4.0)}), listed({Value((a2_69291 + 6.0)), Value(2.4)}), listed({Value((a2_69291 + 6.0)), Value(0.0)})}), ({ Value t149219 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t149219, e_69290); })}; invoke(t149217, NM(275), SITE(101145), t149218, uint32_t(2)); }); });
}
} }
(void)({ const Value t149220 = get(K_69279, NM(160), SITE(101146)); const Value t149222 = get(t149220, NM(30), SITE(101147)); const double t149223 = (num(t149222) * al_69288); set(t149220, NM(30), Value(t149223), SITE(101148)); t149223; });
{ double e_69292 = 11.0;
for (; (e_69292 > 0.0); (e_69292 = (e_69292 - 1.0))) {
(void)({ Value t149232 = get(K_69279, NM(160), SITE(101149)); Value t149233 = ({ const Value t149225 = P15_69282; ({ const Value t149226[] = {Value((x_69287 - ((d_69286 * e_69292) * 6.5)))}; invoke(t149225, NM(114), SITE(101150), t149226, uint32_t(1)); }); }); Value t149234 = ({ const Value t149227 = P15_69282; ({ const Value t149228[] = {Value((0.4 + (e_69292 * 0.22)))}; invoke(t149227, NM(271), SITE(101151), t149228, uint32_t(1)); }); }); double t149235 = ({ double t149229 = (0.8 + (e_69292 * 0.34)); (t149229 * num(get(P15_69282, NM(265), SITE(101152)))); }); Value t149236 = ({ const Value t149230 = K_69279; ({ const Value t149231[] = {get(get(K_69279, NM(192), SITE(101153)), NM(79), SITE(101154)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K_69279, NM(192), SITE(101155)), NM(293), SITE(101156))))))}; invoke(t149230, NM(264), SITE(101157), t149231, uint32_t(3)); }); }); double t149237 = (0.4 * (1.0 - (e_69292 / 12.0))); f69(t149232, t149233, t149234, t149235, t149236, Value(t149237), Value(e_69292)); });
} }
(void)({ const Value t149238 = P15_69282; ({ const Value t149239[] = {({ const Value t149240 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t149241[] = {Value(function(w11146, "", 1, {Value(x_69287), Value(d_69286)}, 2))}; invoke(t149240, NM(16), SITE(101158), t149241, uint32_t(1)); }); }), ({ Value t149243 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t149243, double(i32((num(({ const Value t149242[] = {Value(3.0)}; call(r_69283, undefined, t149242, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t149238, NM(275), SITE(101159), t149239, uint32_t(2)); }); });
(void)({ const Value t149244 = P15_69282; ({ const Value t149245[] = {({ const Value t149246 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t149247[] = {Value(function(w11147, "", 1, {Value(x_69287), Value(d_69286)}, 2))}; invoke(t149246, NM(16), SITE(101160), t149247, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t149244, NM(275), SITE(101161), t149245, uint32_t(2)); }); });
(void)({ const Value t149248 = get(K_69279, NM(160), SITE(101162)); const Value t149250 = get(t149248, NM(30), SITE(101163)); const double t149251 = (num(t149250) / ({ const double t149252 = al_69288; truthy(t149252) ? t149252 : 1.0; })); set(t149248, NM(30), Value(t149251), SITE(101164)); t149251; });
(void)({ const Value t149253[] = {K_69279, i_69280, Value((num(get(i_69280, NM(139), SITE(101165))) - 1.0)), listed({listed({Value((-40.0)), TX(1614), element(G.PAINT_2327, 2.0)}), listed({Value(14.0), TX(2131), element(G.PAINT_2327, 3.0), Value((-1.0))}), listed({Value(22.0), TX(639), TX(7893), Value(1.0), Value(7.0)})})}; call(G.cars2_2324, undefined, t149253, uint32_t(4)); });
(void)({ const Value t149254[] = {K_69279, i_69280, Value((num(get(i_69280, NM(139), SITE(101166))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(4), {TX(68), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(4), {TX(1291), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1704), {TX(70), Value(1.0), Value(2.0)})})})}; call(G.people3_2323, undefined, t149254, uint32_t(4)); });
return undefined;
}
// function 69724
Value w11164(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_69415 = c.fn->held_()[0];  Value __69418 = c[0]; Value e_69419 = c[1]; 
return listed({Value(({ double t149599 = ((-26.0) + (num(e_69419) * 5.2)); (t149599 + (2.4 * num(({ const Value t149598[] = {s2_69415, e_69419}; call(G.hash_260, undefined, t149598, uint32_t(2)); })))); })), Value((9.0 + ({ double t149601 = (13.0 * num(({ const Value t149600[] = {s2_69415, e_69419, Value(1.0)}; call(G.hash_260, undefined, t149600, uint32_t(3)); }))); (t149601 * (1.0 - (std::fabs((num(e_69419) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t149602[] = {s2_69415, e_69419, Value(2.0)}; call(G.hash_260, undefined, t149602, uint32_t(3)); }))))), e_69419});
}
// logcabins 70202
Value w11205(const Call& c) { Globals& G = *now_; (void)c;     Value K_69687 = c[0]; Value i_69688 = c[1]; Value T5_69689 = c[2]; 
Value P15_69690 = ({ const Value t150399[] = {K_69687, T5_69689, made(SHAPE(231), {Value((less(({ const Value t150400 = T5_69689; ({ const Value t150401[] = {Value(1.0)}; invoke(t150400, NM(158), SITE(101860), t150401, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150399, uint32_t(3)); }); Value log_69691 = ({ Value t150402 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t150402, double(i32(num(get(i_69688, NM(137), SITE(101861)))) & i32(1.0))); });
for (Walk t150403(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t150403.next();) { const Value t150404 = listOf(t150403.now()); Value a2_69692 = element(t150404, 0.0); Value b_69693 = element(t150404, 1.0); Value w_69694 = element(t150404, 2.0);
{
(void)({ const Value t150405 = P15_69690; ({ const Value t150406[] = {a2_69692, b_69693, w_69694, Value(3.0), Value((num(w_69694) * 0.42)), log_69691, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t150405, NM(283), SITE(101862), t150406, uint32_t(8)); }); });
if (less(get(P15_69690, NM(265), SITE(101863)), Value(1.8), 1)) {
(void)({ const Value t150407 = P15_69690; ({ const Value t150408[] = {({ const Value t150409 = global(NM(175), SITE(101864)); ({ const Value t150410[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11206, "", 2, {a2_69692, b_69693, w_69694}, 2))}; invoke(t150409, NM(131), SITE(101865), t150410, uint32_t(2)); }); }), ({ const Value t150411 = log_69691; ({ const Value t150412[] = {Value(function(w11207, "", 1, {}, 2))}; invoke(t150411, NM(16), SITE(101866), t150412, uint32_t(1)); }); }), Value(0.8)}; invoke(t150407, NM(276), SITE(101867), t150408, uint32_t(3)); }); });
}
(void)({ const Value t150413 = P15_69690; ({ const Value t150414[] = {add(a2_69692, Value(1.2)), add(b_69693, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_69694) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_69688, NM(137), SITE(101868)), a2_69692), made(SHAPE(31), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t150413, NM(284), SITE(101869), t150414, uint32_t(10)); }); });
(void)({ const Value t150415 = P15_69690; ({ const Value t150416[] = {Value((num(add(a2_69692, Value((num(w_69694) / 2.0)))) - 0.6)), b_69693, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t150415, NM(113), SITE(101870), t150416, uint32_t(5)); }); });
(void)({ const Value t150417 = P15_69690; ({ const Value t150418[] = {add(a2_69692, Value((num(w_69694) * 0.74))), ({ Value t150419 = add(b_69693, Value(3.0)); add(t150419, Value((num(w_69694) * 0.14))); }), Value(1.1), Value((num(w_69694) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t150417, NM(113), SITE(101871), t150418, uint32_t(5)); }); });
if (less(get(get(K_69687, NM(151), SITE(101872)), NM(135), SITE(101873)), Value(10.0), 0)) {
(void)({ const Value t150420 = P15_69690; ({ const Value t150421[] = {add(add(a2_69692, Value((num(w_69694) * 0.74))), Value(0.5)), ({ Value t150422 = add(b_69693, Value(3.4)); add(t150422, Value((num(w_69694) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t150420, NM(290), SITE(101874), t150421, uint32_t(7)); }); });
}
}
}
(void)({ const Value t150423 = P15_69690; ({ const Value t150424[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t150423, NM(113), SITE(101875), t150424, uint32_t(5)); }); });
for (Walk t150425(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t150425.next();) { const Value t150426 = listOf(t150425.now()); Value a2_69698 = element(t150426, 0.0); Value h4_69699 = element(t150426, 1.0);
(void)({ const Value t150427 = P15_69690; ({ const Value t150428[] = {a2_69698, Value(0.0), h4_69699, TX(119), Value(double(i32(num(a2_69698)) & i32(7.0)))}; invoke(t150427, NM(291), SITE(101876), t150428, uint32_t(5)); }); });
}
(void)({ const Value t150429[] = {K_69687, i_69688, Value((num(get(i_69688, NM(139), SITE(101877))) - 1.0)), listed({listed({Value((-9.0)), TX(1614), ({ Value t150430 = G.PAINT_2327; element(t150430, Jmod(num(get(i_69688, NM(137), SITE(101878))), 7.0)); })})})}; call(G.cars2_2324, undefined, t150429, uint32_t(4)); });
(void)({ const Value t150431[] = {K_69687, i_69688, Value((num(get(i_69688, NM(139), SITE(101879))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(4), {TX(951), Value(1.0)})})})}; call(G.people3_2323, undefined, t150431, uint32_t(4)); });
return undefined;
}
// tint 70918
Value w11280(const Call& c) { (void)c;   const Value K_70127 = c.fn->held_()[0]; const Value z_70128 = c.fn->held_()[1];  Value q2_70134 = c[0]; 
return (equal(element(q2_70134, 0.0), TX(533)) ? ({ const Value t151680 = K_70127; ({ const Value t151681[] = {({ const Value t151682 = K_70127; ({ const Value t151683[] = {({ const Value t151684 = K_70127; ({ const Value t151685[] = {z_70128, ({ const Value t151686 = get(K_70127, NM(192), SITE(102632)); ({ const Value t151687[] = {({ const Value t151688 = K_70127; ({ const Value t151689[] = {q2_70134}; invoke(t151688, NM(1511), SITE(102633), t151689, uint32_t(1)); }); })}; invoke(t151686, NM(297), SITE(102634), t151687, uint32_t(1)); }); })}; invoke(t151684, NM(313), SITE(102635), t151685, uint32_t(2)); }); }), get(get(K_70127, NM(192), SITE(102636)), NM(79), SITE(102637)), Value((0.3 * num(get(get(K_70127, NM(192), SITE(102638)), NM(224), SITE(102639)))))}; invoke(t151682, NM(264), SITE(102640), t151683, uint32_t(3)); }); })}; invoke(t151680, NM(263), SITE(102641), t151681, uint32_t(1)); }); }) : q2_70134);
}
// shades 71517
Value w11350(const Call& c) { Globals& G = *now_; (void)c;     Value K_70532 = c[0]; Value q2_70533 = c[1]; Value T5_70534 = c[2]; 
if (!truthy(({ const Value t152595[] = {K_70532, q2_70533}; call(G.byWater_2338, undefined, t152595, uint32_t(2)); }))) {
return undefined;
}
Value P15_70535 = f139(K_70532, T5_70534, undefined);
if ((less(get(get(K_70532, NM(151), SITE(103227)), NM(134), SITE(103228)), Value(0.3), 1) || !truthy(({ const Value t152596[] = {K_70532}; call(G.day7_2342, undefined, t152596, uint32_t(1)); })))) {
return undefined;
}
{ double e_70536 = 0.0;
for (; (e_70536 < 3.0); (e_70536 = (e_70536 + 1.0))) {
{
(void)({ const Value t152598[] = {P15_70535, Value(((-5.0) + (e_70536 * 4.6))), Value(2.3), Value(1.4), ({ Value t152600 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t152600, Jmod(double(i32(num(({ double t152599 = e_70536; add(Value(t152599), get(q2_70533, NM(141), SITE(103229))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_2350, undefined, t152598, uint32_t(5)); });
(void)({ const Value t152601[] = {K_70532, q2_70533, Value(((-5.6) + (e_70536 * 4.6))), made(SHAPE(1365), {TX(1197), Value(1.0), TX(7968)}), Value(e_70536)}; call(G.one4_2343, undefined, t152601, uint32_t(5)); });
(void)({ const Value t152602 = P15_70535; ({ const Value t152603[] = {Value(((-4.2) + (e_70536 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t152602, NM(113), SITE(103230), t152603, uint32_t(5)); }); });
}
} }
(void)({ const Value t152604 = K_70532; ({ const Value t152605[] = {add(get(q2_70533, NM(78), SITE(103231)), Value(7.0)), get(q2_70533, NM(139), SITE(103232)), ({ const Value t152606[] = {K_70532, get(q2_70533, NM(141), SITE(103233)), made(SHAPE(1346), {Value((-1.0)), TX(951)})}; call(G.kids_469, undefined, t152606, uint32_t(3)); })}; invoke(t152604, NM(157), SITE(103234), t152605, uint32_t(3)); }); });
return undefined;
}
// boattrailer 71528
Value w11351(const Call& c) { Globals& G = *now_; (void)c;     Value K_70537 = c[0]; Value q2_70538 = c[1]; Value T5_70539 = c[2]; 
Value P15_70540 = f139(K_70537, T5_70539, undefined);
(void)({ const Value t152607[] = {K_70537, q2_70538, Value(3.6), TX(2131), Value(4.9), ({ Value t152608 = G.PAINT2_2347; element(t152608, Jmod((std::fabs(num(get(q2_70538, NM(141), SITE(103235)))) + 2.0), 7.0)); })}; call(G.lying2_2348, undefined, t152607, uint32_t(6)); });
(void)({ const Value t152609 = P15_70540; ({ const Value t152610[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P15_70540, NM(269), SITE(103236)), Value(1.6)}; invoke(t152609, NM(276), SITE(103237), t152610, uint32_t(3)); }); });
(void)({ const Value t152611 = P15_70540; ({ const Value t152612[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152611, NM(262), SITE(103238), t152612, uint32_t(4)); }); });
(void)({ const Value t152613 = P15_70540; ({ const Value t152614[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t152613, NM(275), SITE(103239), t152614, uint32_t(2)); }); });
(void)({ const Value t152615 = P15_70540; ({ const Value t152616[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T5_70539, NM(265), SITE(103240))))))}; invoke(t152615, NM(276), SITE(103241), t152616, uint32_t(3)); }); });
(void)({ const Value t152617 = P15_70540; ({ const Value t152618[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t152617, NM(275), SITE(103242), t152618, uint32_t(2)); }); });
if (truthy(({ const Value t152619[] = {K_70537}; call(G.out5_2340, undefined, t152619, uint32_t(1)); }))) {
(void)({ const Value t152620[] = {K_70537, q2_70538, Value(6.8), made(SHAPE(235), {Value((-1.0)), TX(949)})}; call(G.one4_2343, undefined, t152620, uint32_t(4)); });
}
return undefined;
}
// sheepdrive 71632
Value w11364(const Call& c) { Globals& G = *now_; (void)c;     Value K_70604 = c[0]; Value q2_70605 = c[1]; Value T5_70606 = c[2]; 
Value g_70607 = ({ const Value t152783[] = {K_70604, Value(90.0), Value(1.0), Value((num(({ const Value t152784 = T5_70606; ({ const Value t152785[] = {Value(1.0)}; invoke(t152784, NM(158), SITE(103344), t152785, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t152783, uint32_t(4)); }); Value d_70608 = ({ const Value t152786 = get(g_70607, NM(145), SITE(103345)); truthy(t152786) ? t152786 : Value(1.0); });
{ double e_70609 = 0.0;
for (; (e_70609 < 16.0); (e_70609 = (e_70609 + 1.0))) {
(void)({ const Value t152788 = K_70604; ({ const Value t152789[] = {TX(1564), Value(({ Value t152793 = ({ Value t152790 = get(q2_70605, NM(78), SITE(103346)); add(t152790, get(g_70607, NM(7), SITE(103347))); }); (num(t152793) - (num(d_70608) * ({ double t152792 = (e_70609 * 1.15); (t152792 + (num(({ const Value t152791[] = {get(q2_70605, NM(141), SITE(103348)), Value(e_70609)}; call(G.hash_260, undefined, t152791, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t152795 = get(q2_70605, NM(139), SITE(103349)); add(t152795, Value((num(({ const Value t152794[] = {get(q2_70605, NM(141), SITE(103350)), Value(e_70609), Value(2.0)}; call(G.hash_260, undefined, t152794, uint32_t(3)); })) * 2.4))); }), made(SHAPE(456), {d_70608, Value(({ double t152796 = (num(get(K_70604, NM(154), SITE(103351))) * 4.0); (t152796 + (e_70609 * 1.7)); })), (truthy(Jmod(e_70609, 9.0)) ? TX(7982) : TX(960)), TX(7983)})}; invoke(t152788, NM(1087), SITE(103352), t152789, uint32_t(4)); }); });
} }
(void)({ const Value t152797 = K_70604; ({ const Value t152798[] = {TX(841), Value(({ Value t152800 = ({ Value t152799 = get(q2_70605, NM(78), SITE(103353)); add(t152799, get(g_70607, NM(7), SITE(103354))); }); (num(t152800) - (num(d_70608) * 20.6)); })), get(q2_70605, NM(139), SITE(103355)), made(SHAPE(456), {d_70608, Value((num(get(K_70604, NM(154), SITE(103356))) * 7.0)), TX(7984), TX(7976)})}; invoke(t152797, NM(1087), SITE(103357), t152798, uint32_t(4)); }); });
(void)f2706(K_70604, q2_70605, ({ Value t152801 = get(g_70607, NM(7), SITE(103358)); (num(t152801) - (num(d_70608) * 23.6)); }), d_70608, 1.0, T5_70606, MISSING);
return undefined;
}
// roadcyclists 71666
Value w11368(const Call& c) { Globals& G = *now_; (void)c;     Value K_70626 = c[0]; Value q2_70627 = c[1]; Value T5_70628 = c[2]; 
Value P15_70629 = f139(K_70626, T5_70628, undefined);
(void)({ const Value t152830 = P15_70629; ({ const Value t152831[] = {({ Arr* t152832 = array(2); t152832->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t152832, ({ const Value t152833 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t152834[] = {Value(function(w11369, "", 1, {}, 2))}; invoke(t152833, NM(16), SITE(103369), t152834, uint32_t(1)); }); })); Value{t152832}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T5_70628, NM(265), SITE(103370))))))}; invoke(t152830, NM(276), SITE(103371), t152831, uint32_t(3)); }); });
{ double e_70631 = 0.0;
for (; (e_70631 < 3.0); (e_70631 = (e_70631 + 1.0))) {
{
double a2_70632 = ((-2.4) + (e_70631 * 2.2));
(void)({ const Value t152836 = P15_70629; ({ const Value t152837[] = {Value((a2_70632 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t152836, NM(262), SITE(103372), t152837, uint32_t(4)); }); });
(void)({ const Value t152838 = P15_70629; ({ const Value t152839[] = {Value((a2_70632 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t152838, NM(262), SITE(103373), t152839, uint32_t(4)); }); });
(void)({ const Value t152840 = P15_70629; ({ const Value t152841[] = {listed({listed({listed({Value((a2_70632 - 0.5)), Value(0.34)}), listed({Value((a2_70632 - 0.15)), Value(0.85)}), listed({Value((a2_70632 + 0.38)), Value(0.85)}), listed({Value((a2_70632 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_70632 - 0.15)), Value(0.85)}), listed({Value(a2_70632), Value(0.32)}), listed({Value((a2_70632 + 0.38)), Value(0.85)})})}), ({ Value t152842 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t152842, e_70631); }), Value(1.4)}; invoke(t152840, NM(276), SITE(103374), t152841, uint32_t(3)); }); });
(void)({ const Value t152843 = P15_70629; ({ const Value t152844[] = {listed({listed({listed({Value((a2_70632 - 0.15)), Value(0.85)}), listed({Value((a2_70632 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_70632 - 0.3)), Value(0.98)}), listed({Value((a2_70632 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_70632 + 0.38)), Value(0.85)}), listed({Value((a2_70632 + 0.36)), Value(0.98)}), listed({Value((a2_70632 + 0.54)), Value(0.96)}), listed({Value((a2_70632 + 0.52)), Value(0.84)})})}), get(P15_70629, NM(269), SITE(103375)), Value(1.1)}; invoke(t152843, NM(276), SITE(103376), t152844, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152845[] = {K_70626}; call(G.out5_2340, undefined, t152845, uint32_t(1)); }))) {
{
(void)({ const Value t152846[] = {K_70626, q2_70627, Value(4.0), made(SHAPE(1754), {Value((-1.0)), TX(949), Value(4.0), TX(7987), TX(7536)})}; call(G.one4_2343, undefined, t152846, uint32_t(4)); });
(void)({ const Value t152847[] = {K_70626, q2_70627, Value(4.9), made(SHAPE(1755), {Value((-1.0)), Value(4.0), TX(7988), TX(7989)}), Value(1.0)}; call(G.one4_2343, undefined, t152847, uint32_t(5)); });
(void)({ const Value t152848[] = {K_70626, q2_70627, Value((-4.0)), made(SHAPE(1756), {Value(1.0), TX(68), Value(4.0), TX(6746)}), Value(2.0)}; call(G.one4_2343, undefined, t152848, uint32_t(5)); });
}
}
return undefined;
}
// minerstatue 71802
Value w11386(const Call& c) { Globals& G = *now_; (void)c;     Value K_70707 = c[0]; Value q2_70708 = c[1]; Value T5_70709 = c[2]; 
Value P15_70710 = f139(K_70707, T5_70709, undefined); Value c2_70711 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t153013 = P15_70710; ({ const Value t153014[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t153013, NM(113), SITE(103476), t153014, uint32_t(5)); }); });
(void)({ const Value t153015 = P15_70710; ({ const Value t153016[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t153015, NM(113), SITE(103477), t153016, uint32_t(5)); }); });
{
Value b_70712 = TX(8007);
(void)({ const Value t153017[] = {K_70707, get(q2_70708, NM(139), SITE(103478)), ({ const Value t153018 = P15_70710; ({ const Value t153019[] = {Value((-0.2))}; invoke(t153018, NM(114), SITE(103479), t153019, uint32_t(1)); }); }), ({ const Value t153020 = P15_70710; ({ const Value t153021[] = {Value(1.4)}; invoke(t153020, NM(271), SITE(103480), t153021, uint32_t(1)); }); }), Value(1.0), made(SHAPE(1758), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_70712, b_70712, b_70712, b_70712, Value(4.0), b_70712, made(SHAPE(1448), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_2344, undefined, t153017, uint32_t(6)); });
}
(void)({ const Value t153022 = P15_70710; ({ const Value t153023[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_70711, Value(Jmax(1.6, (0.11 * num(get(T5_70709, NM(265), SITE(103481))))))}; invoke(t153022, NM(276), SITE(103482), t153023, uint32_t(3)); }); });
(void)({ const Value t153024 = P15_70710; ({ const Value t153025[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_70711, Value(Jmax(1.8, (0.13 * num(get(T5_70709, NM(265), SITE(103483))))))}; invoke(t153024, NM(276), SITE(103484), t153025, uint32_t(3)); }); });
return undefined;
}
// balewagon 71918
Value w11398(const Call& c) { Globals& G = *now_; (void)c;     Value K_70781 = c[0]; Value q2_70782 = c[1]; Value T5_70783 = c[2]; 
Value g_70784 = ({ const Value t153197[] = {K_70781, Value(120.0), Value(2.4), Value((num(({ const Value t153198 = T5_70783; ({ const Value t153199[] = {Value(1.0)}; invoke(t153198, NM(158), SITE(103592), t153199, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t153197, uint32_t(4)); }); Value d_70785 = ({ const Value t153200 = get(g_70784, NM(145), SITE(103593)); truthy(t153200) ? t153200 : Value(1.0); }); Value X_70786 = ({ Value t153201 = get(q2_70782, NM(78), SITE(103594)); add(t153201, get(g_70784, NM(7), SITE(103595))); }); const Value t153204 = listOf(({ const Value t153202 = T5_70783; ({ const Value t153203[] = {Value((num(X_70786) - (6.6 * num(d_70785))))}; invoke(t153202, NM(54), SITE(103596), t153203, uint32_t(1)); }); })); Value x_70787 = element(t153204, 0.0); Value y_70788 = element(t153204, 1.0); Value P15_70789 = ({ Value t153206 = ({ Obj* t153205 = object(3); copyInto(t153205, T5_70783); t153205->put(NM(7), x_70787); t153205->put(NM(8), y_70788); Value{t153205}; }); f139(K_70781, t153206, made(SHAPE(231), {d_70785})); });
(void)({ const Value t153207 = K_70781; ({ const Value t153208[] = {made(SHAPE(422), {TX(1881), X_70786, d_70785, Value(2.4), Value(5.0), TX(1885), get(g_70784, NM(7), SITE(103597))}), get(q2_70782, NM(139), SITE(103598)), Value(function(w11399, "", 1, {K_70781, q2_70782}, 2))}; invoke(t153207, NM(1513), SITE(103599), t153208, uint32_t(3)); }); });
(void)({ const Value t153209 = P15_70789; ({ const Value t153210[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t153209, NM(113), SITE(103600), t153210, uint32_t(5)); }); });
(void)({ const Value t153211 = P15_70789; ({ const Value t153212[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P15_70789, NM(269), SITE(103601)), Value(1.4)}; invoke(t153211, NM(276), SITE(103602), t153212, uint32_t(3)); }); });
for (Walk t153213(listed({Value((-2.2)), Value(1.8)})); t153213.next();) { Value a2_70791 = t153213.now();
(void)({ const Value t153214 = P15_70789; ({ const Value t153215[] = {a2_70791, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t153214, NM(262), SITE(103603), t153215, uint32_t(4)); }); });
}
{ double r_70792 = 0.0;
for (; (r_70792 < 3.0); (r_70792 = (r_70792 + 1.0))) {
{ double e_70793 = 0.0;
for (; (e_70793 < 5.0); (e_70793 = (e_70793 + 1.0))) {
(void)({ const Value t153218 = P15_70789; ({ const Value t153219[] = {Value(((-3.2) + (e_70793 * 1.28))), Value((1.0 + (r_70792 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t153220 = r_70792; (t153220 + e_70793); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t153218, NM(113), SITE(103604), t153219, uint32_t(5)); }); });
} }
} }
return undefined;
}
// leg3 72386
Value f11446(double s2_71097, Value P15_71087, Value K_71084, Value i_71085, Value q2_71089) { Globals& G = *now_; 
Value o_71098 = ({ const Value t154054[] = {Value(8.0), Value(function(w11447, "", 1, {Value(s2_71097)}, 2))}; call(G.ring_2368, undefined, t154054, uint32_t(2)); }); Value n3_71099 = ({ const Value t154055[] = {Value(8.0), Value(function(w11448, "", 1, {Value(s2_71097)}, 2))}; call(G.ring_2368, undefined, t154055, uint32_t(2)); });
(void)({ const Value t154056 = P15_71087; ({ const Value t154057[] = {({ Arr* t154058 = array(2); spread(t154058, o_71098); spread(t154058, ({ const Value t154060 = ({ const Value t154059 = n3_71099; invoke(t154059, NM(232), SITE(104126), nullptr, uint32_t(0)); }); invoke(t154060, NM(222), SITE(104127), nullptr, uint32_t(0)); })); Value{t154058}; }), ({ const Value t154061 = K_71084; ({ const Value t154062[] = {({ const Value t154063 = K_71084; ({ const Value t154064[] = {({ const Value t154065 = K_71084; ({ const Value t154066[] = {get(i_71085, NM(139), SITE(104128)), ({ const Value t154067 = get(K_71084, NM(192), SITE(104129)); ({ const Value t154068[] = {q2_71089}; invoke(t154067, NM(297), SITE(104130), t154068, uint32_t(1)); }); })}; invoke(t154065, NM(313), SITE(104131), t154066, uint32_t(2)); }); }), get(get(K_71084, NM(192), SITE(104132)), NM(79), SITE(104133)), Value(0.3)}; invoke(t154063, NM(264), SITE(104134), t154064, uint32_t(3)); }); }), Value(0.34)}; invoke(t154061, NM(263), SITE(104135), t154062, uint32_t(2)); }); }), Value(false)}; invoke(t154056, NM(275), SITE(104136), t154057, uint32_t(3)); }); });
(void)({ const Value t154069 = P15_71087; ({ const Value t154070[] = {o_71098, n3_71099, Value(9.0), q2_71089, Value(1.0)}; invoke(t154069, NM(286), SITE(104137), t154070, uint32_t(5)); }); });
return undefined;
}
// day9 73031
Value w11487(const Call& c) { (void)c;     Value e_71363 = c[0]; 
return Value(less(get(e_71363, NM(224), SITE(104588)), Value(0.6), 0));
}
// species 73198
Value w11497(const Call& c) { (void)c;     Value r_71397 = c[0]; 
return (less(r_71397, Value(0.66), 0) ? listed({TX(1912), Value(0.4), Value(1.1)}) : (less(r_71397, Value(0.84), 0) ? listed({TX(7865), Value(2.0), Value(4.4)}) : listed({TX(124), Value(0.6), Value(2.2)})));
}
// jacaranda 73659
Value w11553(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155123[] = {Value(5.0), Value(function(w11554, "", 1, {}, 2))}; call(G.set6_2392, undefined, t155123, uint32_t(2)); });
}
// donkeycart 74239
Value w11650(const Call& c) { Globals& G = *now_; (void)c;     Value K_72026 = c[0]; Value q2_72027 = c[1]; Value T5_72028 = c[2]; 
double v_72029 = 1.5; double far7_72030 = 110.0; double u_72031 = Jmod(num(({ double t155820 = ((num(get(K_72026, NM(154), SITE(105066))) * v_72029) / far7_72030); add(Value(t155820), ({ const Value t155818 = T5_72028; ({ const Value t155819[] = {Value(1.0)}; invoke(t155818, NM(158), SITE(105067), t155819, uint32_t(1)); }); })); })), 2.0); double dir_72032 = ((u_72031 < 1.0) ? 1.0 : (-1.0)); double a2_72033 = (((u_72031 < 1.0) ? u_72031 : (2.0 - u_72031)) * far7_72030); double X_72034 = (num(add(get(q2_72027, NM(78), SITE(105068)), Value(a2_72033))) - (far7_72030 / 2.0)); Value P15_72035 = ({ const Value t155821[] = {K_72026, Value(X_72034), get(q2_72027, NM(139), SITE(105069)), get(T5_72028, NM(269), SITE(105070)), Value(dir_72032)}; call(G.spot_2430, undefined, t155821, uint32_t(5)); }); Value wood4_72036 = ({ const Value t155822 = T5_72028; ({ const Value t155823[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t155822, NM(182), SITE(105071), t155823, uint32_t(1)); }); });
(void)({ const Value t155824 = T5_72028; ({ const Value t155825[] = {({ const Value t155826 = P15_72035; ({ const Value t155827[] = {Value(0.0)}; invoke(t155826, NM(114), SITE(105072), t155827, uint32_t(1)); }); }), ({ const Value t155828 = P15_72035; ({ const Value t155829[] = {Value(0.0)}; invoke(t155828, NM(271), SITE(105073), t155829, uint32_t(1)); }); }), Value(1.6)}; invoke(t155824, NM(341), SITE(105074), t155825, uint32_t(3)); }); });
(void)({ const Value t155830 = K_72026; ({ const Value t155831[] = {TX(8111), Value((X_72034 + (dir_72032 * 2.7))), add(get(q2_72027, NM(139), SITE(105075)), Value(0.5)), made(SHAPE(1802), {Value(dir_72032), Value((a2_72033 + 0.6)), Value((num(get(K_72026, NM(154), SITE(105076))) * 2.0))})}; invoke(t155830, NM(1087), SITE(105077), t155831, uint32_t(4)); }); });
(void)({ const Value t155832 = P15_72035; ({ const Value t155833[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood4_72036, Value(Jmax(1.4, (0.08 * num(get(P15_72035, NM(265), SITE(105078))))))}; invoke(t155832, NM(276), SITE(105079), t155833, uint32_t(3)); }); });
(void)({ const Value t155834 = P15_72035; ({ const Value t155835[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood4_72036}; invoke(t155834, NM(275), SITE(105080), t155835, uint32_t(2)); }); });
(void)({ const Value t155836 = P15_72035; ({ const Value t155837[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t155838 = K_72026; ({ const Value t155839[] = {G.BLACK9_2426, Value(0.25)}; invoke(t155838, NM(263), SITE(105081), t155839, uint32_t(2)); }); }), Value(0.7)}; invoke(t155836, NM(276), SITE(105082), t155837, uint32_t(3)); }); });
if (less(({ const Value t155840 = T5_72028; ({ const Value t155841[] = {Value(2.0)}; invoke(t155840, NM(158), SITE(105083), t155841, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_72038 = 0.0;
for (; (e_72038 < 3.0); (e_72038 = (e_72038 + 1.0))) {
(void)({ const Value t155843 = P15_72035; ({ const Value t155844[] = {listed({listed({Value(((-1.4) + (e_72038 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_72038 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_72038 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_72038 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_72038 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_72038 * 0.5))), Value(1.12)})}), ({ const Value t155845 = T5_72028; ({ const Value t155846[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t155845, NM(182), SITE(105084), t155846, uint32_t(1)); }); })}; invoke(t155843, NM(275), SITE(105085), t155844, uint32_t(2)); }); });
} }
} else {
{ double e_72039 = 0.0;
for (; (e_72039 < 5.0); (e_72039 = (e_72039 + 1.0))) {
(void)({ const Value t155848 = P15_72035; ({ const Value t155849[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_72039 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_72039 * 0.08)))})})}), ({ const Value t155850 = T5_72028; ({ const Value t155851[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t155850, NM(182), SITE(105086), t155851, uint32_t(1)); }); }), Value(1.6)}; invoke(t155848, NM(276), SITE(105087), t155849, uint32_t(3)); }); });
} }
}
Value S37_72037 = ({ const Value t155852[] = {K_72026, Value((X_72034 + (dir_72032 * 0.7))), get(q2_72027, NM(139), SITE(105088)), get(T5_72028, NM(269), SITE(105089)), Value(dir_72032), ({ const Value t155853 = P15_72035; ({ const Value t155854[] = {Value(0.72)}; invoke(t155853, NM(271), SITE(105090), t155854, uint32_t(1)); }); })}; call(G.spot_2430, undefined, t155852, uint32_t(6)); });
(void)({ const Value t155855 = K_72026; ({ const Value t155856[] = {get(K_72026, NM(160), SITE(105091)), ({ const Value t155857 = S37_72037; ({ const Value t155858[] = {Value(0.0)}; invoke(t155857, NM(114), SITE(105092), t155858, uint32_t(1)); }); }), ({ const Value t155859 = S37_72037; ({ const Value t155860[] = {Value(0.0)}; invoke(t155859, NM(271), SITE(105093), t155860, uint32_t(1)); }); }), get(S37_72037, NM(265), SITE(105094)), ({ Obj* t155861 = object(5); copyInto(t155861, ({ const Value t155862 = K_72026; ({ const Value t155863[] = {get(q2_72027, NM(141), SITE(105095))}; invoke(t155862, NM(379), SITE(105096), t155863, uint32_t(1)); }); })); t155861->put(NM(145), Value(dir_72032)); t155861->put(NM(49), get(T5_72028, NM(269), SITE(105097))); t155861->put(NM(154), get(K_72026, NM(154), SITE(105098))); t155861->put(NM(144), TX(1197)); Value{t155861}; })}; invoke(t155855, NM(1523), SITE(105099), t155856, uint32_t(5)); }); });
(void)({ const Value t155864 = P15_72035; ({ const Value t155865[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t155866 = T5_72028; ({ const Value t155867[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t155866, NM(182), SITE(105100), t155867, uint32_t(1)); }); }), Value(true)}; invoke(t155864, NM(262), SITE(105101), t155865, uint32_t(5)); }); });
(void)({ const Value t155868 = P15_72035; ({ const Value t155869[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t155870 = T5_72028; ({ const Value t155871[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t155870, NM(182), SITE(105102), t155871, uint32_t(1)); }); })}; invoke(t155868, NM(262), SITE(105103), t155869, uint32_t(4)); }); });
(void)({ const Value t155872 = K_72026; ({ const Value t155873[] = {TX(8111), Value((X_72034 + (dir_72032 * 2.6))), Value((num(get(q2_72027, NM(139), SITE(105104))) - 0.5)), made(SHAPE(1803), {Value(dir_72032), Value(a2_72033), Value((num(get(K_72026, NM(154), SITE(105105))) * 2.2)), made(SHAPE(1236), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t155872, NM(1087), SITE(105106), t155873, uint32_t(4)); }); });
if (less(({ const Value t155874 = T5_72028; ({ const Value t155875[] = {Value(3.0)}; invoke(t155874, NM(158), SITE(105107), t155875, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155876 = K_72026; ({ const Value t155877[] = {TX(841), Value((X_72034 - (dir_72032 * 3.0))), get(q2_72027, NM(139), SITE(105108)), made(SHAPE(427), {Value(dir_72032), Value((a2_72033 / 0.3)), TX(8112), Value((num(get(K_72026, NM(154), SITE(105109))) * 5.0))})}; invoke(t155876, NM(1087), SITE(105110), t155877, uint32_t(4)); }); });
}
return undefined;
}
// function 75863
Value w11806(const Call& c) { (void)c;   const Value K2_72884 = c.fn->held_()[0]; const Value X_72881 = c.fn->held_()[1]; const Value z_72882 = c.fn->held_()[2]; const Value o_72883 = c.fn->held_()[3];   
return ({ const Value t158558 = K2_72884; ({ const Value t158559[] = {X_72881, z_72882, o_72883}; invoke(t158558, NM(157), SITE(106914), t158559, uint32_t(3)); }); });
}
// firewood 76099
Value w11836(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72967 = c[0]; 
const Value t158778 = S37_72967; needObject(t158778); Value P15_72968 = get(t158778, NM(794), SITE(107022)); Value mat5_72969 = get(t158778, NM(270), SITE(107023)); Value r_72970 = get(t158778, NM(158), SITE(107024)); Value K_72971 = get(t158778, NM(1130), SITE(107025));
{ double e_72972 = 0.0;
for (; (e_72972 < 4.0); (e_72972 = (e_72972 + 1.0))) {
{
double x_72973 = ((-2.0) + (e_72972 * 0.92)); double y_72974 = ((e_72972 == 3.0) ? 0.5 : 0.0); double w_72975 = 0.8;
(void)({ const Value t158780 = P15_72968; ({ const Value t158781[] = {listed({listed({Value((x_72973 - (w_72975 / 2.0))), Value(y_72974)}), listed({Value(((x_72973 - (w_72975 / 2.0)) - 0.04)), Value((y_72974 + 0.5))}), listed({Value(((x_72973 + (w_72975 / 2.0)) + 0.04)), Value((y_72974 + 0.52))}), listed({Value((x_72973 + (w_72975 / 2.0))), Value(y_72974)})}), ({ const Value t158782[] = {listed({Value((142.0 + (10.0 * num(({ const Value t158783[] = {Value(e_72972)}; call(r_72970, undefined, t158783, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_72969, undefined, t158782, uint32_t(1)); })}; invoke(t158780, NM(275), SITE(107026), t158781, uint32_t(2)); }); });
if (truthy(get(S37_72967, NM(34), SITE(107027)))) {
{
Value l_72976 = Value(array());
{ double k_72977 = 0.0;
for (; (k_72977 < 5.0); (k_72977 = (k_72977 + 1.0))) {
(void)({ const Value t158785 = l_72976; ({ const Value t158786[] = {listed({listed({Value((x_72973 - (w_72975 / 2.0))), Value(((y_72974 + 0.08) + (k_72977 * 0.09)))}), listed({Value((x_72973 + (w_72975 / 2.0))), Value(((y_72974 + 0.1) + (k_72977 * 0.085)))})})}; invoke(t158785, NM(2), SITE(107028), t158786, uint32_t(1)); }); });
} }
(void)({ const Value t158787 = P15_72968; ({ const Value t158788[] = {l_72976, ({ const Value t158789[] = {S37_72967, Value(0.28)}; call(G.K__2483, undefined, t158789, uint32_t(2)); }), Value(0.7)}; invoke(t158787, NM(276), SITE(107029), t158788, uint32_t(3)); }); });
(void)({ const Value t158790 = P15_72968; ({ const Value t158791[] = {listed({listed({listed({Value((x_72973 - 0.2)), Value(y_72974)}), listed({Value((x_72973 - 0.2)), Value((y_72974 + 0.5))})}), listed({listed({Value((x_72973 + 0.22)), Value(y_72974)}), listed({Value((x_72973 + 0.22)), Value((y_72974 + 0.5))})})}), ({ const Value t158792[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_72969, undefined, t158792, uint32_t(1)); }), Value(1.1)}; invoke(t158790, NM(276), SITE(107030), t158791, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t158793 = S37_72967; ({ const Value t158794[] = {Value(function(w11837, "", 0, {P15_72968, mat5_72969}, 2))}; invoke(t158793, NM(585), SITE(107031), t158794, uint32_t(1)); }); });
(void)({ const Value t158795 = S37_72967; ({ const Value t158796[] = {Value(function(w11838, "", 0, {K_72971, S37_72967}, 2))}; invoke(t158795, NM(585), SITE(107032), t158796, uint32_t(1)); }); });
return undefined;
}
// function 76636
Value w11909(const Call& c) { (void)c;   const Value f3_73227 = c.fn->held_()[0];  Value __73228 = c[0]; Value i_73229 = c[1]; 
return ({ const Value t159540[] = {add(i_73229, Value(1.0))}; call(f3_73227, undefined, t159540, uint32_t(1)); });
}
// bay 77940
Value w11994(const Call& c) { Globals& G = *now_; (void)c;     Value K_73808 = c[0]; Value i_73809 = c[1]; Value T5_73810 = c[2]; 
const Value t160978 = K_73808; needObject(t160978); Value c2_73811 = get(t160978, NM(160), SITE(108331)); Value css12_73812 = get(t160978, NM(263), SITE(108332)); Value mixc17_73813 = get(t160978, NM(264), SITE(108333)); Value L3_73814 = get(t160978, NM(192), SITE(108334)); const Value t160979 = T5_73810; needObject(t160979); Value r_73815 = get(t160979, NM(158), SITE(108335)); double m3_73816 = Jmax(num(get(T5_73810, NM(265), SITE(108336))), 0.1); double y_73817 = ({ Value t160982 = add(get(K_73808, NM(776), SITE(108337)), Value(1.2)); Jmax(num(t160982), num(({ const Value t160980 = K_73808; ({ const Value t160981[] = {Value(4.0), get(i_73809, NM(139), SITE(108338))}; invoke(t160980, NM(324), SITE(108339), t160981, uint32_t(2)); }); }))); }); Value P15_73818 = ({ const Value t160983[] = {K_73808, get(T5_73810, NM(114), SITE(108340)), Value(y_73817), Value(m3_73816), get(T5_73810, NM(49), SITE(108341))}; call(G.pen5_2513, undefined, t160983, uint32_t(5)); }); Value n3_73819 = get(L3_73814, NM(224), SITE(108342)); Value body3_73820 = ({ const Value t160984[] = {({ const Value t160985[] = {({ const Value t160986[] = {({ const Value t160987 = K_73808; ({ const Value t160988[] = {get(i_73809, NM(139), SITE(108343))}; invoke(t160987, NM(313), SITE(108344), t160988, uint32_t(1)); }); }), get(L3_73814, NM(303), SITE(108345)), Value(0.35)}; call(mixc17_73813, undefined, t160986, uint32_t(3)); }), (less(get(L3_73814, NM(293), SITE(108347)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L3_73814, NM(79), SITE(108346))), Value(0.4)}; call(mixc17_73813, undefined, t160985, uint32_t(3)); })}; call(css12_73812, undefined, t160984, uint32_t(1)); });
(void)({ const double t160989 = 0.7; set(c2_73811, NM(183), Value(t160989), SITE(108348)); t160989; });
if (less(n3_73819, Value(0.05), 1)) {
{
(void)({ const Value t160990 = c2_73811; invoke(t160990, NM(35), SITE(108349), nullptr, uint32_t(0)); });
(void)({ const Value t160991 = c2_73811; ({ const Value t160992[] = {get(T5_73810, NM(114), SITE(108350)), Value(y_73817)}; invoke(t160991, NM(201), SITE(108351), t160992, uint32_t(2)); }); });
(void)({ const Value t160993 = c2_73811; ({ const Value t160994[] = {Value(1.0), Value(0.25)}; invoke(t160993, NM(176), SITE(108352), t160994, uint32_t(2)); }); });
(void)({ const Value t160995[] = {K_73808, Value(0.0), Value(0.0), Value((1500.0 * m3_73816)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_73819)))}; call(G.glow3_2514, undefined, t160995, uint32_t(6)); });
(void)({ const Value t160996 = c2_73811; invoke(t160996, NM(40), SITE(108353), nullptr, uint32_t(0)); });
}
}
Value win3_73821 = Value(array());
{ double j_73822 = 0.0;
for (; (j_73822 < 34.0); (j_73822 = (j_73822 + 1.0))) {
{
double a2_73823 = ({ double t160999 = ((j_73822 - 17.0) * 42.0); (t160999 + (24.0 * num(({ const Value t160998[] = {Value(1.0), Value(j_73822)}; call(r_73815, undefined, t160998, uint32_t(2)); })))); }); double mid5_73824 = Jmax(0.0, (1.0 - (std::fabs((j_73822 - 20.0)) / 12.0))); double h4_73825 = ({ double t161002 = (14.0 + (24.0 * num(({ const Value t161000[] = {Value(2.0), Value(j_73822)}; call(r_73815, undefined, t161000, uint32_t(2)); })))); (t161002 + ((90.0 * mid5_73824) * Jpow(num(({ const Value t161001[] = {Value(3.0), Value(j_73822)}; call(r_73815, undefined, t161001, uint32_t(2)); })), 2.0))); }); double w_73826 = (20.0 + (22.0 * num(({ const Value t161003[] = {Value(4.0), Value(j_73822)}; call(r_73815, undefined, t161003, uint32_t(2)); }))));
(void)({ const Value t161004 = P15_73818; ({ const Value t161005[] = {Value(a2_73823), Value((-8.0)), Value(w_73826), Value((h4_73825 + 8.0)), body3_73820, Value((m3_73816 > 0.14))}; invoke(t161004, NM(113), SITE(108354), t161005, uint32_t(6)); }); });
{ double e_73827 = 0.0;
for (; (e_73827 < 3.0); (e_73827 = (e_73827 + 1.0))) {
(void)({ const Value t161007 = win3_73821; ({ const Value t161008[] = {listed({Value((a2_73823 + (w_73826 * num(({ const Value t161009[] = {Value((20.0 + e_73827)), Value(j_73822)}; call(r_73815, undefined, t161009, uint32_t(2)); }))))), Value((h4_73825 * num(({ const Value t161010[] = {Value((30.0 + e_73827)), Value(j_73822)}; call(r_73815, undefined, t161010, uint32_t(2)); })))), ({ const Value t161011[] = {Value((40.0 + e_73827)), Value(j_73822)}; call(r_73815, undefined, t161011, uint32_t(2)); })})}; invoke(t161007, NM(2), SITE(108355), t161008, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t161012 = c2_73811; invoke(t161012, NM(180), SITE(108356), nullptr, uint32_t(0)); });
(void)({ const Value t161013 = c2_73811; ({ const Value t161014[] = {({ const Value t161015 = P15_73818; ({ const Value t161016[] = {Value((-560.0))}; invoke(t161015, NM(114), SITE(108357), t161016, uint32_t(1)); }); }), ({ const Value t161017 = P15_73818; ({ const Value t161018[] = {Value(58.0)}; invoke(t161017, NM(271), SITE(108358), t161018, uint32_t(1)); }); }), Value((56.0 * m3_73816)), Value(0.0), Value(G.TAU40_2502)}; invoke(t161013, NM(196), SITE(108359), t161014, uint32_t(5)); }); });
(void)({ const Value t161022 = (less(n3_73819, Value(0.2), 1) ? ({ const Value t161019[] = {({ Value t161021 = G.NEON3_2508; element(t161021, ({ Value t161020 = G.COLS3_2509; element(t161020, Jmod(std::floor((num(get(K_73808, NM(154), SITE(108360))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_73819)))}; call(css12_73812, undefined, t161019, uint32_t(2)); }) : get(T5_73810, NM(49), SITE(108361))); set(c2_73811, NM(179), t161022, SITE(108362)); t161022; });
(void)({ const Value t161023 = c2_73811; invoke(t161023, NM(184), SITE(108363), nullptr, uint32_t(0)); });
if (less(n3_73819, Value(0.1), 1)) {
{
for (Walk t161024(win3_73821); t161024.next();) { const Value t161025 = listOf(t161024.now()); Value a2_73828 = element(t161025, 0.0); Value b_73829 = element(t161025, 1.0); Value q2_73830 = element(t161025, 2.0);
{
(void)({ const Value t161030 = ({ const Value t161026[] = {(less(q2_73830, Value(0.16), 0) ? ({ const Value t161029 = ({ Value t161028 = G.NEON3_2508; element(t161028, ({ Value t161027 = G.COLS3_2509; element(t161027, double(i32((num(q2_73830) * 40.0)) | i32(0.0))); })); }); truthy(t161029) ? t161029 : G.WARM14_2504; }) : G.WARM14_2504), Value((0.85 * num(n3_73819)))}; call(css12_73812, undefined, t161026, uint32_t(2)); }); set(c2_73811, NM(27), t161030, SITE(108364)); t161030; });
(void)({ const Value t161031 = c2_73811; ({ const Value t161032[] = {({ const Value t161033 = P15_73818; ({ const Value t161034[] = {a2_73828}; invoke(t161033, NM(114), SITE(108365), t161034, uint32_t(1)); }); }), ({ const Value t161035 = P15_73818; ({ const Value t161036[] = {b_73829}; invoke(t161035, NM(271), SITE(108366), t161036, uint32_t(1)); }); }), Value((less(q2_73830, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t161031, NM(46), SITE(108367), t161032, uint32_t(4)); }); });
}
}
{ double j_73831 = 0.0;
for (; (j_73831 < 26.0); (j_73831 = (j_73831 + 1.0))) {
{
Value x_73832 = ({ const Value t161038 = P15_73818; ({ const Value t161039[] = {Value(({ double t161041 = ((j_73831 - 13.0) * 56.0); (t161041 + (20.0 * num(({ const Value t161040[] = {Value(50.0), Value(j_73831)}; call(r_73815, undefined, t161040, uint32_t(2)); })))); }))}; invoke(t161038, NM(114), SITE(108368), t161039, uint32_t(1)); }); }); double l_73833 = (5.0 + (12.0 * num(({ const Value t161042[] = {Value(51.0), Value(j_73831)}; call(r_73815, undefined, t161042, uint32_t(2)); }))));
(void)({ const Value t161048 = ({ const Value t161043[] = {(less(({ const Value t161047[] = {Value(52.0), Value(j_73831)}; call(r_73815, undefined, t161047, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t161046 = G.NEON3_2508; element(t161046, ({ Value t161045 = G.COLS3_2509; element(t161045, double(i32((num(({ const Value t161044[] = {Value(53.0), Value(j_73831)}; call(r_73815, undefined, t161044, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM14_2504), Value((0.28 * num(n3_73819)))}; call(css12_73812, undefined, t161043, uint32_t(2)); }); set(c2_73811, NM(27), t161048, SITE(108369)); t161048; });
(void)({ const Value t161049 = c2_73811; ({ const Value t161050[] = {add(x_73832, Value((std::sin(({ double t161051 = (num(get(K_73808, NM(154), SITE(108370))) * 1.3); (t161051 + j_73831); })) * 0.6))), Value((y_73817 + 1.0)), Value(1.2), Value(l_73833)}; invoke(t161049, NM(46), SITE(108371), t161050, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// spirit 78340
Value w12025(const Call& c) { Globals& G = *now_; (void)c;     Value K_74098 = c[0]; Value q2_74099 = c[1]; Value T5_74100 = c[2]; 
const Value t161908 = T5_74100; needObject(t161908); Value m3_74101 = get(t161908, NM(265), SITE(108922)); Value P15_74102 = ({ const Value t161909[] = {K_74098, get(T5_74100, NM(7), SITE(108923)), get(T5_74100, NM(8), SITE(108924)), m3_74101, get(T5_74100, NM(269), SITE(108925))}; call(G.pen5_2513, undefined, t161909, uint32_t(5)); }); Value f3_74103 = get(T5_74100, NM(182), SITE(108926)); const Value t161910 = K_74098; needObject(t161910); Value c2_74104 = get(t161910, NM(160), SITE(108927)); Value time_74105 = get(t161910, NM(154), SITE(108928));
(void)({ const Value t161911 = T5_74100; ({ const Value t161912[] = {get(T5_74100, NM(7), SITE(108929)), get(T5_74100, NM(8), SITE(108930)), Value(0.7)}; invoke(t161911, NM(341), SITE(108931), t161912, uint32_t(3)); }); });
(void)({ const double t161913 = 0.9; set(c2_74104, NM(183), Value(t161913), SITE(108932)); t161913; });
(void)({ const Value t161914 = P15_74102; ({ const Value t161915[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t161916[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_74103, undefined, t161916, uint32_t(1)); })}; invoke(t161914, NM(113), SITE(108933), t161915, uint32_t(5)); }); });
(void)({ const Value t161917 = P15_74102; ({ const Value t161918[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t161919[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_74103, undefined, t161919, uint32_t(1)); })}; invoke(t161917, NM(113), SITE(108934), t161918, uint32_t(5)); }); });
(void)({ const Value t161920 = P15_74102; ({ const Value t161921[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t161922[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_74103, undefined, t161922, uint32_t(1)); })}; invoke(t161920, NM(113), SITE(108935), t161921, uint32_t(5)); }); });
(void)({ const Value t161923 = P15_74102; ({ const Value t161924[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t161925 = K_74098; ({ const Value t161926[] = {({ const Value t161927 = K_74098; ({ const Value t161928[] = {({ const Value t161929 = get(K_74098, NM(192), SITE(108936)); ({ const Value t161930[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t161929, NM(297), SITE(108937), t161930, uint32_t(1)); }); }), G.WARM14_2504, Value((0.8 * num(get(get(K_74098, NM(192), SITE(108938)), NM(224), SITE(108939)))))}; invoke(t161927, NM(264), SITE(108940), t161928, uint32_t(3)); }); })}; invoke(t161925, NM(263), SITE(108941), t161926, uint32_t(1)); }); })}; invoke(t161923, NM(113), SITE(108942), t161924, uint32_t(5)); }); });
(void)({ const Value t161931 = P15_74102; ({ const Value t161932[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t161933[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_74103, undefined, t161933, uint32_t(1)); })}; invoke(t161931, NM(513), SITE(108943), t161932, uint32_t(2)); }); });
(void)({ const Value t161934 = P15_74102; ({ const Value t161935[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t161936[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_74103, undefined, t161936, uint32_t(1)); })}; invoke(t161934, NM(513), SITE(108944), t161935, uint32_t(3)); }); });
(void)({ const Value t161937 = P15_74102; ({ const Value t161938[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t161939[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_74103, undefined, t161939, uint32_t(1)); }), Value(false)}; invoke(t161937, NM(262), SITE(108945), t161938, uint32_t(5)); }); });
if (less(get(get(K_74098, NM(192), SITE(108946)), NM(224), SITE(108947)), Value(0.01), 1)) {
(void)({ const Value t161940[] = {K_74098, ({ const Value t161941 = P15_74102; ({ const Value t161942[] = {Value(0.0)}; invoke(t161941, NM(114), SITE(108948), t161942, uint32_t(1)); }); }), ({ const Value t161943 = P15_74102; ({ const Value t161944[] = {Value(1.6)}; invoke(t161943, NM(271), SITE(108949), t161944, uint32_t(1)); }); }), Value((1.6 * num(m3_74101))), G.WARM14_2504, Value((0.4 * num(get(get(K_74098, NM(192), SITE(108950)), NM(224), SITE(108951)))))}; call(G.glow3_2514, undefined, t161940, uint32_t(6)); });
}
{ double e_74106 = 0.0;
for (; (e_74106 < 3.0); (e_74106 = (e_74106 + 1.0))) {
{
Value u_74107 = f61(time_74105, 0.2, e_74106, Value(3.0), undefined);
(void)({ Value t161953 = ({ const Value t161946 = P15_74102; ({ const Value t161947[] = {Value((0.55 + (std::sin(({ double t161948 = (num(u_74107) * 6.0); (t161948 + e_74106); })) * 0.1)))}; invoke(t161946, NM(114), SITE(108952), t161947, uint32_t(1)); }); }); Value t161954 = ({ const Value t161949 = P15_74102; ({ const Value t161950[] = {Value((1.4 + (num(u_74107) * 1.5)))}; invoke(t161949, NM(271), SITE(108953), t161950, uint32_t(1)); }); }); double t161955 = ((0.05 + (num(u_74107) * 0.18)) * num(m3_74101)); Value t161956 = ({ const Value t161951 = K_74098; ({ const Value t161952[] = {get(get(K_74098, NM(192), SITE(108954)), NM(303), SITE(108955)), G.WHITE13_2503, Value(0.3)}; invoke(t161951, NM(264), SITE(108956), t161952, uint32_t(3)); }); }); double t161957 = (0.3 * (1.0 - num(u_74107))); f69(c2_74104, t161953, t161954, t161955, t161956, Value(t161957), Value(e_74106)); });
}
} }
return undefined;
}
// region 79171
Value w12079(const Call& c) { (void)c;     Value K_74520 = c[0]; Value X_74521 = c[1]; 
return get(({ const Value t163063 = get(K_74520, NM(150), SITE(109779)); ({ const Value t163064[] = {X_74521}; invoke(t163063, NM(118), SITE(109780), t163064, uint32_t(1)); }); }), NM(121), SITE(109781));
}
// ksar 81713
Value w12244(const Call& c) { Globals& G = *now_; (void)c;     Value K_75739 = c[0]; Value i_75740 = c[1]; Value T5_75741 = c[2]; 
const Value t166462 = T5_75741; needObject(t166462); Value r_75742 = get(t166462, NM(158), SITE(111753)); Value P15_75743 = ({ const Value t166463[] = {K_75739, T5_75741, ({ const Value t166464[] = {T5_75741}; call(G.flip_2630, undefined, t166464, uint32_t(1)); }), Value(2.0)}; call(G.P02_2627, undefined, t166463, uint32_t(4)); }); Value base10_75744 = ({ Value t166466 = G.MUD_2644; element(t166466, double(i32((num(({ const Value t166465[] = {Value(2.0)}; call(r_75742, undefined, t166465, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big3_75745 = less(get(T5_75741, NM(265), SITE(111754)), Value(2.4), 1);
for (Walk t166467(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t166467.next();) { Value a2_75746 = t166467.now();
(void)({ Value t166470 = ({ Value t166468 = get(i_75740, NM(78), SITE(111755)); add(t166468, Value((num(get(P15_75743, NM(145), SITE(111756))) * num(a2_75746)))); }); Value t166471 = add(get(i_75740, NM(139), SITE(111757)), Value(2.0)); double t166472 = (9.0 + (3.0 * num(({ const Value t166469[] = {add(a2_75746, Value(70.0))}; call(r_75742, undefined, t166469, uint32_t(1)); })))); double t166473 = double(i32(num(a2_75746)) & i32(7.0)); f2757(K_75739, TX(8249), t166470, t166471, Value(t166472), Value(t166473), get(T5_75741, NM(270), SITE(111758)), undefined, undefined); });
}
{ Box* y_75747 = box(Value(3.0));
for (bool t166474 = false;; t166474 = true) { if (t166474) { y_75747 = box(y_75747->v); (y_75747->v = Value((num(y_75747->v) - 1.0)));
 } if (!less(y_75747->v, Value(0.0), 3)) break;
{ Box* e_75748 = box(Value(0.0));
for (bool t166475 = false;; t166475 = true) { if (t166475) { e_75748 = box(e_75748->v); (e_75748->v = Value((num(e_75748->v) + 1.0)));
 } if (!({ Value t166476 = e_75748->v; less(t166476, Value((9.0 - num(y_75747->v))), 0); })) break;
{
double a2_75750 = ({ double t166479 = ({ double t166478 = ({ Value t166477 = e_75748->v; (num(t166477) - ((8.0 - num(y_75747->v)) / 2.0)); }); (t166478 * (7.4 - (0.3 * num(y_75747->v)))); }); (t166479 + (1.4 * num(f12245(1.0, i_75740, y_75747, e_75748)))); }); double w_75751 = (5.0 + (3.0 * num(f12245(2.0, i_75740, y_75747, e_75748)))); double b_75752 = (num(y_75747->v) * 3.0); bool tower6_75753 = less(f12245(3.0, i_75740, y_75747, e_75748), Value(0.3), 0); double h4_75754 = (tower6_75753 ? (9.0 + (4.0 * num(f12245(4.0, i_75740, y_75747, e_75748)))) : (4.6 + (3.0 * num(f12245(4.0, i_75740, y_75747, e_75748))))); Value col_75755 = ({ const Value t166480 = T5_75741; ({ const Value t166481[] = {({ const Value t166482 = K_75739; ({ const Value t166483[] = {base10_75744, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f12245(5.0, i_75740, y_75747, e_75748))))}; invoke(t166482, NM(264), SITE(111759), t166483, uint32_t(3)); }); })}; invoke(t166480, NM(270), SITE(111760), t166481, uint32_t(1)); }); }); double ww_75756 = (tower6_75753 ? 4.4 : w_75751); double t_75757 = (ww_75756 * 0.1);
(void)({ const Value t166484 = P15_75743; ({ const Value t166485[] = {listed({listed({Value(((a2_75750 - (ww_75756 / 2.0)) - t_75757)), Value((b_75752 - 1.0))}), listed({Value(((a2_75750 - (ww_75756 / 2.0)) + t_75757)), Value((b_75752 + h4_75754))}), listed({Value(((a2_75750 + (ww_75756 / 2.0)) - t_75757)), Value((b_75752 + h4_75754))}), listed({Value(((a2_75750 + (ww_75756 / 2.0)) + t_75757)), Value((b_75752 - 1.0))})}), col_75755}; invoke(t166484, NM(275), SITE(111761), t166485, uint32_t(2)); }); });
if (tower6_75753) {
{
for (Walk t166486(listed({Value((-1.0)), Value(1.0)})); t166486.next();) { Value d_75759 = t166486.now();
(void)({ const Value t166487 = P15_75743; ({ const Value t166488[] = {listed({listed({Value((a2_75750 + (num(d_75759) * ((ww_75756 / 2.0) - t_75757)))), Value((b_75752 + h4_75754))}), listed({Value((a2_75750 + (num(d_75759) * ((ww_75756 / 2.0) - t_75757)))), Value(((b_75752 + h4_75754) + 1.3))}), listed({Value((a2_75750 + (num(d_75759) * (((ww_75756 / 2.0) - t_75757) - 0.5)))), Value(((b_75752 + h4_75754) + 0.9))}), listed({Value((a2_75750 + (num(d_75759) * (((ww_75756 / 2.0) - t_75757) - 0.9)))), Value((b_75752 + h4_75754))})}), col_75755}; invoke(t166487, NM(275), SITE(111762), t166488, uint32_t(2)); }); });
}
if (big3_75745) {
{
Value l_75760 = Value(array());
{ double k_75761 = 0.0;
for (; (k_75761 < 4.0); (k_75761 = (k_75761 + 1.0))) {
(void)({ const Value t166490 = l_75760; ({ const Value t166491[] = {listed({listed({Value(((a2_75750 - (ww_75756 * 0.28)) + ((k_75761 * ww_75756) * 0.19))), Value(((b_75752 + h4_75754) - 1.0))}), listed({Value(((a2_75750 - (ww_75756 * 0.28)) + ((k_75761 * ww_75756) * 0.19))), Value(((b_75752 + h4_75754) - 2.4))})})}; invoke(t166490, NM(2), SITE(111763), t166491, uint32_t(1)); }); });
} }
(void)({ const Value t166492 = P15_75743; ({ const Value t166493[] = {l_75760, ({ const Value t166494[] = {K_75739, Value(0.34)}; call(G.shade6_2629, undefined, t166494, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T5_75741, NM(265), SITE(111764))))))}; invoke(t166492, NM(276), SITE(111765), t166493, uint32_t(3)); }); });
(void)({ const Value t166495 = P15_75743; ({ const Value t166496[] = {listed({listed({listed({Value((a2_75750 - (ww_75756 * 0.36))), Value(((b_75752 + h4_75754) - 0.5))}), listed({Value((a2_75750 + (ww_75756 * 0.36))), Value(((b_75752 + h4_75754) - 0.5))})}), listed({listed({Value((a2_75750 - (ww_75756 * 0.36))), Value(((b_75752 + h4_75754) - 2.9))}), listed({Value((a2_75750 + (ww_75756 * 0.36))), Value(((b_75752 + h4_75754) - 2.9))})})}), ({ const Value t166497[] = {K_75739, Value(0.22)}; call(G.shade6_2629, undefined, t166497, uint32_t(2)); }), Value(0.8)}; invoke(t166495, NM(276), SITE(111766), t166496, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t166498 = P15_75743; ({ const Value t166499[] = {Value((a2_75750 - 0.3)), Value((b_75752 + (h4_75754 * 0.5))), Value(0.6), Value(0.8), ({ const Value t166500[] = {K_75739, f12245(6.0, i_75740, y_75747, e_75748), G.OIL_2626}; call(G.pane3_2512, undefined, t166500, uint32_t(3)); })}; invoke(t166498, NM(113), SITE(111767), t166499, uint32_t(5)); }); });
if (less(f12245(7.0, i_75740, y_75747, e_75748), Value(0.5), 0)) {
(void)({ const Value t166501 = P15_75743; ({ const Value t166502[] = {Value((a2_75750 + (ww_75756 * 0.2))), Value((b_75752 + (h4_75754 * 0.62))), Value(0.5), Value(0.6), ({ const Value t166503[] = {K_75739, f12245(8.0, i_75740, y_75747, e_75748), G.OIL_2626}; call(G.pane3_2512, undefined, t166503, uint32_t(3)); })}; invoke(t166501, NM(113), SITE(111768), t166502, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t166504 = P15_75743; ({ const Value t166505[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t166506 = T5_75741; ({ const Value t166507[] = {base10_75744}; invoke(t166506, NM(270), SITE(111769), t166507, uint32_t(1)); }); })}; invoke(t166504, NM(275), SITE(111770), t166505, uint32_t(2)); }); });
(void)({ const Value t166508 = P15_75743; ({ const Value t166509[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t166510[] = {K_75739, Value(0.55)}; call(G.shade6_2629, undefined, t166510, uint32_t(2)); })}; invoke(t166508, NM(513), SITE(111771), t166509, uint32_t(2)); }); });
if (less(get(get(K_75739, NM(192), SITE(111772)), NM(224), SITE(111773)), Value(0.01), 1)) {
(void)({ const Value t166511[] = {K_75739, P15_75743, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2626, Value(1.0), Value(2.6)}; call(G.lampRow_2569, undefined, t166511, uint32_t(6)); });
}
return undefined;
}
// park 85096
Value w12515(const Call& c) { (void)c;     Value K_76826 = c[0]; Value o_76827 = c[1]; Value z_76828 = c[2]; Value H6_76829 = c[3]; 
return ({ const Value t169126 = K_76826; ({ const Value t169127[] = {({ Obj* t169128 = object(2); copyInto(t169128, o_76827); t169128->put(NM(1433), Value(equal(Value(kindOf(get(o_76827, NM(164), SITE(113304)))), TX(1839)))); Value{t169128}; }), z_76828, H6_76829}; invoke(t169126, NM(1513), SITE(113305), t169127, uint32_t(3)); }); });
}
// roadboards 86287
Value w12604(const Call& c) { Globals& G = *now_; (void)c;     Value K_77436 = c[0]; Value i_77437 = c[1]; Value T5_77438 = c[2]; 
const Value t171006 = T5_77438; needObject(t171006); Value r_77439 = get(t171006, NM(158), SITE(114376)); Value P15_77440 = ({ const Value t171007[] = {K_77436, i_77437, T5_77438}; call(G.begin_2758, undefined, t171007, uint32_t(3)); }); Value mat5_77441 = ({ const Value t171008[] = {K_77436}; call(G.near6_2510, undefined, t171008, uint32_t(1)); }); const Value t171009 = K_77436; needObject(t171009); Value c2_77442 = get(t171009, NM(160), SITE(114377)); Value L3_77443 = get(t171009, NM(192), SITE(114378));
{ double j_77444 = 0.0;
for (; (j_77444 < 3.0); (j_77444 = (j_77444 + 1.0))) {
{
double a2_77445 = ((-22.0) + (j_77444 * 17.0)); double h4_77446 = (5.0 + (2.0 * num(({ const Value t171011[] = {Value(j_77444)}; call(r_77439, undefined, t171011, uint32_t(1)); })))); double k_77447 = Jmod(num(({ Value t171012 = get(i_77437, NM(137), SITE(114379)); add(t171012, Value((j_77444 * 3.0))); })), 9.0); Value back5_77448 = ({ const Value t171013[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_77447)}; call(mat5_77441, undefined, t171013, uint32_t(1)); });
(void)({ const Value t171014 = P15_77440; ({ const Value t171015[] = {listed({listed({listed({Value((a2_77445 + 2.5)), Value(0.0)}), listed({Value((a2_77445 + 2.5)), Value(h4_77446)})}), listed({listed({Value((a2_77445 + 10.5)), Value(0.0)}), listed({Value((a2_77445 + 10.5)), Value(h4_77446)})})}), ({ const Value t171016[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_77441, undefined, t171016, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_77440, NM(265), SITE(114380))))))}; invoke(t171014, NM(276), SITE(114381), t171015, uint32_t(3)); }); });
(void)({ const Value t171017 = P15_77440; ({ const Value t171018[] = {Value(a2_77445), Value(h4_77446), Value(13.0), Value(4.6), back5_77448}; invoke(t171017, NM(113), SITE(114382), t171018, uint32_t(5)); }); });
Value t_77449 = element(listed({listed({TX(8436), TX(8437)}), listed({TX(8438), TX(8439)}), listed({TX(8440), TX(8441)}), listed({TX(8425), TX(8442)}), listed({TX(8443), TX(8444)}), listed({TX(8445), TX(8446)}), listed({TX(8447), TX(8448)}), listed({TX(8449), TX(8450)}), listed({TX(8451), TX(8452)})}), k_77447); Value dark5_77450 = (truthy(({ const Value t171019 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t171020[] = {Value(k_77447)}; invoke(t171019, NM(306), SITE(114383), t171020, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t171021 = P15_77440; ({ const Value t171022[] = {element(t_77449, 0.0), Value((a2_77445 + 6.5)), Value((h4_77446 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_77449, 0.0), SITE(114384)))))), ({ const Value t171023 = K_77436; ({ const Value t171024[] = {dark5_77450, Value(0.97)}; invoke(t171023, NM(263), SITE(114385), t171024, uint32_t(2)); }); })}; invoke(t171021, NM(39), SITE(114386), t171022, uint32_t(5)); }); });
(void)({ const Value t171025 = P15_77440; ({ const Value t171026[] = {element(t_77449, 1.0), Value((a2_77445 + 6.5)), Value((h4_77446 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_77449, 1.0), SITE(114387)))))), ({ const Value t171027 = K_77436; ({ const Value t171028[] = {dark5_77450, Value(0.9)}; invoke(t171027, NM(263), SITE(114388), t171028, uint32_t(2)); }); })}; invoke(t171025, NM(39), SITE(114389), t171026, uint32_t(5)); }); });
if (less(get(L3_77443, NM(224), SITE(114390)), Value(0.02), 1)) {
{
(void)({ const Value t171031 = ({ const Value t171029 = K_77436; ({ const Value t171030[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L3_77443, NM(224), SITE(114391)))))}; invoke(t171029, NM(263), SITE(114392), t171030, uint32_t(2)); }); }); set(c2_77442, NM(27), t171031, SITE(114393)); t171031; });
(void)({ const Value t171032 = c2_77442; ({ const Value t171033[] = {({ const Value t171034 = P15_77440; ({ const Value t171035[] = {Value(a2_77445)}; invoke(t171034, NM(114), SITE(114394), t171035, uint32_t(1)); }); }), ({ const Value t171036 = P15_77440; ({ const Value t171037[] = {Value((h4_77446 + 4.6))}; invoke(t171036, NM(271), SITE(114395), t171037, uint32_t(1)); }); }), Value((13.0 * num(get(P15_77440, NM(265), SITE(114396))))), Value((4.6 * num(get(P15_77440, NM(265), SITE(114397)))))}; invoke(t171032, NM(46), SITE(114398), t171033, uint32_t(4)); }); });
}
}
(void)({ const Value t171038[] = {K_77436, P15_77440, listed({listed({Value((a2_77445 + 2.0)), Value((h4_77446 - 0.3))}), listed({Value((a2_77445 + 6.5)), Value((h4_77446 - 0.3))}), listed({Value((a2_77445 + 11.0)), Value((h4_77446 - 0.3))})}), G.WARM17_2748, Value(1.0), Value(1.6)}; call(G.lampRow_2569, undefined, t171038, uint32_t(6)); });
}
} }
return undefined;
}
// yellowbridge 88803
Value w12795(const Call& c) { Globals& G = *now_; (void)c;     Value K_78750 = c[0]; Value i_78751 = c[1]; Value T5_78752 = c[2]; 
Value z_78753 = get(i_78751, NM(139), SITE(116631)); double m3_78754 = ({ Value t174808 = get(K_78750, NM(202), SITE(116632)); (num(t174808) / num(add(z_78753, get(K_78750, NM(314), SITE(116633))))); }); Value P15_78755 = ({ const Value t174809[] = {K_78750, ({ const Value t174810 = K_78750; ({ const Value t174811[] = {get(i_78751, NM(78), SITE(116634)), z_78753}; invoke(t174810, NM(323), SITE(116635), t174811, uint32_t(2)); }); }), ({ const Value t174812 = K_78750; ({ const Value t174813[] = {Value(0.0), z_78753}; invoke(t174812, NM(324), SITE(116636), t174813, uint32_t(2)); }); }), Value(m3_78754), get(T5_78752, NM(49), SITE(116637))}; call(G.pen5_2513, undefined, t174809, uint32_t(5)); }); const Value t174814 = T5_78752; needObject(t174814); Value mat5_78756 = get(t174814, NM(270), SITE(116638)); Value con_78757 = ({ const Value t174815[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_78756, undefined, t174815, uint32_t(1)); }); double E2_78759 = 3400.0; double x02_78760 = Jmax((-E2_78759), ((({ Value t174818 = get(get(K_78750, NM(113), SITE(116639)), NM(7), SITE(116640)); (num(t174818) - num(({ const Value t174816 = P15_78755; ({ const Value t174817[] = {Value(0.0)}; invoke(t174816, NM(114), SITE(116641), t174817, uint32_t(1)); }); }))); }) / m3_78754) - 60.0)); double x12_78761 = Jmin(E2_78759, ((({ Value t174821 = get(K_78750, NM(327), SITE(116642)); (num(t174821) - num(({ const Value t174819 = P15_78755; ({ const Value t174820[] = {Value(0.0)}; invoke(t174819, NM(114), SITE(116643), t174820, uint32_t(1)); }); }))); }) / m3_78754) + 60.0));
if ((x12_78761 <= x02_78760)) {
return undefined;
}
(void)({ const double t174822 = 0.7; set(get(K_78750, NM(160), SITE(116644)), NM(183), Value(t174822), SITE(116645)); t174822; });
Value l_78762 = Value(array());
{ double e_78765 = 0.0;
for (; (e_78765 <= 60.0); (e_78765 = (e_78765 + 1.0))) {
{
Value x_78766 = ({ const Value t174824[] = {Value(x02_78760), Value(x12_78761), Value((e_78765 / 60.0))}; call(G.mix3_257, undefined, t174824, uint32_t(3)); });
(void)({ const Value t174825 = l_78762; ({ const Value t174826[] = {listed({x_78766, Value(f12796(x_78766))})}; invoke(t174825, NM(2), SITE(116646), t174826, uint32_t(1)); }); });
}
} }
(void)({ const Value t174827 = P15_78755; ({ const Value t174828[] = {({ const Value t174833 = ({ const Value t174831 = ({ const Value t174829 = global(NM(175), SITE(116647)); ({ const Value t174830[] = {made(SHAPE(12), {Value((std::floor(((x12_78761 - x02_78760) / 42.0)) + 1.0))}), Value(function(w12797, "", 2, {Value(x02_78760)}, 2))}; invoke(t174829, NM(131), SITE(116648), t174830, uint32_t(2)); }); }); ({ const Value t174832[] = {Value(function(w12798, "", 1, {Value(x12_78761)}, 2))}; invoke(t174831, NM(53), SITE(116649), t174832, uint32_t(1)); }); }); ({ const Value t174834[] = {Value(function(w12799, "", 1, {}, 2))}; invoke(t174833, NM(16), SITE(116650), t174834, uint32_t(1)); }); }), con_78757, Value(Jmax(1.0, (4.0 * m3_78754)))}; invoke(t174827, NM(276), SITE(116651), t174828, uint32_t(3)); }); });
(void)({ const Value t174835 = P15_78755; ({ const Value t174836[] = {({ Arr* t174837 = array(2); spread(t174837, ({ const Value t174838 = l_78762; ({ const Value t174839[] = {Value(function(w12800, "", 1, {}, 2))}; invoke(t174838, NM(16), SITE(116652), t174839, uint32_t(1)); }); })); spread(t174837, ({ const Value t174842 = ({ const Value t174841 = ({ const Value t174840 = l_78762; invoke(t174840, NM(232), SITE(116653), nullptr, uint32_t(0)); }); invoke(t174841, NM(222), SITE(116654), nullptr, uint32_t(0)); }); ({ const Value t174843[] = {Value(function(w12801, "", 1, {}, 2))}; invoke(t174842, NM(16), SITE(116655), t174843, uint32_t(1)); }); })); Value{t174837}; }), con_78757, Value(false)}; invoke(t174835, NM(275), SITE(116656), t174836, uint32_t(3)); }); });
(void)({ const Value t174844 = P15_78755; ({ const Value t174845[] = {listed({({ const Value t174846 = l_78762; ({ const Value t174847[] = {Value(function(w12802, "", 1, {}, 2))}; invoke(t174846, NM(16), SITE(116657), t174847, uint32_t(1)); }); })}), ({ const Value t174848[] = {K_78750, Value(0.25)}; call(G.dark2_2824, undefined, t174848, uint32_t(2)); }), Value(1.0)}; invoke(t174844, NM(276), SITE(116658), t174845, uint32_t(3)); }); });
for (Walk t174849(listed({Value((-1.0)), Value(1.0)})); t174849.next();) { Value d_78777 = t174849.now();
{
double x_78778 = (num(d_78777) * 183.0);
(void)({ const Value t174850 = P15_78755; ({ const Value t174851[] = {Value((x_78778 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_78757, Value(false)}; invoke(t174850, NM(113), SITE(116659), t174851, uint32_t(6)); }); });
(void)({ const Value t174852 = P15_78755; ({ const Value t174853[] = {listed({listed({Value((x_78778 - 3.6)), Value(0.0)}), listed({Value((x_78778 - 2.0)), Value(131.0)}), listed({Value((x_78778 + 2.0)), Value(131.0)}), listed({Value((x_78778 + 3.6)), Value(0.0)})}), con_78757, Value((m3_78754 > 0.5))}; invoke(t174852, NM(275), SITE(116660), t174853, uint32_t(3)); }); });
Value f3_78779 = Value(array());
{ double e_78780 = 1.0;
for (; (e_78780 <= 21.0); (e_78780 = (e_78780 + 1.0))) {
(void)({ const Value t174855 = f3_78779; ({ const Value t174856[] = {listed({listed({Value(x_78778), Value((76.0 + (e_78780 * 2.3)))}), listed({Value((x_78778 - (e_78780 * 8.2))), Value(59.0)})}), listed({listed({Value(x_78778), Value((76.0 + (e_78780 * 2.3)))}), listed({Value((x_78778 + (e_78780 * 8.2))), Value(59.0)})})}; invoke(t174855, NM(2), SITE(116661), t174856, uint32_t(2)); }); });
} }
(void)({ const Value t174857 = P15_78755; ({ const Value t174858[] = {f3_78779, ({ const Value t174859 = K_78750; ({ const Value t174860[] = {({ const Value t174861 = K_78750; ({ const Value t174862[] = {({ const Value t174863 = K_78750; ({ const Value t174864[] = {({ const Value t174865 = K_78750; ({ const Value t174866[] = {z_78753, ({ const Value t174867 = get(K_78750, NM(192), SITE(116662)); ({ const Value t174868[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t174867, NM(297), SITE(116663), t174868, uint32_t(1)); }); })}; invoke(t174865, NM(313), SITE(116664), t174866, uint32_t(2)); }); }), get(get(K_78750, NM(192), SITE(116665)), NM(79), SITE(116666)), Value((0.4 * (1.0 - num(get(get(K_78750, NM(192), SITE(116667)), NM(293), SITE(116668))))))}; invoke(t174863, NM(264), SITE(116669), t174864, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K_78750, NM(192), SITE(116670)), NM(224), SITE(116671)))))}; invoke(t174861, NM(264), SITE(116672), t174862, uint32_t(3)); }); })}; invoke(t174859, NM(263), SITE(116673), t174860, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_78754)))}; invoke(t174857, NM(276), SITE(116674), t174858, uint32_t(3)); }); });
if (less(get(get(K_78750, NM(192), SITE(116675)), NM(224), SITE(116676)), Value(0.01), 1)) {
(void)({ const Value t174869[] = {K_78750, ({ const Value t174870 = P15_78755; ({ const Value t174871[] = {Value(x_78778)}; invoke(t174870, NM(114), SITE(116677), t174871, uint32_t(1)); }); }), ({ const Value t174872 = P15_78755; ({ const Value t174873[] = {Value(96.0)}; invoke(t174872, NM(271), SITE(116678), t174873, uint32_t(1)); }); }), Value((60.0 * m3_78754)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K_78750, NM(192), SITE(116679)), NM(224), SITE(116680)))))}; call(G.glow3_2514, undefined, t174869, uint32_t(6)); });
}
for (Walk t174874(listed({Value((-34.0)), Value(34.0)})); t174874.next();) { Value e_78781 = t174874.now();
(void)({ const Value t174875 = P15_78755; ({ const Value t174876[] = {Value((num(add(Value(x_78778), e_78781)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_78757, Value(false)}; invoke(t174875, NM(113), SITE(116681), t174876, uint32_t(6)); }); });
}
}
}
(void)({ const Value t174877[] = {K_78750, P15_78755, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED14_2817}; call(G.lampRow_2569, undefined, t174877, uint32_t(4)); });
(void)({ const Value t174878[] = {K_78750, P15_78755, ({ const Value t174881 = ({ const Value t174879 = global(NM(175), SITE(116682)); ({ const Value t174880[] = {made(SHAPE(12), {Value(Jmin(90.0, std::floor(((x12_78761 - x02_78760) / 45.0))))}), Value(function(w12803, "", 2, {Value(x02_78760)}, 2))}; invoke(t174879, NM(131), SITE(116683), t174880, uint32_t(2)); }); }); ({ const Value t174882[] = {Value(function(w12804, "", 1, {}, 2))}; invoke(t174881, NM(16), SITE(116684), t174882, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_2569, undefined, t174878, uint32_t(6)); });
{ double e_78785 = 0.0;
for (; (e_78785 < 7.0); (e_78785 = (e_78785 + 1.0))) {
{
double u_78786 = (Jmod((Jmod(({ double t174885 = ({ Value t174884 = get(K_78750, NM(154), SITE(116685)); (num(t174884) * (truthy(double(i32(e_78785) & i32(1.0))) ? 26.0 : (-26.0))); }); (t174885 + (e_78785 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_78786 > x02_78760) && (u_78786 < x12_78761))) {
{
(void)({ Value t174891 = get(K_78750, NM(160), SITE(116689)); ({ const Value t174890 = (less(get(get(K_78750, NM(192), SITE(116687)), NM(224), SITE(116688)), Value(0.4), 1) ? ({ const Value t174886 = K_78750; ({ const Value t174887[] = {(truthy(double(i32(e_78785) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t174886, NM(263), SITE(116686), t174887, uint32_t(2)); }); }) : ({ const Value t174888[] = {({ Value t174889 = G.SHADE_2754; element(t174889, Jmod(e_78785, 6.0)); })}; call(mat5_78756, undefined, t174888, uint32_t(1)); })); set(t174891, NM(27), t174890, SITE(116690)); t174890; }); });
(void)({ const Value t174892 = get(K_78750, NM(160), SITE(116691)); ({ const Value t174893[] = {({ const Value t174894 = P15_78755; ({ const Value t174895[] = {Value(u_78786)}; invoke(t174894, NM(114), SITE(116692), t174895, uint32_t(1)); }); }), ({ const Value t174896 = P15_78755; ({ const Value t174897[] = {Value((f12796(Value(u_78786)) + 4.6))}; invoke(t174896, NM(271), SITE(116693), t174897, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_78754))), Value(Jmax(1.2, (2.4 * m3_78754)))}; invoke(t174892, NM(46), SITE(116694), t174893, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// boardwalk 89250
Value w12842(const Call& c) { Globals& G = *now_; (void)c;     Value K_79064 = c[0]; Value i_79065 = c[1]; Value T5_79066 = c[2]; 
Value P15_79067 = ({ const Value t175931[] = {K_79064, T5_79066}; call(G.P04_2822, undefined, t175931, uint32_t(2)); }); const Value t175932 = T5_79066; needObject(t175932); Value mat5_79068 = get(t175932, NM(270), SITE(117230)); Value r_79069 = get(t175932, NM(158), SITE(117231)); Value w_79070 = ({ const Value t175933[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_79068, undefined, t175933, uint32_t(1)); });
(void)({ const double t175934 = 0.9; set(get(K_79064, NM(160), SITE(117232)), NM(183), Value(t175934), SITE(117233)); t175934; });
for (Walk t175935(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t175935.next();) { const Value t175936 = listOf(t175935.now()); Value x_79071 = element(t175936, 0.0); Value h4_79072 = element(t175936, 1.0); Value d_79073 = element(t175936, 2.0);
(void)({ Value t175938 = add(get(i_79065, NM(137), SITE(117234)), d_79073); f3061(K_79064, P15_79067, x_79071, h4_79072, t175938, ({ const Value t175937[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_79068, undefined, t175937, uint32_t(1)); }), TX(8547)); });
}
(void)({ const Value t175939 = P15_79067; ({ const Value t175940[] = {({ const Value t175941[] = {P15_79067, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__2862, undefined, t175941, uint32_t(6)); }), w_79070, Value(Jmax(1.3, (0.2 * num(get(P15_79067, NM(265), SITE(117235))))))}; invoke(t175939, NM(276), SITE(117236), t175940, uint32_t(3)); }); });
(void)({ const Value t175942 = P15_79067; ({ const Value t175943[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_79070}; invoke(t175942, NM(113), SITE(117237), t175943, uint32_t(5)); }); });
if (truthy(({ const Value t175944[] = {K_79064}; call(G.day13_2827, undefined, t175944, uint32_t(1)); }))) {
{
double n3_79074 = 4.0;
{ double e_79075 = 0.0;
for (; (e_79075 < n3_79074); (e_79075 = (e_79075 + 1.0))) {
{
const Value t175949 = listOf(((e_79075 < 2.0) ? listed({Value(e_79075)}) : ({ const Value t175946[] = {({ Value t175948 = get(K_79064, NM(154), SITE(117238)); add(t175948, Value((num(({ const Value t175947[] = {Value(e_79075)}; call(r_79069, undefined, t175947, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_2791, undefined, t175946, uint32_t(3)); }))); Value u_79076 = element(t175949, 0.0); Value a2_79077 = ({ Value t175950 = add(Value((-10.0)), u_79076); add(t175950, Value(((e_79075 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t175951 = P15_79067; ({ const Value t175952[] = {listed({listed({listed({Value((num(a2_79077) - 0.1)), Value(1.05)}), listed({a2_79077, Value(1.8)})}), listed({listed({add(a2_79077, Value(0.12)), Value(1.05)}), listed({a2_79077, Value(1.8)})})}), ({ const Value t175953[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_79068, undefined, t175953, uint32_t(1)); }), Value(1.7)}; invoke(t175951, NM(276), SITE(117239), t175952, uint32_t(3)); }); });
(void)({ const Value t175954 = P15_79067; ({ const Value t175955[] = {Value((num(a2_79077) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t175956[] = {({ Value t175958 = G.SHADE_2754; element(t175958, Jmod(num(({ double t175957 = e_79075; add(Value(t175957), get(i_79065, NM(137), SITE(117240))); })), 6.0)); })}; call(mat5_79068, undefined, t175956, uint32_t(1)); }), Value(false)}; invoke(t175954, NM(113), SITE(117241), t175955, uint32_t(6)); }); });
(void)({ const Value t175959 = P15_79067; ({ const Value t175960[] = {a2_79077, Value(2.72), Value(0.15), ({ const Value t175961[] = {({ Value t175962 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t175962, double(i32(e_79075) & i32(1.0))); })}; call(mat5_79068, undefined, t175961, uint32_t(1)); }), Value(false)}; invoke(t175959, NM(262), SITE(117242), t175960, uint32_t(5)); }); });
(void)({ const Value t175963 = P15_79067; ({ const Value t175964[] = {listed({listed({Value((num(a2_79077) - 0.28)), Value(2.8)}), listed({Value((num(a2_79077) - 0.1)), Value(2.98)}), listed({add(a2_79077, Value(0.12)), Value(2.98)}), listed({add(a2_79077, Value(0.3)), Value(2.8)})}), ({ const Value t175965[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_79068, undefined, t175965, uint32_t(1)); }), Value(false)}; invoke(t175963, NM(275), SITE(117243), t175964, uint32_t(3)); }); });
if ((e_79075 < 2.0)) {
(void)({ const Value t175966 = P15_79067; ({ const Value t175967[] = {listed({listed({listed({add(a2_79077, Value(0.1)), Value(2.4)}), listed({add(a2_79077, Value(0.6)), Value((2.7 + (0.4 * e_79075)))})})}), ({ const Value t175968[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_79068, undefined, t175968, uint32_t(1)); }), Value(1.6)}; invoke(t175966, NM(276), SITE(117244), t175967, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t175969 = P15_79067; ({ const Value t175970[] = {({ Arr* t175971 = array(3); t175971->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t175971->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t175971, ({ const Value t175972[] = {P15_79067, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__2862, undefined, t175972, uint32_t(6)); })); Value{t175971}; }), w_79070, Value(1.2)}; invoke(t175969, NM(276), SITE(117245), t175970, uint32_t(3)); }); });
(void)({ const Value t175973 = P15_79067; ({ const Value t175974[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t175975[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_79068, undefined, t175975, uint32_t(1)); })}; invoke(t175973, NM(113), SITE(117246), t175974, uint32_t(5)); }); });
(void)({ const Value t175976 = P15_79067; ({ const Value t175977[] = {TX(8548), Value(23.2), Value(1.9), Value(0.34), ({ const Value t175978 = K_79064; ({ const Value t175979[] = {G.WHITE17_2814, Value(0.9)}; invoke(t175978, NM(263), SITE(117247), t175979, uint32_t(2)); }); })}; invoke(t175976, NM(39), SITE(117248), t175977, uint32_t(5)); }); });
return undefined;
}
// morningriders 89517
Value w12872(const Call& c) { Globals& G = *now_; (void)c;     Value K_79273 = c[0]; Value q2_79274 = c[1]; Value T5_79275 = c[2]; 
double dir_79276 = (less(({ const Value t176515 = T5_79275; ({ const Value t176516[] = {Value(1.0)}; invoke(t176515, NM(158), SITE(117552), t176516, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_79277 = (2.0 + double(i32((num(({ const Value t176517 = T5_79275; ({ const Value t176518[] = {Value(2.0)}; invoke(t176517, NM(158), SITE(117553), t176518, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t176520 = listOf(({ const Value t176519[] = {K_79273, T5_79275, Value(2.6), Value(36.0)}; call(G.pace3_2865, undefined, t176519, uint32_t(4)); })); Value u_79278 = element(t176520, 0.0); Value a2_79279 = element(t176520, 1.0);
(void)({ const Value t176521[] = {K_79273, a2_79279, Value(function(w12873, "", 0, {Value(n3_79277), K_79273, q2_79274, Value(dir_79276), u_79278, T5_79275}, 2))}; call(G.faded2_2866, undefined, t176521, uint32_t(3)); });
return undefined;
}
// r 89773
Value w12897(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_79392 = c.fn->held_()[0];  Value n3_79397 = c[0]; 
return ({ const Value t176791[] = {seed2_79392, n3_79397}; call(G.hash_260, undefined, t176791, uint32_t(2)); });
}
// box 91361
Value w13033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79759 = c[0]; Value y_79760 = c[1]; Value w_79761 = c[2]; Value h4_79762 = c[3]; Value v_79763 = c[4]; Value t177394 = c[5]; if (t177394.undef()) t177394 = Value(0.34); Value s2_79764 = t177394; 
const Value t177395 = self; needObject(t177395); Value c2_79765 = get(t177395, NM(160), SITE(118163));
if (truthy(v_79763)) {
{
(void)({ const Value t177400 = (!truthy(({ const Value t177398 = global(NM(175), SITE(118165)); ({ const Value t177399[] = {v_79763}; invoke(t177398, NM(1504), SITE(118166), t177399, uint32_t(1)); }); })) ? v_79763 : ({ const Value t177396 = self; ({ const Value t177397[] = {v_79763}; invoke(t177396, NM(726), SITE(118164), t177397, uint32_t(1)); }); })); set(c2_79765, NM(27), t177400, SITE(118167)); t177400; });
(void)({ const Value t177401 = c2_79765; ({ const Value t177402[] = {x_79759, y_79760, w_79761, h4_79762}; invoke(t177401, NM(46), SITE(118168), t177402, uint32_t(4)); }); });
}
}
if (truthy(s2_79764)) {
{
(void)({ const Value t177403 = self; ({ const Value t177404[] = {(equal(s2_79764, Value(true)) ? Value(0.34) : s2_79764)}; invoke(t177403, NM(269), SITE(118169), t177404, uint32_t(1)); }); });
(void)({ const Value t177405 = c2_79765; ({ const Value t177406[] = {x_79759, y_79760, w_79761, h4_79762}; invoke(t177405, NM(389), SITE(118170), t177406, uint32_t(4)); }); });
}
}
return undefined;
}
// r 91565
Value f13053(double i_79881, Value sd_79878) { Globals& G = *now_; 
return ({ const Value t177610[] = {sd_79878, Value(3.0), Value(i_79881)}; call(G.hash_260, undefined, t177610, uint32_t(3)); });
}
// a 92675
Value w13193(const Call& c) { (void)c;   const Value d_80532 = c.fn->held_()[0];  Value z_80535 = c[0]; 
return Value((({ Value t179046 = get(d_80532, NM(613), SITE(119022)); (num(t179046) - f13192(z_80535, d_80532)); }) + 14.0));
}
// open5 94012
Value w13231(const Call& c) { (void)c;     Value K_80642 = c[0]; Value t_80643 = c[1]; 
return ({ const bool t179249 = !!truthy(get(t_80643, NM(77), SITE(119168))); !t179249 ? Value(t179249) : ({ const Value t179247 = get(t_80643, NM(77), SITE(119169)); ({ const Value t179248[] = {Value(function(w13232, "", 1, {K_80642}, 2))}; invoke(t179247, NM(56), SITE(119170), t179248, uint32_t(1)); }); }); });
}
// H6 96111
double f13347(Value u_81223) { 
return (5.1 + (0.7 * num(u_81223)));
}
Value w13347(const Call& c) { (void)c;  return Value(f13347(c[0])); }
// begin2 96402
Value w13370(const Call& c) { Globals& G = *now_; (void)c;     Value K_81341 = c[0]; Value i_81342 = c[1]; Value T5_81343 = c[2]; 
(void)({ const double t181172 = 0.9; set(get(K_81341, NM(160), SITE(120257)), NM(183), Value(t181172), SITE(120258)); t181172; });
return ({ const Value t181173[] = {K_81341, get(T5_81343, NM(114), SITE(120259)), add(get(T5_81343, NM(8), SITE(120260)), Value(1.0)), get(T5_81343, NM(265), SITE(120261)), get(T5_81343, NM(49), SITE(120262))}; call(G.pen5_2513, undefined, t181173, uint32_t(5)); });
}
// small8 96406
Value w13371(const Call& c) { Globals& G = *now_; (void)c;     Value K_81344 = c[0]; Value T5_81345 = c[1]; 
(void)({ const double t181174 = 0.9; set(get(K_81344, NM(160), SITE(120263)), NM(183), Value(t181174), SITE(120264)); t181174; });
return ({ const Value t181175[] = {K_81344, get(T5_81345, NM(7), SITE(120265)), get(T5_81345, NM(8), SITE(120266)), get(T5_81345, NM(265), SITE(120267)), get(T5_81345, NM(269), SITE(120268))}; call(G.pen5_2513, undefined, t181175, uint32_t(5)); });
}
// function 96849
Value w13400(const Call& c) { (void)c;     const Value t181461 = listOf(c[0]); Value x_81457 = element(t181461, 0.0); Value y_81458 = element(t181461, 1.0); 
return listed({listed({listed({Value((num(x_81457) - 4.0)), Value(0.0)}), listed({x_81457, y_81458})}), listed({listed({add(x_81457, Value(4.0)), Value(0.0)}), listed({x_81457, y_81458})})});
}
// function 97837
Value w13500(const Call& c) { Globals& G = *now_; (void)c;   const Value x_81970 = c.fn->held_()[0]; const Value W9_81979 = c.fn->held_()[1]; const Value R5_81981 = c.fn->held_()[2]; const Value y_81972 = c.fn->held_()[3]; const Value h4_81973 = c.fn->held_()[4];  Value u_82001 = c[0]; 
return listed({listed({Value((num(x_81970) - num(({ const Value t182646[] = {W9_81979, R5_81981, u_82001}; call(G.mix3_257, undefined, t182646, uint32_t(3)); })))), add(y_81972, Value(((num(h4_81973) * num(u_82001)) * 0.96)))}), listed({add(x_81970, ({ const Value t182647[] = {W9_81979, R5_81981, u_82001}; call(G.mix3_257, undefined, t182647, uint32_t(3)); })), add(y_81972, Value(((num(h4_81973) * num(u_82001)) * 0.96)))})});
}
// function 97891
Value w13509(const Call& c) { Globals& G = *now_; (void)c;   const Value o_82060 = c.fn->held_()[0];  Value K2_82061 = c[0]; Value P16_82062 = c[1]; 
return ({ Arr* t182757 = array(3); t182757->push(K2_82061); t182757->push(P16_82062); spread(t182757, o_82060); const Value t182757r = call(G.curtain_3257, undefined, t182757->a, uint32_t(t182757->n)); keep(t182757); t182757r; });
}
// farmhouse 100817
Value w13631(const Call& c) { Globals& G = *now_; (void)c;     Value K_82753 = c[0]; Value i_82754 = c[1]; Value T5_82755 = c[2]; 
(void)({ Value t183921 = ({ const Value t183920[] = {K_82753, T5_82755}; call(G.at7_3349, undefined, t183920, uint32_t(2)); }); f3761(K_82753, t183921, 0.0, get(i_82754, NM(137), SITE(121700)), undefined); });
if (less(({ const Value t183922 = T5_82755; ({ const Value t183923[] = {Value(1.0)}; invoke(t183922, NM(158), SITE(121701), t183923, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t183924[] = {K_82753, Value((num(get(i_82754, NM(78), SITE(121702))) - 9.0)), Value((num(get(i_82754, NM(139), SITE(121703))) - 3.0)), (less(({ const Value t183925 = T5_82755; ({ const Value t183926[] = {Value(2.0)}; invoke(t183925, NM(158), SITE(121704), t183926, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2417) : TX(2324)), Value(1.0), get(i_82754, NM(137), SITE(121705))}; call(G.park3_3352, undefined, t183924, uint32_t(6)); });
}
return undefined;
}
// at8 101876
Value w13726(const Call& c) { Globals& G = *now_; (void)c;     Value K_83456 = c[0]; Value T5_83457 = c[1]; 
(void)({ const double t185968 = 0.9; set(get(K_83456, NM(160), SITE(122780)), NM(183), Value(t185968), SITE(122781)); t185968; });
return ({ const Value t185969[] = {K_83456, get(T5_83457, NM(7), SITE(122782)), get(T5_83457, NM(8), SITE(122783)), get(T5_83457, NM(265), SITE(122784)), get(T5_83457, NM(269), SITE(122785))}; call(G.pen6_3233, undefined, t185969, uint32_t(5)); });
}
// deckbox 102734
Value w13824(const Call& c) { Globals& G = *now_; (void)c;     Value K_84090 = c[0]; Value q2_84091 = c[1]; Value T5_84092 = c[2]; 
Value P15_84093 = ({ const Value t187850[] = {K_84090, T5_84092}; call(G.at8_3388, undefined, t187850, uint32_t(2)); }); Value f3_84094 = ({ const Value t187851[] = {K_84090}; call(G.near6_2510, undefined, t187851, uint32_t(1)); }); Value k_84095 = ({ const Value t187852[] = {get(q2_84091, NM(141), SITE(123866)), Value(3.0)}; call(G.mod2_3296, undefined, t187852, uint32_t(2)); });
if (equal(k_84095, Value(0.0))) {
{
(void)({ const Value t187853 = P15_84093; ({ const Value t187854[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t187855[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_84094, undefined, t187855, uint32_t(1)); })}; invoke(t187853, NM(113), SITE(123867), t187854, uint32_t(5)); }); });
(void)({ const Value t187856 = P15_84093; ({ const Value t187857[] = {TX(8869), Value(0.0), Value(0.36), Value(0.5), ({ const Value t187858[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_84094, undefined, t187858, uint32_t(1)); })}; invoke(t187856, NM(39), SITE(123868), t187857, uint32_t(5)); }); });
(void)({ const Value t187859 = P15_84093; ({ const Value t187860[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t187861 = K_84090; ({ const Value t187862[] = {({ const Value t187863 = K_84090; ({ const Value t187864[] = {({ const Value t187865 = get(K_84090, NM(192), SITE(123869)); ({ const Value t187866[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t187865, NM(297), SITE(123870), t187866, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t187867[] = {K_84090}; call(G.eve3_3242, undefined, t187867, uint32_t(1)); })}; invoke(t187863, NM(264), SITE(123871), t187864, uint32_t(3)); }); })}; invoke(t187861, NM(263), SITE(123872), t187862, uint32_t(1)); }); })}; invoke(t187859, NM(113), SITE(123873), t187860, uint32_t(5)); }); });
(void)({ const Value t187868 = P15_84093; ({ const Value t187869[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t187870[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_84094, undefined, t187870, uint32_t(1)); }), Value(false)}; invoke(t187868, NM(275), SITE(123874), t187869, uint32_t(3)); }); });
}
} else {
if (equal(k_84095, Value(1.0))) {
{
(void)({ const Value t187871 = P15_84093; ({ const Value t187872[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t187873[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_84094, undefined, t187873, uint32_t(1)); })}; invoke(t187871, NM(113), SITE(123875), t187872, uint32_t(5)); }); });
(void)({ const Value t187874 = P15_84093; ({ const Value t187875[] = {TX(8870), Value(0.0), Value(1.3), Value(0.34), ({ const Value t187876[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_84094, undefined, t187876, uint32_t(1)); })}; invoke(t187874, NM(39), SITE(123876), t187875, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t187877[] = {K_84090, P15_84093, Value(0.0), Value(3.2)}; call(G.mast3_3397, undefined, t187877, uint32_t(4)); });
(void)({ const Value t187878[] = {K_84090, P15_84093, Value(0.0), Value(3.0), ({ const Value t187879[] = {K_84090, get(q2_84091, NM(78), SITE(123877))}; call(G.limitOf_3400, undefined, t187879, uint32_t(2)); }), Value(0.46)}; call(G.ring2_3396, undefined, t187878, uint32_t(6)); });
}
}
}
return undefined;
}
// f3 106072
Value f14076(double x02_85250, double y02_85251, double x12_85252, double y12_85253, Value c2_85254, double d_85255, Value L3_85200, Value a2_85202, double s2_85215, double o_85216, Value g_85217) { Globals& G = *now_; if (missing(d_85255)) d_85255 = 0.0; 
(void)({ const Value t189932 = L3_85200; ({ const Value t189933[] = {({ const Value t189934[] = {Value((s2_85215 - d_85255)), Value((o_85216 + x02_85250)), add(g_85217, Value(y02_85251))}; call(a2_85202, undefined, t189934, uint32_t(3)); }), ({ const Value t189935[] = {Value((s2_85215 - d_85255)), Value((o_85216 + x12_85252)), add(g_85217, Value(y02_85251))}; call(a2_85202, undefined, t189935, uint32_t(3)); }), ({ const Value t189936[] = {Value((s2_85215 - d_85255)), Value((o_85216 + x12_85252)), add(g_85217, Value(y12_85253))}; call(a2_85202, undefined, t189936, uint32_t(3)); }), ({ const Value t189937[] = {Value((s2_85215 - d_85255)), Value((o_85216 + x02_85250)), add(g_85217, Value(y12_85253))}; call(a2_85202, undefined, t189937, uint32_t(3)); }), c2_85254, Value(3.0)}; invoke(t189932, NM(1663), SITE(125151), t189933, uint32_t(6)); }); });
(void)({ const Value t189938 = L3_85200; ({ const Value t189939[] = {({ const Value t189940[] = {Value(((s2_85215 + 0.2) + d_85255)), Value((o_85216 + x12_85252)), add(g_85217, Value(y02_85251))}; call(a2_85202, undefined, t189940, uint32_t(3)); }), ({ const Value t189941[] = {Value(((s2_85215 + 0.2) + d_85255)), Value((o_85216 + x02_85250)), add(g_85217, Value(y02_85251))}; call(a2_85202, undefined, t189941, uint32_t(3)); }), ({ const Value t189942[] = {Value(((s2_85215 + 0.2) + d_85255)), Value((o_85216 + x02_85250)), add(g_85217, Value(y12_85253))}; call(a2_85202, undefined, t189942, uint32_t(3)); }), ({ const Value t189943[] = {Value(((s2_85215 + 0.2) + d_85255)), Value((o_85216 + x12_85252)), add(g_85217, Value(y12_85253))}; call(a2_85202, undefined, t189943, uint32_t(3)); }), ({ const Value t189944[] = {c2_85254, Value(0.7)}; call(G.dim4_3568, undefined, t189944, uint32_t(2)); }), Value(3.0)}; invoke(t189938, NM(1663), SITE(125152), t189939, uint32_t(6)); }); });
return undefined;
}
// FAR7 106469
Value w14106(const Call& c) { Globals& G = *now_; (void)c;     Value p_85409 = c[0]; 
return ({ const Value t190140[] = {Value((18.0 * ({ double t190144 = ({ Value t190141 = element(p_85409, 3.0); (num(t190141) - num(element(p_85409, 0.0))); }); double t190145 = ({ Value t190142 = element(p_85409, 4.0); (num(t190142) - num(element(p_85409, 1.0))); }); Jhypot({t190144, t190145, ({ Value t190143 = element(p_85409, 5.0); (num(t190143) - num(element(p_85409, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_256, undefined, t190140, uint32_t(3)); });
}
// function 106655
Value w14119(const Call& c) { (void)c;   const Value top3_85447 = c.fn->held_()[0]; const double most2_85452 = num(c.fn->held_()[1]); const Value G17_85446 = c.fn->held_()[2];  Value q2_85466 = c[0]; Value i_85467 = c[1]; 
return Value(({ Value t190260 = element(top3_85447, i_85467); Jmin(num(t190260), Jmax(num(q2_85466), (f14118(i_85467, G17_85446) + most2_85452))); }));
}
// function 106693
Value w14133(const Call& c) { (void)c;   const double k_85517 = num(c.fn->held_()[0]);  Value v_85518 = c[0]; 
return Value((num(v_85518) * k_85517));
}
// mixc8 107175
Value w14172(const Call& c) { Globals& G = *now_; (void)c;     Value a2_85804 = c[0]; Value b_85805 = c[1]; Value t_85806 = c[2]; 
return listed({({ const Value t190654[] = {element(a2_85804, 0.0), element(b_85805, 0.0), t_85806}; call(G.mix3_257, undefined, t190654, uint32_t(3)); }), ({ const Value t190655[] = {element(a2_85804, 1.0), element(b_85805, 1.0), t_85806}; call(G.mix3_257, undefined, t190655, uint32_t(3)); }), ({ const Value t190656[] = {element(a2_85804, 2.0), element(b_85805, 2.0), t_85806}; call(G.mix3_257, undefined, t190656, uint32_t(3)); })});
}
// truck 108034
Value w14208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86012 = c[0]; Value d_86013 = c[1]; Value c2_86014 = c[2]; 
(void)({ const Value t191026 = self; ({ const Value t191027[] = {X_86012, d_86013}; invoke(t191026, NM(54), SITE(125800), t191027, uint32_t(2)); }); });
(void)({ const Value t191028 = self; ({ const Value t191029[] = {X_86012, d_86013, c2_86014, Value(6.2), Value(2.75)}; invoke(t191028, NM(1753), SITE(125801), t191029, uint32_t(5)); }); });
(void)({ const Value t191030 = self; ({ const Value t191031[] = {add(X_86012, Value(0.9)), add(X_86012, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_86013) - 0.025)), ({ const Value t191032[] = {get(G.C2_3670, NM(224), SITE(125802)), Value(1.1)}; call(G.dim8_3669, undefined, t191032, uint32_t(2)); })}; invoke(t191030, NM(367), SITE(125803), t191031, uint32_t(6)); }); });
(void)({ const Value t191033 = self; ({ const Value t191034[] = {add(X_86012, Value(0.9)), add(X_86012, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_86013) - 0.035)), get(G.C2_3670, NM(287), SITE(125804)), Value(2.0)}; invoke(t191033, NM(367), SITE(125805), t191034, uint32_t(7)); }); });
(void)({ const Value t191035 = self; ({ const Value t191036[] = {add(X_86012, Value(0.8)), add(X_86012, Value(3.8)), Value((num(d_86013) - 1.0)), Value((num(d_86013) - 0.02)), Value(2.3), Value(2.45), ({ const Value t191037[] = {({ const Value t191038 = self; ({ const Value t191039[] = {G.TENTS_3671}; invoke(t191038, NM(1063), SITE(125806), t191039, uint32_t(1)); }); }), Value(1.0)}; call(G.dim8_3669, undefined, t191037, uint32_t(2)); })}; invoke(t191035, NM(445), SITE(125807), t191036, uint32_t(7)); }); });
(void)({ const Value t191040 = self; ({ const Value t191041[] = {add(X_86012, Value(0.8)), add(X_86012, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_86013) - 0.22)), get(G.C2_3670, NM(1758), SITE(125808))}; invoke(t191040, NM(367), SITE(125809), t191041, uint32_t(6)); }); });
(void)({ const Value t191042 = self; ({ const Value t191043[] = {add(X_86012, Value(1.7)), add(d_86013, Value(0.1)), Value(0.92)}; invoke(t191042, NM(1692), SITE(125810), t191043, uint32_t(3)); }); });
(void)({ const Value t191044 = get(self, NM(288), SITE(125811)); ({ const Value t191045[] = {made(SHAPE(2008), {add(X_86012, Value(2.3)), Value((num(d_86013) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t191044, NM(2), SITE(125812), t191045, uint32_t(1)); }); });
return undefined;
}
// r0 111417
Value f14512(Value f3_87730) { 
return add(get(f3_87730, NM(1714), SITE(127864)), Value(1.2));
}
Value w14512(const Call& c) { (void)c;  return Value(f14512(c[0])); }
// o 111659
Value w14570(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_88032 = c.fn->held_()[0]; const Value z_88034 = c.fn->held_()[1];  Value f3_88048 = c[0]; 
return ({ const Value t195239 = self; ({ const Value t195240[] = {get(Q6_88032, NM(115), SITE(128112)), f3_88048, z_88034}; invoke(t195239, NM(421), SITE(128113), t195240, uint32_t(3)); }); });
}
// beside3 113064
Value w14731(const Call& c) { Globals& G = *now_; (void)c;     Value p_88776 = c[0]; Value l_88777 = c[1]; 
double g_88778 = 1000000000.0; double y02_88779 = 1000000000.0; double y12_88780 = (-1000000000.0);
for (Walk t196259(p_88776); t196259.next();) { Value q2_88781 = t196259.now();
{
(void)(y02_88779 = ({ double t196260 = y02_88779; Jmin(t196260, num(element(q2_88781, 1.0))); }));
(void)(y12_88780 = ({ double t196261 = y12_88780; Jmax(t196261, num(element(q2_88781, 1.0))); }));
}
}
{ double e_88782 = 0.0;
for (; (e_88782 < 4.0); (e_88782 = (e_88782 + 1.0))) {
{
Value s2_88783 = ({ const Value t196263[] = {p_88776, ({ const Value t196264[] = {({ const Value t196265[] = {element(l_88777, 1.0), element(l_88777, 3.0), Value((e_88782 / 3.0))}; call(G.mix3_257, undefined, t196265, uint32_t(3)); }), Value((y02_88779 + 0.01)), Value((y12_88780 - 0.01))}; call(G.clamp4_256, undefined, t196264, uint32_t(3)); })}; call(G.span5_3789, undefined, t196263, uint32_t(2)); });
if (truthy(s2_88783)) {
(void)(g_88778 = ({ double t196273 = g_88778; Jmin(t196273, ({ double t196272 = ({ double t196268 = ({ Value t196266 = element(s2_88783, 0.0); (num(t196266) - num(element(l_88777, 2.0))); }); Jmax(Jmax(0.0, t196268), ({ Value t196267 = element(l_88777, 0.0); (num(t196267) - num(element(s2_88783, 1.0))); })); }); Jhypot(t196272, ({ double t196271 = ({ double t196269 = y02_88779; (t196269 - num(element(l_88777, 3.0))); }); Jmax(Jmax(0.0, t196271), ({ Value t196270 = element(l_88777, 1.0); (num(t196270) - y12_88780); })); })); })); }));
}
}
} }
return Value(g_88778);
}
// clamp12 113659
Value w14766(const Call& c) { (void)c;     Value x_88815 = c[0]; Value t196330 = c[1]; if (t196330.undef()) t196330 = Value(0.0); Value a2_88816 = t196330; Value t196331 = c[2]; if (t196331.undef()) t196331 = Value(1.0); Value b_88817 = t196331; 
return (less(x_88815, a2_88816, 0) ? a2_88816 : (less(x_88815, b_88817, 1) ? b_88817 : x_88815));
}
// woods 116335
Value w14928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89608 = c[0]; Value z_89609 = c[1]; Value h4_89610 = c[2]; Value side7_89611 = c[3]; 
if (truthy(f3821(self, X_89608, z_89609, side7_89611))) {
return Value(0.0);
}
Value w_89612 = get(self, NM(4), SITE(130389)); const Value t198116 = listOf(({ const Value t198114 = w_89612; ({ const Value t198115[] = {X_89608}; invoke(t198114, NM(427), SITE(130390), t198115, uint32_t(1)); }); })); Value a2_89613 = element(t198116, 0.0); Value b_89614 = element(t198116, 1.0); Value t_89615 = element(t198116, 2.0); Value A3_89616 = element(get(get(self, NM(79), SITE(130391)), NM(400), SITE(130392)), a2_89613); Value B13_89617 = element(get(get(self, NM(79), SITE(130393)), NM(400), SITE(130394)), b_89614);
Box* k_89618 = box(Value(0.0));

(void)f14929(A3_89616, Value((1.0 - num(t_89615))), side7_89611, w_89612, X_89608, z_89609, h4_89610, k_89618);
(void)f14929(B13_89617, t_89615, side7_89611, w_89612, X_89608, z_89609, h4_89610, k_89618);
return Value(({ double t198131 = ({ Value t198118 = k_89618->v; (num(t198118) * num(({ const Value t198117[] = {z_89609, Value(78.0), Value(130.0)}; call(G.ease_259, undefined, t198117, uint32_t(3)); }))); }); double t198132 = f3806(self, X_89608, z_89609, h4_89610, side7_89611); Jmax(Jmax(t198131, t198132), num(({ const Value t198119 = self; ({ const Value t198120[] = {X_89608, z_89609, h4_89610, side7_89611, Value(({ double t198130 = ({ Value t198125 = ({ const Value t198124 = ({ Value t198122; t198122 = ({ const Value t198123 = get(A3_89616, NM(812), SITE(130395)); if (t198123.none()) goto L198121; element(t198123, 1.0); }); L198121: t198122; }); !t198124.none() ? t198124 : Value(0.0); }); (num(t198125) * (1.0 - num(t_89615))); }); (t198130 + (num(({ const Value t198129 = ({ Value t198127; t198127 = ({ const Value t198128 = get(B13_89617, NM(812), SITE(130396)); if (t198128.none()) goto L198126; element(t198128, 1.0); }); L198126: t198127; }); !t198129.none() ? t198129 : Value(0.0); })) * num(t_89615))); }))}; invoke(t198119, NM(3272), SITE(130397), t198120, uint32_t(5)); }); }))); }));
}
// function 116947
Value w15044(const Call& c) { (void)c;   const Value X_90176 = c.fn->held_()[0];  Value t_90179 = c[0]; 
return Value((less(X_90176, get(t_90179, NM(78), SITE(131460)), 1) && less(X_90176, get(t_90179, NM(76), SITE(131461)), 0)));
}
// up6 117005
Value f15065(Value X_90251, Box* gb_90240, Value g_90238, Box* ga_90239) { 
return (((({ Value t199491 = gb_90240->v; less(t199491, get(g_90238, NM(127), SITE(131611)), 1); }) && less(X_90251, Value((num(get(g_90238, NM(127), SITE(131612))) - 12.0)), 1)) || (({ Value t199492 = ga_90239->v; less(t199492, get(g_90238, NM(126), SITE(131613)), 0); }) && less(X_90251, add(get(g_90238, NM(126), SITE(131614)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t199489 = g_90238; ({ const Value t199490[] = {X_90251}; invoke(t199489, NM(664), SITE(131610), t199490, uint32_t(1)); }); }));
}
// function 117239
Value w15105(const Call& c) { (void)c;   const Value g_90559 = c.fn->held_()[0];  Value q2_90561 = c[0]; 
return Value((({ Value t200032 = get(g_90559, NM(78), SITE(132099)); less(t200032, add(get(q2_90561, NM(78), SITE(132100)), Value(60.0)), 1); }) && ({ Value t200033 = get(g_90559, NM(78), SITE(132101)); less(t200033, Value((num(get(q2_90561, NM(76), SITE(132102))) - 60.0)), 0); })));
}
// move 118241
Value w15211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_91271 = c[0]; Value ds_91272 = c[1]; Value dt_91273 = c[2]; Value a2_91274 = c[3]; 
double z_91275 = Jmax(600.0, (num(get(e_91271, NM(139), SITE(134007))) - num(ds_91272))); Value d_91276 = ({ const Value t201643[] = {Value((num(get(e_91271, NM(1425), SITE(134008))) - num(a2_91274)))}; call(G.wrap_3990, undefined, t201643, uint32_t(1)); });
if ((std::fabs(num(d_91276)) < 1.45)) {
(void)({ const Value t201644 = e_91271; const Value t201646 = get(t201644, NM(1425), SITE(134009)); const Value t201647 = add(t201646, Value((num(d_91276) * ((num(get(e_91271, NM(139), SITE(134010))) / z_91275) - 1.0)))); set(t201644, NM(1425), t201647, SITE(134011)); t201647; });
}
(void)({ const Value t201648 = e_91271; const Value t201650 = get(t201648, NM(1425), SITE(134012)); const double t201651 = (num(t201650) - ((num(({ const Value t201655 = ({ Value t201653; t201653 = ({ const Value t201654 = get(self, NM(1292), SITE(134013)); if (t201654.none()) goto L201652; element(t201654, 0.0); }); L201652: t201653; }); truthy(t201655) ? t201655 : Value(0.0); })) * num(dt_91273)) / z_91275)); set(t201648, NM(1425), Value(t201651), SITE(134014)); t201651; });
(void)({ const double t201656 = z_91275; set(e_91271, NM(139), Value(t201656), SITE(134015)); t201656; });
(void)({ const Value t201657 = e_91271; const Value t201659 = get(t201657, NM(78), SITE(134016)); const Value t201660 = add(t201659, ds_91272); set(t201657, NM(78), t201660, SITE(134017)); t201660; });
return undefined;
}
// f 118430
Value w15234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91382 = c[0]; Value t201984 = c[1]; if (t201984.undef()) t201984 = TX(387); Value col_91383 = t201984; Value t201985 = c[2]; if (t201985.undef()) t201985 = Value(1.0); Value a2_91384 = t201985; 
if (truthy(({ const Value t201986 = get(self, NM(1203), SITE(134326)); !truthy(t201986) ? t201986 : Value(equal(col_91383, TX(387))); }))) {
(void)({ const Value t201988 = element(({ const Value t201987[] = {d_91382}; call(G.path3_4003, undefined, t201987, uint32_t(1)); }), 0.0); set(self, NM(90), t201988, SITE(134327)); t201988; });
}
(void)({ const Value t201989 = self; ({ const Value t201990[] = {element(({ const Value t201991[] = {d_91382}; call(G.path3_4003, undefined, t201991, uint32_t(1)); }), 0.0), col_91383, a2_91384}; invoke(t201989, NM(3335), SITE(134328), t201990, uint32_t(3)); }); });
return undefined;
}
// line 118437
Value w15236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91388 = c[0]; Value w_91389 = c[1]; Value col_91390 = c[2]; Value a2_91391 = c[3]; 
Value c2_91392 = get(self, NM(160), SITE(134330));
(void)({ const Value t201997 = w_91389; set(c2_91392, NM(183), t201997, SITE(134331)); t201997; });
(void)({ const Value t202000 = ({ const Value t201998 = self; ({ const Value t201999[] = {col_91390, a2_91391}; invoke(t201998, NM(263), SITE(134332), t201999, uint32_t(2)); }); }); set(c2_91392, NM(179), t202000, SITE(134333)); t202000; });
(void)({ const Value t202001 = c2_91392; ({ const Value t202002[] = {p_91388}; invoke(t202001, NM(184), SITE(134334), t202002, uint32_t(1)); }); });
return undefined;
}
// round9 118568
Value w15262(const Call& c) { Globals& G = *now_; (void)c;     Value g_91499 = c[0]; Value y_91500 = c[1]; 
double d_91501 = ({ double t202196 = (num(element(get(g_91499, NM(8), SITE(134451)), 0.0)) - num(y_91500)); Jmax(t202196, (num(y_91500) - num(element(get(g_91499, NM(8), SITE(134452)), 1.0)))); });
return ((d_91501 <= 0.0) ? Value(1.0) : ({ const Value t202197[] = {Value((d_91501 / 11.0))}; call(G.soft8_4012, undefined, t202197, uint32_t(1)); }));
}
// back 120385
Value w15331(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91718 = c[0]; 
(void)({ const Value t202778[] = {P15_91718, TX(9024)}; call(G.line5_4048, undefined, t202778, uint32_t(2)); });
(void)({ const Value t202779 = P15_91718; ({ const Value t202780[] = {({ const Value t202781[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_4027, undefined, t202781, uint32_t(5)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t202779, NM(204), SITE(134638), t202780, uint32_t(4)); }); });
(void)({ const Value t202782 = P15_91718; ({ const Value t202783[] = {({ const Value t202784[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx2_4025, undefined, t202784, uint32_t(5)); }), TX(2581), Value(0.8)}; invoke(t202782, NM(202), SITE(134639), t202783, uint32_t(3)); }); });
(void)({ const Value t202785[] = {P15_91718, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(9025), Value(true), Value(2.2)}; call(G.lam_7252, undefined, t202785, uint32_t(5)); });
(void)({ const Value t202786 = P15_91718; ({ const Value t202787[] = {TX(362), ({ const Value t202788[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx2_4025, undefined, t202788, uint32_t(5)); })}; invoke(t202786, NM(287), SITE(134640), t202787, uint32_t(2)); }); });
(void)({ const Value t202789 = P15_91718; ({ const Value t202790[] = {({ const Value t202791[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx2_4025, undefined, t202791, uint32_t(5)); }), TX(8997)}; invoke(t202789, NM(127), SITE(134641), t202790, uint32_t(2)); }); });
return undefined;
}
// nose 122057
Value w15457(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92009 = c[0]; 
(void)({ const Value t204629 = P15_92009; ({ const Value t204630[] = {({ const Value t204631[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov2_4026, undefined, t204631, uint32_t(4)); }), Value(0.8), TX(2576), Value(0.5)}; invoke(t204629, NM(204), SITE(135161), t204630, uint32_t(4)); }); });
(void)({ const Value t204632 = P15_92009; ({ const Value t204633[] = {({ const Value t204634[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx2_4025, undefined, t204634, uint32_t(4)); }), TX(2581)}; invoke(t204632, NM(127), SITE(135162), t204633, uint32_t(2)); }); });
return undefined;
}
// L3 123014
Value w15531(const Call& c) { (void)c;   const Value P15_92190 = c.fn->held_()[0]; const Value dx_92193 = c.fn->held_()[1]; const Value y_92194 = c.fn->held_()[2]; const Value c2_92195 = c.fn->held_()[3];  Value q2_92199 = restArgs(c, 0); 
return ({ const Value t205555 = P15_92190; ({ const Value t205556[] = {add(TX(260), ({ const Value t205559 = ({ const Value t205557 = q2_92199; ({ const Value t205558[] = {Value(function(w15532, "", 1, {dx_92193, y_92194}, 2))}; invoke(t205557, NM(16), SITE(135451), t205558, uint32_t(1)); }); }); ({ const Value t205560[] = {TX(241)}; invoke(t205559, NM(17), SITE(135452), t205560, uint32_t(1)); }); })), Value(3.0), c2_92195, Value(1.0)}; invoke(t205555, NM(204), SITE(135453), t205556, uint32_t(4)); }); });
}
// lid 124255
Value w15613(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92444 = c[0]; 
(void)({ const Value t207069 = P15_92444; ({ const Value t207070[] = {({ const Value t207071[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx2_4025, undefined, t207071, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t207069, NM(202), SITE(136010), t207070, uint32_t(3)); }); });
return undefined;
}
// rear 124960
Value w15678(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92596 = c[0]; 
Value B13_92597 = ({ const Value t207994[] = {G.S22_4164, TX(9433)}; call(G.hull4_4158, undefined, t207994, uint32_t(2)); });
(void)({ const Value t207995 = P15_92596; ({ const Value t207996[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t207995, NM(719), SITE(136302), t207996, uint32_t(3)); }); });
(void)({ const Value t207997 = P15_92596; ({ const Value t207998[] = {({ const Value t207999[] = {TX(9434)}; call(G.m_4157, undefined, t207999, uint32_t(1)); }), TX(242)}; invoke(t207997, NM(202), SITE(136303), t207998, uint32_t(2)); }); });
(void)({ const Value t208000 = P15_92596; ({ const Value t208001[] = {B13_92597}; invoke(t208000, NM(202), SITE(136304), t208001, uint32_t(1)); }); });
(void)({ const Value t208002[] = {P15_92596, B13_92597, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round11_4161, undefined, t208002, uint32_t(6)); });
(void)({ const Value t208003 = P15_92596; ({ const Value t208004[] = {({ const Value t208005[] = {TX(9435)}; call(G.m_4157, undefined, t208005, uint32_t(1)); }), TX(242)}; invoke(t208003, NM(202), SITE(136305), t208004, uint32_t(2)); }); });
(void)({ const Value t208006 = P15_92596; ({ const Value t208007[] = {({ const Value t208008[] = {TX(9436)}; call(G.m_4157, undefined, t208008, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t208006, NM(266), SITE(136306), t208007, uint32_t(4)); }); });
(void)({ const Value t208009 = P15_92596; ({ const Value t208010[] = {({ const Value t208011[] = {TX(9437)}; call(G.s_4156, undefined, t208011, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t208009, NM(1869), SITE(136307), t208010, uint32_t(4)); }); });
(void)({ const Value t208012 = P15_92596; ({ const Value t208013[] = {TX(9438), Value(0.5), TX(242), Value(0.9)}; invoke(t208012, NM(570), SITE(136308), t208013, uint32_t(4)); }); });
(void)({ const Value t208014 = P15_92596; ({ const Value t208015[] = {({ const Value t208016[] = {TX(9439)}; call(G.s_4156, undefined, t208016, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.45), TX(289), Value(0.12)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t208014, NM(1869), SITE(136309), t208015, uint32_t(4)); }); });
(void)({ const Value t208017 = P15_92596; ({ const Value t208018[] = {({ const Value t208019[] = {TX(9440)}; call(G.s_4156, undefined, t208019, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.7)}; invoke(t208017, NM(570), SITE(136310), t208018, uint32_t(4)); }); });
(void)({ const Value t208020 = P15_92596; ({ const Value t208021[] = {TX(9441), Value(0.3), TX(2576), Value(0.4)}; invoke(t208020, NM(570), SITE(136311), t208021, uint32_t(4)); }); });
(void)({ const Value t208022 = P15_92596; ({ const Value t208023[] = {({ const Value t208024[] = {TX(9442)}; call(G.s_4156, undefined, t208024, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t208022, NM(1869), SITE(136312), t208023, uint32_t(4)); }); });
Value K_92598 = ({ const Value t208025[] = {TX(9443)}; call(G.m_4157, undefined, t208025, uint32_t(1)); });
(void)({ const Value t208026 = P15_92596; ({ const Value t208027[] = {K_92598, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(289), Value(0.05)}), listed({Value(0.7), TX(289), Value(0.32)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t208026, NM(266), SITE(136313), t208027, uint32_t(4)); }); });
(void)({ const Value t208028 = P15_92596; ({ const Value t208029[] = {({ const Value t208030[] = {TX(9444)}; call(G.s_4156, undefined, t208030, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t208028, NM(204), SITE(136314), t208029, uint32_t(4)); }); });
(void)({ const Value t208031 = P15_92596; ({ const Value t208032[] = {({ const Value t208033[] = {TX(9445)}; call(G.s_4156, undefined, t208033, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.5)}; invoke(t208031, NM(204), SITE(136315), t208032, uint32_t(4)); }); });
(void)({ const Value t208034 = P15_92596; ({ const Value t208035[] = {TX(362), ({ const Value t208036[] = {TX(9446)}; call(G.m_4157, undefined, t208036, uint32_t(1)); }), TX(8997)}; invoke(t208034, NM(287), SITE(136316), t208035, uint32_t(3)); }); });
Value G17_92599 = ({ const Value t208037[] = {TX(9447)}; call(G.s_4156, undefined, t208037, uint32_t(1)); });
(void)({ const Value t208038 = P15_92596; ({ const Value t208039[] = {G17_92599, TX(242)}; invoke(t208038, NM(127), SITE(136317), t208039, uint32_t(2)); }); });
{ double q2_92602 = 0.0;
for (; (q2_92602 < 15.0); (q2_92602 = (q2_92602 + 1.0))) {
for (Walk t208041(listed({Value(1.0), Value((-1.0))})); t208041.next();) { Value e_92603 = t208041.now();
{
double x_92604 = (34.0 + (q2_92602 * 2.1)); double y02_92605 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_92604 - 31.0)) * 0.88))); double y12_92606 = 81.6;
if (((y12_92606 - y02_92605) > 1.0)) {
(void)({ const Value t208042 = P15_92596; ({ const Value t208043[] = {glue({TX(260), Value(x_92604), TX(1), Value((less(e_92603, Value(0.0), 1) ? y02_92605 : y12_92606)), TX(241), Value(Jmin(66.0, (x_92604 + ((y12_92606 - y02_92605) * 0.7)))), TX(1), Value((less(e_92603, Value(0.0), 1) ? y12_92606 : y02_92605))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t208042, NM(570), SITE(136318), t208043, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t208044 = P15_92596; ({ const Value t208045[] = {G17_92599, Value(0.35), TX(2576), Value(0.8)}; invoke(t208044, NM(570), SITE(136319), t208045, uint32_t(4)); }); });
(void)({ const Value t208046 = P15_92596; ({ const Value t208047[] = {({ const Value t208048[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring4_4159, undefined, t208048, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t208046, NM(127), SITE(136320), t208047, uint32_t(2)); }); });
(void)({ const Value t208049 = P15_92596; ({ const Value t208050[] = {TX(47), ({ const Value t208051[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring4_4159, undefined, t208051, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t208049, NM(287), SITE(136321), t208050, uint32_t(3)); }); });
{ double q2_92607 = 0.0;
for (; (q2_92607 < 24.0); (q2_92607 = (q2_92607 + 1.0))) {
{
double a2_92608 = ((q2_92607 * M_PI) / 12.0); double c2_92609 = std::cos(a2_92608); double t_92610 = std::sin(a2_92608);
(void)({ const Value t208053 = P15_92596; ({ const Value t208054[] = {({ const Value t208055[] = {Value((72.4 + (c2_92609 * 5.4))), Value((81.0 + (t_92610 * 5.4))), Value(0.42)}; call(G.ring4_4159, undefined, t208055, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t208053, NM(127), SITE(136322), t208054, uint32_t(3)); }); });
}
} }
(void)({ const Value t208056 = P15_92596; ({ const Value t208057[] = {TX(1937), ({ const Value t208058[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring4_4159, undefined, t208058, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t208056, NM(287), SITE(136323), t208057, uint32_t(3)); }); });
(void)({ const Value t208059 = P15_92596; ({ const Value t208060[] = {TX(2595), ({ const Value t208061[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring4_4159, undefined, t208061, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t208059, NM(287), SITE(136324), t208060, uint32_t(3)); }); });
(void)({ const Value t208062 = P15_92596; ({ const Value t208063[] = {({ const Value t208064[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring4_4159, undefined, t208064, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t208062, NM(570), SITE(136325), t208063, uint32_t(4)); }); });
(void)({ const Value t208065[] = {P15_92596, B13_92597, Value(65.0), Value(74.0), TX(289), Value(0.34)}; call(G.band5_4162, undefined, t208065, uint32_t(6)); });
(void)({ const Value t208066 = P15_92596; ({ const Value t208067[] = {({ const Value t208068[] = {TX(9448)}; call(G.m_4157, undefined, t208068, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t208066, NM(266), SITE(136326), t208067, uint32_t(4)); }); });
(void)({ const Value t208069 = P15_92596; ({ const Value t208070[] = {({ const Value t208071[] = {TX(9449)}; call(G.s_4156, undefined, t208071, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.65)}; invoke(t208069, NM(204), SITE(136327), t208070, uint32_t(4)); }); });
(void)({ const Value t208072 = P15_92596; ({ const Value t208073[] = {({ const Value t208074[] = {TX(9450)}; call(G.s_4156, undefined, t208074, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t208072, NM(570), SITE(136328), t208073, uint32_t(4)); }); });
(void)({ const Value t208075 = P15_92596; ({ const Value t208076[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t208075, NM(631), SITE(136329), t208076, uint32_t(4)); }); });
Value U2_92600 = ({ const Value t208077[] = {TX(9451)}; call(G.m_4157, undefined, t208077, uint32_t(1)); });
(void)({ const Value t208078 = P15_92596; ({ const Value t208079[] = {U2_92600, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1850), Value(0.55)}), listed({Value(0.6), TX(356), Value(0.55)}), listed({Value(1.0), TX(356), Value(0.15)})})}; invoke(t208078, NM(266), SITE(136330), t208079, uint32_t(4)); }); });
(void)({ const Value t208080 = P15_92596; ({ const Value t208081[] = {({ const Value t208082[] = {TX(9452)}; call(G.s_4156, undefined, t208082, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.45)}; invoke(t208080, NM(570), SITE(136331), t208081, uint32_t(4)); }); });
(void)({ const Value t208083 = P15_92596; ({ const Value t208084[] = {({ const Value t208085[] = {TX(9453)}; call(G.s_4156, undefined, t208085, uint32_t(1)); }), TX(242)}; invoke(t208083, NM(127), SITE(136332), t208084, uint32_t(2)); }); });
(void)({ const Value t208086 = P15_92596; ({ const Value t208087[] = {({ const Value t208088[] = {TX(9454)}; call(G.s_4156, undefined, t208088, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t208086, NM(1869), SITE(136333), t208087, uint32_t(4)); }); });
{ double x_92611 = 27.0;
for (; (x_92611 < 60.0); (void)(x_92611 = (x_92611 + 2.2))) {
(void)({ const Value t208090 = P15_92596; ({ const Value t208091[] = {glue({TX(260), Value(x_92611), TX(1), Value(((x_92611 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_92611 - 41.0) * 1.0))))), TX(241), Value((x_92611 + 1.0)), TX(1), Value((39.0 + ((x_92611 - 27.0) * 0.16)))}), Value(0.25), TX(242), Value(0.7)}; invoke(t208090, NM(570), SITE(136334), t208091, uint32_t(4)); }); });
} }
(void)({ const Value t208092 = P15_92596; ({ const Value t208093[] = {({ const Value t208094[] = {TX(9455)}; call(G.s_4156, undefined, t208094, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t208092, NM(570), SITE(136335), t208093, uint32_t(4)); }); });
for (Walk t208095(listed({Value(20.4), Value(32.6), Value(45.0)})); t208095.next();) { Value x_92612 = t208095.now();
(void)({ const Value t208096 = P15_92596; ({ const Value t208097[] = {glue({TX(260), x_92612, TX(1), Value((less(x_92612, Value(40.0), 1) ? 30.0 : 35.0)), TX(241), Value((num(x_92612) * 0.98)), TX(9456)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t208096, NM(570), SITE(136336), t208097, uint32_t(4)); }); });
}
(void)({ const Value t208098 = P15_92596; ({ const Value t208099[] = {({ const Value t208100[] = {TX(9457)}; call(G.s_4156, undefined, t208100, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t208098, NM(127), SITE(136337), t208099, uint32_t(2)); }); });
(void)({ const Value t208101 = P15_92596; ({ const Value t208102[] = {({ const Value t208103[] = {TX(9458)}; call(G.s_4156, undefined, t208103, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t208101, NM(127), SITE(136338), t208102, uint32_t(2)); }); });
(void)({ const Value t208104 = P15_92596; ({ const Value t208105[] = {({ const Value t208106[] = {TX(9458)}; call(G.s_4156, undefined, t208106, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(46), Value(0.9)}), listed({Value(0.5), TX(46), Value(0.0)}), listed({Value(1.0), TX(46), Value(0.5)})})}; invoke(t208104, NM(1869), SITE(136339), t208105, uint32_t(4)); }); });
(void)({ const Value t208107 = P15_92596; ({ const Value t208108[] = {({ const Value t208109[] = {TX(9459)}; call(G.s_4156, undefined, t208109, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.7)}; invoke(t208107, NM(570), SITE(136340), t208108, uint32_t(4)); }); });
Value O2_92601 = ({ const Value t208110[] = {TX(9460)}; call(G.m_4157, undefined, t208110, uint32_t(1)); });
(void)({ const Value t208111 = P15_92596; ({ const Value t208112[] = {({ const Value t208113[] = {TX(9461)}; call(G.m_4157, undefined, t208113, uint32_t(1)); })}; invoke(t208111, NM(202), SITE(136341), t208112, uint32_t(1)); }); });
(void)({ const Value t208114 = P15_92596; ({ const Value t208115[] = {({ const Value t208116[] = {TX(9461)}; call(G.m_4157, undefined, t208116, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.35), TX(356), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.25)})})}; invoke(t208114, NM(266), SITE(136342), t208115, uint32_t(4)); }); });
(void)({ const Value t208117 = P15_92596; ({ const Value t208118[] = {O2_92601, TX(242)}; invoke(t208117, NM(202), SITE(136343), t208118, uint32_t(2)); }); });
(void)({ const Value t208119 = P15_92596; ({ const Value t208120[] = {O2_92601, Value(0.35), TX(2576), Value(0.8)}; invoke(t208119, NM(204), SITE(136344), t208120, uint32_t(4)); }); });
for (Walk t208121(listed({Value(0.0), Value(11.6)})); t208121.next();) { Value x_92613 = t208121.now();
{
(void)({ const Value t208122 = P15_92596; ({ const Value t208123[] = {x_92613, Value(37.4), Value(5.2), Value(5.2), Value(less(x_92613, Value(0.0), 1))}; invoke(t208122, NM(898), SITE(136345), t208123, uint32_t(5)); }); });
(void)({ const Value t208124 = P15_92596; const Value t208125 = element(t208124, (truthy(x_92613) ? TX(9002) : TX(2450))); ({ const Value t208126[] = {({ const Value t208127[] = {x_92613, Value(37.4), Value(4.9)}; call(G.ring4_4159, undefined, t208127, uint32_t(3)); }), Value(0.5), TX(2602), Value(0.9)}; call(t208125, t208124, t208126, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 127256
Value w15780(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93295 = c[0]; 
(void)({ const Value t212652 = P15_93295; ({ const Value t212653[] = {({ const Value t212654[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box6_4186, undefined, t212654, uint32_t(5)); }), TX(242)}; invoke(t212652, NM(202), SITE(137914), t212653, uint32_t(2)); }); });
(void)({ const Value t212655 = P15_93295; ({ const Value t212656[] = {({ const Value t212657[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box6_4186, undefined, t212657, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t212655, NM(266), SITE(137915), t212656, uint32_t(4)); }); });
(void)({ const Value t212658 = P15_93295; ({ const Value t212659[] = {({ const Value t212660[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box6_4186, undefined, t212660, uint32_t(4)); }), TX(242)}; invoke(t212658, NM(202), SITE(137916), t212659, uint32_t(2)); }); });
Value C6_93296 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K_93297 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_93298 = ({ const Value t212661[] = {TX(10322)}; call(G.shut_4183, undefined, t212661, uint32_t(1)); });
(void)({ const Value t212662 = P15_93295; ({ const Value t212663[] = {d_93298, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t212662, NM(202), SITE(137917), t212663, uint32_t(2)); }); });
(void)({ const Value t212664 = P15_93295; ({ const Value t212665[] = {d_93298, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t212664, NM(266), SITE(137918), t212665, uint32_t(4)); }); });
for (Walk t212666(listed({Value(18.0), Value(48.0)})); t212666.next();) { Value x_93304 = t212666.now();
{
(void)({ const Value t212667 = P15_93295; ({ const Value t212668[] = {({ const Value t212669[] = {x_93304, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box6_4186, undefined, t212669, uint32_t(5)); }), TX(242)}; invoke(t212667, NM(202), SITE(137919), t212668, uint32_t(2)); }); });
(void)({ const Value t212670 = P15_93295; ({ const Value t212671[] = {glue({TX(260), add(x_93304, Value(1.0)), TX(10323)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t212670, NM(204), SITE(137920), t212671, uint32_t(4)); }); });
}
}
Value F7_93299 = ({ const Value t212672[] = {TX(10324)}; call(G.shut_4183, undefined, t212672, uint32_t(1)); });
(void)({ const Value t212673 = P15_93295; ({ const Value t212674[] = {F7_93299, C6_93296}; invoke(t212673, NM(202), SITE(137921), t212674, uint32_t(2)); }); });
(void)({ const Value t212675 = P15_93295; ({ const Value t212676[] = {F7_93299, Value((-46.0)), Value((-28.0)), K_93297}; invoke(t212675, NM(266), SITE(137922), t212676, uint32_t(4)); }); });
Value G17_93300 = ({ const Value t212677[] = {TX(10325)}; call(G.shut_4183, undefined, t212677, uint32_t(1)); });
(void)({ const Value t212678 = P15_93295; ({ const Value t212679[] = {G17_93300, C6_93296}; invoke(t212678, NM(202), SITE(137923), t212679, uint32_t(2)); }); });
(void)({ const Value t212680 = P15_93295; ({ const Value t212681[] = {G17_93300, Value((-46.0)), Value((-27.0)), K_93297}; invoke(t212680, NM(266), SITE(137924), t212681, uint32_t(4)); }); });
(void)({ const Value t212682 = P15_93295; ({ const Value t212683[] = {({ const Value t212684[] = {TX(10326)}; call(G.run4_4184, undefined, t212684, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t212682, NM(204), SITE(137925), t212683, uint32_t(4)); }); });
(void)({ const Value t212685 = P15_93295; ({ const Value t212686[] = {({ const Value t212687[] = {TX(10327)}; call(G.run4_4184, undefined, t212687, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t212685, NM(204), SITE(137926), t212686, uint32_t(4)); }); });
{ double x_93305 = 66.0;
for (; (x_93305 < 150.0); (void)(x_93305 = (x_93305 + 3.2))) {
(void)({ const Value t212689 = P15_93295; ({ const Value t212690[] = {glue({TX(260), Value(x_93305), TX(10328)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t212689, NM(204), SITE(137927), t212690, uint32_t(4)); }); });
} }
(void)({ const Value t212691 = P15_93295; ({ const Value t212692[] = {({ const Value t212693[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov3_4185, undefined, t212693, uint32_t(3)); }), TX(242)}; invoke(t212691, NM(202), SITE(137928), t212692, uint32_t(2)); }); });
(void)({ const Value t212694 = P15_93295; ({ const Value t212695[] = {({ const Value t212696[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov3_4185, undefined, t212696, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t212694, NM(204), SITE(137929), t212695, uint32_t(4)); }); });
for (Walk t212697(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t212697.next();) { Value y_93306 = t212697.now();
(void)({ const Value t212698 = P15_93295; ({ const Value t212699[] = {glue({TX(9508), y_93306, TX(10329)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t212698, NM(204), SITE(137930), t212699, uint32_t(4)); }); });
}
(void)({ const Value t212700 = P15_93295; ({ const Value t212701[] = {({ const Value t212702[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov3_4185, undefined, t212702, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t212700, NM(266), SITE(137931), t212701, uint32_t(4)); }); });
(void)({ const Value t212703 = P15_93295; ({ const Value t212704[] = {({ const Value t212705[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov3_4185, undefined, t212705, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t212703, NM(204), SITE(137932), t212704, uint32_t(4)); }); });
(void)({ const Value t212706 = P15_93295; ({ const Value t212707[] = {({ const Value t212708[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box6_4186, undefined, t212708, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t212706, NM(202), SITE(137933), t212707, uint32_t(2)); }); });
(void)({ const Value t212709 = P15_93295; ({ const Value t212710[] = {({ const Value t212711[] = {TX(10330)}; call(G.shut_4183, undefined, t212711, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t212709, NM(266), SITE(137934), t212710, uint32_t(4)); }); });
(void)({ const Value t212712 = P15_93295; ({ const Value t212713[] = {({ const Value t212714[] = {TX(10331)}; call(G.run4_4184, undefined, t212714, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t212712, NM(204), SITE(137935), t212713, uint32_t(4)); }); });
(void)({ const Value t212715 = P15_93295; ({ const Value t212716[] = {({ const Value t212717[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov3_4185, undefined, t212717, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t212715, NM(202), SITE(137936), t212716, uint32_t(2)); }); });
(void)({ const Value t212718 = P15_93295; ({ const Value t212719[] = {({ const Value t212720[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov3_4185, undefined, t212720, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t212718, NM(204), SITE(137937), t212719, uint32_t(4)); }); });
Value N8_93301 = ({ const Value t212721[] = {TX(10332)}; call(G.shut_4183, undefined, t212721, uint32_t(1)); });
(void)({ const Value t212722 = P15_93295; ({ const Value t212723[] = {N8_93301, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t212722, NM(202), SITE(137938), t212723, uint32_t(2)); }); });
(void)({ const Value t212724 = P15_93295; ({ const Value t212725[] = {N8_93301, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t212724, NM(204), SITE(137939), t212725, uint32_t(4)); }); });
(void)({ const Value t212726 = P15_93295; ({ const Value t212727[] = {({ const Value t212728[] = {TX(10333)}; call(G.shut_4183, undefined, t212728, uint32_t(1)); }), TX(242)}; invoke(t212726, NM(202), SITE(137940), t212727, uint32_t(2)); }); });
for (Walk t212729(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t212729.next();) { const Value t212730 = listOf(t212729.now()); Value a2_93307 = element(t212730, 0.0); Value b_93308 = element(t212730, 1.0);
{ double y_93309 = (-26.9);
for (; (y_93309 > (-30.4)); (void)(y_93309 = (y_93309 - 1.1))) {
{ Value x_93310 = a2_93307;
for (; less(x_93310, b_93308, 0); (void)(x_93310 = add(x_93310, Value(1.3)))) {
(void)({ const Value t212733 = P15_93295; ({ const Value t212734[] = {({ const Value t212735[] = {({ Value t212736 = x_93310; add(t212736, Value((truthy(Jmod(Jround((y_93309 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_93309), Value(0.5)}; call(G.ov3_4185, undefined, t212735, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t212733, NM(204), SITE(137941), t212734, uint32_t(4)); }); });
} }
} }
}
Value L3_93302 = ({ const Value t212737[] = {TX(10334)}; call(G.shut_4183, undefined, t212737, uint32_t(1)); });
(void)({ const Value t212738 = P15_93295; ({ const Value t212739[] = {L3_93302, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t212738, NM(202), SITE(137942), t212739, uint32_t(2)); }); });
(void)({ const Value t212740 = P15_93295; ({ const Value t212741[] = {L3_93302, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t212740, NM(204), SITE(137943), t212741, uint32_t(4)); }); });
{ double i_93311 = 0.0;
for (; (i_93311 < 9.0); (i_93311 = (i_93311 + 1.0))) {
{
double a2_93312 = (M_PI * (0.12 + (0.095 * i_93311)));
(void)({ const Value t212743 = P15_93295; ({ const Value t212744[] = {({ const Value t212745[] = {({ const Value t212746[] = {Value((37.7 - (std::cos(a2_93312) * 9.0)))}; call(G.R_4177, undefined, t212746, uint32_t(1)); }), ({ const Value t212747[] = {Value(((-33.0) + (std::sin(a2_93312) * 7.6)))}; call(G.R_4177, undefined, t212747, uint32_t(1)); }), Value(0.42)}; call(G.ov3_4185, undefined, t212745, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t212743, NM(202), SITE(137944), t212744, uint32_t(2)); }); });
}
} }
(void)({ const Value t212748 = P15_93295; ({ const Value t212749[] = {({ const Value t212750[] = {TX(10335)}; call(G.shut_4183, undefined, t212750, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t212748, NM(202), SITE(137945), t212749, uint32_t(2)); }); });
(void)({ const Value t212751 = P15_93295; ({ const Value t212752[] = {({ const Value t212753[] = {TX(10335)}; call(G.shut_4183, undefined, t212753, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t212751, NM(266), SITE(137946), t212752, uint32_t(4)); }); });
for (Walk t212754(({ const Value t212756 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t212756, NM(52), SITE(137947), nullptr, uint32_t(0)); })); t212754.next();) { const Value t212755 = listOf(t212754.now()); Value i_93313 = element(t212755, 0.0); Value x_93314 = element(t212755, 1.0);
{
(void)({ const Value t212757 = P15_93295; ({ const Value t212758[] = {({ const Value t212759[] = {x_93314, Value((-41.0)), Value(2.1)}; call(G.ov3_4185, undefined, t212759, uint32_t(3)); }), TX(242)}; invoke(t212757, NM(202), SITE(137948), t212758, uint32_t(2)); }); });
(void)({ const Value t212760 = P15_93295; ({ const Value t212761[] = {({ const Value t212762[] = {x_93314, Value((-41.0)), Value(1.9)}; call(G.ov3_4185, undefined, t212762, uint32_t(3)); }), Value(0.7), TX(2619), Value(0.95)}; invoke(t212760, NM(204), SITE(137949), t212761, uint32_t(4)); }); });
if (equal(i_93313, Value(1.0))) {
(void)({ const Value t212763 = P15_93295; ({ const Value t212764[] = {({ const Value t212765[] = {x_93314, Value((-41.0)), Value(1.1)}; call(G.ov3_4185, undefined, t212765, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t212763, NM(202), SITE(137950), t212764, uint32_t(2)); }); });
} else {
(void)({ const Value t212766 = P15_93295; ({ const Value t212767[] = {glue({TX(260), Value((num(x_93314) - 0.9)), TX(10336)}), Value(0.4), TX(2619), Value(0.8)}; invoke(t212766, NM(204), SITE(137951), t212767, uint32_t(4)); }); });
}
}
}
Value B13_93303 = ({ const Value t212768[] = {TX(10337)}; call(G.shut_4183, undefined, t212768, uint32_t(1)); });
(void)({ const Value t212769 = P15_93295; ({ const Value t212770[] = {B13_93303, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t212769, NM(202), SITE(137952), t212770, uint32_t(2)); }); });
(void)({ const Value t212771 = P15_93295; ({ const Value t212772[] = {B13_93303, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t212771, NM(204), SITE(137953), t212772, uint32_t(4)); }); });
for (Walk t212773(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t212773.next();) { const Value t212774 = listOf(t212773.now()); Value x_93315 = element(t212774, 0.0); Value y_93316 = element(t212774, 1.0); Value r_93317 = element(t212774, 2.0);
{
(void)({ const Value t212775 = P15_93295; ({ const Value t212776[] = {({ const Value t212777[] = {x_93315, y_93316, r_93317}; call(G.ov3_4185, undefined, t212777, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t212775, NM(202), SITE(137954), t212776, uint32_t(2)); }); });
(void)({ const Value t212778 = P15_93295; ({ const Value t212779[] = {({ const Value t212780[] = {x_93315, y_93316, r_93317}; call(G.ov3_4185, undefined, t212780, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t212778, NM(204), SITE(137955), t212779, uint32_t(4)); }); });
(void)({ const Value t212781 = P15_93295; ({ const Value t212782[] = {glue({TX(260), x_93315, TX(1), Value((num(y_93316) - (num(r_93317) * 0.7))), TX(2578), Value((num(r_93317) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t212781, NM(204), SITE(137956), t212782, uint32_t(4)); }); });
}
}
(void)({ const Value t212783 = P15_93295; ({ const Value t212784[] = {({ const Value t212785[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box6_4186, undefined, t212785, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t212783, NM(202), SITE(137957), t212784, uint32_t(2)); }); });
(void)({ const Value t212786 = P15_93295; ({ const Value t212787[] = {({ const Value t212788[] = {TX(10338)}; call(G.shut_4183, undefined, t212788, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t212786, NM(266), SITE(137958), t212787, uint32_t(4)); }); });
(void)({ const Value t212789 = P15_93295; ({ const Value t212790[] = {({ const Value t212791[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box6_4186, undefined, t212791, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t212789, NM(202), SITE(137959), t212790, uint32_t(2)); }); });
(void)({ const Value t212792 = P15_93295; ({ const Value t212793[] = {({ const Value t212794[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box6_4186, undefined, t212794, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t212792, NM(202), SITE(137960), t212793, uint32_t(2)); }); });
(void)({ const Value t212795 = P15_93295; ({ const Value t212796[] = {({ const Value t212797[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box6_4186, undefined, t212797, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_4204}; invoke(t212795, NM(1868), SITE(137961), t212796, uint32_t(4)); }); });
(void)({ const Value t212798 = P15_93295; ({ const Value t212799[] = {({ const Value t212800[] = {TX(10339)}; call(G.shut_4183, undefined, t212800, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_4204}; invoke(t212798, NM(1868), SITE(137962), t212799, uint32_t(4)); }); });
return undefined;
}
// front 128486
Value w15821(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93491 = c[0]; 
Value b_93492 = ({ const Value t215307[] = {G.E15_4228}; call(G.half2_4181, undefined, t215307, uint32_t(1)); });
(void)({ const Value t215308 = P15_93491; ({ const Value t215309[] = {b_93492}; invoke(t215308, NM(202), SITE(138786), t215309, uint32_t(1)); }); });
(void)({ const Value t215310 = P15_93491; ({ const Value t215311[] = {b_93492, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.6), TX(1850), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t215310, NM(266), SITE(138787), t215311, uint32_t(4)); }); });
(void)({ const Value t215312 = P15_93491; ({ const Value t215313[] = {b_93492, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.08), TX(1850), Value(0.1)}), listed({Value(0.92), TX(1850), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; invoke(t215312, NM(1868), SITE(138788), t215313, uint32_t(4)); }); });
(void)({ const Value t215314 = P15_93491; ({ const Value t215315[] = {b_93492, Value(0.9), TX(2576), Value(0.75)}; invoke(t215314, NM(204), SITE(138789), t215315, uint32_t(4)); }); });
(void)({ const Value t215316 = P15_93491; ({ const Value t215317[] = {({ const Value t215318[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box6_4186, undefined, t215318, uint32_t(4)); }), TX(363)}; invoke(t215316, NM(127), SITE(138790), t215317, uint32_t(2)); }); });
(void)({ const Value t215319[] = {P15_93491, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME_4205, undefined, t215319, uint32_t(5)); });
(void)({ const Value t215320 = P15_93491; ({ const Value t215321[] = {({ const Value t215322[] = {TX(10839)}; call(G.shut_4183, undefined, t215322, uint32_t(1)); }), TX(363)}; invoke(t215320, NM(127), SITE(138791), t215321, uint32_t(2)); }); });
(void)({ const Value t215323[] = {P15_93491, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME_4205, undefined, t215323, uint32_t(5)); });
(void)({ const Value t215324 = P15_93491; ({ const Value t215325[] = {TX(10840), Value(0.7), TX(242), Value(0.6)}; invoke(t215324, NM(570), SITE(138792), t215325, uint32_t(4)); }); });
{ double y_93501 = 111.0;
for (; (y_93501 < 270.0); (void)(y_93501 = (y_93501 + 25.6))) {
(void)({ const Value t215327 = P15_93491; ({ const Value t215328[] = {glue({TX(10841), ({ const Value t215329[] = {Value(y_93501)}; call(G.R_4177, undefined, t215329, uint32_t(1)); }), TX(10842)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t215327, NM(570), SITE(138793), t215328, uint32_t(4)); }); });
} }
(void)({ const Value t215330 = P15_93491; ({ const Value t215331[] = {({ const Value t215332[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_4186, undefined, t215332, uint32_t(5)); }), TX(2602)}; invoke(t215330, NM(127), SITE(138794), t215331, uint32_t(2)); }); });
(void)({ const Value t215333 = P15_93491; ({ const Value t215334[] = {({ const Value t215335[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_4186, undefined, t215335, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t215333, NM(1869), SITE(138795), t215334, uint32_t(4)); }); });
(void)({ const Value t215336 = P15_93491; ({ const Value t215337[] = {({ const Value t215338[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box6_4186, undefined, t215338, uint32_t(4)); }), TX(242)}; invoke(t215336, NM(202), SITE(138796), t215337, uint32_t(2)); }); });
(void)({ const Value t215339 = P15_93491; ({ const Value t215340[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t215339, NM(719), SITE(138797), t215340, uint32_t(3)); }); });
Value c2_93493 = ({ const Value t215341[] = {TX(10843)}; call(G.half2_4181, undefined, t215341, uint32_t(1)); });
(void)({ const Value t215342 = P15_93491; ({ const Value t215343[] = {c2_93493}; invoke(t215342, NM(202), SITE(138798), t215343, uint32_t(1)); }); });
(void)({ const Value t215344 = P15_93491; ({ const Value t215345[] = {c2_93493, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.5), TX(1850), Value(0.2)}), listed({Value(0.9), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t215344, NM(266), SITE(138799), t215345, uint32_t(4)); }); });
(void)({ const Value t215346 = P15_93491; ({ const Value t215347[] = {c2_93493, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.08), TX(1850), Value(0.1)}), listed({Value(0.92), TX(1850), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; invoke(t215346, NM(1868), SITE(138800), t215347, uint32_t(4)); }); });
(void)({ const Value t215348 = P15_93491; ({ const Value t215349[] = {c2_93493, Value(0.8), TX(2576), Value(0.75)}; invoke(t215348, NM(204), SITE(138801), t215349, uint32_t(4)); }); });
(void)({ const Value t215350 = P15_93491; ({ const Value t215351[] = {({ const Value t215352[] = {TX(10844)}; call(G.shut_4183, undefined, t215352, uint32_t(1)); }), TX(242)}; invoke(t215350, NM(127), SITE(138802), t215351, uint32_t(2)); }); });
(void)({ const Value t215353 = P15_93491; ({ const Value t215354[] = {({ const Value t215355[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box6_4186, undefined, t215355, uint32_t(4)); }), TX(242)}; invoke(t215353, NM(202), SITE(138803), t215354, uint32_t(2)); }); });
(void)({ const Value t215356 = P15_93491; ({ const Value t215357[] = {TX(10845), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t215356, NM(204), SITE(138804), t215357, uint32_t(4)); }); });
(void)({ const Value t215358 = P15_93491; ({ const Value t215359[] = {({ const Value t215360[] = {TX(10846)}; call(G.shut_4183, undefined, t215360, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(349)}), listed({Value(1.0), G.PANE2_4189})})}; invoke(t215358, NM(1869), SITE(138805), t215359, uint32_t(4)); }); });
for (Walk t215361(listed({Value((-60.0)), Value(14.0)})); t215361.next();) { Value x_93502 = t215361.now();
(void)({ const Value t215362 = P15_93491; ({ const Value t215363[] = {glue({TX(260), x_93502, TX(10847), add(x_93502, Value(34.0)), TX(10848)}), Value(1.1), TX(242), Value(0.9)}; invoke(t215362, NM(204), SITE(138806), t215363, uint32_t(4)); }); });
}
Value v_93494 = ({ const Value t215364[] = {TX(10849)}; call(G.half2_4181, undefined, t215364, uint32_t(1)); });
(void)({ const Value t215365 = P15_93491; ({ const Value t215366[] = {v_93494, TX(363)}; invoke(t215365, NM(202), SITE(138807), t215366, uint32_t(2)); }); });
(void)({ const Value t215367 = P15_93491; ({ const Value t215368[] = {v_93494, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(363)}), listed({Value(1.0), TX(263)})})}; invoke(t215367, NM(266), SITE(138808), t215368, uint32_t(4)); }); });
(void)({ const Value t215369 = P15_93491; ({ const Value t215370[] = {v_93494, Value(0.6), TX(242), Value(0.6)}; invoke(t215369, NM(204), SITE(138809), t215370, uint32_t(4)); }); });
for (Walk t215371(listed({Value(0.0), Value(30.0), Value(60.0)})); t215371.next();) { Value x_93503 = t215371.now();
{
Value q2_93504 = ({ const Value t215372[] = {x_93503, Value((276.4 - (num(x_93503) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov3_4185, undefined, t215372, uint32_t(4)); });
(void)({ const Value t215373 = P15_93491; const Value t215374 = element(t215373, (truthy(x_93503) ? TX(246) : TX(329))); ({ const Value t215375[] = {q2_93504, (truthy(({ const Value t215376[] = {P15_93491}; call(G.LIT4_4196, undefined, t215376, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(365))}; call(t215374, t215373, t215375, uint32_t(2)); }); });
(void)({ const Value t215377 = P15_93491; const Value t215378 = element(t215377, (truthy(x_93503) ? TX(9002) : TX(2450))); ({ const Value t215379[] = {q2_93504, Value(0.5), TX(242), Value(0.6)}; call(t215378, t215377, t215379, uint32_t(4)); }); });
}
}
(void)({ const Value t215380 = P15_93491; ({ const Value t215381[] = {({ const Value t215382[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov3_4185, undefined, t215382, uint32_t(3)); }), TX(363)}; invoke(t215380, NM(127), SITE(138810), t215381, uint32_t(2)); }); });
(void)({ const Value t215383 = P15_93491; ({ const Value t215384[] = {({ const Value t215385[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov3_4185, undefined, t215385, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t215383, NM(1869), SITE(138811), t215384, uint32_t(4)); }); });
(void)({ const Value t215386 = P15_93491; ({ const Value t215387[] = {({ const Value t215388[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov3_4185, undefined, t215388, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t215386, NM(127), SITE(138812), t215387, uint32_t(2)); }); });
(void)({ const Value t215389 = P15_93491; ({ const Value t215390[] = {({ const Value t215391[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov3_4185, undefined, t215391, uint32_t(3)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t215389, NM(570), SITE(138813), t215390, uint32_t(4)); }); });
(void)({ const Value t215392 = P15_93491; ({ const Value t215393[] = {TX(10850), Value(1.8), TX(363), Value(1.0)}; invoke(t215392, NM(570), SITE(138814), t215393, uint32_t(4)); }); });
(void)({ const Value t215394 = P15_93491; ({ const Value t215395[] = {TX(10851), Value(1.8), TX(363), Value(1.0)}; invoke(t215394, NM(570), SITE(138815), t215395, uint32_t(4)); }); });
(void)({ const Value t215396 = P15_93491; ({ const Value t215397[] = {({ const Value t215398[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4186, undefined, t215398, uint32_t(5)); }), TX(363)}; invoke(t215396, NM(127), SITE(138816), t215397, uint32_t(2)); }); });
(void)({ const Value t215399[] = {P15_93491, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME_4205, undefined, t215399, uint32_t(5)); });
(void)({ const Value t215400 = P15_93491; ({ const Value t215401[] = {({ const Value t215402[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4186, undefined, t215402, uint32_t(5)); }), Value(0.6), TX(242), Value(0.6)}; invoke(t215400, NM(570), SITE(138817), t215401, uint32_t(4)); }); });
(void)({ const Value t215403 = P15_93491; ({ const Value t215404[] = {({ const Value t215405[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box6_4186, undefined, t215405, uint32_t(5)); }), TX(363)}; invoke(t215403, NM(127), SITE(138818), t215404, uint32_t(2)); }); });
(void)({ const Value t215406[] = {P15_93491, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME_4205, undefined, t215406, uint32_t(5)); });
(void)({ const Value t215407 = P15_93491; ({ const Value t215408[] = {({ const Value t215409[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box6_4186, undefined, t215409, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t215407, NM(127), SITE(138819), t215408, uint32_t(2)); }); });
{ double y_93505 = 176.0;
for (; (y_93505 < 190.0); (void)(y_93505 = (y_93505 + 2.6))) {
(void)({ const Value t215411 = P15_93491; ({ const Value t215412[] = {glue({TX(10852), ({ const Value t215413[] = {Value(y_93505)}; call(G.R_4177, undefined, t215413, uint32_t(1)); }), TX(10853)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t215411, NM(570), SITE(138820), t215412, uint32_t(4)); }); });
} }
(void)({ const Value t215414 = P15_93491; ({ const Value t215415[] = {({ const Value t215416[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_4186, undefined, t215416, uint32_t(5)); }), TX(2602)}; invoke(t215414, NM(127), SITE(138821), t215415, uint32_t(2)); }); });
(void)({ const Value t215417 = P15_93491; ({ const Value t215418[] = {({ const Value t215419[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_4186, undefined, t215419, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t215417, NM(1869), SITE(138822), t215418, uint32_t(4)); }); });
for (Walk t215420(listed({Value(118.0), Value(141.0), Value(174.0)})); t215420.next();) { Value y_93506 = t215420.now();
(void)({ const Value t215421 = P15_93491; ({ const Value t215422[] = {glue({TX(10854), y_93506, TX(10855)}), Value(0.8), TX(242), Value(0.5)}; invoke(t215421, NM(570), SITE(138823), t215422, uint32_t(4)); }); });
}
Value h4_93495 = ({ const Value t215423[] = {TX(10856)}; call(G.half2_4181, undefined, t215423, uint32_t(1)); });
(void)({ const Value t215424 = P15_93491; ({ const Value t215425[] = {h4_93495}; invoke(t215424, NM(202), SITE(138824), t215425, uint32_t(1)); }); });
(void)({ const Value t215426 = P15_93491; ({ const Value t215427[] = {h4_93495, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.8), TX(1850), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t215426, NM(266), SITE(138825), t215427, uint32_t(4)); }); });
(void)({ const Value t215428 = P15_93491; ({ const Value t215429[] = {h4_93495, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.06), TX(289), Value(0.3)}), listed({Value(0.12), TX(1850), Value(0.1)}), listed({Value(0.88), TX(1850), Value(0.1)}), listed({Value(0.94), TX(289), Value(0.3)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t215428, NM(1868), SITE(138826), t215429, uint32_t(4)); }); });
(void)({ const Value t215430 = P15_93491; ({ const Value t215431[] = {h4_93495, Value(0.7), TX(2576), Value(0.75)}; invoke(t215430, NM(204), SITE(138827), t215431, uint32_t(4)); }); });
Value w_93496 = ({ const Value t215432[] = {TX(10857)}; call(G.shut_4183, undefined, t215432, uint32_t(1)); });
(void)({ const Value t215433 = P15_93491; ({ const Value t215434[] = {w_93496}; invoke(t215433, NM(127), SITE(138828), t215434, uint32_t(1)); }); });
(void)({ const Value t215435 = P15_93491; ({ const Value t215436[] = {w_93496, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.5), TX(1850), Value(0.2)}), listed({Value(0.85), TX(289), Value(0.25)}), listed({Value(1.0), TX(289), Value(0.9)})})}; invoke(t215435, NM(1869), SITE(138829), t215436, uint32_t(4)); }); });
(void)({ const Value t215437 = P15_93491; ({ const Value t215438[] = {w_93496, Value(0.7), TX(2576), Value(0.75)}; invoke(t215437, NM(570), SITE(138830), t215438, uint32_t(4)); }); });
Value g_93497 = ({ const Value t215439[] = {TX(10858)}; call(G.half2_4181, undefined, t215439, uint32_t(1)); });
(void)({ const Value t215440 = P15_93491; ({ const Value t215441[] = {g_93497, TX(363)}; invoke(t215440, NM(202), SITE(138831), t215441, uint32_t(2)); }); });
(void)({ const Value t215442 = P15_93491; ({ const Value t215443[] = {g_93497, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(263)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(363)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(263)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t215442, NM(1868), SITE(138832), t215443, uint32_t(4)); }); });
(void)({ const Value t215444 = P15_93491; ({ const Value t215445[] = {g_93497, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(0.88), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.7)})})}; invoke(t215444, NM(266), SITE(138833), t215445, uint32_t(4)); }); });
(void)({ const Value t215446 = P15_93491; ({ const Value t215447[] = {g_93497, Value(0.7), TX(242), Value(0.6)}; invoke(t215446, NM(204), SITE(138834), t215447, uint32_t(4)); }); });
Value n3_93498 = ({ const Value t215448[] = {TX(10859)}; call(G.half2_4181, undefined, t215448, uint32_t(1)); });
(void)({ const Value t215449 = P15_93491; ({ const Value t215450[] = {n3_93498, TX(242)}; invoke(t215449, NM(202), SITE(138835), t215450, uint32_t(2)); }); });
(void)({ const Value t215451 = P15_93491; ({ const Value t215452[] = {n3_93498, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t215451, NM(266), SITE(138836), t215452, uint32_t(4)); }); });
{ double y_93507 = 88.0;
for (; (y_93507 < 186.0); (void)(y_93507 = (y_93507 + 1.9))) {
(void)({ const Value t215454 = P15_93491; ({ const Value t215455[] = {glue({TX(10860), ({ const Value t215456[] = {Value(y_93507)}; call(G.R_4177, undefined, t215456, uint32_t(1)); }), TX(10861)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t215454, NM(204), SITE(138837), t215455, uint32_t(4)); }); });
} }
{ double x_93508 = 1.9;
for (; (x_93508 < 49.0); (void)(x_93508 = (x_93508 + 1.9))) {
(void)({ const Value t215458 = P15_93491; ({ const Value t215459[] = {glue({TX(260), ({ const Value t215460[] = {Value(x_93508)}; call(G.R_4177, undefined, t215460, uint32_t(1)); }), TX(10862), Value(((x_93508 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t215458, NM(570), SITE(138838), t215459, uint32_t(4)); }); });
} }
for (Walk t215461(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t215461.next();) { Value x_93509 = t215461.now();
{
(void)({ const Value t215462 = P15_93491; ({ const Value t215463[] = {glue({TX(260), x_93509, TX(10863)}), Value(2.4), TX(242), Value(0.6)}; invoke(t215462, NM(570), SITE(138839), t215463, uint32_t(4)); }); });
(void)({ const Value t215464 = P15_93491; ({ const Value t215465[] = {glue({TX(260), x_93509, TX(10863)}), Value(1.9), TX(2602), Value(1.0)}; invoke(t215464, NM(570), SITE(138840), t215465, uint32_t(4)); }); });
(void)({ const Value t215466 = P15_93491; ({ const Value t215467[] = {glue({TX(260), Value((num(x_93509) - 0.3)), TX(10863)}), Value(0.6), TX(263), Value(0.5)}; invoke(t215466, NM(570), SITE(138841), t215467, uint32_t(4)); }); });
}
}
(void)({ const Value t215468 = P15_93491; ({ const Value t215469[] = {n3_93498, Value(0.5), TX(242), Value(0.8)}; invoke(t215468, NM(204), SITE(138842), t215469, uint32_t(4)); }); });
(void)({ const Value t215470 = P15_93491; ({ const Value t215471[] = {({ const Value t215472[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov3_4185, undefined, t215472, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t215470, NM(202), SITE(138843), t215471, uint32_t(2)); }); });
(void)({ const Value t215473 = P15_93491; ({ const Value t215474[] = {({ const Value t215475[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov3_4185, undefined, t215475, uint32_t(4)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215473, NM(204), SITE(138844), t215474, uint32_t(4)); }); });
Value o_93499 = ({ const Value t215476[] = {TX(10864)}; call(G.shut_4183, undefined, t215476, uint32_t(1)); });
(void)({ const Value t215477 = P15_93491; ({ const Value t215478[] = {o_93499, TX(363)}; invoke(t215477, NM(127), SITE(138845), t215478, uint32_t(2)); }); });
(void)({ const Value t215479 = P15_93491; ({ const Value t215480[] = {o_93499, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.7)})})}; invoke(t215479, NM(1869), SITE(138846), t215480, uint32_t(4)); }); });
(void)({ const Value t215481 = P15_93491; ({ const Value t215482[] = {o_93499, Value(0.6), TX(242), Value(0.6)}; invoke(t215481, NM(570), SITE(138847), t215482, uint32_t(4)); }); });
(void)({ const Value t215483 = P15_93491; ({ const Value t215484[] = {({ const Value t215485[] = {TX(10865)}; call(G.shut_4183, undefined, t215485, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t215483, NM(127), SITE(138848), t215484, uint32_t(2)); }); });
(void)({ const Value t215486 = P15_93491; ({ const Value t215487[] = {TX(8999), ({ const Value t215488[] = {TX(10866)}; call(G.shut_4183, undefined, t215488, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t215486, NM(287), SITE(138849), t215487, uint32_t(3)); }); });
(void)({ const Value t215489 = P15_93491; ({ const Value t215490[] = {TX(212), ({ const Value t215491[] = {TX(10867)}; call(G.shut_4183, undefined, t215491, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t215489, NM(287), SITE(138850), t215490, uint32_t(3)); }); });
(void)({ const Value t215492 = P15_93491; ({ const Value t215493[] = {TX(1937), ({ const Value t215494[] = {TX(10868)}; call(G.shut_4183, undefined, t215494, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t215492, NM(287), SITE(138851), t215493, uint32_t(3)); }); });
(void)({ const Value t215495 = P15_93491; ({ const Value t215496[] = {({ const Value t215497[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov3_4185, undefined, t215497, uint32_t(3)); }), Value(0.4), TX(2581), Value(0.5)}; invoke(t215495, NM(570), SITE(138852), t215496, uint32_t(4)); }); });
(void)({ const Value t215498 = P15_93491; ({ const Value t215499[] = {({ const Value t215500[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov3_4185, undefined, t215500, uint32_t(3)); }), Value(0.4), TX(2581), Value(0.5)}; invoke(t215498, NM(570), SITE(138853), t215499, uint32_t(4)); }); });
(void)({ const Value t215501 = P15_93491; ({ const Value t215502[] = {({ const Value t215503[] = {TX(10869)}; call(G.shut_4183, undefined, t215503, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215501, NM(1869), SITE(138854), t215502, uint32_t(4)); }); });
Value u_93500 = ({ const Value t215504[] = {TX(10870)}; call(G.half2_4181, undefined, t215504, uint32_t(1)); });
(void)({ const Value t215505 = P15_93491; ({ const Value t215506[] = {u_93500, TX(363)}; invoke(t215505, NM(202), SITE(138855), t215506, uint32_t(2)); }); });
(void)({ const Value t215507 = P15_93491; ({ const Value t215508[] = {u_93500, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(263)})})}; invoke(t215507, NM(266), SITE(138856), t215508, uint32_t(4)); }); });
(void)({ const Value t215509 = P15_93491; ({ const Value t215510[] = {u_93500, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.08), TX(242), Value(0.0)}), listed({Value(0.92), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t215509, NM(1868), SITE(138857), t215510, uint32_t(4)); }); });
(void)({ const Value t215511 = P15_93491; ({ const Value t215512[] = {u_93500, Value(0.7), TX(242), Value(0.65)}; invoke(t215511, NM(204), SITE(138858), t215512, uint32_t(4)); }); });
(void)({ const Value t215513 = P15_93491; ({ const Value t215514[] = {({ const Value t215515[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_4186, undefined, t215515, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215513, NM(127), SITE(138859), t215514, uint32_t(2)); }); });
(void)({ const Value t215516 = P15_93491; ({ const Value t215517[] = {({ const Value t215518[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_4186, undefined, t215518, uint32_t(5)); }), Value(0.5), TX(2602), Value(0.8)}; invoke(t215516, NM(570), SITE(138860), t215517, uint32_t(4)); }); });
for (Walk t215519(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t215519.next();) { const Value t215520 = listOf(t215519.now()); Value x_93510 = element(t215520, 0.0); Value y_93511 = element(t215520, 1.0);
(void)({ const Value t215521 = P15_93491; ({ const Value t215522[] = {({ const Value t215523[] = {x_93510, y_93511, Value(1.0)}; call(G.ov3_4185, undefined, t215523, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t215521, NM(127), SITE(138861), t215522, uint32_t(2)); }); });
}
(void)({ const Value t215524 = P15_93491; ({ const Value t215525[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t215524, NM(631), SITE(138862), t215525, uint32_t(4)); }); });
return undefined;
}
// band6 129317
Value w15856(const Call& c) { (void)c;     Value P15_93683 = c[0]; Value d_93684 = c[1]; Value y02_93685 = c[2]; Value ym_93686 = c[3]; Value y12_93687 = c[4]; Value col_93688 = c[5]; Value a2_93689 = c[6]; 
return ({ const Value t216836 = P15_93683; ({ const Value t216837[] = {d_93684, y02_93685, y12_93687, listed({listed({Value(0.0), col_93688, Value(0.0)}), listed({Value(({ double t216838 = (num(ym_93686) - num(y02_93685)); (t216838 / (num(y12_93687) - num(y02_93685))); })), col_93688, a2_93689}), listed({Value(1.0), col_93688, Value(0.0)})})}; invoke(t216836, NM(266), SITE(139299), t216837, uint32_t(4)); }); });
}
// pane7 129319
Value w15858(const Call& c) { (void)c;     Value P15_93694 = c[0]; Value frame5_93695 = c[1]; Value glass3_93696 = c[2]; Value y02_93697 = c[3]; Value y12_93698 = c[4]; 
(void)({ const Value t216842 = P15_93694; ({ const Value t216843[] = {frame5_93695, TX(242)}; invoke(t216842, NM(202), SITE(139301), t216843, uint32_t(2)); }); });
(void)({ const Value t216844 = P15_93694; ({ const Value t216845[] = {glass3_93696, y02_93697, y12_93698, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t216844, NM(266), SITE(139302), t216845, uint32_t(4)); }); });
return undefined;
}
// front 133193
Value w16029(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94689 = c[0]; 
Value D10_94690 = ({ const Value t223383[] = {G.F38_4312}; call(G.sym_4232, undefined, t223383, uint32_t(1)); });
(void)({ const Value t223384 = P15_94689; ({ const Value t223385[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t223384, NM(719), SITE(141878), t223385, uint32_t(3)); }); });
(void)({ const Value t223386[] = {P15_94689, Value(100.0), Value(13.0), Value(26.0)}; call(G.under9_4238, undefined, t223386, uint32_t(4)); });
(void)({ const Value t223387 = P15_94689; ({ const Value t223388[] = {({ const Value t223389[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box7_4235, undefined, t223389, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t223387, NM(202), SITE(141879), t223388, uint32_t(2)); }); });
(void)({ const Value t223390 = P15_94689; ({ const Value t223391[] = {D10_94690}; invoke(t223390, NM(202), SITE(141880), t223391, uint32_t(1)); }); });
(void)({ const Value t223392[] = {P15_94689, D10_94690, Value(82.8), Value(24.0), Value(122.2)}; call(G.round12_4236, undefined, t223392, uint32_t(5)); });
Value W9_94691 = TX(12457);
(void)({ const Value t223393[] = {P15_94689, W9_94691, TX(12458), Value(86.0), Value(117.0)}; call(G.pane7_4239, undefined, t223393, uint32_t(5)); });
(void)({ const Value t223394 = P15_94689; ({ const Value t223395[] = {W9_94691, Value(0.9), TX(363), Value(0.95)}; invoke(t223394, NM(204), SITE(141881), t223395, uint32_t(4)); }); });
(void)({ const Value t223396 = P15_94689; ({ const Value t223397[] = {W9_94691, Value(0.25), TX(2576), Value(0.45)}; invoke(t223396, NM(204), SITE(141882), t223397, uint32_t(4)); }); });
for (Walk t223398(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t223398.next();) { Value x_94698 = t223398.now();
{
(void)({ const Value t223399 = P15_94689; ({ const Value t223400[] = {glue({TX(260), x_94698, TX(12459), Value((num(x_94698) - 21.0)), TX(12460)}), Value(0.7), TX(2619), Value(1.0)}; invoke(t223399, NM(204), SITE(141883), t223400, uint32_t(4)); }); });
(void)({ const Value t223401 = P15_94689; ({ const Value t223402[] = {glue({TX(260), Value((num(x_94698) - 24.0)), TX(12461), Value((num(x_94698) - 2.0)), TX(12462)}), Value(0.5), TX(242), Value(0.8)}; invoke(t223401, NM(204), SITE(141884), t223402, uint32_t(4)); }); });
}
}
Value N8_94692 = TX(12463);
(void)({ const Value t223403 = P15_94689; ({ const Value t223404[] = {N8_94692}; invoke(t223403, NM(202), SITE(141885), t223404, uint32_t(1)); }); });
(void)({ const Value t223405 = P15_94689; ({ const Value t223406[] = {N8_94692, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.12)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t223405, NM(266), SITE(141886), t223406, uint32_t(4)); }); });
(void)({ const Value t223407 = P15_94689; ({ const Value t223408[] = {TX(12464), Value(0.45), TX(2576), Value(0.55)}; invoke(t223407, NM(204), SITE(141887), t223408, uint32_t(4)); }); });
(void)({ const Value t223409 = P15_94689; ({ const Value t223410[] = {TX(12465), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(356), Value(0.04)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t223409, NM(1869), SITE(141888), t223410, uint32_t(4)); }); });
(void)({ const Value t223411 = P15_94689; ({ const Value t223412[] = {TX(12466), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(356), Value(0.04)}), listed({Value(1.0), TX(356), Value(0.26)})})}; invoke(t223411, NM(1869), SITE(141889), t223412, uint32_t(4)); }); });
(void)({ const Value t223413 = P15_94689; ({ const Value t223414[] = {TX(12467), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t223413, NM(266), SITE(141890), t223414, uint32_t(4)); }); });
(void)({ const Value t223415 = P15_94689; ({ const Value t223416[] = {TX(12468), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t223415, NM(1869), SITE(141891), t223416, uint32_t(4)); }); });
{ double i_94699 = 0.0;
for (; (i_94699 < 5.0); (i_94699 = (i_94699 + 1.0))) {
(void)({ const Value t223418 = P15_94689; ({ const Value t223419[] = {glue({TX(12469), Value((80.0 + (i_94699 * 1.0))), TX(12470), Value((79.0 + (i_94699 * 0.95)))}), Value(0.4), TX(356), Value(0.75)}; invoke(t223418, NM(570), SITE(141892), t223419, uint32_t(4)); }); });
} }
(void)({ const Value t223420 = P15_94689; ({ const Value t223421[] = {TX(12471), Value(0.3), TX(356), Value(0.3)}; invoke(t223420, NM(570), SITE(141893), t223421, uint32_t(4)); }); });
Value M7_94693 = TX(12472);
(void)({ const Value t223422 = P15_94689; ({ const Value t223423[] = {TX(12473), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(289), Value(0.4)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(1.0), TX(356), Value(0.34)})})}; invoke(t223422, NM(266), SITE(141894), t223423, uint32_t(4)); }); });
(void)({ const Value t223424 = P15_94689; ({ const Value t223425[] = {M7_94693, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t223424, NM(202), SITE(141895), t223425, uint32_t(2)); }); });
(void)({ const Value t223426 = P15_94689; ({ const Value t223427[] = {M7_94693, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(1.0)})})}; invoke(t223426, NM(266), SITE(141896), t223427, uint32_t(4)); }); });
(void)({ const Value t223428 = P15_94689; ({ const Value t223429[] = {M7_94693, Value(0.5), TX(2576), Value(0.85)}; invoke(t223428, NM(204), SITE(141897), t223429, uint32_t(4)); }); });
(void)({ const Value t223430 = P15_94689; ({ const Value t223431[] = {TX(12474), TX(363)}; invoke(t223430, NM(202), SITE(141898), t223431, uint32_t(2)); }); });
(void)({ const Value t223432 = P15_94689; ({ const Value t223433[] = {TX(12475), Value(0.3), TX(2576), Value(0.7)}; invoke(t223432, NM(204), SITE(141899), t223433, uint32_t(4)); }); });
(void)({ const Value t223434 = P15_94689; ({ const Value t223435[] = {({ const Value t223436[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_4234, undefined, t223436, uint32_t(3)); }), TX(363)}; invoke(t223434, NM(202), SITE(141900), t223435, uint32_t(2)); }); });
(void)({ const Value t223437 = P15_94689; ({ const Value t223438[] = {({ const Value t223439[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_4234, undefined, t223439, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t223437, NM(202), SITE(141901), t223438, uint32_t(2)); }); });
(void)({ const Value t223440 = P15_94689; ({ const Value t223441[] = {({ const Value t223442[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_4234, undefined, t223442, uint32_t(3)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t223440, NM(204), SITE(141902), t223441, uint32_t(4)); }); });
Value G17_94694 = TX(12476);
(void)({ const Value t223443 = P15_94689; ({ const Value t223444[] = {G17_94694, TX(363)}; invoke(t223443, NM(127), SITE(141903), t223444, uint32_t(2)); }); });
(void)({ const Value t223445 = P15_94689; ({ const Value t223446[] = {G17_94694, Value(0.4), TX(2576), Value(0.8)}; invoke(t223445, NM(570), SITE(141904), t223446, uint32_t(4)); }); });
Value H6_94695 = TX(12477);
(void)({ const Value t223447 = P15_94689; ({ const Value t223448[] = {H6_94695, TX(387)}; invoke(t223447, NM(127), SITE(141905), t223448, uint32_t(2)); }); });
(void)({ const Value t223449 = P15_94689; ({ const Value t223450[] = {H6_94695, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(356), Value(0.15)}), listed({Value(0.5), TX(356), Value(0.5)}), listed({Value(1.0), TX(1850), Value(0.8)})})}; invoke(t223449, NM(1869), SITE(141906), t223450, uint32_t(4)); }); });
(void)({ const Value t223451 = P15_94689; ({ const Value t223452[] = {({ const Value t223453[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_4234, undefined, t223453, uint32_t(3)); }), TX(363)}; invoke(t223451, NM(127), SITE(141907), t223452, uint32_t(2)); }); });
(void)({ const Value t223454 = P15_94689; ({ const Value t223455[] = {({ const Value t223456[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_4234, undefined, t223456, uint32_t(3)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t223454, NM(570), SITE(141908), t223455, uint32_t(4)); }); });
(void)({ const Value t223457 = P15_94689; ({ const Value t223458[] = {TX(212), ({ const Value t223459[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_4234, undefined, t223459, uint32_t(3)); })}; invoke(t223457, NM(287), SITE(141909), t223458, uint32_t(2)); }); });
{ double x_94700 = 52.0;
for (; (x_94700 < 64.0); (void)(x_94700 = (x_94700 + 1.7))) {
(void)({ const Value t223461 = P15_94689; ({ const Value t223462[] = {glue({TX(260), Value(x_94700), TX(12478), Value(x_94700), TX(12479)}), Value(0.18), TX(2603), Value(0.55)}; invoke(t223461, NM(570), SITE(141910), t223462, uint32_t(4)); }); });
} }
(void)({ const Value t223463 = P15_94689; ({ const Value t223464[] = {H6_94695, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(0.55), TX(263), Value(0.06)}), listed({Value(0.6), TX(263), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t223463, NM(1869), SITE(141911), t223464, uint32_t(4)); }); });
(void)({ const Value t223465 = P15_94689; ({ const Value t223466[] = {TX(12480), Value(0.5), TX(263), Value(0.7)}; invoke(t223465, NM(570), SITE(141912), t223466, uint32_t(4)); }); });
Value U2_94696 = TX(12481);
(void)({ const Value t223467 = P15_94689; ({ const Value t223468[] = {U2_94696, TX(363)}; invoke(t223467, NM(127), SITE(141913), t223468, uint32_t(2)); }); });
(void)({ const Value t223469 = P15_94689; ({ const Value t223470[] = {U2_94696, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2576), Value(0.7)}), listed({Value(0.3), TX(2603), Value(0.5)}), listed({Value(0.6), TX(263), Value(0.8)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t223469, NM(1869), SITE(141914), t223470, uint32_t(4)); }); });
(void)({ const Value t223471 = P15_94689; ({ const Value t223472[] = {U2_94696, Value(0.4), TX(2576), Value(0.7)}; invoke(t223471, NM(570), SITE(141915), t223472, uint32_t(4)); }); });
Value I2_94697 = TX(12482);
(void)({ const Value t223473 = P15_94689; ({ const Value t223474[] = {I2_94697, TX(363)}; invoke(t223473, NM(127), SITE(141916), t223474, uint32_t(2)); }); });
(void)({ const Value t223475 = P15_94689; ({ const Value t223476[] = {I2_94697, Value(0.35), TX(2576), Value(0.7)}; invoke(t223475, NM(570), SITE(141917), t223476, uint32_t(4)); }); });
(void)({ const Value t223477 = P15_94689; ({ const Value t223478[] = {TX(1937), TX(12483), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t223477, NM(287), SITE(141918), t223478, uint32_t(3)); }); });
(void)({ const Value t223479 = P15_94689; ({ const Value t223480[] = {TX(8999), TX(12484)}; invoke(t223479, NM(287), SITE(141919), t223480, uint32_t(2)); }); });
(void)({ const Value t223481[] = {P15_94689, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_4313, undefined, t223481, uint32_t(4)); });
(void)({ const Value t223482 = P15_94689; ({ const Value t223483[] = {TX(12485), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1850), Value(0.4)}), listed({Value(1.0), TX(356), Value(0.05)})})}; invoke(t223482, NM(1869), SITE(141920), t223483, uint32_t(4)); }); });
(void)({ const Value t223484 = P15_94689; ({ const Value t223485[] = {({ const Value t223486[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box7_4235, undefined, t223486, uint32_t(5)); }), TX(242)}; invoke(t223484, NM(202), SITE(141921), t223485, uint32_t(2)); }); });
(void)({ const Value t223487 = P15_94689; ({ const Value t223488[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t223487, NM(631), SITE(141922), t223488, uint32_t(4)); }); });
return undefined;
}
// p 133337
Value f16033(Value r_94731, double t_94732, double c2_94727, double s2_94728) { 
return glue({({ const Value t223699 = Value(((num(r_94731) * c2_94727) - (t_94732 * s2_94728))); ({ const Value t223700[] = {Value(2.0)}; invoke(t223699, NM(195), SITE(142003), t223700, uint32_t(1)); }); }), TX(1), ({ const Value t223701 = Value(((num(r_94731) * s2_94728) + (t_94732 * c2_94727))); ({ const Value t223702[] = {Value(2.0)}; invoke(t223701, NM(195), SITE(142004), t223702, uint32_t(1)); }); })});
}
// draw 136466
Value w16179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95683 = c[0]; Value L3_95684 = c[1]; Value X_95685 = c[2]; 
(void)({ const Value t229450[] = {P15_95683, L3_95684, X_95685, made(SHAPE(2168), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_4367, undefined, t229450, uint32_t(4)); });
return undefined;
}
// function 136900
Value w16261(const Call& c) { (void)c;   const double r_96040 = num(c.fn->held_()[0]);  Value t_96044 = c[0]; 
return Value((num(t_96044) * r_96040));
}
// function 137374
Value w16318(const Call& c) { (void)c;     Value a2_96214 = c[0]; Value b_96215 = c[1]; 
return Value(({ Value t230604 = get(element(a2_96214, 1.0), NM(709), SITE(144734)); (num(t230604) - num(get(element(b_96215, 1.0), NM(709), SITE(144735)))); }));
}
// step 137415
Value w16324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t230630 = c[0]; if (t230630.undef()) t230630 = Value(1200000.0); Value most2_96225 = t230630; Value t230631 = c[1]; if (t230631.undef()) t230631 = Value(6.0); Value made4_96226 = t230631; Value t230632 = c[2]; if (t230632.undef()) t230632 = Value(5.0); Value long4_96227 = t230632; 
Value gl_96228 = get(self, NM(339), SITE(144759));
if (truthy(get(self, NM(265), SITE(144760)))) {
(void)({ const Value t230635 = ({ const Value t230633 = get(self, NM(265), SITE(144761)); ({ const Value t230634[] = {made4_96226, Value(2.0)}; invoke(t230633, NM(424), SITE(144762), t230634, uint32_t(2)); }); }); set(self, NM(1652), t230635, SITE(144763)); t230635; });
}
Value n3_96229 = Value(0.0); double i_96230 = 0.0; Value up6_96231 = Value(0.0);
Value t0_96232 = ({ const Value t230636 = global(NM(576), SITE(144764)); invoke(t230636, NM(577), SITE(144765), nullptr, uint32_t(0)); });
if (((less(most2_96225, Value(2000000.0), 0) && ((num(t0_96232) - num(({ const Value t230637 = get(self, NM(1255), SITE(144766)); truthy(t230637) ? t230637 : t0_96232; }))) > 22.0)) && less(lengthOf(get(self, NM(726), SITE(144767)), SITE(144768)), Value(240.0), 0))) {
(void)(most2_96225 = Value(Jmin(num(most2_96225), 400000.0)));
}
(void)({ const Value t230638 = t0_96232; set(self, NM(1255), t230638, SITE(144769)); t230638; });
{ for (; (({ double t230640 = i_96230; less(Value(t230640), lengthOf(get(self, NM(726), SITE(144770)), SITE(144771)), 0); }) && (({ Value t230641 = n3_96229; less(t230641, most2_96225, 0); }) && less(Value((num(({ const Value t230642 = global(NM(576), SITE(144772)); invoke(t230642, NM(577), SITE(144773), nullptr, uint32_t(0)); })) - num(t0_96232))), long4_96227, 0))); (i_96230 = (i_96230 + 1.0))) {
{
Value b_96233 = ({ const Value t230646 = ({ const Value t230643 = self; ({ const Value t230644[] = {({ Value t230645 = get(self, NM(726), SITE(144774)); element(t230645, i_96230); })}; invoke(t230643, NM(764), SITE(144775), t230644, uint32_t(1)); }); }); truthy(t230646) ? t230646 : Value(0.0); });
(void)(n3_96229 = add(n3_96229, b_96233));
if (truthy(get(({ Value t230647 = get(self, NM(726), SITE(144776)); element(t230647, i_96230); }), NM(664), SITE(144777)))) {
(void)(up6_96231 = add(up6_96231, b_96233));
}
}
} }
if (truthy(i_96230)) {
(void)({ const Value t230648 = get(self, NM(726), SITE(144778)); ({ const Value t230649[] = {Value(0.0), Value(i_96230)}; invoke(t230648, NM(344), SITE(144779), t230649, uint32_t(2)); }); });
}
while (truthy(({ const Value t230650 = lengthOf(get(self, NM(1678), SITE(144780)), SITE(144781)); !truthy(t230650) ? t230650 : Value((((num(t0_96232) - num(element(element(get(self, NM(1678), SITE(144782)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1678), SITE(144783)), SITE(144784)), Value(400.0), 1))); }))) {
{
const Value t230652 = listOf(({ const Value t230651 = get(self, NM(1678), SITE(144785)); invoke(t230651, NM(272), SITE(144786), nullptr, uint32_t(0)); })); Value w_96234 = element(t230652, 1.0); Value q2_96235 = element(t230652, 2.0);
if (equal(w_96234, TX(4807))) { (void)({ const Value t230653 = gl_96228; ({ const Value t230654[] = {q2_96235}; invoke(t230653, NM(499), SITE(144787), t230654, uint32_t(1)); }); });
 } else { (void)({ const Value t230655 = gl_96228; ({ const Value t230656[] = {q2_96235}; invoke(t230655, NM(1070), SITE(144788), t230656, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t230658 = ({ Value t230657 = n3_96229; less(t230657, up6_96231, 1); }); !t230658 ? Value(t230658) : get(self, NM(164), SITE(144789)); }))) {
(void)({ const Value t230659 = get(self, NM(164), SITE(144790)); ({ const Value t230660[] = {made(SHAPE(2198), {Value(({ Value t230661 = n3_96229; (num(t230661) - num(up6_96231)); }))})}; invoke(t230659, NM(2655), SITE(144791), t230660, uint32_t(1)); }); });
}
if (truthy(({ const Value t230662 = up6_96231; !truthy(t230662) ? t230662 : get(self, NM(664), SITE(144792)); }))) {
(void)({ const Value t230663 = get(self, NM(664), SITE(144793)); ({ const Value t230664[] = {made(SHAPE(2198), {up6_96231})}; invoke(t230663, NM(2655), SITE(144794), t230664, uint32_t(1)); }); });
}
return n3_96229;
}
// function 137697
Value w16353(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_96304 = c.fn->held_()[0]; const Value p_96334 = c.fn->held_()[1]; const Value b_96333 = c.fn->held_()[2]; const Value id_96339 = c.fn->held_()[3]; const Value g_96331 = c.fn->held_()[4];   
return ({ const Value t231018 = K_96304; ({ const Value t231019[] = {get(p_96334, NM(164), SITE(145098)), get(b_96333, NM(114), SITE(145099)), get(b_96333, NM(139), SITE(145100)), ({ Obj* t231020 = object(2); copyInto(t231020, get(p_96334, NM(143), SITE(145101))); t231020->put(NM(145), ({ const Value t231027 = ({ Value t231022; t231022 = ({ const Value t231025 = ({ const Value t231023 = get(self, NM(726), SITE(145102)); ({ const Value t231024[] = {id_96339}; invoke(t231023, NM(197), SITE(145103), t231024, uint32_t(1)); }); }); if (t231025.none()) goto L231021; get(t231025, NM(534), SITE(145104)); }); L231021: t231022; }); truthy(t231027) ? t231027 : Value(({ double t231026 = (less(get(g_96331, NM(131), SITE(145105)), Value(0.0), 1) ? 1.0 : (-1.0)); (t231026 * ((Jmod(num(get(b_96333, NM(382), SITE(145106))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t231020}; })}; invoke(t231018, NM(1087), SITE(145107), t231019, uint32_t(4)); }); });
}
// A_2 137803
Value w16363(const Call& c) { (void)c;     Value K_96401 = c[0]; Value X_96402 = c[1]; 
return ({ const Value t231142 = get(K_96401, NM(150), SITE(145224)); ({ const Value t231143[] = {X_96402}; invoke(t231142, NM(42), SITE(145225), t231143, uint32_t(1)); }); });
}
// wagon 137850
Value w16373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_96463 = c[0]; Value f3_96464 = c[1]; Value r_96465 = c[2]; Value e_96466 = c[3]; Value j_96467 = c[4]; Value m3_96468 = c[5]; 
Value L3_96469 = get(self, NM(192), SITE(145277)); Value d_96470 = listed({Value(({ Value t231218 = element(f3_96464, 0.0); (num(t231218) - num(element(r_96465, 0.0))); })), Value(({ Value t231219 = element(f3_96464, 1.0); (num(t231219) - num(element(r_96465, 1.0))); })), Value(({ Value t231220 = element(f3_96464, 2.0); (num(t231220) - num(element(r_96465, 2.0))); }))}); double len2_96471 = ({ const double t231222 = ({ Value t231221 = element(d_96470, 0.0); Jhypot(num(t231221), num(element(d_96470, 2.0))); }); truthy(t231222) ? t231222 : 1.0; }); Value U2_96472 = ({ const Value t231223 = d_96470; ({ const Value t231224[] = {Value(function(w16374, "", 1, {Value(len2_96471)}, 2))}; invoke(t231223, NM(16), SITE(145278), t231224, uint32_t(1)); }); }); Value V5_96473 = listed({Value((-num(element(U2_96472, 2.0)))), Value(0.0), element(U2_96472, 0.0)}); Value C6_96474 = ({ const Value t231225 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t231226[] = {Value(function(w16375, "", 1, {f3_96464, r_96465}, 2))}; invoke(t231225, NM(16), SITE(145279), t231226, uint32_t(1)); }); }); double h4_96475 = (len2_96471 / 2.0); double near13_96477 = ((({ double t231229 = ({ Value t231227 = element(C6_96474, 0.0); (num(t231227) * num(element(V5_96473, 0.0))); }); (t231229 + ({ Value t231228 = element(C6_96474, 2.0); (num(t231228) * num(element(V5_96473, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_96478 = get(self, NM(2749), SITE(145280)); double back5_96479 = ((({ double t231232 = ({ Value t231230 = element(C6_96474, 0.0); (num(t231230) * num(element(U2_96472, 0.0))); }); (t231232 + ({ Value t231231 = element(C6_96474, 2.0); (num(t231231) * num(element(U2_96472, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W9_96480 = get(S37_96463, NM(4), SITE(145281)); bool tram2_96481 = equal(S37_96463, G.TRAM_4428); Value body3_96482 = (tram2_96481 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band7_96483 = (tram2_96481 ? (truthy(j_96467) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_96484 = add(Value(3.0), m3_96468); bool far7_96485 = (({ Value t231233 = element(C6_96474, 0.0); Jhypot(num(t231233), num(element(C6_96474, 2.0))); }) > 420.0);
double end_96487 = (equal(e_96466, Value(0.0)) ? 1.0 : (equal(e_96466, Value((num(get(S37_96463, NM(146), SITE(145282))) - 1.0))) ? (-1.0) : 0.0)); double y2_96488 = (num(get(S37_96463, NM(258), SITE(145283))) - 0.55);
(void)f16377((-h4_96475), h4_96475, get(S37_96463, NM(257), SITE(145284)), Value(y2_96488), body3_96482, undefined, MISSING, k_96484, L3_96469, near13_96477, W9_96480, C6_96474, U2_96472, V5_96473);
(void)({ const Value t231234 = L3_96469; ({ const Value t231235[] = {f16376((-h4_96475), Value(y2_96488), Value((near13_96477 * num(W9_96480))), C6_96474, U2_96472, V5_96473), f16376(h4_96475, Value(y2_96488), Value((near13_96477 * num(W9_96480))), C6_96474, U2_96472, V5_96473), ({ Value t231236 = get(S37_96463, NM(258), SITE(145285)); f16376(h4_96475, t231236, Value(((near13_96477 * num(W9_96480)) * 0.72)), C6_96474, U2_96472, V5_96473); }), ({ Value t231237 = get(S37_96463, NM(258), SITE(145286)); f16376((-h4_96475), t231237, Value(((near13_96477 * num(W9_96480)) * 0.72)), C6_96474, U2_96472, V5_96473); }), ({ const Value t231238[] = {body3_96482, Value(1.05)}; call(G.sh2_4426, undefined, t231238, uint32_t(2)); }), k_96484}; invoke(t231234, NM(1663), SITE(145287), t231235, uint32_t(6)); }); });
(void)({ const Value t231239 = L3_96469; ({ const Value t231240[] = {({ Value t231241 = get(S37_96463, NM(258), SITE(145288)); f16376((-h4_96475), t231241, Value(((-num(W9_96480)) * 0.72)), C6_96474, U2_96472, V5_96473); }), ({ Value t231242 = get(S37_96463, NM(258), SITE(145289)); f16376(h4_96475, t231242, Value(((-num(W9_96480)) * 0.72)), C6_96474, U2_96472, V5_96473); }), ({ Value t231243 = get(S37_96463, NM(258), SITE(145290)); f16376(h4_96475, t231243, Value((num(W9_96480) * 0.72)), C6_96474, U2_96472, V5_96473); }), ({ Value t231244 = get(S37_96463, NM(258), SITE(145291)); f16376((-h4_96475), t231244, Value((num(W9_96480) * 0.72)), C6_96474, U2_96472, V5_96473); }), ({ const Value t231245[] = {body3_96482, Value(0.92)}; call(G.sh2_4426, undefined, t231245, uint32_t(2)); }), k_96484}; invoke(t231239, NM(1663), SITE(145292), t231240, uint32_t(6)); }); });
(void)({ Value t231246 = add(get(S37_96463, NM(257), SITE(145293)), Value(0.1)); f16377((-h4_96475), h4_96475, t231246, add(get(S37_96463, NM(257), SITE(145294)), Value(0.62)), band7_96483, k_96484, 0.015, k_96484, L3_96469, near13_96477, W9_96480, C6_96474, U2_96472, V5_96473); });
Value y02_96489 = add(get(S37_96463, NM(257), SITE(145295)), Value(1.0)); double y12_96490 = (y2_96488 - 0.08);
if (far7_96485) {
(void)f16377(((-h4_96475) + 0.5), (h4_96475 - 0.5), y02_96489, Value(y12_96490), PANE4_96478, Value(2.0), 0.015, k_96484, L3_96469, near13_96477, W9_96480, C6_96474, U2_96472, V5_96473);
} else {
{ double u_96505 = ((-h4_96475) + 0.5);
for (; ((u_96505 + 1.5) < h4_96475); (void)(u_96505 = (u_96505 + 1.75))) {
(void)({ double t231248 = u_96505; f16377(t231248, Jmin((h4_96475 - 0.4), (u_96505 + 1.55)), y02_96489, Value(y12_96490), PANE4_96478, Value(2.0), 0.015, k_96484, L3_96469, near13_96477, W9_96480, C6_96474, U2_96472, V5_96473); });
} }
}
double g_96491 = (back5_96479 * h4_96475);
(void)({ Value t231250 = get(S37_96463, NM(257), SITE(145296)); f16378(t231250, Value(y2_96488), W9_96480, W9_96480, ({ const Value t231249[] = {body3_96482, Value(0.86)}; call(G.sh2_4426, undefined, t231249, uint32_t(2)); }), k_96484, MISSING, L3_96469, g_96491, back5_96479, C6_96474, U2_96472, V5_96473); });
(void)({ Value t231252 = get(S37_96463, NM(258), SITE(145297)); double t231253 = (num(W9_96480) * 0.72); f16378(Value(y2_96488), t231252, W9_96480, Value(t231253), ({ const Value t231251[] = {body3_96482, Value(0.86)}; call(G.sh2_4426, undefined, t231251, uint32_t(2)); }), k_96484, MISSING, L3_96469, g_96491, back5_96479, C6_96474, U2_96472, V5_96473); });
if ((end_96487 == back5_96479)) {
{
(void)({ Value t231255 = add(get(S37_96463, NM(257), SITE(145298)), Value(0.1)); Value t231256 = add(get(S37_96463, NM(257), SITE(145299)), Value(0.62)); f16378(t231255, t231256, W9_96480, W9_96480, ({ const Value t231254[] = {band7_96483, Value(0.86)}; call(G.sh2_4426, undefined, t231254, uint32_t(2)); }), k_96484, 0.015, L3_96469, g_96491, back5_96479, C6_96474, U2_96472, V5_96473); });
(void)({ Value t231257 = add(y02_96489, Value(0.1)); double t231258 = (num(W9_96480) * 0.82); double t231259 = (num(W9_96480) * 0.82); f16378(t231257, Value(y12_96490), Value(t231258), Value(t231259), listed({Value(70.0), Value(82.0), Value(92.0)}), k_96484, 0.015, L3_96469, g_96491, back5_96479, C6_96474, U2_96472, V5_96473); });
Value lit7_96513 = ((back5_96479 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t231260(listed({Value((-1.0)), Value(1.0)})); t231260.next();) { Value v_96514 = t231260.now();
{
(void)({ const Value t231261 = L3_96469; ({ const Value t231262[] = {({ Value t231263 = add(get(S37_96463, NM(257), SITE(145300)), Value(0.68)); f16376((g_96491 + (back5_96479 * 0.03)), t231263, Value(((num(v_96514) * num(W9_96480)) * 0.5)), C6_96474, U2_96472, V5_96473); }), ({ Value t231264 = add(get(S37_96463, NM(257), SITE(145301)), Value(0.68)); f16376((g_96491 + (back5_96479 * 0.03)), t231264, Value(((num(v_96514) * num(W9_96480)) * 0.82)), C6_96474, U2_96472, V5_96473); }), ({ Value t231265 = add(get(S37_96463, NM(257), SITE(145302)), Value(0.9)); f16376((g_96491 + (back5_96479 * 0.03)), t231265, Value(((num(v_96514) * num(W9_96480)) * 0.82)), C6_96474, U2_96472, V5_96473); }), ({ Value t231266 = add(get(S37_96463, NM(257), SITE(145303)), Value(0.9)); f16376((g_96491 + (back5_96479 * 0.03)), t231266, Value(((num(v_96514) * num(W9_96480)) * 0.5)), C6_96474, U2_96472, V5_96473); }), lit7_96513, Value(2.0)}; invoke(t231261, NM(1663), SITE(145304), t231262, uint32_t(6)); }); });
(void)({ const Value t231267 = get(self, NM(288), SITE(145305)); ({ const Value t231268[] = {listed({({ Value t231269 = add(get(S37_96463, NM(257), SITE(145306)), Value(0.79)); f16376((g_96491 + (back5_96479 * 0.06)), t231269, Value(((num(v_96514) * num(W9_96480)) * 0.66)), C6_96474, U2_96472, V5_96473); }), ({ const Value t231270 = lit7_96513; ({ const Value t231271[] = {Value(function(w16379, "", 1, {}, 2))}; invoke(t231270, NM(16), SITE(145307), t231271, uint32_t(1)); }); }), Value(((back5_96479 > 0.0) ? 0.8 : 0.45))})}; invoke(t231267, NM(2), SITE(145308), t231268, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// before 140134
Value w16522(const Call& c) { (void)c;     Value q2_97505 = c[0]; 
return ({ Obj* t233793 = object(14); copyInto(t233793, q2_97505); t233793->put(NM(465), ({ 0.0; undefined; })); t233793->put(NM(350), Value(14.0)); t233793->put(NM(371), Value(0.0)); t233793->put(NM(207), Value(1.0)); t233793->put(NM(393), Value(0.1)); t233793->put(NM(134), Value(0.0)); t233793->put(NM(520), Value(0.0)); t233793->put(NM(210), Value(0.0)); t233793->put(NM(455), Value(0.0)); t233793->put(NM(351), Value(0.0)); t233793->put(NM(358), Value(0.0)); t233793->put(NM(205), Value(900.0)); t233793->put(NM(280), Value(0.0)); Value{t233793}; });
}
// shine 140258
Value w16551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97570 = c[0]; Value r_97571 = c[1]; Value c2_97572 = c[2]; Value a2_97573 = c[3]; 
Value e_97574 = get(self, NM(954), SITE(147619)); double x_97575 = ({ Value t233986 = element(p_97570, 0.0); (num(t233986) - num(element(e_97574, 0.0))); }); double y_97576 = ({ Value t233987 = element(p_97570, 1.0); (num(t233987) - num(element(e_97574, 1.0))); }); double z_97577 = ({ Value t233988 = element(p_97570, 2.0); (num(t233988) - num(element(e_97574, 2.0))); }); double k_97578 = (1.0 - Jmin(0.12, (0.9 / ({ const double t233989 = Jhypot({x_97575, y_97576, z_97577}); truthy(t233989) ? t233989 : 1.0; }))));
(void)({ const Value t233990 = self; ({ const Value t233991[] = {listed({add(element(e_97574, 0.0), Value((x_97575 * k_97578))), add(element(e_97574, 1.0), Value((y_97576 * k_97578))), add(element(e_97574, 2.0), Value((z_97577 * k_97578)))}), Value((num(r_97571) * k_97578)), c2_97572, a2_97573}; invoke(t233990, NM(975), SITE(147620), t233991, uint32_t(4)); }); });
return undefined;
}
// ground 141328
Value w16668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_98324 = c[0]; Value t236060 = c[1]; if (t236060.undef()) t236060 = Value(1.0); Value a2_98325 = t236060; 
Value e_98326 = Value(array()); Value down5_98327 = ({ const Value t236061[] = {get(self, NM(919), SITE(149349))}; call(G.list3_4567, undefined, t236061, uint32_t(1)); });
{ Value u_98329 = get(self, NM(3483), SITE(149350));
for (; less(u_98329, Value(100.0), 0); (void)(u_98329 = add(u_98329, Value(4.0)))) {
(void)({ const Value t236063 = e_98326; ({ const Value t236064[] = {listed({u_98329, ({ const Value t236065 = self; ({ const Value t236066[] = {u_98329}; invoke(t236065, NM(13), SITE(149351), t236066, uint32_t(1)); }); }), Value(({ Value t236067 = u_98329; equal(t236067, get(self, NM(3483), SITE(149352))); }))})}; invoke(t236063, NM(2), SITE(149353), t236064, uint32_t(1)); }); });
} }
Value d_98328 = ({ const Value t236068[] = {({ const Value t236077 = ({ Arr* t236069 = array(5); spread(t236069, e_98326); t236069->push(listed({Value(100.0), ({ const Value t236070 = self; ({ const Value t236071[] = {Value(100.0)}; invoke(t236070, NM(13), SITE(149354), t236071, uint32_t(1)); }); }), Value(true)})); t236069->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t236069->push(listed({element(({ const Value t236072 = down5_98327; ({ const Value t236073[] = {Value((-1.0))}; invoke(t236072, NM(54), SITE(149355), t236073, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t236069, ({ const Value t236076 = ({ const Value t236074 = down5_98327; ({ const Value t236075[] = {Value(1.0)}; invoke(t236074, NM(232), SITE(149356), t236075, uint32_t(1)); }); }); invoke(t236076, NM(222), SITE(149357), nullptr, uint32_t(0)); })); Value{t236069}; }); ({ const Value t236078[] = {Value(function(w16669, "", 1, {self}, 2))}; invoke(t236077, NM(16), SITE(149358), t236078, uint32_t(1)); }); }), Value(true)}; call(G.curve4_4568, undefined, t236068, uint32_t(2)); });
(void)({ const Value t236079 = d_98328; set(self, NM(1882), t236079, SITE(149359)); t236079; });
(void)({ const Value t236080 = get(self, NM(794), SITE(149360)); ({ const Value t236081[] = {d_98328, col_98324, a2_98325}; invoke(t236080, NM(202), SITE(149361), t236081, uint32_t(3)); }); });
return d_98328;
}
// before 141642
Value w16703(const Call& c) { (void)c;     Value D10_98494 = c[0]; Value P15_98495 = c[1]; Value far7_98496 = c[2]; 
if (truthy(far7_98496)) {
return undefined;
}
for (Walk t236567(listed({Value(8.4), Value((-11.4))})); t236567.next();) { Value v_98497 = t236567.now();
{
(void)({ const Value t236568 = P15_98495; ({ const Value t236569[] = {({ const Value t236570 = D10_98494; ({ const Value t236571[] = {listed({listed({Value(58.0), Value((num(v_98497) - 1.0))}), listed({Value(78.0), v_98497})}), Value(false)}; invoke(t236570, NM(254), SITE(149637), t236571, uint32_t(2)); }); }), Value(1.6), TX(242), Value(0.8)}; invoke(t236568, NM(204), SITE(149638), t236569, uint32_t(4)); }); });
(void)({ const Value t236572 = P15_98495; ({ const Value t236573[] = {({ const Value t236574 = D10_98494; ({ const Value t236575[] = {listed({listed({Value(58.0), Value((num(v_98497) - 1.0))}), listed({Value(78.0), v_98497})}), Value(false)}; invoke(t236574, NM(254), SITE(149639), t236575, uint32_t(2)); }); }), Value(1.0), TX(363), Value(1.0)}; invoke(t236572, NM(204), SITE(149640), t236573, uint32_t(4)); }); });
}
}
return undefined;
}
// pickup 144168
Value w16903(const Call& c) { Globals& G = *now_; (void)c;     Value o_99275 = c[0]; Value u_99276 = c[1]; Value d_99277 = c[2]; 
double s2_99278 = std::sin((num(({ const Value t239373[] = {Value((num(u_99276) / num(d_99277)))}; call(G.clamp19_4647, undefined, t239373, uint32_t(1)); })) * M_PI));
(void)({ const Value t239374[] = {o_99275, Value((G.STAND2_4666 - (0.36 * s2_99278))), Value((52.0 * s2_99278)), Value((20.0 * s2_99278)), TX(2186), TX(2186)}; call(G.pose2_4682, undefined, t239374, uint32_t(6)); });
(void)({ const Value t239376 = ({ const Value t239375[] = {Value(0.05), Value(0.3), Value(s2_99278)}; call(G.mix13_4648, undefined, t239375, uint32_t(3)); }); put(o_99275, Value(9.0), t239376); t239376; });
(void)({ const Value t239378 = ({ const Value t239377[] = {Value(0.03), Value(0.36), Value(s2_99278)}; call(G.mix13_4648, undefined, t239377, uint32_t(3)); }); put(o_99275, Value(11.0), t239378); t239378; });
return undefined;
}
// sit 144212
Value w16909(const Call& c) { Globals& G = *now_; (void)c;     Value o_99295 = c[0]; Value u_99296 = c[1]; 
(void)({ const Value t239436[] = {o_99295, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t239437 = (9.0 * std::sin((num(u_99296) * 3.4))); (t239437 * ((less(u_99296, Value(0.5), 1) && less(u_99296, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(13850), TX(13850)}; call(G.pose2_4682, undefined, t239436, uint32_t(6)); });
(void)({ const double t239438 = 0.62; put(o_99295, Value(3.0), Value(t239438)); t239438; });
(void)({ const double t239439 = G.AN_4662; put(o_99295, Value(4.0), Value(t239439)); t239439; });
(void)({ const double t239440 = (34.0 * G.D6_4643); put(o_99295, Value(5.0), Value(t239440)); t239440; });
(void)({ const double t239441 = 0.44; put(o_99295, Value(6.0), Value(t239441)); t239441; });
(void)({ const double t239442 = G.AN_4662; put(o_99295, Value(7.0), Value(t239442)); t239442; });
(void)({ const double t239443 = (6.0 * G.D6_4643); put(o_99295, Value(8.0), Value(t239443)); t239443; });
return undefined;
}
// behind 145604
Value w16994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99809 = c[0]; Value v_99810 = c[1]; 
if ((!truthy(get(self, NM(449), SITE(152984))) || !truthy(get(self, NM(3236), SITE(152985))))) {
return undefined;
}
Value y_99811 = get(v_99810, NM(8), SITE(152986)); Value X_99812 = get(v_99810, NM(114), SITE(152987)); Value M7_99813 = get(self, NM(1338), SITE(152988));
(void)({ const Value t241363 = x_99809; invoke(t241363, NM(35), SITE(152989), nullptr, uint32_t(0)); });
(void)({ const Value t241364 = TX(320); set(x_99809, NM(178), t241364, SITE(152990)); t241364; });
(void)({ const Value t241365 = TX(91); set(x_99809, NM(177), t241365, SITE(152991)); t241365; });
if (!truthy(get(self, NM(3584), SITE(152992)))) {
{
{ double i_99814 = 0.0;
for (; ({ double t241367 = i_99814; (t241367 < (G.NM3_3861 * 4.0)); }); (void)(i_99814 = (i_99814 + 4.0))) {
if (truthy(element(M7_99813, (i_99814 + 3.0)))) {
{
Value a2_99815 = ({ const Value t241368[] = {element(M7_99813, i_99814)}; call(X_99812, undefined, t241368, uint32_t(1)); }); Value b_99816 = ({ const Value t241369[] = {element(M7_99813, (i_99814 + 1.0))}; call(X_99812, undefined, t241369, uint32_t(1)); });
if ((less(b_99816, Value(0.0), 0) || less(a2_99815, get(v_99810, NM(4), SITE(152993)), 1))) {
continue;
}
bool oil3_99817 = equal(element(M7_99813, (i_99814 + 3.0)), Value(2.0));
(void)({ const Value t241370 = element(M7_99813, (i_99814 + 2.0)); set(x_99809, NM(30), t241370, SITE(152994)); t241370; });
(void)({ const Value t241375 = (truthy(get(self, NM(313), SITE(152996))) ? ({ const Value t241371 = self; ({ const Value t241372[] = {({ Value t241373 = G.MARKR_4718; element(t241373, (num(element(M7_99813, (i_99814 + 3.0))) - 1.0)); })}; invoke(t241371, NM(313), SITE(152995), t241372, uint32_t(1)); }); }) : ({ Value t241374 = G.MARK_4717; element(t241374, (num(element(M7_99813, (i_99814 + 3.0))) - 1.0)); })); set(x_99809, NM(27), t241375, SITE(152997)); t241375; });
(void)({ const Value t241376 = x_99809; ({ const Value t241377[] = {a2_99815, add(y_99811, Value((oil3_99817 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_99816) - num(a2_99815)))), Value((oil3_99817 ? 1.5 : 2.0))}; invoke(t241376, NM(46), SITE(152998), t241377, uint32_t(4)); }); });
}
}
} }
}
}
(void)({ const double t241378 = 1.0; set(x_99809, NM(30), Value(t241378), SITE(152999)); t241378; });
if (truthy(get(self, NM(76), SITE(153000)))) {
{
Value p_99818 = ({ const Value t241379[] = {get(self, NM(76), SITE(153001))}; call(X_99812, undefined, t241379, uint32_t(1)); });
if ((less(p_99818, add(get(v_99810, NM(4), SITE(153002)), Value(20.0)), 0) && less(p_99818, Value((-400.0)), 1))) {
(void)({ const Value t241380 = self; ({ const Value t241381[] = {x_99809, v_99810, p_99818}; invoke(t241380, NM(367), SITE(153003), t241381, uint32_t(3)); }); });
}
if ((less(get(self, NM(716), SITE(153004)), Value(25.0), 0) && less(get(get(self, NM(577), SITE(153005)), NM(1820), SITE(153006)), Value(3.0), 0))) {
(void)({ const Value t241382 = self; ({ const Value t241383[] = {x_99809, v_99810}; invoke(t241382, NM(277), SITE(153007), t241383, uint32_t(2)); }); });
}
}
}
(void)({ const Value t241384 = self; ({ const Value t241385[] = {x_99809, v_99810}; invoke(t241384, NM(3488), SITE(153008), t241385, uint32_t(2)); }); });
(void)({ const Value t241386 = self; ({ const Value t241387[] = {x_99809, v_99810}; invoke(t241386, NM(1749), SITE(153009), t241387, uint32_t(2)); }); });
(void)({ const Value t241388 = self; ({ const Value t241389[] = {x_99809, v_99810, Value(0.0)}; invoke(t241388, NM(3031), SITE(153010), t241389, uint32_t(3)); }); });
{ double i_99819 = 0.0;
for (; ({ double t241391 = i_99819; less(Value(t241391), lengthOf(get(self, NM(161), SITE(153011)), SITE(153012)), 0); }); (i_99819 = (i_99819 + 1.0))) {
if (!truthy(get(({ Value t241392 = get(self, NM(161), SITE(153013)); element(t241392, i_99819); }), NM(2538), SITE(153014)))) {
(void)({ const Value t241393 = self; ({ const Value t241394[] = {x_99809, v_99810, ({ Value t241395 = get(self, NM(161), SITE(153015)); element(t241395, i_99819); })}; invoke(t241393, NM(764), SITE(153016), t241394, uint32_t(3)); }); });
}
} }
(void)({ const Value t241396 = x_99809; invoke(t241396, NM(40), SITE(153017), nullptr, uint32_t(0)); });
return undefined;
}
// hand7 146229
Value f17032(double more8_100169, Value col_100170, Value k_100140, Value x_100137, Value at15_100162, Value f3_100141) { 
Value pen7_100171 = Value(function(w17033, "pen7", 1, {k_100140, Value(more8_100169), x_100137, col_100170, at15_100162}, 2));
if (equal(get(f3_100141, NM(57), SITE(153802)), TX(13853))) {
{
(void)({ const Value t242215[] = {Value(0.092), listed({Value(0.055), Value((-0.012))}), listed({Value(0.055), Value(0.012)})}; call(pen7_100171, undefined, t242215, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t242216[] = {Value(0.066), listed({Value(0.03), Value(0.0)}), listed({Value(0.075), Value(0.0)})}; call(pen7_100171, undefined, t242216, uint32_t(3)); });
if (less(k_100140, Value(20.0), 1)) {
{
for (Walk t242217(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t242217.next();) { Value n3_100176 = t242217.now();
(void)({ const Value t242218[] = {Value(0.024), listed({Value(0.09), Value((num(n3_100176) * 0.022))}), listed({Value((0.155 - (std::fabs(num(n3_100176)) * 0.012))), Value((num(n3_100176) * 0.036))})}; call(pen7_100171, undefined, t242218, uint32_t(3)); });
}
(void)({ const Value t242219[] = {Value(0.024), listed({Value(0.045), Value(0.03)}), listed({Value(0.085), Value(0.068)})}; call(pen7_100171, undefined, t242219, uint32_t(3)); });
}
} else {
(void)({ const Value t242220[] = {Value(0.05), listed({Value(0.09), Value(0.0)}), listed({Value(0.13), Value(0.0)})}; call(pen7_100171, undefined, t242220, uint32_t(3)); });
}
return undefined;
}
// rest 147320
Value w17104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100760 = c[0]; 
(void)({ const Value t243717 = self; invoke(t243717, NM(919), SITE(155099), nullptr, uint32_t(0)); });
(void)({ const double t243718 = 0.0; set(self, NM(164), Value(t243718), SITE(155100)); t243718; });
(void)({ const bool t243719 = false; set(self, NM(2094), Value(t243719), SITE(155101)); t243719; });
(void)({ const Value t243721 = add(({ const Value t243720 = get(self, NM(1941), SITE(155102)); truthy(t243720) ? t243720 : Value(0.0); }), dt_100760); set(self, NM(1941), t243721, SITE(155103)); t243721; });
return Value((({ Value t243722 = get(self, NM(1941), SITE(155104)); less(t243722, Value(G.KEEP5_4734), 0); }) && !truthy(get(self, NM(2210), SITE(155105)))));
}
// under 147438
Value w17121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_100809 = c[0]; Value t_100810 = c[1]; Value r_100811 = c[2]; Value b_100812 = c[3]; 
return ({ const Value t243854 = get(self, NM(2472), SITE(155253)); !truthy(t243854) ? t243854 : ({ const Value t243852 = ({ Arr* t243849 = array(2); spread(t243849, ({ const Value t243850 = get(get(self, NM(1489), SITE(155254)), NM(951), SITE(155255)); truthy(t243850) ? t243850 : Value(array()); })); spread(t243849, ({ const Value t243851 = get(get(self, NM(1489), SITE(155256)), NM(3508), SITE(155257)); truthy(t243851) ? t243851 : Value(array()); })); Value{t243849}; }); ({ const Value t243853[] = {Value(function(w17122, "", 1, {l_100809, r_100811, t_100810, b_100812}, 2))}; invoke(t243852, NM(56), SITE(155258), t243853, uint32_t(1)); }); }); });
}
// event 147601
Value w17144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_100908 = c[0]; Value a2_100909 = c[1]; Value b_100910 = c[2]; 
(void)({ const Value t244170 = get(self, NM(2067), SITE(155611)); ({ const Value t244171[] = {e_100908, a2_100909, b_100910}; invoke(t244170, NM(2113), SITE(155612), t244171, uint32_t(3)); }); });
(void)({ const Value t244172 = get(self, NM(1376), SITE(155613)); ({ const Value t244173[] = {e_100908, a2_100909, b_100910}; invoke(t244172, NM(2113), SITE(155614), t244173, uint32_t(3)); }); });
return undefined;
}
// crashed 149517
Value w17330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_101532 = c[0]; 
Value p_101533 = get(self, NM(2831), SITE(157952)); Value n3_101534 = get(self, NM(577), SITE(157953));
if (truthy(get(n3_101534, NM(1002), SITE(157954)))) {
return undefined;
}
(void)({ const Value t246523 = get(self, NM(153), SITE(157955)); set(n3_101534, NM(1002), t246523, SITE(157956)); t246523; });
(void)({ const double t246524 = 0.0; set(self, NM(3693), Value(t246524), SITE(157957)); t246524; });
(void)({ const double t246525 = 0.0; set(p_101533, NM(1587), Value(t246525), SITE(157958)); t246525; });
(void)({ const bool t246526 = true; set(n3_101534, NM(3720), Value(t246526), SITE(157959)); t246526; });
if (less(kmh_101532, Value(22.0), 0)) {
{
(void)({ const Value t246527 = self; ({ const Value t246528[] = {Value(2.0), Value(0.3)}; invoke(t246527, NM(2181), SITE(157960), t246528, uint32_t(2)); }); });
(void)({ const Value t246529 = self; ({ const Value t246530[] = {Value(2.0), listed({TX(14113), TX(14117)}), made(SHAPE(2340), {Value(0.4), Value(true)})}; invoke(t246529, NM(2841), SITE(157961), t246530, uint32_t(3)); }); });
(void)({ const Value t246531 = self; ({ const Value t246532[] = {Value(0.8), Value(2.0), TX(1056), made(SHAPE(2344), {Value(0.4), Value(1.8)})}; invoke(t246531, NM(3706), SITE(157962), t246532, uint32_t(4)); }); });
(void)({ const Value t246533 = self; ({ const Value t246534[] = {Value(0.2)}; invoke(t246533, NM(3451), SITE(157963), t246534, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t246535 = p_101533; const Value t246537 = get(t246535, NM(3696), SITE(157964)); const double t246538 = (num(t246537) + 1.0); set(t246535, NM(3696), Value(t246538), SITE(157965)); t246538; });
(void)({ const Value t246539 = self; ({ const Value t246540[] = {Value(3.0), Value(0.12)}; invoke(t246539, NM(2181), SITE(157966), t246540, uint32_t(2)); }); });
for (Walk t246541(({ const Value t246542 = get(self, NM(1102), SITE(157967)); truthy(t246542) ? t246542 : Value(array()); })); t246541.next();) { Value v_101535 = t246541.now();
if (({ Value t246543 = get(v_101535, NM(534), SITE(157968)); less(t246543, add(get(self, NM(153), SITE(157969)), Value(0.15)), 1); })) {
(void)({ const Value t246544 = self; ({ const Value t246545[] = {v_101535, Value(0.12)}; invoke(t246544, NM(1057), SITE(157970), t246545, uint32_t(2)); }); });
}
}
(void)({ const double t246546 = 0.0; set(get(self, NM(487), SITE(157971)), NM(3724), Value(t246546), SITE(157972)); t246546; });
(void)({ const Value t246547 = self; ({ const Value t246548[] = {Value(3.0), listed({TX(1318), TX(1318), TX(14113)}), made(SHAPE(2346), {Value(1.0), Value((less(kmh_101532, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t246547, NM(2841), SITE(157973), t246548, uint32_t(3)); }); });
if (less(get(self, NM(3688), SITE(157974)), Value(0.2), 1)) {
{
(void)({ const Value t246549 = self; ({ const Value t246550[] = {Value(3.0), TX(14120), made(SHAPE(2347), {add(Value(1.3), ({ const Value t246551 = self; invoke(t246551, NM(1305), SITE(157975), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t246549, NM(1037), SITE(157976), t246550, uint32_t(3)); }); });
(void)({ const Value t246552 = self; ({ const Value t246553[] = {Value(0.8), Value(3.0), TX(14122), made(SHAPE(2341), {Value((4.2 + (2.0 * num(({ const Value t246554 = self; invoke(t246554, NM(1305), SITE(157977), nullptr, uint32_t(0)); })))))})}; invoke(t246552, NM(3706), SITE(157978), t246553, uint32_t(4)); }); });
}
}
(void)({ const double t246555 = 1.0; set(self, NM(2216), Value(t246555), SITE(157979)); t246555; });
(void)({ const bool t246556 = true; set(n3_101534, NM(1095), Value(t246556), SITE(157980)); t246556; });
(void)({ const double t246557 = 0.0; set(self, NM(3694), Value(t246557), SITE(157981)); t246557; });
(void)({ const double t246559 = (13.0 + (5.0 * num(({ const Value t246558 = self; invoke(t246558, NM(1305), SITE(157982), nullptr, uint32_t(0)); })))); set(self, NM(1482), Value(t246559), SITE(157983)); t246559; });
(void)({ const double t246560 = 0.0; set(self, NM(3692), Value(t246560), SITE(157984)); t246560; });
return undefined;
}
// react 149728
Value w17345(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_101591 = c[0]; Value g_101592 = c[1]; Value o_101593 = c[2]; 
if (((less(get(self, NM(3688), SITE(158265)), Value(0.15), 0) && less(pri_101591, Value(3.0), 0)) && ({ Value t246848 = ({ const Value t246847 = self; invoke(t246847, NM(1305), SITE(158266), nullptr, uint32_t(0)); }); less(t246848, Value((num(get(self, NM(3688), SITE(158267))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t246849 = self; ({ const Value t246850[] = {pri_101591, g_101592, o_101593}; invoke(t246849, NM(1037), SITE(158268), t246850, uint32_t(3)); }); });
}
// often 149774
Value w17351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101621 = c[0]; 
(void)({ const Value t246958 = ({ const Value t246956 = get(self, NM(3691), SITE(158332)); ({ const Value t246957[] = {Value(function(w17352, "", 1, {self}, 2))}; invoke(t246956, NM(53), SITE(158333), t246957, uint32_t(1)); }); }); set(self, NM(3691), t246958, SITE(158334)); t246958; });
return ({ const Value t246964 = ({ const Value t246959 = G.FEW3_4817; ({ const Value t246960[] = {Value(function(w17353, "", 1, {self}, 2))}; invoke(t246959, NM(56), SITE(158335), t246960, uint32_t(1)); }); }); truthy(t246964) ? t246964 : Value((({ Value t246963 = get(self, NM(153), SITE(158336)); (num(t246963) - num(({ const Value t246962 = ({ Value t246961 = get(self, NM(2117), SITE(158337)); element(t246961, get(c2_101621, NM(1108), SITE(158338))); }); !t246962.none() ? t246962 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 149807
Value w17365(const Call& c) { (void)c;   const Value many4_101658 = c.fn->held_()[0];  Value v2_101666 = c[0]; 
return Value(equal(get(v2_101666, NM(229), SITE(158529)), many4_101658));
}
// function 150166
Value w17417(const Call& c) { (void)c;     Value e_101815 = c[0]; 
return Value(({ double t247651 = (({ double t247650 = ({ Value t247647 = ({ const Value t247643 = e_101815; ({ const Value t247644[] = {TX(1934), TX(1882), TX(14139), TX(61)}; invoke(t247643, NM(54), SITE(159033), t247644, uint32_t(4)); }); }); (num(t247647) * num(({ const Value t247645 = e_101815; ({ const Value t247646[] = {Value((-3.0)), Value(3.0)}; invoke(t247645, NM(405), SITE(159034), t247646, uint32_t(2)); }); }))); }); (t247650 * num(({ const Value t247648 = e_101815; ({ const Value t247649[] = {Value(94.0), Value(202.0)}; invoke(t247648, NM(422), SITE(159035), t247649, uint32_t(2)); }); }))); }) * 0.8); (t247651 * double(less(get(e_101815, NM(203), SITE(159036)), Value(1500.0), 0))); }));
}
// function 150198
Value w17448(const Call& c) { (void)c;     Value e_101846 = c[0]; 
return Value((({ double t247922 = ({ Value t247919 = ({ const Value t247915 = e_101846; ({ const Value t247916[] = {TX(14145), TX(222)}; invoke(t247915, NM(54), SITE(159168), t247916, uint32_t(2)); }); }); (num(t247919) * num(({ Value t247918 = get(e_101846, NM(3773), SITE(159169)); add(t247918, Value(({ double t247917 = (0.5 * num(get(e_101846, NM(293), SITE(159170)))); (t247917 * num(get(e_101846, NM(3775), SITE(159171)))); }))); }))); }); (t247922 * num(({ const Value t247920 = e_101846; ({ const Value t247921[] = {Value(60.0), Value(205.0)}; invoke(t247920, NM(422), SITE(159172), t247921, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150218
Value w17466(const Call& c) { Globals& G = *now_; (void)c;     Value e_101864 = c[0]; 
return Value(({ double t248061 = ({ double t248060 = ({ double t248057 = ({ Value t248055 = ({ const Value t248052 = e_101864; ({ const Value t248053[] = {TX(61), TX(2122)}; invoke(t248052, NM(54), SITE(159238), t248053, uint32_t(2)); }); }); (num(t248055) * (truthy(({ const Value t248054[] = {e_101864, TX(2130), TX(63), TX(14153)}; call(G.at13_4830, undefined, t248054, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t248057 * num(({ Value t248056 = get(e_101864, NM(352), SITE(159239)); add(t248056, Value((0.5 * num(get(e_101864, NM(3774), SITE(159240)))))); }))); }); (t248060 * num(({ const Value t248058 = e_101864; ({ const Value t248059[] = {Value(60.0), Value(270.0)}; invoke(t248058, NM(422), SITE(159241), t248059, uint32_t(2)); }); }))); }); (t248061 * (truthy(get(e_101864, NM(1365), SITE(159242))) ? 1.5 : 0.5)); }));
}
// function 150244
Value w17491(const Call& c) { Globals& G = *now_; (void)c;     Value e_101889 = c[0]; 
return Value((({ Value t248215 = ({ Value t248212 = ({ const Value t248210[] = {e_101889, TX(207), TX(61), TX(6556), TX(14160), TX(14161)}; call(G.at13_4830, undefined, t248210, uint32_t(6)); }); add(t248212, Value((0.4 * num(({ const Value t248211[] = {e_101889, TX(14158), TX(6632)}; call(G.at13_4830, undefined, t248211, uint32_t(3)); }))))); }); (num(t248215) * num(({ const Value t248213 = e_101889; ({ const Value t248214[] = {Value((-1.0)), Value(4.0)}; invoke(t248213, NM(405), SITE(159310), t248214, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150262
Value w17507(const Call& c) { (void)c;     Value e_101905 = c[0]; 
return Value((({ Value t248307 = ({ const Value t248303 = e_101905; ({ const Value t248304[] = {TX(3405), TX(8377), TX(214)}; invoke(t248303, NM(54), SITE(159358), t248304, uint32_t(3)); }); }); (num(t248307) * num(({ const Value t248305 = e_101905; ({ const Value t248306[] = {Value((-3.0)), Value(2.0)}; invoke(t248305, NM(405), SITE(159359), t248306, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150281
Value w17525(const Call& c) { Globals& G = *now_; (void)c;     Value e_101923 = c[0]; 
return Value(({ double t248425 = ({ double t248423 = ({ Value t248420 = ({ const Value t248417 = e_101923; ({ const Value t248418[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t248417, NM(422), SITE(159414), t248418, uint32_t(3)); }); }); (num(t248420) * num(({ Value t248419 = get(e_101923, NM(352), SITE(159415)); add(t248419, Value((0.5 * num(get(e_101923, NM(3774), SITE(159416)))))); }))); }); (t248423 * num(({ const Value t248421 = e_101923; ({ const Value t248422[] = {TX(3405), TX(233), TX(214)}; invoke(t248421, NM(54), SITE(159417), t248422, uint32_t(3)); }); }))); }); (t248425 * num(({ const Value t248424[] = {get(e_101923, NM(135), SITE(159418)), Value(11.0), Value(16.0)}; call(G.up3_4828, undefined, t248424, uint32_t(3)); }))); }));
}
// function 150353
Value w17591(const Call& c) { Globals& G = *now_; (void)c;     Value e_101989 = c[0]; 
return Value(({ double t248925 = ({ Value t248924 = ({ const Value t248921[] = {e_101989}; call(G.wet4_4838, undefined, t248921, uint32_t(1)); }); (num(t248924) * num(({ const Value t248922 = e_101989; ({ const Value t248923[] = {TX(1934), TX(8377), TX(2122), TX(1882), TX(14151), TX(14139)}; invoke(t248922, NM(54), SITE(159641), t248923, uint32_t(6)); }); }))); }); (t248925 * double(less(get(e_101989, NM(135), SITE(159642)), Value(1.0), 1))); }));
}
// function 150387
Value w17617(const Call& c) { Globals& G = *now_; (void)c;     Value e_102018 = c[0]; 
return Value(({ Value t249049 = get(e_102018, NM(995), SITE(159702)); (num(t249049) * num(({ const Value t249047 = ({ const Value t249046[] = {Value(8.6), Value(16.4)}; call(G.run6_4847, undefined, t249046, uint32_t(2)); }); ({ const Value t249048[] = {e_102018}; call(t249047, undefined, t249048, uint32_t(1)); }); }))); }));
}
// function 150403
Value w17630(const Call& c) { Globals& G = *now_; (void)c;     Value e_102031 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t249056[] = {e_102031}; call(G.warm15_4845, undefined, t249056, uint32_t(1)); })))));
}
// function 150459
Value w17640(const Call& c) { (void)c;     Value e_102046 = c[0]; 
return Value(({ double t249114 = ({ Value t249111 = ({ const Value t249105 = e_102046; ({ const Value t249106[] = {TX(1934), TX(1882), TX(61), TX(14139)}; invoke(t249105, NM(54), SITE(159719), t249106, uint32_t(4)); }); }); (num(t249111) * ({ double t249110 = ({ double t249108 = ({ double t249107 = (num(get(e_102046, NM(3774), SITE(159720))) * 2.6); (t249107 + (num(get(e_102046, NM(3773), SITE(159721))) * 2.2)); }); (t249108 + (0.25 * num(get(e_102046, NM(293), SITE(159722))))); }); (t249110 + ({ double t249109 = (truthy(get(e_102046, NM(1365), SITE(159723))) ? 0.9 : 0.0); (t249109 * num(get(e_102046, NM(293), SITE(159724)))); })); })); }); (t249114 * num(({ const Value t249112 = e_102046; ({ const Value t249113[] = {Value(60.0), Value(200.0)}; invoke(t249112, NM(422), SITE(159725), t249113, uint32_t(2)); }); }))); }));
}
// function 150583
Value w17761(const Call& c) { Globals& G = *now_; (void)c;     Value e_102167 = c[0]; 
return Value(({ double t249978 = ({ double t249975 = ({ Value t249973 = ({ const Value t249970 = e_102167; ({ const Value t249971[] = {Value(140.0), Value(300.0)}; invoke(t249970, NM(422), SITE(160192), t249971, uint32_t(2)); }); }); (num(t249973) * num(({ Value t249972 = get(e_102167, NM(352), SITE(160193)); add(t249972, Value((0.7 * num(get(e_102167, NM(3774), SITE(160194)))))); }))); }); (t249975 * num(({ const Value t249974[] = {get(e_102167, NM(135), SITE(160195)), Value(12.0), Value(18.0)}; call(G.up4_4850, undefined, t249974, uint32_t(3)); }))); }); (t249978 * num(({ const Value t249976 = e_102167; ({ const Value t249977[] = {TX(14145), TX(61), TX(222), TX(1912)}; invoke(t249976, NM(54), SITE(160196), t249977, uint32_t(4)); }); }))); }));
}
// trains 151183
Value w17856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102484 = c[0]; 
Value time_102485 = get(o_102484, NM(154), SITE(161309));
if ((looseEqual(time_102485, null) || !truthy(get(self, NM(484), SITE(161310))))) {
return undefined;
}
Value e_102486 = get(self, NM(247), SITE(161311)); Value now4_102487 = construct(global(NM(483), SITE(161312)), nullptr, uint32_t(0));
for (Walk t251224(get(self, NM(484), SITE(161313))); t251224.next();) { Value i_102488 = t251224.now();
{
if (truthy(({ const bool t251226 = equal(get(i_102488, NM(116), SITE(161314)), TX(14223)); !t251226 ? Value(t251226) : get(({ const Value t251225[] = {i_102488, time_102485}; call(G.gateAt_402, undefined, t251225, uint32_t(2)); }), NM(132), SITE(161315)); }))) {
{
Value id2_102501 = add(TX(1866), Value(double(i32(num(get(i_102488, NM(78), SITE(161316)))) | i32(0.0))));
(void)({ const Value t251229 = ({ const Value t251227 = now4_102487; ({ const Value t251228[] = {add(id2_102501, TX(14125))}; invoke(t251227, NM(241), SITE(161317), t251228, uint32_t(1)); }); }); ({ const Value t251230[] = {id2_102501}; invoke(t251229, NM(241), SITE(161318), t251230, uint32_t(1)); }); });
(void)({ const Value t251233 = ({ const Value t251231[] = {({ const Value t251232 = get(self, NM(3777), SITE(161319)); invoke(t251232, NM(469), SITE(161320), nullptr, uint32_t(0)); })}; construct(global(NM(483), SITE(161321)), t251231, uint32_t(1)); }); set(self, NM(709), t251233, SITE(161322)); t251233; });
(void)({ const Value t251234 = self; ({ const Value t251235[] = {add(id2_102501, TX(14125)), TX(14224), get(i_102488, NM(78), SITE(161323)), Value((num(get(i_102488, NM(139), SITE(161324))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(262), {Value(3.0)})}; invoke(t251234, NM(3809), SITE(161325), t251235, uint32_t(7)); }); });
(void)({ const Value t251236 = self; ({ const Value t251237[] = {id2_102501, TX(14225), get(i_102488, NM(78), SITE(161326)), add(get(i_102488, NM(139), SITE(161327)), Value(7.0)), Value(100.0), ({ const Value t251238[] = {get(({ const Value t251239[] = {i_102488, time_102485}; call(G.gateAt_402, undefined, t251239, uint32_t(2)); }), NM(153), SITE(161328)), Value(13.0), Value(18.0)}; call(G.up4_4850, undefined, t251238, uint32_t(3)); }), made(SHAPE(2384), {Value(3.0), Value(70.0)})}; invoke(t251236, NM(3809), SITE(161329), t251237, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t251240 = listed({TX(1866), TX(7670), TX(7448), TX(8898), TX(8897), TX(2276)}); ({ const Value t251241[] = {get(i_102488, NM(116), SITE(161330))}; invoke(t251240, NM(306), SITE(161331), t251241, uint32_t(1)); }); }))) {
continue;
}
Value T5_102489 = f66(i_102488, time_102485);
if (!truthy(T5_102489)) {
continue;
}
Value way3_102490 = get(T5_102489, NM(145), SITE(161332)); double tail3_102491 = ({ Value t251242 = get(T5_102489, NM(7), SITE(161333)); (num(t251242) - (num(way3_102490) * num(get(T5_102489, NM(59), SITE(161334))))); }); double a2_102492 = Jmin(num(get(T5_102489, NM(7), SITE(161335))), tail3_102491); double b_102493 = Jmax(num(get(T5_102489, NM(7), SITE(161336))), tail3_102491); Value near13_102494 = ({ const Value t251243[] = {get(self, NM(1819), SITE(161337)), Value(a2_102492), Value(b_102493)}; call(G.lim4_4849, undefined, t251243, uint32_t(3)); }); double out10_102495 = (1.0 - num(({ const Value t251244[] = {Value(std::fabs((num(near13_102494) - num(get(i_102488, NM(78), SITE(161338)))))), Value(((num(get(T5_102489, NM(189), SITE(161339))) / 2.0) - 460.0)), Value(((num(get(T5_102489, NM(189), SITE(161340))) / 2.0) - 60.0))}; call(G.up4_4850, undefined, t251244, uint32_t(3)); })));
if ((out10_102495 <= 0.0)) {
continue;
}
Value id_102496 = ({ Value t251245 = get(i_102488, NM(116), SITE(161341)); add(t251245, Value(double(i32(num(get(i_102488, NM(78), SITE(161342)))) | i32(0.0)))); }); Value L3_102497 = ({ Value t251246 = made(SHAPE(2385), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t251246, get(i_102488, NM(116), SITE(161343))); });
(void)({ const Value t251247 = now4_102487; ({ const Value t251248[] = {id_102496}; invoke(t251247, NM(241), SITE(161344), t251248, uint32_t(1)); }); });
(void)({ const Value t251251 = ({ const Value t251249[] = {({ const Value t251250 = get(self, NM(3777), SITE(161345)); invoke(t251250, NM(469), SITE(161346), nullptr, uint32_t(0)); })}; construct(global(NM(483), SITE(161347)), t251249, uint32_t(1)); }); set(self, NM(709), t251251, SITE(161348)); t251251; });
(void)({ const Value t251252 = self; ({ const Value t251253[] = {id_102496, ((equal(get(i_102488, NM(116), SITE(161349)), TX(7670)) || equal(get(i_102488, NM(116), SITE(161350)), TX(8898))) ? TX(7670) : TX(14225)), near13_102494, get(i_102488, NM(139), SITE(161351)), L3_102497, Value(out10_102495), made(SHAPE(2386), {(equal(near13_102494, get(T5_102489, NM(7), SITE(161353))) ? get(T5_102489, NM(188), SITE(161352)) : Value(0.0)), Value(Jmin(num(get(T5_102489, NM(59), SITE(161354))), 300.0)), Value(3.0)})}; invoke(t251252, NM(3809), SITE(161355), t251253, uint32_t(7)); }); });
if (equal(get(i_102488, NM(116), SITE(161356)), TX(7670))) {
(void)({ const Value t251254 = self; ({ const Value t251255[] = {add(id_102496, TX(14226)), TX(14226), Value(({ Value t251256 = get(T5_102489, NM(7), SITE(161357)); (num(t251256) - (num(way3_102490) * 25.0)); })), get(i_102488, NM(139), SITE(161358)), Value(107.0), Value(out10_102495), made(SHAPE(2386), {get(T5_102489, NM(188), SITE(161359)), Value(60.0), Value(4.0)})}; invoke(t251254, NM(3809), SITE(161360), t251255, uint32_t(7)); }); });
(void)({ const Value t251257 = now4_102487; ({ const Value t251258[] = {add(id_102496, TX(14226))}; invoke(t251257, NM(241), SITE(161361), t251258, uint32_t(1)); }); });
}
if (equal(get(i_102488, NM(116), SITE(161362)), TX(2276))) {
{
Value X_102502 = ({ const Value t251262 = ({ const Value t251259 = get(self, NM(484), SITE(161363)); ({ const Value t251260[] = {Value(function(w17857, "", 1, {i_102488, T5_102489}, 2))}; invoke(t251259, NM(381), SITE(161364), t251260, uint32_t(1)); }); }); truthy(t251262) ? t251262 : (less(({ const Value t251261[] = {get(i_102488, NM(137), SITE(161367)), Value(62.0)}; call(G.hash_260, undefined, t251261, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1716), {add(get(i_102488, NM(78), SITE(161365)), Value(60.0)), get(i_102488, NM(139), SITE(161366))}) : null); });
if (truthy(({ const Value t251264 = X_102502; !truthy(t251264) ? t251264 : Value((std::fabs(({ Value t251263 = get(T5_102489, NM(7), SITE(161368)); (num(t251263) - num(get(X_102502, NM(78), SITE(161369)))); })) < 420.0)); }))) {
(void)({ const Value t251265 = self; ({ const Value t251266[] = {add(id_102496, TX(14125)), TX(14224), get(X_102502, NM(78), SITE(161370)), get(X_102502, NM(139), SITE(161371)), Value(96.0), Value(out10_102495), made(SHAPE(262), {Value(3.0)})}; invoke(t251265, NM(3809), SITE(161372), t251266, uint32_t(7)); }); });
(void)({ const Value t251267 = now4_102487; ({ const Value t251268[] = {add(id_102496, TX(14125))}; invoke(t251267, NM(241), SITE(161373), t251268, uint32_t(1)); }); });
}
}
}
double gap3_102498 = (equal(get(i_102488, NM(116), SITE(161374)), TX(7670)) ? 1900.0 : 2900.0); double q2_102499 = std::floor((((num(get(T5_102489, NM(7), SITE(161375))) * num(way3_102490)) + 300.0) / gap3_102498)); Value key7_102500 = add(id_102496, TX(850));
if (({ Value t251269 = element(get(self, NM(2055), SITE(161376)), key7_102500); equal(t251269, ({ 0.0; undefined; })); })) {
(void)({ const double t251270 = q2_102499; put(get(self, NM(2055), SITE(161377)), key7_102500, Value(t251270)); t251270; });
} else {
if (!equal(Value(q2_102499), element(get(self, NM(2055), SITE(161378)), key7_102500))) {
{
(void)({ const double t251271 = q2_102499; put(get(self, NM(2055), SITE(161379)), key7_102500, Value(t251271)); t251271; });
Value name_102504 = (equal(get(i_102488, NM(116), SITE(161381)), TX(7670)) ? TX(14227) : (equal(get(i_102488, NM(116), SITE(161380)), TX(7448)) ? TX(14228) : null)); Value B13_102505 = (truthy(name_102504) ? ({ const Value t251272 = self; ({ const Value t251273[] = {name_102504}; invoke(t251272, NM(3801), SITE(161382), t251273, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t251274 = lengthOf(B13_102505, SITE(161383)); !truthy(t251274) ? t251274 : Value((out10_102495 > 0.5)); }))) {
{
Value k_102506 = element(B13_102505, ({ double t251277 = double(i32(({ Value t251276 = ({ const Value t251275[] = {get(i_102488, NM(137), SITE(161384)), Value(60.0)}; call(G.hash_260, undefined, t251275, uint32_t(2)); }); (num(t251276) * num(lengthOf(B13_102505, SITE(161385)))); })) | i32(0.0)); Jmod(t251277, num(lengthOf(B13_102505, SITE(161386)))); }));
(void)({ const Value t251278 = get(self, NM(143), SITE(161387)); ({ const Value t251279[] = {made(SHAPE(2387), {k_102506, name_102504, get(T5_102489, NM(7), SITE(161388)), get(i_102488, NM(139), SITE(161389)), Value(4.0), get(T5_102489, NM(188), SITE(161390)), ({ const Value t251280 = self; ({ const Value t251281[] = {Value((equal(name_102504, TX(14227)) ? 134.0 : 122.0)), get(T5_102489, NM(7), SITE(161391)), get(i_102488, NM(139), SITE(161392)), Value(4.0)}; invoke(t251280, NM(3800), SITE(161393), t251281, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t251282[] = {get(i_102488, NM(137), SITE(161394)), Value(61.0)}; call(G.hash_260, undefined, t251282, uint32_t(2)); }))))), Value(2.0)})}; invoke(t251278, NM(1037), SITE(161395), t251279, uint32_t(1)); }); });
(void)({ Value t251284; t251284 = ({ const Value t251285 = self; const Value t251286 = get(t251285, NM(1993), SITE(161396)); if (t251286.none()) goto L251283; ({ const Value t251287[] = {made(SHAPE(2388), {get(self, NM(153), SITE(161397)), k_102506, name_102504, ({ const Value t251288 = self; ({ const Value t251289[] = {Value(134.0), get(T5_102489, NM(7), SITE(161398)), get(i_102488, NM(139), SITE(161399)), Value(4.0)}; invoke(t251288, NM(3800), SITE(161400), t251289, uint32_t(4)); }); }), Value(({ Value t251290 = get(T5_102489, NM(7), SITE(161401)); (num(t251290) - num(get(self, NM(1819), SITE(161402)))); })), get(i_102488, NM(139), SITE(161403)), get(e_102486, NM(1907), SITE(161404))})}; call(t251286, t251285, t251287, uint32_t(1)); }); }); L251283: t251284; });
}
}
}
}
}
}
}
for (Walk t251291(({ Arr* t251292 = array(1); spread(t251292, ({ const Value t251293 = get(self, NM(3777), SITE(161405)); invoke(t251293, NM(469), SITE(161406), nullptr, uint32_t(0)); })); Value{t251292}; })); t251291.next();) { Value id_102507 = t251291.now();
if (truthy(({ const Value t251298 = ({ const Value t251294 = regex(TX(14206), ""); ({ const Value t251295[] = {id_102507}; invoke(t251294, NM(231), SITE(161407), t251295, uint32_t(1)); }); }); !truthy(t251298) ? t251298 : Value(!truthy(({ const Value t251296 = now4_102487; ({ const Value t251297[] = {id_102507}; invoke(t251296, NM(58), SITE(161408), t251297, uint32_t(1)); }); }))); }))) {
(void)({ const Value t251299 = get(self, NM(3777), SITE(161409)); ({ const Value t251300[] = {id_102507}; invoke(t251299, NM(528), SITE(161410), t251300, uint32_t(1)); }); });
}
}
return undefined;
}
// load 151335
static Sleeper g17873(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land2_102533 = c[0]; Value t251383 = c[1]; if (t251383.undef()) t251383 = null; Value index_102534 = t251383; 
(void)(land2_102533 = ({ const Value t251384[] = {land2_102533}; call(G.landOf2_4869, undefined, t251384, uint32_t(1)); }));
if (({ Value t251385 = get(self, NM(79), SITE(161485)); !equal(t251385, land2_102533); })) {
{
(void)({ const Value t251386 = self; ({ const Value t251387[] = {Value(0.4)}; invoke(t251386, NM(3821), SITE(161486), t251387, uint32_t(1)); }); });
for (Walk t251388(({ Arr* t251389 = array(1); spread(t251389, get(self, NM(1396), SITE(161487))); Value{t251389}; })); t251388.next();) { Value v_102535 = t251388.now();
(void)({ const Value t251390 = self; ({ const Value t251391[] = {v_102535, Value(0.4)}; invoke(t251390, NM(1057), SITE(161488), t251391, uint32_t(2)); }); });
}
(void)({ const Value t251392 = Value(array()); set(self, NM(474), t251392, SITE(161489)); t251392; });
(void)({ const Value t251393 = get(self, NM(1431), SITE(161490)); invoke(t251393, NM(199), SITE(161491), nullptr, uint32_t(0)); });
(void)({ const Value t251394 = null; set(self, NM(3818), t251394, SITE(161492)); t251394; });
(void)({ const Value t251395 = get(self, NM(3035), SITE(161493)); invoke(t251395, NM(199), SITE(161494), nullptr, uint32_t(0)); });
(void)({ const Value t251396 = get(self, NM(3819), SITE(161495)); invoke(t251396, NM(199), SITE(161496), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t251397 = land2_102533; set(self, NM(79), t251397, SITE(161497)); t251397; });
if (truthy(get(self, NM(1958), SITE(161498)))) {
co_return undefined;
}
{ bool t251400 = false; Value t251399; try {
Value d_102536 = ({ const Value t251407 = index_102534; truthy(t251407) ? t251407 : (co_await Wait{({ const Value t251402 = self; Value t251401 = get(t251402, NM(2042), SITE(161499)); if (!truthy(t251401)) { t251401 = ({ const Value t251405 = ({ const Value t251403[] = {({ const Value t251404[] = {TX(14229), TX(13516)}; construct(global(NM(3354), SITE(161502)), t251404, uint32_t(2)); })}; call(global(NM(1244), SITE(161501)), undefined, t251403, uint32_t(1)); }); ({ const Value t251406[] = {Value(function(w17874, "", 1, {}, 2))}; invoke(t251405, NM(1255), SITE(161503), t251406, uint32_t(1)); }); }); set(t251402, NM(2042), t251401, SITE(161500)); } t251401; })}); });
(void)({ const Value t251408 = get(d_102536, NM(3687), SITE(161504)); set(self, NM(3687), t251408, SITE(161505)); t251408; });
(void)({ const Value t251409 = get(self, NM(3819), SITE(161506)); invoke(t251409, NM(199), SITE(161507), nullptr, uint32_t(0)); });
(void)({ const Value t251410 = get(d_102536, NM(2400), SITE(161508)); set(self, NM(3816), t251410, SITE(161509)); t251410; });
(void)({ const bool t251411 = true; set(self, NM(1958), Value(t251411), SITE(161510)); t251411; });
}
 catch (Thrown& t251398) { t251400 = true; t251399 = t251398.v; } if (t251400) { Value e_102538 = t251399;
(void)({ const Value t251412 = null; set(self, NM(2042), t251412, SITE(161511)); t251412; });
(void)({ const Value t251413 = global(NM(2352), SITE(161512)); ({ const Value t251414[] = {TX(14230), e_102538}; invoke(t251413, NM(32), SITE(161513), t251414, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17873(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17873(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152771
Value w18036(const Call& c) { (void)c;   const Value c2_103184 = c.fn->held_()[0];  Value q3_103186 = c[0]; 
return Value(({ Value t253659 = get(q3_103186, NM(65), SITE(163601)); equal(t253659, get(c2_103184, NM(65), SITE(163602))); }));
}
// marta 153309
Value w18132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103459 = c[0]; 
const Value t254445 = get(self, NM(188), SITE(164325)); needObject(t254445); Value k_103460 = get(t254445, NM(164), SITE(164326)); Value X_103461 = get(t254445, NM(114), SITE(164327)); Value g_103462 = get(get(self, NM(188), SITE(164328)), NM(8), SITE(164329)); Value m3_103463 = get(self, NM(1692), SITE(164330)); bool home2_103464 = (!truthy(lengthOf(get(m3_103463, NM(726), SITE(164331)), SITE(164332))) && !truthy(get(m3_103463, NM(111), SITE(164333)))); Value a2_103465 = ({ const Value t254446[] = {get(m3_103463, NM(7), SITE(164334))}; call(X_103461, undefined, t254446, uint32_t(1)); }); double y_103466 = (num(g_103462) - (truthy(get(m3_103463, NM(2538), SITE(164335))) ? 0.0 : (0.03 * num(k_103460)))); bool pad3_103467 = (equal(get(m3_103463, NM(144), SITE(164336)), TX(102)) && home2_103464); bool on13_103468 = less(get(self, NM(3791), SITE(164337)), Value(0.0), 1);
(void)({ double t254447 = (0.3 * num(k_103460)); double t254448 = Jmax(2.0, (0.06 * num(k_103460))); f1856(x_103459, a2_103465, Value(y_103466), Value(t254447), Value(t254448), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t254451 = (num(k_103460) * 0.98); f763(x_103459, a2_103465, Value(y_103466), Value(t254451), ({ Obj* t254449 = object(8); t254449->put(NM(144), (pad3_103467 ? TX(70) : (equal(get(m3_103463, NM(144), SITE(164339)), TX(3976)) ? TX(800) : get(m3_103463, NM(144), SITE(164338))))); t254449->put(NM(145), (truthy(lengthOf(get(m3_103463, NM(726), SITE(164341)), SITE(164342))) ? ({ const Value t254450 = get(m3_103463, NM(145), SITE(164340)); truthy(t254450) ? t254450 : Value((-1.0)); }) : Value((-1.0)))); t254449->put(NM(154), get(self, NM(154), SITE(164343))); t254449->put(NM(153), get(self, NM(154), SITE(164344))); copyInto(t254449, G.MARTA_4916); t254449->put(NM(825), Value((on13_103468 ? 2.0 : 1.0))); copyInto(t254449, (truthy(get(m3_103463, NM(111), SITE(164346))) ? made(SHAPE(2450), {get(m3_103463, NM(424), SITE(164345))}) : Value(0.0))); copyInto(t254449, (truthy(get(m3_103463, NM(58), SITE(164351))) ? made(SHAPE(143), {get(m3_103463, NM(58), SITE(164347)), (equal(get(m3_103463, NM(58), SITE(164348)), TX(4382)) ? TX(751) : TX(698))}) : (pad3_103467 ? made(SHAPE(2451), {TX(4382), TX(751), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_103463, NM(144), SITE(164350)), TX(3976)) ? made(SHAPE(1045), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_103463, NM(144), SITE(164349)), TX(947)) ? made(SHAPE(143), {TX(949), TX(2699)}) : Value(0.0)))))); Value{t254449}; })); });
return undefined;
}
// function 153920
Value w18170(const Call& c) { (void)c;   const Value x_103710 = c.fn->held_()[0]; const Value a3_103740 = c.fn->held_()[1]; const double y2_103741 = num(c.fn->held_()[2]); const Value k_103712 = c.fn->held_()[3]; const double shake_103719 = num(c.fn->held_()[4]);   
(void)({ const Value t255269 = x_103710; invoke(t255269, NM(180), SITE(164937), nullptr, uint32_t(0)); });
(void)({ const Value t255270 = x_103710; ({ const Value t255271[] = {a3_103740, Value((y2_103741 - (0.12 * num(k_103712))))}; invoke(t255270, NM(187), SITE(164938), t255271, uint32_t(2)); }); });
(void)({ const Value t255272 = x_103710; ({ const Value t255273[] = {add(a3_103740, Value(shake_103719)), Value((-9.0))}; invoke(t255272, NM(186), SITE(164939), t255273, uint32_t(2)); }); });
return undefined;
}
// function 154629
Value w18245(const Call& c) { Globals& G = *now_; (void)c;   const Value X_104063 = c.fn->held_()[0]; const Value y_104051 = c.fn->held_()[1]; const double m3_104062 = num(c.fn->held_()[2]); const Value c2_104054 = c.fn->held_()[3]; const Value box10_104055 = c.fn->held_()[4]; const Value s2_104059 = c.fn->held_()[5];  const Value t256482 = listOf(c[0]); Value u_104144 = element(t256482, 0.0); Value v_104145 = element(t256482, 1.0); Value i_104146 = c[1]; 
Value a2_104147 = f18234(({ Value t256484 = ({ Value t256483 = get(G.TOWER3_3689, NM(114), SITE(165960)); add(t256483, get(G.TOWER3_3689, NM(132), SITE(165961))); }); add(t256484, Value((num(u_104144) * num(get(G.TOWER3_3689, NM(158), SITE(165962)))))); }), box10_104055, s2_104059, m3_104062); double b_104148 = (num(y_104051) - (num(({ Value t256485 = get(G.TOWER3_3689, NM(8), SITE(165963)); add(t256485, Value((num(v_104145) * num(get(G.TOWER3_3689, NM(158), SITE(165964)))))); })) * m3_104062));
if (truthy(i_104146)) { (void)({ const Value t256486 = c2_104054; ({ const Value t256487[] = {a2_104147, Value(b_104148)}; invoke(t256486, NM(186), SITE(165965), t256487, uint32_t(2)); }); });
 } else { (void)({ const Value t256488 = c2_104054; ({ const Value t256489[] = {a2_104147, Value(b_104148)}; invoke(t256488, NM(187), SITE(165966), t256489, uint32_t(2)); }); });
 }
return undefined;
}
// q8 154702
double f18257(Value v_104218) { 
return Jround((num(v_104218) / 6.0));
}
Value w18257(const Call& c) { (void)c;  return Value(f18257(c[0])); }
// ink2 154957
Value f18291(Value q2_104446, Value L3_104429, Value K_104424) { Globals& G = *now_; 
return ({ const Value t257084[] = {({ const Value t257085[] = {({ const Value t257086 = L3_104429; ({ const Value t257087[] = {q2_104446}; invoke(t257086, NM(297), SITE(166475), t257087, uint32_t(1)); }); }), q2_104446, Value((0.4 * num(get(K_104424, NM(225), SITE(166476)))))}; call(G.mixc2_1897, undefined, t257085, uint32_t(3)); })}; call(G.css2_1896, undefined, t257084, uint32_t(1)); });
}
Value w18291(const Call& c) { (void)c; const Value L3_104429 = c.fn->held_()[0]; const Value K_104424 = c.fn->held_()[1]; return Value(f18291(c[0], L3_104429, K_104424)); }
// step 155511
Value w18335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257697 = c[0]; needObject(t257697); Value v_104677 = get(t257697, NM(188), SITE(167070)); Value dt_104678 = get(t257697, NM(2481), SITE(167071)); Value red_104679 = get(t257697, NM(24), SITE(167072)); Value t257698 = get(t257697, NM(1943), SITE(167073)); if (t257698.undef()) t257698 = Value(0.0); Value gas_104680 = t257698; Value t257699 = get(t257697, NM(209), SITE(167074)); if (t257699.undef()) t257699 = Value(0.0); Value foot8_104681 = t257699; Value t257700 = get(t257697, NM(2450), SITE(167075)); if (t257700.undef()) t257700 = Value(0.0); Value cruise_104682 = t257700; Value t257701 = get(t257697, NM(113), SITE(167076)); if (t257701.undef()) t257701 = Value(0.0); Value box10_104683 = t257701; Value t257702 = get(t257697, NM(38), SITE(167077)); if (t257702.undef()) t257702 = Value(1.0); Value gear_104684 = t257702; Value t257703 = get(t257697, NM(0), SITE(167078)); if (t257703.undef()) t257703 = Value(2000.0); Value rpm_104685 = t257703; Value t257704 = get(t257697, NM(1941), SITE(167079)); if (t257704.undef()) t257704 = Value(800.0); Value idle5_104686 = t257704; Value t257705 = get(t257697, NM(1922), SITE(167080)); if (t257705.undef()) t257705 = Value(6000.0); Value redline_104687 = t257705; Value t257706 = get(t257697, NM(2456), SITE(167081)); if (t257706.undef()) t257706 = Value(0.0); Value shifting_104688 = t257706; 
if (!less(dt_104678, Value(0.0), 1)) {
return (truthy(get(self, NM(132), SITE(167083))) ? get(self, NM(581), SITE(167082)) : null);
}
(void)({ const Value t257707 = self; const Value t257709 = get(t257707, NM(1001), SITE(167084)); const Value t257710 = add(t257709, dt_104678); set(t257707, NM(1001), t257710, SITE(167085)); t257710; });
(void)({ const Value t257711 = self; const Value t257713 = get(t257711, NM(153), SITE(167086)); const Value t257714 = add(t257713, dt_104678); set(t257711, NM(153), t257714, SITE(167087)); t257714; });
if (equal(get(self, NM(1235), SITE(167088)), null)) {
(void)({ const Value t257715 = v_104677; set(self, NM(1235), t257715, SITE(167089)); t257715; });
}
if (less(get(self, NM(1001), SITE(167090)), Value(0.2), 1)) {
{
(void)({ const Value t257716 = self; const Value t257718 = get(t257716, NM(2507), SITE(167091)); const Value t257719 = add(t257718, Value((({ Value t257722 = ({ const Value t257720[] = {Value(({ double t257721 = (num(get(self, NM(1235), SITE(167092))) - num(v_104677)); (t257721 / num(get(self, NM(1001), SITE(167093)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp25_4951, undefined, t257720, uint32_t(3)); }); (num(t257722) - num(get(self, NM(2507), SITE(167094)))); }) * 0.6))); set(t257716, NM(2507), t257719, SITE(167095)); t257719; });
(void)({ const Value t257723 = v_104677; set(self, NM(1235), t257723, SITE(167096)); t257723; });
(void)({ const double t257724 = 0.0; set(self, NM(1001), Value(t257724), SITE(167097)); t257724; });
}
}
if (((((!truthy(red_104679) || less(gas_104680, Value(0.05), 1)) || less(cruise_104682, Value(0.0), 1)) || less(v_104677, Value((-0.2)), 0)) || (less(foot8_104681, Value(0.05), 1) && !truthy(get(self, NM(132), SITE(167098)))))) {
{
(void)({ const bool t257725 = false; set(self, NM(132), Value(t257725), SITE(167099)); t257725; });
(void)({ const double t257726 = 0.0; set(self, NM(127), Value(t257726), SITE(167100)); t257726; });
return null;
}
}
double dv3_104689 = Jmax(0.0, (num(v_104677) - num(get(red_104679, NM(188), SITE(167101))))); double need3_104690 = ((dv3_104689 * dv3_104689) / (2.0 * Jmax(0.4, num(get(red_104679, NM(248), SITE(167102))))));
if (!truthy(get(self, NM(132), SITE(167103)))) {
{
if (((((need3_104690 < 1.0) || (need3_104690 > 5.0)) || less(get(red_104679, NM(248), SITE(167104)), Value(1.0), 0)) || less(v_104677, Value(1.0), 0))) {
return null;
}
(void)({ const bool t257727 = true; set(self, NM(132), Value(t257727), SITE(167105)); t257727; });
(void)({ const double t257728 = 0.0; set(self, NM(127), Value(t257728), SITE(167106)); t257728; });
}
}
if (less(v_104677, Value(0.15), 0)) {
(void)({ const double t257729 = 0.35; set(self, NM(127), Value(t257729), SITE(167107)); t257729; });
} else {
{
double want_104692 = Jmin(4.5, ((less(get(red_104679, NM(248), SITE(167108)), Value(1.5), 0) && less(v_104677, Value(2.0), 0)) ? 1.6 : need3_104690));
(void)({ const Value t257733 = ({ const Value t257730[] = {({ Value t257732 = get(self, NM(127), SITE(167109)); add(t257732, Value((num(({ const Value t257731[] = {Value(((want_104692 - num(get(self, NM(2507), SITE(167110)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp25_4951, undefined, t257731, uint32_t(3)); })) * num(dt_104678)))); }), Value(0.0), Value(0.7)}; call(G.clamp25_4951, undefined, t257730, uint32_t(3)); }); set(self, NM(127), t257733, SITE(167111)); t257733; });
}
}
Value act5_104691 = Value(array());
if (truthy(({ const Value t257738 = ({ const Value t257736 = ({ const Value t257735 = ({ const Value t257734 = box10_104683; !truthy(t257734) ? t257734 : Value(less(gear_104684, Value(1.0), 1)); }); !truthy(t257735) ? t257735 : Value(!truthy(shifting_104688)); }); !truthy(t257736) ? t257736 : Value(less(get(self, NM(153), SITE(167112)), Value(0.45), 1)); }); !truthy(t257738) ? t257738 : Value(less(rpm_104685, Value(({ double t257737 = (num(idle5_104686) * 1.7); Jmax(t257737, (num(redline_104687) * 0.24)); })), 0)); }))) {
{
(void)({ const double t257739 = 0.0; set(self, NM(153), Value(t257739), SITE(167113)); t257739; });
(void)({ const Value t257740 = act5_104691; ({ const Value t257741[] = {TX(2797)}; invoke(t257740, NM(2), SITE(167114), t257741, uint32_t(1)); }); });
}
}
return ({ const Value t257742 = made(SHAPE(2476), {get(self, NM(127), SITE(167115)), Value(0.0), Value(true), act5_104691}); set(self, NM(581), t257742, SITE(167116)); t257742; });
}
// constructor 155637
Value w18343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t257875 = 0.0; set(self, NM(1422), Value(t257875), SITE(167247)); t257875; });
return self;
}
// function 157331
Value w18519(const Call& c) { (void)c;      
return TX(14487);
}
// function 157342
Value w18524(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_105486 = c.fn->held_()[0];   
return ({ const Value t260376 = self; ({ const Value t260377[] = {Value(num(get(get(b_105486, NM(80), SITE(170092)), NM(78), SITE(170093))))}; invoke(t260376, NM(2453), SITE(170094), t260377, uint32_t(1)); }); });
}
// then 158897
Value w18642(const Call& c) { (void)c;     Value x_105867 = c[0]; Value k_105868 = c[1]; 
return (equal(k_105868, TX(4007)) ? listed({listed({TX(2526), TX(14625), TX(4020)})}) : listed({listed({TX(14604), TX(14626), TX(14627)})}));
}
// none 159279
Value w18763(const Call& c) { (void)c;      
return TX(15082);
}
// tease 159512
Value w18821(const Call& c) { (void)c;      
return TX(15332);
}
// function 159742
Value w18904(const Call& c) { Globals& G = *now_; (void)c;     Value x_106116 = c[0]; 
return Value((!truthy(({ const Value t261596[] = {x_106116}; call(G.open8_5048, undefined, t261596, uint32_t(1)); })) && equal(get(x_106116, NM(1374), SITE(171417)), Value(2.0))));
}
// function 160233
Value w18960(const Call& c) { (void)c;     Value o_106220 = c[0]; const Value t261747 = listOf(c[1]); Value k_106221 = element(t261747, 0.0); Value v_106222 = element(t261747, 1.0); 
return ({ ({ const Value t261749 = add(({ const Value t261748 = element(o_106220, k_106221); truthy(t261748) ? t261748 : Value(0.0); }), v_106222); put(o_106220, k_106221, t261749); t261749; }); (o_106220); });
}
// isRival 160408
Value w19010(const Call& c) { Globals& G = *now_; (void)c;     Value id_106327 = c[0]; 
return Value(!!truthy(element(G.RIVALS_5123, id_106327)));
}
// function 160454
Value w19019(const Call& c) { (void)c;     const Value t261959 = listOf(c[0]); Value n3_106346 = element(t261959, 0.0); Value name_106347 = element(t261959, 1.0); Value note2_106348 = element(t261959, 2.0); Value price2_106349 = element(t261959, 3.0); Value joke_106350 = element(t261959, 4.0); Value too_106351 = element(t261959, 5.0); 
return made(SHAPE(2546), {n3_106346, name_106347, note2_106348, price2_106349, Value(!!truthy(joke_106350)), listed({TX(2596), too_106351}), Value(true)});
}
// nosponsor 161480
Value w19234(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106704 = c[0]; 
(void)({ const Value t263021[] = {s2_106704}; call(G.free2_5247, undefined, t263021, uint32_t(1)); });
(void)({ const Value t263022 = Value(array()); set(s2_106704, NM(2007), t263022, SITE(172410)); t263022; });
return undefined;
}
// finalNote 161846
Value w19278(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106812 = c[0]; Value f3_106813 = c[1]; Value who3_106814 = c[2]; 
Value k_106815 = ({ Value t263498 = G.CARS4_5070; element(t263498, get(c2_106812, NM(141), SITE(172811))); }); Value best2_106816 = (less(get(k_106815, NM(790), SITE(172813)), Value(0.02), 1) ? get(k_106815, NM(2002), SITE(172812)) : Value(1.0));
if (truthy(get(c2_106812, NM(2003), SITE(172814)))) {
return (!equal(best2_106816, f3_106813) ? TX(15866) : (equal(f3_106813, Value(1.0)) ? TX(15867) : glue({TX(15868), ({ const Value t263499[] = {get(k_106815, NM(790), SITE(172815))}; call(G.sec5_5061, undefined, t263499, uint32_t(1)); }), TX(3320)})));
}
return (equal(who3_106814, TX(2952)) ? element(made(SHAPE(2561), {TX(15869), TX(15870), TX(15871)}), f3_106813) : element(made(SHAPE(2561), {glue({TX(15872), ({ const Value t263500[] = {get(c2_106812, NM(141), SITE(172816)), (equal(({ const Value t263501[] = {get(c2_106812, NM(141), SITE(172817))}; call(G.bodyOf_119, undefined, t263501, uint32_t(1)); }), Value(12.0)) ? TX(15873) : TX(15874)), TX(15875)}; call(G.by2_5087, undefined, t263500, uint32_t(3)); }), TX(15876)}), TX(15877), TX(15878)}), f3_106813));
}
// scene 163220
Value w19497(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107244 = c[0]; Value id_107245 = c[1]; 
return ({ const Value t265153 = G.TALE_5326; ({ const Value t265154[] = {s2_107244, id_107245}; invoke(t265153, NM(2067), SITE(174508), t265154, uint32_t(2)); }); });
}
// run 163241
Value w19513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t265185; t265185 = ({ const Value t265186 = get(get(get(self, NM(3636), SITE(174529)), NM(766), SITE(174530)), NM(1847), SITE(174531)); if (t265186.none()) goto L265184; get(t265186, NM(362), SITE(174532)); }); L265184: t265185; });
}
// far 163384
Value w19531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107326 = c[0]; 
return Value((Jmax(0.0, ({ Value t265418 = get(({ const Value t265417 = get(self, NM(3636), SITE(174813)); invoke(t265417, NM(3629), SITE(174814), nullptr, uint32_t(0)); }), NM(2643), SITE(174815)); (num(t265418) - num(get(r_107326, NM(131), SITE(174816)))); })) / 1000.0));
}
// lampOf 163590
Value w19568(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_5354;
}
// Hall 164223
Value w19619(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_5369;
}
// function 165618
Value w19806(const Call& c) { Globals& G = *now_; (void)c;   const double a2_107969 = num(c.fn->held_()[0]); const double R5_107970 = num(c.fn->held_()[1]);  Value p_107972 = c[0]; 
(void)({ const Value t267093 = p_107972; ({ const Value t267094[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(4050)}; invoke(t267093, NM(158), SITE(176398), t267094, uint32_t(5)); }); });
Value l_107974 = ({ const Value t267095 = listed({Value(0.0), Value(M_PI)}); ({ const Value t267096[] = {Value(function(w19808, "", 2, {Value(a2_107969)}, 2))}; invoke(t267095, NM(68), SITE(176399), t267096, uint32_t(1)); }); });
(void)f19807(element(l_107974, 0.0), a2_107969, R5_107970, p_107972);
(void)({ const Value t267097 = p_107972; ({ const Value t267098[] = {Value(0.0), Value(0.0), Value(0.075), TX(16562)}; invoke(t267097, NM(143), SITE(176400), t267098, uint32_t(4)); }); });
(void)({ const Value t267099 = p_107972; ({ const Value t267100[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_5417}; invoke(t267099, NM(143), SITE(176401), t267100, uint32_t(4)); }); });
(void)f19807(element(l_107974, 1.0), a2_107969, R5_107970, p_107972);
return undefined;
}
// function 165942
Value w19868(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108146 = c[0]; 
const Value t267480 = c2_108146; needObject(t267480); Value P15_108147 = get(t267480, NM(794), SITE(176702)); Value x_108148 = add(get(get(get(P15_108147, NM(54), SITE(176703)), NM(2283), SITE(176704)), NM(7), SITE(176705)), Value(0.1)); Value w_108149 = ({ const Value t267481[] = {TX(2957), get(P15_108147, NM(476), SITE(176706)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t267481, uint32_t(3)); });
(void)({ const Value t267484 = ({ const Value t267482 = w_108149; ({ const Value t267483[] = {x_108148, Value(1.0)}; invoke(t267482, NM(1062), SITE(176707), t267483, uint32_t(2)); }); }); ({ const Value t267485[] = {Value(1.0)}; invoke(t267484, NM(801), SITE(176708), t267485, uint32_t(1)); }); });
Value t0_108150 = get(w_108149, NM(153), SITE(176709));
(void)({ const Value t267490 = ({ const Value t267488 = ({ const Value t267486 = w_108149; ({ const Value t267487[] = {TX(4152), Value(1.5), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.2), Value(0.24)})})})}; invoke(t267486, NM(1066), SITE(176710), t267487, uint32_t(3)); }); }); ({ const Value t267489[] = {add(x_108148, Value(0.5)), Value(0.8)}; invoke(t267488, NM(1062), SITE(176711), t267489, uint32_t(2)); }); }); ({ const Value t267491[] = {Value(1.0)}; invoke(t267490, NM(801), SITE(176712), t267491, uint32_t(1)); }); });
Value t2_108151 = get(w_108149, NM(153), SITE(176713));
(void)({ const Value t267496 = ({ const Value t267494 = ({ const Value t267492 = w_108149; ({ const Value t267493[] = {TX(4152), Value(1.5), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.2), Value(0.1)})})})}; invoke(t267492, NM(1066), SITE(176714), t267493, uint32_t(3)); }); }); ({ const Value t267495[] = {add(x_108148, Value(0.95)), Value(0.8)}; invoke(t267494, NM(1062), SITE(176715), t267495, uint32_t(2)); }); }); ({ const Value t267497[] = {Value(1.0)}; invoke(t267496, NM(801), SITE(176716), t267497, uint32_t(1)); }); });
Value t3_108152 = get(w_108149, NM(153), SITE(176717));
(void)({ const Value t267498 = w_108149; ({ const Value t267499[] = {TX(4152), Value(1.4), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.2), Value(0.3)})})})}; invoke(t267498, NM(1066), SITE(176718), t267499, uint32_t(3)); }); });
Value t1_108153 = get(w_108149, NM(153), SITE(176719));
(void)({ const Value t267504 = ({ const Value t267502 = ({ const Value t267500 = w_108149; ({ const Value t267501[] = {TX(1138), Value(1.6)}; invoke(t267500, NM(1066), SITE(176720), t267501, uint32_t(2)); }); }); ({ const Value t267503[] = {get(P15_108147, NM(476), SITE(176721)), Value(1.0)}; invoke(t267502, NM(1062), SITE(176722), t267503, uint32_t(2)); }); }); invoke(t267504, NM(76), SITE(176723), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108149, NM(153), SITE(176724)), listed({listed({Value((num(t1_108153) - 3.2)), TX(2957), TX(16594)})}), ({ const Value t267505 = listed({add(t0_108150, Value(0.02)), add(t0_108150, Value(1.5)), t2_108151, add(t2_108151, Value(1.5)), t3_108152, t1_108153}); ({ const Value t267506[] = {Value(function(w19869, "", 2, {}, 2))}; invoke(t267505, NM(16), SITE(176725), t267506, uint32_t(1)); }); }), Value(function(w19870, "at", 1, {w_108149, t0_108150, t1_108153}, 2))});
}
// mixc 166061
Value w19931(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc16_5478;
}
// function 167136
Value w20018(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108404 = c.fn->held_()[0]; const Value h4_108405 = c.fn->held_()[1]; const Value up6_108411 = c.fn->held_()[2]; const Value d_108408 = c.fn->held_()[3]; const Value wet7_108409 = c.fn->held_()[4]; const Value s2_108406 = c.fn->held_()[5]; const Value t_108407 = c.fn->held_()[6];  Value p2_108415 = c[0]; 
(void)({ const Value t268305 = p2_108415; ({ const Value t268306[] = {Value(0.0), Value(0.0), w_108404, h4_108405, ({ const Value t268307[] = {up6_108411}; call(G.css11_5479, undefined, t268307, uint32_t(1)); }), Value(0.0)}; invoke(t268305, NM(158), SITE(177302), t268306, uint32_t(6)); }); });
if ((less(d_108408, Value(0.35), 0) && !truthy(wet7_108409))) {
{
{ double n3_108420 = 0.0;
for (; (n3_108420 < 7.0); (n3_108420 = (n3_108420 + 1.0))) {
(void)({ const Value t268309 = p2_108415; ({ const Value t268310[] = {Value(((Jmod((n3_108420 * 37.0), 100.0) / 100.0) * num(w_108404))), Value((num(h4_108405) * (0.62 + (Jmod((n3_108420 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(16712), Value(0.0)}; invoke(t268309, NM(158), SITE(177303), t268310, uint32_t(6)); }); });
} }
if (truthy(get(s2_108406, NM(626), SITE(177304)))) {
{
double u_108421 = Jmod(num(t_108407), 5.0);
if ((u_108421 < 0.5)) {
(void)({ const Value t268311 = p2_108415; ({ const Value t268312[] = {listed({listed({Value(({ double t268313 = (num(w_108404) * 0.1); (t268313 + (u_108421 * num(w_108404))); })), Value(((num(h4_108405) * 0.95) - (u_108421 * 0.2)))}), listed({Value((({ double t268314 = (num(w_108404) * 0.1); (t268314 + (u_108421 * num(w_108404))); }) - 0.12)), Value((((num(h4_108405) * 0.95) - (u_108421 * 0.2)) + 0.05))})}), TX(383), Value(0.008)}; invoke(t268311, NM(204), SITE(177305), t268312, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t268315 = p2_108415; ({ const Value t268316[] = {listed({listed({Value((num(w_108404) * 0.3)), Value((num(h4_108405) * 0.62))}), listed({Value((num(w_108404) * 0.72)), Value((num(h4_108405) * 0.92))}), listed({Value((num(w_108404) * 1.2)), Value((num(h4_108405) * 0.62))})}), f20015((equal(wet7_108409, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_108408), Value(0.0)}; invoke(t268315, NM(254), SITE(177306), t268316, uint32_t(3)); }); });
(void)({ const Value t268317 = p2_108415; ({ const Value t268318[] = {Value((num(w_108404) * 0.36)), Value(0.0), w_108404, Value((num(h4_108405) * 0.63)), f20015(listed({Value(196.0), Value(180.0), Value(150.0)}), d_108408), Value(0.0)}; invoke(t268317, NM(158), SITE(177307), t268318, uint32_t(6)); }); });
(void)({ const Value t268319 = p2_108415; ({ const Value t268320[] = {Value((num(w_108404) * 0.8)), Value((num(h4_108405) * 0.74)), Value(0.07), Value(0.2), f20015(listed({Value(128.0), Value(78.0), Value(62.0)}), d_108408), Value(0.0)}; invoke(t268319, NM(158), SITE(177308), t268320, uint32_t(6)); }); });
bool lit7_108416 = less(d_108408, Value(0.5), 0);
(void)({ const Value t268321 = p2_108415; ({ const Value t268322[] = {Value((num(w_108404) * 0.5)), Value((num(h4_108405) * 0.2)), Value(0.3), Value(0.28), (lit7_108416 ? TX(16713) : f20015(listed({Value(90.0), Value(106.0), Value(116.0)}), d_108408)), f20015(listed({Value(240.0), Value(236.0), Value(224.0)}), d_108408), Value(0.0), Value(0.02)}; invoke(t268321, NM(158), SITE(177309), t268322, uint32_t(8)); }); });
double a2_108417 = (0.5 + (0.5 * std::sin((num(t_108407) * 0.17)))); Value there2_108418 = ({ const Value t268323 = get(s2_108406, NM(3565), SITE(177310)); truthy(t268323) ? t268323 : Value(((Jmod(num(t_108407), 47.0) > 20.0) && (Jmod(num(t_108407), 47.0) < 34.0))); });
if (truthy(there2_108418)) {
{
(void)({ const Value t268324 = p2_108415; ({ const Value t268325[] = {Value((((num(w_108404) * 0.5) + 0.1) + (a2_108417 * 0.08))), Value(((num(h4_108405) * 0.2) + 0.1)), Value(0.042), (lit7_108416 ? TX(16714) : f20015(listed({Value(190.0), Value(150.0), Value(124.0)}), d_108408)), Value(0.0)}; invoke(t268324, NM(143), SITE(177311), t268325, uint32_t(5)); }); });
(void)({ const Value t268326 = p2_108415; ({ const Value t268327[] = {Value((((num(w_108404) * 0.5) + 0.04) + (a2_108417 * 0.08))), Value((num(h4_108405) * 0.2)), Value(0.12), Value(0.07), (lit7_108416 ? TX(16714) : f20015(listed({Value(110.0), Value(96.0), Value(120.0)}), d_108408)), Value(0.0)}; invoke(t268326, NM(158), SITE(177312), t268327, uint32_t(6)); }); });
}
}
(void)({ const Value t268328 = p2_108415; ({ const Value t268329[] = {listed({listed({Value((num(w_108404) * 0.5)), Value(((num(h4_108405) * 0.2) + 0.28))}), listed({Value((num(w_108404) * 0.5)), Value((num(h4_108405) * 0.2))}), listed({Value(({ double t268330 = (num(w_108404) * 0.5); (t268330 + (truthy(there2_108418) ? 0.03 : 0.07)); })), Value(((num(h4_108405) * 0.2) + 0.28))})}), f20015(listed({Value(222.0), Value(214.0), Value(196.0)}), d_108408), Value(0.0)}; invoke(t268328, NM(254), SITE(177313), t268329, uint32_t(3)); }); });
(void)({ const Value t268331 = p2_108415; ({ const Value t268332[] = {glue({TX(16715), Value((num(h4_108405) * 0.26)), TX(462), Value((num(w_108404) * 0.08)), TX(231), Value((num(h4_108405) * 0.36)), TX(231), Value((num(w_108404) * 0.16)), TX(231), Value((num(h4_108405) * 0.27)), TX(462), Value((num(w_108404) * 0.26)), TX(231), Value((num(h4_108405) * 0.34)), TX(231), Value((num(w_108404) * 0.34)), TX(231), Value((num(h4_108405) * 0.24)), TX(16716)}), f20015((equal(wet7_108409, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_108406, NM(1384), SITE(177314)), TX(4130)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_108408), Value(0.0)}; invoke(t268331, NM(248), SITE(177315), t268332, uint32_t(3)); }); });
double sw_108419 = (std::sin((num(t_108407) * 1.2)) * 0.06);
(void)({ const Value t268333 = p2_108415; ({ const Value t268334[] = {listed({listed({Value(0.0), Value((num(h4_108405) * 0.58))}), listed({Value((num(w_108404) * 0.36)), Value((num(h4_108405) * 0.56))})}), f20015(listed({Value(210.0), Value(210.0), Value(206.0)}), d_108408), Value(0.005)}; invoke(t268333, NM(204), SITE(177316), t268334, uint32_t(3)); }); });
if (!truthy(wet7_108409)) {
for (Walk t268335(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(16717)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(16718)})})); t268335.next();) { const Value t268336 = listOf(t268335.now()); Value x_108422 = element(t268336, 0.0); Value c2_108423 = element(t268336, 1.0); Value q2_108424 = element(t268336, 2.0);
(void)({ const Value t268337 = p2_108415; ({ const Value t268338[] = {x_108422, Value((num(h4_108405) * 0.57)), Value(function(w20019, "", 1, {q2_108424, c2_108423, d_108408}, 2)), Value(sw_108419)}; invoke(t268337, NM(458), SITE(177317), t268338, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t268339 = get(s2_108406, NM(4069), SITE(177318)); !truthy(t268339) ? t268339 : Value(!truthy(wet7_108409)); }))) {
{
double u_108426 = Jmod((num(t_108407) * 0.012), 1.0);
(void)({ const Value t268340 = p2_108415; ({ const Value t268341[] = {Value((num(w_108404) * (0.1 + (u_108426 * 0.3)))), Value((num(h4_108405) * 0.27)), Value(function(w20020, "", 1, {d_108408}, 2))}; invoke(t268340, NM(458), SITE(177319), t268341, uint32_t(3)); }); });
}
}
if (equal(wet7_108409, Value(1.0))) {
{ double n3_108428 = 0.0;
for (; (n3_108428 < 24.0); (n3_108428 = (n3_108428 + 1.0))) {
{
double a3_108429 = ((Jmod((n3_108428 * 61.0), 100.0) / 100.0) * num(w_108404)); double b_108430 = (num(h4_108405) - Jmod(({ double t268343 = ((Jmod((n3_108428 * 37.0), 100.0) / 100.0) * num(h4_108405)); (t268343 + (num(t_108407) * 2.6)); }), num(h4_108405)));
(void)({ const Value t268344 = p2_108415; ({ const Value t268345[] = {listed({listed({Value(a3_108429), Value(b_108430)}), listed({Value((a3_108429 - 0.008)), Value((b_108430 - 0.05))})}), TX(3845), Value(0.004)}; invoke(t268344, NM(204), SITE(177320), t268345, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_108409, Value(2.0))) {
{ double n3_108431 = 0.0;
for (; (n3_108431 < 24.0); (n3_108431 = (n3_108431 + 1.0))) {
(void)({ const Value t268347 = p2_108415; ({ const Value t268348[] = {Value(Jmod(({ double t268350 = ((Jmod((n3_108431 * 61.0), 100.0) / 100.0) * num(w_108404)); (t268350 + (0.03 * std::sin(({ double t268349 = (num(t_108407) * 0.8); (t268349 + n3_108431); })))); }), num(w_108404))), Value((num(h4_108405) - Jmod(({ double t268351 = ((Jmod((n3_108431 * 37.0), 100.0) / 100.0) * num(h4_108405)); (t268351 + (num(t_108407) * 0.22)); }), num(h4_108405)))), Value(0.012), Value(0.012), TX(3846), Value(0.0)}; invoke(t268347, NM(158), SITE(177321), t268348, uint32_t(6)); }); });
} }
}
if (equal(wet7_108409, Value(3.0))) {
(void)({ const Value t268352 = p2_108415; ({ const Value t268353[] = {Value(0.0), Value(0.0), w_108404, h4_108405, ({ const Value t268354[] = {({ const Value t268355[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_108408}; call(G.mixc16_5478, undefined, t268355, uint32_t(3)); }), Value(0.55)}; call(G.css11_5479, undefined, t268354, uint32_t(2)); }), Value(0.0)}; invoke(t268352, NM(158), SITE(177322), t268353, uint32_t(6)); }); });
}
return undefined;
}
// plan 167838
Value w20146(const Call& c) { (void)c;     Value i_108722 = c[0]; Value wide4_108723 = c[1]; Value G17_108724 = c[2]; Value q2_108725 = c[3]; 
Value c2_108726 = get(G17_108724, NM(160), SITE(177948));
return made(SHAPE(2690), {Value(array()), Value(object()), Value((num(c2_108726) - 1.6)), add(c2_108726, Value(1.6)), c2_108726, add(c2_108726, Value(1.2)), Value((num(c2_108726) - 1.6))});
}
// at 169680
Value w20316(const Call& c) { (void)c;   const Value h4_109190 = c.fn->held_()[0]; const Value w_109189 = c.fn->held_()[1];  Value q2_109192 = c[0]; 
return made(SHAPE(2671), {({ const Value t270188 = h4_109190; ({ const Value t270189[] = {q2_109192}; invoke(t270188, NM(54), SITE(178551), t270189, uint32_t(1)); }); }), listed({({ const Value t270190 = w_109189; ({ const Value t270191[] = {q2_109192}; invoke(t270190, NM(54), SITE(178552), t270191, uint32_t(1)); }); })})});
}
// function 169865
Value w20372(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109357 = c[0]; 
const Value t270634 = c2_109357; needObject(t270634); Value P15_109358 = get(t270634, NM(794), SITE(178917)); Value G17_109359 = get(t270634, NM(452), SITE(178918)); double a2_109360 = (num(get(G17_109359, NM(665), SITE(178919))) - 0.12); Value b_109361 = add(get(G17_109359, NM(716), SITE(178920)), Value(0.1)); Value k_109362 = ({ const Value t270635[] = {TX(1276), Value((num(get(P15_109358, NM(12), SITE(178921))) - 0.5))}; construct(G.Way2_5384, t270635, uint32_t(2)); });
(void)({ const Value t270640 = ({ const Value t270638 = ({ const Value t270636 = k_109362; ({ const Value t270637[] = {Value(a2_109360), Value(1.4)}; invoke(t270636, NM(1062), SITE(178922), t270637, uint32_t(2)); }); }); ({ const Value t270639[] = {Value(1.0)}; invoke(t270638, NM(801), SITE(178923), t270639, uint32_t(1)); }); }); ({ const Value t270641[] = {TX(1112), Value(1.0)}; invoke(t270640, NM(1066), SITE(178924), t270641, uint32_t(2)); }); });
Value t0_109363 = get(k_109362, NM(153), SITE(178925));
(void)({ const Value t270644 = ({ const Value t270642 = k_109362; ({ const Value t270643[] = {b_109361, Value(0.95)}; invoke(t270642, NM(1062), SITE(178926), t270643, uint32_t(2)); }); }); ({ const Value t270645[] = {Value((-1.0))}; invoke(t270644, NM(801), SITE(178927), t270645, uint32_t(1)); }); });
Value t1_109364 = get(k_109362, NM(153), SITE(178928));
(void)({ const Value t270650 = ({ const Value t270648 = ({ const Value t270646 = k_109362; ({ const Value t270647[] = {TX(1112), Value(2.8)}; invoke(t270646, NM(1066), SITE(178929), t270647, uint32_t(2)); }); }); ({ const Value t270649[] = {Value((num(get(P15_109358, NM(12), SITE(178930))) - 0.5)), Value(1.6)}; invoke(t270648, NM(1062), SITE(178931), t270649, uint32_t(2)); }); }); ({ const Value t270651[] = {Value(1.0)}; invoke(t270650, NM(76), SITE(178932), t270651, uint32_t(1)); }); });
return made(SHAPE(2660), {get(k_109362, NM(153), SITE(178933)), listed({listed({add(t1_109364, Value(0.5)), TX(1276), TX(16923)})}), Value(array()), Value(function(w20373, "at", 1, {k_109362, t0_109363, t1_109364, Value(a2_109360)}, 2))});
}
// turn 170196
Value w20435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109506 = c[0]; Value db5_109507 = c[1]; Value t_109508 = c[2]; Value len2_109509 = c[3]; 
if (!truthy(get(p_109506, NM(3761), SITE(179242)))) {
return undefined;
}
Value d_109510 = ({ const Value t271016 = self; invoke(t271016, NM(1305), SITE(179243), nullptr, uint32_t(0)); });
(void)({ const Value t271017 = p_109506; ({ const Value t271018[] = {Value((num(db5_109507) - (5.0 * num(d_109510)))), t_109508}; invoke(t271017, NM(3760), SITE(179244), t271018, uint32_t(2)); }); });
{ Value q2_109511 = add(Value(0.5), ({ const Value t271022 = self; invoke(t271022, NM(1305), SITE(179246), nullptr, uint32_t(0)); }));
for (; less(q2_109511, len2_109509, 0); (void)(q2_109511 = ({ Value t271020 = q2_109511; add(t271020, Value((0.8 + (1.2 * num(({ const Value t271019 = self; invoke(t271019, NM(1305), SITE(179245), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_109512 = (less(({ const Value t271024 = self; invoke(t271024, NM(1305), SITE(179248), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_109510 : ({ const Value t271023 = self; invoke(t271023, NM(1305), SITE(179247), nullptr, uint32_t(0)); }));
(void)({ const Value t271025 = p_109506; ({ const Value t271026[] = {Value((num(db5_109507) - (5.0 * num(d_109510)))), add(t_109508, q2_109511)}; invoke(t271025, NM(3761), SITE(179249), t271026, uint32_t(2)); }); });
(void)({ const Value t271027 = p_109506; ({ const Value t271028[] = {Value((num(db5_109507) - (5.0 * num(w_109512)))), add(add(t_109508, q2_109511), Value(0.3))}; invoke(t271027, NM(3761), SITE(179250), t271028, uint32_t(2)); }); });
(void)(d_109510 = w_109512);
}
} }
return undefined;
}
// function 171125
Value w20560(const Call& c) { (void)c;   const Value G17_109825 = c.fn->held_()[0]; const double up6_109833 = num(c.fn->held_()[1]);  Value p2_109875 = c[0]; 
return ({ const Value t272552 = p2_109875; ({ const Value t272553[] = {get(G17_109825, NM(1996), SITE(180746)), Value(0.0), Value(function(w20561, "", 1, {Value(up6_109833), G17_109825}, 2))}; invoke(t272552, NM(458), SITE(180747), t272553, uint32_t(3)); }); });
}
// dateOf 172216
Value w20753(const Call& c) { (void)c;     Value q2_110354 = c[0]; 
Value d_110355 = ({ const Value t273781[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t273782 = get(q2_110354, NM(133), SITE(181869)); !t273782.none() ? t273782 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t273783 = get(q2_110354, NM(133), SITE(181870)); !t273783.none() ? t273783 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(541), SITE(181871)), t273781, uint32_t(6)); });
return d_110355;
}
// arm3 172300
Value w20774(const Call& c) { (void)c;   const Value p_110426 = c.fn->held_()[0]; Box* arm3_110431 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R5_110430 = c.fn->held_()[2];  Value a2_110432 = c[0]; Value b_110433 = c[1]; Value l_110434 = c[2]; Value d_110435 = c[3]; Value w_110436 = c[4]; 
if (less(l_110434, Value(0.16), 0)) {
return undefined;
}
Value e_110437 = listed({add(a2_110432, Value((std::cos(num(d_110435)) * num(l_110434)))), add(b_110433, Value((std::sin(num(d_110435)) * num(l_110434))))});
(void)({ const Value t273860 = p_110426; ({ const Value t273861[] = {listed({listed({a2_110432, b_110433}), e_110437}), TX(17069), w_110436}; invoke(t273860, NM(204), SITE(181913), t273861, uint32_t(3)); }); });
double n3_110438 = (less(l_110434, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_110439 = 0.0;
for (; (i_110439 < n3_110438); (i_110439 = (i_110439 + 1.0))) {
(void)({ Arr* t273863 = array(4); spread(t273863, e_110437); t273863->push(Value((num(l_110434) * (0.62 + (0.16 * num(call(R5_110430, undefined, nullptr, uint32_t(0)))))))); t273863->push(({ Value t273865 = ({ Value t273864 = add(d_110435, Value(((i_110439 - ((n3_110438 - 1.0) / 2.0)) * 0.62))); add(t273864, Value(((num(call(R5_110430, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t273865, Value((((M_PI / 2.0) - num(d_110435)) * 0.08))); })); t273863->push(Value((num(w_110436) * 0.62))); const Value t273863r = call(arm3_110431->v, undefined, t273863->a, uint32_t(t273863->n)); keep(t273863); t273863r; });
} }
return undefined;
}
// show 173123
Value w20880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110875 = c[0]; 
Value s2_110876 = get(self, NM(709), SITE(182607));
if (equal(get(s2_110876, NM(1071), SITE(182608)), p_110875)) {
return undefined;
}
(void)({ const Value t275052 = (less(get(s2_110876, NM(750), SITE(182611)), Value(0.5), 1) ? get(s2_110876, NM(1071), SITE(182609)) : get(s2_110876, NM(87), SITE(182610))); set(s2_110876, NM(87), t275052, SITE(182612)); t275052; });
(void)({ const Value t275053 = get(self, NM(4125), SITE(182613)); set(s2_110876, NM(4126), t275053, SITE(182614)); t275053; });
(void)({ const Value t275054 = p_110875; set(s2_110876, NM(1071), t275054, SITE(182615)); t275054; });
(void)({ const double t275055 = (truthy(get(self, NM(553), SITE(182616))) ? 1.0 : 0.0); set(s2_110876, NM(750), Value(t275055), SITE(182617)); t275055; });
(void)({ const Value t275056 = null; set(self, NM(4125), t275056, SITE(182618)); t275056; });
return undefined;
}
// moth 174390
Value w21042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111576 = c[0]; 
double u_111577 = ({ Value t276920 = get(self, NM(153), SITE(184190)); (num(t276920) - num(get(get(self, NM(794), SITE(184191)), NM(2355), SITE(184192)))); });
if (((u_111577 < 0.0) || (u_111577 > 2.7))) {
return undefined;
}
double a2_111578 = ((((G.TIN6_5830 + 0.2) + (0.06 * std::sin((u_111577 * 3.1)))) - (0.13 * u_111577)) + (0.012 * std::sin((u_111577 * 11.0)))); double b_111579 = ((0.07 + (0.15 * u_111577)) + (0.022 * std::sin((u_111577 * 7.3)))); double f3_111580 = std::fabs(std::sin((u_111577 * 19.0)));
(void)({ const Value t276921 = p_111576; ({ const Value t276922[] = {Value(a2_111578), Value(b_111579), Value(function(w21043, "", 1, {Value(f3_111580)}, 2)), Value((0.3 * std::sin((u_111577 * 5.0))))}; invoke(t276921, NM(458), SITE(184193), t276922, uint32_t(4)); }); });
return undefined;
}
// heardpump 175244
Value w21157(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112070 = c[0]; 
return made(SHAPE(2820), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5895, listed({listed({Value(0.4), TX(14238), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14239), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14240), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(4793), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w21158, "back", 3, {q2_112070}, 2)), Value(function(w21159, "live", 2, {q2_112070}, 2))});
}
// function 175958
Value w21274(const Call& c) { (void)c;     Value p3_112388 = c[0]; 
return f5917(p3_112388, undefined);
}
// function 176102
Value w21302(const Call& c) { (void)c;     Value q2_112447 = c[0]; 
return element(q2_112447, 1.0);
}
// stars 176491
Value w21329(const Call& c) { Globals& G = *now_; (void)c;     Value p_112569 = c[0]; Value w_112570 = c[1]; Value h4_112571 = c[2]; Value y_112572 = c[3]; Value t279363 = c[4]; if (t279363.undef()) t279363 = Value(40.0); Value n3_112573 = t279363; 
{ double i_112574 = 0.0;
for (; less(Value(i_112574), n3_112573, 0); (i_112574 = (i_112574 + 1.0))) {
(void)({ const Value t279365 = p_112569; ({ const Value t279366[] = {Value((num(({ const Value t279367[] = {Value(7.0), Value(i_112574)}; call(G.hash_260, undefined, t279367, uint32_t(2)); })) * num(w_112570))), ({ const Value t279368[] = {y_112572, h4_112571, ({ const Value t279369[] = {Value(8.0), Value(i_112574)}; call(G.hash_260, undefined, t279369, uint32_t(2)); })}; call(G.mix39_5925, undefined, t279368, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(17766), Value((0.3 + (0.5 * num(({ const Value t279370[] = {Value(9.0), Value(i_112574)}; call(G.hash_260, undefined, t279370, uint32_t(2)); }))))), TX(22)}), Value(0.0)}; invoke(t279365, NM(158), SITE(185355), t279366, uint32_t(6)); }); });
} }
return undefined;
}
// function 176526
Value w21336(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112604 = c.fn->held_()[0];  Value p2_112605 = c[0]; 

(void)({ const Value t279438 = p2_112605; ({ const Value t279439[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f21337(0.35, t_112604)))}), listed({Value(0.68), Value(((-0.05) + f21337(0.7, t_112604)))}), listed({Value(1.0), Value(((-0.12) + f21337(1.0, t_112604)))}), listed({Value(0.68), Value(((-0.2) + f21337(0.7, t_112604)))}), listed({Value(0.32), Value(((-0.27) + f21337(0.35, t_112604)))}), listed({Value(0.0), Value((-0.32))})}), TX(670), G.INK22_5923, Value(0.012)}; invoke(t279438, NM(254), SITE(185391), t279439, uint32_t(4)); }); });
return undefined;
}
// function 177024
Value w21425(const Call& c) { (void)c;   const Value q3_112874 = c.fn->held_()[0];  Value p2_112876 = c[0]; 
(void)({ const Value t280200 = p2_112876; ({ const Value t280201[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17899)}; invoke(t280200, NM(158), SITE(185751), t280201, uint32_t(5)); }); });
if (!equal(get(q3_112874, NM(1063), SITE(185752)), TX(4007))) {
(void)({ const Value t280202 = p2_112876; ({ const Value t280203[] = {Value(0.5), Value(1.05), Value(function(w21426, "", 1, {}, 2))}; invoke(t280202, NM(458), SITE(185753), t280203, uint32_t(3)); }); });
}
if (equal(get(q3_112874, NM(1063), SITE(185754)), TX(2215))) {
{
(void)({ const Value t280204 = p2_112876; ({ const Value t280205[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(17780)}; invoke(t280204, NM(158), SITE(185755), t280205, uint32_t(5)); }); });
(void)({ const Value t280206 = p2_112876; ({ const Value t280207[] = {TX(17906), Value(0.43), Value(1.49), Value(0.17), TX(3893)}; invoke(t280206, NM(153), SITE(185756), t280207, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t280210 = ({ const Value t280208 = q3_112874; ({ const Value t280209[] = {TX(2185), TX(2215)}; invoke(t280208, NM(4140), SITE(185757), t280209, uint32_t(2)); }); }); !truthy(t280210) ? t280210 : Value(!equal(get(q3_112874, NM(1063), SITE(185758)), TX(2215))); }))) {
(void)({ const Value t280211 = p2_112876; ({ const Value t280212[] = {Value(1.55), Value(1.05), Value(function(w21427, "", 1, {}, 2))}; invoke(t280211, NM(458), SITE(185759), t280212, uint32_t(3)); }); });
}
return undefined;
}
// back 177063
Value w21435(const Call& c) { Globals& G = *now_; (void)c;     Value p_112892 = c[0]; Value w_112893 = c[1]; Value h4_112894 = c[2]; 
(void)({ const Value t280241[] = {p_112892, w_112893, h4_112894, TX(17834), TX(17912)}; call(G.night10_5887, undefined, t280241, uint32_t(5)); });
(void)({ const Value t280242[] = {p_112892, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_5934, undefined, t280242, uint32_t(4)); });
(void)({ const Value t280243[] = {p_112892, w_112893, Value(0.7)}; call(G.hills4_5932, undefined, t280243, uint32_t(3)); });
(void)({ const Value t280244[] = {p_112892, w_112893, Value(0.6)}; call(G.trees2_5933, undefined, t280244, uint32_t(3)); });
(void)({ const Value t280245 = p_112892; ({ const Value t280246[] = {Value((-0.1)), Value(0.2), add(w_112893, Value(0.2)), Value(0.46), TX(17494), Value(0.0)}; invoke(t280245, NM(158), SITE(185771), t280246, uint32_t(6)); }); });
(void)({ const Value t280247[] = {p_112892, w_112893, Value(0.22), TX(17913), TX(17914), Value(50.0)}; call(G.grass2_5931, undefined, t280247, uint32_t(6)); });
(void)({ const Value t280248[] = {p_112892, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(904), {Value(1.0)})}; call(G.tower5_5943, undefined, t280248, uint32_t(5)); });
(void)({ const Value t280249 = p_112892; ({ const Value t280250[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1723), Value(0.07)}; invoke(t280249, NM(285), SITE(185772), t280250, uint32_t(3)); }); });
(void)({ const Value t280251 = p_112892; ({ const Value t280252[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1723), Value(0.07)}; invoke(t280251, NM(285), SITE(185773), t280252, uint32_t(3)); }); });
(void)({ const Value t280253 = p_112892; ({ const Value t280254[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(5616), G.INK22_5923, Value(0.04)}; invoke(t280253, NM(158), SITE(185774), t280254, uint32_t(7)); }); });
(void)({ const Value t280255 = p_112892; ({ const Value t280256[] = {TX(17915), Value(3.5), Value(2.66), Value(0.12), TX(4232), TX(13), Value(600.0)}; invoke(t280255, NM(153), SITE(185775), t280256, uint32_t(7)); }); });
(void)({ const Value t280257 = p_112892; ({ const Value t280258[] = {TX(17916), Value(4.25), Value(2.1), Value(0.52), TX(17917), TX(11), Value(600.0)}; invoke(t280257, NM(153), SITE(185776), t280258, uint32_t(7)); }); });
return undefined;
}
// back 177400
Value w21495(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_113024 = c.fn->held_()[0];  Value p_113025 = c[0]; Value w_113026 = c[1]; Value h4_113027 = c[2]; 
(void)({ const Value t280697[] = {p_113025, w_113026, h4_113027, ({ Obj* t280698 = object(3); copyInto(t280698, G.NIGHTFIELD_5965); t280698->put(NM(2370), Value(0.9)); t280698->put(NM(2371), Value(0.26)); Value{t280698}; })}; call(G.strip3_5960, undefined, t280697, uint32_t(4)); });
(void)({ const Value t280699[] = {p_113025, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1081), {Value(!truthy(({ Value t280701; t280701 = ({ const Value t280703 = ({ const Value t280702 = get(q2_113024, NM(329), SITE(185952)); if (t280702.none()) goto L280700; get(t280702, NM(202), SITE(185953)); }); if (t280703.none()) goto L280700; get(t280703, NM(75), SITE(185954)); }); L280700: t280701; })))})}; call(G.rail2_5936, undefined, t280699, uint32_t(5)); });
(void)({ const Value t280704[] = {p_113025, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_5938, undefined, t280704, uint32_t(4)); });
for (Walk t280705(listed({Value(3.0), Value(3.22)})); t280705.next();) { Value a2_113028 = t280705.now();
(void)({ const Value t280706[] = {p_113025, a2_113028, Value(0.0), Value(0.0)}; call(G.hole4_5946, undefined, t280706, uint32_t(4)); });
}
return undefined;
}
// salt 177559
Value w21517(const Call& c) { (void)c;      
return made(SHAPE(2902), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(4793), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w21518, "back", 3, {}, 2)), Value(function(w21519, "live", 3, {}, 2))});
}
// nilsnear 178078
Value w21612(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113389 = c[0]; 
return ({ const Value t281679[] = {Value(1.7), Value(0.0), Value(function(w21613, "", 3, {}, 2)), made(SHAPE(2915), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(7108), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1844), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w21614, "live", 3, {}, 2)), Value(function(w21616, "over", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281679, uint32_t(4)); });
}
// ninety4 178154
Value w21632(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113455 = c[0]; 
return ({ const Value t281791[] = {Value(0.86), Value(0.0), Value(function(w21633, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(7108), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1844), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w21634, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281791, uint32_t(4)); });
}
// function 178159
Value w21635(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113463 = c[0]; 
(void)({ const Value t281805 = p2_113463; ({ const Value t281806[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t281807 = p2_113463; ({ const Value t281808[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(17883)}), listed({Value(0.5), TX(17884)}), listed({Value(1.0), TX(17885)})}; invoke(t281807, NM(266), SITE(186468), t281808, uint32_t(7)); }); }), G.INK22_5923, Value(0.002), Value(0.003)}; invoke(t281805, NM(158), SITE(186469), t281806, uint32_t(8)); }); });
{ double i_113464 = 0.0;
for (; (i_113464 < 110.0); (i_113464 = (i_113464 + 1.0))) {
(void)({ const Value t281810 = p2_113463; ({ const Value t281811[] = {listed({listed({Value((i_113464 * 0.01)), Value(0.06)}), listed({Value((i_113464 * 0.01)), Value((truthy(Jmod(i_113464, 10.0)) ? 0.052 : 0.04))})}), TX(5436), Value(0.0012)}; invoke(t281810, NM(204), SITE(186470), t281811, uint32_t(3)); }); });
} }
{ double i_113465 = 0.0;
for (; (i_113465 < 44.0); (i_113465 = (i_113465 + 1.0))) {
(void)({ const Value t281813 = p2_113463; ({ const Value t281814[] = {listed({listed({Value((i_113465 * 0.0254)), Value(0.0)}), listed({Value((i_113465 * 0.0254)), Value((truthy(Jmod(i_113465, 12.0)) ? 0.009 : 0.02))})}), TX(3893), Value(0.0014)}; invoke(t281813, NM(204), SITE(186471), t281814, uint32_t(3)); }); });
} }
(void)({ const Value t281815 = p2_113463; ({ const Value t281816[] = {TX(17882), Value(0.5), Value(0.026), Value(0.028), TX(5436)}; invoke(t281815, NM(153), SITE(186472), t281816, uint32_t(5)); }); });
(void)({ const Value t281817 = p2_113463; ({ const Value t281818[] = {TX(328), Value(0.57), Value(0.028), Value(0.02), TX(5436), TX(11), Value(500.0)}; invoke(t281817, NM(153), SITE(186473), t281818, uint32_t(7)); }); });
(void)({ const Value t281819 = p2_113463; ({ const Value t281820[] = {TX(18179), Value(0.47), Value(0.006), Value(0.015), TX(3893)}; invoke(t281819, NM(153), SITE(186474), t281820, uint32_t(5)); }); });
(void)({ const Value t281821 = p2_113463; ({ const Value t281822[] = {TX(14409), Value(0.53), Value(0.006), Value(0.013), TX(3893), TX(11), Value(500.0)}; invoke(t281821, NM(153), SITE(186475), t281822, uint32_t(7)); }); });
return undefined;
}
// function 178377
Value w21678(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113600 = c[0]; 
return ({ const Value t282156 = p2_113600; ({ const Value t282157[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1747), G.INK22_5923, Value(0.002)}; invoke(t282156, NM(247), SITE(186637), t282157, uint32_t(7)); }); });
}
// constructor 178793
Value w21752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113823 = c[0]; Value app_113824 = c[1]; 
(void)({ const Value t282721 = el2_113823; set(self, NM(350), t282721, SITE(187033)); t282721; });
(void)({ const Value t282722 = app_113824; set(self, NM(3636), t282722, SITE(187034)); t282722; });
Value h4_113825 = get(app_113824, NM(261), SITE(187035)); Value b_113826 = ({ const Value t282725 = ({ const Value t282723 = global(NM(5), SITE(187036)); ({ const Value t282724[] = {TX(17057)}; invoke(t282723, NM(41), SITE(187037), t282724, uint32_t(1)); }); }); set(self, NM(113), t282725, SITE(187038)); t282725; });
(void)({ const Value t282726 = h4_113825; set(self, NM(203), t282726, SITE(187039)); t282726; });
(void)({ const Value t282727 = TX(18276); set(b_113826, NM(2416), t282727, SITE(187040)); t282727; });
(void)({ const Value t282728 = TX(18277); set(b_113826, NM(83), t282728, SITE(187041)); t282728; });
(void)({ const Value t282730 = ({ const Value t282729[] = {app_113824, TX(18278), Value(0.62)}; construct(G.StoryArt_5988, t282729, uint32_t(3)); }); set(self, NM(1433), t282730, SITE(187042)); t282730; });
(void)({ const double t282731 = (-1.0); set(get(get(self, NM(1433), SITE(187043)), NM(113), SITE(187044)), NM(4147), Value(t282731), SITE(187045)); t282731; });
(void)({ const Value t282732 = b_113826; ({ const Value t282733[] = {get(get(self, NM(1433), SITE(187046)), NM(113), SITE(187047))}; invoke(t282732, NM(2415), SITE(187048), t282733, uint32_t(1)); }); });
(void)({ const Value t282735 = ({ const Value t282734[] = {app_113824, TX(18279), Value(0.4)}; construct(G.StoryArt_5988, t282734, uint32_t(3)); }); set(self, NM(3941), t282735, SITE(187049)); t282735; });
(void)({ const bool t282736 = true; set(get(self, NM(3941), SITE(187050)), NM(1730), Value(t282736), SITE(187051)); t282736; });
(void)({ const Value t282739 = ({ const Value t282737 = b_113826; ({ const Value t282738[] = {TX(13555)}; invoke(t282737, NM(2437), SITE(187052), t282738, uint32_t(1)); }); }); set(self, NM(82), t282739, SITE(187053)); t282739; });
(void)({ const Value t282742 = ({ const Value t282740 = b_113826; ({ const Value t282741[] = {TX(18280)}; invoke(t282740, NM(2437), SITE(187054), t282741, uint32_t(1)); }); }); set(self, NM(2166), t282742, SITE(187055)); t282742; });
(void)({ const Value t282745 = ({ const Value t282743 = b_113826; ({ const Value t282744[] = {TX(18281)}; invoke(t282743, NM(2437), SITE(187056), t282744, uint32_t(1)); }); }); set(self, NM(209), t282745, SITE(187057)); t282745; });
(void)({ const Value t282748 = ({ const Value t282746 = b_113826; ({ const Value t282747[] = {TX(18282)}; invoke(t282746, NM(2437), SITE(187058), t282747, uint32_t(1)); }); }); set(self, NM(7), t282748, SITE(187059)); t282748; });
(void)({ const Value t282749 = b_113826; ({ const Value t282750[] = {TX(4475), Value(function(w21753, "", 1, {self}, 2))}; invoke(t282749, NM(2422), SITE(187060), t282750, uint32_t(2)); }); });
return self;
}
// function 179507
Value w21878(const Call& c) { (void)c;     Value q2_114059 = c[0]; 
return Value(equal(get(get(q2_114059, NM(1072), SITE(188271)), NM(141), SITE(188272)), Value(9.0)));
}
// function 179648
Value w21951(const Call& c) { Globals& G = *now_; (void)c;     const Value t284369 = listOf(c[0]); Value a2_114228 = element(t284369, 0.0); Value b_114229 = element(t284369, 1.0); 
return glue({TX(18554), (equal(a2_114228, TX(16148)) ? TX(959) : TX(2)), TX(18555), ({ const Value t284370[] = {a2_114228}; call(G.h3_5999, undefined, t284370, uint32_t(1)); }), TX(18556), ({ const Value t284371[] = {b_114229}; call(G.h3_5999, undefined, t284371, uint32_t(1)); }), TX(2775)});
}
// function 179653
Value w21955(const Call& c) { (void)c;   const Value g_114233 = c.fn->held_()[0];   
return glue({TX(18558), ({ const Value t284394 = ({ const Value t284392 = get(g_114233, NM(75), SITE(188844)); ({ const Value t284393[] = {Value(function(w21956, "", 1, {}, 2))}; invoke(t284392, NM(16), SITE(188845), t284393, uint32_t(1)); }); }); ({ const Value t284395[] = {TX(2)}; invoke(t284394, NM(17), SITE(188846), t284395, uint32_t(1)); }); }), TX(2767)});
}
// function 179669
Value w21970(const Call& c) { (void)c;     Value c2_114264 = c[0]; 
return get(c2_114264, NM(507), SITE(188943));
}
// mutedHere 180107
Value w22038(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_6039, NM(348), SITE(189340)), TX(223)) && !truthy(get(G.S36_6039, NM(2405), SITE(189341)))));
}
// power 181104
Value w22130(const Call& c) { Globals& G = *now_; (void)c;     Value v_114489 = c[0]; 
(void)({ const Value t285620 = G.host3_6020; ({ const Value t285621[] = {TX(2742), made(SHAPE(67), {v_114489})}; invoke(t285620, NM(2387), SITE(190006), t285621, uint32_t(2)); }); });
if (truthy(v_114489)) {
(void)({ const Value t285622[] = {Value(15.0)}; call(G.buzz_6077, undefined, t285622, uint32_t(1)); });
}
return undefined;
}
// function 181625
Value w22242(const Call& c) { (void)c;   const Value item_114602 = c.fn->held_()[0]; const Value q2_114598 = c.fn->held_()[1]; const Value k_114597 = c.fn->held_()[2]; const bool many4_114599 = truthy(c.fn->held_()[3]);  Value b_114610 = c[0]; 
return ({ const Value t286045 = ({ const Value t286043 = b_114610; ({ const Value t286044[] = {Value(function(w22243, "", 1, {item_114602, q2_114598, k_114597, Value(many4_114599)}, 2))}; invoke(t286043, NM(16), SITE(190386), t286044, uint32_t(1)); }); }); ({ const Value t286046[] = {TX(2)}; invoke(t286045, NM(17), SITE(190387), t286046, uint32_t(1)); }); });
}
// function 181782
Value w22318(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.TAG2_6298, NM(1093), SITE(190856)))) {
(void)call(G.untag_6302, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 182000
Value w22371(const Call& c) { (void)c;   const Value code_114786 = c.fn->held_()[0];  Value c2_114790 = c[0]; 
return Value(!equal(c2_114790, code_114786));
}
// tell 182425
Value w22433(const Call& c) { (void)c;     Value g_114838 = c[0]; 
return f6434(g_114838, undefined, undefined);
}
// function 182576
Value w22480(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_6225, undefined, nullptr, uint32_t(0));
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)f87, "shadows.js:44 carLies"},
{(const void*)w102, "leafwork.js:35 function"},
{(const void*)f244, "pumproofs.js:57 plate"},
{(const void*)f568, "carart.js:1192 curve8"},
{(const void*)w840, "figure.js:211 stick"},
{(const void*)w874, "figure.js:214 pad"},
{(const void*)w882, "figure.js:215 crate"},
{(const void*)w934, "fauna.js:275 function"},
{(const void*)w959, "wildkin.js:55 function"},
{(const void*)f1044, "stationkinds.js:142 E2"},
{(const void*)w1053, "stationkinds.js:159 function"},
{(const void*)w1169, "stationlocal.js:58 function"},
{(const void*)w1266, "stationlocal.js:123 function"},
{(const void*)w1280, "stationlocal.js:126 function"},
{(const void*)w1299, "stationlocal.js:134 function"},
{(const void*)g1309, "stationlocal.js:141 function"}, {(const void*)w1309, "stationlocal.js:141 function"},
{(const void*)w1406, "stationwild.js:33 function"},
{(const void*)w1535, "stationrest.js:58 function"},
{(const void*)g1635, "stationplays.js:26 pickup"}, {(const void*)w1635, "stationplays.js:26 pickup"},
{(const void*)w1686, "stationmoon.js:25 function"},
{(const void*)f1783, "roadposts.js:15 chevron"},
{(const void*)f1809, "skylight.js:26 mean"},
{(const void*)f1813, "clouds.js:99 family"},
{(const void*)w1894, "roadcut.js:19 function"},
{(const void*)f1941, "roadpaint.js:22 kAt"},
{(const void*)w1953, "roadpaint.js:38 function"},
{(const void*)f1977, "roadpaint.js:65 dashes"},
{(const void*)w2004, "roadpaint.js:78 function"},
{(const void*)f2153, "roadview.js:428 rivers"},
{(const void*)w2175, "roadview.js:458 function"},
{(const void*)f2242, "roadview.js:579 pt"},
{(const void*)f2418, "roadview.js:297 inCut"},
{(const void*)w2422, "roadview.js:304 function"},
{(const void*)f2488, "roadview.js:868 Y"},
{(const void*)w2563, "nevadaview.js:111 function"},
{(const void*)w2782, "africaview.js:91 X"},
{(const void*)w2836, "africamarket.js:63 function"},
{(const void*)f2929, "asiaview.js:416 cables"},
{(const void*)w2969, "asiaplaces.js:117 function"},
{(const void*)w3063, "floridaview.js:217 function"},
{(const void*)f3214, "mooncity.js:56 falls"},
{(const void*)w3254, "mooncity.js:108 function"},
{(const void*)w3265, "mooncity.js:113 function"},
{(const void*)f3371, "mooncity.js:234 streetPieces"},
{(const void*)f3742, "japansights.js:71 levelcrossing"}, {(const void*)w3742, "japansights.js:71 levelcrossing"},
{(const void*)f3746, "japansights.js:82 yakatabune"}, {(const void*)w3746, "japansights.js:82 yakatabune"},
{(const void*)w3747, "japansights.js:83 function"},
{(const void*)f3784, "japanlittles.js:41 strollers"},
{(const void*)w3804, "coarse.js:23 function"},
{(const void*)f3813, "coarse.js:47 r"},
{(const void*)f3831, "coarse.js:80 sh3"},
{(const void*)w3957, "earth.js:77 function"},
{(const void*)f3998, "earth.js:112 face3"},
{(const void*)f4122, "fans.js:34 P15"},
{(const void*)f4231, "stop.js:18 mine5"},
{(const void*)f4233, "stop.js:20 verge5"},
{(const void*)w4396, "form3.js:197 function"},
{(const void*)w4407, "form3.js:203 function"},
{(const void*)f4429, "houses.js:31 street7"},
{(const void*)f4479, "storypeople.js:13 turn4"},
{(const void*)w4510, "meet.js:10 lanesEach"},
{(const void*)w4639, "wetland.js:24 function"},
{(const void*)f4649, "wetland.js:13 W9"},
{(const void*)f4681, "skin.js:18 P15"},
{(const void*)w4693, "skin.js:26 function"},
{(const void*)f4772, "solid.js:59 U2"},
{(const void*)f4780, "solid.js:65 prof"},
{(const void*)f4947, "traffic.js:437 stripes2"},
{(const void*)w4948, "traffic.js:437 function"},
{(const void*)f5008, "marks.js:19 traces"},
{(const void*)w5236, "builder.js:34 function"},
{(const void*)f5316, "story.js:550 scene3"}, {(const void*)w5316, "story.js:550 scene3"},
{(const void*)w5358, "career.js:290 function"},
{(const void*)w5376, "career.js:363 pcar"},
{(const void*)w5393, "career.js:413 function"},
{(const void*)w5445, "career.js:696 function"},
{(const void*)w5456, "career.js:718 function"},
{(const void*)f5504, "career.js:847 finishLadder"},
{(const void*)w5612, "shoprudy.js:31 function"},
{(const void*)w5720, "shopollie.js:53 function"},
{(const void*)w5764, "shopollie.js:94 function"},
{(const void*)w5787, "shopollie.js:154 at"},
{(const void*)f5791, "shopollie.js:168 act3"}, {(const void*)w5791, "shopollie.js:168 act3"},
{(const void*)w5809, "shopdrive.js:37 function"},
{(const void*)w5834, "shopdrive.js:49 function"},
{(const void*)w5856, "shophome.js:55 function"},
{(const void*)f5921, "shopshed.js:29 blanket"},
{(const void*)w5992, "shopshed.js:208 fx"},
{(const void*)f6073, "shopshed.js:283 mostly"},
{(const void*)w6092, "shopshed.js:301 function"},
{(const void*)w6235, "shopvoice.js:79 function"},
{(const void*)w6269, "shopdeal.js:100 function"},
{(const void*)w6270, "shopdeal.js:100 function"},
{(const void*)w6315, "shopbig.js:54 function"},
{(const void*)w6360, "storyart.js:152 function"},
{(const void*)f6368, "main.js:36 howFar"},
{(const void*)w6515, "draw.js:55 chip"},
{(const void*)w6521, "draw.js:87 peaks"},
{(const void*)w6542, "draw.js:121 function"},
{(const void*)w6571, "draw.js:195 function"},
{(const void*)w6591, "draw.js:231 value"},
{(const void*)w6595, "draw.js:233 berth"},
{(const void*)w6661, "draw.js:345 function"},
{(const void*)f6677, "draw.js:370 Y"},
{(const void*)w6750, "dials2.js:176 back"},
{(const void*)w6836, "dials2.js:388 live"},
{(const void*)w6845, "dials2.js:406 back"},
{(const void*)w6871, "dials.js:6 clamp2"},
{(const void*)w6878, "dials.js:29 oilt"},
{(const void*)w6932, "dials.js:128 hue"},
{(const void*)w7050, "dials.js:370 function"},
{(const void*)w7232, "clocks.js:153 on"},
{(const void*)w7318, "report.js:6 now"},
{(const void*)w7378, "ready.js:21 function"},
{(const void*)w7415, "motion.js:24 spring"},
{(const void*)w7490, "built.js:28 mirrored"},
{(const void*)w7495, "townfolk.js:14 glowOf2"},
{(const void*)w7508, "trains.js:8 n"},
{(const void*)w7768, "pumproofs.js:26 kindOf"},
{(const void*)w7815, "germanystation.js:25 shop"},
{(const void*)w7848, "germanystation.js:86 shop"},
{(const void*)f7885, "alpsview.js:51 p"},
{(const void*)w7930, "alpsview.js:128 kid"},
{(const void*)w7935, "alpsview.js:131 stags"},
{(const void*)w7958, "alpsview.js:154 villagers"},
{(const void*)w8070, "germanyland.js:7 pit"},
{(const void*)w8073, "germanyland.js:12 share"},
{(const void*)w8091, "germanyland.js:42 terrace"},
{(const void*)w8101, "germanyland.js:52 court"},
{(const void*)w8165, "germanyregions.js:28 species"},
{(const void*)w8200, "germanylittles.js:43 fruitstall"},
{(const void*)w8214, "germanylittles.js:69 reedstacks"},
{(const void*)w8218, "germanylittles.js:76 snackstand"},
{(const void*)w8242, "germanylittles.js:111 function"},
{(const void*)w8246, "germanylittles.js:120 borderstone"},
{(const void*)w8256, "europe.js:23 function"},
{(const void*)w8365, "paint.js:79 function"},
{(const void*)w8387, "carvents.js:37 function"},
{(const void*)w8418, "carart.js:1294 function"},
{(const void*)w8420, "carart.js:1310 function"},
{(const void*)w8476, "roadcars.js:5 hashOf"},
{(const void*)w8620, "roadclose.js:75 secs"},
{(const void*)w8713, "roadhand.js:64 tell"},
{(const void*)w8722, "roadhand.js:83 guard"},
{(const void*)w8723, "roadhand.js:84 function"},
{(const void*)w8731, "roadhand.js:107 react"},
{(const void*)w8745, "roadround.js:28 past"},
{(const void*)w8843, "figure.js:20 point"},
{(const void*)w8856, "figure.js:33 kick"},
{(const void*)w8942, "figure.js:120 ride"},
{(const void*)w8982, "fauna.js:118 function"},
{(const void*)w8989, "wildkin.js:9 between"},
{(const void*)w9000, "wildkin.js:137 monkey"},
{(const void*)w9005, "wildkin.js:139 macaqueWalk"},
{(const void*)w9027, "roadside.js:15 signOff"},
{(const void*)w9083, "roadyard.js:49 need"},
{(const void*)w9213, "roadstop.js:128 function"},
{(const void*)w9262, "stationlocal.js:10 function"},
{(const void*)w9299, "stationrest.js:28 meal"},
{(const void*)w9374, "stationplays.js:107 function"},
{(const void*)w9417, "stationmoon.js:7 function"},
{(const void*)w9601, "stationlife.js:252 stone"},
{(const void*)w9611, "stationlife.js:260 dirt"},
{(const void*)w9612, "stationlife.js:260 bowl"},
{(const void*)w9640, "stationlife.js:264 bike"},
{(const void*)w9641, "stationlife.js:264 pram"},
{(const void*)w9651, "stationlife.js:267 siren"},
{(const void*)w9808, "roadage.js:53 function"},
{(const void*)w9824, "roadage.js:76 function"},
{(const void*)w9835, "roadage.js:85 function"},
{(const void*)w9893, "roadage.js:164 function"},
{(const void*)w9983, "clouds.js:95 function"},
{(const void*)w10028, "weather.js:97 news"},
{(const void*)w10089, "wild.js:67 barrel"},
{(const void*)w10140, "wild.js:146 function"},
{(const void*)f10200, "weatherview.js:152 high4"},
{(const void*)w10342, "shopwrecks.js:77 function"},
{(const void*)f10352, "shopwrecks.js:85 C6"},
{(const void*)w10424, "light.js:17 lab"},
{(const void*)w10509, "roadview.js:138 poplar"},
{(const void*)w10528, "roadview.js:157 function"},
{(const void*)w10595, "alpssights.js:84 vinehamlet"},
{(const void*)w10681, "alpsland.js:23 single"},
{(const void*)w10691, "alpsland.js:30 function"},
{(const void*)w10848, "nevadaview.js:21 neonText"},
{(const void*)w10956, "nevadaview.js:277 dogs"},
{(const void*)w11080, "nevadaregions.js:12 species"},
{(const void*)w11145, "nevadasights.js:29 speedrun"},
{(const void*)w11164, "nevadasights.js:49 function"},
{(const void*)w11205, "nevadasights.js:96 logcabins"},
{(const void*)w11280, "nevadalittles.js:14 tint"},
{(const void*)w11350, "nevadalittles.js:105 shades"},
{(const void*)w11351, "nevadalittles.js:106 boattrailer"},
{(const void*)w11364, "nevadalittles.js:123 sheepdrive"},
{(const void*)w11368, "nevadalittles.js:127 roadcyclists"},
{(const void*)w11386, "nevadalittles.js:144 minerstatue"},
{(const void*)w11398, "nevadalittles.js:161 balewagon"},
{(const void*)f11446, "nevadacity.js:51 leg3"},
{(const void*)w11487, "nevada.js:4 day9"},
{(const void*)w11497, "nevada.js:37 species"},
{(const void*)w11553, "africaplants.js:32 jacaranda"},
{(const void*)w11650, "africalittles.js:67 donkeycart"},
{(const void*)w11806, "stalls.js:22 function"},
{(const void*)w11836, "africamarket.js:21 firewood"},
{(const void*)w11909, "asiaview.js:33 function"},
{(const void*)w11994, "asiaview.js:272 bay"},
{(const void*)w12025, "asiaview.js:320 spirit"},
{(const void*)w12079, "asiaplaces.js:9 region"},
{(const void*)w12244, "africaplaces.js:150 ksar"},
{(const void*)w12515, "floridaview.js:14 park"},
{(const void*)w12604, "floridaview.js:202 roadboards"},
{(const void*)w12795, "floridaplaces.js:209 yellowbridge"},
{(const void*)w12842, "floridaplaces.js:247 boardwalk"},
{(const void*)w12872, "floridaplaces.js:284 morningriders"},
{(const void*)w12897, "floridacity.js:25 r"},
{(const void*)w13033, "moonstamp.js:16 box"},
{(const void*)f13053, "moonstamp.js:58 r"},
{(const void*)w13193, "mooncity.js:16 a"},
{(const void*)w13231, "mooncity.js:196 open5"},
{(const void*)f13347, "moonstation.js:62 H6"}, {(const void*)w13347, "moonstation.js:62 H6"},
{(const void*)w13370, "dreamview.js:8 begin2"},
{(const void*)w13371, "dreamview.js:8 small8"},
{(const void*)w13400, "dreamview.js:111 function"},
{(const void*)w13500, "japankit.js:66 function"},
{(const void*)w13509, "japankit.js:84 function"},
{(const void*)w13631, "japanplaces.js:17 farmhouse"},
{(const void*)w13726, "japanlittles.js:19 at8"},
{(const void*)w13824, "japanlittles.js:127 deckbox"},
{(const void*)f14076, "roofs.js:64 f3"},
{(const void*)w14106, "steam.js:2 FAR7"},
{(const void*)w14119, "rails.js:15 function"},
{(const void*)w14133, "rails.js:28 function"},
{(const void*)w14172, "borewall.js:4 mixc8"},
{(const void*)w14208, "sites.js:55 truck"},
{(const void*)f14512, "moon.js:111 r0"}, {(const void*)w14512, "moon.js:111 r0"},
{(const void*)w14570, "moon.js:152 o"},
{(const void*)w14731, "form3.js:169 beside3"},
{(const void*)w14766, "lineup.js:5 clamp12"},
{(const void*)w14928, "scene.js:165 woods"},
{(const void*)w15044, "scene.js:271 function"},
{(const void*)f15065, "scene.js:284 up6"},
{(const void*)w15105, "scene.js:336 function"},
{(const void*)w15211, "sky.js:52 move"},
{(const void*)w15234, "pen.js:25 f"},
{(const void*)w15236, "pen.js:26 line"},
{(const void*)w15262, "skin.js:8 round9"},
{(const void*)w15331, "traffic.js:129 back"},
{(const void*)w15457, "traffic.js:359 nose"},
{(const void*)w15531, "traffic.js:492 L3"},
{(const void*)w15613, "traffic.js:638 lid"},
{(const void*)w15678, "eight.js:104 rear"},
{(const void*)w15780, "young.js:115 dash"},
{(const void*)w15821, "young.js:555 front"},
{(const void*)w15856, "street.js:11 band6"},
{(const void*)w15858, "street.js:15 pane7"},
{(const void*)w16029, "cars3.js:182 front"},
{(const void*)f16033, "cars3.js:216 p"},
{(const void*)w16179, "hoods.js:75 draw"},
{(const void*)w16261, "out.js:54 function"},
{(const void*)w16318, "mirror.js:21 function"},
{(const void*)w16324, "mirror.js:26 step"},
{(const void*)w16353, "herd.js:16 function"},
{(const void*)w16363, "herd.js:40 A_2"},
{(const void*)w16373, "moonview.js:17 wagon"},
{(const void*)w16522, "hall.js:6 before"},
{(const void*)w16551, "view.js:24 shine"},
{(const void*)w16668, "room.js:39 ground"},
{(const void*)w16703, "young.js:45 before"},
{(const void*)w16903, "scene.js:147 pickup"},
{(const void*)w16909, "scene.js:153 sit"},
{(const void*)w16994, "scene.js:524 behind"},
{(const void*)f17032, "scene.js:624 hand7"},
{(const void*)w17104, "ride.js:13 rest"},
{(const void*)w17121, "ride.js:49 under"},
{(const void*)w17144, "strip.js:15 event"},
{(const void*)w17330, "crowd.js:143 crashed"},
{(const void*)w17345, "crowd.js:211 react"},
{(const void*)w17351, "crowd.js:227 often"},
{(const void*)w17365, "crowd.js:241 function"},
{(const void*)w17417, "surroundlife.js:15 function"},
{(const void*)w17448, "surroundlife.js:47 function"},
{(const void*)w17466, "surroundlife.js:66 function"},
{(const void*)w17491, "surroundlife.js:92 function"},
{(const void*)w17507, "surroundlife.js:109 function"},
{(const void*)w17525, "surroundlife.js:128 function"},
{(const void*)w17591, "surroundlife.js:197 function"},
{(const void*)w17617, "surroundlife.js:210 function"},
{(const void*)w17630, "surroundlife.js:211 function"},
{(const void*)w17640, "surround.js:39 function"},
{(const void*)w17761, "surround.js:162 function"},
{(const void*)w17856, "surround.js:290 trains"},
{(const void*)g17873, "station.js:42 load"}, {(const void*)w17873, "station.js:42 load"},
{(const void*)w18036, "announcer.js:64 function"},
{(const void*)w18132, "stage.js:68 marta"},
{(const void*)w18170, "stage.js:147 function"},
{(const void*)w18245, "venue.js:109 function"},
{(const void*)f18257, "venue.js:123 q8"}, {(const void*)w18257, "venue.js:123 q8"},
{(const void*)f18291, "venue.js:164 ink2"}, {(const void*)w18291, "venue.js:164 ink2"},
{(const void*)w18335, "roadaid.js:41 step"},
{(const void*)w18343, "roadaid.js:81 constructor"},
{(const void*)w18519, "hello.js:29 function"},
{(const void*)w18524, "hello.js:31 function"},
{(const void*)w18642, "story.js:54 then"},
{(const void*)w18763, "story.js:272 none"},
{(const void*)w18821, "story.js:366 tease"},
{(const void*)w18904, "story.js:514 function"},
{(const void*)w18960, "career.js:189 function"},
{(const void*)w19010, "career.js:274 isRival"},
{(const void*)w19019, "career.js:297 function"},
{(const void*)w19234, "career.js:593 nosponsor"},
{(const void*)w19278, "career.js:643 finalNote"},
{(const void*)w19497, "career.js:1065 scene"},
{(const void*)w19513, "careerrun.js:19 run"},
{(const void*)w19531, "careerrun.js:59 far"},
{(const void*)w19568, "shoprudy.js:1 lampOf"},
{(const void*)w19619, "shopmarta.js:1 Hall"},
{(const void*)w19806, "shopollie.js:108 function"},
{(const void*)w19868, "shopollie.js:183 function"},
{(const void*)w19931, "shopdrive.js:1 mixc"},
{(const void*)w20018, "shophome.js:77 function"},
{(const void*)w20146, "shopshed.js:55 plan"},
{(const void*)w20316, "shoplife.js:26 at"},
{(const void*)w20372, "shoplife.js:44 function"},
{(const void*)w20435, "shopvoice.js:64 turn"},
{(const void*)w20560, "shop.js:92 function"},
{(const void*)w20753, "shopfilm.js:48 dateOf"},
{(const void*)w20774, "firstplaces.js:18 arm3"},
{(const void*)w20880, "firstevening.js:51 show"},
{(const void*)w21042, "tin.js:118 moth"},
{(const void*)w21157, "weekcard.js:104 heardpump"},
{(const void*)w21274, "weekcard.js:182 function"},
{(const void*)w21302, "weekcard.js:200 function"},
{(const void*)w21329, "storyart.js:24 stars"},
{(const void*)w21336, "storyart.js:32 function"},
{(const void*)w21425, "storyart.js:99 function"},
{(const void*)w21435, "storyart.js:103 back"},
{(const void*)w21495, "storyart.js:132 back"},
{(const void*)w21517, "storyart.js:142 salt"},
{(const void*)w21612, "storyart.js:194 nilsnear"},
{(const void*)w21632, "storyart.js:200 ninety4"},
{(const void*)w21635, "storyart.js:200 function"},
{(const void*)w21678, "storyart.js:214 function"},
{(const void*)w21752, "storyview.js:26 constructor"},
{(const void*)w21878, "careerview.js:170 function"},
{(const void*)w21951, "careerview.js:250 function"},
{(const void*)w21955, "careerview.js:251 function"},
{(const void*)w21970, "careerview.js:258 function"},
{(const void*)w22038, "main.js:96 mutedHere"},
{(const void*)w22130, "main.js:286 power"},
{(const void*)w22242, "main.js:377 function"},
{(const void*)w22318, "main.js:436 function"},
{(const void*)w22371, "main.js:475 function"},
{(const void*)w22433, "main.js:529 tell"},
{(const void*)w22480, "main.js:552 function"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
