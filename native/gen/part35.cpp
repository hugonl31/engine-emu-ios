#include "game.hpp"
// function 10011
Value w46(const Call& c) { (void)c;     Value q2_7928 = c[0]; 
return Value((equal(get(q2_7928, NM(57), SITE(410)), TX(41)) || equal(get(q2_7928, NM(57), SITE(411)), TX(42))));
}
// free4 20761
Value f384(Value x_10483, double r_10484, Value out10_10470, Value was_10478, Value what_10472) { 
return ({ const Value t5257 = ({ const bool t5254 = (less(x_10483, Value(4000.0), 1) && less(x_10483, Value((num(get(out10_10470, NM(192), SITE(3328))) - 4000.0)), 0)); !t5254 ? Value(t5254) : ({ const Value t5252 = was_10478; ({ const Value t5253[] = {Value(function(w385, "", 1, {x_10483}, 2))}; invoke(t5252, NM(331), SITE(3329), t5253, uint32_t(1)); }); }); }); !truthy(t5257) ? t5257 : Value(!truthy(({ const Value t5255 = get(out10_10470, NM(467), SITE(3330)); ({ const Value t5256[] = {Value(function(w386, "", 1, {x_10483, what_10472, Value(r_10484)}, 2))}; invoke(t5255, NM(56), SITE(3331), t5256, uint32_t(1)); }); }))); });
}
// could 20398
Value f424(Value j_10601, Value key7_10602, Box* REG_10108, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105) { 
return ({ const Value t5428 = f399(j_10601, journeys9_10115, JOURNEYS_10109, seed2_10105); ({ const Value t5429[] = {Value(function(w425, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10108), 0), key7_10602}, 2))}; invoke(t5428, NM(53), SITE(3480), t5429, uint32_t(1)); }); });
}
// tops2 20837
Value f443(Value a2_10653, Value b_10654, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { 
Value out10_10655 = Value(array());
Value c2_10656 = f436(a2_10653, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141);
{ double n3_10657 = 0.0;
for (; truthy(({ const bool t5504 = (n3_10657 < 9.0); !t5504 ? Value(t5504) : c2_10656; })); (n3_10657 = (n3_10657 + 1.0))) {
{
Value l_10658 = get(c2_10656, NM(492), SITE(3555));
{ double i_10659 = 0.0;
for (; ({ double t5506 = i_10659; less(Value(t5506), lengthOf(l_10658, SITE(3556)), 0); }); (i_10659 = (i_10659 + 1.0))) {
{
Value x02_10660 = ({ Value t5507 = get(c2_10656, NM(129), SITE(3557)); add(t5507, get(element(l_10658, i_10659), NM(7), SITE(3558))); }); Value x12_10661 = (({ double t5509 = (i_10659 + 1.0); less(Value(t5509), lengthOf(l_10658, SITE(3562)), 0); }) ? ({ Value t5508 = get(c2_10656, NM(129), SITE(3559)); add(t5508, get(element(l_10658, (i_10659 + 1.0)), NM(7), SITE(3560))); }) : get(c2_10656, NM(76), SITE(3561)));
if ((less(x12_10661, a2_10653, 2) || less(x02_10660, b_10654, 3))) {
continue;
}
Value made5_10662 = ({ const Value t5510 = get(element(l_10658, i_10659), NM(67), SITE(3563)); truthy(t5510) ? t5510 : (equal(get(element(l_10658, i_10659), NM(65), SITE(3564)), TX(227)) ? TX(227) : TX(30)); }); Value q2_10663 = ({ const Value t5511 = out10_10655; ({ const Value t5512[] = {Value((-1.0))}; invoke(t5511, NM(54), SITE(3565), t5512, uint32_t(1)); }); });
if (truthy(({ const Value t5514 = ({ const Value t5513 = q2_10663; !truthy(t5513) ? t5513 : Value(equal(get(q2_10663, NM(67), SITE(3566)), made5_10662)); }); !truthy(t5514) ? t5514 : Value(!equal(made5_10662, TX(33))); }))) {
(void)({ const Value t5515 = x12_10661; set(q2_10663, NM(127), t5515, SITE(3567)); t5515; });
} else {
(void)({ const Value t5516 = out10_10655; ({ const Value t5517[] = {made(SHAPE(71), {x02_10660, x12_10661, made5_10662, get(element(l_10658, i_10659), NM(65), SITE(3568)), get(element(l_10658, i_10659), NM(66), SITE(3569))})}; invoke(t5516, NM(2), SITE(3570), t5517, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_10656, NM(76), SITE(3571)), b_10654, 3)) {
break;
}
(void)(c2_10656 = f436(add(get(c2_10656, NM(76), SITE(3572)), Value(1.0)), here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141));
}
} }
return out10_10655;
}
Value w443(const Call& c) { (void)c; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f443(c[0], c[1], find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); }
// put7 20859
Value f446(Value s2_10673, Value p_10674, Value q2_10675, Value r_10670) { Globals& G = *now_; 
Value A3_10676 = element(G.SHAPES_268, p_10674); Value B13_10677 = element(G.SHAPES_268, q2_10675);
if (({ Value t5539 = get(A3_10676, NM(146), SITE(3596)); !equal(t5539, get(B13_10677, NM(146), SITE(3597))); })) {
(void)({ const Value t5540 = r_10670; ({ const Value t5541[] = {made(SHAPE(72), {Value((num(s2_10673) - num(({ const Value t5542[] = {p_10674, q2_10675}; call(G.taper_286, undefined, t5542, uint32_t(2)); })))), Value(1.0), get(A3_10676, NM(146), SITE(3598)), get(B13_10677, NM(146), SITE(3599))})}; invoke(t5540, NM(2), SITE(3600), t5541, uint32_t(1)); }); });
}
if (({ Value t5543 = get(A3_10676, NM(265), SITE(3601)); !equal(t5543, get(B13_10677, NM(265), SITE(3602))); })) {
(void)({ const Value t5544 = r_10670; ({ const Value t5545[] = {made(SHAPE(72), {add(s2_10673, ({ const Value t5546[] = {p_10674, q2_10675}; call(G.taper_286, undefined, t5546, uint32_t(2)); })), Value((-1.0)), get(B13_10677, NM(265), SITE(3603)), get(A3_10676, NM(265), SITE(3604))})}; invoke(t5544, NM(2), SITE(3605), t5545, uint32_t(1)); }); });
}
return undefined;
}
// function 27496
Value w683(const Call& c) { (void)c;   const Value ctx_12009 = c.fn->held_()[0]; const Value rgb11_12047 = c.fn->held_()[1]; const Value base10_12037 = c.fn->held_()[2]; const double fin2_12024 = num(c.fn->held_()[3]); const double u_12035 = num(c.fn->held_()[4]);  Value q2_12381 = c[0]; 
return f648(q2_12381, 0.0, ctx_12009, rgb11_12047, base10_12037, fin2_12024, u_12035);
}
// boardAt 29288
Value f738(Value w_12866, Value s2_12867, Value town2_12868) { Globals& G = *now_; 
Value id_12869 = ({ const Value t10459[] = {w_12866, s2_12867}; call(G.kitAt_1084, undefined, t10459, uint32_t(2)); }); Value B13_12870 = element(G.BOARD_1106, id_12869);
if (!truthy(B13_12870)) {
return null;
}
const Value t10464 = listOf((truthy(({ const Value t10463 = ({ const bool t10460 = !truthy(town2_12868); !t10460 ? Value(t10460) : get(B13_12870, NM(765), SITE(7062)); }); !truthy(t10463) ? t10463 : Value(less(get(({ const Value t10461 = w_12866; ({ const Value t10462[] = {s2_12867}; invoke(t10461, NM(147), SITE(7063), t10462, uint32_t(1)); }); }), NM(535), SITE(7064)), Value(0.5), 1)); })) ? get(B13_12870, NM(765), SITE(7059)) : (truthy(town2_12868) ? get(B13_12870, NM(130), SITE(7060)) : get(B13_12870, NM(439), SITE(7061))))); Value fill_12871 = element(t10464, 0.0); Value ink2_12872 = element(t10464, 1.0); Value rim4_12873 = element(t10464, 2.0);
return made(SHAPE(112), {fill_12871, ink2_12872, rim4_12873, Value(!!truthy(get(B13_12870, NM(240), SITE(7065))))});
}
// pouch 33841
Value w802(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value it_13337 = c.fn->held_()[3]; const Value S37_13332 = c.fn->held_()[4]; const Value tint4_13327 = c.fn->held_()[5]; const Value c2_13324 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7]; const Value line9_13328 = c.fn->held_()[8];   
(void)({ const Value t11759[] = {listed({listed({Value((num(x_13335) - 0.05)), Value((num(y_13336) - 0.07))}), listed({add(x_13335, Value(0.07)), Value((num(y_13336) - 0.07))}), listed({add(x_13335, Value(0.055)), add(y_13336, Value(0.07))}), listed({add(x_13335, Value(0.025)), add(y_13336, Value(0.1))}), listed({Value((num(x_13335) - 0.005)), add(y_13336, Value(0.1))}), listed({Value((num(x_13335) - 0.035)), add(y_13336, Value(0.07))})}), it_13337}; call(area5_13330, undefined, t11759, uint32_t(2)); });
(void)({ Value t11760 = add(x_13335, Value(0.01)); f798(t11760, add(y_13336, Value(0.1)), S37_13332, tint4_13327, c2_13324, w_13325, line9_13328); });
return undefined;
}
// phone 33905
Value w816(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
return ({ double t11842 = (num(x_13335) - 0.02); double t11843 = (num(y_13336) - 0.01); f795(Value(t11842), Value(t11843), 0.045, 0.1, ({ const Value t11841[] = {TX(692)}; call(tint4_13327, undefined, t11841, uint32_t(1)); }), undefined, area5_13330); });
}
// hammer 34025
Value w850(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t11966 = listed({listed({Value((num(x_13335) - 0.02)), Value((num(y_13336) - 0.04))}), listed({add(x_13335, Value(0.16)), add(y_13336, Value(0.2))})}); f796(t11966, 0.03, ({ const Value t11965[] = {TX(724)}; call(tint4_13327, undefined, t11965, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t11968 = listed({listed({add(x_13335, Value(0.1)), add(y_13336, Value(0.23))}), listed({add(x_13335, Value(0.22)), add(y_13336, Value(0.14))})}); f796(t11968, 0.07, ({ const Value t11967[] = {TX(90)}; call(tint4_13327, undefined, t11967, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// cuffs 34053
Value w857(const Call& c) { (void)c;   const Value disc_13331 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3];   
(void)({ const Value t11998[] = {add(x_13335, Value(0.05)), y_13336, Value(0.04), ({ const Value t11999[] = {TX(726)}; call(tint4_13327, undefined, t11999, uint32_t(1)); })}; call(disc_13331, undefined, t11998, uint32_t(4)); });
return undefined;
}
// box 34140
Value w881(const Call& c) { (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value o_13333 = c.fn->held_()[3]; const Value area5_13330 = c.fn->held_()[4];   
return ({ Value t12122 = add(element(S37_13332, 0.0), Value(0.12)); double t12123 = (num(y_13336) - 0.06); f795(t12122, Value(t12123), 0.42, 0.34, ({ const Value t12120[] = {({ const Value t12121 = get(o_13333, NM(171), SITE(8090)); truthy(t12121) ? t12121 : TX(759); })}; call(tint4_13327, undefined, t12120, uint32_t(1)); }), undefined, area5_13330); });
}
// function 37576
Value w994(const Call& c) { (void)c;   const Value c2_14382 = c.fn->held_()[0];   
return ({ const Value t15876 = c2_14382; invoke(t15876, NM(182), SITE(10359), nullptr, uint32_t(0)); });
}
// play 40269
Value f1160(Value a2_15342, Value home2_15343, Value S37_15334) { 
return ({ const Value t18287 = Value(function(w1161, "", 0, {S37_15334, a2_15342, home2_15343}, 0)); call(t18287, undefined, nullptr, uint32_t(0)); });
}
// function 40381
static Sleeper g1174(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15373 = c[0]; 
Value l_15374 = ({ const Value t18523[] = {S37_15373, TX(1275), ({ const Value t18524 = S37_15373; ({ const Value t18525[] = {Value(3.0), Value(4.0)}; invoke(t18524, NM(1063), SITE(11984), t18525, uint32_t(2)); }); })}; call(G.group2_1475, undefined, t18523, uint32_t(3)); });
(void)(co_await Each{({ const Value t18526 = S37_15373; ({ Arr* t18527 = array(1); spread(t18527, ({ const Value t18528 = l_15374; ({ const Value t18529[] = {Value(function(w1175, "", 2, {S37_15373}, 2))}; invoke(t18528, NM(16), SITE(11985), t18529, uint32_t(1)); }); })); const Value t18527r = invoke(t18526, NM(300), SITE(11986), t18527->a, uint32_t(t18527->n)); keep(t18527); t18527r; }); })});
(void)({ const Value t18530 = l_15374; ({ const Value t18531[] = {Value(function(w1176, "", 2, {l_15374}, 2))}; invoke(t18530, NM(21), SITE(11987), t18531, uint32_t(1)); }); });
{ double r_15379 = 0.0;
for (; (r_15379 < 4.0); (r_15379 = (r_15379 + 1.0))) {
{
(void)(co_await Each{({ const Value t18533 = S37_15373; ({ Arr* t18534 = array(1); spread(t18534, ({ const Value t18535 = l_15374; ({ const Value t18536[] = {Value(function(w1177, "", 1, {S37_15373}, 2))}; invoke(t18535, NM(16), SITE(11988), t18536, uint32_t(1)); }); })); const Value t18534r = invoke(t18533, NM(300), SITE(11989), t18534->a, uint32_t(t18534->n)); keep(t18534); t18534r; }); })});
if (truthy(({ const Value t18537 = S37_15373; ({ const Value t18538[] = {Value(0.5)}; invoke(t18537, NM(254), SITE(11990), t18538, uint32_t(1)); }); }))) {
(void)({ const Value t18539 = S37_15373; ({ const Value t18540[] = {TX(1057), Value((-18.0)), element(l_15374, 0.0)}; invoke(t18539, NM(1048), SITE(11991), t18540, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t18543 = get(S37_15373, NM(994), SITE(11992)); !truthy(t18543) ? t18543 : ({ const Value t18541 = S37_15373; ({ const Value t18542[] = {Value(0.6)}; invoke(t18541, NM(254), SITE(11993), t18542, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t18544 = element(l_15374, 0.0); ({ const Value t18545[] = {TX(1138), Value(2.0), made(SHAPE(231), {Value((({ Value t18546 = get(get(S37_15373, NM(994), SITE(11994)), NM(7), SITE(11995)); less(t18546, get(element(l_15374, 0.0), NM(7), SITE(11996)), 0); }) ? (-1.0) : 1.0))})}; invoke(t18544, NM(1066), SITE(11997), t18545, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t18547 = S37_15373; ({ Arr* t18548 = array(1); spread(t18548, ({ const Value t18549 = l_15374; ({ const Value t18550[] = {Value(function(w1178, "", 1, {}, 2))}; invoke(t18549, NM(16), SITE(11998), t18550, uint32_t(1)); }); })); const Value t18548r = invoke(t18547, NM(300), SITE(11999), t18548->a, uint32_t(t18548->n)); keep(t18548); t18548r; }); })});
co_return undefined;
}
Value w1174(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1174(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40676
static Sleeper g1237(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15493 = c[0]; 
Value s2_15494 = ({ const Value t19181 = S37_15493; ({ const Value t19182[] = {Value((-1.0)), Value(1.0)}; invoke(t19181, NM(1063), SITE(12416), t19182, uint32_t(2)); }); }); Value g_15495 = ({ const Value t19183 = S37_15493; ({ const Value t19184[] = {TX(1328), null, made(SHAPE(248), {(less(s2_15494, Value(0.0), 1) ? Value((num(element(get(S37_15493, NM(348), SITE(12417)), 0.0)) - 3.0)) : add(element(get(S37_15493, NM(348), SITE(12418)), 1.0), Value(3.0))), get(S37_15493, NM(139), SITE(12419)), ({ const Value t19185 = S37_15493; ({ const Value t19186[] = {Value(0.8), Value(1.1)}; invoke(t19185, NM(146), SITE(12420), t19186, uint32_t(2)); }); }), Value(3.0)})}; invoke(t19183, NM(1065), SITE(12421), t19184, uint32_t(3)); }); });
(void)({ const Value t19187 = s2_15494; set(g_15495, NM(145), t19187, SITE(12422)); t19187; });
(void)(co_await Each{({ const Value t19188 = g_15495; ({ const Value t19189[] = {Value(({ Value t19190 = get(S37_15493, NM(7), SITE(12423)); (num(t19190) - (num(s2_15494) * 0.8)); })), get(S37_15493, NM(139), SITE(12424)), made(SHAPE(229), {Value(0.45)})}; invoke(t19188, NM(1062), SITE(12425), t19189, uint32_t(3)); }); })});
Value a2_15496 = ({ const Value t19191 = S37_15493; ({ const Value t19192[] = {TX(1008), (less(s2_15494, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t19191, NM(1064), SITE(12426), t19192, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19193 = a2_15496; ({ const Value t19194[] = {({ Value t19195 = get(S37_15493, NM(7), SITE(12427)); add(t19195, Value((num(s2_15494) * 3.4))); }), get(S37_15493, NM(139), SITE(12428))}; invoke(t19193, NM(1062), SITE(12429), t19194, uint32_t(2)); }); })});
(void)({ const Value t19196 = S37_15493; ({ const Value t19197[] = {TX(1318), Value((-12.0)), a2_15496}; invoke(t19196, NM(1048), SITE(12430), t19197, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19198 = a2_15496; ({ const Value t19199[] = {TX(1259), Value(1.6), made(SHAPE(231), {Value((-num(s2_15494)))})}; invoke(t19198, NM(1066), SITE(12431), t19199, uint32_t(3)); }); })});
(void)({ const double t19200 = (-num(s2_15494)); set(a2_15496, NM(145), Value(t19200), SITE(12432)); t19200; });
(void)(co_await Each{({ const Value t19201 = a2_15496; ({ const Value t19202[] = {TX(946), Value(4.0), made(SHAPE(140), {TX(68)})}; invoke(t19201, NM(1066), SITE(12433), t19202, uint32_t(3)); }); })});
if (truthy(({ const Value t19203 = S37_15493; ({ const Value t19204[] = {Value(0.5)}; invoke(t19203, NM(254), SITE(12434), t19204, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t19205 = g_15495; ({ const Value t19206[] = {({ Value t19207 = get(g_15495, NM(7), SITE(12435)); add(t19207, Value((num(s2_15494) * 0.9))); }), get(S37_15493, NM(139), SITE(12436)), made(SHAPE(229), {Value(2.4)})}; invoke(t19205, NM(1062), SITE(12437), t19206, uint32_t(3)); }); })});
(void)({ const Value t19208 = S37_15493; ({ const Value t19209[] = {TX(1328), Value((-10.0)), g_15495}; invoke(t19208, NM(1048), SITE(12438), t19209, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19210 = a2_15496; ({ const Value t19211[] = {s2_15494, made(SHAPE(240), {Value(true)})}; invoke(t19210, NM(581), SITE(12439), t19211, uint32_t(2)); }); })});
}
} else {
{
Value b_15497 = ({ const Value t19212 = S37_15493; ({ const Value t19213[] = {({ Obj* t19214 = object(3); copyInto(t19214, ({ const Value t19215 = S37_15493; ({ const Value t19216[] = {TX(1240)}; invoke(t19215, NM(696), SITE(12440), t19216, uint32_t(1)); }); })); t19214->put(NM(104), Value(2.0)); t19214->put(NM(105), TX(1257)); Value{t19214}; }), (less(s2_15494, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t19212, NM(1064), SITE(12441), t19213, uint32_t(2)); }); });
(void)({ const Value t19217 = TX(952); set(b_15497, NM(58), t19217, SITE(12442)); t19217; });
(void)(co_await Each{({ const Value t19218 = b_15497; ({ const Value t19219[] = {({ Value t19220 = get(g_15495, NM(7), SITE(12443)); add(t19220, Value((num(s2_15494) * 1.9))); }), get(S37_15493, NM(139), SITE(12444))}; invoke(t19218, NM(1062), SITE(12445), t19219, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19221 = b_15497; ({ const Value t19222[] = {TX(953), Value(5.0), made(SHAPE(231), {Value((-num(s2_15494)))})}; invoke(t19221, NM(1066), SITE(12446), t19222, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19223 = a2_15496; ({ const Value t19224[] = {TX(1138), Value(1.5)}; invoke(t19223, NM(1066), SITE(12447), t19224, uint32_t(2)); }); })});
(void)({ const Value t19225 = S37_15493; ({ const Value t19226[] = {({ const Value t19227 = a2_15496; ({ const Value t19228[] = {s2_15494}; invoke(t19227, NM(581), SITE(12448), t19228, uint32_t(1)); }); })}; invoke(t19225, NM(343), SITE(12449), t19226, uint32_t(1)); }); });
(void)({ const Value t19229 = S37_15493; ({ const Value t19230[] = {({ const Value t19231 = b_15497; ({ const Value t19232[] = {s2_15494}; invoke(t19231, NM(581), SITE(12450), t19232, uint32_t(1)); }); })}; invoke(t19229, NM(343), SITE(12451), t19230, uint32_t(1)); }); });
}
}
(void)({ const double t19233 = (-num(s2_15494)); set(g_15495, NM(145), Value(t19233), SITE(12452)); t19233; });
(void)(co_await Each{({ const Value t19234 = g_15495; ({ const Value t19235[] = {(less(s2_15494, Value(0.0), 1) ? Value((num(element(get(S37_15493, NM(348), SITE(12453)), 0.0)) - 3.0)) : add(element(get(S37_15493, NM(348), SITE(12454)), 1.0), Value(3.0))), get(S37_15493, NM(139), SITE(12455)), made(SHAPE(229), {Value(0.6)})}; invoke(t19234, NM(1062), SITE(12456), t19235, uint32_t(3)); }); })});
(void)({ const bool t19236 = true; set(g_15495, NM(1070), Value(t19236), SITE(12457)); t19236; });
co_return undefined;
}
Value w1237(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1237(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41813
static Sleeper g1404(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15864 = c[0]; 
Value m3_15865 = ({ const Value t21687 = S37_15864; ({ const Value t21688[] = {TX(1240), (equal(get(get(S37_15864, NM(1071), SITE(14122)), NM(57), SITE(14123)), TX(42)) ? TX(9) : TX(250))}; invoke(t21687, NM(1064), SITE(14124), t21688, uint32_t(2)); }); }); Value b_15866 = (co_await Each{({ const Value t21689[] = {S37_15864, m3_15865, add(get(S37_15864, NM(7), SITE(14125)), Value(0.5))}; call(G.bring_6625, undefined, t21689, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21690 = m3_15865; ({ const Value t21691[] = {Value(1.0)}; invoke(t21690, NM(581), SITE(14126), t21691, uint32_t(1)); }); })});
Value l_15867 = ({ const Value t21692 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21693[] = {Value(function(w1405, "", 1, {S37_15864}, 2))}; invoke(t21692, NM(16), SITE(14127), t21693, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21694 = S37_15864; ({ Arr* t21695 = array(1); spread(t21695, ({ const Value t21696 = l_15867; ({ const Value t21697[] = {Value(function(w1406, "", 2, {S37_15864}, 2))}; invoke(t21696, NM(16), SITE(14128), t21697, uint32_t(1)); }); })); const Value t21695r = invoke(t21694, NM(300), SITE(14129), t21695->a, uint32_t(t21695->n)); keep(t21695); t21695r; }); })});
(void)({ const Value t21698 = S37_15864; ({ const Value t21699[] = {TX(1299), Value((-14.0)), b_15866}; invoke(t21698, NM(1048), SITE(14130), t21699, uint32_t(3)); }); });
(void)({ const double t21700 = 1.0; set(b_15866, NM(1086), Value(t21700), SITE(14131)); t21700; });
{ double i_15872 = 0.0;
for (; (i_15872 < 4.0); (i_15872 = (i_15872 + 1.0))) {
{
(void)({ const Value t21702 = l_15867; ({ const Value t21703[] = {Value(function(w1407, "", 1, {S37_15864}, 2))}; invoke(t21702, NM(21), SITE(14132), t21703, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21704 = S37_15864; ({ const Value t21705[] = {Value(3.0)}; invoke(t21704, NM(1001), SITE(14133), t21705, uint32_t(1)); }); })});
}
} }
Value a2_15868 = ({ const Value t21706 = S37_15864; ({ const Value t21707[] = {TX(1240), (equal(get(get(S37_15864, NM(1071), SITE(14134)), NM(57), SITE(14135)), TX(42)) ? TX(9) : TX(250))}; invoke(t21706, NM(1064), SITE(14136), t21707, uint32_t(2)); }); });
(void)({ const Value t21708 = TX(952); set(a2_15868, NM(58), t21708, SITE(14137)); t21708; });
(void)({ const Value t21709 = S37_15864; ({ const Value t21710[] = {TX(1384), Value((-14.0)), a2_15868}; invoke(t21709, NM(1048), SITE(14138), t21710, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21711 = S37_15864; ({ const Value t21712[] = {({ const Value t21713 = a2_15868; ({ const Value t21714[] = {add(get(S37_15864, NM(7), SITE(14139)), Value(1.4)), get(S37_15864, NM(139), SITE(14140)), made(SHAPE(240), {Value(true)})}; invoke(t21713, NM(1062), SITE(14141), t21714, uint32_t(3)); }); }), ({ const Value t21715 = Value(function(w1408, "", 0, {S37_15864, l_15867}, 0)); call(t21715, undefined, nullptr, uint32_t(0)); })}; invoke(t21711, NM(300), SITE(14142), t21712, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21716 = a2_15868; ({ const Value t21717[] = {TX(1086), Value(2.0)}; invoke(t21716, NM(1066), SITE(14143), t21717, uint32_t(2)); }); })});
(void)({ const double t21718 = 0.0; set(b_15866, NM(1086), Value(t21718), SITE(14144)); t21718; });
(void)(co_await Each{({ const Value t21719 = a2_15868; ({ const Value t21720[] = {TX(953), Value(4.0)}; invoke(t21719, NM(1066), SITE(14145), t21720, uint32_t(2)); }); })});
(void)({ const Value t21721 = ({ 0.0; undefined; }); set(a2_15868, NM(58), t21721, SITE(14146)); t21721; });
(void)(co_await Each{({ const Value t21722[] = {S37_15864, a2_15868, b_15866}; call(G.takeIn_6626, undefined, t21722, uint32_t(3)); })});
co_return undefined;
}
Value w1404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42562
static Sleeper g1488(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16036 = c.fn->held_()[0]; const Value k_16038 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23218 = S37_16036; ({ const Value t23219[] = {Value(1.6)}; invoke(t23218, NM(1001), SITE(15214), t23219, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23220 = k_16038; ({ const Value t23221[] = {Value(1.0), made(SHAPE(229), {Value(1.2)})}; invoke(t23220, NM(581), SITE(15215), t23221, uint32_t(2)); }); })});
co_return undefined;
}
Value w1488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42869
static Sleeper g1522(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16137 = c[0]; 
Value a2_16138 = ({ const Value t23751 = S37_16137; ({ const Value t23752[] = {TX(1008), ({ const Value t23753 = S37_16137; ({ const Value t23754[] = {TX(13), TX(9)}; invoke(t23753, NM(1063), SITE(15523), t23754, uint32_t(2)); }); })}; invoke(t23751, NM(1064), SITE(15524), t23752, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23755 = a2_16138; ({ const Value t23756[] = {({ Value t23759 = get(G.WC_1448, NM(1005), SITE(15525)); add(t23759, Value((num(({ const Value t23757 = S37_16137; ({ const Value t23758[] = {Value((-1.0)), Value(1.0)}; invoke(t23757, NM(1063), SITE(15526), t23758, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_1493, NM(367), SITE(15527)), made(SHAPE(240), {({ const Value t23760 = S37_16137; ({ const Value t23761[] = {Value(0.4)}; invoke(t23760, NM(254), SITE(15528), t23761, uint32_t(1)); }); })})}; invoke(t23755, NM(1062), SITE(15529), t23756, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23762[] = {S37_16137, a2_16138}; call(G.toilet_6620, undefined, t23762, uint32_t(2)); })});
if (truthy(({ const Value t23763 = S37_16137; ({ const Value t23764[] = {Value(0.4)}; invoke(t23763, NM(254), SITE(15530), t23764, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t23765 = a2_16138; ({ const Value t23766[] = {TX(1055), Value(3.0)}; invoke(t23765, NM(1066), SITE(15531), t23766, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t23767 = a2_16138; invoke(t23767, NM(581), SITE(15532), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1522(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1522(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43065
Value w1552(const Call& c) { (void)c;   const Value S37_16204 = c.fn->held_()[0];  Value a2_16214 = c[0]; Value i_16215 = c[1]; 
return ({ const Value t24242 = a2_16214; ({ const Value t24243[] = {Value(({ double t24244 = (num(get(S37_16204, NM(7), SITE(15828))) - 0.9); (t24244 + (num(i_16215) * 1.8)); })), get(S37_16204, NM(139), SITE(15829))}; invoke(t24242, NM(1062), SITE(15830), t24243, uint32_t(2)); }); });
}
// function 43442
static Sleeper g1590(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16347 = c[0]; 
Value o_16348 = ({ const Value t25016 = S37_16347; ({ const Value t25017[] = {({ const Value t25018 = S37_16347; ({ const Value t25019[] = {TX(995), TX(1045), TX(1219)}; invoke(t25018, NM(1063), SITE(16349), t25019, uint32_t(3)); }); }), TX(13)}; invoke(t25016, NM(1064), SITE(16350), t25017, uint32_t(2)); }); }); Value c2_16349 = ({ const Value t25020 = S37_16347; ({ const Value t25021[] = {TX(1243), o_16348}; invoke(t25020, NM(1065), SITE(16351), t25021, uint32_t(2)); }); });
(void)({ const Value t25022 = ({ 0.0; undefined; }); set(o_16348, NM(58), t25022, SITE(16352)); t25022; });
(void)(co_await Each{({ const Value t25023 = o_16348; ({ const Value t25024[] = {get(S37_16347, NM(7), SITE(16353)), get(S37_16347, NM(139), SITE(16354)), G.slow2_1487}; invoke(t25023, NM(1062), SITE(16355), t25024, uint32_t(3)); }); })});
(void)({ const bool t25025 = true; set(c2_16349, NM(1067), Value(t25025), SITE(16356)); t25025; });
(void)({ const Value t25026 = TX(1599); set(c2_16349, NM(1087), t25026, SITE(16357)); t25026; });
(void)(co_await Each{({ const Value t25027 = o_16348; ({ const Value t25028[] = {TX(69), Value(4.0)}; invoke(t25027, NM(1066), SITE(16358), t25028, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25029 = o_16348; ({ const Value t25030[] = {TX(67), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t25029, NM(1066), SITE(16359), t25030, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25031 = o_16348; ({ const Value t25032[] = {TX(1086), Value(4.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t25031, NM(1066), SITE(16360), t25032, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25033 = o_16348; ({ const Value t25034[] = {TX(68), ({ const Value t25035 = S37_16347; ({ const Value t25036[] = {Value(6.0), Value(12.0)}; invoke(t25035, NM(146), SITE(16361), t25036, uint32_t(2)); }); }), made(SHAPE(140), {TX(68)})}; invoke(t25033, NM(1066), SITE(16362), t25034, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25037 = o_16348; ({ const Value t25038[] = {TX(1112), Value(2.4), made(SHAPE(231), {Value((-1.0))})}; invoke(t25037, NM(1066), SITE(16363), t25038, uint32_t(3)); }); })});
(void)({ const Value t25039 = TX(1243); set(c2_16349, NM(1087), t25039, SITE(16364)); t25039; });
(void)({ const bool t25040 = false; set(c2_16349, NM(1067), Value(t25040), SITE(16365)); t25040; });
(void)(co_await Each{({ const Value t25041 = o_16348; ({ const Value t25042[] = {Value(1.0), G.slow2_1487}; invoke(t25041, NM(581), SITE(16366), t25042, uint32_t(2)); }); })});
co_return undefined;
}
Value w1590(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1590(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45279
static Sleeper g1669(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_16622 = c.fn->held_()[0]; Box* t_16623 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_16621 = c.fn->held_()[2];  
while (!truthy(get(r_16622, NM(499), SITE(17465)))) {
{
(void)(t_16623->v = ({ Value t26759 = t_16623->v; add(t26759, (co_await Rest{undefined})); }));
(void)({ const Value t26761 = ({ Value t26760 = get(S37_16621, NM(7), SITE(17466)); add(t26760, Value((0.05 * std::sin((num(t_16623->v) * 7.0))))); }); set(r_16622, NM(7), t26761, SITE(17467)); t26761; });
}
}
co_return undefined;
}
Value w1669(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1669(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45473
static Sleeper g1698(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16687 = c[0]; 
Value g_16688 = ({ const Value t27176 = S37_16687; ({ const Value t27177[] = {TX(995), TX(13)}; invoke(t27176, NM(1064), SITE(17754), t27177, uint32_t(2)); }); }); Value l_16689 = ({ const Value t27178[] = {S37_16687, listed({TX(996), TX(1219), TX(40), TX(1042), TX(1245)}), Value(4.0)}; call(G.group5_1506, undefined, t27178, uint32_t(3)); });
(void)({ const Value t27179 = TX(1266); set(g_16688, NM(58), t27179, SITE(17755)); t27179; });
(void)({ const Value t27180 = l_16689; ({ const Value t27181[] = {Value(function(w1699, "", 1, {}, 2))}; invoke(t27180, NM(21), SITE(17756), t27181, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27182 = S37_16687; ({ Arr* t27183 = array(2); t27183->push(({ const Value t27184 = g_16688; ({ const Value t27185[] = {add(get(S37_16687, NM(7), SITE(17757)), Value(2.4)), get(S37_16687, NM(139), SITE(17758))}; invoke(t27184, NM(1062), SITE(17759), t27185, uint32_t(2)); }); })); spread(t27183, ({ const Value t27186 = l_16689; ({ const Value t27187[] = {Value(function(w1700, "", 2, {S37_16687}, 2))}; invoke(t27186, NM(16), SITE(17760), t27187, uint32_t(1)); }); })); const Value t27183r = invoke(t27182, NM(300), SITE(17761), t27183->a, uint32_t(t27183->n)); keep(t27183); t27183r; }); })});
(void)({ const double t27188 = (-1.0); set(g_16688, NM(145), Value(t27188), SITE(17762)); t27188; });
(void)(co_await Each{({ const Value t27189 = S37_16687; ({ Arr* t27190 = array(2); t27190->push(({ const Value t27191 = g_16688; ({ const Value t27192[] = {TX(361), Value(3.0)}; invoke(t27191, NM(1066), SITE(17763), t27192, uint32_t(2)); }); })); spread(t27190, ({ const Value t27193 = l_16689; ({ const Value t27194[] = {Value(function(w1701, "", 1, {}, 2))}; invoke(t27193, NM(16), SITE(17764), t27194, uint32_t(1)); }); })); const Value t27190r = invoke(t27189, NM(300), SITE(17765), t27190->a, uint32_t(t27190->n)); keep(t27190); t27190r; }); })});
(void)(co_await Each{({ const Value t27195 = S37_16687; ({ Arr* t27196 = array(2); t27196->push(({ const Value t27197 = g_16688; ({ const Value t27198[] = {TX(67), Value(7.0)}; invoke(t27197, NM(1066), SITE(17766), t27198, uint32_t(2)); }); })); spread(t27196, ({ const Value t27199 = l_16689; ({ const Value t27200[] = {Value(function(w1702, "", 2, {}, 2))}; invoke(t27199, NM(16), SITE(17767), t27200, uint32_t(1)); }); })); const Value t27196r = invoke(t27195, NM(300), SITE(17768), t27196->a, uint32_t(t27196->n)); keep(t27196); t27196r; }); })});
(void)(co_await Each{({ const Value t27201 = S37_16687; ({ Arr* t27202 = array(2); t27202->push(({ const Value t27203 = g_16688; ({ const Value t27204[] = {TX(800), Value(3.0)}; invoke(t27203, NM(1066), SITE(17769), t27204, uint32_t(2)); }); })); spread(t27202, ({ const Value t27205 = l_16689; ({ const Value t27206[] = {Value(function(w1703, "", 1, {S37_16687}, 2))}; invoke(t27205, NM(16), SITE(17770), t27206, uint32_t(1)); }); })); const Value t27202r = invoke(t27201, NM(300), SITE(17771), t27202->a, uint32_t(t27202->n)); keep(t27202); t27202r; }); })});
(void)(co_await Each{({ const Value t27207 = S37_16687; ({ Arr* t27208 = array(2); t27208->push(({ const Value t27209 = g_16688; ({ const Value t27210[] = {Value(1.0)}; invoke(t27209, NM(581), SITE(17772), t27210, uint32_t(1)); }); })); spread(t27208, ({ const Value t27211 = l_16689; ({ const Value t27212[] = {Value(function(w1704, "", 1, {}, 2))}; invoke(t27211, NM(16), SITE(17773), t27212, uint32_t(1)); }); })); const Value t27208r = invoke(t27207, NM(300), SITE(17774), t27208->a, uint32_t(t27208->n)); keep(t27208); t27208r; }); })});
co_return undefined;
}
Value w1698(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1698(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45482
Value w1701(const Call& c) { (void)c;     Value a2_16693 = c[0]; 
return ({ const Value t27220 = a2_16693; ({ const Value t27221[] = {TX(1006), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t27220, NM(1066), SITE(17781), t27221, uint32_t(3)); }); });
}
// function 45484
Value w1703(const Call& c) { (void)c;   const Value S37_16687 = c.fn->held_()[0];  Value a2_16696 = c[0]; 
return ({ const Value t27224 = a2_16696; ({ const Value t27225[] = {({ const Value t27226 = S37_16687; ({ const Value t27227[] = {TX(946), TX(1006), TX(800)}; invoke(t27226, NM(1063), SITE(17783), t27227, uint32_t(3)); }); }), Value(3.0), made(SHAPE(140), {TX(950)})}; invoke(t27224, NM(1066), SITE(17784), t27225, uint32_t(3)); }); });
}
// function 55468
Value w1897(const Call& c) { (void)c;   const Value c2_18420 = c.fn->held_()[0];  Value p_18479 = c[0]; Value i_18480 = c[1]; 
return ({ const Value t31128 = c2_18420; const Value t31129 = element(t31128, (truthy(i_18480) ? TX(116) : TX(117))); ({ const Value t31130[] = {element(p_18479, 0.0), element(p_18479, 1.0)}; call(t31129, t31128, t31130, uint32_t(2)); }); });
}
// low9 55708
Value f1918(double q3_18711, Value z2_18649, Value world_18657, Value land2_18658) { 
return (less(z2_18649, Value(53.0), 0) ? ({ const Value t31339 = world_18657; ({ const Value t31340[] = {Value(q3_18711)}; invoke(t31339, NM(42), SITE(20365), t31340, uint32_t(1)); }); }) : ({ const Value t31341 = land2_18658; ({ const Value t31342[] = {Value(q3_18711), z2_18649}; invoke(t31341, NM(54), SITE(20366), t31342, uint32_t(2)); }); }));
}
// function 56285
Value w1967(const Call& c) { (void)c;   const Value z_19008 = c.fn->held_()[0];  Value X_19010 = c[0]; 
return add(z_19008, Value(0.16));
}
// at15 56315
Value f1972(Value X_19072, Value Q6_19039, Value X02_19041, Value dX_19043, Value M7_19040) { Globals& G = *now_; 
return ({ const Value t31980 = element(Q6_19039, ({ const Value t31979[] = {Value(Jround(((num(X_19072) - num(X02_19041)) / num(dX_19043)))), Value(0.0), M7_19040}; call(G.clamp11_1877, undefined, t31979, uint32_t(3)); })); truthy(t31980) ? t31980 : element(Q6_19039, 0.0); });
}
Value w1972(const Call& c) { (void)c; const Value Q6_19039 = c.fn->held_()[0]; const Value X02_19041 = c.fn->held_()[1]; const Value dX_19043 = c.fn->held_()[2]; const Value M7_19040 = c.fn->held_()[3]; return Value(f1972(c[0], Q6_19039, X02_19041, dX_19043, M7_19040)); }
// die2 56822
Value f2043(double k_19483, Value seed2_19373, Value t_19372) { Globals& G = *now_; 
return ({ const Value t32885[] = {seed2_19373, Value((2100.0 + k_19483)), Value((((num(t_19372) / 24.0) * 2.0) + 0.5))}; call(G.noise_261, undefined, t32885, uint32_t(3)); });
}
// put7 57075
Value f2056(Value o_19607, Value M7_19608, double grey2_19454, Value land2_19478, Value dusty2_19456, Value share__19463) { Globals& G = *now_; 
double g_19609 = (num(({ Value t32961 = ({ Value t32960 = element(o_19607, 0.0); add(t32960, element(o_19607, 1.0)); }); add(t32961, element(o_19607, 2.0)); })) / 3.0); double r_19610 = ({ Value t32963 = ({ const Value t32962[] = {element(o_19607, 0.0), Value(g_19609), Value(grey2_19454)}; call(G.mix3_257, undefined, t32962, uint32_t(3)); }); (num(t32963) * num(element(M7_19608, 0.0))); }); double e_19611 = ({ Value t32965 = ({ const Value t32964[] = {element(o_19607, 1.0), Value(g_19609), Value(grey2_19454)}; call(G.mix3_257, undefined, t32964, uint32_t(3)); }); (num(t32965) * num(element(M7_19608, 1.0))); }); double b_19612 = ({ Value t32967 = ({ const Value t32966[] = {element(o_19607, 2.0), Value(g_19609), Value(grey2_19454)}; call(G.mix3_257, undefined, t32966, uint32_t(3)); }); (num(t32967) * num(element(M7_19608, 2.0))); });
return listed({({ const Value t32968[] = {element(land2_19478, 0.0), (truthy(dusty2_19456) ? ({ const Value t32969[] = {Value(r_19610), Value((g_19609 * 0.8)), Value((num(dusty2_19456) * 0.5))}; call(G.mix3_257, undefined, t32969, uint32_t(3)); }) : Value(r_19610)), share__19463}; call(G.mix3_257, undefined, t32968, uint32_t(3)); }), ({ const Value t32970[] = {element(land2_19478, 1.0), (truthy(dusty2_19456) ? ({ const Value t32971[] = {Value(e_19611), Value((g_19609 * 0.62)), Value((num(dusty2_19456) * 0.5))}; call(G.mix3_257, undefined, t32971, uint32_t(3)); }) : Value(e_19611)), share__19463}; call(G.mix3_257, undefined, t32970, uint32_t(3)); }), ({ const Value t32972[] = {element(land2_19478, 2.0), (truthy(dusty2_19456) ? ({ const Value t32973[] = {Value(b_19612), Value((g_19609 * 0.4)), Value((num(dusty2_19456) * 0.5))}; call(G.mix3_257, undefined, t32973, uint32_t(3)); }) : Value(b_19612)), share__19463}; call(G.mix3_257, undefined, t32972, uint32_t(3)); })});
}
// function 57119
Value w2063(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_19406 = c.fn->held_()[0];  Value r_19648 = c[0]; Value t33019 = c[1]; if (t33019.undef()) t33019 = Value(0.0); Value from3_19649 = t33019; Value t33020 = c[2]; if (t33020.undef()) t33020 = Value((-4.0)); Value to2_19650 = t33020; Value t33021 = c[3]; if (t33021.undef()) t33021 = Value(0.8); Value soft9_19651 = t33021; 
return ({ const Value t33022[] = {get(L3_19406, NM(378), SITE(21257)), r_19648, from3_19649, to2_19650, soft9_19651}; call(G.lampAt_1932, undefined, t33022, uint32_t(5)); });
}
// frontwalls 59175
Value f2101(Value world_19902, Value P15_20038, Value V5_20039, double M7_20037, double dX_20034, Box* sunX_19942, Value box10_19901, Box* w_19905, Value FRONT3_20043, Box* eye4_19929, Box* f3_19921, Box* bot_19934, Box* yh_19933, Box* dz_19913, Box* X02_20035, Box* PX_19936, Box* PY_19937, Box* ground5_19993, Box* c2_19900, Box* rock3_19994, Box* carX_19931, Box* s2_19923, Box* H0_19930) { Globals& G = *now_; 
Value id_20347 = get(get(world_19902, NM(79), SITE(22777)), NM(50), SITE(22778)); bool wet__20348 = (equal(id_20347, TX(79)) || equal(id_20347, TX(146))); Value from3_20349 = ({ const Value t35178 = element(G.STEEP__1963, id_20347); truthy(t35178) ? t35178 : Value(0.84); }); Value warm__20350 = f2100(id_20347, rock3_19994, ground5_19993);
for (Walk t35179(listed({Value((-1.0)), Value(1.0)})); t35179.next();) { Value way3_20353 = t35179.now();
{
Value runs5_20354 = Value(array());
double run9_20355 = (-1.0); double last4_20356 = (-1.0);
{ double i_20364 = 1.0;
for (; (i_20364 <= M7_20037); (i_20364 = (i_20364 + 1.0))) {
{
bool on13_20365 = (((i_20364 < M7_20037) && less(element(V5_20039, i_20364), Value(1.2), 1)) && less(Value(((({ double t35181 = f2102(Value((i_20364 + 1.0)), P15_20038, V5_20039); (t35181 - f2102(Value((i_20364 - 1.0)), P15_20038, V5_20039)); }) / (2.0 * dX_20034)) * num(way3_20353))), from3_20349, 1));
if (on13_20365) {
{
if ((run9_20355 < 0.0)) {
(void)(run9_20355 = i_20364);
}
(void)(last4_20356 = i_20364);
}
} else {
if (((run9_20355 >= 0.0) && ((i_20364 >= M7_20037) || ((({ double t35182 = i_20364; (t35182 - last4_20356); }) * dX_20034) > 7.0)))) {
{
if (((({ double t35183 = last4_20356; (t35183 - run9_20355); }) * dX_20034) > 3.0)) {
(void)({ const Value t35184 = runs5_20354; ({ const Value t35185[] = {listed({Value(run9_20355), Value(last4_20356)})}; invoke(t35184, NM(2), SITE(22779), t35185, uint32_t(1)); }); });
}
(void)(run9_20355 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_20354, SITE(22780)))) {
continue;
}
double lit7_20357 = (((num(way3_20353) * ({ double t35186 = (num(sunX_19942->v) - num(get(box10_19901, NM(7), SITE(22781)))); (t35186 - (num(w_19905->v) / 2.0)); })) < 0.0) ? 1.05 : 0.86); Value za_20358 = FRONT3_20043; Value zc_20359 = ({ const Value t35187[] = {Value(((({ double t35188 = (num(eye4_19929->v) * num(f3_19921->v)); (t35188 / Jmax(1.0, (num(bot_19934->v) - num(yh_19933->v)))); }) - num(dz_19913->v)) - 2.0)), Value(3.0), Value(20.0)}; call(G.clamp4_256, undefined, t35187, uint32_t(3)); }); double m3_20360 = (num(f3_19921->v) / num(add(za_20358, dz_19913->v)));
for (Walk t35189((wet__20348 ? listed({listed({Value(0.0), warm__20350})}) : listed({listed({Value(1.9), ({ const Value t35191[] = {({ const Value t35192[] = {warm__20350, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc2_1897, undefined, t35192, uint32_t(3)); }), ground5_19993->v, Value(0.25)}; call(G.mixc2_1897, undefined, t35191, uint32_t(3)); })}), listed({Value(0.8), warm__20350})}))); t35189.next();) { const Value t35190 = listOf(t35189.now()); Value k2_20372 = element(t35190, 0.0); Value col_20373 = element(t35190, 1.0);
{
(void)({ const Value t35193 = c2_19900->v; invoke(t35193, NM(180), SITE(22782), nullptr, uint32_t(0)); });
for (Walk t35194(runs5_20354); t35194.next();) { const Value t35195 = listOf(t35194.now()); Value p_20374 = element(t35195, 0.0); Value q2_20375 = element(t35195, 1.0);
{
{ Value i_20377 = p_20374;
for (; less(i_20377, q2_20375, 2); (i_20377 = Value((num(i_20377) + 1.0)))) {
(void)({ const Value t35197 = c2_19900->v; const Value t35198 = element(t35197, (equal(i_20377, p_20374) ? TX(117) : TX(116))); ({ Arr* t35199 = array(1); spread(t35199, f2104(i_20377, k2_20372, PX_19936, X02_20035, dX_20034, za_20358, PY_19937, m3_20360, carX_19931, s2_19923, f3_19921, dz_19913, P15_20038, V5_20039, yh_19933, H0_19930, way3_20353, world_19902)); const Value t35199r = call(t35198, t35197, t35199->a, uint32_t(t35199->n)); keep(t35199); t35199r; }); });
} }

(void)f2106(q2_20375, 1.0, false, k2_20372, m3_20360, c2_19900, world_19902, X02_20035, dX_20034, PX_19936, za_20358, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, P15_20038, V5_20039, yh_19933, H0_19930, way3_20353, zc_20359);
{ Value i_20389 = q2_20375;
for (; less(i_20389, p_20374, 3); (i_20389 = Value((num(i_20389) - 1.0)))) {
(void)({ const Value t35201 = c2_19900->v; ({ Arr* t35202 = array(1); spread(t35202, f2105(i_20389, k2_20372, PX_19936, X02_20035, dX_20034, zc_20359, way3_20353, m3_20360, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, P15_20038, V5_20039, yh_19933, H0_19930)); const Value t35202r = invoke(t35201, NM(186), SITE(22783), t35202->a, uint32_t(t35202->n)); keep(t35202); t35202r; }); });
} }
(void)f2106(p_20374, (-1.0), true, k2_20372, m3_20360, c2_19900, world_19902, X02_20035, dX_20034, PX_19936, za_20358, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, P15_20038, V5_20039, yh_19933, H0_19930, way3_20353, zc_20359);
(void)({ const Value t35203 = c2_19900->v; invoke(t35203, NM(185), SITE(22784), nullptr, uint32_t(0)); });
}
}
(void)({ Value t35208 = c2_19900->v; ({ const Value t35207 = ({ const Value t35204[] = {({ const Value t35205 = col_20373; ({ const Value t35206[] = {Value(function(w2107, "", 1, {Value(lit7_20357)}, 2))}; invoke(t35205, NM(16), SITE(22785), t35206, uint32_t(1)); }); })}; call(G.css2_1896, undefined, t35204, uint32_t(1)); }); set(t35208, NM(27), t35207, SITE(22786)); t35207; }); });
(void)({ const Value t35209 = c2_19900->v; invoke(t35209, NM(182), SITE(22787), nullptr, uint32_t(0)); });
}
}
for (Walk t35210(listed({Value(0.0), Value(1.0)})); t35210.next();) { Value dark5_20391 = t35210.now();
{
(void)({ const Value t35211 = c2_19900->v; invoke(t35211, NM(180), SITE(22788), nullptr, uint32_t(0)); });
for (Walk t35212(runs5_20354); t35212.next();) { const Value t35213 = listOf(t35212.now()); Value p_20392 = element(t35213, 0.0); Value q2_20393 = element(t35213, 1.0);
{ Value i_20394 = p_20392;
for (; less(i_20394, q2_20393, 0); (i_20394 = Value((num(i_20394) + 1.0)))) {
{ double e_20395 = 0.0;
for (; (e_20395 < 3.0); (e_20395 = (e_20395 + 1.0))) {
{
double g_20396 = ({ double t35216 = (Jround((num(add(X02_20035->v, Value((num(i_20394) * dX_20034)))) / dX_20034)) * 4.0); (t35216 + e_20395); }); Value h5_20397 = ({ const Value t35217[] = {get(world_19902, NM(137), SITE(22789)), Value(1763.0), Value(g_20396)}; call(G.hash_260, undefined, t35217, uint32_t(3)); });
if ((truthy(dark5_20391) ? less(h5_20397, Value(0.22), 1) : less(h5_20397, Value(0.86), 0))) {
continue;
}
double u_20398 = (num(({ double t35219 = e_20395; add(Value(t35219), ({ const Value t35218[] = {get(world_19902, NM(137), SITE(22790)), Value(1764.0), Value(g_20396)}; call(G.hash_260, undefined, t35218, uint32_t(3)); })); })) / 3.0); double u1_20399 = Jmin(1.0, ((u_20398 + 0.12) + (0.3 * num(({ const Value t35220[] = {get(world_19902, NM(137), SITE(22791)), Value(1765.0), Value(g_20396)}; call(G.hash_260, undefined, t35220, uint32_t(3)); }))))); Value A4_20400 = f2104(i_20394, undefined, PX_19936, X02_20035, dX_20034, za_20358, PY_19937, m3_20360, carX_19931, s2_19923, f3_19921, dz_19913, P15_20038, V5_20039, yh_19933, H0_19930, way3_20353, world_19902); Value B14_20401 = f2104(add(i_20394, Value(1.0)), undefined, PX_19936, X02_20035, dX_20034, za_20358, PY_19937, m3_20360, carX_19931, s2_19923, f3_19921, dz_19913, P15_20038, V5_20039, yh_19933, H0_19930, way3_20353, world_19902); Value C6_20402 = f2105(add(i_20394, Value(1.0)), Value(0.0), PX_19936, X02_20035, dX_20034, zc_20359, way3_20353, m3_20360, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, P15_20038, V5_20039, yh_19933, H0_19930); Value E2_20403 = f2105(i_20394, Value(0.0), PX_19936, X02_20035, dX_20034, zc_20359, way3_20353, m3_20360, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, P15_20038, V5_20039, yh_19933, H0_19930);
(void)({ const Value t35221 = c2_19900->v; ({ Arr* t35222 = array(1); spread(t35222, f2108(A4_20400, E2_20403, Value(u_20398))); const Value t35222r = invoke(t35221, NM(187), SITE(22792), t35222->a, uint32_t(t35222->n)); keep(t35222); t35222r; }); });
(void)({ const Value t35223 = c2_19900->v; ({ Arr* t35224 = array(1); spread(t35224, f2108(A4_20400, E2_20403, Value(u1_20399))); const Value t35224r = invoke(t35223, NM(186), SITE(22793), t35224->a, uint32_t(t35224->n)); keep(t35224); t35224r; }); });
(void)({ const Value t35225 = c2_19900->v; ({ Arr* t35226 = array(1); spread(t35226, f2108(B14_20401, C6_20402, ({ const Value t35227[] = {Value(u_20398), Value(u1_20399), Value((0.3 + (0.4 * num(h5_20397))))}; call(G.mix3_257, undefined, t35227, uint32_t(3)); }))); const Value t35226r = invoke(t35225, NM(186), SITE(22794), t35226->a, uint32_t(t35226->n)); keep(t35226); t35226r; }); });
(void)({ const Value t35228 = c2_19900->v; invoke(t35228, NM(185), SITE(22795), nullptr, uint32_t(0)); });
}
} }
} }
}
(void)({ Value t35233 = c2_19900->v; ({ const Value t35232 = ({ const Value t35229[] = {({ const Value t35230 = warm__20350; ({ const Value t35231[] = {Value(function(w2109, "", 1, {Value(lit7_20357), dark5_20391}, 2))}; invoke(t35230, NM(16), SITE(22796), t35231, uint32_t(1)); }); }), Value(0.4)}; call(G.css2_1896, undefined, t35229, uint32_t(2)); }); set(t35233, NM(27), t35232, SITE(22797)); t35232; }); });
(void)({ const Value t35234 = c2_19900->v; invoke(t35234, NM(182), SITE(22798), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35235 = c2_19900->v; invoke(t35235, NM(180), SITE(22799), nullptr, uint32_t(0)); });
for (Walk t35236(runs5_20354); t35236.next();) { const Value t35237 = listOf(t35236.now()); Value p_20409 = element(t35237, 0.0); Value q2_20410 = element(t35237, 1.0);
{ Value i_20411 = p_20409;
for (; less(i_20411, q2_20410, 2); (i_20411 = Value((num(i_20411) + 1.0)))) {
{
double k2_20412 = Jround((num(add(X02_20035->v, Value((num(i_20411) * dX_20034)))) / dX_20034)); Value h5_20413 = ({ const Value t35239[] = {get(world_19902, NM(137), SITE(22800)), Value(1762.0), Value(k2_20412)}; call(G.hash_260, undefined, t35239, uint32_t(3)); });
if (less(h5_20413, Value(0.1), 1)) {
continue;
}
const Value t35240 = listOf(f2104(i_20411, undefined, PX_19936, X02_20035, dX_20034, za_20358, PY_19937, m3_20360, carX_19931, s2_19923, f3_19921, dz_19913, P15_20038, V5_20039, yh_19933, H0_19930, way3_20353, world_19902)); Value x_20414 = element(t35240, 0.0); Value y_20415 = element(t35240, 1.0); double t_20416 = (24.0 + (300.0 * num(h5_20413)));
(void)({ const Value t35241 = c2_19900->v; ({ const Value t35242[] = {x_20414, add(y_20415, Value((50.0 * num(h5_20413))))}; invoke(t35241, NM(187), SITE(22801), t35242, uint32_t(2)); }); });
(void)({ const Value t35243 = c2_19900->v; ({ const Value t35244[] = {({ Value t35245 = add(x_20414, Value(((num(way3_20353) * t_20416) * 0.1))); add(t35245, Value((30.0 * (num(h5_20413) - 0.05)))); }), add(y_20415, Value((t_20416 * 0.55)))}; invoke(t35243, NM(186), SITE(22802), t35244, uint32_t(2)); }); });
(void)({ const Value t35246 = c2_19900->v; ({ const Value t35247[] = {add(x_20414, Value(((num(way3_20353) * t_20416) * 0.2))), add(y_20415, Value(t_20416))}; invoke(t35246, NM(186), SITE(22803), t35247, uint32_t(2)); }); });
}
} }
}
(void)({ Value t35252 = c2_19900->v; ({ const Value t35251 = ({ const Value t35248[] = {({ const Value t35249 = warm__20350; ({ const Value t35250[] = {Value(function(w2110, "", 1, {Value(lit7_20357)}, 2))}; invoke(t35249, NM(16), SITE(22804), t35250, uint32_t(1)); }); }), Value(0.7)}; call(G.css2_1896, undefined, t35248, uint32_t(2)); }); set(t35252, NM(179), t35251, SITE(22805)); t35251; }); });
(void)({ const double t35253 = 1.0; set(c2_19900->v, NM(183), Value(t35253), SITE(22806)); t35253; });
(void)({ const Value t35254 = c2_19900->v; invoke(t35254, NM(184), SITE(22807), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// J5 59328
double f2117(Value q2_20501, Value world_19902, double n3_20424) { Globals& G = *now_; 
return ((num(({ const Value t35478[] = {get(world_19902, NM(137), SITE(22902)), Value((1745.0 + n3_20424)), q2_20501}; call(G.hash_260, undefined, t35478, uint32_t(3)); })) - 0.5) * 9.0);
}
// grow3 59986
Value f2183(Value i_20968, Value world_19902, Value n3_20951, Value slot_20953, Box* RG_19914, bool close3_20958, Value z_20952, Box* land2_19918, Box* blocked_20050, Box* tunnels_20046, Box* stations_20047) { Globals& G = *now_; 
Value r_20969 = ({ const Value t36664[] = {get(world_19902, NM(137), SITE(23541)), add(Value(500.0), n3_20951), i_20968}; call(G.hash_260, undefined, t36664, uint32_t(3)); }); double X_20970 = (num(add(i_20968, Value((0.8 * num(({ const Value t36665[] = {get(world_19902, NM(137), SITE(23542)), add(Value(520.0), n3_20951), i_20968}; call(G.hash_260, undefined, t36665, uint32_t(3)); })))))) * num(slot_20953)); double grove_20971 = ({ double t36668 = (num(({ const Value t36666[] = {get(world_19902, NM(137), SITE(23543)), Value(540.0), Value(((X_20970 / 420.0) + (num(n3_20951) * 7.3)))}; call(G.noise_261, undefined, t36666, uint32_t(3)); })) * 0.5); (t36668 + (num(({ const Value t36667[] = {get(world_19902, NM(137), SITE(23544)), Value(541.0), Value(((X_20970 / 90.0) + (num(n3_20951) * 3.1)))}; call(G.noise_261, undefined, t36667, uint32_t(3)); })) * 0.3)); });
if (less(r_20969, Value(0.99), 1)) {
return null;
}
const Value t36671 = listOf(({ const Value t36669 = world_19902; ({ const Value t36670[] = {Value(X_20970)}; invoke(t36669, NM(427), SITE(23545), t36670, uint32_t(1)); }); })); Value ka_20972 = element(t36671, 0.0); Value kb_20973 = element(t36671, 1.0); Value t_20974 = element(t36671, 2.0); Value mixd_20975 = (truthy(({ const Value t36673 = get(element(RG_19914->v, ka_20972), NM(509), SITE(23546)); truthy(t36673) ? t36673 : get(element(RG_19914->v, kb_20973), NM(509), SITE(23547)); })) ? Value((num(({ const Value t36672[] = {t_20974, Value(0.35), Value(0.5)}; call(G.ease_259, undefined, t36672, uint32_t(3)); })) * 0.5)) : t_20974); Value kind3_20976 = (less(({ const Value t36674[] = {get(world_19902, NM(137), SITE(23548)), add(Value(560.0), n3_20951), i_20968}; call(G.hash_260, undefined, t36674, uint32_t(3)); }), mixd_20975, 0) ? kb_20973 : ka_20972);
Value p_20977 = ({ const Value t36675[] = {get(element(RG_19914->v, ka_20972), NM(250), SITE(23549)), get(element(RG_19914->v, kb_20973), NM(250), SITE(23550)), t_20974}; call(G.mix3_257, undefined, t36675, uint32_t(3)); });
(void)(p_20977 = Value(({ Value t36680 = ({ const Value t36676[] = {({ Value t36677 = p_20977; add(t36677, Value((grove_20971 * (truthy(get(element(RG_19914->v, kind3_20976), NM(509), SITE(23551))) ? 0.25 : (less(p_20977, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_256, undefined, t36676, uint32_t(1)); }); (num(t36680) * (close3_20958 ? (less(z_20952, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t36678 = get(element(RG_19914->v, kind3_20976), NM(1040), SITE(23552)); truthy(t36678) ? t36678 : Value(0.0); }))))) : (truthy(({ const bool t36679 = less(z_20952, Value(200.0), 1); !t36679 ? Value(t36679) : get(element(RG_19914->v, kind3_20976), NM(1460), SITE(23553)); })) ? 0.55 : 1.0))); })));
if ((less(r_20969, p_20977, 1) || less(r_20969, Value(({ Value t36683 = p_20977; (num(t36683) * num(({ const Value t36681 = land2_19918->v; ({ const Value t36682[] = {Value(X_20970), z_20952}; invoke(t36681, NM(399), SITE(23554), t36682, uint32_t(2)); }); }))); })), 1))) {
return null;
}
if (truthy(({ const bool t36686 = less(z_20952, add(f2408(Value(X_20970), world_19902), Value(3.0)), 0); t36686 ? Value(t36686) : ({ const Value t36684 = get(land2_19918->v, NM(360), SITE(23555)); ({ const Value t36685[] = {Value(X_20970), z_20952}; invoke(t36684, NM(520), SITE(23556), t36685, uint32_t(2)); }); }); }))) {
return null;
}
Value high4_20978 = Value(false);
Value H6_20979 = element(({ const Value t36687 = land2_19918->v; ({ const Value t36688[] = {Value(X_20970), z_20952, add(Value(700.0), n3_20951)}; invoke(t36687, NM(42), SITE(23557), t36688, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t36707 = ({ const Value t36701 = ({ const Value t36698 = ({ const Value t36690 = ({ const Value t36689 = get(element(RG_19914->v, ka_20972), NM(488), SITE(23558)); truthy(t36689) ? t36689 : get(element(RG_19914->v, kb_20973), NM(488), SITE(23559)); }); !truthy(t36690) ? t36690 : Value(less(H6_20979, Value((truthy(get(element(RG_19914->v, kind3_20976), NM(1330), SITE(23560))) ? 0.8 : 4.0)), 0)); }); truthy(t36698) ? t36698 : ({ const Value t36697 = ({ Value t36692; t36692 = ({ const Value t36694 = ({ const Value t36693 = get(element(RG_19914->v, ka_20972), NM(448), SITE(23561)); truthy(t36693) ? t36693 : get(element(RG_19914->v, kb_20973), NM(448), SITE(23562)); }); if (t36694.none()) goto L36691; get(t36694, NM(449), SITE(23563)); }); L36691: t36692; }); !truthy(t36697) ? t36697 : Value(less(H6_20979, ({ Value t36696 = get(({ const Value t36695 = get(element(RG_19914->v, ka_20972), NM(448), SITE(23564)); truthy(t36695) ? t36695 : get(element(RG_19914->v, kb_20973), NM(448), SITE(23565)); }), NM(449), SITE(23566)); add(t36696, Value((truthy(get(element(RG_19914->v, kind3_20976), NM(1330), SITE(23567))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t36701) ? t36701 : ({ const Value t36700 = ({ const Value t36699 = get(element(RG_19914->v, kind3_20976), NM(199), SITE(23568)); !truthy(t36699) ? t36699 : Value(less(z_20952, element(get(element(RG_19914->v, kind3_20976), NM(199), SITE(23569)), 0.0), 3)); }); !truthy(t36700) ? t36700 : Value(less(z_20952, element(get(element(RG_19914->v, kind3_20976), NM(199), SITE(23570)), 1.0), 2)); }); }); truthy(t36707) ? t36707 : ({ const Value t36706 = ({ const Value t36704 = get(element(RG_19914->v, kind3_20976), NM(1461), SITE(23571)); !truthy(t36704) ? t36704 : Value(less(H6_20979, ({ Value t36703 = get(element(RG_19914->v, kind3_20976), NM(1461), SITE(23572)); add(t36703, Value((90.0 * num(({ const Value t36702[] = {get(world_19902, NM(137), SITE(23573)), Value(546.0), Value((X_20970 / 260.0))}; call(G.noise_261, undefined, t36702, uint32_t(3)); }))))); }), 1)); }); !truthy(t36706) ? t36706 : Value(!truthy((high4_20978 = ({ const Value t36705 = get(element(RG_19914->v, kind3_20976), NM(1462), SITE(23574)); !truthy(t36705) ? t36705 : Value(less(r_20969, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_20978) && !truthy(get(element(RG_19914->v, kind3_20976), NM(1461), SITE(23575)))) && less(H6_20979, Value(1850.0), 1)) && ({ Value t36710 = ({ const Value t36708[] = {get(world_19902, NM(137), SITE(23576)), Value(581.0), i_20968}; call(G.hash_260, undefined, t36708, uint32_t(3)); }); less(t36710, ({ const Value t36709[] = {H6_20979, Value(1800.0), Value(2150.0)}; call(G.ease_259, undefined, t36709, uint32_t(3)); }), 0); }))) {
return null;
}
if ((less(({ const Value t36711 = land2_19918->v; ({ const Value t36712[] = {Value(X_20970), z_20952}; invoke(t36711, NM(333), SITE(23577), t36712, uint32_t(2)); }); }), Value(3.0), 1) && less(z_20952, Value(300.0), 0))) {
return null;
}
if (truthy(({ const bool t36714 = less(z_20952, Value(62.0), 0); !t36714 ? Value(t36714) : ({ const Value t36713 = get(element(RG_19914->v, ka_20972), NM(130), SITE(23578)); truthy(t36713) ? t36713 : get(element(RG_19914->v, kb_20973), NM(130), SITE(23579)); }); }))) {
return null;
}
if (truthy(({ const bool t36718 = less(z_20952, Value(130.0), 0); !t36718 ? Value(t36718) : ({ const bool t36717 = f2416(Value(X_20970), tunnels_20046, stations_20047); t36717 ? Value(t36717) : lengthOf(({ const Value t36715 = world_19902; ({ const Value t36716[] = {Value((X_20970 - 6.0)), Value((X_20970 + 6.0)), TX(230)}; invoke(t36715, NM(75), SITE(23580), t36716, uint32_t(3)); }); }), SITE(23581)); }); }))) {
return null;
}
Value name3_20980 = (truthy(high4_20978) ? listed({TX(124), Value(0.6), Value(2.4)}) : ({ const Value t36719 = element(RG_19914->v, kind3_20976); ({ const Value t36720[] = {({ const Value t36721[] = {get(world_19902, NM(137), SITE(23582)), add(Value(585.0), n3_20951), i_20968}; call(G.hash_260, undefined, t36721, uint32_t(3)); }), (truthy(get(element(RG_19914->v, kind3_20976), NM(509), SITE(23584))) ? ({ const Value t36722[] = {get(world_19902, NM(137), SITE(23583)), Value(545.0), Value((X_20970 / 70000.0))}; call(G.noise_261, undefined, t36722, uint32_t(3)); }) : Value(0.0)), H6_20979}; invoke(t36719, NM(1039), SITE(23585), t36720, uint32_t(3)); }); })); const Value t36723 = listOf(name3_20980); Value name_20981 = element(t36723, 0.0); Value lo_20982 = element(t36723, 1.0); Value hi__20983 = element(t36723, 2.0);
return made(SHAPE(416), {Value(X_20970), H6_20979, name_20981, Value(({ double t36726 = (num(({ const Value t36724[] = {lo_20982, hi__20983, ({ const Value t36725[] = {get(world_19902, NM(137), SITE(23586)), Value(595.0), i_20968}; call(G.hash_260, undefined, t36725, uint32_t(3)); })}; call(G.mix3_257, undefined, t36724, uint32_t(3)); })) * (close3_20958 ? 0.72 : 1.0)); (t36726 * ((less(H6_20979, Value(1500.0), 1) && !equal(name_20981, TX(124))) ? 0.7 : 1.0)); })), ({ const Value t36727[] = {get(world_19902, NM(137), SITE(23587)), Value(590.0), i_20968}; call(G.hash_260, undefined, t36727, uint32_t(3)); }), Value(double(i32((num(({ const Value t36728[] = {get(world_19902, NM(137), SITE(23588)), Value(596.0), i_20968}; call(G.hash_260, undefined, t36728, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H6_20979});
}
Value w2183(const Call& c) { (void)c; const Value world_19902 = c.fn->held_()[0]; const Value n3_20951 = c.fn->held_()[1]; const Value slot_20953 = c.fn->held_()[2]; Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const bool close3_20958 = truthy(c.fn->held_()[4]); const Value z_20952 = c.fn->held_()[5]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_20050 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_20046 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_20047 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2183(c[0], world_19902, n3_20951, slot_20953, RG_19914, close3_20958, z_20952, land2_19918, blocked_20050, tunnels_20046, stations_20047)); }
// function 60371
Value w2221(const Call& c) { Globals& G = *now_; (void)c;   const double m3_21185 = num(c.fn->held_()[0]); const Value lit7_21195 = c.fn->held_()[1]; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_21186 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_21187 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_21188 = c.fn->held_()[6]; Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_21189 = num(c.fn->held_()[8]); const Value i_21184 = c.fn->held_()[9];  const Value t37635 = listOf(c[0]); Value a2_21226 = element(t37635, 0.0); Value b_21227 = element(t37635, 1.0); Value j_21228 = c[1]; 
Value q2_21229 = ({ const Value t37636[] = {Value((m3_21185 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_256, undefined, t37636, uint32_t(3)); });
(void)({ Value t37638 = c2_19900->v; ({ const Value t37637 = f2217(Value(0.9), j_21228, L3_19957, r_21188, win3_19979, haze2_21189, i_21184); set(t37638, NM(27), t37637, SITE(24107)); t37637; }); });
(void)({ const Value t37639 = c2_19900->v; ({ const Value t37640[] = {({ Value t37641 = X_21186->v; add(t37641, Value((num(a2_21226) * m3_21185))); }), Value(({ Value t37642 = y_21187->v; (num(t37642) - (num(b_21227) * m3_21185)); })), q2_21229, q2_21229}; invoke(t37639, NM(46), SITE(24108), t37640, uint32_t(4)); }); });
return undefined;
}
// tone 61064
Value w2250(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21503 = c.fn->held_()[1]; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19903 = c.fn->held_()[5]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_21514 = c[0]; 
return ({ const Value t38187[] = {({ const Value t38188[] = {f2385(z_21503, ({ const Value t38189 = L3_19957->v; ({ const Value t38190[] = {v2_21514}; invoke(t38189, NM(297), SITE(24439), t38190, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(24440)), Value((0.35 * num(get(L3_19957->v, NM(224), SITE(24441)))))}; call(G.mixc2_1897, undefined, t38188, uint32_t(3)); })}; call(G.css2_1896, undefined, t38187, uint32_t(1)); });
}
// function 62130
Value w2337(const Call& c) { (void)c;   Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_22026 = c.fn->held_()[1]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_22063 = c[0]; 
return f2364(X_22063, z_22026, carX_19931, s2_19923, f3_19921, dz_19913);
}
// function 58312
Value w2366(const Call& c) { Globals& G = *now_; (void)c;     Value d_22332 = c[0]; 
return Value((num(d_22332) - ({ double t40288 = G.TAU34_1959; (t40288 * Jround((num(d_22332) / G.TAU34_1959))); })));
}
// big3 58334
Value f2386(Value v2_22362, Value m3_22363, Value real3_22364, Value st4_19903, Box* f3_19921) { 
return ({ const Value t40327 = ({ const Value t40326 = get(st4_19903, NM(1379), SITE(25693)); !truthy(t40326) ? t40326 : real3_22364; }); truthy(t40327) ? t40327 : Value(Jmax(1.0, (num(v2_22362) / num((truthy(get(st4_19903, NM(1379), SITE(25694))) ? Value(((900.0 * num(m3_22363)) / num(f3_19921->v))) : m3_22363))))); });
}
Value w2386(const Call& c) { (void)c; const Value st4_19903 = c.fn->held_()[0]; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2386(c[0], c[1], c[2], st4_19903, f3_19921)); }
// function 58345
Value w2390(const Call& c) { (void)c;   Box* moves_22371 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_22375 = c.fn->held_()[1];  Value a2_22376 = restArgs(c, 0); 
(void)(moves_22371->v = Value(true));
return ({ Arr* t40344 = array(1); spread(t40344, a2_22376); const Value t40344r = call(q2_22375, undefined, t40344->a, uint32_t(t40344->n)); keep(t40344); t40344r; });
}
// coastOf 58409
Value f2404(double X_22424, Box* s2_19923, Box* coasts_20014) { 
if (less(Value(X_22424), s2_19923->v, 1)) {
{
{ Value i_22425 = lengthOf(get(coasts_20014->v, NM(204), SITE(25723)), SITE(25724));
for (; truthy(({ const double t40399 = num(i_22425); i_22425 = Value((t40399 - 1.0)); t40399; })); ) {
if (less(({ Value t40400 = get(coasts_20014->v, NM(204), SITE(25725)); element(t40400, i_22425); }), Value(X_22424), 0)) {
return (less(({ Value t40402 = get(coasts_20014->v, NM(204), SITE(25727)); element(t40402, i_22425); }), s2_19923->v, 1) ? ({ Value t40401 = get(coasts_20014->v, NM(204), SITE(25726)); element(t40401, i_22425); }) : null);
}
} }
}
} else {
for (Walk t40403(get(coasts_20014->v, NM(204), SITE(25728))); t40403.next();) { Value q2_22426 = t40403.now();
if (less(q2_22426, Value(X_22424), 1)) {
return (less(q2_22426, s2_19923->v, 0) ? q2_22426 : null);
}
}
}
return null;
}
// drawAhead 62702
Value f2484(Value c2_22847, Value box10_22848, Value world_22849, Value st4_22850) { Globals& G = *now_; 
const Value t40860 = box10_22848; needObject(t40860); Value x_22851 = get(t40860, NM(7), SITE(26057)); Value y_22852 = get(t40860, NM(8), SITE(26058)); Value w_22853 = get(t40860, NM(4), SITE(26059)); Value h4_22854 = get(t40860, NM(203), SITE(26060)); Value km_22855 = ({ const Value t40861 = get(st4_22850, NM(1538), SITE(26061)); truthy(t40861) ? t40861 : Value(20.0); }); double a2_22856 = ({ Value t40862 = get(st4_22850, NM(78), SITE(26062)); (num(t40862) - (num(km_22855) * 60.0)); }); Value b_22857 = ({ Value t40863 = get(st4_22850, NM(78), SITE(26063)); add(t40863, Value((num(km_22855) * 940.0))); }); double D10_22858 = Jround(({ double t40864 = (num(km_22855) * 1000.0); (t40864 / Jround((num(w_22853) / 3.0))); })); double R5_22859 = (std::ceil((G.CLIMB_2030 / D10_22858)) + 1.0); double i0_22860 = std::floor((a2_22856 / D10_22858)); double i1_22861 = std::ceil((num(b_22857) / D10_22858)); double N8_22862 = ((i1_22861 - i0_22860) + (2.0 * R5_22859)); Value H6_22863 = ({ const Value t40865 = world_22849; ({ const Value t40866[] = {Value(((i0_22860 - R5_22859) * D10_22858)), Value(((i1_22861 + R5_22859) * D10_22858)), Value(N8_22862)}; invoke(t40865, NM(426), SITE(26064), t40866, uint32_t(3)); }); });
Value l_22866 = listed({listed({Value(a2_22856), f2486(Value(a2_22856), D10_22858, H6_22863, i0_22860, R5_22859)})});
{ double i_22903 = (i0_22860 + 1.0);
for (; (i_22903 < i1_22861); (i_22903 = (i_22903 + 1.0))) {
(void)({ const Value t40868 = l_22866; ({ const Value t40869[] = {listed({Value((i_22903 * D10_22858)), f2485(i_22903, H6_22863, i0_22860, R5_22859)})}; invoke(t40868, NM(2), SITE(26065), t40869, uint32_t(1)); }); });
} }
(void)({ const Value t40870 = l_22866; ({ const Value t40871[] = {listed({b_22857, f2486(b_22857, D10_22858, H6_22863, i0_22860, R5_22859)})}; invoke(t40870, NM(2), SITE(26066), t40871, uint32_t(1)); }); });
Box* lo_22867 = box(Value(INFINITY)); Value hi_22868 = Value((-INFINITY));
for (Walk t40872(l_22866); t40872.next();) { Value q2_22904 = t40872.now();
{
if (({ Value t40873 = element(q2_22904, 1.0); less(t40873, lo_22867->v, 0); })) {
(void)(lo_22867->v = element(q2_22904, 1.0));
}
if (({ Value t40874 = element(q2_22904, 1.0); less(t40874, hi_22868, 1); })) {
(void)(hi_22868 = element(q2_22904, 1.0));
}
}
}
Value air_22869 = get(st4_22850, NM(522), SITE(26067)); Value soft9_22870 = (truthy(air_22869) ? call(G.pastel_106, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(572), SITE(26068))); double span7_22871 = Jmax(120.0, ({ Value t40875 = hi_22868; (num(t40875) - num(lo_22867->v)); })); double base10_22872 = (num(add(y_22852, h4_22854)) - 15.0);

(void)({ const Value t40876 = c2_22847; invoke(t40876, NM(35), SITE(26069), nullptr, uint32_t(0)); });
(void)({ const Value t40877 = c2_22847; invoke(t40877, NM(180), SITE(26070), nullptr, uint32_t(0)); });
(void)f2490(l_22866, c2_22847, x_22851, a2_22856, b_22857, w_22853, base10_22872, lo_22867, span7_22871, h4_22854, air_22869);
(void)({ const Value t40878 = c2_22847; ({ const Value t40879[] = {add(x_22851, w_22853), Value(base10_22872)}; invoke(t40878, NM(186), SITE(26071), t40879, uint32_t(2)); }); });
(void)({ const Value t40880 = c2_22847; ({ const Value t40881[] = {x_22851, Value(base10_22872)}; invoke(t40880, NM(186), SITE(26072), t40881, uint32_t(2)); }); });
(void)({ const Value t40882 = c2_22847; invoke(t40882, NM(185), SITE(26073), nullptr, uint32_t(0)); });
if (truthy(air_22869)) {
{
Value q2_22910 = ({ const Value t40883 = c2_22847; ({ const Value t40884[] = {x_22851, Value(0.0), add(x_22851, w_22853), Value(0.0)}; invoke(t40883, NM(295), SITE(26074), t40884, uint32_t(4)); }); });
for (Walk t40885(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t40885.next();) { const Value t40886 = listOf(t40885.now()); Value p_22911 = element(t40886, 0.0); Value a3_22912 = element(t40886, 1.0);
(void)({ const Value t40887 = q2_22910; ({ const Value t40888[] = {p_22911, glue({TX(21), a3_22912, TX(22)})}; invoke(t40887, NM(45), SITE(26075), t40888, uint32_t(2)); }); });
}
(void)({ const Value t40889 = q2_22910; set(c2_22847, NM(27), t40889, SITE(26076)); t40889; });
}
} else {
(void)({ const Value t40890 = TX(1950); set(c2_22847, NM(27), t40890, SITE(26077)); t40890; });
}
(void)({ const Value t40891 = c2_22847; invoke(t40891, NM(182), SITE(26078), nullptr, uint32_t(0)); });
if (truthy(air_22869)) {
{
(void)({ const Value t40892 = TX(1951); set(c2_22847, NM(37), t40892, SITE(26079)); t40892; });
(void)({ const double t40893 = 4.0; set(c2_22847, NM(25), Value(t40893), SITE(26080)); t40893; });
}
}
(void)({ const Value t40894 = c2_22847; invoke(t40894, NM(180), SITE(26081), nullptr, uint32_t(0)); });
(void)f2490(l_22866, c2_22847, x_22851, a2_22856, b_22857, w_22853, base10_22872, lo_22867, span7_22871, h4_22854, air_22869);
(void)({ const Value t40895 = (truthy(air_22869) ? soft9_22870 : get(G.C_30, NM(280), SITE(26082))); set(c2_22847, NM(179), t40895, SITE(26083)); t40895; });
(void)({ const double t40896 = 1.2; set(c2_22847, NM(183), Value(t40896), SITE(26084)); t40896; });
(void)({ const Value t40897 = c2_22847; invoke(t40897, NM(184), SITE(26085), nullptr, uint32_t(0)); });
(void)({ const Value t40898 = get(G.C_30, NM(1539), SITE(26086)); set(c2_22847, NM(27), t40898, SITE(26087)); t40898; });
(void)({ const Value t40899 = c2_22847; ({ const Value t40900[] = {x_22851, Value(base10_22872), w_22853, Value(1.0)}; invoke(t40899, NM(46), SITE(26088), t40900, uint32_t(4)); }); });
double per_22877 = ((num(b_22857) - a2_22856) / num(w_22853)); Value all6_22878 = ({ const Value t40901 = world_22849; ({ const Value t40902[] = {Value((a2_22856 - 9000.0)), add(b_22857, Value(6000.0))}; invoke(t40901, NM(75), SITE(26089), t40902, uint32_t(2)); }); }); Value lofty_22879 = ({ const Value t40904 = get(get(world_22849, NM(79), SITE(26090)), NM(774), SITE(26091)); !truthy(t40904) ? t40904 : ({ const Value t40903[] = {world_22849}; call(G.landOf_2008, undefined, t40903, uint32_t(1)); }); }); Value eye4_22880 = ({ const Value t40908 = ({ Value t40906; t40906 = ({ const Value t40907 = get(get(world_22849, NM(79), SITE(26092)), NM(1380), SITE(26093)); if (t40907.none()) goto L40905; get(t40907, NM(954), SITE(26094)); }); L40905: t40906; }); truthy(t40908) ? t40908 : get(G.CAM_1961, NM(954), SITE(26095)); }); Value marks5_22882 = Value(array());
for (Walk t40909(all6_22878); t40909.next();) { Value i_22914 = t40909.now();
{
Value K_22915 = get(i_22914, NM(57), SITE(26096)); Value S_3_22916 = (equal(K_22915, TX(204)) ? ({ const Value t40910[] = {get(get(world_22849, NM(79), SITE(26097)), NM(50), SITE(26098)), get((truthy(lofty_22879) ? ({ const Value t40911 = lofty_22879; ({ const Value t40912[] = {i_22914, eye4_22880}; invoke(t40911, NM(1530), SITE(26099), t40912, uint32_t(2)); }); }) : i_22914), NM(116), SITE(26100))}; call(G.sightOf_415, undefined, t40910, uint32_t(2)); }) : null); double id_22917 = (std::fabs(Jmod((num(get(i_22914, NM(78), SITE(26101))) * 7.919), 1000.0)) / 1000.0); double long4_22918 = (truthy(get(i_22914, NM(76), SITE(26104))) ? ({ Value t40913 = get(i_22914, NM(76), SITE(26102)); (num(t40913) - num(get(i_22914, NM(78), SITE(26103)))); }) : 0.0); Value at__22919 = (equal(K_22915, TX(48)) ? add(get(i_22914, NM(78), SITE(26105)), Value((long4_22918 / 2.0))) : get(i_22914, NM(78), SITE(26106)));
Value m3_22920 = (equal(K_22915, TX(41)) ? listed({TX(41), Value(5.0), TX(2), Value(0.0)}) : (equal(K_22915, TX(42)) ? listed({TX(42), Value(4.0), TX(2), Value(0.0)}) : (equal(K_22915, TX(48)) ? listed({TX(48), Value(3.0), ((long4_22918 > 500.0) ? ({ const Value t40914 = get(i_22914, NM(65), SITE(26107)); truthy(t40914) ? t40914 : TX(2); }) : TX(2)), Value(2.0)}) : (equal(K_22915, TX(208)) ? listed({TX(208), Value(2.0), TX(1952), Value(1.0)}) : (equal(K_22915, TX(207)) ? listed({TX(2), Value(0.0), ({ Value t40915 = add(get(i_22914, NM(65), SITE(26108)), TX(231)); add(t40915, f2492(get(i_22914, NM(42), SITE(26109)), st4_22850)); }), Value(9.0)}) : (equal(K_22915, TX(61)) ? listed({TX(2), Value(0.0), get(i_22914, NM(65), SITE(26110)), Value(7.0)}) : (truthy(({ const Value t40916 = S_3_22916; !truthy(t40916) ? t40916 : Value(!truthy(get(S_3_22916, NM(1541), SITE(26114)))); })) ? listed({get(S_3_22916, NM(1540), SITE(26111)), Value(1.0), (equal(get(S_3_22916, NM(65), SITE(26113)), TX(96)) ? TX(2) : get(S_3_22916, NM(65), SITE(26112))), Value(3.0)}) : null)))))));
if (truthy(m3_22920)) {
(void)({ const Value t40917 = marks5_22882; ({ const Value t40918[] = {made(SHAPE(441), {at__22919, Value(long4_22918), element(m3_22920, 0.0), add(element(m3_22920, 1.0), Value(id_22917)), element(m3_22920, 2.0), add(element(m3_22920, 3.0), Value(id_22917)), Value(0.0)})}; invoke(t40917, NM(2), SITE(26115), t40918, uint32_t(1)); }); });
}
}
}
(void)({ const Value t40920 = ({ const Value t40919[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t40919, uint32_t(2)); }); set(c2_22847, NM(26), t40920, SITE(26116)); t40920; });
for (Walk t40921(marks5_22882); t40921.next();) { Value q2_22921 = t40921.now();
if (truthy(get(q2_22921, NM(65), SITE(26117)))) {
(void)({ const double t40924 = (num(get(({ const Value t40922 = c2_22847; ({ const Value t40923[] = {get(q2_22921, NM(65), SITE(26118))}; invoke(t40922, NM(28), SITE(26119), t40923, uint32_t(1)); }); }), NM(29), SITE(26120))) / 2.0); set(q2_22921, NM(924), Value(t40924), SITE(26121)); t40924; });
}
}
(void)({ const Value t40925 = marks5_22882; ({ const Value t40926[] = {Value(function(w2493, "", 2, {}, 2))}; invoke(t40925, NM(68), SITE(26122), t40926, uint32_t(1)); }); });
Value ax2_22883 = f2487(get(st4_22850, NM(78), SITE(26123)), x_22851, a2_22856, b_22857, w_22853); double ay2_22884 = f2488(({ const Value t40927 = world_22849; ({ const Value t40928[] = {get(st4_22850, NM(78), SITE(26124))}; invoke(t40927, NM(42), SITE(26125), t40928, uint32_t(1)); }); }), base10_22872, lo_22867, span7_22871, h4_22854, air_22869); Value below5_22885 = Value(array());
double own9_22888 = (num(f2487(get(st4_22850, NM(78), SITE(26126)), x_22851, a2_22856, b_22857, w_22853)) - num(x_22851)); double past_22889 = 300.0; Value told5_22890 = ((equal(get(G.NAMES5_2031, NM(150), SITE(26130)), world_22849) && (std::fabs(((num(get(G.NAMES5_2031, NM(1542), SITE(26131))) / per_22877) - 1.0)) < 0.01)) ? G.NAMES5_2031 : ({ const Value t40929 = global(NM(51), SITE(26127)); ({ const Value t40930[] = {G.NAMES5_2031, made(SHAPE(442), {world_22849, Value(per_22877), construct(global(NM(423), SITE(26128)), nullptr, uint32_t(0))})}; invoke(t40929, NM(454), SITE(26129), t40930, uint32_t(2)); }); })); Value T5_22891 = get(told5_22890, NM(265), SITE(26132));
if (less(get(T5_22891, NM(198), SITE(26133)), Value(400.0), 1)) {
{
for (Walk t40931(({ Arr* t40932 = array(1); spread(t40932, ({ const Value t40933 = T5_22891; invoke(t40933, NM(469), SITE(26134), nullptr, uint32_t(0)); })); Value{t40932}; })); t40931.next();) { Value k_22930 = t40931.now();
if (less(k_22930, Value(((a2_22856 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t40934 = T5_22891; ({ const Value t40935[] = {k_22930}; invoke(t40934, NM(528), SITE(26135), t40935, uint32_t(1)); }); });
}
}
}
}
Value named_22893 = ({ const Value t40936 = marks5_22882; ({ const Value t40937[] = {Value(function(w2498, "", 1, {}, 2))}; invoke(t40936, NM(53), SITE(26136), t40937, uint32_t(1)); }); });
for (Walk t40938(named_22893); t40938.next();) { Value q2_22935 = t40938.now();
(void)({ const Value t40941 = ({ const Value t40939 = T5_22891; ({ const Value t40940[] = {Value(f2499(q2_22935))}; invoke(t40939, NM(197), SITE(26137), t40940, uint32_t(1)); }); }); set(q2_22935, NM(153), t40941, SITE(26138)); t40941; });
}
for (Walk t40942(named_22893); t40942.next();) { Value q2_22936 = t40942.now();
if (!truthy(get(q2_22936, NM(153), SITE(26139)))) {
(void)({ const Value t40943 = T5_22891; ({ const Value t40944[] = {Value(f2499(q2_22936)), ({ const Value t40947 = made(SHAPE(443), {({ const Value t40945 = named_22893; ({ const Value t40946[] = {Value(function(w2500, "", 1, {q2_22936, Value(own9_22888), Value(past_22889), Value(per_22877)}, 2))}; invoke(t40945, NM(331), SITE(26140), t40946, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_22936, NM(153), t40947, SITE(26141)); t40947; })}; invoke(t40943, NM(200), SITE(26142), t40944, uint32_t(2)); }); });
}
}
for (Walk t40948(named_22893); t40948.next();) { Value q2_22938 = t40948.now();
if (truthy(({ const bool t40952 = (!truthy(get(get(q2_22938, NM(153), SITE(26143)), NM(132), SITE(26144))) && (({ Value t40949 = get(q2_22938, NM(78), SITE(26145)); (num(t40949) - num(get(st4_22850, NM(78), SITE(26146)))); }) > (past_22889 * 3.0))); !t40952 ? Value(t40952) : ({ const Value t40950 = named_22893; ({ const Value t40951[] = {Value(function(w2501, "", 1, {q2_22938, st4_22850, Value(past_22889), Value(own9_22888), Value(per_22877)}, 2))}; invoke(t40950, NM(331), SITE(26147), t40951, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t40953 = true; set(get(q2_22938, NM(153), SITE(26148)), NM(132), Value(t40953), SITE(26149)); t40953; });
(void)({ Value t40955 = get(q2_22938, NM(153), SITE(26151)); ({ const Value t40954 = get(st4_22850, NM(78), SITE(26150)); set(t40955, NM(131), t40954, SITE(26152)); t40954; }); });
}
}
}
Value stops2_22895 = ({ const Value t40956 = marks5_22882; ({ const Value t40957[] = {Value(function(w2502, "", 1, {}, 2))}; invoke(t40956, NM(53), SITE(26153), t40957, uint32_t(1)); }); });
for (Walk t40958(marks5_22882); t40958.next();) { Value q2_22941 = t40958.now();
(void)({ const double t40959 = 0.0; set(q2_22941, NM(1543), Value(t40959), SITE(26154)); t40959; });
}
(void)({ const Value t40960 = stops2_22895; ({ const Value t40961[] = {Value(function(w2503, "", 2, {stops2_22895, Value(per_22877)}, 2))}; invoke(t40960, NM(21), SITE(26155), t40961, uint32_t(1)); }); });
for (Walk t40962(all6_22878); t40962.next();) { Value i_22946 = t40962.now();
{
if ((!equal(get(i_22946, NM(57), SITE(26156)), TX(48)) && !equal(get(i_22946, NM(57), SITE(26157)), TX(65)))) {
continue;
}
Value p_22947 = f2487(get(i_22946, NM(78), SITE(26158)), x_22851, a2_22856, b_22857, w_22853); Value e_22948 = f2487(get(i_22946, NM(76), SITE(26159)), x_22851, a2_22856, b_22857, w_22853);
if ((less(p_22947, add(x_22851, w_22853), 1) || less(e_22948, x_22851, 0))) {
continue;
}
bool t_22949 = equal(get(i_22946, NM(57), SITE(26160)), TX(48));
(void)({ const Value t40963 = (t_22949 ? get(G.C_30, NM(386), SITE(26161)) : get(G.C_30, NM(39), SITE(26162))); set(c2_22847, NM(179), t40963, SITE(26163)); t40963; });
(void)({ const double t40964 = (t_22949 ? 2.4 : 1.4); set(c2_22847, NM(183), Value(t40964), SITE(26164)); t40964; });
double s0_22950 = Jmax(num(get(i_22946, NM(78), SITE(26165))), a2_22856); double s1_22951 = Jmin(num(get(i_22946, NM(76), SITE(26166))), num(b_22857));
(void)({ const Value t40965 = c2_22847; invoke(t40965, NM(180), SITE(26167), nullptr, uint32_t(0)); });
(void)({ const Value t40966 = c2_22847; ({ const Value t40967[] = {f2487(Value(s0_22950), x_22851, a2_22856, b_22857, w_22853), Value(f2488(f2486(Value(s0_22950), D10_22858, H6_22863, i0_22860, R5_22859), base10_22872, lo_22867, span7_22871, h4_22854, air_22869))}; invoke(t40966, NM(187), SITE(26168), t40967, uint32_t(2)); }); });
for (Walk t40968(l_22866); t40968.next();) { Value m3_22952 = t40968.now();
if ((less(element(m3_22952, 0.0), Value(s0_22950), 1) && less(element(m3_22952, 0.0), Value(s1_22951), 0))) {
(void)({ const Value t40969 = c2_22847; ({ const Value t40970[] = {f2487(element(m3_22952, 0.0), x_22851, a2_22856, b_22857, w_22853), Value(f2488(element(m3_22952, 1.0), base10_22872, lo_22867, span7_22871, h4_22854, air_22869))}; invoke(t40969, NM(186), SITE(26169), t40970, uint32_t(2)); }); });
}
}
(void)({ const Value t40971 = c2_22847; ({ const Value t40972[] = {Value(({ Value t40974 = add(x_22851, w_22853); Jmin(num(t40974), ({ Value t40973 = add(f2487(Value(s0_22950), x_22851, a2_22856, b_22857, w_22853), Value(2.0)); Jmax(num(t40973), num(f2487(Value(s1_22951), x_22851, a2_22856, b_22857, w_22853))); })); })), Value(f2488(f2486(Value(s1_22951), D10_22858, H6_22863, i0_22860, R5_22859), base10_22872, lo_22867, span7_22871, h4_22854, air_22869))}; invoke(t40971, NM(186), SITE(26170), t40972, uint32_t(2)); }); });
(void)({ const Value t40975 = c2_22847; invoke(t40975, NM(184), SITE(26171), nullptr, uint32_t(0)); });
}
}
Value signs_22896 = ({ const Value t40978 = ({ const Value t40976 = marks5_22882; ({ const Value t40977[] = {Value(function(w2504, "", 1, {marks5_22882, Value(per_22877)}, 2))}; invoke(t40976, NM(53), SITE(26172), t40977, uint32_t(1)); }); }); ({ const Value t40979[] = {Value(function(w2505, "", 1, {x_22851, Value(a2_22856), b_22857, w_22853}, 2))}; invoke(t40978, NM(16), SITE(26173), t40979, uint32_t(1)); }); });
(void)({ const Value t40980 = TX(11); set(c2_22847, NM(31), t40980, SITE(26174)); t40980; });
for (Walk t40981(marks5_22882); t40981.next();) { Value q2_22955 = t40981.now();
{
Value p_22956 = f2487(get(q2_22955, NM(78), SITE(26175)), x_22851, a2_22856, b_22857, w_22853);
if ((less(p_22956, Value((num(x_22851) - 8.0)), 0) || less(p_22956, add(add(x_22851, w_22853), Value(8.0)), 1))) {
continue;
}
double py2_22957 = f2488(({ const Value t40982 = world_22849; ({ const Value t40983[] = {get(q2_22955, NM(78), SITE(26176))}; invoke(t40982, NM(42), SITE(26177), t40983, uint32_t(1)); }); }), base10_22872, lo_22867, span7_22871, h4_22854, air_22869); double gone2_22958 = (({ Value t40985 = ({ Value t40984 = get(q2_22955, NM(78), SITE(26178)); add(t40984, Value((num(get(q2_22955, NM(96), SITE(26179))) / 2.0))); }); less(t40985, get(st4_22850, NM(78), SITE(26180)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t40986 = get(q2_22955, NM(1540), SITE(26181)); !truthy(t40986) ? t40986 : Value(f2494(q2_22955, marks5_22882, per_22877)); }))) {
{
(void)({ const Value t40987 = c2_22847; invoke(t40987, NM(35), SITE(26182), nullptr, uint32_t(0)); });
(void)({ const Value t40988 = c2_22847; ({ const Value t40989[] = {get(q2_22955, NM(1543), SITE(26183)), Value(0.0)}; invoke(t40988, NM(201), SITE(26184), t40989, uint32_t(2)); }); });
(void)({ const double t40992 = ({ double t40991 = (num(f2489(p_22956, x_22851, w_22853)) * gone2_22958); (t40991 * num(({ double t40990 = (num(add(p_22956, get(q2_22955, NM(1543), SITE(26185)))) - 6.0); f2496(t40990, (py2_22957 - 14.0), add(add(p_22956, get(q2_22955, NM(1543), SITE(26186))), Value(6.0)), (py2_22957 - 1.0), ax2_22883, ay2_22884); }))); }); set(c2_22847, NM(30), Value(t40992), SITE(26187)); t40992; });
if ((equal(get(q2_22955, NM(1540), SITE(26188)), TX(41)) || equal(get(q2_22955, NM(1540), SITE(26189)), TX(42)))) {
{
(void)({ const Value t40993 = get(G.C_30, NM(1045), SITE(26190)); set(c2_22847, NM(27), t40993, SITE(26191)); t40993; });
(void)({ const Value t40994 = c2_22847; invoke(t40994, NM(180), SITE(26192), nullptr, uint32_t(0)); });
(void)({ const Value t40995 = c2_22847; ({ const Value t40996[] = {Value((num(p_22956) - 5.0)), Value((py2_22957 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t40995, NM(1544), SITE(26193), t40996, uint32_t(5)); }); });
(void)({ const Value t40997 = c2_22847; invoke(t40997, NM(182), SITE(26194), nullptr, uint32_t(0)); });
if (equal(get(q2_22955, NM(1540), SITE(26195)), TX(42))) {
{
(void)({ const Value t40998 = TX(291); set(c2_22847, NM(27), t40998, SITE(26196)); t40998; });
(void)({ const Value t41000 = ({ const Value t40999[] = {Value(9.5), Value(700.0)}; call(G.F_31, undefined, t40999, uint32_t(2)); }); set(c2_22847, NM(26), t41000, SITE(26197)); t41000; });
(void)({ const Value t41001 = c2_22847; ({ const Value t41002[] = {TX(379), p_22956, Value((py2_22957 - 4.2))}; invoke(t41001, NM(33), SITE(26198), t41002, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t41003 = TX(291); set(c2_22847, NM(27), t41003, SITE(26199)); t41003; });
(void)({ const Value t41004 = c2_22847; ({ const Value t41005[] = {Value((num(p_22956) - 2.8)), Value((py2_22957 - 11.0)), Value(4.0), Value(7.0)}; invoke(t41004, NM(46), SITE(26200), t41005, uint32_t(4)); }); });
(void)({ const Value t41006 = get(G.C_30, NM(1045), SITE(26201)); set(c2_22847, NM(27), t41006, SITE(26202)); t41006; });
(void)({ const Value t41007 = c2_22847; ({ const Value t41008[] = {Value((num(p_22956) - 1.8)), Value((py2_22957 - 10.0)), Value(2.0), Value(2.0)}; invoke(t41007, NM(46), SITE(26203), t41008, uint32_t(4)); }); });
(void)({ const Value t41009 = TX(291); set(c2_22847, NM(179), t41009, SITE(26204)); t41009; });
(void)({ const double t41010 = 1.0; set(c2_22847, NM(183), Value(t41010), SITE(26205)); t41010; });
(void)({ const Value t41011 = c2_22847; invoke(t41011, NM(180), SITE(26206), nullptr, uint32_t(0)); });
(void)({ const Value t41012 = c2_22847; ({ const Value t41013[] = {add(p_22956, Value(1.4)), Value((py2_22957 - 6.0))}; invoke(t41012, NM(187), SITE(26207), t41013, uint32_t(2)); }); });
(void)({ const Value t41014 = c2_22847; ({ const Value t41015[] = {add(p_22956, Value(3.2)), Value((py2_22957 - 6.0))}; invoke(t41014, NM(186), SITE(26208), t41015, uint32_t(2)); }); });
(void)({ const Value t41016 = c2_22847; ({ const Value t41017[] = {add(p_22956, Value(3.2)), Value((py2_22957 - 9.4))}; invoke(t41016, NM(186), SITE(26209), t41017, uint32_t(2)); }); });
(void)({ const Value t41018 = c2_22847; invoke(t41018, NM(184), SITE(26210), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t41020 = ({ const Value t41019[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t41019, uint32_t(2)); }); set(c2_22847, NM(26), t41020, SITE(26211)); t41020; });
(void)({ Value t41021 = get(q2_22955, NM(1540), SITE(26212)); f71(c2_22847, t41021, p_22956, (py2_22957 - 2.5), (equal(get(q2_22955, NM(1540), SITE(26214)), TX(95)) ? get(G.C_30, NM(32), SITE(26213)) : soft9_22870), TX(1950)); });
}
}
(void)({ const Value t41022 = c2_22847; invoke(t41022, NM(40), SITE(26215), nullptr, uint32_t(0)); });
}
}
double seen2_22959 = (truthy(({ const Value t41031 = get(q2_22955, NM(65), SITE(26222)); !truthy(t41031) ? t41031 : get(get(q2_22955, NM(153), SITE(26223)), NM(132), SITE(26224)); })) ? ({ double t41030 = ({ Value t41027 = ({ const Value t41023[] = {Value((({ double t41024 = (num(add(x_22851, w_22853)) - num(p_22956)); (t41024 - num(get(q2_22955, NM(924), SITE(26216)))); }) / 5.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t41023, uint32_t(3)); }); (num(t41027) * num(({ const Value t41025[] = {Value((1.0 - (({ Value t41026 = get(st4_22850, NM(78), SITE(26217)); (num(t41026) - num(get(q2_22955, NM(78), SITE(26218)))); }) / past_22889))), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t41025, uint32_t(3)); }))); }); (t41030 * num(({ const Value t41028[] = {Value((({ Value t41029 = get(st4_22850, NM(78), SITE(26219)); (num(t41029) - num(get(get(q2_22955, NM(153), SITE(26220)), NM(131), SITE(26221)))); }) / past_22889)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t41028, uint32_t(3)); }))); }) : 0.0);
if ((seen2_22959 > 0.01)) {
{
(void)({ const double t41032 = seen2_22959; set(c2_22847, NM(30), Value(t41032), SITE(26225)); t41032; });
(void)({ const Value t41034 = (truthy(({ const Value t41033 = air_22869; truthy(t41033) ? t41033 : Value(less(get(q2_22955, NM(146), SITE(26227)), Value(7.0), 1)); })) ? get(G.C_30, NM(39), SITE(26226)) : soft9_22870); set(c2_22847, NM(27), t41034, SITE(26228)); t41034; });
(void)({ const Value t41036 = ({ const Value t41035[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t41035, uint32_t(2)); }); set(c2_22847, NM(26), t41036, SITE(26229)); t41036; });
double mid5_22960 = Jmax(num(p_22956), num(add(x_22851, get(q2_22955, NM(924), SITE(26230)))));
if (truthy(air_22869)) {
{
(void)({ const Value t41037 = below5_22885; ({ const Value t41038[] = {listed({Value(mid5_22960), get(q2_22955, NM(924), SITE(26231))})}; invoke(t41037, NM(2), SITE(26232), t41038, uint32_t(1)); }); });
(void)({ const Value t41039 = c2_22847; ({ const Value t41040[] = {get(q2_22955, NM(65), SITE(26233)), Value(mid5_22960), Value((base10_22872 + 14.0))}; invoke(t41039, NM(33), SITE(26234), t41040, uint32_t(3)); }); });
}
}
(void)({ const Value t41041[] = {c2_22847, get(q2_22955, NM(65), SITE(26235)), Value(mid5_22960), (truthy(air_22869) ? Value((base10_22872 + 14.0)) : add(y_22852, Value(10.0))), Value(2.0)}; call(G.ink_50, undefined, t41041, uint32_t(5)); });
if (((!truthy(air_22869) && !truthy(get(q2_22955, NM(1540), SITE(26236)))) && ((py2_22957 - num(y_22852)) > 20.0))) {
{
(void)({ const Value t41042 = get(G.C_30, NM(1539), SITE(26237)); set(c2_22847, NM(27), t41042, SITE(26238)); t41042; });
(void)({ const Value t41043 = c2_22847; ({ const Value t41044[] = {p_22956, add(y_22852, Value(14.0)), Value(1.0), Value(((py2_22957 - num(y_22852)) - 17.0))}; invoke(t41043, NM(46), SITE(26239), t41044, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t41045 = 1.0; set(c2_22847, NM(30), Value(t41045), SITE(26240)); t41045; });
}
}
double mile_22897 = (equal(get(st4_22850, NM(1009), SITE(26241)), TX(982)) ? 1609.344 : 1000.0);
(void)({ const Value t41047 = ({ const Value t41046[] = {Value(11.0)}; call(G.F_31, undefined, t41046, uint32_t(1)); }); set(c2_22847, NM(26), t41047, SITE(26242)); t41047; });
(void)({ const Value t41048 = TX(11); set(c2_22847, NM(31), t41048, SITE(26243)); t41048; });
{ double q2_22961 = 0.0;
for (; ({ double t41050 = (q2_22961 * mile_22897); (t41050 < (num(b_22857) - num(get(st4_22850, NM(78), SITE(26244))))); }); (q2_22961 = (q2_22961 + 1.0))) {
{
Value p_22962 = f2487(({ Value t41051 = get(st4_22850, NM(78), SITE(26245)); add(t41051, Value((q2_22961 * mile_22897))); }), x_22851, a2_22856, b_22857, w_22853); bool big3_22963 = (Jmod(q2_22961, 5.0) == 0.0);
(void)({ const Value t41052 = (truthy(air_22869) ? soft9_22870 : (big3_22963 ? get(G.C_30, NM(280), SITE(26246)) : get(G.C_30, NM(1539), SITE(26247)))); set(c2_22847, NM(27), t41052, SITE(26248)); t41052; });
(void)({ const Value t41053 = c2_22847; ({ const Value t41054[] = {p_22962, Value(base10_22872), Value(1.0), Value((big3_22963 ? 5.0 : 3.0))}; invoke(t41053, NM(46), SITE(26249), t41054, uint32_t(4)); }); });
if (truthy(({ const Value t41056 = ({ const bool t41055 = big3_22963; !t41055 ? Value(t41055) : Value(q2_22961); }); !truthy(t41056) ? t41056 : Value(less(p_22962, Value((num(add(x_22851, w_22853)) - 14.0)), 0)); }))) {
{
Value say6_22964 = ({ double t41057 = q2_22961; add(Value(t41057), ((q2_22961 == 5.0) ? (equal(get(st4_22850, NM(1009), SITE(26250)), TX(982)) ? TX(1915) : TX(1916)) : TX(2))); }); double half6_22965 = (num(get(({ const Value t41058 = c2_22847; ({ const Value t41059[] = {say6_22964}; invoke(t41058, NM(28), SITE(26251), t41059, uint32_t(1)); }); }), NM(29), SITE(26252))) / 2.0);
(void)({ const Value t41062 = ({ const Value t41060 = below5_22885; ({ const Value t41061[] = {Value(function(w2506, "", 2, {p_22962, Value(half6_22965), air_22869}, 2)), Value(1.0)}; invoke(t41060, NM(470), SITE(26253), t41061, uint32_t(2)); }); }); set(c2_22847, NM(30), t41062, SITE(26254)); t41062; });
if (less(get(c2_22847, NM(30), SITE(26255)), Value(0.01), 1)) {
{
if (truthy(air_22869)) {
{
(void)({ const Value t41063 = get(G.C_30, NM(39), SITE(26256)); set(c2_22847, NM(27), t41063, SITE(26257)); t41063; });
(void)({ const Value t41064 = c2_22847; ({ const Value t41065[] = {say6_22964, p_22962, Value((base10_22872 + 14.0))}; invoke(t41064, NM(33), SITE(26258), t41065, uint32_t(3)); }); });
}
}
(void)({ const Value t41066[] = {c2_22847, say6_22964, p_22962, Value((base10_22872 + 14.0)), Value(3.0)}; call(G.ink_50, undefined, t41066, uint32_t(5)); });
}
}
(void)({ const double t41067 = 1.0; set(c2_22847, NM(30), Value(t41067), SITE(26259)); t41067; });
}
}
}
} }
(void)({ const Value t41069 = ({ const Value t41068[] = {Value(11.0)}; call(G.F_31, undefined, t41068, uint32_t(1)); }); set(c2_22847, NM(26), t41069, SITE(26260)); t41069; });
(void)({ const Value t41070 = get(G.C_30, NM(32), SITE(26261)); set(c2_22847, NM(27), t41070, SITE(26262)); t41070; });

{ double i_22969 = i0_22860;
for (; (i_22969 <= i1_22861); (i_22969 = (i_22969 + 1.0))) {
{
double g_22970 = f2507(i_22969, D10_22858, H6_22863, i0_22860, R5_22859); Value p_22971 = f2487(Value((i_22969 * D10_22858)), x_22851, a2_22856, b_22857, w_22853);
if ((((g_22970 <= 0.035) || less(p_22971, x_22851, 0)) || less(p_22971, add(x_22851, w_22853), 1))) {
continue;
}
bool top3_22972 = true;
{ double k_22973 = 1.0;
for (; ((k_22973 < R5_22859) && top3_22972); (k_22973 = (k_22973 + 1.0))) {
(void)(top3_22972 = ((g_22970 > f2507(({ double t41073 = i_22969; (t41073 - k_22973); }), D10_22858, H6_22863, i0_22860, R5_22859)) && (g_22970 >= f2507(({ double t41074 = i_22969; (t41074 + k_22973); }), D10_22858, H6_22863, i0_22860, R5_22859))));
} }
if (top3_22972) {
{
Value say6_22974 = add(({ const Value t41075 = Value((g_22970 * 100.0)); ({ const Value t41076[] = {Value(0.0)}; invoke(t41075, NM(195), SITE(26263), t41076, uint32_t(1)); }); }), TX(1953)); double ly2_22975 = Jmin((base10_22872 - 4.0), (f2488(f2485(i_22969, H6_22863, i0_22860, R5_22859), base10_22872, lo_22867, span7_22871, h4_22854, air_22869) + 13.0)); double half6_22976 = ({ double t41079 = (num(get(({ const Value t41077 = c2_22847; ({ const Value t41078[] = {say6_22974}; invoke(t41077, NM(28), SITE(26264), t41078, uint32_t(1)); }); }), NM(29), SITE(26265))) / 2.0); (t41079 + (truthy(air_22869) ? 5.0 : 0.0)); }); Value m3_22978 = (!truthy(f2508(add(p_22971, Value(12.0)), signs_22896, half6_22976)) ? add(p_22971, Value(12.0)) : Value((!truthy(f2508(Value((num(p_22971) - 12.0)), signs_22896, half6_22976)) ? (num(p_22971) - 12.0) : 0.0)));
if (((!truthy(m3_22978) || less(Value((num(m3_22978) - half6_22976)), x_22851, 0)) || ({ Value t41080 = add(m3_22978, Value(half6_22976)); less(t41080, add(x_22851, w_22853), 1); }))) {
continue;
}
(void)({ const double t41089 = ({ double t41088 = ({ double t41086 = ({ Value t41083 = f2489(p_22971, x_22851, w_22853); Value t41084 = ({ const Value t41081[] = {Value((((num(add(x_22851, w_22853)) - num(m3_22978)) - half6_22976) / 5.0))}; call(G.clamp4_256, undefined, t41081, uint32_t(1)); }); Jmin(Jmin(num(t41083), num(t41084)), num(({ const Value t41082[] = {Value((((num(m3_22978) - half6_22976) - num(x_22851)) / 5.0))}; call(G.clamp4_256, undefined, t41082, uint32_t(1)); }))); }); (t41086 * (({ double t41085 = (i_22969 * D10_22858); less(Value(t41085), get(st4_22850, NM(78), SITE(26266)), 0); }) ? 0.5 : 1.0)); }); (t41088 * num(({ double t41087 = (num(m3_22978) - half6_22976); f2496(t41087, (ly2_22975 - 9.0), add(m3_22978, Value(half6_22976)), (ly2_22975 + 1.0), ax2_22883, ay2_22884); }))); }); set(c2_22847, NM(30), Value(t41089), SITE(26267)); t41089; });
if (less(get(c2_22847, NM(30), SITE(26268)), Value(0.01), 1)) {
{
if (truthy(air_22869)) {
{
double L__22981 = (num(m3_22978) - half6_22976);
(void)({ const Value t41090 = get(G.C_30, NM(32), SITE(26269)); set(c2_22847, NM(27), t41090, SITE(26270)); t41090; });
(void)({ const Value t41091 = c2_22847; invoke(t41091, NM(180), SITE(26271), nullptr, uint32_t(0)); });
(void)({ const Value t41092 = c2_22847; ({ const Value t41093[] = {Value(L__22981), Value(ly2_22975)}; invoke(t41092, NM(187), SITE(26272), t41093, uint32_t(2)); }); });
(void)({ const Value t41094 = c2_22847; ({ const Value t41095[] = {Value((L__22981 + 8.0)), Value(ly2_22975)}; invoke(t41094, NM(186), SITE(26273), t41095, uint32_t(2)); }); });
(void)({ const Value t41096 = c2_22847; ({ const Value t41097[] = {Value((L__22981 + 8.0)), Value((ly2_22975 - 7.0))}; invoke(t41096, NM(186), SITE(26274), t41097, uint32_t(2)); }); });
(void)({ const Value t41098 = c2_22847; invoke(t41098, NM(185), SITE(26275), nullptr, uint32_t(0)); });
(void)({ const Value t41099 = c2_22847; invoke(t41099, NM(182), SITE(26276), nullptr, uint32_t(0)); });
(void)({ const Value t41100 = get(G.C_30, NM(39), SITE(26277)); set(c2_22847, NM(27), t41100, SITE(26278)); t41100; });
(void)({ const Value t41101[] = {c2_22847, say6_22974, add(m3_22978, Value(5.0)), Value(ly2_22975), Value(2.0)}; call(G.ink_50, undefined, t41101, uint32_t(5)); });
}
} else {
(void)({ const Value t41102 = c2_22847; ({ const Value t41103[] = {say6_22974, m3_22978, Value(ly2_22975)}; invoke(t41102, NM(33), SITE(26279), t41103, uint32_t(3)); }); });
}
}
}
}
}
}
} }
(void)({ const double t41104 = 1.0; set(c2_22847, NM(30), Value(t41104), SITE(26280)); t41104; });
(void)({ const Value t41105 = get(G.C_30, NM(1545), SITE(26281)); set(c2_22847, NM(27), t41105, SITE(26282)); t41105; });
(void)({ const Value t41106 = c2_22847; invoke(t41106, NM(180), SITE(26283), nullptr, uint32_t(0)); });
(void)({ const Value t41107 = c2_22847; ({ const Value t41108[] = {ax2_22883, Value((ay2_22884 - 1.0))}; invoke(t41107, NM(187), SITE(26284), t41108, uint32_t(2)); }); });
(void)({ const Value t41109 = c2_22847; ({ const Value t41110[] = {Value((num(ax2_22883) - 4.0)), Value((ay2_22884 - 8.0))}; invoke(t41109, NM(186), SITE(26285), t41110, uint32_t(2)); }); });
(void)({ const Value t41111 = c2_22847; ({ const Value t41112[] = {add(ax2_22883, Value(4.0)), Value((ay2_22884 - 8.0))}; invoke(t41111, NM(186), SITE(26286), t41112, uint32_t(2)); }); });
(void)({ const Value t41113 = c2_22847; invoke(t41113, NM(182), SITE(26287), nullptr, uint32_t(0)); });
(void)({ const Value t41114 = c2_22847; invoke(t41114, NM(40), SITE(26288), nullptr, uint32_t(0)); });
return undefined;
}
// tint4 73974
Value f2764(Value q2_24712, Value K_24702) { 
return ({ const Value t44908 = K_24702; ({ const Value t44909[] = {({ const Value t44910 = K_24702; ({ const Value t44911[] = {({ const Value t44912 = get(K_24702, NM(192), SITE(28617)); ({ const Value t44913[] = {({ const Value t44914 = K_24702; ({ const Value t44915[] = {q2_24712}; invoke(t44914, NM(1511), SITE(28618), t44915, uint32_t(1)); }); })}; invoke(t44912, NM(297), SITE(28619), t44913, uint32_t(1)); }); }), get(get(K_24702, NM(192), SITE(28620)), NM(79), SITE(28621)), Value(0.15)}; invoke(t44910, NM(264), SITE(28622), t44911, uint32_t(3)); }); })}; invoke(t44908, NM(263), SITE(28623), t44909, uint32_t(1)); }); });
}
Value w2764(const Call& c) { (void)c; const Value K_24702 = c.fn->held_()[0]; return Value(f2764(c[0], K_24702)); }
// ranks 79322
Value f2942(Value K_26077, Value z_26078, Value i0_26079, Value N8_26080, Value x02_26081, Value dx_26082, Value SP_26083, Value Y_26084) { Globals& G = *now_; 
const Value t47801 = K_26077; needObject(t47801); Value c2_26085 = get(t47801, NM(160), SITE(30359)); Value L3_26086 = get(t47801, NM(192), SITE(30360)); Value css12_26087 = get(t47801, NM(263), SITE(30361)); Value mixc17_26088 = get(t47801, NM(264), SITE(30362)); Value tone3_26089 = get(t47801, NM(313), SITE(30363)); Value world_26090 = get(t47801, NM(150), SITE(30364)); Value PX_26091 = get(t47801, NM(323), SITE(30365)); Value PY_26092 = get(t47801, NM(324), SITE(30366)); Value sd_26093 = get(world_26090, NM(137), SITE(30367)); Value sets2_26094 = element(made(SHAPE(473), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_26078);

for (Walk t47802(sets2_26094); t47802.next();) { Value zz_26105 = t47802.now();
{
double m3_26106 = ({ Value t47803 = get(K_26077, NM(202), SITE(30368)); (num(t47803) / num(add(zz_26105, get(K_26077, NM(314), SITE(30369))))); }); double G17_26107 = 6.6; double a2_26108 = (std::floor((num(({ Value t47806 = get(K_26077, NM(78), SITE(30370)); add(t47806, Value((({ Value t47805 = get(get(K_26077, NM(113), SITE(30371)), NM(7), SITE(30372)); (num(t47805) - num(({ const Value t47804[] = {get(K_26077, NM(78), SITE(30373)), zz_26105}; call(PX_26091, undefined, t47804, uint32_t(2)); }))); }) / m3_26106))); })) / G17_26107)) - 1.0); double b_26109 = (std::ceil((num(({ Value t47809 = get(K_26077, NM(78), SITE(30374)); add(t47809, Value((({ Value t47808 = get(K_26077, NM(327), SITE(30375)); (num(t47808) - num(({ const Value t47807[] = {get(K_26077, NM(78), SITE(30376)), zz_26105}; call(PX_26091, undefined, t47807, uint32_t(2)); }))); }) / m3_26106))); })) / G17_26107)) + 1.0); Value crowns2_26110 = Value(array()); Value palms2_26111 = Value(array()); Value bark2_26112 = Value(array()); Value cups2_26113 = Value(array());
{ double i_26118 = a2_26108;
for (; (i_26118 <= b_26109); (i_26118 = (i_26118 + 1.0))) {
{
double X_26119 = ({ double t47811 = (i_26118 * G17_26107); (t47811 + Jmod((num(zz_26105) * 1.7), G17_26107)); });
if (!truthy(f2945(X_26119, world_26090, sd_26093, K_26077, z_26078))) {
continue;
}
Value x_26120 = ({ const Value t47812[] = {Value(X_26119), zz_26105}; call(PX_26091, undefined, t47812, uint32_t(2)); }); Value y_26121 = (equal(zz_26105, z_26078) ? f2943(X_26119, dx_26082, i0_26079, N8_26080, Y_26084) : ({ Value t47820 = f2943(X_26119, dx_26082, i0_26079, N8_26080, Y_26084); add(t47820, Value(({ Value t47819 = ({ const Value t47813[] = {({ const Value t47814 = get(K_26077, NM(150), SITE(30377)); ({ const Value t47815[] = {Value(X_26119)}; invoke(t47814, NM(42), SITE(30378), t47815, uint32_t(1)); }); }), zz_26105}; call(PY_26092, undefined, t47813, uint32_t(2)); }); (num(t47819) - num(({ const Value t47816[] = {({ const Value t47817 = get(K_26077, NM(150), SITE(30379)); ({ const Value t47818[] = {Value(X_26119)}; invoke(t47817, NM(42), SITE(30380), t47818, uint32_t(1)); }); }), z_26078}; call(PY_26092, undefined, t47816, uint32_t(2)); }))); }))); })); double k_26122 = f2944(X_26119, sd_26093); double t_26123 = (0.92 + (0.16 * num(({ const Value t47821[] = {sd_26093, Value(2322.0), Value(i_26118), Value(double(i32(num(zz_26105)) | i32(0.0)))}; call(G.hash_260, undefined, t47821, uint32_t(4)); }))));
(void)({ const Value t47822 = ((k_26122 == 1.0) ? crowns2_26110 : palms2_26111); ({ const Value t47823[] = {listed({x_26120, y_26121, Value(t_26123), Value(i_26118)})}; invoke(t47822, NM(2), SITE(30381), t47823, uint32_t(1)); }); });
if ((k_26122 == 1.0)) {
{
(void)({ const Value t47824 = bark2_26112; ({ const Value t47825[] = {listed({x_26120, y_26121, Value(t_26123)})}; invoke(t47824, NM(2), SITE(30382), t47825, uint32_t(1)); }); });
if (less(({ const Value t47826[] = {sd_26093, Value(2323.0), Value(i_26118)}; call(G.hash_260, undefined, t47826, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t47827 = cups2_26113; ({ const Value t47828[] = {listed({x_26120, y_26121})}; invoke(t47827, NM(2), SITE(30383), t47828, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_26114 = ({ double t47829 = (equal(z_26078, Value(150.0)) ? 0.5 : (equal(z_26078, Value(95.0)) ? 0.3 : 0.12)); (t47829 + (0.3 * (1.0 - num(get(L3_26086, NM(293), SITE(30384)))))); }); Value leaf4_26115 = ({ const Value t47830[] = {({ const Value t47831[] = {({ const Value t47832[] = {z_26078, ({ const Value t47833 = L3_26086; ({ const Value t47834[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t47833, NM(297), SITE(30385), t47834, uint32_t(1)); }); })}; call(tone3_26089, undefined, t47832, uint32_t(2)); }), get(L3_26086, NM(79), SITE(30386)), Value(deep4_26114)}; call(mixc17_26088, undefined, t47831, uint32_t(3)); })}; call(css12_26087, undefined, t47830, uint32_t(1)); }); Value stem2_26116 = ({ const Value t47835[] = {({ const Value t47836[] = {({ const Value t47837[] = {z_26078, ({ const Value t47838 = L3_26086; ({ const Value t47839[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t47838, NM(297), SITE(30387), t47839, uint32_t(1)); }); })}; call(tone3_26089, undefined, t47837, uint32_t(2)); }), get(L3_26086, NM(79), SITE(30388)), Value(deep4_26114)}; call(mixc17_26088, undefined, t47836, uint32_t(3)); })}; call(css12_26087, undefined, t47835, uint32_t(1)); }); Value frondy_26117 = ({ const Value t47840[] = {({ const Value t47841[] = {({ const Value t47842[] = {z_26078, ({ const Value t47843 = L3_26086; ({ const Value t47844[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t47843, NM(297), SITE(30389), t47844, uint32_t(1)); }); })}; call(tone3_26089, undefined, t47842, uint32_t(2)); }), get(L3_26086, NM(79), SITE(30390)), Value(deep4_26114)}; call(mixc17_26088, undefined, t47841, uint32_t(3)); })}; call(css12_26087, undefined, t47840, uint32_t(1)); });
if (truthy(lengthOf(crowns2_26110, SITE(30391)))) {
{
(void)({ const Value t47845 = c2_26085; invoke(t47845, NM(180), SITE(30392), nullptr, uint32_t(0)); });
for (Walk t47846(bark2_26112); t47846.next();) { const Value t47847 = listOf(t47846.now()); Value x_26124 = element(t47847, 0.0); Value y_26125 = element(t47847, 1.0); Value t_26126 = element(t47847, 2.0);
{
(void)({ const Value t47848 = c2_26085; ({ const Value t47849[] = {Value((num(x_26124) - (0.17 * m3_26106))), add(y_26125, Value(1.0))}; invoke(t47848, NM(187), SITE(30393), t47849, uint32_t(2)); }); });
(void)({ const Value t47850 = c2_26085; ({ const Value t47851[] = {Value((num(x_26124) - (0.1 * m3_26106))), Value((num(y_26125) - ((9.0 * m3_26106) * num(t_26126))))}; invoke(t47850, NM(186), SITE(30394), t47851, uint32_t(2)); }); });
(void)({ const Value t47852 = c2_26085; ({ const Value t47853[] = {add(x_26124, Value((0.1 * m3_26106))), Value((num(y_26125) - ((9.0 * m3_26106) * num(t_26126))))}; invoke(t47852, NM(186), SITE(30395), t47853, uint32_t(2)); }); });
(void)({ const Value t47854 = c2_26085; ({ const Value t47855[] = {add(x_26124, Value((0.19 * m3_26106))), add(y_26125, Value(1.0))}; invoke(t47854, NM(186), SITE(30396), t47855, uint32_t(2)); }); });
(void)({ const Value t47856 = c2_26085; ({ const Value t47857[] = {x_26124, Value((num(y_26125) - (6.4 * m3_26106)))}; invoke(t47856, NM(187), SITE(30397), t47857, uint32_t(2)); }); });
(void)({ const Value t47858 = c2_26085; ({ const Value t47859[] = {Value((num(x_26124) - (1.7 * m3_26106))), Value((num(y_26125) - (9.6 * m3_26106)))}; invoke(t47858, NM(186), SITE(30398), t47859, uint32_t(2)); }); });
(void)({ const Value t47860 = c2_26085; ({ const Value t47861[] = {Value((num(x_26124) - (1.5 * m3_26106))), Value((num(y_26125) - (9.7 * m3_26106)))}; invoke(t47860, NM(186), SITE(30399), t47861, uint32_t(2)); }); });
(void)({ const Value t47862 = c2_26085; ({ const Value t47863[] = {add(x_26124, Value((0.1 * m3_26106))), Value((num(y_26125) - (6.8 * m3_26106)))}; invoke(t47862, NM(186), SITE(30400), t47863, uint32_t(2)); }); });
(void)({ const Value t47864 = c2_26085; ({ const Value t47865[] = {x_26124, Value((num(y_26125) - (6.9 * m3_26106)))}; invoke(t47864, NM(187), SITE(30401), t47865, uint32_t(2)); }); });
(void)({ const Value t47866 = c2_26085; ({ const Value t47867[] = {add(x_26124, Value((1.6 * m3_26106))), Value((num(y_26125) - (10.0 * m3_26106)))}; invoke(t47866, NM(186), SITE(30402), t47867, uint32_t(2)); }); });
(void)({ const Value t47868 = c2_26085; ({ const Value t47869[] = {add(x_26124, Value((1.8 * m3_26106))), Value((num(y_26125) - (9.9 * m3_26106)))}; invoke(t47868, NM(186), SITE(30403), t47869, uint32_t(2)); }); });
(void)({ const Value t47870 = c2_26085; ({ const Value t47871[] = {add(x_26124, Value((0.1 * m3_26106))), Value((num(y_26125) - (6.3 * m3_26106)))}; invoke(t47870, NM(186), SITE(30404), t47871, uint32_t(2)); }); });
}
}
(void)({ const Value t47872 = stem2_26116; set(c2_26085, NM(27), t47872, SITE(30405)); t47872; });
(void)({ const Value t47873 = c2_26085; invoke(t47873, NM(182), SITE(30406), nullptr, uint32_t(0)); });
(void)({ const Value t47874 = c2_26085; invoke(t47874, NM(180), SITE(30407), nullptr, uint32_t(0)); });
for (Walk t47875(crowns2_26110); t47875.next();) { const Value t47876 = listOf(t47875.now()); Value x_26127 = element(t47876, 0.0); Value y_26128 = element(t47876, 1.0); Value t_26129 = element(t47876, 2.0); Value i_26130 = element(t47876, 3.0);
{ double e_26131 = 0.0;
for (; (e_26131 < 5.0); (e_26131 = (e_26131 + 1.0))) {
{
Value px3_26132 = ({ Value t47879 = add(x_26127, Value((((e_26131 - 2.0) * 1.7) * m3_26106))); add(t47879, Value(((0.8 * m3_26106) * (num(({ const Value t47878[] = {sd_26093, i_26130, Value(e_26131)}; call(G.hash_260, undefined, t47878, uint32_t(3)); })) - 0.5)))); }); double py2_26133 = (num(y_26128) - ((({ double t47881 = (10.6 + (1.5 * (1.0 - (std::fabs((e_26131 - 2.0)) / 2.0)))); (t47881 + (0.8 * num(({ const Value t47880[] = {sd_26093, i_26130, Value(e_26131), Value(3.0)}; call(G.hash_260, undefined, t47880, uint32_t(4)); })))); }) * m3_26106) * num(t_26129))); double w_26134 = ((1.7 + (0.5 * num(({ const Value t47882[] = {sd_26093, i_26130, Value(e_26131), Value(5.0)}; call(G.hash_260, undefined, t47882, uint32_t(4)); })))) * m3_26106);
(void)({ const Value t47883 = c2_26085; ({ const Value t47884[] = {add(px3_26132, Value(w_26134)), Value(py2_26133)}; invoke(t47883, NM(187), SITE(30408), t47884, uint32_t(2)); }); });
(void)({ const Value t47885 = c2_26085; ({ const Value t47886[] = {px3_26132, Value(py2_26133), Value(w_26134), Value((1.45 * m3_26106)), Value(0.0), Value(0.0), Value(G.TAU41_2584)}; invoke(t47885, NM(181), SITE(30409), t47886, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t47887 = leaf4_26115; set(c2_26085, NM(27), t47887, SITE(30410)); t47887; });
(void)({ const Value t47888 = c2_26085; invoke(t47888, NM(182), SITE(30411), nullptr, uint32_t(0)); });
if (less(z_26078, Value(150.0), 0)) {
{
(void)({ const Value t47889 = c2_26085; invoke(t47889, NM(180), SITE(30412), nullptr, uint32_t(0)); });
for (Walk t47890(crowns2_26110); t47890.next();) { const Value t47891 = listOf(t47890.now()); Value x_26135 = element(t47891, 0.0); Value y_26136 = element(t47891, 1.0); Value t_26137 = element(t47891, 2.0); Value i_26138 = element(t47891, 3.0);
{ double e_26139 = 0.0;
for (; (e_26139 < 5.0); (e_26139 = (e_26139 + 1.0))) {
{
Value px3_26140 = ({ Value t47894 = add(x_26135, Value((((e_26139 - 2.0) * 1.7) * m3_26106))); add(t47894, Value(((0.8 * m3_26106) * (num(({ const Value t47893[] = {sd_26093, i_26138, Value(e_26139)}; call(G.hash_260, undefined, t47893, uint32_t(3)); })) - 0.5)))); }); double py2_26141 = (num(y_26136) - ((({ double t47896 = (10.6 + (1.5 * (1.0 - (std::fabs((e_26139 - 2.0)) / 2.0)))); (t47896 + (0.8 * num(({ const Value t47895[] = {sd_26093, i_26138, Value(e_26139), Value(3.0)}; call(G.hash_260, undefined, t47895, uint32_t(4)); })))); }) * m3_26106) * num(t_26137))); double w_26142 = ((1.7 + (0.5 * num(({ const Value t47897[] = {sd_26093, i_26138, Value(e_26139), Value(5.0)}; call(G.hash_260, undefined, t47897, uint32_t(4)); })))) * m3_26106);
(void)({ const Value t47898 = c2_26085; ({ const Value t47899[] = {Value((num(px3_26140) - (w_26142 * 0.7))), Value((py2_26141 - (1.03 * m3_26106)))}; invoke(t47898, NM(187), SITE(30413), t47899, uint32_t(2)); }); });
(void)({ const Value t47900 = c2_26085; ({ const Value t47901[] = {px3_26140, Value(py2_26141), Value(w_26142), Value((1.45 * m3_26106)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t47900, NM(181), SITE(30414), t47901, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t47903 = ({ const Value t47902[] = {get(K_26077, NM(49), SITE(30415)), Value(0.3)}; call(css12_26087, undefined, t47902, uint32_t(2)); }); set(c2_26085, NM(179), t47903, SITE(30416)); t47903; });
(void)({ const double t47904 = 0.7; set(c2_26085, NM(183), Value(t47904), SITE(30417)); t47904; });
(void)({ const Value t47905 = c2_26085; invoke(t47905, NM(184), SITE(30418), nullptr, uint32_t(0)); });
}
}
if (equal(z_26078, Value(68.0))) {
{
(void)({ const Value t47906 = c2_26085; invoke(t47906, NM(180), SITE(30419), nullptr, uint32_t(0)); });
for (Walk t47907(cups2_26113); t47907.next();) { const Value t47908 = listOf(t47907.now()); Value x_26143 = element(t47908, 0.0); Value y_26144 = element(t47908, 1.0);
(void)({ const Value t47909 = c2_26085; ({ const Value t47910[] = {add(x_26143, Value((0.1 * m3_26106))), Value((num(y_26144) - (1.35 * m3_26106))), Value((0.26 * m3_26106)), Value((0.2 * m3_26106))}; invoke(t47909, NM(245), SITE(30420), t47910, uint32_t(4)); }); });
}
(void)({ const Value t47914 = ({ const Value t47911[] = {({ const Value t47912 = L3_26086; ({ const Value t47913[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t47912, NM(297), SITE(30421), t47913, uint32_t(1)); }); }), Value(0.9)}; call(css12_26087, undefined, t47911, uint32_t(2)); }); set(c2_26085, NM(27), t47914, SITE(30422)); t47914; });
(void)({ const Value t47915 = c2_26085; invoke(t47915, NM(182), SITE(30423), nullptr, uint32_t(0)); });
(void)({ const Value t47916 = c2_26085; invoke(t47916, NM(180), SITE(30424), nullptr, uint32_t(0)); });
for (Walk t47917(cups2_26113); t47917.next();) { const Value t47918 = listOf(t47917.now()); Value x_26145 = element(t47918, 0.0); Value y_26146 = element(t47918, 1.0);
{
(void)({ const Value t47919 = c2_26085; ({ const Value t47920[] = {Value((num(x_26145) - (0.14 * m3_26106))), Value((num(y_26146) - (1.9 * m3_26106)))}; invoke(t47919, NM(187), SITE(30425), t47920, uint32_t(2)); }); });
(void)({ const Value t47921 = c2_26085; ({ const Value t47922[] = {add(x_26145, Value((0.14 * m3_26106))), Value((num(y_26146) - (1.4 * m3_26106)))}; invoke(t47921, NM(186), SITE(30426), t47922, uint32_t(2)); }); });
}
}
(void)({ const Value t47926 = ({ const Value t47923[] = {({ const Value t47924 = L3_26086; ({ const Value t47925[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t47924, NM(297), SITE(30427), t47925, uint32_t(1)); }); }), Value(0.8)}; call(css12_26087, undefined, t47923, uint32_t(2)); }); set(c2_26085, NM(179), t47926, SITE(30428)); t47926; });
(void)({ const double t47927 = 0.9; set(c2_26085, NM(183), Value(t47927), SITE(30429)); t47927; });
(void)({ const Value t47928 = c2_26085; invoke(t47928, NM(184), SITE(30430), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_26111, SITE(30431)))) {
{
Value SH3_26147 = get(get(K_26077, NM(304), SITE(30432)), NM(1605), SITE(30433));
for (Walk t47929(palms2_26111); t47929.next();) { const Value t47930 = listOf(t47929.now()); Value x_26148 = element(t47930, 0.0); Value y_26149 = element(t47930, 1.0); Value t_26150 = element(t47930, 2.0); Value i_26151 = element(t47930, 3.0);
if (truthy(({ const double t47931 = Jmod(num(i_26151), 9.0); !truthy(t47931) ? Value(t47931) : Value((Jmod(num(add(i_26151, Value(double(i32(num(zz_26105)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_26152 = element(SH3_26147, Jmod((Jmod(num(i_26151), 6.0) + 6.0), 6.0)); Value q2_26153 = (truthy(({ const bool t47932 = less(z_26078, Value(68.0), 1); !t47932 ? Value(t47932) : get(g_26152, NM(620), SITE(30435)); })) ? get(g_26152, NM(620), SITE(30434)) : g_26152); double H6_26154 = ((10.4 * m3_26106) * num(t_26150));
(void)({ const Value t47933 = c2_26085; invoke(t47933, NM(180), SITE(30436), nullptr, uint32_t(0)); });
(void)({ const Value t47934 = K_26077; ({ const Value t47935[] = {c2_26085, q2_26153, x_26148, add(y_26149, Value(1.0)), Value(H6_26154)}; invoke(t47934, NM(307), SITE(30437), t47935, uint32_t(5)); }); });
(void)({ const Value t47936 = frondy_26117; set(c2_26085, NM(27), t47936, SITE(30438)); t47936; });
(void)({ const Value t47937 = c2_26085; invoke(t47937, NM(182), SITE(30439), nullptr, uint32_t(0)); });
(void)({ const Value t47939 = ({ const Value t47938[] = {get(K_26077, NM(49), SITE(30440)), Value((equal(z_26078, Value(68.0)) ? 0.34 : 0.16))}; call(css12_26087, undefined, t47938, uint32_t(2)); }); set(c2_26085, NM(179), t47939, SITE(30441)); t47939; });
(void)({ const double t47940 = 0.6; set(c2_26085, NM(183), Value(t47940), SITE(30442)); t47940; });
(void)({ const Value t47941 = c2_26085; invoke(t47941, NM(184), SITE(30443), nullptr, uint32_t(0)); });
if (truthy(get(g_26152, NM(230), SITE(30444)))) {
{
(void)({ const Value t47942 = c2_26085; invoke(t47942, NM(180), SITE(30445), nullptr, uint32_t(0)); });
(void)({ const Value t47943 = K_26077; ({ const Value t47944[] = {c2_26085, get(g_26152, NM(230), SITE(30446)), x_26148, add(y_26149, Value(1.0)), Value(H6_26154)}; invoke(t47943, NM(307), SITE(30447), t47944, uint32_t(5)); }); });
(void)({ const Value t47950 = ({ const Value t47945[] = {({ const Value t47946[] = {({ const Value t47947[] = {z_26078, ({ const Value t47948 = L3_26086; ({ const Value t47949[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t47948, NM(297), SITE(30448), t47949, uint32_t(1)); }); })}; call(tone3_26089, undefined, t47947, uint32_t(2)); }), get(L3_26086, NM(79), SITE(30449)), Value((deep4_26114 * 0.6))}; call(mixc17_26088, undefined, t47946, uint32_t(3)); })}; call(css12_26087, undefined, t47945, uint32_t(1)); }); set(c2_26085, NM(27), t47950, SITE(30450)); t47950; });
if (equal(z_26078, Value(68.0))) {
(void)({ const Value t47951 = c2_26085; invoke(t47951, NM(182), SITE(30451), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
}
return undefined;
}
// r 81394
Value f3021(Value n3_26851, Value world_26828, Box* i_26845) { Globals& G = *now_; 
return ({ const Value t49466[] = {get(world_26828, NM(137), SITE(31212)), add(Value(2550.0), n3_26851), i_26845->v}; call(G.hash_260, undefined, t49466, uint32_t(3)); });
}
Value w3021(const Call& c) { (void)c; const Value world_26828 = c.fn->held_()[0]; Box* i_26845 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3021(c[0], world_26828, i_26845)); }
// X 81410
Value w3026(const Call& c) { (void)c;   const Value P15_26857 = c.fn->held_()[0]; const Value w_26863 = c.fn->held_()[1];  Value a2_26867 = c[0]; 
return ({ const Value t49527 = P15_26857; ({ const Value t49528[] = {add(a2_26867, Value((num(w_26863) / 2.0)))}; invoke(t49527, NM(114), SITE(31232), t49528, uint32_t(1)); }); });
}
// over13 85606
Value f3060(Value K_27270, Value n3_27271, Value z_27272, Value i0_27273, Value N8_27274, Value x02_27275, Value dx_27276, Value SP_27277, Value Y_27278) { Globals& G = *now_; 
if (truthy(({ const Value t50264[] = {K_27270, TX(233)}; call(G.either_2782, undefined, t50264, uint32_t(2)); }))) {
{
if (equal(z_27272, Value(3600.0))) {
(void)f3038(K_27270);
}
if (truthy(({ const Value t50268 = ({ const Value t50267 = ({ const Value t50265[] = {K_27270, TX(2118)}; call(G.either_2782, undefined, t50265, uint32_t(2)); }); truthy(t50267) ? t50267 : ({ const Value t50266[] = {K_27270, TX(2119)}; call(G.either_2782, undefined, t50266, uint32_t(2)); }); }); !truthy(t50268) ? t50268 : element(G.WALL2_2784, z_27272); }))) {
(void)f3040(K_27270, n3_27271, z_27272, i0_27273, N8_27274, x02_27275, dx_27276, SP_27277, Y_27278);
}
if (truthy(({ const bool t50272 = (equal(z_27272, Value(95.0)) || equal(z_27272, Value(68.0))); !t50272 ? Value(t50272) : ({ const Value t50271 = get(({ Value t50269 = get(K_27270, NM(400), SITE(31728)); element(t50269, get(K_27270, NM(401), SITE(31729))); }), NM(1330), SITE(31730)); truthy(t50271) ? t50271 : get(({ Value t50270 = get(K_27270, NM(400), SITE(31731)); element(t50270, get(K_27270, NM(403), SITE(31732))); }), NM(1330), SITE(31733)); }); }))) {
(void)f2898(K_27270, z_27272, i0_27273, N8_27274, x02_27275, dx_27276, SP_27277, Y_27278, G.SAND2_2755);
}
if (truthy(({ const bool t50274 = equal(z_27272, Value(95.0)); !t50274 ? Value(t50274) : ({ const Value t50273[] = {K_27270, TX(2118)}; call(G.either_2782, undefined, t50273, uint32_t(2)); }); }))) {
(void)f3045(K_27270);
}
}
}
if (truthy(({ const bool t50278 = (equal(z_27272, Value(3600.0)) || equal(z_27272, Value(7500.0))); !t50278 ? Value(t50278) : ({ const Value t50277 = ({ const Value t50275[] = {K_27270, TX(2069)}; call(G.either_2782, undefined, t50275, uint32_t(2)); }); truthy(t50277) ? t50277 : ({ const Value t50276[] = {K_27270, TX(61)}; call(G.either_2782, undefined, t50276, uint32_t(2)); }); }); }))) {
(void)f3042(K_27270, n3_27271, z_27272, i0_27273, N8_27274, x02_27275, dx_27276, SP_27277, Y_27278);
}
if (truthy(({ const Value t50279[] = {K_27270, TX(2121)}; call(G.either_2782, undefined, t50279, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2785, z_27272))) {
(void)f3053(K_27270, n3_27271, z_27272, i0_27273, N8_27274, x02_27275, dx_27276, SP_27277, Y_27278);
}
if (truthy(element(G.POOLS_2787, z_27272))) {
(void)f3055(K_27270, n3_27271, z_27272, i0_27273, N8_27274, dx_27276);
}
if (truthy(element(G.BLADES_2786, z_27272))) {
(void)f3057(K_27270, n3_27271, z_27272, i0_27273, N8_27274, x02_27275, dx_27276, SP_27277, Y_27278);
}
if (equal(z_27272, Value(68.0))) {
(void)f3048(K_27270);
}
}
}
if (truthy(({ const Value t50281 = ({ const Value t50280[] = {K_27270, TX(2122)}; call(G.either_2782, undefined, t50280, uint32_t(2)); }); !truthy(t50281) ? t50281 : element(G.ROWS_2_2788, z_27272); }))) {
(void)f3058(K_27270, n3_27271, z_27272, i0_27273, N8_27274, x02_27275, dx_27276, SP_27277, Y_27278);
}
return undefined;
}
Value w3060(const Call& c) { (void)c;  return Value(f3060(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// P15 91143
Value f3168(Value i_28184, Value lo_28098, Value q2_28069, Value hi_28099, Box* S37_28070) { 
return (less(i_28184, Value(0.0), 0) ? lo_28098 : (less(i_28184, get(q2_28069, NM(1623), SITE(33000)), 3) ? hi_28099 : element(get(S37_28070->v, NM(254), SITE(32999)), i_28184)));
}
// at15 94260
double f3365(double n3_29486, Box* i_29477, Value Q6_29472) { 
return Jmod(({ double t55608 = f3364(num(i_29477->v), n3_29486, Q6_29472); (t55608 + (({ double t55607 = f3364(num(i_29477->v), n3_29486, Q6_29472); (t55607 == f3364((num(i_29477->v) - 1.0), n3_29486, Q6_29472)); }) ? 1.0 : 0.0)); }), n3_29486);
}
// cometAt 94385
Value f3394(Value w_29572, Value s2_29573) { Globals& G = *now_; 
Value c2_29574 = ({ const Value t55739 = w_29572; ({ const Value t55740[] = {s2_29573}; invoke(t55739, NM(118), SITE(35013), t55740, uint32_t(1)); }); }); double n3_29575 = 0.0;
if (truthy(({ const Value t55742 = get(c2_29574, NM(1019), SITE(35014)); !truthy(t55742) ? t55742 : Value(less(s2_29573, Value((num(({ Value t55741 = get(get(c2_29574, NM(1019), SITE(35015)), NM(78), SITE(35016)); add(t55741, get(get(c2_29574, NM(1019), SITE(35017)), NM(76), SITE(35018))); })) / 2.0)), 0)); }))) {
(void)(c2_29574 = ({ const Value t55743 = w_29572; ({ const Value t55744[] = {Value((num(get(c2_29574, NM(129), SITE(35019))) - 1.0))}; invoke(t55743, NM(118), SITE(35020), t55744, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_29574, NM(1019), SITE(35021))) && (({ const double t55745 = n3_29575; n3_29575 = (t55745 + 1.0); t55745; }) < 14.0))) {
(void)(c2_29574 = ({ const Value t55746 = w_29572; ({ const Value t55747[] = {Value((num(get(c2_29574, NM(129), SITE(35022))) - 1.0))}; invoke(t55746, NM(118), SITE(35023), t55747, uint32_t(1)); }); }));
}
return (({ Value t55749 = ({ const Value t55748[] = {get(w_29572, NM(137), SITE(35025)), Value(7990.0), Value(Jround(num(get(c2_29574, NM(129), SITE(35026)))))}; call(G.hash_260, undefined, t55748, uint32_t(3)); }); less(t55749, Value(G.COMET_3073), 0); }) ? made(SHAPE(526), {Value(Jround(num(get(c2_29574, NM(129), SITE(35024)))))}) : null);
}
// function 97272
Value w3510(const Call& c) { (void)c;   const Value K_30580 = c.fn->held_()[0]; const Value L3_30592 = c.fn->held_()[1];  Value q2_30599 = c[0]; 
return ({ const Value t57898 = K_30580; ({ const Value t57899[] = {({ const Value t57900 = L3_30592; ({ const Value t57901[] = {q2_30599}; invoke(t57900, NM(297), SITE(36330), t57901, uint32_t(1)); }); }), get(L3_30592, NM(79), SITE(36331)), Value(0.14)}; invoke(t57898, NM(264), SITE(36332), t57899, uint32_t(3)); }); });
}
// house5 97282
Value f3513(Value K_30607, Value P15_30608, Value r_30609, Value mat5_30610, double i_30611, double G17_30612, Value name_30613) { Globals& G = *now_; 
const Value t57903 = K_30607; needObject(t57903); Value L3_30614 = get(t57903, NM(192), SITE(36337)); Value c2_30615 = get(t57903, NM(160), SITE(36338)); Value kind3_30617 = (truthy(double(i32(i_30611) & i32(1.0))) ? ({ const Value t57906 = ({ const Value t57904 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t57905[] = {Value(function(w3515, "", 1, {Value(i_30611), K_30607}, 2))}; invoke(t57904, NM(16), SITE(36339), t57905, uint32_t(1)); }); }); ({ const Value t57907[] = {Value(function(w3516, "", 1, {Value(i_30611), K_30607}, 2))}; invoke(t57906, NM(381), SITE(36340), t57907, uint32_t(1)); }); }) : Value(f3514(i_30611, K_30607))); Value wall5_30618 = ({ const Value t57908[] = {({ Value t57910 = G.HULL4_3173; element(t57910, double(i32((num(({ const Value t57909[] = {Value(2.0)}; call(r_30609, undefined, t57909, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30610, undefined, t57908, uint32_t(1)); }); Value dark5_30619 = ({ const Value t57911[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_30610, undefined, t57911, uint32_t(1)); }); Value col_30620 = ({ Value t57913 = listed({G.CYAN2_3168, G.AMBER3_3170, G.ROSE3_3171, G.MINT2_3172, G.VIOLET2_3169}); element(t57913, double(i32((num(({ const Value t57912[] = {Value(3.0)}; call(r_30609, undefined, t57912, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm16_30621 = ({ const Value t57914 = K_30607; ({ const Value t57915[] = {({ const Value t57916 = K_30607; ({ const Value t57917[] = {({ const Value t57918 = mat5_30610; ({ const Value t57919[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t57918, NM(1664), SITE(36341), t57919, uint32_t(1)); }); }), G.WARM23_3165, Value((0.82 * num(({ const Value t57920 = L3_30614; ({ const Value t57921[] = {({ const Value t57922[] = {Value(4.0)}; call(r_30609, undefined, t57922, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t57920, NM(132), SITE(36342), t57921, uint32_t(4)); }); }))))}; invoke(t57916, NM(264), SITE(36343), t57917, uint32_t(3)); }); })}; invoke(t57914, NM(263), SITE(36344), t57915, uint32_t(1)); }); });

if (equal(kind3_30617, Value(0.0))) {
{
(void)f3495(K_30607, P15_30608, Value(9.0), Value(8.4), made(SHAPE(545), {mat5_30610, Value(i_30611), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3519(9.0, MISSING, P15_30608, dark5_30619, warm16_30621, L3_30614, K_30607);
(void)f3517(9.0, 8.6, 1.1, MISSING, P15_30608, name_30613, mat5_30610, K_30607, col_30620, L3_30614, r_30609);
}
} else {
if (equal(kind3_30617, Value(1.0))) {
{
for (Walk t57923(({ Arr* t57925 = array(3); t57925->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t57925->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t57925, (less(({ const Value t57926[] = {Value(6.0)}; call(r_30609, undefined, t57926, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t57925}; })); t57923.next();) { const Value t57924 = listOf(t57923.now()); Value x_30634 = element(t57924, 0.0); Value y_30635 = element(t57924, 1.0); Value w_30636 = element(t57924, 2.0);
{
(void)({ const Value t57927 = P15_30608; ({ const Value t57928[] = {listed({listed({add(x_30634, Value(1.0)), y_30635}), listed({x_30634, add(y_30635, Value(0.4)), x_30634, add(y_30635, Value(2.2))}), listed({x_30634, add(y_30635, Value(4.2)), add(x_30634, Value(1.2)), add(y_30635, Value(4.4))}), listed({Value((num(add(x_30634, w_30636)) - 1.2)), add(y_30635, Value(4.4))}), listed({add(x_30634, w_30636), add(y_30635, Value(4.2)), add(x_30634, w_30636), add(y_30635, Value(2.2))}), listed({add(x_30634, w_30636), add(y_30635, Value(0.4)), Value((num(add(x_30634, w_30636)) - 1.0)), y_30635})}), wall5_30618}; invoke(t57927, NM(513), SITE(36345), t57928, uint32_t(2)); }); });
(void)({ const Value t57929 = P15_30608; ({ const Value t57930[] = {listed({listed({listed({add(x_30634, Value((num(w_30636) * 0.3))), add(y_30635, Value(0.1))}), listed({add(x_30634, Value((num(w_30636) * 0.3))), add(y_30635, Value(4.3))})}), listed({listed({add(x_30634, Value((num(w_30636) * 0.7))), add(y_30635, Value(0.1))}), listed({add(x_30634, Value((num(w_30636) * 0.7))), add(y_30635, Value(4.3))})})}), null, Value(0.7)}; invoke(t57929, NM(276), SITE(36346), t57930, uint32_t(3)); }); });
{ double e_30637 = 0.0;
for (; ({ double t57932 = e_30637; (t57932 < std::floor((num(w_30636) / 3.4))); }); (e_30637 = (e_30637 + 1.0))) {
if (truthy(({ const Value t57934 = y_30635; truthy(t57934) ? t57934 : Value((std::fabs((num(({ Value t57933 = add(x_30634, Value(2.0)); add(t57933, Value((e_30637 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t57935 = P15_30608; ({ const Value t57936[] = {({ Value t57937 = add(x_30634, Value(2.0)); add(t57937, Value((e_30637 * 3.4))); }), add(y_30635, Value(2.5)), Value(0.85), ({ const Value t57938[] = {K_30607, ({ const Value t57939[] = {Value(i_30611), Value(e_30637), Value(double(i32(num(y_30635)) | i32(0.0)))}; call(G.hash_260, undefined, t57939, uint32_t(3)); })}; call(G.pane3_2512, undefined, t57938, uint32_t(2)); }), Value(true)}; invoke(t57935, NM(262), SITE(36347), t57936, uint32_t(5)); }); });
}
} }
}
}
(void)f3519(9.0, MISSING, P15_30608, dark5_30619, warm16_30621, L3_30614, K_30607);
(void)f3517(9.0, (less(({ const Value t57940[] = {Value(6.0)}; call(r_30609, undefined, t57940, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P15_30608, name_30613, mat5_30610, K_30607, col_30620, L3_30614, r_30609);
}
} else {
if (equal(kind3_30617, Value(2.0))) {
{
(void)({ const Value t57941 = P15_30608; ({ const Value t57942[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall5_30618}; invoke(t57941, NM(513), SITE(36348), t57942, uint32_t(2)); }); });
for (Walk t57943(listed({Value(0.82), Value(0.64)})); t57943.next();) { Value u_30638 = t57943.now();
(void)({ const Value t57944 = P15_30608; ({ const Value t57945[] = {listed({({ const Value t57946 = global(NM(175), SITE(36349)); ({ const Value t57947[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w3520, "", 2, {u_30638}, 2))}; invoke(t57946, NM(131), SITE(36350), t57947, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t57944, NM(276), SITE(36351), t57945, uint32_t(3)); }); });
}
(void)({ const Value t57948 = P15_30608; ({ const Value t57949[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm16_30621}; invoke(t57948, NM(513), SITE(36352), t57949, uint32_t(2)); }); });
(void)({ const Value t57950 = P15_30608; ({ const Value t57951[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t57950, NM(276), SITE(36353), t57951, uint32_t(3)); }); });
if (less(({ const Value t57952[] = {Value(7.0)}; call(r_30609, undefined, t57952, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t57953 = P15_30608; ({ const Value t57954[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t57955[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_30610, undefined, t57955, uint32_t(1)); })}; invoke(t57953, NM(513), SITE(36354), t57954, uint32_t(2)); }); });
}
}
(void)f3517(9.0, 7.3, 1.05, 0.0, P15_30608, name_30613, mat5_30610, K_30607, col_30620, L3_30614, r_30609);
}
} else {
if (equal(kind3_30617, Value(3.0))) {
{
double h4_30642 = (8.0 + (5.0 * num(({ const Value t57956[] = {Value(8.0)}; call(r_30609, undefined, t57956, uint32_t(1)); }))));
(void)({ const Value t57957 = P15_30608; ({ const Value t57958[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_30642 * 0.6))}), listed({Value(1.6), Value(h4_30642), Value(5.0), Value(h4_30642)}), listed({Value(11.0), Value((h4_30642 * 1.04))}), listed({Value(16.6), Value(h4_30642), Value(16.8), Value((h4_30642 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall5_30618}; invoke(t57957, NM(513), SITE(36355), t57958, uint32_t(2)); }); });
(void)({ const Value t57959 = c2_30615; const Value t57961 = get(t57959, NM(30), SITE(36356)); const double t57962 = (num(t57961) * 0.45); set(t57959, NM(30), Value(t57962), SITE(36357)); t57962; });
(void)({ const Value t57963 = P15_30608; ({ const Value t57964[] = {({ const Value t57965 = global(NM(175), SITE(36358)); ({ const Value t57966[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3521, "", 2, {Value(h4_30642)}, 2))}; invoke(t57965, NM(131), SITE(36359), t57966, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t57963, NM(276), SITE(36360), t57964, uint32_t(3)); }); });
(void)({ const Value t57967 = c2_30615; const Value t57969 = get(t57967, NM(30), SITE(36361)); const double t57970 = (num(t57969) / 0.45); set(t57967, NM(30), Value(t57970), SITE(36362)); t57970; });
{ double y_30645 = 4.0;
for (; (y_30645 < (h4_30642 - 2.0)); (void)(y_30645 = (y_30645 + 3.4))) {
{ double e_30646 = 0.0;
for (; (e_30646 < 4.0); (e_30646 = (e_30646 + 1.0))) {
(void)({ const Value t57973 = P15_30608; ({ const Value t57974[] = {listed({listed({Value((3.4 + (e_30646 * 3.4))), Value(y_30645)}), listed({Value((3.4 + (e_30646 * 3.4))), Value((y_30645 + 1.7)), Value((4.2 + (e_30646 * 3.4))), Value((y_30645 + 1.7))}), listed({Value((5.0 + (e_30646 * 3.4))), Value((y_30645 + 1.7)), Value((5.0 + (e_30646 * 3.4))), Value(y_30645)})}), ({ const Value t57975[] = {K_30607, ({ const Value t57976[] = {Value(i_30611), Value(e_30646), Value(double(i32(y_30645) | i32(0.0)))}; call(G.hash_260, undefined, t57976, uint32_t(3)); })}; call(G.pane3_2512, undefined, t57975, uint32_t(2)); })}; invoke(t57973, NM(513), SITE(36363), t57974, uint32_t(2)); }); });
} }
} }
(void)f3519(9.0, MISSING, P15_30608, dark5_30619, warm16_30621, L3_30614, K_30607);
(void)f3517(9.0, (h4_30642 + 0.8), MISSING, MISSING, P15_30608, name_30613, mat5_30610, K_30607, col_30620, L3_30614, r_30609);
}
} else {
{
double tall2_30647 = (2.0 + double(i32((num(({ const Value t57977[] = {Value(9.0)}; call(r_30609, undefined, t57977, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3517(9.0, (1.55 + (tall2_30647 * 4.0)), 1.1, 0.7, P15_30608, name_30613, mat5_30610, K_30607, col_30620, L3_30614, r_30609);
{ double e_30648 = 0.0;
for (; (e_30648 < 3.0); (e_30648 = (e_30648 + 1.0))) {
{ double y_30649 = 0.0;
for (; (y_30649 < tall2_30647); (y_30649 = (y_30649 + 1.0))) {
{
(void)({ const Value t57980 = P15_30608; ({ const Value t57981[] = {Value((0.6 + (e_30648 * 5.8))), Value((1.2 + (y_30649 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t57983 = double(i32(y_30649) & i32(1.0)); double(i32(t57983) ^ i32(double(i32(e_30648) & i32(1.0)))); })) ? wall5_30618 : ({ const Value t57982[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_30610, undefined, t57982, uint32_t(1)); }))}; invoke(t57980, NM(113), SITE(36364), t57981, uint32_t(5)); }); });
if (truthy(({ const bool t57984 = !(e_30648 == 1.0); t57984 ? Value(t57984) : Value(y_30649); }))) {
(void)({ const Value t57985 = P15_30608; ({ const Value t57986[] = {Value((1.6 + (e_30648 * 5.8))), Value((2.2 + (y_30649 * 4.0))), Value(3.2), Value(1.6), ({ const Value t57987[] = {K_30607, ({ const Value t57988[] = {Value(i_30611), Value(e_30648), Value(y_30649)}; call(G.hash_260, undefined, t57988, uint32_t(3)); })}; call(G.pane3_2512, undefined, t57987, uint32_t(2)); })}; invoke(t57985, NM(113), SITE(36365), t57986, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t57989 = P15_30608; ({ const Value t57990[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t57989, NM(276), SITE(36366), t57990, uint32_t(3)); }); });
(void)({ const Value t57991 = P15_30608; ({ const Value t57992[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t57993[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_30610, undefined, t57993, uint32_t(1)); })}; invoke(t57991, NM(275), SITE(36367), t57992, uint32_t(2)); }); });
(void)f3519(9.0, 1.25, P15_30608, dark5_30619, warm16_30621, L3_30614, K_30607);
(void)f3499(K_30607, P15_30608, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t57994[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_30610, undefined, t57994, uint32_t(1)); }), dark5_30619);
}
}
}
}
}
return undefined;
}
// function 97283
Value w3516(const Call& c) { (void)c;   const double i_30611 = num(c.fn->held_()[0]); const Value K_30607 = c.fn->held_()[1];  Value q2_30626 = c[0]; 
return Value((!equal(q2_30626, Value(f3514((i_30611 - 1.0), K_30607))) && !equal(q2_30626, Value(f3514((i_30611 + 1.0), K_30607)))));
}
// function 101752
Value w3773(const Call& c) { Globals& G = *now_; (void)c;   const Value K_32568 = c.fn->held_()[0];  Value X_32582 = c[0]; 
return ({ const Value t63043[] = {K_32568, X_32582}; call(G.deckAt2_3380, undefined, t63043, uint32_t(2)); });
}
// fieldAt 104857
Value f3825(Value sc_32981, Value X_32982, Value z_32983, Value side7_32984) { Globals& G = *now_; 
Value n3_32985 = ({ const Value t63713[] = {z_32983}; call(G.rowOf2_3489, undefined, t63713, uint32_t(1)); }); Value w_32986 = get(sc_32981, NM(4), SITE(39236)); Value RG_32987 = get(get(sc_32981, NM(79), SITE(39237)), NM(400), SITE(39238)); Value T5_32988 = ({ const Value t63714 = f3802(sc_32981, X_32982, z_32983, n3_32985, side7_32984); truthy(t63714) ? t63714 : f3821(sc_32981, X_32982, z_32983, side7_32984); });
if (truthy(T5_32988)) {
return T5_32988;
}
Value r_32989 = f3799(sc_32981, X_32982, n3_32985, side7_32984);
if (truthy(r_32989)) {
return made(SHAPE(596), {element(r_32989, 0.0), element(r_32989, 1.0), Value(1.0), element(r_32989, 2.0), element(r_32989, 3.0), ({ Value t63715 = add(Value(((Jround((num(element(r_32989, 2.0)) * 4.0)) * 64.0) + 26.0)), n3_32985); add(t63715, Value((less(side7_32984, Value(0.0), 1) ? 13.0 : 0.0))); })});
}
if (less(element(G.Z4_3484, n3_32985), Value(1000.0), 3)) {
return null;
}
double W9_32990 = ((num(element(G.Z4_3484, n3_32985)) * 0.42) + 26.0); double off3_32991 = (W9_32990 * num(({ const Value t63716[] = {get(w_32986, NM(137), SITE(39239)), Value(949.0), n3_32985}; call(G.hash_260, undefined, t63716, uint32_t(3)); }))); double i_32992 = std::floor(((num(X_32982) - off3_32991) / W9_32990)); double k_32993 = (i_32992 + (less(side7_32984, Value(0.0), 1) ? G.OTHER_3485 : 0.0)); double X02_32994 = ((i_32992 * W9_32990) + off3_32991); const Value t63719 = listOf(({ const Value t63717 = w_32986; ({ const Value t63718[] = {Value(X02_32994)}; invoke(t63717, NM(427), SITE(39240), t63718, uint32_t(1)); }); })); Value ka_32995 = element(t63719, 0.0); Value kb_32996 = element(t63719, 1.0); Value t_32997 = element(t63719, 2.0); Value R5_32998 = element(RG_32987, (less(({ const Value t63720[] = {get(w_32986, NM(137), SITE(39241)), Value(951.0), Value(k_32993), n3_32985}; call(G.hash_260, undefined, t63720, uint32_t(4)); }), t_32997, 0) ? kb_32996 : ka_32995)); Value l_32999 = get(R5_32998, NM(998), SITE(39242));
if ((!truthy(({ Value t63722; t63722 = ({ const Value t63723 = l_32999; if (t63723.none()) goto L63721; lengthOf(t63723, SITE(39243)); }); L63721: t63722; })) || ({ Value t63725 = ({ const Value t63724[] = {get(w_32986, NM(137), SITE(39244)), add(Value(950.0), n3_32985), Value(k_32993)}; call(G.hash_260, undefined, t63724, uint32_t(3)); }); less(t63725, get(R5_32998, NM(1449), SITE(39245)), 1); }))) {
return null;
}
if (({ double t63727 = (num(X_32982) - X02_32994); (t63727 > (W9_32990 * (less(({ const Value t63726[] = {get(w_32986, NM(137), SITE(39246)), Value(955.0), Value(k_32993), n3_32985}; call(G.hash_260, undefined, t63726, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_33000 = ({ const Value t63728 = sc_32981; ({ const Value t63729[] = {element(l_32999, double(i32(({ Value t63731 = ({ const Value t63730[] = {get(w_32986, NM(137), SITE(39247)), Value(952.0), Value(k_32993), n3_32985}; call(G.hash_260, undefined, t63730, uint32_t(4)); }); (num(t63731) * num(lengthOf(l_32999, SITE(39248)))); })) | i32(0.0)))}; invoke(t63728, NM(577), SITE(39249), t63729, uint32_t(1)); }); });
return (truthy(({ const Value t63739 = global(NM(175), SITE(39257)); ({ const Value t63740[] = {q2_33000}; invoke(t63739, NM(1504), SITE(39258), t63740, uint32_t(1)); }); })) ? made(SHAPE(597), {({ const Value t63732[] = {get(get(w_32986, NM(79), SITE(39250)), NM(50), SITE(39251)), ({ const Value t63733 = sc_32981; ({ const Value t63734[] = {q2_33000}; invoke(t63733, NM(376), SITE(39252), t63734, uint32_t(1)); }); }), ({ const Value t63735 = get(sc_32981, NM(359), SITE(39253)); !t63735.none() ? t63735 : Value(200.0); }), ({ const Value t63736[] = {get(w_32986, NM(137), SITE(39254)), Value(956.0), Value(k_32993), n3_32985}; call(G.hash_260, undefined, t63736, uint32_t(4)); }), ({ const Value t63737[] = {get(w_32986, NM(137), SITE(39255)), Value(957.0), Value(k_32993), n3_32985}; call(G.hash_260, undefined, t63737, uint32_t(4)); })}; call(G.mown_836, undefined, t63732, uint32_t(5)); }), Value(X02_32994), Value((X02_32994 + (W9_32990 * (less(({ const Value t63738[] = {get(w_32986, NM(137), SITE(39256)), Value(955.0), Value(k_32993), n3_32985}; call(G.hash_260, undefined, t63738, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55)))), add(Value(((k_32993 + 50000.0) * 64.0)), n3_32985)}) : null);
}
// function 105207
Value w3864(const Call& c) { (void)c;   const Value z_33414 = c.fn->held_()[0];  Value q2_33415 = c[0]; 
return listed({get(q2_33415, NM(78), SITE(39652)), Value(({ Value t64411 = get(q2_33415, NM(139), SITE(39653)); (num(t64411) - num(element(z_33414, 0.0))); })), Value((-1.0))});
}
// parched 105501
double f3917(Value sc_33793, Value W9_33794, Value l_33795, double j_33796, Value p_33797, Value side7_33798, double up6_33799, double on13_33800) { Globals& G = *now_; 
Value e_33801 = element(l_33795, j_33796); Value X_33802 = get(p_33797, NM(78), SITE(39975)); Value sd_33803 = get(get(sc_33793, NM(4), SITE(39976)), NM(137), SITE(39977)); double y_33804 = ({ double t64909 = (num(get(e_33801, NM(248), SITE(39978))) * num(side7_33798)); (t64909 + (less(side7_33798, Value(0.0), 1) ? 700.0 : 0.0)); }); double far7_33805 = (1.0 + (num(get(e_33801, NM(248), SITE(39979))) / 260.0)); double D10_33806 = (9.0 + (0.12 * num(get(e_33801, NM(248), SITE(39980))))); Value k_33807 = ({ const Value t64910[] = {Value(((3.2 * ({ double t64914 = ({ double t64912 = (2.0 * num(get(e_33801, NM(203), SITE(39981)))); (t64912 - num(({ const Value t64911[] = {l_33795, Value(Jmax(0.0, (num(get(e_33801, NM(248), SITE(39982))) - D10_33806)))}; call(G.across2_3547, undefined, t64911, uint32_t(2)); }))); }); (t64914 - num(({ const Value t64913[] = {l_33795, add(get(e_33801, NM(248), SITE(39983)), Value(D10_33806))}; call(G.across2_3547, undefined, t64913, uint32_t(2)); }))); })) / D10_33806)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t64910, uint32_t(3)); }); Value H6_33808 = get(get(sc_33793, NM(4), SITE(39984)), NM(42), SITE(39985)); Value crest2_33809 = ({ const Value t64915[] = {Value((({ double t64921 = ({ double t64918 = (2.0 * num(get(p_33797, NM(221), SITE(39986)))); (t64918 - num(({ const Value t64916 = H6_33808; ({ const Value t64917[] = {get(sc_33793, NM(4), SITE(39987)), Value((num(X_33802) - 60.0))}; invoke(t64916, NM(237), SITE(39988), t64917, uint32_t(2)); }); }))); }); (t64921 - num(({ const Value t64919 = H6_33808; ({ const Value t64920[] = {get(sc_33793, NM(4), SITE(39989)), add(X_33802, Value(60.0))}; invoke(t64919, NM(237), SITE(39990), t64920, uint32_t(2)); }); }))); }) / 9.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t64915, uint32_t(3)); });
double s2_33810 = (less(({ const Value t64922 = get(get(get(sc_33793, NM(4), SITE(39991)), NM(79), SITE(39992)), NM(421), SITE(39993)); !t64922.none() ? t64922 : Value(40.0); }), Value((-8.0)), 0) ? (-1.0) : 1.0); double south_33811 = ((-s2_33810) * ({ double t64924 = ({ double t64923 = (up6_33799 * num(side7_33798)); (t64923 * num(get(p_33797, NM(146), SITE(39994)))); }); (t64924 - (on13_33800 * num(get(p_33797, NM(160), SITE(39995))))); })); Value sunny_33812 = ({ const Value t64925[] = {Value((south_33811 / 0.3)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t64925, uint32_t(3)); }); double damp_33813 = (truthy(({ const Value t64928 = ({ const double t64926 = j_33796; !truthy(t64926) ? Value(t64926) : Value(!equal(get(element(l_33795, (j_33796 - 1.0)), NM(520), SITE(39996)), null)); }); truthy(t64928) ? t64928 : ({ const Value t64927 = element(l_33795, (j_33796 + 1.0)); !truthy(t64927) ? t64927 : Value(!equal(get(element(l_33795, (j_33796 + 1.0)), NM(520), SITE(39997)), null)); }); })) ? 1.0 : 0.0); double wave_33814 = ({ double t64933 = (1.3 * num(({ const Value t64929[] = {sd_33803, Value(83.0), Value((num(X_33802) / (47.0 * far7_33805))), Value((y_33804 / (39.0 * far7_33805)))}; call(G.noise2_262, undefined, t64929, uint32_t(4)); }))); (t64933 + ({ double t64932 = (0.6 * num(({ const Value t64930[] = {sd_33803, Value(84.0), Value((num(X_33802) / 23.0)), Value((y_33804 / 19.0))}; call(G.noise2_262, undefined, t64930, uint32_t(4)); }))); (t64932 * (1.0 - num(({ const Value t64931[] = {get(e_33801, NM(248), SITE(39998)), Value(90.0), Value(220.0)}; call(G.ease_259, undefined, t64931, uint32_t(3)); })))); })); });
return ({ Value t64939 = ({ const Value t64934[] = {Value(({ double t64937 = ({ Value t64936 = element(W9_33794, 0.0); (num(t64936) * ((({ double t64935 = (wave_33814 + (0.8 * num(k_33807))); (t64935 + (0.4 * num(crest2_33809))); }) + 0.1) - (1.6 * damp_33813))); }); (t64937 + ((num(element(W9_33794, 1.0)) * 0.5) * num(sunny_33812))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t64934, uint32_t(3)); }); (num(t64939) * num(({ const Value t64938[] = {get(e_33801, NM(248), SITE(39999)), Value(1.5), Value(7.0)}; call(G.ease_259, undefined, t64938, uint32_t(3)); }))); });
}
// function 106335
Value w4030(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_34401 = c.fn->held_()[0];   
Value z_34408 = ({ const Value t66051[] = {S37_34401}; call(G.wordSize_1417, undefined, t66051, uint32_t(1)); }); Value d_34409 = (truthy(get(S37_34401, NM(408), SITE(40951))) ? add(get(S37_34401, NM(153), SITE(40949)), Value(0.12)) : Value((num(get(S37_34401, NM(153), SITE(40950))) - 0.02))); double O2_34410 = (num(({ Value t66052 = get(S37_34401, NM(1017), SITE(40952)); add(t66052, get(S37_34401, NM(1018), SITE(40953))); })) / 2.0);
return listed({listed({Value(0.0), Value((num(get(S37_34401, NM(126), SITE(40954))) - 0.04)), Value(O2_34410), ({ Value t66055 = ({ const Value t66053 = S37_34401; ({ const Value t66054[] = {Value(O2_34410)}; invoke(t66053, NM(203), SITE(40955), t66054, uint32_t(1)); }); }); add(t66055, (truthy(get(S37_34401, NM(408), SITE(40957))) ? get(S37_34401, NM(153), SITE(40956)) : d_34409)); }), z_34408}), listed({Value(1.0), Value((num(({ Value t66056 = get(S37_34401, NM(126), SITE(40958)); add(t66056, get(S37_34401, NM(127), SITE(40959))); })) / 2.0)), Value((num(get(S37_34401, NM(1017), SITE(40960))) - 0.04)), add(({ const Value t66057 = S37_34401; ({ const Value t66058[] = {get(S37_34401, NM(1017), SITE(40961))}; invoke(t66057, NM(203), SITE(40962), t66058, uint32_t(1)); }); }), d_34409), z_34408})});
}
// arch 107030
Value f4055(Value q2_34604, double n3_34605) { if (missing(n3_34605)) n3_34605 = 24.0; 
double a2_34606 = ((-num(get(q2_34604, NM(1698), SITE(41090)))) - 1.0); Value b_34607 = add(get(q2_34604, NM(1699), SITE(41091)), Value(1.0)); double m3_34608 = (num(add(Value(a2_34606), b_34607)) / 2.0); double r_34609 = ((num(b_34607) - a2_34606) / 2.0); Value l_34610 = listed({listed({Value(a2_34606), Value(0.0)})});
{ double i_34611 = 0.0;
for (; (i_34611 <= n3_34605); (i_34611 = (i_34611 + 1.0))) {
{
double u_34612 = (-std::cos(((M_PI * i_34611) / n3_34605)));
(void)({ const Value t66344 = l_34610; ({ const Value t66345[] = {listed({Value((m3_34608 + (r_34609 * u_34612))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_34612 * u_34612)))), 0.92))))})}; invoke(t66344, NM(2), SITE(41092), t66345, uint32_t(1)); }); });
}
} }
(void)({ const Value t66346 = l_34610; ({ const Value t66347[] = {listed({b_34607, Value(0.0)})}; invoke(t66346, NM(2), SITE(41093), t66347, uint32_t(1)); }); });
return l_34610;
}
// hoop 107246
Value f4091(Value s0_34882, Value s1_34883, double d_34884, Value c0_34885, Value c1_34886, double u0_34887, double u1_34888, double m3_34889, double N8_34794, Value L3_34769, Value C6_34776, Value sc_34768, Value out10_34770) { Globals& G = *now_; if (missing(u0_34887)) u0_34887 = 0.0; if (missing(u1_34888)) u1_34888 = 1.0; if (missing(m3_34889)) m3_34889 = Jmax(2.0, Jround((N8_34794 * (u1_34888 - u0_34887)))); 
Value p_34890 = f4075(s0_34882, C6_34776, sc_34768, out10_34770); Value q2_34891 = f4075(s1_34883, C6_34776, sc_34768, out10_34770);
{ double j_34892 = 0.0;
for (; (j_34892 < m3_34889); (j_34892 = (j_34892 + 1.0))) {
{
Value a3_34893 = ({ const Value t67146[] = {Value(u0_34887), Value(u1_34888), Value((j_34892 / m3_34889))}; call(G.mix3_257, undefined, t67146, uint32_t(3)); }); Value b2_34894 = ({ const Value t67147[] = {Value(u0_34887), Value(u1_34888), Value(((j_34892 + 1.0) / m3_34889))}; call(G.mix3_257, undefined, t67147, uint32_t(3)); });
(void)({ const Value t67148 = L3_34769; ({ const Value t67149[] = {f4089(p_34890, a3_34893, Value(d_34884), out10_34770), f4089(q2_34891, a3_34893, Value(d_34884), out10_34770), f4089(q2_34891, b2_34894, Value(d_34884), out10_34770), f4089(p_34890, b2_34894, Value(d_34884), out10_34770), c0_34885, Value(18.0)}; invoke(t67148, NM(1663), SITE(41469), t67149, uint32_t(6)); }); });
}
} }
(void)({ c1_34886; undefined; });
return undefined;
}
// function 110255
Value w4215(const Call& c) { Globals& G = *now_; (void)c;   const double lit7_35833 = num(c.fn->held_()[0]); const Value light5_35837 = c.fn->held_()[1]; const double tone3_35844 = num(c.fn->held_()[2]); const Value air_35839 = c.fn->held_()[3]; const Value more8_35834 = c.fn->held_()[4];  Value u_35846 = c[0]; Value i_35847 = c[1]; 
return ({ const Value t68227[] = {Value((((num(u_35846) * lit7_35833) * num(light5_35837)) * tone3_35844)), element(G.AIR6_3719, i_35847), Value(Jmin(0.92, num(add(air_35839, more8_35834))))}; call(G.mix3_257, undefined, t68227, uint32_t(3)); });
}
// function 112335
Value w4263(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36334 = c.fn->held_()[0]; const double mid5_36336 = num(c.fn->held_()[1]);  Value s2_36343 = c[0]; 
return ({ const bool t69228 = (((({ Value t69220 = get(q2_36334, NM(255), SITE(42635)); less(t69220, Value((num(get(s2_36343, NM(255), SITE(42636))) - 0.35)), 1); }) && ({ Value t69221 = get(q2_36334, NM(256), SITE(42637)); less(t69221, add(get(s2_36343, NM(256), SITE(42638)), Value(0.35)), 0); })) && ({ Value t69222 = get(q2_36334, NM(257), SITE(42639)); less(t69222, Value((num(get(s2_36343, NM(257), SITE(42640))) - 0.5)), 1); })) && ({ Value t69223 = get(q2_36334, NM(258), SITE(42641)); less(t69223, add(get(s2_36343, NM(258), SITE(42642)), Value(0.25)), 0); })); !t69228 ? Value(t69228) : ({ const Value t69224[] = {get(s2_36343, NM(254), SITE(42643)), ({ const Value t69225[] = {Value(mid5_36336), add(get(s2_36343, NM(255), SITE(42644)), Value(0.02)), Value((num(get(s2_36343, NM(256), SITE(42645))) - 0.02))}; call(G.clamp4_256, undefined, t69225, uint32_t(3)); }), Value(({ double t69227 = (num(({ Value t69226 = get(q2_36334, NM(257), SITE(42646)); add(t69226, get(q2_36334, NM(258), SITE(42647))); })) / 2.0); Jmin(t69227, (num(get(s2_36343, NM(258), SITE(42648))) - 0.05)); }))}; call(G.inside8_3791, undefined, t69224, uint32_t(3)); }); });
}
// function 113111
Value w4392(const Call& c) { (void)c;   const Value p_36943 = c.fn->held_()[0];  const Value t70280 = listOf(c[0]); Value q2_36944 = element(t70280, 0.0); Value close3_36945 = element(t70280, 2.0); 
return ({ const Value t70282 = ({ const Value t70281 = close3_36945; !truthy(t70281) ? t70281 : get(q2_36944, NM(1251), SITE(43649)); }); !truthy(t70282) ? t70282 : Value((f4387(p_36943, q2_36944) < 0.7)); });
}
// function 113553
Value w4450(const Call& c) { (void)c;   const double n3_37327 = num(c.fn->held_()[0]); const double more8_37339 = num(c.fn->held_()[1]); const double cx_37328 = num(c.fn->held_()[2]); const Value at15_37324 = c.fn->held_()[3]; const Value f3_37323 = c.fn->held_()[4]; const double y_37340 = num(c.fn->held_()[5]); const double cb_37329 = num(c.fn->held_()[6]);  Value __37341 = c[0]; Value e_37342 = c[1]; 
double a2_37343 = (((num(e_37342) / n3_37327) * M_PI) * 2.0); double c2_37344 = std::cos(a2_37343); double s2_37345 = std::sin(a2_37343); double w_37346 = ((more8_37339 + (2.6 * std::sin(((a2_37343 * 3.0) + cx_37328)))) + (1.5 * std::sin(((a2_37343 * 7.0) + 1.0))));
return ({ const Value t70774[] = {Value((cx_37328 + ((Jsign(c2_37344) * Jpow(std::fabs(c2_37344), 0.6)) * ((({ Value t70775 = get(f3_37323, NM(256), SITE(44065)); (num(t70775) - num(get(f3_37323, NM(255), SITE(44066)))); }) / 2.0) + w_37346)))), Value(y_37340), Value((cb_37329 + ((Jsign(s2_37345) * Jpow(std::fabs(s2_37345), 0.6)) * ((({ Value t70776 = get(f3_37323, NM(1780), SITE(44067)); (num(t70776) - num(get(f3_37323, NM(1779), SITE(44068)))); }) / 2.0) + w_37346))))}; call(at15_37324, undefined, t70774, uint32_t(3)); });
}
// split3 118596
Value f4669(Value poly2_38723, Value f3_38724) { 
Value v_38725 = ({ const Value t73178 = poly2_38723; ({ const Value t73179[] = {Value(function(w4670, "", 1, {f3_38724}, 2))}; invoke(t73178, NM(16), SITE(45610), t73179, uint32_t(1)); }); });
if (truthy(({ const Value t73180 = v_38725; ({ const Value t73181[] = {Value(function(w4671, "", 1, {}, 2))}; invoke(t73180, NM(331), SITE(45611), t73181, uint32_t(1)); }); }))) {
return listed({null, poly2_38723});
}
if (truthy(({ const Value t73182 = v_38725; ({ const Value t73183[] = {Value(function(w4672, "", 1, {}, 2))}; invoke(t73182, NM(331), SITE(45612), t73183, uint32_t(1)); }); }))) {
return listed({poly2_38723, null});
}
Value a2_38726 = Value(array()); Value b_38727 = Value(array());
(void)({ const Value t73184 = poly2_38723; ({ const Value t73185[] = {Value(function(w4673, "", 2, {poly2_38723, v_38725, a2_38726, b_38727}, 2))}; invoke(t73184, NM(21), SITE(45613), t73185, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_38726, SITE(45614)), Value(2.0), 1) ? a2_38726 : null), (less(lengthOf(b_38727, SITE(45615)), Value(2.0), 1) ? b_38727 : null)});
}
// function 118767
Value w4703(const Call& c) { (void)c;   const Value q2_38938 = c.fn->held_()[0];  Value x_38941 = c[0]; 
return Value((Jround((num(x_38941) - num(element(get(q2_38938, NM(7), SITE(45757)), 0.0)))) * 4.0));
}
// function 119360
Value w4822(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_39317 = c.fn->held_()[0]; const Value l_39526 = c.fn->held_()[1];  Value y_39527 = c[0]; 
Value v_39528 = ({ const Value t74926[] = {Value((num(y_39527) - num(base10_39317))), Value(0.0), Value((num(lengthOf(l_39526, SITE(46579))) - 1.0))}; call(G.clamp4_256, undefined, t74926, uint32_t(3)); }); double a2_39529 = std::floor(num(v_39528)); double b_39530 = Jmin((num(lengthOf(l_39526, SITE(46580))) - 1.0), (a2_39529 + 1.0));
return ((equal(element(l_39526, a2_39529), null) || equal(element(l_39526, b_39530), null)) ? null : ((std::fabs(({ Value t74928 = element(l_39526, a2_39529); (num(t74928) - num(element(l_39526, b_39530))); })) > 4.0) ? element(l_39526, a2_39529) : ({ const Value t74927[] = {element(l_39526, a2_39529), element(l_39526, b_39530), Value((num(v_39528) - a2_39529))}; call(G.mix3_257, undefined, t74927, uint32_t(3)); })));
}
// function 119609
Value w4871(const Call& c) { (void)c;   const Value rod3_39346 = c.fn->held_()[0];   
return rod3_39346;
}
// nt 119644
Value f4878(Value t2_39946, Value i_39947, Value s2_39938, double N8_39923) { Globals& G = *now_; 
return ({ const Value t75098[] = {listed({Value((num(s2_39938) * std::cos((((num(t2_39946) / N8_39923) * 2.0) * M_PI)))), Value(std::sin((((num(t2_39946) / N8_39923) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_39947)})}; call(G.norm2_4019, undefined, t75098, uint32_t(1)); });
}
// function 119724
Value w4895(const Call& c) { (void)c;     Value v_40035 = c[0]; 
return Value((num(v_40035) / 255.0));
}
// suited 123902
Value f4957(Value P15_40331, Value x_40332, double y_40333, double front6_40334, double s2_40335, Value col_40336) { Globals& G = *now_; if (missing(s2_40335)) s2_40335 = 1.0; if (missing(col_40336)) col_40336 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P15_40331, NM(143), SITE(47087)), NM(720), SITE(47088)))) {
return undefined;
}
Value b_40338 = glue({TX(260), ({ const Value t76097[] = {Value((num(x_40332) - f4958(25.0, s2_40335)))}; call(G.N4_4022, undefined, t76097, uint32_t(1)); }), TX(1), ({ const Value t76098[] = {Value((y_40333 - f4958(64.0, s2_40335)))}; call(G.N4_4022, undefined, t76098, uint32_t(1)); }), TX(2599), ({ const Value t76099[] = {Value((num(x_40332) - f4958(30.0, s2_40335)))}; call(G.N4_4022, undefined, t76099, uint32_t(1)); }), TX(1), ({ const Value t76100[] = {Value((y_40333 - f4958(28.0, s2_40335)))}; call(G.N4_4022, undefined, t76100, uint32_t(1)); }), TX(231), ({ const Value t76101[] = {Value((num(x_40332) - f4958(22.0, s2_40335)))}; call(G.N4_4022, undefined, t76101, uint32_t(1)); }), TX(1), ({ const Value t76102[] = {Value((y_40333 - f4958(14.0, s2_40335)))}; call(G.N4_4022, undefined, t76102, uint32_t(1)); }), TX(231), x_40332, TX(1), ({ const Value t76103[] = {Value((y_40333 - f4958(13.0, s2_40335)))}; call(G.N4_4022, undefined, t76103, uint32_t(1)); }), TX(2599), ({ const Value t76104[] = {add(x_40332, Value(f4958(22.0, s2_40335)))}; call(G.N4_4022, undefined, t76104, uint32_t(1)); }), TX(1), ({ const Value t76105[] = {Value((y_40333 - f4958(14.0, s2_40335)))}; call(G.N4_4022, undefined, t76105, uint32_t(1)); }), TX(231), ({ const Value t76106[] = {add(x_40332, Value(f4958(30.0, s2_40335)))}; call(G.N4_4022, undefined, t76106, uint32_t(1)); }), TX(1), ({ const Value t76107[] = {Value((y_40333 - f4958(28.0, s2_40335)))}; call(G.N4_4022, undefined, t76107, uint32_t(1)); }), TX(231), ({ const Value t76108[] = {add(x_40332, Value(f4958(25.0, s2_40335)))}; call(G.N4_4022, undefined, t76108, uint32_t(1)); }), TX(1), ({ const Value t76109[] = {Value((y_40333 - f4958(64.0, s2_40335)))}; call(G.N4_4022, undefined, t76109, uint32_t(1)); }), TX(262)});
(void)({ const Value t76110 = P15_40331; ({ const Value t76111[] = {b_40338, col_40336}; invoke(t76110, NM(202), SITE(47089), t76111, uint32_t(2)); }); });
(void)({ const Value t76112 = P15_40331; ({ const Value t76113[] = {b_40338, Value((y_40333 - f4958(64.0, s2_40335))), Value((y_40333 - f4958(13.0, s2_40335))), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t76112, NM(266), SITE(47090), t76113, uint32_t(4)); }); });
(void)({ const Value t76114 = P15_40331; ({ const Value t76115[] = {b_40338, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t76114, NM(204), SITE(47091), t76115, uint32_t(4)); }); });
if (!truthy(front6_40334)) {
{
Value k_40341 = ({ const Value t76116[] = {Value((num(x_40332) - f4958(18.0, s2_40335))), Value((y_40333 - f4958(58.0, s2_40335))), add(x_40332, Value(f4958(18.0, s2_40335))), Value((y_40333 - f4958(6.0, s2_40335))), Value(f4958(5.0, s2_40335))}; call(G.bx2_4025, undefined, t76116, uint32_t(5)); });
(void)({ const Value t76117 = P15_40331; ({ const Value t76118[] = {k_40341, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t76117, NM(202), SITE(47092), t76118, uint32_t(2)); }); });
(void)({ const Value t76119 = P15_40331; ({ const Value t76120[] = {k_40341, Value((y_40333 - f4958(58.0, s2_40335))), Value((y_40333 - f4958(6.0, s2_40335))), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t76119, NM(266), SITE(47093), t76120, uint32_t(4)); }); });
(void)({ const Value t76121 = P15_40331; ({ const Value t76122[] = {k_40341, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t76121, NM(204), SITE(47094), t76122, uint32_t(4)); }); });
(void)({ const Value t76123 = P15_40331; ({ const Value t76124[] = {({ const Value t76125[] = {Value((num(x_40332) - f4958(12.0, s2_40335))), Value((y_40333 - f4958(20.0, s2_40335))), add(x_40332, Value(f4958(12.0, s2_40335))), Value((y_40333 - f4958(14.0, s2_40335))), Value(1.0)}; call(G.bx2_4025, undefined, t76125, uint32_t(5)); }), TX(2632), Value(0.8)}; invoke(t76123, NM(202), SITE(47095), t76124, uint32_t(3)); }); });
}
}
Value h4_40339 = ({ const Value t76126[] = {x_40332, Value(y_40333), Value(f4958(14.0, s2_40335)), Value(f4958(15.0, s2_40335))}; call(G.ov2_4026, undefined, t76126, uint32_t(4)); });
if (!truthy(front6_40334)) {
(void)({ const Value t76127 = get(P15_40331, NM(160), SITE(47096)); invoke(t76127, NM(35), SITE(47097), nullptr, uint32_t(0)); });
}
(void)({ const Value t76128 = P15_40331; ({ const Value t76129[] = {h4_40339, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t76128, NM(202), SITE(47098), t76129, uint32_t(2)); }); });
if (truthy(front6_40334)) {
{
(void)({ const Value t76130 = P15_40331; ({ const Value t76131[] = {({ const Value t76132[] = {x_40332, Value((y_40333 - f4958(0.6, s2_40335))), Value(f4958(11.0, s2_40335)), Value(f4958(10.6, s2_40335))}; call(G.ov2_4026, undefined, t76132, uint32_t(4)); }), G.VISOR2_4141}; invoke(t76130, NM(202), SITE(47099), t76131, uint32_t(2)); }); });
(void)({ const Value t76133 = P15_40331; ({ const Value t76134[] = {({ const Value t76135[] = {x_40332, Value((y_40333 - f4958(0.6, s2_40335))), Value(f4958(11.0, s2_40335)), Value(f4958(10.6, s2_40335))}; call(G.ov2_4026, undefined, t76135, uint32_t(4)); }), Value((y_40333 - f4958(11.0, s2_40335))), Value((y_40333 + f4958(10.0, s2_40335))), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.45)})})}; invoke(t76133, NM(266), SITE(47100), t76134, uint32_t(4)); }); });
(void)({ const Value t76136 = P15_40331; ({ const Value t76137[] = {({ const Value t76138[] = {x_40332, Value((y_40333 - f4958(0.6, s2_40335))), Value(f4958(11.0, s2_40335)), Value(f4958(10.6, s2_40335))}; call(G.ov2_4026, undefined, t76138, uint32_t(4)); }), Value(0.7), TX(2581), Value(0.8)}; invoke(t76136, NM(204), SITE(47101), t76137, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t76139 = get(P15_40331, NM(160), SITE(47102)); invoke(t76139, NM(40), SITE(47103), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t76140 = P15_40331; ({ const Value t76141[] = {h4_40339, Value((y_40333 - f4958(15.0, s2_40335))), Value((y_40333 + f4958(15.0, s2_40335))), (truthy(front6_40334) ? listed({listed({Value(0.0), TX(242), Value(0.12)}), listed({Value(1.0), TX(242), Value(0.0)})}) : listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})}))}; invoke(t76140, NM(266), SITE(47104), t76141, uint32_t(4)); }); });
(void)({ const Value t76142 = P15_40331; ({ const Value t76143[] = {h4_40339, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t76142, NM(204), SITE(47105), t76143, uint32_t(4)); }); });
return undefined;
}
// line6 124742
Value f4964(Value p_40361, Value shut3_40362) { Globals& G = *now_; 
Value n3_40363 = lengthOf(p_40361, SITE(47142));

Value o_40367 = glue({TX(260), ({ const Value t76237[] = {get(element(p_40361, 0.0), NM(7), SITE(47143))}; call(G.n2_4154, undefined, t76237, uint32_t(1)); }), TX(1), ({ const Value t76238[] = {get(element(p_40361, 0.0), NM(8), SITE(47144))}; call(G.n2_4154, undefined, t76238, uint32_t(1)); })});
{ double i_40380 = 0.0;
for (; ({ double t76240 = i_40380; less(Value(t76240), (truthy(shut3_40362) ? n3_40363 : Value((num(n3_40363) - 1.0))), 0); }); (i_40380 = (i_40380 + 1.0))) {
{
Value a2_40381 = f4965(i_40380, shut3_40362, p_40361, n3_40363); Value b_40382 = f4965((i_40380 + 1.0), shut3_40362, p_40361, n3_40363); double l_40383 = (f4966(a2_40381, b_40382) / 3.0); Value g_40384 = f4967(i_40380, undefined, shut3_40362, p_40361, n3_40363); Value h4_40385 = f4967((i_40380 + 1.0), undefined, shut3_40362, p_40361, n3_40363);
(void)(o_40367 = ({ Value t76261 = o_40367; add(t76261, ((!truthy(g_40384) && !truthy(h4_40385)) ? glue({TX(241), ({ const Value t76241[] = {get(b_40382, NM(7), SITE(47145))}; call(G.n2_4154, undefined, t76241, uint32_t(1)); }), TX(1), ({ const Value t76242[] = {get(b_40382, NM(8), SITE(47146))}; call(G.n2_4154, undefined, t76242, uint32_t(1)); })}) : glue({TX(2599), ({ const Value t76243[] = {(truthy(g_40384) ? ({ Value t76244 = get(a2_40381, NM(7), SITE(47147)); add(t76244, Value((num(element(g_40384, 0.0)) * l_40383))); }) : ({ Value t76246 = get(a2_40381, NM(7), SITE(47148)); add(t76246, Value((({ Value t76245 = get(b_40382, NM(7), SITE(47149)); (num(t76245) - num(get(a2_40381, NM(7), SITE(47150)))); }) / 3.0))); }))}; call(G.n2_4154, undefined, t76243, uint32_t(1)); }), TX(1), ({ const Value t76247[] = {(truthy(g_40384) ? ({ Value t76248 = get(a2_40381, NM(8), SITE(47151)); add(t76248, Value((num(element(g_40384, 1.0)) * l_40383))); }) : ({ Value t76250 = get(a2_40381, NM(8), SITE(47152)); add(t76250, Value((({ Value t76249 = get(b_40382, NM(8), SITE(47153)); (num(t76249) - num(get(a2_40381, NM(8), SITE(47154)))); }) / 3.0))); }))}; call(G.n2_4154, undefined, t76247, uint32_t(1)); }), TX(231), ({ const Value t76251[] = {Value((truthy(h4_40385) ? ({ Value t76252 = get(b_40382, NM(7), SITE(47155)); (num(t76252) - (num(element(h4_40385, 0.0)) * l_40383)); }) : ({ Value t76254 = get(b_40382, NM(7), SITE(47156)); (num(t76254) - (({ Value t76253 = get(b_40382, NM(7), SITE(47157)); (num(t76253) - num(get(a2_40381, NM(7), SITE(47158)))); }) / 3.0)); })))}; call(G.n2_4154, undefined, t76251, uint32_t(1)); }), TX(1), ({ const Value t76255[] = {Value((truthy(h4_40385) ? ({ Value t76256 = get(b_40382, NM(8), SITE(47159)); (num(t76256) - (num(element(h4_40385, 1.0)) * l_40383)); }) : ({ Value t76258 = get(b_40382, NM(8), SITE(47160)); (num(t76258) - (({ Value t76257 = get(b_40382, NM(8), SITE(47161)); (num(t76257) - num(get(a2_40381, NM(8), SITE(47162)))); }) / 3.0)); })))}; call(G.n2_4154, undefined, t76255, uint32_t(1)); }), TX(231), ({ const Value t76259[] = {get(b_40382, NM(7), SITE(47163))}; call(G.n2_4154, undefined, t76259, uint32_t(1)); }), TX(1), ({ const Value t76260[] = {get(b_40382, NM(8), SITE(47164))}; call(G.n2_4154, undefined, t76260, uint32_t(1)); })}))); }));
}
} }
return ({ Value t76262 = o_40367; add(t76262, (truthy(shut3_40362) ? TX(262) : TX(2))); });
}
// function 137875
Value w4992(const Call& c) { (void)c;   const Value b_40510 = c.fn->held_()[0]; const Value a2_40509 = c.fn->held_()[1];  Value h4_40517 = c[0]; 
return Value(((!equal(get(h4_40517, NM(57), SITE(47316)), TX(1868)) && less(get(h4_40517, NM(126), SITE(47317)), b_40510, 0)) && less(get(h4_40517, NM(127), SITE(47318)), a2_40509, 1)));
}
// rolled 144008
Value f5061(double x_41150, double t_41151) { Globals& G = *now_; 
double q2_41152 = ((t_41151 > 0.0) ? G.HEEL_4667 : G.BALL_4671); double C1_41153 = std::cos(t_41151); double S110_41154 = std::sin(t_41151);
(void)({ Value t77705 = G._f_4681; ({ const double t77704 = (((x_41150 + q2_41152) - (q2_41152 * C1_41153)) - (G.AN_4662 * S110_41154)); put(t77705, Value(0.0), Value(t77704)); t77704; }); });
(void)({ Value t77707 = G._f_4681; ({ const double t77706 = ((G.AN_4662 * C1_41153) - (q2_41152 * S110_41154)); put(t77707, Value(1.0), Value(t77706)); t77706; }); });
(void)({ const double t77708 = t_41151; put(G._f_4681, Value(2.0), Value(t77708)); t77708; });
return undefined;
}
// function 148360
Value w5109(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_41471 = c.fn->held_()[0];  Value c2_41472 = c[0]; 
return Value(equal(({ const Value t78441[] = {c2_41472}; call(G.headOf_4766, undefined, t78441, uint32_t(1)); }), head6_41471));
}
// function 153032
Value w5151(const Call& c) { (void)c;   const Value x_41685 = c.fn->held_()[0];  Value l2_41701 = c[0]; 
return get(({ const Value t78878 = x_41685; ({ const Value t78879[] = {l2_41701}; invoke(t78878, NM(28), SITE(48880), t78879, uint32_t(1)); }); }), NM(29), SITE(48881));
}
// print 153059
Value f5153(Value x_41704, Value X_41705, double y_41706, Value k_41707, Value d_41708, Value wet7_41709, Value col_41710) { if (missing(col_41710)) col_41710 = TX(2796); 
double h4_41711 = Jmax(1.05, (0.026 * num(k_41707)));
(void)({ const Value t78882 = x_41704; invoke(t78882, NM(35), SITE(48883), nullptr, uint32_t(0)); });
(void)({ const Value t78883 = x_41704; ({ const Value t78884[] = {X_41705, Value(y_41706)}; invoke(t78883, NM(201), SITE(48884), t78884, uint32_t(2)); }); });
(void)({ const Value t78885 = x_41704; ({ const Value t78886[] = {Value((num(d_41708) * num(k_41707))), Value(h4_41711)}; invoke(t78885, NM(176), SITE(48885), t78886, uint32_t(2)); }); });
(void)({ const Value t78887 = glue({TX(94), col_41710, TX(1), Value((0.88 * num(wet7_41709))), TX(22)}); set(x_41704, NM(27), t78887, SITE(48886)); t78887; });
(void)({ const Value t78888 = x_41704; invoke(t78888, NM(180), SITE(48887), nullptr, uint32_t(0)); });
(void)({ const Value t78889 = x_41704; ({ const Value t78890[] = {Value((-0.035)), Value((-0.55))}; invoke(t78889, NM(187), SITE(48888), t78890, uint32_t(2)); }); });
(void)({ const Value t78891 = x_41704; ({ const Value t78892[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t78891, NM(244), SITE(48889), t78892, uint32_t(6)); }); });
(void)({ const Value t78893 = x_41704; ({ const Value t78894[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t78893, NM(244), SITE(48890), t78894, uint32_t(6)); }); });
(void)({ const Value t78895 = x_41704; ({ const Value t78896[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t78895, NM(243), SITE(48891), t78896, uint32_t(4)); }); });
(void)({ const Value t78897 = x_41704; invoke(t78897, NM(185), SITE(48892), nullptr, uint32_t(0)); });
(void)({ const Value t78898 = x_41704; ({ const Value t78899[] = {Value((-0.075)), Value((-0.6))}; invoke(t78898, NM(187), SITE(48893), t78899, uint32_t(2)); }); });
(void)({ const Value t78900 = x_41704; ({ const Value t78901[] = {Value((-0.075)), Value(0.6)}; invoke(t78900, NM(186), SITE(48894), t78901, uint32_t(2)); }); });
(void)({ const Value t78902 = x_41704; ({ const Value t78903[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t78902, NM(243), SITE(48895), t78903, uint32_t(4)); }); });
(void)({ const Value t78904 = x_41704; ({ const Value t78905[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t78904, NM(243), SITE(48896), t78905, uint32_t(4)); }); });
(void)({ const Value t78906 = x_41704; invoke(t78906, NM(182), SITE(48897), nullptr, uint32_t(0)); });
(void)({ const Value t78907 = x_41704; invoke(t78907, NM(40), SITE(48898), nullptr, uint32_t(0)); });
return undefined;
}
// page4 158755
Value f5194(Value s2_41957, Value arg_41958, Box* own9_41791, Value K_41777, Box* ours3_41801, Box* cap4_41808, Box* sec7_41813, Box* par_41814, Box* ch2_41797, Box* go4_41798, Box* money2_41810, Box* stamp3_41790, Box* low9_41809, Box* HANDS2_41779, Box* ready7_41792, Box* cond2_41799, Box* round53_41811, Box* clamp54_41812, Box* needs2_41815, Box* GEAR2_41781, Box* die2_41796) { Globals& G = *now_; 
const Value t79314 = listOf(({ const Value t79312 = Value(toStr(arg_41958)); ({ const Value t79313[] = {TX(129)}; invoke(t79312, NM(20), SITE(49359), t79313, uint32_t(1)); }); })); Value id_41959 = element(t79314, 0.0); Value key7_41960 = element(t79314, 1.0); Value c2_41961 = ({ const Value t79315[] = {s2_41957, id_41959}; call(own9_41791->v, undefined, t79315, uint32_t(2)); });
if (!truthy(c2_41961)) {
return null;
}
Value base10_41962 = made(SHAPE(750), {TX(1441), Value(1.0), get(c2_41961, NM(141), SITE(49360)), ({ const Value t79316 = K_41777; ({ const Value t79317[] = {c2_41961}; invoke(t79316, NM(2035), SITE(49361), t79317, uint32_t(1)); }); }), listed({TX(223), get(c2_41961, NM(50), SITE(49362))}), TX(2884), ({ const Value t79318[] = {get(c2_41961, NM(141), SITE(49363))}; call(ours3_41801->v, undefined, t79318, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t79322 = get(c2_41961, NM(478), SITE(49364)); !truthy(t79322) ? t79322 : Value(equal(({ Value t79320; t79320 = ({ const Value t79321 = get(c2_41961, NM(1995), SITE(49365)); if (t79321.none()) goto L79319; get(t79321, NM(116), SITE(49366)); }); L79319: t79320; }), TX(2814))); }))) {
return f5205(s2_41957, c2_41961, base10_41962, stamp3_41790, ch2_41797, low9_41809, HANDS2_41779, sec7_41813, par_41814, round53_41811, money2_41810, clamp54_41812);
}
if (truthy(({ const Value t79326 = ({ const Value t79324 = ({ const Value t79323 = key7_41960; !truthy(t79323) ? t79323 : element(G.KITS_122, key7_41960); }); !truthy(t79324) ? t79324 : element(f5218(s2_41957), key7_41960); }); !truthy(t79326) ? t79326 : Value(({ Value t79325 = get(c2_41961, NM(141), SITE(49367)); equal(t79325, get(element(G.KITS_122, key7_41960), NM(6), SITE(49368))); })); }))) {
return f5199(s2_41957, c2_41961, key7_41960, base10_41962, ready7_41792, ch2_41797, cap4_41808, cond2_41799, ours3_41801, sec7_41813, par_41814, money2_41810, stamp3_41790, needs2_41815, K_41777, GEAR2_41781);
}
if (truthy(({ const Value t79328 = ({ const Value t79327 = key7_41960; !truthy(t79327) ? t79327 : element(G.DOOMED_123, key7_41960); }); !truthy(t79328) ? t79328 : Value(equal(f5226(s2_41957, c2_41961, die2_41796), key7_41960)); }))) {
return f5209(s2_41957, c2_41961, key7_41960, base10_41962, HANDS2_41779, ch2_41797, stamp3_41790);
}
if (truthy(({ const Value t79330 = ({ const Value t79329 = get(c2_41961, NM(87), SITE(49369)); !truthy(t79329) ? t79329 : get(c2_41961, NM(478), SITE(49370)); }); !truthy(t79330) ? t79330 : Value(!truthy(get(c2_41961, NM(2009), SITE(49371)))); }))) {
{
Value k_41966 = get(get(c2_41961, NM(478), SITE(49372)), NM(164), SITE(49373));
return ({ Obj* t79331 = object(4); copyInto(t79331, base10_41962); t79331->put(NM(39), glue({({ const Value t79332[] = {get(element(G.KITS_122, k_41966), NM(101), SITE(49374))}; call(cap4_41808->v, undefined, t79332, uint32_t(1)); }), TX(2887), ({ const Value t79333[] = {get(element(G.KITS_122, k_41966), NM(1235), SITE(49375))}; call(cap4_41808->v, undefined, t79333, uint32_t(1)); }), TX(2888)})); t79331->put(NM(1913), listed({listed({TX(2889), glue({({ const Value t79334[] = {({ const Value t79335[] = {get(element(G.KITS_122, k_41966), NM(6), SITE(49376))}; call(par_41814->v, undefined, t79335, uint32_t(1)); })}; call(sec7_41813->v, undefined, t79334, uint32_t(1)); }), TX(2756)})}), listed({TX(2890), glue({({ const Value t79336[] = {({ const Value t79337[] = {get(c2_41961, NM(141), SITE(49377))}; call(par_41814->v, undefined, t79337, uint32_t(1)); })}; call(sec7_41813->v, undefined, t79336, uint32_t(1)); }), TX(2756)})})})); t79331->put(NM(2034), listed({made(SHAPE(751), {TX(2891), TX(2892), listed({({ const Value t79338[] = {TX(2893), listed({TX(2894), get(c2_41961, NM(50), SITE(49378))}), made(SHAPE(752), {Value(G.GASKETS_5026), Value(3.0), Value(1.0), glue({({ const Value t79339[] = {get(element(G.KITS_122, k_41966), NM(101), SITE(49379))}; call(cap4_41808->v, undefined, t79339, uint32_t(1)); }), TX(2895)}), (!truthy(f5215(s2_41957, c2_41961, stamp3_41790)) ? TX(2883) : (truthy(get(c2_41961, NM(2037), SITE(49381))) ? TX(2896) : (less(lengthOf(f5211(s2_41957), SITE(49380)), Value(1.0), 1) ? TX(2897) : TX(2))))})}; call(ch2_41797->v, undefined, t79338, uint32_t(3)); })})})})); Value{t79331}; });
}
}
Value l_41963 = ({ const Value t79342 = ({ const Value t79340 = global(NM(51), SITE(49382)); ({ const Value t79341[] = {G.KITS_122}; invoke(t79340, NM(469), SITE(49383), t79341, uint32_t(1)); }); }); ({ const Value t79343[] = {Value(function(w5195, "", 1, {c2_41961}, 2))}; invoke(t79342, NM(53), SITE(49384), t79343, uint32_t(1)); }); }); Value g_41964 = get(base10_41962, NM(2034), SITE(49385)); Value d_41965 = f5226(s2_41957, c2_41961, die2_41796);
for (Walk t79344(l_41963); t79344.next();) { Value k_41968 = t79344.now();
if (truthy(element(f5218(s2_41957), k_41968))) {
{
Value q2_41969 = element(G.KITS_122, k_41968); Value from3_41970 = ({ const Value t79349 = ({ const Value t79347 = ({ const Value t79345 = global(NM(51), SITE(49386)); ({ const Value t79346[] = {get(q2_41969, NM(131), SITE(49387))}; invoke(t79345, NM(1333), SITE(49388), t79346, uint32_t(1)); }); }); ({ const Value t79348[] = {Value(function(w5196, "", 1, {}, 2))}; invoke(t79347, NM(53), SITE(49389), t79348, uint32_t(1)); }); }); ({ const Value t79350[] = {Value(function(w5197, "", 1, {}, 2))}; invoke(t79349, NM(16), SITE(49390), t79350, uint32_t(1)); }); });
(void)({ const Value t79351 = g_41964; ({ const Value t79352[] = {made(SHAPE(751), {get(q2_41969, NM(65), SITE(49391)), get(q2_41969, NM(39), SITE(49392)), listed({({ const Value t79353[] = {TX(2898), listed({TX(1441), glue({get(c2_41961, NM(50), SITE(49393)), TX(129), k_41968})}), made(SHAPE(753), {glue({TX(2899), f5273(({ const Value t79354[] = {k_41968}; call(G.eveningsOf_5029, undefined, t79354, uint32_t(1)); })), TX(2900), ({ const Value t79355[] = {({ Value t79359 = ({ const Value t79356[] = {k_41968}; call(G.partsOf2_5028, undefined, t79356, uint32_t(1)); }); add(t79359, ({ const Value t79357 = global(NM(14), SITE(49394)); ({ Arr* t79358 = array(1); spread(t79358, from3_41970); const Value t79358r = invoke(t79357, NM(252), SITE(49395), t79358->a, uint32_t(t79358->n)); keep(t79358); t79358r; }); })); })}; call(money2_41810->v, undefined, t79355, uint32_t(1)); }), TX(2901), ({ const Value t79360[] = {({ Value t79364 = ({ const Value t79361[] = {k_41968}; call(G.partsOf2_5028, undefined, t79361, uint32_t(1)); }); add(t79364, ({ const Value t79362 = global(NM(14), SITE(49396)); ({ Arr* t79363 = array(1); spread(t79363, from3_41970); const Value t79363r = invoke(t79362, NM(251), SITE(49397), t79363->a, uint32_t(t79363->n)); keep(t79363); t79363r; }); })); })}; call(money2_41810->v, undefined, t79360, uint32_t(1)); }), TX(2873)})})}; call(go4_41798->v, undefined, t79353, uint32_t(3)); })})})}; invoke(t79351, NM(2), SITE(49398), t79352, uint32_t(1)); }); });
}
}
}
if (truthy(d_41965)) {
{
Value D10_41973 = element(G.DOOMED_123, d_41965); Value x_41974 = get(get(s2_41957, NM(2006), SITE(49399)), NM(2009), SITE(49400)); bool struck_41975 = (!!truthy(x_41974) && !equal(get(x_41974, NM(1530), SITE(49401)), TX(64)));
(void)({ const Value t79365 = g_41964; ({ const Value t79366[] = {made(SHAPE(754), {get(D10_41973, NM(65), SITE(49402)), Value(struck_41975), (struck_41975 ? TX(2902) : get(D10_41973, NM(547), SITE(49403))), listed({({ const Value t79367[] = {(struck_41975 ? TX(2903) : TX(2904)), listed({TX(1441), glue({get(c2_41961, NM(50), SITE(49404)), TX(129), d_41965})})}; call(go4_41798->v, undefined, t79367, uint32_t(2)); })})})}; invoke(t79365, NM(2), SITE(49405), t79366, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t79368 = l_41963; ({ const Value t79369[] = {Value(function(w5198, "", 1, {s2_41957}, 2))}; invoke(t79368, NM(56), SITE(49406), t79369, uint32_t(1)); }); }))) {
(void)({ const Value t79370 = g_41964; ({ const Value t79371[] = {made(SHAPE(751), {(truthy(({ const Value t79372 = f5218(s2_41957); !truthy(t79372) ? t79372 : lengthOf(g_41964, SITE(49407)); })) ? TX(2905) : TX(2906)), TX(2907), listed({({ const Value t79373[] = {TX(2908), listed({TX(2909), get(c2_41961, NM(50), SITE(49408))}), made(SHAPE(755), {Value(1.0), TX(2910)})}; call(ch2_41797->v, undefined, t79373, uint32_t(3)); })})})}; invoke(t79370, NM(2), SITE(49409), t79371, uint32_t(1)); }); });
}
return ({ Obj* t79374 = object(2); copyInto(t79374, base10_41962); t79374->put(NM(39), (truthy(lengthOf(g_41964, SITE(49410))) ? TX(2911) : TX(2912))); Value{t79374}; });
}
Value w5194(const Call& c) { (void)c; Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_41777 = c.fn->held_()[1]; Box* ours3_41801 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_41813 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_41814 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_41797 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_41798 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_41810 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_41809 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS2_41779 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_41792 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_41799 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_41811 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp54_41812 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_41815 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_41781 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_41796 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5194(c[0], c[1], own9_41791, K_41777, ours3_41801, cap4_41808, sec7_41813, par_41814, ch2_41797, go4_41798, money2_41810, stamp3_41790, low9_41809, HANDS2_41779, ready7_41792, cond2_41799, round53_41811, clamp54_41812, needs2_41815, GEAR2_41781, die2_41796)); }
// function 158568
Value w5254(const Call& c) { (void)c;     Value x2_42128 = c[0]; 
return get(x2_42128, NM(715), SITE(49853));
}
// joining 159778
Value f5289(Value w_42221, Box* SPARE_42203, Box* TELL_42202, Box* FIXED_42204) { Globals& G = *now_; 
{ double k_42222 = 0.0;
for (; ({ double t79999 = k_42222; less(Value(t79999), lengthOf(SPARE_42203->v, SITE(50026)), 2); }); (k_42222 = (k_42222 + 1.0))) {
{
Value gone2_42223 = ({ const Value t80002 = ({ const Value t80000 = SPARE_42203->v; ({ const Value t80001[] = {Value(0.0), Value(k_42222)}; invoke(t80000, NM(232), SITE(50027), t80001, uint32_t(2)); }); }); ({ const Value t80003[] = {Value(function(w5290, "", 1, {}, 2))}; invoke(t80002, NM(501), SITE(50028), t80003, uint32_t(1)); }); }); Value plan9_42224 = Value(object());
Value at15_42225 = w_42221; double room8_42226 = 2.0; bool ok2_42227 = true;
for (Walk t80004(G.ORDER2_5040); t80004.next();) { Value id_42229 = t80004.now();
{
Value c2_42230 = element(G.SCENES_5039, id_42229);
if (truthy(({ const bool t80007 = less(get(c2_42230, NM(146), SITE(50029)), Value(17.0), 1); t80007 ? Value(t80007) : ({ const Value t80005 = gone2_42223; ({ const Value t80006[] = {id_42229}; invoke(t80005, NM(306), SITE(50030), t80006, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_42229, TX(3049))) {
{
(void)({ const Value t80008 = get(plan9_42224, NM(1621), SITE(50031)); set(plan9_42224, NM(2071), t80008, SITE(50032)); t80008; });
continue;
}
}
if (truthy(({ const Value t80011 = ({ const Value t80009 = TELL_42202->v; ({ const Value t80010[] = {id_42229}; invoke(t80009, NM(306), SITE(50033), t80010, uint32_t(1)); }); }); !truthy(t80011) ? t80011 : Value(!equal(id_42229, element(TELL_42202->v, 0.0))); }))) {
{
(void)({ const Value t80012 = element(plan9_42224, element(TELL_42202->v, 0.0)); put(plan9_42224, id_42229, t80012); t80012; });
continue;
}
}
if (!truthy(room8_42226)) {
{
(at15_42225 = Value((num(at15_42225) + 1.0)));
(void)(room8_42226 = 2.0);
}
}
if (({ Value t80013 = get(c2_42230, NM(146), SITE(50034)); less(t80013, at15_42225, 1); })) {
{
(void)(at15_42225 = get(c2_42230, NM(146), SITE(50035)));
(void)(room8_42226 = 2.0);
}
}
(room8_42226 = (room8_42226 - 1.0));
(void)({ const Value t80014 = at15_42225; put(plan9_42224, id_42229, t80014); t80014; });
if (truthy(({ const bool t80017 = less(at15_42225, Value(17.0), 1); t80017 ? Value(t80017) : ({ const Value t80016 = element(FIXED_42204->v, id_42229); !truthy(t80016) ? t80016 : Value(({ Value t80015 = at15_42225; !equal(t80015, element(FIXED_42204->v, id_42229)); })); }); }))) {
(void)(ok2_42227 = false);
}
}
}
if ((ok2_42227 && !({ Value t80018 = get(plan9_42224, NM(2072), SITE(50036)); less(t80018, Value((num(get(plan9_42224, NM(2073), SITE(50037))) - 3.0)), 1); }))) {
return made(SHAPE(780), {plan9_42224, gone2_42223});
}
}
} }
return null;
}
// function 160857
Value w5414(const Call& c) { (void)c;   const Value s2_42647 = c.fn->held_()[0];  Value n3_42653 = c[0]; 
return Value((!truthy(({ Value t81292 = get(s2_42647, NM(2006), SITE(51150)); element(t81292, add(TX(2855), n3_42653)); })) && !truthy(({ const Value t81293 = get(s2_42647, NM(2008), SITE(51151)); ({ const Value t81294[] = {Value(function(w5415, "", 1, {n3_42653}, 2))}; invoke(t81293, NM(56), SITE(51152), t81294, uint32_t(1)); }); }))));
}
// function 162170
Value w5474(const Call& c) { (void)c;     Value x_42860 = c[0]; 
return get(x_42860, NM(202), SITE(51920));
}
// callBefore 162172
Value f5475(Value s2_42861) { Globals& G = *now_; 
Value e_42862 = get(s2_42861, NM(2113), SITE(51921));
if ((!truthy(e_42862) || !equal(get(e_42862, NM(1820), SITE(51922)), TX(840)))) {
return null;
}
Value race_42863 = ({ const bool t82076 = equal(get(e_42862, NM(1158), SITE(51923)), TX(3097)); !t82076 ? Value(t82076) : get(e_42862, NM(2178), SITE(51924)); });
if (!truthy(get(get(s2_42861, NM(1993), SITE(51925)), NM(1488), SITE(51926)))) {
return TX(3396);
}
if (!truthy(race_42863)) {
return null;
}
if ((less(get(e_42862, NM(1103), SITE(51927)), Value(1.0), 1) && ({ Value t82077 = get(e_42862, NM(15), SITE(51928)); equal(t82077, get(e_42862, NM(1103), SITE(51929))); }))) {
return TX(3397);
}
Value m3_42864 = ({ Value t82078 = get(s2_42861, NM(2029), SITE(51930)); element(t82078, get(e_42862, NM(2178), SITE(51931))); });
if (truthy(({ const bool t82081 = equal(get(e_42862, NM(57), SITE(51932)), TX(3300)); t82081 ? Value(t82081) : ({ const Value t82080 = m3_42864; !truthy(t82080) ? t82080 : Value(less(({ Value t82079 = get(m3_42864, NM(4), SITE(51933)); add(t82079, get(m3_42864, NM(204), SITE(51934))); }), Value(1.0), 1)); }); }))) {
return TX(3398);
}
if (((equal(get(e_42862, NM(57), SITE(51935)), TX(856)) && equal(get(e_42862, NM(15), SITE(51936)), Value(1.0))) && !truthy(get(e_42862, NM(2198), SITE(51937))))) {
{
Value l_42865 = ({ const Value t82082 = global(NM(51), SITE(51938)); ({ const Value t82083[] = {G.CLASSES_5106}; invoke(t82082, NM(469), SITE(51939), t82083, uint32_t(1)); }); }); Value k_42866 = ({ const Value t82084 = l_42865; ({ const Value t82085[] = {get(e_42862, NM(2136), SITE(51940))}; invoke(t82084, NM(383), SITE(51941), t82085, uint32_t(1)); }); }); Value was_42867 = ({ const Value t82086 = l_42865; ({ const Value t82087[] = {({ const Value t82088 = get(get(s2_42861, NM(2006), SITE(51942)), NM(2199), SITE(51943)); !t82088.none() ? t82088 : get(e_42862, NM(2136), SITE(51944)); })}; invoke(t82086, NM(383), SITE(51945), t82087, uint32_t(1)); }); });
if (less(k_42866, ({ const Value t82089 = get(get(s2_42861, NM(2006), SITE(51946)), NM(2200), SITE(51947)); !t82089.none() ? t82089 : k_42866; }), 1)) {
return TX(949);
}
if (less(k_42866, was_42867, 0)) {
return TX(3399);
}
}
}
return null;
}
// function 162617
Value w5499(const Call& c) { (void)c;     Value x_42994 = c[0]; 
return ({ const Value t82819 = regex(TX(3573), ""); ({ const Value t82820[] = {x_42994}; invoke(t82819, NM(231), SITE(52754), t82820, uint32_t(1)); }); });
}
// today2 162913
Value f5534(Value s2_43095) { Globals& G = *now_; 
Value refs_43096 = ({ const Value t83242[] = {s2_43095}; call(G.refsOf_5311, undefined, t83242, uint32_t(1)); }); Value car3_43097 = ({ const Value t83249 = ({ const Value t83248 = ({ const Value t83247 = get(s2_43095, NM(2105), SITE(53159)); truthy(t83247) ? t83247 : element(({ const Value t83245 = ({ const Value t83243 = get(s2_43095, NM(1431), SITE(53160)); ({ const Value t83244[] = {Value(function(w5535, "", 1, {s2_43095}, 2))}; invoke(t83243, NM(53), SITE(53161), t83244, uint32_t(1)); }); }); ({ const Value t83246[] = {Value(function(w5536, "", 2, {}, 2))}; invoke(t83245, NM(68), SITE(53162), t83246, uint32_t(1)); }); }), 0.0); }); truthy(t83248) ? t83248 : element(get(s2_43095, NM(1431), SITE(53163)), 0.0); }); truthy(t83249) ? t83249 : null; }); Value days_43098 = Value(array()); Value asks_43099 = Value(array());
Value rows4_43100 = ({ const Value t83256 = ({ const Value t83254 = ({ const Value t83252 = ({ const Value t83250 = f5437(s2_43095); ({ const Value t83251[] = {Value(function(w5537, "", 1, {s2_43095}, 2))}; invoke(t83250, NM(16), SITE(53164), t83251, uint32_t(1)); }); }); ({ const Value t83253[] = {global(NM(531), SITE(53165))}; invoke(t83252, NM(53), SITE(53166), t83253, uint32_t(1)); }); }); ({ const Value t83255[] = {Value(function(w5538, "", 1, {refs_43096, s2_43095}, 2))}; invoke(t83254, NM(16), SITE(53167), t83255, uint32_t(1)); }); }); ({ const Value t83257[] = {Value(function(w5547, "", 2, {}, 2))}; invoke(t83256, NM(68), SITE(53168), t83257, uint32_t(1)); }); });
for (Walk t83258(listed({TX(3034), TX(3033)})); t83258.next();) { Value day17_43132 = t83258.now();
{
Value l2_43133 = ({ const Value t83259 = rows4_43100; ({ const Value t83260[] = {Value(function(w5548, "", 1, {day17_43132}, 2))}; invoke(t83259, NM(53), SITE(53169), t83260, uint32_t(1)); }); }); Value row7_43134 = Value(function(w5549, "row7", 1, {s2_43095}, 2)); Value can5_43135 = ({ const Value t83261 = l2_43133; ({ const Value t83262[] = {Value(function(w5550, "", 1, {}, 2))}; invoke(t83261, NM(53), SITE(53170), t83262, uint32_t(1)); }); });
(void)({ const Value t83263 = days_43098; ({ const Value t83264[] = {made(SHAPE(866), {day17_43132, (equal(day17_43132, TX(3034)) ? ({ const Value t83265 = get(s2_43095, NM(2103), SITE(53171)); truthy(t83265) ? t83265 : get(s2_43095, NM(2104), SITE(53172)); }) : get(s2_43095, NM(2104), SITE(53173))), (truthy(element(can5_43135, 0.0)) ? f5549(element(can5_43135, 0.0), s2_43095) : null), ({ const Value t83268 = (truthy(element(can5_43135, 0.0)) ? ({ const Value t83266 = l2_43133; ({ const Value t83267[] = {Value(function(w5551, "", 1, {can5_43135}, 2))}; invoke(t83266, NM(53), SITE(53174), t83267, uint32_t(1)); }); }) : l2_43133); ({ const Value t83269[] = {row7_43134}; invoke(t83268, NM(16), SITE(53175), t83269, uint32_t(1)); }); }), (!truthy(lengthOf(refs_43096, SITE(53179))) ? TX(3693) : (truthy(({ Value t83274; t83274 = ({ const Value t83275 = element(l2_43133, 0.0); if (t83275.none()) goto L83273; get(t83275, NM(706), SITE(53178)); }); L83273: t83274; })) ? ({ const Value t83271 = ({ const Value t83270[] = {get(element(l2_43133, 0.0), NM(706), SITE(53176))}; call(G.low6_5134, undefined, t83270, uint32_t(1)); }); ({ const Value t83272[] = {regex(TX(3694), ""), TX(2)}; invoke(t83271, NM(1573), SITE(53177), t83272, uint32_t(2)); }); }) : TX(3695)))})}; invoke(t83263, NM(2), SITE(53180), t83264, uint32_t(1)); }); });
}
}
if (truthy(get(s2_43095, NM(594), SITE(53181)))) {
(void)({ const Value t83276 = asks_43099; ({ const Value t83277[] = {made(SHAPE(867), {TX(1197), get(get(s2_43095, NM(594), SITE(53182)), NM(82), SITE(53183)), get(get(s2_43095, NM(594), SITE(53184)), NM(39), SITE(53185)), get(element(get(({ const Value t83278 = G.V4_5324; ({ const Value t83279[] = {s2_43095}; invoke(t83278, NM(1981), SITE(53186), t83279, uint32_t(1)); }); }), NM(2034), SITE(53187)), 0.0), NM(2031), SITE(53188))})}; invoke(t83276, NM(2), SITE(53189), t83277, uint32_t(1)); }); });
}
if (truthy(({ const Value t83280 = lengthOf(get(s2_43095, NM(2007), SITE(53190)), SITE(53191)); !truthy(t83280) ? t83280 : lengthOf(get(s2_43095, NM(1431), SITE(53192)), SITE(53193)); }))) {
(void)({ const Value t83281 = asks_43099; ({ const Value t83282[] = {({ Obj* t83283 = object(2); t83283->put(NM(57), TX(3696)); copyInto(t83283, ({ const Value t83286 = get(({ const Value t83284 = G.V4_5324; ({ const Value t83285[] = {s2_43095}; invoke(t83284, NM(1981), SITE(53194), t83285, uint32_t(1)); }); }), NM(2034), SITE(53195)); ({ const Value t83287[] = {Value(function(w5552, "", 1, {}, 2))}; invoke(t83286, NM(381), SITE(53196), t83287, uint32_t(1)); }); })); Value{t83283}; })}; invoke(t83281, NM(2), SITE(53197), t83282, uint32_t(1)); }); });
}
Value sat_43101 = element(days_43098, 1.0); bool none2_43102 = (!truthy(lengthOf(get(s2_43095, NM(1431), SITE(53198)), SITE(53199))) && !truthy(get(s2_43095, NM(2105), SITE(53200)))); Value l_43103 = f5419(s2_43095); Value lines5_43104 = ({ const Value t83290 = ({ Arr* t83288 = array(2); t83288->push((truthy(lengthOf(get(l_43103, NM(2168), SITE(53205)), SITE(53206))) ? glue({lengthOf(get(l_43103, NM(2168), SITE(53201)), SITE(53202)), TX(3020), (less(lengthOf(get(l_43103, NM(2168), SITE(53203)), SITE(53204)), Value(1.0), 1) ? TX(372) : TX(2)), TX(3697)}) : TX(2))); spread(t83288, ({ const Value t83289[] = {s2_43095}; call(G.weekText_5259, undefined, t83289, uint32_t(1)); })); Value{t83288}; }); ({ const Value t83291[] = {global(NM(531), SITE(53207))}; invoke(t83290, NM(53), SITE(53208), t83291, uint32_t(1)); }); }); Value rest5_43105 = (less(lengthOf(lines5_43104, SITE(53210)), Value(2.0), 1) ? listed({element(lines5_43104, 0.0), glue({({ const Value t83292[] = {({ const Value t83293[] = {({ const Value t83295 = ({ const Value t83294[] = {s2_43095}; call(G.weekSum_5258, undefined, t83294, uint32_t(1)); }); ({ const Value t83296[] = {Value(function(w5553, "", 1, {}, 2))}; invoke(t83295, NM(16), SITE(53209), t83296, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t83293, uint32_t(1)); })}; call(G.plus_5138, undefined, t83292, uint32_t(1)); }), TX(3698)})}) : lines5_43104); Value next3_43106 = ({ const Value t83297[] = {(({ Value t83298 = get(s2_43095, NM(1981), SITE(53211)); less(t83298, Value(G.WEEKS_5053), 3); }) ? TX(3699) : TX(3700)), listed({TX(2964)}), ({ Obj* t83299 = object(2); t83299->put(NM(93), ({ const Value t83300 = rest5_43105; ({ const Value t83301[] = {TX(1944)}; invoke(t83300, NM(17), SITE(53212), t83301, uint32_t(1)); }); })); copyInto(t83299, ({ const Value t83302[] = {({ const Value t83303[] = {({ const Value t83305 = ({ const Value t83304[] = {s2_43095}; call(G.weekSum_5258, undefined, t83304, uint32_t(1)); }); ({ const Value t83306[] = {Value(function(w5554, "", 1, {}, 2))}; invoke(t83305, NM(16), SITE(53213), t83306, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t83303, uint32_t(1)); })}; call(G.net3_5260, undefined, t83302, uint32_t(1)); })); Value{t83299}; })}; call(G.ch_5316, undefined, t83297, uint32_t(3)); });
Value lost2_43107 = ({ const Value t83312 = get(sat_43101, NM(2085), SITE(53214)); !truthy(t83312) ? t83312 : ({ Value t83308; t83308 = ({ const Value t83311 = ({ const Value t83309 = rows4_43100; ({ const Value t83310[] = {Value(function(w5555, "", 1, {sat_43101}, 2))}; invoke(t83309, NM(381), SITE(53215), t83310, uint32_t(1)); }); }); if (t83311.none()) goto L83307; get(t83311, NM(2234), SITE(53216)); }); L83307: t83308; }); });
Value main_43108 = (less(get(s2_43095, NM(1966), SITE(53226)), Value(0.0), 0) ? ({ Obj* t83313 = object(2); copyInto(t83313, ({ const Value t83314[] = {TX(3701), listed({TX(3095)})}; call(G.go_5317, undefined, t83314, uint32_t(2)); })); t83313->put(NM(93), TX(3702)); Value{t83313}; }) : (none2_43102 ? ({ Obj* t83315 = object(2); copyInto(t83315, ({ const Value t83316[] = {TX(3703), listed({TX(3704)})}; call(G.go_5317, undefined, t83316, uint32_t(2)); })); t83315->put(NM(93), glue({lengthOf(get(s2_43095, NM(1793), SITE(53217)), SITE(53218)), TX(3705)})); Value{t83315}; }) : (truthy(({ const Value t83322 = ({ const bool t83321 = !truthy(get(sat_43101, NM(1004), SITE(53224))); !t83321 ? Value(t83321) : get(sat_43101, NM(2085), SITE(53225)); }); !truthy(t83322) ? t83322 : Value(!truthy(lost2_43107)); })) ? ({ Obj* t83317 = object(2); copyInto(t83317, ({ const Value t83318[] = {get(get(sat_43101, NM(2085), SITE(53219)), NM(2032), SITE(53220)), get(get(sat_43101, NM(2085), SITE(53221)), NM(534), SITE(53222))}; call(G.go_5317, undefined, t83318, uint32_t(2)); })); t83317->put(NM(93), (truthy(({ const Value t83319 = rows4_43100; ({ const Value t83320[] = {Value(function(w5556, "", 1, {}, 2))}; invoke(t83319, NM(56), SITE(53223), t83320, uint32_t(1)); }); })) ? TX(3706) : TX(3033))); Value{t83317}; }) : next3_43106)));
Value best2_43109 = ({ const Value t83323[] = {s2_43095}; call(G.place6_5302, undefined, t83323, uint32_t(1)); }); Value work2_43110 = ({ const Value t83330 = ({ const Value t83328 = get(({ const Value t83326 = get(({ const Value t83324 = G.V4_5324; ({ const Value t83325[] = {s2_43095}; invoke(t83324, NM(1981), SITE(53227), t83325, uint32_t(1)); }); }), NM(2034), SITE(53228)); ({ const Value t83327[] = {Value(function(w5557, "", 1, {}, 2))}; invoke(t83326, NM(381), SITE(53229), t83327, uint32_t(1)); }); }), NM(2031), SITE(53230)); ({ const Value t83329[] = {Value(function(w5558, "", 1, {}, 2))}; invoke(t83328, NM(53), SITE(53231), t83329, uint32_t(1)); }); }); ({ const Value t83331[] = {Value(function(w5559, "", 1, {s2_43095}, 2))}; invoke(t83330, NM(16), SITE(53232), t83331, uint32_t(1)); }); });
Value id_43111 = ({ const Value t83332 = G.TALE_5326; ({ const Value t83333[] = {s2_43095}; invoke(t83332, NM(2066), SITE(53233), t83333, uint32_t(1)); }); }); Value tale3_43112 = ({ const Value t83337 = id_43111; !truthy(t83337) ? t83337 : ({ Obj* t83334 = object(3); copyInto(t83334, ({ const Value t83335 = G.TALE_5326; ({ const Value t83336[] = {s2_43095, id_43111}; invoke(t83335, NM(39), SITE(53234), t83336, uint32_t(2)); }); })); t83334->put(NM(2025), Value(equal(get(get(s2_43095, NM(2062), SITE(53235)), NM(2025), SITE(53236)), id_43111))); t83334->put(NM(1981), get(s2_43095, NM(1981), SITE(53237))); Value{t83334}; }); });
return made(SHAPE(868), {tale3_43112, ({ const Value t83338 = G.TALE_5326; ({ const Value t83339[] = {s2_43095}; invoke(t83338, NM(1976), SITE(53238), t83339, uint32_t(1)); }); }), car3_43097, (!truthy(car3_43097) ? TX(2) : (equal(get(s2_43095, NM(2105), SITE(53249)), car3_43097) ? TX(3707) : (({ Value t83352 = get(car3_43097, NM(581), SITE(53248)); less(t83352, ({ const Value t83351[] = {s2_43095}; call(G.stamp2_5173, undefined, t83351, uint32_t(1)); }), 1); }) ? TX(3708) : (truthy(get(car3_43097, NM(1995), SITE(53247))) ? TX(3709) : (((less(get(car3_43097, NM(1917), SITE(53244)), Value(0.0), 2) || less(get(car3_43097, NM(1924), SITE(53245)), Value(0.0), 2)) || less(get(car3_43097, NM(1999), SITE(53246)), Value(0.0), 2)) ? TX(3710) : (truthy(lengthOf(({ const Value t83350[] = {car3_43097}; call(G.lastRuns_5166, undefined, t83350, uint32_t(1)); }), SITE(53243))) ? glue({TX(3711), ({ const Value t83340[] = {({ const Value t83341[] = {car3_43097}; call(G.expected_5167, undefined, t83341, uint32_t(1)); })}; call(G.sec5_5061, undefined, t83340, uint32_t(1)); }), TX(3320)}) : ({ const Value t83349 = element(({ const Value t83344 = ({ const Value t83342 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t83343[] = {Value(function(w5560, "", 1, {car3_43097}, 2))}; invoke(t83342, NM(53), SITE(53239), t83343, uint32_t(1)); }); }); ({ const Value t83345[] = {Value(function(w5561, "", 1, {car3_43097}, 2))}; invoke(t83344, NM(16), SITE(53240), t83345, uint32_t(1)); }); }), 0.0); truthy(t83349) ? t83349 : (truthy(({ Value t83347; t83347 = ({ const Value t83348 = get(car3_43097, NM(1993), SITE(53241)); if (t83348.none()) goto L83346; lengthOf(t83348, SITE(53242)); }); L83346: t83347; })) ? TX(3712) : TX(3713)); }))))))), ({ const Value t83353 = asks_43099; ({ const Value t83354[] = {Value(function(w5562, "", 1, {s2_43095}, 2))}; invoke(t83353, NM(16), SITE(53250), t83354, uint32_t(1)); }); }), days_43098, work2_43110, get(s2_43095, NM(2008), SITE(53251)), (({ Value t83359 = ({ Value t83356; t83356 = ({ const Value t83357 = get(s2_43095, NM(2167), SITE(53254)); if (t83357.none()) goto L83355; get(t83357, NM(4), SITE(53255)); }); L83355: t83356; }); less(t83359, Value((num(({ const Value t83358[] = {s2_43095}; call(G.stamp2_5173, undefined, t83358, uint32_t(1)); })) - 1.0)), 3); }) ? get(get(s2_43095, NM(2167), SITE(53252)), NM(153), SITE(53253)) : TX(2)), main_43108, (truthy(({ const Value t83363 = ({ const bool t83362 = equal(main_43108, next3_43106); !t83362 ? Value(t83362) : lost2_43107; }); !truthy(t83363) ? t83363 : Value(!truthy(get(sat_43101, NM(1004), SITE(53262)))); })) ? ({ Obj* t83360 = object(2); copyInto(t83360, ({ const Value t83361[] = {get(get(sat_43101, NM(2085), SITE(53256)), NM(2032), SITE(53257)), get(get(sat_43101, NM(2085), SITE(53258)), NM(534), SITE(53259))}; call(G.go_5317, undefined, t83361, uint32_t(2)); })); t83360->put(NM(93), TX(3714)); Value{t83360}; }) : ((equal(main_43108, next3_43106) || (none2_43102 && !truthy(lengthOf(get(s2_43095, NM(1793), SITE(53260)), SITE(53261))))) ? null : next3_43106)), listed({listed({TX(3704), glue({lengthOf(get(s2_43095, NM(1793), SITE(53263)), SITE(53264)), TX(3715)}), TX(3716)}), listed({TX(3717), TX(3718), TX(3719)}), listed({TX(985), (truthy(best2_43109) ? element(({ const Value t83364 = best2_43109; ({ const Value t83365[] = {TX(231)}; invoke(t83364, NM(20), SITE(53265), t83365, uint32_t(1)); }); }), 0.0) : TX(3720)), TX(3721)}), listed({TX(3095), (truthy(get(s2_43095, NM(2038), SITE(53268))) ? ({ const Value t83366[] = {Value((-num(get(get(s2_43095, NM(2038), SITE(53266)), NM(12), SITE(53267)))))}; call(G.money_5059, undefined, t83366, uint32_t(1)); }) : TX(3722)), TX(3723)}), listed({TX(3690), glue({TX(3724), ({ const Value t83372 = ({ Value t83368; t83368 = ({ const Value t83371 = ({ const Value t83369 = get(s2_43095, NM(2114), SITE(53269)); ({ const Value t83370[] = {Value((-1.0))}; invoke(t83369, NM(54), SITE(53270), t83370, uint32_t(1)); }); }); if (t83371.none()) goto L83367; get(t83371, NM(4), SITE(53271)); }); L83367: t83368; }); !t83372.none() ? t83372 : Value(1.0); })}), TX(3725)})})});
}
// function 162915
Value w5537(const Call& c) { (void)c;   const Value s2_43095 = c.fn->held_()[0];  Value k_43116 = c[0]; 
return f5435(s2_43095, k_43116);
}
// rick 163820
Value f5594(Value p_43301, double g_43302, bool out10_43303, Value dim15_43304) { Globals& G = *now_; 
double k_43305 = 0.13; double x_43306 = ((out10_43303 ? 0.17 : 0.05) - (num(get(element(G.ART_971, 22.0), NM(665), SITE(53627))) * k_43305)); double y_43307 = (g_43302 * 0.55); double tail3_43308 = (x_43306 + (num(get(element(G.ART_971, 22.0), NM(665), SITE(53628))) * k_43305));
(void)({ const Value t83861 = p_43301; ({ const Value t83862[] = {Value(22.0), Value(x_43306), Value(y_43307), Value(k_43305), made(SHAPE(872), {Value(0.0), Value(1.0)})}; invoke(t83861, NM(1072), SITE(53629), t83862, uint32_t(5)); }); });
if (!out10_43303) {
return undefined;
}
(void)({ const Value t83863 = p_43301; ({ const Value t83864[] = {listed({listed({Value((tail3_43308 - 0.002)), Value((y_43307 + 0.034))}), listed({Value((tail3_43308 + 0.012)), Value((y_43307 + 0.034))}), listed({Value((tail3_43308 + 0.01)), Value((y_43307 + 0.088))}), listed({Value((tail3_43308 + 0.002)), Value((y_43307 + 0.092))})}), TX(472), Value(0.0)}; invoke(t83863, NM(254), SITE(53630), t83864, uint32_t(3)); }); });
(void)({ const Value t83865 = p_43301; ({ const Value t83866[] = {listed({listed({Value((tail3_43308 + 0.003)), Value((y_43307 + 0.092))}), listed({Value((tail3_43308 - 0.05)), Value((y_43307 + 0.112))})}), ({ const Value t83867[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim15_43304, undefined, t83867, uint32_t(1)); }), Value(0.008)}; invoke(t83865, NM(204), SITE(53631), t83866, uint32_t(3)); }); });
(void)({ const Value t83868 = p_43301; ({ const Value t83869[] = {listed({listed({Value((tail3_43308 + 0.012)), Value((y_43307 + 0.088))}), listed({Value((tail3_43308 - 0.03)), Value((y_43307 + 0.105))})}), TX(488), Value(0.003)}; invoke(t83868, NM(204), SITE(53632), t83869, uint32_t(3)); }); });
(void)({ const Value t83870 = p_43301; ({ const Value t83871[] = {Value((tail3_43308 - 0.115)), Value((y_43307 - 0.004)), Value(0.085), Value(0.012), ({ const Value t83872[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim15_43304, undefined, t83872, uint32_t(1)); }), Value(0.0)}; invoke(t83870, NM(158), SITE(53633), t83871, uint32_t(6)); }); });
(void)({ const Value t83873 = p_43301; ({ const Value t83874[] = {Value((tail3_43308 - 0.073)), Value((y_43307 + 0.008)), Value(function(w5595, "", 1, {}, 2)), Value(0.0), Value(k_43305)}; invoke(t83873, NM(458), SITE(53634), t83874, uint32_t(5)); }); });
return undefined;
}
// function 164009
Value w5630(const Call& c) { (void)c;     Value p2_43414 = c[0]; 
(void)({ const Value t84088 = p2_43414; ({ const Value t84089[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t84088, NM(341), SITE(53770), t84089, uint32_t(3)); }); });
(void)({ const Value t84090 = p2_43414; ({ const Value t84091[] = {Value(0.32), Value(0.0), Value(function(w5631, "", 1, {}, 2))}; invoke(t84090, NM(458), SITE(53771), t84091, uint32_t(3)); }); });
return undefined;
}
// onStand 164577
Value f5676(Value p_43570, Value u_43571) { 
(void)({ const Value t84421 = p_43570; ({ const Value t84422[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t84421, NM(341), SITE(54014), t84422, uint32_t(3)); }); });
(void)({ const Value t84423 = p_43570; ({ const Value t84424[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1723), Value(0.05)}; invoke(t84423, NM(285), SITE(54015), t84424, uint32_t(3)); }); });
(void)({ const Value t84425 = p_43570; ({ const Value t84426[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1723), Value(0.055)}; invoke(t84425, NM(285), SITE(54016), t84426, uint32_t(3)); }); });
for (Walk t84427(listed({Value(0.02), Value(0.94)})); t84427.next();) { Value q2_43572 = t84427.now();
(void)({ const Value t84428 = p_43570; ({ const Value t84429[] = {q2_43572, Value(0.035), Value(0.035), TX(555)}; invoke(t84428, NM(143), SITE(54017), t84429, uint32_t(4)); }); });
}
(void)({ const Value t84430 = p_43570; ({ const Value t84431[] = {Value(0.42), Value(0.62), Value(function(w5677, "", 1, {u_43571}, 2))}; invoke(t84430, NM(458), SITE(54018), t84431, uint32_t(3)); }); });
return undefined;
}
// function 165768
Value w5774(const Call& c) { (void)c;     Value p3_43920 = c[0]; 
for (Walk t85213(listed({Value((-0.03)), Value(0.03)})); t85213.next();) { Value a2_43921 = t85213.now();
(void)({ const Value t85214 = p3_43920; ({ const Value t85215[] = {a2_43921, Value(0.018), Value(0.024), TX(4148), TX(4080), Value(0.006)}; invoke(t85214, NM(143), SITE(54442), t85215, uint32_t(6)); }); });
}
(void)({ const Value t85216 = p3_43920; ({ const Value t85217[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4080), Value(0.006)}; invoke(t85216, NM(204), SITE(54443), t85217, uint32_t(3)); }); });
return undefined;
}
// function 165772
Value w5775(const Call& c) { (void)c;     Value p2_43922 = c[0]; 
return ({ const Value t85218 = p2_43922; ({ const Value t85219[] = {Value(0.98), Value(0.735), Value(function(w5776, "", 1, {}, 2))}; invoke(t85218, NM(458), SITE(54444), t85219, uint32_t(3)); }); });
}
// function 166275
Value w5821(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p2_44116 = c[0]; 
(void)({ const Value t85755 = p2_44116; ({ const Value t85756[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t85755, NM(341), SITE(54725), t85756, uint32_t(3)); }); });
(void)({ const Value t85757 = p2_44116; ({ const Value t85758[] = {Value(0.08), Value(0.0), Value(function(w5822, "", 1, {dim15_44032}, 2)), Value((-0.14))}; invoke(t85757, NM(458), SITE(54726), t85758, uint32_t(4)); }); });
return undefined;
}
// function 167111
Value w5892(const Call& c) { (void)c;     Value p3_44294 = c[0]; 
(void)({ const Value t86480 = p3_44294; ({ const Value t86481[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t86480, NM(341), SITE(55090), t86481, uint32_t(3)); }); });
for (Walk t86482(listed({Value(0.03), Value(0.37)})); t86482.next();) { Value a2_44295 = t86482.now();
(void)({ const Value t86483 = p3_44294; ({ const Value t86484[] = {listed({listed({a2_44295, Value(0.0)}), listed({a2_44295, Value(2.28)})}), TX(4374), Value(0.03)}; invoke(t86483, NM(285), SITE(55091), t86484, uint32_t(3)); }); });
}
{ double n3_44296 = 0.0;
for (; (n3_44296 < 8.0); (n3_44296 = (n3_44296 + 1.0))) {
(void)({ const Value t86486 = p3_44294; ({ const Value t86487[] = {Value(0.04), Value((0.2 + (n3_44296 * 0.27))), Value(0.32), Value(0.025), TX(1783)}; invoke(t86486, NM(158), SITE(55092), t86487, uint32_t(5)); }); });
} }
(void)({ const Value t86488 = p3_44294; ({ const Value t86489[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4330), Value(0.0)}; invoke(t86488, NM(158), SITE(55093), t86489, uint32_t(6)); }); });
(void)({ const Value t86490 = p3_44294; ({ const Value t86491[] = {TX(4375), Value(0.2), Value(1.045), Value(0.055), TX(4312)}; invoke(t86490, NM(153), SITE(55094), t86491, uint32_t(5)); }); });
return undefined;
}
// function 168345
Value w5981(const Call& c) { (void)c;   const double j_44561 = num(c.fn->held_()[0]);  Value p2_44565 = c[0]; 
{ double n3_44566 = 0.0;
for (; (n3_44566 < 3.0); (n3_44566 = (n3_44566 + 1.0))) {
(void)({ const Value t87174 = p2_44565; ({ const Value t87175[] = {Value(0.0), Value(((0.1 + (n3_44566 * 0.08)) + j_44561)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4473), Value((0.3 - (n3_44566 * 0.08))), TX(22)}), Value(0.012)}; invoke(t87174, NM(196), SITE(55473), t87175, uint32_t(7)); }); });
} }
return undefined;
}
// function 168381
Value w5993(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44594 = truthy(c.fn->held_()[0]); const Value G17_44593 = c.fn->held_()[1]; const Value t_44599 = c.fn->held_()[2];  Value p_44604 = c[0]; 
if (v_44594) {
(void)({ const Value t87216[] = {p_44604, Value((num(get(G17_44593, NM(1996), SITE(55521))) - 0.52)), ({ const Value t87217[] = {t_44599, Value(0.3), Value(4.0)}; call(G.S19_5543, undefined, t87217, uint32_t(3)); }), t_44599}; call(G.glitter_5574, undefined, t87216, uint32_t(4)); });
}
return undefined;
}
// view 168565
Value w6064(const Call& c) { (void)c;   const Value P15_44801 = c.fn->held_()[0];  Value t_44810 = c[0]; 
return (less(t_44810, Value(6.8), 0) ? listed({Value((num(get(P15_44801, NM(160), SITE(55760))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P15_44801, NM(160), SITE(55761))) - 0.1)), Value(1.25), Value(1.42)}));
}
// build8 169258
Value f6211(Value id_45396, Value c2_45397) { Globals& G = *now_; 
Value b_45398 = (truthy(get(c2_45397, NM(371), SITE(56387))) ? ({ const Value t88603[] = {f6214(id_45396, c2_45397)}; call(G.half4_5617, undefined, t88603, uint32_t(1)); }) : f6214(id_45396, c2_45397)); Value a2_45399 = (equal(get(c2_45397, NM(696), SITE(56390)), TX(2952)) ? ({ Obj* t88604 = object(2); copyInto(t88604, b_45398); t88604->put(NM(276), ({ const Value t88605 = get(b_45398, NM(276), SITE(56388)); ({ const Value t88606[] = {Value(function(w6212, "", 1, {}, 2))}; invoke(t88605, NM(53), SITE(56389), t88606, uint32_t(1)); }); })); Value{t88604}; }) : b_45398); Value q2_45400 = ({ const Value t88611 = ({ const Value t88607 = get(get(c2_45397, NM(452), SITE(56391)), NM(93), SITE(56392)); truthy(t88607) ? t88607 : Value((equal(get(get(c2_45397, NM(452), SITE(56393)), NM(57), SITE(56394)), TX(1615)) && equal(id_45396, TX(1441)))); }); !truthy(t88611) ? t88611 : ({ Value t88609; t88609 = ({ const Value t88610 = element(G.FITS_5619, id_45396); if (t88610.none()) goto L88608; element(t88610, get(c2_45397, NM(696), SITE(56395))); }); L88608: t88609; }); });
return (truthy(q2_45400) ? ({ Obj* t88612 = object(2); copyInto(t88612, a2_45399); t88612->put(NM(276), ({ const Value t88613 = get(a2_45399, NM(276), SITE(56396)); ({ const Value t88614[] = {Value(function(w6213, "", 1, {id_45396, q2_45400}, 2))}; invoke(t88613, NM(16), SITE(56397), t88614, uint32_t(1)); }); })); Value{t88612}; }) : a2_45399);
}
// function 169559
Value w6220(const Call& c) { (void)c;   const Value visit3_45417 = c.fn->held_()[0]; const Value mem_45414 = c.fn->held_()[1];  Value id2_45423 = c[0]; 
return Value(((num(visit3_45417) - num(({ const Value t88663 = element(mem_45414, id2_45423); !t88663.none() ? t88663 : Value((-99.0)); }))) > 10.0));
}
// keep2 172240
Value f6334(Value store5_45905, Value s2_45906, Value f3_45907) { Globals& G = *now_; 
Value m3_45908 = ({ const Value t89510 = store5_45905; ({ const Value t89511[] = {TX(4688), Value(object())}; invoke(t89510, NM(197), SITE(57103), t89511, uint32_t(2)); }); }); Value l_45909 = ({ const Value t89512 = get(s2_45906, NM(2114), SITE(57104)); ({ const Value t89513[] = {Value((-1.0))}; invoke(t89512, NM(54), SITE(57105), t89513, uint32_t(1)); }); });
if (!truthy(l_45909)) {
return undefined;
}
Value k_45910 = ({ const Value t89514[] = {s2_45906, l_45909}; call(G.line7_5736, undefined, t89514, uint32_t(2)); }); Value q2_45911 = ({ const Value t89516 = m3_45908; const Value t89517 = k_45910; Value t89515 = element(t89516, t89517); if (!truthy(t89515)) { t89515 = Value(array()); put(t89516, t89517, t89515); } t89515; });
if (!truthy(({ const Value t89518 = q2_45911; ({ const Value t89519[] = {Value(function(w6335, "", 1, {f3_45907}, 2))}; invoke(t89518, NM(56), SITE(57106), t89519, uint32_t(1)); }); }))) {
(void)({ const Value t89520 = q2_45911; ({ const Value t89521[] = {f3_45907}; invoke(t89520, NM(2), SITE(57107), t89521, uint32_t(1)); }); });
}
Value all6_45912 = ({ const Value t89522 = global(NM(51), SITE(57108)); ({ const Value t89523[] = {m3_45908}; invoke(t89522, NM(469), SITE(57109), t89523, uint32_t(1)); }); });
while (less(lengthOf(all6_45912, SITE(57110)), Value(60.0), 1)) {
(void)eraseAt(m3_45908, ({ const Value t89524 = all6_45912; invoke(t89524, NM(272), SITE(57111), nullptr, uint32_t(0)); }));
}
(void)({ const Value t89525 = store5_45905; ({ const Value t89526[] = {TX(4688), m3_45908}; invoke(t89525, NM(200), SITE(57112), t89526, uint32_t(2)); }); });
return undefined;
}
// hand4 176376
Value f6350(Value p_46022, Value kind3_46023, Value a2_46024, Value b_46025, Value rot_46026, double s2_46027, Value o_46028) { if (missing(o_46028)) o_46028 = Value(object()); 
Value k_46029 = ({ const Value t89836 = get(o_46028, NM(90), SITE(57366)); truthy(t89836) ? t89836 : TX(4211); }); Value dir_46030 = ({ const Value t89837 = get(o_46028, NM(145), SITE(57367)); truthy(t89837) ? t89837 : Value(1.0); }); double w_46031 = 0.0225;
(void)({ const Value t89838 = p_46022; ({ const Value t89839[] = {a2_46024, b_46025, Value(function(w6354, "", 1, {kind3_46023, k_46029, o_46028, Value(w_46031), p_46022}, 2)), rot_46026, Value((s2_46027 * num(dir_46030))), Value(s2_46027)}; invoke(t89838, NM(458), SITE(57368), t89839, uint32_t(6)); }); });
return undefined;
}
// function 180507
Value w6397(const Call& c) { (void)c;     Value n3_46189 = c[0]; 
return add(n3_46189, TX(2873));
}
// function 183326
Value w6452(const Call& c) { Globals& G = *now_; (void)c;   Box* t_46389 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t91884 = G.tour_6330; ({ const Value t91885[] = {t_46389->v}; invoke(t91884, NM(334), SITE(59606), t91885, uint32_t(1)); }); });
}
// function 183387
Value w6454(const Call& c) { Globals& G = *now_; (void)c;   Box* t_46389 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_46388 = num(c.fn->held_()[1]);   
return ({ const Value t91888 = G.strip4_6031; ({ const Value t91889[] = {t_46389->v, f6392(t_46389->v), Value(dt_46388)}; invoke(t91888, NM(334), SITE(59608), t91889, uint32_t(3)); }); });
}
// name 71
Value w6490(const Call& c) { (void)c; Value self = c.self;    Value kind3_46427 = c[0]; 
return element(element(get(self, NM(726), SITE(59696)), kind3_46427), 1.0);
}
// function 1320
Value w6660(const Call& c) { (void)c;   const Value d_47111 = c.fn->held_()[0];  Value n3_47112 = c[0]; Value i_47113 = c[1]; 
return Value((((num(n3_47112) * num(element(get(d_47111, NM(0), SITE(61215)), i_47113))) * M_PI) / 30000.0));
}
// back 1787
Value w6718(const Call& c) { (void)c;   const Value SOFT9_47210 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1];  Value p_47423 = c[0]; Value S37_47424 = c[1]; 
(void)({ const Value t94248 = p_47423; ({ const Value t94249[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t94250 = p_47423; ({ const Value t94251[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5393), TX(5394), TX(5395)}; invoke(t94250, NM(618), SITE(61647), t94251, uint32_t(7)); }); }), TX(5396), Value(1.2)}; invoke(t94248, NM(113), SITE(61648), t94249, uint32_t(8)); }); });
(void)({ const Value t94252 = p_47423; ({ const Value t94253[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4127)}; invoke(t94252, NM(113), SITE(61649), t94253, uint32_t(6)); }); });
{ double i_47425 = 0.0;
for (; (i_47425 < 16.0); (i_47425 = (i_47425 + 1.0))) {
(void)({ const Value t94255 = p_47423; ({ const Value t94256[] = {Value((66.0 + (i_47425 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5396)}; invoke(t94255, NM(113), SITE(61650), t94256, uint32_t(6)); }); });
} }
(void)({ const Value t94257 = p_47423; ({ const Value t94258[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t94259 = p_47423; ({ const Value t94260[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5397), TX(5398), TX(5399)}; invoke(t94259, NM(618), SITE(61651), t94260, uint32_t(7)); }); }), TX(5400), Value(1.4)}; invoke(t94257, NM(307), SITE(61652), t94258, uint32_t(5)); }); });
(void)({ const Value t94261 = p_47423; ({ const Value t94262[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5401)}; invoke(t94261, NM(262), SITE(61653), t94262, uint32_t(4)); }); });
(void)({ const Value t94263 = p_47423; ({ const Value t94264[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5402), TX(5403)}; invoke(t94263, NM(838), SITE(61654), t94264, uint32_t(5)); }); });
(void)({ const Value t94265 = p_47423; ({ const Value t94266[] = {S37_47424, Value(68.0), made(SHAPE(1162), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5404), TX(5404), TX(5405)}), TX(5406)})}; invoke(t94265, NM(2583), SITE(61655), t94266, uint32_t(3)); }); });
(void)({ const Value t94267 = p_47423; ({ const Value t94268[] = {S37_47424, get(S37_47424, NM(24), SITE(61656)), get(S37_47424, NM(251), SITE(61657)), Value(69.0), Value(2.6), TX(5406)}; invoke(t94267, NM(1047), SITE(61658), t94268, uint32_t(6)); }); });
(void)({ const Value t94269 = p_47423; ({ const Value t94270[] = {S37_47424, Value(49.0), Value(14.0), TX(5404), made(SHAPE(1163), {SOFT9_47210, TX(5406)})}; invoke(t94269, NM(2584), SITE(61659), t94270, uint32_t(5)); }); });
(void)({ const Value t94271 = p_47423; ({ const Value t94272[] = {add(TX(5364), get(S37_47424, NM(2585), SITE(61660))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5407)}; invoke(t94271, NM(109), SITE(61661), t94272, uint32_t(5)); }); });
(void)({ const Value t94273 = p_47423; ({ const Value t94274[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t94275 = p_47423; ({ const Value t94276[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5397), TX(5408)}; invoke(t94275, NM(618), SITE(61662), t94276, uint32_t(6)); }); }), TX(5400), Value(1.2)}; invoke(t94273, NM(113), SITE(61663), t94274, uint32_t(8)); }); });
(void)({ const Value t94277 = p_47423; ({ const Value t94278[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5402), TX(5400)}; invoke(t94277, NM(113), SITE(61664), t94278, uint32_t(7)); }); });
{ double i_47426 = 0.0;
for (; (i_47426 <= 4.0); (i_47426 = (i_47426 + 1.0))) {
(void)({ const Value t94280 = p_47423; ({ const Value t94281[] = {((i_47426 == 4.0) ? TX(5406) : TX(5404)), Value(1.4), Value(80.0), Value(((-64.0) + (i_47426 * 19.0))), Value(87.0), Value(((-64.0) + (i_47426 * 19.0)))}; invoke(t94280, NM(49), SITE(61665), t94281, uint32_t(6)); }); });
} }
(void)({ const Value t94282 = p_47423; ({ const Value t94283[] = {TX(5369), Value(87.0), Value(22.0), Value(7.0), TX(5409), made(SHAPE(1176), {Value(5.6), Value(28.0)})}; invoke(t94282, NM(109), SITE(61666), t94283, uint32_t(6)); }); });
(void)({ const Value t94284 = p_47423; ({ const Value t94285[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5402), TX(5400)}; invoke(t94284, NM(113), SITE(61667), t94285, uint32_t(7)); }); });
(void)({ const Value t94286 = p_47423; ({ const Value t94287[] = {TX(5346), Value(114.0), Value((-21.0)), Value(7.0), TX(5409), made(SHAPE(1176), {Value(5.6), Value(24.0)})}; invoke(t94286, NM(109), SITE(61668), t94287, uint32_t(6)); }); });
{ double i_47427 = 0.0;
for (; (i_47427 < 3.0); (i_47427 = (i_47427 + 1.0))) {
{
Value a2_47428 = ({ const Value t94289[] = {Value(((-38.0) + (i_47427 * 38.0)))}; call(clk2_47192, undefined, t94289, uint32_t(1)); });
(void)({ const Value t94290 = p_47423; ({ const Value t94291[] = {TX(5404), Value(1.4), Value((114.0 + (std::cos(num(a2_47428)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_47428)) * 26.0))), Value((114.0 + (std::cos(num(a2_47428)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_47428)) * 20.0)))}; invoke(t94290, NM(49), SITE(61669), t94291, uint32_t(6)); }); });
}
} }
return undefined;
}
// back 2056
Value w6732(const Call& c) { (void)c;   const Value LEAN4_47208 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4]; const Value figured_47222 = c.fn->held_()[5]; const Value LEAN0_47212 = c.fn->held_()[6];  Value p_47548 = c[0]; Value S37_47549 = c[1]; Value D10_47550 = c[2]; 
Value K_47551 = TX(5490); Value B13_47552 = TX(5491);
(void)({ const Value t94640 = p_47548; ({ const Value t94641[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5437), TX(5434), Value(1.4)}; invoke(t94640, NM(307), SITE(61865), t94641, uint32_t(5)); }); });
(void)({ const Value t94642 = p_47548; ({ const Value t94643[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5492), TX(5280)}; invoke(t94642, NM(113), SITE(61866), t94643, uint32_t(7)); }); });

(void)f6733((-89.0), (-4.0), 58.0, 0.9, p_47548);
(void)f6733(28.0, (-2.0), 58.0, (-0.8), p_47548);
(void)({ const Value t94644 = p_47548; ({ const Value t94645[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t94646 = p_47548; ({ const Value t94647[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5493), TX(5494)}; invoke(t94646, NM(618), SITE(61867), t94647, uint32_t(6)); }); }), TX(5495), Value(0.8)}; invoke(t94644, NM(113), SITE(61868), t94645, uint32_t(8)); }); });
(void)({ const Value t94648 = p_47548; ({ const Value t94649[] = {S37_47549, get(S37_47549, NM(24), SITE(61869)), get(S37_47549, NM(251), SITE(61870)), Value(51.6), Value(5.0), TX(5496)}; invoke(t94648, NM(1047), SITE(61871), t94649, uint32_t(6)); }); });
(void)({ const Value t94650 = p_47548; ({ const Value t94651[] = {S37_47549, Value(54.0), made(SHAPE(1165), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K_47551, K_47551, K_47551})})}; invoke(t94650, NM(2583), SITE(61872), t94651, uint32_t(3)); }); });
(void)({ const Value t94652 = p_47548; ({ const Value t94653[] = {S37_47549, Value(37.0), Value(12.5), B13_47552, made(SHAPE(1163), {LEAN4_47208, TX(5497)})}; invoke(t94652, NM(2584), SITE(61873), t94653, uint32_t(5)); }); });
(void)({ const Value t94654 = p_47548; ({ const Value t94655[] = {add(add(TX(5270), get(S37_47549, NM(2585), SITE(61874))), TX(2747)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(4050), made(SHAPE(1166), {Value(38.0)})}; invoke(t94654, NM(109), SITE(61875), t94655, uint32_t(6)); }); });
(void)({ Value t94656 = f6681(D10_47550, TOP13_47214, bodyOf3_47204); f6692(p_47548, 28.0, (-2.0), 58.0, t94656, made(SHAPE(1185), {K_47551, Value((-126.0)), Value(126.0)}), figured_47222, LEAN0_47212, U2_47203); });
(void)({ const Value t94657 = p_47548; ({ const Value t94658[] = {get(U2_47203, NM(146), SITE(61876)), Value(28.0), Value((-22.0)), Value(8.0), TX(4050)}; invoke(t94657, NM(109), SITE(61877), t94658, uint32_t(5)); }); });
for (Walk t94659(listed({listed({Value((-28.0)), TX(5227)}), listed({Value(25.0), TX(5226)})})); t94659.next();) { const Value t94660 = listOf(t94659.now()); Value y_47558 = element(t94660, 0.0); Value n3_47559 = element(t94660, 1.0);
{
{ double i_47560 = 0.0;
for (; (i_47560 <= 4.0); (i_47560 = (i_47560 + 1.0))) {
{
Value a2_47561 = ({ const Value t94662[] = {Value(((-52.0) + (i_47560 * 26.0)))}; call(clk2_47192, undefined, t94662, uint32_t(1)); }); double c2_47562 = std::cos(num(a2_47561)); double s2_47563 = std::sin(num(a2_47561));
(void)({ const Value t94663 = p_47548; ({ const Value t94664[] = {((less(y_47558, Value(0.0), 0) ? (i_47560 == 4.0) : (i_47560 == 0.0)) ? TX(5497) : K_47551), Value((truthy(Jmod(i_47560, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_47562 * 27.0))), add(add(y_47558, Value(11.0)), Value((s2_47563 * 27.0))), Value((120.0 + (c2_47562 * 21.0))), add(add(y_47558, Value(11.0)), Value((s2_47563 * 21.0)))}; invoke(t94663, NM(49), SITE(61878), t94664, uint32_t(6)); }); });
}
} }
(void)({ const Value t94665 = p_47548; ({ const Value t94666[] = {n3_47559, Value(120.0), add(y_47558, Value(19.5)), Value(7.0), TX(4050), made(SHAPE(1176), {Value(5.4), Value(34.0)})}; invoke(t94665, NM(109), SITE(61879), t94666, uint32_t(6)); }); });
}
}
{ double i_47564 = 0.0;
for (; (i_47564 < 7.0); (i_47564 = (i_47564 + 1.0))) {
(void)({ const Value t94668 = p_47548; ({ const Value t94669[] = {Value(((-146.0) + (i_47564 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1796), TX(5498), Value(0.8)}; invoke(t94668, NM(113), SITE(61880), t94669, uint32_t(8)); }); });
} }
(void)({ const Value t94670 = p_47548; ({ const Value t94671[] = {TX(5499), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t94670, NM(49), SITE(61881), t94671, uint32_t(12)); }); });
(void)({ const Value t94672 = p_47548; ({ const Value t94673[] = {TX(5500), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t94672, NM(49), SITE(61882), t94673, uint32_t(8)); }); });
return undefined;
}
// function 2199
Value w6742(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value p_47607 = c.fn->held_()[1]; const Value W9_47610 = c.fn->held_()[2];  const Value t94844 = listOf(c[0]); Value X_47619 = element(t94844, 0.0); Value y_47620 = element(t94844, 1.0); Value n3_47621 = element(t94844, 2.0); Value i_47622 = c[1]; 
{ double k_47623 = 0.0;
for (; (k_47623 <= 4.0); (k_47623 = (k_47623 + 1.0))) {
{
Value w_47624 = ({ const Value t94846[] = {Value(((-56.0) + (k_47623 * 28.0)))}; call(clk2_47192, undefined, t94846, uint32_t(1)); }); double c2_47625 = std::cos(num(w_47624)); double s2_47626 = std::sin(num(w_47624));
(void)({ const Value t94847 = p_47607; ({ const Value t94848[] = {((equal(i_47622, Value(1.0)) ? (k_47623 == 4.0) : (k_47623 == 0.0)) ? TX(5529) : W9_47610), Value((truthy(Jmod(k_47623, 2.0)) ? 1.0 : 2.0)), add(X_47619, Value((c2_47625 * 21.0))), add(add(y_47620, Value(8.0)), Value((s2_47626 * 21.0))), add(X_47619, Value((c2_47625 * 14.5))), add(add(y_47620, Value(8.0)), Value((s2_47626 * 14.5)))}; invoke(t94847, NM(49), SITE(61993), t94848, uint32_t(6)); }); });
}
} }
(void)({ const Value t94849 = p_47607; ({ const Value t94850[] = {n3_47621, X_47619, add(y_47620, Value(19.0)), Value(7.4), W9_47610, made(SHAPE(144), {Value(5.4)})}; invoke(t94849, NM(109), SITE(61994), t94850, uint32_t(6)); }); });
return undefined;
}
// z 4419
Value f6896(Value k_48711, double ax2_48712, double ay2_48713, double bx3_48714, double by3_48715, Value lit7_48698, Value x_48691, Value ch2_48701) { 
if (equal(Value(f6895(k_48711, ch2_48701)), lit7_48698)) {
{
(void)({ const Value t97266 = x_48691; ({ const Value t97267[] = {Value(ax2_48712), Value(ay2_48713)}; invoke(t97266, NM(187), SITE(63421), t97267, uint32_t(2)); }); });
(void)({ const Value t97268 = x_48691; ({ const Value t97269[] = {Value(bx3_48714), Value(by3_48715)}; invoke(t97268, NM(186), SITE(63422), t97269, uint32_t(2)); }); });
}
}
return undefined;
}
// line 4485
Value w6901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_48748 = c[0]; Value w_48749 = c[1]; Value q2_48750 = restArgs(c, 2); 
if (truthy(({ const Value t97328 = ({ const Value t97324 = self; ({ const Value t97325[] = {element(q2_48750, 0.0), element(q2_48750, 1.0), Value(1.0), Value(0.5)}; invoke(t97324, NM(1070), SITE(63458), t97325, uint32_t(4)); }); }); truthy(t97328) ? t97328 : ({ const Value t97326 = self; ({ const Value t97327[] = {element(q2_48750, (num(lengthOf(q2_48750, SITE(63459))) - 2.0)), element(q2_48750, (num(lengthOf(q2_48750, SITE(63460))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t97326, NM(1070), SITE(63461), t97327, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_48751 = get(self, NM(7), SITE(63462));
(void)({ const Value t97329 = c2_48748; set(x_48751, NM(179), t97329, SITE(63463)); t97329; });
(void)({ const Value t97330 = w_48749; set(x_48751, NM(183), t97330, SITE(63464)); t97330; });
(void)({ const Value t97331 = x_48751; invoke(t97331, NM(180), SITE(63465), nullptr, uint32_t(0)); });
(void)({ const Value t97332 = x_48751; ({ const Value t97333[] = {element(q2_48750, 0.0), element(q2_48750, 1.0)}; invoke(t97332, NM(187), SITE(63466), t97333, uint32_t(2)); }); });
{ double i_48752 = 2.0;
for (; ({ double t97335 = i_48752; less(Value(t97335), lengthOf(q2_48750, SITE(63467)), 0); }); (void)(i_48752 = (i_48752 + 2.0))) {
(void)({ const Value t97336 = x_48751; ({ const Value t97337[] = {element(q2_48750, i_48752), element(q2_48750, (i_48752 + 1.0))}; invoke(t97336, NM(186), SITE(63468), t97337, uint32_t(2)); }); });
} }
(void)({ const Value t97338 = x_48751; invoke(t97338, NM(184), SITE(63469), nullptr, uint32_t(0)); });
return undefined;
}
// bowl 4840
Value w6953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_49034 = c[0]; Value py2_49035 = c[1]; Value r_49036 = c[2]; Value c0_49037 = c[3]; Value c1_49038 = c[4]; 
Value h4_49039 = ({ const Value t97832[] = {c0_49037}; call(G.hue_141, undefined, t97832, uint32_t(1)); });
if ((less(get(h4_49039, NM(204), SITE(63804)), Value(0.5), 0) && !truthy(({ const Value t97835 = ({ const Value t97834 = ({ const Value t97833 = get(self, NM(202), SITE(63805)); !truthy(t97833) ? t97833 : Value(less(get(h4_49039, NM(78), SITE(63806)), Value(0.5), 1)); }); !truthy(t97834) ? t97834 : Value(less(get(h4_49039, NM(204), SITE(63807)), Value(0.1), 1)); }); !truthy(t97835) ? t97835 : Value(less(r_49036, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t97838 = ({ const Value t97837 = self; Value t97836 = get(t97837, NM(36), SITE(63808)); if (!truthy(t97836)) { t97836 = Value(array()); set(t97837, NM(36), t97836, SITE(63809)); } t97836; }); ({ const Value t97839[] = {listed({px3_49034, py2_49035, r_49036})}; invoke(t97838, NM(2), SITE(63810), t97839, uint32_t(1)); }); });
(void)({ const bool t97840 = true; set(self, NM(2608), Value(t97840), SITE(63811)); t97840; });
Value n3_49040 = ({ const Value t97844 = get(self, NM(202), SITE(63812)); truthy(t97844) ? t97844 : ({ const Value t97841[] = {({ const Value t97842[] = {c0_49037, ({ const Value t97843 = get(self, NM(146), SITE(63813)); truthy(t97843) ? t97843 : TX(5879); }), Value((less(get(h4_49039, NM(78), SITE(63814)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_144, undefined, t97842, uint32_t(3)); }), TX(436), Value(0.2)}; call(G.toward_144, undefined, t97841, uint32_t(3)); }); });
(void)({ const Value t97845[] = {px3_49034, py2_49035, r_49036, n3_49040, ({ const Value t97846[] = {n3_49040, TX(436), Value(0.17)}; call(G.toward_144, undefined, t97846, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(838), false, self), self, t97845, uint32_t(5)); });
(void)({ const bool t97847 = false; set(self, NM(2608), Value(t97847), SITE(63815)); t97847; });
return undefined;
}
// live 4975
Value w6973(const Call& c) { Globals& G = *now_; (void)c;     Value p_49093 = c[0]; Value S37_49094 = c[1]; Value D10_49095 = c[2]; Value v_49096 = c[3]; 
(void)({ const Value t98018 = p_49093; ({ const Value t98019[] = {Value(0.0), Value((-20.0)), ({ const Value t98020 = p_49093; ({ const Value t98021[] = {S37_49094, get(v_49096, NM(0), SITE(63927))}; invoke(t98020, NM(1425), SITE(63928), t98021, uint32_t(2)); }); }), TX(5273), Value(63.0), Value(6.0), TX(5913), Value(14.0)}; invoke(t98018, NM(681), SITE(63929), t98019, uint32_t(8)); }); });
(void)({ const Value t98022 = p_49093; ({ const Value t98023[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(565)}; invoke(t98022, NM(262), SITE(63930), t98023, uint32_t(4)); }); });
(void)({ const Value t98024 = p_49093; ({ const Value t98025[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3778)}; invoke(t98024, NM(48), SITE(63931), t98025, uint32_t(5)); }); });
(void)({ const Value t98026 = p_49093; ({ const Value t98027[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(5914), get(v_49096, NM(272), SITE(63932)), TX(5595)}; invoke(t98026, NM(287), SITE(63933), t98027, uint32_t(6)); }); });
(void)({ const Value t98028 = p_49093; ({ const Value t98029[] = {get(v_49096, NM(38), SITE(63934)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t98030 = v_49096; ({ const Value t98031[] = {TX(5915), TX(5916)}; invoke(t98030, NM(269), SITE(63935), t98031, uint32_t(2)); }); }), ({ Obj* t98032 = object(2); copyInto(t98032, G.BOLD_162); t98032->put(NM(2433), Value(22.0)); Value{t98032}; })}; invoke(t98028, NM(2582), SITE(63936), t98029, uint32_t(6)); }); });
(void)({ const Value t98033 = p_49093; ({ const Value t98034[] = {get(v_49096, NM(1045), SITE(63937)), Value(15.5), Value(69.5), Value(12.5), TX(5915), ({ Obj* t98035 = object(2); copyInto(t98035, G.SANS_158); t98035->put(NM(2433), Value(34.0)); Value{t98035}; })}; invoke(t98033, NM(2582), SITE(63938), t98034, uint32_t(6)); }); });
(void)({ const Value t98036 = p_49093; ({ const Value t98037[] = {get(v_49096, NM(2590), SITE(63939)), Value(15.5), Value(83.0), Value(6.6), TX(5917), made(SHAPE(1168), {Value(1.0), Value(34.0)})}; invoke(t98036, NM(39), SITE(63940), t98037, uint32_t(6)); }); });
return undefined;
}
// live 5216
Value w6993(const Call& c) { Globals& G = *now_; (void)c;     Value p_49195 = c[0]; Value S37_49196 = c[1]; Value D10_49197 = c[2]; Value v_49198 = c[3]; 
(void)({ const Value t98391 = p_49195; ({ const Value t98392[] = {get(v_49198, NM(38), SITE(64171)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t98393 = v_49198; ({ const Value t98394[] = {TX(5999), TX(6000)}; invoke(t98393, NM(269), SITE(64172), t98394, uint32_t(2)); }); }), TX(6001), made(SHAPE(1166), {Value(18.0)})}; invoke(t98391, NM(2589), SITE(64173), t98392, uint32_t(7)); }); });
(void)({ const Value t98395 = p_49195; ({ const Value t98396[] = {get(v_49198, NM(1045), SITE(64174)), Value((-31.0)), Value(60.5), Value(14.5), TX(5999), TX(6001), made(SHAPE(1167), {Value(3.0), Value(33.0)})}; invoke(t98395, NM(2589), SITE(64175), t98396, uint32_t(7)); }); });
(void)({ const Value t98397 = p_49195; ({ const Value t98398[] = {get(v_49198, NM(2590), SITE(64176)), Value((-31.0)), Value(72.8), Value(6.4), TX(6002), made(SHAPE(1168), {Value(1.0), Value(33.0)})}; invoke(t98397, NM(39), SITE(64177), t98398, uint32_t(6)); }); });
(void)({ const Value t98399 = p_49195; ({ const Value t98400[] = {Value((-44.0)), Value(0.0), ({ const Value t98401 = p_49195; ({ const Value t98402[] = {S37_49196, get(v_49198, NM(0), SITE(64178))}; invoke(t98401, NM(1425), SITE(64179), t98402, uint32_t(2)); }); }), TX(5273), Value(86.0), Value(5.6), TX(6003), Value(0.0)}; invoke(t98399, NM(681), SITE(64180), t98400, uint32_t(8)); }); });
(void)({ const Value t98403 = p_49195; ({ const Value t98404[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5255)}; invoke(t98403, NM(262), SITE(64181), t98404, uint32_t(4)); }); });
(void)({ const Value t98405 = p_49195; ({ const Value t98406[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(6004)}; invoke(t98405, NM(48), SITE(64182), t98406, uint32_t(5)); }); });
(void)({ const Value t98407 = p_49195; ({ const Value t98408[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t98409[] = {get(v_49198, NM(153), SITE(64183)), D10_49197}; call(G.press_150, undefined, t98409, uint32_t(2)); }), TX(6003)}; invoke(t98407, NM(2588), SITE(64184), t98408, uint32_t(7)); }); });
(void)({ const Value t98410 = p_49195; ({ const Value t98411[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t98412[] = {get(v_49198, NM(153), SITE(64185))}; call(G.water_148, undefined, t98412, uint32_t(1)); }), TX(6003)}; invoke(t98410, NM(2588), SITE(64186), t98411, uint32_t(7)); }); });
(void)({ const Value t98413 = p_49195; ({ const Value t98414[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t98415[] = {get(v_49198, NM(153), SITE(64187))}; call(G.oilP_146, undefined, t98415, uint32_t(1)); }), TX(6003)}; invoke(t98413, NM(2588), SITE(64188), t98414, uint32_t(7)); }); });
return undefined;
}
// back 5420
Value w7002(const Call& c) { Globals& G = *now_; (void)c;     Value p_49262 = c[0]; Value S37_49263 = c[1]; 
Value T5_49264 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t98704 = p_49262; ({ const Value t98705[] = {T5_49264, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(6067), TX(6068), Value(1.2)}; invoke(t98704, NM(307), SITE(64356), t98705, uint32_t(5)); }); });
(void)({ const Value t98706 = p_49262; ({ const Value t98707[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t98708 = p_49262; ({ const Value t98709[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(6069), TX(4141), TX(6070), TX(6071), TX(5661)}; invoke(t98708, NM(618), SITE(64357), t98709, uint32_t(9)); }); })}; invoke(t98706, NM(307), SITE(64358), t98707, uint32_t(3)); }); });
(void)({ const Value t98710 = p_49262; ({ const Value t98711[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t98712 = p_49262; ({ const Value t98713[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t98712, NM(601), SITE(64359), t98713, uint32_t(3)); }); })}; invoke(t98710, NM(262), SITE(64360), t98711, uint32_t(4)); }); });
(void)({ const Value t98714 = p_49262; ({ const Value t98715[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1796)}; invoke(t98714, NM(262), SITE(64361), t98715, uint32_t(4)); }); });
(void)({ const Value t98716 = p_49262; ({ const Value t98717[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5330), TX(5252)}; invoke(t98716, NM(838), SITE(64362), t98717, uint32_t(5)); }); });
(void)({ const Value t98718 = p_49262; ({ const Value t98719[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(6072), ({ const Value t98720 = p_49262; ({ const Value t98721[] = {S37_49263, Value(0.0)}; invoke(t98720, NM(1425), SITE(64363), t98721, uint32_t(2)); }); }), ({ const Value t98722 = p_49262; ({ const Value t98723[] = {S37_49263, get(S37_49263, NM(24), SITE(64364))}; invoke(t98722, NM(1425), SITE(64365), t98723, uint32_t(2)); }); })}; invoke(t98718, NM(48), SITE(64366), t98719, uint32_t(7)); }); });
(void)({ const Value t98724 = p_49262; ({ const Value t98725[] = {S37_49263, get(S37_49263, NM(24), SITE(64367)), get(S37_49263, NM(251), SITE(64368)), Value(66.0), Value(6.5), TX(6073)}; invoke(t98724, NM(1047), SITE(64369), t98725, uint32_t(6)); }); });
(void)({ const Value t98726 = p_49262; ({ const Value t98727[] = {S37_49263, Value(69.4), made(SHAPE(1220), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(6074), TX(6074), TX(6075)})})}; invoke(t98726, NM(2583), SITE(64370), t98727, uint32_t(3)); }); });
(void)({ const Value t98728 = p_49262; ({ const Value t98729[] = {S37_49263, Value(51.0), Value(12.5), TX(6072), made(SHAPE(1163), {G.DECO_154, TX(6076)})}; invoke(t98728, NM(2584), SITE(64371), t98729, uint32_t(5)); }); });
Value x_49265 = get(p_49262, NM(7), SITE(64372));
(void)({ const Value t98730 = TX(6072); set(x_49265, NM(27), t98730, SITE(64373)); t98730; });
(void)({ const Value t98731 = x_49265; invoke(t98731, NM(180), SITE(64374), nullptr, uint32_t(0)); });
(void)({ const Value t98732 = x_49265; ({ const Value t98733[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_126), Value(0.0)}; invoke(t98732, NM(196), SITE(64375), t98733, uint32_t(5)); }); });
(void)({ const Value t98734 = x_49265; ({ const Value t98735[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_126), Value(true)}; invoke(t98734, NM(196), SITE(64376), t98735, uint32_t(6)); }); });
(void)({ const Value t98736 = x_49265; invoke(t98736, NM(182), SITE(64377), nullptr, uint32_t(0)); });
(void)({ const Value t98737 = p_49262; ({ const Value t98738[] = {add(TX(5517), get(S37_49263, NM(2585), SITE(64378))), Value(0.0), Value((-5.0)), Value(7.5), TX(6072), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t98737, NM(109), SITE(64379), t98738, uint32_t(6)); }); });
(void)({ const Value t98739 = p_49262; ({ const Value t98740[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4619), TX(6077), Value(1.2)}; invoke(t98739, NM(299), SITE(64380), t98740, uint32_t(8)); }); });
(void)({ const Value t98741 = p_49262; ({ const Value t98742[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4619), TX(6077), Value(1.2)}; invoke(t98741, NM(299), SITE(64381), t98742, uint32_t(8)); }); });
(void)({ const Value t98743 = p_49262; ({ const Value t98744[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t98745 = p_49262; ({ const Value t98746[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t98745, NM(601), SITE(64382), t98746, uint32_t(3)); }); })}; invoke(t98743, NM(262), SITE(64383), t98744, uint32_t(4)); }); });
(void)({ const Value t98747 = p_49262; ({ const Value t98748[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t98749 = p_49262; ({ const Value t98750[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t98749, NM(1758), SITE(64384), t98750, uint32_t(3)); }); })}; invoke(t98747, NM(262), SITE(64385), t98748, uint32_t(4)); }); });
(void)({ const Value t98751 = p_49262; ({ const Value t98752[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(476)}; invoke(t98751, NM(113), SITE(64386), t98752, uint32_t(6)); }); });
return undefined;
}
// back 5706
Value w7026(const Call& c) { Globals& G = *now_; (void)c;     Value p_49380 = c[0]; Value S37_49381 = c[1]; 
Value x_49382 = get(p_49380, NM(7), SITE(64641));
Box* s2_49383 = box(Value(9.0));
Value edge5_49385 = Value(array());

(void)f7028((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge5_49385, s2_49383);
(void)f7028(104.0, (-96.0), 111.0, 88.0, 13.0, edge5_49385, s2_49383);
(void)f7028(111.0, 88.0, (-104.0), 95.0, 15.0, edge5_49385, s2_49383);
(void)f7028((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge5_49385, s2_49383);
(void)({ const Value t99152 = p_49380; ({ const Value t99153[] = {({ const Value t99154 = edge5_49385; ({ const Value t99155[] = {Value(function(w7029, "", 2, {}, 2))}; invoke(t99154, NM(16), SITE(64642), t99155, uint32_t(1)); }); }), Value(0.0), TX(6144)}; invoke(t99152, NM(307), SITE(64643), t99153, uint32_t(3)); }); });
(void)({ const Value t99156 = p_49380; ({ const Value t99157[] = {edge5_49385, Value(0.0), TX(6145)}; invoke(t99156, NM(307), SITE(64644), t99157, uint32_t(3)); }); });
(void)({ const Value t99158 = x_49382; invoke(t99158, NM(35), SITE(64645), nullptr, uint32_t(0)); });
(void)({ const Value t99159 = x_49382; invoke(t99159, NM(317), SITE(64646), nullptr, uint32_t(0)); });
{ double i_49397 = (-100.0);
for (; (i_49397 < 100.0); (void)(i_49397 = (i_49397 + 7.0))) {
(void)({ const Value t99161 = p_49380; ({ const Value t99162[] = {TX(6146), Value(1.6), Value((-115.0)), Value(i_49397), Value(115.0), Value((i_49397 + 2.0))}; invoke(t99161, NM(49), SITE(64647), t99162, uint32_t(6)); }); });
} }
(void)({ const Value t99163 = p_49380; ({ const Value t99164[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6147)}; invoke(t99163, NM(113), SITE(64648), t99164, uint32_t(6)); }); });
(void)({ const Value t99165 = x_49382; invoke(t99165, NM(40), SITE(64649), nullptr, uint32_t(0)); });
for (Walk t99166(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t99166.next();) { const Value t99167 = listOf(t99166.now()); Value a2_49398 = element(t99167, 0.0); Value b_49399 = element(t99167, 1.0); Value r_49400 = element(t99167, 2.0);
{
(void)({ const Value t99168 = x_49382; invoke(t99168, NM(35), SITE(64650), nullptr, uint32_t(0)); });
(void)({ const Value t99169 = x_49382; ({ const Value t99170[] = {a2_49398, b_49399}; invoke(t99169, NM(201), SITE(64651), t99170, uint32_t(2)); }); });
(void)({ const Value t99171 = x_49382; ({ const Value t99172[] = {r_49400}; invoke(t99171, NM(650), SITE(64652), t99172, uint32_t(1)); }); });
(void)({ const Value t99173 = p_49380; ({ const Value t99174[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6148), TX(6149), Value(0.8)}; invoke(t99173, NM(113), SITE(64653), t99174, uint32_t(8)); }); });
(void)({ const Value t99175 = x_49382; invoke(t99175, NM(40), SITE(64654), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t99176 = TX(91); set(x_49382, NM(178), t99176, SITE(64655)); t99176; });
(void)({ const Value t99177 = p_49380; ({ const Value t99178[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(3930), ({ const Value t99179 = p_49380; ({ const Value t99180[] = {S37_49381, Value(0.0)}; invoke(t99179, NM(1425), SITE(64656), t99180, uint32_t(2)); }); }), ({ const Value t99181 = p_49380; ({ const Value t99182[] = {S37_49381, get(S37_49381, NM(251), SITE(64657))}; invoke(t99181, NM(1425), SITE(64658), t99182, uint32_t(2)); }); })}; invoke(t99177, NM(48), SITE(64659), t99178, uint32_t(7)); }); });
(void)({ const Value t99183 = TX(320); set(x_49382, NM(178), t99183, SITE(64660)); t99183; });
(void)({ const Value t99184 = p_49380; ({ const Value t99185[] = {S37_49381, Value(76.0), made(SHAPE(1206), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6150), TX(6150), Value(0.0)}), TX(6151)})}; invoke(t99184, NM(2583), SITE(64661), t99185, uint32_t(3)); }); });
(void)({ const Value t99186 = p_49380; ({ const Value t99187[] = {S37_49381, Value(53.0), Value(17.0), TX(6150), made(SHAPE(1163), {made(SHAPE(1230), {Value(0.62), Value(0.13), Value(0.9), TX(91), Value(0.07)}), TX(6151)})}; invoke(t99186, NM(2584), SITE(64662), t99187, uint32_t(5)); }); });
(void)({ const Value t99188 = TX(6151); set(x_49382, NM(179), t99188, SITE(64663)); t99188; });
(void)({ const double t99189 = 2.4; set(x_49382, NM(183), Value(t99189), SITE(64664)); t99189; });
(void)({ const Value t99190 = x_49382; invoke(t99190, NM(180), SITE(64665), nullptr, uint32_t(0)); });
Value A3_49387 = ({ const Value t99191 = p_49380; ({ const Value t99192[] = {S37_49381, get(S37_49381, NM(24), SITE(64666))}; invoke(t99191, NM(1425), SITE(64667), t99192, uint32_t(2)); }); }); Value Z6_49388 = ({ const Value t99193 = p_49380; ({ const Value t99194[] = {S37_49381, get(S37_49381, NM(251), SITE(64668))}; invoke(t99193, NM(1425), SITE(64669), t99194, uint32_t(2)); }); });
{ double i_49401 = 0.0;
for (; (i_49401 <= 22.0); (i_49401 = (i_49401 + 1.0))) {
{
Value q2_49402 = ({ const Value t99196[] = {A3_49387, Z6_49388, Value((i_49401 / 22.0))}; call(G.mix_130, undefined, t99196, uint32_t(3)); }); double k_49403 = (truthy(double(i32(i_49401) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t99197 = x_49382; ({ const Value t99198[] = {Value(((-2.0) + (std::cos(num(q2_49402)) * k_49403))), Value(((-8.0) + (std::sin(num(q2_49402)) * k_49403)))}; invoke(t99197, NM(186), SITE(64670), t99198, uint32_t(2)); }); });
}
} }
(void)({ const Value t99199 = x_49382; invoke(t99199, NM(184), SITE(64671), nullptr, uint32_t(0)); });
(void)({ const Value t99200 = p_49380; ({ const Value t99201[] = {add(TX(6152), get(S37_49381, NM(2585), SITE(64672))), Value((-2.0)), Value(34.0), Value(10.5), TX(6153), made(SHAPE(1208), {TX(4690), Value(700.0), Value(62.0)})}; invoke(t99200, NM(39), SITE(64673), t99201, uint32_t(6)); }); });
for (Walk t99202(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6154)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6155)})})); t99202.next();) { const Value t99203 = listOf(t99202.now()); Value a2_49404 = element(t99203, 0.0); Value b_49405 = element(t99203, 1.0); Value w_49406 = element(t99203, 2.0); Value h4_49407 = element(t99203, 3.0); Value r_49408 = element(t99203, 4.0); Value c2_49409 = element(t99203, 5.0);
{
(void)({ const Value t99204 = x_49382; invoke(t99204, NM(35), SITE(64674), nullptr, uint32_t(0)); });
(void)({ const Value t99205 = x_49382; ({ const Value t99206[] = {a2_49404, b_49405}; invoke(t99205, NM(201), SITE(64675), t99206, uint32_t(2)); }); });
(void)({ const Value t99207 = x_49382; ({ const Value t99208[] = {r_49408}; invoke(t99207, NM(650), SITE(64676), t99208, uint32_t(1)); }); });
(void)({ const Value t99209 = p_49380; ({ const Value t99210[] = {Value((((-num(w_49406)) / 2.0) + 1.5)), Value((((-num(h4_49407)) / 2.0) + 2.5)), w_49406, h4_49407, Value(0.0), TX(6156)}; invoke(t99209, NM(113), SITE(64677), t99210, uint32_t(6)); }); });
(void)({ const Value t99211 = p_49380; ({ const Value t99212[] = {Value(((-num(w_49406)) / 2.0)), Value(((-num(h4_49407)) / 2.0)), w_49406, h4_49407, Value(0.0), c2_49409}; invoke(t99211, NM(113), SITE(64678), t99212, uint32_t(6)); }); });
(void)({ const Value t99213 = x_49382; invoke(t99213, NM(40), SITE(64679), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t99214 = p_49380; ({ const Value t99215[] = {TX(6157), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t99214, NM(49), SITE(64680), t99215, uint32_t(10)); }); });
(void)({ const Value t99216 = p_49380; ({ const Value t99217[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6157)}; invoke(t99216, NM(113), SITE(64681), t99217, uint32_t(6)); }); });
return undefined;
}
// live 6449
Value w7105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49744 = c[0]; Value S37_49745 = c[1]; Value D10_49746 = c[2]; Value v_49747 = c[3]; 
(void)({ const Value t100221[] = {Value(36.0), Value(function(w7106, "", 2, {v_49747, S37_49745, p_49744, self}, 2))}; call(G.rowOf_167, undefined, t100221, uint32_t(2)); });
(void)({ const Value t100222 = p_49744; ({ const Value t100223[] = {get(v_49747, NM(1045), SITE(65335)), Value(88.0), Value((-46.0)), Value(44.0), TX(6336), TX(6337), made(SHAPE(1167), {Value(3.0), Value(84.0)})}; invoke(t100222, NM(2589), SITE(65336), t100223, uint32_t(7)); }); });
(void)({ const Value t100224 = p_49744; ({ const Value t100225[] = {get(v_49747, NM(2590), SITE(65337)), Value(90.0), Value((-10.0)), Value(9.6), TX(6338)}; invoke(t100224, NM(39), SITE(65338), t100225, uint32_t(5)); }); });
(void)({ const Value t100226 = p_49744; ({ const Value t100227[] = {get(v_49747, NM(38), SITE(65339)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t100228 = v_49747; ({ const Value t100229[] = {TX(6339), TX(6340)}; invoke(t100228, NM(269), SITE(65340), t100229, uint32_t(2)); }); }), TX(6335), made(SHAPE(1166), {Value(40.0)})}; invoke(t100226, NM(2589), SITE(65341), t100227, uint32_t(7)); }); });
return undefined;
}
// H6 7561
Value f7223(double i_50340) { Globals& G = *now_; 
return ((i_50340 < 12.0) ? ({ const Value t101649[] = {Value(1.1), Value(3.2), Value((i_50340 / 12.0))}; call(G.mix2_181, undefined, t101649, uint32_t(3)); }) : Value(3.2));
}
// on 7600
Value w7225(const Call& c) { Globals& G = *now_; (void)c;     Value p_50351 = c[0]; Value v_50352 = c[1]; Value t_50353 = c[2]; 
double f3_50354 = ({ Value t101658 = get(v_50352, NM(0), SITE(66680)); (num(t101658) / num(get(v_50352, NM(251), SITE(66681)))); }); double R5_50355 = ({ Value t101659 = get(v_50352, NM(24), SITE(66682)); (num(t101659) / num(get(v_50352, NM(251), SITE(66683)))); });
for (Walk t101660(listed({Value((-1.0)), Value(1.0)})); t101660.next();) { Value m3_50356 = t101660.now();
{ double i_50357 = 0.0;
for (; (i_50357 < 16.0); (i_50357 = (i_50357 + 1.0))) {
{
double g_50358 = ((i_50357 + 0.5) / 16.0); double y_50359 = (7.6 - (i_50357 * 0.92)); double x02_50360 = (num(m3_50356) * (6.6 + (std::sin((g_50358 * 2.6)) * 3.4))); double w_50361 = 2.1;
(void)({ const Value t101662 = p_50351; ({ const Value t101663[] = {Value((less(m3_50356, Value(0.0), 1) ? x02_50360 : (x02_50360 - w_50361))), Value(y_50359), Value(w_50361), Value(0.68), ((g_50358 < f3_50354) ? ((g_50358 >= R5_50355) ? TX(5598) : TX(6464)) : ((g_50358 >= R5_50355) ? TX(6465) : TX(6466)))}; invoke(t101662, NM(245), SITE(66684), t101663, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t101664 = p_50351; ({ const Value t101665[] = {get(v_50352, NM(38), SITE(66685)), Value(0.0), Value((-4.0)), Value(5.0), TX(6467), made(SHAPE(1136), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t101664, NM(2508), SITE(66686), t101665, uint32_t(6)); }); });
(void)({ const Value t101666 = p_50351; ({ const Value t101667[] = {get(v_50352, NM(1045), SITE(66687)), Value(0.0), Value(2.9), Value(4.0), TX(383), G.DIN2_191}; invoke(t101666, NM(2508), SITE(66688), t101667, uint32_t(6)); }); });
(void)({ const Value t101668 = p_50351; ({ const Value t101669[] = {get(G.U_21, NM(146), SITE(66689)), Value(0.0), Value(6.4), Value(1.15), TX(6457)}; invoke(t101668, NM(2626), SITE(66690), t101669, uint32_t(5)); }); });
return undefined;
}
// mixc 8813
Value w7380(const Call& c) { (void)c;     Value a2_50967 = c[0]; Value b_50968 = c[1]; Value k_50969 = c[2]; 
return ({ const Value t103285 = a2_50967; ({ const Value t103286[] = {Value(function(w7381, "", 2, {b_50968, k_50969}, 2))}; invoke(t103285, NM(16), SITE(68258), t103286, uint32_t(1)); }); });
}
// lotOf 9861
Value w7486(const Call& c) { Globals& G = *now_; (void)c;     Value look7_51564 = c[0]; 
return ({ const Value t104352 = element(G.CELL2_371, look7_51564); truthy(t104352) ? t104352 : Value(15.0); });
}
// blackfarm 12537
Value w7626(const Call& c) { Globals& G = *now_; (void)c;     Value K_52166 = c[0]; Value i_52167 = c[1]; Value T5_52168 = c[2]; 
const Value t105450 = T5_52168; needObject(t105450); Value r_52169 = get(t105450, NM(158), SITE(69866)); double m3_52170 = (num(get(T5_52168, NM(265), SITE(69867))) * 1.05); double dir_52171 = (less(({ const Value t105451[] = {Value(1.0)}; call(r_52169, undefined, t105451, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_52172 = ({ const Value t105452[] = {K_52166, get(T5_52168, NM(114), SITE(69868)), add(get(T5_52168, NM(8), SITE(69869)), Value(1.0)), Value(m3_52170), get(T5_52168, NM(49), SITE(69870)), Value(dir_52171)}; call(G.pen_531, undefined, t105452, uint32_t(6)); }); Value wood4_52173 = ({ const Value t105453 = T5_52168; ({ const Value t105454[] = {({ Value t105456 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t105456, double(i32((num(({ const Value t105455[] = {Value(2.0)}; call(r_52169, undefined, t105455, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t105453, NM(270), SITE(69871), t105454, uint32_t(1)); }); }); Value roof5_52174 = (less(get(K_52166, NM(358), SITE(69874)), Value(0.4), 1) ? ({ const Value t105457 = T5_52168; ({ const Value t105458[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t105457, NM(270), SITE(69872), t105458, uint32_t(1)); }); }) : ({ const Value t105459 = T5_52168; ({ const Value t105460[] = {({ Value t105462 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t105462, double(i32((num(({ const Value t105461[] = {Value(3.0)}; call(r_52169, undefined, t105461, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t105459, NM(270), SITE(69873), t105460, uint32_t(1)); }); })); double w_52175 = 24.0; Value white2_52176 = ({ const Value t105463 = T5_52168; ({ const Value t105464[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t105463, NM(270), SITE(69875), t105464, uint32_t(1)); }); });
(void)({ const double t105465 = ((m3_52170 > 2.5) ? 1.0 : 0.8); set(get(K_52166, NM(160), SITE(69876)), NM(183), Value(t105465), SITE(69877)); t105465; });
(void)({ const Value t105466 = P15_52172; ({ const Value t105467[] = {Value(0.0), Value((-0.5)), Value(w_52175), Value(2.8), white2_52176}; invoke(t105466, NM(113), SITE(69878), t105467, uint32_t(5)); }); });
(void)({ const Value t105468 = P15_52172; ({ const Value t105469[] = {Value(0.0), Value(2.3), Value(w_52175), Value(5.4), wood4_52173}; invoke(t105468, NM(113), SITE(69879), t105469, uint32_t(5)); }); });
if ((m3_52170 > 1.4)) {
{
{ double f3_52177 = 0.0;
for (; (f3_52177 < 2.0); (f3_52177 = (f3_52177 + 1.0))) {
{ double e_52178 = 0.0;
for (; (e_52178 < 4.0); (e_52178 = (e_52178 + 1.0))) {
{ double q2_52179 = 0.0;
for (; (q2_52179 < 2.0); (q2_52179 = (q2_52179 + 1.0))) {
(void)({ const Value t105473 = P15_52172; ({ const Value t105474[] = {Value(({ double t105475 = (1.5 + (e_52178 * 3.1)); (t105475 + (q2_52179 * 1.05)); })), Value((3.0 + (f3_52177 * 2.6))), Value(0.85), Value(1.0), ({ const Value t105476[] = {K_52166, ({ const Value t105477[] = {get(i_52167, NM(137), SITE(69880)), Value(f3_52177), Value(e_52178)}; call(G.hash_260, undefined, t105477, uint32_t(3)); })}; call(G.pane_532, undefined, t105476, uint32_t(2)); }), Value((m3_52170 > 3.0))}; invoke(t105473, NM(113), SITE(69881), t105474, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t105478 = P15_52172; ({ const Value t105479[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t105480 = T5_52168; ({ const Value t105481[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t105480, NM(270), SITE(69882), t105481, uint32_t(1)); }); })}; invoke(t105478, NM(113), SITE(69883), t105479, uint32_t(5)); }); });
if ((less(get(K_52166, NM(358), SITE(69884)), Value(0.3), 0) && less(get(get(K_52166, NM(192), SITE(69885)), NM(293), SITE(69886)), Value(0.1), 1))) {
(void)({ const Value t105482 = P15_52172; ({ const Value t105483[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t105484 = T5_52168; ({ const Value t105485[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t105484, NM(270), SITE(69887), t105485, uint32_t(1)); }); }), Value(false)}; invoke(t105482, NM(113), SITE(69888), t105483, uint32_t(6)); }); });
}
{ double e_52180 = 0.0;
for (; (e_52180 < 4.0); (e_52180 = (e_52180 + 1.0))) {
(void)({ const Value t105487 = P15_52172; ({ const Value t105488[] = {Value((1.8 + (e_52180 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t105489[] = {K_52166, ({ const Value t105490[] = {get(i_52167, NM(137), SITE(69889)), Value(7.0), Value(e_52180)}; call(G.hash_260, undefined, t105490, uint32_t(3)); })}; call(G.pane_532, undefined, t105489, uint32_t(2)); }), Value(false)}; invoke(t105487, NM(113), SITE(69890), t105488, uint32_t(6)); }); });
} }
(void)({ const Value t105491 = P15_52172; ({ const Value t105492[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t105493 = T5_52168; ({ const Value t105494[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t105493, NM(270), SITE(69891), t105494, uint32_t(1)); }); })}; invoke(t105491, NM(113), SITE(69892), t105492, uint32_t(5)); }); });
}
}
(void)({ const Value t105495 = P15_52172; ({ const Value t105496[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_52175 - 4.0)), Value(13.6)}), listed({Value((w_52175 + 1.2)), Value(8.6)}), listed({Value((w_52175 + 3.0)), Value(3.4)}), listed({Value((w_52175 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof5_52174}; invoke(t105495, NM(275), SITE(69893), t105496, uint32_t(2)); }); });
if ((m3_52170 > 1.6)) {
(void)({ const Value t105497 = P15_52172; ({ const Value t105498[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_52175 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_52175 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_52175 - 1.8)), Value(11.6)})})}), ({ const Value t105499 = K_52166; ({ const Value t105500[] = {({ const Value t105501 = K_52166; ({ const Value t105502[] = {get(get(K_52166, NM(192), SITE(69894)), NM(79), SITE(69895)), G.BLACK4_529, Value(0.4)}; invoke(t105501, NM(264), SITE(69896), t105502, uint32_t(3)); }); }), Value(0.28)}; invoke(t105499, NM(263), SITE(69897), t105500, uint32_t(2)); }); }), Value(0.6)}; invoke(t105497, NM(276), SITE(69898), t105498, uint32_t(3)); }); });
}
(void)({ const Value t105503 = P15_52172; ({ const Value t105504[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t105505 = T5_52168; ({ const Value t105506[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t105505, NM(270), SITE(69899), t105506, uint32_t(1)); }); })}; invoke(t105503, NM(113), SITE(69900), t105504, uint32_t(5)); }); });
if (less(({ const Value t105507[] = {Value(5.0)}; call(r_52169, undefined, t105507, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t105508 = P15_52172; ({ const Value t105509[] = {Value((w_52175 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood4_52173}; invoke(t105508, NM(113), SITE(69901), t105509, uint32_t(5)); }); });
(void)({ const Value t105510 = P15_52172; ({ const Value t105511[] = {listed({listed({Value((w_52175 + 5.0)), Value(2.8)}), listed({Value((w_52175 + 8.5)), Value(5.4)}), listed({Value((w_52175 + 12.0)), Value(2.8)})}), roof5_52174}; invoke(t105510, NM(275), SITE(69902), t105511, uint32_t(2)); }); });
}
}
if (less(({ const Value t105512[] = {Value(6.0)}; call(r_52169, undefined, t105512, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_52181 = 0.0;
for (; (e_52181 < 3.0); (e_52181 = (e_52181 + 1.0))) {
(void)({ const Value t105514 = get(K_52166, NM(160), SITE(69903)); ({ const Value t105515[] = {({ const Value t105516 = P15_52172; ({ const Value t105517[] = {Value(((-7.0) + (e_52181 * 1.5)))}; invoke(t105516, NM(114), SITE(69904), t105517, uint32_t(1)); }); }), ({ const Value t105518 = P15_52172; ({ const Value t105519[] = {Value(1.1)}; invoke(t105518, NM(271), SITE(69905), t105519, uint32_t(1)); }); }), Value((m3_52170 * 1.3)), Value((m3_52170 * 1.1))}; invoke(t105514, NM(46), SITE(69906), t105515, uint32_t(4)); }); });
} }
}
return undefined;
}
// onion 12979
Value w7669(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52446 = c[0]; Value a2_52447 = c[1]; Value b_52448 = c[2]; Value w_52449 = c[3]; Value q2_52450 = c[4]; 
Value u_52451 = add(a2_52447, Value((num(w_52449) / 2.0))); Value l_52452 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_52453 = (num(w_52449) / 8.0);
(void)({ const Value t106057 = P15_52446; ({ const Value t106058[] = {({ Arr* t106059 = array(2); spread(t106059, ({ const Value t106060 = l_52452; ({ const Value t106061[] = {Value(function(w7670, "", 1, {u_52451, w_52449, b_52448, Value(k_52453)}, 2))}; invoke(t106060, NM(16), SITE(70295), t106061, uint32_t(1)); }); })); spread(t106059, ({ const Value t106064 = ({ const Value t106062 = l_52452; ({ const Value t106063[] = {Value(function(w7671, "", 1, {u_52451, w_52449, b_52448, Value(k_52453)}, 2))}; invoke(t106062, NM(16), SITE(70296), t106063, uint32_t(1)); }); }); invoke(t106064, NM(222), SITE(70297), nullptr, uint32_t(0)); })); Value{t106059}; }), ({ const Value t106065 = P15_52446; ({ const Value t106066[] = {q2_52450}; invoke(t106065, NM(279), SITE(70298), t106066, uint32_t(1)); }); })}; invoke(t106057, NM(275), SITE(70299), t106058, uint32_t(2)); }); });
(void)({ const Value t106067[] = {P15_52446, u_52451, add(b_52448, Value(((7.4 * k_52453) * 1.5))), Value(2.6)}; call(G.cross_558, undefined, t106067, uint32_t(4)); });
return undefined;
}
// function 13229
Value w7690(const Call& c) { (void)c;   const Value l_52552 = c.fn->held_()[0]; const double at15_52553 = num(c.fn->held_()[1]);  Value __52557 = c[0]; Value e_52558 = c[1]; 
return element(l_52552, ({ Value t106449 = add(Value(at15_52553), e_52558); Jmod(num(t106449), num(lengthOf(l_52552, SITE(70468)))); }));
}
// wet 13520
Value w7720(const Call& c) { (void)c;     Value K_52676 = c[0]; 
return ({ const Value t106706 = get(({ Value t106704 = get(K_52676, NM(400), SITE(70652)); element(t106704, get(K_52676, NM(401), SITE(70653))); }), NM(448), SITE(70654)); truthy(t106706) ? t106706 : get(({ Value t106705 = get(K_52676, NM(400), SITE(70655)); element(t106705, get(K_52676, NM(403), SITE(70656))); }), NM(448), SITE(70657)); });
}
// lorries 14451
Value w7856(const Call& c) { (void)c;     Value K_53291 = c[0]; Value i_53292 = c[1]; Value T5_53293 = c[2]; 
Value P15_53294 = f139(K_53291, T5_53293, undefined); const Value t108420 = K_53291; needObject(t108420); Value L3_53295 = get(t108420, NM(192), SITE(71725)); bool dusk5_53296 = less(get(L3_53295, NM(224), SITE(71726)), Value(0.1), 1); Value C6_53297 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(226.0), Value(218.0)}), listed({Value(52.0), Value(88.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(52.0)}), listed({Value(60.0), Value(116.0), Value(92.0)}), listed({Value(196.0), Value(196.0), Value(190.0)}), listed({Value(122.0), Value(62.0), Value(96.0)}), listed({Value(208.0), Value(104.0), Value(48.0)})});
{ double e_53298 = 0.0;
for (; (e_53298 < 7.0); (e_53298 = (e_53298 + 1.0))) {
{
double x_53299 = ((-13.6) + (e_53298 * 3.9)); Value q2_53300 = element(C6_53297, Jmod(num(({ double t108422 = (e_53298 * 3.0); add(Value(t108422), get(i_53292, NM(137), SITE(71727))); })), 8.0)); double sleeps_53301 = Jmod(num(({ double t108423 = e_53298; add(Value(t108423), get(i_53292, NM(137), SITE(71728))); })), 3.0);
(void)({ const Value t108424 = P15_53294; ({ const Value t108425[] = {Value(x_53299), Value(0.2), Value(2.5), Value(3.8), q2_53300}; invoke(t108424, NM(113), SITE(71729), t108425, uint32_t(5)); }); });
(void)({ const Value t108426 = P15_53294; ({ const Value t108427[] = {Value((x_53299 + 0.1)), Value(1.75), Value(2.3), Value(0.95), (truthy(sleeps_53301) ? ({ const Value t108428 = K_53291; ({ const Value t108429[] = {({ const Value t108430 = K_53291; ({ const Value t108431[] = {({ const Value t108432 = L3_53295; ({ const Value t108433[] = {listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t108432, NM(297), SITE(71730), t108433, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(120.0)}), Value((0.8 * num(({ const Value t108434 = L3_53295; ({ const Value t108435[] = {Value((0.3 + (0.1 * e_53298))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t108434, NM(132), SITE(71731), t108435, uint32_t(4)); }); }))))}; invoke(t108430, NM(264), SITE(71732), t108431, uint32_t(3)); }); })}; invoke(t108428, NM(263), SITE(71733), t108429, uint32_t(1)); }); }) : listed({Value(44.0), Value(56.0), Value(64.0)})), Value(false)}; invoke(t108426, NM(113), SITE(71734), t108427, uint32_t(6)); }); });
(void)({ const Value t108436 = P15_53294; ({ const Value t108437[] = {Value((x_53299 + 0.1)), Value(2.62), Value(2.3), Value(0.22), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t108436, NM(113), SITE(71735), t108437, uint32_t(6)); }); });
(void)({ const Value t108438 = P15_53294; ({ const Value t108439[] = {Value((x_53299 + 0.3)), Value(0.75), Value(1.9), Value(0.75), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(false)}; invoke(t108438, NM(113), SITE(71736), t108439, uint32_t(6)); }); });
(void)({ const Value t108440 = P15_53294; ({ const Value t108441[] = {Value(x_53299), Value(0.2), Value(2.5), Value(0.42), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t108440, NM(113), SITE(71737), t108441, uint32_t(6)); }); });
for (Walk t108442(listed({Value(0.15), Value(1.95)})); t108442.next();) { Value u_53302 = t108442.now();
(void)({ const Value t108443 = P15_53294; ({ const Value t108444[] = {add(Value(x_53299), u_53302), Value(0.72), Value(0.4), Value(0.24), listed({Value(232.0), Value(228.0), Value(206.0)}), Value(false)}; invoke(t108443, NM(113), SITE(71738), t108444, uint32_t(6)); }); });
}
for (Walk t108445(listed({Value(0.05), Value(2.0)})); t108445.next();) { Value u_53303 = t108445.now();
(void)({ const Value t108446 = P15_53294; ({ const Value t108447[] = {add(Value(x_53299), u_53303), Value(0.0), Value(0.45), Value(0.5), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(false)}; invoke(t108446, NM(113), SITE(71739), t108447, uint32_t(6)); }); });
}
for (Walk t108448(listed({Value((-0.22)), Value(2.5)})); t108448.next();) { Value u_53304 = t108448.now();
(void)({ const Value t108449 = P15_53294; ({ const Value t108450[] = {add(Value(x_53299), u_53304), Value(1.75), Value(0.22), Value(0.7), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t108449, NM(113), SITE(71740), t108450, uint32_t(6)); }); });
}
if (dusk5_53296) {
for (Walk t108451(listed({Value(0.2), Value(2.3)})); t108451.next();) { Value u_53305 = t108451.now();
(void)({ const Value t108452 = P15_53294; ({ const Value t108453[] = {add(Value(x_53299), u_53305), Value(3.8), Value(0.7), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.7), Value(0.1)}; invoke(t108452, NM(287), SITE(71741), t108453, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// hall 18076
Value w8099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55121 = c[0]; Value r_55122 = c[1]; Value s2_55123 = c[2]; 
(void)({ const Value t113777 = P15_55121; ({ const Value t113778[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t113780 = G.BRICKS_733; element(t113780, double(i32((num(({ const Value t113779[] = {Value(2.0)}; call(r_55122, undefined, t113779, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t113777, NM(113), SITE(75263), t113778, uint32_t(5)); }); });
(void)({ const Value t113781 = P15_55121; ({ const Value t113782[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_55123, made(SHAPE(452), {Value(1.0), Value(0.4)})}; invoke(t113781, NM(284), SITE(75264), t113782, uint32_t(10)); }); });
(void)({ const Value t113783 = P15_55121; ({ const Value t113784[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t113783, NM(113), SITE(75265), t113784, uint32_t(5)); }); });
if (less(({ const Value t113785[] = {Value(3.0)}; call(r_55122, undefined, t113785, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t113786 = P15_55121; ({ const Value t113787[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P15_55121, NM(265), SITE(75266))))))}; invoke(t113786, NM(276), SITE(75267), t113787, uint32_t(3)); }); });
(void)({ const Value t113788 = P15_55121; ({ const Value t113789[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t113788, NM(262), SITE(75268), t113789, uint32_t(4)); }); });
(void)({ const Value t113790 = P15_55121; ({ const Value t113791[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t113790, NM(276), SITE(75269), t113791, uint32_t(3)); }); });
}
} else {
(void)({ const Value t113792 = P15_55121; ({ const Value t113793[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t113792, NM(285), SITE(75270), t113793, uint32_t(6)); }); });
}
return undefined;
}
// beachboat 19265
Value w8194(const Call& c) { Globals& G = *now_; (void)c;     Value K_55476 = c[0]; Value q2_55477 = c[1]; Value T5_55478 = c[2]; 
Value P15_55479 = f139(K_55476, T5_55478, made(SHAPE(231), {Value((less(({ const Value t114470 = T5_55478; ({ const Value t114471[] = {Value(1.0)}; invoke(t114470, NM(158), SITE(75750), t114471, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_55480 = ({ Value t114474 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t114474, double(i32((num(({ const Value t114472 = T5_55478; ({ const Value t114473[] = {Value(2.0)}; invoke(t114472, NM(158), SITE(75751), t114473, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t114475 = T5_55478; ({ const Value t114476[] = {get(T5_55478, NM(7), SITE(75752)), get(T5_55478, NM(8), SITE(75753)), Value(4.0)}; invoke(t114475, NM(341), SITE(75754), t114476, uint32_t(3)); }); });
(void)({ const Value t114477 = P15_55479; ({ const Value t114478[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_55480}; invoke(t114477, NM(275), SITE(75755), t114478, uint32_t(2)); }); });
(void)({ const Value t114479 = P15_55479; ({ const Value t114480[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t114479, NM(276), SITE(75756), t114480, uint32_t(3)); }); });
(void)({ const Value t114481 = P15_55479; ({ const Value t114482[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t114481, NM(113), SITE(75757), t114482, uint32_t(5)); }); });
(void)({ const Value t114483 = P15_55479; ({ const Value t114484[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P15_55479, NM(269), SITE(75758)), Value(0.9)}; invoke(t114483, NM(276), SITE(75759), t114484, uint32_t(3)); }); });
(void)({ const Value t114485 = P15_55479; ({ const Value t114486[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t114485, NM(275), SITE(75760), t114486, uint32_t(2)); }); });
{ double e_55481 = 0.0;
for (; (e_55481 < 4.0); (e_55481 = (e_55481 + 1.0))) {
(void)({ const Value t114488 = P15_55479; ({ const Value t114489[] = {({ Arr* t114490 = array(2); t114490->push(listed({listed({Value((5.4 + (e_55481 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_55481 * 1.4))), Value(2.0)})})); spread(t114490, ((e_55481 < 3.0) ? listed({listed({listed({Value((5.4 + (e_55481 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_55481 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_55481 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t114490}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t114488, NM(276), SITE(75761), t114489, uint32_t(3)); }); });
} }
if (truthy(({ const Value t114491[] = {K_55476}; call(G.out_781, undefined, t114491, uint32_t(1)); }))) {
(void)({ const Value t114492[] = {K_55476, q2_55477, Value(5.6), made(SHAPE(1351), {TX(951), TX(6688), Value(1.0), Value(3.0), TX(713)})}; call(G.one2_783, undefined, t114492, uint32_t(4)); });
}
return undefined;
}
// function 19410
Value w8206(const Call& c) { (void)c;     Value b_55558 = c[0]; 
return listed({listed({Value((-8.0)), b_55558}), listed({Value((-2.6)), b_55558})});
}
// function 21386
Value w8326(const Call& c) { (void)c;     Value v_56115 = c[0]; 
return Value((num(v_56115) * 0.92));
}
// function 23073
Value w8375(const Call& c) { Globals& G = *now_; (void)c;     const Value t116341 = listOf(c[0]); Value n3_56348 = element(t116341, 0.0); Value c2_56349 = element(t116341, 1.0); 
return made(SHAPE(1372), {n3_56348, c2_56349, G.SILVER_903, TX(6784)});
}
// car 29383
Value w8555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56886 = c[0]; 
Value art2_56887 = ({ Value t117590; t117590 = ({ const Value t117591 = get(get(self, NM(562), SITE(77653)), NM(1433), SITE(77654)); if (t117591.none()) goto L117589; get(t117591, NM(1437), SITE(77655)); }); L117589: t117590; });
Value l_56888 = ({ const Value t117592 = get(q2_56886, NM(1431), SITE(77656)); ({ const Value t117593[] = {Value(function(w8556, "", 1, {art2_56887}, 2))}; invoke(t117592, NM(53), SITE(77657), t117593, uint32_t(1)); }); });
return ({ const Value t117594[] = {(truthy(lengthOf(l_56888, SITE(77659))) ? l_56888 : get(q2_56886, NM(1431), SITE(77658))), ({ const Value t117595 = self; invoke(t117595, NM(1305), SITE(77660), nullptr, uint32_t(0)); })}; call(G.pick2_1049, undefined, t117594, uint32_t(2)); });
}
// far7 29640
double f8581(Value o_57039) { Globals& G = *now_; 
return (truthy(get(o_57039, NM(743), SITE(78140))) ? G.WAIL_1110 : G.RANGE_1109);
}
// claim 30638
Value w8683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57580 = c[0]; Value t_57581 = c[1]; Value me_57582 = c[2]; Value W9_57583 = c[3]; 
Value l_57584 = ({ const Value t119278 = self; ({ const Value t119279[] = {o_57580, t_57581, me_57582, W9_57583}; invoke(t119278, NM(75), SITE(79387), t119279, uint32_t(4)); }); }); Value E2_57585 = ({ const Value t119280 = self; ({ const Value t119281[] = {o_57580, W9_57583}; invoke(t119280, NM(1342), SITE(79388), t119281, uint32_t(2)); }); }); Value wrong_57586 = ({ const Value t119282 = l_57584; ({ const Value t119283[] = {Value(function(w8684, "", 1, {o_57580, E2_57585, self}, 2))}; invoke(t119282, NM(53), SITE(79389), t119283, uint32_t(1)); }); });
for (Walk t119284(wrong_57586); t119284.next();) { Value e_57588 = t119284.now();
{
Value rest5_57589 = ({ const Value t119285 = l_57584; ({ const Value t119286[] = {Value(function(w8685, "", 1, {e_57588}, 2))}; invoke(t119285, NM(53), SITE(79390), t119286, uint32_t(1)); }); }); Value r_57590 = ({ const Value t119287 = self; ({ const Value t119288[] = {o_57580, t_57581, me_57582, W9_57583, rest5_57589}; invoke(t119287, NM(381), SITE(79391), t119288, uint32_t(5)); }); });
if (truthy(({ const Value t119290 = ({ const bool t119289 = !truthy(r_57590); t119289 ? Value(t119289) : get(r_57590, NM(2834), SITE(79392)); }); truthy(t119290) ? t119290 : Value(less(get(r_57590, NM(1001), SITE(79393)), Value(0.0), 1)); }))) {
continue;
}
Value q2_57591 = get(e_57588, NM(726), SITE(79394)); Value h4_57592 = ({ const Value t119291[] = {o_57580}; call(G.halfOf_1136, undefined, t119291, uint32_t(1)); }); Value L3_57593 = ({ const Value t119292 = self; ({ const Value t119293[] = {q2_57591, W9_57583, o_57580}; invoke(t119292, NM(1121), SITE(79395), t119293, uint32_t(3)); }); }); Value u_57594 = ({ Value t119295; t119295 = ({ const Value t119296 = self; const Value t119297 = get(t119296, NM(2509), SITE(79396)); if (t119297.none()) goto L119294; ({ const Value t119298[] = {q2_57591}; call(t119297, t119296, t119298, uint32_t(1)); }); }); L119294: t119295; });
if (truthy(u_57594)) {
(void)({ const Value t119299 = L3_57593; ({ const Value t119300[] = {u_57594}; invoke(t119299, NM(2), SITE(79397), t119300, uint32_t(1)); }); });
}
Value m3_57595 = Value(function(w8686, "m3", 1, {r_57590, o_57580, h4_57592, self}, 2)); Value way3_57597 = ({ const Value t119301 = self; ({ const Value t119302[] = {q2_57591, Value(function(w8688, "", 0, {q2_57591, e_57588, m3_57595, W9_57583, h4_57592, L3_57593, o_57580, self}, 2))}; invoke(t119301, NM(415), SITE(79398), t119302, uint32_t(2)); }); });
if (truthy(({ const Value t119303 = way3_57597; !truthy(t119303) ? t119303 : Value(!less(get(way3_57597, NM(1001), SITE(79399)), Value(0.0), 1)); }))) {
return ({ Obj* t119304 = object(4); copyInto(t119304, r_57590); t119304->put(NM(343), q2_57591); t119304->put(NM(534), get(way3_57597, NM(139), SITE(79400))); t119304->put(NM(111), way3_57597); Value{t119304}; });
}
}
}
return null;
}
// ask 31964
Value w8802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_58241 = c[0]; 
Value H6_58242 = get(self, NM(681), SITE(81531));
if (truthy(get(H6_58242, NM(132), SITE(81532)))) {
{
return ({ const Value t121316 = H6_58242; ({ const Value t121317[] = {side7_58241}; invoke(t121316, NM(547), SITE(81533), t121317, uint32_t(1)); }); });
}
}
if (less(side7_58241, Value(0.0), 0)) {
{
Value N8_58243 = get(self, NM(1432), SITE(81534)); Value out10_58244 = ({ const Value t121319 = ({ const Value t121318 = get(self, NM(12), SITE(81535)); truthy(t121318) ? t121318 : Value(less(get(self, NM(1062), SITE(81536)), Value(0.0), 1)); }); truthy(t121319) ? t121319 : Value(less(get(self, NM(581), SITE(81537)), Value(0.5), 1)); }); Value busy3_58245 = ({ const bool t121322 = less(N8_58243, Value(2.0), 0); !t121322 ? Value(t121322) : ({ const Value t121320 = get(self, NM(204), SITE(81538)); ({ const Value t121321[] = {Value(function(w8803, "", 1, {self}, 2))}; invoke(t121320, NM(56), SITE(81539), t121321, uint32_t(1)); }); }); });
if (truthy((less(N8_58243, Value(2.0), 0) ? ({ const Value t121323 = out10_58244; truthy(t121323) ? t121323 : Value(!truthy(busy3_58245)); }) : out10_58244))) {
{
(void)({ const Value t121324 = N8_58243; set(H6_58242, NM(146), t121324, SITE(81540)); t121324; });
(void)({ const double t121327 = (less(N8_58243, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t121326 = (num(N8_58243) - 1.0); Jmin(t121326, Jround(({ Value t121325 = get(self, NM(581), SITE(81541)); Jmax(num(t121325), num(get(self, NM(564), SITE(81542)))); }))); }))); set(H6_58242, NM(549), Value(t121327), SITE(81543)); t121327; });
Value ok2_58247 = ({ const Value t121328 = H6_58242; ({ const Value t121329[] = {Value((-1.0))}; invoke(t121328, NM(547), SITE(81544), t121329, uint32_t(1)); }); });
if (truthy(ok2_58247)) {
{
(void)({ const bool t121331 = ({ const bool t121330 = true; set(H6_58242, NM(132), Value(t121330), SITE(81545)); t121330; }); set(self, NM(1799), Value(t121331), SITE(81546)); t121331; });
(void)({ const bool t121332 = false; set(self, NM(12), Value(t121332), SITE(81547)); t121332; });
(void)({ const double t121333 = 0.0; set(self, NM(1062), Value(t121333), SITE(81548)); t121333; });
return Value(true);
}
}
if (less(N8_58243, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1432), SITE(81549)), Value(1.0), 1)) {
(void)({ const bool t121334 = less(side7_58241, Value(0.0), 0); set(self, NM(12), Value(t121334), SITE(81550)); t121334; });
} else {
{
(void)({ const bool t121335 = false; set(self, NM(12), Value(t121335), SITE(81551)); t121335; });
(void)({ const double t121336 = (less(side7_58241, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(1062), Value(t121336), SITE(81552)); t121336; });
(void)({ const double t121337 = (less(side7_58241, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(1058), Value(t121337), SITE(81553)); t121337; });
}
}
return Value(true);
}
// stand 33057
Value w8834(const Call& c) { Globals& G = *now_; (void)c;     Value t_58566 = c[0]; 
return made(SHAPE(1439), {Value((0.02 * num(({ const Value t122554[] = {Value((num(t_58566) * 0.7))}; call(G.sin2_1192, undefined, t122554, uint32_t(1)); })))), G.D4_1205, G.E_1206});
}
// pocket 33061
Value w8837(const Call& c) { Globals& G = *now_; (void)c;     Value t_58569 = c[0]; 
Value u_58570 = ({ const Value t122559[] = {t_58569, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_1203, undefined, t122559, uint32_t(4)); });
return made(SHAPE(1442), {({ const Value t122560[] = {Value(0.05), Value((-0.03)), u_58570}; call(G.mix5_1201, undefined, t122560, uint32_t(3)); }), Value(0.885), ({ Value t122563 = ({ const Value t122561[] = {Value((-0.07)), Value(0.0), u_58570}; call(G.mix5_1201, undefined, t122561, uint32_t(3)); }); add(t122563, Value((0.008 * num(({ const Value t122562[] = {Value((num(t_58569) * 0.8))}; call(G.sin2_1192, undefined, t122562, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t122564[] = {Value(0.17), Value(0.1), u_58570}; call(G.mix5_1201, undefined, t122564, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t122565[] = {Value((-0.03)), Value((-0.09)), u_58570}; call(G.mix5_1201, undefined, t122565, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t122566[] = {Value((num(t_58569) * 0.3))}; call(G.sin2_1192, undefined, t122566, uint32_t(1)); }))))});
}
// brow 33147
Value w8877(const Call& c) { Globals& G = *now_; (void)c;     Value t_58625 = c[0]; 
Value u_58626 = ({ const Value t122653[] = {t_58625, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_1203, undefined, t122653, uint32_t(4)); });
return made(SHAPE(1456), {({ const Value t122654[] = {G.D4_1205, listed({Value(0.12), Value(0.24)}), u_58626}; call(G.mid2_1204, undefined, t122654, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// pump 33269
Value w8953(const Call& c) { Globals& G = *now_; (void)c;     Value t_58711 = c[0]; 
double u_58712 = (0.5 + (0.5 * num(({ const Value t122809[] = {Value((num(t_58711) * 9.0))}; call(G.sin2_1192, undefined, t122809, uint32_t(1)); }))));
return made(SHAPE(1484), {Value((0.28 + (0.14 * u_58712))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_58712)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// trundle 33273
Value w8954(const Call& c) { Globals& G = *now_; (void)c;     Value t_58713 = c[0]; 
return made(SHAPE(1449), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t122810[] = {Value((num(t_58713) * 6.0))}; call(G.sin2_1192, undefined, t122810, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// blend3 34211
Value w8965(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58736 = c[0]; Value b_58737 = c[1]; Value k_58738 = c[2]; 
Value l_58739 = ({ const Value t122859 = G.MIX_1227; ({ const Value t122860[] = {a2_58736}; invoke(t122859, NM(197), SITE(83117), t122860, uint32_t(1)); }); });
if (!truthy(l_58739)) {
{
if (less(get(G.MIX_1227, NM(198), SITE(83118)), Value(500.0), 1)) {
(void)({ const Value t122861 = G.MIX_1227; invoke(t122861, NM(199), SITE(83119), nullptr, uint32_t(0)); });
}
(void)({ const Value t122862 = G.MIX_1227; ({ const Value t122863[] = {a2_58736, (l_58739 = construct(global(NM(423), SITE(83120)), nullptr, uint32_t(0)))}; invoke(t122862, NM(200), SITE(83121), t122863, uint32_t(2)); }); });
}
}
Value e_58740 = add(b_58737, Value(double(i32((num(k_58738) * 1000.0)) | i32(0.0)))); Value r_58741 = ({ const Value t122864 = l_58739; ({ const Value t122865[] = {e_58740}; invoke(t122864, NM(197), SITE(83122), t122865, uint32_t(1)); }); });
if (truthy(r_58741)) {
return r_58741;
}
Value p_58742 = ({ const Value t122866[] = {a2_58736}; call(G.rgb4_1226, undefined, t122866, uint32_t(1)); }); Value q2_58743 = ({ const Value t122867[] = {b_58737}; call(G.rgb4_1226, undefined, t122867, uint32_t(1)); }); Value s2_58744 = glue({TX(2477), ({ const Value t122870 = ({ const Value t122868 = p_58742; ({ const Value t122869[] = {Value(function(w8966, "", 2, {q2_58743, k_58738}, 2))}; invoke(t122868, NM(16), SITE(83123), t122869, uint32_t(1)); }); }); invoke(t122870, NM(17), SITE(83124), nullptr, uint32_t(0)); }), TX(22)});
if (less(get(l_58739, NM(198), SITE(83125)), Value(90.0), 1)) {
(void)({ const Value t122871 = l_58739; invoke(t122871, NM(199), SITE(83126), nullptr, uint32_t(0)); });
}
(void)({ const Value t122872 = l_58739; ({ const Value t122873[] = {e_58740, s2_58744}; invoke(t122872, NM(200), SITE(83127), t122873, uint32_t(2)); }); });
return s2_58744;
}
// ground 37332
Value w9031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59022 = c[0]; Value z_59023 = c[1]; Value side7_59024 = c[2]; 
return (less(side7_59024, Value(0.0), 0) ? ({ const Value t123319 = get(self, NM(79), SITE(83367)); ({ const Value t123320[] = {X_59022, z_59023}; invoke(t123319, NM(54), SITE(83368), t123320, uint32_t(2)); }); }) : ({ Value t123321 = get(self, NM(4), SITE(83369)); Value t123322 = get(self, NM(79), SITE(83370)); f991(t123321, t123322, X_59022, z_59023, get(self, NM(351), SITE(83371))); }));
}
// function 37389
Value w9041(const Call& c) { (void)c;   const double r_59077 = num(c.fn->held_()[0]); const Value v2_59076 = c.fn->held_()[1]; const bool on13_59078 = truthy(c.fn->held_()[2]);  Value __59079 = c[0]; Value i_59080 = c[1]; 
{ double e_59081 = (-r_59077);
for (; (e_59081 <= r_59077); (e_59081 = (e_59081 + 1.0))) {
if (equal(({ const Value t123419 = element(v2_59076, add(i_59080, Value(e_59081))); !t123419.none() ? t123419 : element(v2_59076, i_59080); }), Value(on13_59078))) {
return Value(on13_59078);
}
} }
return Value(!on13_59078);
}
// visit 37862
static Sleeper g9121(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_59343 = c[0]; Value t123986 = c[1]; if (t123986.undef()) t123986 = Value(12.0); Value secs2_59344 = t123986; Value t123987 = c[2]; if (t123987.undef()) t123987 = Value(object()); Value o_59345 = t123987; 
Value S37_59346 = get(a2_59343, NM(766), SITE(83887)); Value p_59347 = get(self, NM(254), SITE(83888)); Value t0_59348 = get(S37_59346, NM(153), SITE(83889)); Value had_59349 = get(a2_59343, NM(58), SITE(83890));
(void)(co_await Each{({ const Value t123988 = a2_59343; ({ const Value t123989[] = {get(p_59347, NM(1006), SITE(83891)), get(G.IN_1397, NM(387), SITE(83892)), made(SHAPE(286), {Value(true), get(o_59345, NM(362), SITE(83893))})}; invoke(t123988, NM(1062), SITE(83894), t123989, uint32_t(3)); }); })});
if (truthy(get(o_59345, NM(1114), SITE(83895)))) {
{
(void)(co_await Each{({ const Value t123990 = a2_59343; ({ const Value t123991[] = {get(p_59347, NM(110), SITE(83896)), add(get(G.IN_1397, NM(653), SITE(83897)), Value(0.1)), made(SHAPE(286), {Value(true), get(o_59345, NM(362), SITE(83898))})}; invoke(t123990, NM(1062), SITE(83899), t123991, uint32_t(3)); }); })});
(void)({ const bool t123992 = true; set(a2_59343, NM(1093), Value(t123992), SITE(83900)); t123992; });
(void)(co_await Each{({ const Value t123993 = S37_59346; ({ const Value t123994[] = {secs2_59344}; invoke(t123993, NM(1001), SITE(83901), t123994, uint32_t(1)); }); })});
(void)({ const bool t123995 = false; set(a2_59343, NM(1093), Value(t123995), SITE(83902)); t123995; });
if (truthy(({ const Value t123996 = S37_59346; ({ const Value t123997[] = {Value(0.4)}; invoke(t123996, NM(254), SITE(83903), t123997, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs2_59344 = Value(10.0));
}
}
Value took_59350 = Value(false);
while ((({ double t123998 = (num(get(S37_59346, NM(153), SITE(83904))) - num(t0_59348)); (t123998 < (num(secs2_59344) - 7.0)); }) && !truthy(get(self, NM(2900), SITE(83905))))) {
{
Value q2_59351 = ({ const Value t123999 = self; ({ const Value t124000[] = {S37_59346}; invoke(t123999, NM(975), SITE(83906), t124000, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124001 = a2_59343; ({ const Value t124002[] = {({ Value t124005 = get(q2_59351, NM(7), SITE(83907)); add(t124005, ({ const Value t124003 = S37_59346; ({ const Value t124004[] = {Value((-0.2)), Value(0.2)}; invoke(t124003, NM(146), SITE(83908), t124004, uint32_t(2)); }); })); }), get(q2_59351, NM(139), SITE(83909)), made(SHAPE(1497), {Value(true)})}; invoke(t124001, NM(1062), SITE(83910), t124002, uint32_t(3)); }); })});
if (truthy(({ const Value t124006 = S37_59346; ({ const Value t124007[] = {Value(0.5)}; invoke(t124006, NM(254), SITE(83911), t124007, uint32_t(1)); }); }))) {
(void)({ const double t124008 = (-num(get(a2_59343, NM(145), SITE(83912)))); set(a2_59343, NM(145), Value(t124008), SITE(83913)); t124008; });
}
if (equal(get(q2_59351, NM(164), SITE(83914)), TX(965))) {
{
(void)(co_await Each{({ const Value t124009 = a2_59343; ({ const Value t124010[] = {TX(678), ({ const Value t124011 = S37_59346; ({ const Value t124012[] = {Value(3.0), Value(6.0)}; invoke(t124011, NM(146), SITE(83915), t124012, uint32_t(2)); }); })}; invoke(t124009, NM(1066), SITE(83916), t124010, uint32_t(2)); }); })});
(void)(took_59350 = TX(949));
}
} else {
if (equal(get(q2_59351, NM(164), SITE(83917)), TX(966))) {
(void)(co_await Each{({ const Value t124013 = a2_59343; ({ const Value t124014[] = {TX(1258), ({ const Value t124015 = S37_59346; ({ const Value t124016[] = {Value(3.0), Value(9.0)}; invoke(t124015, NM(146), SITE(83918), t124016, uint32_t(2)); }); }), made(SHAPE(140), {TX(1016)})}; invoke(t124013, NM(1066), SITE(83919), t124014, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t124017 = a2_59343; ({ const Value t124018[] = {({ const Value t124019 = S37_59346; ({ const Value t124020[] = {TX(1086), TX(1320), TX(212), TX(1111), TX(69)}; invoke(t124019, NM(1063), SITE(83920), t124020, uint32_t(5)); }); }), ({ const Value t124021 = S37_59346; ({ const Value t124022[] = {Value(1.2), Value(3.6)}; invoke(t124021, NM(146), SITE(83921), t124022, uint32_t(2)); }); })}; invoke(t124017, NM(1066), SITE(83922), t124018, uint32_t(2)); }); })});
if (truthy(({ const Value t124023 = S37_59346; ({ const Value t124024[] = {Value(0.7)}; invoke(t124023, NM(254), SITE(83923), t124024, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t124025 = a2_59343; ({ const Value t124026[] = {TX(800), ({ const Value t124027 = S37_59346; ({ const Value t124028[] = {Value(0.7), Value(1.3)}; invoke(t124027, NM(146), SITE(83924), t124028, uint32_t(2)); }); })}; invoke(t124025, NM(1066), SITE(83925), t124026, uint32_t(2)); }); })});
(void)(took_59350 = (equal(get(q2_59351, NM(164), SITE(83928)), TX(249)) ? ({ const Value t124029 = S37_59346; ({ const Value t124030[] = {TX(1017), TX(1136)}; invoke(t124029, NM(1063), SITE(83926), t124030, uint32_t(2)); }); }) : ({ const Value t124031 = S37_59346; ({ const Value t124032[] = {TX(60), TX(1000), TX(1017), TX(654)}; invoke(t124031, NM(1063), SITE(83927), t124032, uint32_t(4)); }); })));
if (equal(took_59350, TX(654))) {
{
(void)({ const double t124033 = 1.0; set(a2_59343, NM(167), Value(t124033), SITE(83929)); t124033; });
}
}
}
}
}
}
}
if (truthy(({ const Value t124034 = took_59350; !truthy(t124034) ? t124034 : Value(!equal(took_59350, TX(654))); }))) {
(void)({ const Value t124035 = took_59350; set(a2_59343, NM(58), t124035, SITE(83930)); t124035; });
}
}
}
if ((!equal(get(o_59345, NM(1007), SITE(83931)), Value(false)) && !truthy(get(self, NM(2900), SITE(83932))))) {
(void)(co_await Each{({ const Value t124036 = self; ({ const Value t124037[] = {a2_59343}; invoke(t124036, NM(1007), SITE(83933), t124037, uint32_t(1)); }); })});
}
(void)({ const double t124038 = 0.0; set(a2_59343, NM(167), Value(t124038), SITE(83934)); t124038; });
(void)({ const Value t124039 = had_59349; set(a2_59343, NM(58), t124039, SITE(83935)); t124039; });
co_return undefined;
}
Value w9121(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9121(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bring 39348
Value w9223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t125683 = c[0]; if (t125683.undef()) t125683 = Value(object()); Value o_59838 = t125683; 
Value i_59839 = get(self, NM(141), SITE(84918)); bool rest5_59840 = equal(({ Value t125685; t125685 = ({ const Value t125686 = i_59839; if (t125686.none()) goto L125684; get(t125686, NM(57), SITE(84919)); }); L125684: t125685; }), TX(42)); Value lane3_59841 = (rest5_59840 ? TX(1439) : ({ const Value t125687 = get(o_59838, NM(549), SITE(84920)); truthy(t125687) ? t125687 : TX(1439); })); Value land2_59842 = get(get(get(self, NM(4), SITE(84921)), NM(79), SITE(84922)), NM(748), SITE(84923));
if ((!truthy(i_59839) || less(lengthOf(get(self, NM(204), SITE(84924)), SITE(84925)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t125693 = equal(lane3_59841, TX(1264)); !t125693 ? Value(t125693) : ({ const Value t125692 = ({ const Value t125688 = get(self, NM(204), SITE(84926)); ({ const Value t125689[] = {Value(function(w9224, "", 1, {}, 2))}; invoke(t125688, NM(56), SITE(84927), t125689, uint32_t(1)); }); }); truthy(t125692) ? t125692 : Value(less(lengthOf(({ const Value t125690 = get(self, NM(204), SITE(84928)); ({ const Value t125691[] = {Value(function(w9225, "", 1, {i_59839}, 2))}; invoke(t125690, NM(53), SITE(84929), t125691, uint32_t(1)); }); }), SITE(84930)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_59843 = ({ const Value t125706 = get(o_59838, NM(164), SITE(84931)); truthy(t125706) ? t125706 : element(({ const Value t125694[] = {({ const Value t125703 = ({ const Value t125702 = ({ const Value t125701 = ({ const Value t125700 = ({ Value t125696; t125696 = ({ const Value t125697 = get(get(self, NM(4), SITE(84932)), NM(79), SITE(84933)); const Value t125698 = get(t125697, NM(385), SITE(84934)); if (t125698.none()) goto L125695; ({ const Value t125699[] = {get(self, NM(4), SITE(84935)), get(i_59839, NM(78), SITE(84936))}; call(t125698, t125697, t125699, uint32_t(2)); }); }); L125695: t125696; }); !truthy(t125700) ? t125700 : get(land2_59842, NM(1770), SITE(84937)); }); truthy(t125701) ? t125701 : get(land2_59842, NM(1439), SITE(84938)); }); truthy(t125702) ? t125702 : G.KINDS5_1437; }); ({ const Value t125704[] = {Value(function(w9226, "", 1, {}, 2))}; invoke(t125703, NM(53), SITE(84939), t125704, uint32_t(1)); }); }), ({ const Value t125705 = self; invoke(t125705, NM(158), SITE(84940), nullptr, uint32_t(0)); })}; call(G.pick2_1049, undefined, t125694, uint32_t(2)); }), 0.0); }); Value len2_59844 = get(f704(k_59843, undefined), NM(59), SITE(84941)); Value p_59845 = (equal(lane3_59841, TX(1264)) ? made(SHAPE(1503), {Value((-1.0)), ({ Value t125708 = get(i_59839, NM(78), SITE(84942)); add(t125708, ({ const Value t125707 = get(o_59838, NM(7), SITE(84943)); !t125707.none() ? t125707 : Value((-3.0)); })); })}) : (truthy(get(o_59838, NM(530), SITE(84947))) ? ({ const Value t125713 = ({ const Value t125709 = self; ({ const Value t125710[] = {lane3_59841, len2_59844, Value(false)}; invoke(t125709, NM(2907), SITE(84944), t125710, uint32_t(3)); }); }); truthy(t125713) ? t125713 : ({ const Value t125711 = self; ({ const Value t125712[] = {lane3_59841, len2_59844, Value(true)}; invoke(t125711, NM(2907), SITE(84945), t125712, uint32_t(3)); }); }); }) : ({ const Value t125714 = self; ({ const Value t125715[] = {lane3_59841, len2_59844}; invoke(t125714, NM(2907), SITE(84946), t125715, uint32_t(2)); }); })));
if (!truthy(p_59845)) {
return null;
}
Value c2_59846 = get(land2_59842, NM(297), SITE(84948)); Value g_59847 = made(SHAPE(1504), {lane3_59841, (rest5_59840 ? TX(17) : element(G.HOME_1440, lane3_59841)), element(G.YARD_1348, (rest5_59840 ? TX(17) : lane3_59841)), Value(0.0), get(p_59845, NM(1032), SITE(84949)), k_59843, TX(2), Value(1.0), len2_59844, get(p_59845, NM(1058), SITE(84950)), Value(({ double t125717 = ({ Value t125716 = get(i_59839, NM(78), SITE(84951)); (num(t125716) - num(get(G.STOP_813, NM(131), SITE(84952)))); }); (t125717 - (truthy(get(o_59838, NM(1090), SITE(84953))) ? 20.0 : 60.0)); })), Value((truthy(get(o_59838, NM(1090), SITE(84954))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t125720 = get(o_59838, NM(297), SITE(84955)); truthy(t125720) ? t125720 : element(c2_59846, double(i32(({ Value t125719 = ({ const Value t125718 = self; invoke(t125718, NM(158), SITE(84956), nullptr, uint32_t(0)); }); (num(t125719) * num(lengthOf(c2_59846, SITE(84957)))); })) | i32(0.0))); }), ({ const Value t125721 = get(o_59838, NM(1076), SITE(84958)); truthy(t125721) ? t125721 : TX(2488); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t125722 = self; invoke(t125722, NM(158), SITE(84959), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_59838, NM(530), SITE(84960)))), Value(1000000000.0), Value(!!truthy(get(o_59838, NM(1090), SITE(84961))))});
(void)({ const Value t125723 = get(g_59847, NM(476), SITE(84962)); set(g_59847, NM(534), t125723, SITE(84963)); t125723; });
Value L3_59848 = (equal(Value(kindOf(get(land2_59842, NM(1475), SITE(84967)))), TX(125)) ? ({ const Value t125724 = land2_59842; ({ const Value t125725[] = {k_59843, ({ const Value t125726 = get(self, NM(577), SITE(84964)); truthy(t125726) ? t125726 : made(SHAPE(424), {Value(0.0)}); })}; invoke(t125724, NM(1475), SITE(84965), t125725, uint32_t(2)); }); }) : ({ Value t125728; t125728 = ({ const Value t125729 = get(land2_59842, NM(1475), SITE(84966)); if (t125729.none()) goto L125727; element(t125729, k_59843); }); L125727: t125728; }));
if (truthy(({ const Value t125732 = L3_59848; !truthy(t125732) ? t125732 : Value(({ Value t125731 = ({ const Value t125730 = self; invoke(t125730, NM(158), SITE(84968), nullptr, uint32_t(0)); }); less(t125731, element(L3_59848, 1.0), 0); })); }))) {
(void)({ const Value t125735 = element(({ const Value t125733[] = {element(L3_59848, 0.0), ({ const Value t125734 = self; invoke(t125734, NM(158), SITE(84969), nullptr, uint32_t(0)); })}; call(G.pick2_1049, undefined, t125733, uint32_t(2)); }), 0.0); set(g_59847, NM(738), t125735, SITE(84970)); t125735; });
}
for (Walk t125736(get(self, NM(204), SITE(84971))); t125736.next();) { Value q2_59852 = t125736.now();
if (({ double t125739 = std::fabs(({ Value t125737 = get(q2_59852, NM(78), SITE(84972)); (num(t125737) - num(get(g_59847, NM(78), SITE(84973)))); })); (t125739 < ((num(({ Value t125738 = get(q2_59852, NM(59), SITE(84974)); add(t125738, get(g_59847, NM(59), SITE(84975))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t125740 = get(self, NM(204), SITE(84976)); ({ const Value t125741[] = {g_59847}; invoke(t125740, NM(2), SITE(84977), t125741, uint32_t(1)); }); });
return g_59847;
}
// function 42675
static Sleeper g9300(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_60126 = c.fn->held_()[0]; Value S37_60127 = c[0]; 
Value T5_60128 = ({ const Value t126861 = get(S37_60127, NM(1015), SITE(85994)); ({ const Value t126862[] = {S37_60127, get(S37_60127, NM(7), SITE(85995))}; invoke(t126861, NM(1100), SITE(85996), t126862, uint32_t(2)); }); });
if (!truthy(T5_60128)) {
co_return undefined;
}
Value n3_60129 = (truthy(get(o_60126, NM(146), SITE(86000))) ? ({ const Value t126863 = S37_60127; ({ const Value t126864[] = {get(o_60126, NM(146), SITE(85997))}; invoke(t126863, NM(1063), SITE(85998), t126864, uint32_t(1)); }); }) : ({ const Value t126865 = S37_60127; ({ const Value t126866[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t126865, NM(1063), SITE(85999), t126866, uint32_t(5)); }); })); Value from3_60130 = ({ const Value t126869 = get(o_60126, NM(131), SITE(86001)); truthy(t126869) ? t126869 : ({ const Value t126867 = S37_60127; ({ const Value t126868[] = {TX(13), TX(9)}; invoke(t126867, NM(1063), SITE(86002), t126868, uint32_t(2)); }); }); }); Value Q6_60131 = ({ const Value t126870[] = {T5_60128}; call(G.seats_1481, undefined, t126870, uint32_t(1)); }); Value l_60132 = ({ const Value t126871 = global(NM(175), SITE(86003)); ({ const Value t126872[] = {made(SHAPE(12), {n3_60129}), Value(function(w9301, "", 2, {S37_60127, o_60126, from3_60130}, 2))}; invoke(t126871, NM(131), SITE(86004), t126872, uint32_t(2)); }); });
if (truthy(({ const Value t126873 = S37_60127; ({ const Value t126874[] = {Value(0.7)}; invoke(t126873, NM(254), SITE(86005), t126874, uint32_t(1)); }); }))) {
{
(void)({ const double t126875 = 1.0; set(element(l_60132, 0.0), NM(167), Value(t126875), SITE(86006)); t126875; });
(void)({ const Value t126876 = TX(57); set(element(l_60132, 0.0), NM(168), t126876, SITE(86007)); t126876; });
}
}
(void)(co_await Each{({ const Value t126877 = S37_60127; ({ Arr* t126878 = array(1); spread(t126878, ({ const Value t126879 = l_60132; ({ const Value t126880[] = {Value(function(w9302, "", 2, {Q6_60131}, 2))}; invoke(t126879, NM(16), SITE(86008), t126880, uint32_t(1)); }); })); const Value t126878r = invoke(t126877, NM(300), SITE(86009), t126878->a, uint32_t(t126878->n)); keep(t126878); t126878r; }); })});
Value food_60133 = listed({({ const Value t126881 = S37_60127; ({ const Value t126882[] = {(truthy(get(o_60126, NM(2914), SITE(86010))) ? TX(1626) : TX(654)), add(get(T5_60128, NM(7), SITE(86011)), Value(0.1)), Value((G.TZ_1447 - 0.05)), made(SHAPE(253), {Value(0.77), ({ const Value t126883 = S37_60127; ({ const Value t126884[] = {TX(57), TX(1154), TX(1293)}; invoke(t126883, NM(1063), SITE(86012), t126884, uint32_t(3)); }); })})}; invoke(t126881, NM(684), SITE(86013), t126882, uint32_t(4)); }); })});
(void)({ const double t126885 = 0.0; set(element(l_60132, 0.0), NM(167), Value(t126885), SITE(86014)); t126885; });
(void)({ const double t126886 = 0.0; set(element(l_60132, 0.0), NM(487), Value(t126886), SITE(86015)); t126886; });
(void)(co_await Each{({ const Value t126887 = element(l_60132, 0.0); ({ const Value t126888[] = {TX(212), Value(2.0)}; invoke(t126887, NM(1066), SITE(86016), t126888, uint32_t(2)); }); })});
(void)({ const Value t126889 = l_60132; ({ const Value t126890[] = {Value(function(w9304, "", 1, {}, 2))}; invoke(t126889, NM(21), SITE(86017), t126890, uint32_t(1)); }); });
(void)({ const Value t126891 = food_60133; ({ const Value t126892[] = {({ const Value t126893 = S37_60127; ({ const Value t126894[] = {({ const Value t126895 = S37_60127; ({ const Value t126896[] = {TX(1017), TX(1156)}; invoke(t126895, NM(1063), SITE(86018), t126896, uint32_t(2)); }); }), Value((num(get(T5_60128, NM(7), SITE(86019))) - 0.3)), Value((G.TZ_1447 - 0.07)), made(SHAPE(294), {Value(0.77)})}; invoke(t126893, NM(684), SITE(86020), t126894, uint32_t(4)); }); })}; invoke(t126891, NM(2), SITE(86021), t126892, uint32_t(1)); }); });
Value eat_60134 = ({ const Value t126899 = ({ const Value t126898 = get(o_60126, NM(1104), SITE(86022)); truthy(t126898) ? t126898 : ({ Value t126897 = G.FARE_1482; element(t126897, get(get(S37_60127, NM(577), SITE(86023)), NM(79), SITE(86024))); }); }); truthy(t126899) ? t126899 : get(G.FARE_1482, NM(717), SITE(86025)); });
{ double r_60142 = 0.0;
for (; ({ double t126904 = r_60142; less(Value(t126904), ({ const Value t126901 = S37_60127; ({ const Value t126902[] = {({ const Value t126903 = get(o_60126, NM(1103), SITE(86026)); truthy(t126903) ? t126903 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t126901, NM(1063), SITE(86027), t126902, uint32_t(1)); }); }), 0); }); (r_60142 = (r_60142 + 1.0))) {
{
(void)(co_await Each{({ const Value t126905 = S37_60127; ({ Arr* t126906 = array(1); spread(t126906, ({ const Value t126907 = l_60132; ({ const Value t126908[] = {Value(function(w9305, "", 1, {S37_60127, eat_60134}, 2))}; invoke(t126907, NM(16), SITE(86028), t126908, uint32_t(1)); }); })); const Value t126906r = invoke(t126905, NM(300), SITE(86029), t126906->a, uint32_t(t126906->n)); keep(t126906); t126906r; }); })});
if (truthy(({ const bool t126911 = less(n3_60129, Value(1.0), 1); !t126911 ? Value(t126911) : ({ const Value t126909 = S37_60127; ({ const Value t126910[] = {Value(0.3)}; invoke(t126909, NM(254), SITE(86030), t126910, uint32_t(1)); }); }); }))) {
(void)({ const Value t126912 = S37_60127; ({ const Value t126913[] = {({ const Value t126914 = S37_60127; ({ const Value t126915[] = {TX(1057), TX(1366)}; invoke(t126914, NM(1063), SITE(86031), t126915, uint32_t(2)); }); }), Value((-23.0)), element(l_60132, 0.0)}; invoke(t126912, NM(1048), SITE(86032), t126913, uint32_t(3)); }); });
}
if (truthy(({ const Value t126916 = S37_60127; ({ const Value t126917[] = {Value(0.08)}; invoke(t126916, NM(254), SITE(86033), t126917, uint32_t(1)); }); }))) {
(void)({ const Value t126918 = S37_60127; ({ const Value t126919[] = {TX(1268), Value((-25.0)), element(l_60132, 0.0)}; invoke(t126918, NM(1048), SITE(86034), t126919, uint32_t(3)); }); });
}
if (truthy(({ const Value t126922 = get(o_60126, NM(1105), SITE(86035)); !truthy(t126922) ? t126922 : ({ const Value t126920 = S37_60127; ({ const Value t126921[] = {Value(0.45)}; invoke(t126920, NM(254), SITE(86036), t126921, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t126923 = o_60126; ({ const Value t126924[] = {S37_60127, l_60132, T5_60128}; invoke(t126923, NM(1105), SITE(86037), t126924, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t126925 = 0.0; set(element(l_60132, 0.0), NM(487), Value(t126925), SITE(86038)); t126925; });
(void)(co_await Each{({ const Value t126926 = element(l_60132, 0.0); ({ const Value t126927[] = {TX(212), Value(2.4)}; invoke(t126926, NM(1066), SITE(86039), t126927, uint32_t(2)); }); })});
if (less(n3_60129, Value(1.0), 1)) {
(void)({ Value t126930 = element(l_60132, 0.0); ({ const Value t126929 = ({ const Value t126928 = TX(1197); set(element(l_60132, 0.0), NM(144), t126928, SITE(86040)); t126928; }); set(t126930, NM(487), t126929, SITE(86041)); t126929; }); });
}
(void)({ const Value t126931 = food_60133; ({ const Value t126932[] = {Value(function(w9306, "", 1, {}, 2))}; invoke(t126931, NM(21), SITE(86042), t126932, uint32_t(1)); }); });
Value w_60135 = element(l_60132, (num(n3_60129) - 1.0));
(void)({ const double t126933 = 0.0; set(w_60135, NM(487), Value(t126933), SITE(86043)); t126933; });
(void)({ const Value t126934 = TX(70); set(w_60135, NM(144), t126934, SITE(86044)); t126934; });
if (truthy(({ const Value t126935 = S37_60127; ({ const Value t126936[] = {Value(0.65)}; invoke(t126935, NM(254), SITE(86045), t126936, uint32_t(1)); }); }))) {
{
(void)({ const Value t126937 = TX(1016); set(w_60135, NM(58), t126937, SITE(86046)); t126937; });
(void)(co_await Each{({ const Value t126938 = w_60135; ({ const Value t126939[] = {Value(G.BIN_1450), get(G.Z_1493, NM(367), SITE(86047))}; invoke(t126938, NM(1062), SITE(86048), t126939, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126940 = w_60135; ({ const Value t126941[] = {TX(1267), Value(1.2), made(SHAPE(140), {TX(1016)})}; invoke(t126940, NM(1066), SITE(86049), t126941, uint32_t(3)); }); })});
(void)({ const Value t126942 = S37_60127; ({ const Value t126943[] = {({ const Value t126944 = S37_60127; ({ const Value t126945[] = {TX(4445), TX(4445), TX(6968)}; invoke(t126944, NM(1063), SITE(86050), t126945, uint32_t(3)); }); }), Value((-24.0)), w_60135}; invoke(t126942, NM(1048), SITE(86051), t126943, uint32_t(3)); }); });
(void)({ const Value t126946 = ({ 0.0; undefined; }); set(w_60135, NM(58), t126946, SITE(86052)); t126946; });
}
}
(void)({ const Value t126947 = l_60132; ({ const Value t126948[] = {Value(function(w9307, "", 1, {}, 2))}; invoke(t126947, NM(21), SITE(86053), t126948, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126949 = S37_60127; ({ Arr* t126950 = array(1); spread(t126950, ({ const Value t126951 = l_60132; ({ const Value t126952[] = {Value(function(w9308, "", 1, {from3_60130}, 2))}; invoke(t126951, NM(16), SITE(86054), t126952, uint32_t(1)); }); })); const Value t126950r = invoke(t126949, NM(300), SITE(86055), t126950->a, uint32_t(t126950->n)); keep(t126950); t126950r; }); })});
co_return undefined;
}
Value w9300(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9300(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44994
Value w9398(const Call& c) { (void)c;     Value q2_60409 = c[0]; 
return Value(({ const bool t128763 = true; set(q2_60409, NM(1070), Value(t128763), SITE(87345)); t128763; }));
}
// function 44997
static Sleeper g9399(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60410 = c[0]; 
Value v_60411 = (co_await Each{({ const Value t128764 = S37_60410; ({ const Value t128765[] = {made(SHAPE(237), {TX(1264), (equal(get(get(S37_60410, NM(577), SITE(87348)), NM(79), SITE(87349)), TX(62)) ? TX(1614) : (equal(get(get(S37_60410, NM(577), SITE(87346)), NM(79), SITE(87347)), TX(79)) ? TX(2074) : TX(1278))), Value((num(get(get(S37_60410, NM(1071), SITE(87350)), NM(1005), SITE(87351))) - 4.0))})}; invoke(t128764, NM(1072), SITE(87352), t128765, uint32_t(1)); }); })});
if (!truthy(v_60411)) {
co_return undefined;
}
Value a2_60412 = ({ const Value t128766 = v_60411; ({ const Value t128767[] = {TX(1003)}; invoke(t128766, NM(581), SITE(87353), t128767, uint32_t(1)); }); });
(void)({ const Value t128768 = S37_60410; ({ const Value t128769[] = {TX(1383), Value((-16.0)), a2_60412}; invoke(t128768, NM(1048), SITE(87354), t128769, uint32_t(3)); }); });
{ double i_60413 = 0.0;
for (; ({ double t128773 = i_60413; less(Value(t128773), ({ const Value t128771 = S37_60410; ({ const Value t128772[] = {Value(2.0), Value(3.0)}; invoke(t128771, NM(1063), SITE(87355), t128772, uint32_t(2)); }); }), 0); }); (i_60413 = (i_60413 + 1.0))) {
{
(void)(co_await Each{({ const Value t128774 = a2_60412; ({ const Value t128775[] = {Value((num(get(v_60411, NM(653), SITE(87356))) - 0.4)), get(v_60411, NM(115), SITE(87357))}; invoke(t128774, NM(1062), SITE(87358), t128775, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128776 = a2_60412; ({ const Value t128777[] = {TX(212), Value(1.6), made(SHAPE(231), {Value(1.0)})}; invoke(t128776, NM(1066), SITE(87359), t128777, uint32_t(3)); }); })});
(void)({ const Value t128780 = ({ const Value t128778 = S37_60410; ({ const Value t128779[] = {TX(60), TX(1261), TX(6989)}; invoke(t128778, NM(1063), SITE(87360), t128779, uint32_t(3)); }); }); set(a2_60412, NM(58), t128780, SITE(87361)); t128780; });
(void)({ const Value t128782 = ({ const Value t128781 = (equal(get(a2_60412, NM(58), SITE(87362)), TX(6989)) ? TX(2216) : TX(1262)); set(a2_60412, NM(144), t128781, SITE(87363)); t128781; }); set(a2_60412, NM(487), t128782, SITE(87364)); t128782; });
(void)(co_await Each{({ const Value t128783 = a2_60412; ({ const Value t128784[] = {get(get(S37_60410, NM(1071), SITE(87365)), NM(1005), SITE(87366)), get(G.Z_1493, NM(367), SITE(87367)), made(SHAPE(234), {Value(true), Value(1.0)})}; invoke(t128783, NM(1062), SITE(87368), t128784, uint32_t(3)); }); })});
(void)({ const Value t128785 = ({ 0.0; undefined; }); set(a2_60412, NM(58), t128785, SITE(87369)); t128785; });
(void)({ const double t128786 = 0.0; set(a2_60412, NM(487), Value(t128786), SITE(87370)); t128786; });
(void)(co_await Each{({ const Value t128787 = a2_60412; ({ const Value t128788[] = {({ const Value t128789 = S37_60410; ({ const Value t128790[] = {Value(5.0), Value(9.0)}; invoke(t128789, NM(146), SITE(87371), t128790, uint32_t(2)); }); })}; invoke(t128787, NM(388), SITE(87372), t128788, uint32_t(1)); }); })});
if (truthy(({ const Value t128791 = S37_60410; ({ const Value t128792[] = {Value(0.3)}; invoke(t128791, NM(254), SITE(87373), t128792, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t128793 = a2_60412; ({ const Value t128794[] = {TX(1006), Value(2.4)}; invoke(t128793, NM(1066), SITE(87374), t128794, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t128795 = a2_60412; ({ const Value t128796[] = {TX(1253), Value(3.0), made(SHAPE(140), {TX(1016)})}; invoke(t128795, NM(1066), SITE(87375), t128796, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128797 = v_60411; ({ const Value t128798[] = {a2_60412}; invoke(t128797, NM(1073), SITE(87376), t128798, uint32_t(1)); }); })});
(void)({ const Value t128799 = v_60411; invoke(t128799, NM(1074), SITE(87377), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t128800 = S37_60410; ({ const Value t128801[] = {Value(1.5)}; invoke(t128800, NM(1001), SITE(87378), t128801, uint32_t(1)); }); })});
(void)({ const Value t128802 = v_60411; invoke(t128802, NM(1075), SITE(87379), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w9399(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9399(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flap 46053
Value w9443(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_60568 = c.fn->held_()[0];  Value dt_60581 = c[0]; 
(void)({ const Value t129448 = self; const Value t129450 = get(t129448, NM(969), SITE(87899)); const Value t129451 = add(t129450, Value(({ double t129455 = ({ double t129454 = ({ double t129452 = (num(dt_60581) * G.TAU20_1535); (t129452 * num(get(q2_60568, NM(2535), SITE(87900)))); }); (t129454 / Jpow(num(({ const Value t129453 = get(self, NM(164), SITE(87901)); truthy(t129453) ? t129453 : Value(1.0); })), 0.5)); }); (t129455 * (less(get(self, NM(504), SITE(87902)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t129448, NM(969), t129451, SITE(87903)); t129451; });
return undefined;
}
// z 46291
double f9474(Value g_60669) { 
return (30.0 - num(get(g_60669, NM(706), SITE(88120))));
}
// function 46736
Value w9549(const Call& c) { Globals& G = *now_; (void)c;   const Value x_60885 = c.fn->held_()[0]; const Value h4_60889 = c.fn->held_()[1]; const Value z_60886 = c.fn->held_()[2];  Value s2_60890 = c[0]; 
return Value(((!equal(get(s2_60890, NM(65), SITE(88887)), TX(1660)) && ({ Value t130495 = ({ const Value t130494[] = {Value((num(get(s2_60890, NM(7), SITE(88888))) - num(x_60885)))}; call(G.abs7_1532, undefined, t130494, uint32_t(1)); }); less(t130495, add(get(s2_60890, NM(4), SITE(88889)), h4_60889), 0); })) && ({ Value t130497 = ({ const Value t130496[] = {Value((num(get(s2_60890, NM(139), SITE(88890))) - num(z_60886)))}; call(G.abs7_1532, undefined, t130496, uint32_t(1)); }); less(t130497, add(get(s2_60890, NM(248), SITE(88891)), Value(0.22)), 0); })));
}
// blink 47819
Value w9681(const Call& c) { (void)c;     Value c2_61685 = c[0]; Value x_61686 = c[1]; Value y_61687 = c[2]; Value o_61688 = c[3]; 
if ((Jmod(num(get(o_61688, NM(154), SITE(90018))), 1.1) < 0.12)) {
{
(void)({ const Value t132172 = ({ const Value t132170 = o_61688; ({ const Value t132171[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_61688, NM(224), SITE(90019))}; invoke(t132170, NM(263), SITE(90020), t132171, uint32_t(2)); }); }); set(c2_61685, NM(27), t132172, SITE(90021)); t132172; });
(void)({ const Value t132173 = c2_61685; ({ const Value t132174[] = {Value((num(x_61686) - 1.0)), add(y_61687, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t132173, NM(46), SITE(90022), t132174, uint32_t(4)); }); });
}
}
return undefined;
}
// function 48587
Value w9698(const Call& c) { (void)c;   const double s2_61761 = num(c.fn->held_()[0]);  Value q3_61767 = c[0]; 
return Value(less(get(q3_61767, NM(76), SITE(90119)), Value((s2_61761 - 420.0)), 1));
}
// mouse 49008
Value w9774(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_1816;
}
// function 49331
Value w9859(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_62019 = num(c.fn->held_()[0]); const Value someLane_62033 = c.fn->held_()[1]; const Value on13_62045 = c.fn->held_()[2]; const Value area5_62025 = c.fn->held_()[3]; const Value w_62017 = c.fn->held_()[4]; const bool fresh4_62040 = truthy(c.fn->held_()[5]); const Value D10_62042 = c.fn->held_()[6]; const Value free4_62027 = c.fn->held_()[7]; const Value N8_62020 = c.fn->held_()[8]; const Value out10_62016 = c.fn->held_()[9];  Value h4_62157 = c[0]; 
double l_62158 = (16.0 + (55.0 * num(({ const Value t133063[] = {Value(0.0)}; call(h4_62157, undefined, t133063, uint32_t(1)); })))); double X_62159 = (S03_62019 + (({ Value t133065 = ({ const Value t133064[] = {Value(1.0)}; call(h4_62157, undefined, t133064, uint32_t(1)); }); (num(t133065) * G.CELL7_1594); }) * 0.5)); double c2_62160 = f9847(Value(X_62159), ({ const Value t133066[] = {Value(2.0)}; call(h4_62157, undefined, t133066, uint32_t(1)); }), w_62017); double o_62161 = (c2_62160 + ((num(({ const Value t133067[] = {Value(3.0)}; call(h4_62157, undefined, t133067, uint32_t(1)); })) - 0.5) * 1.9)); double u_62162 = (0.28 + (0.18 * num(({ const Value t133068[] = {Value(4.0)}; call(h4_62157, undefined, t133068, uint32_t(1)); })))); Value f3_62163 = f9853(Value((num(({ const Value t133069[] = {Value(5.0)}; call(h4_62157, undefined, t133069, uint32_t(1)); })) * 0.8)), fresh4_62040, D10_62042);
if ((!truthy(f9854(Value(X_62159), Value((X_62159 + l_62158)), free4_62027, N8_62020)) || equal(({ const Value t133070 = self; ({ const Value t133071[] = {Value(X_62159), Value(1.0), Value(0.0)}; invoke(t133070, NM(549), SITE(90686), t133071, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_62164 = add(Value(2.0), ({ const Value t133072[] = {Value((l_62158 / 10.0))}; call(G.floor4_1599, undefined, t133072, uint32_t(1)); })); Value up6_62165 = Value(array()); Value back5_62166 = Value(array());
{ double i_62167 = 0.0;
for (; less(Value(i_62167), n3_62164, 2); (i_62167 = (i_62167 + 1.0))) {
{
double s2_62168 = (X_62159 + ((l_62158 * i_62167) / num(n3_62164)));
(void)({ const Value t133074 = up6_62165; ({ const Value t133075[] = {listed({Value(s2_62168), Value((o_62161 - u_62162))})}; invoke(t133074, NM(2), SITE(90687), t133075, uint32_t(1)); }); });
(void)({ const Value t133076 = back5_62166; ({ const Value t133077[] = {listed({Value(s2_62168), Value((o_62161 + u_62162))})}; invoke(t133076, NM(1116), SITE(90688), t133077, uint32_t(1)); }); });
}
} }
(void)({ Value t133079 = ({ Arr* t133078 = array(2); spread(t133078, up6_62165); spread(t133078, back5_62166); Value{t133078}; }); f9837(t133079, f3_62163, made(SHAPE(1578), {Value(0.7), Value(l_62158)}), out10_62016); });
return undefined;
}
// function 50094
Value w9945(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_62803 = c.fn->held_()[0]; const Value ph_62795 = c.fn->held_()[1]; const Value top3_62800 = c.fn->held_()[2]; const Value long4_62801 = c.fn->held_()[3]; const double x02_62798 = num(c.fn->held_()[4]); const double d_62797 = num(c.fn->held_()[5]); const Value slant_62802 = c.fn->held_()[6]; const double wide4_62799 = num(c.fn->held_()[7]);  Value x_62804 = c[0]; Value y_62805 = c[1]; 
Value m3_62806 = ({ const Value t134050[] = {add(Value((num(x_62804) * 0.12)), s2_62803), Value(({ double t134051 = (num(y_62805) * 0.12); (t134051 + (num(ph_62795) * 0.01)); }))}; call(G.fb_1632, undefined, t134050, uint32_t(2)); }); Value m22_62807 = ({ const Value t134052[] = {add(Value((num(x_62804) * 0.8)), s2_62803), Value((num(y_62805) * 0.8))}; call(G.fb_1632, undefined, t134052, uint32_t(2)); }); Value m32_62808 = ({ const Value t134053[] = {Value((num(x_62804) * 2.2)), add(Value((num(y_62805) * 2.2)), s2_62803)}; call(G.fb_1632, undefined, t134053, uint32_t(2)); }); double q2_62809 = (({ double t134054 = (num(top3_62800) - num(y_62805)); (t134054 + (0.1 * num(m3_62806))); }) / num(long4_62801)); Value p_62810 = ({ const Value t134055[] = {Value(q2_62809)}; call(G.clamp4_256, undefined, t134055, uint32_t(1)); }); double P15_62811 = Jmax(0.0, q2_62809); double X_62812 = (({ double t134056 = (num(x_62804) - x02_62798); (t134056 + (((d_62797 * num(slant_62802)) * num(long4_62801)) * ((0.25 * P15_62811) + ((0.75 * P15_62811) * P15_62811)))); }) / wide4_62799); Value reach8_62813 = ({ const Value t134057[] = {Value(({ double t134060 = (0.62 + (0.9 * num(({ const Value t134058[] = {add(Value((X_62812 * 0.16)), s2_62803), Value(0.3)}; call(G.fb_1632, undefined, t134058, uint32_t(2)); })))); (t134060 + (0.35 * num(({ const Value t134059[] = {add(Value((X_62812 * 0.6)), s2_62803), Value(0.7)}; call(G.fb_1632, undefined, t134059, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_256, undefined, t134057, uint32_t(3)); });
Value th2_62814 = ({ const Value t134061[] = {add(Value((X_62812 * 0.24)), s2_62803), Value(({ double t134062 = (num(p_62810) * 0.05); (t134062 + (num(s2_62803) * 0.37)); }))}; call(G.fb_1632, undefined, t134061, uint32_t(2)); }); Value t2_62815 = ({ const Value t134063[] = {add(Value((X_62812 * 0.85)), s2_62803), Value(({ double t134064 = (num(p_62810) * 0.09); (t134064 + (0.01 * num(m22_62807))); }))}; call(G.fb_1632, undefined, t134063, uint32_t(2)); }); double t_62816 = ({ double t134070 = ({ double t134068 = (std::exp((((-X_62812) * X_62812) * 1.1)) * num(({ const Value t134065[] = {Value(({ double t134066 = (0.3 + (1.2 * num(th2_62814))); (t134066 + (0.9 * num(t2_62815))); }))}; call(G.clamp4_256, undefined, t134065, uint32_t(1)); }))); (t134068 * num(({ const Value t134067[] = {Value(q2_62809), Value((-0.06)), Value(0.1)}; call(G.ease_259, undefined, t134067, uint32_t(3)); }))); }); (t134070 * (1.0 - num(({ const Value t134069[] = {Value(q2_62809), Value((num(reach8_62813) * 0.35)), reach8_62813}; call(G.ease_259, undefined, t134069, uint32_t(3)); })))); }); double v_62817 = (({ double t134071 = (num(y_62805) - num(top3_62800)); (t134071 + (0.1 * num(m3_62806))); }) / 0.075); double cap4_62818 = (std::exp(((((-X_62812) * X_62812) * 0.8) - ((v_62817 * v_62817) * ((v_62817 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t134072[] = {Value(({ double t134073 = (0.55 + (1.3 * num(m22_62807))); (t134073 + (0.7 * num(m32_62808))); }))}; call(G.clamp4_256, undefined, t134072, uint32_t(1)); })));
(void)(G.A_1634 = Value((1.0 - std::exp(((-1.6) * (cap4_62818 + (t_62816 * 0.9)))))));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = Value((0.2 * (1.0 - num(G.A_1634)))));
return undefined;
}
// DOM8 50785
Value w9985(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(90910)), NM(41), SITE(90911)))), TX(125))));
}
// chain 54606
Value w10260(const Call& c) { Globals& G = *now_; (void)c;     Value p_65021 = c[0]; Value a2_65022 = c[1]; Value b_65023 = c[2]; Value load_65024 = c[3]; 
double n3_65025 = Jmax(2.0, Jround((({ double t139309 = ({ Value t139307 = element(b_65023, 0.0); (num(t139307) - num(element(a2_65022, 0.0))); }); Jhypot(t139309, ({ Value t139308 = element(b_65023, 1.0); (num(t139308) - num(element(a2_65022, 1.0))); })); }) / 0.045)));
{ double i_65026 = 0.0;
for (; (i_65026 < n3_65025); (i_65026 = (i_65026 + 1.0))) {
{
double u_65027 = ((i_65026 + 0.5) / n3_65025); Value X_65028 = ({ const Value t139311[] = {element(a2_65022, 0.0), element(b_65023, 0.0), Value(u_65027)}; call(G.mix6_1758, undefined, t139311, uint32_t(3)); }); Value Y_65029 = ({ const Value t139312[] = {element(a2_65022, 1.0), element(b_65023, 1.0), Value(u_65027)}; call(G.mix6_1758, undefined, t139312, uint32_t(3)); });
(void)({ const Value t139313 = p_65021; ({ const Value t139314[] = {X_65028, Y_65029, Value(0.016), Value(0.0), (truthy(double(i32(i_65026) & i32(1.0))) ? TX(1723) : TX(4374)), Value(0.007)}; invoke(t139313, NM(143), SITE(95117), t139314, uint32_t(6)); }); });
}
} }
return undefined;
}
// laptop 54957
Value w10308(const Call& c) { (void)c;     Value p_65189 = c[0]; 
(void)({ const Value t139898 = p_65189; ({ const Value t139899[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(3984)}; invoke(t139898, NM(158), SITE(95440), t139899, uint32_t(5)); }); });
(void)({ const Value t139900 = p_65189; ({ const Value t139901[] = {Value(0.17), Value(0.018), Value(function(w10309, "", 1, {}, 2)), Value((-0.25))}; invoke(t139900, NM(458), SITE(95441), t139901, uint32_t(4)); }); });
return undefined;
}
// paint 55992
Value w10402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65513 = c[0]; Value kind3_65514 = c[1]; Value s2_65515 = c[2]; 
const Value t140586 = K_65513; needObject(t140586); Value L3_65516 = get(t140586, NM(192), SITE(95881)); Value mixc17_65517 = get(t140586, NM(264), SITE(95882)); Value ground5_65518 = get(t140586, NM(392), SITE(95883)); Value WHITE34_65519 = get(t140586, NM(1162), SITE(95884)); Value BLACK22_65520 = get(t140586, NM(1163), SITE(95885));
(void)({ s2_65515; undefined; });
return (equal(kind3_65514, TX(1829)) ? ({ const Value t140587[] = {get(L3_65516, NM(79), SITE(95886)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L3_65516, NM(293), SITE(95887))))))}; call(mixc17_65517, undefined, t140587, uint32_t(3)); }) : (equal(kind3_65514, TX(518)) ? ({ const Value t140588[] = {ground5_65518, WHITE34_65519, Value(0.12)}; call(mixc17_65517, undefined, t140588, uint32_t(3)); }) : (equal(kind3_65514, TX(1830)) ? ({ const Value t140589[] = {ground5_65518, BLACK22_65520, Value(0.45)}; call(mixc17_65517, undefined, t140589, uint32_t(3)); }) : (equal(kind3_65514, TX(993)) ? ({ const Value t140590[] = {({ const Value t140591 = L3_65516; ({ const Value t140592[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t140591, NM(297), SITE(95888), t140592, uint32_t(1)); }); }), ({ const Value t140593[] = {get(L3_65516, NM(303), SITE(95889)), ground5_65518, Value(0.5)}; call(mixc17_65517, undefined, t140593, uint32_t(3)); }), Value(0.25)}; call(mixc17_65517, undefined, t140590, uint32_t(3)); }) : ({ const Value t140594[] = {ground5_65518, ({ const Value t140595[] = {get(L3_65516, NM(303), SITE(95890)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L3_65516, NM(293), SITE(95891)))))}; call(mixc17_65517, undefined, t140595, uint32_t(3)); }), Value((equal(kind3_65514, TX(1831)) ? 0.5 : 0.46))}; call(mixc17_65517, undefined, t140594, uint32_t(3)); })))));
}
// function 56689
Value w10419(const Call& c) { (void)c;   const Value s2_65630 = c.fn->held_()[0];  Value i_65631 = c[0]; 
return ({ const Value t140732[] = {({ const Value t140733 = s2_65630; ({ const Value t140734[] = {i_65631, add(i_65631, Value(2.0))}; invoke(t140733, NM(232), SITE(96019), t140734, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(96018)), undefined, t140732, uint32_t(2)); });
}
// function 57781
Value w10484(const Call& c) { (void)c;     Value i_65957 = c[0]; 
return Value(equal(get(i_65957, NM(116), SITE(96391)), TX(213)));
}
// function 57965
Value w10501(const Call& c) { (void)c;   const double X_66079 = num(c.fn->held_()[0]); const double half6_66083 = num(c.fn->held_()[1]);  Value b2_66085 = c[0]; 
return Value((less(get(b2_66085, NM(218), SITE(96639)), Value(1300.0), 0) && ({ double t141739 = std::fabs((num(get(b2_66085, NM(78), SITE(96640))) - X_66079)); less(Value(t141739), add(get(b2_66085, NM(371), SITE(96641)), Value(half6_66083)), 0); })));
}
// paddle 63749
Value w10609(const Call& c) { Globals& G = *now_; (void)c;     Value K_66873 = c[0]; Value i_66874 = c[1]; Value T5_66875 = c[2]; 
for (Walk t143697(listed({Value(0.0), Value(1.0)})); t143697.next();) { Value e_66876 = t143697.now();
{
(void)({ const Value t143698 = get(K_66873, NM(160), SITE(97758)); invoke(t143698, NM(35), SITE(97759), nullptr, uint32_t(0)); });
(void)({ const Value t143699 = G.sights3_716; ({ const Value t143700[] = {K_66873, i_66874, ({ Obj* t143701 = object(2); copyInto(t143701, T5_66875); t143701->put(NM(158), Value(function(w10610, "r", 1, {T5_66875, e_66876}, 2))); Value{t143701}; })}; invoke(t143699, NM(3057), SITE(97760), t143700, uint32_t(3)); }); });
(void)({ const Value t143702 = get(K_66873, NM(160), SITE(97761)); invoke(t143702, NM(40), SITE(97762), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// middle 64445
Value w10711(const Call& c) { Globals& G = *now_; (void)c;     Value world_67333 = c[0]; Value t_67334 = c[1]; 
if (truthy(get(t_67334, NM(125), SITE(98386)))) {
return null;
}
Value look7_67335 = ({ const Value t144720[] = {world_67333, Value((num(({ Value t144721 = get(t_67334, NM(78), SITE(98387)); add(t144721, get(t_67334, NM(76), SITE(98388))); })) / 2.0))}; call(G.lookOf4_2104, undefined, t144720, uint32_t(2)); }); bool chalet2_67336 = equal(look7_67335, TX(1959)); double G17_67337 = (chalet2_67336 ? 15.5 : 60.0); double g_67338 = Jround(((num(({ Value t144722 = get(t_67334, NM(78), SITE(98389)); add(t144722, get(t_67334, NM(76), SITE(98390))); })) / 2.0) / G17_67337)); double A3_67339 = (g_67338 * G17_67337); Value l_67340 = ({ const Value t144723 = world_67333; ({ const Value t144724[] = {Value((A3_67339 - 3000.0)), Value((A3_67339 + 3000.0))}; invoke(t144723, NM(75), SITE(98391), t144724, uint32_t(2)); }); });
if (chalet2_67336) {
{
const Value t144725 = listOf(f32(world_67333, t_67334)); Value a2_67343 = element(t144725, 0.0); Value b_67344 = element(t144725, 1.0);
return (truthy(({ const bool t144727 = (less(Value(A3_67339), a2_67343, 1) && less(Value(A3_67339), b_67344, 0)); !t144727 ? Value(t144727) : ({ const Value t144726[] = {l_67340, Value((A3_67339 + 7.0)), Value(22.0)}; call(G.clear_377, undefined, t144726, uint32_t(3)); }); })) ? made(SHAPE(1653), {TX(7412), Value(1.0), Value(A3_67339), Value(94.0), Value(std::fabs(g_67338))}) : null);
}
}
if (truthy(({ const Value t144733 = ({ const Value t144731 = ({ const Value t144730 = get(get(({ const Value t144728 = world_67333; ({ const Value t144729[] = {Value(A3_67339)}; invoke(t144728, NM(118), SITE(98392), t144729, uint32_t(1)); }); }), NM(121), SITE(98393)), NM(1546), SITE(98394)); truthy(t144730) ? t144730 : Value(less(Value(A3_67339), add(get(t_67334, NM(78), SITE(98395)), Value(90.0)), 2)); }); truthy(t144731) ? t144731 : Value(((A3_67339 + G17_67337) >= (num(get(t_67334, NM(76), SITE(98396))) - 110.0))); }); truthy(t144733) ? t144733 : Value(!truthy(({ const Value t144732[] = {l_67340, Value((A3_67339 + (G17_67337 / 2.0))), Value(46.0)}; call(G.clear_377, undefined, t144732, uint32_t(3)); }))); }))) {
return null;
}
Value what_67341 = ({ const Value t144734 = element(made(SHAPE(1654), {TX(7413), TX(1954)}), look7_67335); truthy(t144734) ? t144734 : TX(7412); }); bool lift6_67342 = equal(what_67341, TX(1954));
return made(SHAPE(1655), {what_67341, Value((A3_67339 + (lift6_67342 ? 22.0 : 8.0))), Value((lift6_67342 ? 74.0 : 92.0)), Value(double(i32(g_67338) & i32(1023.0))), Value(g_67338)});
}
// cowfight 65075
Value w10775(const Call& c) { Globals& G = *now_; (void)c;     Value K_67572 = c[0]; Value q2_67573 = c[1]; Value T5_67574 = c[2]; 
if (!truthy(({ const Value t145160[] = {K_67572}; call(G.out4_2129, undefined, t145160, uint32_t(1)); }))) {
return undefined;
}
Value P15_67575 = f139(K_67572, T5_67574, undefined); double u_67576 = (0.5 * std::sin((num(get(K_67572, NM(154), SITE(98683))) * 0.5)));
(void)({ const Value t145161 = K_67572; ({ const Value t145162[] = {TX(781), Value(((num(get(q2_67573, NM(78), SITE(98684))) - 1.2) + u_67576)), get(q2_67573, NM(139), SITE(98685)), made(SHAPE(427), {Value(1.0), Value((num(get(K_67572, NM(154), SITE(98686))) * 0.8)), TX(7527), get(K_67572, NM(154), SITE(98687))})}; invoke(t145161, NM(1087), SITE(98688), t145162, uint32_t(4)); }); });
(void)({ const Value t145163 = K_67572; ({ const Value t145164[] = {TX(781), add(add(get(q2_67573, NM(78), SITE(98689)), Value(1.9)), Value(u_67576)), get(q2_67573, NM(139), SITE(98690)), made(SHAPE(427), {Value((-1.0)), Value((num(get(K_67572, NM(154), SITE(98691))) * 0.8)), TX(7528), get(K_67572, NM(154), SITE(98692))})}; invoke(t145163, NM(1087), SITE(98693), t145164, uint32_t(4)); }); });
(void)({ const Value t145165 = P15_67575; ({ const Value t145166[] = {({ Arr* t145167 = array(3); t145167->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t145167->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t145167, ({ const Value t145168 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t145169[] = {Value(function(w10776, "", 1, {}, 2))}; invoke(t145168, NM(16), SITE(98694), t145169, uint32_t(1)); }); })); Value{t145167}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t145165, NM(276), SITE(98695), t145166, uint32_t(3)); }); });
{ double e_67578 = 0.0;
for (; (e_67578 < 10.0); (e_67578 = (e_67578 + 1.0))) {
(void)({ const Value t145171[] = {K_67572, q2_67573, Value(((e_67578 < 5.0) ? ((-10.4) + (e_67578 * 1.1)) : (1.0 + (e_67578 * 1.05)))), made(SHAPE(1659), {Value(((e_67578 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_67578, 4.0) == 0.0) ? 2.0 : 0.0)), TX(7529)}), Value(e_67578)}; call(G.one3_2132, undefined, t145171, uint32_t(5)); });
} }
return undefined;
}
// function 65573
Value w10818(const Call& c) { (void)c;   const Value h4_67738 = c.fn->held_()[0]; const Value s2_67740 = c.fn->held_()[1];  Value e_67745 = c[0]; 
double u_67746 = ({ double t145510 = (0.3 + (0.15 * num(e_67745))); (t145510 + (0.05 * num(({ const Value t145509[] = {s2_67740, add(Value(20.0), e_67745)}; call(h4_67738, undefined, t145509, uint32_t(2)); })))); }); double w_67747 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_67746)))))); double d_67748 = (less(({ const Value t145511[] = {s2_67740, add(Value(30.0), e_67745)}; call(h4_67738, undefined, t145511, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_67747) * d_67748)), Value((u_67746 - 0.04))}), listed({Value((((-w_67747) * 0.7) * d_67748)), Value((u_67746 + 0.03))}), listed({Value(((w_67747 * 0.5) * d_67748)), Value((u_67746 + 0.045))}), listed({Value(((w_67747 * 0.1) * d_67748)), Value(u_67746)})});
}
// ocotillo 65930
Value w10869(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145973[] = {Value(5.0), G.ocotillo_2176}; call(G.set4_2170, undefined, t145973, uint32_t(2)); });
}
// function 68200
Value w11052(const Call& c) { (void)c;   const Value town2_68966 = c.fn->held_()[0];  Value K_68967 = c[0]; Value l_68968 = c[1]; Value T5_68969 = c[2]; 
for (Walk t148711(l_68968); t148711.next();) { Value p_68970 = t148711.now();
(void)({ const Value t148712 = K_68967; ({ const Value t148713[] = {glue({TX(7665), get(T5_68969, NM(139), SITE(100831)), TX(129), get(T5_68969, NM(266), SITE(100832)), TX(129), get(p_68970, NM(141), SITE(100833))}), get(p_68970, NM(7), SITE(100834)), get(p_68970, NM(8), SITE(100835)), get(T5_68969, NM(265), SITE(100836)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w11053, "", 2, {p_68970, T5_68969, town2_68966}, 2)), Value(function(w11055, "", 1, {p_68970, T5_68969}, 2))}; invoke(t148712, NM(673), SITE(100837), t148713, uint32_t(7)); }); });
}
return undefined;
}
// species 68602
Value w11085(const Call& c) { (void)c;     Value r_69043 = c[0]; 
return (less(r_69043, Value(0.4), 0) ? listed({TX(7867), Value(7.0), Value(13.0)}) : (less(r_69043, Value(0.7), 0) ? listed({TX(7868), Value(4.0), Value(7.0)}) : (less(r_69043, Value(0.9), 0) ? listed({TX(7866), Value(5.0), Value(9.0)}) : listed({TX(7689), Value(0.8), Value(1.5)}))));
}
// function 69400
Value w11126(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69160 = c.fn->held_()[0]; const Value i_69161 = c.fn->held_()[1]; const Value z_69162 = c.fn->held_()[2];  const Value t148957 = listOf(c[0]); Value d_69164 = element(t148957, 0.0); Value o_69165 = element(t148957, 1.0); Value e_69166 = c[1]; 
if (equal(get(o_69165, NM(144), SITE(100998)), TX(1197))) {
(void)({ const Value t148958[] = {K_69160, add(get(i_69161, NM(78), SITE(100999)), d_69164), z_69162, ({ const Value t148959 = get(o_69165, NM(145), SITE(101000)); truthy(t148959) ? t148959 : Value(1.0); }), add(get(i_69161, NM(137), SITE(101001)), e_69166)}; call(G.chair_2337, undefined, t148958, uint32_t(5)); });
}
(void)({ const Value t148960 = K_69160; ({ const Value t148961[] = {add(get(i_69161, NM(78), SITE(101002)), d_69164), z_69162, ({ Obj* t148962 = object(2); copyInto(t148962, ({ const Value t148963 = K_69160; ({ const Value t148964[] = {({ Value t148965 = get(i_69161, NM(137), SITE(101003)); add(t148965, Value((num(e_69166) * 7.0))); })}; invoke(t148963, NM(379), SITE(101004), t148964, uint32_t(1)); }); })); copyInto(t148962, o_69165); Value{t148962}; })}; invoke(t148960, NM(157), SITE(101005), t148961, uint32_t(3)); }); });
return undefined;
}
// function 69701
Value w11161(const Call& c) { (void)c;   const Value c2_69401 = c.fn->held_()[0]; const Value P15_69400 = c.fn->held_()[1];  Value p_69405 = c[0]; Value e_69406 = c[1]; 
return ({ const Value t149561 = c2_69401; const Value t149562 = element(t149561, (truthy(e_69406) ? TX(116) : TX(117))); ({ const Value t149563[] = {({ const Value t149564 = P15_69400; ({ const Value t149565[] = {element(p_69405, 0.0)}; invoke(t149564, NM(114), SITE(101333), t149565, uint32_t(1)); }); }), ({ const Value t149566 = P15_69400; ({ const Value t149567[] = {element(p_69405, 1.0)}; invoke(t149566, NM(271), SITE(101334), t149567, uint32_t(1)); }); })}; call(t149562, t149561, t149563, uint32_t(2)); }); });
}
// tradepost 69789
Value w11171(const Call& c) { Globals& G = *now_; (void)c;     Value K_69463 = c[0]; Value i_69464 = c[1]; Value T5_69465 = c[2]; 
Value P15_69466 = ({ const Value t149698[] = {K_69463, T5_69465}; call(G.kit3_2317, undefined, t149698, uint32_t(2)); }); Value Q6_69467 = ({ const Value t149699[] = {K_69463, get(T5_69465, NM(114), SITE(101400)), get(T5_69465, NM(8), SITE(101401)), get(T5_69465, NM(265), SITE(101402)), get(T5_69465, NM(49), SITE(101403))}; call(G.pen4_2165, undefined, t149699, uint32_t(5)); }); Value log_69468 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t149700 = P15_69466; ({ const Value t149701[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_69468}; invoke(t149700, NM(113), SITE(101404), t149701, uint32_t(5)); }); });
(void)({ const Value t149702 = P15_69466; ({ const Value t149703[] = {({ const Value t149704 = global(NM(175), SITE(101405)); ({ const Value t149705[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11172, "", 2, {}, 2))}; invoke(t149704, NM(131), SITE(101406), t149705, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t149702, NM(276), SITE(101407), t149703, uint32_t(3)); }); });
(void)({ const Value t149706 = P15_69466; ({ const Value t149707[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t149706, NM(113), SITE(101408), t149707, uint32_t(5)); }); });
(void)({ const Value t149708 = P15_69466; ({ const Value t149709[] = {({ Value t149710 = listed({TX(6944), TX(7898), TX(7899)}); element(t149710, Jmod(num(get(i_69464, NM(137), SITE(101409))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t149708, NM(39), SITE(101410), t149709, uint32_t(5)); }); });
(void)({ const Value t149711 = P15_69466; ({ const Value t149712[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_69464, NM(137), SITE(101411)), made(SHAPE(455), {Value(1.0)})}; invoke(t149711, NM(284), SITE(101412), t149712, uint32_t(10)); }); });
(void)({ const Value t149713 = P15_69466; ({ const Value t149714[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_69464, NM(137), SITE(101413)), Value(1.0)), made(SHAPE(455), {Value(1.0)})}; invoke(t149713, NM(284), SITE(101414), t149714, uint32_t(10)); }); });
(void)({ const Value t149715 = P15_69466; ({ const Value t149716[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t149715, NM(113), SITE(101415), t149716, uint32_t(5)); }); });
(void)({ const Value t149717 = P15_69466; ({ const Value t149718[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t149717, NM(275), SITE(101416), t149718, uint32_t(2)); }); });
(void)({ const Value t149719 = P15_69466; ({ const Value t149720[] = {({ const Value t149721 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t149722[] = {Value(function(w11173, "", 1, {}, 2))}; invoke(t149721, NM(16), SITE(101417), t149722, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P15_69466, NM(265), SITE(101418))))))}; invoke(t149719, NM(276), SITE(101419), t149720, uint32_t(3)); }); });
(void)({ const Value t149723 = P15_69466; ({ const Value t149724[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t149723, NM(276), SITE(101420), t149724, uint32_t(3)); }); });
if (less(get(get(K_69463, NM(151), SITE(101421)), NM(134), SITE(101422)), Value(0.2), 0)) {
{ double e_69472 = 0.0;
for (; (e_69472 < 4.0); (e_69472 = (e_69472 + 1.0))) {
{
double a2_69473 = ((-11.6) + (e_69472 * 2.5));
(void)({ const Value t149726 = P15_69466; ({ const Value t149727[] = {Value(a2_69473), Value(0.3), Value(1.8), Value(0.9), ({ Value t149728 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t149728, e_69472); })}; invoke(t149726, NM(113), SITE(101423), t149727, uint32_t(5)); }); });
(void)({ const Value t149729 = P15_69466; ({ const Value t149730[] = {Value(a2_69473), Value(0.65), Value(1.8), Value(0.2), ({ Value t149731 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t149731, e_69472); }), Value(false)}; invoke(t149729, NM(113), SITE(101424), t149730, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t149732 = P15_69466; ({ const Value t149733[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P15_69466, NM(269), SITE(101425)), Value(1.8)}; invoke(t149732, NM(276), SITE(101426), t149733, uint32_t(3)); }); });
(void)({ const Value t149734 = P15_69466; ({ const Value t149735[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t149734, NM(275), SITE(101427), t149735, uint32_t(2)); }); });
(void)({ const Value t149736[] = {K_69463, Q6_69467, TX(7900), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_2162, NM(1042), SITE(101428)), ({ const Value t149737[] = {K_69463, get(i_69464, NM(137), SITE(101429))}; call(G.flick_2169, undefined, t149737, uint32_t(2)); })}; call(G.neonText_2168, undefined, t149736, uint32_t(8)); });
(void)({ const Value t149738 = P15_69466; ({ const Value t149739[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t149738, NM(275), SITE(101430), t149739, uint32_t(2)); }); });
(void)({ const Value t149740 = P15_69466; ({ const Value t149741[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t149740, NM(276), SITE(101431), t149741, uint32_t(3)); }); });
(void)({ const Value t149742[] = {K_69463, i_69464, Value((num(get(i_69464, NM(139), SITE(101432))) - 1.0)), listed({listed({Value((-22.0)), TX(2133), element(G.PAINT_2327, 4.0)}), listed({Value(9.0), TX(639), TX(7901), Value(1.0), Value(7.0)})})}; call(G.cars2_2324, undefined, t149742, uint32_t(4)); });
(void)({ const Value t149743[] = {K_69463, i_69464, Value((num(get(i_69464, NM(139), SITE(101433))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1359), {Value(2.0), TX(7558), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(235), {Value(1.0), TX(949)})})})}; call(G.people3_2323, undefined, t149743, uint32_t(4)); });
return undefined;
}
// function 70047
Value w11194(const Call& c) { (void)c;     Value a2_69610 = c[0]; 
return listed({listed({a2_69610, Value(0.0)}), listed({a2_69610, Value(12.0)})});
}
// function 70680
Value w11250(const Call& c) { (void)c;   const Value K_69974 = c.fn->held_()[0]; const Value i_69975 = c.fn->held_()[1];  Value X_69982 = c[0]; 
return ({ const Value t151257 = get(K_69974, NM(79), SITE(102350)); ({ const Value t151258[] = {X_69982, Value((num(get(i_69975, NM(139), SITE(102351))) - 1.0))}; invoke(t151257, NM(54), SITE(102352), t151258, uint32_t(2)); }); });
}
// lying2 70940
Value w11283(const Call& c) { (void)c;     Value K_70160 = c[0]; Value q2_70161 = c[1]; Value d_70162 = c[2]; Value k_70163 = c[3]; Value len2_70164 = c[4]; Value paint4_70165 = c[5]; Value t151731 = c[6]; if (t151731.undef()) t151731 = Value(1.0); Value dir_70166 = t151731; Value t151732 = c[7]; if (t151732.undef()) t151732 = Value(object()); Value o_70167 = t151732; 
return ({ const Value t151733 = K_70160; ({ const Value t151734[] = {({ Obj* t151735 = object(10); t151735->put(NM(164), k_70163); t151735->put(NM(78), add(get(q2_70161, NM(78), SITE(102674)), d_70162)); t151735->put(NM(145), dir_70166); t151735->put(NM(188), Value(0.0)); t151735->put(NM(59), len2_70164); t151735->put(NM(297), paint4_70165); t151735->put(NM(565), Value(0.0)); t151735->put(NM(706), Value(1.0)); t151735->put(NM(720), Value(true)); copyInto(t151735, o_70167); Value{t151735}; }), get(q2_70161, NM(139), SITE(102675)), Value(function(w11284, "", 1, {q2_70161, K_70160}, 2))}; invoke(t151733, NM(1513), SITE(102676), t151734, uint32_t(3)); }); });
}
// cars3 72145
Value w11427(const Call& c) { (void)c;     Value K_70932 = c[0]; Value i_70933 = c[1]; Value z_70934 = c[2]; Value l_70935 = c[3]; 
for (Walk t153603(l_70935); t153603.next();) { const Value t153604 = listOf(t153603.now()); Value d_70936 = element(t153604, 0.0); Value k_70937 = element(t153604, 1.0); Value paint4_70938 = element(t153604, 2.0); Value t153605 = element(t153604, 3.0); if (t153605.undef()) t153605 = Value(1.0); Value dir_70939 = t153605; Value t153606 = element(t153604, 4.0); if (t153606.undef()) t153606 = Value(4.7); Value len2_70940 = t153606;
(void)({ const Value t153607 = K_70932; ({ const Value t153608[] = {made(SHAPE(462), {k_70937, add(get(i_70933, NM(78), SITE(103868)), d_70936), dir_70939, Value(0.0), len2_70940, paint4_70938, Value(0.0), Value(1.0), Value(true)}), z_70934, Value(function(w11428, "", 1, {z_70934, K_70932}, 2))}; invoke(t153607, NM(1513), SITE(103869), t153608, uint32_t(3)); }); });
}
return undefined;
}
// function 75846
Value w11798(const Call& c) { (void)c;   const Value K_72843 = c.fn->held_()[0]; const Value c2_72849 = c.fn->held_()[1]; const Value i_72844 = c.fn->held_()[2];  Value n3_72865 = c[0]; Value X_72866 = c[1]; Value z_72867 = c[2]; Value o_72868 = c[3]; 
return f11795(X_72866, z_72867, Value(function(w11799, "", 0, {K_72843, n3_72865, X_72866, z_72867, o_72868}, 2)), c2_72849, K_72843, i_72844);
}
// function 75847
Value w11801(const Call& c) { (void)c;   const Value K_72843 = c.fn->held_()[0]; const Value i_72844 = c.fn->held_()[1];   
return ({ const Value t158538 = get(K_72843, NM(150), SITE(106896)); ({ const Value t158539[] = {get(i_72844, NM(78), SITE(106897))}; invoke(t158538, NM(42), SITE(106898), t158539, uint32_t(1)); }); });
}
// function 76465
Value w11882(const Call& c) { (void)c;   const Value K_73102 = c.fn->held_()[0]; const Value z_73106 = c.fn->held_()[1];  Value X_73119 = c[0]; 
return ({ const Value t159303 = get(K_73102, NM(79), SITE(107333)); ({ const Value t159304[] = {X_73119, Value((num(z_73106) - 1.4))}; invoke(t159303, NM(54), SITE(107334), t159304, uint32_t(2)); }); });
}
// loading 76469
Value w11883(const Call& c) { Globals& G = *now_; (void)c;     Value K_73120 = c[0]; Value i_73121 = c[1]; Value T5_73122 = c[2]; 
Value z_73123 = get(i_73121, NM(139), SITE(107335)); Value mat5_73124 = get(T5_73122, NM(270), SITE(107336)); Value P15_73125 = ({ const Value t159305[] = {K_73120, ({ const Value t159306 = K_73120; ({ const Value t159307[] = {get(i_73121, NM(78), SITE(107337)), z_73123}; invoke(t159306, NM(323), SITE(107338), t159307, uint32_t(2)); }); }), add(({ const Value t159308 = K_73120; ({ const Value t159309[] = {({ const Value t159310 = get(K_73120, NM(79), SITE(107339)); ({ const Value t159311[] = {get(i_73121, NM(78), SITE(107340)), z_73123}; invoke(t159310, NM(54), SITE(107341), t159311, uint32_t(2)); }); }), z_73123}; invoke(t159308, NM(324), SITE(107342), t159309, uint32_t(2)); }); }), Value(1.0)), get(T5_73122, NM(265), SITE(107343)), get(T5_73122, NM(49), SITE(107344))}; call(G.pen4_2165, undefined, t159305, uint32_t(5)); });
if ((({ Value t159314 = ({ const Value t159312 = P15_73125; ({ const Value t159313[] = {Value((-26.0))}; invoke(t159312, NM(114), SITE(107345), t159313, uint32_t(1)); }); }); less(t159314, get(K_73120, NM(327), SITE(107346)), 1); }) || ({ Value t159317 = ({ const Value t159315 = P15_73125; ({ const Value t159316[] = {Value(26.0)}; invoke(t159315, NM(114), SITE(107347), t159316, uint32_t(1)); }); }); less(t159317, get(get(K_73120, NM(113), SITE(107348)), NM(7), SITE(107349)), 0); }))) {
return undefined;
}
(void)({ const Value t159318 = P15_73125; ({ const Value t159319[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t159320[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_73124, undefined, t159320, uint32_t(1)); })}; invoke(t159318, NM(113), SITE(107350), t159319, uint32_t(5)); }); });
(void)({ const Value t159321 = P15_73125; ({ const Value t159322[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t159323[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_73124, undefined, t159323, uint32_t(1)); })}; invoke(t159321, NM(275), SITE(107351), t159322, uint32_t(2)); }); });
{ double e_73126 = 0.0;
for (; (e_73126 < 3.0); (e_73126 = (e_73126 + 1.0))) {
(void)({ const Value t159325 = P15_73125; ({ const Value t159326[] = {Value(((-20.4) + (e_73126 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t159327[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_73124, undefined, t159327, uint32_t(1)); })}; invoke(t159325, NM(113), SITE(107352), t159326, uint32_t(5)); }); });
} }
(void)({ const Value t159328 = P15_73125; ({ const Value t159329[] = {TX(8172), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t159330 = K_73120; ({ const Value t159331[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t159330, NM(263), SITE(107353), t159331, uint32_t(2)); }); })}; invoke(t159328, NM(39), SITE(107354), t159329, uint32_t(5)); }); });
(void)({ Value t159332 = add(get(i_73121, NM(78), SITE(107355)), Value(19.0)); Value t159333 = add(z_73123, Value(2.0)); f2757(K_73120, TX(2060), t159332, t159333, Value(9.0), Value(double(i32(num(get(i_73121, NM(137), SITE(107356)))) & i32(15.0))), mat5_73124, undefined, undefined); });
(void)({ const Value t159334 = K_73120; ({ const Value t159335[] = {made(SHAPE(462), {TX(141), add(get(i_73121, NM(78), SITE(107357)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(1293), Value(0.0), Value(1.0), Value(true)}), Value((num(z_73123) - 0.8)), Value(function(w11884, "", 1, {K_73120, z_73123}, 2))}; invoke(t159334, NM(1513), SITE(107358), t159335, uint32_t(3)); }); });
(void)({ const Value t159336[] = {K_73120, ({ const Value t159337[] = {K_73120, get(i_73121, NM(137), SITE(107359)), Value((-1.0))}; call(G.day10_2419, undefined, t159337, uint32_t(3)); }), Value(function(w11885, "", 0, {P15_73125, mat5_73124, K_73120, i_73121, z_73123}, 2))}; call(G.show_2421, undefined, t159336, uint32_t(3)); });
return undefined;
}
// blob2 76657
Value w11914(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73257 = c[0]; Value x_73258 = c[1]; Value y_73259 = c[2]; Value rx_73260 = c[3]; Value ry_73261 = c[4]; Value n3_73262 = c[5]; Value t159566 = c[6]; if (t159566.undef()) t159566 = Value(0.16); Value rough_73263 = t159566; 
Value l_73264 = Value(array());
if (!truthy(G.FINE2_2525)) {
(void)(n3_73262 = Value(Jmax(5.0, std::ceil((num(n3_73262) * 0.6)))));
} else {
if (((less(rx_73260, Value(1.0), 1) && less(rough_73263, Value(0.28), 3)) && less(n3_73262, Value(20.0), 0))) {
{
(void)(n3_73262 = Value(((num(n3_73262) * 2.0) + 1.0)));
(void)(rough_73263 = Value((num(rough_73263) * 0.62)));
}
}
}
{ double e_73265 = 0.0;
for (; ({ double t159568 = e_73265; less(Value(t159568), n3_73262, 0); }); (e_73265 = (e_73265 + 1.0))) {
{
double a2_73266 = ({ double t159570 = ({ double t159569 = e_73265; (t159569 / num(n3_73262)); }); (t159570 * G.TAU40_2502); }); double k_73267 = ({ double t159573 = (1.0 + (({ Value t159572 = rough_73263; (num(t159572) * (num(({ const Value t159571[] = {s2_73257, Value(e_73265), n3_73262}; call(G.hash_260, undefined, t159571, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t159573 - (truthy(double(i32(e_73265) & i32(1.0))) ? (num(rough_73263) * 0.5) : 0.0)); });
(void)({ const Value t159574 = l_73264; ({ const Value t159575[] = {listed({add(x_73258, Value(((std::cos(a2_73266) * num(rx_73260)) * k_73267))), Value(Jmax(0.01, num(add(y_73259, Value(((std::sin(a2_73266) * num(ry_73261)) * k_73267))))))})}; invoke(t159574, NM(2), SITE(107503), t159575, uint32_t(1)); }); });
}
} }
return l_73264;
}
// bay 80975
Value w12202(const Call& c) { (void)c;     Value high4_75460 = c[0]; Value far7_75461 = c[1]; 
return Value(function(w12203, "", 5, {far7_75461, high4_75460}, 2));
}
// function 81616
Value w12232(const Call& c) { (void)c;     Value __75664 = c[0]; Value e_75665 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_75665) * 2.0)))}), listed({Value((134.0 - (num(e_75665) * 13.0))), Value(15.0)})});
}
// boma 81678
Value w12239(const Call& c) { Globals& G = *now_; (void)c;     Value K_75712 = c[0]; Value i_75713 = c[1]; Value T5_75714 = c[2]; 
const Value t166392 = T5_75714; needObject(t166392); Value r_75715 = get(t166392, NM(158), SITE(111712)); Value P15_75716 = ({ const Value t166393[] = {K_75712, T5_75714}; call(G.P02_2627, undefined, t166393, uint32_t(2)); }); Value mud_75717 = ({ const Value t166394 = T5_75714; ({ const Value t166395[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t166394, NM(270), SITE(111713), t166395, uint32_t(1)); }); });
{ double e_75720 = 0.0;
for (; (e_75720 < 5.0); (e_75720 = (e_75720 + 1.0))) {
{
double a2_75721 = ({ double t166398 = ((-24.0) + (e_75720 * 11.0)); (t166398 + (2.0 * num(({ const Value t166397[] = {Value(e_75720)}; call(r_75715, undefined, t166397, uint32_t(1)); })))); });
(void)({ const Value t166399 = P15_75716; ({ const Value t166400[] = {listed({listed({Value(a2_75721), Value(0.0)}), listed({Value(a2_75721), Value(1.2), Value((a2_75721 + 0.8)), Value(1.5)}), listed({Value((a2_75721 + 3.0)), Value(1.9), Value((a2_75721 + 5.6)), Value(1.5)}), listed({Value((a2_75721 + 6.4)), Value(1.2), Value((a2_75721 + 6.4)), Value(0.0)})}), mud_75717}; invoke(t166399, NM(513), SITE(111714), t166400, uint32_t(2)); }); });
(void)({ const Value t166401 = P15_75716; ({ const Value t166402[] = {listed({listed({Value((a2_75721 + 2.4)), Value(0.0)}), listed({Value((a2_75721 + 2.4)), Value(1.1)}), listed({Value((a2_75721 + 3.2)), Value(1.1)}), listed({Value((a2_75721 + 3.2)), Value(0.0)})}), ({ const Value t166403[] = {K_75712, Value(0.6)}; call(G.shade6_2629, undefined, t166403, uint32_t(2)); })}; invoke(t166401, NM(275), SITE(111715), t166402, uint32_t(2)); }); });
if (less(get(T5_75714, NM(265), SITE(111716)), Value(3.0), 1)) {
(void)({ const Value t166404 = P15_75716; ({ const Value t166405[] = {listed({listed({listed({Value((a2_75721 + 0.4)), Value(0.7)}), listed({Value((a2_75721 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_75721 + 1.0)), Value(1.2)}), listed({Value((a2_75721 + 5.6)), Value(1.2)})})}), ({ const Value t166406[] = {K_75712, Value(0.12)}; call(G.shade6_2629, undefined, t166406, uint32_t(2)); }), Value(0.7)}; invoke(t166404, NM(276), SITE(111717), t166405, uint32_t(3)); }); });
}
}
} }
Value d_75718 = ({ const Value t166407[] = {K_75712, get(i_75713, NM(137), SITE(111718))}; call(G.day10_2419, undefined, t166407, uint32_t(2)); }); Value l_75719 = Value(array());
{ double e_75722 = 0.0;
for (; (e_75722 < 5.0); (e_75722 = (e_75722 + 1.0))) {
(void)({ const Value t166409 = K_75712; ({ const Value t166410[] = {((e_75722 == 3.0) ? TX(1019) : TX(1488)), Value(({ double t166411 = (num(get(i_75713, NM(78), SITE(111719))) - 14.0); (t166411 + (e_75722 * 6.4)); })), Value((num(get(i_75713, NM(139), SITE(111720))) - 1.0)), made(SHAPE(1854), {Value((truthy(double(i32(e_75722) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_75722) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t166412 = get(K_75712, NM(154), SITE(111721)); add(t166412, Value(e_75722)); }), TX(7575), Value(double(i32(e_75722) & i32(3.0)))})}; invoke(t166409, NM(1087), SITE(111722), t166410, uint32_t(4)); }); });
} }
{ double e_75723 = 0.0;
for (; (e_75723 < 40.0); (e_75723 = (e_75723 + 1.0))) {
{
double a2_75724 = ((-31.0) + (e_75723 * 1.6));
(void)({ const Value t166414 = l_75719; ({ const Value t166415[] = {listed({listed({Value(a2_75724), Value(0.0)}), listed({Value((a2_75724 + (1.3 * (num(({ const Value t166416[] = {get(i_75713, NM(137), SITE(111723)), Value(e_75723)}; call(G.hash_260, undefined, t166416, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t166417[] = {Value(e_75723), get(i_75713, NM(137), SITE(111724))}; call(G.hash_260, undefined, t166417, uint32_t(2)); })))))})}), listed({listed({Value((a2_75724 + 0.6)), Value(0.0)}), listed({Value((a2_75724 - 0.5)), Value(0.9)})})}; invoke(t166414, NM(2), SITE(111725), t166415, uint32_t(2)); }); });
}
} }
(void)({ const Value t166418 = P15_75716; ({ const Value t166419[] = {l_75719, ({ const Value t166420 = T5_75714; ({ const Value t166421[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t166420, NM(270), SITE(111726), t166421, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_75714, NM(265), SITE(111727))))))}; invoke(t166418, NM(276), SITE(111728), t166419, uint32_t(3)); }); });
(void)({ const Value t166422[] = {K_75712, d_75718, Value(function(w12240, "", 0, {K_75712, i_75713}, 2))}; call(G.show_2421, undefined, t166422, uint32_t(3)); });
if (less(get(get(K_75712, NM(192), SITE(111729)), NM(224), SITE(111730)), Value(0.01), 1)) {
(void)({ const Value t166423[] = {K_75712, Value((1.0 - num(d_75718))), Value(function(w12241, "", 0, {K_75712, P15_75716}, 2))}; call(G.show_2421, undefined, t166423, uint32_t(3)); });
}
return undefined;
}
// hills2 82440
Value w12331(const Call& c) { Globals& G = *now_; (void)c;     Value X_76318 = c[0]; Value z_76319 = c[1]; Value base10_76320 = c[2]; Value k_76321 = c[3]; Value sd_76322 = c[4]; 
Value n3_76323 = ({ const Value t168097[] = {sd_76322, k_76321, X_76318, z_76319}; call(G.roll2_2670, undefined, t168097, uint32_t(4)); }); double off3_76324 = Jmax(0.0, (num(z_76319) - 45.0));
return Value((num(({ Value t168104 = ({ Value t168101 = add(base10_76320, Value(((num(({ const Value t168098[] = {Value(off3_76324), Value(10.0), Value(220.0)}; call(G.ease_259, undefined, t168098, uint32_t(3)); })) * 7.0) * num(n3_76323)))); add(t168101, Value(({ Value t168100 = ({ const Value t168099[] = {z_76319, Value(120.0), Value(1800.0)}; call(G.ease_259, undefined, t168099, uint32_t(3)); }); (num(t168100) * (16.0 + (74.0 * num(add(n3_76323, Value(0.2)))))); }))); }); add(t168104, Value(({ Value t168103 = ({ const Value t168102[] = {z_76319, Value(1500.0), Value(15000.0)}; call(G.ease_259, undefined, t168102, uint32_t(3)); }); (num(t168103) * (120.0 + (330.0 * num(n3_76323)))); }))); })) - 1.2));
}
// function 83718
Value w12384(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76421 = c.fn->held_()[0]; const Value x_76422 = c.fn->held_()[1]; const Value e_76423 = c.fn->held_()[2];   
if (less(({ const Value t168184 = S37_76421; ({ const Value t168185[] = {Value(70.0)}; invoke(t168184, NM(158), SITE(112762), t168185, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t168186[] = {get(S37_76421, NM(1130), SITE(112763)), add(get(S37_76421, NM(114), SITE(112764)), x_76422), add(get(S37_76421, NM(139), SITE(112765)), Value(0.4)), Value(double(i32(num(add(get(S37_76421, NM(141), SITE(112766)), e_76423))) & i32(4095.0))), made(SHAPE(231), {Value((less(({ const Value t168187 = S37_76421; ({ const Value t168188[] = {Value(72.0)}; invoke(t168187, NM(158), SITE(112767), t168188, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2562, undefined, t168186, uint32_t(5)); });
} else {
(void)({ const Value t168189 = S37_76421; ({ const Value t168190[] = {x_76422, made(SHAPE(1824), {Value((-0.4)), Value((less(({ const Value t168191 = S37_76421; ({ const Value t168192[] = {Value(72.0)}; invoke(t168191, NM(158), SITE(112768), t168192, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t168193 = S37_76421; ({ const Value t168194[] = {Value(71.0)}; invoke(t168193, NM(158), SITE(112769), t168194, uint32_t(1)); }); }), Value(0.5), 0) ? TX(951) : TX(70))}), e_76423}; invoke(t168189, NM(157), SITE(112770), t168190, uint32_t(3)); }); });
}
return undefined;
}
// soup 83748
Value w12390(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76441 = c[0]; 
const Value t168241 = S37_76441; needObject(t168241); Value P15_76442 = get(t168241, NM(794), SITE(112797)); Value mat5_76443 = get(t168241, NM(270), SITE(112798)); Value K_76444 = get(t168241, NM(1130), SITE(112799));
(void)({ const Value t168242[] = {S37_76441, Value((-1.2)), ({ const Value t168243 = S37_76441; ({ const Value t168244[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t168243, NM(1063), SITE(112800), t168244, uint32_t(2)); }); }), made(SHAPE(262), {Value(2.5)})}; call(G.sunshade_6803, undefined, t168242, uint32_t(4)); });
(void)({ const Value t168245[] = {S37_76441, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2698, undefined, t168245, uint32_t(4)); });
(void)({ const Value t168246 = P15_76442; ({ const Value t168247[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t168248 = K_76444; ({ const Value t168249[] = {({ const Value t168250 = K_76444; ({ const Value t168251[] = {({ const Value t168252 = get(K_76444, NM(192), SITE(112801)); ({ const Value t168253[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t168252, NM(297), SITE(112802), t168253, uint32_t(1)); }); }), G.WARM13_2473, Value(({ double t168254 = (0.7 * num(get(S37_76441, NM(225), SITE(112803)))); (t168254 * num(get(S37_76441, NM(581), SITE(112804)))); }))}; invoke(t168250, NM(264), SITE(112805), t168251, uint32_t(3)); }); }), Value(0.7)}; invoke(t168248, NM(263), SITE(112806), t168249, uint32_t(2)); }); })}; invoke(t168246, NM(113), SITE(112807), t168247, uint32_t(5)); }); });
(void)({ const Value t168255 = P15_76442; ({ const Value t168256[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t168257[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_76443, undefined, t168257, uint32_t(1)); })}; invoke(t168255, NM(275), SITE(112808), t168256, uint32_t(2)); }); });
(void)({ const Value t168258 = S37_76441; ({ const Value t168259[] = {Value(function(w12391, "", 0, {S37_76441}, 2))}; invoke(t168258, NM(585), SITE(112809), t168259, uint32_t(1)); }); });
(void)f2827(S37_76441, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t168260 = S37_76441; ({ const Value t168261[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t168260, NM(1584), SITE(112810), t168261, uint32_t(3)); }); });
return undefined;
}
// th 84258
Value w12474(const Call& c) { (void)c;     Value k_76756 = c[0]; 
return listed({(equal(k_76756, TX(187)) ? listed({TX(8328), TX(8329), TX(8330), TX(8331)}) : (equal(k_76756, TX(2062)) ? listed({TX(8332), TX(8333), TX(8334)}) : listed({TX(8335), TX(8334), TX(8331), TX(8336)}))), listed({TX(8337), TX(8338), TX(8339), TX(8340), TX(8341), TX(8342)})});
}
// condo 85628
Value w12551(const Call& c) { Globals& G = *now_; (void)c;     Value K_76971 = c[0]; Value i_76972 = c[1]; Value T5_76973 = c[2]; 
const Value t169350 = T5_76973; needObject(t169350); Value r_76974 = get(t169350, NM(158), SITE(113390)); Value P15_76975 = ({ const Value t169351[] = {K_76971, i_76972, T5_76973}; call(G.begin_2758, undefined, t169351, uint32_t(3)); }); Value mat5_76976 = ({ const Value t169352[] = {K_76971}; call(G.near6_2510, undefined, t169352, uint32_t(1)); }); double fl_76977 = (7.0 + double(i32((num(({ const Value t169353[] = {Value(1.0)}; call(r_76974, undefined, t169353, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H6_76978 = 3.2; double w_76979 = (24.0 + (12.0 * num(({ const Value t169354[] = {Value(2.0)}; call(r_76974, undefined, t169354, uint32_t(1)); })))); Value wall5_76980 = ({ const Value t169355[] = {({ Value t169357 = G.PASTEL_2751; element(t169357, double(i32((num(({ const Value t169356[] = {Value(3.0)}; call(r_76974, undefined, t169356, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_76976, undefined, t169355, uint32_t(1)); }); Value band7_76981 = ({ const Value t169358[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_76976, undefined, t169358, uint32_t(1)); }); double top3_76982 = (4.0 + (fl_76977 * H6_76978)); double a2_76983 = ((-w_76979) / 2.0);
(void)({ const Value t169359 = P15_76975; ({ const Value t169360[] = {Value(a2_76983), Value(0.0), Value(w_76979), Value(top3_76982), wall5_76980}; invoke(t169359, NM(113), SITE(113391), t169360, uint32_t(5)); }); });
(void)({ const Value t169361 = P15_76975; ({ const Value t169362[] = {Value((a2_76983 - 1.0)), Value(0.0), Value((w_76979 + 2.0)), Value(3.6), ({ const Value t169363[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_76976, undefined, t169363, uint32_t(1)); })}; invoke(t169361, NM(113), SITE(113392), t169362, uint32_t(5)); }); });
(void)({ const Value t169364 = P15_76975; ({ const Value t169365[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t169366 = K_76971; ({ const Value t169367[] = {({ const Value t169368 = K_76971; ({ const Value t169369[] = {({ const Value t169370 = get(K_76971, NM(192), SITE(113393)); ({ const Value t169371[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t169370, NM(297), SITE(113394), t169371, uint32_t(1)); }); }), G.WARM17_2748, Value((0.75 * num(get(get(K_76971, NM(192), SITE(113395)), NM(224), SITE(113396)))))}; invoke(t169368, NM(264), SITE(113397), t169369, uint32_t(3)); }); })}; invoke(t169366, NM(263), SITE(113398), t169367, uint32_t(1)); }); })}; invoke(t169364, NM(113), SITE(113399), t169365, uint32_t(5)); }); });
{ double e_76984 = 0.0;
for (; (e_76984 < fl_76977); (e_76984 = (e_76984 + 1.0))) {
{
double y_76985 = (4.0 + (e_76984 * H6_76978));
{ double q2_76986 = 0.0;
for (; (q2_76986 < 4.0); (q2_76986 = (q2_76986 + 1.0))) {
{
double x_76987 = ((a2_76983 + 1.0) + ((q2_76986 * (w_76979 - 2.0)) / 4.0)); double W9_76988 = (((w_76979 - 2.0) / 4.0) - 1.0);
(void)({ const Value t169374 = P15_76975; ({ const Value t169375[] = {Value(x_76987), Value((y_76985 + 0.1)), Value(W9_76988), Value(2.3), ({ const Value t169376[] = {K_76971, ({ const Value t169377[] = {get(i_76972, NM(137), SITE(113400)), Value(e_76984), Value(q2_76986)}; call(G.hash_260, undefined, t169377, uint32_t(3)); })}; call(G.pane3_2512, undefined, t169376, uint32_t(2)); }), Value(false)}; invoke(t169374, NM(113), SITE(113401), t169375, uint32_t(6)); }); });
}
} }
(void)({ const Value t169378 = P15_76975; ({ const Value t169379[] = {Value((a2_76983 - 0.8)), Value((y_76985 - 0.16)), Value((w_76979 + 1.6)), Value(0.3), band7_76981}; invoke(t169378, NM(113), SITE(113402), t169379, uint32_t(5)); }); });
if (less(get(P15_76975, NM(265), SITE(113403)), Value(3.0), 1)) {
(void)({ const Value t169380 = P15_76975; ({ const Value t169381[] = {listed({listed({listed({Value((a2_76983 - 0.7)), Value((y_76985 + 0.9))}), listed({Value(((a2_76983 + w_76979) + 0.7)), Value((y_76985 + 0.9))})})}), ({ const Value t169382 = K_76971; ({ const Value t169383[] = {get(K_76971, NM(49), SITE(113404)), Value(0.5)}; invoke(t169382, NM(263), SITE(113405), t169383, uint32_t(2)); }); }), Value(0.7)}; invoke(t169380, NM(276), SITE(113406), t169381, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t169384 = P15_76975; ({ const Value t169385[] = {Value((a2_76983 + (w_76979 * 0.3))), Value(top3_76982), Value((w_76979 * 0.4)), Value(3.4), wall5_76980}; invoke(t169384, NM(113), SITE(113407), t169385, uint32_t(5)); }); });
(void)({ const Value t169386 = P15_76975; ({ const Value t169387[] = {Value((a2_76983 - 0.5)), Value((top3_76982 - 0.1)), Value((w_76979 + 1.0)), Value(0.7), band7_76981}; invoke(t169386, NM(113), SITE(113408), t169387, uint32_t(5)); }); });
if (less(({ const Value t169388[] = {Value(4.0)}; call(r_76974, undefined, t169388, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t169389[] = {K_76971, P15_76975, ({ Value t169390 = listed({TX(8401), TX(8402), TX(8403), TX(8404)}); element(t169390, Jmod(num(get(i_76972, NM(137), SITE(113409))), 4.0)); }), Value(0.0), Value((top3_76982 + 1.0)), Value(1.5), ({ const Value t169391 = K_76971; ({ const Value t169392[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t169394 = G.NEON3_2508; element(t169394, ({ Value t169393 = G.TUBES_2753; element(t169393, Jmod(num(get(i_76972, NM(137), SITE(113410))), 7.0)); })); }), get(get(K_76971, NM(192), SITE(113411)), NM(224), SITE(113412))}; invoke(t169391, NM(264), SITE(113413), t169392, uint32_t(3)); }); })}; call(G.neonText2_2516, undefined, t169389, uint32_t(7)); });
}
(void)({ const Value t169395[] = {K_76971, P15_76975, listed({listed({Value(a2_76983), Value((top3_76982 + 0.6))}), listed({Value((a2_76983 + w_76979)), Value((top3_76982 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2569, undefined, t169395, uint32_t(4)); });
for (Walk t169396(listed({listed({Value((a2_76983 - 5.0)), Value(9.0)}), listed({Value((a2_76983 - 2.4)), Value(7.4)}), listed({Value(((a2_76983 + w_76979) + 3.0)), Value(8.6)})})); t169396.next();) { const Value t169397 = listOf(t169396.now()); Value x_76989 = element(t169397, 0.0); Value h4_76990 = element(t169397, 1.0);
(void)({ double t169399 = double(i32(num(add(get(i_76972, NM(137), SITE(113414)), x_76989))) | i32(0.0)); f3061(K_76971, P15_76975, x_76989, h4_76990, Value(t169399), ({ const Value t169398[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_76976, undefined, t169398, uint32_t(1)); }), undefined); });
}
return undefined;
}
// panthersign 86936
Value w12667(const Call& c) { Globals& G = *now_; (void)c;     Value K_77931 = c[0]; Value q2_77932 = c[1]; Value T5_77933 = c[2]; 
Value P15_77934 = ({ const Value t172406[] = {K_77931, T5_77933}; call(G.small6_2759, undefined, t172406, uint32_t(2)); });
(void)({ const Value t172407 = P15_77934; ({ const Value t172408[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t172409 = T5_77933; ({ const Value t172410[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t172409, NM(182), SITE(115274), t172410, uint32_t(1)); }); }), Value(1.7)}; invoke(t172407, NM(276), SITE(115275), t172408, uint32_t(3)); }); });
(void)({ const Value t172411 = P15_77934; ({ const Value t172412[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t172413 = T5_77933; ({ const Value t172414[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t172413, NM(182), SITE(115276), t172414, uint32_t(1)); }); })}; invoke(t172411, NM(275), SITE(115277), t172412, uint32_t(2)); }); });
(void)({ const Value t172415 = P15_77934; ({ const Value t172416[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t172417 = K_77931; ({ const Value t172418[] = {G.BLACK14_2749, Value(0.9)}; invoke(t172417, NM(263), SITE(115278), t172418, uint32_t(2)); }); }), Value(false)}; invoke(t172415, NM(513), SITE(115279), t172416, uint32_t(3)); }); });
(void)({ const Value t172419 = P15_77934; ({ const Value t172420[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t172421 = T5_77933; ({ const Value t172422[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t172421, NM(182), SITE(115280), t172422, uint32_t(1)); }); })}; invoke(t172419, NM(113), SITE(115281), t172420, uint32_t(5)); }); });
(void)({ const Value t172423 = P15_77934; ({ const Value t172424[] = {TX(8494), Value(0.0), Value(1.14), Value(0.24), ({ const Value t172425 = K_77931; ({ const Value t172426[] = {G.BLACK14_2749}; invoke(t172425, NM(263), SITE(115282), t172426, uint32_t(1)); }); })}; invoke(t172423, NM(39), SITE(115283), t172424, uint32_t(5)); }); });
return undefined;
}
// roof 87338
Value w12698(const Call& c) { Globals& G = *now_; (void)c;     Value K_78092 = c[0]; Value i_78093 = c[1]; Value B13_78094 = c[2]; Value T5_78095 = c[3]; Value box10_78096 = c[4]; 
Value P15_78097 = ({ const Value t172927[] = {K_78092, ({ const Value t172928 = B13_78094; ({ const Value t172929[] = {Value(0.0)}; invoke(t172928, NM(114), SITE(115639), t172929, uint32_t(1)); }); }), ({ const Value t172930 = B13_78094; ({ const Value t172931[] = {Value(0.0)}; invoke(t172930, NM(271), SITE(115640), t172931, uint32_t(1)); }); }), get(B13_78094, NM(265), SITE(115641)), get(T5_78095, NM(269), SITE(115642))}; call(G.pen5_2513, undefined, t172927, uint32_t(5)); }); Value F7_78098 = ({ const Value t172932[] = {Value(22.0)}; call(box10_78096, undefined, t172932, uint32_t(1)); }); double y_78099 = 4.9; const Value t172933 = K_78092; needObject(t172933); Value c2_78101 = get(t172933, NM(160), SITE(115643)); Value L3_78102 = get(t172933, NM(192), SITE(115644));
for (Walk t172934(listed({Value((-11.5)), Value(11.5)})); t172934.next();) { Value a2_78104 = t172934.now();
(void)({ const Value t172935 = P15_78097; ({ const Value t172936[] = {Value((num(a2_78104) - 0.3)), Value(0.0), Value(0.6), Value(y_78099), f12699(listed({Value(238.0), Value(236.0), Value(228.0)}), K_78092, T5_78095)}; invoke(t172935, NM(113), SITE(115645), t172936, uint32_t(5)); }); });
}
(void)({ const Value t172937 = c2_78101; invoke(t172937, NM(180), SITE(115646), nullptr, uint32_t(0)); });
(void)({ const Value t172938 = c2_78101; ({ const Value t172939[] = {({ const Value t172940 = B13_78094; ({ const Value t172941[] = {Value((-13.0))}; invoke(t172940, NM(114), SITE(115647), t172941, uint32_t(1)); }); }), ({ const Value t172942 = B13_78094; ({ const Value t172943[] = {Value(y_78099)}; invoke(t172942, NM(271), SITE(115648), t172943, uint32_t(1)); }); })}; invoke(t172938, NM(187), SITE(115649), t172939, uint32_t(2)); }); });
(void)({ const Value t172944 = c2_78101; ({ const Value t172945[] = {({ const Value t172946 = B13_78094; ({ const Value t172947[] = {Value(13.0)}; invoke(t172946, NM(114), SITE(115650), t172947, uint32_t(1)); }); }), ({ const Value t172948 = B13_78094; ({ const Value t172949[] = {Value(y_78099)}; invoke(t172948, NM(271), SITE(115651), t172949, uint32_t(1)); }); })}; invoke(t172944, NM(186), SITE(115652), t172945, uint32_t(2)); }); });
(void)({ const Value t172950 = c2_78101; ({ const Value t172951[] = {({ const Value t172952 = F7_78098; ({ const Value t172953[] = {Value(13.0)}; invoke(t172952, NM(114), SITE(115653), t172953, uint32_t(1)); }); }), ({ const Value t172954 = F7_78098; ({ const Value t172955[] = {Value(y_78099)}; invoke(t172954, NM(271), SITE(115654), t172955, uint32_t(1)); }); })}; invoke(t172950, NM(186), SITE(115655), t172951, uint32_t(2)); }); });
(void)({ const Value t172956 = c2_78101; ({ const Value t172957[] = {({ const Value t172958 = F7_78098; ({ const Value t172959[] = {Value((-13.0))}; invoke(t172958, NM(114), SITE(115656), t172959, uint32_t(1)); }); }), ({ const Value t172960 = F7_78098; ({ const Value t172961[] = {Value(y_78099)}; invoke(t172960, NM(271), SITE(115657), t172961, uint32_t(1)); }); })}; invoke(t172956, NM(186), SITE(115658), t172957, uint32_t(2)); }); });
(void)({ const Value t172962 = c2_78101; invoke(t172962, NM(185), SITE(115659), nullptr, uint32_t(0)); });
(void)({ const Value t172969 = ({ const Value t172963 = K_78092; ({ const Value t172964[] = {({ const Value t172965 = K_78092; ({ const Value t172966[] = {({ const Value t172967 = T5_78095; ({ const Value t172968[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t172967, NM(794), SITE(115660), t172968, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L3_78102, NM(224), SITE(115661)))))}; invoke(t172965, NM(264), SITE(115662), t172966, uint32_t(3)); }); })}; invoke(t172963, NM(263), SITE(115663), t172964, uint32_t(1)); }); }); set(c2_78101, NM(27), t172969, SITE(115664)); t172969; });
(void)({ const Value t172970 = c2_78101; invoke(t172970, NM(182), SITE(115665), nullptr, uint32_t(0)); });
(void)({ const Value t172971 = P15_78097; ({ const Value t172972[] = {Value((-13.6)), Value((y_78099 - 0.1)), Value(27.2), Value(1.4), f12699(listed({Value(242.0), Value(240.0), Value(232.0)}), K_78092, T5_78095)}; invoke(t172971, NM(113), SITE(115666), t172972, uint32_t(5)); }); });
(void)({ const Value t172973 = P15_78097; ({ const Value t172974[] = {Value((-13.6)), Value((y_78099 + 0.1)), Value(27.2), Value(0.28), ({ const Value t172975 = K_78092; ({ const Value t172976[] = {({ const Value t172977 = T5_78095; ({ const Value t172978[] = {get(T5_78095, NM(1011), SITE(115667))}; invoke(t172977, NM(794), SITE(115668), t172978, uint32_t(1)); }); })}; invoke(t172975, NM(263), SITE(115669), t172976, uint32_t(1)); }); }), Value(false)}; invoke(t172973, NM(113), SITE(115670), t172974, uint32_t(6)); }); });
(void)({ const Value t172979 = P15_78097; ({ const Value t172980[] = {Value((-13.6)), Value((y_78099 + 0.5)), Value(27.2), Value(0.28), f12699(listed({Value(92.0), Value(160.0), Value(164.0)}), K_78092, T5_78095), Value(false)}; invoke(t172979, NM(113), SITE(115671), t172980, uint32_t(6)); }); });
(void)({ const Value t172981 = P15_78097; ({ const Value t172982[] = {TX(133), Value(0.0), Value((y_78099 + 0.16)), Value(0.9), ({ const Value t172983 = K_78092; ({ const Value t172984[] = {({ const Value t172985 = K_78092; ({ const Value t172986[] = {({ const Value t172987 = T5_78095; ({ const Value t172988[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t172987, NM(794), SITE(115672), t172988, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t172989[] = {get(L3_78102, NM(224), SITE(115673)), Value(0.02), Value(0.5)}; call(G.ease_259, undefined, t172989, uint32_t(3)); })}; invoke(t172985, NM(264), SITE(115674), t172986, uint32_t(3)); }); })}; invoke(t172983, NM(263), SITE(115675), t172984, uint32_t(1)); }); })}; invoke(t172981, NM(39), SITE(115676), t172982, uint32_t(5)); }); });
(void)({ const Value t172990[] = {K_78092, P15_78097, listed({listed({listed({Value((-13.6)), Value((y_78099 + 1.32))}), listed({Value(13.6), Value((y_78099 + 1.32))})})}), ({ Value t172992 = G.NEON3_2508; element(t172992, ({ Value t172991 = G.TUBES_2753; element(t172991, Jmod(num(get(i_78093, NM(137), SITE(115677))), 3.0)); })); }), Value(1.3)}; call(G.tube4_2515, undefined, t172990, uint32_t(5)); });
if (less(get(L3_78102, NM(224), SITE(115678)), Value(0.01), 1)) {
{
(void)({ const Value t172996 = ({ const Value t172993 = K_78092; ({ const Value t172994[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t172995[] = {get(L3_78102, NM(224), SITE(115679)), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t172995, uint32_t(3)); }))))}; invoke(t172993, NM(263), SITE(115680), t172994, uint32_t(2)); }); }); set(c2_78101, NM(27), t172996, SITE(115681)); t172996; });
{ double e_78105 = (-10.0);
for (; (e_78105 <= 10.0); (void)(e_78105 = (e_78105 + 4.0))) {
(void)({ const Value t172998 = c2_78101; ({ const Value t172999[] = {({ const Value t173000 = B13_78094; ({ const Value t173001[] = {Value(e_78105)}; invoke(t173000, NM(114), SITE(115682), t173001, uint32_t(1)); }); }), ({ const Value t173002 = B13_78094; ({ const Value t173003[] = {Value((y_78099 - 0.16))}; invoke(t173002, NM(271), SITE(115683), t173003, uint32_t(1)); }); }), Value((1.8 * num(get(B13_78094, NM(265), SITE(115684))))), Value(1.7)}; invoke(t172998, NM(46), SITE(115685), t172999, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// starisle 88128
Value w12735(const Call& c) { Globals& G = *now_; (void)c;     Value K_78282 = c[0]; Value i_78283 = c[1]; Value T5_78284 = c[2]; 
Value P15_78285 = ({ const Value t173254[] = {K_78282, i_78283, T5_78284}; call(G.float_2760, undefined, t173254, uint32_t(3)); }); const Value t173255 = T5_78284; needObject(t173255); Value r_78286 = get(t173255, NM(158), SITE(115806)); Value mat5_78287 = get(t173255, NM(270), SITE(115807)); Value g_78288 = ({ const Value t173256[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_78287, undefined, t173256, uint32_t(1)); });
(void)({ const Value t173257 = P15_78285; ({ const Value t173258[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t173259[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_78287, undefined, t173259, uint32_t(1)); })}; invoke(t173257, NM(113), SITE(115808), t173258, uint32_t(5)); }); });
(void)({ const Value t173260 = P15_78285; ({ const Value t173261[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_78288, Value(false)}; invoke(t173260, NM(275), SITE(115809), t173261, uint32_t(3)); }); });
{ double e_78289 = 0.0;
for (; (e_78289 < 5.0); (e_78289 = (e_78289 + 1.0))) {
{
double a2_78290 = ((-76.0) + (e_78289 * 31.5)); double k_78291 = Jmod(num(({ Value t173263 = get(i_78283, NM(137), SITE(115810)); add(t173263, Value((e_78289 * 3.0))); })), 4.0); Value wall5_78292 = ({ const Value t173264[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_78291)}; call(mat5_78287, undefined, t173264, uint32_t(1)); }); Value tile_78293 = ({ const Value t173265[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_78287, undefined, t173265, uint32_t(1)); });
if ((k_78291 == 3.0)) {
{
(void)({ const Value t173266 = P15_78285; ({ const Value t173267[] = {Value(a2_78290), Value(2.0), Value(20.0), Value(4.0), wall5_78292}; invoke(t173266, NM(113), SITE(115811), t173267, uint32_t(5)); }); });
(void)({ const Value t173268 = P15_78285; ({ const Value t173269[] = {Value((a2_78290 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall5_78292}; invoke(t173268, NM(113), SITE(115812), t173269, uint32_t(5)); }); });
(void)({ const Value t173270 = P15_78285; ({ const Value t173271[] = {Value((a2_78290 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t173272[] = {K_78282, ({ const Value t173273[] = {Value(e_78289)}; call(r_78286, undefined, t173273, uint32_t(1)); })}; call(G.glass_2830, undefined, t173272, uint32_t(2)); })}; invoke(t173270, NM(113), SITE(115813), t173271, uint32_t(5)); }); });
(void)({ const Value t173274 = P15_78285; ({ const Value t173275[] = {Value((a2_78290 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t173276[] = {K_78282, ({ const Value t173277[] = {Value((e_78289 + 9.0))}; call(r_78286, undefined, t173277, uint32_t(1)); })}; call(G.glass_2830, undefined, t173276, uint32_t(2)); })}; invoke(t173274, NM(113), SITE(115814), t173275, uint32_t(5)); }); });
(void)({ const Value t173278 = P15_78285; ({ const Value t173279[] = {Value((a2_78290 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t173280[] = {G.CREAM5_2821}; call(mat5_78287, undefined, t173280, uint32_t(1)); })}; invoke(t173278, NM(113), SITE(115815), t173279, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t173281 = P15_78285; ({ const Value t173282[] = {Value(a2_78290), Value(2.0), Value(21.0), Value(6.4), wall5_78292}; invoke(t173281, NM(113), SITE(115816), t173282, uint32_t(5)); }); });
(void)({ const Value t173283 = P15_78285; ({ const Value t173284[] = {listed({listed({Value((a2_78290 - 1.0)), Value(8.2)}), listed({Value((a2_78290 + 3.0)), Value(11.0)}), listed({Value((a2_78290 + 18.0)), Value(11.0)}), listed({Value((a2_78290 + 22.0)), Value(8.2)})}), ((k_78291 == 1.0) ? tile_78293 : ({ const Value t173285[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_78287, undefined, t173285, uint32_t(1)); }))}; invoke(t173283, NM(275), SITE(115817), t173284, uint32_t(2)); }); });
if ((k_78291 < 2.0)) {
{
(void)({ const Value t173286 = P15_78285; ({ const Value t173287[] = {Value((a2_78290 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall5_78292}; invoke(t173286, NM(113), SITE(115818), t173287, uint32_t(5)); }); });
(void)({ const Value t173288 = P15_78285; ({ const Value t173289[] = {listed({listed({Value((a2_78290 + 13.4)), Value(13.0)}), listed({Value((a2_78290 + 16.0)), Value(15.0)}), listed({Value((a2_78290 + 18.6)), Value(13.0)})}), tile_78293}; invoke(t173288, NM(275), SITE(115819), t173289, uint32_t(2)); }); });
}
}
(void)({ const Value t173290[] = {K_78282, P15_78285, Value((a2_78290 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t173291 = get(i_78283, NM(137), SITE(115820)); add(t173291, Value(e_78289)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_2831, undefined, t173290, uint32_t(12)); });
}
}
for (Walk t173292(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t173292.next();) { const Value t173293 = listOf(t173292.now()); Value x_78294 = element(t173293, 0.0); Value h4_78295 = element(t173293, 1.0);
(void)({ Value t173297 = add(Value(a2_78290), x_78294); Value t173298 = add(h4_78295, Value((3.0 * num(({ const Value t173294[] = {add(Value((e_78289 * 5.0)), x_78294)}; call(r_78286, undefined, t173294, uint32_t(1)); }))))); double t173299 = double(i32(num(add(({ Value t173295 = get(i_78283, NM(137), SITE(115821)); add(t173295, Value((e_78289 * 7.0))); }), x_78294))) | i32(0.0)); Value t173300 = ({ const Value t173296[] = {G.LEAF2_2818}; call(mat5_78287, undefined, t173296, uint32_t(1)); }); f3061(K_78282, P15_78285, t173297, t173298, Value(t173299), t173300, (equal(x_78294, Value(24.0)) ? TX(2124) : TX(2123))); });
}
(void)({ const Value t173301 = P15_78285; ({ const Value t173302[] = {Value((a2_78290 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t173303[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_78287, undefined, t173303, uint32_t(1)); })}; invoke(t173301, NM(113), SITE(115822), t173302, uint32_t(5)); }); });
if (less(({ const Value t173304[] = {Value((40.0 + e_78289))}; call(r_78286, undefined, t173304, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q6_78296 = ({ const Value t173305[] = {K_78282, ({ const Value t173306 = K_78282; ({ const Value t173307[] = {add(add(get(i_78283, NM(78), SITE(115823)), Value(a2_78290)), Value(8.0)), Value((num(get(i_78283, NM(139), SITE(115824))) - 8.0))}; invoke(t173306, NM(323), SITE(115825), t173307, uint32_t(2)); }); }), ({ const Value t173308 = K_78282; ({ const Value t173309[] = {Value((0.08 * std::sin(num(({ Value t173310 = get(K_78282, NM(154), SITE(115826)); add(t173310, Value(e_78289)); }))))), Value((num(get(i_78283, NM(139), SITE(115827))) - 8.0))}; invoke(t173308, NM(324), SITE(115828), t173309, uint32_t(2)); }); }), Value(({ Value t173312 = get(K_78282, NM(202), SITE(115829)); (num(t173312) / num(({ double t173311 = (num(get(i_78283, NM(139), SITE(115830))) - 8.0); add(Value(t173311), get(K_78282, NM(314), SITE(115831))); }))); })), get(P15_78285, NM(269), SITE(115832))}; call(G.pen5_2513, undefined, t173305, uint32_t(5)); });
(void)({ const Value t173313[] = {K_78282, Q6_78296, Value(0.0), Value(11.0), ({ const Value t173314[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_78287, undefined, t173314, uint32_t(1)); }), made(SHAPE(517), {Value(1.1)})}; call(G.boat2_2745, undefined, t173313, uint32_t(6)); });
(void)({ const Value t173315 = Q6_78296; ({ const Value t173316[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t173317[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_78287, undefined, t173317, uint32_t(1)); })}; invoke(t173315, NM(275), SITE(115833), t173316, uint32_t(2)); }); });
(void)({ const Value t173318 = Q6_78296; ({ const Value t173319[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t173320[] = {K_78282, Value(0.4)}; call(G.glass_2830, undefined, t173320, uint32_t(2)); })}; invoke(t173318, NM(113), SITE(115834), t173319, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t173321[] = {K_78282, P15_78285, ({ const Value t173322 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t173323[] = {Value(function(w12736, "", 1, {}, 2))}; invoke(t173322, NM(16), SITE(115835), t173323, uint32_t(1)); }); }), G.WARM18_2815}; call(G.lampRow_2569, undefined, t173321, uint32_t(4)); });
return undefined;
}
// canoes 89300
Value w12848(const Call& c) { Globals& G = *now_; (void)c;     Value K_79105 = c[0]; Value q2_79106 = c[1]; Value T5_79107 = c[2]; 
Value f3_79108 = get(T5_79107, NM(182), SITE(117280)); const Value t176026 = listOf(({ const Value t176025[] = {K_79105, T5_79107, Value(1.1), Value(34.0)}; call(G.pace3_2865, undefined, t176025, uint32_t(4)); })); Value u_79109 = element(t176026, 0.0); Value a2_79110 = element(t176026, 1.0); double dir_79111 = (less(({ const Value t176027 = T5_79107; ({ const Value t176028[] = {Value(1.0)}; invoke(t176027, NM(158), SITE(117281), t176028, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t176029[] = {K_79105, a2_79110, Value(function(w12849, "", 0, {q2_79106, Value(dir_79111), u_79109, K_79105, T5_79107, f3_79108}, 2))}; call(G.faded2_2866, undefined, t176029, uint32_t(3)); });
return undefined;
}
// paddleboards 89380
Value w12857(const Call& c) { Globals& G = *now_; (void)c;     Value K_79170 = c[0]; Value q2_79171 = c[1]; Value T5_79172 = c[2]; 
Value f3_79173 = get(T5_79172, NM(182), SITE(117354));
{ double e_79174 = 0.0;
for (; (e_79174 < 3.0); (e_79174 = (e_79174 + 1.0))) {
{
Value z_79175 = ({ Value t176175 = get(q2_79171, NM(139), SITE(117355)); add(t176175, Value((e_79174 * 9.0))); }); Value X_79176 = ({ Value t176181 = ({ Value t176180 = get(q2_79171, NM(78), SITE(117356)); add(t176180, element(({ const Value t176176[] = {({ Value t176179 = get(K_79170, NM(154), SITE(117357)); add(t176179, Value((num(({ const Value t176177 = T5_79172; ({ const Value t176178[] = {Value(e_79174)}; invoke(t176177, NM(158), SITE(117358), t176178, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2791, undefined, t176176, uint32_t(3)); }), 0.0)); }); add(t176181, Value((e_79174 * 5.0))); }); Value dir_79177 = element(({ const Value t176182[] = {({ Value t176185 = get(K_79170, NM(154), SITE(117359)); add(t176185, Value((num(({ const Value t176183 = T5_79172; ({ const Value t176184[] = {Value(e_79174)}; invoke(t176183, NM(158), SITE(117360), t176184, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2791, undefined, t176182, uint32_t(3)); }), 1.0);
if (less(({ const Value t176186 = get(K_79170, NM(79), SITE(117361)); ({ const Value t176187[] = {X_79176, z_79175}; invoke(t176186, NM(54), SITE(117362), t176187, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_79178 = ({ const Value t176188[] = {K_79170, ({ const Value t176189 = K_79170; ({ const Value t176190[] = {X_79176, z_79175}; invoke(t176189, NM(323), SITE(117363), t176190, uint32_t(2)); }); }), ({ const Value t176191 = K_79170; ({ const Value t176192[] = {Value(0.0), z_79175}; invoke(t176191, NM(324), SITE(117364), t176192, uint32_t(2)); }); }), Value(({ Value t176193 = get(K_79170, NM(202), SITE(117365)); (num(t176193) / num(add(z_79175, get(K_79170, NM(314), SITE(117366))))); })), get(T5_79172, NM(269), SITE(117367)), dir_79177}; call(G.pen5_2513, undefined, t176188, uint32_t(6)); }); double s2_79179 = std::sin(({ double t176194 = (num(get(K_79170, NM(154), SITE(117368))) * 1.6); (t176194 + e_79174); })); Value sk_79180 = ({ const Value t176195[] = {({ Value t176196 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t176196, e_79174); })}; call(f3_79173, undefined, t176195, uint32_t(1)); });
(void)({ const Value t176197 = P15_79178; ({ const Value t176198[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t176199[] = {({ Value t176200 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t176200, e_79174); })}; call(f3_79173, undefined, t176199, uint32_t(1)); })}; invoke(t176197, NM(513), SITE(117369), t176198, uint32_t(2)); }); });
(void)({ const Value t176201 = P15_79178; ({ const Value t176202[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_79180, Value(Jmax(1.3, (0.14 * num(get(P15_79178, NM(265), SITE(117370))))))}; invoke(t176201, NM(276), SITE(117371), t176202, uint32_t(3)); }); });
(void)({ const Value t176203 = P15_79178; ({ const Value t176204[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t176205[] = {({ Value t176207 = G.SHADE_2754; element(t176207, Jmod(double(i32(num(({ Value t176206 = get(q2_79171, NM(141), SITE(117372)); add(t176206, Value(e_79174)); }))) & i32(1023.0)), 6.0)); })}; call(f3_79173, undefined, t176205, uint32_t(1)); }), Value(false)}; invoke(t176203, NM(113), SITE(117373), t176204, uint32_t(6)); }); });
(void)({ const Value t176208 = P15_79178; ({ const Value t176209[] = {Value(0.02), Value(1.72), Value(0.14), sk_79180, Value(false)}; invoke(t176208, NM(262), SITE(117374), t176209, uint32_t(5)); }); });
(void)({ const Value t176210 = P15_79178; ({ const Value t176211[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_79179))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_79179))), Value((-0.1))})})}), ({ const Value t176212[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_79173, undefined, t176212, uint32_t(1)); }), Value(1.1)}; invoke(t176210, NM(276), SITE(117375), t176211, uint32_t(3)); }); });
(void)({ const Value t176213 = P15_79178; ({ const Value t176214[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_79180, Value(1.3)}; invoke(t176213, NM(276), SITE(117376), t176214, uint32_t(3)); }); });
}
} }
return undefined;
}
// fair3 89973
Value w12920(const Call& c) { Globals& G = *now_; (void)c;     Value e_79468 = c[0]; 
return ({ const Value t177014 = ({ const Value t177013 = ({ const Value t177012[] = {e_79468}; call(G.day15_2897, undefined, t177012, uint32_t(1)); }); !truthy(t177013) ? t177013 : Value(less(get(get(e_79468, NM(151), SITE(117847)), NM(134), SITE(117848)), Value(0.15), 0)); }); !truthy(t177014) ? t177014 : Value(less(get(get(e_79468, NM(151), SITE(117849)), NM(207), SITE(117850)), Value(0.85), 0)); });
}
// keys2 89983
Value w12925(const Call& c) { Globals& G = *now_; (void)c;     Value X_79488 = c[0]; Value z_79489 = c[1]; Value base10_79490 = c[2]; Value k_79491 = c[3]; Value sd_79492 = c[4]; Value w_79493 = c[5]; Value land2_79494 = c[6]; 
Value d_79495 = ({ const Value t177033 = land2_79494; ({ const Value t177034[] = {X_79488, z_79489}; invoke(t177033, NM(333), SITE(117853), t177034, uint32_t(2)); }); }); Value n3_79496 = ({ const Value t177035[] = {sd_79492, k_79491, X_79488, Value(((num(z_79489) * 0.42) + 230.0)), Value(((num(z_79489) * 0.15) + 70.0)), Value(((num(z_79489) * 0.05) + 22.0))}; call(G.N32_2902, undefined, t177035, uint32_t(6)); });
(void)({ const Value t177036 = land2_79494; ({ const Value t177037[] = {X_79488, Value(1000000000.0), Value(0.0)}; invoke(t177036, NM(368), SITE(117854), t177037, uint32_t(3)); }); });
Value end_79497 = ({ const Value t177038[] = {land2_79494, X_79488, Value((50.0 + (60.0 * num(({ const Value t177039[] = {({ const Value t177040[] = {sd_79492, Value(1620.0), Value((num(X_79488) / 620.0))}; call(G.noise_261, undefined, t177040, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_259, undefined, t177039, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_2835, undefined, t177038, uint32_t(4)); });
if (less(z_79489, end_79497, 0)) {
{
Value h4_79498 = ({ Value t177043 = ({ const Value t177041[] = {Value((num(base10_79490) - 0.5)), Value(Jmax(1.1, (num(base10_79490) - 3.4))), ({ const Value t177042[] = {z_79489, Value(40.0), Value(58.0)}; call(G.ease_259, undefined, t177042, uint32_t(3)); })}; call(G.mix3_257, undefined, t177041, uint32_t(3)); }); add(t177043, Value((0.15 * num(n3_79496)))); });
return (less(d_79495, Value(0.0), 1) ? Value(Jmin(num(h4_79498), (num(base10_79490) - num(d_79495)))) : h4_79498);
}
}
return Value(((less(z_79489, Value(200.0), 1) && less(({ const Value t177044[] = {sd_79492, k_79491, X_79488, z_79489, Value(0.34)}; call(G.key_2903, undefined, t177044, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// function 90187
Value w12939(const Call& c) { Globals& G = *now_; (void)c;     Value e_79522 = c[0]; 
return ({ const Value t177059 = ({ const Value t177058[] = {e_79522}; call(G.day15_2897, undefined, t177058, uint32_t(1)); }); !truthy(t177059) ? t177059 : Value(less(get(get(e_79522, NM(151), SITE(117865)), NM(135), SITE(117866)), Value(14.0), 1)); });
}
// function 90419
Value w12953(const Call& c) { (void)c;     Value e_79536 = c[0]; 
return Value(less(get(get(e_79536, NM(151), SITE(117880)), NM(134), SITE(117881)), Value(0.2), 0));
}
// function 90464
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value e_79539 = c[0]; 
return ({ const Value t177072 = ({ const Value t177071 = ({ const Value t177070[] = {e_79539}; call(G.night6_2898, undefined, t177070, uint32_t(1)); }); !truthy(t177071) ? t177071 : Value(less(get(e_79539, NM(359), SITE(117884)), Value(70.0), 1)); }); !truthy(t177072) ? t177072 : Value(less(get(e_79539, NM(359), SITE(117885)), Value(170.0), 0)); });
}
// roomAt 90955
Value w12992(const Call& c) { (void)c;     Value q2_79616 = c[0]; Value s2_79617 = c[1]; 
{ double i_79618 = 0.0;
for (; ({ double t177155 = i_79618; less(Value(t177155), get(q2_79616, NM(1623), SITE(117970)), 0); }); (i_79618 = (i_79618 + 1.0))) {
if ((less(s2_79617, ({ Value t177156 = get(q2_79616, NM(1622), SITE(117971)); element(t177156, i_79618); }), 3) && less(s2_79617, ({ Value t177157 = get(q2_79616, NM(1622), SITE(117972)); element(t177157, (i_79618 + 1.0)); }), 0))) {
return Value(i_79618);
}
} }
return (less(s2_79617, element(get(q2_79616, NM(1622), SITE(117974)), 0.0), 0) ? Value((-1.0)) : get(q2_79616, NM(1623), SITE(117973)));
}
// function 90960
Value w12997(const Call& c) { (void)c;      
return construct(global(NM(483), SITE(117997)), nullptr, uint32_t(0));
}
// disc 91379
Value w13035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79770 = c[0]; Value y_79771 = c[1]; Value r_79772 = c[2]; Value v_79773 = c[3]; Value t177424 = c[4]; if (t177424.undef()) t177424 = Value(0.0); Value s2_79774 = t177424; 
const Value t177425 = self; needObject(t177425); Value c2_79775 = get(t177425, NM(160), SITE(118184));
(void)({ const Value t177426 = c2_79775; invoke(t177426, NM(180), SITE(118185), nullptr, uint32_t(0)); });
(void)({ const Value t177427 = c2_79775; ({ const Value t177428[] = {x_79770, y_79771, r_79772, Value(0.0), Value(G.TAU46_2958)}; invoke(t177427, NM(196), SITE(118186), t177428, uint32_t(5)); }); });
(void)({ const Value t177433 = (!truthy(({ const Value t177431 = global(NM(175), SITE(118188)); ({ const Value t177432[] = {v_79773}; invoke(t177431, NM(1504), SITE(118189), t177432, uint32_t(1)); }); })) ? v_79773 : ({ const Value t177429 = self; ({ const Value t177430[] = {v_79773}; invoke(t177429, NM(726), SITE(118187), t177430, uint32_t(1)); }); })); set(c2_79775, NM(27), t177433, SITE(118190)); t177433; });
(void)({ const Value t177434 = c2_79775; invoke(t177434, NM(182), SITE(118191), nullptr, uint32_t(0)); });
if (truthy(s2_79774)) {
{
(void)({ const Value t177435 = self; ({ const Value t177436[] = {s2_79774}; invoke(t177435, NM(269), SITE(118192), t177436, uint32_t(1)); }); });
(void)({ const Value t177437 = c2_79775; invoke(t177437, NM(184), SITE(118193), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tower 92185
Value w13127(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80296 = c[0]; 
for (Walk t178515(listed({Value((-0.7)), Value(0.7)})); t178515.next();) { Value x_80297 = t178515.now();
(void)({ const Value t178516 = B13_80296; ({ const Value t178517[] = {listed({listed({x_80297, Value(0.0)}), listed({Value((num(x_80297) * 0.8)), Value(7.4)})}), G.WHITE18_2982, Value(0.14)}; invoke(t178516, NM(49), SITE(118629), t178517, uint32_t(3)); }); });
}
{ double y_80298 = 0.4;
for (; (y_80298 < 7.2); (void)(y_80298 = (y_80298 + 0.4))) {
(void)({ const Value t178519 = B13_80296; ({ const Value t178520[] = {listed({listed({Value((-0.7)), Value(y_80298)}), listed({Value(0.7), Value(y_80298)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t178519, NM(49), SITE(118630), t178520, uint32_t(3)); }); });
} }
(void)({ const Value t178521 = B13_80296; ({ const Value t178522[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t178521, NM(113), SITE(118631), t178522, uint32_t(5)); }); });
(void)({ const Value t178523 = B13_80296; ({ const Value t178524[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE18_2982, Value(0.06)}; invoke(t178523, NM(49), SITE(118632), t178524, uint32_t(3)); }); });
(void)({ const Value t178525 = B13_80296; ({ const Value t178526[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE18_2982, Value(0.06)}; invoke(t178525, NM(49), SITE(118633), t178526, uint32_t(3)); }); });
return undefined;
}
// pong 92400
Value w13156(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80420 = c[0]; 
(void)({ const Value t178834 = E2_80420; ({ const Value t178835[] = {TX(8680), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t178834, NM(477), SITE(118859), t178835, uint32_t(5)); }); });
if (less(get(E2_80420, NM(1067), SITE(118860)), Value(0.25), 0)) {
return undefined;
}
double T5_80421 = 1.1; Value b_80422 = ({ const Value t178836[] = {get(E2_80420, NM(153), SITE(118861)), Value(T5_80421)}; call(G.flight2_3004, undefined, t178836, uint32_t(2)); }); double l_80423 = double(i32(num(get(b_80422, NM(146), SITE(118862)))) & i32(1.0)); Value u_80424 = (truthy(l_80423) ? Value((1.0 - num(get(b_80422, NM(569), SITE(118863))))) : get(b_80422, NM(569), SITE(118864)));
(void)({ const Value t178837 = E2_80420; ({ const Value t178838[] = {Value(1.0), Value((-1.9)), made(SHAPE(1920), {TX(4004), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t178837, NM(696), SITE(118865), t178838, uint32_t(3)); }); });
(void)({ const Value t178839 = E2_80420; ({ const Value t178840[] = {Value(2.0), Value(1.9), made(SHAPE(1920), {TX(4004), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t178839, NM(696), SITE(118866), t178840, uint32_t(3)); }); });
(void)({ const Value t178841[] = {E2_80420, ({ const Value t178842[] = {Value((-1.5)), Value(1.5), u_80424}; call(G.mix3_257, undefined, t178842, uint32_t(3)); }), add(Value(0.95), get(b_80422, NM(203), SITE(118867))), G.WHITE18_2982, Value(0.045)}; call(G.ball3_3007, undefined, t178841, uint32_t(5)); });
return undefined;
}
// dusty 93434
Value w13229(const Call& c) { Globals& G = *now_; (void)c;     Value K_80627 = c[0]; Value P15_80628 = c[1]; Value x_80629 = c[2]; Value y_80630 = c[3]; Value r_80631 = c[4]; Value m3_80632 = c[5]; Value k_80633 = c[6]; Value t179222 = c[7]; if (t179222.undef()) t179222 = Value(5.0); Value n3_80634 = t179222; 
({ const Value t179223 = G.fumes_3034; const Value t179225 = get(t179223, NM(146), SITE(119154)); const double t179226 = (num(t179225) + 1.0); set(t179223, NM(146), Value(t179226), SITE(119155)); t179226; });
{ double i_80635 = 0.0;
for (; less(Value(i_80635), n3_80634, 0); (i_80635 = (i_80635 + 1.0))) {
{
Value u_80636 = ({ Value t179229 = get(K_80627, NM(154), SITE(119156)); double t179230 = i_80635; f61(t179229, 0.12, t179230, n3_80634, ({ const Value t179228[] = {k_80633, Value(9.0)}; call(G.hash_260, undefined, t179228, uint32_t(2)); })); });
(void)({ const Value t179231[] = {K_80627, ({ const Value t179232 = P15_80628; ({ const Value t179233[] = {({ Value t179235 = add(x_80629, Value((((num(({ const Value t179234[] = {k_80633, Value(i_80635)}; call(G.hash_260, undefined, t179234, uint32_t(2)); })) - 0.5) * 2.0) * num(r_80631)))); add(t179235, Value((num(u_80636) * 1.6))); })}; invoke(t179232, NM(114), SITE(119157), t179233, uint32_t(1)); }); }), ({ const Value t179236 = P15_80628; ({ const Value t179237[] = {add(y_80630, Value(((num(u_80636) * num(r_80631)) * 1.6)))}; invoke(t179236, NM(271), SITE(119158), t179237, uint32_t(1)); }); }), Value((({ double t179238 = (num(r_80631) * 0.5); (t179238 + (num(r_80631) * num(u_80636))); }) * num(m3_80632))), ({ const Value t179239 = K_80627; ({ const Value t179240[] = {({ const Value t179241 = get(K_80627, NM(192), SITE(119159)); ({ const Value t179242[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t179241, NM(297), SITE(119160), t179242, uint32_t(1)); }); }), get(get(K_80627, NM(192), SITE(119161)), NM(79), SITE(119162)), Value(0.15)}; invoke(t179239, NM(264), SITE(119163), t179240, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_80636)))))}; call(G.glow3_2514, undefined, t179231, uint32_t(6)); });
}
} }
return undefined;
}
// sacks 96227
Value w13361(const Call& c) { Globals& G = *now_; (void)c;     Value B13_81299 = c[0]; Value P15_81300 = c[1]; Value line9_81301 = c[2]; Value h4_81302 = c[3]; Value sd_81303 = c[4]; 
Value p_81304 = line9_81301; Value up6_81305 = ({ const Value t181109 = p_81304; ({ const Value t181110[] = {Value(function(w13362, "", 2, {h4_81302, p_81304}, 2))}; invoke(t181109, NM(16), SITE(120211), t181110, uint32_t(1)); }); });
(void)({ const Value t181111 = B13_81299; ({ const Value t181112[] = {({ Arr* t181113 = array(2); spread(t181113, p_81304); spread(t181113, ({ const Value t181115 = ({ const Value t181114 = up6_81305; invoke(t181114, NM(232), SITE(120212), nullptr, uint32_t(0)); }); invoke(t181115, NM(222), SITE(120213), nullptr, uint32_t(0)); })); Value{t181113}; }), ({ const Value t181116[] = {G.GREY3_3155}; call(P15_81300, undefined, t181116, uint32_t(1)); })}; invoke(t181111, NM(307), SITE(120214), t181112, uint32_t(2)); }); });
Value l_81306 = Value(array());
for (Walk t181117(listed({Value(0.36), Value(0.68)})); t181117.next();) { Value u_81310 = t181117.now();
(void)({ const Value t181118 = l_81306; ({ const Value t181119[] = {({ const Value t181120 = p_81304; ({ const Value t181121[] = {Value(function(w13363, "", 2, {up6_81305, u_81310}, 2))}; invoke(t181120, NM(16), SITE(120215), t181121, uint32_t(1)); }); })}; invoke(t181118, NM(2), SITE(120216), t181119, uint32_t(1)); }); });
}
{ double i_81314 = 1.0;
for (; ({ double t181123 = i_81314; (t181123 < (num(lengthOf(p_81304, SITE(120217))) - 1.0)); }); (i_81314 = (i_81314 + 1.0))) {
{ double r_81315 = 0.0;
for (; (r_81315 < 3.0); (r_81315 = (r_81315 + 1.0))) {
{
double v_81316 = ({ double t181127 = ({ double t181126 = ({ double t181125 = i_81314; (t181125 + (double(i32(r_81315) & i32(1.0)) * 0.5)); }); (t181126 / (num(lengthOf(p_81304, SITE(120218))) - 1.0)); }); (t181127 * (num(lengthOf(p_81304, SITE(120219))) - 1.0)); }); double a2_81317 = Jmin((num(lengthOf(p_81304, SITE(120220))) - 2.0), std::floor(v_81316)); double f3_81318 = (v_81316 - a2_81317); Value x_81319 = ({ Value t181129 = element(element(p_81304, a2_81317), 0.0); add(t181129, Value((({ Value t181128 = element(element(p_81304, (a2_81317 + 1.0)), 0.0); (num(t181128) - num(element(element(p_81304, a2_81317), 0.0))); }) * f3_81318))); }); Value y_81320 = ({ Value t181131 = element(element(p_81304, a2_81317), 1.0); add(t181131, Value((({ Value t181130 = element(element(p_81304, (a2_81317 + 1.0)), 1.0); (num(t181130) - num(element(element(p_81304, a2_81317), 1.0))); }) * f3_81318))); }); double H6_81321 = ({ Value t181132 = element(element(up6_81305, a2_81317), 1.0); (num(t181132) - num(element(element(p_81304, a2_81317), 1.0))); });
(void)({ const Value t181133 = l_81306; ({ const Value t181134[] = {listed({listed({x_81319, add(y_81320, Value((H6_81321 * num(({ Value t181135 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t181135, r_81315); })))))}), listed({add(x_81319, Value((0.02 * (num(({ const Value t181136[] = {sd_81303, Value(i_81314)}; call(G.hash_260, undefined, t181136, uint32_t(2)); })) - 0.5)))), add(y_81320, Value((H6_81321 * num(({ Value t181137 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t181137, r_81315); })))))})})}; invoke(t181133, NM(2), SITE(120221), t181134, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t181138 = B13_81299; ({ const Value t181139[] = {l_81306, Value(0.7), Value(0.42)}; invoke(t181138, NM(276), SITE(120222), t181139, uint32_t(3)); }); });
return undefined;
}
// H6 96845
double f13397(double x_81451, double W9_81447) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t181462[] = {Value(x_81451), Value(((-W9_81447) * 0.2)), Value(W9_81447)}; call(G.ease_259, undefined, t181462, uint32_t(3)); })), 1.6)));
}
// meadow2 97698
Value w13484(const Call& c) { (void)c;     Value t182380 = c[0]; if (t182380.undef()) t182380 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_81871 = t182380; Value t182381 = c[1]; if (t182381.undef()) t182381 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_81872 = t182381; 
return Value(function(w13485, "", 1, {g_81871, w_81872}, 2));
}
// function 99223
Value w13584(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82467 = c.fn->held_()[0]; const Value P15_82468 = c.fn->held_()[1]; const Value G17_82471 = c.fn->held_()[2]; const double n3_82473 = num(c.fn->held_()[3]); const Value X_82472 = c.fn->held_()[4]; const Value r_82469 = c.fn->held_()[5];   
return ({ const Value t183402[] = {K_82467, P15_82468, Value((num(G17_82471) * 0.48)), Value((num(G17_82471) * 0.52)), Value((n3_82473 + 2.0)), X_82472, made(SHAPE(1964), {Value((7.0 + double(i32((num(({ const Value t183403[] = {Value(4.0)}; call(r_82469, undefined, t183403, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3320, undefined, t183402, uint32_t(7)); });
}
// crowd 100069
Value w13616(const Call& c) { Globals& G = *now_; (void)c;     Value K_82619 = c[0]; Value X_82620 = c[1]; Value z_82621 = c[2]; Value n3_82622 = c[3]; Value seed2_82623 = c[4]; Value w_82624 = c[5]; Value t183634 = c[6]; if (t183634.undef()) t183634 = Value(object()); Value o_82625 = t183634; 
{ double j_82626 = 0.0;
for (; less(Value(j_82626), n3_82622, 0); (j_82626 = (j_82626 + 1.0))) {
(void)({ const Value t183636 = K_82619; ({ const Value t183637[] = {add(X_82620, Value(((num(({ const Value t183638[] = {seed2_82623, Value(j_82626)}; call(G.hash_260, undefined, t183638, uint32_t(2)); })) - 0.5) * num(w_82624)))), add(z_82621, Value((0.6 * (num(({ const Value t183639[] = {seed2_82623, Value(j_82626), Value(2.0)}; call(G.hash_260, undefined, t183639, uint32_t(3)); })) - 0.5)))), ({ Obj* t183640 = object(4); copyInto(t183640, ({ const Value t183641 = K_82619; ({ const Value t183642[] = {Value(({ double t183643 = (num(seed2_82623) * 7.0); (t183643 + j_82626); }))}; invoke(t183641, NM(379), SITE(121558), t183642, uint32_t(1)); }); })); t183640->put(NM(145), Value((less(({ const Value t183644[] = {seed2_82623, Value(j_82626), Value(3.0)}; call(G.hash_260, undefined, t183644, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t183640->put(NM(144), ({ Value t183647 = listed({TX(70), TX(68), TX(70), TX(1197)}); element(t183647, double(i32(({ Value t183646 = ({ const Value t183645[] = {seed2_82623, Value(j_82626), Value(4.0)}; call(G.hash_260, undefined, t183645, uint32_t(3)); }); (num(t183646) * (truthy(get(o_82625, NM(594), SITE(121559))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t183640, o_82625); Value{t183640}; })}; invoke(t183636, NM(157), SITE(121560), t183637, uint32_t(3)); }); });
} }
return undefined;
}
// function 101020
Value w13656(const Call& c) { (void)c;   const double dir_82908 = num(c.fn->held_()[0]);  Value __82913 = c[0]; Value e_82914 = c[1]; 
return f13654(Value((num(e_82914) / 12.0)), dir_82908);
}
// pleasureship 101196
Value w13668(const Call& c) { Globals& G = *now_; (void)c;     Value K_83041 = c[0]; Value i_83042 = c[1]; Value T5_83043 = c[2]; 
const Value t184762 = listOf(({ const Value t184758[] = {({ Value t184761 = get(K_83041, NM(154), SITE(122135)); add(t184761, Value((300.0 * num(({ const Value t184759 = T5_83043; ({ const Value t184760[] = {Value(1.0)}; invoke(t184759, NM(158), SITE(122136), t184760, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2311, undefined, t184758, uint32_t(4)); })); Value u_83044 = element(t184762, 0.0); Value off3_83045 = element(t184762, 1.0); Value h4_83046 = element(t184762, 2.0); Value z_83047 = add(get(i_83042, NM(139), SITE(122137)), off3_83045); Value P15_83048 = ({ const Value t184763[] = {K_83041, ({ const Value t184764 = K_83041; ({ const Value t184765[] = {add(get(i_83042, NM(78), SITE(122138)), u_83044), z_83047}; invoke(t184764, NM(323), SITE(122139), t184765, uint32_t(2)); }); }), ({ const Value t184766 = K_83041; ({ const Value t184767[] = {Value(0.0), z_83047}; invoke(t184766, NM(324), SITE(122140), t184767, uint32_t(2)); }); }), Value(({ Value t184768 = get(K_83041, NM(202), SITE(122141)); (num(t184768) / num(add(z_83047, get(K_83041, NM(314), SITE(122142))))); })), get(T5_83043, NM(49), SITE(122143)), ({ const Value t184769[] = {h4_83046, Value(0.26)}; call(G.broad_2313, undefined, t184769, uint32_t(2)); })}; call(G.pen6_3233, undefined, t184763, uint32_t(6)); }); Value q2_83049 = get(T5_83043, NM(270), SITE(122144));
(void)({ const Value t184770 = P15_83048; ({ const Value t184771[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t184772[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_83049, undefined, t184772, uint32_t(1)); })}; invoke(t184770, NM(275), SITE(122145), t184771, uint32_t(2)); }); });
(void)({ const Value t184773 = P15_83048; ({ const Value t184774[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t184775[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_83049, undefined, t184775, uint32_t(1)); })}; invoke(t184773, NM(275), SITE(122146), t184774, uint32_t(2)); }); });
(void)({ const Value t184776 = P15_83048; ({ const Value t184777[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t184778[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_83049, undefined, t184778, uint32_t(1)); })}; invoke(t184776, NM(113), SITE(122147), t184777, uint32_t(5)); }); });
(void)({ const Value t184779 = P15_83048; ({ const Value t184780[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t184781[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_83049, undefined, t184781, uint32_t(1)); })}; invoke(t184779, NM(113), SITE(122148), t184780, uint32_t(5)); }); });
(void)({ const Value t184782[] = {K_83041, P15_83048, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_83042, NM(137), SITE(122149)), made(SHAPE(558), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3249, undefined, t184782, uint32_t(10)); });
(void)({ const Value t184783[] = {K_83041, P15_83048, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_83042, NM(137), SITE(122150)), Value(1.0)), made(SHAPE(558), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3249, undefined, t184783, uint32_t(10)); });
(void)({ const Value t184784 = P15_83048; ({ const Value t184785[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t184786[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_83049, undefined, t184786, uint32_t(1)); })}; invoke(t184784, NM(113), SITE(122151), t184785, uint32_t(5)); }); });
(void)({ const Value t184787 = P15_83048; ({ const Value t184788[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T5_83043, NM(49), SITE(122152)), Value(1.0)}; invoke(t184787, NM(276), SITE(122153), t184788, uint32_t(3)); }); });
(void)({ const Value t184789 = P15_83048; ({ const Value t184790[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t184791[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_83049, undefined, t184791, uint32_t(1)); }), Value(false)}; invoke(t184789, NM(113), SITE(122154), t184790, uint32_t(6)); }); });
return undefined;
}
// onsenhotel 101228
Value w13671(const Call& c) { Globals& G = *now_; (void)c;     Value K_83068 = c[0]; Value i_83069 = c[1]; Value T5_83070 = c[2]; 
Value P15_83071 = ({ const Value t184845[] = {K_83068, T5_83070}; call(G.at7_3349, undefined, t184845, uint32_t(2)); }); Value f3_83072 = ({ const Value t184846[] = {K_83068}; call(G.near6_2510, undefined, t184846, uint32_t(1)); }); Value s2_83073 = get(i_83069, NM(137), SITE(122183)); const Value t184847 = K_83068; needObject(t184847); Value L3_83074 = get(t184847, NM(192), SITE(122184)); double fl_83075 = (7.0 + double(i32((num(({ const Value t184848 = T5_83070; ({ const Value t184849[] = {Value(1.0)}; invoke(t184848, NM(158), SITE(122185), t184849, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_83076 = (fl_83075 * 3.2);
(void)({ const Value t184850 = P15_83071; ({ const Value t184851[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_83076), ({ const Value t184852[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_83072, undefined, t184852, uint32_t(1)); })}; invoke(t184850, NM(113), SITE(122186), t184851, uint32_t(5)); }); });
{ double e_83077 = 1.0;
for (; (e_83077 < fl_83075); (e_83077 = (e_83077 + 1.0))) {
{
(void)({ const Value t184854 = P15_83071; ({ const Value t184855[] = {Value((-17.3)), Value(((e_83077 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t184856[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_83072, undefined, t184856, uint32_t(1)); }), Value(false)}; invoke(t184854, NM(113), SITE(122187), t184855, uint32_t(6)); }); });
}
} }
(void)({ const Value t184857[] = {K_83068, P15_83071, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_83076 - 4.4)), Value(11.0), Value((fl_83075 - 1.0)), s2_83073, made(SHAPE(558), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_3249, undefined, t184857, uint32_t(10)); });
(void)({ const Value t184858[] = {K_83068, P15_83071, Value(0.0), Value(34.0), Value(h4_83076), Value(2.6), ({ const Value t184859[] = {({ Value t184861 = G.TILE5_3337; element(t184861, ({ const Value t184860[] = {s2_83073, Value(3.0)}; call(G.mod2_3296, undefined, t184860, uint32_t(2)); })); })}; call(f3_83072, undefined, t184859, uint32_t(1)); }), made(SHAPE(1974), {Value(1.2), TX(195)})}; call(G.roof2_3251, undefined, t184858, uint32_t(8)); });
(void)({ const Value t184862[] = {K_83068, P15_83071, Value((-8.0)), Value((h4_83076 - 2.9)), Value(16.0), Value(2.6), ({ Value t184864 = listed({TX(8774), TX(8775), TX(8776), TX(8777)}); element(t184864, ({ const Value t184863[] = {s2_83073, Value(4.0)}; call(G.mod2_3296, undefined, t184863, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(557), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate4_3248, undefined, t184862, uint32_t(9)); });
(void)({ const Value t184865 = P15_83071; ({ const Value t184866[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t184867 = K_83068; ({ const Value t184868[] = {({ const Value t184869 = K_83068; ({ const Value t184870[] = {({ const Value t184871 = L3_83074; ({ const Value t184872[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t184871, NM(297), SITE(122188), t184872, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t184873[] = {K_83068}; call(G.eve3_3242, undefined, t184873, uint32_t(1)); })))))}; invoke(t184869, NM(264), SITE(122189), t184870, uint32_t(3)); }); })}; invoke(t184867, NM(263), SITE(122190), t184868, uint32_t(1)); }); })}; invoke(t184865, NM(113), SITE(122191), t184866, uint32_t(5)); }); });
(void)({ const Value t184874 = P15_83071; ({ const Value t184875[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t184876[] = {element(G.TILE5_3337, 0.0)}; call(f3_83072, undefined, t184876, uint32_t(1)); })}; invoke(t184874, NM(275), SITE(122192), t184875, uint32_t(2)); }); });
(void)({ const Value t184877 = P15_83071; ({ const Value t184878[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t184879[] = {element(G.WOOD4_3338, 1.0)}; call(f3_83072, undefined, t184879, uint32_t(1)); }), Value(2.0)}; invoke(t184877, NM(276), SITE(122193), t184878, uint32_t(3)); }); });
(void)({ const Value t184880[] = {K_83068, P15_83071, Value(13.0), Value((h4_83076 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_83073}; call(G.steam_3291, undefined, t184880, uint32_t(8)); });
(void)({ const Value t184881[] = {K_83068, P15_83071, listed({listed({Value((-20.0)), Value(8.0), TX(2326)}), listed({Value(20.0), Value(7.0), TX(2365)}), listed({Value((-23.0)), Value(6.0), TX(2326)})}), s2_83073}; call(G.trees_3354, undefined, t184881, uint32_t(4)); });
(void)({ const Value t184882[] = {K_83068, Value((num(get(i_83069, NM(78), SITE(122194))) - 11.0)), Value((num(get(i_83069, NM(139), SITE(122195))) - 3.4)), TX(2075), Value(1.0), s2_83073}; call(G.park3_3352, undefined, t184882, uint32_t(6)); });
(void)({ const Value t184883 = K_83068; ({ const Value t184884[] = {add(get(i_83069, NM(78), SITE(122196)), Value(3.0)), Value((num(get(i_83069, NM(139), SITE(122197))) - 0.6)), ({ Obj* t184885 = object(3); copyInto(t184885, ({ const Value t184886 = K_83068; ({ const Value t184887[] = {s2_83073}; invoke(t184886, NM(379), SITE(122198), t184887, uint32_t(1)); }); })); t184885->put(NM(92), TX(8778)); t184885->put(NM(98), TX(8778)); Value{t184885}; })}; invoke(t184883, NM(157), SITE(122199), t184884, uint32_t(3)); }); });
return undefined;
}
// dim5 106522
Value w14110(const Call& c) { (void)c;     Value c2_85422 = c[0]; Value k_85423 = c[1]; 
return ({ const Value t190164 = c2_85422; ({ const Value t190165[] = {Value(function(w14111, "", 1, {k_85423}, 2))}; invoke(t190164, NM(16), SITE(125249), t190165, uint32_t(1)); }); });
}
// function 107807
Value w14177(const Call& c) { (void)c;     Value l_85817 = c[0]; 
return ({ const Value t190676 = ({ const Value t190674 = l_85817; ({ const Value t190675[] = {regex(TX(8899), "g")}; invoke(t190674, NM(598), SITE(125609), t190675, uint32_t(1)); }); }); ({ const Value t190677[] = {Value(function(w14178, "", 1, {}, 2))}; invoke(t190676, NM(16), SITE(125610), t190677, uint32_t(1)); }); });
}
// steps 108499
Value w14253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86378 = c[0]; Value w_86379 = c[1]; Value d_86380 = c[2]; Value rows4_86381 = c[3]; Value t191764 = c[4]; if (t191764.undef()) t191764 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_86382 = t191764; 
(void)({ const Value t191765 = self; ({ const Value t191766[] = {add(X_86378, Value((num(w_86379) / 2.0))), d_86380}; invoke(t191765, NM(54), SITE(126134), t191766, uint32_t(2)); }); });
{ double r_86385 = 0.0;
for (; less(Value(r_86385), rows4_86381, 0); (r_86385 = (r_86385 + 1.0))) {
{
double y2_86386 = (0.55 + (r_86385 * 0.42)); Value e2_86387 = add(d_86380, Value((r_86385 * 0.8)));
(void)({ const Value t191768 = self; ({ const Value t191769[] = {X_86378, add(X_86378, w_86379), Value((y2_86386 - 0.09)), Value(y2_86386), e2_86387, c2_86382}; invoke(t191768, NM(367), SITE(126135), t191769, uint32_t(6)); }); });
(void)({ const Value t191770 = self; ({ const Value t191771[] = {X_86378, add(X_86378, w_86379), e2_86387, add(e2_86387, Value(0.34)), Value(y2_86386), Value(y2_86386), ({ const Value t191772[] = {c2_86382, Value(1.08)}; call(G.dim8_3669, undefined, t191772, uint32_t(2)); })}; invoke(t191770, NM(445), SITE(126136), t191771, uint32_t(7)); }); });
(void)({ const Value t191773 = self; ({ const Value t191774[] = {X_86378, add(X_86378, w_86379), Value((y2_86386 - 0.42)), Value((y2_86386 - 0.09)), add(e2_86387, Value(0.3)), ({ const Value t191775[] = {get(G.C2_3670, NM(224), SITE(126137)), Value(1.15)}; call(G.dim8_3669, undefined, t191775, uint32_t(2)); })}; invoke(t191773, NM(367), SITE(126138), t191774, uint32_t(6)); }); });
(void)({ const Value t191776 = self; ({ const Value t191777[] = {add(X_86378, Value(0.2)), Value((num(add(X_86378, w_86379)) - 0.2)), add(e2_86387, Value(0.16)), Value(y2_86386)}; invoke(t191776, NM(3182), SITE(126139), t191777, uint32_t(4)); }); });
}
} }
double y_86383 = (0.55 + ((num(rows4_86381) - 1.0) * 0.42)); Value e_86384 = add(d_86380, Value((num(rows4_86381) * 0.8)));
{ double i_86388 = 0.0;
for (; (i_86388 <= 3.0); (i_86388 = (i_86388 + 1.0))) {
{
Value q2_86389 = add(X_86378, Value(((num(w_86379) * i_86388) / 3.0)));
(void)({ const Value t191779 = self; ({ const Value t191780[] = {Value((num(q2_86389) - 0.03)), Value(0.0), d_86380, add(q2_86389, Value(0.03)), Value(y_86383), e_86384, Value(0.05), get(G.C2_3670, NM(1758), SITE(126140))}; invoke(t191779, NM(741), SITE(126141), t191780, uint32_t(8)); }); });
(void)({ const Value t191781 = self; ({ const Value t191782[] = {q2_86389, e_86384, Value(0.0), Value((y_86383 + 1.0)), Value(0.06), get(G.C2_3670, NM(1758), SITE(126142))}; invoke(t191781, NM(489), SITE(126143), t191782, uint32_t(6)); }); });
}
} }
(void)({ const Value t191783 = self; ({ const Value t191784[] = {X_86378, add(X_86378, w_86379), Value((y_86383 + 0.95)), Value((y_86383 + 1.0)), e_86384, get(G.C2_3670, NM(1758), SITE(126144))}; invoke(t191783, NM(367), SITE(126145), t191784, uint32_t(6)); }); });
(void)({ const Value t191785 = self; ({ const Value t191786[] = {X_86378, add(X_86378, w_86379), Value((y_86383 + 0.5)), Value((y_86383 + 0.54)), e_86384, get(G.C2_3670, NM(1758), SITE(126146))}; invoke(t191785, NM(367), SITE(126147), t191786, uint32_t(6)); }); });
return undefined;
}
// cloth 108697
Value w14285(const Call& c) { (void)c;   const Value K_86453 = c.fn->held_()[0]; const Value a2_86454 = c.fn->held_()[1]; const Value b_86455 = c.fn->held_()[2]; const Value g_86456 = c.fn->held_()[3]; const Value S37_86459 = c.fn->held_()[4]; const Value bam_86458 = c.fn->held_()[5];  Value A3_86563 = c[0]; Value B13_86564 = c[1]; 
return f14266(A3_86563, B13_86564, 1.9, Value(function(w14286, "", 3, {K_86453, bam_86458}, 2)), a2_86454, b_86455, g_86456, S37_86459);
}
// put7 109208
Value f14316(double w_86776, Value fn_86777, Box* x_86759, Value g_86756) { 
while (!({ Value t193057 = x_86759->v; f14313(t193057, add(x_86759->v, Value(w_86776)), g_86756); })) {
(void)(x_86759->v = add(x_86759->v, Value(1.5)));
}
(void)({ const Value t193058[] = {x_86759->v}; call(fn_86777, undefined, t193058, uint32_t(1)); });
(void)(x_86759->v = add(x_86759->v, Value((w_86776 + 1.0))));
return undefined;
}
// add10 110920
Value f14413(Value d_87181, double i_87182, Value q2_87183, Value h4_87184, Value col_87185, double sway2_87186, Value w_87135, Value s2_87156, Value side7_87154, Value all6_87145, Value bay4_87172, Value cut3_87171, Value sc_87129, Value out10_87130, Box* p_87170) { Globals& G = *now_; if (missing(sway2_87186)) sway2_87186 = 1.0; 
if (!truthy(q2_87183)) {
return undefined;
}
Value e_87187 = f14412(d_87181, (num(({ const Value t193987[] = {get(w_87135, NM(137), SITE(127371)), Value((6100.0 + i_87182)), s2_87156, side7_87154}; call(G.hash_260, undefined, t193987, uint32_t(4)); })) - 0.5), bay4_87172, cut3_87171, side7_87154, sc_87129, s2_87156, out10_87130, p_87170);
if (truthy(e_87187)) {
(void)({ const Value t193988 = all6_87145; ({ const Value t193989[] = {listed({s2_87156, d_87181, e_87187, q2_87183, h4_87184, col_87185, Value(sway2_87186), Value(less(({ const Value t193990[] = {get(w_87135, NM(137), SITE(127372)), Value((6120.0 + i_87182)), s2_87156}; call(G.hash_260, undefined, t193990, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t193988, NM(2), SITE(127373), t193989, uint32_t(1)); }); });
}
return undefined;
}
// function 111244
Value w14470(const Call& c) { (void)c;     Value f3_87483 = c[0]; 
return Value(((-num(get(f3_87483, NM(1698), SITE(127705)))) - 0.5));
}
// function 111424
Value w14517(const Call& c) { (void)c;     Value f3_87737 = c[0]; 
return add(get(f3_87737, NM(1714), SITE(127870)), Value(0.5));
}
// crane 111673
Value w14577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88071 = c[0]; Value h4_88072 = c[1]; Value Q6_88073 = c[2]; Value l_88074 = c[3]; const Value t195248 = c[4]; needObject(t195248); Value z_88075 = get(t195248, NM(139), SITE(128118)); Value H6_88076 = get(t195248, NM(221), SITE(128119)); Value a2_88077 = c[5]; Value b_88078 = c[6]; 
const Value t195249 = k_88071; needObject(t195249); Value L3_88079 = get(t195249, NM(192), SITE(128120)); Value F7_88080 = get(t195249, NM(312), SITE(128121)); Value pt_88081 = get(t195249, NM(3215), SITE(128122)); Value band7_88082 = get(t195249, NM(690), SITE(128123)); Value sc_88083 = get(t195249, NM(1183), SITE(128124)); Value o_88084 = Value(function(w14578, "o", 1, {Q6_88073, z_88075, self}, 2)); Value st4_88085 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at15_88086 = Value(function(w14579, "at15", 3, {pt_88081}, 2)); Value m3_88087 = ({ const Value t195250 = l_88074; ({ const Value t195251[] = {Value(function(w14580, "", 1, {h4_88072}, 2))}; invoke(t195250, NM(53), SITE(128125), t195251, uint32_t(1)); }); });
if (less(lengthOf(m3_88087, SITE(128126)), Value(2.0), 0)) {
return undefined;
}
double e_88088 = (less(H6_88076, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t195252[] = {m3_88087, Value(function(w14581, "", 1, {o_88084, Value(e_88088)}, 2)), Value((num(H6_88076) - e_88088)), Value(function(w14582, "", 1, {o_88084, Value(e_88088)}, 2)), add(H6_88076, Value(e_88088)), st4_88085, get(self, NM(3221), SITE(128127))}; call(band7_88082, undefined, t195252, uint32_t(7)); });
(void)({ const Value t195253[] = {m3_88087, Value(function(w14583, "", 1, {o_88084, Value(e_88088)}, 2)), Value((num(H6_88076) - e_88088)), Value(function(w14584, "", 1, {o_88084, Value(e_88088)}, 2)), add(H6_88076, Value(e_88088)), st4_88085, get(self, NM(3221), SITE(128128))}; call(band7_88082, undefined, t195253, uint32_t(7)); });
(void)({ const Value t195254[] = {m3_88087, Value(function(w14585, "", 1, {o_88084, Value(e_88088)}, 2)), Value((num(H6_88076) - e_88088)), Value(function(w14586, "", 1, {o_88084, Value(e_88088)}, 2)), Value((num(H6_88076) - e_88088)), ({ const Value t195255[] = {st4_88085, Value(0.5)}; call(G.dim10_3767, undefined, t195255, uint32_t(2)); }), get(self, NM(3221), SITE(128129))}; call(band7_88082, undefined, t195254, uint32_t(7)); });
{ double s2_88100 = (std::ceil((num(a2_88077) / 64.0)) * 64.0);
for (; less(Value(s2_88100), b_88078, 0); (void)(s2_88100 = (s2_88100 + 64.0))) {
if ((({ double t195257 = s2_88100; less(Value(t195257), add(get(h4_88072, NM(126), SITE(128130)), Value(26.0)), 1); }) && ({ double t195258 = s2_88100; (t195258 < (num(get(h4_88072, NM(127), SITE(128131))) - 26.0)); }))) {
(void)({ const Value t195259 = sc_88083; ({ const Value t195260[] = {L3_88079, ({ const Value t195261[] = {Value(s2_88100)}; call(F7_88080, undefined, t195261, uint32_t(1)); }), at15_88086, ({ const Value t195262[] = {({ const Value t195263[] = {Value(s2_88100)}; call(F7_88080, undefined, t195263, uint32_t(1)); })}; call(o_88084, undefined, t195262, uint32_t(1)); }), Value((e_88088 * 1.5)), H6_88076, Value((e_88088 * 1.5)), st4_88085, Value((-0.4)), get(self, NM(3221), SITE(128132))}; invoke(t195259, NM(1031), SITE(128133), t195260, uint32_t(10)); }); });
}
} }
{ double i_88101 = std::floor((num(a2_88077) / 230.0));
for (; less(Value(((i_88101 + 0.5) * 230.0)), b_88078, 0); (i_88101 = (i_88101 + 1.0))) {
{
double s2_88102 = ({ double t195266 = ((i_88101 + 0.5) * 230.0); (t195266 + (74.0 * std::sin((num(({ const Value t195265[] = {get(Q6_88073, NM(137), SITE(128134)), Value(7670.0), Value(double(i32(num(z_88075)) | i32(0.0))), Value(i_88101)}; call(G.hash_260, undefined, t195265, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_88102), a2_88077, 0) || less(Value(s2_88102), b_88078, 3)) || less(Value(s2_88102), add(get(h4_88072, NM(126), SITE(128135)), Value(30.0)), 0)) || (s2_88102 > (num(get(h4_88072, NM(127), SITE(128136))) - 30.0)))) {
continue;
}
Value p_88103 = ({ const Value t195267[] = {Value(s2_88102)}; call(F7_88080, undefined, t195267, uint32_t(1)); }); double dn_88104 = (num(H6_88076) * (0.35 + (0.3 * num(({ const Value t195268[] = {get(Q6_88073, NM(137), SITE(128137)), Value(7671.0), Value(i_88101)}; call(G.hash_260, undefined, t195268, uint32_t(3)); })))));
(void)({ const Value t195269 = sc_88083; ({ const Value t195270[] = {L3_88079, p_88103, at15_88086, ({ const Value t195271[] = {p_88103}; call(o_88084, undefined, t195271, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H6_88076) - 1.4)), get(self, NM(3221), SITE(128138))}; invoke(t195269, NM(1031), SITE(128139), t195270, uint32_t(10)); }); });
for (Walk t195272(listed({Value((-2.0)), Value(2.0)})); t195272.next();) { Value q2_88105 = t195272.now();
(void)({ const Value t195273 = sc_88083; ({ const Value t195274[] = {L3_88079, p_88103, at15_88086, add(({ const Value t195275[] = {p_88103}; call(o_88084, undefined, t195275, uint32_t(1)); }), q2_88105), Value(0.16), Value(dn_88104), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H6_88076) - 1.4) - dn_88104)), get(self, NM(3221), SITE(128140))}; invoke(t195273, NM(1031), SITE(128141), t195274, uint32_t(10)); }); });
}
(void)({ const Value t195276 = sc_88083; ({ const Value t195277[] = {L3_88079, p_88103, at15_88086, ({ const Value t195278[] = {p_88103}; call(o_88084, undefined, t195278, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t195279 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t195279, Jmod(std::fabs(i_88101), 3.0)); }), Value(((num(H6_88076) - 4.2) - dn_88104)), get(self, NM(3221), SITE(128142))}; invoke(t195276, NM(1031), SITE(128143), t195277, uint32_t(10)); }); });
}
} }
return undefined;
}
// water 116268
Value w14917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89525 = c[0]; Value z_89526 = c[1]; Value h4_89527 = c[2]; Value t197962 = c[3]; if (t197962.undef()) t197962 = Value(false); Value true__89528 = t197962; 
Value w_89529 = get(self, NM(4), SITE(130274)); Value l_89530 = get(self, NM(79), SITE(130275)); const Value t197965 = listOf(({ const Value t197963 = w_89529; ({ const Value t197964[] = {X_89525}; invoke(t197963, NM(427), SITE(130276), t197964, uint32_t(1)); }); })); Value a2_89531 = element(t197965, 0.0); Value b_89532 = element(t197965, 1.0); Value t_89533 = element(t197965, 2.0); Value A3_89534 = element(get(l_89530, NM(400), SITE(130277)), a2_89531); Value B13_89535 = element(get(l_89530, NM(400), SITE(130278)), b_89532); Value rv_89536 = ({ const Value t197966 = get(A3_89534, NM(448), SITE(130279)); truthy(t197966) ? t197966 : get(B13_89535, NM(448), SITE(130280)); });
if (truthy(({ const Value t197967 = rv_89536; !truthy(t197967) ? t197967 : Value(less(h4_89527, get(rv_89536, NM(449), SITE(130281)), 0)); }))) {
return get(rv_89536, NM(449), SITE(130282));
}
if ((less(h4_89527, Value(0.2), 0) && less(({ const Value t197968 = l_89530; ({ const Value t197969[] = {X_89525, z_89526, listed({a2_89531, b_89532, t_89533})}; invoke(t197968, NM(3045), SITE(130283), t197969, uint32_t(3)); }); }), Value(0.4), 1))) {
return Value(0.0);
}
if (truthy(({ const bool t197975 = less(z_89526, Value(45.0), 1); !t197975 ? Value(t197975) : ({ Value t197971; t197971 = ({ const Value t197972 = get(l_89530, NM(360), SITE(130284)); const Value t197973 = get(t197972, NM(520), SITE(130285)); if (t197973.none()) goto L197970; ({ const Value t197974[] = {X_89525, z_89526}; call(t197973, t197972, t197974, uint32_t(2)); }); }); L197970: t197971; }); }))) {
return (truthy(true__89528) ? ({ const Value t197976 = get(l_89530, NM(360), SITE(130286)); ({ const Value t197977[] = {X_89525, z_89526}; invoke(t197976, NM(54), SITE(130287), t197977, uint32_t(2)); }); }) : h4_89527);
}
return null;
}
// colours 116275
Value w14918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89537 = c[0]; Value z_89538 = c[1]; Value h4_89539 = c[2]; Value side7_89540 = c[3]; Value s0_89541 = c[4]; 
Value w_89542 = get(self, NM(4), SITE(130288)); const Value t197980 = listOf(({ const Value t197978 = w_89542; ({ const Value t197979[] = {X_89537}; invoke(t197978, NM(427), SITE(130289), t197979, uint32_t(1)); }); })); Value a2_89543 = element(t197980, 0.0); Value b_89544 = element(t197980, 1.0); Value t_89545 = element(t197980, 2.0); Value R5_89546 = ({ Value t197981 = get(get(self, NM(79), SITE(130290)), NM(400), SITE(130291)); element(t197981, (less(t_89545, Value(0.5), 0) ? a2_89543 : b_89544)); }); Value both_89547 = Value(function(w14919, "both", 1, {a2_89543, t_89545, b_89544, self}, 2));
Value c2_89548 = undefined;
if (truthy(get(self, NM(351), SITE(130292)))) {
{
Value A3_89557 = element(get(get(self, NM(79), SITE(130293)), NM(400), SITE(130294)), a2_89543); Value B13_89558 = element(get(get(self, NM(79), SITE(130295)), NM(400), SITE(130296)), b_89544); double d2_89559 = ({ double t197986 = (1.0 + (0.07 * num(({ const Value t197982[] = {get(w_89542, NM(137), SITE(130297)), Value(22.0), Value((num(X_89537) / 52.0)), Value((num(z_89538) / 60.0))}; call(G.noise2_262, undefined, t197982, uint32_t(4)); })))); (t197986 + ({ double t197985 = (0.035 * (1.0 - num(({ const Value t197983[] = {z_89538, Value(90.0), Value(260.0)}; call(G.ease_259, undefined, t197983, uint32_t(3)); })))); (t197985 * num(({ const Value t197984[] = {get(w_89542, NM(137), SITE(130298)), Value(23.0), Value((num(X_89537) / 17.0)), Value((num(z_89538) / 19.0))}; call(G.noise2_262, undefined, t197984, uint32_t(4)); }))); })); });
Value g_89560 = ({ const Value t197987[] = {({ const Value t197988 = self; ({ const Value t197989[] = {get(A3_89557, NM(392), SITE(130299))}; invoke(t197988, NM(577), SITE(130300), t197989, uint32_t(1)); }); }), ({ const Value t197990 = self; ({ const Value t197991[] = {get(B13_89558, NM(392), SITE(130301))}; invoke(t197990, NM(577), SITE(130302), t197991, uint32_t(1)); }); }), t_89545}; call(G.mixc11_3969, undefined, t197987, uint32_t(3)); }); Value r_89561 = ({ const Value t197992[] = {({ const Value t197995 = ({ const Value t197993 = self; ({ const Value t197994[] = {get(A3_89557, NM(365), SITE(130303))}; invoke(t197993, NM(577), SITE(130304), t197994, uint32_t(1)); }); }); truthy(t197995) ? t197995 : G.ROCK3_3974; }), ({ const Value t197998 = ({ const Value t197996 = self; ({ const Value t197997[] = {get(B13_89558, NM(365), SITE(130305))}; invoke(t197996, NM(577), SITE(130306), t197997, uint32_t(1)); }); }); truthy(t197998) ? t197998 : G.ROCK3_3974; }), t_89545}; call(G.mixc11_3969, undefined, t197992, uint32_t(3)); }); double q2_89562 = ({ Value t198003 = ({ Value t198000 = ({ Value t197999 = element(r_89561, 0.0); add(t197999, element(r_89561, 1.0)); }); add(t198000, element(r_89561, 2.0)); }); (num(t198003) / num(({ Value t198002 = ({ Value t198001 = element(g_89560, 0.0); add(t198001, element(g_89560, 1.0)); }); add(t198002, element(g_89560, 2.0)); }))); });
return made(SHAPE(2069), {({ const Value t198004 = g_89560; ({ const Value t198005[] = {Value(function(w14920, "", 1, {Value(d2_89559)}, 2))}; invoke(t198004, NM(16), SITE(130307), t198005, uint32_t(1)); }); }), ({ const Value t198006 = g_89560; ({ const Value t198007[] = {Value(function(w14921, "", 1, {Value(q2_89562)}, 2))}; invoke(t198006, NM(16), SITE(130308), t198007, uint32_t(1)); }); }), ({ Value t198008 = get(get(self, NM(79), SITE(130309)), NM(400), SITE(130310)); element(t198008, (less(t_89545, Value(0.5), 0) ? a2_89543 : b_89544)); })});
}
}
Value over23_89549 = ({ const Value t198009[] = {w_89542, X_89537}; call(G.over17_3636, undefined, t198009, uint32_t(2)); }); Value F7_89550 = ((less(z_89538, Value(57.0), 1) && !truthy(({ const Value t198015 = over23_89549; !truthy(t198015) ? t198015 : Value(less(z_89538, Value(280.0), 0)); }))) ? (truthy(({ const Value t198014 = get(R5_89546, NM(1607), SITE(130315)); !truthy(t198014) ? t198014 : Value(!truthy(get(R5_89546, NM(488), SITE(130316)))); })) ? ((less(z_89538, Value(1300.0), 0) && !truthy(get(w_89542, NM(123), SITE(130312)))) ? ({ const Value t198010 = self; ({ const Value t198011[] = {X_89537, z_89538, side7_89540}; invoke(t198010, NM(1793), SITE(130311), t198011, uint32_t(3)); }); }) : null) : (!truthy(get(R5_89546, NM(130), SITE(130314))) ? ({ const Value t198012 = self; ({ const Value t198013[] = {f3825(self, X_89537, z_89538, side7_89540), X_89537, z_89538, side7_89540}; invoke(t198012, NM(124), SITE(130313), t198013, uint32_t(4)); }); }) : null)) : null);
(void)(c2_89548 = (truthy(F7_89550) ? ({ const Value t198016[] = {({ const Value t198017 = self; ({ const Value t198018[] = {({ const Value t198019[] = {TX(955)}; call(both_89547, undefined, t198019, uint32_t(1)); })}; invoke(t198017, NM(376), SITE(130317), t198018, uint32_t(1)); }); }), get(F7_89550, NM(160), SITE(130318)), ({ const Value t198020 = get(F7_89550, NM(1697), SITE(130319)); truthy(t198020) ? t198020 : Value(0.85); })}; call(G.mixc11_3969, undefined, t198016, uint32_t(3)); }) : ({ const Value t198021 = self; ({ const Value t198022[] = {({ const Value t198023[] = {TX(955)}; call(both_89547, undefined, t198023, uint32_t(1)); })}; invoke(t198021, NM(376), SITE(130320), t198022, uint32_t(1)); }); })));
(void)(c2_89548 = ({ const Value t198024[] = {get(get(w_89542, NM(79), SITE(130321)), NM(50), SITE(130322)), c2_89548, get(self, NM(359), SITE(130323)), h4_89539}; call(G.straw_828, undefined, t198024, uint32_t(4)); }));
double d_89551 = ({ double t198030 = (1.0 + ({ double t198026 = (less(z_89538, Value(57.0), 0) ? 0.03 : 0.06); (t198026 * num(({ const Value t198025[] = {get(w_89542, NM(137), SITE(130324)), Value(22.0), Value((num(X_89537) / (40.0 + (num(z_89538) * 0.12)))), Value((num(z_89538) / (36.0 + (num(z_89538) * 0.16))))}; call(G.noise2_262, undefined, t198025, uint32_t(4)); }))); })); (t198030 + ({ double t198029 = (0.025 * (1.0 - num(({ const Value t198027[] = {z_89538, Value(90.0), Value(260.0)}; call(G.ease_259, undefined, t198027, uint32_t(3)); })))); (t198029 * num(({ const Value t198028[] = {get(w_89542, NM(137), SITE(130325)), Value(23.0), Value((num(X_89537) / 15.0)), Value((num(z_89538) / 17.0))}; call(G.noise2_262, undefined, t198028, uint32_t(4)); }))); })); });
Value far7_89552 = (truthy(get(R5_89546, NM(1385), SITE(130328))) ? ({ Arr* t198031 = array(2); t198031->push(z_89538); spread(t198031, (truthy(get(R5_89546, NM(1330), SITE(130327))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R5_89546, NM(1415), SITE(130326))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t198031r = call(G.ease_259, undefined, t198031->a, uint32_t(t198031->n)); keep(t198031); t198031r; }) : Value(0.0));
if (less(far7_89552, Value(0.0), 1)) {
(void)(c2_89548 = ({ const Value t198032[] = {c2_89548, ({ const Value t198033[] = {TX(957)}; call(both_89547, undefined, t198033, uint32_t(1)); }), far7_89552}; call(G.mixc11_3969, undefined, t198032, uint32_t(3)); }));
}
(void)(c2_89548 = listed({Value((num(element(c2_89548, 0.0)) * d_89551)), Value((num(element(c2_89548, 1.0)) * d_89551)), Value((num(element(c2_89548, 2.0)) * d_89551))}));
Value rock3_89553 = ({ const Value t198034[] = {TX(1845)}; call(both_89547, undefined, t198034, uint32_t(1)); });
return made(SHAPE(2070), {c2_89548, rock3_89553, R5_89546, over23_89549, F7_89550, ({ Value t198036; t198036 = ({ const Value t198037 = F7_89550; if (t198037.none()) goto L198035; get(t198037, NM(520), SITE(130329)); }); L198035: t198036; }), ({ Value t198039; t198039 = ({ const Value t198040 = F7_89550; if (t198040.none()) goto L198038; get(t198040, NM(775), SITE(130330)); }); L198038: t198039; }), ({ Value t198042; t198042 = ({ const Value t198043 = F7_89550; if (t198043.none()) goto L198041; get(t198043, NM(789), SITE(130331)); }); L198041: t198042; }), ({ Value t198045; t198045 = ({ const Value t198046 = F7_89550; if (t198046.none()) goto L198044; get(t198046, NM(919), SITE(130332)); }); L198044: t198045; })});
}
// function 116653
Value w14990(const Call& c) { (void)c;   const Value X2_89924 = c.fn->held_()[0]; const Value r_89925 = c.fn->held_()[1];  Value q2_89926 = c[0]; 
return Value((less(X2_89924, Value((num(get(q2_89926, NM(78), SITE(131071))) - num(r_89925))), 1) && less(X2_89924, add(get(q2_89926, NM(76), SITE(131072)), r_89925), 0)));
}
// function 116994
Value w15060(const Call& c) { (void)c;   const Value d_90232 = c.fn->held_()[0]; const Value s2_90231 = c.fn->held_()[1];  Value g_90234 = c[0]; 
return Value((less(d_90232, Value(0.0), 0) ? (({ Value t199488 = get(g_90234, NM(127), SITE(131601)); less(t199488, Value((num(s2_90231) - 32.0)), 1); }) && less(get(g_90234, NM(126), SITE(131602)), s2_90231, 0)) : (({ Value t199489 = get(g_90234, NM(126), SITE(131603)); less(t199489, add(s2_90231, Value(32.0)), 0); }) && less(get(g_90234, NM(127), SITE(131604)), s2_90231, 1))));
}
// at15 117831
Value f15177(Value o3_91110, Value y_91111, Value p_91103, Value out10_91062) { Globals& G = *now_; 
return listed({({ Value t201105 = get(p_91103, NM(7), SITE(133384)); add(t201105, Value(({ Value t201104 = get(p_91103, NM(160), SITE(133385)); (num(t201104) * num((o3_91110 = ({ const Value t201103[] = {p_91103, o3_91110}; call(G.bow2_3475, undefined, t201103, uint32_t(2)); })))); }))); }), add(Value(({ Value t201106 = get(p_91103, NM(221), SITE(133386)); (num(t201106) - num(get(out10_91062, NM(8), SITE(133387)))); })), y_91111), ({ Value t201108 = get(p_91103, NM(139), SITE(133388)); add(t201108, Value(({ Value t201107 = get(p_91103, NM(146), SITE(133389)); (num(t201107) * num(o3_91110)); }))); })});
}
// constructor 117992
Value w15196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91193 = c[0]; Value world_91194 = c[1]; 
(void)({ const Value t201348 = gl_91193; set(self, NM(339), t201348, SITE(133631)); t201348; });
(void)({ const Value t201349 = world_91194; set(self, NM(4), t201349, SITE(133632)); t201349; });
(void)({ const Value t201354 = ({ const Value t201352 = ({ const Value t201350 = global(NM(5), SITE(133633)); ({ const Value t201351[] = {TX(19)}; invoke(t201350, NM(41), SITE(133634), t201351, uint32_t(1)); }); }); ({ const Value t201353[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t201352, NM(43), SITE(133635), t201353, uint32_t(2)); }); }); set(self, NM(160), t201354, SITE(133636)); t201354; });
(void)({ const Value t201355 = Value(array()); set(self, NM(164), t201355, SITE(133637)); t201355; });
(void)({ const double t201356 = 0.0; set(self, NM(2077), Value(t201356), SITE(133638)); t201356; });
return self;
}
// I 119753
Value w15277(const Call& c) { (void)c;     Value a2_91546 = c[0]; Value b_91547 = c[1]; Value t_91548 = c[2]; 
return add(a2_91546, Value(((num(b_91547) - num(a2_91546)) * num(t_91548))));
}
// rungs 120560
Value w15346(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91744 = c[0]; Value x02_91745 = c[1]; Value x12_91746 = c[2]; Value y02_91747 = c[3]; Value y12_91748 = c[4]; Value t202913 = c[5]; if (t202913.undef()) t202913 = Value(6.0); Value n3_91749 = t202913; Value t202914 = c[6]; if (t202914.undef()) t202914 = TX(2619); Value col_91750 = t202914; 
for (Walk t202915(listed({x02_91745, x12_91746})); t202915.next();) { Value x_91751 = t202915.now();
(void)({ const Value t202916 = P15_91744; ({ const Value t202917[] = {glue({TX(260), x_91751, TX(1), y02_91747, TX(241), x_91751, TX(1), y12_91748}), Value(2.4), col_91750, Value(1.0)}; invoke(t202916, NM(204), SITE(134688), t202917, uint32_t(4)); }); });
}
{ double i_91752 = 0.0;
for (; less(Value(i_91752), n3_91749, 0); (i_91752 = (i_91752 + 1.0))) {
{
Value y_91753 = ({ const Value t202919[] = {({ const Value t202920[] = {y02_91747, y12_91748, Value(((i_91752 + 0.5) / num(n3_91749)))}; call(G.I_4023, undefined, t202920, uint32_t(3)); })}; call(G.N4_4022, undefined, t202919, uint32_t(1)); });
(void)({ const Value t202921 = P15_91744; ({ const Value t202922[] = {glue({TX(260), x02_91745, TX(1), y_91753, TX(241), x12_91746, TX(1), y_91753}), Value(1.9), col_91750, Value(1.0)}; invoke(t202921, NM(204), SITE(134689), t202922, uint32_t(4)); }); });
(void)({ const Value t202923 = P15_91744; ({ const Value t202924[] = {glue({TX(260), x02_91745, TX(1), Value((num(y_91753) - 1.0)), TX(241), x12_91746, TX(1), Value((num(y_91753) - 1.0))}), Value(0.5), TX(242), Value(0.5)}; invoke(t202923, NM(204), SITE(134690), t202924, uint32_t(4)); }); });
}
} }
return undefined;
}
// first 122587
Value w15492(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92094 = c[0]; Value back5_92095 = c[1]; 
if (truthy(back5_92095)) {
{
(void)({ const Value t205071 = P15_92094; ({ const Value t205072[] = {({ const Value t205073[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx2_4025, undefined, t205073, uint32_t(5)); }), TX(2632)}; invoke(t205071, NM(202), SITE(135300), t205072, uint32_t(2)); }); });
(void)({ const Value t205074 = P15_92094; ({ const Value t205075[] = {({ const Value t205076[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx2_4025, undefined, t205076, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t205074, NM(266), SITE(135301), t205075, uint32_t(4)); }); });
}
}
(void)({ const Value t205077[] = {P15_92094, Value(92.0), Value(118.0)}; call(G.deck3_4109, undefined, t205077, uint32_t(3)); });
(void)({ const Value t205078 = P15_92094; ({ const Value t205079[] = {({ const Value t205080[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx2_4025, undefined, t205080, uint32_t(5)); }), TX(2632)}; invoke(t205078, NM(127), SITE(135302), t205079, uint32_t(2)); }); });
return undefined;
}
// stacks 122747
Value w15502(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92135 = c[0]; Value x_92136 = c[1]; Value y02_92137 = c[2]; Value y12_92138 = c[3]; 
Value d_92139 = ({ const Value t205262[] = {Value((num(x_92136) - 6.4)), y02_92137, add(x_92136, Value(6.4)), y12_92138, Value(2.0)}; call(G.bx2_4025, undefined, t205262, uint32_t(5)); });
(void)({ const Value t205263 = P15_92135; ({ const Value t205264[] = {d_92139, TX(363)}; invoke(t205263, NM(127), SITE(135365), t205264, uint32_t(2)); }); });
(void)({ const Value t205265 = P15_92135; ({ const Value t205266[] = {({ const Value t205267[] = {Value((num(x_92136) - 6.4)), y02_92137, Value((num(x_92136) - 2.6)), y12_92138, Value(1.0)}; call(G.bx2_4025, undefined, t205267, uint32_t(5)); }), TX(242), Value(0.4)}; invoke(t205265, NM(127), SITE(135366), t205266, uint32_t(3)); }); });
(void)({ const Value t205268 = P15_92135; ({ const Value t205269[] = {({ const Value t205270[] = {add(x_92136, Value(3.4)), y02_92137, add(x_92136, Value(6.4)), y12_92138, Value(1.0)}; call(G.bx2_4025, undefined, t205270, uint32_t(5)); }), TX(242), Value(0.3)}; invoke(t205268, NM(127), SITE(135367), t205269, uint32_t(3)); }); });
(void)({ const Value t205271 = P15_92135; ({ const Value t205272[] = {d_92139, Value(0.5), TX(242), Value(0.7)}; invoke(t205271, NM(570), SITE(135368), t205272, uint32_t(4)); }); });
{ Value y_92140 = add(y02_92137, Value(30.0));
for (; ({ Value t205274 = y_92140; less(t205274, add(y02_92137, Value(90.0)), 0); }); (void)(y_92140 = add(y_92140, Value(9.0)))) {
(void)({ const Value t205275 = P15_92135; ({ const Value t205276[] = {glue({TX(260), Value((num(x_92136) - 4.6)), TX(1), y_92140, TX(241), add(x_92136, Value(4.6)), TX(1), y_92140}), Value(2.2), TX(242), Value(0.55)}; invoke(t205275, NM(570), SITE(135369), t205276, uint32_t(4)); }); });
} }
return undefined;
}
// function 123014
Value w15532(const Call& c) { (void)c;   const Value dx_92193 = c.fn->held_()[0]; const Value y_92194 = c.fn->held_()[1];  Value p_92200 = c[0]; 
return glue({add(element(p_92200, 0.0), dx_92193), TX(1), add(element(p_92200, 1.0), y_92194)});
}
// front 126018
Value w15710(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92845 = c[0]; 
Value B13_92846 = ({ const Value t210250[] = {G.S1_4168, TX(9901)}; call(G.hull4_4158, undefined, t210250, uint32_t(2)); }); Value Q6_92847 = ({ const Value t210251[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_4160, undefined, t210251, uint32_t(5)); });
(void)({ const Value t210252 = P15_92845; ({ const Value t210253[] = {Q6_92847, TX(2621)}; invoke(t210252, NM(127), SITE(137076), t210253, uint32_t(2)); }); });
(void)({ const Value t210254 = P15_92845; ({ const Value t210255[] = {Q6_92847, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.5), TX(242), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t210254, NM(1869), SITE(137077), t210255, uint32_t(4)); }); });
(void)({ const Value t210256 = P15_92845; ({ const Value t210257[] = {({ const Value t210258[] = {TX(9920)}; call(G.m_4157, undefined, t210258, uint32_t(1)); }), TX(242)}; invoke(t210256, NM(202), SITE(137078), t210257, uint32_t(2)); }); });
(void)({ const Value t210259 = P15_92845; ({ const Value t210260[] = {B13_92846}; invoke(t210259, NM(202), SITE(137079), t210260, uint32_t(1)); }); });
(void)({ const Value t210261[] = {P15_92845, B13_92846, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round11_4161, undefined, t210261, uint32_t(6)); });
Value G17_92848 = ({ const Value t210262[] = {TX(9921)}; call(G.m_4157, undefined, t210262, uint32_t(1)); });
(void)({ const Value t210263 = P15_92845; ({ const Value t210264[] = {G17_92848, TX(242)}; invoke(t210263, NM(202), SITE(137080), t210264, uint32_t(2)); }); });
(void)({ const Value t210265 = P15_92845; ({ const Value t210266[] = {({ const Value t210267[] = {TX(9922)}; call(G.m_4157, undefined, t210267, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t210265, NM(266), SITE(137081), t210266, uint32_t(4)); }); });
(void)({ const Value t210268 = P15_92845; ({ const Value t210269[] = {G17_92848, Value(0.4), TX(2576), Value(0.6)}; invoke(t210268, NM(204), SITE(137082), t210269, uint32_t(4)); }); });
(void)({ const Value t210270 = P15_92845; ({ const Value t210271[] = {({ const Value t210272[] = {TX(9923)}; call(G.s_4156, undefined, t210272, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.22)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t210270, NM(1869), SITE(137083), t210271, uint32_t(4)); }); });
Value F7_92849 = ({ const Value t210273[] = {TX(9924)}; call(G.m_4157, undefined, t210273, uint32_t(1)); });
(void)({ const Value t210274 = P15_92845; ({ const Value t210275[] = {F7_92849, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t210274, NM(202), SITE(137084), t210275, uint32_t(2)); }); });
(void)({ const Value t210276 = P15_92845; ({ const Value t210277[] = {F7_92849, Value(0.5), TX(2576), Value(0.8)}; invoke(t210276, NM(204), SITE(137085), t210277, uint32_t(4)); }); });
(void)({ const Value t210278 = P15_92845; ({ const Value t210279[] = {({ const Value t210280[] = {TX(9925)}; call(G.s_4156, undefined, t210280, uint32_t(1)); }), Value(0.9), TX(289), Value(0.35)}; invoke(t210278, NM(570), SITE(137086), t210279, uint32_t(4)); }); });
(void)({ const Value t210281 = P15_92845; ({ const Value t210282[] = {({ const Value t210283[] = {TX(9926)}; call(G.m_4157, undefined, t210283, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t210281, NM(202), SITE(137087), t210282, uint32_t(2)); }); });
(void)({ const Value t210284 = P15_92845; ({ const Value t210285[] = {({ const Value t210286[] = {TX(9926)}; call(G.m_4157, undefined, t210286, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t210284, NM(266), SITE(137088), t210285, uint32_t(4)); }); });
(void)({ const Value t210287 = P15_92845; ({ const Value t210288[] = {({ const Value t210289[] = {TX(9927)}; call(G.s_4156, undefined, t210289, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t210287, NM(127), SITE(137089), t210288, uint32_t(2)); }); });
(void)({ const Value t210290 = P15_92845; ({ const Value t210291[] = {({ const Value t210292[] = {TX(9928)}; call(G.s_4156, undefined, t210292, uint32_t(1)); }), TX(363)}; invoke(t210290, NM(127), SITE(137090), t210291, uint32_t(2)); }); });
(void)({ const Value t210293 = P15_92845; ({ const Value t210294[] = {({ const Value t210295[] = {TX(9928)}; call(G.s_4156, undefined, t210295, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(0.8), TX(263), Value(0.35)}), listed({Value(1.0), TX(242), Value(0.15)})})}; invoke(t210293, NM(1869), SITE(137091), t210294, uint32_t(4)); }); });
(void)({ const Value t210296 = P15_92845; ({ const Value t210297[] = {({ const Value t210298[] = {TX(9928)}; call(G.s_4156, undefined, t210298, uint32_t(1)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t210296, NM(570), SITE(137092), t210297, uint32_t(4)); }); });
(void)({ const Value t210299 = P15_92845; ({ const Value t210300[] = {TX(9929), Value(0.8), TX(46), Value(0.9)}; invoke(t210299, NM(570), SITE(137093), t210300, uint32_t(4)); }); });
(void)({ const Value t210301 = P15_92845; ({ const Value t210302[] = {TX(9930), Value(0.8), TX(46), Value(0.9)}; invoke(t210301, NM(570), SITE(137094), t210302, uint32_t(4)); }); });
Value H6_92850 = ({ const Value t210303[] = {TX(9931)}; call(G.s_4156, undefined, t210303, uint32_t(1)); });
(void)({ const Value t210304 = P15_92845; ({ const Value t210305[] = {H6_92850, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t210304, NM(570), SITE(137095), t210305, uint32_t(4)); }); });
(void)({ const Value t210306 = P15_92845; ({ const Value t210307[] = {H6_92850, Value(6.0), TX(2602), Value(1.0)}; invoke(t210306, NM(570), SITE(137096), t210307, uint32_t(4)); }); });
(void)({ const Value t210308 = P15_92845; ({ const Value t210309[] = {({ const Value t210310[] = {TX(9932)}; call(G.s_4156, undefined, t210310, uint32_t(1)); }), Value(1.6), TX(263), Value(0.6)}; invoke(t210308, NM(570), SITE(137097), t210309, uint32_t(4)); }); });
(void)({ const Value t210311 = P15_92845; ({ const Value t210312[] = {({ const Value t210313[] = {TX(9933)}; call(G.s_4156, undefined, t210313, uint32_t(1)); }), Value(1.4), TX(242), Value(0.4)}; invoke(t210311, NM(570), SITE(137098), t210312, uint32_t(4)); }); });
(void)({ const Value t210314 = P15_92845; ({ const Value t210315[] = {({ const Value t210316[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring4_4159, undefined, t210316, uint32_t(4)); }), TX(242)}; invoke(t210314, NM(127), SITE(137099), t210315, uint32_t(2)); }); });
(void)({ const Value t210317 = P15_92845; ({ const Value t210318[] = {({ const Value t210319[] = {TX(9934)}; call(G.m_4157, undefined, t210319, uint32_t(1)); }), TX(2602)}; invoke(t210317, NM(202), SITE(137100), t210318, uint32_t(2)); }); });
(void)({ const Value t210320 = P15_92845; ({ const Value t210321[] = {({ const Value t210322[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_4160, undefined, t210322, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t210320, NM(202), SITE(137101), t210321, uint32_t(2)); }); });
(void)({ const Value t210323 = P15_92845; ({ const Value t210324[] = {({ const Value t210325[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_4160, undefined, t210325, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t210323, NM(266), SITE(137102), t210324, uint32_t(4)); }); });
for (Walk t210326(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t210326.next();) { Value y_92856 = t210326.now();
(void)({ const Value t210327 = P15_92845; ({ const Value t210328[] = {glue({TX(9151), y_92856, TX(9935)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t210327, NM(570), SITE(137103), t210328, uint32_t(4)); }); });
}
Value Z6_92851 = ({ const Value t210329[] = {TX(9936)}; call(G.m_4157, undefined, t210329, uint32_t(1)); });
(void)({ const Value t210330 = P15_92845; ({ const Value t210331[] = {Z6_92851}; invoke(t210330, NM(202), SITE(137104), t210331, uint32_t(1)); }); });
(void)({ const Value t210332 = P15_92845; ({ const Value t210333[] = {Z6_92851, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.6), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t210332, NM(266), SITE(137105), t210333, uint32_t(4)); }); });
(void)({ const Value t210334 = P15_92845; ({ const Value t210335[] = {Z6_92851, Value(0.4), TX(2576), Value(0.7)}; invoke(t210334, NM(204), SITE(137106), t210335, uint32_t(4)); }); });
Value Y_92852 = ({ const Value t210336[] = {TX(9937)}; call(G.m_4157, undefined, t210336, uint32_t(1)); });
(void)({ const Value t210337 = P15_92845; ({ const Value t210338[] = {Y_92852, TX(242)}; invoke(t210337, NM(202), SITE(137107), t210338, uint32_t(2)); }); });
(void)({ const Value t210339 = P15_92845; ({ const Value t210340[] = {Y_92852, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t210339, NM(266), SITE(137108), t210340, uint32_t(4)); }); });
(void)({ const Value t210341 = P15_92845; ({ const Value t210342[] = {Y_92852, Value(0.5), TX(2619), Value(0.55)}; invoke(t210341, NM(204), SITE(137109), t210342, uint32_t(4)); }); });
for (Walk t210343(listed({Value((-6.4)), Value(6.4)})); t210343.next();) { Value x_92857 = t210343.now();
(void)({ const Value t210344 = P15_92845; ({ const Value t210345[] = {glue({TX(260), x_92857, TX(9938)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t210344, NM(204), SITE(137110), t210345, uint32_t(4)); }); });
}
(void)({ const Value t210346 = P15_92845; ({ const Value t210347[] = {({ const Value t210348[] = {TX(9939)}; call(G.s_4156, undefined, t210348, uint32_t(1)); }), Value(2.2), TX(2602), Value(1.0)}; invoke(t210346, NM(570), SITE(137111), t210347, uint32_t(4)); }); });
(void)({ const Value t210349 = P15_92845; ({ const Value t210350[] = {({ const Value t210351[] = {TX(9940)}; call(G.s_4156, undefined, t210351, uint32_t(1)); }), Value(0.5), TX(263), Value(0.4)}; invoke(t210349, NM(570), SITE(137112), t210350, uint32_t(4)); }); });
(void)({ const Value t210352 = P15_92845; ({ const Value t210353[] = {TX(9941), Value(1.4), TX(2602), Value(1.0)}; invoke(t210352, NM(570), SITE(137113), t210353, uint32_t(4)); }); });
Value N8_92853 = ({ const Value t210354[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box5_4160, undefined, t210354, uint32_t(5)); });
(void)({ const Value t210355 = P15_92845; ({ const Value t210356[] = {N8_92853, TX(2619)}; invoke(t210355, NM(202), SITE(137114), t210356, uint32_t(2)); }); });
(void)({ const Value t210357 = P15_92845; ({ const Value t210358[] = {N8_92853, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.45), TX(242), Value(0.05)}), listed({Value(0.75), TX(263), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t210357, NM(266), SITE(137115), t210358, uint32_t(4)); }); });
(void)({ const Value t210359 = P15_92845; ({ const Value t210360[] = {N8_92853, Value(0.4), TX(242), Value(0.6)}; invoke(t210359, NM(204), SITE(137116), t210360, uint32_t(4)); }); });
for (Walk t210361(listed({Value(10.0)})); t210361.next();) { Value x_92858 = t210361.now();
(void)({ const Value t210362 = P15_92845; ({ const Value t210363[] = {({ const Value t210364[] = {x_92858, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box5_4160, undefined, t210364, uint32_t(5)); }), TX(242)}; invoke(t210362, NM(127), SITE(137117), t210363, uint32_t(2)); }); });
}
(void)({ const Value t210365 = P15_92845; ({ const Value t210366[] = {TX(9942), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t210365, NM(204), SITE(137118), t210366, uint32_t(4)); }); });
(void)({ const Value t210367 = P15_92845; ({ const Value t210368[] = {TX(9942), Value(3.6), TX(2602), Value(1.0)}; invoke(t210367, NM(204), SITE(137119), t210368, uint32_t(4)); }); });
(void)({ const Value t210369 = P15_92845; ({ const Value t210370[] = {TX(9943), Value(0.8), TX(263), Value(0.45)}; invoke(t210369, NM(204), SITE(137120), t210370, uint32_t(4)); }); });
(void)({ const Value t210371 = P15_92845; ({ const Value t210372[] = {TX(9944), Value(0.8), TX(242), Value(0.35)}; invoke(t210371, NM(204), SITE(137121), t210372, uint32_t(4)); }); });
(void)({ const Value t210373 = P15_92845; ({ const Value t210374[] = {TX(9945), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t210373, NM(204), SITE(137122), t210374, uint32_t(4)); }); });
(void)({ const Value t210375 = P15_92845; ({ const Value t210376[] = {({ const Value t210377[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box5_4160, undefined, t210377, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t210375, NM(127), SITE(137123), t210376, uint32_t(2)); }); });
Value J4_92854 = ({ const Value t210378[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box5_4160, undefined, t210378, uint32_t(5)); });
(void)({ const Value t210379 = P15_92845; ({ const Value t210380[] = {({ const Value t210381[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box5_4160, undefined, t210381, uint32_t(5)); }), TX(2619)}; invoke(t210379, NM(127), SITE(137124), t210380, uint32_t(2)); }); });
(void)({ const Value t210382 = P15_92845; ({ const Value t210383[] = {J4_92854, TX(2621)}; invoke(t210382, NM(127), SITE(137125), t210383, uint32_t(2)); }); });
(void)({ const Value t210384 = P15_92845; ({ const Value t210385[] = {J4_92854, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t210384, NM(1869), SITE(137126), t210385, uint32_t(4)); }); });
for (Walk t210386(listed({Value(63.8), Value(66.0), Value(68.2)})); t210386.next();) { Value x_92859 = t210386.now();
(void)({ const Value t210387 = P15_92845; ({ const Value t210388[] = {glue({TX(260), x_92859, TX(9946)}), Value(0.4), TX(242), Value(0.8)}; invoke(t210387, NM(570), SITE(137127), t210388, uint32_t(4)); }); });
}
(void)({ const Value t210389 = P15_92845; ({ const Value t210390[] = {J4_92854, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t210389, NM(570), SITE(137128), t210390, uint32_t(4)); }); });
Value K_92855 = ({ const Value t210391[] = {TX(9947)}; call(G.m_4157, undefined, t210391, uint32_t(1)); });
(void)({ const Value t210392 = P15_92845; ({ const Value t210393[] = {K_92855}; invoke(t210392, NM(202), SITE(137129), t210393, uint32_t(1)); }); });
(void)({ const Value t210394 = P15_92845; ({ const Value t210395[] = {K_92855, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1850), Value(0.55)}), listed({Value(0.4), TX(356), Value(0.12)}), listed({Value(0.7), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t210394, NM(266), SITE(137130), t210395, uint32_t(4)); }); });
(void)({ const Value t210396 = P15_92845; ({ const Value t210397[] = {K_92855, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.2), TX(1850), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.2)}), listed({Value(0.8), TX(1850), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; invoke(t210396, NM(1868), SITE(137131), t210397, uint32_t(4)); }); });
(void)({ const Value t210398 = P15_92845; ({ const Value t210399[] = {K_92855, Value(0.5), TX(2576), Value(0.8)}; invoke(t210398, NM(204), SITE(137132), t210399, uint32_t(4)); }); });
return undefined;
}
// bonnet 126303
Value w15717(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92913 = c[0]; 
Value T5_92914 = ({ const Value t210837[] = {TX(10012)}; call(G.s_4156, undefined, t210837, uint32_t(1)); }); Value G17_92915 = ({ const Value t210838[] = {TX(10013)}; call(G.s_4156, undefined, t210838, uint32_t(1)); });
for (Walk t210839(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t210839.next();) { const Value t210840 = listOf(t210839.now()); Value a2_92917 = element(t210840, 0.0); Value b_92918 = element(t210840, 1.0); Value c2_92919 = element(t210840, 2.0); Value d_92920 = element(t210840, 3.0); Value w_92921 = element(t210840, 4.0);
{
(void)({ const Value t210841 = P15_92913; ({ const Value t210842[] = {glue({TX(260), a2_92917, TX(1), b_92918, TX(241), c2_92919, TX(1), d_92920}), w_92921, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t210841, NM(570), SITE(137290), t210842, uint32_t(4)); }); });
(void)({ const Value t210843 = P15_92913; ({ const Value t210844[] = {glue({TX(260), a2_92917, TX(1), add(b_92918, Value((num(w_92921) * 0.25))), TX(241), c2_92919, TX(1), add(d_92920, Value((num(w_92921) * 0.25)))}), Value((num(w_92921) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t210843, NM(570), SITE(137291), t210844, uint32_t(4)); }); });
}
}
(void)({ const Value t210845 = P15_92913; ({ const Value t210846[] = {G17_92915, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t210845, NM(127), SITE(137292), t210846, uint32_t(2)); }); });
(void)({ const Value t210847 = P15_92913; ({ const Value t210848[] = {T5_92914, TX(2621)}; invoke(t210847, NM(127), SITE(137293), t210848, uint32_t(2)); }); });
(void)({ const Value t210849 = P15_92913; ({ const Value t210850[] = {T5_92914, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t210849, NM(1869), SITE(137294), t210850, uint32_t(4)); }); });
for (Walk t210851(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t210851.next();) { Value x_92922 = t210851.now();
(void)({ const Value t210852 = P15_92913; ({ const Value t210853[] = {glue({TX(260), x_92922, TX(10014)}), Value(0.6), TX(242), Value(0.85)}; invoke(t210852, NM(570), SITE(137295), t210853, uint32_t(4)); }); });
}
(void)({ const Value t210854 = P15_92913; ({ const Value t210855[] = {({ const Value t210856[] = {TX(10015)}; call(G.s_4156, undefined, t210856, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t210854, NM(570), SITE(137296), t210855, uint32_t(4)); }); });
Value N8_92916 = ({ const Value t210857[] = {TX(10016)}; call(G.m_4157, undefined, t210857, uint32_t(1)); });
(void)({ const Value t210858 = P15_92913; ({ const Value t210859[] = {N8_92916}; invoke(t210858, NM(202), SITE(137297), t210859, uint32_t(1)); }); });
(void)({ const Value t210860 = P15_92913; ({ const Value t210861[] = {N8_92916, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(356), Value(0.35)}), listed({Value(0.6), TX(289), Value(0.08)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t210860, NM(266), SITE(137298), t210861, uint32_t(4)); }); });
(void)({ const Value t210862 = P15_92913; ({ const Value t210863[] = {N8_92916, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1850), Value(0.45)}), listed({Value(0.25), TX(1850), Value(0.04)}), listed({Value(0.5), TX(289), Value(0.12)}), listed({Value(0.75), TX(1850), Value(0.04)}), listed({Value(1.0), TX(1850), Value(0.45)})})}; invoke(t210862, NM(1868), SITE(137299), t210863, uint32_t(4)); }); });
(void)({ const Value t210864 = P15_92913; ({ const Value t210865[] = {({ const Value t210866[] = {TX(10017)}; call(G.s_4156, undefined, t210866, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.6)}; invoke(t210864, NM(204), SITE(137300), t210865, uint32_t(4)); }); });
(void)({ const Value t210867 = P15_92913; ({ const Value t210868[] = {TX(10018), Value(0.5), TX(242), Value(0.9)}; invoke(t210867, NM(204), SITE(137301), t210868, uint32_t(4)); }); });
return undefined;
}
// bonnet 126542
Value w15724(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92986 = c[0]; 
Value d_92987 = ({ const Value t211270[] = {TX(10095)}; call(G.s_4156, undefined, t211270, uint32_t(1)); });
(void)({ const Value t211271 = P15_92986; ({ const Value t211272[] = {d_92987}; invoke(t211271, NM(202), SITE(137446), t211272, uint32_t(1)); }); });
(void)({ const Value t211273 = P15_92986; ({ const Value t211274[] = {d_92987, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.6), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t211273, NM(266), SITE(137447), t211274, uint32_t(4)); }); });
(void)({ const Value t211275 = P15_92986; ({ const Value t211276[] = {({ const Value t211277[] = {TX(10096)}; call(G.s_4156, undefined, t211277, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t211275, NM(204), SITE(137448), t211276, uint32_t(4)); }); });
(void)({ const Value t211278 = P15_92986; ({ const Value t211279[] = {({ const Value t211280[] = {TX(10097)}; call(G.s_4156, undefined, t211280, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t211278, NM(204), SITE(137449), t211279, uint32_t(4)); }); });
(void)({ const Value t211281 = P15_92986; ({ const Value t211282[] = {({ const Value t211283[] = {TX(10098)}; call(G.s_4156, undefined, t211283, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t211281, NM(202), SITE(137450), t211282, uint32_t(3)); }); });
(void)({ const Value t211284 = P15_92986; ({ const Value t211285[] = {({ const Value t211286[] = {TX(10099)}; call(G.s_4156, undefined, t211286, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t211284, NM(202), SITE(137451), t211285, uint32_t(3)); }); });
return undefined;
}
// list2 126914
Value w15737(const Call& c) { (void)c;     Value s2_93084 = c[0]; 
return ({ const Value t212014 = ({ const Value t212012 = ({ const Value t212011 = s2_93084; invoke(t212011, NM(611), SITE(137699), nullptr, uint32_t(0)); }); ({ const Value t212013[] = {regex(TX(323), "")}; invoke(t212012, NM(20), SITE(137700), t212013, uint32_t(1)); }); }); ({ const Value t212015[] = {Value(function(w15738, "", 1, {}, 2))}; invoke(t212014, NM(16), SITE(137701), t212015, uint32_t(1)); }); });
}
// front 129022
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93594 = c[0]; 
(void)({ const Value t216333[] = {P15_93594, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb4_4199, undefined, t216333, uint32_t(2)); });
(void)({ const Value t216334[] = {P15_93594, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t216334, uint32_t(3)); });
(void)({ const Value t216335 = P15_93594; ({ const Value t216336[] = {({ const Value t216337[] = {TX(11016)}; call(G.half2_4181, undefined, t216337, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t216335, NM(202), SITE(139126), t216336, uint32_t(2)); }); });
(void)({ const Value t216338 = P15_93594; ({ const Value t216339[] = {TX(11017), Value(2.0), TX(2602), Value(1.0)}; invoke(t216338, NM(570), SITE(139127), t216339, uint32_t(4)); }); });
Value e_93595 = ({ const Value t216340[] = {TX(11018)}; call(G.shut_4183, undefined, t216340, uint32_t(1)); });
(void)({ const Value t216341 = P15_93594; ({ const Value t216342[] = {e_93595, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t216341, NM(202), SITE(139128), t216342, uint32_t(2)); }); });
(void)({ const Value t216343 = P15_93594; ({ const Value t216344[] = {e_93595, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t216343, NM(266), SITE(139129), t216344, uint32_t(4)); }); });
(void)({ const Value t216345 = P15_93594; ({ const Value t216346[] = {TX(11019), Value(2.6), TX(387), Value(1.0)}; invoke(t216345, NM(570), SITE(139130), t216346, uint32_t(4)); }); });
(void)({ const Value t216347[] = {P15_93594, ({ const Value t216348[] = {TX(11020)}; call(G.half2_4181, undefined, t216348, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_4200, undefined, t216347, uint32_t(4)); });
Value t_93596 = ({ const Value t216349[] = {TX(11021)}; call(G.half2_4181, undefined, t216349, uint32_t(1)); });
(void)({ const Value t216350 = P15_93594; ({ const Value t216351[] = {t_93596}; invoke(t216350, NM(202), SITE(139131), t216351, uint32_t(1)); }); });
(void)({ const Value t216352 = P15_93594; ({ const Value t216353[] = {t_93596, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.5), TX(1850), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t216352, NM(266), SITE(139132), t216353, uint32_t(4)); }); });
(void)({ const Value t216354 = P15_93594; ({ const Value t216355[] = {t_93596, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.2), TX(1850), Value(0.0)}), listed({Value(0.8), TX(1850), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; invoke(t216354, NM(1868), SITE(139133), t216355, uint32_t(4)); }); });
(void)({ const Value t216356 = P15_93594; ({ const Value t216357[] = {t_93596, Value(0.4), TX(2576), Value(0.7)}; invoke(t216356, NM(204), SITE(139134), t216357, uint32_t(4)); }); });
(void)({ const Value t216358 = P15_93594; ({ const Value t216359[] = {({ const Value t216360[] = {TX(11022)}; call(G.shut_4183, undefined, t216360, uint32_t(1)); }), TX(242)}; invoke(t216358, NM(127), SITE(139135), t216359, uint32_t(2)); }); });
for (Walk t216361(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t216361.next();) { Value y_93599 = t216361.now();
(void)({ const Value t216362 = P15_93594; ({ const Value t216363[] = {glue({TX(9151), y_93599, TX(11023)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t216362, NM(570), SITE(139136), t216363, uint32_t(4)); }); });
}
(void)({ const Value t216364[] = {P15_93594, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb4_4199, undefined, t216364, uint32_t(2)); });
(void)({ const Value t216365[] = {P15_93594, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat3_4202, undefined, t216365, uint32_t(4)); });
(void)({ const Value t216366[] = {P15_93594, ({ const Value t216367[] = {TX(11024)}; call(G.run4_4184, undefined, t216367, uint32_t(1)); }), Value(2.1), TX(2602)}; call(G.tube6_4207, undefined, t216366, uint32_t(4)); });
(void)({ const Value t216368 = P15_93594; ({ const Value t216369[] = {TX(11025), Value(1.4), TX(2602), Value(1.0)}; invoke(t216368, NM(204), SITE(139137), t216369, uint32_t(4)); }); });
(void)({ const Value t216370 = P15_93594; ({ const Value t216371[] = {({ const Value t216372[] = {TX(11005)}; call(G.run4_4184, undefined, t216372, uint32_t(1)); }), Value(0.9), TX(2602), Value(1.0)}; invoke(t216370, NM(570), SITE(139138), t216371, uint32_t(4)); }); });
(void)({ const Value t216373[] = {P15_93594, TX(11004), Value(3.4), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t216373, uint32_t(5)); });
(void)({ const Value t216374[] = {P15_93594, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t216374, uint32_t(3)); });
for (Walk t216375(listed({listed({TX(11026), Value(3.6), TX(2602)}), listed({TX(11027), Value(4.4), TX(2619)}), listed({TX(11028), Value(6.0), ({ const Value t216377[] = {P15_93594}; call(G.second3_4208, undefined, t216377, uint32_t(1)); })})})); t216375.next();) { const Value t216376 = listOf(t216375.now()); Value d_93600 = element(t216376, 0.0); Value w_93601 = element(t216376, 1.0); Value q2_93602 = element(t216376, 2.0);
{
(void)({ const Value t216378 = P15_93594; ({ const Value t216379[] = {d_93600, add(w_93601, Value(0.5)), TX(242), Value(0.7)}; invoke(t216378, NM(570), SITE(139139), t216379, uint32_t(4)); }); });
(void)({ const Value t216380 = P15_93594; ({ const Value t216381[] = {d_93600, w_93601, q2_93602, Value(1.0)}; invoke(t216380, NM(570), SITE(139140), t216381, uint32_t(4)); }); });
(void)({ const Value t216382 = P15_93594; ({ const Value t216383[] = {d_93600, Value((num(w_93601) * 0.25)), TX(263), Value(0.25)}; invoke(t216382, NM(570), SITE(139141), t216383, uint32_t(4)); }); });
}
}
{ double y_93603 = 56.0;
for (; (y_93603 < 88.0); (void)(y_93603 = (y_93603 + 2.4))) {
(void)({ const Value t216385 = P15_93594; ({ const Value t216386[] = {glue({TX(11029), ({ const Value t216387[] = {Value(y_93603)}; call(G.R_4177, undefined, t216387, uint32_t(1)); }), TX(11030)}), Value(0.5), TX(242), Value(0.5)}; invoke(t216385, NM(570), SITE(139142), t216386, uint32_t(4)); }); });
} }
(void)({ const Value t216388 = P15_93594; ({ const Value t216389[] = {({ const Value t216390[] = {TX(11031)}; call(G.shut_4183, undefined, t216390, uint32_t(1)); }), ({ const Value t216391[] = {P15_93594}; call(G.second3_4208, undefined, t216391, uint32_t(1)); })}; invoke(t216388, NM(127), SITE(139143), t216389, uint32_t(2)); }); });
(void)({ const Value t216392[] = {P15_93594, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_4206, undefined, t216392, uint32_t(4)); });
(void)({ const Value t216393 = P15_93594; ({ const Value t216394[] = {({ const Value t216395[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box6_4186, undefined, t216395, uint32_t(5)); }), TX(2602)}; invoke(t216393, NM(202), SITE(139144), t216394, uint32_t(2)); }); });
(void)({ const Value t216396 = P15_93594; ({ const Value t216397[] = {({ const Value t216398[] = {TX(11032)}; call(G.shut_4183, undefined, t216398, uint32_t(1)); }), TX(2581)}; invoke(t216396, NM(202), SITE(139145), t216397, uint32_t(2)); }); });
(void)({ const Value t216399 = P15_93594; ({ const Value t216400[] = {({ const Value t216401[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov3_4185, undefined, t216401, uint32_t(3)); }), TX(2602)}; invoke(t216399, NM(127), SITE(139146), t216400, uint32_t(2)); }); });
Value g_93597 = ({ const Value t216402[] = {TX(11033)}; call(G.half2_4181, undefined, t216402, uint32_t(1)); });
(void)({ const Value t216403 = P15_93594; ({ const Value t216404[] = {g_93597}; invoke(t216403, NM(202), SITE(139147), t216404, uint32_t(1)); }); });
(void)({ const Value t216405 = P15_93594; ({ const Value t216406[] = {g_93597, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.22), TX(1850), Value(0.5)}), listed({Value(0.28), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t216405, NM(266), SITE(139148), t216406, uint32_t(4)); }); });
(void)({ const Value t216407 = P15_93594; ({ const Value t216408[] = {g_93597, Value(0.4), TX(2576), Value(0.75)}; invoke(t216407, NM(204), SITE(139149), t216408, uint32_t(4)); }); });
Value m3_93598 = ({ const Value t216409[] = {TX(11034)}; call(G.half2_4181, undefined, t216409, uint32_t(1)); });
(void)({ const Value t216410 = P15_93594; ({ const Value t216411[] = {m3_93598}; invoke(t216410, NM(202), SITE(139150), t216411, uint32_t(1)); }); });
(void)({ const Value t216412 = P15_93594; ({ const Value t216413[] = {m3_93598, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.45), TX(1850), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t216412, NM(266), SITE(139151), t216413, uint32_t(4)); }); });
(void)({ const Value t216414 = P15_93594; ({ const Value t216415[] = {m3_93598, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.25), TX(1850), Value(0.0)}), listed({Value(0.75), TX(1850), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t216414, NM(1868), SITE(139152), t216415, uint32_t(4)); }); });
(void)({ const Value t216416 = P15_93594; ({ const Value t216417[] = {m3_93598, Value(0.45), TX(2576), Value(0.75)}; invoke(t216416, NM(204), SITE(139153), t216417, uint32_t(4)); }); });
(void)({ const Value t216418 = P15_93594; ({ const Value t216419[] = {({ const Value t216420[] = {TX(11035)}; call(G.half2_4181, undefined, t216420, uint32_t(1)); }), TX(242)}; invoke(t216418, NM(202), SITE(139154), t216419, uint32_t(2)); }); });
(void)({ const Value t216421 = P15_93594; ({ const Value t216422[] = {TX(212), ({ const Value t216423[] = {TX(11036)}; call(G.shut_4183, undefined, t216423, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t216421, NM(287), SITE(139155), t216422, uint32_t(3)); }); });
(void)({ const Value t216424 = P15_93594; ({ const Value t216425[] = {({ const Value t216426[] = {TX(11037)}; call(G.half2_4181, undefined, t216426, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t216424, NM(266), SITE(139156), t216425, uint32_t(4)); }); });
for (Walk t216427(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t216427.next();) { Value x_93604 = t216427.now();
(void)({ const Value t216428 = P15_93594; ({ const Value t216429[] = {glue({TX(260), x_93604, TX(11038)}), Value(0.25), TX(2581), Value(0.4)}; invoke(t216428, NM(204), SITE(139157), t216429, uint32_t(4)); }); });
}
return undefined;
}
// draw 129507
Value w15868(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93753 = c[0]; 
Value o_93754 = ({ const Value t217121[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4234, undefined, t217121, uint32_t(3)); });
(void)({ const Value t217122 = P15_93753; ({ const Value t217123[] = {o_93754, Value(3.2), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t217122, NM(204), SITE(139408), t217123, uint32_t(4)); }); });
(void)({ const Value t217124 = P15_93753; ({ const Value t217125[] = {({ const Value t217126[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4234, undefined, t217126, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.5)}; invoke(t217124, NM(204), SITE(139409), t217125, uint32_t(4)); }); });
(void)({ const Value t217127 = P15_93753; ({ const Value t217128[] = {({ const Value t217129[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4234, undefined, t217129, uint32_t(3)); }), Value(0.3), TX(46), Value(0.7)}; invoke(t217127, NM(204), SITE(139410), t217128, uint32_t(4)); }); });
(void)({ const Value t217130 = P15_93753; ({ const Value t217131[] = {TX(11156), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t217130, NM(127), SITE(139411), t217131, uint32_t(2)); }); });
(void)({ const Value t217132 = P15_93753; ({ const Value t217133[] = {TX(11157), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t217132, NM(202), SITE(139412), t217133, uint32_t(2)); }); });
Value H6_93755 = TX(11158);
(void)({ const Value t217134 = P15_93753; ({ const Value t217135[] = {H6_93755, TX(2581)}; invoke(t217134, NM(202), SITE(139413), t217135, uint32_t(2)); }); });
(void)({ const Value t217136 = P15_93753; ({ const Value t217137[] = {H6_93755, Value((-10.0)), Value(4.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)})})}; invoke(t217136, NM(266), SITE(139414), t217137, uint32_t(4)); }); });
(void)({ const Value t217138 = P15_93753; ({ const Value t217139[] = {H6_93755, Value(0.4), TX(242), Value(0.8)}; invoke(t217138, NM(204), SITE(139415), t217139, uint32_t(4)); }); });
(void)({ const Value t217140 = P15_93753; ({ const Value t217141[] = {({ const Value t217142[] = {Value(0.0), Value((-1.4)), Value(5.0), Value(4.6), Value(1.0)}; call(G.box7_4235, undefined, t217142, uint32_t(5)); }), TX(46)}; invoke(t217140, NM(202), SITE(139416), t217141, uint32_t(2)); }); });
return undefined;
}
// draw 130171
Value w15890(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93867 = c[0]; 
(void)({ const Value t218231 = P15_93867; ({ const Value t218232[] = {({ const Value t218233[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_4234, undefined, t218233, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t218231, NM(204), SITE(139860), t218232, uint32_t(4)); }); });
(void)({ const Value t218234 = P15_93867; ({ const Value t218235[] = {({ const Value t218236[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4234, undefined, t218236, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t218234, NM(204), SITE(139861), t218235, uint32_t(4)); }); });
(void)({ const Value t218237 = P15_93867; ({ const Value t218238[] = {({ const Value t218239[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_4234, undefined, t218239, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t218237, NM(204), SITE(139862), t218238, uint32_t(4)); }); });
for (Walk t218240(listed({Value(10.0), Value(170.0), Value(270.0)})); t218240.next();) { Value a2_93868 = t218240.now();
{
double c2_93869 = std::cos(((num(a2_93868) * M_PI) / 180.0)); double s2_93870 = std::sin(((num(a2_93868) * M_PI) / 180.0));
Value S37_93872 = glue({TX(260), f15891(Value(3.0), 2.2, c2_93869, s2_93870), TX(241), f15891(Value(17.8), 2.7, c2_93869, s2_93870), TX(241), f15891(Value(17.8), (-2.7), c2_93869, s2_93870), TX(241), f15891(Value(3.0), (-2.2), c2_93869, s2_93870), TX(262)});
(void)({ const Value t218241 = P15_93867; ({ const Value t218242[] = {S37_93872, TX(2619)}; invoke(t218241, NM(202), SITE(139863), t218242, uint32_t(2)); }); });
(void)({ const Value t218243 = P15_93867; ({ const Value t218244[] = {S37_93872, Value(0.35), TX(2576), Value(0.5)}; invoke(t218243, NM(204), SITE(139864), t218244, uint32_t(4)); }); });
(void)({ const Value t218245 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t218246[] = {Value(function(w15892, "", 1, {P15_93867, Value(c2_93869), Value(s2_93870)}, 2))}; invoke(t218245, NM(21), SITE(139865), t218246, uint32_t(1)); }); });
}
}
(void)({ const Value t218247 = P15_93867; ({ const Value t218248[] = {({ const Value t218249[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_4234, undefined, t218249, uint32_t(3)); }), TX(2619)}; invoke(t218247, NM(202), SITE(139866), t218248, uint32_t(2)); }); });
(void)({ const Value t218250 = P15_93867; ({ const Value t218251[] = {({ const Value t218252[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_4234, undefined, t218252, uint32_t(3)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t218250, NM(204), SITE(139867), t218251, uint32_t(4)); }); });
(void)({ const Value t218253 = P15_93867; ({ const Value t218254[] = {({ const Value t218255[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_4234, undefined, t218255, uint32_t(3)); }), TX(242)}; invoke(t218253, NM(202), SITE(139868), t218254, uint32_t(2)); }); });
(void)({ const Value t218256 = P15_93867; ({ const Value t218257[] = {({ const Value t218258[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_4234, undefined, t218258, uint32_t(3)); }), Value(0.4), TX(2619), Value(0.9)}; invoke(t218256, NM(204), SITE(139869), t218257, uint32_t(4)); }); });
return undefined;
}
// one7 130874
Value w15932(const Call& c) { (void)c;     Value P15_94096 = c[0]; Value kind3_94097 = c[1]; Value d_94098 = c[2]; Value col_94099 = c[3]; Value t219428 = c[4]; if (t219428.undef()) t219428 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow4_94100 = t219428; 
Value v_94101 = (equal(get(get(P15_94096, NM(143), SITE(140350)), NM(225), SITE(140351)), TX(9000)) ? Value(1.0) : ({ const Value t219432 = ({ Value t219430; t219430 = ({ const Value t219431 = get(get(P15_94096, NM(143), SITE(140348)), NM(225), SITE(140349)); if (t219431.none()) goto L219429; element(t219431, kind3_94097); }); L219429: t219430; }); truthy(t219432) ? t219432 : Value(0.0); }));
(void)({ const Value t219433 = P15_94096; ({ const Value t219434[] = {d_94098, col_94099}; invoke(t219433, NM(202), SITE(140352), t219434, uint32_t(2)); }); });
(void)({ const Value t219435 = P15_94096; ({ const Value t219436[] = {d_94098, Value(0.35), TX(242), Value(0.55)}; invoke(t219435, NM(204), SITE(140353), t219436, uint32_t(4)); }); });
if (less(v_94101, Value(0.01), 1)) {
{
(void)({ const Value t219437 = P15_94096; ({ const Value t219438[] = {d_94098, glow4_94100, v_94101}; invoke(t219437, NM(202), SITE(140354), t219438, uint32_t(3)); }); });
(void)({ const Value t219439 = P15_94096; ({ const Value t219440[] = {d_94098, TX(263), Value((0.3 * num(v_94101)))}; invoke(t219439, NM(202), SITE(140355), t219440, uint32_t(3)); }); });
}
}
return undefined;
}
// front 135222
Value w16095(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95176 = c[0]; 
(void)({ const Value t227158 = P15_95176; ({ const Value t227159[] = {({ const Value t227160[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box6_4186, undefined, t227160, uint32_t(4)); }), TX(242)}; invoke(t227158, NM(202), SITE(143263), t227159, uint32_t(2)); }); });
(void)({ const Value t227161 = P15_95176; ({ const Value t227162[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t227161, NM(719), SITE(143264), t227162, uint32_t(3)); }); });
(void)({ const Value t227163[] = {P15_95176, ({ const Value t227164[] = {G.E52f_4336}; call(G.half2_4181, undefined, t227164, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint2_4188, undefined, t227163, uint32_t(6)); });
(void)({ const Value t227165[] = {P15_95176, ({ const Value t227166[] = {TX(13172)}; call(G.half2_4181, undefined, t227166, uint32_t(1)); }), ({ const Value t227167[] = {TX(13173)}; call(G.half2_4181, undefined, t227167, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane6_4190, undefined, t227165, uint32_t(5)); });
(void)({ const Value t227168 = P15_95176; ({ const Value t227169[] = {({ const Value t227170[] = {TX(13174)}; call(G.run4_4184, undefined, t227170, uint32_t(1)); }), Value(1.3), TX(242), Value(0.95)}; invoke(t227168, NM(204), SITE(143265), t227169, uint32_t(4)); }); });
(void)({ const Value t227171 = P15_95176; ({ const Value t227172[] = {({ const Value t227173[] = {TX(13175)}; call(G.run4_4184, undefined, t227173, uint32_t(1)); }), Value(0.9), TX(242), Value(0.95)}; invoke(t227171, NM(204), SITE(143266), t227172, uint32_t(4)); }); });
(void)({ const Value t227174 = P15_95176; ({ const Value t227175[] = {({ const Value t227176[] = {TX(13176)}; call(G.half2_4181, undefined, t227176, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(289), Value(0.05)}), listed({Value(0.5), TX(289), Value(0.26)}), listed({Value(1.0), TX(289), Value(0.46)})})}; invoke(t227174, NM(266), SITE(143267), t227175, uint32_t(4)); }); });
(void)({ const Value t227177 = P15_95176; ({ const Value t227178[] = {({ const Value t227179[] = {TX(13177)}; call(G.half2_4181, undefined, t227179, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(356), Value(0.02)}), listed({Value(1.0), TX(356), Value(0.16)})})}; invoke(t227177, NM(266), SITE(143268), t227178, uint32_t(4)); }); });
(void)({ const Value t227180 = P15_95176; ({ const Value t227181[] = {({ const Value t227182[] = {TX(13178)}; call(G.run4_4184, undefined, t227182, uint32_t(1)); }), Value(0.6), TX(2576), Value(0.6)}; invoke(t227180, NM(570), SITE(143269), t227181, uint32_t(4)); }); });
(void)({ const Value t227183 = P15_95176; ({ const Value t227184[] = {({ const Value t227185[] = {TX(13179)}; call(G.shut_4183, undefined, t227185, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(289), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t227183, NM(1869), SITE(143270), t227184, uint32_t(4)); }); });
(void)({ const Value t227186 = P15_95176; ({ const Value t227187[] = {({ const Value t227188[] = {TX(13180)}; call(G.run4_4184, undefined, t227188, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t227186, NM(570), SITE(143271), t227187, uint32_t(4)); }); });
(void)({ const Value t227189 = P15_95176; ({ const Value t227190[] = {({ const Value t227191[] = {TX(13181)}; call(G.run4_4184, undefined, t227191, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t227189, NM(204), SITE(143272), t227190, uint32_t(4)); }); });
Value D10_95177 = ({ const Value t227192[] = {TX(13182)}; call(G.shut_4183, undefined, t227192, uint32_t(1)); });
if (truthy(({ const Value t227193[] = {P15_95176}; call(G.LIT4_4196, undefined, t227193, uint32_t(1)); }))) {
{
(void)({ const Value t227194 = P15_95176; ({ const Value t227195[] = {D10_95177, TX(242)}; invoke(t227194, NM(127), SITE(143273), t227195, uint32_t(2)); }); });
(void)({ const Value t227196 = P15_95176; ({ const Value t227197[] = {({ const Value t227198[] = {TX(13183)}; call(G.shut_4183, undefined, t227198, uint32_t(1)); })}; invoke(t227196, NM(127), SITE(143274), t227197, uint32_t(1)); }); });
(void)({ const Value t227199 = P15_95176; ({ const Value t227200[] = {({ const Value t227201[] = {TX(13183)}; call(G.shut_4183, undefined, t227201, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t227199, NM(570), SITE(143275), t227200, uint32_t(4)); }); });
(void)({ const Value t227202 = P15_95176; ({ const Value t227203[] = {({ const Value t227204[] = {TX(13184)}; call(G.shut_4183, undefined, t227204, uint32_t(1)); }), TX(242)}; invoke(t227202, NM(127), SITE(143276), t227203, uint32_t(2)); }); });
for (Walk t227205(listed({Value(56.6), Value(72.0)})); t227205.next();) { Value x_95182 = t227205.now();
{
(void)({ const Value t227206 = P15_95176; ({ const Value t227207[] = {({ const Value t227208[] = {x_95182, Value(73.2), Value(5.0)}; call(G.ov3_4185, undefined, t227208, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t227206, NM(127), SITE(143277), t227207, uint32_t(2)); }); });
(void)({ const Value t227209 = P15_95176; ({ const Value t227210[] = {TX(212), ({ const Value t227211[] = {x_95182, Value(73.2), Value(4.3)}; call(G.ov3_4185, undefined, t227211, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t227209, NM(287), SITE(143278), t227210, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t227212 = P15_95176; ({ const Value t227213[] = {D10_95177, Value(0.45), TX(2576), Value(0.85)}; invoke(t227212, NM(570), SITE(143279), t227213, uint32_t(4)); }); });
(void)({ const Value t227214 = P15_95176; ({ const Value t227215[] = {D10_95177, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(289), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t227214, NM(1869), SITE(143280), t227215, uint32_t(4)); }); });
}
}
Value L3_95178 = ({ const Value t227216[] = {TX(13185)}; call(G.shut_4183, undefined, t227216, uint32_t(1)); });
(void)({ const Value t227217 = P15_95176; ({ const Value t227218[] = {L3_95178, TX(242)}; invoke(t227217, NM(127), SITE(143281), t227218, uint32_t(2)); }); });
Value G17_95179 = ({ const Value t227219[] = {TX(13186)}; call(G.shut_4183, undefined, t227219, uint32_t(1)); });
(void)({ const Value t227220 = P15_95176; ({ const Value t227221[] = {G17_95179, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t227220, NM(127), SITE(143282), t227221, uint32_t(2)); }); });
(void)({ const Value t227222 = P15_95176; ({ const Value t227223[] = {TX(8999), ({ const Value t227224[] = {TX(13187)}; call(G.shut_4183, undefined, t227224, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t227222, NM(287), SITE(143283), t227223, uint32_t(3)); }); });
(void)({ const Value t227225 = P15_95176; ({ const Value t227226[] = {TX(1937), ({ const Value t227227[] = {TX(13188)}; call(G.shut_4183, undefined, t227227, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t227225, NM(287), SITE(143284), t227226, uint32_t(3)); }); });
{ double x_95183 = 53.0;
for (; (x_95183 < 80.0); (void)(x_95183 = (x_95183 + 2.2))) {
(void)({ const Value t227229 = P15_95176; ({ const Value t227230[] = {glue({TX(260), Value(x_95183), TX(13189)}), Value(0.22), TX(242), Value(0.25)}; invoke(t227229, NM(570), SITE(143285), t227230, uint32_t(4)); }); });
} }
(void)({ const Value t227231 = P15_95176; ({ const Value t227232[] = {G17_95179, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(242), Value(0.1)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t227231, NM(1869), SITE(143286), t227232, uint32_t(4)); }); });
Value N8_95180 = ({ const Value t227233[] = {TX(13190)}; call(G.half2_4181, undefined, t227233, uint32_t(1)); });
(void)({ const Value t227234 = P15_95176; ({ const Value t227235[] = {N8_95180, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.45), TX(289), Value(0.0)}), listed({Value(0.85), TX(289), Value(0.35)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t227234, NM(266), SITE(143287), t227235, uint32_t(4)); }); });
(void)({ const Value t227236 = P15_95176; ({ const Value t227237[] = {({ const Value t227238[] = {TX(13191)}; call(G.half2_4181, undefined, t227238, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t227236, NM(204), SITE(143288), t227237, uint32_t(4)); }); });
(void)({ const Value t227239 = P15_95176; ({ const Value t227240[] = {({ const Value t227241[] = {TX(13192)}; call(G.half2_4181, undefined, t227241, uint32_t(1)); }), TX(1850)}; invoke(t227239, NM(202), SITE(143289), t227240, uint32_t(2)); }); });
(void)({ const Value t227242 = P15_95176; ({ const Value t227243[] = {({ const Value t227244[] = {TX(13192)}; call(G.half2_4181, undefined, t227244, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.55)})})}; invoke(t227242, NM(266), SITE(143290), t227243, uint32_t(4)); }); });
(void)({ const Value t227245 = P15_95176; ({ const Value t227246[] = {({ const Value t227247[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_4186, undefined, t227247, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t227245, NM(127), SITE(143291), t227246, uint32_t(2)); }); });
{ double x_95184 = 7.0;
for (; (x_95184 < 31.0); (void)(x_95184 = (x_95184 + 2.0))) {
(void)({ const Value t227249 = P15_95176; ({ const Value t227250[] = {glue({TX(260), Value(x_95184), TX(13193)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t227249, NM(570), SITE(143292), t227250, uint32_t(4)); }); });
} }
(void)({ const Value t227251 = P15_95176; ({ const Value t227252[] = {({ const Value t227253[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_4186, undefined, t227253, uint32_t(5)); }), Value(0.5), TX(387), Value(0.7)}; invoke(t227251, NM(570), SITE(143293), t227252, uint32_t(4)); }); });
(void)({ const Value t227254 = P15_95176; ({ const Value t227255[] = {({ const Value t227256[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box6_4186, undefined, t227256, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t227254, NM(127), SITE(143294), t227255, uint32_t(2)); }); });
(void)({ const Value t227257 = P15_95176; ({ const Value t227258[] = {TX(1678), ({ const Value t227259[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box6_4186, undefined, t227259, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t227257, NM(287), SITE(143295), t227258, uint32_t(3)); }); });
Value lip_95181 = ({ const Value t227260[] = {TX(13194)}; call(G.half2_4181, undefined, t227260, uint32_t(1)); });
(void)({ const Value t227261 = P15_95176; ({ const Value t227262[] = {lip_95181}; invoke(t227261, NM(202), SITE(143296), t227262, uint32_t(1)); }); });
(void)({ const Value t227263 = P15_95176; ({ const Value t227264[] = {lip_95181, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.6), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t227263, NM(266), SITE(143297), t227264, uint32_t(4)); }); });
(void)({ const Value t227265 = P15_95176; ({ const Value t227266[] = {({ const Value t227267[] = {TX(13195)}; call(G.half2_4181, undefined, t227267, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t227265, NM(204), SITE(143298), t227266, uint32_t(4)); }); });
(void)({ const Value t227268 = P15_95176; ({ const Value t227269[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t227268, NM(631), SITE(143299), t227269, uint32_t(4)); }); });
(void)({ const Value t227270 = P15_95176; ({ const Value t227271[] = {({ const Value t227272[] = {TX(13196)}; call(G.shut_4183, undefined, t227272, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.7), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t227270, NM(1869), SITE(143300), t227271, uint32_t(4)); }); });
(void)({ const Value t227273 = P15_95176; ({ const Value t227274[] = {({ const Value t227275[] = {TX(13197)}; call(G.run4_4184, undefined, t227275, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.5)}; invoke(t227273, NM(570), SITE(143301), t227274, uint32_t(4)); }); });
return undefined;
}
// T44 135541
Value w16110(const Call& c) { (void)c;     Value P15_95253 = c[0]; 
return ({ const Value t227789 = get(get(P15_95253, NM(143), SITE(143474)), NM(690), SITE(143475)); truthy(t227789) ? t227789 : (truthy(get(get(P15_95253, NM(143), SITE(143476)), NM(611), SITE(143477))) ? TX(2632) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// ring7 136876
Value f16257(Value z_96014, double k_96015, Value d_96004, double C6_96005, double S37_96006) { 
return ({ const Value t230098 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t230099[] = {Value(function(w16258, "", 1, {Value(k_96015), z_96014, d_96004, Value(C6_96005), Value(S37_96006)}, 2))}; invoke(t230098, NM(16), SITE(144190), t230099, uint32_t(1)); }); });
}
// from2 137047
Value w16278(const Call& c) { Globals& G = *now_; (void)c;     Value n3_96107 = c[0]; 
(void)(G.ids_4390 = n3_96107);
return undefined;
}
// function 137998
Value w16394(const Call& c) { (void)c;     Value e_96572 = c[0]; 
return Value(equal(({ Value t231413; t231413 = ({ const Value t231415 = ({ const Value t231414 = e_96572; if (t231414.none()) goto L231412; get(t231414, NM(265), SITE(145427)); }); if (t231415.none()) goto L231412; get(t231415, NM(57), SITE(145428)); }); L231412: t231413; }), TX(8683)));
}
// at 138020
Value w16396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96577 = c[0]; Value o_96578 = c[1]; Value h4_96579 = c[2]; 
Value A3_96580 = get(self, NM(1425), SITE(145451)); Value p_96581 = ({ const Value t231434 = get(A3_96580, NM(1471), SITE(145452)); ({ const Value t231435[] = {s2_96577, ({ const Value t231437 = self; Value t231436 = get(t231437, NM(3369), SITE(145453)); if (!truthy(t231436)) { t231436 = Value(object()); set(t231437, NM(3369), t231436, SITE(145454)); } t231436; })}; invoke(t231434, NM(54), SITE(145455), t231435, uint32_t(2)); }); }); Value e_96582 = get(A3_96580, NM(954), SITE(145456));
return listed({Value(({ Value t231439 = ({ Value t231438 = get(p_96581, NM(7), SITE(145457)); add(t231438, Value((std::cos(num(get(p_96581, NM(126), SITE(145458)))) * num(o_96578)))); }); (num(t231439) - num(element(e_96582, 0.0))); })), Value(({ Value t231440 = add(get(p_96581, NM(8), SITE(145459)), h4_96579); (num(t231440) - num(element(e_96582, 1.0))); })), Value(({ Value t231442 = ({ Value t231441 = get(p_96581, NM(139), SITE(145460)); add(t231441, Value((std::sin(num(get(p_96581, NM(126), SITE(145461)))) * num(o_96578)))); }); (num(t231442) - num(element(e_96582, 2.0))); }))});
}
// function 140293
Value w16554(const Call& c) { (void)c;   const double q2_97607 = num(c.fn->held_()[0]);  Value k_97609 = c[0]; 
return Value((num(k_97609) * q2_97607));
}
// settle 140337
Value w16557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t234119 = c[0]; if (t234119.undef()) t234119 = Value(9000.0); Value ms_97637 = t234119; 
Value t_97638 = ({ const Value t234120 = global(NM(576), SITE(147677)); invoke(t234120, NM(577), SITE(147678), nullptr, uint32_t(0)); }); Value M7_97639 = get(self, NM(1731), SITE(147679));
do {
{
(void)({ const Value t234121 = M7_97639; ({ const Value t234122[] = {Value(1000000000.0), Value(200.0)}; invoke(t234121, NM(424), SITE(147680), t234122, uint32_t(2)); }); });
}
} while (truthy(({ const Value t234125 = ({ const Value t234123 = get(M7_97639, NM(1652), SITE(147681)); truthy(t234123) ? t234123 : lengthOf(get(M7_97639, NM(726), SITE(147682)), SITE(147683)); }); !truthy(t234125) ? t234125 : Value(less(Value((num(({ const Value t234124 = global(NM(576), SITE(147684)); invoke(t234124, NM(577), SITE(147685), nullptr, uint32_t(0)); })) - num(t_97638))), ms_97637, 0)); })));
return undefined;
}
// function 140595
Value w16579(const Call& c) { Globals& G = *now_; (void)c;     Value v2_97771 = c[0]; 
return ({ const Value t234920[] = {v2_97771, Value(0.4), Value(2.5)}; call(G.clamp4_256, undefined, t234920, uint32_t(3)); });
}
// twice 140596
Value f16580(Value f4_97772, bool glowing_97714, Value g_97654) { 
if (!glowing_97714) {
{
(void)({ const Value t234921[] = {Value(0.0)}; call(f4_97772, undefined, t234921, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t234922[] = {Value(1.0)}; call(f4_97772, undefined, t234922, uint32_t(1)); });
(void)({ const Value t234923 = g_97654; ({ const Value t234924[] = {Value(false)}; invoke(t234923, NM(1738), SITE(148468), t234924, uint32_t(1)); }); });
(void)({ const Value t234925[] = {Value(2.0)}; call(f4_97772, undefined, t234925, uint32_t(1)); });
(void)({ const Value t234926 = g_97654; ({ const Value t234927[] = {Value(true)}; invoke(t234926, NM(1738), SITE(148469), t234927, uint32_t(1)); }); });
return undefined;
}
// gleam 140940
Value w16615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97953 = c[0]; Value y_97954 = c[1]; Value c2_97955 = c[2]; Value a2_97956 = c[3]; 
Value e_97957 = get(self, NM(954), SITE(148924)); double E2_97958 = ({ Value t235380 = element(e_97957, 1.0); (num(t235380) - num(element(y_97954, 1.0))); }); double H6_97959 = ({ Value t235381 = element(p_97953, 1.0); (num(t235381) - num(element(y_97954, 1.0))); });
if (((E2_97958 < 0.2) || (H6_97959 < 0.2))) {
return undefined;
}
double u_97960 = (E2_97958 / (E2_97958 + H6_97959)); double x_97961 = (({ Value t235382 = element(p_97953, 0.0); (num(t235382) - num(element(e_97957, 0.0))); }) * u_97960); double z_97962 = (({ Value t235383 = element(p_97953, 2.0); (num(t235383) - num(element(e_97957, 2.0))); }) * u_97960); double d_97963 = Jhypot(x_97961, z_97962);
if (((d_97963 < 1.0) || (d_97963 > 60.0))) {
return undefined;
}
double r_97964 = (0.55 + (d_97963 * 0.02)); double k_97965 = (1.0 / ({ const double t235384 = d_97963; truthy(t235384) ? t235384 : 1.0; })); double S37_97966 = (0.5 + (d_97963 * 0.075)); Value q2_97967 = listed({add(element(e_97957, 0.0), Value(x_97961)), add(element(y_97954, 1.0), Value(0.02)), add(element(e_97957, 2.0), Value(z_97962))});
for (Walk t235385(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t235385.next();) { const Value t235386 = listOf(t235385.now()); Value t_97968 = element(t235386, 0.0); Value g_97969 = element(t235386, 1.0);
(void)({ const Value t235387 = self; ({ const Value t235388[] = {listed({({ Value t235389 = element(q2_97967, 0.0); add(t235389, Value((((x_97961 * k_97965) * num(t_97968)) * S37_97966))); }), element(q2_97967, 1.0), ({ Value t235390 = element(q2_97967, 2.0); add(t235390, Value((((z_97962 * k_97965) * num(t_97968)) * S37_97966))); })}), Value((r_97964 * 1.25)), c2_97955, Value(({ double t235392 = ((num(a2_97956) * 0.2) * num(g_97969)); (t235392 * (1.0 - num(({ const Value t235391[] = {Value(d_97963), Value(28.0), Value(60.0)}; call(G.ease_259, undefined, t235391, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t235387, NM(975), SITE(148925), t235388, uint32_t(5)); }); });
}
return undefined;
}
// pillar 141361
Value w16676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_98360 = get(self, NM(726), SITE(149396)); Value P15_98361 = get(self, NM(794), SITE(149397)); const Value t236141 = listOf(get(q2_98360, NM(209), SITE(149398))); Value uf_98362 = element(t236141, 0.0); Value vf_98363 = element(t236141, 1.0); const Value t236143 = listOf(({ const Value t236142 = get(q2_98360, NM(326), SITE(149399)); truthy(t236142) ? t236142 : listed({Value(9.0), Value(12.0)}); })); Value wf_98364 = element(t236143, 0.0); Value col_98365 = ({ const Value t236144 = get(q2_98360, NM(3484), SITE(149400)); truthy(t236144) ? t236144 : TX(242); }); double H6_98366 = (num(element(get(q2_98360, NM(13), SITE(149401)), 1.0)) - num(vf_98363)); Value fr_98367 = get(q2_98360, NM(298), SITE(149402)); Value base10_98368 = Value(function(w16677, "base10", 1, {uf_98362, self}, 2)); double grow3_98369 = (equal(get(q2_98360, NM(995), SITE(149403)), Value(0.0)) ? 0.0 : 1.7);
Value side7_98370 = Value(function(w16678, "side7", 1, {Value(H6_98366), base10_98368, vf_98363, self}, 2));
Value sh3_98371 = Value(function(w16680, "sh3", 2, {self}, 2)); Value ln_98372 = Value(function(w16683, "ln", 1, {self}, 2));
if (truthy(fr_98367)) {
{
(void)({ const Value t236145 = P15_98361; ({ const Value t236146[] = {({ const Value t236147[] = {({ const Value t236148[] = {Value(1.0), Value((-0.6))}; call(side7_98370, undefined, t236148, uint32_t(2)); }), ({ const Value t236149[] = {Value(1.0), element(fr_98367, 0.0)}; call(side7_98370, undefined, t236149, uint32_t(2)); })}; call(sh3_98371, undefined, t236147, uint32_t(2)); }), element(fr_98367, 1.0)}; invoke(t236145, NM(202), SITE(149404), t236146, uint32_t(2)); }); });
(void)({ const Value t236150 = P15_98361; ({ const Value t236151[] = {({ const Value t236152[] = {({ const Value t236153[] = {Value(1.0), element(fr_98367, 0.0)}; call(side7_98370, undefined, t236153, uint32_t(2)); })}; call(ln_98372, undefined, t236152, uint32_t(1)); }), Value(0.7), TX(242), Value(0.95)}; invoke(t236150, NM(204), SITE(149405), t236151, uint32_t(4)); }); });
}
}
Value body3_98373 = ({ const Value t236154[] = {({ const Value t236155[] = {Value(0.0), Value(0.0), Value(grow3_98369)}; call(side7_98370, undefined, t236155, uint32_t(3)); }), ({ const Value t236156[] = {Value(1.0)}; call(side7_98370, undefined, t236156, uint32_t(1)); })}; call(sh3_98371, undefined, t236154, uint32_t(2)); });
(void)({ const Value t236157 = P15_98361; ({ const Value t236158[] = {body3_98373, col_98365}; invoke(t236157, NM(202), SITE(149406), t236158, uint32_t(2)); }); });
(void)({ const Value t236159 = P15_98361; ({ const Value t236160[] = {({ const Value t236161[] = {({ const Value t236162[] = {Value(0.5)}; call(side7_98370, undefined, t236162, uint32_t(1)); }), ({ const Value t236163[] = {Value(1.0)}; call(side7_98370, undefined, t236163, uint32_t(1)); })}; call(sh3_98371, undefined, t236161, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t236159, NM(202), SITE(149407), t236160, uint32_t(3)); }); });
Value c2_98374 = get(P15_98361, NM(160), SITE(149408));
(void)({ const Value t236164 = c2_98374; invoke(t236164, NM(35), SITE(149409), nullptr, uint32_t(0)); });
(void)({ const Value t236165 = c2_98374; ({ const Value t236166[] = {({ const Value t236167[] = {body3_98373}; construct(global(NM(397), SITE(149410)), t236167, uint32_t(1)); })}; invoke(t236165, NM(317), SITE(149411), t236166, uint32_t(1)); }); });
if (!equal(get(q2_98360, NM(995), SITE(149412)), Value(0.0))) {
{
Value n3_98392 = add(vf_98363, Value(3.6)); double m3_98393 = (num(vf_98363) - 3.0);
(void)({ const Value t236168 = P15_98361; ({ const Value t236169[] = {body3_98373, Value(m3_98393), add(n3_98392, Value(4.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t236168, NM(266), SITE(149413), t236169, uint32_t(4)); }); });
(void)({ const Value t236170 = P15_98361; ({ const Value t236171[] = {glue({TX(260), Value(({ double t236172 = (num(uf_98362) - 6.0); (t236172 * num(get(self, NM(78), SITE(149414)))); })), TX(1), n3_98392, TX(241), Value(({ Value t236173 = add(add(uf_98362, wf_98364), Value(6.0)); (num(t236173) * num(get(self, NM(78), SITE(149415)))); })), TX(1), Value((num(n3_98392) - 0.5))}), Value(0.35), TX(242), Value(0.7)}; invoke(t236170, NM(204), SITE(149416), t236171, uint32_t(4)); }); });
}
}
(void)({ const Value t236174 = P15_98361; ({ const Value t236175[] = {({ const Value t236176[] = {({ const Value t236177[] = {Value(1.0)}; call(side7_98370, undefined, t236177, uint32_t(1)); })}; call(ln_98372, undefined, t236176, uint32_t(1)); }), Value((truthy(fr_98367) ? 1.0 : 1.8)), TX(242), Value(0.95)}; invoke(t236174, NM(204), SITE(149417), t236175, uint32_t(4)); }); });
if (!truthy(fr_98367)) {
(void)({ const Value t236178 = P15_98361; ({ const Value t236179[] = {({ const Value t236180[] = {({ const Value t236181[] = {Value(1.0), Value((-1.3))}; call(side7_98370, undefined, t236181, uint32_t(2)); })}; call(ln_98372, undefined, t236180, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t236178, NM(204), SITE(149418), t236179, uint32_t(4)); }); });
}
(void)({ const Value t236182 = c2_98374; invoke(t236182, NM(40), SITE(149419), nullptr, uint32_t(0)); });
(void)({ const Value t236183 = P15_98361; ({ const Value t236184[] = {({ const Value t236185[] = {({ const Value t236186[] = {Value(0.0), Value(0.0), Value(grow3_98369)}; call(side7_98370, undefined, t236186, uint32_t(3)); })}; call(ln_98372, undefined, t236185, uint32_t(1)); }), Value(0.45), TX(242), Value(0.85)}; invoke(t236183, NM(204), SITE(149420), t236184, uint32_t(4)); }); });
(void)({ const Value t236187 = P15_98361; ({ const Value t236188[] = {({ const Value t236189[] = {listed({element(({ const Value t236190[] = {Value(0.0), Value(0.0), Value(grow3_98369)}; call(side7_98370, undefined, t236190, uint32_t(3)); }), 0.0), element(({ const Value t236191[] = {Value(1.0)}; call(side7_98370, undefined, t236191, uint32_t(1)); }), 0.0)})}; call(ln_98372, undefined, t236189, uint32_t(1)); }), Value(0.45), TX(242), Value(0.85)}; invoke(t236187, NM(204), SITE(149421), t236188, uint32_t(4)); }); });
return undefined;
}
// function 141438
Value w16694(const Call& c) { (void)c;     Value n3_98461 = c[0]; 
return Value(Jround((num(n3_98461) * 0.92)));
}
// door 142342
Value w16749(const Call& c) { (void)c;     Value D10_98640 = c[0]; 
Value I2_98641 = TX(13738);
(void)({ const Value t237463 = D10_98640; ({ const Value t237464[] = {I2_98641, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t237463, NM(202), SITE(150059), t237464, uint32_t(2)); }); });
(void)({ const Value t237465 = D10_98640; ({ const Value t237466[] = {I2_98641, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t237465, NM(48), SITE(150060), t237466, uint32_t(4)); }); });
(void)({ const Value t237467 = D10_98640; ({ const Value t237468[] = {TX(13739), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t237467, NM(266), SITE(150061), t237468, uint32_t(2)); }); });
(void)({ const Value t237469 = D10_98640; ({ const Value t237470[] = {TX(13740), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t237469, NM(204), SITE(150062), t237470, uint32_t(4)); }); });
(void)({ const Value t237471 = D10_98640; ({ const Value t237472[] = {({ const Value t237473 = D10_98640; ({ const Value t237474[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t237473, NM(15), SITE(150063), t237474, uint32_t(3)); }); }), TX(242), Value(1.0), Value(3.0)}; invoke(t237471, NM(202), SITE(150064), t237472, uint32_t(4)); }); });
(void)({ const Value t237475 = D10_98640; ({ const Value t237476[] = {({ const Value t237477 = D10_98640; ({ const Value t237478[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t237477, NM(15), SITE(150065), t237478, uint32_t(3)); }); }), Value(0.4), TX(2619), Value(0.7), Value(3.0)}; invoke(t237475, NM(48), SITE(150066), t237476, uint32_t(5)); }); });
(void)({ const Value t237479 = D10_98640; ({ const Value t237480[] = {({ const Value t237481 = D10_98640; ({ const Value t237482[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t237481, NM(113), SITE(150067), t237482, uint32_t(5)); }); }), TX(2602), Value(0.9), Value(1.2)}; invoke(t237479, NM(202), SITE(150068), t237480, uint32_t(4)); }); });
return undefined;
}
// function 142362
Value w16751(const Call& c) { (void)c;     const Value t237497 = listOf(c[0]); Value u_98646 = element(t237497, 0.0); Value v_98647 = element(t237497, 1.0); 
return listed({u_98646, Value((num(v_98647) - 0.9))});
}
// function 143288
Value w16822(const Call& c) { (void)c;     Value g_98939 = c[0]; 
return Value(!truthy(get(g_98939, NM(719), SITE(151043))));
}
// can 144164
Value w16902(const Call& c) { Globals& G = *now_; (void)c;     Value o_99273 = c[0]; Value u_99274 = c[1]; 
(void)({ const Value t239370[] = {o_99273, Value(G.STAND2_4666), Value(3.0), Value(16.0), TX(2186), TX(1252)}; call(G.pose2_4682, undefined, t239370, uint32_t(6)); });
(void)({ const Value t239371 = o_99273; const Value t239372 = Value(12.0); const Value t239373 = element(t239371, t239372); const Value t239374 = add(t239373, Value((0.04 * std::sin(((num(u_99274) * G.TAU62_4642) * 2.4))))); put(t239371, t239372, t239374); t239374; });
return undefined;
}
// fx 144427
Value w16919(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99360 = c[0]; Value r_99361 = c[1]; 
return ({ Value t239656 = G.Fx_4690; add(t239656, Value(({ double t239655 = ({ double t239654 = (num(f3_99360) * G.Fc_4693); (t239654 - (num(r_99361) * G.Fs_4694)); }); (t239655 * num(G.Fk_4692)); }))); });
}
// function 146199
Value w17023(const Call& c) { (void)c;   const Value n3_100111 = c.fn->held_()[0]; const Value x_100095 = c.fn->held_()[1]; const Value ox_100096 = c.fn->held_()[2]; const Value k_100098 = c.fn->held_()[3]; const Value y_100097 = c.fn->held_()[4];  Value p_100125 = c[0]; Value i_100126 = c[1]; 
return ({ const Value t242175 = ({ const Value t242172 = i_100126; !truthy(t242172) ? t242172 : Value(less(i_100126, Value((num(n3_100111) - 1.0)), 0)); }); !truthy(t242175) ? t242175 : ({ const Value t242173 = x_100095; ({ const Value t242174[] = {add(ox_100096, Value((num(element(p_100125, 0.0)) * num(k_100098)))), Value((num(y_100097) - ((num(element(p_100125, 1.0)) - 0.012) * num(k_100098))))}; invoke(t242173, NM(186), SITE(153768), t242174, uint32_t(2)); }); }); });
}
// waits 147336
Value w17106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2210), SITE(155113)))) {
return made(SHAPE(2293), {get(self, NM(2210), SITE(155114))});
}
if ((!truthy(({ const Value t243732 = self; invoke(t243732, NM(1445), SITE(155115), nullptr, uint32_t(0)); })) && less(get(self, NM(164), SITE(155116)), Value(0.0), 2))) {
return null;
}
Value A3_100761 = get(self, NM(1425), SITE(155117));
if (truthy(get(self, NM(2153), SITE(155118)))) {
return made(SHAPE(555), {Value(1.0)});
}
if (!truthy(({ const Value t243733 = self; invoke(t243733, NM(1445), SITE(155119), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2195), {({ const Value t243734[] = {A3_100761, ({ const Value t243735 = get(self, NM(3615), SITE(155120)); truthy(t243735) ? t243735 : Value(0.0); }), get(self, NM(214), SITE(155121))}; call(G.parts2_250, undefined, t243734, uint32_t(3)); })});
}
// three 147614
Value w17147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t244178; t244178 = ({ const Value t244179 = get(self, NM(3629), SITE(155620)); if (t244179.none()) goto L244177; get(t244179, NM(1760), SITE(155621)); }); L244177: t244178; })));
}
// flat11 147799
Value w17166(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[28];  const Value x_100973 = c.fn->held_()[0]; const Value dt_100972 = c.fn->held_()[1]; const Value mo_101000 = c.fn->held_()[2]; const double k_101005 = num(c.fn->held_()[3]); const double high4_100992 = num(c.fn->held_()[4]); const Value w_100974 = c.fn->held_()[5]; const Value hh_100976 = c.fn->held_()[6]; const Value lane3_101009 = c.fn->held_()[7]; const Value ve_101011 = c.fn->held_()[8]; const Value t_100970 = c.fn->held_()[9]; const Value top3_100991 = c.fn->held_()[10]; const double eye4_101006 = num(c.fn->held_()[11]); const bool on13_100998 = truthy(c.fn->held_()[12]); const Value cam_100999 = c.fn->held_()[13]; const double k0_100996 = num(c.fn->held_()[14]); const Value FIN_100977 = c.fn->held_()[15]; const Value X_101007 = c.fn->held_()[16]; const Value end_100978 = c.fn->held_()[17]; const Value sky2_100995 = c.fn->held_()[18]; const Value wide4_100981 = c.fn->held_()[19]; const Value h4_100975 = c.fn->held_()[20]; const Value f3_100980 = c.fn->held_()[21]; const double H6_100993 = num(c.fn->held_()[22]); const Value rival_100971 = c.fn->held_()[23]; const Value pos_100979 = c.fn->held_()[24]; const Value sc_100997 = c.fn->held_()[25]; const bool help_101010 = truthy(c.fn->held_()[26]); const Value a2_101001 = c.fn->held_()[27];   
if (less(get(self, NM(2291), SITE(156274)), Value(0.01), 1)) {
{
(void)({ const Value t244794 = x_100973; invoke(t244794, NM(35), SITE(156275), nullptr, uint32_t(0)); });
(void)({ const Value t244795 = x_100973; ({ const Value t244796[] = {Value((({ double t244798 = std::sin((num(({ const Value t244797 = G.TICK_240; invoke(t244797, NM(577), SITE(156276), nullptr, uint32_t(0)); })) * 0.09)); (t244798 * num(get(self, NM(2291), SITE(156277)))); }) * 7.0)), Value((({ double t244800 = std::cos((num(({ const Value t244799 = G.TICK_240; invoke(t244799, NM(577), SITE(156278), nullptr, uint32_t(0)); })) * 0.13)); (t244800 * num(get(self, NM(2291), SITE(156279)))); }) * 5.0))}; invoke(t244795, NM(201), SITE(156280), t244796, uint32_t(2)); }); });
(void)({ const Value t244801 = self; const Value t244803 = get(t244801, NM(2291), SITE(156281)); const double t244804 = (num(t244803) * (1.0 - (num(dt_100972) * 3.0))); set(t244801, NM(2291), Value(t244804), SITE(156282)); t244804; });
}
} else {
{
(void)({ const Value t244805 = x_100973; invoke(t244805, NM(35), SITE(156283), nullptr, uint32_t(0)); });
if (truthy(get(mo_101000, NM(132), SITE(156284)))) {
(void)({ const Value t244806 = x_100973; ({ const Value t244807[] = {get(mo_101000, NM(267), SITE(156285)), get(mo_101000, NM(268), SITE(156286))}; invoke(t244806, NM(201), SITE(156287), t244807, uint32_t(2)); }); });
}
}
}
Value smear_101047 = ({ const Value t244808 = mo_101000; ({ const Value t244809[] = {Value(k_101005)}; invoke(t244808, NM(398), SITE(156288), t244809, uint32_t(1)); }); }); double thin2_101048 = (1.0 / (1.0 + (num(smear_101047) / 9.0)));
(void)({ const Value t244810 = x_100973; invoke(t244810, NM(180), SITE(156289), nullptr, uint32_t(0)); });
(void)({ const Value t244811 = x_100973; ({ const Value t244812[] = {Value(0.0), Value(high4_100992), w_100974, Value((num(hh_100976) - high4_100992))}; invoke(t244811, NM(245), SITE(156290), t244812, uint32_t(4)); }); });
(void)({ const Value t244813 = x_100973; invoke(t244813, NM(317), SITE(156291), nullptr, uint32_t(0)); });
double foot8_101049 = (num(element(lane3_101009, 0.0)) - (0.85 * k_101005));
if (truthy(ve_101011)) {
{
(void)({ const Value t244815 = ({ const Value t244814 = get(t_100970, NM(1442), SITE(156292)); !t244814.none() ? t244814 : Value((num(get(t_100970, NM(1907), SITE(156293))) / 3.6)); }); set(ve_101011, NM(188), t244815, SITE(156294)); t244815; });
Value b_101054 = made(SHAPE(1990), {Value(0.0), Value(high4_100992), w_100974, Value((num(hh_100976) - high4_100992))}); double ms_101055 = Jmin(1.0, ((0.5 * (foot8_101049 - num(top3_100991))) / (1.92 * k_101005)));
(void)({ const Value t244816 = ve_101011; ({ const Value t244817[] = {x_100973, b_101054, made(SHAPE(2320), {element(lane3_101009, 1.0), Value((foot8_101049 - (0.25 * k_101005))), Value(k_101005), Value(eye4_101006), (on13_100998 ? get(cam_100999, NM(54), SITE(156295)) : Value(0.36)), Value(k0_100996)})}; invoke(t244816, NM(653), SITE(156296), t244817, uint32_t(3)); }); });
(void)({ const Value t244818 = ve_101011; ({ const Value t244819[] = {Value(foot8_101049), FIN_100977, Value((k_101005 * ms_101055))}; invoke(t244818, NM(1761), SITE(156297), t244819, uint32_t(3)); }); });
(void)({ const Value t244820 = ve_101011; ({ const Value t244821[] = {Value(foot8_101049), hh_100976}; invoke(t244820, NM(450), SITE(156298), t244821, uint32_t(2)); }); });
(void)({ const Value t244822 = ve_101011; ({ const Value t244823[] = {FIN_100977, Value(k_101005)}; invoke(t244822, NM(1151), SITE(156299), t244823, uint32_t(2)); }); });
(void)({ const Value t244824 = ve_101011; ({ const Value t244825[] = {listed({listed({element(lane3_101009, 0.0), Value(5.0)}), listed({element(lane3_101009, 1.0), Value(6.0)})}), Value(k_101005)}; invoke(t244824, NM(1893), SITE(156300), t244825, uint32_t(2)); }); });
(void)({ const Value t244826 = ve_101011; ({ const Value t244827[] = {x_100973, Value(0.0), Value(k_101005), Value(foot8_101049)}; invoke(t244826, NM(1531), SITE(156301), t244827, uint32_t(4)); }); });
}
}
double m0_101050 = (std::floor((eye4_101006 / 5.0)) * 5.0);
if (truthy(get(mo_101000, NM(132), SITE(156302)))) {
{
(void)({ const Value t244828 = mo_101000; ({ const Value t244829[] = {x_100973, X_101007, Value(eye4_101006), Value(k_101005), w_100974, add(element(lane3_101009, 0.0), Value(9.0)), Value((num(element(lane3_101009, 1.0)) - 9.0)), (truthy(ve_101011) ? get(ve_101011, NM(1096), SITE(156303)) : TX(13918)), Value(7.0)}; invoke(t244828, NM(392), SITE(156304), t244829, uint32_t(9)); }); });
(void)({ const Value t244830 = mo_101000; ({ const Value t244831[] = {x_100973, X_101007, Value(eye4_101006), Value(k_101005), w_100974, add(element(lane3_101009, 1.0), Value(9.0)), add(hh_100976, Value(4.0)), (truthy(ve_101011) ? get(ve_101011, NM(1096), SITE(156305)) : TX(13918)), Value(3.0)}; invoke(t244830, NM(392), SITE(156306), t244831, uint32_t(9)); }); });
}
}
Value plain11_101051 = ({ const Value t244836 = ({ Value t244833; t244833 = ({ const Value t244835 = get(({ const Value t244834 = ve_101011; if (t244834.none()) goto L244832; get(t244834, NM(1130), SITE(156307)); }), NM(1810), SITE(156308)); if (t244835.none()) goto L244832; get(t244835, NM(681), SITE(156309)); }); L244832: t244833; }); !truthy(t244836) ? t244836 : get(get(ve_101011, NM(1130), SITE(156310)), NM(1810), SITE(156311)); });
(void)({ const Value t244837 = lane3_101009; ({ const Value t244838[] = {Value(function(w17167, "", 2, {ve_101011, x_100973, plain11_101051, X_101007, w_100974, end_100978, Value(k_101005), Value(m0_101050), Value(eye4_101006), Value(thin2_101048), smear_101047, FIN_100977}, 2))}; invoke(t244837, NM(21), SITE(156312), t244838, uint32_t(1)); }); });

(void)({ Value t244839 = get(G.C_30, NM(280), SITE(156313)); f17168(Value(0.0), t244839, TX(13919), listed({Value(2.0), Value(3.0)}), X_101007, w_100974, x_100973, sky2_100995, ve_101011, foot8_101049, wide4_100981, h4_100975, lane3_101009, f3_100980, t_100970, eye4_101006, k_101005); });
(void)({ Value t244840 = get(G.C_30, NM(39), SITE(156314)); f17168(FIN_100977, t244840, TX(13920), listed({Value(5.0), Value(4.0)}), X_101007, w_100974, x_100973, sky2_100995, ve_101011, foot8_101049, wide4_100981, h4_100975, lane3_101009, f3_100980, t_100970, eye4_101006, k_101005); });
(void)({ Value t244841 = add(FIN_100977, Value((num(get(get(self, NM(1471), SITE(156315)), NM(1940), SITE(156316))) * 0.6))); Value t244842 = get(G.C_30, NM(32), SITE(156317)); f17168(t244841, t244842, TX(13921), listed({Value(2.0), Value(5.0)}), X_101007, w_100974, x_100973, sky2_100995, ve_101011, foot8_101049, wide4_100981, h4_100975, lane3_101009, f3_100980, t_100970, eye4_101006, k_101005); });
if (({ double t244843 = f17165(end_100978, eye4_101006, k_101005); less(Value(t244843), add(w_100974, Value(40.0)), 0); })) {
{
double p_101066 = f17165(end_100978, eye4_101006, k_101005); Value low9_101067 = (on13_100998 ? add(element(lane3_101009, 0.0), Value(1.0)) : h4_100975); Value under14_101068 = ({ const Value t244844 = wide4_100981; !truthy(t244844) ? t244844 : Value(((p_101066 + 14.0) > (num(w_100974) - num(get(f3_100980, NM(3640), SITE(156318)))))); });
if (!truthy(ve_101011)) {
{
(void)({ const Value t244845 = get(G.C_30, NM(386), SITE(156319)); set(x_100973, NM(27), t244845, SITE(156320)); t244845; });
(void)({ const Value t244846 = x_100973; ({ const Value t244847[] = {Value(p_101066), Value((num(top3_100991) - 4.0)), w_100974, Value((H6_100993 + 8.0))}; invoke(t244846, NM(46), SITE(156321), t244847, uint32_t(4)); }); });
}
}
if (on13_100998) {
{
(void)({ const Value t244848 = TX(666); set(x_100973, NM(27), t244848, SITE(156322)); t244848; });
(void)({ const Value t244849 = x_100973; ({ const Value t244850[] = {Value(p_101066), element(lane3_101009, 1.0), w_100974, Value(1.0)}; invoke(t244849, NM(46), SITE(156323), t244850, uint32_t(4)); }); });
}
}
(void)({ const Value t244851 = get(G.C_30, NM(24), SITE(156324)); set(x_100973, NM(179), t244851, SITE(156325)); t244851; });
(void)({ const double t244852 = 2.0; set(x_100973, NM(183), Value(t244852), SITE(156326)); t244852; });
if (truthy(under14_101068)) {
(void)({ const double t244853 = 0.25; set(x_100973, NM(30), Value(t244853), SITE(156327)); t244853; });
}
(void)({ const Value t244854 = x_100973; invoke(t244854, NM(180), SITE(156328), nullptr, uint32_t(0)); });
(void)({ const Value t244855 = x_100973; ({ const Value t244856[] = {Value(p_101066), sky2_100995}; invoke(t244855, NM(187), SITE(156329), t244856, uint32_t(2)); }); });
(void)({ const Value t244857 = x_100973; ({ const Value t244858[] = {Value(p_101066), low9_101067}; invoke(t244857, NM(186), SITE(156330), t244858, uint32_t(2)); }); });
{ Value y_101070 = sky2_100995;
for (; ({ Value t244860 = y_101070; less(t244860, Value((num(low9_101067) - 8.0)), 0); }); (void)(y_101070 = add(y_101070, Value(9.0)))) {
{
(void)({ const Value t244861 = x_100973; ({ const Value t244862[] = {Value(p_101066), add(y_101070, Value(9.0))}; invoke(t244861, NM(187), SITE(156331), t244862, uint32_t(2)); }); });
(void)({ const Value t244863 = x_100973; ({ const Value t244864[] = {Value((p_101066 + 9.0)), y_101070}; invoke(t244863, NM(186), SITE(156332), t244864, uint32_t(2)); }); });
}
} }
(void)({ const Value t244865 = x_100973; invoke(t244865, NM(184), SITE(156333), nullptr, uint32_t(0)); });
(void)({ const double t244866 = 1.0; set(x_100973, NM(30), Value(t244866), SITE(156334)); t244866; });
(void)({ const Value t244868 = ({ const Value t244867[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t244867, uint32_t(2)); }); set(x_100973, NM(26), t244868, SITE(156335)); t244868; });
(void)({ const Value t244869 = get(G.C_30, NM(24), SITE(156336)); set(x_100973, NM(27), t244869, SITE(156337)); t244869; });
bool late3_101069 = ((p_101066 + 62.0) > (num(w_100974) - num(get(f3_100980, NM(158), SITE(156338)))));
if (late3_101069) {
(void)({ const Value t244870 = TX(9); set(x_100973, NM(31), t244870, SITE(156339)); t244870; });
}
if (truthy(under14_101068)) { (void)0.0;
 } else { if (truthy(ve_101011)) { (void)({ const Value t244871 = ve_101011; ({ const Value t244872[] = {x_100973, TX(13922), Value((late3_101069 ? (p_101066 - 6.0) : (p_101066 + 14.0))), add(sky2_100995, Value(12.0)), get(G.C_30, NM(24), SITE(156340))}; invoke(t244871, NM(39), SITE(156341), t244872, uint32_t(5)); }); });
 } else { (void)({ const Value t244873 = x_100973; ({ const Value t244874[] = {TX(13922), Value((late3_101069 ? (p_101066 - 6.0) : (p_101066 + 14.0))), add(sky2_100995, Value(12.0))}; invoke(t244873, NM(33), SITE(156342), t244874, uint32_t(3)); }); });
 }
 }
(void)({ const Value t244875 = TX(13); set(x_100973, NM(31), t244875, SITE(156343)); t244875; });
}
}
if ((f17165(Value((-G.BACK4_4747)), eye4_101006, k_101005) > (-40.0))) {
{
double p_101071 = f17165(Value((-G.BACK4_4747)), eye4_101006, k_101005); Value low9_101072 = (on13_100998 ? element(lane3_101009, 1.0) : h4_100975);
if (!truthy(ve_101011)) {
{
(void)({ const Value t244876 = get(G.C_30, NM(386), SITE(156344)); set(x_100973, NM(27), t244876, SITE(156345)); t244876; });
(void)({ const Value t244877 = x_100973; ({ const Value t244878[] = {Value(0.0), Value((num(top3_100991) - 4.0)), Value(Jmax(0.0, p_101071)), Value((H6_100993 + 8.0))}; invoke(t244877, NM(46), SITE(156346), t244878, uint32_t(4)); }); });
}
}
(void)({ const Value t244879 = get(G.C_30, NM(24), SITE(156347)); set(x_100973, NM(179), t244879, SITE(156348)); t244879; });
(void)({ const double t244880 = 2.0; set(x_100973, NM(183), Value(t244880), SITE(156349)); t244880; });
(void)({ const Value t244881 = x_100973; invoke(t244881, NM(180), SITE(156350), nullptr, uint32_t(0)); });
(void)({ const Value t244882 = x_100973; ({ const Value t244883[] = {Value(p_101071), sky2_100995}; invoke(t244882, NM(187), SITE(156351), t244883, uint32_t(2)); }); });
(void)({ const Value t244884 = x_100973; ({ const Value t244885[] = {Value(p_101071), low9_101072}; invoke(t244884, NM(186), SITE(156352), t244885, uint32_t(2)); }); });
{ Value y_101073 = sky2_100995;
for (; ({ Value t244887 = y_101073; less(t244887, Value((num(low9_101072) - 8.0)), 0); }); (void)(y_101073 = add(y_101073, Value(9.0)))) {
{
(void)({ const Value t244888 = x_100973; ({ const Value t244889[] = {Value(p_101071), y_101073}; invoke(t244888, NM(187), SITE(156353), t244889, uint32_t(2)); }); });
(void)({ const Value t244890 = x_100973; ({ const Value t244891[] = {Value((p_101071 - 9.0)), add(y_101073, Value(9.0))}; invoke(t244890, NM(186), SITE(156354), t244891, uint32_t(2)); }); });
}
} }
(void)({ const Value t244892 = x_100973; invoke(t244892, NM(184), SITE(156355), nullptr, uint32_t(0)); });
(void)({ const Value t244894 = ({ const Value t244893[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t244893, uint32_t(2)); }); set(x_100973, NM(26), t244894, SITE(156356)); t244894; });
(void)({ const Value t244895 = get(G.C_30, NM(24), SITE(156357)); set(x_100973, NM(27), t244895, SITE(156358)); t244895; });
if (truthy(ve_101011)) { (void)({ const Value t244896 = ve_101011; ({ const Value t244897[] = {x_100973, TX(13923), Value((p_101071 + 6.0)), add(sky2_100995, Value(12.0)), get(G.C_30, NM(24), SITE(156359))}; invoke(t244896, NM(39), SITE(156360), t244897, uint32_t(5)); }); });
 } else { (void)({ const Value t244898 = x_100973; ({ const Value t244899[] = {TX(13923), Value((p_101071 + 6.0)), add(sky2_100995, Value(12.0))}; invoke(t244898, NM(33), SITE(156361), t244899, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_100971)) {
{
(void)({ Value t244916 = get(rival_100971, NM(57), SITE(156362)); double t244917 = f17165(get(rival_100971, NM(1819), SITE(156363)), eye4_101006, k_101005); Value t244918 = element(lane3_101009, 0.0); Value t244919 = get(rival_100971, NM(1819), SITE(156364)); f5092(x_100973, t244916, t244917, t244918, k_101005, t244919, made(SHAPE(2321), {Value(true), ({ const Value t244901 = rival_100971; Value t244900 = get(t244901, NM(3590), SITE(156365)); if (!truthy(t244900)) { t244900 = ({ const Value t244902[] = {get(rival_100971, NM(57), SITE(156367)), get(({ const Value t244904 = rival_100971; Value t244903 = get(t244904, NM(1160), SITE(156368)); if (!truthy(t244903)) { t244903 = ({ const Value t244905[] = {get(rival_100971, NM(57), SITE(156370)), ({ const Value t244906[] = {get(rival_100971, NM(65), SITE(156371))}; call(G.idOf_925, undefined, t244906, uint32_t(1)); })}; call(G.other_928, undefined, t244905, uint32_t(2)); }); set(t244904, NM(1160), t244903, SITE(156369)); } t244903; }), NM(160), SITE(156372))}; call(G.racer_991, undefined, t244902, uint32_t(2)); }); set(t244901, NM(3590), t244900, SITE(156366)); } t244900; }), (truthy(ve_101011) ? ({ 0.0; undefined; }) : TX(13924)), ({ const Value t244908 = rival_100971; Value t244907 = get(t244908, NM(1160), SITE(156373)); if (!truthy(t244907)) { t244907 = ({ const Value t244909[] = {get(rival_100971, NM(57), SITE(156375)), ({ const Value t244910[] = {get(rival_100971, NM(65), SITE(156376))}; call(G.idOf_925, undefined, t244910, uint32_t(1)); })}; call(G.other_928, undefined, t244909, uint32_t(2)); }); set(t244908, NM(1160), t244907, SITE(156374)); } t244907; }), (truthy(get(mo_101000, NM(132), SITE(156383))) ? ({ const Value t244911 = mo_101000; ({ const Value t244912[] = {({ const Value t244913 = mo_101000; ({ const Value t244914[] = {get(rival_100971, NM(1819), SITE(156377)), dt_100972}; invoke(t244913, NM(512), SITE(156378), t244914, uint32_t(2)); }); }), get(element(get(({ Value t244915 = G.ART_971; element(t244915, get(rival_100971, NM(57), SITE(156379))); }), NM(588), SITE(156380)), 0.0), NM(158), SITE(156381))}; invoke(t244911, NM(1497), SITE(156382), t244912, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t244921 = ({ const Value t244920[] = {Value(12.0)}; call(G.F_31, undefined, t244920, uint32_t(1)); }); set(x_100973, NM(26), t244921, SITE(156384)); t244921; });
(void)({ const Value t244922 = get(G.C_30, NM(280), SITE(156385)); set(x_100973, NM(27), t244922, SITE(156386)); t244922; });
double rx_101074 = f17165(get(rival_100971, NM(1819), SITE(156387)), eye4_101006, k_101005);
if (((!truthy(get(G.HUD_66, NM(249), SITE(156388))) && ((rx_101074 < 0.0) || less(Value(rx_101074), add(w_100974, Value(60.0)), 1))) && less(get(t_100970, NM(1820), SITE(156389)), Value(3.0), 0))) {
{
(void)({ const Value t244923 = ((rx_101074 < 0.0) ? TX(13) : TX(9)); set(x_100973, NM(31), t244923, SITE(156390)); t244923; });
if (truthy(ve_101011)) {
(void)({ const Value t244924 = ve_101011; ({ const Value t244925[] = {x_100973, glue({get(rival_100971, NM(65), SITE(156391)), TX(231), ({ const Value t244926 = Value(std::fabs((num(get(rival_100971, NM(1819), SITE(156392))) - num(pos_100979)))); ({ const Value t244927[] = {Value(0.0)}; invoke(t244926, NM(195), SITE(156393), t244927, uint32_t(1)); }); }), TX(13913), ((rx_101074 < 0.0) ? TX(4993) : TX(4932))}), Value(({ Value t244929 = ((rx_101074 < 0.0) ? get(f3_100980, NM(3639), SITE(156394)) : Value(({ double t244928 = (num(w_100974) - ((less(get(t_100970, NM(1820), SITE(156395)), Value(2.0), 2) && less(pos_100979, Value(40.0), 0)) ? (truthy(wide4_100981) ? 70.0 : 90.0) : 0.0)); (t244928 - num(get(f3_100980, NM(3640), SITE(156396)))); }))); (num(t244929) - num((truthy(get(mo_101000, NM(132), SITE(156398))) ? get(mo_101000, NM(267), SITE(156397)) : Value(0.0)))); })), Value(({ double t244930 = (num(element(lane3_101009, 0.0)) - 8.0); (t244930 - num((truthy(get(mo_101000, NM(132), SITE(156400))) ? get(mo_101000, NM(268), SITE(156399)) : Value(0.0)))); })), get(G.C_30, NM(39), SITE(156401))}; invoke(t244924, NM(39), SITE(156402), t244925, uint32_t(5)); }); });
} else {
(void)({ const Value t244931 = x_100973; ({ const Value t244932[] = {glue({get(rival_100971, NM(65), SITE(156403)), TX(231), ({ const Value t244933 = Value(std::fabs((num(get(rival_100971, NM(1819), SITE(156404))) - num(pos_100979)))); ({ const Value t244934[] = {Value(0.0)}; invoke(t244933, NM(195), SITE(156405), t244934, uint32_t(1)); }); }), TX(13913), ((rx_101074 < 0.0) ? TX(4993) : TX(4932))}), Value(({ Value t244936 = ((rx_101074 < 0.0) ? get(f3_100980, NM(3639), SITE(156406)) : Value(({ double t244935 = (num(w_100974) - ((less(get(t_100970, NM(1820), SITE(156407)), Value(2.0), 2) && less(pos_100979, Value(40.0), 0)) ? (truthy(wide4_100981) ? 70.0 : 90.0) : 0.0)); (t244935 - num(get(f3_100980, NM(3640), SITE(156408)))); }))); (num(t244936) - num((truthy(get(mo_101000, NM(132), SITE(156410))) ? get(mo_101000, NM(267), SITE(156409)) : Value(0.0)))); })), Value(({ double t244937 = (num(element(lane3_101009, 0.0)) - 8.0); (t244937 - num((truthy(get(mo_101000, NM(132), SITE(156412))) ? get(mo_101000, NM(268), SITE(156411)) : Value(0.0)))); }))}; invoke(t244931, NM(33), SITE(156413), t244932, uint32_t(3)); }); });
}
(void)({ const Value t244938 = TX(13); set(x_100973, NM(31), t244938, SITE(156414)); t244938; });
}
}
}
}
Value v_101053 = get(self, NM(348), SITE(156415));
(void)({ const double t244939 = eye4_101006; set(self, NM(954), Value(t244939), SITE(156416)); t244939; });
(void)({ const double t244940 = k_101005; set(v_101053, NM(164), Value(t244940), SITE(156417)); t244940; });
(void)({ const Value t244941 = element(lane3_101009, 1.0); set(v_101053, NM(8), t244941, SITE(156418)); t244941; });
(void)({ const Value t244942 = w_100974; set(v_101053, NM(4), t244942, SITE(156419)); t244942; });
(void)({ const Value t244943 = h4_100975; set(v_101053, NM(203), t244943, SITE(156420)); t244943; });
(void)({ const Value t244944 = sc_100997; ({ const Value t244945[] = {x_100973, v_101053}; invoke(t244944, NM(1422), SITE(156421), t244945, uint32_t(2)); }); });
(void)({ const Value t244946 = sc_100997; ({ const Value t244947[] = {x_100973, v_101053, made(SHAPE(2322), {get(mo_101000, NM(711), SITE(156422)), get(mo_101000, NM(487), SITE(156423))})}; invoke(t244946, NM(1072), SITE(156424), t244947, uint32_t(3)); }); });
(void)({ const Value t244948 = sc_100997; ({ const Value t244949[] = {x_100973, v_101053}; invoke(t244948, NM(387), SITE(156425), t244949, uint32_t(2)); }); });
if (help_101010) {
{
(void)({ const Value t244950 = x_100973; invoke(t244950, NM(35), SITE(156426), nullptr, uint32_t(0)); });
(void)({ double t244952 = f17165(get(get(self, NM(1831), SITE(156427)), NM(78), SITE(156428)), eye4_101006, k_101005); Value t244953 = ({ Value t244951 = element(lane3_101009, 1.0); add(t244951, Value((truthy(wide4_100981) ? 15.0 : 9.0))); }); f4472(x_100973, t244952, t244953, (k_101005 * 1.1), get(self, NM(1831), SITE(156429)), undefined); });
(void)({ const Value t244954 = x_100973; invoke(t244954, NM(40), SITE(156430), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_101011)) {
(void)({ const Value t244955 = ve_101011; ({ const Value t244956[] = {Value(({ double t244957 = f17165(pos_100979, eye4_101006, k_101005); (t244957 - ((num(lengthOf(a2_101001, SITE(156431))) / 2.0) * k_101005)); })), element(lane3_101009, 1.0), Value(k_101005), lengthOf(a2_101001, SITE(156432)), Value((less(get(get(ve_101011, NM(1130), SITE(156433)), NM(225), SITE(156434)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t244955, NM(387), SITE(156435), t244956, uint32_t(5)); }); });
}
(void)({ const Value t244958 = x_100973; invoke(t244958, NM(40), SITE(156436), nullptr, uint32_t(0)); });
return Value(true);
}
// at12 148963
Value w17294(const Call& c) { (void)c;     Value a2_101443 = c[0]; Value k_101444 = c[1]; 
if (less(k_101444, Value(0.0), 2)) {
return element(a2_101443, 0.0);
}
double n3_101445 = (num(lengthOf(a2_101443, SITE(157518))) - 1.0);
if (less(k_101444, Value(n3_101445), 3)) {
return element(a2_101443, n3_101445);
}
double i_101446 = double(i32(num(k_101444)) | i32(0.0));
return ({ Value t246055 = element(a2_101443, i_101446); add(t246055, Value(({ double t246054 = ({ Value t246053 = element(a2_101443, (i_101446 + 1.0)); (num(t246053) - num(element(a2_101443, i_101446))); }); (t246054 * (num(k_101444) - i_101446)); }))); });
}
// function 149512
Value w17327(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_101529 = c[0]; 
return ({ const Value t246524 = get(v_101529, NM(229), SITE(157948)); !truthy(t246524) ? t246524 : Value((({ Value t246523 = get(self, NM(153), SITE(157949)); (num(t246523) - num(get(v_101529, NM(131), SITE(157950)))); }) < 1.6)); });
}
// open7 150365
Value w17603(const Call& c) { (void)c;     Value a2_102001 = c[0]; Value b_102002 = c[1]; Value t249022 = c[2]; if (t249022.undef()) t249022 = Value(8.0); Value t_102003 = t249022; 
return Value(function(w17604, "", 1, {a2_102001, b_102002, t_102003}, 2));
}
// function 150466
Value w17646(const Call& c) { (void)c;     Value e_102052 = c[0]; 
return Value((({ double t249168 = ({ Value t249165 = ({ const Value t249161 = e_102052; ({ const Value t249162[] = {TX(61), TX(14139)}; invoke(t249161, NM(54), SITE(159746), t249162, uint32_t(2)); }); }); (num(t249165) * num(({ const Value t249163 = e_102052; ({ const Value t249164[] = {Value(0.0), Value(5.0)}; invoke(t249163, NM(405), SITE(159747), t249164, uint32_t(2)); }); }))); }); (t249168 * num(({ const Value t249166 = e_102052; ({ const Value t249167[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t249166, NM(422), SITE(159748), t249167, uint32_t(3)); }); }))); }) * 1.2));
}
// function 150478
Value w17658(const Call& c) { (void)c;     Value e_102064 = c[0]; 
return Value((({ double t249249 = ({ bool t249246 = less(get(e_102064, NM(203), SITE(159787)), Value(1700.0), 1); (double(t249246) * num(({ const Value t249244 = e_102064; ({ const Value t249245[] = {TX(14144), TX(1845)}; invoke(t249244, NM(54), SITE(159788), t249245, uint32_t(2)); }); }))); }); (t249249 * num(({ const Value t249247 = e_102064; ({ const Value t249248[] = {Value(0.0), Value(6.0)}; invoke(t249247, NM(405), SITE(159789), t249248, uint32_t(2)); }); }))); }) * 1.4));
}
// function 150541
Value w17717(const Call& c) { (void)c;     Value e_102123 = c[0]; 
return Value((({ Value t249650 = ({ const Value t249646 = e_102123; ({ const Value t249647[] = {TX(8377)}; invoke(t249646, NM(54), SITE(160013), t249647, uint32_t(1)); }); }); (num(t249650) * ({ double t249649 = (num(get(e_102123, NM(3773), SITE(160014))) * 1.8); (t249649 + ({ double t249648 = (0.5 * num(get(e_102123, NM(3775), SITE(160015)))); (t249648 * num(get(e_102123, NM(293), SITE(160016)))); })); })); }) * 1.2));
}
// function 150543
Value w17719(const Call& c) { (void)c;     Value e_102125 = c[0]; 
return Value(({ double t249660 = ({ double t249657 = (truthy(get(e_102125, NM(1365), SITE(160020))) ? 1.6 : 0.15); (t249657 * num(({ Value t249656 = ({ Value t249655 = get(e_102125, NM(352), SITE(160021)); add(t249655, get(e_102125, NM(3774), SITE(160022))); }); add(t249656, Value((0.3 * num(get(e_102125, NM(293), SITE(160023)))))); }))); }); (t249660 * num(({ const Value t249658 = e_102125; ({ const Value t249659[] = {TX(3405), TX(214), TX(61), TX(66)}; invoke(t249658, NM(54), SITE(160024), t249659, uint32_t(4)); }); }))); }));
}
// function 150583
Value w17759(const Call& c) { Globals& G = *now_; (void)c;     Value e_102165 = c[0]; 
return Value(({ double t249961 = ({ double t249959 = ({ double t249958 = ({ Value t249955 = ({ const Value t249952 = e_102165; ({ const Value t249953[] = {Value(140.0), Value(215.0)}; invoke(t249952, NM(422), SITE(160183), t249953, uint32_t(2)); }); }); (num(t249955) * num(({ Value t249954 = get(e_102165, NM(3774), SITE(160184)); add(t249954, get(e_102165, NM(352), SITE(160185))); }))); }); (t249958 * num(({ const Value t249956 = e_102165; ({ const Value t249957[] = {TX(1882)}; invoke(t249956, NM(54), SITE(160186), t249957, uint32_t(1)); }); }))); }); (t249959 * double(less(get(e_102165, NM(203), SITE(160187)), Value(1400.0), 0))); }); (t249961 * num(({ const Value t249960[] = {get(e_102165, NM(135), SITE(160188)), Value(10.0), Value(15.0)}; call(G.up4_4850, undefined, t249960, uint32_t(3)); }))); }));
}
// function 150700
Value w17795(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_102227 = c.fn->held_()[0];  Value i_102228 = c[0]; 
return Value(less(Value(({ double t250283 = ({ Value t250282 = get(i_102228, NM(78), SITE(160410)); (num(t250282) - num(get(self, NM(1819), SITE(160411)))); }); Jhypot(t250283, num(get(i_102228, NM(139), SITE(160412)))); })), r_102227, 0));
}
// cue 151321
Value w17870(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102524 = c[0]; Value dB_102525 = c[1]; Value radio3_102526 = c[2]; 
return ({ const Value t251365 = self; ({ const Value t251366[] = {k_102524, Value(0.0), dB_102525, made(SHAPE(2392), {radio3_102526, Value(1.0)})}; invoke(t251365, NM(3732), SITE(161471), t251366, uint32_t(4)); }); });
}
// tune 151650
Value w17900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_102662 = c[0]; 
bool close3_102663 = less(get(self, NM(218), SITE(161970)), Value(0.02), 1); Value soon2_102664 = ({ const bool t251926 = close3_102663; t251926 ? Value(t251926) : ({ const Value t251924 = listed({TX(50), TX(239), TX(2820), TX(27), TX(238), TX(979), TX(107), TX(980)}); ({ const Value t251925[] = {state4_102662}; invoke(t251924, NM(306), SITE(161971), t251925, uint32_t(1)); }); }); }); Value m3_102665 = get(self, NM(577), SITE(161972));
if (less(get(self, NM(2400), SITE(161973)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t251930 = ({ const bool t251927 = !truthy(m3_102665); !t251927 ? Value(t251927) : soon2_102664; }); !truthy(t251930) ? t251930 : Value(({ Value t251929 = get(self, NM(153), SITE(161974)); less(t251929, ({ const Value t251928 = get(self, NM(3831), SITE(161975)); !t251928.none() ? t251928 : Value((-1.0)); }), 1); })); }))) {
{
Value k_102666 = ({ const Value t251931 = self; invoke(t251931, NM(1063), SITE(161976), nullptr, uint32_t(0)); });
if (!truthy(k_102666)) {
return undefined;
}
Value l_102667 = ({ const Value t251932 = get(element(get(self, NM(3816), SITE(161977)), k_102666), NM(458), SITE(161978)); truthy(t251932) ? t251932 : listed({Value(0.0)}); });
(void)({ const Value t251935 = made(SHAPE(2407), {k_102666, (truthy(get(self, NM(1365), SITE(161981))) ? Value(0.0) : element(l_102667, double(i32(({ Value t251934 = ({ const Value t251933 = self; invoke(t251933, NM(1305), SITE(161979), nullptr, uint32_t(0)); }); (num(t251934) * num(lengthOf(l_102667, SITE(161980)))); })) | i32(0.0)))), Value(true)}); set(self, NM(577), t251935, SITE(161982)); t251935; });
(void)({ const bool t251936 = false; set(self, NM(1365), Value(t251936), SITE(161983)); t251936; });
if (truthy(({ const Value t251937 = self; invoke(t251937, NM(3739), SITE(161984), nullptr, uint32_t(0)); }))) {
(void)({ const Value t251938 = self; ({ const Value t251939[] = {add(TX(14242), k_102666)}; invoke(t251938, NM(1244), SITE(161985), t251939, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t251940 = m3_102665; !truthy(t251940) ? t251940 : Value(close3_102663); }))) {
{
(void)({ const Value t251941 = null; set(self, NM(1070), t251941, SITE(161986)); t251941; });
if (truthy(get(m3_102665, NM(1001), SITE(161987)))) {
{
if (truthy(({ const Value t251943 = get(self, NM(203), SITE(161988)); !truthy(t251943) ? t251943 : Value(!truthy(({ const Value t251942 = self; invoke(t251942, NM(942), SITE(161989), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t251944 = false; set(m3_102665, NM(1001), Value(t251944), SITE(161990)); t251944; });
(void)({ const Value t251945 = get(self, NM(153), SITE(161991)); set(m3_102665, NM(131), t251945, SITE(161992)); t251945; });
(void)({ const double t251949 = ({ Value t251948 = ({ Value t251947 = get(self, NM(153), SITE(161993)); add(t251947, get(({ Value t251946 = get(self, NM(3816), SITE(161994)); element(t251946, get(m3_102665, NM(164), SITE(161995))); }), NM(78), SITE(161996))); }); (num(t251948) - num(get(m3_102665, NM(54), SITE(161997)))); }); set(m3_102665, NM(534), Value(t251949), SITE(161998)); t251949; });
(void)({ Value t251951; t251951 = ({ const Value t251952 = self; const Value t251953 = get(t251952, NM(1993), SITE(161999)); if (t251953.none()) goto L251950; ({ const Value t251954[] = {made(SHAPE(2408), {get(self, NM(153), SITE(162000)), get(m3_102665, NM(164), SITE(162001)), get(m3_102665, NM(54), SITE(162002))})}; call(t251953, t251952, t251954, uint32_t(1)); }); }); L251950: t251951; });
(void)({ const Value t251955 = self; ({ const Value t251956[] = {m3_102665}; invoke(t251955, NM(1059), SITE(162003), t251956, uint32_t(1)); }); });
}
} else {
if (({ Value t251957 = get(self, NM(153), SITE(162004)); less(t251957, add(get(m3_102665, NM(534), SITE(162005)), Value(1.4)), 1); })) {
{
(void)({ const Value t251958 = null; set(self, NM(577), t251958, SITE(162006)); t251958; });
(void)({ const bool t251959 = true; set(self, NM(1365), Value(t251959), SITE(162007)); t251959; });
}
}
}
}
} else {
if (truthy(({ const Value t251961 = ({ const Value t251960 = m3_102665; !truthy(t251960) ? t251960 : Value(!close3_102663); }); !truthy(t251961) ? t251961 : Value(!truthy(get(m3_102665, NM(1001), SITE(162008)))); }))) {
{
(void)({ const Value t251963 = self; Value t251962 = get(t251963, NM(1070), SITE(162009)); if (t251962.none()) { t251962 = get(self, NM(153), SITE(162011)); set(t251963, NM(1070), t251962, SITE(162010)); } t251962; });
if ((({ Value t251964 = get(self, NM(153), SITE(162012)); (num(t251964) - num(get(self, NM(1070), SITE(162013)))); }) > 2.5)) {
{
(void)({ const Value t251965 = self; ({ const Value t251966[] = {Value(0.5)}; invoke(t251965, NM(3821), SITE(162014), t251966, uint32_t(1)); }); });
(void)({ const Value t251967 = null; set(self, NM(1070), t251967, SITE(162015)); t251967; });
}
}
}
}
}
}
return undefined;
}
// function 151688
Value w17910(const Call& c) { (void)c;   const Value late3_102673 = c.fn->held_()[0];  Value k2_102689 = c[0]; 
return Value(!equal(k2_102689, element(late3_102673, 0.0)));
}
// function 152456
Value w17986(const Call& c) { (void)c;   const Value r_103014 = c.fn->held_()[0];  Value k_103021 = c[0]; 
return element(r_103014, k_103021);
}
// function 152622
Value w18000(const Call& c) { (void)c;   const Value w_103081 = c.fn->held_()[0];  Value n3_103082 = c[0]; 
return glue({element(w_103081, 1.0), TX(129), element(w_103081, 2.0), TX(2873), n3_103082});
}
// R5 153534
double f18146(Box* s2_103516) { 
return (num((s2_103516->v = Value(Jmod((num(s2_103516->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 154214
Value w18182(const Call& c) { (void)c;     Value h4_103853 = c[0]; 
return ({ const Value t255663 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t255664[] = {Value(function(w18183, "", 1, {h4_103853}, 2))}; invoke(t255663, NM(16), SITE(165250), t255664, uint32_t(1)); }); });
}
// wander 154305
Value w18190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103884 = c[0]; Value dt_103885 = c[1]; Value t255827 = c[2]; if (t255827.undef()) t255827 = Value(object()); const Value t255828 = t255827; needObject(t255828); Value t255829 = get(t255828, NM(1763), SITE(165393)); if (t255829.undef()) t255829 = Value(200.0); Value finish2_103886 = t255829; Value t255830 = get(t255828, NM(942), SITE(165394)); if (t255830.undef()) t255830 = Value(true); Value live3_103887 = t255830; Value t255831 = get(t255828, NM(2387), SITE(165395)); if (t255831.undef()) t255831 = null; Value send2_103888 = t255831; 
Value c2_103889 = get(self, NM(586), SITE(165396));
if (!truthy(({ Value t255833; t255833 = ({ const Value t255834 = c2_103889; if (t255834.none()) goto L255832; get(t255834, NM(1822), SITE(165397)); }); L255832: t255833; }))) {
return Value(array());
}
(void)({ const Value t255835 = c2_103889; ({ const Value t255836[] = {dt_103885, made(SHAPE(2454), {({ const Value t255837 = get(t_103884, NM(1820), SITE(165398)); truthy(t255837) ? t255837 : Value(0.0); }), ({ const Value t255838 = get(t_103884, NM(1819), SITE(165399)); truthy(t255838) ? t255838 : Value(0.0); }), ({ const Value t255839 = get(t_103884, NM(1442), SITE(165400)); truthy(t255839) ? t255839 : Value(0.0); }), get(get(self, NM(3629), SITE(165401)), NM(133), SITE(165402)), finish2_103886, live3_103887})}; invoke(t255835, NM(424), SITE(165403), t255836, uint32_t(2)); }); });
Value S37_103890 = ({ const Value t255841 = self; Value t255840 = get(t255841, NM(2117), SITE(165404)); if (!truthy(t255840)) { t255840 = Value(object()); set(t255841, NM(2117), t255840, SITE(165405)); } t255840; }); double v_103891 = (truthy(get(c2_103889, NM(1067), SITE(165406))) ? 1.0 : 0.0);
if (truthy(({ const Value t255842 = send2_103888; !truthy(t255842) ? t255842 : Value(!equal(element(S37_103890, 125.0), Value(v_103891))); }))) {
{
(void)({ const double t255843 = v_103891; put(S37_103890, Value(125.0), Value(t255843)); t255843; });
(void)({ const Value t255844[] = {Value(125.0), Value(v_103891)}; call(send2_103888, undefined, t255844, uint32_t(2)); });
}
}
return ({ const Value t255845 = get(c2_103889, NM(1254), SITE(165407)); ({ const Value t255846[] = {Value(0.0)}; invoke(t255845, NM(344), SITE(165408), t255846, uint32_t(1)); }); });
}
// mood 154339
Value w18197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_103893 = get(get(self, NM(3629), SITE(165427)), NM(133), SITE(165428));
return made(SHAPE(2455), {Value((less(h4_103893, Value(5.5), 1) && less(h4_103893, Value(17.5), 0))), Value(less(({ const Value t255871 = ({ Value t255869; t255869 = ({ const Value t255870 = get(self, NM(151), SITE(165429)); if (t255870.none()) goto L255868; get(t255870, NM(135), SITE(165430)); }); L255868: t255869; }); !t255871.none() ? t255871 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(392), SITE(165431)), NM(1019), SITE(165432)), Value(2.0), 3))});
}
// lanes 154380
Value w18209(const Call& c) { (void)c;      
return Value(0.0);
}
// Y 154888
Value f18280(Value o_104382, Value at15_104371, Value y02_104361, Value y12_104362) { Globals& G = *now_; 
return (less(o_104382, Value((-3.7)), 0) ? ({ const Value t256981[] = {({ Value t256983 = element(at15_104371, 0.0); add(t256983, Value((({ Value t256982 = add(o_104382, Value(3.7)); (num(t256982) * (num(element(at15_104371, 0.0)) - num(y02_104361))); }) / 3.25))); }), y02_104361, y12_104362}; call(G.clamp4_256, undefined, t256981, uint32_t(3)); }) : ({ const Value t256984[] = {({ Value t256986 = element(at15_104371, 1.0); add(t256986, Value(((num(o_104382) * ({ Value t256985 = element(at15_104371, 1.0); (num(t256985) - num(element(at15_104371, 0.0))); })) / 3.7))); }), y02_104361, y12_104362}; call(G.clamp4_256, undefined, t256984, uint32_t(3)); }));
}
// function 155180
Value w18319(const Call& c) { (void)c;     Value p_104585 = c[0]; Value q2_104586 = c[1]; 
return Value(({ Value t257441 = get(p_104585, NM(78), SITE(166835)); (num(t257441) - num(get(q2_104586, NM(78), SITE(166836)))); }));
}
// function 156878
Value w18481(const Call& c) { (void)c;   const double y_105060 = num(c.fn->held_()[0]); const double a2_105288 = num(c.fn->held_()[1]); const Value L0_105092 = c.fn->held_()[2]; const double e_105065 = num(c.fn->held_()[3]); const Value x_105038 = c.fn->held_()[4]; const Value at15_105263 = c.fn->held_()[5]; const Value soft9_105063 = c.fn->held_()[6]; const Value range3_105098 = c.fn->held_()[7]; Box* pour_105080 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* fuel2_105081 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* level2_105083 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value L3_105289 = c[0]; Value i2_105290 = c[1]; 
return f18474(((y_105060 - 46.0) + (num(i2_105290) * 16.0)), L3_105289, Value(a2_105288), L0_105092, e_105065, x_105038, at15_105263, soft9_105063, range3_105098, pour_105080, fuel2_105081, level2_105083);
}
// with 159300
Value w18772(const Call& c) { (void)c;      
return made(SHAPE(2528), {TX(15104)});
}
// ok 160919
Value w19130(const Call& c) { (void)c;     Value s2_106481 = c[0]; 
return ({ const Value t262224 = get(s2_106481, NM(1431), SITE(171847)); ({ const Value t262225[] = {Value(function(w19131, "", 1, {s2_106481}, 2))}; invoke(t262224, NM(56), SITE(171848), t262225, uint32_t(1)); }); });
}
// text 160922
Value w19145(const Call& c) { (void)c;      
return TX(15635);
}
// function 161559
Value w19244(const Call& c) { (void)c;   const Value c2_106724 = c.fn->held_()[0];  Value g_106728 = c[0]; 
return Value(({ Value t263294 = get(g_106728, NM(1072), SITE(172626)); !equal(t263294, get(c2_106724, NM(50), SITE(172627))); }));
}
// function 163066
Value w19384(const Call& c) { Globals& G = *now_; (void)c;     Value c3_107053 = c[0]; 
return ({ const Value t264367[] = {get(c3_107053, NM(141), SITE(173709))}; call(G.roadable_5146, undefined, t264367, uint32_t(1)); });
}
// function 163162
Value w19465(const Call& c) { (void)c;   const Value id_107188 = c.fn->held_()[0];  Value x_107193 = c[0]; 
return Value(({ Value t265002 = get(x_107193, NM(50), SITE(174344)); equal(t265002, Value(num(id_107188))); }));
}
// function 163181
Value w19482(const Call& c) { (void)c;     Value x_107219 = c[0]; 
return element(x_107219, 1.0);
}
// constructor 164237
Value w19626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t265918 = construct(G.Scene3_4719, nullptr, uint32_t(0)); set(self, NM(1183), t265918, SITE(175472)); t265918; });
(void)({ Value t265921 = get(self, NM(1183), SITE(175475)); ({ const bool t265920 = ({ const bool t265919 = true; set(get(self, NM(1183), SITE(175473)), NM(1234), Value(t265919), SITE(175474)); t265919; }); set(t265921, NM(1014), Value(t265920), SITE(175476)); t265920; }); });
return self;
}
// set 164241
Value w19627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107522 = c[0]; Value coat3_107523 = c[1]; Value t265922 = c[2]; if (t265922.undef()) t265922 = Value(object()); Value info_107524 = t265922; 
(void)({ const Value t265923 = i_107522; set(self, NM(141), t265923, SITE(175477)); t265923; });
(void)({ const Value t265924 = coat3_107523; set(self, NM(1160), t265924, SITE(175478)); t265924; });
(void)({ const Value t265925 = get(self, NM(1183), SITE(175479)); ({ const Value t265926[] = {i_107522, ({ Obj* t265927 = object(2); copyInto(t265927, info_107524); t265927->put(NM(1471), null); Value{t265927}; })}; invoke(t265925, NM(2385), SITE(175480), t265926, uint32_t(2)); }); });
(void)({ const double t265928 = 0.0; set(get(self, NM(1183), SITE(175481)), NM(449), Value(t265928), SITE(175482)); t265928; });
(void)({ const Value t265929 = f5655(i_107522, get(self, NM(1183), SITE(175483))); set(self, NM(266), t265929, SITE(175484)); t265929; });
return self;
}
// function 164601
Value w19649(const Call& c) { (void)c;     Value c2_107651 = c[0]; 
return ({ const Value t266295 = c2_107651; ({ const Value t266296[] = {TX(3856), Value(function(w19650, "", 1, {c2_107651}, 2))}; invoke(t266295, NM(2286), SITE(175788), t266296, uint32_t(2)); }); });
}
// function 164664
Value w19669(const Call& c) { (void)c;     Value c2_107691 = c[0]; 
return ({ const Value t266386 = get(c2_107691, NM(1530), SITE(175919)); ({ const Value t266387[] = {get(c2_107691, NM(7), SITE(175920))}; invoke(t266386, NM(3184), SITE(175921), t266387, uint32_t(1)); }); });
}
// face 164777
Value w19690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_107743 = c[0]; 
(void)({ const Value t266488 = d_107743; set(self, NM(145), t266488, SITE(176011)); t266488; });
return self;
}
// HIGH 164806
Value w19701(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_5409);
}
// kettle 164820
Value w19715(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_5427;
}
// wood3 164852
Value w19736(const Call& c) { (void)c;     Value p_107769 = c[0]; Value y_107770 = c[1]; 
return ({ const Value t266516 = p_107769; ({ const Value t266517[] = {Value((-0.1)), y_107770, Value(0.14), Value(0.035), TX(4122)}; invoke(t266516, NM(158), SITE(176041), t266517, uint32_t(5)); }); });
}
// STORIES 166031
Value w19905(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_5535;
}
// function 166069
Value w19937(const Call& c) { (void)c;   Box* s2_108198 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_108198->v = Value(Jmod((num(s2_108198->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// state3 167287
Value w20056(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_108506 = c[0]; Value s2_108507 = c[1]; Value r_108508 = c[2]; Value touch2_108509 = c[3]; Value n3_108510 = c[4]; 
Value H6_108511 = ({ const Value t268533 = get(get(shop2_108506, NM(726), SITE(177504)), NM(476), SITE(177505)); truthy(t268533) ? t268533 : G.NONE9_5505; });
if (truthy(({ Value t268535; t268535 = ({ const Value t268536 = get(shop2_108506, NM(474), SITE(177506)); if (t268536.none()) goto L268534; get(t268536, NM(581), SITE(177507)); }); L268534: t268535; }))) {
return ({ Obj* t268537 = object(2); copyInto(t268537, ({ const Value t268538[] = {shop2_108506, s2_108507}; call(G.state2_5488, undefined, t268538, uint32_t(2)); })); t268537->put(NM(4068), ({ const Value t268539[] = {({ Obj* t268540 = object(2); copyInto(t268540, s2_108507); t268540->put(NM(73), Value(1.0)); Value{t268540}; })}; call(G.key5_5482, undefined, t268539, uint32_t(1)); })); Value{t268537}; });
}
return made(SHAPE(2678), {Value((truthy(({ const bool t268543 = less(({ const Value t268541[] = {TX(4253)}; call(touch2_108509, undefined, t268541, uint32_t(1)); }), Value(8.0), 0); t268543 ? Value(t268543) : ({ const Value t268542 = get(s2_108507, NM(4075), SITE(177508)); !truthy(t268542) ? t268542 : Value((Jmod(std::floor((num(get(shop2_108506, NM(153), SITE(177509))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t268544[] = {TX(249)}; call(touch2_108509, undefined, t268544, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t268545[] = {TX(3852)}; call(n3_108510, undefined, t268545, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_108508, TX(16741))), (truthy(lengthOf(get(H6_108511, NM(2048), SITE(177514)), SITE(177515))) ? ({ const Value t268553 = ({ Value t268547; t268547 = ({ const Value t268548 = get(shop2_108506, NM(2267), SITE(177510)); const Value t268549 = get(t268548, NM(1991), SITE(177511)); if (t268549.none()) goto L268546; ({ const Value t268550[] = {({ const Value t268551 = get(H6_108511, NM(2048), SITE(177512)); ({ const Value t268552[] = {Value((-1.0))}; invoke(t268551, NM(54), SITE(177513), t268552, uint32_t(1)); }); })}; call(t268549, t268548, t268550, uint32_t(1)); }); }); L268546: t268547; }); !t268553.none() ? t268553 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t268558 = listed({Value(double(i32((num(get(H6_108511, NM(2050), SITE(177516))) / 5.0)) | i32(0.0))), get(H6_108511, NM(2115), SITE(177517)), get(H6_108511, NM(1151), SITE(177518)), lengthOf(get(H6_108511, NM(2048), SITE(177519)), SITE(177520)), lengthOf(get(H6_108511, NM(1399), SITE(177521)), SITE(177522)), get(H6_108511, NM(1431), SITE(177523)), ({ const Value t268556 = ({ const Value t268554 = global(NM(51), SITE(177524)); ({ const Value t268555[] = {get(H6_108511, NM(38), SITE(177525))}; invoke(t268554, NM(469), SITE(177526), t268555, uint32_t(1)); }); }); ({ const Value t268557[] = {TX(2)}; invoke(t268556, NM(17), SITE(177527), t268557, uint32_t(1)); }); })}); ({ const Value t268559[] = {TX(2873)}; invoke(t268558, NM(17), SITE(177528), t268559, uint32_t(1)); }); }), Value(less(({ const Value t268560[] = {TX(1662)}; call(touch2_108509, undefined, t268560, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t268563 = double(i32(num(({ const Value t268561[] = {TX(1662)}; call(n3_108510, undefined, t268561, uint32_t(1)); }))) & i32(1.0)); !truthy(t268563) ? Value(t268563) : Value(less(({ const Value t268562[] = {TX(1662)}; call(touch2_108509, undefined, t268562, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t268564[] = {TX(1662)}; call(touch2_108509, undefined, t268564, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t268565[] = {TX(3856)}; call(touch2_108509, undefined, t268565, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_108508, TX(16742))), Value(equal(r_108508, TX(16743))), Value(equal(r_108508, TX(1352))), Value(equal(r_108508, TX(2495))), Value(equal(r_108508, TX(16744))), Value(equal(r_108508, TX(16745))), Value(equal(r_108508, TX(16746))), Value(equal(r_108508, TX(50))), Value(equal(r_108508, TX(16747)))});
}
// rest 167562
Value w20121(const Call& c) { (void)c;      
return Value(0.0);
}
// function 168072
Value w20185(const Call& c) { (void)c;     Value q2_108872 = c[0]; 
return ({ const Value t269644 = ({ const Value t269642 = ({ Arr* t269639 = array(1); spread(t269639, ({ const Value t269640 = Value(toStr(q2_108872)); ({ const Value t269641[] = {regex(TX(4623), "g")}; invoke(t269640, NM(2342), SITE(178184), t269641, uint32_t(1)); }); })); Value{t269639}; }); ({ const Value t269643[] = {Value(function(w20186, "", 1, {}, 2))}; invoke(t269642, NM(16), SITE(178185), t269643, uint32_t(1)); }); }); ({ const Value t269645[] = {Value(function(w20187, "", 1, {}, 2))}; invoke(t269644, NM(53), SITE(178186), t269645, uint32_t(1)); }); });
}
// function 168268
Value w20229(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_108953 = c.fn->held_()[0];  Value p2_108954 = c[0]; 
(void)({ const Value t269776 = p2_108954; ({ const Value t269777[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(16869), G.INK14_5542, Value(0.12)}; invoke(t269776, NM(158), SITE(178268), t269777, uint32_t(7)); }); });
(void)({ const Value t269778 = p2_108954; ({ const Value t269779[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(16870), Value(0.0), Value(0.06)}; invoke(t269778, NM(158), SITE(178269), t269779, uint32_t(7)); }); });
{ double a2_108955 = (-0.24);
for (; (a2_108955 < 0.3); (void)(a2_108955 = (a2_108955 + 0.12))) {
{
(void)({ const Value t269781 = p2_108954; ({ const Value t269782[] = {listed({listed({Value(a2_108955), Value((-0.25))}), listed({Value(a2_108955), Value(0.29)})}), TX(16871), Value(0.016)}; invoke(t269781, NM(204), SITE(178270), t269782, uint32_t(3)); }); });
(void)({ const Value t269783 = p2_108954; ({ const Value t269784[] = {listed({listed({Value((-0.29)), Value(a2_108955)}), listed({Value(0.29), Value(a2_108955)})}), TX(16872), Value(0.009)}; invoke(t269783, NM(204), SITE(178271), t269784, uint32_t(3)); }); });
}
} }
(void)({ const Value t269785 = p2_108954; ({ const Value t269786[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(535), G.INK14_5542, Value(0.03)}; invoke(t269785, NM(158), SITE(178272), t269786, uint32_t(7)); }); });
(void)({ const Value t269787 = p2_108954; ({ const Value t269788[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4510), G.INK14_5542, Value(0.01)}; invoke(t269787, NM(158), SITE(178273), t269788, uint32_t(7)); }); });
if (truthy(bottle2_108953)) {
(void)({ const Value t269789 = p2_108954; ({ const Value t269790[] = {Value((-0.02)), Value(0.02), Value(function(w20230, "", 1, {}, 2)), Value(0.4)}; invoke(t269789, NM(458), SITE(178274), t269790, uint32_t(4)); }); });
} else {
(void)({ const Value t269791 = p2_108954; ({ const Value t269792[] = {Value(0.02), Value(0.02), Value(function(w20231, "", 1, {}, 2)), Value(0.5)}; invoke(t269791, NM(458), SITE(178275), t269792, uint32_t(4)); }); });
}
return undefined;
}
// function 168392
Value w20240(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108991 = c.fn->held_()[0];  Value p2_108992 = c[0]; 
(void)({ const Value t269858 = p2_108992; ({ const Value t269859[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(7291), G.INK14_5542, Value(0.004)}; invoke(t269858, NM(247), SITE(178303), t269859, uint32_t(7)); }); });
(void)({ const Value t269860 = p2_108992; ({ const Value t269861[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(16882), Value(0.0)}; invoke(t269860, NM(247), SITE(178304), t269861, uint32_t(6)); }); });
{ double n3_108993 = 0.0;
for (; (n3_108993 < 2.0); (n3_108993 = (n3_108993 + 1.0))) {
(void)({ const Value t269863 = p2_108992; ({ const Value t269864[] = {glue({TX(260), Value(((-0.04) + (n3_108993 * 0.03))), TX(16883)}), Value(0.0), glue({TX(16884), Value((0.45 + (0.2 * std::sin(({ double t269865 = (num(t_108991) * 5.0); (t269865 + n3_108993); }))))), TX(22)}), Value(0.006)}; invoke(t269863, NM(248), SITE(178305), t269864, uint32_t(4)); }); });
} }
return undefined;
}
// bow3 168622
Value w20243(const Call& c) { Globals& G = *now_; (void)c;     Value p_108997 = c[0]; Value t269867 = c[1]; if (t269867.undef()) t269867 = Value(1.0); Value s2_108998 = t269867; 
for (Walk t269868(listed({Value((-1.0)), Value(1.0)})); t269868.next();) { Value d_108999 = t269868.now();
{
(void)({ const Value t269869 = p_108997; ({ const Value t269870[] = {glue({TX(1801), Value(((num(d_108999) * 0.07) * num(s2_108998))), TX(231), Value((0.09 * num(s2_108998))), TX(231), Value(((num(d_108999) * 0.13) * num(s2_108998))), TX(231), Value((0.05 * num(s2_108998))), TX(462), Value(((num(d_108999) * 0.14) * num(s2_108998))), TX(231), Value(((-0.03) * num(s2_108998))), TX(16885)}), TX(16792), G.INK14_5542, Value(0.005)}; invoke(t269869, NM(248), SITE(178309), t269870, uint32_t(4)); }); });
(void)({ const Value t269871 = p_108997; ({ const Value t269872[] = {glue({TX(1801), Value(((num(d_108999) * 0.03) * num(s2_108998))), TX(231), Value(((-0.08) * num(s2_108998))), TX(231), Value(((num(d_108999) * 0.08) * num(s2_108998))), TX(231), Value(((-0.13) * num(s2_108998))), TX(1973), Value(((num(d_108999) * 0.045) * num(s2_108998))), TX(231), Value(((-0.14) * num(s2_108998))), TX(462), Value(((num(d_108999) * 0.01) * num(s2_108998))), TX(231), Value(((-0.07) * num(s2_108998))), TX(16885)}), TX(16886), G.INK14_5542, Value(0.004)}; invoke(t269871, NM(248), SITE(178310), t269872, uint32_t(4)); }); });
}
}
(void)({ const Value t269873 = p_108997; ({ const Value t269874[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_108998))), TX(16887), G.INK14_5542, Value(0.004)}; invoke(t269873, NM(143), SITE(178311), t269874, uint32_t(6)); }); });
return undefined;
}
// long2 169594
Value w20285(const Call& c) { (void)c;     Value w_109115 = restArgs(c, 0); 
return ({ const Value t270006 = global(NM(14), SITE(178410)); ({ Arr* t270007 = array(1); spread(t270007, ({ const Value t270008 = w_109115; ({ const Value t270009[] = {Value(function(w20286, "", 1, {}, 2))}; invoke(t270008, NM(16), SITE(178411), t270009, uint32_t(1)); }); })); const Value t270007r = invoke(t270006, NM(251), SITE(178412), t270007->a, uint32_t(t270007->n)); keep(t270007); t270007r; }); });
}
// at 169651
Value w20301(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_109155 = c.fn->held_()[0]; const Value w_109154 = c.fn->held_()[1]; const double a2_109152 = num(c.fn->held_()[2]); const Value t2_109158 = c.fn->held_()[3]; const Value t1_109157 = c.fn->held_()[4]; const Value t3_109159 = c.fn->held_()[5]; const Value b_109153 = c.fn->held_()[6]; const Value P15_109150 = c.fn->held_()[7];  Value t_109160 = c[0]; 
if (less(t_109160, t0_109155, 0)) {
return made(SHAPE(2670), {({ const Value t270114 = w_109154; ({ const Value t270115[] = {t_109160}; invoke(t270114, NM(54), SITE(178496), t270115, uint32_t(1)); }); }), listed({Value(function(w20302, "", 1, {Value(a2_109152)}, 2))})});
}
Value u_109161 = (less(t_109160, t2_109158, 0) ? ({ const Value t270116[] = {t_109160, t0_109155, t1_109157}; call(G.S23_5628, undefined, t270116, uint32_t(3)); }) : Value((1.0 - num(({ const Value t270117[] = {t_109160, t2_109158, t3_109159}; call(G.S23_5628, undefined, t270117, uint32_t(3)); }))))); Value x_109162 = ({ const Value t270118[] = {Value((a2_109152 - 0.2)), b_109153, u_109161}; call(G.mix28_5625, undefined, t270118, uint32_t(3)); }); bool up6_109163 = less(t_109160, add(t3_109159, Value(0.8)), 1);
if (up6_109163) {
return made(SHAPE(2670), {({ double t270119 = ((num(t_109160) - num(t3_109159)) - 0.8); f5679(Value(t270119), TX(2956), listed({listed({Value(0.0), Value((a2_109152 - 0.3)), TX(70), made(SHAPE(231), {Value((-1.0))})}), listed({Value((std::fabs(((a2_109152 - 0.3) - num(get(P15_109150, NM(476), SITE(178497))))) / 1.15)), get(P15_109150, NM(476), SITE(178498)), TX(70), made(SHAPE(231), {Value(1.0)})})}), undefined); }), listed({Value(function(w20304, "", 1, {Value(a2_109152)}, 2))})});
}
return made(SHAPE(2706), {made(SHAPE(2707), {TX(2956), Value((num(x_109162) - 0.15)), Value(0.0), TX(16460), t_109160, Value((-1.0)), Value(1.0), TX(6990)}), listed({Value(function(w20306, "", 1, {x_109162}, 2))})});
}
// function 169821
Value w20358(const Call& c) { (void)c;   const double a2_109310 = num(c.fn->held_()[0]); const Value f3_109316 = c.fn->held_()[1]; const double b_109317 = num(c.fn->held_()[2]);  Value p_109318 = c[0]; 
return ({ const Value t270506 = p_109318; ({ const Value t270507[] = {Value((a2_109310 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_109316) * num(f3_109316))))) + b_109317)), Value(function(w20359, "", 1, {f3_109316}, 2))}; invoke(t270506, NM(458), SITE(178814), t270507, uint32_t(3)); }); });
}
// function 169942
Value w20393(const Call& c) { Globals& G = *now_; (void)c;     Value k_109423 = c[0]; 
return Value(equal(element(element(G.STORIES3_5632, k_109423), 0.0), TX(2956)));
}
// function 169946
Value w20398(const Call& c) { (void)c;      
return Value(1.0);
}
// function 170691
Value w20491(const Call& c) { (void)c;   const Value x_109663 = c.fn->held_()[0]; const Value f3_109664 = c.fn->held_()[1];  Value text2_109665 = c[0]; Value X_109666 = c[1]; Value Y_109667 = c[2]; Value max12_109668 = c[3]; 
Value w_109669 = ({ const Value t271555 = get(({ const Value t271553 = x_109663; ({ const Value t271554[] = {text2_109665}; invoke(t271553, NM(28), SITE(179749), t271554, uint32_t(1)); }); }), NM(29), SITE(179750)); truthy(t271555) ? t271555 : Value(0.0); }); Value a2_109670 = get(x_109663, NM(31), SITE(179751)); Value c2_109671 = add(X_109666, Value((equal(a2_109670, TX(11)) ? 0.0 : ((equal(a2_109670, TX(9)) || equal(a2_109670, TX(255))) ? ((-num(w_109669)) / 2.0) : (num(w_109669) / 2.0)))));
(void)({ const Value t271556 = x_109663; invoke(t271556, NM(35), SITE(179752), nullptr, uint32_t(0)); });
(void)({ const Value t271557 = x_109663; ({ const Value t271558[] = {Value((2.0 * num(c2_109671))), Value(0.0)}; invoke(t271557, NM(201), SITE(179753), t271558, uint32_t(2)); }); });
(void)({ const Value t271559 = x_109663; ({ const Value t271560[] = {Value((-1.0)), Value(1.0)}; invoke(t271559, NM(176), SITE(179754), t271560, uint32_t(2)); }); });
(void)({ const Value t271561 = f3_109664; ({ const Value t271562[] = {x_109663, text2_109665, X_109666, Y_109667}; invoke(t271561, NM(237), SITE(179755), t271562, uint32_t(4)); }); });
(void)({ const Value t271563 = x_109663; invoke(t271563, NM(40), SITE(179756), nullptr, uint32_t(0)); });
return undefined;
}
// function 171114
Value w20558(const Call& c) { (void)c;   const Value G17_109825 = c.fn->held_()[0]; const double up6_109833 = num(c.fn->held_()[1]);  Value p2_109867 = c[0]; 
return f5658(p2_109867, G17_109825, Value(up6_109833), Value(false));
}
// person 171236
Value w20577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109930 = c[0]; Value m3_109931 = c[1]; Value s2_109932 = c[2]; 
Value V5_109933 = get(self, NM(561), SITE(180863)); double y_109934 = ({ double t272649 = ({ Value t272647 = get(V5_109933, NM(8), SITE(180864)); (num(t272647) - ({ Value t272646 = ({ const Value t272645 = get(m3_109931, NM(8), SITE(180865)); truthy(t272645) ? t272645 : Value(0.0); }); (num(t272646) * num(get(V5_109933, NM(164), SITE(180866)))); })); }); (t272649 - (truthy(get(m3_109931, NM(139), SITE(180869))) ? ({ double t272648 = (equal(get(self, NM(446), SITE(180867)), TX(2958)) ? 0.13 : 0.2); (t272648 * num(get(V5_109933, NM(164), SITE(180868)))); }) : 0.0)); }); Value a2_109935 = ({ const Value t272650 = V5_109933; ({ const Value t272651[] = {get(m3_109931, NM(7), SITE(180870))}; invoke(t272650, NM(114), SITE(180871), t272651, uint32_t(1)); }); }); Value L3_109936 = ({ const Value t272654 = ({ Value t272653 = G.LOOKS5_5630; element(t272653, ({ const Value t272652 = get(m3_109931, NM(122), SITE(180872)); truthy(t272652) ? t272652 : get(m3_109931, NM(696), SITE(180873)); })); }); truthy(t272654) ? t272654 : get(G.LOOKS5_5630, NM(1054), SITE(180874)); });
(void)({ double t272655 = (0.3 * num(get(V5_109933, NM(164), SITE(180875)))); double t272656 = Jmax(2.0, (0.055 * num(get(V5_109933, NM(164), SITE(180876))))); f1856(x_109930, a2_109935, Value(y_109934), Value(t272655), Value(t272656), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_109937 = ({ Obj* t272657 = object(4); copyInto(t272657, L3_109936); copyInto(t272657, m3_109931); t272657->put(NM(164), ({ const Value t272658 = get(L3_109936, NM(164), SITE(180877)); truthy(t272658) ? t272658 : Value(1.0); })); t272657->put(NM(154), get(self, NM(153), SITE(180878))); Value{t272657}; });
if (truthy(({ const bool t272661 = ({ Value t272659 = get(o_109937, NM(142), SITE(180879)); !equal(t272659, ({ 0.0; undefined; })); }); !t272661 ? Value(t272661) : ({ const Value t272660 = get(o_109937, NM(58), SITE(180880)); truthy(t272660) ? t272660 : get(o_109937, NM(794), SITE(180881)); }); }))) {
(void)({ const double t272662 = 1.0; set(o_109937, NM(673), Value(t272662), SITE(180882)); t272662; });
}
(void)eraseName(o_109937, NM(7));
(void)eraseName(o_109937, NM(8));
(void)f763(x_109930, a2_109935, Value(y_109934), get(V5_109933, NM(164), SITE(180883)), o_109937);
if (truthy(({ const Value t272668 = ({ const Value t272666 = ({ Value t272664; t272664 = ({ const Value t272665 = get(self, NM(2190), SITE(180884)); if (t272665.none()) goto L272663; get(t272665, NM(2032), SITE(180885)); }); L272663: t272664; }); !truthy(t272666) ? t272666 : Value(equal(get(m3_109931, NM(58), SITE(180886)), TX(60))); }); !truthy(t272668) ? t272668 : Value((({ Value t272667 = get(V5_109933, NM(164), SITE(180887)); (num(t272667) * num(get(G.Pen2_1764, NM(139), SITE(180888)))); }) > 30.0)); }))) {
{
Value d_109938 = ({ const Value t272669 = get(m3_109931, NM(145), SITE(180889)); truthy(t272669) ? t272669 : Value(1.0); });
(void)({ const Value t272671 = ({ const Value t272670[] = {x_109930, get(V5_109933, NM(164), SITE(180890))}; construct(G.Pen2_1764, t272670, uint32_t(2)); }); ({ const Value t272672[] = {add(a2_109935, Value(({ double t272673 = (num(d_109938) * 0.33); (t272673 * num(get(V5_109933, NM(164), SITE(180891)))); }))), Value((y_109934 - ({ double t272675 = (({ Value t272674 = get(m3_109931, NM(142), SITE(180892)); equal(t272674, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t272675 * num(get(V5_109933, NM(164), SITE(180893)))); }))), Value(function(w20578, "", 1, {self}, 2))}; invoke(t272671, NM(54), SITE(180894), t272672, uint32_t(3)); }); });
}
}
return undefined;
}
// function 171301
Value w20591(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109970 = c.fn->held_()[0];  Value p3_109988 = c[0]; 
return ({ const Value t272781[] = {p3_109988, made(SHAPE(2756), {t_109970, Value((Jmod(num(t_109970), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_1814, undefined, t272781, uint32_t(2)); });
}
// start 172023
Value w20721(const Call& c) { Globals& G = *now_; (void)c;     Value d_110300 = c[0]; 
return made(SHAPE(2692), {TX(17049), listed({({ const Value t273486[] = {d_110300, made(SHAPE(2771), {get(d_110300, NM(446), SITE(181616)), get(d_110300, NM(476), SITE(181617)), Value(17.0), Value(function(w20722, "play", 1, {d_110300}, 2))})}; call(G.at14_5727, undefined, t273486, uint32_t(2)); }), ({ const Value t273487[] = {d_110300, made(SHAPE(2772), {TX(3406), Value(17.4), Value(0.0), Value(function(w20723, "play", 1, {d_110300}, 2))})}; call(G.at14_5727, undefined, t273487, uint32_t(2)); })})});
}
// go 172094
Value w20731(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t273545 = null; set(self, NM(362), t273545, SITE(181677)); t273545; });
(void)({ const double t273546 = 1.0; set(self, NM(1004), Value(t273546), SITE(181678)); t273546; });
(void)({ Value t273548; t273548 = ({ const Value t273549 = get(self, NM(3732), SITE(181679)); const Value t273550 = get(t273549, NM(1004), SITE(181680)); if (t273550.none()) goto L273547; call(t273550, t273549, nullptr, uint32_t(0)); }); L273547: t273548; });
return undefined;
}
// sound 172140
Value w20738(const Call& c) { (void)c;   const Value snd_110335 = c.fn->held_()[0];  Value q2_110337 = restArgs(c, 0); 
return ({ Value t273614; t273614 = ({ const Value t273615 = snd_110335; if (t273615.none()) goto L273613; ({ Arr* t273616 = array(1); spread(t273616, q2_110337); const Value t273616r = invoke(t273615, NM(1037), SITE(181732), t273616->a, uint32_t(t273616->n)); keep(t273616); t273616r; }); }); L273613: t273614; });
}
// tick 172140
Value w20740(const Call& c) { (void)c;   const Value snd_110335 = c.fn->held_()[0];  Value l_110339 = c[0]; 
return ({ Value t273622; t273622 = ({ const Value t273623 = snd_110335; if (t273623.none()) goto L273621; ({ const Value t273624[] = {l_110339}; invoke(t273623, NM(2478), SITE(181734), t273624, uint32_t(1)); }); }); L273621: t273622; });
}
// cam 172469
Value w20790(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110531 = c[0]; 
return made(SHAPE(246), {Value((0.62 + (0.1 * std::sin((num(get(c2_110531, NM(562), SITE(181989))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t274060[] = {get(c2_110531, NM(153), SITE(181990)), Value(4.2), Value(9.0)}; call(G.st_5743, undefined, t274060, uint32_t(3)); })))))});
}
// function 174482
Value w21049(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_111596 = c.fn->held_()[0]; const double f3_111600 = num(c.fn->held_()[1]); const double g_111601 = num(c.fn->held_()[2]); const Value y02_111597 = c.fn->held_()[3]; const Value w_111598 = c.fn->held_()[4]; const Value h4_111599 = c.fn->held_()[5];  Value p2_111603 = c[0]; 
(void)({ const Value t276987 = p2_111603; ({ const Value t276988[] = {Value((((num(a2_111596) - f3_111600) - g_111601) + 0.006)), Value((((num(y02_111597) - f3_111600) - g_111601) - 0.008)), add(w_111598, Value((2.0 * (f3_111600 + g_111601)))), add(h4_111599, Value((2.0 * (f3_111600 + g_111601)))), TX(17451), Value(0.0)}; invoke(t276987, NM(158), SITE(184242), t276988, uint32_t(6)); }); });
(void)({ const Value t276989 = p2_111603; ({ const Value t276990[] = {Value(((num(a2_111596) - f3_111600) - g_111601)), Value((num(y02_111597) - f3_111600)), add(w_111598, Value((2.0 * (f3_111600 + g_111601)))), add(add(h4_111599, Value((2.0 * f3_111600))), Value(g_111601)), TX(17270), G.INK20_5846, Value(0.0), Value(0.002)}; invoke(t276989, NM(158), SITE(184243), t276990, uint32_t(8)); }); });
(void)({ const Value t276991 = p2_111603; ({ const Value t276992[] = {Value((num(a2_111596) - g_111601)), Value((num(y02_111597) - g_111601)), add(w_111598, Value((2.0 * g_111601))), add(h4_111599, Value((2.0 * g_111601))), TX(17271), G.INK20_5846, Value(0.0), Value(0.002)}; invoke(t276991, NM(158), SITE(184244), t276992, uint32_t(8)); }); });
(void)({ const Value t276993 = p2_111603; ({ const Value t276994[] = {Value((num(a2_111596) - g_111601)), add(add(y02_111597, h4_111599), Value((g_111601 * 0.6))), add(w_111598, Value((2.0 * g_111601))), Value((g_111601 * 0.4)), TX(17274), Value(0.0)}; invoke(t276993, NM(158), SITE(184245), t276994, uint32_t(6)); }); });
(void)({ const Value t276995 = p2_111603; ({ const Value t276996[] = {add(add(a2_111596, w_111598), Value((g_111601 * 0.25))), add(y02_111597, Value((num(h4_111599) * 0.46))), Value((g_111601 * 0.5)), Value(0.03), TX(17208), G.INK20_5846, Value(0.0), Value(0.0014)}; invoke(t276995, NM(158), SITE(184246), t276996, uint32_t(8)); }); });
(void)({ const Value t276997 = p2_111603; ({ const Value t276998[] = {add(add(a2_111596, w_111598), Value((g_111601 * 0.3))), Value((num(add(y02_111597, Value((num(h4_111599) * 0.46)))) - 0.045)), Value((g_111601 * 0.36)), Value(0.055), TX(498), G.INK20_5846, Value(0.003), Value(0.0014)}; invoke(t276997, NM(158), SITE(184247), t276998, uint32_t(8)); }); });
(void)({ const Value t276999 = p2_111603; ({ const Value t277000[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17414), Value(0.0)}; invoke(t276999, NM(158), SITE(184248), t277000, uint32_t(6)); }); });
(void)({ const Value t277001 = self; ({ const Value t277002[] = {p2_111603}; invoke(t277001, NM(1775), SITE(184249), t277002, uint32_t(1)); }); });
(void)({ const Value t277003 = self; ({ const Value t277004[] = {p2_111603}; invoke(t277003, NM(4132), SITE(184250), t277004, uint32_t(1)); }); });
(void)({ const Value t277005 = p2_111603; ({ const Value t277006[] = {element(G.NAIL_5855, 0.0), element(G.NAIL_5855, 1.0), Value(0.005), TX(7154), G.INK20_5846, Value(0.0014)}; invoke(t277005, NM(143), SITE(184251), t277006, uint32_t(6)); }); });
(void)({ const Value t277007 = p2_111603; ({ const Value t277008[] = {Value((((num(a2_111596) - f3_111600) - g_111601) - 0.012)), Value((((num(y02_111597) - f3_111600) - g_111601) - 0.006)), add(add(w_111598, Value((2.0 * (f3_111600 + g_111601)))), Value(0.024)), Value(0.02), TX(17273), G.INK20_5846, Value(0.002), Value(0.0018)}; invoke(t277007, NM(158), SITE(184252), t277008, uint32_t(8)); }); });
(void)({ const Value t277009 = p2_111603; ({ const Value t277010[] = {Value(0.66), Value(0.0), Value(function(w21050, "", 1, {}, 2))}; invoke(t277009, NM(458), SITE(184253), t277010, uint32_t(3)); }); });
return undefined;
}
// function 174519
Value w21052(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced3_111609 = c.fn->held_()[0];  Value p2_111610 = c[0]; 
(void)({ const Value t277036 = p2_111610; ({ const Value t277037[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17457), G.INK20_5846, Value(0.006)}; invoke(t277036, NM(158), SITE(184267), t277037, uint32_t(7)); }); });
(void)({ const Value t277038 = p2_111610; ({ const Value t277039[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17309), G.INK20_5846, Value(0.006)}; invoke(t277038, NM(158), SITE(184268), t277039, uint32_t(7)); }); });
(void)({ const Value t277040 = self; ({ const Value t277041[] = {p2_111610, TX(17310), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17311), Value(700.0)}; invoke(t277040, NM(39), SITE(184269), t277041, uint32_t(8)); }); });
(void)({ const Value t277042 = p2_111610; ({ const Value t277043[] = {Value(0.5), Value(1.4), Value(0.016), TX(7154), G.INK20_5846, Value(0.006)}; invoke(t277042, NM(143), SITE(184270), t277043, uint32_t(6)); }); });
double W9_111611 = (0.92 / 4.0); double H6_111612 = (1.06 / 5.0);
{ double n3_111613 = 0.0;
for (; ({ double t277045 = n3_111613; (t277045 < G.WEEKS2_5858); }); (n3_111613 = (n3_111613 + 1.0))) {
{
double u_111614 = (0.04 + (Jmod(n3_111613, 4.0) * W9_111611)); double v_111615 = (1.1 - ((double(i32((n3_111613 / 4.0)) | i32(0.0)) + 1.0) * H6_111612));
if (truthy(({ const Value t277046 = raced3_111609; ({ const Value t277047[] = {Value((n3_111613 + 1.0))}; invoke(t277046, NM(58), SITE(184271), t277047, uint32_t(1)); }); }))) {
(void)({ const Value t277048 = p2_111610; ({ const Value t277049[] = {Value(u_111614), Value(v_111615), Value(W9_111611), Value(H6_111612), TX(17458), Value(0.0)}; invoke(t277048, NM(158), SITE(184272), t277049, uint32_t(6)); }); });
}
(void)({ const Value t277050 = p2_111610; ({ const Value t277051[] = {Value(u_111614), Value(v_111615), Value(W9_111611), Value(H6_111612), Value(0.0), TX(17312), Value(0.0), Value(0.007)}; invoke(t277050, NM(158), SITE(184273), t277051, uint32_t(8)); }); });
(void)({ const Value t277052 = p2_111610; ({ const Value t277053[] = {Value(toStr(Value((n3_111613 + 1.0)))), Value((u_111614 + (W9_111611 / 2.0))), Value(((v_111615 + (H6_111612 * 0.5)) - 0.042)), Value(0.118), TX(17313)}; invoke(t277052, NM(153), SITE(184274), t277053, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 174731
Value w21081(const Call& c) { Globals& G = *now_; (void)c;   const Value u_111781 = c.fn->held_()[0];  const Value t277396 = listOf(c[0]); Value a2_111782 = element(t277396, 0.0); 
return Value((less(u_111781, a2_111782, 1) ? ({ Value t277399 = ({ const Value t277397[] = {Value((num(u_111781) - num(a2_111782))), Value(0.0), Value(0.14)}; call(G.st3_5825, undefined, t277397, uint32_t(3)); }); (num(t277399) * (1.0 - num(({ const Value t277398[] = {Value((num(u_111781) - num(a2_111782))), Value(0.3), Value(1.8)}; call(G.st3_5825, undefined, t277398, uint32_t(3)); })))); }) : 0.0));
}
// function 175102
Value w21130(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_112017 = truthy(c.fn->held_()[0]); const double hit3_112019 = num(c.fn->held_()[1]); const Value on13_112018 = c.fn->held_()[2];  Value p3_112022 = c[0]; 
(void)({ const Value t277940 = p3_112022; ({ const Value t277941[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17559), G.INK21_5868, Value(0.01)}; invoke(t277940, NM(158), SITE(184702), t277941, uint32_t(7)); }); });
(void)({ const Value t277942 = p3_112022; ({ const Value t277943[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17520), Value(0.0)}; invoke(t277942, NM(158), SITE(184703), t277943, uint32_t(6)); }); });
(void)({ const Value t277944 = p3_112022; ({ const Value t277945[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_112017 ? TX(17560) : TX(17552)), Value(0.0)}; invoke(t277944, NM(143), SITE(184704), t277945, uint32_t(5)); }); });
(void)({ const Value t277946 = p3_112022; ({ const Value t277947[] = {Value(0.0), Value((hit3_112019 * (-0.008))), Value(function(w21131, "", 1, {Value(dead2_112017), on13_112018}, 2))}; invoke(t277946, NM(458), SITE(184705), t277947, uint32_t(3)); }); });
return undefined;
}
// cash 175278
Value w21162(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112086 = c[0]; 
return made(SHAPE(2820), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5895, listed({listed({Value(0.6), TX(4483), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4483), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(1016), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(1016), Value((-2.0)), Value(0.4)})}), Value(function(w21163, "back", 3, {}, 2)), Value(function(w21164, "live", 2, {q2_112086}, 2))});
}
// back 175477
Value w21193(const Call& c) { Globals& G = *now_; (void)c;     Value p_112176 = c[0]; Value w_112177 = c[1]; Value h4_112178 = c[2]; 
return ({ const Value t278327[] = {p_112176, w_112177, h4_112178, made(SHAPE(2826), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_5894, undefined, t278327, uint32_t(4)); });
}
// live 175676
Value w21228(const Call& c) { Globals& G = *now_; (void)c;     Value p_112261 = c[0]; Value t_112262 = c[1]; 
bool kick_112263 = less(t_112262, Value(6.0), 0); double u_112264 = num(({ const Value t278576 = global(NM(14), SITE(184962)); ({ Arr* t278577 = array(2); t278577->push(Value(0.0)); spread(t278577, ({ const Value t278578 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t278579[] = {Value(function(w21229, "", 1, {t_112262}, 2))}; invoke(t278578, NM(16), SITE(184963), t278579, uint32_t(1)); }); })); const Value t278577r = invoke(t278576, NM(251), SITE(184964), t278577->a, uint32_t(t278577->n)); keep(t278577); t278577r; }); }));
(void)({ const Value t278580 = p_112261; ({ const Value t278581[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t278580, NM(341), SITE(184965), t278581, uint32_t(3)); }); });
(void)({ const Value t278582 = p_112261; ({ const Value t278583[] = {Value(3.5), Value(0.0), Value(function(w21230, "", 1, {}, 2))}; invoke(t278582, NM(458), SITE(184966), t278583, uint32_t(3)); }); });
(void)({ const Value t278584 = p_112261; ({ const Value t278585[] = {Value(0.0), Value(((-0.02) * u_112264)), Value(function(w21231, "", 1, {}, 2))}; invoke(t278584, NM(458), SITE(184967), t278585, uint32_t(3)); }); });
if ((less(t_112262, Value(4.7), 1) && less(t_112262, Value(6.4), 0))) {
(void)({ const Value t278586[] = {p_112261, t_112262, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t278587[] = {t_112262, Value(5.6), Value(6.4)}; call(G.st3_5825, undefined, t278587, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_5885, undefined, t278586, uint32_t(11)); });
}
(void)({ const Value t278588 = p_112261; ({ const Value t278589[] = {Value(1.5), Value(0.0), Value(function(w21232, "", 1, {}, 2))}; invoke(t278588, NM(458), SITE(184968), t278589, uint32_t(3)); }); });
(void)({ const Value t278590 = p_112261; ({ const Value t278591[] = {Value(0.62), Value(0.0), Value(function(w21233, "", 1, {}, 2))}; invoke(t278590, NM(458), SITE(184969), t278591, uint32_t(3)); }); });
if (kick_112263) {
(void)({ const Value t278592[] = {p_112261, Value(2.72), TX(3032), made(SHAPE(2836), {t_112262, made(SHAPE(2837), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_112264))), Value((0.92 - (0.12 * u_112264))), Value((0.03 * (1.0 - u_112264))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_112264)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_112264)))})})}; call(G.man2_5878, undefined, t278592, uint32_t(4)); });
} else {
(void)({ const Value t278593[] = {p_112261, Value(2.2), TX(3032), made(SHAPE(2836), {t_112262, made(SHAPE(1451), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_5878, undefined, t278593, uint32_t(4)); });
}
if (!kick_112263) {
(void)({ const Value t278594 = p_112261; ({ const Value t278595[] = {Value(2.0), Value(0.0), Value(function(w21234, "", 1, {}, 2))}; invoke(t278594, NM(458), SITE(184970), t278595, uint32_t(3)); }); });
}
return undefined;
}
// function 175872
Value w21263(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112342 = c.fn->held_()[0];  Value p2_112351 = c[0]; 
(void)({ const Value t278884 = p2_112351; ({ const Value t278885[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1824), G.INK21_5868, Value(0.012)}; invoke(t278884, NM(158), SITE(185065), t278885, uint32_t(7)); }); });
(void)({ const Value t278886 = p2_112351; ({ const Value t278887[] = {Value((less(t_112342, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16609), Value(0.0)}; invoke(t278886, NM(158), SITE(185066), t278887, uint32_t(6)); }); });
for (Walk t278888(listed({Value((-0.055)), Value(0.055)})); t278888.next();) { Value a2_112352 = t278888.now();
(void)({ const Value t278889 = p2_112351; ({ const Value t278890[] = {a2_112352, Value(0.018), Value(0.018), TX(1796)}; invoke(t278889, NM(143), SITE(185067), t278890, uint32_t(4)); }); });
}
return undefined;
}
// table9 176591
Value w21351(const Call& c) { (void)c;     Value p_112672 = c[0]; Value a2_112673 = c[1]; Value w_112674 = c[2]; Value t279546 = c[3]; if (t279546.undef()) t279546 = Value(0.74); Value y_112675 = t279546; Value t279547 = c[4]; if (t279547.undef()) t279547 = TX(17515); Value c2_112676 = t279547; 
(void)({ const Value t279548 = p_112672; ({ const Value t279549[] = {a2_112673, Value((num(y_112675) - 0.05)), w_112674, Value(0.05), ({ const Value t279550 = p_112672; ({ const Value t279551[] = {Value(0.0), Value((num(y_112675) - 0.05)), Value(0.0), y_112675, listed({Value(0.0), TX(17379)}), listed({Value(1.0), TX(17377)})}; invoke(t279550, NM(266), SITE(185431), t279551, uint32_t(6)); }); })}; invoke(t279548, NM(158), SITE(185432), t279549, uint32_t(5)); }); });
for (Walk t279552(listed({Value(0.06), Value((num(w_112674) - 0.13))})); t279552.next();) { Value x_112677 = t279552.now();
(void)({ const Value t279553 = p_112672; ({ const Value t279554[] = {add(a2_112673, x_112677), Value(0.0), Value(0.07), Value((num(y_112675) - 0.05)), c2_112676}; invoke(t279553, NM(158), SITE(185433), t279554, uint32_t(5)); }); });
}
return undefined;
}
// over 176707
Value w21371(const Call& c) { (void)c;     Value p_112739 = c[0]; 
(void)({ const Value t279751 = p_112739; ({ const Value t279752[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4547), Value(0.02)}; invoke(t279751, NM(204), SITE(185529), t279752, uint32_t(3)); }); });
(void)({ const Value t279753 = p_112739; ({ const Value t279754[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1723)}; invoke(t279753, NM(254), SITE(185530), t279754, uint32_t(2)); }); });
(void)({ const Value t279755 = p_112739; ({ const Value t279756[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t279755, NM(240), SITE(185531), t279756, uint32_t(5)); }); });
return undefined;
}
// bike 176848
Value w21390(const Call& c) { Globals& G = *now_; (void)c;     Value p_112792 = c[0]; Value a2_112793 = c[1]; Value dir_112794 = c[2]; Value t279915 = c[3]; if (t279915.undef()) t279915 = Value(object()); Value o_112795 = t279915; 
return ({ const Value t279916[] = {p_112792, made(SHAPE(1087), {Value(14.0), Value(1.0)}), a2_112793, dir_112794, ({ Obj* t279917 = object(2); t279917->put(NM(676), Value(false)); copyInto(t279917, o_112795); Value{t279917}; })}; call(G.auto_5882, undefined, t279916, uint32_t(5)); });
}
// mickrain 177087
Value w21440(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280270[] = {Value(true)}; call(G.SHED_5955, undefined, t280270, uint32_t(1)); });
}
// rail 177123
Value w21445(const Call& c) { (void)c;      
return made(SHAPE(2871), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(17929), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(4007), Value((-10.0)), Value(0.6)})}), Value(function(w21446, "back", 3, {}, 2)), Value(function(w21447, "live", 3, {}, 2))});
}
// live 177494
Value w21511(const Call& c) { Globals& G = *now_; (void)c;     Value p_113062 = c[0]; Value t_113063 = c[1]; Value q3_113064 = c[2]; 
Value a2_113065 = ({ const Value t280814 = q3_113064; ({ const Value t280815[] = {p_113062, t_113063, TX(15350), Value(2.95), made(SHAPE(2894), {TX(1252), TX(67), Value(1.0), (equal(get(q3_113064, NM(1063), SITE(186002)), TX(15383)) ? TX(1017) : Value(0.0)), TX(17898)})}; invoke(t280814, NM(2055), SITE(186003), t280815, uint32_t(5)); }); }); double roll4_113066 = 0.0;
if (!equal(a2_113065, null)) {
{
(void)({ const Value t280816 = p_113062; ({ const Value t280817[] = {listed({listed({add(a2_113065, Value(0.3)), Value(0.95)}), listed({add(a2_113065, Value(0.62)), Value(0.16)})}), TX(1723), Value(0.025)}; invoke(t280816, NM(285), SITE(186004), t280817, uint32_t(3)); }); });
(void)({ const Value t280818 = p_113062; ({ const Value t280819[] = {add(a2_113065, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(18019), Value(0.03)}; invoke(t280818, NM(143), SITE(186005), t280819, uint32_t(6)); }); });
{ double i_113067 = 0.0;
for (; (i_113067 < 4.0); (i_113067 = (i_113067 + 1.0))) {
(void)({ const Value t280821 = p_113062; ({ const Value t280822[] = {listed({listed({({ Value t280824 = add(a2_113065, Value(0.64)); add(t280824, Value((num(({ const Value t280823[] = {Value(((i_113067 * 0.785) + roll4_113066))}; call(G.cos10_5927, undefined, t280823, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t280825[] = {Value(((i_113067 * 0.785) + roll4_113066))}; call(G.sin11_5926, undefined, t280825, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t280827 = add(a2_113065, Value(0.64)); (num(t280827) - (num(({ const Value t280826[] = {Value(((i_113067 * 0.785) + roll4_113066))}; call(G.cos10_5927, undefined, t280826, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t280828[] = {Value(((i_113067 * 0.785) + roll4_113066))}; call(G.sin11_5926, undefined, t280828, uint32_t(1)); })) * 0.15)))})}), TX(4232), Value(0.01)}; invoke(t280821, NM(204), SITE(186006), t280822, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t280829 = q3_113064; ({ const Value t280830[] = {p_113062, t_113063, TX(2526), Value(1.95), made(SHAPE(578), {TX(69)})}; invoke(t280829, NM(2055), SITE(186007), t280830, uint32_t(5)); }); });
(void)({ const Value t280831 = q3_113064; ({ const Value t280832[] = {p_113062, t_113063, TX(2957), Value(1.25), made(SHAPE(2895), {TX(998), TX(949), Value(1.0), Value((-1.0))})}; invoke(t280831, NM(2055), SITE(186008), t280832, uint32_t(5)); }); });
(void)({ const Value t280833 = q3_113064; ({ const Value t280834[] = {p_113062, t_113063, TX(14769), Value(0.6), made(SHAPE(1082), {TX(1273), Value(1.0)})}; invoke(t280833, NM(2055), SITE(186009), t280834, uint32_t(5)); }); });
if (truthy(get(get(q3_113064, NM(4142), SITE(186010)), NM(2080), SITE(186011)))) {
(void)({ const Value t280835 = q3_113064; ({ const Value t280836[] = {p_113062, t_113063, TX(2528), Value(4.5), made(SHAPE(2896), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t280835, NM(2055), SITE(186012), t280836, uint32_t(6)); }); });
}
(void)({ const Value t280837 = q3_113064; ({ const Value t280838[] = {p_113062, t_113063, TX(3237), Value(5.0), ({ Obj* t280839 = object(3); t280839->put(NM(145), Value((-1.0))); t280839->put(NM(144), TX(69)); copyInto(t280839, (truthy(get(get(q3_113064, NM(4142), SITE(186013)), NM(2082), SITE(186014))) ? Value(0.0) : made(SHAPE(1834), {Value(2.0), TX(4744)}))); Value{t280839}; })}; invoke(t280837, NM(2055), SITE(186015), t280838, uint32_t(5)); }); });
return undefined;
}
// function 177972
Value w21592(const Call& c) { Globals& G = *now_; (void)c;   const Value t_113326 = c.fn->held_()[0];  Value p2_113329 = c[0]; 
(void)({ const Value t281497 = p2_113329; ({ const Value t281498[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1747), Value(0.012)}; invoke(t281497, NM(285), SITE(186321), t281498, uint32_t(3)); }); });
(void)({ const Value t281499 = p2_113329; ({ const Value t281500[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t281501[] = {Value((num(t_113326) * 2.0))}; call(G.sin11_5926, undefined, t281501, uint32_t(1)); }))))), Value((-0.09))})}), TX(17515), Value(0.006)}; invoke(t281499, NM(204), SITE(186322), t281500, uint32_t(3)); }); });
return undefined;
}
// live 178034
Value w21603(const Call& c) { (void)c;     Value p_113363 = c[0]; Value t_113364 = c[1]; Value q3_113365 = c[2]; 
double a2_113366 = (0.1 + (0.32 * Jmod((num(t_113364) * 0.03), 1.6)));
(void)({ const Value t281606 = p_113363; ({ const Value t281607[] = {listed({listed({Value(a2_113366), Value(0.0)}), listed({Value((a2_113366 + 0.05)), Value(0.0)}), listed({Value((a2_113366 + 0.16)), get(q3_113365, NM(221), SITE(186369))}), listed({Value((a2_113366 + 0.11)), get(q3_113365, NM(221), SITE(186370))})}), TX(6005), Value(0.0)}; invoke(t281606, NM(254), SITE(186371), t281607, uint32_t(3)); }); });
return undefined;
}
// function 178485
Value w21703(const Call& c) { Globals& G = *now_; (void)c;     Value p_113664 = c[0]; Value w_113665 = c[1]; Value h4_113666 = c[2]; 
(void)({ const Value t282302[] = {p_113664, w_113665, h4_113666, TX(18262)}; call(G.speck2_5977, undefined, t282302, uint32_t(4)); });
return undefined;
}
// function 179545
Value w21901(const Call& c) { (void)c;   Box* main_114096 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_114106 = c[0]; 
return Value(!equal(c2_114106, main_114096->v));
}
// function 179620
Value w21932(const Call& c) { (void)c;     Value q2_114189 = c[0]; 
return glue({TX(18527), get(q2_114189, NM(54), SITE(188697)), TX(18528)});
}
// $ 179785
Value w21998(const Call& c) { (void)c;     Value q2_114317 = c[0]; 
return ({ const Value t284728 = global(NM(5), SITE(189146)); ({ const Value t284729[] = {q2_114317}; invoke(t284728, NM(2437), SITE(189147), t284729, uint32_t(1)); }); });
}
// function 181131
Value w22137(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t285651 = G.holdA_6178; truthy(t285651) ? Value(t285651) : Value(!truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_6181, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// cycBox 181410
Value w22189(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_6039, NM(1158), SITE(190271)), TX(39)) ? f6415(TX(60), Value((equal(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S36_6039, NM(2396), SITE(190267)), NM(113), SITE(190268)), Value(0.0)) && less(get(get(G.S36_6039, NM(2396), SITE(190269)), NM(1409), SITE(190270)), Value(2.0), 0)) ? f6415(TX(381), add(get(get(G.S36_6039, NM(2396), SITE(190263)), NM(1409), SITE(190264)), Value(1.0))) : ({ ({ const bool t285871 = equal(get(get(G.S36_6039, NM(2396), SITE(190265)), NM(113), SITE(190266)), Value(2.0)); !t285871 ? Value(t285871) : f6415(TX(381), Value(0.0)); }); (({ const Value t285872[] = {TX(60), Value(3.0)}; call(G.flip3_6223, undefined, t285872, uint32_t(2)); })); })));
}
// function 181563
Value w22206(const Call& c) { Globals& G = *now_; (void)c;     Value side7_114542 = c[0]; 
return (truthy(G.hello_6240) ? ({ const Value t285920 = G.hello_6240; ({ const Value t285921[] = {side7_114542}; invoke(t285920, NM(2453), SITE(190318), t285921, uint32_t(1)); }); }) : ({ const Value t285922 = G.tour_6330; ({ const Value t285923[] = {side7_114542}; invoke(t285922, NM(2453), SITE(190319), t285923, uint32_t(1)); }); }));
}
// display 181709
Value w22283(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_114680 = ({ const Value t286344 = get(get(G.S36_6039, NM(585), SITE(190666)), NM(115), SITE(190667)); truthy(t286344) ? t286344 : G.SIDE_STD_109; });
(void)({ Value t286350 = G.OPT_6250; ({ const Value t286349 = made(SHAPE(2981), {TX(18938), ({ const Value t286347 = ({ const Value t286345 = global(NM(51), SITE(190668)); ({ const Value t286346[] = {G.SIDE_108}; invoke(t286345, NM(52), SITE(190669), t286346, uint32_t(1)); }); }); ({ const Value t286348[] = {Value(function(w22284, "", 1, {}, 2))}; invoke(t286347, NM(16), SITE(190670), t286348, uint32_t(1)); }); }), sd_114680}); set(t286350, NM(115), t286349, SITE(190671)); t286349; }); });
return glue({({ const Value t286351[] = {({ const Value t286352[] = {TX(18814), glue({call(G.onScreen_6290, undefined, nullptr, uint32_t(0)), ({ const Value t286353[] = {TX(18939), TX(18940), listed({TX(18941), TX(18942)}), get(get(G.S36_6039, NM(585), SITE(190672)), NM(138), SITE(190673))}; call(G.ask_6264, undefined, t286353, uint32_t(4)); }), (truthy(get(get(G.S36_6039, NM(585), SITE(190677)), NM(138), SITE(190678))) ? TX(2) : ({ const Value t286354[] = {TX(18943), TX(18944), ({ Arr* t286355 = array(2); t286355->push(TX(18945)); spread(t286355, ({ const Value t286356 = G.EXTRA_168; ({ const Value t286357[] = {Value(function(w22285, "", 1, {}, 2))}; invoke(t286356, NM(16), SITE(190674), t286357, uint32_t(1)); }); })); Value{t286355}; }), get(get(G.S36_6039, NM(585), SITE(190675)), NM(2132), SITE(190676))}; call(G.ask_6264, undefined, t286354, uint32_t(4)); })), ({ const Value t286358[] = {TX(251), TX(18946), ({ const Value t286359[] = {TX(239), TX(251), glue({lengthOf(sd_114680, SITE(190679)), TX(18947)}), TX(18938)}; call(G.hit2_6263, undefined, t286359, uint32_t(4)); }), TX(18948)}; call(G.line8_6262, undefined, t286358, uint32_t(4)); }), ({ const Value t286360[] = {TX(18949), TX(18950), listed({TX(18941), TX(18951), TX(18952), TX(18953), TX(18741)}), get(get(G.S36_6039, NM(585), SITE(190680)), NM(242), SITE(190681)), (truthy(get(get(G.S36_6039, NM(2396), SITE(190682)), NM(242), SITE(190683))) ? TX(2) : TX(18954))}; call(G.ask_6264, undefined, t286360, uint32_t(5)); }), ({ const Value t286361[] = {TX(18955), TX(18956), listed({TX(18957), TX(18958), TX(18941)}), get(get(G.S36_6039, NM(585), SITE(190684)), NM(1009), SITE(190685)), ({ Value t286366 = listed({TX(2), TX(18959), glue({TX(18960), ({ const Value t286364 = ({ const Value t286362 = listed({TX(5155), TX(4974), TX(5037), TX(2742), TX(2745), TX(5062)}); ({ const Value t286363[] = {Value(function(w22286, "", 1, {}, 2))}; invoke(t286362, NM(16), SITE(190686), t286363, uint32_t(1)); }); }); ({ const Value t286365[] = {TX(2753)}; invoke(t286364, NM(17), SITE(190687), t286365, uint32_t(1)); }); }), TX(2873)})}); element(t286366, get(get(G.S36_6039, NM(585), SITE(190688)), NM(1009), SITE(190689))); })}; call(G.ask_6264, undefined, t286361, uint32_t(5)); }), ({ const Value t286367[] = {TX(18961), TX(18962), listed({TX(18741), TX(18963), TX(18964)}), get(get(G.tour_6330, NM(200), SITE(190690)), NM(425), SITE(190691)), TX(18965)}; call(G.ask_6264, undefined, t286367, uint32_t(5)); }), ({ const Value t286368[] = {TX(18966), TX(18967), listed({TX(18741), TX(18742)}), get(get(G.S36_6039, NM(585), SITE(190692)), NM(65), SITE(190693)), TX(18968)}; call(G.ask_6264, undefined, t286368, uint32_t(5)); })})}; call(G.group7_6267, undefined, t286352, uint32_t(2)); }), ({ Value t286380 = ({ const Value t286369[] = {TX(18969), call(G.onHands_6291, undefined, nullptr, uint32_t(0))}; call(G.group7_6267, undefined, t286369, uint32_t(2)); }); add(t286380, ({ const Value t286370[] = {TX(18970), glue({({ const Value t286371[] = {TX(18971), TX(18972), G.SENSE_298, get(get(G.S36_6039, NM(585), SITE(190694)), NM(2715), SITE(190695)), ({ Value t286372 = listed({TX(18973), TX(18974), TX(18975), TX(18976)}); element(t286372, get(get(G.S36_6039, NM(585), SITE(190696)), NM(2715), SITE(190697))); })}; call(G.ask_6264, undefined, t286371, uint32_t(5)); }), (truthy(get(get(G.S36_6039, NM(585), SITE(190700)), NM(2715), SITE(190701))) ? ({ const Value t286375 = ({ const Value t286373 = listed({TX(1442), TX(6550)}); ({ const Value t286374[] = {Value(function(w22287, "", 1, {}, 2))}; invoke(t286373, NM(16), SITE(190698), t286374, uint32_t(1)); }); }); ({ const Value t286376[] = {TX(2)}; invoke(t286375, NM(17), SITE(190699), t286376, uint32_t(1)); }); }) : TX(2)), ({ const Value t286377[] = {TX(18977), TX(18978), listed({TX(18741), TX(18979), TX(18912)}), get(get(G.S36_6039, NM(585), SITE(190702)), NM(2435), SITE(190703)), ({ Value t286378 = listed({TX(18980), TX(18981), TX(18982)}); element(t286378, get(get(G.S36_6039, NM(585), SITE(190704)), NM(2435), SITE(190705))); })}; call(G.ask_6264, undefined, t286377, uint32_t(5)); }), ({ const Value t286379[] = {TX(18983), TX(18984), listed({TX(18741), TX(18742)}), get(get(G.S36_6039, NM(585), SITE(190706)), NM(4185), SITE(190707)), TX(18985)}; call(G.ask_6264, undefined, t286379, uint32_t(5)); })})}; call(G.group7_6267, undefined, t286370, uint32_t(2)); })); })}; call(G.cols2_6268, undefined, t286351, uint32_t(2)); })});
}
// put6 181807
Value w22324(const Call& c) { Globals& G = *now_; (void)c;     Value o_114744 = c[0]; 
for (Walk t286605(({ const Value t286607 = global(NM(51), SITE(190879)); ({ const Value t286608[] = {o_114744}; invoke(t286607, NM(52), SITE(190880), t286608, uint32_t(1)); }); })); t286605.next();) { const Value t286606 = listOf(t286605.now()); Value k_114745 = element(t286606, 0.0); Value v_114746 = element(t286606, 1.0);
{
(void)({ const Value t286609 = v_114746; put(G.S36_6039, k_114745, t286609); t286609; });
(void)({ const Value t286610 = G.store4_4778; ({ const Value t286611[] = {k_114745, v_114746}; invoke(t286610, NM(200), SITE(190881), t286611, uint32_t(2)); }); });
}
}
return undefined;
}
// function 181818
Value w22327(const Call& c) { (void)c;   const Value o_114748 = c.fn->held_()[0];  Value k_114750 = c[0]; 
return listed({k_114750, element(o_114748, k_114750)});
}
// function 181939
Value w22366(const Call& c) { Globals& G = *now_; (void)c;     Value i_114776 = c[0]; 
(void)({ Value t286812 = ({ const Value t286809 = G.shEl_6245; ({ const Value t286810[] = {glue({TX(14101), get(get(i_114776, NM(80), SITE(191056)), NM(78), SITE(191057)), TX(14102)})}; invoke(t286809, NM(2437), SITE(191058), t286810, uint32_t(1)); }); }); ({ const Value t286811 = (equal(get(get(i_114776, NM(80), SITE(191054)), NM(78), SITE(191055)), TX(41)) ? ({ const Value t286800 = G.U_21; ({ const Value t286801[] = {TX(5062), Value(num(get(i_114776, NM(527), SITE(191044)))), Value(1.0)}; invoke(t286800, NM(78), SITE(191045), t286801, uint32_t(3)); }); }) : (equal(get(get(i_114776, NM(80), SITE(191052)), NM(78), SITE(191053)), TX(18907)) ? glue({Value(std::floor(num(get(i_114776, NM(527), SITE(191046))))), TX(129), ({ const Value t286802 = Value(toStr(Value(std::floor(((Jmod(num(get(i_114776, NM(527), SITE(191047))), 1.0) * 60.0) + 0.01))))); ({ const Value t286803[] = {Value(2.0), TX(10)}; invoke(t286802, NM(1129), SITE(191048), t286803, uint32_t(2)); }); })}) : (equal(get(get(i_114776, NM(80), SITE(191050)), NM(78), SITE(191051)), TX(18896)) ? ({ const Value t286804 = G.U_21; ({ const Value t286805[] = {TX(5155), Value((108.0 * Jpow(num(({ const Value t286806[] = {i_114776}; call(G.worth2_6327, undefined, t286806, uint32_t(1)); })), 1.4)))}; invoke(t286804, NM(78), SITE(191049), t286805, uint32_t(2)); }); }) : (truthy(({ const Value t286808[] = {i_114776}; call(G.worth2_6327, undefined, t286808, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t286807[] = {i_114776}; call(G.worth2_6327, undefined, t286807, uint32_t(1)); })) * 100.0))), TX(4881)) : TX(3306))))); set(t286812, NM(84), t286811, SITE(191059)); t286811; }); });
return undefined;
}
// away2 182224
Value w22390(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_6039, NM(348), SITE(191263)), TX(223)) || equal(get(G.S36_6039, NM(348), SITE(191264)), TX(4868))));
}
// idleRev 182849
Value w22513(const Call& c) { Globals& G = *now_; (void)c;     Value t_114905 = c[0]; 
Value now4_114906 = ({ const Value t287458 = global(NM(576), SITE(191576)); invoke(t287458, NM(577), SITE(191577), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S36_6039, NM(1158), SITE(191578)), TX(2859)) && !G.shut2_6054) && less(get(t_114905, NM(2391), SITE(191579)), Value(0.0), 1)) && equal(get(t_114905, NM(38), SITE(191580)), Value(0.0))) && !truthy(get(t_114905, NM(2456), SITE(191581)))) && less(get(G.S36_6039, NM(1943), SITE(191582)), Value(0.15), 1)) && (std::fabs(num(get(t_114905, NM(1907), SITE(191583)))) < 2.0)) && !truthy(get(get(G.S36_6039, NM(1072), SITE(191584)), NM(684), SITE(191585))))) {
(void)(G.revAt_6372 = now4_114906);
}
return Value(((num(now4_114906) - num(G.revAt_6372)) > 1000.0));
}
// say5 183548
Value w22537(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114937 = restArgs(c, 0); 
(void)({ const Value t287582 = G.buf_6394; ({ const Value t287583[] = {q2_114937}; invoke(t287582, NM(2), SITE(191740), t287583, uint32_t(1)); }); });
for (Walk t287584(q2_114937); t287584.next();) { Value d_114938 = t287584.now();
if (truthy(({ Value t287586; t287586 = ({ const Value t287587 = d_114938; if (t287587.none()) goto L287585; get(t287587, NM(1695), SITE(191741)); }); L287585: t287586; }))) {
{
(void)({ const Value t287588 = G.move2_6395; ({ const Value t287589[] = {get(d_114938, NM(1695), SITE(191742))}; invoke(t287588, NM(2), SITE(191743), t287589, uint32_t(1)); }); });
(void)(G.open10_6392 = ({ Value t287590 = G.open10_6392; add(t287590, get(d_114938, NM(3205), SITE(191744))); }));
}
}
}
return undefined;
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)w46, "townfolk.js:50 function"},
{(const void*)f384, "road.js:166 free4"},
{(const void*)f424, "road.js:49 could"},
{(const void*)f443, "road.js:188 tops2"}, {(const void*)w443, "road.js:188 tops2"},
{(const void*)f446, "road.js:190 put7"},
{(const void*)w683, "carart.js:1474 function"},
{(const void*)f738, "roadkit.js:71 boardAt"},
{(const void*)w802, "figure.js:205 pouch"},
{(const void*)w816, "figure.js:208 phone"},
{(const void*)w850, "figure.js:212 hammer"},
{(const void*)w857, "figure.js:212 cuffs"},
{(const void*)w881, "figure.js:215 box"},
{(const void*)w994, "roadyard.js:18 function"},
{(const void*)f1160, "stationlocal.js:54 play"},
{(const void*)g1174, "stationlocal.js:61 function"}, {(const void*)w1174, "stationlocal.js:61 function"},
{(const void*)g1237, "stationlocal.js:99 function"}, {(const void*)w1237, "stationlocal.js:99 function"},
{(const void*)g1404, "stationwild.js:33 function"}, {(const void*)w1404, "stationwild.js:33 function"},
{(const void*)g1488, "stationwild.js:63 function"}, {(const void*)w1488, "stationwild.js:63 function"},
{(const void*)g1522, "stationrest.js:52 function"}, {(const void*)w1522, "stationrest.js:52 function"},
{(const void*)w1552, "stationrest.js:63 function"},
{(const void*)g1590, "stationmoonrest.js:18 function"}, {(const void*)w1590, "stationmoonrest.js:18 function"},
{(const void*)g1669, "stationmoon.js:19 function"}, {(const void*)w1669, "stationmoon.js:19 function"},
{(const void*)g1698, "stationmoon.js:31 function"}, {(const void*)w1698, "stationmoon.js:31 function"},
{(const void*)w1701, "stationmoon.js:31 function"},
{(const void*)w1703, "stationmoon.js:31 function"},
{(const void*)w1897, "roadcut.js:21 function"},
{(const void*)f1918, "groundwork.js:11 low9"},
{(const void*)w1967, "roadpaint.js:50 function"},
{(const void*)f1972, "roadpaint.js:59 at15"}, {(const void*)w1972, "roadpaint.js:59 at15"},
{(const void*)f2043, "light.js:60 die2"},
{(const void*)f2056, "light.js:126 put7"},
{(const void*)w2063, "light.js:140 function"},
{(const void*)f2101, "roadview.js:359 frontwalls"},
{(const void*)f2117, "roadview.js:378 J5"},
{(const void*)f2183, "roadview.js:475 grow3"}, {(const void*)w2183, "roadview.js:475 grow3"},
{(const void*)w2221, "roadview.js:532 function"},
{(const void*)w2250, "roadview.js:593 tone"},
{(const void*)w2337, "roadview.js:765 function"},
{(const void*)w2366, "roadview.js:192 function"},
{(const void*)f2386, "roadview.js:210 big3"}, {(const void*)w2386, "roadview.js:210 big3"},
{(const void*)w2390, "roadview.js:215 function"},
{(const void*)f2404, "roadview.js:223 coastOf"},
{(const void*)f2484, "roadview.js:865 drawAhead"},
{(const void*)f2764, "africalittles.js:20 tint4"}, {(const void*)w2764, "africalittles.js:20 tint4"},
{(const void*)f2942, "asiaplaces.js:57 ranks"},
{(const void*)f3021, "africaplaces.js:108 r"}, {(const void*)w3021, "africaplaces.js:108 r"},
{(const void*)w3026, "africaplaces.js:113 X"},
{(const void*)f3060, "floridaview.js:120 over13"}, {(const void*)w3060, "floridaview.js:120 over13"},
{(const void*)f3168, "moonlock.js:72 P15"},
{(const void*)f3365, "mooncity.js:231 at15"},
{(const void*)f3394, "moonsky.js:26 cometAt"},
{(const void*)w3510, "dreamview.js:170 function"},
{(const void*)f3513, "dreamview.js:173 house5"},
{(const void*)w3516, "dreamview.js:174 function"},
{(const void*)w3773, "japanroad.js:16 function"},
{(const void*)f3825, "coarse.js:60 fieldAt"},
{(const void*)w3864, "gorge.js:62 function"},
{(const void*)f3917, "earth.js:26 parched"},
{(const void*)w4030, "roofs.js:147 function"},
{(const void*)f4055, "portal.js:21 arch"},
{(const void*)f4091, "borewall.js:29 hoop"},
{(const void*)w4215, "canyon.js:28 function"},
{(const void*)w4263, "form3.js:26 function"},
{(const void*)w4392, "form3.js:179 function"},
{(const void*)w4450, "houses.js:47 function"},
{(const void*)f4669, "skin.js:15 split3"},
{(const void*)w4703, "skin.js:37 function"},
{(const void*)w4822, "solid.js:78 function"},
{(const void*)w4871, "solid.js:132 function"},
{(const void*)f4878, "solid.js:138 nt"},
{(const void*)w4895, "solid.js:153 function"},
{(const void*)f4957, "traffic.js:591 suited"},
{(const void*)f4964, "eight.js:5 line6"},
{(const void*)w4992, "moonview.js:28 function"},
{(const void*)f5061, "scene.js:111 rolled"},
{(const void*)w5109, "order.js:13 function"},
{(const void*)w5151, "stage.js:14 function"},
{(const void*)f5153, "stage.js:18 print"},
{(const void*)f5194, "builder.js:107 page4"}, {(const void*)w5194, "builder.js:107 page4"},
{(const void*)w5254, "builder.js:51 function"},
{(const void*)f5289, "story.js:541 joining"},
{(const void*)w5414, "career.js:466 function"},
{(const void*)w5474, "career.js:747 function"},
{(const void*)f5475, "career.js:750 callBefore"},
{(const void*)w5499, "career.js:840 function"},
{(const void*)f5534, "career.js:921 today2"},
{(const void*)w5537, "career.js:923 function"},
{(const void*)f5594, "shopyard.js:23 rick"},
{(const void*)w5630, "shoprudy.js:39 function"},
{(const void*)f5676, "shopmarta.js:26 onStand"},
{(const void*)w5774, "shopollie.js:132 function"},
{(const void*)w5775, "shopollie.js:132 function"},
{(const void*)w5821, "shopdrive.js:42 function"},
{(const void*)w5892, "shophome.js:69 function"},
{(const void*)w5981, "shopshed.js:193 function"},
{(const void*)w5993, "shopshed.js:208 function"},
{(const void*)w6064, "shopshed.js:277 view"},
{(const void*)f6211, "shopacts.js:174 build8"},
{(const void*)w6220, "shoplines.js:39 function"},
{(const void*)f6334, "shopfilm.js:58 keep2"},
{(const void*)f6350, "storynear.js:88 hand4"},
{(const void*)w6397, "main.js:185 function"},
{(const void*)w6452, "main.js:699 function"},
{(const void*)w6454, "main.js:708 function"},
{(const void*)w6490, "units.js:20 name"},
{(const void*)w6660, "draw.js:344 function"},
{(const void*)w6718, "dials2.js:75 back"},
{(const void*)w6732, "dials2.js:127 back"},
{(const void*)w6742, "dials2.js:157 function"},
{(const void*)f6896, "dials.js:68 z"},
{(const void*)w6901, "dials.js:79 line"},
{(const void*)w6953, "dials.js:147 bowl"},
{(const void*)w6973, "dials.js:179 live"},
{(const void*)w6993, "dials.js:229 live"},
{(const void*)w7002, "dials.js:265 back"},
{(const void*)w7026, "dials.js:316 back"},
{(const void*)w7105, "dials.js:428 live"},
{(const void*)f7223, "clocks.js:95 H6"},
{(const void*)w7225, "clocks.js:106 on"},
{(const void*)w7380, "ready.js:26 mixc"},
{(const void*)w7486, "built.js:10 lotOf"},
{(const void*)w7626, "germanyview.js:62 blackfarm"},
{(const void*)w7669, "germanchurches.js:11 onion"},
{(const void*)w7690, "germanchurches.js:62 function"},
{(const void*)w7720, "germanydom.js:51 wet"},
{(const void*)w7856, "germanystation.js:106 lorries"},
{(const void*)w8099, "germanyland.js:50 hall"},
{(const void*)w8194, "germanylittles.js:32 beachboat"},
{(const void*)w8206, "germanylittles.js:54 function"},
{(const void*)w8326, "loads.js:34 function"},
{(const void*)w8375, "paint.js:90 function"},
{(const void*)w8555, "roadfast.js:24 car"},
{(const void*)f8581, "roadfast.js:76 far7"},
{(const void*)w8683, "roadroom.js:66 claim"},
{(const void*)w8802, "traffic.js:118 ask"},
{(const void*)w8834, "figure.js:10 stand"},
{(const void*)w8837, "figure.js:14 pocket"},
{(const void*)w8877, "figure.js:55 brow"},
{(const void*)w8953, "figure.js:132 pump"},
{(const void*)w8954, "figure.js:133 trundle"},
{(const void*)w8965, "fauna.js:11 blend3"},
{(const void*)w9031, "roadside.js:29 ground"},
{(const void*)w9041, "roadside.js:48 function"},
{(const void*)g9121, "stationroom.js:28 visit"}, {(const void*)w9121, "stationroom.js:28 visit"},
{(const void*)w9223, "roadstop.js:135 bring"},
{(const void*)g9300, "stationrest.js:28 function"}, {(const void*)w9300, "stationrest.js:28 function"},
{(const void*)w9398, "stationplays.js:121 function"},
{(const void*)g9399, "stationplays.js:122 function"}, {(const void*)w9399, "stationplays.js:122 function"},
{(const void*)w9443, "stationlife.js:61 flap"},
{(const void*)f9474, "stationlife.js:106 z"},
{(const void*)w9549, "stationlife.js:190 function"},
{(const void*)w9681, "roadsky.js:79 blink"},
{(const void*)w9698, "roadherd.js:17 function"},
{(const void*)w9774, "shopthings.js:1 mouse"},
{(const void*)w9859, "roadage.js:114 function"},
{(const void*)w9945, "cloudpaint.js:149 function"},
{(const void*)w9985, "clouds.js:113 DOM8"},
{(const void*)w10260, "shopthings.js:93 chain"},
{(const void*)w10308, "shopthings.js:135 laptop"},
{(const void*)w10402, "roaddust.js:53 paint"},
{(const void*)w10419, "light.js:10 function"},
{(const void*)w10484, "roadview.js:81 function"},
{(const void*)w10501, "roadview.js:126 function"},
{(const void*)w10609, "alpssights.js:105 paddle"},
{(const void*)w10711, "alpsland.js:74 middle"},
{(const void*)w10775, "alpslittles.js:49 cowfight"},
{(const void*)w10818, "alps.js:65 function"},
{(const void*)w10869, "nevadaview.js:42 ocotillo"},
{(const void*)w11052, "nevadaland.js:143 function"},
{(const void*)w11085, "nevadaregions.js:31 species"},
{(const void*)w11126, "nevadasights.js:7 function"},
{(const void*)w11161, "nevadasights.js:47 function"},
{(const void*)w11171, "nevadasights.js:57 tradepost"},
{(const void*)w11194, "nevadasights.js:81 function"},
{(const void*)w11250, "nevadasights.js:146 function"},
{(const void*)w11283, "nevadalittles.js:19 lying2"},
{(const void*)w11427, "nevadacity.js:8 cars3"},
{(const void*)w11798, "stalls.js:18 function"},
{(const void*)w11801, "stalls.js:18 function"},
{(const void*)w11882, "africamarket.js:78 function"},
{(const void*)w11883, "africamarket.js:81 loading"},
{(const void*)w11914, "asiaview.js:38 blob2"},
{(const void*)w12202, "africaplaces.js:22 bay"},
{(const void*)w12232, "africaplaces.js:138 function"},
{(const void*)w12239, "africaplaces.js:146 boma"},
{(const void*)w12331, "africa.js:22 hills2"},
{(const void*)w12384, "asiabazaar.js:8 function"},
{(const void*)w12390, "asiabazaar.js:14 soup"},
{(const void*)w12474, "asia.js:32 th"},
{(const void*)w12551, "floridaview.js:133 condo"},
{(const void*)w12667, "floridaview.js:273 panthersign"},
{(const void*)w12698, "floridaview.js:354 roof"},
{(const void*)w12735, "floridaplaces.js:145 starisle"},
{(const void*)w12848, "floridaplaces.js:256 canoes"},
{(const void*)w12857, "floridaplaces.js:268 paddleboards"},
{(const void*)w12920, "florida.js:5 fair3"},
{(const void*)w12925, "florida.js:13 keys2"},
{(const void*)w12939, "florida.js:46 function"},
{(const void*)w12953, "florida.js:71 function"},
{(const void*)w12956, "florida.js:76 function"},
{(const void*)w12992, "moonlock.js:25 roomAt"},
{(const void*)w12997, "moonlock.js:28 function"},
{(const void*)w13035, "moonstamp.js:18 disc"},
{(const void*)w13127, "moontown.js:68 tower"},
{(const void*)w13156, "moontown.js:106 pong"},
{(const void*)w13229, "mooncity.js:134 dusty"},
{(const void*)w13361, "moonrest.js:9 sacks"},
{(const void*)f13397, "dreamview.js:111 H6"},
{(const void*)w13484, "japankit.js:21 meadow2"},
{(const void*)w13584, "japantokyo.js:154 function"},
{(const void*)w13616, "japansights.js:8 crowd"},
{(const void*)w13656, "japanplaces.js:40 function"},
{(const void*)w13668, "japanplaces.js:53 pleasureship"},
{(const void*)w13671, "japanplaces.js:56 onsenhotel"},
{(const void*)w14110, "gallery.js:4 dim5"},
{(const void*)w14177, "sites.js:15 function"},
{(const void*)w14253, "sites.js:118 steps"},
{(const void*)w14285, "sites.js:147 cloth"},
{(const void*)f14316, "sites.js:219 put7"},
{(const void*)f14413, "close.js:28 add10"},
{(const void*)w14470, "moon.js:74 function"},
{(const void*)w14517, "moon.js:112 function"},
{(const void*)w14577, "moon.js:155 crane"},
{(const void*)w14917, "scene.js:148 water"},
{(const void*)w14918, "scene.js:149 colours"},
{(const void*)w14990, "scene.js:213 function"},
{(const void*)w15060, "scene.js:282 function"},
{(const void*)f15177, "scene.js:438 at15"},
{(const void*)w15196, "sky.js:9 constructor"},
{(const void*)w15277, "traffic.js:7 I"},
{(const void*)w15346, "traffic.js:158 rungs"},
{(const void*)w15492, "traffic.js:428 first"},
{(const void*)w15502, "traffic.js:444 stacks"},
{(const void*)w15532, "traffic.js:492 function"},
{(const void*)w15710, "eight.js:466 front"},
{(const void*)w15717, "eight.js:560 bonnet"},
{(const void*)w15724, "eight.js:629 bonnet"},
{(const void*)w15737, "young.js:6 list2"},
{(const void*)w15839, "young.js:700 front"},
{(const void*)w15868, "street.js:102 draw"},
{(const void*)w15890, "street.js:316 draw"},
{(const void*)w15932, "icons.js:17 one7"},
{(const void*)w16095, "cars2.js:355 front"},
{(const void*)w16110, "groupc.js:9 T44"},
{(const void*)f16257, "out.js:45 ring7"},
{(const void*)w16278, "maker.js:4 from2"},
{(const void*)w16394, "moonview.js:61 function"},
{(const void*)w16396, "moonview.js:70 at"},
{(const void*)w16554, "view.js:27 function"},
{(const void*)w16557, "view.js:33 settle"},
{(const void*)w16579, "view.js:73 function"},
{(const void*)f16580, "view.js:74 twice"},
{(const void*)w16615, "view.js:130 gleam"},
{(const void*)w16676, "room.js:49 pillar"},
{(const void*)w16694, "room.js:74 function"},
{(const void*)w16749, "icons.js:34 door"},
{(const void*)w16751, "icons.js:40 function"},
{(const void*)w16822, "cab.js:70 function"},
{(const void*)w16902, "scene.js:146 can"},
{(const void*)w16919, "scene.js:199 fx"},
{(const void*)w17023, "scene.js:612 function"},
{(const void*)w17106, "ride.js:16 waits"},
{(const void*)w17147, "strip.js:19 three"},
{(const void*)w17166, "strip.js:48 flat11"},
{(const void*)w17294, "rival.js:3 at12"},
{(const void*)w17327, "crowd.js:140 function"},
{(const void*)w17603, "surroundlife.js:206 open7"},
{(const void*)w17646, "surround.js:45 function"},
{(const void*)w17658, "surround.js:57 function"},
{(const void*)w17717, "surround.js:119 function"},
{(const void*)w17719, "surround.js:121 function"},
{(const void*)w17759, "surround.js:161 function"},
{(const void*)w17795, "surround.js:190 function"},
{(const void*)w17870, "station.js:37 cue"},
{(const void*)w17900, "station.js:117 tune"},
{(const void*)w17910, "station.js:127 function"},
{(const void*)w17986, "radio.js:35 function"},
{(const void*)w18000, "announcer.js:23 function"},
{(const void*)f18146, "stage.js:100 R5"},
{(const void*)w18182, "venue.js:7 function"},
{(const void*)w18190, "venue.js:27 wander"},
{(const void*)w18197, "venue.js:39 mood"},
{(const void*)w18209, "venue.js:54 lanes"},
{(const void*)f18280, "venue.js:156 Y"},
{(const void*)w18319, "roaddock.js:26 function"},
{(const void*)w18481, "tour.js:257 function"},
{(const void*)w18772, "story.js:285 with"},
{(const void*)w19130, "career.js:496 ok"},
{(const void*)w19145, "career.js:499 text"},
{(const void*)w19244, "career.js:602 function"},
{(const void*)w19384, "career.js:999 function"},
{(const void*)w19465, "career.js:1043 function"},
{(const void*)w19482, "career.js:1048 function"},
{(const void*)w19626, "shopcar.js:5 constructor"},
{(const void*)w19627, "shopcar.js:6 set"},
{(const void*)w19649, "shopmarta.js:32 function"},
{(const void*)w19669, "shopmarta.js:42 function"},
{(const void*)w19690, "shopway.js:24 face"},
{(const void*)w19701, "shopollie.js:1 HIGH"},
{(const void*)w19715, "shopollie.js:1 kettle"},
{(const void*)w19736, "shopunder.js:10 wood3"},
{(const void*)w19905, "shophome.js:1 STORIES"},
{(const void*)w19937, "shopdrive.js:4 function"},
{(const void*)w20056, "shophome.js:103 state3"},
{(const void*)w20121, "shopshed.js:5 rest"},
{(const void*)w20185, "shopshed.js:101 function"},
{(const void*)w20229, "shopshed.js:177 function"},
{(const void*)w20240, "shopshed.js:213 function"},
{(const void*)w20243, "shopshed.js:291 bow3"},
{(const void*)w20285, "shoplife.js:16 long2"},
{(const void*)w20301, "shoplife.js:23 at"},
{(const void*)w20358, "shoplife.js:38 function"},
{(const void*)w20393, "shoplife.js:52 function"},
{(const void*)w20398, "shoplife.js:55 function"},
{(const void*)w20491, "shop.js:14 function"},
{(const void*)w20558, "shop.js:90 function"},
{(const void*)w20577, "shop.js:106 person"},
{(const void*)w20591, "shop.js:114 function"},
{(const void*)w20721, "shopbig.js:65 start"},
{(const void*)w20731, "shopfilm.js:26 go"},
{(const void*)w20738, "shopfilm.js:37 sound"},
{(const void*)w20740, "shopfilm.js:37 tick"},
{(const void*)w20790, "firstplaces.js:61 cam"},
{(const void*)w21049, "lastweek.js:30 function"},
{(const void*)w21052, "lastweek.js:41 function"},
{(const void*)w21081, "lastweek.js:91 function"},
{(const void*)w21130, "weekcard.js:84 function"},
{(const void*)w21162, "weekcard.js:110 cash"},
{(const void*)w21193, "weekcard.js:128 back"},
{(const void*)w21228, "weekcard.js:150 live"},
{(const void*)w21263, "weekcard.js:175 function"},
{(const void*)w21351, "storyart.js:42 table9"},
{(const void*)w21371, "storyart.js:63 over"},
{(const void*)w21390, "storyart.js:81 bike"},
{(const void*)w21440, "storyart.js:105 mickrain"},
{(const void*)w21445, "storyart.js:110 rail"},
{(const void*)w21511, "storyart.js:139 live"},
{(const void*)w21592, "storyart.js:187 function"},
{(const void*)w21603, "storyart.js:189 live"},
{(const void*)w21703, "storyart.js:225 function"},
{(const void*)w21901, "careerview.js:193 function"},
{(const void*)w21932, "careerview.js:234 function"},
{(const void*)w21998, "main.js:14 $"},
{(const void*)w22137, "main.js:288 function"},
{(const void*)w22189, "main.js:326 cycBox"},
{(const void*)w22206, "main.js:350 function"},
{(const void*)w22283, "main.js:409 display"},
{(const void*)w22324, "main.js:441 put6"},
{(const void*)w22327, "main.js:444 function"},
{(const void*)w22366, "main.js:471 function"},
{(const void*)w22390, "main.js:501 away2"},
{(const void*)w22513, "main.js:596 idleRev"},
{(const void*)w22537, "makerwork.js:3 say5"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
