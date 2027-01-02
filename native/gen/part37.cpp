#include "game.hpp"
// function 11481
Value w103(const Call& c) { (void)c;   const Value q2_9379 = c.fn->held_()[0]; const Value P15_9388 = c.fn->held_()[1];   
return ({ Value t1110; t1110 = ({ const Value t1111 = q2_9379; const Value t1112 = get(t1111, NM(160), SITE(528)); if (t1112.none()) goto L1109; ({ const Value t1113[] = {P15_9388}; call(t1112, t1111, t1113, uint32_t(1)); }); }); L1109: t1110; });
}
// f3 23636
Value w270(const Call& c) { (void)c;   const Value g_10612 = c.fn->held_()[0]; const double c2_10614 = num(c.fn->held_()[1]); const double d_10615 = num(c.fn->held_()[2]);  const Value t3700 = listOf(c[0]); Value x_10617 = element(t3700, 0.0); Value y_10618 = element(t3700, 1.0); 
return listed({Value(({ double t3701 = ((num(g_10612) * num(x_10617)) * c2_10614); (t3701 - (num(y_10618) * d_10615)); })), Value(({ double t3702 = ((num(g_10612) * num(x_10617)) * d_10615); (t3702 + (num(y_10618) * c2_10614)); }))});
}
// through 24769
Value f338(Value sp_11059, double r4_11060, Value blur3_11061, double turn8_11062, Value ctx_10777, Value tone3_10795, double u_10803, Value base11_10805, Value lv_10790, double fin2_10792, Value P15_10794) { Globals& G = *now_; 
Value m3_11063 = get(sp_11059, NM(346), SITE(3097)); Value line10_11067 = TX(397); bool fine2_11068 = ((r4_11060 * u_10803) > G.NEAR_677);

if (truthy(blur3_11061)) {
{
(void)({ const Value t5223 = ctx_10777; invoke(t5223, NM(119), SITE(3098), nullptr, uint32_t(0)); });
(void)({ const Value t5224 = ctx_10777; ({ const Value t5225[] = {Value(0.0), Value(0.0), Value((r4_11060 - num(get(m3_11063, NM(68), SITE(3099))))), Value(0.0), Value(G.TAU6_678)}; invoke(t5224, NM(275), SITE(3100), t5225, uint32_t(5)); }); });
(void)({ const Value t5227 = ({ const Value t5226[] = {(truthy(get(m3_11063, NM(347), SITE(3101))) ? TX(418) : f350(P15_10794))}; call(tone3_10795, undefined, t5226, uint32_t(1)); }); set(ctx_10777, NM(27), t5227, SITE(3102)); t5227; });
(void)({ const double t5228 = ((num(base11_10805) * (truthy(get(m3_11063, NM(347), SITE(3103))) ? 0.16 : 0.42)) * num(blur3_11061)); set(ctx_10777, NM(30), Value(t5228), SITE(3104)); t5228; });
(void)({ const Value t5229 = ctx_10777; invoke(t5229, NM(204), SITE(3105), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5230 = get(m3_11063, NM(349), SITE(3106)); !truthy(t5230) ? t5230 : Value(!truthy(element(get(m3_11063, NM(349), SITE(3107)), 2.0))); }))) {
(void)f343(m3_11063, fine2_11068, base11_10805, ctx_10777, line10_11067, lv_10790, tone3_10795, fin2_10792, blur3_11061, turn8_11062, u_10803);
}
if (truthy(get(m3_11063, NM(347), SITE(3108)))) {
{
(void)({ const Value t5231 = ctx_10777; invoke(t5231, NM(35), SITE(3109), nullptr, uint32_t(0)); });
(void)({ const Value t5232 = ctx_10777; ({ const Value t5233[] = {Value(r4_11060), Value(r4_11060)}; invoke(t5232, NM(188), SITE(3110), t5233, uint32_t(2)); }); });
(void)({ const Value t5235 = ({ const Value t5234[] = {TX(419)}; call(tone3_10795, undefined, t5234, uint32_t(1)); }); set(ctx_10777, NM(289), t5235, SITE(3111)); t5235; });
(void)({ const double t5237 = ({ double t5236 = (num(base11_10805) * (fine2_11068 ? 0.95 : 0.7)); (t5236 * (1.0 - (num(blur3_11061) * 0.9))); }); set(ctx_10777, NM(30), Value(t5237), SITE(3112)); t5237; });
if (equal(lv_10790, Value(2.0))) {
{
(void)({ const Value t5239 = ({ const Value t5238[] = {TX(420)}; call(tone3_10795, undefined, t5238, uint32_t(1)); }); set(ctx_10777, NM(289), t5239, SITE(3113)); t5239; });
(void)({ const double t5240 = (Jmax(0.62, (1.1 / u_10803)) / r4_11060); set(ctx_10777, NM(290), Value(t5240), SITE(3114)); t5240; });
(void)({ const Value t5241 = ctx_10777; ({ const Value t5242[] = {element(sp_11059, 0.0)}; invoke(t5241, NM(291), SITE(3115), t5242, uint32_t(1)); }); });
(void)({ const Value t5244 = ({ const Value t5243[] = {TX(419)}; call(tone3_10795, undefined, t5243, uint32_t(1)); }); set(ctx_10777, NM(289), t5244, SITE(3116)); t5244; });
}
}
(void)({ const double t5245 = (Jmax(0.3, (0.55 / u_10803)) / r4_11060); set(ctx_10777, NM(290), Value(t5245), SITE(3117)); t5245; });
(void)({ const Value t5246 = ctx_10777; ({ const Value t5247[] = {element(sp_11059, (fine2_11068 ? 0.0 : 1.0))}; invoke(t5246, NM(291), SITE(3118), t5247, uint32_t(1)); }); });
(void)({ const Value t5248 = ctx_10777; invoke(t5248, NM(40), SITE(3119), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t5249 = ctx_10777; invoke(t5249, NM(35), SITE(3120), nullptr, uint32_t(0)); });
(void)({ const Value t5250 = ctx_10777; ({ const Value t5251[] = {Value(r4_11060), Value(r4_11060)}; invoke(t5250, NM(188), SITE(3121), t5251, uint32_t(2)); }); });
(void)({ const Value t5254 = f341(listed({({ const Value t5252[] = {f350(P15_10794), TX(309), Value(0.3)}; call(G.mix4_712, undefined, t5252, uint32_t(3)); }), f350(P15_10794), ({ const Value t5253[] = {f350(P15_10794), TX(365), Value(0.35)}; call(G.mix4_712, undefined, t5253, uint32_t(3)); })}), Value(1.0), ctx_10777, tone3_10795); set(ctx_10777, NM(27), t5254, SITE(3122)); t5254; });
(void)({ const double t5255 = (num(base11_10805) * (1.0 - (num(blur3_11061) * 0.85))); set(ctx_10777, NM(30), Value(t5255), SITE(3123)); t5255; });
(void)({ const Value t5256 = ctx_10777; ({ const Value t5257[] = {get(m3_11063, NM(136), SITE(3124)), TX(194)}; invoke(t5256, NM(204), SITE(3125), t5257, uint32_t(2)); }); });
(void)({ const Value t5260 = (less(({ const Value t5259[] = {f350(P15_10794)}; call(G.lumOf_722, undefined, t5259, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t5258[] = {TX(421)}; call(tone3_10795, undefined, t5258, uint32_t(1)); }) : line10_11067); set(ctx_10777, NM(289), t5260, SITE(3126)); t5260; });
(void)({ const double t5261 = ((equal(lv_10790, Value(2.0)) ? 0.8 : 0.6) / (u_10803 * r4_11060)); set(ctx_10777, NM(290), Value(t5261), SITE(3127)); t5261; });
(void)({ const double t5263 = ({ double t5262 = (num(base11_10805) * 0.8); (t5262 * (1.0 - num(blur3_11061))); }); set(ctx_10777, NM(30), Value(t5263), SITE(3128)); t5263; });
(void)({ const Value t5264 = ctx_10777; ({ const Value t5265[] = {get(m3_11063, NM(136), SITE(3129))}; invoke(t5264, NM(291), SITE(3130), t5265, uint32_t(1)); }); });
(void)({ const Value t5266 = ctx_10777; invoke(t5266, NM(40), SITE(3131), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5267 = get(m3_11063, NM(349), SITE(3132)); !truthy(t5267) ? t5267 : element(get(m3_11063, NM(349), SITE(3133)), 2.0); }))) {
(void)f343(m3_11063, fine2_11068, base11_10805, ctx_10777, line10_11067, lv_10790, tone3_10795, fin2_10792, blur3_11061, turn8_11062, u_10803);
}
(void)f339(Value(function(w345, "", 0, {m3_11063, Value(r4_11060), base11_10805, ctx_10777, lv_10790, tone3_10795, line10_11067, Value(fine2_11068), P15_10794, Value(u_10803)}, 2)), ctx_10777, turn8_11062);
return undefined;
}
// stream 37671
Value f379(Value time_11320, double rate_11321, double j_11322, Value n3_11323, Value off3_11324) { Globals& G = *now_; if (missing(off3_11324)) off3_11324 = Value(0.0); 
double p_11325 = (num(time_11320) * rate_11321); double A3_11326 = Jmin((0.42 / num(n3_11323)), 0.15); double q2_11327 = ((j_11322 * 1.71) + (num(off3_11324) * 5.3));
return ({ const Value t5840[] = {add(add(Value((p_11325 + (j_11322 / num(n3_11323)))), off3_11324), Value((A3_11326 * ((0.6 * std::sin(((p_11325 * 3.9) + (q2_11327 * 2.3)))) + (0.4 * std::sin((((p_11325 * 2.3) + (q2_11327 * 4.1)) + 1.0)))))))}; call(G.frac_1000, undefined, t5840, uint32_t(1)); });
}
// moveTo 37871
Value w400(const Call& c) { (void)c; Value self = c.self;  Box* cur_11378 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11375 = c.fn->held_()[1]; Box* subs_11377 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11430 = c[0]; Value y_11431 = c[1]; 
(void)(cur_11378->v = null);
(void)f394(self, x_11430, y_11431, undefined, cur_11378, subs_11377, M7_11376);
(void)({ const Value t5972 = get(own9_11375, NM(326), SITE(3608)); ({ const Value t5973[] = {self, x_11430, y_11431}; invoke(t5972, NM(467), SITE(3609), t5973, uint32_t(3)); }); });
return undefined;
}
// function 45475
Value w588(const Call& c) { (void)c;     Value v_12962 = c[0]; 
return Value((num(v_12962) * 0.78));
}
// level_ 47686
double f631(Value a2_13309, Value b_13310, Box* REG_13155) { 
return (truthy(({ const Value t9999 = f693(a2_13309, TX(606), REG_13155); truthy(t9999) ? t9999 : f693(b_13310, TX(606), REG_13155); })) ? 0.0 : 0.012);
}
// lanes2 48128
Value f749(Value s2_13734, Value across4_13200, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188, Box* land3_13154, Box* REG_13155) { 
return get(f742(s2_13734, find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188, land3_13154, REG_13155), NM(740), SITE(6524));
}
Value w749(const Call& c) { (void)c; const Value across4_13200 = c.fn->held_()[0]; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f749(c[0], across4_13200, find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188, land3_13154, REG_13155)); }
// postsIn 48409
Value f789(Value w_13927, double k_13928) { Globals& G = *now_; 
Value m3_13929 = ({ const Value t10679 = w_13927; Value t10678 = get(t10679, NM(763), SITE(6632)); if (!truthy(t10678)) { t10678 = construct(global(NM(653), SITE(6634)), nullptr, uint32_t(0)); set(t10679, NM(763), t10678, SITE(6633)); } t10678; });
Value l_13930 = ({ const Value t10680 = m3_13929; ({ const Value t10681[] = {Value(k_13928)}; invoke(t10680, NM(75), SITE(6635), t10681, uint32_t(1)); }); });
if (truthy(l_13930)) {
return l_13930;
}
if (less(get(m3_13929, NM(111), SITE(6636)), Value(900.0), 1)) {
(void)({ const Value t10682 = m3_13929; invoke(t10682, NM(478), SITE(6637), nullptr, uint32_t(0)); });
}
(void)(l_13930 = Value(array()));
{ Value a2_13931 = Value(0.0);
for (; less(a2_13931, Value(100.0), 0); ) {
{
Value X_13932 = add(Value((k_13928 * 100.0)), a2_13931); Value kind3_13933 = ({ const Value t10684[] = {w_13927, add(X_13932, Value(5.0))}; call(G.postKind_1443, undefined, t10684, uint32_t(2)); }); Value e_13934 = (equal(kind3_13933, TX(305)) ? Value(0.0) : f786(w_13927, add(X_13932, Value(5.0)), kind3_13933));
if (!truthy(e_13934)) {
{
(void)(a2_13931 = add(a2_13931, Value(10.0)));
continue;
}
}
Value at19_13935 = add(X_13932, Value((Jmin(num(e_13934), 50.0) / 2.0)));
(void)(a2_13931 = add(a2_13931, e_13934));
if ((less(at19_13935, Value(((k_13928 * 100.0) + 100.0)), 3) || ((equal(kind3_13933, TX(25)) && !truthy(get(({ Value t10687 = get(get(w_13927, NM(104), SITE(6638)), NM(649), SITE(6639)); element(t10687, element(({ const Value t10685 = w_13927; ({ const Value t10686[] = {at19_13935}; invoke(t10685, NM(658), SITE(6640), t10686, uint32_t(1)); }); }), 0.0)); }), NM(674), SITE(6641)))) && less(({ const Value t10688[] = {get(w_13927, NM(516), SITE(6642)), Value(623.0), Value((num(at19_13935) / 260.0))}; call(G.noise_269, undefined, t10688, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (equal(kind3_13933, TX(626))) {
(void)({ const Value t10689 = l_13930; ({ const Value t10690[] = {made(SHAPE(118), {at19_13935, kind3_13933, Value((less(get(({ const Value t10691 = w_13927; ({ const Value t10692[] = {at19_13935, Value(12.0)}; invoke(t10691, NM(81), SITE(6643), t10692, uint32_t(2)); }); }), NM(722), SITE(6644)), Value(0.0), 1) ? (-1.0) : 1.0)), Value(true)})}; invoke(t10689, NM(2), SITE(6645), t10690, uint32_t(1)); }); });
} else {
(void)({ const Value t10693 = l_13930; ({ const Value t10694[] = {made(SHAPE(118), {at19_13935, kind3_13933, Value(0.0), Value(false)})}; invoke(t10693, NM(2), SITE(6646), t10694, uint32_t(1)); }); });
}
}
} }
if (truthy(get(w_13927, NM(654), SITE(6647)))) {
{
Value own9_13936 = l_13930;
(void)(l_13930 = ({ const Value t10695 = own9_13936; ({ const Value t10696[] = {Value(function(w790, "", 1, {}, 2))}; invoke(t10695, NM(70), SITE(6648), t10696, uint32_t(1)); }); }));
Value n3_13937 = lengthOf(l_13930, SITE(6649)); Value b_13938 = Value(array());
(void)({ const Value t10697[] = {w_13927, Value(k_13928), b_13938}; call(G.boards3_1448, undefined, t10697, uint32_t(3)); });
{ double i_13940 = 0.0;
for (; less(Value(i_13940), n3_13937, 0); (i_13940 = (i_13940 + 1.0))) {
{
Value q2_13941 = f787(w_13927, get(({ Value t10699 = l_13930; element(t10699, i_13940); }), NM(481), SITE(6650))); Value kind3_13942 = get(({ Value t10700 = l_13930; element(t10700, i_13940); }), NM(83), SITE(6651));
if (truthy(({ const Value t10702 = ({ const Value t10701 = q2_13941; !truthy(t10701) ? t10701 : Value(less(get(q2_13941, NM(61), SITE(6652)), Value(400.0), 0)); }); !truthy(t10702) ? t10702 : Value(!equal(kind3_13942, TX(25))); }))) {
{
Value e_13943 = (less(Value((i_13940 + 1.0)), n3_13937, 0) ? get(({ Value t10703 = l_13930; element(t10703, (i_13940 + 1.0)); }), NM(481), SITE(6653)) : Value(((k_13928 * 100.0) + 100.0))); double g_13944 = (less(get(q2_13941, NM(61), SITE(6654)), Value(200.0), 0) ? 12.0 : 20.0); double d_13945 = ({ double t10706 = (num(e_13943) - num(get(({ Value t10704 = l_13930; element(t10704, i_13940); }), NM(481), SITE(6655)))); (t10706 / Jmax(1.0, Jround(((num(e_13943) - num(get(({ Value t10705 = l_13930; element(t10705, i_13940); }), NM(481), SITE(6656)))) / g_13944)))); });
{ Value X_13946 = add(get(({ Value t10708 = l_13930; element(t10708, i_13940); }), NM(481), SITE(6657)), Value(d_13945));
for (; ({ Value t10709 = X_13946; less(t10709, Value((num(e_13943) - 1.0)), 0); }); (void)(X_13946 = add(X_13946, Value(d_13945)))) {
(void)({ const Value t10710 = l_13930; ({ const Value t10711[] = {made(SHAPE(118), {X_13946, kind3_13942, Value(0.0), Value(false)})}; invoke(t10710, NM(2), SITE(6658), t10711, uint32_t(1)); }); });
} }
}
}
}
} }
(void)(l_13930 = ({ Arr* t10712 = array(2); spread(t10712, ({ const Value t10713 = l_13930; ({ const Value t10714[] = {Value(function(w791, "", 1, {b_13938}, 2))}; invoke(t10713, NM(206), SITE(6659), t10714, uint32_t(1)); }); })); spread(t10712, b_13938); Value{t10712}; }));
}
}
(void)({ const Value t10715 = m3_13929; ({ const Value t10716[] = {Value(k_13928), l_13930}; invoke(t10715, NM(76), SITE(6660), t10716, uint32_t(2)); }); });
return l_13930;
}
// put7 49264
Value f821(Value every2_14153, double from4_14154, Value sides3_14155, Value what_14156, double a2_14147, Value t_14146, double len3_14151, double b_14148, Value l_14150) { 
if (!truthy(every2_14153)) {
return undefined;
}
{ double n3_14157 = Jmax(0.0, std::floor((((a2_14147 - num(get(t_14146, NM(103), SITE(6889)))) - from4_14154) / num(every2_14153))));
for (; ((from4_14154 + (n3_14157 * num(every2_14153))) < (len3_14151 - 14.0)); (n3_14157 = (n3_14157 + 1.0))) {
{
Value X_14158 = ({ Value t11050 = add(get(t_14146, NM(103), SITE(6890)), Value(from4_14154)); add(t11050, Value((n3_14157 * num(every2_14153)))); });
if (less(X_14158, Value(b_14148), 3)) {
break;
}
if ((less(X_14158, Value(a2_14147), 0) || less(X_14158, add(get(t_14146, NM(103), SITE(6891)), Value(14.0)), 0))) {
continue;
}
for (Walk t11051(sides3_14155); t11051.next();) { Value side8_14159 = t11051.now();
if (!truthy(({ const Value t11052 = l_14150; ({ const Value t11053[] = {Value(function(w822, "", 1, {side8_14159, X_14158}, 2))}; invoke(t11052, NM(73), SITE(6892), t11053, uint32_t(1)); }); }))) {
(void)({ const Value t11054 = l_14150; ({ const Value t11055[] = {made(SHAPE(123), {X_14158, side8_14159, what_14156})}; invoke(t11054, NM(2), SITE(6893), t11055, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// line10 50840
Value f890(Value Xa_14724, Value Ha_14725, Value Xb_14726, Value Hb_14727) { 
double g3_14728 = ({ double t12029 = (num(Hb_14727) - num(Ha_14725)); (t12029 / (num(Xb_14726) - num(Xa_14724))); });
return listed({Value(g3_14728), Value(function(w891, "", 1, {Ha_14725, Value(g3_14728), Xa_14724}, 2))});
}
// function 52305
Value w917(const Call& c) { (void)c;   const Value c2_14958 = c.fn->held_()[0];   
return ({ const Value t12721 = c2_14958; invoke(t12721, NM(204), SITE(8256), nullptr, uint32_t(0)); });
}
// paper 58338
Value w1029(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
return ({ double t14426 = (num(x_15593) - 0.02); double t14427 = (num(y_15594) - 0.04); f991(Value(t14426), Value(t14427), 0.2, 0.26, ({ const Value t14425[] = {TX(837)}; call(tint4_15585, undefined, t14425, uint32_t(1)); }), undefined, area6_15588); });
}
// hammer 58397
Value w1046(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14483 = listed({listed({Value((num(x_15593) - 0.02)), Value((num(y_15594) - 0.04))}), listed({add(x_15593, Value(0.16)), add(y_15594, Value(0.2))})}); f992(t14483, 0.03, ({ const Value t14482[] = {TX(854)}; call(tint4_15585, undefined, t14482, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14485 = listed({listed({add(x_15593, Value(0.1)), add(y_15594, Value(0.23))}), listed({add(x_15593, Value(0.22)), add(y_15594, Value(0.14))})}); f992(t14485, 0.07, ({ const Value t14484[] = {TX(655)}; call(tint4_15585, undefined, t14484, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// pan 58498
Value w1072(const Call& c) { (void)c;   const Value tint4_15585 = c.fn->held_()[0]; const Value area6_15588 = c.fn->held_()[1]; const Value line10_15586 = c.fn->held_()[2]; const Value c2_15582 = c.fn->held_()[3]; const Value w_15583 = c.fn->held_()[4];   
(void)({ Value t14617 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f992(t14617, 0.025, ({ const Value t14616[] = {TX(655)}; call(tint4_15585, undefined, t14616, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14619 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f992(t14619, 0.025, ({ const Value t14618[] = {TX(655)}; call(tint4_15585, undefined, t14618, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14620[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t14621[] = {TX(884)}; call(tint4_15585, undefined, t14621, uint32_t(1)); })}; call(area6_15588, undefined, t14620, uint32_t(2)); });
return undefined;
}
// hands2 60635
Value f1152(double f3_16319, Box* c2_16244, Value paws_16272, Value K2_16251, Value hand7_16263) { Globals& G = *now_; 
(void)({ const Value t17309 = c2_16244->v; invoke(t17309, NM(119), SITE(10975), nullptr, uint32_t(0)); });
(void)({ Value t17310 = c2_16244->v; Value t17311 = element(element(paws_16272, f3_16319), 0.0); f1088(t17310, t17311, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t17312 = c2_16244->v; Value t17313 = element(element(paws_16272, f3_16319), 1.0); f1088(t17312, t17313, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t17314 = K2_16251; ({ const Value t17315[] = {(truthy(f3_16319) ? ({ const Value t17316[] = {hand7_16263, TX(915), Value(0.34)}; call(G.blend3_1968, undefined, t17316, uint32_t(3)); }) : hand7_16263)}; invoke(t17314, NM(204), SITE(10976), t17315, uint32_t(1)); }); });
return undefined;
}
// function 60680
Value w1155(const Call& c) { (void)c;   Box* c2_16244 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_16259 = c.fn->held_()[1]; Box* A3_16279 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K2_16251 = c.fn->held_()[3]; const Value f3_16323 = c.fn->held_()[4];  Value g_16324 = c[0]; 
Value k_16325 = c2_16244->v;
(void)(A3_16279->v = (equal(g_16324, c2_16244->v) ? al_16259 : Value(1.0)));
(void)(c2_16244->v = g_16324);
(void)({ const Value t17325 = K2_16251; ({ const Value t17326[] = {g_16324}; invoke(t17325, NM(220), SITE(10979), t17326, uint32_t(1)); }); });
(void)call(f3_16323, undefined, nullptr, uint32_t(0));
(void)(c2_16244->v = k_16325);
(void)({ const Value t17327 = K2_16251; ({ const Value t17328[] = {k_16325}; invoke(t17327, NM(220), SITE(10980), t17328, uint32_t(1)); }); });
return undefined;
}
// side8 61714
Value f1188(double s3_16642, Value R6_16622, Value D11_16626) { Globals& G = *now_; 
Value e_16643 = Value(0.0);
for (Walk t18387(get(R6_16622, NM(154), SITE(11667))); t18387.next();) { const Value t18388 = listOf(t18387.now()); Value x2_16644 = element(t18388, 0.0); Value w_16645 = element(t18388, 2.0);
if (((s3_16642 < 0.0) ? less(x2_16644, D11_16626, 0) : less(add(x2_16644, w_16645), D11_16626, 1))) {
(void)(e_16643 = ({ const Value t18389[] = {e_16643, Value(((s3_16642 < 0.0) ? (num(D11_16626) - num(x2_16644)) : (num(add(x2_16644, w_16645)) - num(D11_16626))))}; call(G.max7_2072, undefined, t18389, uint32_t(2)); }));
}
}
return e_16643;
}
// function 61740
Value w1192(const Call& c) { (void)c;   const Value k_16656 = c.fn->held_()[0];  Value u_16657 = c[0]; 
return Value(equal(get(u_16657, NM(152), SITE(11674)), k_16656));
}
// R6 62696
Value f1229(Value x_16886, Value h4_16887, Value mid6_16882) { 
return listed({({ const Value t19099 = mid6_16882; ({ const Value t19100[] = {x_16886}; invoke(t19099, NM(481), SITE(12116), t19100, uint32_t(1)); }); }), ({ const Value t19101 = mid6_16882; ({ const Value t19102[] = {h4_16887}; invoke(t19101, NM(485), SITE(12117), t19102, uint32_t(1)); }); })});
}
// shopBack 62788
Value f1240(Value K2_16951, Value i_16952) { Globals& G = *now_; 
const Value t19183 = K2_16951; needObject(t19183); Value c2_16953 = get(t19183, NM(186), SITE(12156)); Value world_16954 = get(t19183, NM(515), SITE(12157)); Value css12_16955 = get(t19183, NM(479), SITE(12158)); Value mixc18_16956 = get(t19183, NM(480), SITE(12159)); Value L5_16957 = get(t19183, NM(207), SITE(12160)); Value PX_16958 = get(t19183, NM(523), SITE(12161)); Value PY_16959 = get(t19183, NM(524), SITE(12162)); Value X0_16960 = get(t19183, NM(613), SITE(12163)); Value X1_16961 = get(t19183, NM(614), SITE(12164)); Value line10_16962 = get(t19183, NM(49), SITE(12165)); Value white2_16963 = get(t19183, NM(559), SITE(12166)); double a2_16964 = Jmax((({ Value t19184 = get(i_16952, NM(103), SITE(12167)); (num(t19184) - num(get(G.STOP_1423, NM(123), SITE(12168)))); }) - 30.0), num(X0_16960)); double b_16965 = Jmin(num(add(({ Value t19185 = get(i_16952, NM(103), SITE(12169)); add(t19185, get(G.STOP_1423, NM(123), SITE(12170))); }), Value(30.0))), num(X1_16961));
if ((b_16965 <= a2_16964)) {
return undefined;
}
Value XS_16966 = ({ const Value t19186 = K2_16951; ({ const Value t19187[] = {Value(a2_16964), Value(b_16965), Value(3.0)}; invoke(t19186, NM(615), SITE(12171), t19187, uint32_t(3)); }); }); double n3_16967 = (num(lengthOf(XS_16966, SITE(12172))) - 1.0);
Value near14_16968 = Value(function(w1241, "near14", 1, {i_16952}, 2)); Value far8_16969 = Value(function(w1242, "far8", 1, {i_16952}, 2));
(void)f915(K2_16951, i_16952, XS_16966);
Value tar5_16971 = ({ const Value t19188[] = {({ const Value t19189 = L5_16957; ({ const Value t19190[] = {({ const Value t19194 = ({ Value t19192; t19192 = ({ const Value t19193 = get(get(get(K2_16951, NM(515), SITE(12173)), NM(104), SITE(12174)), NM(756), SITE(12175)); if (t19193.none()) goto L19191; get(t19193, NM(611), SITE(12176)); }); L19191: t19192; }); truthy(t19194) ? t19194 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t19189, NM(193), SITE(12177), t19190, uint32_t(1)); }); }), get(get(K2_16951, NM(207), SITE(12178)), NM(49), SITE(12179)), Value(0.08)}; call(mixc18_16956, undefined, t19188, uint32_t(3)); });
(void)({ const Value t19195 = c2_16953; invoke(t19195, NM(119), SITE(12180), nullptr, uint32_t(0)); });
(void)f1243(near14_16968, undefined, n3_16967, XS_16966, c2_16953, PX_16958, PY_16959, world_16954);
(void)f1243(far8_16969, Value(true), n3_16967, XS_16966, c2_16953, PX_16958, PY_16959, world_16954);
(void)({ const Value t19196 = c2_16953; invoke(t19196, NM(277), SITE(12181), nullptr, uint32_t(0)); });
(void)({ const Value t19201 = ({ const Value t19197[] = {(less(white2_16963, Value(0.3), 1) ? ({ const Value t19198[] = {tar5_16971, ({ const Value t19199 = L5_16957; ({ const Value t19200[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t19199, NM(193), SITE(12182), t19200, uint32_t(1)); }); }), Value((0.25 * num(white2_16963)))}; call(mixc18_16956, undefined, t19198, uint32_t(3)); }) : tar5_16971)}; call(css12_16955, undefined, t19197, uint32_t(1)); }); set(c2_16953, NM(27), t19201, SITE(12183)); t19201; });
(void)({ const Value t19202 = c2_16953; invoke(t19202, NM(204), SITE(12184), nullptr, uint32_t(0)); });
if (less(get(get(K2_16951, NM(504), SITE(12185)), NM(729), SITE(12186)), Value(0.05), 1)) {
{
(void)({ const Value t19205 = ({ const Value t19203[] = {({ const Value t19204[] = {get(L5_16957, NM(506), SITE(12187)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_16956, undefined, t19204, uint32_t(3)); }), Value((0.24 * num(get(get(K2_16951, NM(504), SITE(12188)), NM(729), SITE(12189)))))}; call(css12_16955, undefined, t19203, uint32_t(2)); }); set(c2_16953, NM(27), t19205, SITE(12190)); t19205; });
(void)({ const Value t19206 = c2_16953; invoke(t19206, NM(204), SITE(12191), nullptr, uint32_t(0)); });
}
}
Value mark3_16972 = ({ const Value t19207[] = {get(L5_16957, NM(49), SITE(12192)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc18_16956, undefined, t19207, uint32_t(3)); });
(void)f1244(Value(function(w1245, "", 1, {near14_16968, i_16952}, 2)), 0.75, 1.4, c2_16953, n3_16967, XS_16966, PX_16958, PY_16959, world_16954, css12_16955, mark3_16972);
(void)f1244(Value(function(w1246, "", 1, {far8_16969, i_16952}, 2)), 0.45, 1.0, c2_16953, n3_16967, XS_16966, PX_16958, PY_16959, world_16954, css12_16955, mark3_16972);
Value slab4_16974 = Value(function(w1247, "slab4", 5, {X0_16960, X1_16961, c2_16953, PX_16958, PY_16959, world_16954, css12_16955}, 2));
(void)({ double t19211 = (num(get(i_16952, NM(103), SITE(12193))) - 17.0); Value t19212 = add(get(i_16952, NM(103), SITE(12194)), Value(17.0)); f1247(Value(t19211), t19212, Value(11.45), Value(23.9), ({ const Value t19208[] = {({ const Value t19209 = L5_16957; ({ const Value t19210[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t19209, NM(193), SITE(12195), t19210, uint32_t(1)); }); }), get(L5_16957, NM(104), SITE(12196)), Value(0.1)}; call(mixc18_16956, undefined, t19208, uint32_t(3)); }), undefined, X0_16960, X1_16961, c2_16953, PX_16958, PY_16959, world_16954, css12_16955); });
if (less(get(L5_16957, NM(65), SITE(12197)), Value(0.01), 1)) {
{
(void)({ double t19213 = (num(get(i_16952, NM(103), SITE(12198))) - 19.0); Value t19214 = add(get(i_16952, NM(103), SITE(12199)), Value(19.0)); Value t19215 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1247(Value(t19213), t19214, Value(13.9), Value(23.4), t19215, Value((0.2 * num(get(L5_16957, NM(65), SITE(12200))))), X0_16960, X1_16961, c2_16953, PX_16958, PY_16959, world_16954, css12_16955); });
(void)({ double t19216 = (num(get(i_16952, NM(103), SITE(12201))) - 19.0); Value t19217 = add(get(i_16952, NM(103), SITE(12202)), Value(19.0)); Value t19218 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1247(Value(t19216), t19217, Value(11.45), Value(13.9), t19218, Value((0.1 * num(get(L5_16957, NM(65), SITE(12203))))), X0_16960, X1_16961, c2_16953, PX_16958, PY_16959, world_16954, css12_16955); });
}
}
(void)({ Value t19219 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f1248(K2_16951, i_16952, slab4_16974, mark3_16972, t19219, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_16997 = 0.0;
for (; ({ double t19221 = q2_16997; less(Value(t19221), get(G.STOP_1423, NM(1099), SITE(12204)), 0); }); (q2_16997 = (q2_16997 + 1.0))) {
{
Value X_16998 = ({ const Value t19222[] = {i_16952, Value(q2_16997)}; call(G.dockAt_1429, undefined, t19222, uint32_t(2)); });
for (Walk t19223(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t19223.next();) { const Value t19224 = listOf(t19223.now()); Value za_16999 = element(t19224, 0.0); Value zb_17000 = element(t19224, 1.0);
(void)({ double t19225 = (num(X_16998) - 2.7); f1247(Value(t19225), add(X_16998, Value(2.7)), za_16999, zb_17000, mark3_16972, Value(0.55), X0_16960, X1_16961, c2_16953, PX_16958, PY_16959, world_16954, css12_16955); });
}
}
} }
return undefined;
}
Value w1240(const Call& c) { (void)c;  return Value(f1240(c[0], c[1])); }
// trace5 63604
Value f1288(Value z_17231, Value back6_17232, double n3_17214, Value XS_17213, Value c2_17201, Value PX_17206, Value PY_17207, Value world_17202) { 
{ double q2_17233 = 0.0;
for (; (q2_17233 <= n3_17214); (q2_17233 = (q2_17233 + 1.0))) {
{
Value X_17234 = element(XS_17213, (truthy(back6_17232) ? (n3_17214 - q2_17233) : q2_17233));
(void)({ const Value t19786 = c2_17201; ({ Arr* t19787 = array(1); spread(t19787, f1287(X_17234, ({ const Value t19788[] = {X_17234}; call(z_17231, undefined, t19788, uint32_t(1)); }), PX_17206, PY_17207, world_17202)); const Value t19787r = invoke(t19786, NM(276), SITE(12599), t19787->a, uint32_t(t19787->n)); keep(t19787); t19787r; }); });
}
} }
return undefined;
}
// stay 63678
Value f1298(Value key7_17281, Value z_17282, double x02_17283, Value x12_17284, double up6_17285, Value draw5_17286, double side8_17287, Value box11_17265, Value out10_17266, Value c2_17257, Value K2_17255, Value i_17256, Value ink2_17264) { if (missing(side8_17287)) side8_17287 = 0.5; 
Value B14_17288 = ({ const Value t19857[] = {z_17282}; call(box11_17265, undefined, t19857, uint32_t(1)); }); double x_17289 = (num(add(Value(x02_17283), x12_17284)) / 2.0); double w_17290 = (((num(x12_17284) - x02_17283) / 2.0) + side8_17287);
if (truthy(({ const Value t19858 = B14_17288; ({ const Value t19859[] = {Value((x02_17283 - side8_17287)), add(x12_17284, Value(side8_17287))}; invoke(t19858, NM(1100), SITE(12648), t19859, uint32_t(2)); }); }))) {
(void)({ const Value t19860 = out10_17266; ({ const Value t19861[] = {listed({z_17282, Value(function(w1299, "", 0, {c2_17257, K2_17255, i_17256, key7_17281, B14_17288, Value(x_17289), Value(w_17290), Value(up6_17285), draw5_17286, ink2_17264, z_17282}, 2))})}; invoke(t19860, NM(2), SITE(12649), t19861, uint32_t(1)); }); });
}
return undefined;
}
// tree 63760
Value f1323(Value K2_17351, Value B14_17352, Value name_17353, Value x_17354, Value h4_17355, Value n3_17356) { Globals& G = *now_; 
const Value t19996 = K2_17351; needObject(t19996); Value c2_17357 = get(t19996, NM(186), SITE(12714)); Value css12_17358 = get(t19996, NM(479), SITE(12715)); Value mixc18_17359 = get(t19996, NM(480), SITE(12716)); Value L5_17360 = get(t19996, NM(207), SITE(12717)); Value land3_17361 = get(t19996, NM(104), SITE(12718)); double T6_17362 = (num(h4_17355) * num(get(B14_17352, NM(302), SITE(12719)))); Value l_17363 = ({ const Value t19999 = ({ const bool t19998 = (T6_17362 > 40.0); !t19998 ? Value(t19998) : ({ Value t19997 = get(K2_17351, NM(508), SITE(12720)); element(t19997, add(name_17353, TX(498))); }); }); truthy(t19999) ? t19999 : element(get(K2_17351, NM(508), SITE(12721)), name_17353); }); Value g_17364 = element(l_17363, Jmod(num(n3_17356), num(lengthOf(l_17363, SITE(12722))))); Value X_17365 = ({ const Value t20000 = B14_17352; ({ const Value t20001[] = {x_17354}; invoke(t20000, NM(481), SITE(12723), t20001, uint32_t(1)); }); }); Value Y_17366 = ({ const Value t20002 = B14_17352; ({ const Value t20003[] = {Value(0.0), x_17354}; invoke(t20002, NM(485), SITE(12724), t20003, uint32_t(2)); }); }); Value gold2_17367 = ({ Value t20005; t20005 = ({ const Value t20006 = get(land3_17361, NM(1116), SITE(12725)); if (t20006.none()) goto L20004; element(t20006, name_17353); }); L20004: t20005; }); Value stem2_17370 = ({ const Value t20014 = ({ const Value t20013 = ({ Value t20008; t20008 = ({ const Value t20009 = get(get(get(K2_17351, NM(515), SITE(12726)), NM(104), SITE(12727)), NM(1117), SITE(12728)); if (t20009.none()) goto L20007; element(t20009, name_17353); }); L20007: t20008; }); truthy(t20013) ? t20013 : ({ Value t20011; t20011 = ({ const Value t20012 = get(get(get(K2_17351, NM(515), SITE(12729)), NM(104), SITE(12730)), NM(1118), SITE(12731)); if (t20012.none()) goto L20010; element(t20012, name_17353); }); L20010: t20011; }); }); truthy(t20014) ? t20014 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t20015 = gold2_17367; !truthy(t20015) ? t20015 : Value(less(get(K2_17351, NM(294), SITE(12732)), Value(0.5), 1)); }))) {
{
Value wood5_17381 = f1325(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_17358, L5_17360, mixc18_17359); Value q2_17382 = ({ Value t20016 = get(get(K2_17351, NM(508), SITE(12733)), NM(294), SITE(12734)); element(t20016, Jmod(num(n3_17356), num(lengthOf(get(get(K2_17351, NM(508), SITE(12735)), NM(294), SITE(12736)), SITE(12737))))); });
for (Walk t20017(listed({Value(0.0), Value(1.0)})); t20017.next();) { Value pass2_17383 = t20017.now();
{
(void)({ const Value t20018 = c2_17357; invoke(t20018, NM(119), SITE(12738), nullptr, uint32_t(0)); });
for (Walk t20019(q2_17382); t20019.next();) { const Value t20020 = listOf(t20019.now()); Value a2_17384 = element(t20020, 0.0); Value b_17385 = element(t20020, 1.0); Value e_17386 = element(t20020, 2.0); Value f3_17387 = element(t20020, 3.0); Value deep4_17388 = element(t20020, 4.0);
{
if (!equal(Value((less(deep4_17388, Value(2.0), 1) ? 0.0 : 1.0)), pass2_17383)) {
continue;
}
(void)({ const Value t20021 = c2_17357; ({ const Value t20022[] = {add(X_17365, Value((num(a2_17384) * T6_17362))), Value((num(Y_17366) - (num(b_17385) * T6_17362)))}; invoke(t20021, NM(326), SITE(12739), t20022, uint32_t(2)); }); });
(void)({ const Value t20023 = c2_17357; ({ const Value t20024[] = {add(X_17365, Value((num(e_17386) * T6_17362))), Value((num(Y_17366) - (num(f3_17387) * T6_17362)))}; invoke(t20023, NM(276), SITE(12740), t20024, uint32_t(2)); }); });
}
}
(void)({ const Value t20025 = TX(225); set(c2_17357, NM(325), t20025, SITE(12741)); t20025; });
(void)({ const Value t20026 = wood5_17381; set(c2_17357, NM(289), t20026, SITE(12742)); t20026; });
(void)({ const Value t20029 = (truthy(pass2_17383) ? ({ const Value t20027[] = {Value((T6_17362 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_264, undefined, t20027, uint32_t(3)); }) : ({ const Value t20028[] = {Value((T6_17362 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_264, undefined, t20028, uint32_t(3)); })); set(c2_17357, NM(290), t20029, SITE(12743)); t20029; });
(void)({ const Value t20030 = c2_17357; invoke(t20030, NM(291), SITE(12744), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t20031 = c2_17357; invoke(t20031, NM(119), SITE(12745), nullptr, uint32_t(0)); });
(void)({ const Value t20032 = q2_17382; ({ const Value t20033[] = {Value(function(w1326, "", 2, {c2_17357, X_17365, Value(T6_17362), Y_17366}, 2))}; invoke(t20032, NM(21), SITE(12746), t20033, uint32_t(1)); }); });
(void)({ const Value t20035 = ({ const Value t20034[] = {Value((T6_17362 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_264, undefined, t20034, uint32_t(3)); }); set(c2_17357, NM(290), t20035, SITE(12747)); t20035; });
(void)({ const Value t20036 = c2_17357; invoke(t20036, NM(291), SITE(12748), nullptr, uint32_t(0)); });
(void)({ const Value t20037 = TX(241); set(c2_17357, NM(325), t20037, SITE(12749)); t20037; });
return undefined;
}
}
Value leaf4_17371 = ({ const Value t20039 = ({ const Value t20038 = element(get(land3_17361, NM(1082), SITE(12750)), name_17353); truthy(t20038) ? t20038 : get(get(land3_17361, NM(1082), SITE(12751)), NM(15), SITE(12752)); }); truthy(t20039) ? t20039 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold2_17367)) {
(void)(leaf4_17371 = ({ const Value t20040[] = {leaf4_17371, gold2_17367, Value((0.5 * num(get(K2_17351, NM(511), SITE(12753)))))}; call(mixc18_17359, undefined, t20040, uint32_t(3)); }));
}
Value paint4_17372 = f1324(({ const Value t20041 = K2_17351; ({ const Value t20042[] = {({ const Value t20043 = L5_17360; ({ const Value t20044[] = {leaf4_17371}; invoke(t20043, NM(193), SITE(12754), t20044, uint32_t(1)); }); }), Value(0.45)}; invoke(t20041, NM(512), SITE(12755), t20042, uint32_t(2)); }); }), mixc18_17359, L5_17360);
(void)f1327(listed({g_17364}), paint4_17372, MISSING, c2_17357, K2_17351, X_17365, Y_17366, T6_17362, css12_17358);
if (truthy(({ const bool t20045 = less(get(K2_17351, NM(559), SITE(12756)), Value(0.2), 1); !t20045 ? Value(t20045) : get(g_17364, NM(486), SITE(12757)); }))) {
(void)({ Value t20048 = get(g_17364, NM(486), SITE(12758)); Value t20049 = ({ const Value t20046[] = {get(L5_17360, NM(104), SITE(12759)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t20047 = (0.2 + (0.16 * num(get(L5_17360, NM(548), SITE(12760))))); (t20047 + (0.64 * num(get(L5_17360, NM(502), SITE(12761))))); }))}; call(mixc18_17359, undefined, t20046, uint32_t(3)); }); f1327(t20048, t20049, (0.85 * num(get(K2_17351, NM(559), SITE(12762)))), c2_17357, K2_17351, X_17365, Y_17366, T6_17362, css12_17358); });
}
(void)({ Value t20056 = ({ const Value t20053 = get(g_17364, NM(53), SITE(12763)); truthy(t20053) ? t20053 : (truthy(get(g_17364, NM(52), SITE(12765))) ? listed({get(g_17364, NM(52), SITE(12764))}) : (less(({ const Value t20052[] = {g_17364}; call(G.low2_2144, undefined, t20052, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t20050[] = {g_17364}; call(G.low2_2144, undefined, t20050, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t20051[] = {g_17364}; call(G.low2_2144, undefined, t20051, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f1327(t20056, f1324(({ const Value t20054 = L5_17360; ({ const Value t20055[] = {stem2_17370}; invoke(t20054, NM(193), SITE(12766), t20055, uint32_t(1)); }); }), mixc18_17359, L5_17360), MISSING, c2_17357, K2_17351, X_17365, Y_17366, T6_17362, css12_17358); });
(void)({ const Value t20057 = c2_17357; invoke(t20057, NM(119), SITE(12767), nullptr, uint32_t(0)); });
(void)({ const Value t20058 = K2_17351; ({ const Value t20059[] = {c2_17357, g_17364, X_17365, Y_17366, Value(T6_17362)}; invoke(t20058, NM(509), SITE(12768), t20059, uint32_t(5)); }); });
(void)({ const Value t20060 = get(K2_17351, NM(190), SITE(12769)); set(c2_17357, NM(289), t20060, SITE(12770)); t20060; });
(void)({ const double t20061 = 0.7; set(c2_17357, NM(290), Value(t20061), SITE(12771)); t20061; });
(void)({ const Value t20062 = c2_17357; invoke(t20062, NM(35), SITE(12772), nullptr, uint32_t(0)); });
(void)({ const Value t20063 = c2_17357; const Value t20065 = get(t20063, NM(30), SITE(12773)); const double t20066 = (num(t20065) * 0.35); set(t20063, NM(30), Value(t20066), SITE(12774)); t20066; });
(void)({ const Value t20067 = c2_17357; invoke(t20067, NM(291), SITE(12775), nullptr, uint32_t(0)); });
(void)({ const Value t20068 = c2_17357; invoke(t20068, NM(40), SITE(12776), nullptr, uint32_t(0)); });
Value w_17374 = ({ const Value t20069[] = {name_17353, g_17364}; call(G.workOf_284, undefined, t20069, uint32_t(2)); });
if (!truthy(w_17374)) {
return undefined;
}
double day17_17375 = (0.28 + (0.72 * num(get(L5_17360, NM(502), SITE(12777))))); Value sun_17376 = ({ const Value t20070[] = {Value((0.45 + (0.55 * ({ Value t20072 = get(L5_17360, NM(501), SITE(12778)); Jmax(num(t20072), ({ const double t20071 = (0.7 * num(get(L5_17360, NM(513), SITE(12779)))); truthy(t20071) ? t20071 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t20070, uint32_t(1)); }); Value BLACK23_17377 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light5_17378 = ({ const Value t20073[] = {paint4_17372, ({ const Value t20074[] = {({ const Value t20075 = L5_17360; ({ const Value t20076[] = {leaf4_17371}; invoke(t20075, NM(66), SITE(12780), t20076, uint32_t(1)); }); }), get(L5_17360, NM(349), SITE(12781)), Value(0.22)}; call(mixc18_17359, undefined, t20074, uint32_t(3)); }), Value(0.62)}; call(mixc18_17359, undefined, t20073, uint32_t(3)); });
(void)f1327(get(w_17374, NM(68), SITE(12782)), paint4_17372, MISSING, c2_17357, K2_17351, X_17365, Y_17366, T6_17362, css12_17358);
(void)({ Value t20078 = get(w_17374, NM(65), SITE(12783)); f1327(t20078, ({ const Value t20077[] = {paint4_17372, BLACK23_17377, Value(0.36)}; call(mixc18_17359, undefined, t20077, uint32_t(3)); }), (0.6 * day17_17375), c2_17357, K2_17351, X_17365, Y_17366, T6_17362, css12_17358); });
(void)({ const Value t20079[] = {({ const Value t20080[] = {({ const Value t20081 = get(L5_17360, NM(271), SITE(12784)); truthy(t20081) ? t20081 : Value(0.0); })}; call(G.sunLean_1026, undefined, t20080, uint32_t(1)); }), Value(function(w1328, "", 2, {w_17374, light5_17378, Value(day17_17375), sun_17376, c2_17357, K2_17351, X_17365, Y_17366, Value(T6_17362), css12_17358}, 2))}; call(G.halves_1028, undefined, t20079, uint32_t(2)); });
(void)({ Value t20083 = get(w_17374, NM(69), SITE(12785)); f1327(t20083, ({ const Value t20082[] = {paint4_17372, BLACK23_17377, Value(0.72)}; call(mixc18_17359, undefined, t20082, uint32_t(3)); }), (0.6 * day17_17375), c2_17357, K2_17351, X_17365, Y_17366, T6_17362, css12_17358); });
return undefined;
}
// n 64640
Value w1425(const Call& c) { (void)c;     Value S44_17662 = c[0]; 
return ({ const Value t21546 = S44_17662; ({ const Value t21547[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t21546, NM(1137), SITE(13621), t21547, uint32_t(4)); }); });
}
// function 64824
Value w1452(const Call& c) { (void)c;     Value a2_17721 = c[0]; 
return ({ const Value t21915 = TX(1283); set(a2_17721, NM(84), t21915, SITE(13895)); t21915; });
}
// function 65608
static Sleeper g1577(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17992 = c[0]; 
Value v_17993 = (co_await Each{({ const Value t23704 = S44_17992; ({ const Value t23705[] = {made(SHAPE(319), {TX(1565)})}; invoke(t23704, NM(1146), SITE(15067), t23705, uint32_t(1)); }); })});
if (!truthy(v_17993)) {
co_return undefined;
}
Value a2_17994 = ({ const Value t23706 = v_17993; ({ const Value t23707[] = {TX(1135)}; invoke(t23706, NM(143), SITE(15068), t23707, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23708 = a2_17994; ({ const Value t23709[] = {({ const Value t23710 = S44_17992; ({ const Value t23711[] = {Value(8.0), Value(14.0)}; invoke(t23710, NM(126), SITE(15069), t23711, uint32_t(2)); }); })}; invoke(t23708, NM(606), SITE(15070), t23709, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23712 = a2_17994; ({ const Value t23713[] = {add(get(v_17993, NM(7), SITE(15071)), Value(0.3)), get(v_17993, NM(271), SITE(15072))}; invoke(t23712, NM(1136), SITE(15073), t23713, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23714 = a2_17994; ({ const Value t23715[] = {TX(1387), Value(2.0)}; invoke(t23714, NM(1140), SITE(15074), t23715, uint32_t(2)); }); })});
(void)({ const Value t23716 = S44_17992; ({ const Value t23717[] = {TX(1442), Value((-18.0)), a2_17994}; invoke(t23716, NM(1122), SITE(15075), t23717, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23718 = a2_17994; ({ const Value t23719[] = {TX(1446), Value(2.0)}; invoke(t23718, NM(1140), SITE(15076), t23719, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23720 = a2_17994; ({ const Value t23721[] = {TX(1386), Value(2.0)}; invoke(t23720, NM(1140), SITE(15077), t23721, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23722 = a2_17994; ({ const Value t23723[] = {TX(117), Value(3.0)}; invoke(t23722, NM(1140), SITE(15078), t23723, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23724 = a2_17994; ({ const Value t23725[] = {TX(1187), Value(8.0), made(SHAPE(182), {TX(636)})}; invoke(t23724, NM(1140), SITE(15079), t23725, uint32_t(3)); }); })});
Value b_17995 = ({ const Value t23726 = S44_17992; ({ const Value t23727[] = {TX(1445), ({ const Value t23728 = S44_17992; ({ const Value t23729[] = {TX(13), TX(9)}; invoke(t23728, NM(1137), SITE(15080), t23729, uint32_t(2)); }); })}; invoke(t23726, NM(1138), SITE(15081), t23727, uint32_t(2)); }); });
(void)({ const Value t23730 = TX(1583); set(b_17995, NM(84), t23730, SITE(15082)); t23730; });
(void)(co_await Each{({ const Value t23731 = b_17995; ({ const Value t23732[] = {add(get(v_17993, NM(7), SITE(15083)), Value(1.2)), get(v_17993, NM(271), SITE(15084))}; invoke(t23731, NM(1136), SITE(15085), t23732, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23733 = S44_17992; ({ const Value t23734[] = {({ const Value t23735 = b_17995; ({ const Value t23736[] = {TX(117), Value(7.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t23735, NM(1140), SITE(15086), t23736, uint32_t(3)); }); }), ({ const Value t23737 = a2_17994; ({ const Value t23738[] = {TX(278), Value(7.0)}; invoke(t23737, NM(1140), SITE(15087), t23738, uint32_t(2)); }); })}; invoke(t23733, NM(292), SITE(15088), t23734, uint32_t(2)); }); })});
(void)({ const Value t23739 = S44_17992; ({ const Value t23740[] = {TX(1584), Value((-14.0)), v_17993}; invoke(t23739, NM(1122), SITE(15089), t23740, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23741 = S44_17992; ({ const Value t23742[] = {({ const Value t23743 = a2_17994; ({ const Value t23744[] = {TX(1240), Value(2.0)}; invoke(t23743, NM(1140), SITE(15090), t23744, uint32_t(2)); }); }), ({ const Value t23745 = b_17995; ({ const Value t23746[] = {TX(1265), Value(2.0)}; invoke(t23745, NM(1140), SITE(15091), t23746, uint32_t(2)); }); })}; invoke(t23741, NM(292), SITE(15092), t23742, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23747 = S44_17992; ({ const Value t23748[] = {({ const Value t23749 = a2_17994; ({ const Value t23750[] = {TX(1568), Value(1.6)}; invoke(t23749, NM(1140), SITE(15093), t23750, uint32_t(2)); }); }), ({ const Value t23751 = b_17995; ({ const Value t23752[] = {TX(1568), Value(1.6)}; invoke(t23751, NM(1140), SITE(15094), t23752, uint32_t(2)); }); })}; invoke(t23747, NM(292), SITE(15095), t23748, uint32_t(2)); }); })});
(void)({ const Value t23753 = S44_17992; ({ const Value t23754[] = {({ const Value t23755 = b_17995; invoke(t23755, NM(143), SITE(15096), nullptr, uint32_t(0)); })}; invoke(t23753, NM(453), SITE(15097), t23754, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23756 = v_17993; ({ const Value t23757[] = {a2_17994}; invoke(t23756, NM(1147), SITE(15098), t23757, uint32_t(1)); }); })});
(void)({ const Value t23758 = v_17993; invoke(t23758, NM(1148), SITE(15099), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23759 = S44_17992; ({ const Value t23760[] = {Value(1.4)}; invoke(t23759, NM(859), SITE(15100), t23760, uint32_t(1)); }); })});
(void)({ const Value t23761 = v_17993; invoke(t23761, NM(1149), SITE(15101), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1577(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1577(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65792
Value w1601(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_18043 = c.fn->held_()[0];  Value a2_18054 = c[0]; Value i_18055 = c[1]; 
return ({ const Value t24238 = a2_18054; ({ const Value t24239[] = {Value(({ double t24240 = (num(D11_18043) - 2.4); (t24240 - (num(i_18055) * 0.7)); })), get(G.Z_2175, NM(784), SITE(15437))}; invoke(t24238, NM(1136), SITE(15438), t24239, uint32_t(2)); }); });
}
// function 66352
static Sleeper g1656(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18163 = c[0]; 
Value w_18164 = ({ const Value t25238 = S44_18163; ({ const Value t25239[] = {TX(1367), TX(9)}; invoke(t25238, NM(1138), SITE(16163), t25239, uint32_t(2)); }); }); Value b_18165 = (co_await Each{({ const Value t25240[] = {S44_18163, w_18164, add(get(S44_18163, NM(7), SITE(16164)), Value(0.8))}; call(G.bring_7554, undefined, t25240, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25241 = w_18164; ({ const Value t25242[] = {Value(1.0)}; invoke(t25241, NM(143), SITE(16165), t25242, uint32_t(1)); }); })});
Value k_18166 = ({ const Value t25243 = S44_18163; ({ const Value t25244[] = {TX(1612), null, made(SHAPE(331), {Value((num(element(get(S44_18163, NM(545), SITE(16166)), 0.0)) - 2.0)), Value((num(get(S44_18163, NM(522), SITE(16167))) - 0.05)), Value(2.0)})}; invoke(t25243, NM(1139), SITE(16168), t25244, uint32_t(3)); }); }); Value l_18167 = ({ const Value t25245[] = {S44_18163, TX(1135), Value(2.0), TX(9)}; call(G.group3_2160, undefined, t25245, uint32_t(4)); });
(void)({ const Value t25246 = S44_18163; ({ const Value t25247[] = {({ const Value t25248 = S44_18163; ({ Arr* t25249 = array(1); spread(t25249, ({ const Value t25250 = l_18167; ({ const Value t25251[] = {Value(function(w1657, "", 2, {S44_18163}, 2))}; invoke(t25250, NM(16), SITE(16169), t25251, uint32_t(1)); }); })); const Value t25249r = invoke(t25248, NM(292), SITE(16170), t25249->a, uint32_t(t25249->n)); keep(t25249); t25249r; }); })}; invoke(t25246, NM(453), SITE(16171), t25247, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25252 = k_18166; ({ const Value t25253[] = {Value((num(get(S44_18163, NM(7), SITE(16172))) - 0.5)), get(S44_18163, NM(522), SITE(16173)), made(SHAPE(271), {Value(1.2)})}; invoke(t25252, NM(1136), SITE(16174), t25253, uint32_t(3)); }); })});
(void)({ const Value t25254 = S44_18163; ({ const Value t25255[] = {TX(1444), Value((-10.0)), element(l_18167, 0.0)}; invoke(t25254, NM(1122), SITE(16175), t25255, uint32_t(3)); }); });
(void)({ const Value t25256 = S44_18163; ({ const Value t25257[] = {({ const Value t25258 = element(l_18167, 0.0); ({ const Value t25259[] = {TX(1075), Value(8.0), made(SHAPE(299), {TX(636), Value((-1.0))})}; invoke(t25258, NM(1140), SITE(16176), t25259, uint32_t(3)); }); })}; invoke(t25256, NM(453), SITE(16177), t25257, uint32_t(1)); }); });
(void)({ const Value t25260 = S44_18163; ({ const Value t25261[] = {({ const Value t25262 = element(l_18167, 1.0); ({ const Value t25263[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t25262, NM(143), SITE(16178), t25263, uint32_t(2)); }); })}; invoke(t25260, NM(453), SITE(16179), t25261, uint32_t(1)); }); });
(void)({ const Value t25264 = S44_18163; ({ const Value t25265[] = {TX(1602), Value((-8.0)), k_18166}; invoke(t25264, NM(1122), SITE(16180), t25265, uint32_t(3)); }); });
(void)({ const Value t25266 = S44_18163; ({ const Value t25267[] = {TX(1425), Value((-10.0)), b_18165, Value(0.6)}; invoke(t25266, NM(1122), SITE(16181), t25267, uint32_t(4)); }); });
(void)({ const double t25268 = 1.0; set(b_18165, NM(1160), Value(t25268), SITE(16182)); t25268; });
(void)({ const double t25269 = 1.0; set(k_18166, NM(1006), Value(t25269), SITE(16183)); t25269; });
(void)(co_await Each{({ const Value t25270 = S44_18163; ({ const Value t25271[] = {({ const Value t25272 = S44_18163; ({ const Value t25273[] = {Value(9.0), Value(15.0)}; invoke(t25272, NM(126), SITE(16184), t25273, uint32_t(2)); }); })}; invoke(t25270, NM(859), SITE(16185), t25271, uint32_t(1)); }); })});
(void)({ const double t25274 = 0.0; set(k_18166, NM(1006), Value(t25274), SITE(16186)); t25274; });
(void)(co_await Each{({ const Value t25275 = S44_18163; ({ const Value t25276[] = {Value(function(w1658, "", 0, {S44_18163}, 2)), Value(5.0)}; invoke(t25275, NM(1151), SITE(16187), t25276, uint32_t(2)); }); })});
(void)({ const Value t25277 = S44_18163; ({ const Value t25278[] = {TX(1602), Value((-8.0)), k_18166}; invoke(t25277, NM(1122), SITE(16188), t25278, uint32_t(3)); }); });
(void)({ const Value t25279 = S44_18163; ({ const Value t25280[] = {({ const Value t25281 = element(l_18167, 0.0); ({ const Value t25282[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t25281, NM(143), SITE(16189), t25282, uint32_t(2)); }); })}; invoke(t25279, NM(453), SITE(16190), t25280, uint32_t(1)); }); });
(void)({ const double t25283 = (-1.0); set(k_18166, NM(370), Value(t25283), SITE(16191)); t25283; });
(void)(co_await Each{({ const Value t25284 = k_18166; ({ const Value t25285[] = {Value((num(element(get(S44_18163, NM(545), SITE(16192)), 0.0)) - 3.0)), get(S44_18163, NM(522), SITE(16193)), made(SHAPE(271), {Value(3.0)})}; invoke(t25284, NM(1136), SITE(16194), t25285, uint32_t(3)); }); })});
(void)({ const bool t25286 = true; set(k_18166, NM(1144), Value(t25286), SITE(16195)); t25286; });
Value m3_18168 = ({ const Value t25287 = S44_18163; ({ const Value t25288[] = {TX(1367), TX(9)}; invoke(t25287, NM(1138), SITE(16196), t25288, uint32_t(2)); }); });
(void)({ const Value t25289 = TX(1081); set(m3_18168, NM(84), t25289, SITE(16197)); t25289; });
(void)(co_await Each{({ const Value t25290 = m3_18168; ({ const Value t25291[] = {add(get(S44_18163, NM(7), SITE(16198)), Value(1.5)), get(S44_18163, NM(522), SITE(16199))}; invoke(t25290, NM(1136), SITE(16200), t25291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25292 = m3_18168; ({ const Value t25293[] = {TX(1386), Value(2.0)}; invoke(t25292, NM(1140), SITE(16201), t25293, uint32_t(2)); }); })});
(void)({ const double t25294 = 0.0; set(b_18165, NM(1160), Value(t25294), SITE(16202)); t25294; });
(void)(co_await Each{({ const Value t25295 = m3_18168; ({ const Value t25296[] = {TX(588), Value(5.0)}; invoke(t25295, NM(1140), SITE(16203), t25296, uint32_t(2)); }); })});
(void)({ const Value t25297 = ({ 0.0; undefined; }); set(m3_18168, NM(84), t25297, SITE(16204)); t25297; });
(void)(co_await Each{({ const Value t25298[] = {S44_18163, m3_18168, b_18165}; call(G.takeIn_7555, undefined, t25298, uint32_t(3)); })});
co_return undefined;
}
Value w1656(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1656(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66479
static Sleeper g1673(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18200 = c[0]; 
Value b_18201 = ({ const Value t25481 = S44_18200; ({ const Value t25482[] = {TX(1563), null, made(SHAPE(331), {Value((num(element(get(S44_18200, NM(545), SITE(16341)), 0.0)) - 3.0)), get(S44_18200, NM(522), SITE(16342)), Value(3.0)})}; invoke(t25481, NM(1139), SITE(16343), t25482, uint32_t(3)); }); }); Value k_18202 = ({ const Value t25483 = S44_18200; ({ const Value t25484[] = {TX(1403), TX(13)}; invoke(t25483, NM(1138), SITE(16344), t25484, uint32_t(2)); }); });
(void)({ const Value t25485 = k_18202; const Value t25487 = get(t25485, NM(7), SITE(16345)); const double t25488 = (num(t25487) - 5.0); set(t25485, NM(7), Value(t25488), SITE(16346)); t25488; });
(void)({ const Value t25489 = TX(1393); set(k_18202, NM(84), t25489, SITE(16347)); t25489; });
(void)({ const Value t25490 = S44_18200; ({ const Value t25491[] = {TX(910), Value((-12.0)), b_18201}; invoke(t25490, NM(1122), SITE(16348), t25491, uint32_t(3)); }); });
(void)({ const Value t25492 = S44_18200; ({ const Value t25493[] = {({ const Value t25494 = k_18202; ({ const Value t25495[] = {Value((num(get(S44_18200, NM(7), SITE(16349))) - 3.0)), get(S44_18200, NM(522), SITE(16350)), made(SHAPE(282), {Value(true)})}; invoke(t25494, NM(1136), SITE(16351), t25495, uint32_t(3)); }); })}; invoke(t25492, NM(453), SITE(16352), t25493, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25496 = b_18201; ({ const Value t25497[] = {get(S44_18200, NM(7), SITE(16353)), get(S44_18200, NM(522), SITE(16354)), made(SHAPE(271), {Value(1.6)})}; invoke(t25496, NM(1136), SITE(16355), t25497, uint32_t(3)); }); })});
(void)({ const double t25498 = 1.0; set(b_18201, NM(1006), Value(t25498), SITE(16356)); t25498; });
Value a2_18203 = ({ const Value t25499 = S44_18200; ({ const Value t25500[] = {TX(1367), TX(9)}; invoke(t25499, NM(1138), SITE(16357), t25500, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25501 = a2_18203; ({ const Value t25502[] = {add(get(S44_18200, NM(7), SITE(16358)), Value(3.0)), get(S44_18200, NM(522), SITE(16359))}; invoke(t25501, NM(1136), SITE(16360), t25502, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25503 = a2_18203; ({ const Value t25504[] = {TX(1386), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t25503, NM(1140), SITE(16361), t25504, uint32_t(3)); }); })});
(void)({ const double t25505 = 0.0; set(b_18201, NM(1006), Value(t25505), SITE(16362)); t25505; });
Value p_18204 = ({ const Value t25506 = S44_18200; ({ const Value t25507[] = {TX(42), Value((num(get(b_18201, NM(7), SITE(16363))) - 1.2)), get(S44_18200, NM(522), SITE(16364)), Value(200.0), made(SHAPE(287), {Value(2.6)})}; invoke(t25506, NM(1149), SITE(16365), t25507, uint32_t(5)); }); });
(void)({ p_18204; undefined; });
(void)({ const Value t25508 = S44_18200; ({ const Value t25509[] = {TX(1416), Value((-14.0)), k_18202}; invoke(t25508, NM(1122), SITE(16366), t25509, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25510 = S44_18200; ({ const Value t25511[] = {({ const Value t25512 = a2_18203; ({ const Value t25513[] = {TX(1383), Value(3.0)}; invoke(t25512, NM(1140), SITE(16367), t25513, uint32_t(2)); }); }), ({ const Value t25514 = k_18202; ({ const Value t25515[] = {TX(1241), Value(3.0)}; invoke(t25514, NM(1140), SITE(16368), t25515, uint32_t(2)); }); })}; invoke(t25510, NM(292), SITE(16369), t25511, uint32_t(2)); }); })});
(void)({ const Value t25516 = S44_18200; ({ const Value t25517[] = {({ const Value t25518 = a2_18203; ({ const Value t25519[] = {Value(1.0)}; invoke(t25518, NM(143), SITE(16370), t25519, uint32_t(1)); }); })}; invoke(t25516, NM(453), SITE(16371), t25517, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25520 = S44_18200; ({ const Value t25521[] = {({ const Value t25522 = Value(function(w1674, "", 0, {b_18201, S44_18200}, 0)); call(t25522, undefined, nullptr, uint32_t(0)); }), ({ const Value t25523 = Value(function(w1675, "", 0, {S44_18200, k_18202}, 0)); call(t25523, undefined, nullptr, uint32_t(0)); })}; invoke(t25520, NM(292), SITE(16372), t25521, uint32_t(2)); }); })});
co_return undefined;
}
Value w1673(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1673(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66869
static Sleeper g1720(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18325 = c[0]; 
Value a2_18326 = ({ const Value t26236 = S44_18325; ({ const Value t26237[] = {({ const Value t26238 = S44_18325; ({ const Value t26239[] = {TX(1123), TX(1139), TX(1169), TX(1346)}; invoke(t26238, NM(1137), SITE(16788), t26239, uint32_t(4)); }); }), ({ const Value t26240 = S44_18325; ({ const Value t26241[] = {TX(13), TX(9)}; invoke(t26240, NM(1137), SITE(16789), t26241, uint32_t(2)); }); })}; invoke(t26236, NM(1138), SITE(16790), t26237, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26242 = a2_18326; ({ const Value t26243[] = {get(S44_18325, NM(7), SITE(16791)), get(S44_18325, NM(522), SITE(16792))}; invoke(t26242, NM(1136), SITE(16793), t26243, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26244 = a2_18326; ({ const Value t26245[] = {TX(117), Value(1.6)}; invoke(t26244, NM(1140), SITE(16794), t26245, uint32_t(2)); }); })});
Value b_18327 = ({ const Value t26246 = S44_18325; ({ const Value t26247[] = {TX(1398), get(S44_18325, NM(7), SITE(16795)), add(get(S44_18325, NM(522), SITE(16796)), Value(0.1)), made(SHAPE(280), {({ const Value t26248 = S44_18325; ({ const Value t26249[] = {TX(1669), TX(1670), TX(1671)}; invoke(t26248, NM(1137), SITE(16797), t26249, uint32_t(3)); }); })})}; invoke(t26246, NM(411), SITE(16798), t26247, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26250 = a2_18326; ({ const Value t26251[] = {TX(1083), Value(3.0)}; invoke(t26250, NM(1140), SITE(16799), t26251, uint32_t(2)); }); })});
Value t0_18328 = get(S44_18325, NM(174), SITE(16800)); Value T6_18329 = ({ const Value t26252 = S44_18325; ({ const Value t26253[] = {Value(35.0), Value(80.0)}; invoke(t26252, NM(126), SITE(16801), t26253, uint32_t(2)); }); });
while (less(Value((num(get(S44_18325, NM(174), SITE(16802))) - num(t0_18328))), T6_18329, 0)) {
{
(void)(co_await Each{({ const Value t26254 = a2_18326; ({ const Value t26255[] = {TX(1672), Value(8.0)}; invoke(t26254, NM(1140), SITE(16803), t26255, uint32_t(2)); }); })});
if (truthy(({ const Value t26256 = S44_18325; ({ const Value t26257[] = {Value(0.6)}; invoke(t26256, NM(124), SITE(16804), t26257, uint32_t(1)); }); }))) {
(void)({ const Value t26258 = S44_18325; ({ const Value t26259[] = {TX(1465), Value((-28.0)), a2_18326}; invoke(t26258, NM(1122), SITE(16805), t26259, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t26260 = a2_18326; ({ const Value t26261[] = {TX(1083), Value(2.0)}; invoke(t26260, NM(1140), SITE(16806), t26261, uint32_t(2)); }); })});
(void)({ const Value t26262 = a2_18326; ({ const Value t26263[] = {TX(1673), Value((-24.0))}; invoke(t26262, NM(1182), SITE(16807), t26263, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26264 = a2_18326; ({ const Value t26265[] = {TX(1182), Value(3.3)}; invoke(t26264, NM(1140), SITE(16808), t26265, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26266 = a2_18326; ({ const Value t26267[] = {TX(117), Value(1.6)}; invoke(t26266, NM(1140), SITE(16809), t26267, uint32_t(2)); }); })});
(void)({ const bool t26268 = true; set(b_18327, NM(1144), Value(t26268), SITE(16810)); t26268; });
(void)(co_await Each{({ const Value t26269 = a2_18326; invoke(t26269, NM(143), SITE(16811), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1720(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1720(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67531
Value w1791(const Call& c) { (void)c;   const Value S44_18549 = c.fn->held_()[0];  Value a2_18556 = c[0]; Value k_18557 = c[1]; 
return ({ const Value t27657 = a2_18556; ({ const Value t27658[] = {({ const Value t27659 = S44_18549; ({ const Value t27660[] = {TX(1133), TX(929), TX(1213), TX(1385)}; invoke(t27659, NM(1137), SITE(17714), t27660, uint32_t(4)); }); }), ({ const Value t27661 = S44_18549; ({ const Value t27662[] = {Value(3.0), Value(6.0)}; invoke(t27661, NM(126), SITE(17715), t27662, uint32_t(2)); }); }), made(SHAPE(182), {(truthy(k_18557) ? ({ 0.0; undefined; }) : ({ const Value t27663 = S44_18549; ({ const Value t27664[] = {({ 0.0; undefined; }), TX(1667)}; invoke(t27663, NM(1137), SITE(17716), t27664, uint32_t(2)); }); }))})}; invoke(t27657, NM(1140), SITE(17717), t27658, uint32_t(3)); }); });
}
// function 69179
Value w1846(const Call& c) { (void)c;   const Value S44_18757 = c.fn->held_()[0];  Value a2_18764 = c[0]; 
return ({ const Value t28942 = a2_18764; ({ const Value t28943[] = {({ const Value t28944 = S44_18757; ({ const Value t28945[] = {TX(1417), TX(1265), TX(1213), TX(286)}; invoke(t28944, NM(1137), SITE(18548), t28945, uint32_t(4)); }); }), Value(2.6)}; invoke(t28942, NM(1140), SITE(18549), t28943, uint32_t(2)); }); });
}
// function 79304
Value w2088(const Call& c) { Globals& G = *now_; (void)c;   const double v_20745 = num(c.fn->held_()[0]); const Value sd_20720 = c.fn->held_()[1]; const Value m3_20710 = c.fn->held_()[2];  Value p_20748 = c[0]; 
return Value(({ Value t33681 = element(p_20748, 1.0); (num(t33681) - (((v_20745 + 1.7) + (0.5 * num(({ const Value t33680[] = {sd_20720, Value(1012.0), Value((num(element(p_20748, 3.0)) / 15.0))}; call(G.noise_269, undefined, t33680, uint32_t(3)); })))) * num(m3_20710))); }));
}
// loose3 80342
Value f2178(Value q2_21413, Value S44_21325) { 
return ({ const Value t34622 = ({ const Value t34620 = get(S44_21325, NM(97), SITE(22291)); !truthy(t34620) ? t34620 : Value(less(get(q2_21413, NM(58), SITE(22292)), Value(0.3), 0)); }); !truthy(t34622) ? t34622 : Value(less(({ Value t34621 = get(q2_21413, NM(126), SITE(22293)); add(t34621, get(q2_21413, NM(302), SITE(22294))); }), Value(2.1), 0)); });
}
Value w2178(const Call& c) { (void)c; const Value S44_21325 = c.fn->held_()[0]; return Value(f2178(c[0], S44_21325)); }
// function 80373
Value w2199(const Call& c) { (void)c;     Value q2_21442 = c[0]; 
return Value((less(get(q2_21442, NM(58), SITE(22319)), Value(0.4), 1) && less(get(q2_21442, NM(740), SITE(22320)), Value(0.4), 0)));
}
// function 80992
Value w2246(const Call& c) { Globals& G = *now_; (void)c;   const Value co__21715 = c.fn->held_()[0];  Value u_21872 = c[0]; 
return ({ Arr* t35503 = array(1); spread(t35503, f2244((({ double t35506 = Jround(({ Value t35505 = ({ const Value t35504[] = {u_21872}; call(G.clamp4_264, undefined, t35504, uint32_t(1)); }); (num(t35505) * (G.TX_2609 - 1.0)); })); (t35506 * num(G.NV_2583)); }) * 3.0), Value(0.8), co__21715)); const Value t35503r = call(G.rgb7_2590, undefined, t35503->a, uint32_t(t35503->n)); keep(t35503); t35503r; });
}
// fits3 85050
bool f2448(double X_23824, Value z_23825, Value what_23826, bool far8_23827, Value RR_23828, Value world_22181, Box* land3_22197, Value rill_22261, Box* seaNow_22305) { 
return (!truthy(({ const Value t40698 = ({ const bool t40690 = less(z_23825, Value(45.0), 1); !t40690 ? Value(t40690) : (truthy(({ Value t40687; t40687 = ({ const Value t40688 = get(get(world_22181, NM(104), SITE(25796)), NM(1560), SITE(25797)); if (t40688.none()) goto L40686; ({ const Value t40689[] = {what_23826}; invoke(t40688, NM(84), SITE(25798), t40689, uint32_t(1)); }); }); L40686: t40687; })) ? Value(({ Value t40663 = ({ const Value t40660 = land3_22197->v; ({ const Value t40661[] = {Value(X_23824), z_23825}; invoke(t40660, NM(81), SITE(25786), t40661, uint32_t(2)); }); }); less(t40663, Value((num(({ const Value t40662 = rill_22261; truthy(t40662) ? t40662 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t40683; t40683 = ({ const Value t40684 = get(get(world_22181, NM(104), SITE(25793)), NM(1559), SITE(25794)); if (t40684.none()) goto L40682; ({ const Value t40685[] = {what_23826}; invoke(t40684, NM(84), SITE(25795), t40685, uint32_t(1)); }); }); L40682: t40683; })) ? Value(({ Value t40667 = ({ const Value t40664 = land3_22197->v; ({ const Value t40665[] = {Value(X_23824), z_23825}; invoke(t40664, NM(81), SITE(25787), t40665, uint32_t(2)); }); }); less(t40667, add(({ const Value t40666 = rill_22261; truthy(t40666) ? t40666 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t40681 = ({ const Value t40678 = ({ const Value t40675 = ({ const Value t40670 = seaNow_22305->v; !truthy(t40670) ? t40670 : Value(less(({ const Value t40668 = land3_22197->v; ({ const Value t40669[] = {Value(X_23824), z_23825}; invoke(t40668, NM(81), SITE(25788), t40669, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t40675) ? t40675 : ({ const Value t40674 = rill_22261; !truthy(t40674) ? t40674 : Value(({ Value t40673 = ({ const Value t40671 = land3_22197->v; ({ const Value t40672[] = {Value(X_23824), z_23825}; invoke(t40671, NM(81), SITE(25789), t40672, uint32_t(2)); }); }); less(t40673, add(rill_22261, Value(1.0)), 0); })); }); }); truthy(t40678) ? t40678 : Value(less(({ const Value t40676 = land3_22197->v; ({ const Value t40677[] = {Value(X_23824), z_23825}; invoke(t40676, NM(531), SITE(25790), t40677, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t40681) ? t40681 : ({ const Value t40679 = get(land3_22197->v, NM(561), SITE(25791)); ({ const Value t40680[] = {Value(X_23824), z_23825}; invoke(t40679, NM(729), SITE(25792), t40680, uint32_t(2)); }); }); }))); }); truthy(t40698) ? t40698 : ({ const Value t40697 = get(RR_23828, NM(90), SITE(25799)); !truthy(t40697) ? t40697 : Value((truthy(({ const Value t40695 = what_23826; ({ const Value t40696[] = {TX(620)}; invoke(t40695, NM(201), SITE(25802), t40696, uint32_t(1)); }); })) ? less(({ const Value t40691 = land3_22197->v; ({ const Value t40692[] = {Value(X_23824)}; invoke(t40691, NM(90), SITE(25800), t40692, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_23826, TX(2001)) && less(({ const Value t40693 = land3_22197->v; ({ const Value t40694[] = {Value(X_23824)}; invoke(t40693, NM(90), SITE(25801), t40694, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_23825, Value(52.0), 1) && far8_23827) && !truthy(({ Value t40700; t40700 = ({ const Value t40701 = get(get(world_22181, NM(104), SITE(25803)), NM(1560), SITE(25804)); if (t40701.none()) goto L40699; ({ const Value t40702[] = {what_23826}; invoke(t40701, NM(84), SITE(25805), t40702, uint32_t(1)); }); }); L40699: t40700; }))) && f2447(X_23824, z_23825, world_22181, land3_22197)));
}
// parked 86578
Value w2571(const Call& c) { (void)c;   const Value rested_22398 = c.fn->held_()[0]; const Value world_22181 = c.fn->held_()[1]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value a3_24638 = c[0]; Value b2_24639 = c[1]; 
return ({ const Value t43185 = f2449(a3_24638, b2_24639, Value(1.0), world_22181, land3_22197, L5_22237, white2_22231, here3_22207, bare6_22228, autumn2_22227, sunEl_22219, doy_22226); ({ const Value t43186[] = {Value(function(w2572, "", 1, {}, 2))}; invoke(t43185, NM(73), SITE(27302), t43186, uint32_t(1)); }); });
}
// laneZ2 86280
Value f2699(Value o_25254, Value world_22181) { 
return ({ const Value t43736 = world_22181; ({ const Value t43737[] = {get(o_25254, NM(103), SITE(27618)), get(o_25254, NM(81), SITE(27619)), get(o_25254, NM(370), SITE(27620))}; invoke(t43736, NM(522), SITE(27621), t43737, uint32_t(3)); }); });
}
Value w2699(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; return Value(f2699(c[0], world_22181)); }
// drawAhead 86944
Value f2718(Value c2_25358, Value box11_25359, Value world_25360, Value st6_25361) { Globals& G = *now_; 
const Value t43874 = box11_25359; needObject(t43874); Value x_25362 = get(t43874, NM(7), SITE(27749)); Value y_25363 = get(t43874, NM(8), SITE(27750)); Value w_25364 = get(t43874, NM(4), SITE(27751)); Value h4_25365 = get(t43874, NM(140), SITE(27752)); Value km_25366 = ({ const Value t43875 = get(st6_25361, NM(1628), SITE(27753)); truthy(t43875) ? t43875 : Value(20.0); }); double a2_25367 = ({ Value t43876 = get(st6_25361, NM(103), SITE(27754)); (num(t43876) - (num(km_25366) * 60.0)); }); Value b_25368 = ({ Value t43877 = get(st6_25361, NM(103), SITE(27755)); add(t43877, Value((num(km_25366) * 940.0))); }); double D11_25369 = Jround(({ double t43878 = (num(km_25366) * 1000.0); (t43878 / Jround((num(w_25364) / 3.0))); })); double R6_25370 = (std::ceil((G.CLIMB_2714 / D11_25369)) + 1.0); double i0_25371 = std::floor((a2_25367 / D11_25369)); double i1_25372 = std::ceil((num(b_25368) / D11_25369)); double N8_25373 = ((i1_25372 - i0_25371) + (2.0 * R6_25370)); Value H7_25374 = ({ const Value t43879 = world_25360; ({ const Value t43880[] = {Value(((i0_25371 - R6_25370) * D11_25369)), Value(((i1_25372 + R6_25370) * D11_25369)), Value(N8_25373)}; invoke(t43879, NM(657), SITE(27756), t43880, uint32_t(3)); }); });
Value l_25377 = listed({listed({Value(a2_25367), f2720(Value(a2_25367), D11_25369, H7_25374, i0_25371, R6_25370)})});
{ double i_25414 = (i0_25371 + 1.0);
for (; (i_25414 < i1_25372); (i_25414 = (i_25414 + 1.0))) {
(void)({ const Value t43882 = l_25377; ({ const Value t43883[] = {listed({Value((i_25414 * D11_25369)), f2719(i_25414, H7_25374, i0_25371, R6_25370)})}; invoke(t43882, NM(2), SITE(27757), t43883, uint32_t(1)); }); });
} }
(void)({ const Value t43884 = l_25377; ({ const Value t43885[] = {listed({b_25368, f2720(b_25368, D11_25369, H7_25374, i0_25371, R6_25370)})}; invoke(t43884, NM(2), SITE(27758), t43885, uint32_t(1)); }); });
Box* lo_25378 = box(Value(INFINITY)); Value hi_25379 = Value((-INFINITY));
for (Walk t43886(l_25377); t43886.next();) { Value q2_25415 = t43886.now();
{
if (({ Value t43887 = element(q2_25415, 1.0); less(t43887, lo_25378->v, 0); })) {
(void)(lo_25378->v = element(q2_25415, 1.0));
}
if (({ Value t43888 = element(q2_25415, 1.0); less(t43888, hi_25379, 1); })) {
(void)(hi_25379 = element(q2_25415, 1.0));
}
}
}
Value air_25380 = get(st6_25361, NM(732), SITE(27759)); Value soft9_25381 = (truthy(air_25380) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(211), SITE(27760))); double span7_25382 = Jmax(120.0, ({ Value t43889 = hi_25379; (num(t43889) - num(lo_25378->v)); })); double base11_25383 = (num(add(y_25363, h4_25365)) - 15.0);

(void)({ const Value t43890 = c2_25358; invoke(t43890, NM(35), SITE(27761), nullptr, uint32_t(0)); });
(void)({ const Value t43891 = c2_25358; invoke(t43891, NM(119), SITE(27762), nullptr, uint32_t(0)); });
(void)f2724(l_25377, c2_25358, x_25362, a2_25367, b_25368, w_25364, base11_25383, lo_25378, span7_25382, h4_25365, air_25380);
(void)({ const Value t43892 = c2_25358; ({ const Value t43893[] = {add(x_25362, w_25364), Value(base11_25383)}; invoke(t43892, NM(276), SITE(27763), t43893, uint32_t(2)); }); });
(void)({ const Value t43894 = c2_25358; ({ const Value t43895[] = {x_25362, Value(base11_25383)}; invoke(t43894, NM(276), SITE(27764), t43895, uint32_t(2)); }); });
(void)({ const Value t43896 = c2_25358; invoke(t43896, NM(277), SITE(27765), nullptr, uint32_t(0)); });
if (truthy(air_25380)) {
{
Value q2_25421 = ({ const Value t43897 = c2_25358; ({ const Value t43898[] = {x_25362, Value(0.0), add(x_25362, w_25364), Value(0.0)}; invoke(t43897, NM(301), SITE(27766), t43898, uint32_t(4)); }); });
for (Walk t43899(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t43899.next();) { const Value t43900 = listOf(t43899.now()); Value p_25422 = element(t43900, 0.0); Value a3_25423 = element(t43900, 1.0);
(void)({ const Value t43901 = q2_25421; ({ const Value t43902[] = {p_25422, glue({TX(21), a3_25423, TX(22)})}; invoke(t43901, NM(45), SITE(27767), t43902, uint32_t(2)); }); });
}
(void)({ const Value t43903 = q2_25421; set(c2_25358, NM(27), t43903, SITE(27768)); t43903; });
}
} else {
(void)({ const Value t43904 = TX(2072); set(c2_25358, NM(27), t43904, SITE(27769)); t43904; });
}
(void)({ const Value t43905 = c2_25358; invoke(t43905, NM(204), SITE(27770), nullptr, uint32_t(0)); });
if (truthy(air_25380)) {
{
(void)({ const Value t43906 = TX(2073); set(c2_25358, NM(37), t43906, SITE(27771)); t43906; });
(void)({ const double t43907 = 4.0; set(c2_25358, NM(25), Value(t43907), SITE(27772)); t43907; });
}
}
(void)({ const Value t43908 = c2_25358; invoke(t43908, NM(119), SITE(27773), nullptr, uint32_t(0)); });
(void)f2724(l_25377, c2_25358, x_25362, a2_25367, b_25368, w_25364, base11_25383, lo_25378, span7_25382, h4_25365, air_25380);
(void)({ const Value t43909 = (truthy(air_25380) ? soft9_25381 : get(G.C_30, NM(215), SITE(27774))); set(c2_25358, NM(289), t43909, SITE(27775)); t43909; });
(void)({ const double t43910 = 1.2; set(c2_25358, NM(290), Value(t43910), SITE(27776)); t43910; });
(void)({ const Value t43911 = c2_25358; invoke(t43911, NM(291), SITE(27777), nullptr, uint32_t(0)); });
(void)({ const Value t43912 = get(G.C_30, NM(1629), SITE(27778)); set(c2_25358, NM(27), t43912, SITE(27779)); t43912; });
(void)({ const Value t43913 = c2_25358; ({ const Value t43914[] = {x_25362, Value(base11_25383), w_25364, Value(1.0)}; invoke(t43913, NM(46), SITE(27780), t43914, uint32_t(4)); }); });
double per_25388 = ((num(b_25368) - a2_25367) / num(w_25364)); Value all6_25389 = ({ const Value t43915 = world_25360; ({ const Value t43916[] = {Value((a2_25367 - 9000.0)), add(b_25368, Value(6000.0))}; invoke(t43915, NM(100), SITE(27781), t43916, uint32_t(2)); }); }); Value lofty_25390 = ({ const Value t43918 = get(get(world_25360, NM(104), SITE(27782)), NM(870), SITE(27783)); !truthy(t43918) ? t43918 : ({ const Value t43917[] = {world_25360}; call(G.landOf_2691, undefined, t43917, uint32_t(1)); }); }); Value eye5_25391 = ({ const Value t43922 = ({ Value t43920; t43920 = ({ const Value t43921 = get(get(world_25360, NM(104), SITE(27784)), NM(1464), SITE(27785)); if (t43921.none()) goto L43919; get(t43921, NM(287), SITE(27786)); }); L43919: t43920; }); truthy(t43922) ? t43922 : get(G.CAM_2643, NM(287), SITE(27787)); }); Value marks5_25393 = Value(array());
for (Walk t43923(all6_25389); t43923.next();) { Value i_25425 = t43923.now();
{
Value K2_25426 = get(i_25425, NM(83), SITE(27788)); Value S_3_25427 = (equal(K2_25426, TX(587)) ? ({ const Value t43924[] = {get(get(world_25360, NM(104), SITE(27789)), NM(80), SITE(27790)), get((truthy(lofty_25390) ? ({ const Value t43925 = lofty_25390; ({ const Value t43926[] = {i_25425, eye5_25391}; invoke(t43925, NM(1621), SITE(27791), t43926, uint32_t(2)); }); }) : i_25425), NM(603), SITE(27792))}; call(G.sightOf_1580, undefined, t43924, uint32_t(2)); }) : null); double id_25428 = (std::fabs(Jmod((num(get(i_25425, NM(103), SITE(27793))) * 7.919), 1000.0)) / 1000.0); double long4_25429 = (truthy(get(i_25425, NM(101), SITE(27796))) ? ({ Value t43927 = get(i_25425, NM(101), SITE(27794)); (num(t43927) - num(get(i_25425, NM(103), SITE(27795)))); }) : 0.0); Value at__25430 = (equal(K2_25426, TX(61)) ? add(get(i_25425, NM(103), SITE(27797)), Value((long4_25429 / 2.0))) : get(i_25425, NM(103), SITE(27798)));
Value m3_25431 = (equal(K2_25426, TX(54)) ? listed({TX(54), Value(5.0), TX(2), Value(0.0)}) : (equal(K2_25426, TX(55)) ? listed({TX(55), Value(4.0), TX(2), Value(0.0)}) : (equal(K2_25426, TX(61)) ? listed({TX(61), Value(3.0), ((long4_25429 > 500.0) ? ({ const Value t43928 = get(i_25425, NM(91), SITE(27799)); truthy(t43928) ? t43928 : TX(2); }) : TX(2)), Value(2.0)}) : (equal(K2_25426, TX(595)) ? listed({TX(595), Value(2.0), TX(2074), Value(1.0)}) : (equal(K2_25426, TX(594)) ? listed({TX(2), Value(0.0), ({ Value t43929 = add(get(i_25425, NM(91), SITE(27800)), TX(67)); add(t43929, f2726(get(i_25425, NM(42), SITE(27801)), st6_25361)); }), Value(9.0)}) : (equal(K2_25426, TX(486)) ? listed({TX(2), Value(0.0), get(i_25425, NM(91), SITE(27802)), Value(7.0)}) : (truthy(({ const Value t43930 = S_3_25427; !truthy(t43930) ? t43930 : Value(!truthy(get(S_3_25427, NM(1631), SITE(27806)))); })) ? listed({get(S_3_25427, NM(1630), SITE(27803)), Value(1.0), (equal(get(S_3_25427, NM(91), SITE(27805)), TX(659)) ? TX(2) : get(S_3_25427, NM(91), SITE(27804))), Value(3.0)}) : null)))))));
if (truthy(m3_25431)) {
(void)({ const Value t43931 = marks5_25393; ({ const Value t43932[] = {made(SHAPE(500), {at__25430, Value(long4_25429), element(m3_25431, 0.0), add(element(m3_25431, 1.0), Value(id_25428)), element(m3_25431, 2.0), add(element(m3_25431, 3.0), Value(id_25428)), Value(0.0)})}; invoke(t43931, NM(2), SITE(27807), t43932, uint32_t(1)); }); });
}
}
}
(void)({ const Value t43934 = ({ const Value t43933[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t43933, uint32_t(2)); }); set(c2_25358, NM(26), t43934, SITE(27808)); t43934; });
for (Walk t43935(marks5_25393); t43935.next();) { Value q2_25432 = t43935.now();
if (truthy(get(q2_25432, NM(91), SITE(27809)))) {
(void)({ const double t43938 = (num(get(({ const Value t43936 = c2_25358; ({ const Value t43937[] = {get(q2_25432, NM(91), SITE(27810))}; invoke(t43936, NM(28), SITE(27811), t43937, uint32_t(1)); }); }), NM(29), SITE(27812))) / 2.0); set(q2_25432, NM(1013), Value(t43938), SITE(27813)); t43938; });
}
}
(void)({ const Value t43939 = marks5_25393; ({ const Value t43940[] = {Value(function(w2727, "", 2, {}, 2))}; invoke(t43939, NM(78), SITE(27814), t43940, uint32_t(1)); }); });
Value ax2_25394 = f2721(get(st6_25361, NM(103), SITE(27815)), x_25362, a2_25367, b_25368, w_25364); double ay2_25395 = f2722(({ const Value t43941 = world_25360; ({ const Value t43942[] = {get(st6_25361, NM(103), SITE(27816))}; invoke(t43941, NM(42), SITE(27817), t43942, uint32_t(1)); }); }), base11_25383, lo_25378, span7_25382, h4_25365, air_25380); Value below5_25396 = Value(array());
double own9_25399 = (num(f2721(get(st6_25361, NM(103), SITE(27818)), x_25362, a2_25367, b_25368, w_25364)) - num(x_25362)); double past_25400 = 300.0; Value told6_25401 = ((equal(get(G.NAMES5_2715, NM(515), SITE(27822)), world_25360) && (std::fabs(((num(get(G.NAMES5_2715, NM(1632), SITE(27823))) / per_25388) - 1.0)) < 0.01)) ? G.NAMES5_2715 : ({ const Value t43943 = global(NM(50), SITE(27819)); ({ const Value t43944[] = {G.NAMES5_2715, made(SHAPE(501), {world_25360, Value(per_25388), construct(global(NM(653), SITE(27820)), nullptr, uint32_t(0))})}; invoke(t43943, NM(55), SITE(27821), t43944, uint32_t(2)); }); })); Value T6_25402 = get(told6_25401, NM(302), SITE(27824));
if (less(get(T6_25402, NM(111), SITE(27825)), Value(400.0), 1)) {
{
for (Walk t43945(({ Arr* t43946 = array(1); spread(t43946, ({ const Value t43947 = T6_25402; invoke(t43947, NM(112), SITE(27826), nullptr, uint32_t(0)); })); Value{t43946}; })); t43945.next();) { Value k_25441 = t43945.now();
if (less(k_25441, Value(((a2_25367 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t43948 = T6_25402; ({ const Value t43949[] = {k_25441}; invoke(t43948, NM(115), SITE(27827), t43949, uint32_t(1)); }); });
}
}
}
}
Value named_25404 = ({ const Value t43950 = marks5_25393; ({ const Value t43951[] = {Value(function(w2732, "", 1, {}, 2))}; invoke(t43950, NM(70), SITE(27828), t43951, uint32_t(1)); }); });
for (Walk t43952(named_25404); t43952.next();) { Value q2_25446 = t43952.now();
(void)({ const Value t43955 = ({ const Value t43953 = T6_25402; ({ const Value t43954[] = {Value(f2733(q2_25446))}; invoke(t43953, NM(75), SITE(27829), t43954, uint32_t(1)); }); }); set(q2_25446, NM(174), t43955, SITE(27830)); t43955; });
}
for (Walk t43956(named_25404); t43956.next();) { Value q2_25447 = t43956.now();
if (!truthy(get(q2_25447, NM(174), SITE(27831)))) {
(void)({ const Value t43957 = T6_25402; ({ const Value t43958[] = {Value(f2733(q2_25447)), ({ const Value t43961 = made(SHAPE(502), {({ const Value t43959 = named_25404; ({ const Value t43960[] = {Value(function(w2734, "", 1, {q2_25447, Value(own9_25399), Value(past_25400), Value(per_25388)}, 2))}; invoke(t43959, NM(529), SITE(27832), t43960, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_25447, NM(174), t43961, SITE(27833)); t43961; })}; invoke(t43957, NM(76), SITE(27834), t43958, uint32_t(2)); }); });
}
}
for (Walk t43962(named_25404); t43962.next();) { Value q2_25449 = t43962.now();
if (truthy(({ const bool t43966 = (!truthy(get(get(q2_25449, NM(174), SITE(27835)), NM(220), SITE(27836))) && (({ Value t43963 = get(q2_25449, NM(103), SITE(27837)); (num(t43963) - num(get(st6_25361, NM(103), SITE(27838)))); }) > (past_25400 * 3.0))); !t43966 ? Value(t43966) : ({ const Value t43964 = named_25404; ({ const Value t43965[] = {Value(function(w2735, "", 1, {q2_25449, st6_25361, Value(past_25400), Value(own9_25399), Value(per_25388)}, 2))}; invoke(t43964, NM(529), SITE(27839), t43965, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t43967 = true; set(get(q2_25449, NM(174), SITE(27840)), NM(220), Value(t43967), SITE(27841)); t43967; });
(void)({ Value t43969 = get(q2_25449, NM(174), SITE(27843)); ({ const Value t43968 = get(st6_25361, NM(103), SITE(27842)); set(t43969, NM(123), t43968, SITE(27844)); t43968; }); });
}
}
}
Value stops2_25406 = ({ const Value t43970 = marks5_25393; ({ const Value t43971[] = {Value(function(w2736, "", 1, {}, 2))}; invoke(t43970, NM(70), SITE(27845), t43971, uint32_t(1)); }); });
for (Walk t43972(marks5_25393); t43972.next();) { Value q2_25452 = t43972.now();
(void)({ const double t43973 = 0.0; set(q2_25452, NM(1633), Value(t43973), SITE(27846)); t43973; });
}
(void)({ const Value t43974 = stops2_25406; ({ const Value t43975[] = {Value(function(w2737, "", 2, {stops2_25406, Value(per_25388)}, 2))}; invoke(t43974, NM(21), SITE(27847), t43975, uint32_t(1)); }); });
for (Walk t43976(all6_25389); t43976.next();) { Value i_25457 = t43976.now();
{
if ((!equal(get(i_25457, NM(83), SITE(27848)), TX(61)) && !equal(get(i_25457, NM(83), SITE(27849)), TX(592)))) {
continue;
}
Value p_25458 = f2721(get(i_25457, NM(103), SITE(27850)), x_25362, a2_25367, b_25368, w_25364); Value e_25459 = f2721(get(i_25457, NM(101), SITE(27851)), x_25362, a2_25367, b_25368, w_25364);
if ((less(p_25458, add(x_25362, w_25364), 1) || less(e_25459, x_25362, 0))) {
continue;
}
bool t_25460 = equal(get(i_25457, NM(83), SITE(27852)), TX(61));
(void)({ const Value t43977 = (t_25460 ? get(G.C_30, NM(602), SITE(27853)) : get(G.C_30, NM(39), SITE(27854))); set(c2_25358, NM(289), t43977, SITE(27855)); t43977; });
(void)({ const double t43978 = (t_25460 ? 2.4 : 1.4); set(c2_25358, NM(290), Value(t43978), SITE(27856)); t43978; });
double s0_25461 = Jmax(num(get(i_25457, NM(103), SITE(27857))), a2_25367); double s1_25462 = Jmin(num(get(i_25457, NM(101), SITE(27858))), num(b_25368));
(void)({ const Value t43979 = c2_25358; invoke(t43979, NM(119), SITE(27859), nullptr, uint32_t(0)); });
(void)({ const Value t43980 = c2_25358; ({ const Value t43981[] = {f2721(Value(s0_25461), x_25362, a2_25367, b_25368, w_25364), Value(f2722(f2720(Value(s0_25461), D11_25369, H7_25374, i0_25371, R6_25370), base11_25383, lo_25378, span7_25382, h4_25365, air_25380))}; invoke(t43980, NM(326), SITE(27860), t43981, uint32_t(2)); }); });
for (Walk t43982(l_25377); t43982.next();) { Value m3_25463 = t43982.now();
if ((less(element(m3_25463, 0.0), Value(s0_25461), 1) && less(element(m3_25463, 0.0), Value(s1_25462), 0))) {
(void)({ const Value t43983 = c2_25358; ({ const Value t43984[] = {f2721(element(m3_25463, 0.0), x_25362, a2_25367, b_25368, w_25364), Value(f2722(element(m3_25463, 1.0), base11_25383, lo_25378, span7_25382, h4_25365, air_25380))}; invoke(t43983, NM(276), SITE(27861), t43984, uint32_t(2)); }); });
}
}
(void)({ const Value t43985 = c2_25358; ({ const Value t43986[] = {Value(({ Value t43988 = add(x_25362, w_25364); Jmin(num(t43988), ({ Value t43987 = add(f2721(Value(s0_25461), x_25362, a2_25367, b_25368, w_25364), Value(2.0)); Jmax(num(t43987), num(f2721(Value(s1_25462), x_25362, a2_25367, b_25368, w_25364))); })); })), Value(f2722(f2720(Value(s1_25462), D11_25369, H7_25374, i0_25371, R6_25370), base11_25383, lo_25378, span7_25382, h4_25365, air_25380))}; invoke(t43985, NM(276), SITE(27862), t43986, uint32_t(2)); }); });
(void)({ const Value t43989 = c2_25358; invoke(t43989, NM(291), SITE(27863), nullptr, uint32_t(0)); });
}
}
Value signs_25407 = ({ const Value t43992 = ({ const Value t43990 = marks5_25393; ({ const Value t43991[] = {Value(function(w2738, "", 1, {marks5_25393, Value(per_25388)}, 2))}; invoke(t43990, NM(70), SITE(27864), t43991, uint32_t(1)); }); }); ({ const Value t43993[] = {Value(function(w2739, "", 1, {x_25362, Value(a2_25367), b_25368, w_25364}, 2))}; invoke(t43992, NM(16), SITE(27865), t43993, uint32_t(1)); }); });
(void)({ const Value t43994 = TX(11); set(c2_25358, NM(31), t43994, SITE(27866)); t43994; });
for (Walk t43995(marks5_25393); t43995.next();) { Value q2_25466 = t43995.now();
{
Value p_25467 = f2721(get(q2_25466, NM(103), SITE(27867)), x_25362, a2_25367, b_25368, w_25364);
if ((less(p_25467, Value((num(x_25362) - 8.0)), 0) || less(p_25467, add(add(x_25362, w_25364), Value(8.0)), 1))) {
continue;
}
double py2_25468 = f2722(({ const Value t43996 = world_25360; ({ const Value t43997[] = {get(q2_25466, NM(103), SITE(27868))}; invoke(t43996, NM(42), SITE(27869), t43997, uint32_t(1)); }); }), base11_25383, lo_25378, span7_25382, h4_25365, air_25380); double gone2_25469 = (({ Value t43999 = ({ Value t43998 = get(q2_25466, NM(103), SITE(27870)); add(t43998, Value((num(get(q2_25466, NM(282), SITE(27871))) / 2.0))); }); less(t43999, get(st6_25361, NM(103), SITE(27872)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t44000 = get(q2_25466, NM(1630), SITE(27873)); !truthy(t44000) ? t44000 : Value(f2728(q2_25466, marks5_25393, per_25388)); }))) {
{
(void)({ const Value t44001 = c2_25358; invoke(t44001, NM(35), SITE(27874), nullptr, uint32_t(0)); });
(void)({ const Value t44002 = c2_25358; ({ const Value t44003[] = {get(q2_25466, NM(1633), SITE(27875)), Value(0.0)}; invoke(t44002, NM(187), SITE(27876), t44003, uint32_t(2)); }); });
(void)({ const double t44006 = ({ double t44005 = (num(f2723(p_25467, x_25362, w_25364)) * gone2_25469); (t44005 * num(({ double t44004 = (num(add(p_25467, get(q2_25466, NM(1633), SITE(27877)))) - 6.0); f2730(t44004, (py2_25468 - 14.0), add(add(p_25467, get(q2_25466, NM(1633), SITE(27878))), Value(6.0)), (py2_25468 - 1.0), ax2_25394, ay2_25395); }))); }); set(c2_25358, NM(30), Value(t44006), SITE(27879)); t44006; });
if ((equal(get(q2_25466, NM(1630), SITE(27880)), TX(54)) || equal(get(q2_25466, NM(1630), SITE(27881)), TX(55)))) {
{
(void)({ const Value t44007 = get(G.C_30, NM(1119), SITE(27882)); set(c2_25358, NM(27), t44007, SITE(27883)); t44007; });
(void)({ const Value t44008 = c2_25358; invoke(t44008, NM(119), SITE(27884), nullptr, uint32_t(0)); });
(void)({ const Value t44009 = c2_25358; ({ const Value t44010[] = {Value((num(p_25467) - 5.0)), Value((py2_25468 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t44009, NM(1634), SITE(27885), t44010, uint32_t(5)); }); });
(void)({ const Value t44011 = c2_25358; invoke(t44011, NM(204), SITE(27886), nullptr, uint32_t(0)); });
if (equal(get(q2_25466, NM(1630), SITE(27887)), TX(55))) {
{
(void)({ const Value t44012 = TX(200); set(c2_25358, NM(27), t44012, SITE(27888)); t44012; });
(void)({ const Value t44014 = ({ const Value t44013[] = {Value(9.5), Value(700.0)}; call(G.F_31, undefined, t44013, uint32_t(2)); }); set(c2_25358, NM(26), t44014, SITE(27889)); t44014; });
(void)({ const Value t44015 = c2_25358; ({ const Value t44016[] = {TX(304), p_25467, Value((py2_25468 - 4.2))}; invoke(t44015, NM(33), SITE(27890), t44016, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t44017 = TX(200); set(c2_25358, NM(27), t44017, SITE(27891)); t44017; });
(void)({ const Value t44018 = c2_25358; ({ const Value t44019[] = {Value((num(p_25467) - 2.8)), Value((py2_25468 - 11.0)), Value(4.0), Value(7.0)}; invoke(t44018, NM(46), SITE(27892), t44019, uint32_t(4)); }); });
(void)({ const Value t44020 = get(G.C_30, NM(1119), SITE(27893)); set(c2_25358, NM(27), t44020, SITE(27894)); t44020; });
(void)({ const Value t44021 = c2_25358; ({ const Value t44022[] = {Value((num(p_25467) - 1.8)), Value((py2_25468 - 10.0)), Value(2.0), Value(2.0)}; invoke(t44021, NM(46), SITE(27895), t44022, uint32_t(4)); }); });
(void)({ const Value t44023 = TX(200); set(c2_25358, NM(289), t44023, SITE(27896)); t44023; });
(void)({ const double t44024 = 1.0; set(c2_25358, NM(290), Value(t44024), SITE(27897)); t44024; });
(void)({ const Value t44025 = c2_25358; invoke(t44025, NM(119), SITE(27898), nullptr, uint32_t(0)); });
(void)({ const Value t44026 = c2_25358; ({ const Value t44027[] = {add(p_25467, Value(1.4)), Value((py2_25468 - 6.0))}; invoke(t44026, NM(326), SITE(27899), t44027, uint32_t(2)); }); });
(void)({ const Value t44028 = c2_25358; ({ const Value t44029[] = {add(p_25467, Value(3.2)), Value((py2_25468 - 6.0))}; invoke(t44028, NM(276), SITE(27900), t44029, uint32_t(2)); }); });
(void)({ const Value t44030 = c2_25358; ({ const Value t44031[] = {add(p_25467, Value(3.2)), Value((py2_25468 - 9.4))}; invoke(t44030, NM(276), SITE(27901), t44031, uint32_t(2)); }); });
(void)({ const Value t44032 = c2_25358; invoke(t44032, NM(291), SITE(27902), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t44034 = ({ const Value t44033[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t44033, uint32_t(2)); }); set(c2_25358, NM(26), t44034, SITE(27903)); t44034; });
(void)({ Value t44035 = get(q2_25466, NM(1630), SITE(27904)); f850(c2_25358, t44035, p_25467, (py2_25468 - 2.5), (equal(get(q2_25466, NM(1630), SITE(27906)), TX(658)) ? get(G.C_30, NM(32), SITE(27905)) : soft9_25381), TX(2072)); });
}
}
(void)({ const Value t44036 = c2_25358; invoke(t44036, NM(40), SITE(27907), nullptr, uint32_t(0)); });
}
}
double seen4_25470 = (truthy(({ const Value t44045 = get(q2_25466, NM(91), SITE(27914)); !truthy(t44045) ? t44045 : get(get(q2_25466, NM(174), SITE(27915)), NM(220), SITE(27916)); })) ? ({ double t44044 = ({ Value t44041 = ({ const Value t44037[] = {Value((({ double t44038 = (num(add(x_25362, w_25364)) - num(p_25467)); (t44038 - num(get(q2_25466, NM(1013), SITE(27908)))); }) / 5.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t44037, uint32_t(3)); }); (num(t44041) * num(({ const Value t44039[] = {Value((1.0 - (({ Value t44040 = get(st6_25361, NM(103), SITE(27909)); (num(t44040) - num(get(q2_25466, NM(103), SITE(27910)))); }) / past_25400))), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t44039, uint32_t(3)); }))); }); (t44044 * num(({ const Value t44042[] = {Value((({ Value t44043 = get(st6_25361, NM(103), SITE(27911)); (num(t44043) - num(get(get(q2_25466, NM(174), SITE(27912)), NM(123), SITE(27913)))); }) / past_25400)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t44042, uint32_t(3)); }))); }) : 0.0);
if ((seen4_25470 > 0.01)) {
{
(void)({ const double t44046 = seen4_25470; set(c2_25358, NM(30), Value(t44046), SITE(27917)); t44046; });
(void)({ const Value t44048 = (truthy(({ const Value t44047 = air_25380; truthy(t44047) ? t44047 : Value(less(get(q2_25466, NM(126), SITE(27919)), Value(7.0), 1)); })) ? get(G.C_30, NM(39), SITE(27918)) : soft9_25381); set(c2_25358, NM(27), t44048, SITE(27920)); t44048; });
(void)({ const Value t44050 = ({ const Value t44049[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t44049, uint32_t(2)); }); set(c2_25358, NM(26), t44050, SITE(27921)); t44050; });
double mid6_25471 = Jmax(num(p_25467), num(add(x_25362, get(q2_25466, NM(1013), SITE(27922)))));
if (truthy(air_25380)) {
{
(void)({ const Value t44051 = below5_25396; ({ const Value t44052[] = {listed({Value(mid6_25471), get(q2_25466, NM(1013), SITE(27923))})}; invoke(t44051, NM(2), SITE(27924), t44052, uint32_t(1)); }); });
(void)({ const Value t44053 = c2_25358; ({ const Value t44054[] = {get(q2_25466, NM(91), SITE(27925)), Value(mid6_25471), Value((base11_25383 + 14.0))}; invoke(t44053, NM(33), SITE(27926), t44054, uint32_t(3)); }); });
}
}
(void)({ const Value t44055[] = {c2_25358, get(q2_25466, NM(91), SITE(27927)), Value(mid6_25471), (truthy(air_25380) ? Value((base11_25383 + 14.0)) : add(y_25363, Value(10.0))), Value(2.0)}; call(G.ink_55, undefined, t44055, uint32_t(5)); });
if (((!truthy(air_25380) && !truthy(get(q2_25466, NM(1630), SITE(27928)))) && ((py2_25468 - num(y_25363)) > 20.0))) {
{
(void)({ const Value t44056 = get(G.C_30, NM(1629), SITE(27929)); set(c2_25358, NM(27), t44056, SITE(27930)); t44056; });
(void)({ const Value t44057 = c2_25358; ({ const Value t44058[] = {p_25467, add(y_25363, Value(14.0)), Value(1.0), Value(((py2_25468 - num(y_25363)) - 17.0))}; invoke(t44057, NM(46), SITE(27931), t44058, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t44059 = 1.0; set(c2_25358, NM(30), Value(t44059), SITE(27932)); t44059; });
}
}
double mile2_25408 = (equal(get(st6_25361, NM(1087), SITE(27933)), TX(1110)) ? 1609.344 : 1000.0);
(void)({ const Value t44061 = ({ const Value t44060[] = {Value(11.0)}; call(G.F_31, undefined, t44060, uint32_t(1)); }); set(c2_25358, NM(26), t44061, SITE(27934)); t44061; });
(void)({ const Value t44062 = TX(11); set(c2_25358, NM(31), t44062, SITE(27935)); t44062; });
{ double q2_25472 = 0.0;
for (; ({ double t44064 = (q2_25472 * mile2_25408); (t44064 < (num(b_25368) - num(get(st6_25361, NM(103), SITE(27936))))); }); (q2_25472 = (q2_25472 + 1.0))) {
{
Value p_25473 = f2721(({ Value t44065 = get(st6_25361, NM(103), SITE(27937)); add(t44065, Value((q2_25472 * mile2_25408))); }), x_25362, a2_25367, b_25368, w_25364); bool big4_25474 = (Jmod(q2_25472, 5.0) == 0.0);
(void)({ const Value t44066 = (truthy(air_25380) ? soft9_25381 : (big4_25474 ? get(G.C_30, NM(215), SITE(27938)) : get(G.C_30, NM(1629), SITE(27939)))); set(c2_25358, NM(27), t44066, SITE(27940)); t44066; });
(void)({ const Value t44067 = c2_25358; ({ const Value t44068[] = {p_25473, Value(base11_25383), Value(1.0), Value((big4_25474 ? 5.0 : 3.0))}; invoke(t44067, NM(46), SITE(27941), t44068, uint32_t(4)); }); });
if (truthy(({ const Value t44070 = ({ const bool t44069 = big4_25474; !t44069 ? Value(t44069) : Value(q2_25472); }); !truthy(t44070) ? t44070 : Value(less(p_25473, Value((num(add(x_25362, w_25364)) - 14.0)), 0)); }))) {
{
Value say6_25475 = ({ double t44071 = q2_25472; add(Value(t44071), ((q2_25472 == 5.0) ? (equal(get(st6_25361, NM(1087), SITE(27942)), TX(1110)) ? TX(2038) : TX(2039)) : TX(2))); }); double half6_25476 = (num(get(({ const Value t44072 = c2_25358; ({ const Value t44073[] = {say6_25475}; invoke(t44072, NM(28), SITE(27943), t44073, uint32_t(1)); }); }), NM(29), SITE(27944))) / 2.0);
(void)({ const Value t44076 = ({ const Value t44074 = below5_25396; ({ const Value t44075[] = {Value(function(w2740, "", 2, {p_25473, Value(half6_25476), air_25380}, 2)), Value(1.0)}; invoke(t44074, NM(132), SITE(27945), t44075, uint32_t(2)); }); }); set(c2_25358, NM(30), t44076, SITE(27946)); t44076; });
if (less(get(c2_25358, NM(30), SITE(27947)), Value(0.01), 1)) {
{
if (truthy(air_25380)) {
{
(void)({ const Value t44077 = get(G.C_30, NM(39), SITE(27948)); set(c2_25358, NM(27), t44077, SITE(27949)); t44077; });
(void)({ const Value t44078 = c2_25358; ({ const Value t44079[] = {say6_25475, p_25473, Value((base11_25383 + 14.0))}; invoke(t44078, NM(33), SITE(27950), t44079, uint32_t(3)); }); });
}
}
(void)({ const Value t44080[] = {c2_25358, say6_25475, p_25473, Value((base11_25383 + 14.0)), Value(3.0)}; call(G.ink_55, undefined, t44080, uint32_t(5)); });
}
}
(void)({ const double t44081 = 1.0; set(c2_25358, NM(30), Value(t44081), SITE(27951)); t44081; });
}
}
}
} }
(void)({ const Value t44083 = ({ const Value t44082[] = {Value(11.0)}; call(G.F_31, undefined, t44082, uint32_t(1)); }); set(c2_25358, NM(26), t44083, SITE(27952)); t44083; });
(void)({ const Value t44084 = get(G.C_30, NM(32), SITE(27953)); set(c2_25358, NM(27), t44084, SITE(27954)); t44084; });

{ double i_25480 = i0_25371;
for (; (i_25480 <= i1_25372); (i_25480 = (i_25480 + 1.0))) {
{
double g_25481 = f2741(i_25480, D11_25369, H7_25374, i0_25371, R6_25370); Value p_25482 = f2721(Value((i_25480 * D11_25369)), x_25362, a2_25367, b_25368, w_25364);
if ((((g_25481 <= 0.035) || less(p_25482, x_25362, 0)) || less(p_25482, add(x_25362, w_25364), 1))) {
continue;
}
bool top3_25483 = true;
{ double k_25484 = 1.0;
for (; ((k_25484 < R6_25370) && top3_25483); (k_25484 = (k_25484 + 1.0))) {
(void)(top3_25483 = ((g_25481 > f2741(({ double t44087 = i_25480; (t44087 - k_25484); }), D11_25369, H7_25374, i0_25371, R6_25370)) && (g_25481 >= f2741(({ double t44088 = i_25480; (t44088 + k_25484); }), D11_25369, H7_25374, i0_25371, R6_25370))));
} }
if (top3_25483) {
{
Value say6_25485 = add(({ const Value t44089 = Value((g_25481 * 100.0)); ({ const Value t44090[] = {Value(0.0)}; invoke(t44089, NM(437), SITE(27955), t44090, uint32_t(1)); }); }), TX(2075)); double ly2_25486 = Jmin((base11_25383 - 4.0), (f2722(f2719(i_25480, H7_25374, i0_25371, R6_25370), base11_25383, lo_25378, span7_25382, h4_25365, air_25380) + 13.0)); double half6_25487 = ({ double t44093 = (num(get(({ const Value t44091 = c2_25358; ({ const Value t44092[] = {say6_25485}; invoke(t44091, NM(28), SITE(27956), t44092, uint32_t(1)); }); }), NM(29), SITE(27957))) / 2.0); (t44093 + (truthy(air_25380) ? 5.0 : 0.0)); }); Value m3_25489 = (!truthy(f2742(add(p_25482, Value(12.0)), signs_25407, half6_25487)) ? add(p_25482, Value(12.0)) : Value((!truthy(f2742(Value((num(p_25482) - 12.0)), signs_25407, half6_25487)) ? (num(p_25482) - 12.0) : 0.0)));
if (((!truthy(m3_25489) || less(Value((num(m3_25489) - half6_25487)), x_25362, 0)) || ({ Value t44094 = add(m3_25489, Value(half6_25487)); less(t44094, add(x_25362, w_25364), 1); }))) {
continue;
}
(void)({ const double t44103 = ({ double t44102 = ({ double t44100 = ({ Value t44097 = f2723(p_25482, x_25362, w_25364); Value t44098 = ({ const Value t44095[] = {Value((((num(add(x_25362, w_25364)) - num(m3_25489)) - half6_25487) / 5.0))}; call(G.clamp4_264, undefined, t44095, uint32_t(1)); }); Jmin(Jmin(num(t44097), num(t44098)), num(({ const Value t44096[] = {Value((((num(m3_25489) - half6_25487) - num(x_25362)) / 5.0))}; call(G.clamp4_264, undefined, t44096, uint32_t(1)); }))); }); (t44100 * (({ double t44099 = (i_25480 * D11_25369); less(Value(t44099), get(st6_25361, NM(103), SITE(27958)), 0); }) ? 0.5 : 1.0)); }); (t44102 * num(({ double t44101 = (num(m3_25489) - half6_25487); f2730(t44101, (ly2_25486 - 9.0), add(m3_25489, Value(half6_25487)), (ly2_25486 + 1.0), ax2_25394, ay2_25395); }))); }); set(c2_25358, NM(30), Value(t44103), SITE(27959)); t44103; });
if (less(get(c2_25358, NM(30), SITE(27960)), Value(0.01), 1)) {
{
if (truthy(air_25380)) {
{
double L__25492 = (num(m3_25489) - half6_25487);
(void)({ const Value t44104 = get(G.C_30, NM(32), SITE(27961)); set(c2_25358, NM(27), t44104, SITE(27962)); t44104; });
(void)({ const Value t44105 = c2_25358; invoke(t44105, NM(119), SITE(27963), nullptr, uint32_t(0)); });
(void)({ const Value t44106 = c2_25358; ({ const Value t44107[] = {Value(L__25492), Value(ly2_25486)}; invoke(t44106, NM(326), SITE(27964), t44107, uint32_t(2)); }); });
(void)({ const Value t44108 = c2_25358; ({ const Value t44109[] = {Value((L__25492 + 8.0)), Value(ly2_25486)}; invoke(t44108, NM(276), SITE(27965), t44109, uint32_t(2)); }); });
(void)({ const Value t44110 = c2_25358; ({ const Value t44111[] = {Value((L__25492 + 8.0)), Value((ly2_25486 - 7.0))}; invoke(t44110, NM(276), SITE(27966), t44111, uint32_t(2)); }); });
(void)({ const Value t44112 = c2_25358; invoke(t44112, NM(277), SITE(27967), nullptr, uint32_t(0)); });
(void)({ const Value t44113 = c2_25358; invoke(t44113, NM(204), SITE(27968), nullptr, uint32_t(0)); });
(void)({ const Value t44114 = get(G.C_30, NM(39), SITE(27969)); set(c2_25358, NM(27), t44114, SITE(27970)); t44114; });
(void)({ const Value t44115[] = {c2_25358, say6_25485, add(m3_25489, Value(5.0)), Value(ly2_25486), Value(2.0)}; call(G.ink_55, undefined, t44115, uint32_t(5)); });
}
} else {
(void)({ const Value t44116 = c2_25358; ({ const Value t44117[] = {say6_25485, m3_25489, Value(ly2_25486)}; invoke(t44116, NM(33), SITE(27971), t44117, uint32_t(3)); }); });
}
}
}
}
}
}
} }
(void)({ const double t44118 = 1.0; set(c2_25358, NM(30), Value(t44118), SITE(27972)); t44118; });
(void)({ const Value t44119 = get(G.C_30, NM(1635), SITE(27973)); set(c2_25358, NM(27), t44119, SITE(27974)); t44119; });
(void)({ const Value t44120 = c2_25358; invoke(t44120, NM(119), SITE(27975), nullptr, uint32_t(0)); });
(void)({ const Value t44121 = c2_25358; ({ const Value t44122[] = {ax2_25394, Value((ay2_25395 - 1.0))}; invoke(t44121, NM(326), SITE(27976), t44122, uint32_t(2)); }); });
(void)({ const Value t44123 = c2_25358; ({ const Value t44124[] = {Value((num(ax2_25394) - 4.0)), Value((ay2_25395 - 8.0))}; invoke(t44123, NM(276), SITE(27977), t44124, uint32_t(2)); }); });
(void)({ const Value t44125 = c2_25358; ({ const Value t44126[] = {add(ax2_25394, Value(4.0)), Value((ay2_25395 - 8.0))}; invoke(t44125, NM(276), SITE(27978), t44126, uint32_t(2)); }); });
(void)({ const Value t44127 = c2_25358; invoke(t44127, NM(204), SITE(27979), nullptr, uint32_t(0)); });
(void)({ const Value t44128 = c2_25358; invoke(t44128, NM(40), SITE(27980), nullptr, uint32_t(0)); });
return undefined;
}
// function 86958
Value w2725(const Call& c) { (void)c;   const Value c2_25358 = c.fn->held_()[0]; const Value x_25362 = c.fn->held_()[1]; const double a2_25367 = num(c.fn->held_()[2]); const Value b_25368 = c.fn->held_()[3]; const Value w_25364 = c.fn->held_()[4]; const double base11_25383 = num(c.fn->held_()[5]); Box* lo_25378 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_25382 = num(c.fn->held_()[7]); const Value h4_25365 = c.fn->held_()[8]; const Value air_25380 = c.fn->held_()[9];  Value q2_25419 = c[0]; Value i_25420 = c[1]; 
return ({ const Value t44137 = c2_25358; const Value t44138 = element(t44137, (truthy(i_25420) ? TX(257) : TX(258))); ({ const Value t44139[] = {f2721(element(q2_25419, 0.0), x_25362, a2_25367, b_25368, w_25364), Value(f2722(element(q2_25419, 1.0), base11_25383, lo_25378, span7_25382, h4_25365, air_25380))}; call(t44138, t44137, t44139, uint32_t(2)); }); });
}
// function 90353
Value w2794(const Call& c) { (void)c;     Value q2_25780 = c[0]; 
return ({ const Value t44847 = get(q2_25780, NM(1640), SITE(28462)); truthy(t44847) ? t44847 : Value(0.0); });
}
// function 91663
Value w2839(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26034 = c.fn->held_()[0]; const Value P15_26035 = c.fn->held_()[1]; const double a2_26086 = num(c.fn->held_()[2]); const double H7_26082 = num(c.fn->held_()[3]); const double i_26038 = num(c.fn->held_()[4]); const Value on14_26087 = c.fn->held_()[5];  Value q2_26089 = c[0]; Value e_26090 = c[1]; 
return ({ const Value t45584[] = {K2_26034, P15_26035, q2_26089, Value((a2_26086 + 0.57)), Value(((H7_26082 - 0.75) - (num(e_26090) * 0.9))), Value(0.86), ({ Value t45585 = G.NEON2_2846; element(t45585, element(G.COLS3_2881, (truthy(double(i32(i_26038) & i32(3.0))) ? double(i32((Jmod(i_26038, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on14_26087}; call(G.neonText_2852, undefined, t45584, uint32_t(8)); });
}
// function 92409
Value w2891(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26483 = c.fn->held_()[0];  Value t_26493 = c[0]; 
return ({ const Value t46255[] = {K2_26483, t_26493}; call(G.greats_2943, undefined, t46255, uint32_t(2)); });
}
// function 93372
Value w2935(const Call& c) { (void)c;   const Value c2_26678 = c.fn->held_()[0];  Value p_26772 = c[0]; Value i_26773 = c[1]; 
return ({ const Value t46983 = c2_26678; const Value t46984 = element(t46983, (truthy(i_26773) ? TX(257) : TX(258))); ({ const Value t46985[] = {element(p_26772, 0.0), element(p_26772, 1.0)}; call(t46984, t46983, t46985, uint32_t(2)); }); });
}
// function 98090
Value w2990(const Call& c) { (void)c;   const Value x_27123 = c.fn->held_()[0]; const Value H7_27130 = c.fn->held_()[1]; const double e_27131 = num(c.fn->held_()[2]); const double y_27132 = num(c.fn->held_()[3]); const Value h4_27125 = c.fn->held_()[4];  Value a2_27140 = c[0]; 
return listed({listed({add(x_27123, Value((num(a2_27140) * 0.12))), Value((num(H7_27130) - 0.1))}), listed({add(x_27123, Value(((num(a2_27140) * e_27131) * 0.6))), Value((y_27132 + ((num(H7_27130) - num(h4_27125)) * 0.34)))}), listed({add(x_27123, Value((num(a2_27140) * e_27131))), Value(y_27132)})});
}
// crop 100997
Value f3094(Value d_27884, Value high4_27885) { if (missing(high4_27885)) high4_27885 = Value(0.0); 
(void)(d_27884 = Value(Jmod((Jmod(num(d_27884), 365.0) + 365.0), 365.0)));
Value l_27886 = (truthy(high4_27885) ? listed({listed({Value(142.0), Value(172.0), TX(634)}), listed({Value(172.0), Value(192.0), TX(50)}), listed({Value(192.0), Value(248.0), TX(57)}), listed({Value(248.0), Value(282.0), TX(2182)})}) : listed({listed({Value(12.0), Value(28.0), TX(634)}), listed({Value(28.0), Value(48.0), TX(50)}), listed({Value(48.0), Value(108.0), TX(57)}), listed({Value(108.0), Value(138.0), TX(2182)}), listed({Value(152.0), Value(166.0), TX(634)}), listed({Value(166.0), Value(186.0), TX(50)}), listed({Value(186.0), Value(246.0), TX(57)}), listed({Value(246.0), Value(278.0), TX(2182)}), listed({Value(318.0), Value(365.0), TX(634)})}));
for (Walk t49306(l_27886); t49306.next();) { const Value t49307 = listOf(t49306.now()); Value a2_27887 = element(t49307, 0.0); Value b_27888 = element(t49307, 1.0); Value k_27889 = element(t49307, 2.0);
if ((less(d_27884, a2_27887, 3) && less(d_27884, b_27888, 0))) {
return listed({k_27889, Value(({ double t49308 = (num(d_27884) - num(a2_27887)); (t49308 / (num(b_27888) - num(a2_27887))); }))});
}
}
return listed({TX(2183), Value(0.5)});
}
Value w3094(const Call& c) { (void)c;  return Value(f3094(c[0], c[1])); }
// function 101781
Value w3141(const Call& c) { (void)c;     Value q2_28309 = c[0]; 
return ({ const Value t50165 = get(q2_28309, NM(1690), SITE(31646)); truthy(t50165) ? t50165 : Value(0.0); });
}
// callehouse 112431
Value f3367(Value K2_30443, Value P15_30444, Value r4_30445, Value mat5_30446, Value i_30447, Value W9_30448, Value X_30449) { Globals& G = *now_; 
const Value t54744 = K2_30443; needObject(t54744); Value L5_30450 = get(t54744, NM(207), SITE(34123)); Value w_30451 = add(W9_30448, Value(0.03)); double kind3_30452 = double(i32((num(({ const Value t54745[] = {Value(1.0)}; call(r4_30445, undefined, t54745, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_30453 = ({ Value t54747 = G.LOUD_3542; element(t54747, double(i32((num(({ const Value t54746[] = {Value(2.0)}; call(r4_30445, undefined, t54746, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall6_30454 = ({ const Value t54748[] = {wall0_30453}; call(mat5_30446, undefined, t54748, uint32_t(1)); }); Value trim2_30455 = ({ const Value t54749[] = {G.CREAM5_3507}; call(mat5_30446, undefined, t54749, uint32_t(1)); }); Value q2_30456 = ({ const Value t54750[] = {({ Value t54754 = G.LOUD_3542; element(t54754, Jmod(double(i32(({ double t54753 = ((num(({ const Value t54751[] = {Value(2.0)}; call(r4_30445, undefined, t54751, uint32_t(1)); })) * 8.0) + 2.0); (t54753 + (3.0 * num(({ const Value t54752[] = {Value(3.0)}; call(r4_30445, undefined, t54752, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_30446, undefined, t54750, uint32_t(1)); }); Value name_30457 = ({ Value t54755 = G.TIENDA_3543; element(t54755, Jmod(double(i32((num(i_30447) * 7.0)) & i32(1023.0)), 10.0)); }); bool big4_30458 = less(get(P15_30444, NM(302), SITE(34124)), Value(4.0), 1); bool open11_30459 = (less(get(get(K2_30443, NM(268), SITE(34125)), NM(174), SITE(34126)), Value(6.0), 1) && less(get(get(K2_30443, NM(268), SITE(34127)), NM(174), SITE(34128)), Value(23.0), 0)); double h4_30460 = ((kind3_30452 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t54756[] = {Value(4.0)}; call(r4_30445, undefined, t54756, uint32_t(1)); })))));
(void)({ const Value t54757 = P15_30444; ({ const Value t54758[] = {Value(0.0), Value(0.0), w_30451, Value(h4_30460), wall6_30454}; invoke(t54757, NM(488), SITE(34129), t54758, uint32_t(5)); }); });
if ((kind3_30452 == 0.0)) {
{
(void)({ const Value t54759 = P15_30444; ({ const Value t54760[] = {listed({listed({Value((num(w_30451) * 0.2)), Value(h4_30460)}), listed({Value((num(w_30451) * 0.28)), Value((h4_30460 + 1.4))}), listed({Value((num(w_30451) * 0.72)), Value((h4_30460 + 1.4))}), listed({Value((num(w_30451) * 0.8)), Value(h4_30460)})}), wall6_30454}; invoke(t54759, NM(487), SITE(34130), t54760, uint32_t(2)); }); });
(void)({ const Value t54761 = P15_30444; ({ const Value t54762[] = {Value((-0.1)), Value((h4_30460 - 0.1)), add(w_30451, Value(0.2)), Value(0.3), trim2_30455}; invoke(t54761, NM(488), SITE(34131), t54762, uint32_t(5)); }); });
}
} else {
if ((kind3_30452 == 2.0)) {
{
(void)({ const Value t54763 = P15_30444; ({ const Value t54764[] = {listed({listed({Value((-0.3)), Value((h4_30460 - 0.2))}), listed({Value((-0.1)), Value((h4_30460 + 0.9))}), listed({add(w_30451, Value(0.1)), Value((h4_30460 + 0.9))}), listed({add(w_30451, Value(0.3)), Value((h4_30460 - 0.2))})}), ({ const Value t54765[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_30446, undefined, t54765, uint32_t(1)); })}; invoke(t54763, NM(487), SITE(34132), t54764, uint32_t(2)); }); });
}
} else {
(void)({ const Value t54766 = P15_30444; ({ const Value t54767[] = {Value((-0.15)), Value(h4_30460), add(w_30451, Value(0.3)), Value(0.45), trim2_30455}; invoke(t54766, NM(488), SITE(34133), t54767, uint32_t(5)); }); });
}
}
Value front7_30461 = ({ const Value t54768 = K2_30443; ({ const Value t54769[] = {({ const Value t54770 = K2_30443; ({ const Value t54771[] = {({ const Value t54772 = L5_30450; ({ const Value t54773[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t54772, NM(193), SITE(34134), t54773, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L5_30450, NM(65), SITE(34135)))) * (open11_30459 ? 1.0 : 0.15)))}; invoke(t54770, NM(480), SITE(34136), t54771, uint32_t(3)); }); })}; invoke(t54768, NM(479), SITE(34137), t54769, uint32_t(1)); }); });
(void)({ const Value t54774 = P15_30444; ({ const Value t54775[] = {Value(0.5), Value(0.1), Value((num(w_30451) - 1.0)), Value(2.5), front7_30461}; invoke(t54774, NM(488), SITE(34138), t54775, uint32_t(5)); }); });
(void)({ const Value t54776 = P15_30444; ({ const Value t54777[] = {Value((num(w_30451) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall6_30454, Value(false)}; invoke(t54776, NM(488), SITE(34139), t54777, uint32_t(6)); }); });
double a2_30462 = 0.7; double b_30463 = ((num(w_30451) * 0.4) - 0.4);
if (less(({ const Value t54778[] = {Value(5.0)}; call(r4_30445, undefined, t54778, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t54779 = P15_30444; ({ const Value t54780[] = {Value(a2_30462), Value(0.1), Value(b_30463), Value(1.05), ({ const Value t54781[] = {({ Value t54782 = G.LOUD_3542; element(t54782, double(i32(num(i_30447)) & i32(7.0))); })}; call(mat5_30446, undefined, t54781, uint32_t(1)); })}; invoke(t54779, NM(488), SITE(34140), t54780, uint32_t(5)); }); });
(void)({ const Value t54783 = P15_30444; ({ const Value t54784[] = {Value((a2_30462 - 0.15)), Value(1.1), Value((b_30463 + 0.3)), Value(0.14), trim2_30455}; invoke(t54783, NM(488), SITE(34141), t54784, uint32_t(5)); }); });
if (big4_30458) {
{ double e_30466 = 0.0;
for (; (e_30466 < 4.0); (e_30466 = (e_30466 + 1.0))) {
(void)({ const Value t54786 = P15_30444; ({ const Value t54787[] = {Value(((a2_30462 + 0.3) + ((e_30466 * b_30463) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t54788[] = {(truthy(double(i32(e_30466) & i32(1.0))) ? G.CREAM5_3507 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_30446, undefined, t54788, uint32_t(1)); }), Value(false)}; invoke(t54786, NM(488), SITE(34142), t54787, uint32_t(6)); }); });
} }
}
if (open11_30459) {
{
(void)({ const Value t54789[] = {K2_30443, add(add(X_30449, Value(a2_30462)), Value((b_30463 * 0.3))), i_30447, made(SHAPE(277), {Value(1.0), TX(1078)})}; call(G.person2_3541, undefined, t54789, uint32_t(4)); });
if (less(({ const Value t54790[] = {Value(6.0)}; call(r4_30445, undefined, t54790, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t54791[] = {K2_30443, add(add(X_30449, Value(a2_30462)), Value((b_30463 * 0.9))), add(i_30447, Value(1.0)), made(SHAPE(273), {Value((-1.0))})}; call(G.person2_3541, undefined, t54791, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t54792 = P15_30444; ({ const Value t54793[] = {Value((a2_30462 + 0.2)), Value(0.3), Value((b_30463 - 0.4)), Value(1.9), ({ const Value t54794[] = {K2_30443, ({ const Value t54795[] = {Value(7.0)}; call(r4_30445, undefined, t54795, uint32_t(1)); })}; call(G.glass2_3516, undefined, t54794, uint32_t(2)); })}; invoke(t54792, NM(488), SITE(34143), t54793, uint32_t(5)); }); });
}
if (big4_30458) {
{
Value g_30467 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_30468 = (num(w_30451) * 0.48); double ww_30469 = ((num(w_30451) - 0.7) - x02_30468);
if (truthy(({ const Value t54796 = regex(TX(2274), ""); ({ const Value t54797[] = {name_30457}; invoke(t54796, NM(72), SITE(34144), t54797, uint32_t(1)); }); }))) {
{ double e_30470 = 0.0;
for (; (e_30470 < 3.0); (e_30470 = (e_30470 + 1.0))) {
{
double x_30471 = (x02_30468 + ((e_30470 * ww_30469) / 3.0)); double q3_30472 = ((ww_30469 / 3.0) - 0.14);
(void)({ const Value t54799 = P15_30444; ({ const Value t54800[] = {Value(x_30471), Value(0.1), Value(q3_30472), Value(0.55), ({ const Value t54801[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_30446, undefined, t54801, uint32_t(1)); })}; invoke(t54799, NM(488), SITE(34145), t54800, uint32_t(5)); }); });
{ double v_30473 = 0.0;
for (; (v_30473 < 7.0); (v_30473 = (v_30473 + 1.0))) {
(void)({ const Value t54803 = P15_30444; ({ const Value t54804[] = {Value(({ double t54805 = ((x_30471 + 0.12) + ((Jmod(v_30473, 4.0) * (q3_30472 - 0.24)) / 3.0)); (t54805 + ((v_30473 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_30473 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t54806[] = {element(g_30467, Jmod(double(i32(num(add(Value(e_30470), i_30447))) & i32(1023.0)), 5.0))}; call(mat5_30446, undefined, t54806, uint32_t(1)); }), Value(false)}; invoke(t54803, NM(349), SITE(34146), t54804, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_30474 = 0.0;
for (; (y2_30474 < 3.0); (y2_30474 = (y2_30474 + 1.0))) {
{
(void)({ const Value t54808 = P15_30444; ({ const Value t54809[] = {Value(x02_30468), Value((0.5 + (y2_30474 * 0.6))), Value(ww_30469), Value(0.06), ({ const Value t54810[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_30446, undefined, t54810, uint32_t(1)); }), Value(false)}; invoke(t54808, NM(488), SITE(34147), t54809, uint32_t(6)); }); });
{ double e_30475 = 0.0;
for (; (e_30475 < 7.0); (e_30475 = (e_30475 + 1.0))) {
if (less(({ const Value t54812[] = {i_30447, Value(y2_30474), Value(e_30475)}; call(G.hash_268, undefined, t54812, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t54813 = P15_30444; ({ const Value t54814[] = {Value(((x02_30468 + 0.08) + ((e_30475 * ww_30469) / 7.0))), Value((0.56 + (y2_30474 * 0.6))), Value(((ww_30469 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t54815[] = {Value(e_30475), Value(y2_30474), i_30447}; call(G.hash_268, undefined, t54815, uint32_t(3)); }))))), ({ const Value t54816[] = {({ const Value t54818 = element(g_30467, Jmod(double(i32(num(add(Value(({ double t54817 = (e_30475 * 2.0); (t54817 + y2_30474); })), i_30447))) & i32(1023.0)), 5.0)); ({ const Value t54819[] = {Value(function(w3368, "", 1, {}, 2))}; invoke(t54818, NM(16), SITE(34148), t54819, uint32_t(1)); }); })}; call(mat5_30446, undefined, t54816, uint32_t(1)); }), Value(false)}; invoke(t54813, NM(488), SITE(34149), t54814, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t54820 = P15_30444; ({ const Value t54821[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_30451, Value(0.1)), Value(2.35)}), listed({Value((num(w_30451) - 0.2)), Value(2.9)})}), q2_30456}; invoke(t54820, NM(487), SITE(34150), t54821, uint32_t(2)); }); });
if (big4_30458) {
(void)({ const Value t54822 = P15_30444; ({ const Value t54823[] = {({ const Value t54824 = global(NM(122), SITE(34151)); ({ const Value t54825[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3369, "", 2, {w_30451}, 2))}; invoke(t54824, NM(123), SITE(34152), t54825, uint32_t(2)); }); }), trim2_30455, Value(1.0)}; invoke(t54822, NM(210), SITE(34153), t54823, uint32_t(3)); }); });
}
double y_30464 = ((kind3_30452 == 1.0) ? 3.0 : (h4_30460 - 1.1)); Value lit8_30465 = ({ const Value t54826[] = {get(L5_30450, NM(65), SITE(34154)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t54826, uint32_t(3)); });
if (less(({ const Value t54827[] = {Value(8.0)}; call(r4_30445, undefined, t54827, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t54828[] = {K2_30443, P15_30444, name_30457, Value((num(w_30451) / 2.0)), Value(y_30464), Value(0.85), ({ const Value t54829 = K2_30443; ({ const Value t54830[] = {(less(({ Value t54832 = ({ Value t54831 = element(wall0_30453, 0.0); add(t54831, element(wall0_30453, 1.0)); }); add(t54832, element(wall0_30453, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t54835 = G.NEON3_3193; element(t54835, ({ Value t54834 = listed({TX(2257), TX(2255), TX(2182), TX(59)}); element(t54834, double(i32((num(({ const Value t54833[] = {Value(9.0)}; call(r4_30445, undefined, t54833, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t54836[] = {get(L5_30450, NM(65), SITE(34155)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t54836, uint32_t(3)); })}; invoke(t54829, NM(480), SITE(34156), t54830, uint32_t(3)); }); }), Value((open11_30459 ? 1.0 : 0.3))}; call(G.neonText2_3201, undefined, t54828, uint32_t(8)); });
 } else { (void)({ const Value t54837 = P15_30444; ({ const Value t54838[] = {name_30457, Value((num(w_30451) / 2.0)), Value(y_30464), Value(0.8), ({ const Value t54839 = K2_30443; ({ const Value t54840[] = {({ const Value t54841 = K2_30443; ({ const Value t54842[] = {({ const Value t54843 = L5_30450; ({ const Value t54844[] = {(less(({ Value t54846 = ({ Value t54845 = element(wall0_30453, 0.0); add(t54845, element(wall0_30453, 1.0)); }); add(t54846, element(wall0_30453, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t54843, NM(193), SITE(34157), t54844, uint32_t(1)); }); }), G.WARM19_3501, Value((0.3 * num(lit8_30465)))}; invoke(t54841, NM(480), SITE(34158), t54842, uint32_t(3)); }); })}; invoke(t54839, NM(479), SITE(34159), t54840, uint32_t(1)); }); })}; invoke(t54837, NM(39), SITE(34160), t54838, uint32_t(5)); }); });
 }
if ((kind3_30452 == 1.0)) {
{
for (Walk t54847(listed({Value(0.12), Value(0.42), Value(0.72)})); t54847.next();) { Value u_30479 = t54847.now();
{
(void)({ const Value t54848 = P15_30444; ({ const Value t54849[] = {Value((num(w_30451) * num(u_30479))), Value(4.3), Value((num(w_30451) * 0.16)), Value(2.0), ({ const Value t54850[] = {K2_30443, ({ const Value t54851[] = {i_30447, Value(double(i32((num(u_30479) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54851, uint32_t(2)); })}; call(G.pane7_3197, undefined, t54850, uint32_t(2)); })}; invoke(t54848, NM(488), SITE(34161), t54849, uint32_t(5)); }); });
}
}
(void)({ const Value t54852 = P15_30444; ({ const Value t54853[] = {Value((-0.2)), Value(4.0), add(w_30451, Value(0.4)), Value(0.2), trim2_30455}; invoke(t54852, NM(488), SITE(34162), t54853, uint32_t(5)); }); });
(void)({ const Value t54854 = P15_30444; ({ const Value t54855[] = {({ Arr* t54856 = array(2); t54856->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_30451, Value(0.1)), Value(5.0)})})); spread(t54856, ({ const Value t54857 = global(NM(122), SITE(34163)); ({ const Value t54858[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3370, "", 2, {w_30451}, 2))}; invoke(t54857, NM(123), SITE(34164), t54858, uint32_t(2)); }); })); Value{t54856}; }), ({ const Value t54859[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_30446, undefined, t54859, uint32_t(1)); }), Value(1.0)}; invoke(t54854, NM(210), SITE(34165), t54855, uint32_t(3)); }); });
if (less(({ const Value t54860[] = {Value(10.0)}; call(r4_30445, undefined, t54860, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t54861 = P15_30444; ({ const Value t54862[] = {listed({listed({listed({Value((num(w_30451) * 0.26)), Value(5.86)}), listed({Value((num(w_30451) * 0.5)), Value(5.76)}), listed({Value((num(w_30451) * 0.72)), Value(5.86)})})}), ({ const Value t54863[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_30446, undefined, t54863, uint32_t(1)); }), Value(0.8)}; invoke(t54861, NM(210), SITE(34166), t54862, uint32_t(3)); }); });
(void)({ const Value t54864 = P15_30444; ({ const Value t54865[] = {Value((num(w_30451) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t54866[] = {({ Value t54868 = G.LOUD_3542; element(t54868, double(i32((num(({ const Value t54867[] = {Value(11.0)}; call(r4_30445, undefined, t54867, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30446, undefined, t54866, uint32_t(1)); }), Value(false)}; invoke(t54864, NM(488), SITE(34167), t54865, uint32_t(6)); }); });
(void)({ const Value t54869 = P15_30444; ({ const Value t54870[] = {Value(((num(w_30451) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t54871[] = {G.CREAM5_3507}; call(mat5_30446, undefined, t54871, uint32_t(1)); }), Value(false)}; invoke(t54869, NM(488), SITE(34168), t54870, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t54872[] = {Value(12.0)}; call(r4_30445, undefined, t54872, uint32_t(1)); }), Value(0.3), 0)) {
(void)f3371(P15_30444, mat5_30446, add(w_30451, Value(0.1)), 1.9, i_30447);
} else {
if (less(({ const Value t54873[] = {Value(12.0)}; call(r4_30445, undefined, t54873, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t54877 = (7.0 + (3.0 * num(({ const Value t54874[] = {Value(13.0)}; call(r4_30445, undefined, t54874, uint32_t(1)); })))); Value t54878 = ({ const Value t54875[] = {G.LEAF2_3504}; call(mat5_30446, undefined, t54875, uint32_t(1)); }); f3305(K2_30443, P15_30444, w_30451, Value(t54877), i_30447, t54878, (less(({ const Value t54876[] = {Value(14.0)}; call(r4_30445, undefined, t54876, uint32_t(1)); }), Value(0.5), 0) ? TX(2242) : TX(2241))); });
}
}
return undefined;
}
Value w3367(const Call& c) { (void)c;  return Value(f3367(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 112474
Value w3370(const Call& c) { (void)c;   const Value w_30451 = c.fn->held_()[0];  Value __30480 = c[0]; Value e_30481 = c[1]; 
return listed({listed({Value(((num(e_30481) * num(w_30451)) / 16.0)), Value(4.2)}), listed({Value(((num(e_30481) * num(w_30451)) / 16.0)), Value(5.0)})});
}
// y 117208
Value f3448(double X_31071, Value K2_31058, Value Q6_31059, double drop4_31062, Value z_31060) { 
return ({ const Value t56269 = K2_31058; ({ const Value t56270[] = {Value((num(({ const Value t56271 = Q6_31059; ({ const Value t56272[] = {Value(X_31071)}; invoke(t56271, NM(611), SITE(35117), t56272, uint32_t(1)); }); })) - drop4_31062)), z_31060}; invoke(t56269, NM(524), SITE(35118), t56270, uint32_t(2)); }); });
}
// look3 117396
Value f3460(Value id_31208) { Globals& G = *now_; 
bool she_31211 = less(f3461(1.0, id_31208), Value(0.5), 0); bool kid3_31212 = less(f3461(2.0, id_31208), Value(0.12), 0); Value o_31213 = made(SHAPE(557), {f3462(G.CLOTH5_3721, 3.0, id_31208), f3462(G.LEGS5_3722, 4.0, id_31208), f3462(G.HAIR3_3723, 5.0, id_31208), f3462(G.SKIN5_3724, 6.0, id_31208), (less(f3461(7.0, id_31208), Value(0.4), 0) ? TX(642) : TX(2306)), Value((kid3_31212 ? (0.58 + (0.2 * num(f3461(8.0, id_31208)))) : ((she_31211 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3461(8.0, id_31208)))))))});
if (she_31211) {
{
(void)({ const double t56592 = 1.0; put(o_31213, (less(f3461(9.0, id_31208), Value(0.4), 0) ? TX(643) : (less(f3461(9.0, id_31208), Value(0.7), 0) ? TX(279) : TX(645))), Value(t56592)); t56592; });
if (less(f3461(10.0, id_31208), Value(0.3), 0)) {
{
(void)({ const double t56593 = (0.6 + (0.4 * num(f3461(11.0, id_31208)))); set(o_31213, NM(151), Value(t56593), SITE(35326)); t56593; });
(void)({ const Value t56594 = f3462(G.CLOTH5_3721, 12.0, id_31208); set(o_31213, NM(258), t56594, SITE(35327)); t56594; });
}
}
}
} else {
if ((less(f3461(9.0, id_31208), Value(0.2), 0) && !kid3_31212)) {
(void)({ const double t56595 = 1.0; set(o_31213, NM(786), Value(t56595), SITE(35328)); t56595; });
}
}
if (less(f3461(13.0, id_31208), Value(0.16), 0)) {
{
(void)({ const double t56596 = (less(f3461(14.0, id_31208), Value(0.5), 0) ? 1.0 : 2.0); set(o_31213, NM(297), Value(t56596), SITE(35329)); t56596; });
(void)({ const Value t56597 = f3462(G.CLOTH5_3721, 15.0, id_31208); set(o_31213, NM(597), t56597, SITE(35330)); t56597; });
}
}
if (less(f3461(16.0, id_31208), Value(0.24), 0)) {
(void)({ const double t56598 = 1.0; set(o_31213, NM(788), Value(t56598), SITE(35331)); t56598; });
}
if (less(f3461(17.0, id_31208), Value(0.16), 0)) {
(void)({ const Value t56599 = f3462(G.CLOTH5_3721, 18.0, id_31208); set(o_31213, NM(790), t56599, SITE(35332)); t56599; });
}
return o_31213;
}
// at19 119138
Value f3653(Value az_32408, double h4_32409, Value turn8_32369, Value v0_32402) { 
return ({ const Value t59404[] = {add(v0_32402, az_32408), Value(h4_32409)}; call(turn8_32369, undefined, t59404, uint32_t(2)); });
}
// function 119818
Value w3683(const Call& c) { (void)c;     Value v_32696 = c[0]; 
return Value((num(v_32696) * 0.7));
}
// rubble 121795
Value f3766(Value s2_33279, double flat__33280) { Globals& G = *now_; 
Value l_33281 = Value(array());
{ double i_33282 = 0.0;
for (; (i_33282 <= 7.0); (i_33282 = (i_33282 + 1.0))) {
{
double a2_33283 = (M_PI * (1.0 - (i_33282 / 7.0))); double r4_33284 = (0.74 + (0.36 * num(({ const Value t61274[] = {s2_33279, Value(i_33282), Value(3.0)}; call(G.hash_268, undefined, t61274, uint32_t(3)); }))));
(void)({ const Value t61275 = l_33281; ({ const Value t61276[] = {listed({Value(((std::cos(a2_33283) * r4_33284) * (0.8 + (0.4 * num(({ const Value t61277[] = {s2_33279, Value(20.0)}; call(G.hash_268, undefined, t61277, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_33283), 0.7) * r4_33284) * flat__33280)))})}; invoke(t61275, NM(2), SITE(38173), t61276, uint32_t(1)); }); });
}
} }
return l_33281;
}
// function 123026
Value w3810(const Call& c) { (void)c;   const double a2_33665 = num(c.fn->held_()[0]);  Value __33671 = c[0]; Value e_33672 = c[1]; 
return add(Value(a2_33665), e_33672);
}
// half6 123289
Value f3831(double h4_33837) { Globals& G = *now_; 
return ((h4_33837 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_33837 / 145.0)), 1.7)) + 11.0)) : ((h4_33837 < 250.0) ? ({ const Value t62395[] = {Value(9.0), Value(3.6), Value(((h4_33837 - 145.0) / 105.0))}; call(G.mix3_265, undefined, t62395, uint32_t(3)); }) : ({ const Value t62396[] = {Value(2.6), Value(0.8), Value(((h4_33837 - 250.0) / 83.0))}; call(G.mix3_265, undefined, t62396, uint32_t(3)); })));
}
// deck2 123791
Value f3886(Value K2_34184, Value on14_34185, double Zn_34186, double Zf_34187, double H7_34188) { Globals& G = *now_; if (missing(Zn_34186)) Zn_34186 = 37.5; if (missing(Zf_34187)) Zf_34187 = 46.5; if (missing(H7_34188)) H7_34188 = 13.0; 
const Value t63380 = K2_34184; needObject(t63380); Value c2_34189 = get(t63380, NM(186), SITE(39277)); Value L5_34190 = get(t63380, NM(207), SITE(39278)); Value css12_34191 = get(t63380, NM(479), SITE(39279)); Value mixc18_34192 = get(t63380, NM(480), SITE(39280)); Value world_34193 = get(t63380, NM(515), SITE(39281)); Value PX_34194 = get(t63380, NM(523), SITE(39282)); Value PY_34195 = get(t63380, NM(524), SITE(39283)); Value f3_34196 = get(t63380, NM(116), SITE(39284)); Value dz_34197 = get(t63380, NM(517), SITE(39285)); double S44_34198 = 34.0; double x02_34199 = (num(get(K2_34184, NM(613), SITE(39286))) - 40.0); Value x12_34200 = add(get(K2_34184, NM(614), SITE(39287)), Value(60.0)); double m3_34201 = (num(f3_34196) / num(add(Value(Zn_34186), dz_34197))); Value con_34202 = ({ const Value t63382 = ({ const Value t63381[] = {K2_34184}; call(G.near6_3195, undefined, t63381, uint32_t(1)); }); ({ const Value t63383[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t63382, undefined, t63383, uint32_t(1)); }); }); Value dk_34203 = ({ const Value t63385 = ({ const Value t63384[] = {K2_34184}; call(G.near6_3195, undefined, t63384, uint32_t(1)); }); ({ const Value t63386[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t63385, undefined, t63386, uint32_t(1)); }); }); Value under13_34204 = ({ const Value t63387[] = {({ const Value t63388[] = {({ const Value t63389 = L5_34190; ({ const Value t63390[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t63389, NM(193), SITE(39288), t63390, uint32_t(1)); }); }), get(L5_34190, NM(104), SITE(39289)), Value(0.3)}; call(mixc18_34192, undefined, t63388, uint32_t(3)); })}; call(css12_34191, undefined, t63387, uint32_t(1)); }); Value runs5_34205 = Value(array()); double far8_34206 = 476.0; double end2_34207 = (std::ceil((num(add(x12_34200, Value(far8_34206))) / S44_34198)) * S44_34198);
Value a2_34208 = null;
{ double X_34209 = (std::floor(((x02_34199 - far8_34206) / S44_34198)) * S44_34198);
for (; (X_34209 <= end2_34207); (void)(X_34209 = (X_34209 + S44_34198))) {
{
Value q2_34210 = ({ const bool t63393 = (X_34209 < end2_34207); !t63393 ? Value(t63393) : ({ const Value t63392[] = {Value((X_34209 + (S44_34198 / 2.0)))}; call(on14_34185, undefined, t63392, uint32_t(1)); }); });
if (truthy(({ const Value t63394 = q2_34210; !truthy(t63394) ? t63394 : Value(equal(a2_34208, null)); }))) {
(void)(a2_34208 = Value(X_34209));
}
if ((!truthy(q2_34210) && !equal(a2_34208, null))) {
{
if ((((({ double t63395 = X_34209; (t63395 - num(a2_34208)); }) > 400.0) && (X_34209 > x02_34199)) && less(a2_34208, x12_34200, 0))) {
(void)({ const Value t63396 = runs5_34205; ({ const Value t63397[] = {listed({a2_34208, Value(X_34209)})}; invoke(t63396, NM(2), SITE(39290), t63397, uint32_t(1)); }); });
}
(void)(a2_34208 = null);
}
}
}
} }
for (Walk t63398(runs5_34205); t63398.next();) { const Value t63399 = listOf(t63398.now()); Value a0_34211 = element(t63399, 0.0); Value b0_34212 = element(t63399, 1.0);
{
Value zn_34214 = Value(function(w3888, "zn", 1, {Value(Zn_34186), Value(H7_34188), a0_34211, b0_34212}, 2)); Value wall6_34216 = Value(function(w3890, "wall6", 1, {Value(H7_34188), a0_34211, b0_34212}, 2)); Value l_34217 = Value(array()); double v0_34218 = Jmax(num(a0_34211), (std::floor((x02_34199 / S44_34198)) * S44_34198)); double v1_34219 = Jmin(num(b0_34212), num(x12_34200));
{ double X_34229 = v0_34218;
for (; (X_34229 < v1_34219); (void)(X_34229 = (X_34229 + 8.5))) {
(void)({ const Value t63401 = l_34217; ({ const Value t63402[] = {Value(X_34229)}; invoke(t63401, NM(2), SITE(39291), t63402, uint32_t(1)); }); });
} }
(void)({ const Value t63403 = l_34217; ({ const Value t63404[] = {Value(v1_34219)}; invoke(t63403, NM(2), SITE(39292), t63404, uint32_t(1)); }); });
if (less(lengthOf(l_34217, SITE(39293)), Value(2.0), 0)) {
continue;
}
{ double X_34230 = (v0_34218 + (S44_34198 / 2.0));
for (; (X_34230 < v1_34219); (void)(X_34230 = (X_34230 + S44_34198))) {
{
double h4_34231 = f3887(Value(X_34230), H7_34188, a0_34211, b0_34212);
if ((h4_34231 < 5.4)) {
continue;
}
Value P15_34232 = ({ const Value t63406[] = {K2_34184, ({ const Value t63407[] = {Value(X_34230), Value((Zf_34187 - 1.0))}; call(PX_34194, undefined, t63407, uint32_t(2)); }), ({ const Value t63408[] = {({ const Value t63409 = world_34193; ({ const Value t63410[] = {Value(X_34230)}; invoke(t63409, NM(42), SITE(39294), t63410, uint32_t(1)); }); }), Value((Zf_34187 - 1.0))}; call(PY_34195, undefined, t63408, uint32_t(2)); }), Value((num(f3_34196) / num(add(Value((Zf_34187 - 1.0)), dz_34197))))}; call(G.pen6_3919, undefined, t63406, uint32_t(4)); }); double w_34233 = ((h4_34231 < (H7_34188 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t63411 = P15_34232; ({ const Value t63412[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_34231 - 3.0))}), listed({Value((-w_34233)), Value((h4_34231 - 0.8))}), listed({Value(w_34233), Value((h4_34231 - 0.8))}), listed({Value(1.0), Value((h4_34231 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_34202}; invoke(t63411, NM(487), SITE(39295), t63412, uint32_t(2)); }); });
(void)({ const Value t63413 = P15_34232; ({ const Value t63414[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t63416 = ({ const Value t63415[] = {K2_34184}; call(G.near6_3195, undefined, t63415, uint32_t(1)); }); ({ const Value t63417[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t63416, undefined, t63417, uint32_t(1)); }); })}; invoke(t63413, NM(488), SITE(39296), t63414, uint32_t(5)); }); });
(void)({ const Value t63418 = P15_34232; ({ const Value t63419[] = {({ const Value t63420 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t63421[] = {Value(function(w3891, "", 1, {}, 2))}; invoke(t63420, NM(16), SITE(39297), t63421, uint32_t(1)); }); }), ({ const Value t63423 = ({ const Value t63422[] = {K2_34184}; call(G.near6_3195, undefined, t63422, uint32_t(1)); }); ({ const Value t63424[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t63423, undefined, t63424, uint32_t(1)); }); }), Value(2.0)}; invoke(t63418, NM(210), SITE(39298), t63419, uint32_t(3)); }); });
}
} }
Value back6_34221 = Value(function(w3894, "back6", 0, {Value(Zf_34187)}, 2));
(void)f3892(zn_34214, wall6_34216, back6_34221, wall6_34216, under13_34204, c2_34189, l_34217, PX_34194, PY_34195, world_34193);
(void)({ const Value t63425 = c2_34189; invoke(t63425, NM(119), SITE(39299), nullptr, uint32_t(0)); });
{ double X_34245 = v0_34218;
for (; (X_34245 < v1_34219); (void)(X_34245 = (X_34245 + (S44_34198 / 4.0)))) {
if (truthy(f3890(Value(X_34245), H7_34188, a0_34211, b0_34212))) {
{
(void)({ const Value t63427 = c2_34189; ({ const Value t63428[] = {({ const Value t63429[] = {Value(X_34245), Value(f3888(Value(X_34245), Zn_34186, H7_34188, a0_34211, b0_34212))}; call(PX_34194, undefined, t63429, uint32_t(2)); }), ({ double t63430 = X_34245; double t63431 = f3888(Value(X_34245), Zn_34186, H7_34188, a0_34211, b0_34212); f3889(Value(t63430), Value(t63431), Value(f3890(Value(X_34245), H7_34188, a0_34211, b0_34212)), PY_34195, world_34193); })}; invoke(t63427, NM(326), SITE(39300), t63428, uint32_t(2)); }); });
(void)({ const Value t63432 = c2_34189; ({ const Value t63433[] = {({ const Value t63434[] = {Value(X_34245), Value(Zf_34187)}; call(PX_34194, undefined, t63434, uint32_t(2)); }), ({ double t63435 = X_34245; f3889(Value(t63435), Value(Zf_34187), Value(f3890(Value(X_34245), H7_34188, a0_34211, b0_34212)), PY_34195, world_34193); })}; invoke(t63432, NM(276), SITE(39301), t63433, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t63437 = ({ const Value t63436[] = {G.BLACK21_3911, Value(0.22)}; call(css12_34191, undefined, t63436, uint32_t(2)); }); set(c2_34189, NM(289), t63437, SITE(39302)); t63437; });
(void)({ const double t63438 = 1.0; set(c2_34189, NM(290), Value(t63438), SITE(39303)); t63438; });
(void)({ const Value t63439 = c2_34189; invoke(t63439, NM(291), SITE(39304), nullptr, uint32_t(0)); });
if (truthy(({ const Value t63440 = l_34217; ({ const Value t63441[] = {Value(function(w3897, "", 1, {Value(H7_34188), a0_34211, b0_34212}, 2))}; invoke(t63440, NM(73), SITE(39305), t63441, uint32_t(1)); }); }))) {
{
(void)({ Value t63442 = f3895(1.0, H7_34188, a0_34211, b0_34212); f3892(back6_34221, t63442, back6_34221, f3895((-0.2), H7_34188, a0_34211, b0_34212), dk_34203, c2_34189, l_34217, PX_34194, PY_34195, world_34193); });
(void)({ Value t63446 = f3895(0.0, H7_34188, a0_34211, b0_34212); Value t63447 = f3895(0.0, H7_34188, a0_34211, b0_34212); f3892(zn_34214, t63446, back6_34221, t63447, ({ const Value t63444 = ({ const Value t63443[] = {K2_34184}; call(G.near6_3195, undefined, t63443, uint32_t(1)); }); ({ const Value t63445[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t63444, undefined, t63445, uint32_t(1)); }); }), c2_34189, l_34217, PX_34194, PY_34195, world_34193); });
}
}
{ double e_34247 = 0.0;
for (; (e_34247 < 12.0); (e_34247 = (e_34247 + 1.0))) {
{
double way4_34248 = 520.0; double v_34249 = (truthy(double(i32(e_34247) & i32(1.0))) ? 15.5 : (-14.5)); Value X_34250 = ({ double t63453 = (std::floor((num(get(K2_34184, NM(103), SITE(39306))) / way4_34248)) * way4_34248); add(Value(t63453), ({ const Value t63449[] = {Value(({ double t63452 = ({ double t63450 = (num(get(K2_34184, NM(507), SITE(39307))) * v_34249); (t63450 + ((e_34247 * way4_34248) / 12.0)); }); (t63452 + (23.0 * num(({ const Value t63451[] = {Value(5.0), Value(e_34247)}; call(G.hash_268, undefined, t63451, uint32_t(2)); })))); })), Value(way4_34248)}; call(G.mod2_3982, undefined, t63449, uint32_t(2)); })); }); Value q2_34251 = (less(X_34250, Value((num(get(K2_34184, NM(103), SITE(39309))) - (way4_34248 / 2.0))), 0) ? add(X_34250, Value(way4_34248)) : (less(X_34250, add(get(K2_34184, NM(103), SITE(39308)), Value((way4_34248 / 2.0))), 1) ? Value((num(X_34250) - way4_34248)) : X_34250)); Value seen4_34252 = ({ const Value t63454[] = {Value(({ double t63455 = (num(q2_34251) - num(a0_34211)); Jmin(t63455, (num(b0_34212) - num(q2_34251))); })), Value(8.0), Value(34.0)}; call(G.ease_267, undefined, t63454, uint32_t(3)); });
if (((less(q2_34251, Value(v0_34218), 0) || less(q2_34251, Value(v1_34219), 1)) || less(seen4_34252, Value(0.02), 0))) {
continue;
}
double z_34253 = ({ double t63456 = (truthy(double(i32(e_34247) & i32(1.0))) ? 40.0 : 44.0); Jmax(t63456, (f3888(q2_34251, Zn_34186, H7_34188, a0_34211, b0_34212) + 1.4)); }); bool big4_34254 = less(({ const Value t63457[] = {Value(6.0), Value(e_34247)}; call(G.hash_268, undefined, t63457, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t63458 = c2_34189; invoke(t63458, NM(35), SITE(39310), nullptr, uint32_t(0)); });
(void)({ const Value t63459 = c2_34189; const Value t63461 = get(t63459, NM(30), SITE(39311)); const double t63462 = (num(t63461) * num(seen4_34252)); set(t63459, NM(30), Value(t63462), SITE(39312)); t63462; });
(void)({ const Value t63463 = c2_34189; ({ const Value t63464[] = {({ const Value t63465[] = {q2_34251, Value(z_34253)}; call(PX_34194, undefined, t63465, uint32_t(2)); }), f3889(q2_34251, Value(z_34253), Value(f3887(q2_34251, H7_34188, a0_34211, b0_34212)), PY_34195, world_34193)}; invoke(t63463, NM(187), SITE(39313), t63464, uint32_t(2)); }); });
(void)({ const Value t63466 = c2_34189; ({ const Value t63467[] = {Value((-std::atan((({ double t63468 = f3887(add(q2_34251, Value(2.0)), H7_34188, a0_34211, b0_34212); (t63468 - f3887(Value((num(q2_34251) - 2.0)), H7_34188, a0_34211, b0_34212)); }) / 4.0))))}; invoke(t63466, NM(279), SITE(39314), t63467, uint32_t(1)); }); });
Value P15_34255 = ({ const Value t63469[] = {K2_34184, Value(0.0), Value(0.0), Value((num(f3_34196) / num(add(Value(z_34253), dz_34197))))}; call(G.pen6_3919, undefined, t63469, uint32_t(4)); });
(void)({ const Value t63470 = P15_34255; ({ const Value t63471[] = {Value((-3.0)), Value(0.0), Value((big4_34254 ? 7.0 : 4.2)), Value((big4_34254 ? 3.2 : 1.7)), ({ const Value t63473 = ({ const Value t63472[] = {K2_34184}; call(G.near6_3195, undefined, t63472, uint32_t(1)); }); ({ const Value t63474[] = {(big4_34254 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t63476 = G.BAND_3915; element(t63476, double(i32((num(({ const Value t63475[] = {Value(7.0), Value(e_34247)}; call(G.hash_268, undefined, t63475, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t63473, undefined, t63474, uint32_t(1)); }); })}; invoke(t63470, NM(488), SITE(39315), t63471, uint32_t(5)); }); });
if (less(({ const Value t63477[] = {K2_34184}; call(G.eve3_3928, undefined, t63477, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63478[] = {K2_34184, ({ const Value t63479 = P15_34255; ({ const Value t63480[] = {Value(((v_34249 > 0.0) ? (big4_34254 ? 4.0 : 1.2) : (-3.0)))}; invoke(t63479, NM(481), SITE(39316), t63480, uint32_t(1)); }); }), ({ const Value t63481 = P15_34255; ({ const Value t63482[] = {Value(1.0)}; invoke(t63481, NM(485), SITE(39317), t63482, uint32_t(1)); }); }), Value((2.6 * num(get(P15_34255, NM(302), SITE(39318))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t63483[] = {K2_34184}; call(G.eve3_3928, undefined, t63483, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t63478, uint32_t(6)); });
}
(void)({ const Value t63484 = c2_34189; invoke(t63484, NM(40), SITE(39319), nullptr, uint32_t(0)); });
}
} }
(void)f3892(zn_34214, f3895(1.0, H7_34188, a0_34211, b0_34212), zn_34214, wall6_34216, con_34202, c2_34189, l_34217, PX_34194, PY_34195, world_34193);
(void)({ const Value t63485 = c2_34189; invoke(t63485, NM(119), SITE(39320), nullptr, uint32_t(0)); });
(void)({ const Value t63486 = l_34217; ({ const Value t63487[] = {Value(function(w3898, "", 2, {c2_34189, PX_34194, zn_34214, Value(Zn_34186), Value(H7_34188), a0_34211, b0_34212, PY_34195, world_34193}, 2))}; invoke(t63486, NM(21), SITE(39321), t63487, uint32_t(1)); }); });
(void)({ const Value t63489 = ({ const Value t63488[] = {G.BLACK21_3911, Value(0.28)}; call(css12_34191, undefined, t63488, uint32_t(2)); }); set(c2_34189, NM(289), t63489, SITE(39322)); t63489; });
(void)({ const double t63490 = 1.0; set(c2_34189, NM(290), Value(t63490), SITE(39323)); t63490; });
(void)({ const Value t63491 = c2_34189; invoke(t63491, NM(291), SITE(39324), nullptr, uint32_t(0)); });
(void)({ Value t63492 = f3895(1.1, H7_34188, a0_34211, b0_34212); f3892(zn_34214, t63492, zn_34214, f3895(1.0, H7_34188, a0_34211, b0_34212), dk_34203, c2_34189, l_34217, PX_34194, PY_34195, world_34193); });
(void)({ const Value t63493 = c2_34189; invoke(t63493, NM(119), SITE(39325), nullptr, uint32_t(0)); });
{ double X_34258 = v0_34218;
for (; (X_34258 < v1_34219); (void)(X_34258 = (X_34258 + 8.5))) {
{
(void)({ const Value t63495 = c2_34189; ({ const Value t63496[] = {({ const Value t63497[] = {Value(X_34258), Value(f3888(Value(X_34258), Zn_34186, H7_34188, a0_34211, b0_34212))}; call(PX_34194, undefined, t63497, uint32_t(2)); }), ({ double t63498 = X_34258; double t63499 = f3888(Value(X_34258), Zn_34186, H7_34188, a0_34211, b0_34212); f3889(Value(t63498), Value(t63499), Value((f3887(Value(X_34258), H7_34188, a0_34211, b0_34212) + 1.0)), PY_34195, world_34193); })}; invoke(t63495, NM(326), SITE(39326), t63496, uint32_t(2)); }); });
(void)({ const Value t63500 = c2_34189; ({ const Value t63501[] = {({ const Value t63502[] = {Value(X_34258), Value(f3888(Value(X_34258), Zn_34186, H7_34188, a0_34211, b0_34212))}; call(PX_34194, undefined, t63502, uint32_t(2)); }), ({ double t63503 = X_34258; double t63504 = f3888(Value(X_34258), Zn_34186, H7_34188, a0_34211, b0_34212); f3889(Value(t63503), Value(t63504), Value(f3890(Value(X_34258), H7_34188, a0_34211, b0_34212)), PY_34195, world_34193); })}; invoke(t63500, NM(276), SITE(39327), t63501, uint32_t(2)); }); });
}
} }
(void)({ const Value t63506 = ({ const Value t63505[] = {G.BLACK21_3911, Value(0.12)}; call(css12_34191, undefined, t63505, uint32_t(2)); }); set(c2_34189, NM(289), t63506, SITE(39328)); t63506; });
(void)({ const Value t63507 = c2_34189; invoke(t63507, NM(291), SITE(39329), nullptr, uint32_t(0)); });
if (less(({ const Value t63508[] = {K2_34184}; call(G.eve3_3928, undefined, t63508, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_34259 = (std::ceil((v0_34218 / 34.0)) * 34.0);
for (; (X_34259 < v1_34219); (void)(X_34259 = (X_34259 + 34.0))) {
{
double z_34260 = f3888(Value(X_34259), Zn_34186, H7_34188, a0_34211, b0_34212); Value x_34261 = ({ const Value t63510[] = {Value(X_34259), Value(z_34260)}; call(PX_34194, undefined, t63510, uint32_t(2)); }); Value y_34262 = ({ double t63511 = X_34259; f3889(Value(t63511), Value(z_34260), Value((f3887(Value(X_34259), H7_34188, a0_34211, b0_34212) + 8.0)), PY_34195, world_34193); });
(void)({ const Value t63512 = c2_34189; invoke(t63512, NM(119), SITE(39330), nullptr, uint32_t(0)); });
(void)({ const Value t63513 = c2_34189; ({ const Value t63514[] = {x_34261, ({ double t63515 = X_34259; f3889(Value(t63515), Value(z_34260), Value((f3887(Value(X_34259), H7_34188, a0_34211, b0_34212) + 1.0)), PY_34195, world_34193); })}; invoke(t63513, NM(326), SITE(39331), t63514, uint32_t(2)); }); });
(void)({ const Value t63516 = c2_34189; ({ const Value t63517[] = {x_34261, y_34262}; invoke(t63516, NM(276), SITE(39332), t63517, uint32_t(2)); }); });
(void)({ const Value t63518 = c2_34189; ({ const Value t63519[] = {add(x_34261, Value((1.6 * m3_34201))), Value((num(y_34262) - (0.3 * m3_34201)))}; invoke(t63518, NM(276), SITE(39333), t63519, uint32_t(2)); }); });
(void)({ const Value t63520 = dk_34203; set(c2_34189, NM(289), t63520, SITE(39334)); t63520; });
(void)({ const double t63521 = 1.4; set(c2_34189, NM(290), Value(t63521), SITE(39335)); t63521; });
(void)({ const Value t63522 = c2_34189; invoke(t63522, NM(291), SITE(39336), nullptr, uint32_t(0)); });
(void)({ const Value t63523[] = {K2_34184, add(x_34261, Value((1.6 * m3_34201))), y_34262, Value((3.4 * m3_34201)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t63524[] = {K2_34184}; call(G.eve3_3928, undefined, t63524, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t63523, uint32_t(6)); });
}
} }
}
{ double X_34263 = ((std::ceil((v0_34218 / 238.0)) * 238.0) - 178.0);
for (; (X_34263 < v1_34219); (void)(X_34263 = (X_34263 + 238.0))) {
{
if ((((X_34263 < v0_34218) || (f3887(Value((X_34263 - 4.0)), H7_34188, a0_34211, b0_34212) < (H7_34188 - 0.1))) || (f3887(Value((X_34263 + 8.0)), H7_34188, a0_34211, b0_34212) < (H7_34188 - 0.1)))) {
continue;
}
Value P15_34264 = ({ const Value t63526[] = {K2_34184, ({ const Value t63527[] = {Value(X_34263), Value(Zn_34186)}; call(PX_34194, undefined, t63527, uint32_t(2)); }), f3889(Value(X_34263), Value(Zn_34186), Value(H7_34188), PY_34195, world_34193), Value(m3_34201)}; call(G.pen6_3919, undefined, t63526, uint32_t(4)); });
(void)({ const Value t63528 = P15_34264; ({ const Value t63529[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_34203, Value(1.8)}; invoke(t63528, NM(210), SITE(39337), t63529, uint32_t(3)); }); });
(void)f3899(K2_34184, P15_34264, (-1.6), 3.4, 6.8, 3.0, X_34263, undefined);
}
} }
}
}
return undefined;
}
// hh 123803
double f3887(Value X_34223, double H7_34188, Value a0_34211, Value b0_34212) { Globals& G = *now_; 
return (H7_34188 * num(({ const Value t63530[] = {Value(({ double t63531 = (num(X_34223) - num(a0_34211)); Jmin(t63531, (num(b0_34212) - num(X_34223))); })), Value(0.0), Value(190.0)}; call(G.ease_267, undefined, t63530, uint32_t(3)); })));
}
// wall6 123803
double f3890(Value X_34228, double H7_34188, Value a0_34211, Value b0_34212) { 
return ((f3887(X_34228, H7_34188, a0_34211, b0_34212) < 5.2) ? 0.0 : (f3887(X_34228, H7_34188, a0_34211, b0_34212) - 1.6));
}
Value w3890(const Call& c) { (void)c; const double H7_34188 = num(c.fn->held_()[0]); const Value a0_34211 = c.fn->held_()[1]; const Value b0_34212 = c.fn->held_()[2]; return Value(f3890(c[0], H7_34188, a0_34211, b0_34212)); }
// machiya 124379
Value f3947(Value K2_34601, Value P15_34602, double a2_34603, double w_34604, double s2_34605, Value X_34606, Value o_34607) { Globals& G = *now_; if (missing(o_34607)) o_34607 = Value(object()); 
Value f3_34608 = ({ const Value t64385[] = {K2_34601}; call(G.near6_3195, undefined, t64385, uint32_t(1)); }); Value wood5_34610 = ({ const Value t64386[] = {({ Value t64387 = G.WOOD5_4025; element(t64387, double(i32((num(f3948(1.0, s2_34605)) * 3.0)) | i32(0.0))); })}; call(f3_34608, undefined, t64386, uint32_t(1)); }); Value tile2_34611 = ({ const Value t64388[] = {({ Value t64389 = G.TILE5_4024; element(t64389, double(i32((num(f3948(2.0, s2_34605)) * 3.0)) | i32(0.0))); })}; call(f3_34608, undefined, t64388, uint32_t(1)); }); double y12_34612 = 2.85; double y2_34613 = (5.1 + (0.5 * num(f3948(3.0, s2_34605)))); Value t_34614 = ({ const Value t64390[] = {K2_34601}; call(G.hourOf_3917, undefined, t64390, uint32_t(1)); }); bool open11_34615 = (less(t_34614, Value(8.0), 1) && less(t_34614, Value(21.5), 0)); Value wall6_34616 = ({ const Value t64391[] = {({ Value t64392 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t64392, double(i32((num(f3948(4.0, s2_34605)) * 4.0)) | i32(0.0))); })}; call(f3_34608, undefined, t64391, uint32_t(1)); });
(void)({ const Value t64393 = P15_34602; ({ const Value t64394[] = {Value((a2_34603 + 0.06)), Value(0.0), Value((w_34604 - 0.12)), Value(y2_34613), wall6_34616}; invoke(t64393, NM(488), SITE(39830), t64394, uint32_t(5)); }); });
(void)({ const Value t64395 = P15_34602; ({ const Value t64396[] = {Value((a2_34603 + 0.06)), Value(0.0), Value((w_34604 - 0.12)), Value(y12_34612), wood5_34610}; invoke(t64395, NM(488), SITE(39831), t64396, uint32_t(5)); }); });
double d_34617 = (a2_34603 + (w_34604 * (less(f3948(5.0, s2_34605), Value(0.5), 0) ? 0.1 : 0.66))); double l0_34618 = (less(f3948(5.0, s2_34605), Value(0.5), 0) ? (a2_34603 + (w_34604 * 0.38)) : (a2_34603 + 0.3));
(void)({ const Value t64397[] = {K2_34601, P15_34602, Value(l0_34618), Value(0.55), Value((w_34604 * 0.52)), Value(1.75), wood5_34610, Value(s2_34605)}; call(G.lattice2_4029, undefined, t64397, uint32_t(8)); });
(void)({ const Value t64398 = P15_34602; ({ const Value t64399[] = {Value(d_34617), Value(0.0), Value((w_34604 * 0.24)), Value(2.1), ({ const Value t64400 = K2_34601; ({ const Value t64401[] = {({ const Value t64402 = K2_34601; ({ const Value t64403[] = {({ const Value t64404 = get(K2_34601, NM(207), SITE(39832)); ({ const Value t64405[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t64404, NM(193), SITE(39833), t64405, uint32_t(1)); }); }), G.WARM25_3909, Value(((open11_34615 ? 0.8 : 0.1) * num(({ const Value t64406[] = {K2_34601}; call(G.eve3_3928, undefined, t64406, uint32_t(1)); }))))}; invoke(t64402, NM(480), SITE(39834), t64403, uint32_t(3)); }); })}; invoke(t64400, NM(479), SITE(39835), t64401, uint32_t(1)); }); })}; invoke(t64398, NM(488), SITE(39836), t64399, uint32_t(5)); }); });
if ((open11_34615 && less(f3948(6.0, s2_34605), Value(0.8), 0))) {
(void)({ const Value t64407[] = {K2_34601, P15_34602, Value((d_34617 - 0.1)), Value(2.25), Value(((w_34604 * 0.24) + 0.2)), Value(0.9), ({ Value t64408 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t64408, double(i32((num(f3948(7.0, s2_34605)) * 4.0)) | i32(0.0))); }), (less(f3948(8.0, s2_34605), Value(0.6), 0) ? ({ const Value t64409[] = {listed({TX(2456), TX(2457), TX(2458), TX(2459), TX(2460)}), Value((num(f3948(8.0, s2_34605)) / 0.6))}; call(G.pickOf3_3983, undefined, t64409, uint32_t(2)); }) : null)}; call(G.noren_3942, undefined, t64407, uint32_t(8)); });
}
(void)({ const Value t64410 = P15_34602; ({ const Value t64411[] = {listed({listed({Value((a2_34603 - 0.25)), Value((y12_34612 - 0.05))}), listed({Value((a2_34603 + 0.1)), Value((y12_34612 + 0.7))}), listed({Value(((a2_34603 + w_34604) - 0.1)), Value((y12_34612 + 0.7))}), listed({Value(((a2_34603 + w_34604) + 0.25)), Value((y12_34612 - 0.05))})}), tile2_34611}; invoke(t64410, NM(487), SITE(39837), t64411, uint32_t(2)); }); });
if (less(get(P15_34602, NM(302), SITE(39838)), Value(4.0), 1)) {
{
Value l_34621 = Value(array());
{ double e_34622 = 0.3;
for (; (e_34622 < w_34604); (void)(e_34622 = (e_34622 + 0.42))) {
(void)({ const Value t64413 = l_34621; ({ const Value t64414[] = {listed({listed({Value((a2_34603 + e_34622)), Value(y12_34612)}), listed({Value((a2_34603 + e_34622)), Value((y12_34612 + 0.66))})})}; invoke(t64413, NM(2), SITE(39839), t64414, uint32_t(1)); }); });
} }
(void)({ const Value t64415 = P15_34602; ({ const Value t64416[] = {l_34621, ({ const Value t64417[] = {K2_34601, Value(0.14)}; call(G.shade9_3936, undefined, t64417, uint32_t(2)); }), Value(0.7)}; invoke(t64415, NM(210), SITE(39840), t64416, uint32_t(3)); }); });
}
}
Value u_34619 = f3948(9.0, s2_34605);
if (less(u_34619, Value(0.5), 0)) {
(void)({ const Value t64418[] = {K2_34601, P15_34602, Value((a2_34603 + (w_34604 * 0.16))), Value((y12_34612 + 1.05)), Value((w_34604 * 0.68)), Value(0.7), ({ const Value t64419[] = {G.PLASTER4_4026}; call(f3_34608, undefined, t64419, uint32_t(1)); }), Value((s2_34605 + 9.0)), Value(0.3)}; call(G.lattice2_4029, undefined, t64418, uint32_t(9)); });
} else {
{
(void)({ const Value t64420[] = {K2_34601, P15_34602, Value((a2_34603 + (w_34604 * 0.14))), Value((y12_34612 + 0.95)), Value((w_34604 * 0.72)), Value(1.05), Value(6.0), Value((s2_34605 + 9.0)), wood5_34610}; call(G.shoji_4028, undefined, t64420, uint32_t(9)); });
(void)({ const Value t64421 = P15_34602; ({ const Value t64422[] = {({ Arr* t64423 = array(2); t64423->push(listed({listed({Value((a2_34603 + (w_34604 * 0.1))), Value((y12_34612 + 1.15))}), listed({Value((a2_34603 + (w_34604 * 0.9))), Value((y12_34612 + 1.15))})})); spread(t64423, ({ const Value t64424 = global(NM(122), SITE(39841)); ({ const Value t64425[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3949, "", 2, {Value(a2_34603), Value(w_34604), Value(y12_34612)}, 2))}; invoke(t64424, NM(123), SITE(39842), t64425, uint32_t(2)); }); })); Value{t64423}; }), wood5_34610, Value(1.0)}; invoke(t64421, NM(210), SITE(39843), t64422, uint32_t(3)); }); });
}
}
(void)({ const Value t64426[] = {K2_34601, P15_34602, Value((a2_34603 + (w_34604 / 2.0))), Value((w_34604 - 0.1)), Value(y2_34613), Value(1.9), tile2_34611, made(SHAPE(633), {TX(574), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof4_3937, undefined, t64426, uint32_t(8)); });
if (less(f3948(10.0, s2_34605), Value(0.55), 0)) {
(void)({ const Value t64427 = P15_34602; ({ const Value t64428[] = {listed({listed({Value((a2_34603 + 0.3)), Value(0.0)}), listed({Value((a2_34603 + 0.36)), Value(0.9), Value((a2_34603 + 0.75)), Value(1.05)}), listed({Value((l0_34618 + (w_34604 * 0.5))), Value(1.05)}), listed({Value(((l0_34618 + (w_34604 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t64429[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_34608, undefined, t64429, uint32_t(1)); })}; invoke(t64427, NM(722), SITE(39844), t64428, uint32_t(2)); }); });
}
if ((less(f3948(10.0, s2_34605), Value(0.55), 0) && less(get(P15_34602, NM(302), SITE(39845)), Value(5.0), 1))) {
(void)({ const Value t64430 = P15_34602; ({ const Value t64431[] = {({ const Value t64432 = global(NM(122), SITE(39846)); ({ const Value t64433[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3950, "", 2, {Value(a2_34603), Value(w_34604)}, 2))}; invoke(t64432, NM(123), SITE(39847), t64433, uint32_t(2)); }); }), ({ const Value t64434[] = {K2_34601, Value(0.2)}; call(G.shade9_3936, undefined, t64434, uint32_t(2)); }), Value(0.8)}; invoke(t64430, NM(210), SITE(39848), t64431, uint32_t(3)); }); });
}
if (less(f3948(11.0, s2_34605), Value(0.6), 0)) {
(void)({ const Value t64435[] = {K2_34601, P15_34602, Value(((d_34617 + (w_34604 * 0.12)) + (less(f3948(5.0, s2_34605), Value(0.5), 0) ? (w_34604 * 0.2) : ((-w_34604) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t64436[] = {listed({TX(2456), TX(2428), TX(2461), TX(2)}), f3948(12.0, s2_34605)}; call(G.pickOf3_3983, undefined, t64436, uint32_t(2)); }), (less(f3948(12.0, s2_34605), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3948(12.0, s2_34605), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_3941, undefined, t64435, uint32_t(9)); });
}
if ((open11_34615 && less(f3948(13.0, s2_34605), Value(0.55), 0))) {
(void)({ const Value t64437[] = {K2_34601, P15_34602, Value((a2_34603 + (w_34604 * (less(f3948(5.0, s2_34605), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_34612 + 0.82)), Value((w_34604 * 0.22)), Value(1.1), ({ const Value t64438[] = {get(G.WORD_3925, NM(584), SITE(39849)), Value(s2_34605)}; call(G.turnOf2_3980, undefined, t64438, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(614), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate5_3934, undefined, t64437, uint32_t(9)); });
}
if ((!equal(get(o_34607, NM(133), SITE(39850)), Value(false)) && less(({ const Value t64439[] = {K2_34601}; call(G.eve3_3928, undefined, t64439, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t64440[] = {K2_34601, ({ const Value t64441 = P15_34602; ({ const Value t64442[] = {Value((d_34617 + (w_34604 * 0.12)))}; invoke(t64441, NM(481), SITE(39851), t64442, uint32_t(1)); }); }), ({ const Value t64443 = P15_34602; ({ const Value t64444[] = {Value(1.2)}; invoke(t64443, NM(485), SITE(39852), t64444, uint32_t(1)); }); }), Value((3.0 * num(get(P15_34602, NM(302), SITE(39853))))), G.WARM25_3909, Value(((0.4 * num(({ const Value t64445[] = {K2_34601}; call(G.eve3_3928, undefined, t64445, uint32_t(1)); }))) * (open11_34615 ? 1.0 : 0.2)))}; call(G.glow3_3199, undefined, t64440, uint32_t(6)); });
}
return undefined;
}
// bigferry 125097
Value f3995(Value K2_35055, Value i_35056, Value T6_35057) { Globals& G = *now_; 
const Value t65815 = listOf(({ const Value t65811[] = {({ Value t65814 = get(K2_35055, NM(507), SITE(40446)); add(t65814, Value((500.0 * num(({ const Value t65812 = T6_35057; ({ const Value t65813[] = {Value(1.0)}; invoke(t65812, NM(61), SITE(40447), t65813, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_2996, undefined, t65811, uint32_t(4)); })); Value u_35058 = element(t65815, 0.0); Value off3_35059 = element(t65815, 1.0); Value h4_35060 = element(t65815, 2.0); Value z_35061 = add(get(i_35056, NM(522), SITE(40448)), off3_35059); Value P15_35062 = ({ const Value t65816[] = {K2_35055, ({ const Value t65817 = K2_35055; ({ const Value t65818[] = {add(get(i_35056, NM(103), SITE(40449)), u_35058), z_35061}; invoke(t65817, NM(523), SITE(40450), t65818, uint32_t(2)); }); }), ({ const Value t65819 = K2_35055; ({ const Value t65820[] = {Value(0.0), z_35061}; invoke(t65819, NM(524), SITE(40451), t65820, uint32_t(2)); }); }), Value(({ Value t65821 = get(K2_35055, NM(116), SITE(40452)); (num(t65821) / num(add(z_35061, get(K2_35055, NM(517), SITE(40453))))); })), get(T6_35057, NM(49), SITE(40454)), ({ const Value t65822[] = {h4_35060, Value(0.2)}; call(G.broad_2998, undefined, t65822, uint32_t(2)); })}; call(G.pen6_3919, undefined, t65816, uint32_t(6)); }); Value q2_35063 = get(T6_35057, NM(484), SITE(40455)); const Value t65823 = K2_35055; needObject(t65823); Value L5_35064 = get(t65823, NM(207), SITE(40456));
if ((({ Value t65827 = ({ const Value t65824 = P15_35062; ({ const Value t65825[] = {Value(0.0)}; invoke(t65824, NM(481), SITE(40457), t65825, uint32_t(1)); }); }); less(t65827, Value(({ Value t65826 = get(get(K2_35055, NM(488), SITE(40458)), NM(7), SITE(40459)); (num(t65826) - (160.0 * num(get(P15_35062, NM(302), SITE(40460))))); })), 0); }) || ({ Value t65831 = ({ const Value t65828 = P15_35062; ({ const Value t65829[] = {Value(0.0)}; invoke(t65828, NM(481), SITE(40461), t65829, uint32_t(1)); }); }); less(t65831, ({ Value t65830 = get(K2_35055, NM(526), SITE(40462)); add(t65830, Value((160.0 * num(get(P15_35062, NM(302), SITE(40463)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t65832 = P15_35062; ({ const Value t65833[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t65834[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_35063, undefined, t65834, uint32_t(1)); })}; invoke(t65832, NM(487), SITE(40464), t65833, uint32_t(2)); }); });
(void)({ const Value t65835 = P15_35062; ({ const Value t65836[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t65837[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_35063, undefined, t65837, uint32_t(1)); })}; invoke(t65835, NM(487), SITE(40465), t65836, uint32_t(2)); }); });
(void)({ const Value t65838 = P15_35062; ({ const Value t65839[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t65840[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_35063, undefined, t65840, uint32_t(1)); })}; invoke(t65838, NM(488), SITE(40466), t65839, uint32_t(5)); }); });
(void)({ const Value t65841 = P15_35062; ({ const Value t65842[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t65843[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_35063, undefined, t65843, uint32_t(1)); })}; invoke(t65841, NM(488), SITE(40467), t65842, uint32_t(5)); }); });
(void)({ const Value t65844 = P15_35062; ({ const Value t65845[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t65846[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_35063, undefined, t65846, uint32_t(1)); })}; invoke(t65844, NM(488), SITE(40468), t65845, uint32_t(5)); }); });
(void)({ const Value t65847 = P15_35062; ({ const Value t65848[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t65849[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_35063, undefined, t65849, uint32_t(1)); })}; invoke(t65847, NM(488), SITE(40469), t65848, uint32_t(5)); }); });
(void)({ const Value t65850 = P15_35062; ({ const Value t65851[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t65852[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_35063, undefined, t65852, uint32_t(1)); }), Value(false)}; invoke(t65850, NM(488), SITE(40470), t65851, uint32_t(6)); }); });
(void)({ const Value t65853[] = {K2_35055, P15_35062, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_35056, NM(516), SITE(40471)), made(SHAPE(616), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_3935, undefined, t65853, uint32_t(10)); });
(void)({ const Value t65854 = P15_35062; ({ const Value t65855[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t65856[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_35063, undefined, t65856, uint32_t(1)); }), Value(false)}; invoke(t65854, NM(488), SITE(40472), t65855, uint32_t(6)); }); });
if (less(({ const Value t65857[] = {K2_35055}; call(G.eve3_3928, undefined, t65857, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t65858 = P15_35062; ({ const Value t65859[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t65860 = K2_35055; ({ const Value t65861[] = {({ const Value t65862 = K2_35055; ({ const Value t65863[] = {get(L5_35064, NM(506), SITE(40473)), G.WHITE25_3908, Value(0.5)}; invoke(t65862, NM(480), SITE(40474), t65863, uint32_t(3)); }); }), Value(0.4)}; invoke(t65860, NM(479), SITE(40475), t65861, uint32_t(2)); }); }), Value(false)}; invoke(t65858, NM(487), SITE(40476), t65859, uint32_t(3)); }); });
}
(void)({ const Value t65864[] = {K2_35055, P15_35062, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_35056, NM(516), SITE(40477)), ({ const Value t65865 = K2_35055; ({ const Value t65866[] = {get(L5_35064, NM(506), SITE(40478)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t65865, NM(480), SITE(40479), t65866, uint32_t(3)); }); })}; call(G.steam_3977, undefined, t65864, uint32_t(9)); });
return undefined;
}
Value w3995(const Call& c) { (void)c;  return Value(f3995(c[0], c[1], c[2])); }
// W9 129518
Value f4069(double a2_35658, double y_35659, double wide4_35623, Value seed2_35624) { 
return listed({Value((((a2_35658 * wide4_35623) * 0.33) + Jmod(num(seed2_35624), 97.0))), Value((y_35659 * 1.6))});
}
// function 130098
Value w4146(const Call& c) { (void)c;     Value e_36275 = c[0]; 
return get(e_36275, NM(1204), SITE(41806));
}
// a2 131532
Value f4361(Value s2_37704, Value o_37705, Value h4_37706, Value sc_37695, Value out10_37697) { Globals& G = *now_; 
Value p_37707 = ({ const Value t70410 = sc_37695; ({ const Value t70411[] = {s2_37704, out10_37697}; invoke(t70410, NM(178), SITE(43541), t70411, uint32_t(2)); }); }); Value l_37708 = ({ const Value t70412[] = {p_37707, o_37705}; call(G.lay3_4171, undefined, t70412, uint32_t(2)); });
return listed({({ Value t70413 = get(p_37707, NM(7), SITE(43542)); add(t70413, element(l_37708, 0.0)); }), add(Value(({ Value t70414 = get(p_37707, NM(552), SITE(43543)); (num(t70414) - num(get(out10_37697, NM(8), SITE(43544)))); })), h4_37706), ({ Value t70415 = get(p_37707, NM(522), SITE(43545)); add(t70415, element(l_37708, 1.0)); })});
}
// function 132542
Value w4422(const Call& c) { (void)c;   const Value e_38271 = c.fn->held_()[0]; const Value s2_38272 = c.fn->held_()[1];  Value h4_38273 = c[0]; 
return Value((equal(get(h4_38273, NM(271), SITE(44027)), e_38271) && (std::fabs((num(get(h4_38273, NM(481), SITE(44028))) - num(s2_38272))) < 2.6)));
}
// function 134854
Value w4458(const Call& c) { (void)c;   const Value q2_38551 = c.fn->held_()[0]; const Value L5_38549 = c.fn->held_()[1]; const Value R6_38550 = c.fn->held_()[2]; const Value out10_38548 = c.fn->held_()[3]; const double d_38573 = num(c.fn->held_()[4]);  Value i_38574 = c[0]; Value X_38575 = c[1]; Value h4_38576 = c[2]; 
(void)f4456(X_38575, (equal(q2_38551, TX(2603)) ? 0.5 : 0.58), MISSING, out10_38548, L5_38549, R6_38550);
for (Walk t71862(({ const Value t71865 = listed({listed({L5_38549, Value((-1.85))}), listed({Value((-1.85)), R6_38550})}); invoke(t71865, NM(71), SITE(44229), nullptr, uint32_t(0)); })); t71862.next();) { const Value t71863 = listOf(t71862.now()); Value j_38577 = element(t71863, 0.0); const Value t71864 = listOf(element(t71863, 1.0)); Value o0_38578 = element(t71864, 0.0); Value o1_38579 = element(t71864, 1.0);
{
double v_38580 = (0.93 + (0.15 * num(({ const Value t71866[] = {j_38577}; call(h4_38576, undefined, t71866, uint32_t(1)); }))));
if (less(({ const Value t71867[] = {j_38577, Value(1.0)}; call(h4_38576, undefined, t71867, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t71868 = out10_38548; ({ const Value t71869[] = {made(SHAPE(683), {listed({listed({X_38575, o0_38578}), listed({add(X_38575, Value(d_38573)), o0_38578}), listed({add(X_38575, Value(d_38573)), o1_38579}), listed({X_38575, o1_38579})}), listed({Value(v_38580), Value(v_38580), Value((v_38580 * 0.995))})})}; invoke(t71868, NM(2), SITE(44230), t71869, uint32_t(1)); }); });
}
if ((equal(q2_38551, TX(46)) && less(({ const Value t71870[] = {j_38577, Value(2.0)}; call(h4_38576, undefined, t71870, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_38581 = add(o0_38578, Value(({ double t71872 = (num(o1_38579) - num(o0_38578)); (t71872 * num(({ const Value t71871[] = {j_38577, Value(3.0)}; call(h4_38576, undefined, t71871, uint32_t(2)); }))); })));
(void)({ const Value t71873 = out10_38548; ({ const Value t71874[] = {made(SHAPE(684), {listed({listed({X_38575, u_38581}), listed({add(X_38575, Value((d_38573 * 0.5))), add(u_38581, Value((0.5 * (num(({ const Value t71875[] = {j_38577, Value(4.0)}; call(h4_38576, undefined, t71875, uint32_t(2)); })) - 0.5))))}), listed({add(X_38575, Value(d_38573)), add(u_38581, Value((1.4 * (num(({ const Value t71876[] = {j_38577, Value(5.0)}; call(h4_38576, undefined, t71876, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t71873, NM(2), SITE(44231), t71874, uint32_t(1)); }); });
}
}
if ((equal(q2_38551, TX(46)) && less(({ const Value t71877[] = {j_38577, Value(6.0)}; call(h4_38576, undefined, t71877, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t71881 = (num(X_38575) - 0.12); Value t71882 = add(o0_38578, Value(({ double t71879 = (num(o1_38579) - num(o0_38578)); (t71879 * num(({ const Value t71878[] = {j_38577, Value(7.0)}; call(h4_38576, undefined, t71878, uint32_t(2)); }))); }))); double t71883 = (0.16 + (0.3 * num(({ const Value t71880[] = {j_38577, Value(8.0)}; call(h4_38576, undefined, t71880, uint32_t(2)); })))); f4453(Value(t71881), t71882, 0.24, t71883, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_38548); });
}
if ((equal(q2_38551, TX(2604)) && less(({ const Value t71884[] = {j_38577, Value(2.0)}; call(h4_38576, undefined, t71884, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t71887 = add(X_38575, Value((6.0 * num(({ const Value t71885[] = {j_38577, Value(3.0)}; call(h4_38576, undefined, t71885, uint32_t(2)); }))))); Value t71888 = add(o0_38578, Value((2.0 * num(({ const Value t71886[] = {j_38577, Value(4.0)}; call(h4_38576, undefined, t71886, uint32_t(2)); }))))); f4453(t71887, t71888, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_38548); });
}
}
}
return undefined;
}
// hw 137984
double f4638(Value x_39842, Value s2_39765, Box* D11_39778) { Globals& G = *now_; 
Value u_39843 = ({ const Value t74195[] = {Value(({ double t74196 = (num(x_39842) - num(get(s2_39765, NM(321), SITE(45890)))); (t74196 / num(get(s2_39765, NM(4), SITE(45891)))); }))}; call(G.clamp4_264, undefined, t74195, uint32_t(1)); });
return ({ double t74197 = (num(D11_39778->v) / 2.0); (t74197 * Jmin(1.0, (Jpow((Jmin(num(u_39843), ((1.0 - num(u_39843)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// cuts2 138048
Value f4660(Value b_39949, Box* over25_39783, Value s2_39765, Value f3_39743) { Globals& G = *now_; 
if (truthy(({ const Value t74267 = ({ const Value t74266 = lengthOf(over25_39783->v, SITE(45932)); truthy(t74266) ? t74266 : get(over25_39783->v, NM(862), SITE(45933)); }); truthy(t74267) ? t74267 : Value(equal(get(s2_39765, NM(83), SITE(45934)), TX(1085))); }))) {
return over25_39783->v;
}
for (Walk t74268(get(f3_39743, NM(117), SITE(45935))); t74268.next();) { Value q2_39950 = t74268.now();
{
if (((equal(q2_39950, s2_39765) || ({ Value t74269 = get(q2_39950, NM(126), SITE(45936)); less(t74269, get(s2_39765, NM(126), SITE(45937)), 0); })) || equal(get(q2_39950, NM(1870), SITE(45938)), TX(2612)))) {
continue;
}
Value bs_39951 = ({ const Value t74270[] = {Value(({ Value t74271 = get(q2_39950, NM(368), SITE(45939)); Jmax(num(t74271), num(get(s2_39765, NM(368), SITE(45940)))); }))}; call(b_39949, undefined, t74270, uint32_t(1)); });
bool level2_39952 = (less(({ const Value t74272[] = {Value((num(get(q2_39950, NM(129), SITE(45941))) - num(bs_39951)))}; call(G.abs10_4509, undefined, t74272, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t74273[] = {get(q2_39950, NM(369), SITE(45942))}; call(b_39949, undefined, t74273, uint32_t(1)); }), bs_39951));
for (Walk t74274(listed({(level2_39952 ? null : q2_39950), get(q2_39950, NM(491), SITE(45943))})); t74274.next();) { Value e_39953 = t74274.now();
if (truthy(({ const Value t74276 = e_39953; !truthy(t74276) ? t74276 : Value(less(({ const Value t74275[] = {get(e_39953, NM(321), SITE(45944)), get(e_39953, NM(322), SITE(45945)), Value((num(get(s2_39765, NM(321), SITE(45946))) - 2.0)), add(get(s2_39765, NM(322), SITE(45947)), Value(2.0))}; call(G.cross4_4518, undefined, t74275, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t74277 = over25_39783->v; ({ const Value t74278[] = {({ const Value t74279[] = {e_39953}; call(G.hull5_4530, undefined, t74279, uint32_t(1)); })}; invoke(t74277, NM(2), SITE(45948), t74278, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t74280 = 1.0; set(over25_39783->v, NM(862), Value(t74280), SITE(45949)); t74280; });
return over25_39783->v;
}
// build6 138736
Value f4771(Value sc_40617, Value i_40618, Value out10_40619, Value P15_40620) { Globals& G = *now_; 
Value f3_40621 = get(i_40618, NM(628), SITE(46673)); Value c2_40622 = get(i_40618, NM(778), SITE(46674)); Value t_40623 = get(c2_40622, NM(372), SITE(46675));
(void)({ const Value t75110 = get(i_40618, NM(1887), SITE(46676)); set(f3_40621, NM(225), t75110, SITE(46677)); t75110; });
Value V5_40624 = ({ Value t75112 = get(P15_40620, NM(6), SITE(46678)); Value t75113 = ({ Obj* t75111 = object(2); copyInto(t75111, t_40623); t75111->put(NM(1137), get(c2_40622, NM(1137), SITE(46679))); Value{t75111}; }); Value t75114 = ({ 0.0; undefined; }); f4621(f3_40621, c2_40622, t75112, t75113, t75114, get(P15_40620, NM(460), SITE(46680))); });
if (truthy(({ const Value t75115 = get(i_40618, NM(1887), SITE(46681)); !truthy(t75115) ? t75115 : get(c2_40622, NM(1206), SITE(46682)); }))) {
(void)f4768(get(i_40618, NM(1887), SITE(46683)), f3_40621, c2_40622, P15_40620, V5_40624);
}
(void)({ const Value t75117 = ({ const Value t75116[] = {get(c2_40622, NM(1822), SITE(46684)), Value(function(w4772, "", 2, {f3_40621, P15_40620}, 2))}; call(G.vents2_4328, undefined, t75116, uint32_t(2)); }); set(i_40618, NM(1822), t75117, SITE(46685)); t75117; });
if ((equal(get(i_40618, NM(83), SITE(46686)), TX(272)) && equal(get(get(get(sc_40617, NM(4), SITE(46687)), NM(104), SITE(46688)), NM(80), SITE(46689)), TX(531)))) {
{
(void)({ const Value t75118 = Value(array()); set(i_40618, NM(1888), t75118, SITE(46690)); t75118; });
for (Walk t75119(get(f3_40621, NM(117), SITE(46691))); t75119.next();) { Value s2_40634 = t75119.now();
if ((((less(get(s2_40634, NM(369), SITE(46692)), Value(62.0), 1) && less(get(s2_40634, NM(140), SITE(46693)), Value(6.0), 1)) && !truthy(get(s2_40634, NM(1883), SITE(46694)))) && !truthy(({ const Value t75120 = get(f3_40621, NM(117), SITE(46695)); ({ const Value t75121[] = {Value(function(w4773, "", 1, {s2_40634}, 2))}; invoke(t75120, NM(73), SITE(46696), t75121, uint32_t(1)); }); })))) {
(void)({ const Value t75122 = get(i_40618, NM(1888), SITE(46697)); ({ const Value t75123[] = {({ const Value t75126 = ({ const Value t75124 = P15_40620; ({ const Value t75125[] = {s2_40634}; invoke(t75124, NM(6), SITE(46698), t75125, uint32_t(1)); }); }); ({ const Value t75127[] = {Value((num(({ Value t75128 = get(s2_40634, NM(321), SITE(46699)); add(t75128, get(s2_40634, NM(322), SITE(46700))); })) / 2.0)), add(get(s2_40634, NM(369), SITE(46701)), Value(1.2)), Value((num(get(s2_40634, NM(129), SITE(46702))) - 0.4))}; invoke(t75126, NM(81), SITE(46703), t75127, uint32_t(3)); }); })}; invoke(t75122, NM(2), SITE(46704), t75123, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(P15_40620, NM(1889), SITE(46705)))) {
(void)f4764(f3_40621, get(({ const Value t75129 = P15_40620; ({ const Value t75130[] = {element(get(f3_40621, NM(117), SITE(46706)), 0.0)}; invoke(t75129, NM(6), SITE(46707), t75130, uint32_t(1)); }); }), NM(81), SITE(46708)), t_40623, V5_40624);
}
(void)({ const Value t75134 = (truthy(get(V5_40624, NM(126), SITE(46712))) ? ({ const Value t75131 = get(sc_40617, NM(537), SITE(46709)); ({ const Value t75132[] = {TX(1111), ({ const Value t75133 = V5_40624; invoke(t75133, NM(235), SITE(46710), nullptr, uint32_t(0)); })}; invoke(t75131, NM(1890), SITE(46711), t75132, uint32_t(2)); }); }) : null); set(i_40618, NM(688), t75134, SITE(46713)); t75134; });
Value L5_40627 = Value(array());
Value S44_40628 = (truthy(get(sc_40617, NM(548), SITE(46714))) ? null : Value(array()));
for (Walk t75135(get(f3_40621, NM(1538), SITE(46715))); t75135.next();) { const Value t75136 = listOf(t75135.now()); Box* x02_40638 = box(element(t75136, 0.0)); Value y02_40639 = element(t75136, 1.0); Box* x12_40640 = box(element(t75136, 2.0)); Value y12_40641 = element(t75136, 3.0); Value b_40642 = element(t75136, 4.0); Value mid6_40643 = element(t75136, 5.0); Value low9_40644 = element(t75136, 6.0); Value leafy_40645 = element(t75136, 7.0);
{
if (truthy(get(P15_40620, NM(460), SITE(46716)))) {
{
if (equal(mid6_40643, null)) {
{
(void)(x02_40638->v = Value(({ Value t75137 = x02_40638->v; Jmax(num(t75137), num(element(get(P15_40620, NM(460), SITE(46717)), 0.0))); })));
(void)(x12_40640->v = Value(({ Value t75138 = x12_40640->v; Jmin(num(t75138), num(element(get(P15_40620, NM(460), SITE(46718)), 1.0))); })));
if ((({ Value t75139 = x12_40640->v; (num(t75139) - num(x02_40638->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid6_40643, element(get(P15_40620, NM(460), SITE(46719)), 0.0), 0) || less(mid6_40643, element(get(P15_40620, NM(460), SITE(46720)), 1.0), 3))) {
continue;
}
}
}
}
Value g_40646 = ({ const Value t75140 = P15_40620; ({ const Value t75141[] = {({ const Value t75143 = mid6_40643; !t75143.none() ? t75143 : Value((num(({ Value t75142 = x02_40638->v; add(t75142, x12_40640->v); })) / 2.0)); }), b_40642, low9_40644}; invoke(t75140, NM(775), SITE(46721), t75141, uint32_t(3)); }); });
if (truthy(({ const Value t75148 = ({ const Value t75146 = ({ const Value t75145 = ({ const Value t75144 = S44_40628; !truthy(t75144) ? t75144 : low9_40644; }); !truthy(t75145) ? t75145 : Value(less(y12_40641, Value(0.8), 1)); }); !truthy(t75146) ? t75146 : Value(less(get(P15_40620, NM(522), SITE(46722)), Value(420.0), 0)); }); !truthy(t75148) ? t75148 : Value((({ Value t75147 = x12_40640->v; (num(t75147) - num(x02_40638->v)); }) < 60.0)); }))) {
for (Walk t75149(listed({listed({x02_40638->v, y02_40639}), listed({x12_40640->v, y02_40639}), listed({x12_40640->v, y12_40641}), listed({x02_40638->v, y02_40639}), listed({x12_40640->v, y12_40641}), listed({x02_40638->v, y12_40641})})); t75149.next();) { const Value t75150 = listOf(t75149.now()); Value x_40657 = element(t75150, 0.0); Value y_40658 = element(t75150, 1.0);
{
Value q2_40659 = (equal(mid6_40643, null) ? f4777(x_40657, P15_40620, mid6_40643, b_40642, x02_40638, x12_40640, g_40646) : listed({element(g_40646, 0.0), element(g_40646, 2.0)}));
(void)({ const Value t75151 = S44_40628; ({ Arr* t75152 = array(8); t75152->push(element(q2_40659, 0.0)); t75152->push(element(g_40646, 1.0)); t75152->push(element(q2_40659, 1.0)); t75152->push(Value(f4774(x_40657, c2_40622))); t75152->push(Value(f4775(y_40658, c2_40622))); t75152->push(Value((equal(mid6_40643, null) ? 0.0 : (num(x_40657) - num(mid6_40643))))); t75152->push(Value(Jmax(0.0, num(y_40658)))); spread(t75152, get(P15_40620, NM(245), SITE(46723))); const Value t75152r = invoke(t75151, NM(2), SITE(46724), t75152->a, uint32_t(t75152->n)); keep(t75152); t75152r; }); });
}
}
}
if (truthy(leafy_40645)) {
{

(void)({ Value t75153 = f4778(x02_40638->v, g_40646, P15_40620, mid6_40643); f4776(t75153, f4778(x12_40640->v, g_40646, P15_40620, mid6_40643), g_40646, x02_40638, y02_40639, x12_40640, y12_40641, L5_40627, c2_40622); });
continue;
}
}
(void)({ Value t75154 = f4777(x02_40638->v, P15_40620, mid6_40643, b_40642, x02_40638, x12_40640, g_40646); f4776(t75154, f4777(x12_40640->v, P15_40620, mid6_40643, b_40642, x02_40638, x12_40640, g_40646), g_40646, x02_40638, y02_40639, x12_40640, y12_40641, L5_40627, c2_40622); });
if (!equal(mid6_40643, null)) {
{

(void)({ Value t75155 = f4779(x02_40638->v, g_40646, P15_40620, mid6_40643); f4776(t75155, f4779(x12_40640->v, g_40646, P15_40620, mid6_40643), g_40646, x02_40638, y02_40639, x12_40640, y12_40641, L5_40627, c2_40622); });
}
}
}
}
if (truthy(({ Value t75157; t75157 = ({ const Value t75158 = S44_40628; if (t75158.none()) goto L75156; lengthOf(t75158, SITE(46725)); }); L75156: t75157; }))) {
(void)({ const Value t75162 = ({ const Value t75159 = get(sc_40617, NM(537), SITE(46726)); ({ const Value t75160[] = {TX(198), ({ const Value t75161[] = {S44_40628}; construct(global(NM(205), SITE(46727)), t75161, uint32_t(1)); })}; invoke(t75159, NM(1890), SITE(46728), t75160, uint32_t(2)); }); }); set(i_40618, NM(234), t75162, SITE(46729)); t75162; });
}
(void)({ const Value t75166 = (truthy(lengthOf(L5_40627, SITE(46733))) ? ({ const Value t75163 = get(sc_40617, NM(537), SITE(46730)); ({ const Value t75164[] = {TX(2618), ({ const Value t75165[] = {L5_40627}; construct(global(NM(205), SITE(46731)), t75165, uint32_t(1)); })}; invoke(t75163, NM(1890), SITE(46732), t75164, uint32_t(2)); }); }) : null); set(i_40618, NM(302), t75166, SITE(46734)); t75166; });
if ((!truthy(get(i_40618, NM(302), SITE(46735))) && !truthy(get(i_40618, NM(688), SITE(46736))))) {
(void)({ const bool t75167 = true; set(i_40618, NM(1891), Value(t75167), SITE(46737)); t75167; });
}
return undefined;
}
// function 138750
Value w4773(const Call& c) { (void)c;   const Value s2_40634 = c.fn->held_()[0];  Value e_40635 = c[0]; 
return Value((equal(get(e_40635, NM(176), SITE(46753)), s2_40634) && ({ Value t75179 = get(e_40635, NM(369), SITE(46754)); less(t75179, add(get(s2_40634, NM(369), SITE(46755)), Value(2.0)), 1); })));
}
// function 139531
Value w4807(const Call& c) { (void)c;     Value f3_40870 = c[0]; Value i_40871 = c[1]; 
return ({ const Value t75755 = i_40871; set(f3_40870, NM(532), t75755, SITE(47154)); t75755; });
}
// indoors 139972
Value f4836(Value S44_40982, Value E2_40980, double a2_40969, Value b_40970, Value L5_40965, Value out10_40966, Value cache2_40971, Value sc_40964, Value S03_40968) { Globals& G = *now_; 
Value R6_40992 = get(S44_40982, NM(491), SITE(47391)); Value y12_40993 = add(E2_40980, Value(12.0)); double y02_40994 = ((-G.BACK4_4618) - 8.0);
{ double X_40995 = a2_40969;
for (; less(Value(X_40995), b_40970, 0); (void)(X_40995 = (X_40995 + 10.0))) {
if ((less(Value(X_40995), y12_40993, 0) && (X_40995 > (y02_40994 - 10.0)))) {
(void)({ double t76248 = X_40995; double t76249 = (X_40995 + 10.0); double t76250 = (G.EL2_4613 - 0.15); double t76251 = (G.ER2_4614 + 0.15); f4858(Value(t76248), Value(t76249), t76250, Value(t76251), R6_40992, f4854(get(S44_40982, NM(907), SITE(47392)), 0.62), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
}
} }
{ double X_40996 = (std::ceil(((a2_40969 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t76253 = X_40996; (t76253 < (num(b_40970) - 0.000001)); }); (void)(X_40996 = (X_40996 + 8.0))) {
{
if ((less(Value(X_40996), y12_40993, 1) || (X_40996 < y02_40994))) {
continue;
}
(void)({ double t76254 = (X_40996 - 0.2); double t76255 = (X_40996 + 0.2); double t76256 = (G.EL2_4613 - 0.15); double t76257 = (G.ER2_4614 + 0.15); double t76258 = (num(R6_40992) - 0.3); f4858(Value(t76254), Value(t76255), t76256, Value(t76257), Value(t76258), f4854(get(S44_40982, NM(907), SITE(47393)), 0.55), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ double t76259 = (X_40996 - 0.2); double t76260 = (X_40996 - 0.2); double t76261 = (G.EL2_4613 - 0.15); double t76262 = (G.ER2_4614 + 0.15); double t76263 = (num(R6_40992) - 0.3); f4857(Value(t76259), Value(t76260), t76261, Value(t76262), t76263, R6_40992, f4854(get(S44_40982, NM(907), SITE(47394)), 0.82), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
for (Walk t76264(listed({Value((-3.7)), Value(0.0)})); t76264.next();) { Value o_40997 = t76264.now();
for (Walk t76265(listed({Value(2.0), Value(6.0)})); t76265.next();) { Value e_40998 = t76265.now();
{
if ((equal(e_40998, Value(6.0)) && less(({ const Value t76266[] = {Value(91.0), Value(X_40996), o_40997}; call(G.hash_268, undefined, t76266, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t76267 = (num(add(Value(X_40996), e_40998)) - 0.12); Value t76268 = add(add(Value(X_40996), e_40998), Value(0.12)); double t76269 = (num(o_40997) - 1.15); Value t76270 = add(o_40997, Value(1.15)); double t76271 = (num(R6_40992) - 0.2); double t76272 = (num(R6_40992) - 0.1); f4859(t76267, t76268, t76269, t76270, t76271, t76272, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ double t76273 = (num(add(Value(X_40996), e_40998)) - 0.11); Value t76274 = add(add(Value(X_40996), e_40998), Value(0.11)); double t76275 = (num(o_40997) - 1.13); Value t76276 = add(o_40997, Value(1.13)); double t76277 = (num(R6_40992) - 0.21); f4858(Value(t76273), t76274, t76275, t76276, Value(t76277), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ double t76278 = (num(add(Value(X_40996), e_40998)) - 0.125); double t76279 = (num(add(Value(X_40996), e_40998)) - 0.125); double t76280 = (num(o_40997) - 1.13); Value t76281 = add(o_40997, Value(1.13)); double t76282 = (num(R6_40992) - 0.19); double t76283 = (num(R6_40992) - 0.11); f4857(Value(t76278), Value(t76279), t76280, t76281, t76282, Value(t76283), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
}
}
}
}
} }
for (Walk t76284(listed({listed({Value(y02_40994), Value(1.0)}), listed({y12_40993, Value(1.0)})})); t76284.next();) { const Value t76285 = listOf(t76284.now()); Value X_40999 = element(t76285, 0.0); Value k_41000 = element(t76285, 1.0);
if (f4855(X_40999, a2_40969, b_40970)) {
{
double L__41001 = (G.EL2_4613 - 17.2); double R_2_41002 = (G.ER2_4614 + 17.2);
(void)f4857(X_40999, X_40999, L__41001, Value(R_2_41002), 0.0, R6_40992, f4854(get(S44_40982, NM(907), SITE(47395)), 1.02), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968);
(void)({ double t76286 = (num(X_40999) - (0.02 * num(k_41000))); double t76287 = (num(X_40999) - (0.02 * num(k_41000))); f4857(Value(t76286), Value(t76287), L__41001, Value(R_2_41002), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
{ double i_41003 = 0.0;
for (; (i_41003 < 14.0); (i_41003 = (i_41003 + 1.0))) {
(void)({ const Value t76289 = L5_40965; ({ const Value t76290[] = {({ double t76291 = (num(X_40999) - 0.03); f4853(Value(t76291), Value((L__41001 + (i_41003 * 2.2))), Value(1.0), out10_40966, cache2_40971, sc_40964, S03_40968); }), ({ double t76292 = (num(X_40999) - 0.03); f4853(Value(t76292), Value(((L__41001 + (i_41003 * 2.2)) + 0.8)), Value(1.0), out10_40966, cache2_40971, sc_40964, S03_40968); }), ({ double t76293 = (num(X_40999) - 0.03); f4853(Value(t76293), Value(((L__41001 + (i_41003 * 2.2)) + 1.3)), Value(1.5), out10_40966, cache2_40971, sc_40964, S03_40968); }), ({ double t76294 = (num(X_40999) - 0.03); f4853(Value(t76294), Value(((L__41001 + (i_41003 * 2.2)) + 0.5)), Value(1.5), out10_40966, cache2_40971, sc_40964, S03_40968); }), G.DARK11_4633, Value(3.0)}; invoke(t76289, NM(767), SITE(47396), t76290, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// function 140918
Value w4975(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_41903 = c.fn->held_()[0]; const Value l_41916 = c.fn->held_()[1]; const double i2_41964 = num(c.fn->held_()[2]); const double z_41912 = num(c.fn->held_()[3]);  Value v_41965 = c[0]; 
return Value((num(v_41965) * (1.0 + (0.1 * num(({ const Value t77572[] = {sd_41903, Value(1620.0), Value((num(get(element(l_41916, i2_41964), NM(103), SITE(48263))) / 33.0)), Value((z_41912 / 9.0))}; call(G.noise2_270, undefined, t77572, uint32_t(4)); }))))));
}
// sy 144174
double f5025(Value y_42243, Value A3_42210) { 
return ({ Value t78036 = get(A3_42210, NM(8), SITE(48487)); (num(t78036) - (num(y_42243) * num(get(A3_42210, NM(152), SITE(48488))))); });
}
// function 144537
Value w5094(const Call& c) { (void)c;   const Value s2_42627 = c.fn->held_()[0];  const Value t79284 = listOf(c[0]); Value a2_42631 = element(t79284, 0.0); Value b_42632 = element(t79284, 1.0); Value i_42633 = c[1]; 
return listed({add(a2_42631, Value((truthy(a2_42631) ? 3.0 : 0.0))), add(b_42632, Value((less(i_42633, Value((num(lengthOf(s2_42627, SITE(49263))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// function 145202
Value w5222(const Call& c) { (void)c;   const Value rod4_42838 = c.fn->held_()[0];   
return rod4_42838;
}
// pic4 145285
Value f5249(Value l_43528, Value which_43529, Value n3_43530, Value N36_43482, Value V32_43481, Value put7_42604, double tw_42566, double kE_42568, double S44_42556, double sideY_42565, double th2_42567, double TT_42558, Value V5_42603, Value len3_42562) { Globals& G = *now_; 
double r4_43531 = (equal(which_43529, TX(132)) ? 1.0 : 0.0); Value N8_43532 = f5238(({ const Value t79905[] = {n3_43530}; call(G.norm2_4766, undefined, t79905, uint32_t(1)); }));
for (Walk t79906(f5247(l_43528)); t79906.next();) { Value t_43533 = t79906.now();
for (Walk t79907(({ const Value t79908 = t_43533; ({ const Value t79909[] = {V32_43481}; invoke(t79908, NM(16), SITE(49536), t79909, uint32_t(1)); }); })); t79907.next();) { Value p_43534 = t79907.now();
(void)f5117(p_43534, ({ Value t79910 = (truthy(r4_43531) ? Value((-num(element(p_43534, 0.0)))) : element(p_43534, 0.0)); f5116(t79910, element(p_43534, 1.0), Value(r4_43531), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); }), Value(0.25), Value((r4_43531 + 1.0)), N8_43532, V5_42603, len3_42562);
}
}
return undefined;
}
Value w5249(const Call& c) { (void)c; const Value N36_43482 = c.fn->held_()[0]; const Value V32_43481 = c.fn->held_()[1]; const Value put7_42604 = c.fn->held_()[2]; const double tw_42566 = num(c.fn->held_()[3]); const double kE_42568 = num(c.fn->held_()[4]); const double S44_42556 = num(c.fn->held_()[5]); const double sideY_42565 = num(c.fn->held_()[6]); const double th2_42567 = num(c.fn->held_()[7]); const double TT_42558 = num(c.fn->held_()[8]); const Value V5_42603 = c.fn->held_()[9]; const Value len3_42562 = c.fn->held_()[10]; return Value(f5249(c[0], c[1], c[2], N36_43482, V32_43481, put7_42604, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558, V5_42603, len3_42562)); }
// lit8 148644
Value f5326(Value v_44060, Value k_44058) { 
return ({ const Value t80824 = v_44060; ({ const Value t80825[] = {Value(function(w5327, "", 2, {k_44058}, 2))}; invoke(t80824, NM(16), SITE(50177), t80825, uint32_t(1)); }); });
}
// function 148827
Value w5339(const Call& c) { (void)c;     Value c3_44123 = c[0]; 
return Value((num(c3_44123) * 0.92));
}
// week2 172057
Value f5570(Value s2_45804, Box* stamp3_45672, Box* die2_45678, Box* own9_45673, Box* fell_45728, Box* note2_45665, Box* cap5_45690, Box* RIVALS2_45664, Box* he2_45688, Box* his2_45689, Box* a2_45686) { Globals& G = *now_; 
Value now5_45805 = ({ const Value t84286[] = {s2_45804}; call(stamp3_45672->v, undefined, t84286, uint32_t(1)); }); Value f3_45806 = get(s2_45804, NM(2158), SITE(52878)); Value d_45807 = get(f3_45806, NM(2161), SITE(52879));
if (truthy(d_45807)) {
{
Value D11_45811 = ({ Value t84287 = G.DOOMED_131; element(t84287, get(d_45807, NM(152), SITE(52880))); }); Value c2_45812 = ({ const Value t84288[] = {s2_45804, get(d_45807, NM(80), SITE(52881))}; call(own9_45673->v, undefined, t84288, uint32_t(2)); });
if (truthy(({ const Value t84293 = ({ const Value t84292 = ({ Value t84290; t84290 = ({ const Value t84291 = c2_45812; if (t84291.none()) goto L84289; get(t84291, NM(2161), SITE(52882)); }); L84289: t84290; }); !truthy(t84292) ? t84292 : Value(equal(get(d_45807, NM(1621), SITE(52883)), TX(272))); }); !truthy(t84293) ? t84293 : Value((less(get(c2_45812, NM(2001), SITE(52884)), Value(0.0), 2) || less(get(c2_45812, NM(2008), SITE(52885)), Value(0.0), 2))); }))) {
(void)f5563(s2_45804, c2_45812, TX(3063), stamp3_45672, note2_45665);
}
if ((!truthy(c2_45812) && !equal(get(d_45807, NM(1621), SITE(52886)), TX(3059)))) {
{
if ((equal(get(d_45807, NM(1621), SITE(52887)), TX(272)) || equal(get(d_45807, NM(1621), SITE(52888)), TX(3030)))) {
(void)f5564(s2_45804, get(d_45807, NM(152), SITE(52889)));
} else {
(void)({ const Value t84294 = null; set(f3_45806, NM(2161), t84294, SITE(52890)); t84294; });
}
}
} else {
if (equal(get(d_45807, NM(1621), SITE(52891)), TX(3030))) {
(void)({ const Value t84295 = made(SHAPE(844), {TX(3058), get(d_45807, NM(152), SITE(52892)), get(D11_45811, NM(2171), SITE(52893)), get(D11_45811, NM(2172), SITE(52894)), listed({TX(3064), TX(3065)}), listed({TX(3066), TX(3067)})}); set(s2_45804, NM(244), t84295, SITE(52895)); t84295; });
} else {
if (truthy(({ const bool t84296 = ((equal(get(d_45807, NM(1621), SITE(52896)), TX(3068)) && less(get(d_45807, NM(81), SITE(52897)), now5_45805, 2)) && !truthy(get(s2_45804, NM(244), SITE(52898)))); !t84296 ? Value(t84296) : f5657(s2_45804, own9_45673, stamp3_45672); }))) {
(void)({ const Value t84297 = made(SHAPE(844), {TX(3043), get(d_45807, NM(152), SITE(52899)), (equal(get(D11_45811, NM(1633), SITE(52900)), TX(3071)) ? TX(3069) : TX(3070)), get(D11_45811, NM(2173), SITE(52901)), listed({TX(3072), get(D11_45811, NM(2174), SITE(52902))}), listed({TX(3073), TX(3074)})}); set(s2_45804, NM(244), t84297, SITE(52903)); t84297; });
} else {
if ((equal(get(d_45807, NM(1621), SITE(52904)), TX(3059)) && less(get(d_45807, NM(81), SITE(52905)), now5_45805, 2))) {
{
Value l_45813 = ({ const Value t84300 = ({ const Value t84298 = global(NM(50), SITE(52906)); ({ const Value t84299[] = {get(s2_45804, NM(2175), SITE(52907))}; invoke(t84298, NM(1419), SITE(52908), t84299, uint32_t(1)); }); }); invoke(t84300, NM(212), SITE(52909), nullptr, uint32_t(0)); }); Value n3_45814 = ({ const Value t84305 = ({ Value t84302; t84302 = ({ const Value t84304 = element(l_45813, std::floor(({ Value t84303 = f5571(Value(5.0), die2_45678, s2_45804, now5_45805); (num(t84303) * num(lengthOf(l_45813, SITE(52910)))); }))); if (t84304.none()) goto L84301; get(t84304, NM(126), SITE(52911)); }); L84301: t84302; }); truthy(t84305) ? t84305 : TX(3075); });
(void)({ const Value t84306[] = {s2_45804, glue({TX(3076), n3_45814, TX(3039), ({ const Value t84307[] = {get(D11_45811, NM(594), SITE(52912))}; call(cap5_45690->v, undefined, t84307, uint32_t(1)); }), TX(67), get(D11_45811, NM(2176), SITE(52913)), TX(2884)})}; call(note2_45665->v, undefined, t84306, uint32_t(2)); });
(void)f5564(s2_45804, get(d_45807, NM(152), SITE(52914)));
}
}
}
}
}
}
}
Value t_45809 = ({ Value t84309; t84309 = ({ const Value t84310 = get(f3_45806, NM(2167), SITE(52915)); if (t84310.none()) goto L84308; ({ const Value t84311[] = {Value(function(w5572, "", 1, {now5_45805}, 2))}; invoke(t84310, NM(208), SITE(52916), t84311, uint32_t(1)); }); }); L84308: t84309; });
if (truthy(t_45809)) {
{
(void)({ const Value t84312[] = {s2_45804, ({ Value t84318 = get(({ Value t84313 = G.DOOMED_131; element(t84313, get(t_45809, NM(152), SITE(52917))); }), NM(2177), SITE(52918)); element(t84318, ({ const Value t84314 = t_45809; const double t84316 = num(get(t84314, NM(126), SITE(52919))); const double t84317 = (t84316 + 1.0); set(t84314, NM(126), Value(t84317), SITE(52920)); t84316; })); })}; call(note2_45665->v, undefined, t84312, uint32_t(2)); });
(void)({ const Value t84320 = ({ Value t84319 = add(now5_45805, Value(5.0)); add(t84319, Value(std::floor((num(f5571(Value(6.0), die2_45678, s2_45804, now5_45805)) * 6.0)))); }); set(t_45809, NM(81), t84320, SITE(52921)); t84320; });
}
}
if ((!truthy(get(s2_45804, NM(244), SITE(52922))) && less(now5_45805, Value(3.0), 1))) {
for (Keys t84321(G.KITS_130); t84321.next();) { Value k_45816 = t84321.now();
{
if (truthy(({ const Value t84328 = ({ const Value t84326 = element(f5605(s2_45804), k_45816); truthy(t84326) ? t84326 : Value(less(({ const Value t84325 = ({ Value t84323; t84323 = ({ const Value t84324 = get(f3_45806, NM(2169), SITE(52923)); if (t84324.none()) goto L84322; element(t84324, k_45816); }); L84322: t84323; }); truthy(t84325) ? t84325 : Value(0.0); }), now5_45805, 1)); }); truthy(t84328) ? t84328 : Value(({ Value t84327 = get(s2_45804, NM(91), SITE(52924)); less(t84327, Value((12.0 * num(get(element(G.KITS_130, k_45816), NM(2178), SITE(52925))))), 0); })); }))) {
continue;
}
Value mine7_45817 = ({ const Value t84329 = get(s2_45804, NM(1516), SITE(52926)); ({ const Value t84330[] = {Value(function(w5573, "", 1, {k_45816}, 2))}; invoke(t84329, NM(73), SITE(52927), t84330, uint32_t(1)); }); });
if (({ Value t84333 = f5571(get(element(G.KITS_130, k_45816), NM(6), SITE(52928)), die2_45678, s2_45804, now5_45805); less(t84333, Value((truthy(mine7_45817) ? 0.4 : (0.25 / num(lengthOf(({ const Value t84331 = global(NM(50), SITE(52929)); ({ const Value t84332[] = {G.KITS_130}; invoke(t84331, NM(112), SITE(52930), t84332, uint32_t(1)); }); }), SITE(52931)))))), 1); })) {
continue;
}
Value r4_45818 = ({ const Value t84336 = ({ const Value t84334 = global(NM(50), SITE(52932)); ({ const Value t84335[] = {RIVALS2_45664->v}; invoke(t84334, NM(112), SITE(52933), t84335, uint32_t(1)); }); }); ({ const Value t84337[] = {Value(function(w5574, "", 1, {s2_45804}, 2))}; invoke(t84336, NM(70), SITE(52934), t84337, uint32_t(1)); }); }); Value ways3_45819 = ({ Arr* t84338 = array(4); t84338->push(TX(2618)); spread(t84338, (less(get(get(s2_45804, NM(2179), SITE(52935)), NM(2180), SITE(52936)), Value(0.0), 0) ? listed({TX(1593)}) : Value(array()))); spread(t84338, (truthy(lengthOf(get(s2_45804, NM(1516), SITE(52937)), SITE(52938))) ? listed({TX(622)}) : Value(array()))); spread(t84338, (truthy(lengthOf(r4_45818, SITE(52939))) ? listed({TX(3077)}) : Value(array()))); Value{t84338}; }); Value w_45820 = element(ways3_45819, std::floor(({ Value t84339 = f5571(Value(9.0), die2_45678, s2_45804, now5_45805); (num(t84339) * num(lengthOf(ways3_45819, SITE(52940)))); }))); Value R6_45821 = element(RIVALS2_45664->v, element(r4_45818, std::floor(({ Value t84340 = f5571(Value(11.0), die2_45678, s2_45804, now5_45805); (num(t84340) * num(lengthOf(r4_45818, SITE(52941)))); })))); const Value t84341 = listOf(element(get(element(G.KITS_130, k_45816), NM(2131), SITE(52942)), w_45820)); Value title_45823 = element(t84341, 0.0); Value text2_45824 = element(t84341, 1.0);
(void)({ const Value t84343 = made(SHAPE(846), {TX(3040), k_45816, f5575(title_45823, R6_45821, he2_45688, his2_45689), f5575(text2_45824, R6_45821, he2_45688, his2_45689), listed({TX(3078), (truthy(mine7_45817) ? TX(3079) : glue({TX(3080), ({ const Value t84342[] = {get(element(G.KITS_130, k_45816), NM(6), SITE(52943))}; call(a2_45686->v, undefined, t84342, uint32_t(1)); }), TX(2884)}))}), listed({TX(3081), TX(3082)})}); set(s2_45804, NM(244), t84343, SITE(52944)); t84343; });
break;
}
}
}
return undefined;
}
Value w5570(const Call& c) { (void)c; Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_45678 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_45728 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_45665 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap5_45690 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_45664 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_45688 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_45689 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_45686 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f5570(c[0], stamp3_45672, die2_45678, own9_45673, fell_45728, note2_45665, cap5_45690, RIVALS2_45664, he2_45688, his2_45689, a2_45686)); }
// function 171730
Value w5614(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45931 = c.fn->held_()[0];  Value k2_45933 = c[0]; 
return Value(({ Value t84634 = get(element(G.DOOMED_131, k2_45933), NM(6), SITE(53266)); equal(t84634, get(c2_45931, NM(532), SITE(53267))); }));
}
// function 171949
Value w5646(const Call& c) { (void)c;   const Value e_46018 = c.fn->held_()[0];  Value x_46021 = c[0]; 
return Value(!equal(x_46021, e_46018));
}
// ok 172010
Value w5655(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_46039 = c[0]; 
return ({ const Value t84970 = f5657(s2_46039, own9_45673, stamp3_45672); !truthy(t84970) ? t84970 : Value(({ Value t84969 = get(s2_46039, NM(2121), SITE(53538)); less(t84969, get(({ Value t84968 = G.DOOMED_131; element(t84968, get(get(get(s2_46039, NM(2158), SITE(53539)), NM(2161), SITE(53540)), NM(152), SITE(53541))); }), NM(718), SITE(53542)), 3); })); });
}
// ladderWithout 174049
Value f5793(Value s2_46535, Value cls_46536) { Globals& G = *now_; 
Value l_46537 = ({ const Value t86145[] = {s2_46535, f5787(s2_46535, cls_46536)}; call(G.shuffle_5764, undefined, t86145, uint32_t(2)); }); double n3_46538 = 0.0;
Value got_46539 = Value(object());
(void)({ const Value t86146 = l_46537; ({ const Value t86147[] = {Value(function(w5794, "", 1, {got_46539}, 2))}; invoke(t86146, NM(21), SITE(54669), t86147, uint32_t(1)); }); });
while (less(lengthOf(l_46537, SITE(54670)), Value(1.0), 1)) {
{
Value next3_46541 = Value(array());
{ double k_46542 = 0.0;
for (; ({ double t86149 = k_46542; less(Value(t86149), lengthOf(l_46537, SITE(54671)), 0); }); (void)(k_46542 = (k_46542 + 2.0))) {
{
Value w_46543 = (truthy(({ Value t86154 = l_46537; element(t86154, (k_46542 + 1.0)); })) ? ({ const Value t86150[] = {s2_46535, ({ Value t86151 = l_46537; element(t86151, k_46542); }), ({ Value t86152 = l_46537; element(t86152, (k_46542 + 1.0)); }), Value(true)}; call(G.beats_5877, undefined, t86150, uint32_t(4)); }) : ({ Value t86153 = l_46537; element(t86153, k_46542); }));
(void)({ const Value t86155 = got_46539; const Value t86156 = w_46543; const Value t86157 = element(t86155, t86156); const Value t86158 = add(t86157, Value(10.0)); put(t86155, t86156, t86158); t86158; });
(void)({ const Value t86159 = next3_46541; ({ const Value t86160[] = {w_46543}; invoke(t86159, NM(2), SITE(54672), t86160, uint32_t(1)); }); });
if (equal(lengthOf(l_46537, SITE(54673)), Value(2.0))) {
{
(void)({ const Value t86161 = got_46539; const Value t86162 = w_46543; const Value t86163 = element(t86161, t86162); const Value t86164 = add(t86163, Value(5.0)); put(t86161, t86162, t86164); t86164; });
(void)({ const Value t86165 = got_46539; const Value t86166 = (equal(w_46543, ({ Value t86171 = l_46537; element(t86171, k_46542); })) ? ({ Value t86169 = l_46537; element(t86169, (k_46542 + 1.0)); }) : ({ Value t86170 = l_46537; element(t86170, k_46542); })); const Value t86167 = element(t86165, t86166); const Value t86168 = add(t86167, Value(2.0)); put(t86165, t86166, t86168); t86168; });
}
}
}
} }
(void)(l_46537 = next3_46541);
(n3_46538 = (n3_46538 + 1.0));
}
}
for (Keys t86172(got_46539); t86172.next();) { Value id_46544 = t86172.now();
(void)({ const Value t86173[] = {s2_46535, cls_46536, id_46544, element(got_46539, id_46544)}; call(G.score_5878, undefined, t86173, uint32_t(4)); });
}
return element(l_46537, 0.0);
}
// pjob 174194
Value w5811(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46569 = c.fn->held_()[0];   
return (equal(get(get(q2_46569, NM(580), SITE(54795)), NM(152), SITE(54796)), TX(2744)) ? glue({get(get(q2_46569, NM(580), SITE(54782)), NM(425), SITE(54783)), TX(3412), ({ const Value t86315[] = {get(get(q2_46569, NM(580), SITE(54784)), NM(532), SITE(54785))}; call(G.a_5785, undefined, t86315, uint32_t(1)); }), TX(3413), ({ const Value t86316[] = {get(get(q2_46569, NM(580), SITE(54786)), NM(1085), SITE(54787))}; call(G.money_5756, undefined, t86316, uint32_t(1)); }), TX(3414)}) : glue({get(({ Value t86317 = G.RIVALS_5820; element(t86317, get(get(q2_46569, NM(580), SITE(54788)), NM(1914), SITE(54789))); }), NM(126), SITE(54790)), TX(3415), get(get(q2_46569, NM(580), SITE(54791)), NM(603), SITE(54792)), TX(3416), ({ const Value t86318[] = {get(get(q2_46569, NM(580), SITE(54793)), NM(1085), SITE(54794))}; call(G.money_5756, undefined, t86318, uint32_t(1)); }), TX(2884)}));
}
// phood 174194
Value w5813(const Call& c) { (void)c;      
return TX(3419);
}
// function 176303
Value w5943(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47077 = c.fn->held_()[0];  Value id_47097 = c[0]; 
return ({ const Value t88445[] = {s2_47077, id_47097}; call(G.nameOf2_5876, undefined, t88445, uint32_t(2)); });
}
// function 177723
Value w6074(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p3_47489 = c[0]; 
return ({ const Value t89629[] = {p3_47489, ({ Obj* t89630 = object(3); t89630->put(NM(2416), Value(1.0)); t89630->put(NM(186), TX(4166)); copyInto(t89630, get(s2_47412, NM(2409), SITE(57864))); Value{t89630}; })}; call(G.mug_2465, undefined, t89629, uint32_t(2)); });
}
// function 179480
Value w6213(const Call& c) { (void)c;   const Value t_47975 = c.fn->held_()[0];  Value p2_47991 = c[0]; 
return ({ const Value t90748 = p2_47991; ({ const Value t90749[] = {Value(0.62), Value(0.975), Value(function(w6214, "", 1, {t_47975}, 2))}; invoke(t90748, NM(638), SITE(58534), t90749, uint32_t(3)); }); });
}
// function 179840
Value w6234(const Call& c) { (void)c;   const double L5_48102 = num(c.fn->held_()[0]); const Value dim15_48099 = c.fn->held_()[1]; const bool sn_48103 = truthy(c.fn->held_()[2]); const Value d_48098 = c.fn->held_()[3]; const Value R6_48096 = c.fn->held_()[4]; const Value hz_48104 = c.fn->held_()[5];  Value p2_48114 = c[0]; 
Value roofs_48115 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(4411)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(4412)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(4413)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(4411)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(4412)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(4413)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(4411)})});
for (Walk t91017(roofs_48115); t91017.next();) { const Value t91018 = listOf(t91017.now()); Value a2_48117 = element(t91018, 0.0); Value b_48118 = element(t91018, 1.0); Value z_48119 = element(t91018, 2.0); Value c2_48120 = element(t91018, 3.0);
if (less(a2_48117, Value(L5_48102), 0)) {
{
(void)({ const Value t91019 = p2_48114; ({ const Value t91020[] = {a2_48117, Value(0.0), b_48118, Value((num(z_48119) * 0.62)), ({ const Value t91021[] = {c2_48120}; call(dim15_48099, undefined, t91021, uint32_t(1)); }), Value(0.0)}; invoke(t91019, NM(61), SITE(58694), t91020, uint32_t(6)); }); });
(void)({ const Value t91022 = p2_48114; ({ const Value t91023[] = {listed({listed({Value((num(a2_48117) - 0.1)), Value((num(z_48119) * 0.62))}), listed({add(a2_48117, Value((num(b_48118) * 0.5))), z_48119}), listed({add(add(a2_48117, b_48118), Value(0.1)), Value((num(z_48119) * 0.62))})}), ({ const Value t91024[] = {(sn_48103 ? TX(4414) : TX(4415))}; call(dim15_48099, undefined, t91024, uint32_t(1)); }), Value(0.0)}; invoke(t91022, NM(124), SITE(58695), t91023, uint32_t(3)); }); });
{ double n3_48121 = 0.0;
for (; (n3_48121 < 2.0); (n3_48121 = (n3_48121 + 1.0))) {
(void)({ const Value t91026 = p2_48114; ({ const Value t91027[] = {({ Value t91029 = add(a2_48117, Value(0.2)); add(t91029, Value(({ double t91028 = n3_48121; (t91028 * (num(b_48118) - 0.65)); }))); }), Value((num(z_48119) * 0.3)), Value(0.22), Value(0.26), ((less(d_48098, Value(0.5), 0) && less(call(R6_48096, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(4085) : ({ const Value t91030[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim15_48099, undefined, t91030, uint32_t(1)); })), Value(0.0)}; invoke(t91026, NM(61), SITE(58696), t91027, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_48116 = (equal(hz_48104, TX(4372)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_48104, TX(4373)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_48104, TX(4370)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_48122 = 0.0;
for (; (a2_48122 < L5_48102); (void)(a2_48122 = (a2_48122 + 0.16))) {
{
double y_48123 = ({ double t91032 = (0.88 + (0.05 * std::sin((a2_48122 * 9.0)))); (t91032 + (0.04 * num(call(R6_48096, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t91033 = p2_48114; ({ const Value t91034[] = {Value(a2_48122), Value((y_48123 - 0.1)), Value(0.14), ({ const Value t91035[] = {({ const Value t91036 = leaf4_48116; ({ const Value t91037[] = {Value(function(w6235, "", 1, {R6_48096}, 2))}; invoke(t91036, NM(16), SITE(58697), t91037, uint32_t(1)); }); })}; call(dim15_48099, undefined, t91035, uint32_t(1)); }), Value(0.0)}; invoke(t91033, NM(171), SITE(58698), t91034, uint32_t(5)); }); });
}
} }
(void)({ const Value t91038 = p2_48114; ({ const Value t91039[] = {Value(0.0), Value(0.0), Value(L5_48102), Value(0.82), ({ const Value t91040[] = {({ const Value t91041 = leaf4_48116; ({ const Value t91042[] = {Value(function(w6236, "", 1, {}, 2))}; invoke(t91041, NM(16), SITE(58699), t91042, uint32_t(1)); }); })}; call(dim15_48099, undefined, t91040, uint32_t(1)); }), Value(0.0)}; invoke(t91038, NM(61), SITE(58700), t91039, uint32_t(6)); }); });
{ double n3_48126 = 0.0;
for (; (n3_48126 < (L5_48102 * 12.0)); (n3_48126 = (n3_48126 + 1.0))) {
(void)({ const Value t91044 = p2_48114; ({ const Value t91045[] = {Value((num(call(R6_48096, undefined, nullptr, uint32_t(0))) * L5_48102)), Value((0.1 + (num(call(R6_48096, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R6_48096, undefined, nullptr, uint32_t(0)))))), ({ const Value t91046[] = {({ const Value t91047 = leaf4_48116; ({ const Value t91048[] = {Value(function(w6237, "", 1, {R6_48096}, 2))}; invoke(t91047, NM(16), SITE(58701), t91048, uint32_t(1)); }); })}; call(dim15_48099, undefined, t91046, uint32_t(1)); }), Value(0.0)}; invoke(t91044, NM(171), SITE(58702), t91045, uint32_t(5)); }); });
} }
if (sn_48103) {
{ double a2_48128 = 0.0;
for (; (a2_48128 < L5_48102); (void)(a2_48128 = (a2_48128 + 0.16))) {
(void)({ const Value t91050 = p2_48114; ({ const Value t91051[] = {Value(a2_48128), Value((0.86 + (0.05 * std::sin((a2_48128 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t91052[] = {TX(4381)}; call(dim15_48099, undefined, t91052, uint32_t(1)); }), Value(0.0)}; invoke(t91050, NM(472), SITE(58703), t91051, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 179951
Value w6254(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0]; const Value R6_48096 = c.fn->held_()[1];  Value p2_48171 = c[0]; 
(void)({ const Value t91230 = p2_48171; ({ const Value t91231[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t91230, NM(239), SITE(58796), t91231, uint32_t(3)); }); });
for (Walk t91232(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t91232.next();) { const Value t91233 = listOf(t91232.now()); Value a2_48172 = element(t91233, 0.0); Value b_48173 = element(t91233, 1.0);
{
(void)({ const Value t91234 = p2_48171; ({ const Value t91235[] = {a2_48172, b_48173, Value(0.56), Value(0.44), ({ const Value t91236[] = {TX(4434)}; call(dim15_48099, undefined, t91236, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t91234, NM(61), SITE(58797), t91235, uint32_t(7)); }); });
{ double n3_48174 = 0.0;
for (; (n3_48174 < 16.0); (n3_48174 = (n3_48174 + 1.0))) {
{
Value u_48175 = ({ Value t91238 = add(a2_48172, Value(0.04)); add(t91238, Value((num(call(R6_48096, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_48176 = ({ Value t91239 = add(b_48173, Value(0.04)); add(t91239, Value((num(call(R6_48096, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t91240 = p2_48171; ({ const Value t91241[] = {listed({listed({u_48175, v_48176}), listed({add(u_48175, Value(0.08)), add(v_48176, Value((0.02 * (num(call(R6_48096, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t91242[] = {TX(4435)}; call(dim15_48099, undefined, t91242, uint32_t(1)); }), Value(0.006)}; invoke(t91240, NM(117), SITE(58798), t91241, uint32_t(3)); }); });
}
} }
for (Walk t91243(listed({Value(0.17), Value(0.39)})); t91243.next();) { Value e_48177 = t91243.now();
(void)({ const Value t91244 = p2_48171; ({ const Value t91245[] = {listed({listed({add(a2_48172, e_48177), b_48173}), listed({add(a2_48172, e_48177), add(b_48173, Value(0.44))})}), ({ const Value t91246[] = {TX(4378)}; call(dim15_48099, undefined, t91246, uint32_t(1)); }), Value(0.009)}; invoke(t91244, NM(117), SITE(58799), t91245, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 180675
Value w6291(const Call& c) { (void)c;   const Value s2_48248 = c.fn->held_()[0];  Value p2_48304 = c[0]; 
return ({ const Value t91787 = p2_48304; ({ const Value t91788[] = {Value(0.0), Value(0.0), Value(function(w6292, "", 1, {s2_48248}, 2)), Value(0.0), Value(0.95)}; invoke(t91787, NM(638), SITE(59070), t91788, uint32_t(5)); }); });
}
// function 180738
Value w6307(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48327 = c[0]; 
(void)({ const Value t91877 = p2_48327; ({ const Value t91878[] = {TX(4580), TX(4569)}; invoke(t91877, NM(473), SITE(59116), t91878, uint32_t(2)); }); });
(void)({ const Value t91879 = p2_48327; ({ const Value t91880[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_6192, Value(0.005)}; invoke(t91879, NM(117), SITE(59117), t91880, uint32_t(3)); }); });
(void)({ const Value t91881 = p2_48327; ({ const Value t91882[] = {TX(4581), Value(0.15), Value(0.003), Value(0.017), TX(4551)}; invoke(t91881, NM(174), SITE(59118), t91882, uint32_t(5)); }); });
return undefined;
}
// function 182085
Value w6429(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48661 = truthy(c.fn->held_()[0]); const Value G23_48660 = c.fn->held_()[1]; const Value t_48666 = c.fn->held_()[2];  Value p_48671 = c[0]; 
if (v_48661) {
(void)({ const Value t92740[] = {p_48671, Value((num(get(G23_48660, NM(2149), SITE(59608))) - 0.52)), ({ const Value t92741[] = {t_48666, Value(0.3), Value(4.0)}; call(G.S37_6242, undefined, t92741, uint32_t(3)); }), t_48666}; call(G.glitter_6273, undefined, t92740, uint32_t(4)); });
}
return undefined;
}
// at 182122
Value w6443(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48702 = c.fn->held_()[0]; const Value X_48706 = c.fn->held_()[1]; const Value P15_48701 = c.fn->held_()[2]; const Value d_48700 = c.fn->held_()[3]; const double dies_48704 = num(c.fn->held_()[4]); const Value pitch_48707 = c.fn->held_()[5]; const double len3_48705 = num(c.fn->held_()[6]);  Value t_48710 = c[0]; 
double dx_48711 = f6441(t_48710); Value m3_48712 = ({ Value t92789 = listed({listed({Value(0.0), get(G23_48702, NM(186), SITE(59630)), TX(509), made(SHAPE(1061), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G23_48702, NM(186), SITE(59631))) - 0.1)), TX(509), made(SHAPE(561), {Value(1.0)})}), listed({Value(6.4), X_48706, TX(1446), made(SHAPE(273), {Value((-1.0))})}), listed({Value(9.4), X_48706, TX(1241), made(SHAPE(273), {Value((-1.0))})})}); f6115(t_48710, TX(3155), t92789, Value(object())); }); Value h4_48713 = ({ Value t92790 = listed({listed({Value(0.0), add(get(P15_48701, NM(526), SITE(59632)), Value(0.5)), TX(509)}), listed({Value(5.0), add(get(P15_48701, NM(526), SITE(59633)), Value(0.5)), TX(509)}), listed({Value(8.0), add(X_48706, Value(0.8)), TX(1379), made(SHAPE(182), {TX(4716)})})}); f6115(t_48710, TX(4645), t92790, made(SHAPE(273), {Value((-1.0))})); });
if (equal(get(h4_48713, NM(361), SITE(59634)), TX(1379))) {
{
(void)eraseName(h4_48713, NM(84));
}
}
return made(SHAPE(1062), {({ Obj* t92791 = object(8); t92791->put(NM(482), Value(dx_48711)); t92791->put(NM(362), Value(less(t_48710, Value(4.5), 0))); t92791->put(NM(374), Value((dx_48711 / num(get(get(G23_48702, NM(149), SITE(59635)), NM(61), SITE(59636)))))); t92791->put(NM(710), Value((dx_48711 / num(get(get(G23_48702, NM(149), SITE(59637)), NM(61), SITE(59638)))))); t92791->put(NM(698), Value(0.0)); copyInto(t92791, ({ const Value t92792[] = {d_48700}; call(G.low7_6264, undefined, t92792, uint32_t(1)); })); t92791->put(NM(98), Value(true)); t92791->put(NM(2450), Value((less(t_48710, Value(dies_48704), 0) ? (0.014 * std::sin((num(t_48710) * 60.0))) : 0.0))); Value{t92791}; }), ({ const Value t92793 = listed({(truthy(get(m3_48712, NM(1144), SITE(59639))) ? null : m3_48712), h4_48713}); ({ const Value t92794[] = {global(NM(332), SITE(59640))}; invoke(t92793, NM(70), SITE(59641), t92794, uint32_t(1)); }); }), listed({({ const Value t92795[] = {d_48700, G23_48702, pitch_48707, Value(dx_48711), Value(0.0), made(SHAPE(1068), {Value((0.9 * (1.0 - num(({ const Value t92796[] = {t_48710, Value(4.0), Value(10.0)}; call(G.S37_6242, undefined, t92796, uint32_t(3)); })))))})}; call(G.ghost_6267, undefined, t92795, uint32_t(6)); })}), Value(function(w6444, "fx", 2, {G23_48702, t_48710, Value(len3_48705), Value(dx_48711)}, 2)), listed({Value(function(w6445, "", 1, {h4_48713}, 2))})});
}
// sheet10 182445
Value f6536(Value p_49010, Value G23_48991, Value t_49003, double D11_48996, double A3_48993) { 
double a2_49011 = (num(get(G23_48991, NM(394), SITE(60043))) - 0.5); Value b_49012 = add(get(G23_48991, NM(166), SITE(60044)), Value(0.55)); double h4_49013 = Jmax(2.6, num(add(get(G23_48991, NM(227), SITE(60045)), Value(0.4))));
(void)({ const Value t93341 = p_49010; ({ const Value t93342[] = {Value(a2_49011), Value(0.01), Value((num(b_49012) - a2_49011)), Value(h4_49013), TX(4773), TX(4774), Value(0.0), Value(0.01)}; invoke(t93341, NM(61), SITE(60046), t93342, uint32_t(8)); }); });
{ double x_49014 = (a2_49011 + 0.22); double n3_49015 = 0.0;
for (; less(Value(x_49014), b_49012, 0); (void)(x_49014 = (x_49014 + 0.31)), (n3_49015 = (n3_49015 + 1.0))) {
(void)({ const Value t93344 = p_49010; ({ const Value t93345[] = {listed({listed({Value(x_49014), Value(h4_49013)}), listed({Value(({ double t93348 = ({ double t93346 = x_49014; (t93346 + (0.05 * std::sin((n3_49015 * 2.3)))); }); (t93348 + ((less(t_49003, Value(D11_48996), 0) && less(t_49003, Value(A3_48993), 1)) ? (0.012 * std::sin(({ double t93347 = (num(t_49003) * 5.0); (t93347 + n3_49015); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_49015) & i32(1.0))) ? TX(4775) : TX(4776)), Value(0.016)}; invoke(t93344, NM(117), SITE(60047), t93345, uint32_t(3)); }); });
} }
{ double x_49016 = (a2_49011 + 0.1);
for (; less(Value(x_49016), b_49012, 0); (void)(x_49016 = (x_49016 + 0.72))) {
(void)({ const Value t93350 = p_49010; ({ const Value t93351[] = {Value(x_49016), Value((h4_49013 - 0.02)), Value(function(w6537, "", 1, {}, 2)), Value((0.06 * std::sin((x_49016 * 5.0))))}; invoke(t93350, NM(638), SITE(60048), t93351, uint32_t(4)); }); });
} }
return undefined;
}
Value w6536(const Call& c) { (void)c; const Value G23_48991 = c.fn->held_()[0]; const Value t_49003 = c.fn->held_()[1]; const double D11_48996 = num(c.fn->held_()[2]); const double A3_48993 = num(c.fn->held_()[3]); return Value(f6536(c[0], G23_48991, t_49003, D11_48996, A3_48993)); }
// function 182814
Value w6617(const Call& c) { (void)c;   const Value hx7_49337 = c.fn->held_()[0]; const Value hy2_49338 = c.fn->held_()[1]; const Value t_49335 = c.fn->held_()[2];  Value p_49340 = c[0]; 
return ({ const Value t93928 = p_49340; ({ const Value t93929[] = {hx7_49337, hy2_49338, Value(function(w6618, "", 1, {t_49335}, 2)), Value(0.16)}; invoke(t93928, NM(638), SITE(60354), t93929, uint32_t(4)); }); });
}
// at 182890
Value w6630(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_49384 = c.fn->held_()[0]; const Value c2_49382 = c.fn->held_()[1]; const double mx_49386 = num(c.fn->held_()[2]); const Value wy_49385 = c.fn->held_()[3];  Value t_49387 = c[0]; 
Value arc2_49388 = ({ const Value t94003 = ({ const Value t94001[] = {t_49387, Value(0.5), Value(1.5)}; call(G.on9_6301, undefined, t94001, uint32_t(3)); }); truthy(t94003) ? t94003 : ({ const Value t94002[] = {t_49387, Value(1.8), Value(3.0)}; call(G.on9_6301, undefined, t94002, uint32_t(3)); }); }); double f3_49389 = (truthy(arc2_49388) ? (0.55 + (0.45 * std::fabs(({ double t94004 = std::sin((num(t_49387) * 91.0)); (t94004 * std::sin(((num(t_49387) * 57.0) + 1.0))); })))) : 0.0); Value wux_49390 = add(wx_49384, Value((0.2 * num(({ const Value t94005[] = {Value(((num(t_49387) - 0.5) / 2.5))}; call(G.clamp54_6297, undefined, t94005, uint32_t(1)); }))))); Value m3_49391 = ({ Value t94006 = get(c2_49382, NM(425), SITE(60407)); Value t94007 = listed({listed({Value(0.0), Value(mx_49386), TX(2329), made(SHAPE(1139), {TX(4824), Value(1.0)})}), listed({Value(3.15), Value(mx_49386), TX(2329), made(SHAPE(1139), {TX(4830), Value(1.0)})})}); f6115(t_49387, t94006, t94007, made(SHAPE(273), {Value(1.0)})); }); Value gr_49392 = ({ const Value t94008[] = {t_49387, Value(3.4), Value(4.3)}; call(G.on9_6301, undefined, t94008, uint32_t(3)); }); Value gx_49393 = ({ Value t94010 = add(wx_49384, Value(0.02)); add(t94010, Value((0.17 * num(({ const Value t94009[] = {t_49387, Value(3.4), Value(4.3)}; call(G.S39_6300, undefined, t94009, uint32_t(3)); }))))); }); double lift6_49394 = ({ double t94013 = (0.1 * (1.0 - num(({ const Value t94011[] = {t_49387, Value(3.15), Value(3.4)}; call(G.S39_6300, undefined, t94011, uint32_t(3)); })))); (t94013 + (0.12 * num(({ const Value t94012[] = {t_49387, Value(4.3), Value(4.5)}; call(G.S39_6300, undefined, t94012, uint32_t(3)); })))); });
if (less(t_49387, Value(3.15), 0)) {
(void)({ double t94015 = (num(wux_49390) - 0.16); f6116(m3_49391, Value(t94015), ({ Value t94014 = add(wy_49385, Value(0.05)); add(t94014, Value((0.008 * std::sin((num(t_49387) * 21.0))))); }), undefined); });
} else {
(void)({ double t94016 = (num(gx_49393) - 0.19); Value t94017 = add(add(wy_49385, Value(0.1)), Value(lift6_49394)); f6116(m3_49391, Value(t94016), t94017, made(SHAPE(1101), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(1143), {Value(object()), listed({m3_49391}), listed({Value(function(w6631, "", 1, {wx_49384, wy_49385, t_49387, wux_49390, arc2_49388, gx_49393}, 2))}), made(SHAPE(1142), {wux_49390, wy_49385, Value(f3_49389)}), gr_49392, Value(function(w6632, "fx", 3, {arc2_49388, wux_49390, wy_49385, t_49387, gr_49392, gx_49393}, 2))});
}
// function 183689
Value w6661(const Call& c) { Globals& G = *now_; (void)c;   const Value room9_49499 = c.fn->held_()[0];  Value k_49512 = c[0]; 
return Value(equal(element(element(G.RARE5_6333, k_49512), 0.0), room9_49499));
}
// function 185420
Value w6692(const Call& c) { (void)c;   const double w_49696 = num(c.fn->held_()[0]);  Value p2_49698 = c[0]; 
(void)({ const Value t94566 = p2_49698; ({ const Value t94567[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_49696)), TX(448), Value(0.0)}; invoke(t94566, NM(61), SITE(60807), t94567, uint32_t(6)); }); });
if ((w_49696 > 0.3)) {
{
(void)({ const Value t94568 = p2_49698; ({ const Value t94569[] = {Value(0.2), Value((0.9 * w_49696)), Value(1.2), Value(0.05), TX(1843), Value(0.0)}; invoke(t94568, NM(61), SITE(60808), t94569, uint32_t(6)); }); });
{ double n3_49699 = 0.0;
for (; (n3_49699 < 5.0); (n3_49699 = (n3_49699 + 1.0))) {
(void)({ const Value t94571 = p2_49698; ({ const Value t94572[] = {Value((0.26 + (n3_49699 * 0.22))), Value(((0.9 * w_49696) + 0.05)), Value(0.1), Value((0.16 * w_49696)), ({ Value t94573 = listed({TX(4448), TX(4162), TX(4449), TX(1837), TX(4180)}); element(t94573, n3_49699); }), Value(0.0)}; invoke(t94571, NM(61), SITE(60809), t94572, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t94574 = p2_49698; ({ const Value t94575[] = {Value(0.0), Value((2.03 * w_49696)), Value(1.66), Value(0.05), TX(4455), Value(0.0)}; invoke(t94574, NM(61), SITE(60810), t94575, uint32_t(6)); }); });
return undefined;
}
// book 185611
Value f6743(Value c2_49882, Value d_49883) { Globals& G = *now_; 
const Value t94863 = c2_49882; needObject(t94863); Value P15_49884 = get(t94863, NM(892), SITE(61030)); Value G23_49885 = get(t94863, NM(678), SITE(61031)); Value a2_49886 = ({ const Value t94864[] = {P15_49884, Value(1.6)}; call(G.spot6_6418, undefined, t94864, uint32_t(2)); }); double len3_49887 = 10.6; double A3_49888 = 3.5; double B14_49889 = 7.2; Value view10_49890 = listed({Value((num(add(add(get(G23_49885, NM(394), SITE(61032)), a2_49886), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(1043), {Value(len3_49887), listed({Value(A3_49888), Value(B14_49889)}), Value(function(w6744, "view", 1, {Value(A3_49888), Value(B14_49889), P15_49884, view10_49890}, 2)), listed({listed({Value(0.5), TX(4730), TX(4907)})}), listed({listed({Value((B14_49889 + 0.5)), TX(1442), Value(0.0), Value(0.7)})}), Value(function(w6745, "at", 1, {a2_49886, Value(B14_49889), Value(A3_49888), d_49883, P15_49884}, 0))});
}
Value w6743(const Call& c) { (void)c;  return Value(f6743(c[0], c[1])); }
// planOf2 187643
Value f6772(Value from4_49981, Value moves_49982) { Globals& G = *now_; 
Value P15_49983 = made(SHAPE(1190), {Value(array()), listed({listed({Value((-1.0)), from4_49981})}), listed({listed({Value((-1.0)), from4_49981})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from4_49981, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T6_49984 = Value(0.35); Value v_49985 = from4_49981;
for (Walk t95052(moves_49982); t95052.next();) { const Value t95053 = listOf(t95052.now()); Value what_49987 = element(t95053, 0.0); Value d_49988 = element(t95053, 1.0);
{
Value a2_49989 = ({ const Value t95054[] = {v_49985}; call(G.heapOf_6538, undefined, t95054, uint32_t(1)); }); Value b_49990 = ({ const Value t95055[] = {add(v_49985, d_49988)}; call(G.heapOf_6538, undefined, t95055, uint32_t(1)); }); Value H7_49991 = get(P15_49983, NM(1520), SITE(61202)); bool big4_49992 = (std::fabs(num(d_49988)) >= G.PACK_6525); double cross6_49993 = ({ Value t95056 = get(b_49990, NM(2512), SITE(61203)); (num(t95056) - num(get(a2_49989, NM(2512), SITE(61204)))); }); double notes_49994 = Jmin(5.0, std::ceil((std::fabs(num(d_49988)) / 400.0))); Value some2_49995 = ((std::fabs(num(d_49988)) < 100.0) ? TX(4927) : Value(notes_49994)); Value half6_49996 = ((std::fabs(cross6_49993) > 4.0) ? TX(2213) : TX(510)); Value stack4_49997 = (equal(half6_49996, TX(2213)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross6_49993 > 0.0) ? b_49990 : a2_49989), NM(2512), SITE(61205))), 10.0)))))})); Value t0_49998 = T6_49984;
Box* t_49999 = box(T6_49984);
if ((less(v_49985, Value(0.0), 2) && less(add(v_49985, d_49988), Value(0.0), 1))) {
{
(void)({ const Value t95057 = get(P15_49983, NM(278), SITE(61206)); ({ const Value t95058[] = {listed({t_49999->v, Value(0.0)})}; invoke(t95057, NM(2), SITE(61207), t95058, uint32_t(1)); }); });
(void)({ const Value t95059 = get(P15_49983, NM(2358), SITE(61208)); ({ const Value t95060[] = {listed({add(t_49999->v, Value(0.3)), TX(4709), Value((-6.0)), Value(0.8)})}; invoke(t95059, NM(2), SITE(61209), t95060, uint32_t(1)); }); });
(void)(t_49999->v = add(t_49999->v, Value(0.25)));
}
}
Value go4_50000 = Value(function(w6773, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_49999), 0), H7_49991}, 2));
(void)({ const Value t95061 = H7_49991; ({ const Value t95062[] = {({ Arr* t95063 = array(3); t95063->push(t_49999->v); spread(t95063, G.OFF5_6531); t95063->push((less(d_49988, Value(0.0), 1) ? (((cross6_49993 > 0.0) && big4_49992) ? half6_49996 : some2_49995) : Value(0.0))); Value{t95063}; })}; invoke(t95061, NM(2), SITE(61210), t95062, uint32_t(1)); }); });
if ((less(d_49988, Value(0.0), 1) && big4_49992)) {
{
if ((cross6_49993 > 0.0)) {
{
(void)({ Arr* t95064 = array(3); spread(t95064, stack4_49997); t95064->push(Value(0.0)); t95064->push(Value(0.5)); const Value t95064r = call(go4_50000, undefined, t95064->a, uint32_t(t95064->n)); keep(t95064); t95064r; });
(void)f6774(Value(({ Value t95065 = get(b_49990, NM(2512), SITE(61211)); (num(t95065) * G.PACK_6525); })), TX(1124), P15_49983, t_49999);
}
}
(void)({ const Value t95066[] = {Value(G.TIN6_6529), Value(0.25), Value(0.0), Value(0.3)}; call(go4_50000, undefined, t95066, uint32_t(4)); });
(void)f6774(add(v_49985, d_49988), TX(1143), P15_49983, t_49999);
}
} else {
if (less(d_49988, Value(0.0), 1)) {
{
(void)({ const Value t95067[] = {Value(G.TIN6_6529), Value(0.27), some2_49995}; call(go4_50000, undefined, t95067, uint32_t(3)); });
(void)({ const Value t95068[] = {Value(G.TIN6_6529), Value(0.215), Value(0.0), Value(0.14)}; call(go4_50000, undefined, t95068, uint32_t(4)); });
(void)({ Value t95070 = ((cross6_49993 > 0.0) ? Value((({ Value t95069 = get(b_49990, NM(2512), SITE(61212)); (num(t95069) * G.PACK_6525); }) - 1.0)) : add(v_49985, d_49988)); f6774(t95070, (equal(some2_49995, TX(4927)) ? TX(1409) : TX(1143)), P15_49983, t_49999); });
if ((cross6_49993 > 0.0)) {
{
(void)({ const Value t95071[] = {Value(G.TIN6_6529), Value(0.2), TX(510), Value(0.16)}; call(go4_50000, undefined, t95071, uint32_t(4)); });
(void)f6774(({ double t95073 = ({ Value t95072 = get(a2_49989, NM(2512), SITE(61213)); (num(t95072) * G.PACK_6525); }); add(Value(t95073), get(b_49990, NM(1538), SITE(61214))); }), TX(1143), P15_49983, t_49999);
(void)({ Arr* t95074 = array(3); spread(t95074, stack4_49997); t95074->push(Value(0.0)); t95074->push(Value(0.34)); const Value t95074r = call(go4_50000, undefined, t95074->a, uint32_t(t95074->n)); keep(t95074); t95074r; });
(void)f6774(add(v_49985, d_49988), TX(1124), P15_49983, t_49999);
}
}
}
} else {
if (truthy(({ const bool t95075 = (cross6_49993 < 0.0); !t95075 ? Value(t95075) : get(a2_49989, NM(2512), SITE(61215)); }))) {
{
(void)({ Arr* t95076 = array(3); spread(t95076, stack4_49997); t95076->push((big4_49992 ? half6_49996 : TX(510))); t95076->push(Value(0.5)); const Value t95076r = call(go4_50000, undefined, t95076->a, uint32_t(t95076->n)); keep(t95076); t95076r; });
(void)f6774(({ Value t95078 = get(a2_49989, NM(1538), SITE(61216)); add(t95078, Value(({ Value t95077 = get(b_49990, NM(2512), SITE(61217)); (num(t95077) * G.PACK_6525); }))); }), TX(1124), P15_49983, t_49999);
(void)({ const Value t95079[] = {Value(G.TIN6_6529), Value(0.24), (big4_49992 ? half6_49996 : Value(notes_49994)), Value(0.34)}; call(go4_50000, undefined, t95079, uint32_t(4)); });
(void)f6774(add(v_49985, d_49988), TX(1143), P15_49983, t_49999);
}
} else {
{
(void)({ const Value t95080[] = {Value(G.TIN6_6529), Value(0.27), Value(0.0)}; call(go4_50000, undefined, t95080, uint32_t(3)); });
(void)({ const Value t95081[] = {Value(G.TIN6_6529), Value(0.205), (less(get(a2_49989, NM(296), SITE(61218)), Value(0.0), 1) ? some2_49995 : Value(0.0)), Value(0.14)}; call(go4_50000, undefined, t95081, uint32_t(4)); });
(void)({ Value t95082 = add(v_49985, d_49988); f6774(t95082, (equal(some2_49995, TX(4927)) ? TX(1409) : TX(1143)), P15_49983, t_49999); });
(void)({ const Value t95083[] = {Value(G.TIN6_6529), Value(0.27), (less(get(a2_49989, NM(296), SITE(61219)), Value(0.0), 1) ? some2_49995 : Value(0.0)), Value(0.12)}; call(go4_50000, undefined, t95083, uint32_t(4)); });
}
}
}
}
(void)({ const Value t95084 = get(P15_49983, NM(2350), SITE(61220)); ({ const Value t95085[] = {listed({element(({ const Value t95086 = get(P15_49983, NM(754), SITE(61221)); ({ const Value t95087[] = {Value((-1.0))}; invoke(t95086, NM(81), SITE(61222), t95087, uint32_t(1)); }); }), 0.0), add(v_49985, d_49988)})}; invoke(t95084, NM(2), SITE(61223), t95085, uint32_t(1)); }); });
(void)({ Arr* t95088 = array(3); spread(t95088, G.OFF5_6531); t95088->push(Value(0.0)); t95088->push(Value(0.4)); const Value t95088r = call(go4_50000, undefined, t95088->a, uint32_t(t95088->n)); keep(t95088); t95088r; });
(void)({ const Value t95089 = get(P15_49983, NM(425), SITE(61224)); ({ const Value t95090[] = {listed({t0_49998, what_49987})}; invoke(t95089, NM(2), SITE(61225), t95090, uint32_t(1)); }); });
(void)({ const Value t95091 = get(P15_49983, NM(2222), SITE(61226)); ({ const Value t95092[] = {listed({add(t0_49998, Value(0.1)), what_49987, d_49988})}; invoke(t95091, NM(2), SITE(61227), t95092, uint32_t(1)); }); });
(void)({ const Value t95093 = get(P15_49983, NM(2358), SITE(61228)); ({ const Value t95094[] = {listed({add(t0_49998, Value(0.2)), TX(4714), Value((-9.0)), Value(0.4)})}; invoke(t95093, NM(2), SITE(61229), t95094, uint32_t(1)); }); });
(void)(v_49985 = add(v_49985, d_49988));
if ((less(v_49985, Value(0.0), 2) && ((num(v_49985) - num(d_49988)) > 0.0))) {
{
(void)({ const Value t95095 = get(P15_49983, NM(278), SITE(61230)); ({ const Value t95096[] = {listed({t_49999->v, Value(1.0)})}; invoke(t95095, NM(2), SITE(61231), t95096, uint32_t(1)); }); });
(void)({ const Value t95097 = get(P15_49983, NM(2358), SITE(61232)); ({ const Value t95098[] = {listed({add(t_49999->v, Value(0.36)), TX(4709), Value((-2.0)), Value(0.85)})}; invoke(t95097, NM(2), SITE(61233), t95098, uint32_t(1)); }); });
(void)({ const Value t95099 = add(t_49999->v, Value(0.45)); set(P15_49983, NM(2513), t95099, SITE(61234)); t95099; });
}
}
(void)(T6_49984 = add(t_49999->v, Value(0.04)));
}
}
double f3_49986 = Jmin(1.0, (6.4 / num(T6_49984)));
for (Walk t95100(listed({TX(4928), TX(4929), TX(4930), TX(3025), TX(4931), TX(4932), TX(4933)})); t95100.next();) { Value k_50008 = t95100.now();
for (Walk t95101(element(P15_49983, k_50008)); t95101.next();) { Value q2_50009 = t95101.now();
if (less(element(q2_50009, 0.0), Value(0.0), 1)) {
(void)({ const Value t95102 = q2_50009; const Value t95103 = Value(0.0); const Value t95104 = element(t95102, t95103); const double t95105 = (num(t95104) * f3_49986); put(t95102, t95103, Value(t95105)); t95105; });
}
}
}
if (truthy(get(P15_49983, NM(2513), SITE(61235)))) {
(void)({ const Value t95106 = P15_49983; const Value t95108 = get(t95106, NM(2513), SITE(61236)); const double t95109 = (num(t95108) * f3_49986); set(t95106, NM(2513), Value(t95109), SITE(61237)); t95109; });
}
(void)({ const double t95111 = ({ double t95110 = (num(T6_49984) * f3_49986); (t95110 + (truthy(get(P15_49983, NM(2513), SITE(61238))) ? 3.0 : 0.9)); }); set(P15_49983, NM(101), Value(t95111), SITE(61239)); t95111; });
return P15_49983;
}
// ring6 198545
Value f6912() { Globals& G = *now_; 
Value e_50545 = (truthy(({ const bool t97613 = (equal(get(G.S43_6810, NM(545), SITE(63880)), TX(52)) && equal(get(G.S43_6810, NM(1230), SITE(63881)), TX(52))); !t97613 ? Value(t97613) : get(G.venue_7130, NM(504), SITE(63882)); })) ? get(G.venue_7130, NM(802), SITE(63879)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_50546 = ({ const Value t97614 = e_50545; invoke(t97614, NM(17), SITE(63883), nullptr, uint32_t(0)); });
if (truthy(({ const bool t97616 = equal(k_50546, G.rung_7238); !t97616 ? Value(t97616) : ({ const bool t97615 = !truthy(element(e_50545, 0.0)); t97615 ? Value(t97615) : Value(Jmod((G.rings3_7239 = (G.rings3_7239 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t97617 = !equal(k_50546, G.rung_7238); t97617 ? Value(t97617) : element(e_50545, 0.0); }))) {
{
if ((equal(get(G.S43_6810, NM(1230), SITE(63884)), TX(3063)) && !truthy(element(e_50545, 0.0)))) {
(void)({ const Value t97618 = null; set(G.tour_7129, NM(802), t97618, SITE(63885)); t97618; });
}
(void)({ const Value t97619 = G.host4_6791; ({ const Value t97620[] = {TX(5350), made(SHAPE(1247), {element(e_50545, 0.0), element(e_50545, 1.0), element(e_50545, 2.0), element(e_50545, 3.0)})}; invoke(t97619, NM(2539), SITE(63886), t97620, uint32_t(2)); }); });
}
}
(void)(G.rung_7238 = k_50546);
return undefined;
}
// createElement 11
Value w6936(const Call& c) { (void)c;   const Value el2_50584 = c.fn->held_()[0]; const Value no_50583 = c.fn->held_()[1];  Value k_50585 = c[0]; 
return (equal(k_50585, TX(19)) ? ({ const Value t97992[] = {Value(1.0), Value(1.0)}; construct(global(NM(2095), SITE(64263)), t97992, uint32_t(2)); }) : f6933(no_50583));
}
// keys 713
Value w7024(const Call& c) { (void)c;      
return Value((truthy(({ const Value t98643 = get(get(global(NM(5), SITE(64936)), NM(6), SITE(64937)), NM(18), SITE(64938)); ({ const Value t98644[] = {TX(5059)}; invoke(t98643, NM(2097), SITE(64939), t98644, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// function 763
Value w7043(const Call& c) { Globals& G = *now_; (void)c;   const Value shot3_50856 = c.fn->held_()[0]; const Value t_50850 = c.fn->held_()[1]; const Value calm2_50851 = c.fn->held_()[2];  Value c2_50860 = c[0]; Value i_50861 = c[1]; 
return (truthy(({ const Value t98756 = shot3_50856; !truthy(t98756) ? t98756 : Value(!truthy(i_50861)); })) ? ({ const Value t98754[] = {t_50850}; call(G.nitrous_84, undefined, t98754, uint32_t(1)); }) : ({ const Value t98755[] = {c2_50860, t_50850, calm2_50851}; call(G.value_106, undefined, t98755, uint32_t(3)); }));
}
// function 826
Value w7052(const Call& c) { (void)c;     Value a2_50909 = c[0]; Value b_50910 = c[1]; 
return add(add(a2_50909, b_50910), Value(9.0));
}
// classics 1487
Value w7159(const Call& c) { (void)c;     const Value t99884 = c[0]; needObject(t99884); Value clk2_51402 = get(t99884, NM(2721), SITE(66031)); Value mix40_51403 = get(t99884, NM(845), SITE(66032)); Value clamp67_51404 = get(t99884, NM(1610), SITE(66033)); Value oilP2_51405 = get(t99884, NM(2711), SITE(66034)); Value oilT2_51406 = get(t99884, NM(2544), SITE(66035)); Value water5_51407 = get(t99884, NM(777), SITE(66036)); Value fuel2_51408 = get(t99884, NM(685), SITE(66037)); Value press3_51409 = get(t99884, NM(2065), SITE(66038)); Value volt2_51410 = get(t99884, NM(2722), SITE(66039)); Value num22_51411 = get(t99884, NM(2723), SITE(66040)); Value TAU90_51412 = get(t99884, NM(2724), SITE(66041)); Value U2_51413 = get(t99884, NM(861), SITE(66042)); Value bodyOf3_51414 = get(t99884, NM(2145), SITE(66043)); 
Value DIN3_51415 = made(SHAPE(1271), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_51416 = made(SHAPE(1271), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL10_51417 = made(SHAPE(1271), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_51418 = ({ Obj* t99885 = object(2); copyInto(t99885, SANS3_51416); t99885->put(NM(2725), Value(0.14)); Value{t99885}; }); Value ITAL_51419 = made(SHAPE(1271), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT11_51420 = made(SHAPE(1272), {Value(0.6), Value(0.13), Value(1.0), TX(225)}); Value WIDE17_51421 = made(SHAPE(1271), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_51422 = made(SHAPE(1273), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP17_51424 = made(SHAPE(1274), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0), Value(220.0)});

Value W0_51427 = TX(5481); double PI42_51428 = (M_PI / 4.0);

Value figured_51432 = Value(function(w7166, "figured", 6, {SANS3_51416, clk2_51402, mix40_51403, U2_51413}, 2));

return listed({made(SHAPE(1275), {Value(1.5), TX(3561), TX(5482), made(SHAPE(1276), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w7174, "back", 3, {DIN3_51415, U2_51413, TOP17_51424, bodyOf3_51414, figured_51432, LEAN0_51422}, 0)), Value(function(w7175, "live", 4, {fuel2_51408, oilP2_51405, water5_51407, num22_51411, clk2_51402, SOFT11_51420, TOP17_51424, bodyOf3_51414, clamp67_51404, U2_51413}, 0))}), made(SHAPE(1277), {Value(1.56), TX(3561), TX(5483), Value(function(w7177, "max", 1, {}, 2)), made(SHAPE(1278), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w7178, "bend", 1, {}, 2))}), Value(function(w7179, "back", 3, {LEAN4_51418}, 0)), Value(function(w7180, "live", 4, {clamp67_51404, press3_51409, U2_51413, oilT2_51406, oilP2_51405, water5_51407}, 0))}), made(SHAPE(1279), {Value(1.62), TX(3561), TX(5482), made(SHAPE(1276), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5484), Value(function(w7183, "back", 3, {DIN3_51415, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414, figured_51432, LEAN0_51422}, 0)), Value(function(w7184, "live", 4, {fuel2_51408, water5_51407, DIN3_51415, num22_51411, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414, clamp67_51404}, 0))}), made(SHAPE(1280), {Value(1.46), TX(3561), TX(5485), TX(5482), Value(function(w7185, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w7186, "back", 2, {ITAL_51419}, 0)), Value(function(w7188, "live", 4, {oilT2_51406, water5_51407, fuel2_51408, oilP2_51405, volt2_51410, ITAL_51419}, 0))}), made(SHAPE(1275), {Value(1.5), TX(3561), TX(5483), made(SHAPE(1276), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w7190, "back", 3, {TALL10_51417, U2_51413, TOP17_51424, bodyOf3_51414, figured_51432, LEAN0_51422}, 0)), Value(function(w7192, "live", 4, {press3_51409, oilP2_51405, water5_51407, fuel2_51408, clamp67_51404, TALL10_51417, num22_51411, clk2_51402, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1281), {Value(1.66), TX(3561), TX(5482), made(SHAPE(1276), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w7194, "back", 3, {ITAL_51419}, 0)), Value(function(w7196, "live", 4, {water5_51407, oilP2_51405, fuel2_51408, oilT2_51406, volt2_51410, num22_51411, ITAL_51419}, 0))}), made(SHAPE(1282), {Value(1.44), TX(3561), TX(5482), Value(1000.0), made(SHAPE(1276), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w7198, "back", 2, {SOFT11_51420, clk2_51402}, 0)), Value(function(w7199, "live", 4, {fuel2_51408, clk2_51402, clamp67_51404, volt2_51410, SOFT11_51420}, 0))}), made(SHAPE(1283), {Value(1.62), TX(3561), TX(5486), made(SHAPE(1276), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w7200, "back", 3, {DIN3_51415, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414, figured_51432, LEAN0_51422}, 0)), Value(function(w7201, "live", 4, {fuel2_51408, water5_51407, clk2_51402, clamp67_51404, num22_51411, DIN3_51415, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1284), {Value(1.62), TX(3561), TX(5483), made(SHAPE(1276), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5487)}), listed({Value(0.0), TX(5488)}), listed({Value(62.0), TX(5489)})}), Value(function(w7202, "back", 3, {SANS3_51416, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414, figured_51432, LEAN0_51422}, 0)), Value(function(w7204, "live", 4, {clk2_51402, clamp67_51404, water5_51407, fuel2_51408, oilP2_51405, oilT2_51406, volt2_51410, SANS3_51416, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1277), {Value(1.5), TX(3561), TX(3356), Value(function(w7206, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w7207, "back", 3, {TAU90_51412}, 0)), Value(function(w7208, "live", 4, {U2_51413, oilT2_51406, water5_51407, fuel2_51408, clamp67_51404, num22_51411}, 0))}), made(SHAPE(1285), {Value(1.56), TX(3561), TX(5483), Value(1000.0), made(SHAPE(1276), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5490), Value(function(w7210, "back", 3, {SANS3_51416, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414, figured_51432, LEAN0_51422}, 0)), Value(function(w7211, "live", 4, {clk2_51402, clamp67_51404, fuel2_51408, water5_51407, oilP2_51405, volt2_51410, U2_51413, num22_51411, SANS3_51416, TOP17_51424, bodyOf3_51414}, 0))}), made(SHAPE(1286), {Value(1.6), TX(3561), TX(5482), Value(1000.0), made(SHAPE(1276), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w7212, "back", 3, {LEAN4_51418, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414, figured_51432, LEAN0_51422}, 0)), Value(function(w7214, "live", 4, {clk2_51402, clamp67_51404, water5_51407, fuel2_51408, LEAN4_51418, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1287), {Value(1.96), TX(3561), TX(5482), Value(function(w7215, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5491)}), listed({Value(154.0), Value((-44.0)), TX(5492)}), listed({Value(110.0), Value(22.0), TX(4147)}), listed({Value(154.0), Value(22.0), TX(5493)})}), Value(function(w7216, "back", 3, {TALL10_51417, TAU90_51412, U2_51413, TOP17_51424, bodyOf3_51414, figured_51432, LEAN0_51422}, 0)), Value(function(w7217, "live", 4, {fuel2_51408, water5_51407, oilP2_51405, clamp67_51404, TAU90_51412, clk2_51402, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1288), {Value(1.9), TX(3561), TX(5483), Value(100.0), Value(function(w7219, "max", 1, {}, 2)), made(SHAPE(1276), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5491)}), listed({Value(139.0), Value((-6.0)), TX(5494)}), listed({Value(139.0), Value(44.0), TX(4147)})}), Value(function(w7220, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7223, "live", 4, {fuel2_51408, water5_51407, oilP2_51405, clk2_51402, clamp67_51404, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1289), {Value(1.5), TX(3561), TX(5482), Value(function(w7225, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1276), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5495)}), listed({Value((-62.0)), Value(72.0), TX(4147)}), listed({Value(62.0), Value(72.0), TX(5491)}), listed({Value(116.0), Value(72.0), TX(5496)})}), Value(function(w7226, "back", 3, {DIN3_51415, U2_51413, TAU90_51412, TOP17_51424, bodyOf3_51414, figured_51432, LEAN0_51422}, 0)), Value(function(w7227, "live", 4, {water5_51407, oilP2_51405, fuel2_51408, TAU90_51412, clk2_51402, SOFT11_51420, TOP17_51424, bodyOf3_51414, clamp67_51404, U2_51413}, 0))}), made(SHAPE(1288), {Value(1.86), TX(3561), TX(5486), Value(1000.0), Value(function(w7229, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5492), TX(1391), TX(2092)}), listed({Value(125.0), Value(48.0), TX(5491), TX(2094), TX(1830)})}), Value(function(w7230, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7231, "live", 4, {water5_51407, fuel2_51408, clk2_51402, clamp67_51404, SANS3_51416, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1288), {Value(2.0), TX(3561), TX(5486), Value(1000.0), Value(function(w7234, "max", 0, {}, 2)), made(SHAPE(1276), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(2094), TX(1830), TX(5491)}), listed({Value((-112.0)), Value(4.0), TX(1391), TX(2092), TX(5492)})}), Value(function(w7235, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7236, "live", 4, {fuel2_51408, water5_51407, clk2_51402, clamp67_51404, SANS3_51416, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1290), {Value(1.46), TX(628), listed({TX(5497), Value(9.0)}), TX(5486), Value(1000.0), made(SHAPE(1276), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w7239, "back", 3, {DIN3_51415, clk2_51402}, 0)), Value(function(w7241, "live", 4, {num22_51411, U2_51413, DIN3_51415, fuel2_51408, water5_51407, clamp67_51404, clk2_51402}, 0))}), made(SHAPE(1291), {Value(1.8), TX(3561), TX(5486), Value(1000.0), Value(function(w7243, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w7244, "back", 3, {figured_51432, U2_51413, clk2_51402}, 0)), Value(function(w7246, "live", 4, {water5_51407, fuel2_51408, oilP2_51405, clk2_51402, clamp67_51404, SANS3_51416, SOFT11_51420, U2_51413}, 0))}), made(SHAPE(1292), {Value(1.5), TX(3561), TX(3356), Value(1000.0), Value(function(w7249, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w7250, "back", 3, {LEAN4_51418}, 0)), Value(function(w7251, "live", 4, {water5_51407, fuel2_51408, clamp67_51404, LEAN4_51418, num22_51411, U2_51413}, 0))}), made(SHAPE(1292), {Value(1.7), TX(3561), TX(5482), Value(1000.0), Value(function(w7253, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w7254, "back", 3, {clk2_51402, SANS3_51416, U2_51413}, 0)), Value(function(w7255, "live", 4, {SANS3_51416, clk2_51402, clamp67_51404}, 0))}), made(SHAPE(1293), {Value(1.68), TX(3561), TX(5486), Value(1000.0), Value(function(w7256, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w7257, "back", 3, {figured_51432, U2_51413}, 0)), Value(function(w7258, "live", 4, {fuel2_51408, clamp67_51404, water5_51407, clk2_51402, U2_51413}, 0))}), made(SHAPE(1288), {Value(1.9), TX(3561), TX(5486), Value(1000.0), Value(function(w7260, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w7261, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7263, "live", 4, {oilT2_51406, volt2_51410, water5_51407, fuel2_51408, clk2_51402, clamp67_51404, SANS3_51416, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1291), {Value(1.76), TX(3561), TX(5482), Value(1000.0), Value(function(w7265, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w7266, "back", 3, {SANS3_51416, figured_51432, U2_51413, clk2_51402}, 0)), Value(function(w7267, "live", 4, {clk2_51402, clamp67_51404, fuel2_51408, SOFT11_51420, U2_51413}, 0))}), made(SHAPE(1288), {Value(1.94), TX(3561), TX(5486), Value(1000.0), Value(function(w7269, "max", 1, {}, 2)), made(SHAPE(1276), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w7270, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7271, "live", 4, {water5_51407, fuel2_51408, oilP2_51405, volt2_51410, clk2_51402, clamp67_51404, press3_51409, SANS3_51416, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1294), {Value(1.82), TX(3561), TX(5482), Value(1000.0), Value(function(w7274, "max", 1, {}, 2)), made(SHAPE(1276), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5498), TX(5499)}), listed({Value((-44.0)), Value(12.0), TX(5500), TX(5495)}), listed({Value((-44.0)), Value(44.0), TX(5501), TX(4147)})}), Value(function(w7275, "back", 3, {U2_51413, clk2_51402, SANS3_51416}, 0)), Value(function(w7277, "live", 4, {water5_51407, clamp67_51404, clk2_51402}, 0))}), made(SHAPE(1292), {Value(1.74), TX(3561), TX(5482), Value(1000.0), Value(function(w7279, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w7280, "back", 3, {clk2_51402, SANS3_51416, U2_51413}, 0)), Value(function(w7282, "live", 4, {clk2_51402, clamp67_51404}, 0))}), made(SHAPE(1288), {Value(1.92), TX(3561), TX(5486), Value(100.0), Value(function(w7284, "max", 0, {}, 2)), made(SHAPE(1276), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(4147), TX(4348), TX(5502), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5495), TX(4348), TX(5503), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(4147), TX(10), TX(5504), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5505), TX(10), TX(4905), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(2094), TX(1830), Value(19.0)})}), Value(function(w7285, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7287, "live", 4, {oilT2_51406, water5_51407, oilP2_51405, clamp67_51404, press3_51409, fuel2_51408, clk2_51402, SANS3_51416, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1288), {Value(1.98), TX(3561), TX(5486), Value(100.0), Value(function(w7290, "max", 1, {}, 2)), made(SHAPE(1276), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5489), TX(5504), TX(5506), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(4147), TX(4348), TX(5502), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5504), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5495), TX(4348), TX(5503), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5491), TX(2094), TX(1830), Value(25.0)})}), Value(function(w7291, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7293, "live", 4, {volt2_51410, oilT2_51406, oilP2_51405, water5_51407, fuel2_51408, clk2_51402, clamp67_51404, SANS3_51416, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1287), {Value(1.98), TX(3561), TX(5486), Value(function(w7296, "max", 0, {}, 2)), made(SHAPE(1276), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3365), TX(2036)}), listed({Value((-25.6)), Value(51.0), TX(1829), TX(5507)}), listed({Value(0.0), Value(51.0), TX(54), TX(4905)}), listed({Value(25.6), Value(51.0), TX(5494), TX(5503)}), listed({Value(150.0), Value((-23.0)), TX(5508), TX(5504)}), listed({Value(150.0), Value(37.0), TX(5509), TX(5510)})}), Value(function(w7297, "back", 3, {clk2_51402, U2_51413}, 0)), Value(function(w7300, "live", 4, {clamp67_51404, volt2_51410, fuel2_51408, water5_51407, clk2_51402, SANS3_51416, U2_51413}, 0))}), made(SHAPE(1288), {Value(1.92), TX(3561), TX(5486), Value(1000.0), Value(function(w7302, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(4147), TX(10), TX(5504)}), listed({Value((-146.0)), Value(40.0), TX(5489), TX(5504), TX(5506)}), listed({Value(146.0), Value((-26.0)), TX(5492), TX(1391), TX(2092)}), listed({Value(146.0), Value(40.0), TX(5491), TX(2094), TX(1830)})}), Value(function(w7303, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7304, "live", 4, {oilP2_51405, volt2_51410, water5_51407, fuel2_51408, clk2_51402, clamp67_51404, SANS3_51416, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1288), {Value(1.9), TX(3561), TX(5486), Value(1000.0), Value(function(w7307, "max", 1, {}, 2)), made(SHAPE(1276), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(2094), TX(1830)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(1391), TX(2092)})}), Value(function(w7308, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7310, "live", 4, {fuel2_51408, water5_51407, clk2_51402, clamp67_51404, SANS3_51416, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1287), {Value(1.72), TX(3561), TX(5486), Value(function(w7313, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(2094), TX(1830)}), listed({Value(138.0), Value(34.0), TX(1391), TX(2092)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5511)})}), Value(function(w7314, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7316, "live", 4, {fuel2_51408, water5_51407, oilP2_51405, clk2_51402, clamp67_51404, SANS3_51416, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1288), {Value(1.86), TX(3561), TX(5486), Value(100.0), Value(function(w7319, "max", 1, {}, 2)), made(SHAPE(1276), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w7320, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7322, "live", 4, {water5_51407, fuel2_51408, clk2_51402, clamp67_51404, SANS3_51416, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1295), {Value(1.72), TX(3561), TX(5486), Value(100.0), made(SHAPE(1276), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w7325, "back", 3, {figured_51432, U2_51413, clk2_51402, TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7327, "live", 4, {oilP2_51405, fuel2_51408, oilT2_51406, water5_51407, clk2_51402, clamp67_51404, SANS3_51416, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1288), {Value(1.9), TX(3561), TX(5483), Value(1000.0), Value(function(w7330, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5512), TX(5504), TX(1829)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5513), TX(2919), TX(5514)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(2919), TX(10), TX(4147)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1830), TX(2094), TX(5491)})}), Value(function(w7331, "back", 3, {figured_51432, clk2_51402, TOP17_51424, bodyOf3_51414, U2_51413}, 0)), Value(function(w7333, "live", 4, {volt2_51410, water5_51407, oilP2_51405, fuel2_51408, clk2_51402, clamp67_51404, SOFT11_51420, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), made(SHAPE(1288), {Value(1.86), TX(3561), TX(5486), Value(1000.0), Value(function(w7336, "max", 1, {}, 2)), made(SHAPE(1276), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(2094), TX(1830), TX(5491)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(1391), TX(2092), TX(5492)})}), Value(function(w7337, "back", 3, {clk2_51402, figured_51432, U2_51413}, 0)), Value(function(w7339, "live", 4, {fuel2_51408, water5_51407, clk2_51402, clamp67_51404, SANS3_51416, SOFT11_51420, U2_51413}, 0))}), made(SHAPE(1282), {Value(1.58), TX(3561), TX(5482), Value(1000.0), made(SHAPE(1276), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w7342, "back", 3, {figured_51432, SOFT11_51420, U2_51413, Value(PI42_51428), TOP17_51424, bodyOf3_51414}, 0)), Value(function(w7343, "live", 4, {clamp67_51404, fuel2_51408, W0_51427, SOFT11_51420, clk2_51402, TOP17_51424, bodyOf3_51414, U2_51413}, 0))}), null, made(SHAPE(1292), {Value(1.66), TX(3561), TX(5482), Value(1000.0), Value(function(w7344, "max", 0, {}, 2)), made(SHAPE(1276), {Value(84.0), Value(2.0), Value(56.0), Value((-130.0)), Value(130.0)}), Value(function(w7345, "back", 3, {figured_51432, U2_51413}, 0)), Value(function(w7346, "live", 4, {SANS3_51416, clk2_51402, SOFT11_51420, clamp67_51404, U2_51413}, 0))}), made(SHAPE(1292), {Value(1.34), TX(3561), TX(5482), Value(1000.0), Value(function(w7347, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value(2.0), Value(79.0), Value((-140.0)), Value(140.0)}), Value(function(w7348, "back", 3, {}, 0)), Value(function(w7349, "live", 4, {SANS3_51416}, 0))})});
}
// spot7 1532
Value f7168(Value i_51485, Value clk2_51402, Value mix40_51403, Value a0_51458, Value a1_51459, double n3_51473, Value x_51454, Value r4_51456, Value q2_51464, Value y_51455) { 
Value a2_51486 = ({ const Value t99947[] = {({ const Value t99948[] = {a0_51458, a1_51459, Value((num(i_51485) / n3_51473))}; call(mix40_51403, undefined, t99948, uint32_t(3)); })}; call(clk2_51402, undefined, t99947, uint32_t(1)); });
return listed({add(x_51454, Value(((std::cos(num(a2_51486)) * num(r4_51456)) * num(q2_51464)))), add(y_51455, Value(((std::sin(num(a2_51486)) * num(r4_51456)) * num(q2_51464))))});
}
// back 1796
Value w7194(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_51419 = c.fn->held_()[0];  Value p_51617 = c[0]; Value S44_51618 = c[1]; Value D11_51619 = c[2]; 
Value x_51620 = get(p_51617, NM(7), SITE(66297));
(void)({ const Value t100324 = p_51617; ({ const Value t100325[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5597), TX(5637), Value(1.4)}; invoke(t100324, NM(509), SITE(66298), t100325, uint32_t(5)); }); });
(void)({ const Value t100326 = p_51617; ({ const Value t100327[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t100328 = p_51617; ({ const Value t100329[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5638), TX(5639), TX(5640), TX(5641), TX(5642)}; invoke(t100328, NM(335), SITE(66299), t100329, uint32_t(9)); }); })}; invoke(t100326, NM(488), SITE(66300), t100327, uint32_t(6)); }); });
(void)({ const Value t100330 = x_51620; invoke(t100330, NM(35), SITE(66301), nullptr, uint32_t(0)); });
(void)({ const Value t100331 = x_51620; invoke(t100331, NM(121), SITE(66302), nullptr, uint32_t(0)); });
{ double i_51621 = 0.0;
for (; (i_51621 < 78.0); (i_51621 = (i_51621 + 1.0))) {
(void)({ const Value t100333 = p_51617; ({ const Value t100334[] = {(truthy(Jmod(i_51621, 3.0)) ? TX(5643) : TX(5644)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_51621 * 2.0))), Value(160.0), Value(((-72.0) + (i_51621 * 2.0)))}; invoke(t100333, NM(49), SITE(66303), t100334, uint32_t(6)); }); });
} }
(void)({ const Value t100335 = x_51620; invoke(t100335, NM(40), SITE(66304), nullptr, uint32_t(0)); });
(void)({ const Value t100336 = p_51617; ({ const Value t100337[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5544)}; invoke(t100336, NM(349), SITE(66305), t100337, uint32_t(4)); }); });
(void)({ const Value t100338 = p_51617; ({ const Value t100339[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5645)}; invoke(t100338, NM(48), SITE(66306), t100339, uint32_t(5)); }); });
(void)({ const Value t100340 = p_51617; ({ const Value t100341[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5597), TX(4853)}; invoke(t100340, NM(930), SITE(66307), t100341, uint32_t(5)); }); });
(void)({ const Value t100342 = p_51617; ({ const Value t100343[] = {S44_51618, get(S44_51618, NM(24), SITE(66308)), get(S44_51618, NM(130), SITE(66309)), Value(73.5), Value(3.4), TX(5646)}; invoke(t100342, NM(1121), SITE(66310), t100343, uint32_t(6)); }); });
(void)({ const Value t100344 = p_51617; ({ const Value t100345[] = {S44_51618, Value(75.0), made(SHAPE(1300), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5647), TX(5647), TX(5648)})})}; invoke(t100344, NM(2748), SITE(66311), t100345, uint32_t(3)); }); });
(void)({ const Value t100346 = p_51617; ({ const Value t100347[] = {S44_51618, Value(53.0), Value(13.5), TX(5647), made(SHAPE(1298), {ITAL_51419, TX(5649)})}; invoke(t100346, NM(2749), SITE(66312), t100347, uint32_t(5)); }); });
(void)({ const Value t100348 = p_51617; ({ const Value t100349[] = {add(TX(5650), get(S44_51618, NM(2750), SITE(66313))), Value(0.0), Value(18.0), Value(7.6), TX(5651)}; invoke(t100348, NM(440), SITE(66314), t100349, uint32_t(5)); }); });
(void)({ const Value t100350 = listed({TX(5607), TX(5609), TX(5652), TX(5606), TX(5489), TX(5610)}); ({ const Value t100351[] = {Value(function(w7195, "", 2, {p_51617, self}, 2))}; invoke(t100350, NM(21), SITE(66315), t100351, uint32_t(1)); }); });
(void)({ const Value t100352 = p_51617; ({ const Value t100353[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5544), TX(5653), Value(1.4)}; invoke(t100352, NM(154), SITE(66316), t100353, uint32_t(8)); }); });
{ double i_51624 = 0.0;
for (; (i_51624 < 9.0); (i_51624 = (i_51624 + 1.0))) {
if (((i_51624 < 3.0) || (i_51624 > 5.0))) {
{
double q2_51625 = ((-140.0) + (i_51624 * 35.0));
(void)({ const Value t100355 = p_51617; ({ const Value t100356[] = {Value(q2_51625), Value(64.0), Value(5.4), ({ const Value t100357 = p_51617; ({ const Value t100358[] = {Value(q2_51625), Value(64.0), Value(6.0)}; invoke(t100357, NM(1848), SITE(66317), t100358, uint32_t(3)); }); })}; invoke(t100355, NM(349), SITE(66318), t100356, uint32_t(4)); }); });
(void)({ const Value t100359 = p_51617; ({ const Value t100360[] = {TX(2893), Value(2.8), Value(q2_51625), Value(64.0), Value(q2_51625), Value((55.0 + (double(i32(i_51624) & i32(1.0)) * 18.0)))}; invoke(t100359, NM(49), SITE(66319), t100360, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 1963
Value w7204(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1]; const Value water5_51407 = c.fn->held_()[2]; const Value fuel2_51408 = c.fn->held_()[3]; const Value oilP2_51405 = c.fn->held_()[4]; const Value oilT2_51406 = c.fn->held_()[5]; const Value volt2_51410 = c.fn->held_()[6]; const Value SANS3_51416 = c.fn->held_()[7]; const Value SOFT11_51420 = c.fn->held_()[8]; const Value TOP17_51424 = c.fn->held_()[9]; const Value bodyOf3_51414 = c.fn->held_()[10]; const Value U2_51413 = c.fn->held_()[11];  Value p_51694 = c[0]; Value S44_51695 = c[1]; Value D11_51696 = c[2]; Value v_51697 = c[3]; 
Value t_51698 = get(v_51697, NM(174), SITE(66439)); Value R6_51699 = TX(5708);
(void)f7205((-90.0), ({ const Value t100573[] = {t_51698}; call(water5_51407, undefined, t100573, uint32_t(1)); }), clk2_51402, clamp67_51404, p_51694, R6_51699);
(void)f7205(0.0, ({ const Value t100574[] = {t_51698, D11_51696}; call(fuel2_51408, undefined, t100574, uint32_t(2)); }), clk2_51402, clamp67_51404, p_51694, R6_51699);
(void)f7205(90.0, Value((1.0 - num(({ const Value t100575[] = {t_51698}; call(oilP2_51405, undefined, t100575, uint32_t(1)); })))), clk2_51402, clamp67_51404, p_51694, R6_51699);
(void)({ const Value t100576 = p_51694; ({ const Value t100577[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t100578[] = {t_51698}; call(oilT2_51406, undefined, t100578, uint32_t(1)); }), R6_51699}; invoke(t100576, NM(2753), SITE(66440), t100577, uint32_t(7)); }); });
if (less(get(v_51697, NM(1992), SITE(66441)), Value(0.5), 1)) {
{
if (!truthy(get(D11_51696, NM(1176), SITE(66442)))) {
(void)({ const double t100579 = 0.0; set(D11_51696, NM(2758), Value(t100579), SITE(66443)); t100579; });
}
(void)({ const Value t100580 = D11_51696; const Value t100582 = get(t100580, NM(2758), SITE(66444)); const Value t100583 = add(t100582, get(v_51697, NM(2649), SITE(66445))); set(t100580, NM(2758), t100583, SITE(66446)); t100583; });
}
}
(void)({ const bool t100584 = less(get(v_51697, NM(1992), SITE(66447)), Value(0.5), 1); set(D11_51696, NM(1176), Value(t100584), SITE(66448)); t100584; });
(void)({ const Value t100585 = p_51694; ({ const Value t100586[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t100587 = get(D11_51696, NM(2758), SITE(66449)); truthy(t100587) ? t100587 : Value(0.0); })) / 60.0), 1.0)), R6_51699}; invoke(t100585, NM(2753), SITE(66450), t100586, uint32_t(7)); }); });
(void)({ const Value t100588 = p_51694; ({ const Value t100589[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t100590[] = {t_51698}; call(volt2_51410, undefined, t100590, uint32_t(1)); }), R6_51699}; invoke(t100588, NM(2753), SITE(66451), t100589, uint32_t(7)); }); });
(void)f7160(p_51694, get(v_51697, NM(1119), SITE(66452)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5695), undefined, SOFT11_51420);
(void)({ const Value t100591 = p_51694; ({ const Value t100592[] = {get(v_51697, NM(38), SITE(66453)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t100593 = v_51697; ({ const Value t100594[] = {TX(5695), TX(5709)}; invoke(t100593, NM(190), SITE(66454), t100594, uint32_t(2)); }); }), ({ Obj* t100595 = object(2); copyInto(t100595, SANS3_51416); t100595->put(NM(1961), Value(20.0)); Value{t100595}; })}; invoke(t100591, NM(2747), SITE(66455), t100592, uint32_t(6)); }); });
for (Walk t100596(listed({listed({Value((-11.0)), ({ const Value t100598[] = {Value(((-124.0) + (248.0 * num(f7165(v_51697, f7161(D11_51696, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t100598, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t100599 = p_51694; ({ const Value t100600[] = {S44_51695, get(v_51697, NM(0), SITE(66456))}; invoke(t100599, NM(1510), SITE(66457), t100600, uint32_t(2)); }); }), Value(49.0)})})); t100596.next();) { const Value t100597 = listOf(t100596.now()); Value x_51704 = element(t100597, 0.0); Value w_51705 = element(t100597, 1.0); Value L5_51706 = element(t100597, 2.0);
{
(void)({ const Value t100601 = p_51694; ({ const Value t100602[] = {x_51704, Value((-38.0)), w_51705, TX(5537), L5_51706, Value(4.0), R6_51699, Value(0.0)}; invoke(t100601, NM(1520), SITE(66458), t100602, uint32_t(8)); }); });
(void)({ const Value t100603 = p_51694; ({ const Value t100604[] = {x_51704, Value((-38.0)), Value(9.0), TX(5614)}; invoke(t100603, NM(349), SITE(66459), t100604, uint32_t(4)); }); });
(void)({ const Value t100605 = p_51694; ({ const Value t100606[] = {x_51704, Value((-38.0)), Value(9.0), Value(1.0), TX(4418)}; invoke(t100605, NM(48), SITE(66460), t100606, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2731
Value w7262(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value p_52111 = c.fn->held_()[1]; const Value W9_52114 = c.fn->held_()[2];  const Value t101702 = listOf(c[0]); Value x_52120 = element(t101702, 0.0); Value y_52121 = element(t101702, 1.0); Value i_52122 = c[1]; 
double r4_52123 = (less(i_52122, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_52124 = 0.0;
for (; (k_52124 <= 4.0); (k_52124 = (k_52124 + 1.0))) {
{
Value a2_52125 = ({ const Value t101704[] = {Value(((-60.0) + (k_52124 * 30.0)))}; call(clk2_51402, undefined, t101704, uint32_t(1)); }); double c2_52126 = std::cos(num(a2_52125)); double s2_52127 = std::sin(num(a2_52125));
(void)({ const Value t101705 = p_52111; ({ const Value t101706[] = {((equal(i_52122, Value(3.0)) ? (k_52124 == 0.0) : (!equal(i_52122, Value(1.0)) && (k_52124 == 4.0))) ? TX(5929) : W9_52114), Value((truthy(Jmod(k_52124, 2.0)) ? 0.9 : 1.6)), add(x_52120, Value((c2_52126 * r4_52123))), add(add(y_52121, Value(6.0)), Value((s2_52127 * r4_52123))), add(x_52120, Value((c2_52126 * (r4_52123 - 4.4)))), add(add(y_52121, Value(6.0)), Value((s2_52127 * (r4_52123 - 4.4))))}; invoke(t101705, NM(49), SITE(67108), t101706, uint32_t(6)); }); });
}
} }
(void)({ const Value t101707 = p_52111; ({ const Value t101708[] = {element(listed({TX(5487), TX(5489), TX(5494), TX(5491)}), i_52122), x_52120, add(y_52121, Value((less(i_52122, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(440), made(SHAPE(1311), {Value(4.6), Value(26.0)})}; invoke(t101707, NM(440), SITE(67109), t101708, uint32_t(6)); }); });
return undefined;
}
// cell 6421
Value w7563(const Call& c) { (void)c; Value self = c.self;    Value p_53892 = c[0]; Value f3_53893 = c[1]; Value c2_53894 = c[2]; 
(void)({ const Value t106256 = p_53892; ({ const Value t106257[] = {Value((num(({ const Value t106258 = self; ({ const Value t106259[] = {f3_53893}; invoke(t106258, NM(481), SITE(69943), t106259, uint32_t(1)); }); })) - 2.3)), ({ const Value t106260 = self; ({ const Value t106261[] = {f3_53893}; invoke(t106260, NM(807), SITE(69944), t106261, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t106262 = self; ({ const Value t106263[] = {f3_53893}; invoke(t106262, NM(807), SITE(69945), t106263, uint32_t(1)); }); })))), c2_53894}; invoke(t106256, NM(120), SITE(69946), t106257, uint32_t(5)); }); });
return undefined;
}
// live 6729
Value w7606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54052 = c[0]; Value S44_54053 = c[1]; Value D11_54054 = c[2]; Value v_54055 = c[3]; 
(void)({ const Value t106704[] = {Value(38.0), Value(function(w7607, "", 2, {v_54055, S44_54053, p_54052, self}, 2))}; call(G.rowOf_175, undefined, t106704, uint32_t(2)); });
(void)({ const Value t106705 = p_54052; ({ const Value t106706[] = {get(v_54055, NM(1119), SITE(70245)), Value((-2.0)), Value(5.0), Value(38.0), TX(6647), TX(6648), made(SHAPE(1302), {Value(3.0), Value(78.0)})}; invoke(t106705, NM(343), SITE(70246), t106706, uint32_t(7)); }); });
(void)({ const Value t106707 = p_54052; ({ const Value t106708[] = {get(v_54055, NM(2755), SITE(70247)), Value(54.0), Value(18.0), Value(9.0), TX(6649), made(SHAPE(1301), {Value(24.0)})}; invoke(t106707, NM(39), SITE(70248), t106708, uint32_t(6)); }); });
(void)({ const Value t106709 = p_54052; ({ const Value t106710[] = {get(v_54055, NM(38), SITE(70249)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t106711 = v_54055; ({ const Value t106712[] = {TX(6647), TX(6650)}; invoke(t106711, NM(190), SITE(70250), t106712, uint32_t(2)); }); }), TX(6648)}; invoke(t106709, NM(343), SITE(70251), t106710, uint32_t(6)); }); });
Value f3_54056 = (truthy(get(v_54055, NM(72), SITE(70254))) ? Value(1.0) : (truthy(get(v_54055, NM(220), SITE(70253))) ? ({ const Value t106713[] = {get(v_54055, NM(174), SITE(70252)), D11_54054}; call(G.fuel_157, undefined, t106713, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t106714 = p_54052; ({ const Value t106715[] = {TX(5491), Value(108.0), Value((-8.0)), Value(8.4), TX(6649)}; invoke(t106714, NM(39), SITE(70255), t106715, uint32_t(5)); }); });
(void)({ const Value t106716[] = {Value(8.0), Value(function(w7608, "", 2, {p_54052, f3_54056}, 2))}; call(G.rowOf_175, undefined, t106716, uint32_t(2)); });
return undefined;
}
// lamp8 7406
Value f7665(Value px3_54432, double r4_54433, Value c2_54434, Value lit9_54435, Value x_54411, Value y_54425) { Globals& G = *now_; 
if (truthy(lit9_54435)) {
{
(void)({ const double t107697 = 0.22; set(x_54411, NM(30), Value(t107697), SITE(71274)); t107697; });
(void)({ const Value t107698 = c2_54434; set(x_54411, NM(27), t107698, SITE(71275)); t107698; });
(void)({ const Value t107699 = x_54411; invoke(t107699, NM(119), SITE(71276), nullptr, uint32_t(0)); });
(void)({ const Value t107700 = x_54411; ({ const Value t107701[] = {px3_54432, y_54425, Value((r4_54433 * 1.5)), Value(0.0), Value(G.TAU2_135)}; invoke(t107700, NM(275), SITE(71277), t107701, uint32_t(5)); }); });
(void)({ const Value t107702 = x_54411; invoke(t107702, NM(204), SITE(71278), nullptr, uint32_t(0)); });
(void)({ const double t107703 = 1.0; set(x_54411, NM(30), Value(t107703), SITE(71279)); t107703; });
}
}
(void)({ const Value t107704 = (truthy(lit9_54435) ? c2_54434 : TX(683)); set(x_54411, NM(27), t107704, SITE(71280)); t107704; });
(void)({ const Value t107705 = x_54411; invoke(t107705, NM(119), SITE(71281), nullptr, uint32_t(0)); });
(void)({ const Value t107706 = x_54411; ({ const Value t107707[] = {px3_54432, y_54425, Value(r4_54433), Value(0.0), Value(G.TAU2_135)}; invoke(t107706, NM(275), SITE(71282), t107707, uint32_t(5)); }); });
(void)({ const Value t107708 = x_54411; invoke(t107708, NM(204), SITE(71283), nullptr, uint32_t(0)); });
(void)({ const Value t107709 = (truthy(lit9_54435) ? c2_54434 : TX(5637)); set(x_54411, NM(289), t107709, SITE(71284)); t107709; });
(void)({ const double t107710 = 1.0; set(x_54411, NM(290), Value(t107710), SITE(71285)); t107710; });
(void)({ const Value t107711 = x_54411; invoke(t107711, NM(291), SITE(71286), nullptr, uint32_t(0)); });
return undefined;
}
// rad 7467
Value w7669(const Call& c) { (void)c;     Value d_54453 = c[0]; 
return Value((((num(d_54453) - 90.0) * M_PI) / 180.0));
}
// on 7881
Value w7722(const Call& c) { Globals& G = *now_; (void)c;     Value p_54655 = c[0]; Value v_54656 = c[1]; 
Value I2_54657 = TX(6754);
(void)({ const Value t108046 = p_54655; ({ const Value t108047[] = {TX(622), Value((-7.2)), Value(0.0), Value(1.9), I2_54657}; invoke(t108046, NM(1630), SITE(71546), t108047, uint32_t(5)); }); });
(void)({ const Value t108048[] = {p_54655, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_54656, NM(685), SITE(71547)), I2_54657, TX(6755)}; call(G.bar_214, undefined, t108048, uint32_t(8)); });
(void)({ const Value t108049 = p_54655; ({ const Value t108050[] = {TX(5976), Value(1.2), Value(0.0), Value(1.9), I2_54657}; invoke(t108049, NM(1630), SITE(71548), t108050, uint32_t(5)); }); });
(void)({ const Value t108051[] = {p_54655, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_54656, NM(777), SITE(71549))) - 40.0) / 90.0)), (less(get(v_54656, NM(777), SITE(71550)), Value(116.0), 1) ? TX(6756) : I2_54657), TX(6755)}; call(G.bar_214, undefined, t108051, uint32_t(8)); });
return undefined;
}
// angle 8127
Value w7762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_54776 = c[0]; Value v_54777 = c[1]; 
double e_54778 = (({ Value t108300 = get(c2_54776, NM(320), SITE(71817)); (num(t108300) - num(get(c2_54776, NM(319), SITE(71818)))); }) * 0.014);
(void)(v_54777 = ({ const Value t108301[] = {v_54777, Value((num(get(c2_54776, NM(319), SITE(71819))) - e_54778)), add(get(c2_54776, NM(320), SITE(71820)), Value(e_54778))}; call(G.clamp3_188, undefined, t108301, uint32_t(3)); }));
if (truthy(get(c2_54776, NM(562), SITE(71821)))) {
{
Value b_54779 = get(c2_54776, NM(562), SITE(71822));
{ double i_54780 = 1.0;
for (; ({ double t108303 = i_54780; less(Value(t108303), lengthOf(b_54779, SITE(71823)), 0); }); (i_54780 = (i_54780 + 1.0))) {
if ((({ Value t108304 = v_54777; less(t108304, element(element(b_54779, i_54780), 0.0), 2); }) || ({ double t108305 = i_54780; (t108305 == (num(lengthOf(b_54779, SITE(71824))) - 1.0)); }))) {
return ({ const Value t108306[] = {({ const Value t108307[] = {element(element(b_54779, (i_54780 - 1.0)), 1.0), element(element(b_54779, i_54780), 1.0), Value(({ double t108310 = ({ Value t108308 = v_54777; (num(t108308) - num(element(element(b_54779, (i_54780 - 1.0)), 0.0))); }); (t108310 / ({ Value t108309 = element(element(b_54779, i_54780), 0.0); (num(t108309) - num(element(element(b_54779, (i_54780 - 1.0)), 0.0))); })); }))}; call(G.mix2_189, undefined, t108307, uint32_t(3)); })}; call(G.rad_190, undefined, t108306, uint32_t(1)); });
}
} }
}
}
return ({ const Value t108311[] = {({ const Value t108312[] = {element(get(c2_54776, NM(60), SITE(71825)), 0.0), element(get(c2_54776, NM(60), SITE(71826)), 1.0), Value(({ double t108315 = ({ Value t108313 = v_54777; (num(t108313) - num(get(c2_54776, NM(319), SITE(71827)))); }); (t108315 / ({ Value t108314 = get(c2_54776, NM(320), SITE(71828)); (num(t108314) - num(get(c2_54776, NM(319), SITE(71829)))); })); }))}; call(G.mix2_189, undefined, t108312, uint32_t(3)); })}; call(G.rad_190, undefined, t108311, uint32_t(1)); });
}
// tint 8266
Value w7775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54842 = c[0]; Value b_54843 = c[1]; Value f3_54844 = c[2]; 
(void)({ const Value t108514 = get(self, NM(207), SITE(72008)); ({ const Value t108515[] = {Value(function(w7776, "", 2, {a2_54842, b_54843, f3_54844}, 2))}; invoke(t108514, NM(21), SITE(72009), t108515, uint32_t(1)); }); });
return undefined;
}
// function 8955
Value w7865(const Call& c) { (void)c;     Value p_55215 = c[0]; 
return Value(less(element(p_55215, 1.0), Value(0.999), 0));
}
// constructor 8967
Value w7869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t109588 = 0.0; set(self, NM(152), Value(t109588), SITE(73055)); t109588; });
(void)({ const double t109589 = 0.0; set(self, NM(145), Value(t109589), SITE(73056)); t109589; });
return self;
}
// function 10206
Value w7952(const Call& c) { Globals& G = *now_; (void)c;     const Value t110626 = listOf(c[0]); Value m3_55787 = element(t110626, 0.0); Value d_55788 = element(t110626, 1.0); 
return listed({add(TX(6836), m3_55787), ({ const Value t110627[] = {Value(34.0), glue({TX(6837), d_55788, TX(3002)})}; call(G.pic_352, undefined, t110627, uint32_t(2)); })});
}
// hills 10394
Value w7961(const Call& c) { (void)c;     Value x_55808 = c[0]; Value w_55809 = c[1]; Value h4_55810 = c[2]; Value y_55811 = c[3]; Value a2_55812 = c[4]; Value col_55813 = c[5]; Value r4_55814 = c[6]; 
(void)({ const Value t110728 = col_55813; set(x_55808, NM(27), t110728, SITE(73899)); t110728; });
(void)({ const Value t110729 = x_55808; invoke(t110729, NM(119), SITE(73900), nullptr, uint32_t(0)); });
(void)({ const Value t110730 = x_55808; ({ const Value t110731[] = {Value(0.0), h4_55810}; invoke(t110730, NM(326), SITE(73901), t110731, uint32_t(2)); }); });
{ double i_55815 = 0.0;
for (; (i_55815 <= 24.0); (i_55815 = (i_55815 + 1.0))) {
(void)({ const Value t110733 = x_55808; ({ const Value t110734[] = {Value(((num(w_55809) * i_55815) / 24.0)), Value(({ double t110736 = (num(h4_55810) * num(y_55811)); (t110736 + ({ double t110735 = (num(a2_55812) * num(h4_55810)); (t110735 * (num(call(r4_55814, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t110733, NM(276), SITE(73902), t110734, uint32_t(2)); }); });
} }
(void)({ const Value t110737 = x_55808; ({ const Value t110738[] = {w_55809, h4_55810}; invoke(t110737, NM(276), SITE(73903), t110738, uint32_t(2)); }); });
(void)({ const Value t110739 = x_55808; invoke(t110739, NM(204), SITE(73904), nullptr, uint32_t(0)); });
return undefined;
}
// cloudy 10402
Value w7962(const Call& c) { (void)c;     Value x_55816 = c[0]; Value w_55817 = c[1]; Value h4_55818 = c[2]; Value r4_55819 = c[3]; Value cols3_55820 = c[4]; Value n3_55821 = c[5]; Value s2_55822 = c[6]; 
{ double i_55823 = 0.0;
for (; less(Value(i_55823), n3_55821, 0); (i_55823 = (i_55823 + 1.0))) {
{
double X_55824 = (num(call(r4_55819, undefined, nullptr, uint32_t(0))) * num(w_55817)); double Y_55825 = (num(call(r4_55819, undefined, nullptr, uint32_t(0))) * num(h4_55818)); double R6_55826 = (num(add(s2_55822, Value((num(call(r4_55819, undefined, nullptr, uint32_t(0))) * num(s2_55822))))) * num(h4_55818)); Value g_55827 = ({ const Value t110741 = x_55816; ({ const Value t110742[] = {Value(X_55824), Value(Y_55825), Value(0.0), Value(X_55824), Value(Y_55825), Value(R6_55826)}; invoke(t110741, NM(44), SITE(73905), t110742, uint32_t(6)); }); }); Value c2_55828 = element(cols3_55820, ({ double t110743 = i_55823; Jmod(t110743, num(lengthOf(cols3_55820, SITE(73906)))); }));
(void)({ const Value t110744 = g_55827; ({ const Value t110745[] = {Value(0.0), add(c2_55828, TX(6839))}; invoke(t110744, NM(45), SITE(73907), t110745, uint32_t(2)); }); });
(void)({ const Value t110746 = g_55827; ({ const Value t110747[] = {Value(1.0), add(c2_55828, TX(2632))}; invoke(t110746, NM(45), SITE(73908), t110747, uint32_t(2)); }); });
(void)({ const Value t110748 = g_55827; set(x_55816, NM(27), t110748, SITE(73909)); t110748; });
(void)({ const Value t110749 = x_55816; ({ const Value t110750[] = {Value((X_55824 - R6_55826)), Value((Y_55825 - R6_55826)), Value((2.0 * R6_55826)), Value((2.0 * R6_55826))}; invoke(t110749, NM(46), SITE(73910), t110750, uint32_t(4)); }); });
}
} }
return undefined;
}
// keeps 10586
Value w7981(const Call& c) { Globals& G = *now_; (void)c;     Value i_55944 = c[0]; Value p_55945 = c[1]; 
Value l_55946 = element(G.PAINTS_371, i_55944);
return (truthy(l_55946) ? ({ Obj* t110961 = object(3); copyInto(t110961, p_55945); t110961->put(NM(68), get(element(l_55946, 0.0), NM(68), SITE(74020))); t110961->put(NM(392), get(element(l_55946, 0.0), NM(392), SITE(74021))); Value{t110961}; }) : p_55945);
}
// worn 10597
Value w7986(const Call& c) { Globals& G = *now_; (void)c;     Value i_55953 = c[0]; 
return ({ const Value t110982[] = {i_55953, ({ const Value t110984 = element(G.mine_381, i_55953); !t110984.none() ? t110984 : ({ const Value t110983[] = {i_55953}; call(G.first_380, undefined, t110983, uint32_t(1)); }); })}; call(G.paintOf_378, undefined, t110982, uint32_t(2)); });
}
// function 10649
Value w7996(const Call& c) { Globals& G = *now_; (void)c;   const Value o_55979 = c.fn->held_()[0]; const Value l_55981 = c.fn->held_()[1];  Value q2_55982 = c[0]; 
return Value((!equal(q2_55982, o_55979) && equal(({ const Value t111013[] = {q2_55982}; call(G.carried_394, undefined, t111013, uint32_t(1)); }), l_55981)));
}
// lid 14155
Value w8294(const Call& c) { (void)c;     Value P15_56841 = c[0]; 
for (Walk t114395(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t114395.next();) { const Value t114396 = listOf(t114395.now()); Value a2_56842 = element(t114396, 0.0); Value b_56843 = element(t114396, 1.0);
{
(void)({ const Value t114397 = P15_56841; ({ const Value t114398[] = {glue({TX(7110), add(a2_56842, Value(9.0)), TX(7111), Value((num(a2_56842) - 6.0)), TX(7112), add(a2_56842, Value(20.0)), TX(7113), add(b_56843, Value(3.0))}), Value(6.0), TX(165), Value(0.85)}; invoke(t114397, NM(117), SITE(75018), t114398, uint32_t(4)); }); });
(void)({ const Value t114399 = P15_56841; ({ const Value t114400[] = {glue({TX(7110), add(a2_56842, Value(6.0)), TX(7111), Value((num(a2_56842) - 9.0)), TX(7112), add(a2_56842, Value(17.0)), TX(7113), b_56843}), Value(1.0), TX(70), Value(0.3)}; invoke(t114399, NM(117), SITE(75019), t114400, uint32_t(4)); }); });
}
}
return undefined;
}
// back 14161
Value w8295(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56844 = c[0]; 
(void)({ const Value t114401 = P15_56844; ({ const Value t114402[] = {({ const Value t114403[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov3_446, undefined, t114403, uint32_t(4)); }), Value(1.0), TX(123), Value(0.5)}; invoke(t114401, NM(117), SITE(75020), t114402, uint32_t(4)); }); });
(void)({ const Value t114404 = P15_56844; ({ const Value t114405[] = {({ const Value t114406[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov3_446, undefined, t114406, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t114404, NM(116), SITE(75021), t114405, uint32_t(2)); }); });
Value f3_56845 = ({ const Value t114407[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_444, undefined, t114407, uint32_t(4)); });
(void)({ const Value t114408 = P15_56844; ({ const Value t114409[] = {f3_56845, TX(129)}; invoke(t114408, NM(116), SITE(75022), t114409, uint32_t(2)); }); });
(void)({ const Value t114410 = P15_56844; ({ const Value t114411[] = {f3_56845, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t114410, NM(127), SITE(75023), t114411, uint32_t(4)); }); });
(void)({ const Value t114412 = P15_56844; ({ const Value t114413[] = {f3_56845, Value(0.8), TX(70), Value(0.7)}; invoke(t114412, NM(117), SITE(75024), t114413, uint32_t(4)); }); });
(void)({ const Value t114414 = P15_56844; ({ const Value t114415[] = {({ const Value t114416[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx3_445, undefined, t114416, uint32_t(5)); }), TX(128)}; invoke(t114414, NM(116), SITE(75025), t114415, uint32_t(2)); }); });
(void)({ const Value t114417 = P15_56844; ({ const Value t114418[] = {TX(7114), Value(6.0), TX(165), Value(1.0)}; invoke(t114417, NM(128), SITE(75026), t114418, uint32_t(4)); }); });
(void)({ const Value t114419 = P15_56844; ({ const Value t114420[] = {TX(7114), Value(0.8), TX(70), Value(0.5)}; invoke(t114419, NM(128), SITE(75027), t114420, uint32_t(4)); }); });
(void)({ const Value t114421 = P15_56844; ({ const Value t114422[] = {TX(7115), Value(4.0), TX(165), Value(1.0)}; invoke(t114421, NM(128), SITE(75028), t114422, uint32_t(4)); }); });
Value g_56846 = ({ const Value t114423[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_444, undefined, t114423, uint32_t(4)); });
(void)({ const Value t114424 = P15_56844; ({ const Value t114425[] = {g_56846, TX(128)}; invoke(t114424, NM(116), SITE(75029), t114425, uint32_t(2)); }); });
(void)({ const Value t114426 = P15_56844; ({ const Value t114427[] = {g_56846, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t114426, NM(127), SITE(75030), t114427, uint32_t(4)); }); });
(void)({ const Value t114428 = P15_56844; ({ const Value t114429[] = {g_56846, Value(0.8), TX(70), Value(0.7)}; invoke(t114428, NM(117), SITE(75031), t114429, uint32_t(4)); }); });
Value h4_56847 = ({ const Value t114430[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_444, undefined, t114430, uint32_t(4)); });
(void)({ const Value t114431 = P15_56844; ({ const Value t114432[] = {h4_56847, TX(129)}; invoke(t114431, NM(116), SITE(75032), t114432, uint32_t(2)); }); });
(void)({ const Value t114433 = P15_56844; ({ const Value t114434[] = {h4_56847, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114433, NM(127), SITE(75033), t114434, uint32_t(4)); }); });
(void)({ const Value t114435 = P15_56844; ({ const Value t114436[] = {h4_56847, Value(0.8), TX(70), Value(0.7)}; invoke(t114435, NM(117), SITE(75034), t114436, uint32_t(4)); }); });
(void)({ const Value t114437[] = {P15_56844, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(128)}; call(G.rungs_489, undefined, t114437, uint32_t(7)); });
(void)f131(P15_56844, 98.0, made(SHAPE(1431), {TX(126), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// arm 14941
Value w8357(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57006 = c[0]; Value s2_57007 = c[1]; Value e_57008 = c[2]; Value h4_57009 = c[3]; Value col_57010 = c[4]; Value t115276 = c[5]; if (t115276.undef()) t115276 = Value(10.0); Value w_57011 = t115276; Value t115277 = c[6]; if (t115277.undef()) t115277 = TX(119); Value glove_57012 = t115277; 
if (truthy(({ const Value t115278 = P15_57006; invoke(t115278, NM(200), SITE(75300), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115279 = P15_57006; ({ const Value t115280[] = {glue({TX(89), element(s2_57007, 0.0), TX(1), element(s2_57007, 1.0), TX(69), element(e_57008, 0.0), TX(1), element(e_57008, 1.0), TX(69), element(h4_57009, 0.0), TX(1), element(h4_57009, 1.0)}), w_57011, col_57010, Value(1.0)}; invoke(t115279, NM(128), SITE(75301), t115280, uint32_t(4)); }); });
(void)({ const Value t115281 = P15_57006; ({ const Value t115282[] = {glue({TX(89), ({ Value t115283 = element(s2_57007, 0.0); add(t115283, Value((num(w_57011) * 0.2))); }), TX(1), Value((num(element(s2_57007, 1.0)) - 1.0)), TX(69), ({ Value t115284 = element(e_57008, 0.0); add(t115284, Value((num(w_57011) * 0.2))); }), TX(1), Value((num(element(e_57008, 1.0)) - 1.0)), TX(69), element(h4_57009, 0.0), TX(1), Value(({ Value t115285 = element(h4_57009, 1.0); (num(t115285) - (num(w_57011) * 0.3)); }))}), Value((num(w_57011) * 0.3)), TX(70), Value(0.22)}; invoke(t115281, NM(128), SITE(75302), t115282, uint32_t(4)); }); });
(void)({ const Value t115286 = P15_57006; ({ const Value t115287[] = {({ const Value t115288[] = {element(h4_57009, 0.0), element(h4_57009, 1.0), Value((num(w_57011) * 0.5)), Value((num(w_57011) * 0.46))}; call(G.ov3_446, undefined, t115288, uint32_t(4)); }), glove_57012}; invoke(t115286, NM(129), SITE(75303), t115287, uint32_t(2)); }); });
return undefined;
}
// function 15287
Value w8376(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_57082 = c.fn->held_()[0]; const Value s2_57084 = c.fn->held_()[1];  const Value t115800 = listOf(c[0]); Value x_57085 = element(t115800, 0.0); Value y_57086 = element(t115800, 1.0); Value t115801 = element(t115800, 2.0); if (t115801.undef()) t115801 = Value(0.0); Value c2_57087 = t115801; 
if (truthy(get(get(P15_57082, NM(171), SITE(75536)), NM(172), SITE(75537)))) {
return undefined;
}
Value d_57088 = glue({TX(89), ({ const Value t115802[] = {Value((num(x_57085) - (20.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115802, uint32_t(1)); }), TX(1), ({ const Value t115803[] = {Value((num(y_57086) - (44.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115803, uint32_t(1)); }), TX(124), ({ const Value t115804[] = {Value((num(x_57085) - (21.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115804, uint32_t(1)); }), TX(1), ({ const Value t115805[] = {Value((num(y_57086) - (20.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115805, uint32_t(1)); }), TX(67), ({ const Value t115806[] = {Value((num(x_57085) - (10.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115806, uint32_t(1)); }), TX(1), ({ const Value t115807[] = {Value((num(y_57086) - (16.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115807, uint32_t(1)); }), TX(67), x_57085, TX(1), ({ const Value t115808[] = {Value((num(y_57086) - (15.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115808, uint32_t(1)); }), TX(124), ({ const Value t115809[] = {add(x_57085, Value((10.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115809, uint32_t(1)); }), TX(1), ({ const Value t115810[] = {Value((num(y_57086) - (16.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115810, uint32_t(1)); }), TX(67), ({ const Value t115811[] = {add(x_57085, Value((21.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115811, uint32_t(1)); }), TX(1), ({ const Value t115812[] = {Value((num(y_57086) - (20.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115812, uint32_t(1)); }), TX(67), ({ const Value t115813[] = {add(x_57085, Value((20.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115813, uint32_t(1)); }), TX(1), ({ const Value t115814[] = {Value((num(y_57086) - (44.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115814, uint32_t(1)); }), TX(91)});
(void)({ const Value t115815 = P15_57082; ({ const Value t115816[] = {d_57088, ({ Value t115817 = G.COATS2_559; element(t115817, Jmod(num(c2_57087), 5.0)); })}; invoke(t115815, NM(116), SITE(75538), t115816, uint32_t(2)); }); });
(void)({ const Value t115818 = P15_57082; ({ const Value t115819[] = {({ const Value t115820[] = {x_57085, y_57086, Value((7.8 * num(s2_57084))), Value((10.0 * num(s2_57084)))}; call(G.ov3_446, undefined, t115820, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t115818, NM(116), SITE(75539), t115819, uint32_t(2)); }); });
(void)({ const Value t115821 = P15_57082; ({ const Value t115822[] = {d_57088, Value((num(y_57086) - (44.0 * num(s2_57084)))), Value((num(y_57086) - (14.0 * num(s2_57084)))), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t115821, NM(127), SITE(75540), t115822, uint32_t(4)); }); });
return undefined;
}
// first 16087
Value w8443(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57237 = c[0]; 
(void)({ const Value t116651 = P15_57237; ({ const Value t116652[] = {TX(7247), Value(2.8), TX(152), Value(1.0)}; invoke(t116651, NM(117), SITE(75792), t116652, uint32_t(4)); }); });
(void)({ const Value t116653 = P15_57237; ({ const Value t116654[] = {({ const Value t116655[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_444, undefined, t116655, uint32_t(4)); }), TX(119)}; invoke(t116653, NM(129), SITE(75793), t116654, uint32_t(2)); }); });
return undefined;
}
// function 16183
Value w8454(const Call& c) { (void)c;   const Value P15_57254 = c.fn->held_()[0];   
return f132(P15_57254, 124.0, 138.0, 112.0);
}
// m 16257
Value w8462(const Call& c) { Globals& G = *now_; (void)c;     Value t_57270 = c[0]; 
return ({ const Value t116793[] = {add(TX(249), t_57270), Value(function(w8463, "", 0, {t_57270}, 2))}; call(G.memo_573, undefined, t116793, uint32_t(2)); });
}
// front 26018
Value w8747(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58550 = c[0]; 
Value wood5_58551 = listed({Value(168.0), Value(118.0), Value(66.0)}); Value steel_58552 = listed({Value(150.0), Value(156.0), Value(160.0)});
(void)({ const Value t123493 = P15_58550; invoke(t123493, NM(200), SITE(78357), nullptr, uint32_t(0)); });
(void)({ const Value t123494 = P15_58550; ({ const Value t123495[] = {({ const Value t123496[] = {Value(0.0), Value(65.0), Value(15.4), Value(8.0)}; call(G.ov4_741, undefined, t123496, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t123494, NM(116), SITE(78358), t123495, uint32_t(2)); }); });
(void)({ const Value t123497 = P15_58550; ({ const Value t123498[] = {({ const Value t123499[] = {Value(0.0), Value(65.0), Value(12.6), Value(5.8)}; call(G.ov4_741, undefined, t123499, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t123497, NM(116), SITE(78359), t123498, uint32_t(2)); }); });
(void)({ const Value t123500 = P15_58550; ({ const Value t123501[] = {({ const Value t123502[] = {Value(0.0), Value(65.0), Value(12.6), Value(5.8)}; call(G.ov4_741, undefined, t123502, uint32_t(4)); }), wood5_58551, Value(0.0)}; invoke(t123500, NM(116), SITE(78360), t123501, uint32_t(3)); }); });
(void)({ const Value t123503 = P15_58550; ({ const Value t123504[] = {TX(8382), Value(2.6), steel_58552, Value(1.0)}; invoke(t123503, NM(128), SITE(78361), t123504, uint32_t(4)); }); });
(void)({ const Value t123505 = P15_58550; ({ const Value t123506[] = {({ const Value t123507[] = {Value((-19.0)), Value(31.0), Value(38.0), Value(8.0), Value(1.0)}; call(G.box4_742, undefined, t123507, uint32_t(5)); }), Value(31.0), Value(39.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)})})})}; invoke(t123505, NM(135), SITE(78362), t123506, uint32_t(4)); }); });
(void)({ const Value t123508 = P15_58550; ({ const Value t123509[] = {({ const Value t123510[] = {Value((-20.0)), Value(25.0), Value(40.0), Value(5.6)}; call(G.box4_742, undefined, t123510, uint32_t(4)); }), Value(25.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58551})})}; invoke(t123508, NM(135), SITE(78363), t123509, uint32_t(4)); }); });
(void)({ const Value t123511 = P15_58550; ({ const Value t123512[] = {({ const Value t123513[] = {Value((-28.0)), Value(27.0), Value(56.0), Value(6.0), Value(1.0)}; call(G.box4_742, undefined, t123513, uint32_t(5)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), listed({Value(112.0), Value(78.0), Value(44.0)})}), listed({Value(1.0), listed({Value(184.0), Value(134.0), Value(80.0)})})})}; invoke(t123511, NM(135), SITE(78364), t123512, uint32_t(4)); }); });
for (Walk t123514(listed({Value((-1.0)), Value(1.0)})); t123514.next();) { Value s2_58553 = t123514.now();
{
(void)({ const Value t123515 = P15_58550; ({ const Value t123516[] = {({ const Value t123517[] = {Value(((num(s2_58553) * 13.0) - 7.0)), Value(32.0), Value(14.0), Value(19.0), Value(1.0)}; call(G.box4_742, undefined, t123517, uint32_t(5)); }), Value(32.0), Value(51.0), listed({listed({Value(0.0), listed({Value(124.0), Value(84.0), Value(46.0)})}), listed({Value(1.0), listed({Value(180.0), Value(130.0), Value(76.0)})})})}; invoke(t123515, NM(135), SITE(78365), t123516, uint32_t(4)); }); });
(void)({ const Value t123518 = P15_58550; ({ const Value t123519[] = {({ const Value t123520[] = {Value((num(s2_58553) * 24.0)), Value(32.5), Value(1.4)}; call(G.ov4_741, undefined, t123520, uint32_t(3)); }), steel_58552}; invoke(t123518, NM(116), SITE(78366), t123519, uint32_t(2)); }); });
}
}
return undefined;
}
// draw 26315
Value w8757(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58588 = c[0]; 
Value c2_58589 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t124152[] = {P15_58588, Value(5.0)}; call(G.stalks_751, undefined, t124152, uint32_t(2)); });
for (Walk t124153(listed({Value((-1.0)), Value(1.0)})); t124153.next();) { Value k_58591 = t124153.now();
{
(void)({ const Value t124154[] = {P15_58588, listed({listed({Value((num(k_58591) * 6.0)), Value(1.0)}), listed({Value((num(k_58591) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_58589}; call(G.spoke2_749, undefined, t124154, uint32_t(5)); });
(void)({ const Value t124155[] = {P15_58588, listed({listed({Value((num(k_58591) * 3.4)), Value((-4.0))}), listed({Value((num(k_58591) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_58589}; call(G.spoke2_749, undefined, t124155, uint32_t(5)); });
}
}
(void)({ const Value t124156[] = {P15_58588, Value(18.6), Value(3.2), c2_58589}; call(G.rim_748, undefined, t124156, uint32_t(4)); });
Value h4_58590 = ({ const Value t124157[] = {TX(8518)}; call(G.half_737, undefined, t124157, uint32_t(1)); });
(void)({ const Value t124158 = P15_58588; ({ const Value t124159[] = {h4_58590, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t124158, NM(127), SITE(78580), t124159, uint32_t(4)); }); });
(void)({ const Value t124160 = P15_58588; ({ const Value t124161[] = {h4_58590, Value(0.4), TX(70), Value(0.8)}; invoke(t124160, NM(117), SITE(78581), t124161, uint32_t(4)); }); });
(void)({ const Value t124162 = P15_58588; ({ const Value t124163[] = {({ const Value t124164[] = {TX(8519)}; call(G.run2_740, undefined, t124164, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t124162, NM(128), SITE(78582), t124163, uint32_t(4)); }); });
(void)({ const Value t124165 = P15_58588; ({ const Value t124166[] = {({ const Value t124167[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t124167, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t124165, NM(117), SITE(78583), t124166, uint32_t(4)); }); });
return undefined;
}
// ell 28245
Value w8855(const Call& c) { (void)c;     Value x_58981 = c[0]; Value y_58982 = c[1]; Value a2_58983 = c[2]; Value t126953 = c[3]; if (t126953.undef()) t126953 = a2_58983; Value b_58984 = t126953; 
return glue({TX(89), Value((num(x_58981) - num(a2_58983))), TX(1), y_58982, TX(6931), a2_58983, TX(1), b_58984, TX(2758), Value((2.0 * num(a2_58983))), TX(6932), a2_58983, TX(1), b_58984, TX(2758), Value(((-2.0) * num(a2_58983))), TX(6905)});
}
// front 30668
Value w8971(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59605 = c[0]; 
(void)({ const Value t131087 = P15_59605; ({ const Value t131088[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t131087, NM(150), SITE(81177), t131088, uint32_t(3)); }); });
(void)({ const Value t131089 = P15_59605; ({ const Value t131090[] = {TX(9840), TX(70)}; invoke(t131089, NM(116), SITE(81178), t131090, uint32_t(2)); }); });
(void)({ const Value t131091 = P15_59605; ({ const Value t131092[] = {TX(9820), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t131091, NM(117), SITE(81179), t131092, uint32_t(4)); }); });
(void)({ const Value t131093 = P15_59605; ({ const Value t131094[] = {TX(9841), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t131093, NM(129), SITE(81180), t131094, uint32_t(2)); }); });
Value O2_59606 = ({ const Value t131095[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull2_835, undefined, t131095, uint32_t(1)); });
(void)({ const Value t131096[] = {P15_59605, O2_59606, Value(85.4), Value(111.0), made(SHAPE(1472), {Value(0.4), Value(0.34)})}; call(G.shell2_839, undefined, t131096, uint32_t(5)); });
(void)({ const Value t131097[] = {P15_59605, ({ const Value t131098[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull2_835, undefined, t131098, uint32_t(1)); }), ({ const Value t131099[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull2_835, undefined, t131099, uint32_t(1)); }), Value(80.0), Value(107.0)}; call(G.pane4_840, undefined, t131097, uint32_t(5)); });
(void)({ const Value t131100 = P15_59605; ({ const Value t131101[] = {TX(9842), TX(70)}; invoke(t131100, NM(129), SITE(81181), t131101, uint32_t(2)); }); });
(void)({ const Value t131102 = P15_59605; ({ const Value t131103[] = {TX(9843), Value(1.0), TX(70), Value(1.0)}; invoke(t131102, NM(117), SITE(81182), t131103, uint32_t(4)); }); });
(void)({ const Value t131104[] = {P15_59605, TX(9844), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(0.75), TX(281), Value(0.15)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; call(G.side3_843, undefined, t131104, uint32_t(5)); });
(void)({ const Value t131105 = P15_59605; ({ const Value t131106[] = {TX(9845), Value(0.4), TX(123), Value(0.4)}; invoke(t131105, NM(128), SITE(81183), t131106, uint32_t(4)); }); });
(void)({ const Value t131107 = P15_59605; ({ const Value t131108[] = {({ const Value t131109[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull2_835, undefined, t131109, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(113), Value(0.6)}), listed({Value(0.35), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t131107, NM(127), SITE(81184), t131108, uint32_t(4)); }); });
for (Walk t131110(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t131110.next();) { const Value t131111 = listOf(t131110.now()); Value a2_59608 = element(t131111, 0.0); Value b_59609 = element(t131111, 1.0); Value c2_59610 = element(t131111, 2.0); Value d_59611 = element(t131111, 3.0);
{
(void)({ const Value t131112 = P15_59605; ({ const Value t131113[] = {glue({TX(89), a2_59608, TX(9846), b_59609, TX(9846), d_59611, TX(9847), c2_59610, TX(9848)}), Value(0.35), TX(123), Value(0.6)}; invoke(t131112, NM(128), SITE(81185), t131113, uint32_t(4)); }); });
{ double i_59612 = 0.0;
for (; (i_59612 < 8.0); (i_59612 = (i_59612 + 1.0))) {
{
double y_59613 = (65.4 + (i_59612 * 1.2)); double t_59614 = ((y_59613 - 64.4) / 10.6); Value l_59615 = add(add(a2_59608, Value(((num(c2_59610) - num(a2_59608)) * t_59614))), Value(1.0)); double r4_59616 = (num(add(b_59609, Value(((num(d_59611) - num(b_59609)) * t_59614)))) - 1.0);
(void)({ const Value t131115 = P15_59605; ({ const Value t131116[] = {glue({TX(89), l_59615, TX(1), Value(y_59613), TX(69), Value(r4_59616), TX(1), Value(y_59613)}), Value(0.5), TX(1974), Value(0.8)}; invoke(t131115, NM(128), SITE(81186), t131116, uint32_t(4)); }); });
(void)({ const Value t131117 = P15_59605; ({ const Value t131118[] = {glue({TX(89), l_59615, TX(1), Value((y_59613 + 0.5)), TX(69), Value(r4_59616), TX(1), Value((y_59613 + 0.5))}), Value(0.25), TX(113), Value(0.6)}; invoke(t131117, NM(128), SITE(81187), t131118, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t131119 = P15_59605; ({ const Value t131120[] = {TX(9849), Value(0.35), TX(123), Value(0.3)}; invoke(t131119, NM(128), SITE(81188), t131120, uint32_t(4)); }); });
if (truthy(({ const Value t131122 = get(get(P15_59605, NM(171), SITE(81189)), NM(717), SITE(81190)); !truthy(t131122) ? t131122 : Value(!truthy(({ const Value t131121[] = {P15_59605, TX(117)}; call(G.on_841, undefined, t131121, uint32_t(2)); }))); }))) {
(void)({ const Value t131123 = get(get(P15_59605, NM(171), SITE(81191)), NM(717), SITE(81192)); ({ const Value t131124[] = {made(SHAPE(1463), {TX(117), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t131123, NM(2), SITE(81193), t131124, uint32_t(1)); }); });
}
if (truthy(({ const Value t131125[] = {P15_59605, TX(117)}; call(G.on_841, undefined, t131125, uint32_t(2)); }))) {
{
(void)({ const Value t131126 = P15_59605; ({ const Value t131127[] = {TX(9850), TX(281)}; invoke(t131126, NM(129), SITE(81194), t131127, uint32_t(2)); }); });
(void)({ const Value t131128 = P15_59605; ({ const Value t131129[] = {({ const Value t131130[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_837, undefined, t131130, uint32_t(5)); }), TX(70)}; invoke(t131128, NM(129), SITE(81195), t131129, uint32_t(2)); }); });
(void)({ const Value t131131 = P15_59605; ({ const Value t131132[] = {TX(117), ({ const Value t131133[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_837, undefined, t131133, uint32_t(5)); })}; invoke(t131131, NM(133), SITE(81196), t131132, uint32_t(2)); }); });
}
} else {
{
Value l_59617 = TX(9851);
(void)({ const Value t131134 = P15_59605; ({ const Value t131135[] = {l_59617, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t131134, NM(135), SITE(81197), t131135, uint32_t(4)); }); });
(void)({ const Value t131136 = P15_59605; ({ const Value t131137[] = {l_59617, Value(0.5), TX(123), Value(0.8)}; invoke(t131136, NM(128), SITE(81198), t131137, uint32_t(4)); }); });
}
}
(void)({ const Value t131138 = P15_59605; ({ const Value t131139[] = {({ const Value t131140[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull2_835, undefined, t131140, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.7), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t131138, NM(127), SITE(81199), t131139, uint32_t(4)); }); });
(void)({ const Value t131141 = P15_59605; ({ const Value t131142[] = {TX(9852), Value(0.6), TX(123), Value(0.7)}; invoke(t131141, NM(117), SITE(81200), t131142, uint32_t(4)); }); });
(void)({ const Value t131143 = P15_59605; ({ const Value t131144[] = {TX(9853), Value(0.4), TX(123), Value(0.6)}; invoke(t131143, NM(128), SITE(81201), t131144, uint32_t(4)); }); });
Value g_59607 = ({ const Value t131145[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull2_835, undefined, t131145, uint32_t(1)); });
(void)({ const Value t131146 = P15_59605; ({ const Value t131147[] = {g_59607, TX(70)}; invoke(t131146, NM(116), SITE(81202), t131147, uint32_t(2)); }); });
(void)({ const Value t131148 = P15_59605; ({ const Value t131149[] = {g_59607, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t131148, NM(127), SITE(81203), t131149, uint32_t(4)); }); });
{ double x_59618 = (-35.0);
for (; (x_59618 < 36.0); (void)(x_59618 = (x_59618 + 2.2))) {
(void)({ const Value t131151 = P15_59605; ({ const Value t131152[] = {glue({TX(89), Value(x_59618), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_59618) - 31.0)) * 1.6))), TX(69), Value(x_59618), TX(9854)}), Value(0.3), TX(70), Value(0.5)}; invoke(t131151, NM(117), SITE(81204), t131152, uint32_t(4)); }); });
} }
{ double y_59619 = 34.0;
for (; (y_59619 < 48.0); (void)(y_59619 = (y_59619 + 2.0))) {
(void)({ const Value t131154 = P15_59605; ({ const Value t131155[] = {glue({TX(9855), Value(y_59619), TX(9856), Value(y_59619)}), Value(0.3), TX(70), Value(0.5)}; invoke(t131154, NM(117), SITE(81205), t131155, uint32_t(4)); }); });
} }
(void)({ const Value t131156 = P15_59605; ({ const Value t131157[] = {g_59607, Value(0.5), TX(123), Value(0.7)}; invoke(t131156, NM(117), SITE(81206), t131157, uint32_t(4)); }); });
(void)({ const Value t131158 = P15_59605; ({ const Value t131159[] = {({ const Value t131160[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_837, undefined, t131160, uint32_t(5)); }), TX(70)}; invoke(t131158, NM(129), SITE(81207), t131159, uint32_t(2)); }); });
(void)({ const Value t131161 = P15_59605; ({ const Value t131162[] = {({ const Value t131163[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_837, undefined, t131163, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t131161, NM(129), SITE(81208), t131162, uint32_t(2)); }); });
(void)({ const Value t131164 = P15_59605; ({ const Value t131165[] = {({ const Value t131166[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_837, undefined, t131166, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(92), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t131164, NM(135), SITE(81209), t131165, uint32_t(4)); }); });
{ double x_59620 = 42.8;
for (; (x_59620 < 55.0); (void)(x_59620 = (x_59620 + 1.5))) {
(void)({ const Value t131168 = P15_59605; ({ const Value t131169[] = {glue({TX(89), Value(x_59620), TX(9857), Value(x_59620), TX(9858)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t131168, NM(128), SITE(81210), t131169, uint32_t(4)); }); });
} }
(void)({ const Value t131170 = P15_59605; ({ const Value t131171[] = {TX(9859), TX(70)}; invoke(t131170, NM(129), SITE(81211), t131171, uint32_t(2)); }); });
(void)({ const Value t131172 = P15_59605; ({ const Value t131173[] = {TX(143), TX(9860), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t131172, NM(133), SITE(81212), t131173, uint32_t(3)); }); });
{ double i_59621 = 0.0;
for (; (i_59621 < 7.0); (i_59621 = (i_59621 + 1.0))) {
(void)({ const Value t131175 = P15_59605; ({ const Value t131176[] = {glue({TX(89), Value((58.6 + (i_59621 * 1.6))), TX(9803), Value((58.8 + (i_59621 * 1.6))), TX(9861)}), Value(0.22), TX(70), Value(0.3)}; invoke(t131175, NM(128), SITE(81213), t131176, uint32_t(4)); }); });
} }
(void)({ const Value t131177 = P15_59605; ({ const Value t131178[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t131177, NM(136), SITE(81214), t131178, uint32_t(4)); }); });
return undefined;
}
// dash 30730
Value w8973(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59628 = c[0]; 
(void)({ const Value t131189[] = {P15_59628, TX(9865), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid2_849, undefined, t131189, uint32_t(6)); });
Value p_59629 = TX(9866);
(void)({ const Value t131190 = P15_59628; ({ const Value t131191[] = {p_59629, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t131190, NM(116), SITE(81219), t131191, uint32_t(2)); }); });
(void)({ const Value t131192 = P15_59628; ({ const Value t131193[] = {p_59629, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t131192, NM(127), SITE(81220), t131193, uint32_t(4)); }); });
(void)({ const Value t131194 = P15_59628; ({ const Value t131195[] = {p_59629, Value(0.7), TX(70), Value(0.9)}; invoke(t131194, NM(117), SITE(81221), t131195, uint32_t(4)); }); });
(void)({ const Value t131196 = P15_59628; ({ const Value t131197[] = {({ const Value t131198[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_838, undefined, t131198, uint32_t(3)); }), TX(70)}; invoke(t131196, NM(116), SITE(81222), t131197, uint32_t(2)); }); });
{ double i_59630 = 0.0;
for (; (i_59630 < 4.0); (i_59630 = (i_59630 + 1.0))) {
{
(void)({ const Value t131200 = P15_59628; ({ const Value t131201[] = {({ const Value t131202[] = {Value((18.6 + (i_59630 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_837, undefined, t131202, uint32_t(5)); }), TX(70)}; invoke(t131200, NM(116), SITE(81223), t131201, uint32_t(2)); }); });
(void)({ const Value t131203 = P15_59628; ({ const Value t131204[] = {({ const Value t131205[] = {Value((19.2 + (i_59630 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_837, undefined, t131205, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t131203, NM(116), SITE(81224), t131204, uint32_t(2)); }); });
}
} }
(void)({ const Value t131206 = P15_59628; ({ const Value t131207[] = {TX(9867), Value(0.5), TX(70), Value(0.8)}; invoke(t131206, NM(117), SITE(81225), t131207, uint32_t(4)); }); });
(void)({ const Value t131208 = P15_59628; ({ const Value t131209[] = {TX(9868), Value(0.5), TX(70), Value(0.8)}; invoke(t131208, NM(117), SITE(81226), t131209, uint32_t(4)); }); });
(void)({ const Value t131210 = P15_59628; ({ const Value t131211[] = {TX(9869), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t131210, NM(127), SITE(81227), t131211, uint32_t(4)); }); });
(void)({ const Value t131212[] = {P15_59628, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror2_850, undefined, t131212, uint32_t(5)); });
return undefined;
}
// front 31389
Value w8995(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59781 = c[0]; 
(void)({ const Value t132297 = P15_59781; ({ const Value t132298[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t132297, NM(150), SITE(81656), t132298, uint32_t(3)); }); });
(void)({ const Value t132299 = P15_59781; ({ const Value t132300[] = {TX(10078), TX(70)}; invoke(t132299, NM(116), SITE(81657), t132300, uint32_t(2)); }); });
Value O2_59782 = ({ const Value t132301[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull2_835, undefined, t132301, uint32_t(1)); });
(void)({ const Value t132302[] = {P15_59781, O2_59782, Value(90.75), Value(131.5), made(SHAPE(1472), {Value(0.45), Value(0.3)})}; call(G.shell2_839, undefined, t132302, uint32_t(5)); });
(void)({ const Value t132303[] = {P15_59781, ({ const Value t132304[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull2_835, undefined, t132304, uint32_t(1)); }), ({ const Value t132305[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull2_835, undefined, t132305, uint32_t(1)); }), Value(97.0), Value(125.0)}; call(G.pane4_840, undefined, t132303, uint32_t(5)); });
(void)({ const Value t132306 = P15_59781; ({ const Value t132307[] = {TX(10079), Value(1.0), TX(70)}; invoke(t132306, NM(117), SITE(81658), t132307, uint32_t(3)); }); });
(void)({ const Value t132308 = P15_59781; ({ const Value t132309[] = {TX(10080), Value(1.0), TX(70)}; invoke(t132308, NM(117), SITE(81659), t132309, uint32_t(3)); }); });
(void)({ const Value t132310 = P15_59781; ({ const Value t132311[] = {({ const Value t132312[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull2_835, undefined, t132312, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.45), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t132310, NM(127), SITE(81660), t132311, uint32_t(4)); }); });
(void)({ const Value t132313[] = {P15_59781, TX(10081), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.35)})})}; call(G.side3_843, undefined, t132313, uint32_t(5)); });
for (Walk t132314(listed({Value(1.0)})); t132314.next();) { Value x_59788 = t132314.now();
(void)({ const Value t132315 = P15_59781; ({ const Value t132316[] = {TX(10082), Value(0.5), TX(281), Value(0.7)}; invoke(t132315, NM(128), SITE(81661), t132316, uint32_t(4)); }); });
}
(void)({ const Value t132317 = P15_59781; ({ const Value t132318[] = {TX(10083), Value(0.95), TX(70), Value(0.85)}; invoke(t132317, NM(117), SITE(81662), t132318, uint32_t(4)); }); });
(void)({ const Value t132319 = P15_59781; ({ const Value t132320[] = {TX(10084), Value(0.6), TX(70), Value(0.75)}; invoke(t132319, NM(128), SITE(81663), t132320, uint32_t(4)); }); });
(void)({ const Value t132321 = P15_59781; ({ const Value t132322[] = {TX(10085), Value(0.4), TX(123), Value(0.55)}; invoke(t132321, NM(128), SITE(81664), t132322, uint32_t(4)); }); });
(void)({ const Value t132323[] = {P15_59781, TX(10086), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.4)})})}; call(G.side3_843, undefined, t132323, uint32_t(5)); });
Value L5_59783 = TX(10087);
(void)({ const Value t132324 = P15_59781; ({ const Value t132325[] = {TX(10088), TX(113), Value(0.45)}; invoke(t132324, NM(129), SITE(81665), t132325, uint32_t(3)); }); });
(void)({ const Value t132326 = P15_59781; ({ const Value t132327[] = {TX(10089), Value(0.4), TX(281), Value(0.5)}; invoke(t132326, NM(128), SITE(81666), t132327, uint32_t(4)); }); });
(void)({ const Value t132328 = P15_59781; ({ const Value t132329[] = {L5_59783, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t132328, NM(129), SITE(81667), t132329, uint32_t(2)); }); });
Value i_59784 = TX(10090);
(void)({ const Value t132330 = P15_59781; ({ const Value t132331[] = {i_59784, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t132330, NM(129), SITE(81668), t132331, uint32_t(2)); }); });
(void)({ const Value t132332 = P15_59781; ({ const Value t132333[] = {i_59784, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t132332, NM(135), SITE(81669), t132333, uint32_t(4)); }); });
(void)({ const Value t132334 = P15_59781; ({ const Value t132335[] = {TX(10091), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t132334, NM(129), SITE(81670), t132335, uint32_t(2)); }); });
(void)({ const Value t132336 = P15_59781; ({ const Value t132337[] = {({ const Value t132338[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_837, undefined, t132338, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t132336, NM(129), SITE(81671), t132337, uint32_t(2)); }); });
(void)({ const Value t132339 = P15_59781; ({ const Value t132340[] = {({ const Value t132341[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_837, undefined, t132341, uint32_t(5)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t132339, NM(128), SITE(81672), t132340, uint32_t(4)); }); });
(void)({ const Value t132342 = P15_59781; ({ const Value t132343[] = {({ const Value t132344[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_838, undefined, t132344, uint32_t(3)); }), TX(70)}; invoke(t132342, NM(129), SITE(81673), t132343, uint32_t(2)); }); });
(void)({ const Value t132345 = P15_59781; ({ const Value t132346[] = {TX(117), ({ const Value t132347[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_838, undefined, t132347, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t132345, NM(133), SITE(81674), t132346, uint32_t(3)); }); });
if (!truthy(({ const Value t132348[] = {P15_59781, TX(117)}; call(G.on_841, undefined, t132348, uint32_t(2)); }))) {
(void)({ const Value t132349 = P15_59781; ({ const Value t132350[] = {({ const Value t132351[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_838, undefined, t132351, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t132349, NM(129), SITE(81675), t132350, uint32_t(3)); }); });
}
(void)({ const Value t132352 = P15_59781; ({ const Value t132353[] = {TX(7020), ({ const Value t132354[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_838, undefined, t132354, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t132352, NM(133), SITE(81676), t132353, uint32_t(3)); }); });
(void)({ const Value t132355 = P15_59781; ({ const Value t132356[] = {({ const Value t132357[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_838, undefined, t132357, uint32_t(3)); }), TX(70), Value(0.5)}; invoke(t132355, NM(129), SITE(81677), t132356, uint32_t(3)); }); });
(void)({ const Value t132358 = P15_59781; ({ const Value t132359[] = {TX(143), TX(10092), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t132358, NM(133), SITE(81678), t132359, uint32_t(3)); }); });
for (Walk t132360(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t132360.next();) { Value x_59789 = t132360.now();
(void)({ const Value t132361 = P15_59781; ({ const Value t132362[] = {glue({TX(89), x_59789, TX(9018), add(x_59789, Value(0.6)), TX(10093)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t132361, NM(128), SITE(81679), t132362, uint32_t(4)); }); });
}
(void)({ const Value t132363 = P15_59781; ({ const Value t132364[] = {TX(10094), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t132363, NM(128), SITE(81680), t132364, uint32_t(4)); }); });
(void)({ const Value t132365 = P15_59781; ({ const Value t132366[] = {TX(10095), TX(92), Value(0.22)}; invoke(t132365, NM(129), SITE(81681), t132366, uint32_t(3)); }); });
(void)({ const Value t132367 = P15_59781; ({ const Value t132368[] = {L5_59783, Value(0.5), TX(70), Value(0.85)}; invoke(t132367, NM(128), SITE(81682), t132368, uint32_t(4)); }); });
(void)({ const Value t132369 = P15_59781; ({ const Value t132370[] = {({ const Value t132371[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull2_835, undefined, t132371, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.45), TX(113), Value(0.25)}), listed({Value(0.8), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t132369, NM(127), SITE(81683), t132370, uint32_t(4)); }); });
(void)({ const Value t132372 = P15_59781; ({ const Value t132373[] = {TX(10096), TX(281), Value(0.55)}; invoke(t132372, NM(129), SITE(81684), t132373, uint32_t(3)); }); });
(void)({ const Value t132374 = P15_59781; ({ const Value t132375[] = {TX(10096), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.3)})})}; invoke(t132374, NM(135), SITE(81685), t132375, uint32_t(4)); }); });
(void)({ const Value t132376 = P15_59781; ({ const Value t132377[] = {TX(10097), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t132376, NM(128), SITE(81686), t132377, uint32_t(4)); }); });
Value e_59785 = TX(10098);
(void)({ const Value t132378 = P15_59781; ({ const Value t132379[] = {e_59785, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(0.8), TX(281), Value(0.3)}), listed({Value(1.0), TX(1974), Value(0.7)})})}; invoke(t132378, NM(127), SITE(81687), t132379, uint32_t(4)); }); });
(void)({ const Value t132380 = P15_59781; ({ const Value t132381[] = {TX(10099), Value(0.4), TX(123), Value(0.5)}; invoke(t132380, NM(128), SITE(81688), t132381, uint32_t(4)); }); });
Value m3_59786 = TX(10100);
(void)({ const Value t132382 = P15_59781; ({ const Value t132383[] = {m3_59786, TX(70)}; invoke(t132382, NM(116), SITE(81689), t132383, uint32_t(2)); }); });
for (Walk t132384(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t132384.next();) { const Value t132385 = listOf(t132384.now()); Value y_59790 = element(t132385, 0.0); Value x_59791 = element(t132385, 1.0);
(void)({ const Value t132386 = P15_59781; ({ const Value t132387[] = {glue({TX(89), Value((-num(x_59791))), TX(1), add(y_59790, Value(0.4)), TX(10101), Value((num(y_59790) - 0.4)), TX(7112), Value((num(y_59790) - 0.4)), TX(67), x_59791, TX(1), add(y_59790, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t132386, NM(117), SITE(81690), t132387, uint32_t(4)); }); });
}
(void)({ const Value t132388 = P15_59781; ({ const Value t132389[] = {TX(10102), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t132388, NM(128), SITE(81691), t132389, uint32_t(4)); }); });
(void)({ const Value t132390 = P15_59781; ({ const Value t132391[] = {TX(10103), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t132390, NM(128), SITE(81692), t132391, uint32_t(4)); }); });
(void)({ const Value t132392 = P15_59781; ({ const Value t132393[] = {m3_59786, Value(0.5), TX(70), Value(0.8)}; invoke(t132392, NM(117), SITE(81693), t132393, uint32_t(4)); }); });
Value b_59787 = TX(10104);
(void)({ const Value t132394 = P15_59781; ({ const Value t132395[] = {b_59787, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t132394, NM(127), SITE(81694), t132395, uint32_t(4)); }); });
(void)({ const Value t132396 = P15_59781; ({ const Value t132397[] = {TX(10105), Value(0.35), TX(123), Value(0.4)}; invoke(t132396, NM(117), SITE(81695), t132397, uint32_t(4)); }); });
(void)({ const Value t132398 = P15_59781; ({ const Value t132399[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t132398, NM(136), SITE(81696), t132399, uint32_t(4)); }); });
return undefined;
}
// dash 31452
Value w8997(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59794 = c[0]; 
(void)({ const Value t132408[] = {P15_59794, TX(10109), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid2_849, undefined, t132408, uint32_t(5)); });
(void)({ const Value t132409 = P15_59794; ({ const Value t132410[] = {TX(10110), Value(0.4), TX(70), Value(0.6)}; invoke(t132409, NM(117), SITE(81701), t132410, uint32_t(4)); }); });
(void)({ const Value t132411 = P15_59794; ({ const Value t132412[] = {({ const Value t132413[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_838, undefined, t132413, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t132411, NM(116), SITE(81702), t132412, uint32_t(2)); }); });
(void)({ const Value t132414 = P15_59794; ({ const Value t132415[] = {({ const Value t132416[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_838, undefined, t132416, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132414, NM(127), SITE(81703), t132415, uint32_t(4)); }); });
(void)({ const Value t132417 = P15_59794; ({ const Value t132418[] = {({ const Value t132419[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_838, undefined, t132419, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t132417, NM(116), SITE(81704), t132418, uint32_t(2)); }); });
(void)({ const Value t132420 = P15_59794; ({ const Value t132421[] = {({ const Value t132422[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_838, undefined, t132422, uint32_t(3)); }), TX(70)}; invoke(t132420, NM(116), SITE(81705), t132421, uint32_t(2)); }); });
(void)({ const Value t132423 = P15_59794; ({ const Value t132424[] = {({ const Value t132425[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_838, undefined, t132425, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t132423, NM(117), SITE(81706), t132424, uint32_t(4)); }); });
for (Walk t132426(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t132426.next();) { Value y_59798 = t132426.now();
(void)({ const Value t132427 = P15_59794; ({ const Value t132428[] = {glue({TX(10111), y_59798, TX(10112), y_59798}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t132427, NM(117), SITE(81707), t132428, uint32_t(4)); }); });
}
Value c2_59795 = TX(10113);
(void)({ const Value t132429 = P15_59794; ({ const Value t132430[] = {c2_59795, TX(70)}; invoke(t132429, NM(116), SITE(81708), t132430, uint32_t(2)); }); });
(void)({ const Value t132431 = P15_59794; ({ const Value t132432[] = {c2_59795, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t132431, NM(117), SITE(81709), t132432, uint32_t(4)); }); });
(void)({ const Value t132433 = P15_59794; ({ const Value t132434[] = {c2_59795, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t132433, NM(116), SITE(81710), t132434, uint32_t(2)); }); });
(void)({ const Value t132435 = P15_59794; ({ const Value t132436[] = {c2_59795, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(152), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t132435, NM(127), SITE(81711), t132436, uint32_t(4)); }); });
(void)({ const Value t132437 = P15_59794; ({ const Value t132438[] = {c2_59795, Value(0.4), TX(70), Value(0.7)}; invoke(t132437, NM(117), SITE(81712), t132438, uint32_t(4)); }); });
for (Walk t132439(listed({Value((-10.6)), Value(10.6)})); t132439.next();) { Value x_59799 = t132439.now();
(void)({ const Value t132440 = P15_59794; ({ const Value t132441[] = {({ const Value t132442[] = {x_59799, Value((-23.4)), Value(0.8)}; call(G.el_838, undefined, t132442, uint32_t(3)); }), TX(70)}; invoke(t132440, NM(116), SITE(81713), t132441, uint32_t(2)); }); });
}
Value m3_59796 = TX(10114);
(void)({ const Value t132443 = P15_59794; ({ const Value t132444[] = {m3_59796, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t132443, NM(116), SITE(81714), t132444, uint32_t(2)); }); });
(void)({ const Value t132445 = P15_59794; ({ const Value t132446[] = {m3_59796, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t132445, NM(127), SITE(81715), t132446, uint32_t(4)); }); });
(void)({ const Value t132447 = P15_59794; ({ const Value t132448[] = {m3_59796, Value(0.45), TX(70), Value(0.7)}; invoke(t132447, NM(117), SITE(81716), t132448, uint32_t(4)); }); });
for (Walk t132449(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t132449.next();) { const Value t132450 = listOf(t132449.now()); Value x_59800 = element(t132450, 0.0); Value y_59801 = element(t132450, 1.0);
{
(void)({ const Value t132451 = P15_59794; ({ const Value t132452[] = {({ const Value t132453[] = {x_59800, y_59801, Value(4.3)}; call(G.el_838, undefined, t132453, uint32_t(3)); }), TX(70)}; invoke(t132451, NM(116), SITE(81717), t132452, uint32_t(2)); }); });
(void)({ const Value t132454 = P15_59794; ({ const Value t132455[] = {({ const Value t132456[] = {x_59800, y_59801, Value(3.8)}; call(G.el_838, undefined, t132456, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t132454, NM(116), SITE(81718), t132455, uint32_t(2)); }); });
(void)({ const Value t132457 = P15_59794; ({ const Value t132458[] = {({ const Value t132459[] = {x_59800, y_59801, Value(3.0)}; call(G.el_838, undefined, t132459, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t132457, NM(116), SITE(81719), t132458, uint32_t(2)); }); });
}
}
Value l_59797 = TX(10115);
(void)({ const Value t132460 = P15_59794; ({ const Value t132461[] = {l_59797, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t132460, NM(116), SITE(81720), t132461, uint32_t(2)); }); });
(void)({ const Value t132462 = P15_59794; ({ const Value t132463[] = {l_59797, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t132462, NM(127), SITE(81721), t132463, uint32_t(4)); }); });
(void)({ const Value t132464 = P15_59794; ({ const Value t132465[] = {l_59797, Value(0.5), TX(70), Value(0.85)}; invoke(t132464, NM(117), SITE(81722), t132465, uint32_t(4)); }); });
(void)({ const Value t132466 = P15_59794; ({ const Value t132467[] = {({ const Value t132468[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_837, undefined, t132468, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t132466, NM(116), SITE(81723), t132467, uint32_t(2)); }); });
(void)({ const Value t132469 = P15_59794; ({ const Value t132470[] = {({ const Value t132471[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_837, undefined, t132471, uint32_t(5)); }), TX(70)}; invoke(t132469, NM(116), SITE(81724), t132470, uint32_t(2)); }); });
(void)({ const Value t132472[] = {P15_59794, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_846, undefined, t132472, uint32_t(7)); });
(void)({ const Value t132473[] = {P15_59794, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_846, undefined, t132473, uint32_t(7)); });
(void)({ const Value t132474[] = {P15_59794, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror2_850, undefined, t132474, uint32_t(5)); });
return undefined;
}
// dash 35001
Value w9131(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60720 = c[0]; 
Value W9_60721 = ({ const Value t138812[] = {TX(11313)}; call(G.half_737, undefined, t138812, uint32_t(1)); });
(void)({ const Value t138813 = P15_60720; ({ const Value t138814[] = {W9_60721, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t138813, NM(116), SITE(84066), t138814, uint32_t(3)); }); });
(void)({ const Value t138815 = P15_60720; ({ const Value t138816[] = {W9_60721, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t138815, NM(127), SITE(84067), t138816, uint32_t(4)); }); });
(void)({ const Value t138817 = P15_60720; ({ const Value t138818[] = {({ const Value t138819[] = {TX(11314)}; call(G.run2_740, undefined, t138819, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t138817, NM(117), SITE(84068), t138818, uint32_t(4)); }); });
(void)({ const Value t138820 = P15_60720; ({ const Value t138821[] = {({ const Value t138822[] = {TX(11315)}; call(G.run2_740, undefined, t138822, uint32_t(1)); }), Value(1.6), TX(92), Value(0.1)}; invoke(t138820, NM(117), SITE(84069), t138821, uint32_t(4)); }); });
Value R6_60722 = ({ const Value t138823[] = {TX(11316)}; call(G.half_737, undefined, t138823, uint32_t(1)); });
(void)({ const Value t138824 = P15_60720; ({ const Value t138825[] = {R6_60722, TX(120)}; invoke(t138824, NM(116), SITE(84070), t138825, uint32_t(2)); }); });
(void)({ const Value t138826 = P15_60720; ({ const Value t138827[] = {R6_60722, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138826, NM(127), SITE(84071), t138827, uint32_t(4)); }); });
{ double x_60725 = 3.0;
for (; (x_60725 < 34.0); (void)(x_60725 = (x_60725 + 3.1))) {
for (Walk t138829(listed({Value(1.0), Value((-1.0))})); t138829.next();) { Value s2_60726 = t138829.now();
(void)({ const Value t138830 = P15_60720; ({ const Value t138831[] = {({ const Value t138832[] = {Value((num(s2_60726) * x_60725)), Value(((-18.5) - (Jpow((x_60725 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov4_741, undefined, t138832, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t138830, NM(116), SITE(84072), t138831, uint32_t(3)); }); });
}
} }
Value I2_60723 = ({ const Value t138833[] = {TX(11317)}; call(G.half_737, undefined, t138833, uint32_t(1)); });
(void)({ const Value t138834 = P15_60720; ({ const Value t138835[] = {I2_60723, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t138834, NM(116), SITE(84073), t138835, uint32_t(2)); }); });
(void)({ const Value t138836 = P15_60720; ({ const Value t138837[] = {I2_60723, Value(1.1), TX(70), Value(0.85)}; invoke(t138836, NM(117), SITE(84074), t138837, uint32_t(4)); }); });
(void)({ const Value t138838 = P15_60720; ({ const Value t138839[] = {I2_60723, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t138838, NM(127), SITE(84075), t138839, uint32_t(4)); }); });
Value D11_60724 = ({ const Value t138840[] = {TX(11318)}; call(G.half_737, undefined, t138840, uint32_t(1)); });
(void)({ const Value t138841 = P15_60720; ({ const Value t138842[] = {D11_60724, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t138841, NM(116), SITE(84076), t138842, uint32_t(2)); }); });
(void)({ const Value t138843 = P15_60720; ({ const Value t138844[] = {D11_60724, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t138843, NM(127), SITE(84077), t138844, uint32_t(4)); }); });
(void)({ const Value t138845 = P15_60720; ({ const Value t138846[] = {D11_60724, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t138845, NM(117), SITE(84078), t138846, uint32_t(4)); }); });
(void)({ const Value t138847[] = {P15_60720, Value(10.6), Value((-34.0))}; call(G.flick_912, undefined, t138847, uint32_t(3)); });
(void)({ const Value t138848[] = {P15_60720, Value((-10.6)), Value((-34.0))}; call(G.flick_912, undefined, t138848, uint32_t(3)); });
(void)({ const Value t138849 = P15_60720; ({ const Value t138850[] = {({ const Value t138851[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov4_741, undefined, t138851, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t138849, NM(116), SITE(84079), t138850, uint32_t(2)); }); });
(void)({ const Value t138852[] = {P15_60720, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_911, undefined, t138852, uint32_t(5)); });
(void)({ const Value t138853 = P15_60720; ({ const Value t138854[] = {TX(11319), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t138853, NM(117), SITE(84080), t138854, uint32_t(4)); }); });
(void)({ const Value t138855 = P15_60720; ({ const Value t138856[] = {TX(11320), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t138855, NM(117), SITE(84081), t138856, uint32_t(4)); }); });
(void)({ const Value t138857 = P15_60720; ({ const Value t138858[] = {TX(11321), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138857, NM(117), SITE(84082), t138858, uint32_t(4)); }); });
(void)({ const Value t138859 = P15_60720; ({ const Value t138860[] = {({ const Value t138861[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov4_741, undefined, t138861, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t138859, NM(116), SITE(84083), t138860, uint32_t(2)); }); });
(void)({ const Value t138862 = P15_60720; ({ const Value t138863[] = {({ const Value t138864[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov4_741, undefined, t138864, uint32_t(3)); }), TX(92), Value(0.4)}; invoke(t138862, NM(116), SITE(84084), t138863, uint32_t(3)); }); });
return undefined;
}
// gap 35061
Value w9137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60757 = c[0]; Value L5_60758 = c[1]; Value X_60759 = c[2]; Value t138908 = c[3]; if (t138908.undef()) t138908 = Value(object()); const Value t138909 = t138908; needObject(t138909); Value t138910 = get(t138909, NM(2895), SITE(84099)); if (t138910.undef()) t138910 = Value(0.8); Value f0_60760 = t138910; Value t138911 = get(t138909, NM(2896), SITE(84100)); if (t138911.undef()) t138911 = Value(0.74); Value f1_60761 = t138911; Value t138912 = get(t138909, NM(472), SITE(84101)); if (t138912.undef()) t138912 = Value(10.0); Value e_60762 = t138912; Value t138913 = get(t138909, NM(61), SITE(84102)); if (t138913.undef()) t138913 = Value(14.0); Value r4_60763 = t138913; Value t138914 = get(t138909, NM(1966), SITE(84103)); if (t138914.undef()) t138914 = Value(4.0); Value bow4_60764 = t138914; Value t138915 = get(t138909, NM(8), SITE(84104)); if (t138915.undef()) t138915 = Value(0.0); Value y_60765 = t138915; Value t138916 = get(t138909, NM(4), SITE(84105)); if (t138916.undef()) t138916 = Value(0.7); Value w_60766 = t138916; Value t138917 = get(t138909, NM(60), SITE(84106)); if (t138917.undef()) t138917 = Value(0.85); Value a2_60767 = t138917; 
double y12_60768 = (num(L5_60758) - num(e_60762)); double x02_60769 = (num(({ const Value t138918[] = {add(y_60765, Value(2.0))}; call(X_60759, undefined, t138918, uint32_t(1)); })) * num(f0_60760)); double x12_60770 = (num(({ const Value t138919[] = {Value((y12_60768 - num(r4_60763)))}; call(X_60759, undefined, t138919, uint32_t(1)); })) * num(f1_60761));
(void)({ const Value t138920 = P15_60757; ({ const Value t138921[] = {glue({TX(89), ({ const Value t138922[] = {Value(x02_60769)}; call(G.N3_922, undefined, t138922, uint32_t(1)); }), TX(1), y_60765, TX(124), ({ const Value t138923[] = {Value(x02_60769)}; call(G.N3_922, undefined, t138923, uint32_t(1)); }), TX(1), ({ const Value t138924[] = {add(y_60765, Value(((y12_60768 - num(y_60765)) * 0.4)))}; call(G.N3_922, undefined, t138924, uint32_t(1)); }), TX(67), ({ const Value t138925[] = {Value((x12_60770 * 1.01))}; call(G.N3_922, undefined, t138925, uint32_t(1)); }), TX(1), ({ const Value t138926[] = {Value((y12_60768 - (num(r4_60763) * 2.4)))}; call(G.N3_922, undefined, t138926, uint32_t(1)); }), TX(67), ({ const Value t138927[] = {Value(x12_60770)}; call(G.N3_922, undefined, t138927, uint32_t(1)); }), TX(1), ({ const Value t138928[] = {Value((y12_60768 - num(r4_60763)))}; call(G.N3_922, undefined, t138928, uint32_t(1)); }), TX(90), ({ const Value t138929[] = {Value((x12_60770 * 0.985))}; call(G.N3_922, undefined, t138929, uint32_t(1)); }), TX(1), ({ const Value t138930[] = {Value((y12_60768 - 1.0))}; call(G.N3_922, undefined, t138930, uint32_t(1)); }), TX(67), ({ const Value t138931[] = {Value((x12_60770 - num(r4_60763)))}; call(G.N3_922, undefined, t138931, uint32_t(1)); }), TX(1), ({ const Value t138932[] = {Value(y12_60768)}; call(G.N3_922, undefined, t138932, uint32_t(1)); }), TX(90), ({ const Value t138933[] = {Value((x12_60770 * 0.4))}; call(G.N3_922, undefined, t138933, uint32_t(1)); }), TX(1), ({ const Value t138934[] = {add(Value(y12_60768), bow4_60764)}; call(G.N3_922, undefined, t138934, uint32_t(1)); }), TX(160), ({ const Value t138935[] = {add(Value(y12_60768), bow4_60764)}; call(G.N3_922, undefined, t138935, uint32_t(1)); })}), w_60766, TX(70), a2_60767}; invoke(t138920, NM(128), SITE(84107), t138921, uint32_t(4)); }); });
if (truthy(get(get(P15_60757, NM(171), SITE(84108)), NM(628), SITE(84109)))) {
{
double b_60771 = (num(w_60766) * 0.75);
(void)({ const Value t138936 = P15_60757; ({ const Value t138937[] = {glue({TX(89), ({ const Value t138938[] = {Value((x02_60769 - b_60771))}; call(G.N3_922, undefined, t138938, uint32_t(1)); }), TX(1), y_60765, TX(124), ({ const Value t138939[] = {Value((x02_60769 - b_60771))}; call(G.N3_922, undefined, t138939, uint32_t(1)); }), TX(1), ({ const Value t138940[] = {add(y_60765, Value(((y12_60768 - num(y_60765)) * 0.4)))}; call(G.N3_922, undefined, t138940, uint32_t(1)); }), TX(67), ({ const Value t138941[] = {Value(((x12_60770 * 1.01) - b_60771))}; call(G.N3_922, undefined, t138941, uint32_t(1)); }), TX(1), ({ const Value t138942[] = {Value((y12_60768 - (num(r4_60763) * 2.4)))}; call(G.N3_922, undefined, t138942, uint32_t(1)); }), TX(67), ({ const Value t138943[] = {Value((x12_60770 - b_60771))}; call(G.N3_922, undefined, t138943, uint32_t(1)); }), TX(1), ({ const Value t138944[] = {Value((y12_60768 - num(r4_60763)))}; call(G.N3_922, undefined, t138944, uint32_t(1)); }), TX(90), ({ const Value t138945[] = {Value(((x12_60770 * 0.985) - b_60771))}; call(G.N3_922, undefined, t138945, uint32_t(1)); }), TX(1), ({ const Value t138946[] = {Value(((y12_60768 - 1.0) - b_60771))}; call(G.N3_922, undefined, t138946, uint32_t(1)); }), TX(67), ({ const Value t138947[] = {Value((x12_60770 - num(r4_60763)))}; call(G.N3_922, undefined, t138947, uint32_t(1)); }), TX(1), ({ const Value t138948[] = {Value((y12_60768 - b_60771))}; call(G.N3_922, undefined, t138948, uint32_t(1)); }), TX(90), ({ const Value t138949[] = {Value((x12_60770 * 0.4))}; call(G.N3_922, undefined, t138949, uint32_t(1)); }), TX(1), ({ const Value t138950[] = {Value((num(add(Value(y12_60768), bow4_60764)) - b_60771))}; call(G.N3_922, undefined, t138950, uint32_t(1)); }), TX(160), ({ const Value t138951[] = {Value((num(add(Value(y12_60768), bow4_60764)) - b_60771))}; call(G.N3_922, undefined, t138951, uint32_t(1)); })}), Value(0.3), TX(92), Value((truthy(({ const Value t138952[] = {P15_60757}; call(G.pale_927, undefined, t138952, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t138936, NM(128), SITE(84110), t138937, uint32_t(4)); }); });
}
}
return listed({Value(x12_60770), Value(y12_60768)});
}
// draw 35392
Value w9184(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61023 = c[0]; Value L5_61024 = c[1]; Value X_61025 = c[2]; 
const Value t139508 = listOf(({ const Value t139507[] = {P15_61023, L5_61024, X_61025, made(SHAPE(1479), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap_926, undefined, t139507, uint32_t(4)); })); Value x_61026 = element(t139508, 0.0); Value y_61027 = element(t139508, 1.0); Value d_61028 = ({ const Value t139509[] = {Value((num(x_61026) * 0.2)), Value(0.0), Value((num(x_61026) * 0.05)), Value((num(L5_61024) * 0.72)), Value(3.0)}; call(G.between_937, undefined, t139509, uint32_t(5)); });
(void)({ const Value t139510[] = {P15_61023, d_61028, Value(0.0), Value((num(L5_61024) * 0.72)), Value(0.16)}; call(G.raise_929, undefined, t139510, uint32_t(5)); });
(void)({ const Value t139511[] = {P15_61023, ({ const Value t139512[] = {Value((num(x_61026) * 0.2)), Value(0.0), Value((num(x_61026) * 0.05)), Value((num(L5_61024) * 0.72)), Value(3.0)}; call(G.two3_935, undefined, t139512, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_928, undefined, t139511, uint32_t(4)); });
(void)({ const Value t139513[] = {P15_61023, ({ const Value t139514[] = {Value((num(x_61026) * 0.24)), Value(0.0), Value((num(x_61026) * 0.08)), Value((num(L5_61024) * 0.72)), Value(3.0)}; call(G.two3_935, undefined, t139514, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim2_925, undefined, t139513, uint32_t(4)); });
(void)({ const Value t139515[] = {P15_61023, Value((num(x_61026) * 1.0)), Value((num(x_61026) * 0.92)), Value(0.0), add(L5_61024, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1475), {Value(5.0)})}; call(G.wing2_924, undefined, t139515, uint32_t(8)); });
(void)({ const Value t139516[] = {P15_61023, Value((num(x_61026) * 0.22)), Value((num(x_61026) * 0.08)), Value(0.0), Value((num(L5_61024) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(1497), {Value(3.0), Value(24.0)})}; call(G.swell_923, undefined, t139516, uint32_t(8)); });
(void)({ const Value t139517[] = {P15_61023, ({ const Value t139518[] = {Value((num(x_61026) * 0.7)), Value((num(L5_61024) * 0.04)), Value((num(x_61026) * 0.56)), Value((num(L5_61024) * 0.7)), Value(6.0)}; call(G.two3_935, undefined, t139518, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_928, undefined, t139517, uint32_t(4)); });
(void)({ const Value t139519[] = {P15_61023, Value((num(x_61026) * 0.47)), Value((num(L5_61024) * 0.07)), Value((num(L5_61024) * 0.21)), Value((num(x_61026) * 0.115)), Value(9.0)}; call(G.slits_931, undefined, t139519, uint32_t(6)); });
return undefined;
}
// back 37518
Value w9367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61795 = c[0]; Value y_61796 = c[1]; 
return ({ const Value t142276[] = {get(self, NM(1302), SITE(85457)), x_61795, y_61796}; call(G.at3_980, undefined, t142276, uint32_t(3)); });
}
// run3 38345
Value w9406(const Call& c) { (void)c;     Value K2_61953 = c[0]; Value way4_61954 = c[1]; Value v_61955 = c[2]; Value ph_61956 = c[3]; Value dir_61957 = c[4]; 
return Value((num(dir_61957) * ({ double t142546 = Jmod(num(add(Value(Jmod(({ double t142545 = (num(get(K2_61953, NM(507), SITE(85686))) * num(v_61955)); (t142545 + (num(ph_61956) * num(way4_61954))); }), num(way4_61954))), way4_61954)), num(way4_61954)); (t142546 - (num(way4_61954) / 2.0)); })));
}
// closePath 38680
Value w9427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142656 = get(G.P2_1043, NM(277), SITE(85759)); ({ const Value t142657[] = {self}; invoke(t142656, NM(467), SITE(85760), t142657, uint32_t(1)); }); });
return undefined;
}
// q2 40478
Value f9578(Value R6_62852) { 
return get(R6_62852, NM(2919), SITE(87084));
}
Value w9578(const Call& c) { (void)c;  return Value(f9578(c[0])); }
// sure 40483
Value w9581(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62840 = c.fn->held_()[0]; const Value z_62842 = c.fn->held_()[1];  Value g_62855 = c[0]; 
return ({ const Value t144600[] = {K2_62840, Value((equal(z_62842, Value(900.0)) ? 620.0 : 330.0)), g_62855, Value(104.0)}; call(G.kindAt_1142, undefined, t144600, uint32_t(4)); });
}
// function 41171
Value w9672(const Call& c) { Globals& G = *now_; (void)c;     Value x_63207 = c[0]; 
return add(({ Value t145458 = get(G.PLANE_1244, NM(176), SITE(87629)); add(t145458, ({ const Value t145456 = G.PLANE_1244; ({ const Value t145457[] = {x_63207}; invoke(t145456, NM(1214), SITE(87630), t145457, uint32_t(1)); }); })); }), Value(0.02));
}
// skiers 43100
Value w9858(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64208 = c[0]; Value q2_64209 = c[1]; Value T6_64210 = c[2]; 
{ double j_64211 = 0.0;
for (; (j_64211 < 3.0); (j_64211 = (j_64211 + 1.0))) {
{
Value a2_64212 = ({ const Value t148328[] = {K2_64208, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t148329 = T6_64210; ({ const Value t148330[] = {Value(1.0)}; invoke(t148329, NM(61), SITE(89599), t148330, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t148328, uint32_t(5)); });
(void)({ const Value t148331 = K2_64208; ({ const Value t148332[] = {Value(({ Value t148335 = ({ Value t148333 = get(q2_64209, NM(103), SITE(89600)); add(t148333, get(a2_64212, NM(7), SITE(89601))); }); (num(t148335) - (({ Value t148334 = get(a2_64212, NM(370), SITE(89602)); (num(t148334) * j_64211); }) * 1.5)); })), get(q2_64209, NM(522), SITE(89603)), ({ Obj* t148336 = object(7); copyInto(t148336, ({ const Value t148337 = K2_64208; ({ const Value t148338[] = {({ Value t148339 = get(q2_64209, NM(532), SITE(89604)); add(t148339, Value(j_64211)); })}; invoke(t148337, NM(578), SITE(89605), t148338, uint32_t(1)); }); })); t148336->put(NM(784), Value(({ double t148340 = ((num(get(a2_64212, NM(762), SITE(89606))) / 0.72) * M_PI); (t148340 + j_64211); }))); t148336->put(NM(84), TX(1082)); t148336->put(NM(297), Value(3.0)); t148336->put(NM(597), ({ Value t148341 = G.HATS_1298; element(t148341, j_64211); })); t148336->put(NM(370), get(a2_64212, NM(370), SITE(89607))); t148336->put(NM(152), Value(((j_64211 == 2.0) ? 0.7 : 1.0))); Value{t148336}; })}; invoke(t148331, NM(579), SITE(89608), t148332, uint32_t(3)); }); });
}
} }
return undefined;
}
// panels 44267
Value w9917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64725 = c[0]; Value i_64726 = c[1]; Value T6_64727 = c[2]; 
double n3_64728 = 3.0; Value C7_64729 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_64730 = 0.0;
for (; (e_64730 < n3_64728); (e_64730 = (e_64730 + 1.0))) {
{
Value h4_64731 = ({ Value t149968 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t149968, double(i32((num(({ const Value t149966 = T6_64727; ({ const Value t149967[] = {Value(1.0), Value(e_64730)}; invoke(t149966, NM(61), SITE(90687), t149967, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_64732 = (34.0 + (22.0 * num(({ const Value t149969 = T6_64727; ({ const Value t149970[] = {Value(2.0), Value(e_64730)}; invoke(t149969, NM(61), SITE(90688), t149970, uint32_t(2)); }); })))); Value P15_64733 = f419(K2_64725, T6_64727, made(SHAPE(1554), {Value(({ double t149973 = ((e_64730 - (n3_64728 / 2.0)) * 66.0); (t149973 + (6.0 * num(({ const Value t149971 = T6_64727; ({ const Value t149972[] = {Value(3.0), Value(e_64730)}; invoke(t149971, NM(61), SITE(90689), t149972, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_64734 = Jround((num(h4_64731) / 2.8)); double nx_64735 = Jround((w_64732 / 3.0));
(void)({ const Value t149974 = P15_64733; ({ const Value t149975[] = {Value(0.0), Value((-0.4)), Value(w_64732), add(h4_64731, Value(0.4)), element(C7_64729, Jmod(double(i32(({ double t149978 = (num(({ const Value t149976 = T6_64727; ({ const Value t149977[] = {Value(4.0)}; invoke(t149976, NM(61), SITE(90690), t149977, uint32_t(1)); }); })) * 5.0); (t149978 + e_64730); })) | i32(0.0)), 5.0))}; invoke(t149974, NM(488), SITE(90691), t149975, uint32_t(5)); }); });
(void)({ const Value t149979 = P15_64733; ({ const Value t149980[] = {Value((w_64732 - 6.0)), Value((-0.4)), Value(6.0), add(h4_64731, Value(0.4)), element(C7_64729, Jmod(double(i32((({ double t149983 = (num(({ const Value t149981 = T6_64727; ({ const Value t149982[] = {Value(4.0)}; invoke(t149981, NM(61), SITE(90692), t149982, uint32_t(1)); }); })) * 5.0); (t149983 + e_64730); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t149979, NM(488), SITE(90693), t149980, uint32_t(5)); }); });
(void)({ const Value t149984 = P15_64733; ({ const Value t149985[] = {Value(1.0), Value(1.0), Value((nx_64735 - 2.0)), Value(f3_64734), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t149986 = get(i_64726, NM(516), SITE(90694)); add(t149986, Value((e_64730 * 3.0))); })}; invoke(t149984, NM(495), SITE(90695), t149985, uint32_t(9)); }); });
if (less(get(T6_64727, NM(302), SITE(90696)), Value(0.9), 1)) {
{
Value l_64736 = Value(array());
{ double q2_64737 = 1.0;
for (; (q2_64737 < f3_64734); (q2_64737 = (q2_64737 + 1.0))) {
(void)({ const Value t149988 = l_64736; ({ const Value t149989[] = {listed({listed({Value(0.0), Value((q2_64737 * 2.8))}), listed({Value(w_64732), Value((q2_64737 * 2.8))})})}; invoke(t149988, NM(2), SITE(90697), t149989, uint32_t(1)); }); });
} }
(void)({ const Value t149990 = P15_64733; ({ const Value t149991[] = {l_64736, ({ const Value t149992 = K2_64725; ({ const Value t149993[] = {G.BLACK3_1032, Value(0.16)}; invoke(t149992, NM(479), SITE(90698), t149993, uint32_t(2)); }); }), Value(0.6)}; invoke(t149990, NM(210), SITE(90699), t149991, uint32_t(3)); }); });
{ double q2_64738 = 0.0;
for (; (q2_64738 < f3_64734); (q2_64738 = (q2_64738 + 1.0))) {
{ double u_64739 = 0.0;
for (; (u_64739 < 3.0); (u_64739 = (u_64739 + 1.0))) {
(void)({ const Value t149996 = P15_64733; ({ const Value t149997[] = {Value((w_64732 * (0.12 + (u_64739 * 0.26)))), Value((0.5 + (q2_64738 * 2.8))), Value(3.2), Value(1.0), ({ Value t150000 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t150000, double(i32((num(({ const Value t149998 = T6_64727; ({ const Value t149999[] = {Value(5.0)}; invoke(t149998, NM(61), SITE(90700), t149999, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t149996, NM(488), SITE(90701), t149997, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t150001 = P15_64733; ({ const Value t150002[] = {Value((w_64732 * 0.4)), h4_64731, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t150001, NM(488), SITE(90702), t150002, uint32_t(5)); }); });
(void)({ const Value t150003 = P15_64733; ({ const Value t150004[] = {Value((w_64732 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t150003, NM(488), SITE(90703), t150004, uint32_t(5)); }); });
(void)({ const Value t150005 = P15_64733; ({ const Value t150006[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t150007 = T6_64727; ({ const Value t150008[] = {Value(6.0), Value(e_64730)}; invoke(t150007, NM(61), SITE(90704), t150008, uint32_t(2)); }); }))))), TX(225), Value((e_64730 + 1.0))}; invoke(t150005, NM(500), SITE(90705), t150006, uint32_t(5)); }); });
(void)({ const Value t150009 = P15_64733; ({ const Value t150010[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(225), Value((e_64730 + 3.0))}; invoke(t150009, NM(500), SITE(90706), t150010, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 44935
Value w9964(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65119 = c[0]; Value i_65120 = c[1]; Value T6_65121 = c[2]; 
return ({ const Value t151268 = G.sights3_1321; ({ const Value t151269[] = {K2_65119, i_65120, T6_65121}; invoke(t151268, NM(2924), SITE(91463), t151269, uint32_t(3)); }); });
}
// species 46195
Value w10071(const Call& c) { (void)c;     Value r4_65614 = c[0]; 
return (less(r4_65614, Value(0.55), 0) ? listed({TX(501), Value(8.0), Value(16.0)}) : (less(r4_65614, Value(0.85), 0) ? listed({TX(11728), Value(7.0), Value(13.0)}) : listed({TX(24), Value(0.8), Value(2.4)})));
}
// out 46292
Value w10074(const Call& c) { (void)c;     Value K2_65617 = c[0]; 
return Value((less(get(get(K2_65617, NM(207), SITE(92064)), NM(577), SITE(92065)), Value((-4.0)), 1) && less(get(get(K2_65617, NM(504), SITE(92066)), NM(542), SITE(92067)), Value(0.3), 0)));
}
// maytree 46528
Value w10101(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65775 = c[0]; Value q2_65776 = c[1]; Value T6_65777 = c[2]; 
Value P15_65778 = f419(K2_65775, T6_65777, undefined); double h4_65779 = 17.0;
{ double e_65780 = 0.0;
for (; (e_65780 < 17.0); (e_65780 = (e_65780 + 1.0))) {
(void)({ const Value t152585 = P15_65778; ({ const Value t152586[] = {listed({listed({listed({Value(0.0), Value(((e_65780 * h4_65779) / 17.0))}), listed({Value(0.0), Value((((e_65780 + 1.0) * h4_65779) / 17.0))})})}), (truthy(double(i32(e_65780) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T6_65777, NM(302), SITE(92296))))))}; invoke(t152585, NM(210), SITE(92297), t152586, uint32_t(3)); }); });
} }
for (Walk t152587(listed({listed({Value((h4_65779 - 1.4)), Value(0.9)}), listed({Value((h4_65779 - 3.4)), Value(1.3)})})); t152587.next();) { const Value t152588 = listOf(t152587.now()); Value b_65781 = element(t152588, 0.0); Value r4_65782 = element(t152588, 1.0);
{
(void)({ const Value t152589 = get(P15_65778, NM(186), SITE(92298)); invoke(t152589, NM(119), SITE(92299), nullptr, uint32_t(0)); });
(void)({ const Value t152590 = get(P15_65778, NM(186), SITE(92300)); ({ const Value t152591[] = {({ const Value t152592 = P15_65778; ({ const Value t152593[] = {Value(0.0)}; invoke(t152592, NM(481), SITE(92301), t152593, uint32_t(1)); }); }), ({ const Value t152594 = P15_65778; ({ const Value t152595[] = {b_65781}; invoke(t152594, NM(485), SITE(92302), t152595, uint32_t(1)); }); }), Value((num(r4_65782) * num(get(T6_65777, NM(302), SITE(92303))))), Value((0.3 * num(get(T6_65777, NM(302), SITE(92304))))), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t152590, NM(324), SITE(92305), t152591, uint32_t(7)); }); });
(void)({ Value t152599 = get(P15_65778, NM(186), SITE(92307)); ({ const Value t152598 = ({ const Value t152596 = T6_65777; ({ const Value t152597[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t152596, NM(204), SITE(92306), t152597, uint32_t(1)); }); }); set(t152599, NM(289), t152598, SITE(92308)); t152598; }); });
(void)({ Value t152601 = get(P15_65778, NM(186), SITE(92310)); ({ const double t152600 = Jmax(1.4, (0.26 * num(get(T6_65777, NM(302), SITE(92309))))); set(t152601, NM(290), Value(t152600), SITE(92311)); t152600; }); });
(void)({ const Value t152602 = get(P15_65778, NM(186), SITE(92312)); invoke(t152602, NM(291), SITE(92313), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152603 = P15_65778; ({ const Value t152604[] = {Value(0.0), Value((h4_65779 - 0.4)), Value(2.4), TX(499), Value(1.0)}; invoke(t152603, NM(500), SITE(92314), t152604, uint32_t(5)); }); });
{ double e_65783 = 0.0;
for (; (e_65783 < 5.0); (e_65783 = (e_65783 + 1.0))) {
for (Walk t152606(listed({Value((-1.0)), Value(1.0)})); t152606.next();) { Value d_65784 = t152606.now();
{
(void)({ const Value t152607 = P15_65778; ({ const Value t152608[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_65783 * 1.7)))}), listed({Value((num(d_65784) * 1.5)), Value((4.6 + (e_65783 * 1.7)))})})}), get(P15_65778, NM(190), SITE(92315)), Value(0.8)}; invoke(t152607, NM(210), SITE(92316), t152608, uint32_t(3)); }); });
(void)({ const Value t152609 = P15_65778; ({ const Value t152610[] = {Value((less(d_65784, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_65783 * 1.7))), Value(0.85), Value(0.9), ({ Value t152612 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t152612, Jmod(({ double t152611 = (e_65783 * 2.0); (t152611 + (less(d_65784, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t152609, NM(488), SITE(92317), t152610, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 48850
Value w10229(const Call& c) { (void)c;   const double r4_66348 = num(c.fn->held_()[0]); const Value v2_66347 = c.fn->held_()[1]; const bool on14_66349 = truthy(c.fn->held_()[2]);  Value __66350 = c[0]; Value i_66351 = c[1]; 
{ double e_66352 = (-r4_66348);
for (; (e_66352 <= r4_66348); (e_66352 = (e_66352 + 1.0))) {
if (equal(({ const Value t153923 = element(v2_66347, add(i_66351, Value(e_66352))); !t153923.none() ? t153923 : element(v2_66347, i_66351); }), Value(on14_66349))) {
return Value(on14_66349);
}
} }
return Value(!on14_66349);
}
// level 49044
Value w10265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66513 = c[0]; 
Value w_66514 = get(self, NM(4), SITE(93398)); Value F6_66515 = ({ const Value t154273[] = {({ const Value t154274 = w_66514; ({ const Value t154275[] = {X_66513}; invoke(t154274, NM(661), SITE(93399), t154275, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t154273, uint32_t(1)); }); double e_66516 = (num(add(add(F6_66515, Value(G.ROOM2_1509)), Value(1.0))) - 45.0);
if (truthy(({ const Value t154277 = ({ const bool t154276 = !(e_66516 > 0.0); t154276 ? Value(t154276) : get(self, NM(548), SITE(93400)); }); truthy(t154277) ? t154277 : get(get(w_66514, NM(104), SITE(93401)), NM(64), SITE(93402)); }))) {
return Value(45.0);
}
return ({ const Value t154278[] = {({ const Value t154280 = self; Value t154279 = get(t154280, NM(806), SITE(93403)); if (!truthy(t154279)) { t154279 = construct(global(NM(653), SITE(93405)), nullptr, uint32_t(0)); set(t154280, NM(806), t154279, SITE(93404)); } t154279; }), X_66513, Value(function(w10266, "", 0, {Value(e_66516), F6_66515, X_66513, w_66514, self}, 2))}; call(G.keep_1522, undefined, t154278, uint32_t(3)); });
}
// reach_ 49062
Value w10268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66522 = c[0]; Value side8_66523 = c[1]; Value t154295 = c[2]; if (t154295.undef()) t154295 = Value(false); Value free4_66524 = t154295; 
Value w_66525 = get(self, NM(4), SITE(93420)); Value v_66526 = ({ const Value t154296 = self; ({ const Value t154297[] = {s2_66522, side8_66523}; invoke(t154296, NM(1415), SITE(93421), t154297, uint32_t(2)); }); });
if (truthy(get(w_66525, NM(457), SITE(93422)))) {
return v_66526;
}
double y_66527 = G.ROOM2_1509;
Value q2_66528 = ({ const Value t154298 = w_66525; ({ const Value t154299[] = {s2_66522}; invoke(t154298, NM(661), SITE(93423), t154299, uint32_t(1)); }); });
for (Walk t154300(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t154300.next();) { Value d_66529 = t154300.now();
{
Value X_66530 = add(s2_66522, d_66529); Value k_66531 = ({ const Value t154301 = self; ({ const Value t154302[] = {X_66530, side8_66523}; invoke(t154301, NM(629), SITE(93424), t154302, uint32_t(2)); }); });
if (truthy(({ const Value t154307 = ({ const Value t154303 = self; ({ const Value t154304[] = {Value(std::floor((num(X_66530) / G.STEP_1503))), side8_66523}; invoke(t154303, NM(220), SITE(93425), t154304, uint32_t(2)); }); }); truthy(t154307) ? t154307 : ({ const Value t154306 = ({ const Value t154305 = k_66531; !truthy(t154305) ? t154305 : Value(!equal(k_66531, TX(11794))); }); !truthy(t154306) ? t154306 : Value(!equal(k_66531, TX(587))); }); }))) {
{
Value I2_66532 = ((less(side8_66523, Value(0.0), 1) && (equal(k_66531, TX(54)) || equal(k_66531, TX(55)))) ? (truthy(free4_66524) ? Value(G.ROOM2_1509) : ({ const Value t154308 = self; ({ const Value t154309[] = {X_66530}; invoke(t154308, NM(2945), SITE(93426), t154309, uint32_t(1)); }); })) : null);
(void)(y_66527 = ({ double t154313 = y_66527; Jmin(t154313, num(({ const Value t154312 = I2_66532; !t154312.none() ? t154312 : ({ const Value t154310 = self; ({ const Value t154311[] = {X_66530, side8_66523}; invoke(t154310, NM(2943), SITE(93427), t154311, uint32_t(2)); }); }); }))); }));
}
}
(void)(y_66527 = ({ double t154314 = y_66527; Jmin(t154314, Jmax(1.2, (num(f814(w_66525, X_66530, side8_66523)) - 0.7))); }));
}
}
if (!equal(({ const Value t154315 = self; ({ const Value t154316[] = {Value((num(s2_66522) - 5.0)), add(s2_66522, Value(5.0)), side8_66523}; invoke(t154315, NM(2449), SITE(93428), t154316, uint32_t(3)); }); }), null)) {
return v_66526;
}
if (truthy(({ const bool t154322 = less(side8_66523, Value(0.0), 0); !t154322 ? Value(t154322) : ({ Value t154318; t154318 = lengthOf(({ const Value t154319 = get(self, NM(104), SITE(93429)); const Value t154320 = get(t154319, NM(1480), SITE(93430)); if (t154320.none()) goto L154317; ({ const Value t154321[] = {Value((num(s2_66522) - 6.0)), add(s2_66522, Value(6.0))}; call(t154320, t154319, t154321, uint32_t(2)); }); }), SITE(93431)); L154317: t154318; }); }))) {
(void)(y_66527 = Jmin(y_66527, 1.6));
}
for (Walk t154323((truthy(get(get(w_66525, NM(104), SITE(93433)), NM(1079), SITE(93434))) ? Value(array()) : ({ const Value t154324 = w_66525; ({ const Value t154325[] = {Value((num(s2_66522) - 26.0)), add(s2_66522, Value(26.0)), TX(61)}; invoke(t154324, NM(100), SITE(93432), t154325, uint32_t(3)); }); }))); t154323.next();) { Value t_66533 = t154323.now();
if (truthy(t_66533)) {
(void)(y_66527 = Jmin(y_66527, 1.7));
}
}
if (less(side8_66523, Value(0.0), 0)) {
{
{ double d_66534 = 0.5;
for (; (({ double t154327 = d_66534; (t154327 < y_66527); }) && equal(get(get(w_66525, NM(104), SITE(93435)), NM(80), SITE(93436)), TX(56))); (void)(d_66534 = (d_66534 + 0.5))) {
if (({ Value t154332 = f797(w_66525, s2_66522, ({ Value t154329 = ({ const Value t154328[] = {q2_66528}; call(G.farOf_299, undefined, t154328, uint32_t(1)); }); add(t154329, Value(d_66534)); }), Value(0.0)); less(t154332, add(({ const Value t154330 = w_66525; ({ const Value t154331[] = {s2_66522}; invoke(t154330, NM(42), SITE(93437), t154331, uint32_t(1)); }); }), Value(0.5)), 1); })) {
(void)(y_66527 = Jmax(0.2, (d_66534 - 0.3)));
}
} }
}
}
if (less(Value(y_66527), v_66526, 2)) {
return Value(y_66527);
}
for (Walk t154333(({ const Value t154334 = self; ({ const Value t154335[] = {Value((num(s2_66522) - 18.0)), add(s2_66522, Value(18.0)), side8_66523}; invoke(t154334, NM(1562), SITE(93438), t154335, uint32_t(3)); }); })); t154333.next();) { Value b_66535 = t154333.now();
if (truthy(({ const Value t154340 = get(b_66535, NM(779), SITE(93439)); !truthy(t154340) ? t154340 : Value(!truthy(({ Value t154337; t154337 = ({ const Value t154338 = get(w_66525, NM(1561), SITE(93440)); if (t154338.none()) goto L154336; ({ const Value t154339[] = {get(get(b_66535, NM(779), SITE(93441)), NM(532), SITE(93442))}; invoke(t154338, NM(84), SITE(93443), t154339, uint32_t(1)); }); }); L154336: t154337; }))); }))) {
{
double d_66536 = std::fabs((num(get(get(b_66535, NM(779), SITE(93444)), NM(103), SITE(93445))) - num(s2_66522)));
if ((d_66536 < (truthy(({ const Value t154341 = G.LONGER_1519; ({ const Value t154342[] = {get(get(b_66535, NM(779), SITE(93446)), NM(91), SITE(93447))}; invoke(t154341, NM(84), SITE(93448), t154342, uint32_t(1)); }); })) ? 18.0 : 14.0))) {
(void)(y_66527 = ({ double t154343 = y_66527; Jmin(t154343, Jmax(0.2, (num(get(get(b_66535, NM(779), SITE(93449)), NM(442), SITE(93450))) - 1.1))); }));
} else {
if ((d_66536 < 24.0)) {
(void)(y_66527 = ({ double t154344 = y_66527; Jmin(t154344, (num(get(G.BAY2_1500, NM(62), SITE(93451))) - 0.3)); }));
}
}
}
}
}
if (truthy(({ const bool t154349 = (less(side8_66523, Value(0.0), 1) && !truthy(free4_66524)); !t154349 ? Value(t154349) : ({ const Value t154347 = ({ const Value t154345 = self; ({ const Value t154346[] = {Value(std::floor((num(s2_66522) / 500.0)))}; invoke(t154345, NM(1435), SITE(93452), t154346, uint32_t(1)); }); }); ({ const Value t154348[] = {Value(function(w10269, "", 1, {s2_66522}, 2))}; invoke(t154347, NM(73), SITE(93453), t154348, uint32_t(1)); }); }); }))) {
(void)(y_66527 = ({ double t154353 = y_66527; Jmin(t154353, (!equal(({ const Value t154351 = self; ({ const Value t154352[] = {s2_66522}; invoke(t154351, NM(2945), SITE(93454), t154352, uint32_t(1)); }); }), null) ? 0.6 : (num(({ const Value t154350[] = {q2_66528, Value(1.0), Value(false)}; call(G.signOff_1514, undefined, t154350, uint32_t(3)); })) - 0.3))); }));
}
if (less(side8_66523, Value(0.0), 0)) {
{
Value F6_66538 = ({ const Value t154354[] = {q2_66528}; call(G.farOf_299, undefined, t154354, uint32_t(1)); }); Value H7_66539 = ({ const Value t154355 = w_66525; ({ const Value t154356[] = {s2_66522}; invoke(t154355, NM(42), SITE(93455), t154356, uint32_t(1)); }); }); Value a2_66540 = ({ const Value t154357 = self; ({ const Value t154358[] = {s2_66522}; invoke(t154357, NM(677), SITE(93456), t154358, uint32_t(1)); }); }); double A3_66541 = (num(({ const Value t154359 = get(self, NM(104), SITE(93457)); ({ const Value t154360[] = {s2_66522, add(a2_66540, Value(8.0))}; invoke(t154359, NM(81), SITE(93458), t154360, uint32_t(2)); }); })) - num(H7_66539));
{ double d_66542 = Jmax(0.5, (45.0 - num(F6_66538)));
for (; ({ double t154362 = d_66542; (t154362 < (y_66527 + 0.5)); }); (void)(d_66542 = (d_66542 + 0.5))) {
if (truthy(({ const bool t154365 = (((std::fabs(A3_66541) * (num(add(F6_66538, Value(d_66542))) - num(a2_66540))) / 8.0) > 0.45); t154365 ? Value(t154365) : ({ const Value t154363 = self; ({ const Value t154364[] = {s2_66522, side8_66523, add(F6_66538, Value(d_66542))}; invoke(t154363, NM(729), SITE(93459), t154364, uint32_t(3)); }); }); }))) {
{
(void)(y_66527 = Jmax(0.2, (d_66542 - 0.6)));
break;
}
}
} }
}
}
return Value(y_66527);
}
// pose 49208
Value w10281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_66645 = c[0]; Value M7_66646 = c[1]; Value s2_66647 = c[2]; Value lat2_66648 = c[3]; Value dt_66649 = c[4]; 
Value q2_66650 = ({ const Value t154539 = w_66645; ({ const Value t154540[] = {s2_66647}; invoke(t154539, NM(661), SITE(93541), t154540, uint32_t(1)); }); }); Value h4_66651 = Value(function(w10282, "h4", 2, {q2_66650, M7_66646, self}, 2)); Value y_66652 = ({ const Value t154541[] = {s2_66647, lat2_66648}; call(h4_66651, undefined, t154541, uint32_t(2)); }); double up6_66653 = std::atan((({ Value t154544 = ({ const Value t154542[] = {add(s2_66647, Value(1.4)), lat2_66648}; call(h4_66651, undefined, t154542, uint32_t(2)); }); (num(t154544) - num(({ const Value t154543[] = {Value((num(s2_66647) - 1.4)), lat2_66648}; call(h4_66651, undefined, t154543, uint32_t(2)); }))); }) / 2.8)); double tip2_66654 = std::atan((({ Value t154547 = ({ const Value t154545[] = {s2_66647, add(lat2_66648, Value(0.8))}; call(h4_66651, undefined, t154545, uint32_t(2)); }); (num(t154547) - num(({ const Value t154546[] = {s2_66647, Value((num(lat2_66648) - 0.8))}; call(h4_66651, undefined, t154546, uint32_t(2)); }))); }) / 1.6)); bool new__66655 = (equal(get(self, NM(81), SITE(93542)), null) || (std::fabs((num(s2_66647) - num(get(self, NM(81), SITE(93543))))) > 40.0)); double k_66656 = (new__66655 ? 1.0 : (1.0 - std::exp(((-num(dt_66649)) * 9.0)))); double ky2_66657 = (new__66655 ? 1.0 : (1.0 - std::exp(((-num(dt_66649)) * 22.0))));
(void)({ const Value t154548 = s2_66647; set(self, NM(81), t154548, SITE(93544)); t154548; });
(void)({ const Value t154549 = self; const Value t154551 = get(t154549, NM(8), SITE(93545)); const Value t154552 = add(t154551, Value(((num(y_66652) - num(get(self, NM(8), SITE(93546)))) * ky2_66657))); set(t154549, NM(8), t154552, SITE(93547)); t154552; });
(void)({ const Value t154553 = self; const Value t154555 = get(t154553, NM(380), SITE(93548)); const Value t154556 = add(t154555, Value(((up6_66653 - num(get(self, NM(380), SITE(93549)))) * k_66656))); set(t154553, NM(380), t154556, SITE(93550)); t154556; });
(void)({ const Value t154557 = self; const Value t154559 = get(t154557, NM(374), SITE(93551)); const Value t154560 = add(t154559, Value(((tip2_66654 - num(get(self, NM(374), SITE(93552)))) * k_66656))); set(t154557, NM(374), t154560, SITE(93553)); t154560; });
return self;
}
// pt 49897
Value f10351(Value X_67033, double z_67034, double h4_67035, Value on14_67036, Value c2_66996, Value PX_67001, Value PY_67002, Value high4_67008) { 
return ({ const Value t155206 = c2_66996; const Value t155207 = element(t155206, (truthy(on14_67036) ? TX(257) : TX(258))); ({ const Value t155208[] = {({ const Value t155209[] = {X_67033, Value(z_67034)}; call(PX_67001, undefined, t155209, uint32_t(2)); }), ({ const Value t155210[] = {add(({ const Value t155211[] = {X_67033}; call(high4_67008, undefined, t155211, uint32_t(1)); }), Value(h4_67035)), Value(z_67034)}; call(PY_67002, undefined, t155210, uint32_t(2)); })}; call(t155207, t155206, t155208, uint32_t(2)); }); });
}
// function 52221
Value w10522(const Call& c) { (void)c;     Value q2_67625 = c[0]; 
return get(q2_67625, NM(80), SITE(95230));
}
// inYard 52282
Value w10534(const Call& c) { Globals& G = *now_; (void)c;     Value d_67662 = c[0]; Value off3_67663 = c[1]; 
return Value((less(off3_67663, Value(9.0), 1) || (less(off3_67663, Value(5.0), 1) && ({ Value t156657 = ({ const Value t156656[] = {d_67662}; call(G.abs_1735, undefined, t156656, uint32_t(1)); }); less(t156657, Value((num(get(G.STOP_1423, NM(428), SITE(95292))) - 4.0)), 0); }))));
}
// fork 52283
Value w10535(const Call& c) { Globals& G = *now_; (void)c;     Value d_67664 = c[0]; 
return ({ const Value t156658[] = {Value(28.1), Value((31.75 - ({ Value t156660 = ({ const Value t156659[] = {d_67664}; call(G.slip_1428, undefined, t156659, uint32_t(1)); }); (num(t156660) * num(get(G.YARD_1743, NM(811), SITE(95293)))); })))}; call(G.min2_1738, undefined, t156658, uint32_t(2)); });
}
// function 52493
Value w10565(const Call& c) { (void)c;   const Value home2_67735 = c.fn->held_()[0];  Value q5_67761 = c[0]; 
return Value(!equal(q5_67761, home2_67735));
}
// function 53034
Value w10611(const Call& c) { (void)c;     Value e_67994 = c[0]; Value n3_67995 = c[1]; Value l_67996 = c[2]; 
Value off3_67997 = (truthy(n3_67995) ? element(get(element(l_67996, 0.0), NM(418), SITE(96181)), 0.0) : Value(0.0)); Value a2_67998 = add(off3_67997, get(e_67994, NM(166), SITE(96182))); Value b_67999 = add(off3_67997, get(e_67994, NM(158), SITE(96183)));
return made(SHAPE(1650), {Value((num(a2_67998) - num(b_67999))), Value((num(add(a2_67998, b_67999)) / 2.0))});
}
// function 53545
Value w10666(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_68306 = c[0]; 
return ({ const Value t158164 = self; ({ const Value t158165[] = {o_68306}; invoke(t158164, NM(417), SITE(96805), t158165, uint32_t(1)); }); });
}
// hold 54900
Value w10760(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68947 = c[0]; Value gap3_68948 = c[1]; Value need3_68949 = c[2]; 
Value T6_68950 = get(self, NM(807), SITE(98886)); double u_68951 = ({ Value t160163 = get(o_68947, NM(296), SITE(98887)); (num(t160163) - num(get(T6_68950, NM(296), SITE(98888)))); }); double miss_68952 = Jmax(0.0, (num(need3_68949) - num(get(o_68947, NM(81), SITE(98889)))));
if (((equal(get(o_68947, NM(3009), SITE(98890)), Value(2.0)) && less(get(o_68947, NM(296), SITE(98891)), Value(4.0), 1)) && ({ double t160166 = (num(gap3_68948) / Jmax(0.5, u_68951)); less(Value(t160166), add(({ const Value t160164 = self; ({ const Value t160165[] = {o_68947, Value(miss_68952)}; invoke(t160164, NM(2758), SITE(98892), t160165, uint32_t(2)); }); }), Value(1.6)), 1); }))) {
return undefined;
}
(void)({ const Value t160167 = get(o_68947, NM(1145), SITE(98893)); set(o_68947, NM(2222), t160167, SITE(98894)); t160167; });
(void)({ const double t160168 = 0.2; set(o_68947, NM(3007), Value(t160168), SITE(98895)); t160168; });
(void)({ const bool t160169 = false; set(o_68947, NM(1233), Value(t160169), SITE(98896)); t160169; });
return undefined;
}
// push 55130
Value w10779(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_69008 = c[0]; Value sure3_69009 = c[1]; 
if (({ Value t160332 = lengthOf(get(self, NM(1457), SITE(99053)), SITE(99054)); less(t160332, Value((truthy(sure3_69009) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t160333 = get(self, NM(1457), SITE(99055)); ({ const Value t160334[] = {q2_69008}; invoke(t160333, NM(2), SITE(99056), t160334, uint32_t(1)); }); });
}
return undefined;
}
// throwN 57075
Value w10920(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_69745 = num(c.fn->held_()[0]); const Value j_69738 = c.fn->held_()[1];  Value rate2_69792 = c[0]; Value e_69793 = c[1]; Value f3_69794 = c[2]; 
double u_69795 = (((num(rate2_69792) * G.CELL8_1903) / 100.0) * busy3_69745); Value n3_69796 = ({ const Value t162829[] = {add(Value(u_69795), ({ const Value t162830 = self; ({ const Value t162831[] = {add(Value(60.0), e_69793), j_69738}; invoke(t162830, NM(140), SITE(101903), t162831, uint32_t(2)); }); }))}; call(G.floor_1910, undefined, t162829, uint32_t(1)); });
{ Box* i_69797 = box(Value(0.0));
for (bool t162832 = false;; t162832 = true) { if (t162832) { i_69797 = box(i_69797->v); (i_69797->v = Value((num(i_69797->v) + 1.0)));
 } if (!({ Value t162834 = i_69797->v; less(t162834, ({ const Value t162833[] = {n3_69796, Value(6.0)}; call(G.min3_1912, undefined, t162833, uint32_t(2)); }), 0); })) break;
(void)({ const Value t162835[] = {Value(function(w10921, "", 1, {e_69793, j_69738, Value(reinterpret_cast<uint64_t>(i_69797), 0), self}, 2)), i_69797->v}; call(f3_69794, undefined, t162835, uint32_t(2)); });
} }
return undefined;
}
// squat 57487
Value w11016(const Call& c) { Globals& G = *now_; (void)c;     Value t_70217 = c[0]; 
return made(SHAPE(1715), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t163526[] = {Value((num(t_70217) * 0.6))}; call(G.sin4_1932, undefined, t163526, uint32_t(1)); }))))});
}
// balance 57621
Value w11095(const Call& c) { Globals& G = *now_; (void)c;     Value t_70309 = c[0]; 
return made(SHAPE(1048), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t163686[] = {Value((num(t_70309) * 3.0))}; call(G.sin4_1932, undefined, t163686, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t163687[] = {Value((num(t_70309) * 3.0))}; call(G.sin4_1932, undefined, t163687, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t163688[] = {Value((num(t_70309) * 3.0))}; call(G.sin4_1932, undefined, t163688, uint32_t(1)); })))), Value(0.88)});
}
// smooth 58596
Value w11122(const Call& c) { (void)c;     Value l_70360 = c[0]; Value t163773 = c[1]; if (t163773.undef()) t163773 = Value(0.5); Value k_70361 = t163773; 
Value s2_70362 = glue({TX(89), element(element(l_70360, 0.0), 0.0), TX(67), element(element(l_70360, 0.0), 1.0)});
Value n3_70363 = lengthOf(l_70360, SITE(102108));
{ double i_70366 = 0.0;
for (; less(Value(i_70366), n3_70363, 0); (i_70366 = (i_70366 + 1.0))) {
{
Value p_70367 = element(l_70360, Jmod((num(add(Value(i_70366), n3_70363)) - 1.0), num(n3_70363))); Value a2_70368 = element(l_70360, i_70366); Value b_70369 = element(l_70360, Jmod((i_70366 + 1.0), num(n3_70363))); Value q2_70370 = element(l_70360, Jmod((i_70366 + 2.0), num(n3_70363))); double t_70371 = (num(k_70361) / 3.0);
(void)(s2_70362 = ({ Value t163783 = s2_70362; add(t163783, glue({TX(1391), Value(f11123(({ Value t163776 = element(a2_70368, 0.0); add(t163776, Value((({ Value t163775 = element(b_70369, 0.0); (num(t163775) - num(element(p_70367, 0.0))); }) * t_70371))); }))), TX(67), Value(f11123(({ Value t163778 = element(a2_70368, 1.0); add(t163778, Value((({ Value t163777 = element(b_70369, 1.0); (num(t163777) - num(element(p_70367, 1.0))); }) * t_70371))); }))), TX(67), Value(f11123(Value(({ Value t163780 = element(b_70369, 0.0); (num(t163780) - (({ Value t163779 = element(q2_70370, 0.0); (num(t163779) - num(element(a2_70368, 0.0))); }) * t_70371)); })))), TX(67), Value(f11123(Value(({ Value t163782 = element(b_70369, 1.0); (num(t163782) - (({ Value t163781 = element(q2_70370, 1.0); (num(t163781) - num(element(a2_70368, 1.0))); }) * t_70371)); })))), TX(67), Value(f11123(element(b_70369, 0.0))), TX(67), Value(f11123(element(b_70369, 1.0)))})); }));
}
} }
return add(s2_70362, TX(4008));
}
// function 61295
Value w11168(const Call& c) { (void)c;   const double X_70570 = num(c.fn->held_()[0]); const double Y_70571 = num(c.fn->held_()[1]);  Value p_70575 = c[0]; 
return Value(({ double t164126 = (num(element(p_70575, 0.0)) - X_70570); Jhypot(t164126, (num(element(p_70575, 1.0)) - Y_70571)); }));
}
// function 61776
Value w11206(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_70673 = c.fn->held_()[0];  Value a2_70674 = c[0]; 
return ({ const Value t164324 = ({ const Value t164321 = ({ const Value t164318 = get(a2_70674, NM(638), SITE(102442)); !truthy(t164318) ? t164318 : Value(!truthy(get(a2_70674, NM(1144), SITE(102443)))); }); !truthy(t164321) ? t164321 : Value(less(({ const Value t164319[] = {Value(({ Value t164320 = get(a2_70674, NM(7), SITE(102444)); (num(t164320) - num(get(q2_70673, NM(7), SITE(102445)))); }))}; call(G.abs6_2073, undefined, t164319, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t164324) ? t164324 : Value(less(({ const Value t164322[] = {Value(({ Value t164323 = get(a2_70674, NM(522), SITE(102446)); (num(t164323) - num(get(q2_70673, NM(522), SITE(102447)))); }))}; call(G.abs6_2073, undefined, t164322, uint32_t(1)); }), Value(0.5), 0)); });
}
// store 62291
Value w11230(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70774 = c[0]; Value i_70775 = c[1]; Value B14_70776 = c[2]; Value T6_70777 = c[3]; 
Value P15_70778 = get(T6_70777, NM(892), SITE(102764)); Value wood5_70779 = (truthy(double(i32(num(get(i_70775, NM(516), SITE(102765)))) & i32(1.0))) ? listed({Value(156.0), Value(132.0), Value(98.0)}) : listed({Value(128.0), Value(142.0), Value(132.0)})); Value tin_70780 = (truthy(double(i32(num(get(i_70775, NM(516), SITE(102766)))) & i32(1.0))) ? listed({Value(156.0), Value(148.0), Value(134.0)}) : listed({Value(158.0), Value(116.0), Value(92.0)})); Value post2_70781 = ({ const Value t164733 = listed({TX(11887), TX(11888), TX(11889), TX(11890), TX(11891)}); ({ const Value t164734[] = {get(i_70775, NM(623), SITE(102767))}; invoke(t164733, NM(443), SITE(102768), t164734, uint32_t(1)); }); });
(void)({ const Value t164735 = B14_70776; ({ const Value t164736[] = {Value((-8.8)), Value(0.0), Value(15.6), Value(3.2), ({ const Value t164737[] = {wood5_70779}; call(P15_70778, undefined, t164737, uint32_t(1)); })}; invoke(t164735, NM(120), SITE(102769), t164736, uint32_t(5)); }); });
if (less(get(B14_70776, NM(302), SITE(102770)), Value(6.0), 1)) {
(void)({ const Value t164738 = B14_70776; ({ const Value t164739[] = {({ const Value t164740[] = {Value((-8.8)), Value(6.8), listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)})}; call(G.rows3_2091, undefined, t164740, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t164738, NM(210), SITE(102771), t164739, uint32_t(3)); }); });
}
(void)({ const Value t164741 = B14_70776; ({ const Value t164742[] = {listed({listed({Value((-9.4)), Value(3.1)}), listed({Value((-8.5)), Value(4.7)}), listed({Value(6.5), Value(4.7)}), listed({Value(7.4), Value(3.1)})}), ({ const Value t164743[] = {K2_70774, T6_70777, tin_70780}; call(G.top2_2093, undefined, t164743, uint32_t(3)); })}; invoke(t164741, NM(509), SITE(102772), t164742, uint32_t(2)); }); });
(void)({ const Value t164744 = B14_70776; ({ const Value t164745[] = {listed({listed({Value((-7.0)), Value(3.4)}), listed({Value((-6.6)), Value(4.5)}), listed({Value((-4.7)), Value(4.5)}), listed({Value((-4.9)), Value(3.4)})}), ({ const Value t164746[] = {(truthy(double(i32(num(get(i_70775, NM(516), SITE(102773)))) & i32(1.0))) ? listed({Value(148.0), Value(98.0), Value(70.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)}))}; call(P15_70778, undefined, t164746, uint32_t(1)); }), Value(false)}; invoke(t164744, NM(509), SITE(102774), t164745, uint32_t(3)); }); });
(void)({ const Value t164747 = B14_70776; ({ const Value t164748[] = {listed({listed({Value(4.0), Value(3.2)}), listed({Value(4.1), Value(4.2)}), listed({Value(6.0), Value(4.2)}), listed({Value(6.4), Value(3.2)})}), ({ const Value t164749[] = {listed({Value(132.0), Value(128.0), Value(122.0)})}; call(P15_70778, undefined, t164749, uint32_t(1)); }), Value(false)}; invoke(t164747, NM(509), SITE(102775), t164748, uint32_t(3)); }); });
(void)({ const Value t164750 = T6_70777; ({ const Value t164751[] = {B14_70776}; invoke(t164750, NM(647), SITE(102776), t164751, uint32_t(1)); }); });
(void)({ const Value t164752 = B14_70776; ({ const Value t164753[] = {listed({listed({Value((-9.2)), Value(2.45)}), listed({Value((-8.8)), Value(3.1)}), listed({Value(6.8), Value(3.1)}), listed({Value(7.2), Value(2.45)})}), ({ const Value t164754[] = {listed({Value(148.0), Value(110.0), Value(84.0)})}; call(P15_70778, undefined, t164754, uint32_t(1)); })}; invoke(t164752, NM(509), SITE(102777), t164753, uint32_t(2)); }); });
if (less(get(B14_70776, NM(302), SITE(102778)), Value(6.0), 1)) {
(void)({ const Value t164755 = B14_70776; ({ const Value t164756[] = {({ const Value t164757[] = {Value(2.5), Value(3.08), Value((-8.4)), Value(6.6), Value(0.75)}; call(G.cols_2092, undefined, t164757, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t164755, NM(210), SITE(102779), t164756, uint32_t(3)); }); });
}
(void)({ const Value t164758 = B14_70776; ({ const Value t164759[] = {listed({listed({Value((-5.9)), Value(3.0)}), listed({Value((-5.9)), Value(5.2)}), listed({Value((-4.4)), Value(5.2)}), listed({Value((-4.4)), Value(5.75)}), listed({Value(2.4), Value(5.75)}), listed({Value(2.4), Value(5.2)}), listed({Value(3.9), Value(5.2)}), listed({Value(3.9), Value(3.0)})}), ({ const Value t164760[] = {listed({Value(206.0), Value(190.0), Value(154.0)})}; call(P15_70778, undefined, t164760, uint32_t(1)); })}; invoke(t164758, NM(509), SITE(102780), t164759, uint32_t(2)); }); });
(void)({ const Value t164761[] = {K2_70774, B14_70776, T6_70777, (truthy(post2_70781) ? TX(11892) : TX(11893)), Value((-1.0)), Value(4.05), Value((truthy(post2_70781) ? 1.05 : 0.98)), listed({Value(126.0), Value(47.0), Value(44.0)})}; call(G.say2_2090, undefined, t164761, uint32_t(8)); });
(void)({ const Value t164762 = B14_70776; ({ const Value t164763[] = {listed({listed({listed({Value((-5.4)), Value(3.75)}), listed({Value(3.4), Value(3.75)})}), listed({listed({Value((-4.0)), Value(5.35)}), listed({Value(2.0), Value(5.35)})})}), Value(1.4), Value(0.9), listed({Value(84.0), Value(130.0), Value(128.0)})}; invoke(t164762, NM(210), SITE(102781), t164763, uint32_t(4)); }); });
for (Walk t164764(listed({listed({Value((-8.7)), Value(0.1)}), listed({Value((-5.6)), Value((-0.08))}), listed({Value((-2.5)), Value(0.05)}), listed({Value(0.2), Value(0.08)}), listed({Value(3.4), Value((-0.1))}), listed({Value(6.6), Value(0.05)})})); t164764.next();) { const Value t164765 = listOf(t164764.now()); Value x_70782 = element(t164765, 0.0); Value u_70783 = element(t164765, 1.0);
(void)({ const Value t164766 = B14_70776; ({ const Value t164767[] = {listed({listed({listed({x_70782, Value(0.0)}), listed({add(x_70782, u_70783), Value(2.5)})})}), Value(Jmax(1.5, (0.15 * num(get(B14_70776, NM(302), SITE(102782)))))), Value(1.0), listed({Value(126.0), Value(98.0), Value(74.0)})}; invoke(t164766, NM(210), SITE(102783), t164767, uint32_t(4)); }); });
}
(void)({ const Value t164768 = B14_70776; ({ const Value t164769[] = {Value((-9.0)), Value(0.0), Value(16.0), Value(0.18), ({ const Value t164770[] = {listed({Value(138.0), Value(112.0), Value(86.0)})}; call(P15_70778, undefined, t164770, uint32_t(1)); })}; invoke(t164768, NM(120), SITE(102784), t164769, uint32_t(5)); }); });
for (Walk t164771(listed({listed({Value((-7.7)), Value(0.55)})})); t164771.next();) { const Value t164772 = listOf(t164771.now()); Value x_70784 = element(t164772, 0.0); Value r4_70785 = element(t164772, 1.0);
{
(void)({ const Value t164773 = B14_70776; ({ const Value t164774[] = {x_70784, r4_70785, r4_70785, ({ const Value t164775[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(P15_70778, undefined, t164775, uint32_t(1)); })}; invoke(t164773, NM(349), SITE(102785), t164774, uint32_t(4)); }); });
(void)({ const Value t164776 = B14_70776; ({ const Value t164777[] = {x_70784, r4_70785, Value((num(r4_70785) - 0.11)), ({ const Value t164778[] = {wood5_70779}; call(P15_70778, undefined, t164778, uint32_t(1)); })}; invoke(t164776, NM(349), SITE(102786), t164777, uint32_t(4)); }); });
(void)({ const Value t164779 = B14_70776; ({ const Value t164780[] = {({ const Value t164781 = listed({Value(0.0), Value(0.8), Value(1.6), Value(2.4)}); ({ const Value t164782[] = {Value(function(w11231, "", 1, {x_70784, r4_70785}, 2))}; invoke(t164781, NM(16), SITE(102787), t164782, uint32_t(1)); }); }), Value(1.1), Value(1.0), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t164779, NM(210), SITE(102788), t164780, uint32_t(4)); }); });
}
}
(void)({ const Value t164783 = B14_70776; ({ const Value t164784[] = {listed({listed({Value((-1.35)), Value(2.62)}), listed({Value((-1.45)), Value(2.95)}), listed({Value((-1.0)), Value(2.95)}), listed({Value((-1.1)), Value(2.62)})}), ({ const Value t164785[] = {G.CREAM4_2086}; call(P15_70778, undefined, t164785, uint32_t(1)); }), Value(false)}; invoke(t164783, NM(509), SITE(102789), t164784, uint32_t(3)); }); });
(void)({ const Value t164786 = B14_70776; ({ const Value t164787[] = {listed({listed({listed({Value((-1.4)), Value(2.9)}), listed({Value((-1.95)), Value(3.05)}), listed({Value((-2.05)), Value(3.3)})}), listed({listed({Value((-1.05)), Value(2.9)}), listed({Value((-0.5)), Value(3.05)}), listed({Value((-0.4)), Value(3.3)})})}), Value(1.8), Value(1.0), listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t164786, NM(210), SITE(102790), t164787, uint32_t(4)); }); });
(void)({ const Value t164788 = B14_70776; ({ const Value t164789[] = {Value(5.6), Value(0.18), Value(1.2), Value(1.45), ({ const Value t164790[] = {listed({Value(222.0), Value(226.0), Value(226.0)})}; call(P15_70778, undefined, t164790, uint32_t(1)); })}; invoke(t164788, NM(120), SITE(102791), t164789, uint32_t(5)); }); });
(void)({ const Value t164791 = B14_70776; ({ const Value t164792[] = {TX(11894), Value(6.2), Value(0.75), Value(0.5), ({ const Value t164793 = K2_70774; ({ const Value t164794[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t164793, NM(479), SITE(102792), t164794, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t164791, NM(39), SITE(102793), t164792, uint32_t(7)); }); });
if (!truthy(get(T6_70777, NM(656), SITE(102794)))) {
{
Value W9_70787 = ({ const Value t164795[] = {listed({Value(138.0), Value(108.0), Value(80.0)})}; call(P15_70778, undefined, t164795, uint32_t(1)); });
(void)({ const Value t164796 = B14_70776; ({ const Value t164797[] = {listed({listed({listed({Value(10.1), Value(0.0)}), listed({Value(10.6), Value(5.0)})}), listed({listed({Value(13.1), Value(0.0)}), listed({Value(12.6), Value(5.0)})}), listed({listed({Value(11.4), Value(0.0)}), listed({Value(11.5), Value(5.0)})}), listed({listed({Value(10.2), Value(0.8)}), listed({Value(12.8), Value(3.4)})}), listed({listed({Value(13.0), Value(0.8)}), listed({Value(10.5), Value(3.4)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(12.8), Value(3.4)})})}), Value(Jmax(1.4, (0.14 * num(get(B14_70776, NM(302), SITE(102795)))))), Value(1.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; invoke(t164796, NM(210), SITE(102796), t164797, uint32_t(4)); }); });
(void)({ const Value t164798 = B14_70776; ({ const Value t164799[] = {Value(10.0), Value(5.0), Value(3.2), Value(2.7), W9_70787}; invoke(t164798, NM(120), SITE(102797), t164799, uint32_t(5)); }); });
(void)({ const Value t164800 = B14_70776; ({ const Value t164801[] = {listed({listed({listed({Value(10.0), Value(5.7)}), listed({Value(13.2), Value(5.7)})}), listed({listed({Value(10.0), Value(6.9)}), listed({Value(13.2), Value(6.9)})})}), Value(1.2), Value(0.8), listed({Value(80.0), Value(74.0), Value(70.0)})}; invoke(t164800, NM(210), SITE(102798), t164801, uint32_t(4)); }); });
(void)({ const Value t164802 = B14_70776; ({ const Value t164803[] = {listed({listed({Value(9.7), Value(7.6)}), listed({Value(11.6), Value(9.0)}), listed({Value(13.5), Value(7.6)})}), ({ const Value t164804[] = {listed({Value(134.0), Value(124.0), Value(112.0)})}; call(P15_70778, undefined, t164804, uint32_t(1)); })}; invoke(t164802, NM(509), SITE(102799), t164803, uint32_t(2)); }); });
Value q2_70788 = ({ const Value t164805[] = {listed({Value(116.0), Value(136.0), Value(132.0)})}; call(P15_70778, undefined, t164805, uint32_t(1)); });
(void)({ const Value t164806 = B14_70776; ({ const Value t164807[] = {listed({listed({Value((-15.6)), Value(0.45)}), listed({Value((-15.6)), Value(1.05)}), listed({Value((-13.4)), Value(1.05)}), listed({Value((-13.2)), Value(1.75)}), listed({Value((-11.9)), Value(1.75)}), listed({Value((-11.6)), Value(1.1)}), listed({Value((-10.3)), Value(1.0)}), listed({Value((-10.2)), Value(0.45)})}), q2_70788}; invoke(t164806, NM(509), SITE(102800), t164807, uint32_t(2)); }); });
(void)({ const Value t164808 = B14_70776; ({ const Value t164809[] = {listed({listed({Value((-13.0)), Value(1.1)}), listed({Value((-12.9)), Value(1.6)}), listed({Value((-12.1)), Value(1.6)}), listed({Value((-11.9)), Value(1.1)})}), ({ const Value t164810[] = {listed({Value(64.0), Value(66.0), Value(66.0)})}; call(P15_70778, undefined, t164810, uint32_t(1)); })}; invoke(t164808, NM(509), SITE(102801), t164809, uint32_t(2)); }); });
for (Walk t164811(listed({Value((-14.6)), Value((-11.1))})); t164811.next();) { Value x_70789 = t164811.now();
(void)({ const Value t164812 = B14_70776; ({ const Value t164813[] = {x_70789, Value(0.34), Value(0.34), ({ const Value t164814[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(P15_70778, undefined, t164814, uint32_t(1)); })}; invoke(t164812, NM(349), SITE(102802), t164813, uint32_t(4)); }); });
}
(void)({ const Value t164815 = B14_70776; ({ const Value t164816[] = {Value((-15.2)), Value(0.7), Value(1.2), Value(0.2), ({ const Value t164817[] = {listed({Value(150.0), Value(92.0), Value(64.0)})}; call(P15_70778, undefined, t164817, uint32_t(1)); }), Value(false)}; invoke(t164815, NM(120), SITE(102803), t164816, uint32_t(6)); }); });
if (equal(get(i_70775, NM(623), SITE(102804)), TX(11895))) {
(void)({ const Value t164818 = B14_70776; ({ const Value t164819[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.6)}), listed({Value((-11.35)), Value(1.8)}), listed({Value((-11.35)), Value(2.3)})}), listed({listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.45)), Value(1.6)}), listed({Value((-10.45)), Value(2.0)})})}), Value(Jmax(2.2, (0.26 * num(get(B14_70776, NM(302), SITE(102805)))))), Value(1.0), listed({Value(96.0), Value(118.0), Value(80.0)})}; invoke(t164818, NM(210), SITE(102806), t164819, uint32_t(4)); }); });
} else {
{
(void)({ const Value t164820 = B14_70776; ({ const Value t164821[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(1.9)}), listed({Value((-11.4)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.7)}), listed({Value((-10.4)), Value(2.35)})})}), Value(Jmax(1.6, (0.2 * num(get(B14_70776, NM(302), SITE(102807)))))), Value(1.0), listed({Value(122.0), Value(100.0), Value(76.0)})}; invoke(t164820, NM(210), SITE(102808), t164821, uint32_t(4)); }); });
for (Walk t164822(listed({listed({Value((-11.45)), Value(2.6)}), listed({Value((-10.35)), Value(2.45)}), listed({Value((-10.85)), Value(2.15)})})); t164822.next();) { const Value t164823 = listOf(t164822.now()); Value x_70790 = element(t164823, 0.0); Value y_70791 = element(t164823, 1.0);
{ double e_70792 = 0.0;
for (; (e_70792 < 7.0); (e_70792 = (e_70792 + 1.0))) {
{
double a2_70793 = ((-1.6) + (e_70792 * 0.53));
(void)({ const Value t164825 = B14_70776; ({ const Value t164826[] = {listed({listed({Value((num(x_70790) - 0.06)), y_70791}), listed({add(x_70790, Value((0.42 * std::sin(a2_70793)))), add(y_70791, Value((0.42 * std::cos(a2_70793))))}), listed({add(x_70790, Value(0.06)), y_70791})}), ({ const Value t164827[] = {(truthy(double(i32(e_70792) & i32(1.0))) ? listed({Value(112.0), Value(128.0), Value(84.0)}) : listed({Value(92.0), Value(112.0), Value(74.0)}))}; call(P15_70778, undefined, t164827, uint32_t(1)); }), Value(false)}; invoke(t164825, NM(509), SITE(102809), t164826, uint32_t(3)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 63278
Value w11310(const Call& c) { (void)c;   Box* x_71171 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t166048 = listOf(c[0]); Value s2_71175 = element(t166048, 0.0); 
return Value(less(s2_71175, x_71171->v, 0));
}
// function 63530
Value w11331(const Call& c) { Globals& G = *now_; (void)c;   const Value i_71299 = c.fn->held_()[0]; const Value K2_71298 = c.fn->held_()[1];  Value g_71300 = c[0]; 
Value z_71301 = ({ const Value t166539[] = {Value(({ Value t166540 = get(g_71300, NM(103), SITE(104088)); (num(t166540) - num(get(i_71299, NM(103), SITE(104089)))); })), get(g_71300, NM(442), SITE(104090))}; call(G.laneZ_2103, undefined, t166539, uint32_t(2)); }); double k_71302 = std::cos(num(({ const Value t166541 = get(g_71300, NM(857), SITE(104091)); truthy(t166541) ? t166541 : Value(0.0); })));
(void)({ const double t166546 = ({ Value t166545 = ({ const Value t166542[] = {Value(((20.0 - std::fabs(({ Value t166543 = get(g_71300, NM(103), SITE(104092)); (num(t166543) - num(get(i_71299, NM(103), SITE(104093)))); }))) / 6.0))}; call(G.clamp4_264, undefined, t166542, uint32_t(1)); }); (num(t166545) * num(({ const Value t166544[] = {Value(((num(get(g_71300, NM(442), SITE(104094))) - 3.0) / 5.0))}; call(G.clamp4_264, undefined, t166544, uint32_t(1)); }))); }); set(g_71300, NM(470), Value(t166546), SITE(104095)); t166546; });
Value ride6_71303 = ((k_71302 > 0.998) ? Value(function(w11332, "", 0, {K2_71298, g_71300, z_71301}, 2)) : Value(function(w11333, "", 0, {K2_71298, g_71300, z_71301, Value(k_71302)}, 2)));
return listed({z_71301, (truthy(get(g_71300, NM(1594), SITE(104096))) ? Value(function(w11334, "", 0, {K2_71298, g_71300, z_71301}, 2)) : ride6_71303)});
}
// function 69027
static Sleeper g11497(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71773 = c[0]; 
Value a2_71774 = ({ const Value t169318 = S44_71773; ({ const Value t169319[] = {({ const Value t169320 = S44_71773; ({ const Value t169321[] = {TX(1123), TX(1346), TX(1367)}; invoke(t169320, NM(1137), SITE(106082), t169321, uint32_t(3)); }); })}; invoke(t169318, NM(1138), SITE(106083), t169319, uint32_t(1)); }); });
(void)({ const Value t169322 = TX(1440); set(a2_71774, NM(84), t169322, SITE(106084)); t169322; });
(void)(co_await Each{({ const Value t169323 = a2_71774; ({ const Value t169324[] = {get(S44_71773, NM(7), SITE(106085)), get(S44_71773, NM(522), SITE(106086)), made(SHAPE(271), {Value(1.0)})}; invoke(t169323, NM(1136), SITE(106087), t169324, uint32_t(3)); }); })});
Value f3_71775 = ({ const Value t169325 = S44_71773; ({ const Value t169326[] = {TX(1570), add(get(S44_71773, NM(7), SITE(106088)), Value(1.0)), get(S44_71773, NM(522), SITE(106089))}; invoke(t169325, NM(411), SITE(106090), t169326, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169327 = a2_71774; ({ const Value t169328[] = {TX(117), Value(4.0), made(SHAPE(273), {Value(1.0)})}; invoke(t169327, NM(1140), SITE(106091), t169328, uint32_t(3)); }); })});
(void)({ const Value t169329 = S44_71773; ({ const Value t169330[] = {TX(1441), Value((-24.0)), a2_71774}; invoke(t169329, NM(1122), SITE(106092), t169330, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169331 = a2_71774; ({ const Value t169332[] = {TX(1213), Value(3.0)}; invoke(t169331, NM(1140), SITE(106093), t169332, uint32_t(2)); }); })});
if (truthy(({ const Value t169333 = S44_71773; ({ const Value t169334[] = {Value(0.4)}; invoke(t169333, NM(124), SITE(106094), t169334, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t169335 = a2_71774; ({ const Value t169336[] = {TX(1239), Value(5.0), made(SHAPE(273), {Value(1.0)})}; invoke(t169335, NM(1140), SITE(106095), t169336, uint32_t(3)); }); })});
}
(void)({ const Value t169337 = TX(1440); set(a2_71774, NM(84), t169337, SITE(106096)); t169337; });
(void)(co_await Each{({ const Value t169338 = a2_71774; invoke(t169338, NM(143), SITE(106097), nullptr, uint32_t(0)); })});
(void)({ const bool t169339 = true; set(f3_71775, NM(1144), Value(t169339), SITE(106098)); t169339; });
co_return undefined;
}
Value w11497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hx4 69763
Value w11511(const Call& c) { (void)c;     Value s2_71826 = c[0]; 
return ({ const Value t169484 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t169485[] = {Value(function(w11512, "", 1, {s2_71826}, 2))}; invoke(t169484, NM(16), SITE(106210), t169485, uint32_t(1)); }); });
}
// view 70060
Value w11534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1093), SITE(106527)), NM(545), SITE(106528));
}
// function 70460
Value w11587(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_72095 = c[0]; 
return Value(({ Value t170497 = get(a2_72095, NM(1151), SITE(107125)); less(t170497, get(self, NM(174), SITE(107126)), 1); }));
}
// function 70792
Value w11657(const Call& c) { (void)c;     Value a2_72333 = c[0]; 
return ({ const Value t171086 = ({ const Value t171085 = get(a2_72333, NM(638), SITE(107681)); !truthy(t171085) ? t171085 : Value(!truthy(get(a2_72333, NM(1167), SITE(107682)))); }); !truthy(t171086) ? t171086 : Value(!truthy(get(a2_72333, NM(1144), SITE(107683)))); });
}
// function 70802
Value w11664(const Call& c) { (void)c;   const Value K2_72339 = c.fn->held_()[0]; const Value a2_72337 = c.fn->held_()[1]; const Value X_72340 = c.fn->held_()[2]; const double m3_72341 = num(c.fn->held_()[3]);   
return ({ Value t171109 = ({ const Value t171101 = K2_72339; ({ const Value t171102[] = {X_72340, get(a2_72337, NM(522), SITE(107699))}; invoke(t171101, NM(523), SITE(107700), t171102, uint32_t(2)); }); }); f1934(K2_72339, a2_72337, t171109, ({ const Value t171103 = K2_72339; ({ const Value t171104[] = {({ Value t171108 = ({ const Value t171105 = get(K2_72339, NM(515), SITE(107701)); ({ const Value t171106[] = {X_72340}; invoke(t171105, NM(42), SITE(107702), t171106, uint32_t(1)); }); }); add(t171108, ({ const Value t171107 = get(a2_72337, NM(145), SITE(107703)); truthy(t171107) ? t171107 : Value(0.0); })); }), get(a2_72337, NM(522), SITE(107704))}; invoke(t171103, NM(524), SITE(107705), t171104, uint32_t(2)); }); }), m3_72341); });
}
// horn 71304
Value w11744(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72884 = c[0]; Value a2_72885 = c[1]; Value x_72886 = c[2]; Value y_72887 = c[3]; Value m3_72888 = c[4]; Value t_72889 = c[5]; 
Value P15_72890 = ({ const Value t171904[] = {K2_72884, a2_72885, x_72886, y_72887, m3_72888}; call(G.pen2_2236, undefined, t171904, uint32_t(5)); });
(void)({ const Value t171905 = P15_72890; ({ const Value t171906[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t171907[] = {TX(889)}; call(t_72889, undefined, t171907, uint32_t(1)); }), Value(0.09)}; invoke(t171905, NM(49), SITE(108141), t171906, uint32_t(3)); }); });
(void)({ const Value t171908 = P15_72890; ({ const Value t171909[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t171910[] = {TX(889)}; call(t_72889, undefined, t171910, uint32_t(1)); })}; invoke(t171908, NM(509), SITE(108142), t171909, uint32_t(2)); }); });
return undefined;
}
// come 71403
Value w11754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_72941 = c[0]; Value seen4_72942 = c[1]; 
Value R6_72943 = ({ Value t172060 = get(get(get(self, NM(4), SITE(108260)), NM(104), SITE(108261)), NM(649), SITE(108262)); element(t172060, element(({ const Value t172058 = get(self, NM(4), SITE(108263)); ({ const Value t172059[] = {get(st6_72941, NM(103), SITE(108264))}; invoke(t172058, NM(658), SITE(108265), t172059, uint32_t(1)); }); }), 0.0)); }); Value list5_72944 = ({ const Value t172063 = ({ const Value t172062 = ({ const Value t172061 = get(R6_72943, NM(732), SITE(108266)); truthy(t172061) ? t172061 : get(get(get(self, NM(4), SITE(108267)), NM(104), SITE(108268)), NM(732), SITE(108269)); }); truthy(t172062) ? t172062 : listed({listed({TX(11634), Value(1.0)})}); }); ({ const Value t172064[] = {Value(function(w11755, "", 1, {st6_72941, self}, 2))}; invoke(t172063, NM(70), SITE(108270), t172064, uint32_t(1)); }); });
if ((!truthy(lengthOf(list5_72944, SITE(108271))) || less(lengthOf(get(self, NM(117), SITE(108272)), SITE(108273)), Value(3.0), 1))) {
return undefined;
}
double a2_72945 = ({ Value t172068 = ({ const Value t172065 = self; invoke(t172065, NM(1391), SITE(108274), nullptr, uint32_t(0)); }); (num(t172068) * num(({ const Value t172066 = list5_72944; ({ const Value t172067[] = {Value(function(w11756, "", 2, {}, 2)), Value(0.0)}; invoke(t172066, NM(132), SITE(108275), t172067, uint32_t(2)); }); }))); }); Value k_72946 = element(element(list5_72944, 0.0), 0.0);
for (Walk t172069(list5_72944); t172069.next();) { Value r4_72961 = t172069.now();
if (((a2_72945 = ({ double t172070 = a2_72945; (t172070 - num(element(r4_72961, 1.0))); })) <= 0.0)) {
{
(void)(k_72946 = element(r4_72961, 0.0));
break;
}
}
}
(void)({ const Value t172071 = get(self, NM(1294), SITE(108276)); ({ const Value t172072[] = {k_72946}; invoke(t172071, NM(2), SITE(108277), t172072, uint32_t(1)); }); });
if (({ Value t172075 = lengthOf(get(self, NM(1294), SITE(108278)), SITE(108279)); less(t172075, Value(Jmin(3.0, (num(lengthOf(({ const Value t172074 = ({ const Value t172073 = get(R6_72943, NM(732), SITE(108280)); truthy(t172073) ? t172073 : get(get(get(self, NM(4), SITE(108281)), NM(104), SITE(108282)), NM(732), SITE(108283)); }); truthy(t172074) ? t172074 : Value(array()); }), SITE(108284))) - 1.0))), 1); })) {
(void)({ const Value t172076 = get(self, NM(1294), SITE(108285)); invoke(t172076, NM(224), SITE(108286), nullptr, uint32_t(0)); });
}
Value K2_72947 = ({ Value t172077 = G.KIND8_2240; element(t172077, k_72946); }); Value z_72948 = ({ Arr* t172078 = array(2); spread(t172078, get(K2_72947, NM(522), SITE(108287))); t172078->push(({ const Value t172079 = self; invoke(t172079, NM(1391), SITE(108288), nullptr, uint32_t(0)); })); const Value t172078r = call(G.mix3_265, undefined, t172078->a, uint32_t(t172078->n)); keep(t172078); t172078r; }); Value v_72949 = ({ Arr* t172080 = array(2); spread(t172080, get(K2_72947, NM(296), SITE(108289))); t172080->push(({ const Value t172081 = self; invoke(t172081, NM(1391), SITE(108290), nullptr, uint32_t(0)); })); const Value t172080r = call(G.mix3_265, undefined, t172080->a, uint32_t(t172080->n)); keep(t172080); t172080r; }); double n3_72950 = Jround(num(({ Arr* t172082 = array(2); spread(t172082, get(K2_72947, NM(126), SITE(108291))); t172082->push(Value(Jpow(num(({ const Value t172083 = self; invoke(t172083, NM(1391), SITE(108292), nullptr, uint32_t(0)); })), 1.5))); const Value t172082r = call(G.mix3_265, undefined, t172082->a, uint32_t(t172082->n)); keep(t172082); t172082r; }))); Value pad3_72951 = add(({ Value t172086 = ({ const Value t172084 = get(K2_72947, NM(697), SITE(108293)); truthy(t172084) ? t172084 : Value(6.0); }); add(t172086, Value((truthy(({ const Value t172085 = get(K2_72947, NM(1055), SITE(108294)); truthy(t172085) ? t172085 : get(K2_72947, NM(49), SITE(108295)); })) ? (n3_72950 * 2.4) : 0.0))); }), Value(8.0)); double dir_72952 = (less(({ const Value t172087 = self; invoke(t172087, NM(1391), SITE(108296), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_72953 = ({ double t172090 = ({ double t172089 = (num(v_72949) * dir_72952); (t172089 - (num(({ const Value t172088 = get(st6_72941, NM(505), SITE(108297)); truthy(t172088) ? t172088 : Value(0.0); })) / 0.72)); }); (t172090 - num(get(st6_72941, NM(296), SITE(108298)))); }); double side8_72954 = ((std::fabs(rel_72953) < 2.0) ? (less(get(st6_72941, NM(296), SITE(108299)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_72953 < 0.0) ? 1.0 : (-1.0)));
Value g_72955 = made(SHAPE(1813), {k_72946, K2_72947, z_72948, v_72949, Value(n3_72950), pad3_72951, Value(dir_72952), (truthy(seen4_72942) ? ({ Value t172093 = get(st6_72941, NM(103), SITE(108300)); add(t172093, Value((num(({ const Value t172091[] = {Value((-num(get(st6_72941, NM(12), SITE(108301))))), get(st6_72941, NM(526), SITE(108302)), Value((0.15 + (0.75 * num(({ const Value t172092 = self; invoke(t172092, NM(1391), SITE(108303), nullptr, uint32_t(0)); })))))}; call(G.mix3_265, undefined, t172091, uint32_t(3)); })) * num(z_72948)))); }) : ({ Value t172094 = get(st6_72941, NM(103), SITE(108304)); add(t172094, ((side8_72954 > 0.0) ? add(Value((num(get(st6_72941, NM(526), SITE(108305))) * num(z_72948))), pad3_72951) : Value((((-num(get(st6_72941, NM(12), SITE(108306)))) * num(z_72948)) - num(pad3_72951))))); })), ({ Value t172097 = get(st6_72941, NM(873), SITE(108307)); add(t172097, Value((num(z_72948) * num(({ Arr* t172095 = array(2); spread(t172095, get(K2_72947, NM(145), SITE(108308))); t172095->push(({ const Value t172096 = self; invoke(t172096, NM(1391), SITE(108309), nullptr, uint32_t(0)); })); const Value t172095r = call(G.mix3_265, undefined, t172095->a, uint32_t(t172095->n)); keep(t172095); t172095r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t172098 = self; invoke(t172098, NM(1391), SITE(108310), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t172102 = (16.0 * num(({ const Value t172099 = get(K2_72947, NM(1207), SITE(108311)); truthy(t172099) ? t172099 : Value(1.0); }))); (t172102 * num(({ const Value t172100[] = {Value(0.8), Value(1.3), ({ const Value t172101 = self; invoke(t172101, NM(1391), SITE(108312), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t172100, uint32_t(3)); }))); })), Value((less(({ const Value t172103 = self; invoke(t172103, NM(1391), SITE(108313), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t172104 = self; invoke(t172104, NM(1391), SITE(108314), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(108315)), Value(((num(({ const Value t172105 = self; invoke(t172105, NM(1391), SITE(108316), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach9_72956 = ((num(({ Value t172106 = get(st6_72941, NM(12), SITE(108317)); add(t172106, get(st6_72941, NM(526), SITE(108318))); })) * num(z_72948)) / Jmax(4.0, std::fabs(rel_72953)));
(void)({ const double t172109 = (reach9_72956 * num(({ const Value t172107[] = {Value(0.12), Value(0.4), ({ const Value t172108 = self; invoke(t172108, NM(1391), SITE(108319), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t172107, uint32_t(3)); }))); set(g_72955, NM(638), Value(t172109), SITE(108320)); t172109; });
(void)({ const Value t172113 = ({ Value t172112 = get(g_72955, NM(638), SITE(108321)); add(t172112, ({ const Value t172110[] = {Value(14.0), Value(55.0), ({ const Value t172111 = self; invoke(t172111, NM(1391), SITE(108322), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t172110, uint32_t(3)); })); }); set(g_72955, NM(143), t172113, SITE(108323)); t172113; });
(void)({ const Value t172114 = get(self, NM(117), SITE(108324)); ({ const Value t172115[] = {g_72955}; invoke(t172114, NM(2), SITE(108325), t172115, uint32_t(1)); }); });
if (truthy(get(K2_72947, NM(2358), SITE(108326)))) {
(void)({ const Value t172116 = get(self, NM(1457), SITE(108327)); ({ const Value t172117[] = {made(SHAPE(423), {get(K2_72947, NM(2358), SITE(108328)), z_72948, Value((side8_72954 * 0.8))})}; invoke(t172116, NM(2), SITE(108329), t172117, uint32_t(1)); }); });
}
return undefined;
}
// mam 73593
Value w11934(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73754 = c[0]; Value ph_73755 = c[1]; Value r4_73756 = c[2]; 
Value a2_73757 = ({ const Value t173662[] = {Value((-0.8)), Value(0.8)}; call(r4_73756, undefined, t173662, uint32_t(2)); }); double ca_73758 = std::cos(num(a2_73757)); double sa_73759 = std::sin(num(a2_73757)); Value k_73760 = ({ const Value t173663[] = {Value(1.15), Value(1.6)}; call(r4_73756, undefined, t173663, uint32_t(2)); }); Value s0_73761 = ({ const Value t173664[] = {s2_73754, Value(7.0)}; call(G.hash_268, undefined, t173664, uint32_t(2)); }); Value s1_73762 = ({ const Value t173665[] = {s2_73754, Value(8.0)}; call(G.hash_268, undefined, t173665, uint32_t(2)); });
return Value(function(w11935, "", 3, {s0_73761, s1_73762, ph_73755, Value(ca_73758), Value(sa_73759), k_73760, s2_73754}, 2));
}
// blend_ 74290
Value w11967(const Call& c) { (void)c;   const Value world_73934 = c.fn->held_()[0]; const Value s2_73935 = c.fn->held_()[1];  Value k_73943 = c[0]; 
return ({ const Value t173972 = world_73934; ({ const Value t173973[] = {s2_73935, Value(function(w11968, "", 1, {k_73943}, 2))}; invoke(t173972, NM(267), SITE(109224), t173973, uint32_t(2)); }); });
}
// relight 74510
static Sleeper g11982(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t174242(({ Arr* t174243 = array(1); spread(t174243, ({ const Value t174244 = get(self, NM(637), SITE(109523)); invoke(t174244, NM(1419), SITE(109524), nullptr, uint32_t(0)); })); Value{t174243}; })); t174242.next();) { Value q2_74027 = t174242.now();
{
if ((((!truthy(get(q2_74027, NM(60), SITE(109525))) || !truthy(get(q2_74027, NM(923), SITE(109526)))) || ({ Value t174245 = get(q2_74027, NM(3184), SITE(109527)); !equal(t174245, get(self, NM(126), SITE(109528))); })) || !truthy(get(q2_74027, NM(189), SITE(109529))))) {
continue;
}
(void)({ const Value t174246 = made(SHAPE(1845), {q2_74027, Value(0.0)}); set(self, NM(3177), t174246, SITE(109530)); t174246; });
(void)({ const Value t174247 = self; ({ const Value t174248[] = {q2_74027}; invoke(t174247, NM(190), SITE(109531), t174248, uint32_t(1)); }); });
Value h4_74028 = get(self, NM(1870), SITE(109532)); Value now5_74029 = ({ Arr* t174249 = array(6); spread(t174249, ({ const Value t174250 = get(self, NM(3180), SITE(109533)); ({ const Value t174251[] = {Value(function(w11983, "", 2, {}, 2))}; invoke(t174250, NM(70), SITE(109534), t174251, uint32_t(1)); }); })); t174249->push(Value((90.0 * num(get(h4_74028, NM(1249), SITE(109535)))))); t174249->push(Value((90.0 * num(get(h4_74028, NM(1250), SITE(109536)))))); t174249->push(Value((90.0 * num(get(h4_74028, NM(1251), SITE(109537)))))); t174249->push(Value((200.0 * num(get(h4_74028, NM(886), SITE(109538)))))); t174249->push(Value((200.0 * num(get(h4_74028, NM(1252), SITE(109539)))))); Value{t174249}; });
Value u_74030 = ({ const Value t174252 = self; ({ const Value t174253[] = {q2_74027, Value(true)}; invoke(t174252, NM(627), SITE(109540), t174253, uint32_t(2)); }); });
if (truthy(({ const Value t174259 = ({ const Value t174256 = ({ const Value t174255 = get(q2_74027, NM(3186), SITE(109541)); !truthy(t174255) ? t174255 : Value(({ Value t174254 = get(get(q2_74027, NM(3186), SITE(109542)), NM(267), SITE(109543)); equal(t174254, get(q2_74027, NM(60), SITE(109544))); })); }); !truthy(t174256) ? t174256 : Value((std::fabs((num(u_74030) - num(get(q2_74027, NM(125), SITE(109545))))) < 0.02)); }); !truthy(t174259) ? t174259 : ({ const Value t174257 = now5_74029; ({ const Value t174258[] = {Value(function(w11984, "", 2, {q2_74027}, 2))}; invoke(t174257, NM(529), SITE(109546), t174258, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t174260 = null; set(self, NM(3177), t174260, SITE(109547)); t174260; });
continue;
}
}
(void)({ const Value t174261 = now5_74029; set(q2_74027, NM(3186), t174261, SITE(109548)); t174261; });
(void)({ const Value t174262 = get(q2_74027, NM(60), SITE(109549)); set(now5_74029, NM(267), t174262, SITE(109550)); t174262; });
Value img_74031 = ({ const Value t174263 = self; ({ const Value t174264[] = {q2_74027}; invoke(t174263, NM(947), SITE(109551), t174264, uint32_t(1)); }); });
if (truthy(img_74031)) {
{
(void)({ const Value t174265[] = {get(q2_74027, NM(60), SITE(109552)), get(q2_74027, NM(129), SITE(109553)), u_74030, get(img_74031, NM(235), SITE(109554)), get(self, NM(3180), SITE(109555)), get(self, NM(1870), SITE(109556)), Value(0.0), Value(({ Value t174266 = get(q2_74027, NM(879), SITE(109557)); (num(t174266) * num(get(q2_74027, NM(1261), SITE(109558)))); }))}; call(G.tint3_7596, undefined, t174265, uint32_t(8)); });
(void)({ const Value t174267 = self; ({ const Value t174268[] = {q2_74027, made(SHAPE(1846), {q2_74027, img_74031, get(get(self, NM(3177), SITE(109559)), NM(126), SITE(109560)), u_74030})}; invoke(t174267, NM(233), SITE(109561), t174268, uint32_t(2)); }); });
}
}
(void)({ const Value t174269 = null; set(self, NM(3177), t174269, SITE(109562)); t174269; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w11982(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11982(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tins 78547
Value w12277(const Call& c) { (void)c;     Value p_76028 = c[0]; Value l_76029 = c[1]; 
return ({ const Value t179428 = l_76029; ({ const Value t179429[] = {Value(function(w12278, "", 1, {p_76028}, 2))}; invoke(t179428, NM(21), SITE(113775), t179429, uint32_t(1)); }); });
}
// function 78867
Value w12325(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_76132 = c.fn->held_()[0];  Value p4_76144 = c[0]; 
double y_76145 = (-num(get(G23_76132, NM(61), SITE(113935))));
(void)({ const Value t179722 = p4_76144; ({ const Value t179723[] = {glue({TX(12243), Value((y_76145 + 0.93)), TX(12244), Value((y_76145 + 0.985)), TX(12245), Value((y_76145 + 1.03)), TX(12246), Value((y_76145 + 1.032)), TX(12247), Value((y_76145 + 1.012)), TX(12248), Value((y_76145 + 1.0)), TX(12249), Value((y_76145 + 0.94)), TX(12250), Value((y_76145 + 0.83)), TX(12251), Value((y_76145 + 0.9)), TX(4008)}), TX(12252), G.INK5_2494, Value(0.01)}; invoke(t179722, NM(473), SITE(113936), t179723, uint32_t(4)); }); });
(void)({ const Value t179724 = p4_76144; ({ const Value t179725[] = {glue({TX(12253), Value((y_76145 + 1.012)), TX(12254), Value((y_76145 + 1.022)), TX(12255), Value((y_76145 + 1.021)), TX(12247), Value((y_76145 + 1.001)), TX(12256), Value((y_76145 + 0.994)), TX(12257), Value((y_76145 + 0.97))}), Value(0.0), TX(12258), Value(0.009)}; invoke(t179724, NM(473), SITE(113937), t179725, uint32_t(4)); }); });
for (Walk t179726(listed({Value(1.96), Value(2.04), Value(2.12)})); t179726.next();) { Value x_76146 = t179726.now();
(void)({ const Value t179727 = p4_76144; ({ const Value t179728[] = {listed({listed({x_76146, Value((y_76145 + 0.975))}), listed({add(x_76146, Value(0.05)), Value((y_76145 + 0.97))})}), TX(5890), Value(0.012)}; invoke(t179727, NM(117), SITE(113938), t179728, uint32_t(3)); }); });
}
return undefined;
}
// crown 81935
Value w12523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77180 = c[0]; Value w_77181 = c[1]; Value lo_77182 = c[2]; 
Value l_77183 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_77182, Value(0.08))})}); Value cy_77184 = add(lo_77182, Value(((1.0 - num(lo_77182)) * 0.46))); double ry_77185 = ((1.0 - num(lo_77182)) * 0.54); double nb_77186 = (6.0 + Jmod(num(s2_77180), 3.0)); Value B14_77187 = Value(array());
{ double i_77188 = 0.0;
for (; (i_77188 < nb_77186); (i_77188 = (i_77188 + 1.0))) {
{
double a2_77189 = (({ double t181821 = G.TAU35_2641; (t181821 * ({ double t181820 = i_77188; (t181820 + (0.6 * num(({ const Value t181819[] = {s2_77180, Value(i_77188)}; call(G.hash_268, undefined, t181819, uint32_t(2)); })))); })); }) / nb_77186); double d_77190 = (0.42 + (0.16 * num(({ const Value t181822[] = {s2_77180, Value(i_77188), Value(2.0)}; call(G.hash_268, undefined, t181822, uint32_t(3)); }))));
(void)({ const Value t181823 = B14_77187; ({ const Value t181824[] = {listed({Value((std::cos(a2_77189) * d_77190)), Value(((std::sin(a2_77189) * d_77190) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t181825[] = {s2_77180, Value(i_77188), Value(3.0)}; call(G.hash_268, undefined, t181825, uint32_t(3)); })))))})}; invoke(t181823, NM(2), SITE(115290), t181824, uint32_t(1)); }); });
}
} }
{ double i_77191 = 0.0;
for (; (i_77191 <= 30.0); (i_77191 = (i_77191 + 1.0))) {
{
double a2_77192 = ((((-M_PI) / 2.0) - 0.16) - (({ double t181827 = (G.TAU35_2641 - 0.32); (t181827 * i_77191); }) / 30.0)); double u_77193 = std::cos(a2_77192); double v_77194 = std::sin(a2_77192);
double r4_77195 = 0.5;
for (Walk t181828(B14_77187); t181828.next();) { const Value t181829 = listOf(t181828.now()); Value x_77196 = element(t181829, 0.0); Value y_77197 = element(t181829, 1.0); Value q2_77198 = element(t181829, 2.0);
{
double p_77199 = ({ double t181830 = (num(x_77196) * u_77193); (t181830 + (num(y_77197) * v_77194)); }); double e_77200 = ({ double t181832 = (num(q2_77198) * num(q2_77198)); (t181832 - (({ double t181831 = (num(x_77196) * num(x_77196)); (t181831 + (num(y_77197) * num(y_77197))); }) - (p_77199 * p_77199))); });
if ((e_77200 > 0.0)) {
(void)(r4_77195 = Jmax(r4_77195, (p_77199 + std::sqrt(e_77200))));
}
}
}
(void)({ const Value t181833 = l_77183; ({ const Value t181834[] = {listed({Value((({ double t181835 = (u_77193 * num(w_77181)); (t181835 * r4_77195); }) * 1.05)), add(cy_77184, Value((((v_77194 * ry_77185) * r4_77195) * ((v_77194 < 0.0) ? 0.86 : 1.0))))})}; invoke(t181833, NM(2), SITE(115291), t181834, uint32_t(1)); }); });
}
} }
(void)({ const Value t181836 = l_77183; ({ const Value t181837[] = {listed({Value(0.02), add(lo_77182, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t181836, NM(2), SITE(115292), t181837, uint32_t(3)); }); });
(void)({ const Value t181838 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_77182, Value(0.05))}), listed({Value(0.02), add(lo_77182, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_77183, NM(52), t181838, SITE(115293)); t181838; });
return l_77183;
}
// area4 82191
Value w12558(const Call& c) { Globals& G = *now_; (void)c;     Value c2_77367 = c[0]; Value l_77368 = c[1]; Value X_77369 = c[2]; Value Y_77370 = c[3]; Value m3_77371 = c[4]; Value t182125 = c[5]; if (t182125.undef()) t182125 = Value(1.0); Value wide4_77372 = t182125; 
if (truthy(({ const bool t182126 = (equal(get(c2_77367, NM(537), SITE(115423)), Value(true)) && less(m3_77371, Value(2.0), 1)); !t182126 ? Value(t182126) : get(l_77368, NM(51), SITE(115424)); }))) {
(void)({ const Value t182127 = c2_77367; ({ const Value t182128[] = {({ const Value t182129[] = {get(l_77368, NM(51), SITE(115425))}; call(G.massOf_283, undefined, t182129, uint32_t(1)); }), X_77369, Y_77370, m3_77371, wide4_77372, G.BEND_2694}; invoke(t182127, NM(1463), SITE(115426), t182128, uint32_t(6)); }); });
} else {
(void)({ const Value t182130[] = {c2_77367, l_77368, X_77369, Y_77370, m3_77371, wide4_77372}; call(G.poly_2696, undefined, t182130, uint32_t(6)); });
}
return undefined;
}
// airOf 82269
Value w12564(const Call& c) { Globals& G = *now_; (void)c;     Value place9_77401 = c[0]; Value open11_77402 = c[1]; 
Value o_77403 = ({ Obj* t182210 = object(2); copyInto(t182210, place9_77401); t182210->put(NM(695), ({ 0.0; undefined; })); Value{t182210}; });
for (Walk t182211(G.AIRS_2712); t182211.next();) { Value k_77404 = t182211.now();
if (({ Value t182212 = element(open11_77402, k_77404); !equal(t182212, ({ 0.0; undefined; })); })) {
(void)({ const Value t182213 = element(open11_77402, k_77404); put(o_77403, k_77404, t182213); t182213; });
}
}
return o_77403;
}
// ropeOf 88047
Value w12650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78036 = c[0]; Value i_78037 = c[1]; 
double dir_78038 = (truthy(double(i32(num(get(i_78037, NM(516), SITE(116484)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_78039 = Value(function(w12651, "X", 1, {i_78037, Value(dir_78038)}, 2)); Value l_78040 = ({ Arr* t183859 = array(3); t183859->push(listed({Value(4.0), add(({ const Value t183860 = get(K2_78036, NM(515), SITE(116485)); ({ const Value t183861[] = {f12651(Value(4.0), i_78037, dir_78038)}; invoke(t183860, NM(42), SITE(116486), t183861, uint32_t(1)); }); }), Value(15.5))})); spread(t183859, ({ const Value t183862 = G.TOWERS_2751; ({ const Value t183863[] = {Value(function(w12652, "", 1, {K2_78036, X_78039, i_78037, Value(dir_78038)}, 2))}; invoke(t183862, NM(16), SITE(116487), t183863, uint32_t(1)); }); })); t183859->push(listed({Value(940.0), add(({ const Value t183864 = get(K2_78036, NM(104), SITE(116488)); ({ const Value t183865[] = {f12651(Value(940.0), i_78037, dir_78038), Value(940.0)}; invoke(t183864, NM(81), SITE(116489), t183865, uint32_t(2)); }); }), Value(9.0))})); Value{t183859}; });
return made(SHAPE(1894), {X_78039, Value(dir_78038), l_78040, Value(function(w12653, "y", 1, {l_78040}, 0))});
}
// function 89353
Value w12802(const Call& c) { (void)c;   const Value P15_78694 = c.fn->held_()[0];  const Value t185287 = listOf(c[0]); Value t_78695 = element(t185287, 0.0); Value a2_78696 = element(t185287, 1.0); 
(void)({ const Value t185288 = P15_78694; ({ const Value t185289[] = {Value((num(a2_78696) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t185288, NM(488), SITE(117361), t185289, uint32_t(5)); }); });
(void)({ const Value t185290 = P15_78694; ({ const Value t185291[] = {Value((num(a2_78696) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t185290, NM(488), SITE(117362), t185291, uint32_t(5)); }); });
(void)({ const Value t185292 = P15_78694; ({ const Value t185293[] = {t_78695, a2_78696, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t185292, NM(39), SITE(117363), t185293, uint32_t(5)); }); });
return undefined;
}
// shape7 89538
Value w12825(const Call& c) { (void)c;     Value up6_78805 = c[0]; Value down5_78806 = c[1]; Value flat12_78807 = c[2]; Value tall2_78808 = c[3]; 
return Value(function(w12826, "", 5, {up6_78805, down5_78806, flat12_78807, tall2_78808}, 2));
}
// ocotillo 90088
Value w12879(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79011 = c[0]; 
Value m3_79012 = Value(array()); double n3_79013 = 7.0;
{ double i_79014 = 0.0;
for (; (i_79014 < n3_79013); (i_79014 = (i_79014 + 1.0))) {
{
double a2_79015 = ({ double t185958 = ((i_79014 - ((n3_79013 - 1.0) / 2.0)) * 0.19); (t185958 + (0.08 * (num(({ const Value t185957[] = {s2_79011, Value(i_79014)}; call(G.hash_268, undefined, t185957, uint32_t(2)); })) - 0.5))); }); double L5_79016 = (0.74 + (0.26 * num(({ const Value t185959[] = {s2_79011, Value(i_79014), Value(2.0)}; call(G.hash_268, undefined, t185959, uint32_t(3)); })))); double x_79017 = (std::sin(a2_79015) * L5_79016); double y_79018 = (std::cos(a2_79015) * L5_79016);
(void)({ const Value t185960 = m3_79012; ({ const Value t185961[] = {({ const Value t185962[] = {Value(0.0), Value(0.0), Value((x_79017 * 0.5)), Value((y_79018 * 0.56)), Value(0.008)}; call(G.stick_2857, undefined, t185962, uint32_t(5)); }), ({ const Value t185963[] = {Value((x_79017 * 0.5)), Value((y_79018 * 0.56)), Value(x_79017), Value(y_79018), Value(0.008), Value(0.011)}; call(G.stick_2857, undefined, t185963, uint32_t(6)); })}; invoke(t185960, NM(2), SITE(117771), t185961, uint32_t(2)); }); });
}
} }
return ({ const Value t185964[] = {m3_79012}; call(G.many_2855, undefined, t185964, uint32_t(1)); });
}
// aspen 91881
Value w13049(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79967 = c[0]; 
double lean6_79968 = ((num(({ const Value t188601[] = {s2_79967, Value(1.0)}; call(G.hash_268, undefined, t188601, uint32_t(2)); })) - 0.5) * 0.06); Value T6_79969 = ({ const Value t188602[] = {Value(0.0), Value(0.0), Value(lean6_79968), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_2920, undefined, t188602, uint32_t(6)); }); Value m3_79970 = listed({T6_79969});
{ double e_79972 = 0.0;
for (; (e_79972 < 6.0); (e_79972 = (e_79972 + 1.0))) {
{
double u_79973 = (e_79972 / 5.0); double w_79974 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_79973))))));
(void)({ const Value t188604 = m3_79970; ({ const Value t188605[] = {({ const Value t188606[] = {Value(({ double t188607 = (num(s2_79967) * 7.0); (t188607 + e_79972); })), Value(((lean6_79968 * u_79973) + ((num(({ const Value t188608[] = {s2_79967, Value(e_79972), Value(2.0)}; call(G.hash_268, undefined, t188608, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_79973))), Value(w_79974), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_2919, undefined, t188606, uint32_t(7)); })}; invoke(t188604, NM(2), SITE(119385), t188605, uint32_t(1)); }); });
}
} }
Value g_79971 = ({ const Value t188609[] = {m3_79970}; call(G.group6_2921, undefined, t188609, uint32_t(1)); });
(void)({ const Value t188612 = listed({({ const Value t188610[] = {Value(0.0), Value(0.0), Value((lean6_79968 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_2920, undefined, t188610, uint32_t(6)); }), ({ const Value t188611[] = {Value((lean6_79968 * 0.5)), Value(0.45), Value(lean6_79968), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_2920, undefined, t188611, uint32_t(6)); })}); set(g_79971, NM(53), t188612, SITE(119386)); t188612; });
return g_79971;
}
// hue2 92259
Value w13067(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80023 = c[0]; Value k_80024 = c[1]; Value t188703 = c[2]; if (t188703.undef()) t188703 = Value(26.0); Value slow5_80025 = t188703; 
double u_80026 = ({ double t188704 = (num(get(K2_80023, NM(507), SITE(119404))) / num(slow5_80025)); (t188704 + (num(k_80024) * 3.7)); }); double i_80027 = std::floor(u_80026); Value t_80028 = ({ const Value t188705[] = {Value((u_80026 - i_80027)), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t188705, uint32_t(3)); });
return ({ const Value t188706 = K2_80023; ({ const Value t188707[] = {({ Value t188708 = G.HUES2_2935; element(t188708, Jmod((Jmod(num(add(Value((i_80027 * 3.0)), k_80024)), 7.0) + 7.0), 7.0)); }), ({ Value t188709 = G.HUES2_2935; element(t188709, Jmod((Jmod(num(add(Value(((i_80027 + 1.0) * 3.0)), k_80024)), 7.0) + 7.0), 7.0)); }), t_80028}; invoke(t188706, NM(480), SITE(119405), t188707, uint32_t(3)); }); });
}
// river 93241
Value w13129(const Call& c) { Globals& G = *now_; (void)c;     Value X_80209 = c[0]; Value z_80210 = c[1]; Value base11_80211 = c[2]; Value k_80212 = c[3]; Value sd_80213 = c[4]; 
if (less(z_80210, Value(50.0), 0)) {
return base11_80211;
}
Value B14_80214 = ({ const Value t188995[] = {sd_80213, X_80209}; call(G.BANK4_2982, undefined, t188995, uint32_t(2)); });
if (less(z_80210, Value(60.0), 0)) {
return Value(({ double t188997 = (G.RIVER_2974 + 2.2); (t188997 + (0.5 * num(({ const Value t188996[] = {sd_80213, k_80212, Value((num(X_80209) / 30.0))}; call(G.noise_269, undefined, t188996, uint32_t(3)); })))); }));
}
if (less(z_80210, Value(72.0), 0)) {
return Value((G.RIVER_2974 + 0.7));
}
if (less(z_80210, B14_80214, 0)) {
return Value((G.RIVER_2974 - 3.0));
}
if (less(z_80210, Value(300.0), 0)) {
{
Value on14_80219 = ({ const Value t188998[] = {Value((num(z_80210) - num(B14_80214))), Value(0.0), Value(24.0)}; call(G.ease_267, undefined, t188998, uint32_t(3)); });
return Value(({ double t189002 = ({ double t188999 = (G.RIVER_2974 - 3.0); (t188999 + (6.0 * num(on14_80219))); }); (t189002 + (({ double t189001 = ((5.0 * (num(z_80210) - num(B14_80214))) / 40.0); (t189001 + (5.0 * num(({ const Value t189000[] = {sd_80213, k_80212, Value((num(X_80209) / 120.0))}; call(G.noise_269, undefined, t189000, uint32_t(3)); })))); }) * num(on14_80219))); }));
}
}
if (less(z_80210, Value(600.0), 0)) {
{
double q3_80220 = ({ double t189005 = (num(({ const Value t189003[] = {sd_80213, Value(1990.0), Value((num(X_80209) / 380.0))}; call(G.ridge3_2978, undefined, t189003, uint32_t(3)); })) * 0.7); (t189005 + (0.3 * num(({ const Value t189004[] = {sd_80213, Value(1991.0), Value((num(X_80209) / 110.0))}; call(G.ridge3_2978, undefined, t189004, uint32_t(3)); })))); });
return Value(({ double t189007 = (G.RIVER_2974 + 8.0); (t189007 + (100.0 * num(({ const Value t189006[] = {Value(q3_80220), Value(0.45), Value(0.95)}; call(G.ease_267, undefined, t189006, uint32_t(3)); })))); }));
}
}
double w_80215 = ((num(z_80210) * 0.5) + 260.0); double q2_80216 = ({ double t189012 = ({ double t189010 = (num(({ const Value t189008[] = {sd_80213, add(Value(1992.0), k_80212), Value((num(X_80209) / w_80215))}; call(G.ridge3_2978, undefined, t189008, uint32_t(3)); })) * 0.62); (t189010 + (0.34 * num(({ const Value t189009[] = {sd_80213, add(Value(1994.0), k_80212), Value((num(X_80209) / (w_80215 * 0.36)))}; call(G.ridge3_2978, undefined, t189009, uint32_t(3)); })))); }); (t189012 + (0.08 * num(({ const Value t189011[] = {sd_80213, add(Value(1996.0), k_80212), Value((num(X_80209) / (w_80215 * 0.1)))}; call(G.noise_269, undefined, t189011, uint32_t(3)); })))); }); const Value t189013 = listOf((less(z_80210, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_80210, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_80210, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_80210, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_80217 = element(t189013, 0.0); Value up6_80218 = element(t189013, 1.0);
return ({ Value t189016 = ({ const Value t189014[] = {add(lo_80217, Value((num(up6_80218) * q2_80216)))}; call(G.strat_2977, undefined, t189014, uint32_t(1)); }); add(t189016, ({ const Value t189015[] = {z_80210}; call(G.dip_2979, undefined, t189015, uint32_t(1)); })); });
}
// ironflower 93898
Value w13177(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80424 = c[0]; Value i_80425 = c[1]; Value T6_80426 = c[2]; 
Value P15_80427 = ({ const Value t189366[] = {K2_80424, T6_80426}; call(G.kit3_3002, undefined, t189366, uint32_t(2)); }); bool k_80428 = less(({ const Value t189367 = T6_80426; ({ const Value t189368[] = {Value(1.0)}; invoke(t189367, NM(61), SITE(119820), t189368, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t189369 = P15_80427; ({ const Value t189370[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t189369, NM(488), SITE(119821), t189370, uint32_t(5)); }); });
(void)({ const Value t189371 = P15_80427; ({ const Value t189372[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t189371, NM(487), SITE(119822), t189372, uint32_t(2)); }); });
if (k_80428) {
{ double e_80429 = 0.0;
for (; (e_80429 < 7.0); (e_80429 = (e_80429 + 1.0))) {
{
double a2_80430 = ((M_PI * (e_80429 + 0.5)) / 7.0); double u_80431 = std::cos(a2_80430); double v_80432 = std::sin(a2_80430); Value q2_80433 = ({ Value t189374 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t189374, Jmod(e_80429, 3.0)); });
(void)({ const Value t189375 = P15_80427; ({ const Value t189376[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_80431 * 3.4) - (v_80432 * 1.3))), Value(((13.0 + (v_80432 * 3.4)) + (u_80431 * 1.3)))}), listed({Value((u_80431 * 8.0)), Value((13.0 + (v_80432 * 7.4)))}), listed({Value(((u_80431 * 3.4) + (v_80432 * 1.3))), Value(((13.0 + (v_80432 * 3.4)) - (u_80431 * 1.3)))})}), q2_80433}; invoke(t189375, NM(487), SITE(119823), t189376, uint32_t(2)); }); });
}
} }
} else {
for (Walk t189377(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t189377.next();) { const Value t189378 = listOf(t189377.now()); Value a2_80434 = element(t189378, 0.0); Value b_80435 = element(t189378, 1.0); Value h4_80436 = element(t189378, 2.0); Value q2_80437 = element(t189378, 3.0);
{
(void)({ const Value t189379 = P15_80427; ({ const Value t189380[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_80434, b_80435})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P15_80427, NM(302), SITE(119824))))))}; invoke(t189379, NM(210), SITE(119825), t189380, uint32_t(3)); }); });
(void)({ const Value t189381 = P15_80427; ({ const Value t189382[] = {a2_80434, b_80435, h4_80436, q2_80437}; invoke(t189381, NM(349), SITE(119826), t189382, uint32_t(4)); }); });
(void)({ const Value t189383 = P15_80427; ({ const Value t189384[] = {listed({listed({a2_80434, Value((num(b_80435) - (num(h4_80436) * 0.96)))}), listed({add(a2_80434, Value((num(h4_80436) * 0.9))), Value((num(b_80435) - (num(h4_80436) * 0.3)))}), listed({add(a2_80434, Value((num(h4_80436) * 0.7))), add(b_80435, Value((num(h4_80436) * 0.6)))}), listed({add(a2_80434, Value((num(h4_80436) * 0.2))), add(b_80435, Value((num(h4_80436) * 0.2)))})}), Value(0.16)}; invoke(t189383, NM(215), SITE(119827), t189384, uint32_t(2)); }); });
}
}
}
(void)({ const Value t189385[] = {K2_80424, i_80425, Value((num(get(i_80425, NM(522), SITE(119828))) - 1.0)), listed({listed({Value((-15.0)), TX(186), ({ Value t189386 = G.PAINT_3012; element(t189386, Jmod(num(get(i_80425, NM(516), SITE(119829))), 7.0)); })})})}; call(G.cars2_3009, undefined, t189385, uint32_t(4)); });
(void)({ const Value t189387[] = {K2_80424, i_80425, Value((num(get(i_80425, NM(522), SITE(119830))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(299), {TX(1079), Value(1.0)})}), listed({Value(5.0), made(SHAPE(124), {TX(1417), Value((-1.0))})})})}; call(G.people3_3008, undefined, t189387, uint32_t(4)); });
return undefined;
}
// balanced 94134
Value w13198(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80581 = c[0]; Value i_80582 = c[1]; Value T6_80583 = c[2]; 
Value P15_80584 = ({ const Value t189782[] = {K2_80581, T6_80583, made(SHAPE(273), {Value((less(({ const Value t189783 = T6_80583; ({ const Value t189784[] = {Value(1.0)}; invoke(t189783, NM(61), SITE(120039), t189784, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189782, uint32_t(3)); }); Value R_2_80585 = ({ const Value t189791 = ({ Value t189786; t189786 = ({ const Value t189790 = ({ Value t189789 = get(K2_80581, NM(619), SITE(120040)); element(t189789, get(({ const Value t189787 = get(K2_80581, NM(515), SITE(120041)); ({ const Value t189788[] = {get(i_80582, NM(103), SITE(120042)), Value(12.0)}; invoke(t189787, NM(81), SITE(120043), t189788, uint32_t(2)); }); }), NM(623), SITE(120044))); }); if (t189790.none()) goto L189785; get(t189790, NM(566), SITE(120045)); }); L189785: t189786; }); truthy(t189791) ? t189791 : G.RED11_3004; }); Value q0_80586 = ({ const Value t189792 = K2_80581; ({ const Value t189793[] = {R_2_80585, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t189792, NM(480), SITE(120046), t189793, uint32_t(3)); }); }); Value q1_80587 = ({ const Value t189794 = q0_80586; ({ const Value t189795[] = {Value(function(w13199, "", 1, {}, 2))}; invoke(t189794, NM(16), SITE(120047), t189795, uint32_t(1)); }); });
(void)({ const Value t189796[] = {K2_80581, P15_80584, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_80586, Value(6.0), Value(0.3)}; call(G.beds_3014, undefined, t189796, uint32_t(6)); });
(void)({ const Value t189797 = P15_80584; ({ const Value t189798[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t189797, NM(215), SITE(120048), t189798, uint32_t(2)); }); });
(void)({ const Value t189799[] = {K2_80581, P15_80584, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_80582, NM(516), SITE(120049)), q1_80587}; call(G.block3_3013, undefined, t189799, uint32_t(8)); });
{ double e_80589 = 0.0;
for (; (e_80589 < 3.0); (e_80589 = (e_80589 + 1.0))) {
(void)({ const Value t189801[] = {K2_80581, P15_80584, ({ Value t189802 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t189802, e_80589); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t189803 = get(i_80582, NM(516), SITE(120050)); add(t189803, Value(e_80589)); }), q1_80587}; call(G.block3_3013, undefined, t189801, uint32_t(8)); });
} }
(void)({ const Value t189804[] = {K2_80581, i_80582, Value((num(get(i_80582, NM(522), SITE(120051))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(299), {TX(1079), Value(1.0)})}), listed({Value(9.0), made(SHAPE(124), {TX(1417), Value((-1.0))})})})}; call(G.people3_3008, undefined, t189804, uint32_t(4)); });
return undefined;
}
// W9 94905
double f13265(double u_81027) { 
return (110.0 + (420.0 * Jpow(u_81027, 0.7)));
}
// tortoises 98506
Value w13665(const Call& c) { (void)c;     Value K2_83092 = c[0]; Value q2_83093 = c[1]; Value T6_83094 = c[2]; 
double u_83095 = ({ double t195690 = (num(get(K2_83092, NM(507), SITE(123566))) * 0.02); (t195690 + (num(({ const Value t195688 = T6_83094; ({ const Value t195689[] = {Value(1.0)}; invoke(t195688, NM(61), SITE(123567), t195689, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t195691 = K2_83092; ({ const Value t195692[] = {TX(1479), add(get(q2_83093, NM(103), SITE(123568)), Value((2.4 * std::sin(u_83095)))), get(q2_83093, NM(522), SITE(123569)), made(SHAPE(2032), {Value(((std::cos(u_83095) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_83092, NM(507), SITE(123570))) * 0.06)), Value(1.25)})}; invoke(t195691, NM(1161), SITE(123571), t195692, uint32_t(4)); }); });
return undefined;
}
// arm3 99032
Value f13734(double x_83479, double y_83480, Value a2_83481, double L5_83482, double t_83483, double d_83484, Value P15_83472, Value bark2_83475, Value T6_83471, Value ends4_83477) { 
double X_83485 = (x_83479 + (std::sin(num(a2_83481)) * L5_83482)); double Y_83486 = (y_83480 + (std::cos(num(a2_83481)) * L5_83482));
(void)({ const Value t196859 = P15_83472; ({ const Value t196860[] = {listed({listed({Value((x_83479 - t_83483)), Value((y_83480 - 0.2))}), listed({Value((x_83479 + t_83483)), Value((y_83480 - 0.2))}), listed({Value((X_83485 + (t_83483 * 0.45))), Value(Y_83486)}), listed({Value((X_83485 - (t_83483 * 0.45))), Value(Y_83486)})}), bark2_83475, Value(false)}; invoke(t196859, NM(487), SITE(124310), t196860, uint32_t(3)); }); });
(void)({ const Value t196861 = P15_83472; ({ const Value t196862[] = {listed({listed({listed({Value((x_83479 - t_83483)), Value(y_83480)}), listed({Value((X_83485 - (t_83483 * 0.45))), Value(Y_83486)})}), listed({listed({Value((x_83479 + t_83483)), Value(y_83480)}), listed({Value((X_83485 + (t_83483 * 0.45))), Value(Y_83486)})})}), get(T6_83471, NM(49), SITE(124311)), Value(0.7)}; invoke(t196861, NM(210), SITE(124312), t196862, uint32_t(3)); }); });
(void)({ const Value t196863 = ends4_83477; ({ const Value t196864[] = {listed({Value(X_83485), Value(Y_83486)})}; invoke(t196863, NM(2), SITE(124313), t196864, uint32_t(1)); }); });
if (truthy(d_83484)) {
for (Walk t196865(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t196865.next();) { Value e_83487 = t196865.now();
(void)f13734(X_83485, (Y_83486 - 0.05), Value(({ double t196868 = (num(a2_83481) * 0.7); (t196868 + (num(e_83487) * (0.55 + (0.2 * num(({ const Value t196866 = T6_83471; ({ const Value t196867[] = {lengthOf(ends4_83477, SITE(124314))}; invoke(t196866, NM(61), SITE(124315), t196867, uint32_t(1)); }); })))))); })), (L5_83482 * 0.56), (t_83483 * 0.46), (d_83484 - 1.0), P15_83472, bark2_83475, T6_83471, ends4_83477);
}
}
return undefined;
}
// function 99339
Value w13772(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83671 = c.fn->held_()[0]; const Value i_83672 = c.fn->held_()[1]; const Value T6_83673 = c.fn->held_()[2];   
return ({ const Value t197538 = G.things5_3149; ({ const Value t197539[] = {K2_83671, i_83672, T6_83673}; invoke(t197538, NM(3328), SITE(124801), t197539, uint32_t(3)); }); });
}
// function 100392
Value w13855(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84087 = c.fn->held_()[0];   
{ double e_84090 = 0.0;
for (; (e_84090 < 6.0); (e_84090 = (e_84090 + 1.0))) {
(void)({ double t198803 = ((-1.4) + (e_84090 * 0.56)); Value t198804 = ((Jmod(e_84090, 3.0) == 2.0) ? G.ONION_3170 : ((e_84090 == 4.0) ? G.GREEN4_3172 : G.TOMATO_3169)); f3066(S44_84087, t198803, 0.68, 0.46, 0.32, t198804, 3.0, (e_84090 * 9.0)); });
} }
{ double e_84091 = 0.0;
for (; (e_84091 < 4.0); (e_84091 = (e_84091 + 1.0))) {
{
(void)({ double t198808 = ((-1.35) + (e_84091 * 0.72)); f3068(S44_84087, t198808, 0.0, 0.52, 0.36, ({ Value t198807 = G.PLASTIC_3161; element(t198807, Jmod(double(i32(num(({ double t198806 = e_84091; add(Value(t198806), get(S44_84087, NM(532), SITE(125626))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t198809 = ((-1.35) + (e_84091 * 0.72)); Value t198810 = (truthy(double(i32(e_84091) & i32(1.0))) ? G.TOMATO_3169 : listed({Value(232.0), Value(196.0), Value(92.0)})); f3066(S44_84087, t198809, 0.35, 0.46, 0.18, t198810, 3.0, ((e_84091 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// greens 100418
Value w13859(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84103 = c[0]; 
const Value t198828 = S44_84103; needObject(t198828); Value P15_84104 = get(t198828, NM(892), SITE(125636)); Value mat5_84105 = get(t198828, NM(484), SITE(125637));
if (less(({ const Value t198829 = S44_84103; ({ const Value t198830[] = {Value(1.0)}; invoke(t198829, NM(61), SITE(125638), t198830, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t198831[] = {S44_84103, Value((-0.6)), ({ const Value t198832 = S44_84103; ({ const Value t198833[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t198832, NM(1137), SITE(125639), t198833, uint32_t(2)); }); })}; call(G.sunshade_7732, undefined, t198831, uint32_t(3)); });
}
(void)({ const Value t198834 = P15_84104; ({ const Value t198835[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t198836[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_84105, undefined, t198836, uint32_t(1)); })}; invoke(t198834, NM(487), SITE(125640), t198835, uint32_t(2)); }); });
(void)({ const Value t198837 = S44_84103; ({ const Value t198838[] = {Value(function(w13860, "", 0, {S44_84103}, 2))}; invoke(t198837, NM(233), SITE(125641), t198838, uint32_t(1)); }); });
(void)({ const Value t198839[] = {S44_84103, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_3177, undefined, t198839, uint32_t(2)); });
return undefined;
}
// function 100422
Value w13860(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84103 = c.fn->held_()[0];   
{ double e_84106 = 0.0;
for (; (e_84106 < 5.0); (e_84106 = (e_84106 + 1.0))) {
(void)({ double t198845 = ((-1.5) + (e_84106 * 0.74)); double t198846 = (0.34 + (0.16 * num(({ const Value t198841 = S44_84103; ({ const Value t198842[] = {Value((20.0 + e_84106))}; invoke(t198841, NM(61), SITE(125642), t198842, uint32_t(1)); }); })))); Value t198847 = ({ Value t198844 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_3170, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t198844, Jmod(double(i32(num(({ double t198843 = e_84106; add(Value(t198843), get(S44_84103, NM(532), SITE(125643))); }))) & i32(7.0)), 5.0)); }); f3066(S44_84103, t198845, 0.08, 0.68, t198846, t198847, 4.0, (e_84106 * 7.0)); });
} }
(void)({ const Value t198848 = get(S44_84103, NM(1204), SITE(125644)); ({ const Value t198849[] = {add(get(S44_84103, NM(481), SITE(125645)), Value(0.2)), add(get(S44_84103, NM(522), SITE(125646)), Value(0.3)), ({ Obj* t198850 = object(6); copyInto(t198850, ({ const Value t198851 = get(S44_84103, NM(1204), SITE(125647)); ({ const Value t198852[] = {Value(double(i32(num(get(S44_84103, NM(532), SITE(125648)))) & i32(1023.0)))}; invoke(t198851, NM(578), SITE(125649), t198852, uint32_t(1)); }); })); t198850->put(NM(361), TX(1324)); t198850->put(NM(818), TX(1388)); t198850->put(NM(370), Value(1.0)); t198850->put(NM(297), Value(2.0)); t198850->put(NM(597), TX(1201)); Value{t198850}; })}; invoke(t198848, NM(579), SITE(125650), t198849, uint32_t(3)); }); });
return undefined;
}
// function 100741
Value w13905(const Call& c) { (void)c;   const Value K2_84249 = c.fn->held_()[0]; const Value S44_84246 = c.fn->held_()[1];   
(void)({ const Value t199352 = K2_84249; ({ const Value t199353[] = {made(SHAPE(521), {TX(2166), add(get(S44_84246, NM(481), SITE(125939)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(2167), Value(0.0), Value(1.0), Value(true)}), get(S44_84246, NM(522), SITE(125940)), get(get(K2_84249, NM(515), SITE(125941)), NM(42), SITE(125942))}; invoke(t199352, NM(1604), SITE(125943), t199353, uint32_t(3)); }); });
(void)({ const Value t199354 = S44_84246; ({ const Value t199355[] = {Value(1.6), made(SHAPE(2072), {Value(0.2), TX(1080), Value((-1.0))})}; invoke(t199354, NM(579), SITE(125944), t199355, uint32_t(2)); }); });
return undefined;
}
// frond 101042
Value w13946(const Call& c) { Globals& G = *now_; (void)c;     Value x_84426 = c[0]; Value y_84427 = c[1]; Value a2_84428 = c[2]; Value len3_84429 = c[3]; Value drop4_84430 = c[4]; Value w_84431 = c[5]; Value t199698 = c[6]; if (t199698.undef()) t199698 = Value(4.0); Value cut3_84432 = t199698; 
Value up6_84433 = Value(array()); Value lo_84434 = Value(array()); double n3_84435 = (truthy(G.FINE2_3209) ? 7.0 : 3.0);
{ double i_84436 = 0.0;
for (; (i_84436 <= n3_84435); (i_84436 = (i_84436 + 1.0))) {
{
double u_84437 = (i_84436 / n3_84435); Value px3_84438 = add(x_84426, Value(((std::cos(num(a2_84428)) * num(len3_84429)) * u_84437))); double py2_84439 = ({ Value t199700 = add(y_84427, Value(((std::sin(num(a2_84428)) * num(len3_84429)) * u_84437))); (num(t199700) - ((num(drop4_84430) * u_84437) * u_84437)); }); double k_84440 = (num(w_84431) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_84437 * 0.95))))));
(void)({ const Value t199701 = up6_84433; ({ const Value t199702[] = {listed({px3_84438, Value((py2_84439 + (k_84440 * 0.35)))})}; invoke(t199701, NM(2), SITE(126154), t199702, uint32_t(1)); }); });
(void)({ const Value t199703 = lo_84434; ({ const Value t199704[] = {listed({px3_84438, Value((py2_84439 - (k_84440 * (truthy(({ const Value t199705 = cut3_84432; !truthy(t199705) ? t199705 : Value(Jmod(i_84436, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t199703, NM(2), SITE(126155), t199704, uint32_t(1)); }); });
}
} }
return ({ Arr* t199706 = array(2); spread(t199706, up6_84433); spread(t199706, ({ const Value t199707 = lo_84434; invoke(t199707, NM(59), SITE(126156), nullptr, uint32_t(0)); })); Value{t199706}; });
}
// thicket 101219
Value w13966(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84588 = c[0]; 
Value m3_84589 = Value(array());
(void)f13967(6.0, 0.46, 0.13, 0.15, 0.15, 0.0, m3_84589, s2_84588);
(void)f13967(5.0, 0.34, 0.32, 0.15, 0.14, 10.0, m3_84589, s2_84588);
(void)f13967(3.0, 0.2, (0.45 + (0.06 * num(({ const Value t199944[] = {s2_84588, Value(5.0)}; call(G.hash_268, undefined, t199944, uint32_t(2)); })))), 0.14, 0.14, 20.0, m3_84589, s2_84588);
return ({ const Value t199945[] = {m3_84589}; call(G.many3_3207, undefined, t199945, uint32_t(1)); });
}
// tw 102247
Value f14029(double a2_84912, double w_84913, double h4_84914, double u_84915, Value r4_84904, Value P15_84906, Value st6_84907, Value K2_84901, Value T6_84903) { Globals& G = *now_; 
Value l_84916 = listed({listed({Value((a2_84912 - w_84913)), Value(0.0)})}); double n3_84917 = 6.0;
{ double e_84919 = 0.0;
for (; (e_84919 <= n3_84917); (e_84919 = (e_84919 + 1.0))) {
{
double v_84920 = (e_84919 / n3_84917); double x_84921 = ((w_84913 * Jpow((1.0 - v_84920), 0.55)) * (1.0 - (0.06 * num(({ const Value t200789[] = {Value((u_84915 + e_84919))}; call(r4_84904, undefined, t200789, uint32_t(1)); })))));
(void)({ const Value t200790 = l_84916; ({ const Value t200791[] = {listed({Value(((a2_84912 - x_84921) - 0.25)), Value(((h4_84914 * (0.3 + (0.7 * v_84920))) - 0.5))}), listed({Value((a2_84912 - x_84921)), Value((h4_84914 * (0.3 + (0.7 * v_84920))))})}; invoke(t200790, NM(2), SITE(126739), t200791, uint32_t(2)); }); });
}
} }
{ double e_84922 = n3_84917;
for (; (e_84922 >= 0.0); (e_84922 = (e_84922 - 1.0))) {
{
double v_84923 = (e_84922 / n3_84917); double x_84924 = ((w_84913 * Jpow((1.0 - v_84923), 0.55)) * (1.0 - (0.06 * num(({ const Value t200793[] = {Value(((u_84915 + 9.0) + e_84922))}; call(r4_84904, undefined, t200793, uint32_t(1)); })))));
(void)({ const Value t200794 = l_84916; ({ const Value t200795[] = {listed({Value((a2_84912 + x_84924)), Value((h4_84914 * (0.3 + (0.7 * v_84923))))}), listed({Value(((a2_84912 + x_84924) + 0.25)), Value(((h4_84914 * (0.3 + (0.7 * v_84923))) - 0.5))})}; invoke(t200794, NM(2), SITE(126740), t200795, uint32_t(2)); }); });
}
} }
(void)({ const Value t200796 = l_84916; ({ const Value t200797[] = {listed({Value((a2_84912 + w_84913)), Value(0.0)})}; invoke(t200796, NM(2), SITE(126741), t200797, uint32_t(1)); }); });
(void)({ const Value t200798 = P15_84906; ({ const Value t200799[] = {l_84916, st6_84907}; invoke(t200798, NM(487), SITE(126742), t200799, uint32_t(2)); }); });
Value b_84918 = Value(array());
{ double e_84925 = 1.0;
for (; (e_84925 < 9.0); (e_84925 = (e_84925 + 1.0))) {
(void)({ const Value t200801 = b_84918; ({ const Value t200802[] = {listed({listed({Value((a2_84912 - ((w_84913 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_84925 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_84914 * e_84925) / 9.0))}), listed({Value((a2_84912 + ((w_84913 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_84925 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_84914 * e_84925) / 9.0))})})}; invoke(t200801, NM(2), SITE(126743), t200802, uint32_t(1)); }); });
} }
(void)({ const Value t200803 = P15_84906; ({ const Value t200804[] = {b_84918, ({ const Value t200805 = K2_84901; ({ const Value t200806[] = {G.BLACK12_3190, Value(0.2)}; invoke(t200805, NM(479), SITE(126744), t200806, uint32_t(2)); }); }), Value(0.7)}; invoke(t200803, NM(210), SITE(126745), t200804, uint32_t(3)); }); });
if (((h4_84914 > 11.0) && less(get(T6_84903, NM(302), SITE(126746)), Value(1.6), 1))) {
{
(void)({ const Value t200807 = P15_84906; ({ const Value t200808[] = {listed({listed({Value((a2_84912 - 1.5)), Value((h4_84914 * 0.62))}), listed({Value((a2_84912 - 1.0)), Value((h4_84914 * 0.56)), Value((a2_84912 - 0.5)), Value((h4_84914 * 0.6))})}), null, ({ const Value t200809 = K2_84901; ({ const Value t200810[] = {G.BLACK12_3190, Value(0.5)}; invoke(t200809, NM(479), SITE(126747), t200810, uint32_t(2)); }); })}; invoke(t200807, NM(722), SITE(126748), t200808, uint32_t(3)); }); });
(void)({ const Value t200811 = P15_84906; ({ const Value t200812[] = {listed({listed({Value((a2_84912 + 0.5)), Value((h4_84914 * 0.6))}), listed({Value((a2_84912 + 1.0)), Value((h4_84914 * 0.56)), Value((a2_84912 + 1.5)), Value((h4_84914 * 0.62))})}), null, ({ const Value t200813 = K2_84901; ({ const Value t200814[] = {G.BLACK12_3190, Value(0.5)}; invoke(t200813, NM(479), SITE(126749), t200814, uint32_t(2)); }); })}; invoke(t200811, NM(722), SITE(126750), t200812, uint32_t(3)); }); });
(void)({ const Value t200815 = P15_84906; ({ const Value t200816[] = {listed({listed({Value((a2_84912 - 1.1)), Value((h4_84914 * 0.45))}), listed({Value(a2_84912), Value((h4_84914 * 0.41)), Value((a2_84912 + 1.1)), Value((h4_84914 * 0.45))})}), null, ({ const Value t200817 = K2_84901; ({ const Value t200818[] = {G.BLACK12_3190, Value(0.5)}; invoke(t200817, NM(479), SITE(126751), t200818, uint32_t(2)); }); })}; invoke(t200815, NM(722), SITE(126752), t200816, uint32_t(3)); }); });
(void)({ const Value t200819 = P15_84906; ({ const Value t200820[] = {listed({listed({listed({Value((a2_84912 - 0.1)), Value((h4_84914 * 0.58))}), listed({Value((a2_84912 - 0.35)), Value((h4_84914 * 0.5))}), listed({Value((a2_84912 + 0.3)), Value((h4_84914 * 0.5))})})}), ({ const Value t200821 = K2_84901; ({ const Value t200822[] = {G.BLACK12_3190, Value(0.4)}; invoke(t200821, NM(479), SITE(126753), t200822, uint32_t(2)); }); }), Value(0.8)}; invoke(t200819, NM(210), SITE(126754), t200820, uint32_t(3)); }); });
}
}
return undefined;
}
// fallen 103102
Value w14092(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85554 = c[0]; Value q2_85555 = c[1]; Value T6_85556 = c[2]; 
Value P15_85557 = ({ const Value t202714[] = {K2_85554, get(T6_85556, NM(7), SITE(128039)), get(T6_85556, NM(8), SITE(128040)), get(T6_85556, NM(302), SITE(128041)), get(T6_85556, NM(190), SITE(128042))}; call(G.pen5_3198, undefined, t202714, uint32_t(5)); }); Value f3_85558 = get(T6_85556, NM(204), SITE(128043));
(void)({ const Value t202715 = T6_85556; ({ const Value t202716[] = {get(T6_85556, NM(7), SITE(128044)), get(T6_85556, NM(8), SITE(128045)), Value(3.0)}; invoke(t202715, NM(239), SITE(128046), t202716, uint32_t(3)); }); });
(void)({ const double t202717 = 0.9; set(get(K2_85554, NM(186), SITE(128047)), NM(290), Value(t202717), SITE(128048)); t202717; });
(void)({ const Value t202718 = P15_85557; ({ const Value t202719[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t202720[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85558, undefined, t202720, uint32_t(1)); })}; invoke(t202718, NM(722), SITE(128049), t202719, uint32_t(2)); }); });
(void)({ const Value t202721 = P15_85557; ({ const Value t202722[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t202723[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_85558, undefined, t202723, uint32_t(1)); }), Value(true)}; invoke(t202721, NM(349), SITE(128050), t202722, uint32_t(5)); }); });
(void)({ const Value t202724 = P15_85557; ({ const Value t202725[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t202724, NM(349), SITE(128051), t202725, uint32_t(5)); }); });
(void)({ const Value t202726 = P15_85557; ({ const Value t202727[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t202728[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85558, undefined, t202728, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T6_85556, NM(302), SITE(128052))))))}; invoke(t202726, NM(210), SITE(128053), t202727, uint32_t(3)); }); });
(void)({ const Value t202729 = P15_85557; ({ const Value t202730[] = {({ const Value t202731[] = {get(q2_85555, NM(532), SITE(128054)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_3211, undefined, t202731, uint32_t(7)); }), ({ const Value t202732[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_85558, undefined, t202732, uint32_t(1)); })}; invoke(t202729, NM(487), SITE(128055), t202730, uint32_t(2)); }); });
(void)({ const Value t202733 = P15_85557; ({ const Value t202734[] = {({ const Value t202735[] = {add(get(q2_85555, NM(532), SITE(128056)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_3211, undefined, t202735, uint32_t(7)); }), ({ const Value t202736[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_85558, undefined, t202736, uint32_t(1)); })}; invoke(t202733, NM(487), SITE(128057), t202734, uint32_t(2)); }); });
for (Walk t202737(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t202737.next();) { Value a2_85559 = t202737.now();
{
(void)({ const Value t202738 = P15_85557; ({ const Value t202739[] = {listed({listed({listed({a2_85559, Value(0.4)}), listed({add(a2_85559, Value(0.1)), Value(0.7)})})}), ({ const Value t202740[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85558, undefined, t202740, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T6_85556, NM(302), SITE(128058))))))}; invoke(t202738, NM(210), SITE(128059), t202739, uint32_t(3)); }); });
(void)({ const Value t202741 = P15_85557; ({ const Value t202742[] = {listed({listed({listed({add(a2_85559, Value(0.07)), Value(0.68)}), listed({add(a2_85559, Value(0.11)), Value(0.72)})})}), ({ const Value t202743[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_85558, undefined, t202743, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T6_85556, NM(302), SITE(128060))))))}; invoke(t202741, NM(210), SITE(128061), t202742, uint32_t(3)); }); });
}
}
return undefined;
}
// top3 103194
double f14099(double a2_85622) { 
double u_85623 = ((a2_85622 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_85623) * (1.0 - u_85623)));
}
// function 103519
Value w14109(const Call& c) { (void)c;   const Value g_85690 = c.fn->held_()[0];   
return call(g_85690, undefined, nullptr, uint32_t(0));
}
// roof6 104500
Value f14157(double a2_85980, double w_85981, double y_85982, double h4_85983, Value P15_85970, Value green5_85973, Value T6_85969) { 
(void)({ const Value t203949 = P15_85970; ({ const Value t203950[] = {listed({listed({Value((a2_85980 - w_85981)), Value((y_85982 + 0.5))}), listed({Value((a2_85980 - (w_85981 * 0.9))), Value(y_85982), Value((a2_85980 - (w_85981 * 0.74))), Value((y_85982 + h4_85983))}), listed({Value((a2_85980 + (w_85981 * 0.74))), Value((y_85982 + h4_85983))}), listed({Value((a2_85980 + (w_85981 * 0.9))), Value(y_85982), Value((a2_85980 + w_85981)), Value((y_85982 + 0.5))}), listed({Value((a2_85980 + (w_85981 * 0.88))), Value((y_85982 - 0.3))}), listed({Value((a2_85980 - (w_85981 * 0.88))), Value((y_85982 - 0.3))})}), green5_85973}; invoke(t203949, NM(722), SITE(128826), t203950, uint32_t(2)); }); });
for (Walk t203951(listed({Value((-1.0)), Value(1.0)})); t203951.next();) { Value d_85984 = t203951.now();
(void)({ const Value t203952 = P15_85970; ({ const Value t203953[] = {listed({listed({Value((a2_85980 + ((num(d_85984) * w_85981) * 0.7))), Value((y_85982 + h4_85983))}), listed({Value((a2_85980 + ((num(d_85984) * w_85981) * 0.5))), Value(((y_85982 + h4_85983) + 1.2)), Value((a2_85980 + ((num(d_85984) * w_85981) * 0.3))), Value(((y_85982 + h4_85983) + 0.5))}), listed({Value((a2_85980 + ((num(d_85984) * w_85981) * 0.16))), Value((y_85982 + h4_85983)), Value((a2_85980 + ((num(d_85984) * w_85981) * 0.1))), Value(((y_85982 + h4_85983) + 0.7))})}), null, ({ const Value t203954 = T6_85969; ({ const Value t203955[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t203954, NM(484), SITE(128827), t203955, uint32_t(1)); }); })}; invoke(t203952, NM(722), SITE(128828), t203953, uint32_t(3)); }); });
}
(void)({ const Value t203956 = P15_85970; ({ const Value t203957[] = {Value(a2_85980), Value(((y_85982 + h4_85983) + 0.7)), Value(0.32), ({ const Value t203958 = T6_85969; ({ const Value t203959[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t203958, NM(484), SITE(128829), t203959, uint32_t(1)); }); })}; invoke(t203956, NM(349), SITE(128830), t203957, uint32_t(4)); }); });
return undefined;
}
// coco 105427
Value w14240(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t205877[] = {Value(7.0), ({ const Value t205878[] = {G.palm4_3213}; call(G.mid3_3228, undefined, t205878, uint32_t(1)); })}; call(G.set7_3205, undefined, t205877, uint32_t(2)); });
}
// function 105447
Value w14247(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_86675 = c.fn->held_()[0]; const Value high4_86674 = c.fn->held_()[1];  Value X_86676 = c[0]; Value z_86677 = c[1]; Value base11_86678 = c[2]; Value k_86679 = c[3]; Value sd_86680 = c[4]; 
Value shore6_86681 = ({ const Value t205910[] = {sd_86680, X_86676}; call(G.SHORE_3202, undefined, t205910, uint32_t(2)); }); Value n3_86682 = ({ const Value t205911[] = {sd_86680, k_86679, X_86676, z_86677}; call(G.roll2_3321, undefined, t205911, uint32_t(4)); });
if (less(z_86677, shore6_86681, 0)) {
return ({ Value t205916 = ({ const Value t205912[] = {Value((num(base11_86678) - 0.6)), ({ const Value t205913[] = {Value(Jmax(2.2, (num(base11_86678) - 3.4))), Value(0.9), ({ const Value t205914[] = {z_86677, Value(58.0), shore6_86681}; call(G.ease_267, undefined, t205914, uint32_t(3)); })}; call(G.mix3_265, undefined, t205913, uint32_t(3)); }), ({ const Value t205915[] = {z_86677, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t205915, uint32_t(3)); })}; call(G.mix3_265, undefined, t205912, uint32_t(3)); }); add(t205916, Value((0.2 * num(n3_86682)))); });
}
double c2_86683 = (less(z_86677, far8_86675, 1) ? (num(({ const Value t205917[] = {sd_86680, add(k_86679, Value(200.0)), Value((num(X_86676) / ((num(z_86677) * 0.4) + 900.0)))}; call(G.noise_269, undefined, t205917, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_86683 > 0.0) ? ({ double t205920 = ((1.0 - std::exp(((-c2_86683) * 3.0))) * num(add(high4_86674, Value(((num(z_86677) * num(high4_86674)) * 0.0003))))); (t205920 * ({ double t205919 = (0.55 + (0.5 * num(({ const Value t205918[] = {sd_86680, add(k_86679, Value(60.0)), Value((num(X_86676) / ((num(z_86677) * 0.1) + 300.0)))}; call(G.ridge4_3322, undefined, t205918, uint32_t(3)); })))); (t205919 + (0.3 * num(n3_86682))); })); }) : (-8.0)));
}
// function 106182
Value w14287(const Call& c) { (void)c;   const Value K2_86940 = c.fn->held_()[0]; const Value i_86941 = c.fn->held_()[1];  Value X_86952 = c[0]; 
return ({ const Value t206654 = get(K2_86940, NM(104), SITE(130419)); ({ const Value t206655[] = {X_86952, get(i_86941, NM(522), SITE(130420))}; invoke(t206654, NM(81), SITE(130421), t206655, uint32_t(2)); }); });
}
// grapepickers 106640
Value w14332(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87284 = c[0]; Value q2_87285 = c[1]; Value T6_87286 = c[2]; 
Value f3_87287 = get(T6_87286, NM(204), SITE(131047));
{ double j_87289 = 0.0;
for (; (j_87289 < 4.0); (j_87289 = (j_87289 + 1.0))) {
(void)({ const Value t207731 = K2_87284; ({ const Value t207732[] = {Value(({ double t207733 = (num(get(q2_87285, NM(103), SITE(131048))) - 6.0); (t207733 + (j_87289 * 3.2)); })), ({ Value t207734 = get(q2_87285, NM(522), SITE(131049)); add(t207734, Value(double(i32(j_87289) & i32(1.0)))); }), ({ Obj* t207735 = object(5); copyInto(t207735, ({ const Value t207736 = K2_87284; ({ const Value t207737[] = {({ Value t207738 = get(q2_87285, NM(532), SITE(131050)); add(t207738, Value(j_87289)); })}; invoke(t207736, NM(578), SITE(131051), t207737, uint32_t(1)); }); })); t207735->put(NM(361), TX(1080)); t207735->put(NM(370), Value((truthy(double(i32(j_87289) & i32(1.0))) ? (-1.0) : 1.0))); t207735->put(NM(297), Value(1.0)); t207735->put(NM(597), ({ Value t207739 = listed({TX(13085), TX(13057), TX(13199)}); element(t207739, Jmod(j_87289, 3.0)); })); Value{t207735}; })}; invoke(t207731, NM(579), SITE(131052), t207732, uint32_t(3)); }); });
} }
Value P15_87288 = ({ const Value t207740[] = {K2_87284, get(T6_87286, NM(7), SITE(131053)), get(T6_87286, NM(8), SITE(131054)), get(T6_87286, NM(302), SITE(131055)), get(T6_87286, NM(190), SITE(131056))}; call(G.pen5_3198, undefined, t207740, uint32_t(5)); });
{ double e_87290 = 0.0;
for (; (e_87290 < 5.0); (e_87290 = (e_87290 + 1.0))) {
{
(void)({ const Value t207742 = P15_87288; ({ const Value t207743[] = {Value((4.6 + (Jmod(e_87290, 3.0) * 0.72))), Value((double(i32((e_87290 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t207744[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_87287, undefined, t207744, uint32_t(1)); })}; invoke(t207742, NM(488), SITE(131057), t207743, uint32_t(5)); }); });
(void)({ const Value t207745 = P15_87288; ({ const Value t207746[] = {({ const Value t207747[] = {Value(double(i32(num(({ Value t207748 = get(q2_87285, NM(532), SITE(131058)); add(t207748, Value(e_87290)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_87290, 3.0) * 0.72))), Value(((double(i32((e_87290 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t207747, uint32_t(7)); }), ({ const Value t207749[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_87287, undefined, t207749, uint32_t(1)); }), Value(false)}; invoke(t207745, NM(487), SITE(131059), t207746, uint32_t(3)); }); });
}
} }
(void)({ const Value t207750 = K2_87284; ({ const Value t207751[] = {made(SHAPE(521), {TX(180), add(get(q2_87285, NM(103), SITE(131060)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(13200), Value(0.0), Value(1.0), Value(true)}), get(q2_87285, NM(522), SITE(131061)), Value(function(w14333, "", 1, {q2_87285, K2_87284}, 2))}; invoke(t207750, NM(1604), SITE(131062), t207751, uint32_t(3)); }); });
return undefined;
}
// strand 106922
Value w14377(const Call& c) { Globals& G = *now_; (void)c;     Value X_87552 = c[0]; Value z_87553 = c[1]; Value base11_87554 = c[2]; Value k_87555 = c[3]; Value sd_87556 = c[4]; 
return (less(z_87553, Value(45.0), 0) ? base11_87554 : ({ const Value t208311[] = {base11_87554, Value((1.4 + (0.8 * num(({ const Value t208312[] = {sd_87556, k_87555, X_87552, z_87553}; call(G.roll3_3357, undefined, t208312, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t208313[] = {z_87553, Value(45.0), Value(92.0)}; call(G.ease_267, undefined, t208313, uint32_t(3)); })), 0.6))}; call(G.mix3_265, undefined, t208311, uint32_t(3)); }));
}
// function 108335
Value w14451(const Call& c) { (void)c;   const Value S44_87699 = c.fn->held_()[0];   
(void)f3070(S44_87699, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f3070(S44_87699, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// function 108502
Value w14476(const Call& c) { (void)c;     const Value t208832 = listOf(c[0]); Value k_87779 = element(t208832, 0.0); Value f3_87780 = element(t208832, 1.0); 
return listed({k_87779, Value(function(w14477, "", 1, {f3_87780}, 2))});
}
// night5 108670
Value w14500(const Call& c) { (void)c;     Value e_87891 = c[0]; 
return Value(less(get(e_87891, NM(65), SITE(131867)), Value(0.75), 1));
}
// begin 109552
Value w14554(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88021 = c[0]; Value i_88022 = c[1]; Value T6_88023 = c[2]; 
(void)({ const double t209301 = 0.9; set(get(K2_88021, NM(186), SITE(131948)), NM(290), Value(t209301), SITE(131949)); t209301; });
return ({ const Value t209302[] = {K2_88021, get(T6_88023, NM(481), SITE(131950)), add(get(T6_88023, NM(8), SITE(131951)), Value(1.0)), get(T6_88023, NM(302), SITE(131952)), get(T6_88023, NM(49), SITE(131953))}; call(G.pen5_3198, undefined, t209302, uint32_t(5)); });
}
// palmetto 109669
Value w14569(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88112 = c[0]; 
Value m3_88113 = Value(array());
{ double i_88114 = 0.0;
for (; (i_88114 < 6.0); (i_88114 = (i_88114 + 1.0))) {
{
Value a2_88115 = ({ Value t209449 = ({ const Value t209447[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_88114 / 5.0))}; call(G.mix3_265, undefined, t209447, uint32_t(3)); }); add(t209449, Value((0.2 * (num(({ const Value t209448[] = {s2_88112, Value(i_88114)}; call(G.hash_268, undefined, t209448, uint32_t(2)); })) - 0.5)))); }); double L5_88116 = (0.5 + (0.24 * num(({ const Value t209450[] = {s2_88112, Value(i_88114), Value(2.0)}; call(G.hash_268, undefined, t209450, uint32_t(3)); })))); double x_88117 = ((std::cos(num(a2_88115)) * L5_88116) * 0.9); double y_88118 = (std::sin(num(a2_88115)) * L5_88116); Value fan2_88119 = listed({listed({Value((x_88117 * 0.9)), Value((y_88118 * 0.9))})});
(void)({ const Value t209451 = m3_88113; ({ const Value t209452[] = {({ const Value t209453[] = {Value(0.0), Value(0.0), Value(x_88117), Value(y_88118), Value(0.012), Value(0.008)}; call(G.stick3_3208, undefined, t209453, uint32_t(6)); })}; invoke(t209451, NM(2), SITE(132032), t209452, uint32_t(1)); }); });
{ double e_88120 = 0.0;
for (; (e_88120 <= 8.0); (e_88120 = (e_88120 + 1.0))) {
{
Value b_88121 = add(a2_88115, Value(((e_88120 - 4.0) * 0.32))); double r4_88122 = (truthy(double(i32(e_88120) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t209455 = fan2_88119; ({ const Value t209456[] = {listed({Value((x_88117 + (std::cos(num(b_88121)) * r4_88122))), Value(Jmax(0.01, (y_88118 + ((std::sin(num(b_88121)) * r4_88122) * 0.9))))})}; invoke(t209455, NM(2), SITE(132033), t209456, uint32_t(1)); }); });
}
} }
(void)({ const Value t209457 = m3_88113; ({ const Value t209458[] = {fan2_88119}; invoke(t209457, NM(2), SITE(132034), t209458, uint32_t(1)); }); });
}
} }
return ({ const Value t209459[] = {m3_88113}; call(G.many3_3207, undefined, t209459, uint32_t(1)); });
}
// X 110169
Value w14599(const Call& c) { (void)c;   const Value x_88230 = c.fn->held_()[0];   
return x_88230;
}
// ranch 110723
Value w14647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88627 = c[0]; Value i_88628 = c[1]; Value T6_88629 = c[2]; 
const Value t211127 = T6_88629; needObject(t211127); Value r4_88630 = get(t211127, NM(61), SITE(133011)); Value P15_88631 = ({ const Value t211128[] = {K2_88627, i_88628, T6_88629}; call(G.begin_3445, undefined, t211128, uint32_t(3)); }); Value q2_88632 = ({ const Value t211129 = T6_88629; ({ const Value t211130[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t211129, NM(484), SITE(133012), t211130, uint32_t(1)); }); });
(void)({ const Value t211131 = P15_88631; ({ const Value t211132[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t211133 = T6_88629; ({ const Value t211134[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t211133, NM(484), SITE(133013), t211134, uint32_t(1)); }); })}; invoke(t211131, NM(488), SITE(133014), t211132, uint32_t(5)); }); });
(void)({ const Value t211135 = P15_88631; ({ const Value t211136[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t211137 = T6_88629; ({ const Value t211138[] = {element(G.TIN4_3443, 1.0)}; invoke(t211137, NM(484), SITE(133015), t211138, uint32_t(1)); }); })}; invoke(t211135, NM(487), SITE(133016), t211136, uint32_t(2)); }); });
(void)({ const Value t211139 = P15_88631; ({ const Value t211140[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t211141 = T6_88629; ({ const Value t211142[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t211141, NM(484), SITE(133017), t211142, uint32_t(1)); }); })}; invoke(t211139, NM(488), SITE(133018), t211140, uint32_t(5)); }); });
(void)({ const Value t211143 = P15_88631; ({ const Value t211144[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_88632, Value(1.0)}; invoke(t211143, NM(210), SITE(133019), t211144, uint32_t(3)); }); });
(void)({ const Value t211145 = P15_88631; ({ const Value t211146[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_88632}; invoke(t211145, NM(488), SITE(133020), t211146, uint32_t(5)); }); });
(void)({ const Value t211147 = P15_88631; ({ const Value t211148[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t211149 = T6_88629; ({ const Value t211150[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t211149, NM(484), SITE(133021), t211150, uint32_t(1)); }); })}; invoke(t211147, NM(487), SITE(133022), t211148, uint32_t(2)); }); });
(void)({ const Value t211151 = P15_88631; ({ const Value t211152[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t211153[] = {K2_88627, ({ const Value t211154[] = {Value(1.0)}; call(r4_88630, undefined, t211154, uint32_t(1)); })}; call(G.pane7_3197, undefined, t211153, uint32_t(2)); })}; invoke(t211151, NM(488), SITE(133023), t211152, uint32_t(5)); }); });
(void)({ const Value t211155 = P15_88631; ({ const Value t211156[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t211157[] = {K2_88627, ({ const Value t211158[] = {Value(2.0)}; call(r4_88630, undefined, t211158, uint32_t(1)); })}; call(G.pane7_3197, undefined, t211157, uint32_t(2)); })}; invoke(t211155, NM(488), SITE(133024), t211156, uint32_t(5)); }); });
(void)({ const Value t211159 = P15_88631; ({ const Value t211160[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t211161 = T6_88629; ({ const Value t211162[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t211161, NM(484), SITE(133025), t211162, uint32_t(1)); }); })}; invoke(t211159, NM(488), SITE(133026), t211160, uint32_t(5)); }); });
Value l_88633 = Value(array());
{ double x_88634 = (-34.0);
for (; (x_88634 <= 34.0); (void)(x_88634 = (x_88634 + 3.4))) {
(void)({ const Value t211164 = l_88633; ({ const Value t211165[] = {listed({listed({Value(x_88634), Value((-1.4))}), listed({Value(x_88634), Value(0.1)})})}; invoke(t211164, NM(2), SITE(133027), t211165, uint32_t(1)); }); });
} }
for (Walk t211166(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t211166.next();) { Value y_88635 = t211166.now();
(void)({ const Value t211167 = l_88633; ({ const Value t211168[] = {listed({listed({Value((-34.0)), y_88635}), listed({Value(34.0), y_88635})})}; invoke(t211167, NM(2), SITE(133028), t211168, uint32_t(1)); }); });
}
(void)({ const Value t211169 = P15_88631; ({ const Value t211170[] = {l_88633, q2_88632, Value(1.2)}; invoke(t211169, NM(210), SITE(133029), t211170, uint32_t(3)); }); });
if (less(get(get(K2_88627, NM(207), SITE(133030)), NM(65), SITE(133031)), Value(0.7), 0)) {
{ double e_88636 = 0.0;
for (; (e_88636 < 4.0); (e_88636 = (e_88636 + 1.0))) {
(void)({ const Value t211172 = K2_88627; ({ const Value t211173[] = {TX(1435), Value(({ double t211176 = ({ double t211174 = (num(get(i_88628, NM(103), SITE(133032))) - 26.0); (t211174 + (e_88636 * 14.0)); }); (t211176 + (2.0 * std::sin(({ double t211175 = (num(get(K2_88627, NM(507), SITE(133033))) * 0.05); (t211175 + e_88636); })))); })), Value((num(get(i_88628, NM(522), SITE(133034))) - 3.0)), made(SHAPE(1929), {Value((less(({ const Value t211177[] = {Value((10.0 + e_88636))}; call(r4_88630, undefined, t211177, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t211178 = (num(get(K2_88627, NM(507), SITE(133035))) * 0.2); (t211178 + (e_88636 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t211179 = listed({TX(12513), TX(12514), TX(12515), TX(13370)}); element(t211179, e_88636); }), TX(1026), Value(({ double t211180 = (num(get(K2_88627, NM(507), SITE(133036))) * 1.3); (t211180 + e_88636); }))})}; invoke(t211172, NM(1161), SITE(133037), t211173, uint32_t(4)); }); });
} }
}
(void)({ Value t211183 = get(i_88628, NM(516), SITE(133038)); f3305(K2_88627, P15_88631, Value(25.0), Value(12.0), t211183, ({ const Value t211181 = T6_88629; ({ const Value t211182[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t211181, NM(484), SITE(133039), t211182, uint32_t(1)); }); }), TX(2243)); });
return undefined;
}
// room 111768
Value w14737(const Call& c) { (void)c;      
return made(SHAPE(2090), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(1096)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// storks 113817
Value w14900(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90357 = c[0]; Value q2_90358 = c[1]; Value T6_90359 = c[2]; 
Value f3_90360 = get(T6_90359, NM(204), SITE(136000)); double n3_90361 = (3.0 + double(i32((num(({ const Value t216314 = T6_90359; ({ const Value t216315[] = {Value(1.0)}; invoke(t216314, NM(61), SITE(136001), t216315, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_90362 = 0.0;
for (; (e_90362 < n3_90361); (e_90362 = (e_90362 + 1.0))) {
{
Value X_90363 = ({ Value t216320 = ({ Value t216317 = get(q2_90358, NM(103), SITE(136002)); add(t216317, Value(((e_90362 - (n3_90361 / 2.0)) * 2.1))); }); add(t216320, ({ const Value t216318 = T6_90359; ({ const Value t216319[] = {Value((e_90362 + 5.0))}; invoke(t216318, NM(61), SITE(136003), t216319, uint32_t(1)); }); })); }); Value z_90364 = ({ Value t216321 = get(q2_90358, NM(522), SITE(136004)); add(t216321, Value((Jmod(e_90362, 3.0) * 1.2))); }); const Value t216323 = listOf(({ const Value t216322[] = {K2_90357, X_90363, z_90364}; call(G.foot4_3249, undefined, t216322, uint32_t(3)); })); Value x_90365 = element(t216323, 0.0); Value y_90366 = element(t216323, 1.0); Value m3_90367 = element(t216323, 2.0); double d_90368 = (less(({ const Value t216324 = T6_90359; ({ const Value t216325[] = {Value((e_90362 + 10.0))}; invoke(t216324, NM(61), SITE(136005), t216325, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_90369 = ({ const Value t216326[] = {K2_90357, x_90365, y_90366, m3_90367, get(T6_90359, NM(190), SITE(136006)), Value(d_90368)}; call(G.pen5_3198, undefined, t216326, uint32_t(6)); }); bool dip2_90370 = (std::sin(({ double t216327 = (num(get(K2_90357, NM(507), SITE(136007))) * 0.5); (t216327 + (e_90362 * 2.0)); })) > 0.0);
(void)({ const double t216328 = 0.8; set(get(K2_90357, NM(186), SITE(136008)), NM(290), Value(t216328), SITE(136009)); t216328; });
(void)({ const Value t216329 = P15_90369; ({ const Value t216330[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t216331[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_90360, undefined, t216331, uint32_t(1)); }), Value(1.1)}; invoke(t216329, NM(210), SITE(136010), t216330, uint32_t(3)); }); });
(void)({ const Value t216332 = P15_90369; ({ const Value t216333[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t216334[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_90360, undefined, t216334, uint32_t(1)); })}; invoke(t216332, NM(722), SITE(136011), t216333, uint32_t(2)); }); });
(void)({ const Value t216335 = P15_90369; ({ const Value t216336[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t216337[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_90360, undefined, t216337, uint32_t(1)); }), Value(false)}; invoke(t216335, NM(487), SITE(136012), t216336, uint32_t(3)); }); });
if (dip2_90370) {
{
(void)({ const Value t216338 = P15_90369; ({ const Value t216339[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t216340[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_90360, undefined, t216340, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_90367))))}; invoke(t216338, NM(210), SITE(136013), t216339, uint32_t(3)); }); });
(void)({ const Value t216341 = P15_90369; ({ const Value t216342[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t216343[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_90360, undefined, t216343, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_90367))))}; invoke(t216341, NM(210), SITE(136014), t216342, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t216344 = P15_90369; ({ const Value t216345[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t216346[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_90360, undefined, t216346, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_90367))))}; invoke(t216344, NM(210), SITE(136015), t216345, uint32_t(3)); }); });
(void)({ const Value t216347 = P15_90369; ({ const Value t216348[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t216349[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_90360, undefined, t216349, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_90367))))}; invoke(t216347, NM(210), SITE(136016), t216348, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// small7 114225
Value w14940(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90589 = c[0]; Value name_90590 = c[1]; Value X_90591 = c[2]; Value z_90592 = c[3]; Value seed2_90593 = c[4]; 
double m3_90594 = ({ Value t216952 = get(K2_90589, NM(116), SITE(136368)); (num(t216952) / num(add(z_90592, get(K2_90589, NM(517), SITE(136369))))); }); Value y_90595 = ({ const Value t216953 = K2_90589; ({ const Value t216954[] = {({ const Value t216955 = get(K2_90589, NM(104), SITE(136370)); ({ const Value t216956[] = {X_90591, z_90592}; invoke(t216955, NM(81), SITE(136371), t216956, uint32_t(2)); }); }), z_90592}; invoke(t216953, NM(524), SITE(136372), t216954, uint32_t(2)); }); }); Value x_90596 = ({ const Value t216957 = K2_90589; ({ const Value t216958[] = {X_90591, z_90592}; invoke(t216957, NM(523), SITE(136373), t216958, uint32_t(2)); }); }); Value mat5_90597 = ({ const Value t216959[] = {K2_90589}; call(G.near6_3195, undefined, t216959, uint32_t(1)); });
if ((less(x_90596, Value((num(get(get(K2_90589, NM(488), SITE(136374)), NM(7), SITE(136375))) - 90.0)), 0) || less(x_90596, add(get(K2_90589, NM(526), SITE(136376)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t216961; t216961 = ({ const Value t216962 = get(G.view6_3494, NM(1566), SITE(136377)); const Value t216963 = element(t216962, name_90590); if (t216963.none()) goto L216960; ({ const Value t216964[] = {K2_90589, made(SHAPE(2135), {X_90591, z_90592, seed2_90593, name_90590, Value(function(w14941, "r", 1, {seed2_90593}, 2))}), made(SHAPE(2136), {Value(function(w14942, "r", 1, {seed2_90593}, 2)), Value(m3_90594), x_90596, y_90595, mat5_90597, ({ const Value t216965 = K2_90589; ({ const Value t216966[] = {get(K2_90589, NM(49), SITE(136378)), Value(0.7)}; invoke(t216965, NM(479), SITE(136379), t216966, uint32_t(2)); }); }), ({ const Value t216967 = K2_90589; ({ const Value t216968[] = {get(K2_90589, NM(49), SITE(136380)), Value(0.7)}; invoke(t216967, NM(479), SITE(136381), t216968, uint32_t(2)); }); }), Value(function(w14943, "shade", 0, {}, 0)), Value(function(w14944, "at", 1, {K2_90589, z_90592}, 2)), Value(function(w14945, "field", 1, {K2_90589, z_90592}, 2))})}; call(t216963, t216962, t216964, uint32_t(3)); }); }); L216960: t216961; });
return undefined;
}
// hallAt 115705
Value w15056(const Call& c) { Globals& G = *now_; (void)c;     Value w_90886 = c[0]; Value s2_90887 = c[1]; 
return ({ const Value t217457 = ({ Value t217452; t217452 = ({ const Value t217455 = ({ const Value t217454 = ({ const Value t217453[] = {w_90886, s2_90887}; call(G.underAt_3630, undefined, t217453, uint32_t(2)); }); if (t217454.none()) goto L217451; get(t217454, NM(102), SITE(136742)); }); ({ const Value t217456[] = {Value(function(w15057, "", 1, {s2_90887}, 2))}; invoke(t217455, NM(208), SITE(136743), t217456, uint32_t(1)); }); }); L217451: t217452; }); truthy(t217457) ? t217457 : null; });
}
// constructor 115781
Value w15071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_90945 = c[0]; Value n3_90946 = c[1]; Value px3_90947 = c[2]; 
(void)({ const Value t217535 = c2_90945; set(self, NM(186), t217535, SITE(136796)); t217535; });
(void)({ const Value t217536 = n3_90946; set(self, NM(126), t217536, SITE(136797)); t217536; });
(void)({ const Value t217537 = px3_90947; set(self, NM(185), t217537, SITE(136798)); t217537; });
(void)({ const Value t217538 = TX(225); set(c2_90945, NM(303), t217538, SITE(136799)); t217538; });
(void)({ const double t217539 = (0.8 * num(px3_90947)); set(c2_90945, NM(290), Value(t217539), SITE(136800)); t217539; });
return self;
}
// r4 116205
Value f15117(double q2_91228, Value sd_91212, Box* i_91215) { Globals& G = *now_; 
return ({ const Value t218069[] = {sd_91212, Value((40.0 + q2_91228)), i_91215->v}; call(G.hash_268, undefined, t218069, uint32_t(3)); });
}
// class 116804
Value w15194(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91595 = c[0]; 
if ((!truthy(get(E2_91595, NM(502), SITE(137480))) || less(get(E2_91595, NM(1141), SITE(137481)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t218943 = E2_91595; ({ const Value t218944[] = {Value(1.0), Value((-2.2)), made(SHAPE(2148), {TX(929), Value(1.0), Value(0.0)})}; invoke(t218943, NM(425), SITE(137482), t218944, uint32_t(3)); }); });
{ double k_91596 = 0.0;
for (; (k_91596 < 6.0); (k_91596 = (k_91596 + 1.0))) {
(void)({ const Value t218946[] = {E2_91595, Value((2.0 + k_91596)), Value(((-0.8) + (k_91596 * 0.62))), made(SHAPE(2158), {({ Value t218947 = listed({TX(637), TX(286), TX(635), TX(637), TX(286), TX(1380)}); element(t218947, k_91596); }), Value((-1.0)), TX(1287)})}; call(G.kid2_3694, undefined, t218946, uint32_t(4)); });
} }
return undefined;
}
// ground 117126
Value w15230(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91721 = c.fn->held_()[0]; const Value h4_91722 = c.fn->held_()[1];  Value X_91726 = c[0]; 
return Value((num(({ const Value t219217 = w_91721; ({ const Value t219218[] = {({ const Value t219219[] = {X_91726, get(h4_91722, NM(60), SITE(137673)), get(h4_91722, NM(129), SITE(137674))}; call(G.clamp4_264, undefined, t219219, uint32_t(3)); })}; invoke(t219217, NM(42), SITE(137675), t219218, uint32_t(1)); }); })) - 0.3));
}
// may 117126
Value w15233(const Call& c) { (void)c;   const Value h4_91722 = c.fn->held_()[0]; const Value w_91721 = c.fn->held_()[1];  Value X_91730 = c[0]; Value z_91731 = c[1]; 
return Value((f3416(h4_91722, X_91730, z_91731, get(w_91721, NM(516), SITE(137679))) - 10.0));
}
// round10 118891
Value w15295(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91872 = c[0]; Value r4_91873 = c[1]; 
(void)({ const Value t219463 = c2_91872; invoke(t219463, NM(119), SITE(137877), nullptr, uint32_t(0)); });
(void)({ const Value t219464 = c2_91872; ({ const Value t219465[] = {Value(0.0), Value(0.0), r4_91873, Value(0.0), Value(G.TAU50_3750)}; invoke(t219464, NM(275), SITE(137878), t219465, uint32_t(5)); }); });
return undefined;
}
// rocketgarden 121471
Value w15458(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92785 = c[0]; Value i_92786 = c[1]; Value T6_92787 = c[2]; 
Value P15_92788 = ({ const Value t221958[] = {K2_92785, i_92786, T6_92787}; call(G.begin2_3862, undefined, t221958, uint32_t(3)); }); Value mat5_92789 = ({ const Value t221959[] = {K2_92785, T6_92787}; call(G.matOf_3879, undefined, t221959, uint32_t(2)); });
(void)({ const Value t221960 = P15_92788; ({ const Value t221961[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t221962[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_92789, undefined, t221962, uint32_t(1)); })}; invoke(t221960, NM(488), SITE(139280), t221961, uint32_t(5)); }); });
for (Walk t221963(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t221963.next();) { const Value t221964 = listOf(t221963.now()); Value x_92790 = element(t221964, 0.0); Value h4_92791 = element(t221964, 1.0); Value b_92792 = element(t221964, 2.0); Value f3_92793 = element(t221964, 3.0);
{
(void)f3747(K2_92785, P15_92788, x_92790, h4_92791, mat5_92789, made(SHAPE(2199), {b_92792, f3_92793}));
(void)({ const Value t221965[] = {K2_92785, P15_92788, x_92790, add(h4_92791, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_92790}; call(G.blinker_3880, undefined, t221965, uint32_t(7)); });
}
}
(void)({ const Value t221966 = P15_92788; ({ const Value t221967[] = {f3745(P15_92788, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t221966, NM(210), SITE(139281), t221967, uint32_t(3)); }); });
(void)({ const Value t221968 = P15_92788; ({ const Value t221969[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t221968, NM(210), SITE(139282), t221969, uint32_t(3)); }); });
if (less(get(get(K2_92785, NM(207), SITE(139283)), NM(65), SITE(139284)), Value(0.02), 1)) {
for (Walk t221970(listed({Value((-30.0)), Value(30.0)})); t221970.next();) { Value x_92794 = t221970.now();
(void)({ const Value t221971[] = {K2_92785, ({ const Value t221972 = P15_92788; ({ const Value t221973[] = {x_92794}; invoke(t221972, NM(481), SITE(139285), t221973, uint32_t(1)); }); }), ({ const Value t221974 = P15_92788; ({ const Value t221975[] = {Value(6.0)}; invoke(t221974, NM(485), SITE(139286), t221975, uint32_t(1)); }); }), Value((34.0 * num(get(P15_92788, NM(302), SITE(139287))))), G.WARM24_3851, Value((0.4 * num(get(get(K2_92785, NM(207), SITE(139288)), NM(65), SITE(139289)))))}; call(G.glow3_3199, undefined, t221971, uint32_t(6)); });
}
}
return undefined;
}
// function 122085
Value w15500(const Call& c) { Globals& G = *now_; (void)c;     Value v_93019 = c[0]; 
return Value(Jmin(236.0, Jround((num(v_93019) * G.WHITER_3905))));
}
// cicada 122142
Value w15525(const Call& c) { (void)c;     Value d_93065 = c[0]; 
return Value((less(d_93065, Value(194.0), 1) && less(d_93065, Value(250.0), 0)));
}
// go4 122407
Value f15564(double x_93331, double y_93332, double a2_93333, Value len3_93334, double w_93335, double n3_93336, Value m3_93328, Value rise_93326, Value wide4_93324, Value s2_93327) { Globals& G = *now_; 
double x12_93337 = (x_93331 + (std::sin(a2_93333) * num(len3_93334))); double y12_93338 = Jmin(1.0, (y_93332 + (std::cos(a2_93333) * num(len3_93334))));
(void)({ const Value t223031 = m3_93328; ({ const Value t223032[] = {({ const Value t223033[] = {Value(x_93331), Value(y_93332), Value(x12_93337), Value(y12_93338), Value(w_93335), Value((w_93335 * 0.6))}; call(G.stick3_3208, undefined, t223033, uint32_t(6)); })}; invoke(t223031, NM(2), SITE(139877), t223032, uint32_t(1)); }); });
if (truthy(n3_93336)) {
{ double i_93339 = 0.0;
for (; (i_93339 < ((n3_93336 > 2.0) ? 3.0 : 2.0)); (i_93339 = (i_93339 + 1.0))) {
(void)({ double t223039 = ({ double t223037 = (a2_93333 * num(rise_93326)); (t223037 + ({ double t223036 = ((i_93339 - ((n3_93336 > 2.0) ? 1.0 : 0.5)) * num(wide4_93324)); (t223036 * (0.8 + (0.5 * num(({ const Value t223035[] = {s2_93327, Value(((n3_93336 * 7.0) + i_93339)), lengthOf(m3_93328, SITE(139878))}; call(G.hash_268, undefined, t223035, uint32_t(3)); }))))); })); }); f15564(x12_93337, y12_93338, t223039, Value((num(len3_93334) * (0.64 + (0.14 * num(({ const Value t223038[] = {s2_93327, Value(i_93339), lengthOf(m3_93328, SITE(139879))}; call(G.hash_268, undefined, t223038, uint32_t(3)); })))))), (w_93335 * 0.56), (n3_93336 - 1.0), m3_93328, rise_93326, wide4_93324, s2_93327); });
} }
}
return undefined;
}
// function 123688
Value w15625(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93659 = c.fn->held_()[0]; const Value P15_93660 = c.fn->held_()[1]; const Value G23_93663 = c.fn->held_()[2]; const double w_93669 = num(c.fn->held_()[3]); const double n3_93666 = num(c.fn->held_()[4]); const Value X_93664 = c.fn->held_()[5];   
return ({ const Value t223572[] = {K2_93659, P15_93660, Value(0.0), Value((num(G23_93663) * w_93669)), Value((n3_93666 + 1.0)), X_93664, f15624(1.0, n3_93666)}; call(G.pencil_4006, undefined, t223572, uint32_t(7)); });
}
// sawmill 125540
Value w15706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94151 = c[0]; Value i_94152 = c[1]; Value T6_94153 = c[2]; 
Value P15_94154 = ({ const Value t224670[] = {K2_94151, T6_94153}; call(G.at10_4036, undefined, t224670, uint32_t(2)); }); Value f3_94155 = ({ const Value t224671[] = {K2_94151}; call(G.near6_3195, undefined, t224671, uint32_t(1)); }); Value s2_94156 = get(i_94152, NM(516), SITE(140675));
(void)({ const Value t224672 = P15_94154; ({ const Value t224673[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t224674[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_94155, undefined, t224674, uint32_t(1)); })}; invoke(t224672, NM(488), SITE(140676), t224673, uint32_t(5)); }); });
(void)({ const Value t224675 = P15_94154; ({ const Value t224676[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t224677[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_94155, undefined, t224677, uint32_t(1)); })}; invoke(t224675, NM(488), SITE(140677), t224676, uint32_t(5)); }); });
(void)({ const Value t224678 = P15_94154; ({ const Value t224679[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t224680[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_94155, undefined, t224680, uint32_t(1)); })}; invoke(t224678, NM(487), SITE(140678), t224679, uint32_t(2)); }); });
{ double j_94157 = 0.0;
for (; (j_94157 < 3.0); (j_94157 = (j_94157 + 1.0))) {
{
double a2_94158 = ((-26.0) + (j_94157 * 5.2));
{ double y_94159 = 0.0;
for (; (y_94159 < 4.0); (y_94159 = (y_94159 + 1.0))) {
{ double e_94160 = 0.0;
for (; ({ double t224684 = e_94160; (t224684 < (5.0 - y_94159)); }); (e_94160 = (e_94160 + 1.0))) {
(void)({ const Value t224685 = P15_94154; ({ const Value t224686[] = {Value(({ double t224687 = (a2_94158 + (e_94160 * 0.92)); (t224687 + (y_94159 * 0.46)); })), Value((0.46 + (y_94159 * 0.8))), Value(0.45), ({ const Value t224688[] = {({ const Value t224689 = K2_94151; ({ const Value t224690[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t224691[] = {s2_94156, Value(j_94157), Value(({ double t224692 = (y_94159 * 5.0); (t224692 + e_94160); }))}; call(G.hash_268, undefined, t224691, uint32_t(3)); })}; invoke(t224689, NM(480), SITE(140679), t224690, uint32_t(3)); }); })}; call(f3_94155, undefined, t224688, uint32_t(1)); })}; invoke(t224685, NM(349), SITE(140680), t224686, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_94161 = 0.0;
for (; (e_94161 < 4.0); (e_94161 = (e_94161 + 1.0))) {
{
double a2_94162 = (14.5 + (e_94161 * 3.4));
(void)({ const Value t224694 = P15_94154; ({ const Value t224695[] = {Value(a2_94162), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t224696 = T6_94153; ({ const Value t224697[] = {Value(e_94161)}; invoke(t224696, NM(61), SITE(140681), t224697, uint32_t(1)); }); })), ({ const Value t224698[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_94155, undefined, t224698, uint32_t(1)); })}; invoke(t224694, NM(488), SITE(140682), t224695, uint32_t(5)); }); });
(void)({ const Value t224699 = P15_94154; ({ const Value t224700[] = {({ const Value t224701 = global(NM(122), SITE(140683)); ({ const Value t224702[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15707, "", 2, {Value(a2_94162)}, 2))}; invoke(t224701, NM(123), SITE(140684), t224702, uint32_t(2)); }); }), ({ const Value t224703[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_94155, undefined, t224703, uint32_t(1)); }), Value(0.8)}; invoke(t224699, NM(210), SITE(140685), t224700, uint32_t(3)); }); });
}
} }
(void)({ const Value t224704[] = {K2_94151, add(get(i_94152, NM(103), SITE(140686)), Value(4.0)), Value((num(get(i_94152, NM(522), SITE(140687))) - 3.0)), TX(2530), Value(1.0), s2_94156}; call(G.park3_4039, undefined, t224704, uint32_t(6)); });
(void)({ const Value t224705[] = {K2_94151, P15_94154, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_94156}; call(G.steam_3977, undefined, t224705, uint32_t(8)); });
return undefined;
}
// garden 125885
Value w15733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94395 = c[0]; Value i_94396 = c[1]; Value T6_94397 = c[2]; 
Value P15_94398 = ({ const Value t225470[] = {K2_94395, T6_94397}; call(G.at10_4036, undefined, t225470, uint32_t(2)); }); Value f3_94399 = ({ const Value t225471[] = {K2_94395}; call(G.near6_3195, undefined, t225471, uint32_t(1)); }); Value s2_94400 = get(i_94396, NM(516), SITE(141089));
(void)({ const Value t225472 = P15_94398; ({ const Value t225473[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t225474 = K2_94395; ({ const Value t225475[] = {({ const Value t225476 = K2_94395; ({ const Value t225477[] = {get(get(K2_94395, NM(207), SITE(141090)), NM(506), SITE(141091)), ({ const Value t225478 = get(K2_94395, NM(207), SITE(141092)); ({ const Value t225479[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t225478, NM(193), SITE(141093), t225479, uint32_t(1)); }); }), Value(0.45)}; invoke(t225476, NM(480), SITE(141094), t225477, uint32_t(3)); }); })}; invoke(t225474, NM(479), SITE(141095), t225475, uint32_t(1)); }); }), Value(false)}; invoke(t225472, NM(487), SITE(141096), t225473, uint32_t(3)); }); });
(void)({ const Value t225480 = P15_94398; ({ const Value t225481[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t225482 = K2_94395; ({ const Value t225483[] = {({ const Value t225484 = K2_94395; ({ const Value t225485[] = {get(get(K2_94395, NM(207), SITE(141097)), NM(506), SITE(141098)), G.WHITE25_3908, Value(0.4)}; invoke(t225484, NM(480), SITE(141099), t225485, uint32_t(3)); }); }), Value(0.6)}; invoke(t225482, NM(479), SITE(141100), t225483, uint32_t(2)); }); }), Value(1.0)}; invoke(t225480, NM(210), SITE(141101), t225481, uint32_t(3)); }); });
(void)({ const Value t225486[] = {K2_94395, P15_94398, listed({listed({Value((-17.0)), Value(7.0), TX(2441)}), listed({Value(15.0), Value(8.0), TX(2479)}), listed({Value((-11.0)), Value(5.0), TX(2479)}), listed({Value(19.0), Value(6.0), TX(2441)})}), s2_94400}; call(G.trees_4041, undefined, t225486, uint32_t(4)); });
(void)({ const Value t225487 = P15_94398; ({ const Value t225488[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t225489[] = {G.VERM_3913}; call(f3_94399, undefined, t225489, uint32_t(1)); })}; invoke(t225487, NM(722), SITE(141102), t225488, uint32_t(2)); }); });
(void)({ const Value t225490 = P15_94398; ({ const Value t225491[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t225492[] = {G.VERM_3913}; call(f3_94399, undefined, t225492, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P15_94398, NM(302), SITE(141103))))))}; invoke(t225490, NM(210), SITE(141104), t225491, uint32_t(3)); }); });
(void)({ const Value t225493[] = {K2_94395, P15_94398, Value(9.6), Value(2.0)}; call(G.lantern_4030, undefined, t225493, uint32_t(4)); });
for (Walk t225494(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t225494.next();) { const Value t225495 = listOf(t225494.now()); Value a2_94401 = element(t225495, 0.0); Value r4_94402 = element(t225495, 1.0);
(void)({ const Value t225496 = P15_94398; ({ const Value t225497[] = {({ const Value t225498[] = {add(s2_94400, a2_94401), a2_94401, Value(0.2), Value((num(r4_94402) * 1.3)), r4_94402, Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t225498, uint32_t(7)); }), ({ const Value t225499[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_94399, undefined, t225499, uint32_t(1)); })}; invoke(t225496, NM(487), SITE(141105), t225497, uint32_t(2)); }); });
}
{ double e_94403 = 0.0;
for (; (e_94403 < 7.0); (e_94403 = (e_94403 + 1.0))) {
(void)({ const Value t225501 = P15_94398; ({ const Value t225502[] = {({ const Value t225503[] = {add(s2_94400, Value((e_94403 * 5.0))), Value(((-18.0) + (e_94403 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_3211, undefined, t225503, uint32_t(7)); }), ({ const Value t225504[] = {(less(({ const Value t225505 = G.WHEN_3921; ({ const Value t225506[] = {Value((num(({ const Value t225507[] = {K2_94395}; call(G.dayOf2_3916, undefined, t225507, uint32_t(1)); })) - 30.0))}; invoke(t225505, NM(3366), SITE(141106), t225506, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_94399, undefined, t225504, uint32_t(1)); }), Value(false)}; invoke(t225501, NM(487), SITE(141107), t225502, uint32_t(3)); }); });
} }
{ double e_94404 = 0.0;
for (; (e_94404 < 4.0); (e_94404 = (e_94404 + 1.0))) {
{
double u_94405 = ({ double t225509 = (num(get(K2_94395, NM(507), SITE(141108))) * 0.18); (t225509 + (e_94404 * 1.7)); });
(void)({ const Value t225510 = P15_94398; ({ const Value t225511[] = {({ const Value t225512[] = {Value(e_94404), Value((((-7.0) + (14.0 * num(({ const Value t225513 = T6_94397; ({ const Value t225514[] = {Value(e_94404)}; invoke(t225513, NM(61), SITE(141109), t225514, uint32_t(1)); }); })))) + (2.4 * std::sin(u_94405)))), Value(((-0.5) + (0.2 * std::cos((u_94405 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_3211, undefined, t225512, uint32_t(7)); }), ({ const Value t225515[] = {({ Value t225516 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t225516, Jmod(e_94404, 3.0)); })}; call(f3_94399, undefined, t225515, uint32_t(1)); }), Value(false)}; invoke(t225510, NM(487), SITE(141110), t225511, uint32_t(3)); }); });
}
} }
(void)({ const Value t225517 = K2_94395; ({ const Value t225518[] = {Value(({ double t225519 = (num(get(i_94396, NM(103), SITE(141111))) - 1.0); (t225519 + (2.0 * std::sin((num(get(K2_94395, NM(507), SITE(141112))) * 0.1)))); })), Value((num(get(i_94396, NM(522), SITE(141113))) - 0.1)), ({ Obj* t225520 = object(3); copyInto(t225520, ({ const Value t225521 = K2_94395; ({ const Value t225522[] = {s2_94400}; invoke(t225521, NM(578), SITE(141114), t225522, uint32_t(1)); }); })); t225520->put(NM(588), TX(13719)); t225520->put(NM(258), TX(13719)); Value{t225520}; })}; invoke(t225517, NM(579), SITE(141115), t225518, uint32_t(3)); }); });
return undefined;
}
// y 125985
double f15746(Value x_94476) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_94476) / 13.0), 2.0))));
}
// surf 126137
Value w15758(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94581 = c[0]; Value P15_94582 = c[1]; Value a2_94583 = c[2]; Value b_94584 = c[3]; 
Value col_94585 = ({ const Value t226015 = K2_94581; ({ const Value t226016[] = {({ const Value t226017 = K2_94581; ({ const Value t226018[] = {get(get(K2_94581, NM(207), SITE(141352)), NM(506), SITE(141353)), G.WHITE25_3908, Value(0.6)}; invoke(t226017, NM(480), SITE(141354), t226018, uint32_t(3)); }); }), Value(0.6)}; invoke(t226015, NM(479), SITE(141355), t226016, uint32_t(2)); }); }); double n3_94586 = 7.0;
{ double e_94587 = 0.0;
for (; (e_94587 < n3_94586); (e_94587 = (e_94587 + 1.0))) {
{
double u_94588 = (0.5 + (0.5 * std::sin(({ double t226020 = (num(get(K2_94581, NM(507), SITE(141356))) * 0.7); (t226020 + (e_94587 * 1.7)); })))); Value x02_94589 = ({ const Value t226021[] = {a2_94583, b_94584, Value((({ double t226023 = e_94587; (t226023 + (0.3 * num(({ const Value t226022[] = {Value(e_94587), Value(3.0)}; call(G.hash_268, undefined, t226022, uint32_t(2)); })))); }) / n3_94586))}; call(G.mix3_265, undefined, t226021, uint32_t(3)); }); Value x12_94590 = add(x02_94589, Value(({ double t226025 = ((num(b_94584) - num(a2_94583)) / n3_94586); (t226025 * (0.5 + (0.4 * num(({ const Value t226024[] = {Value(e_94587), Value(5.0)}; call(G.hash_268, undefined, t226024, uint32_t(2)); }))))); })));
(void)({ const Value t226026 = P15_94582; ({ const Value t226027[] = {listed({listed({x02_94589, Value((-0.5))}), listed({({ const Value t226028[] = {x02_94589, x12_94590, Value(0.5)}; call(G.mix3_265, undefined, t226028, uint32_t(3)); }), Value((0.05 + ((0.7 * u_94588) * num(({ const Value t226029[] = {Value(e_94587), Value(7.0)}; call(G.hash_268, undefined, t226029, uint32_t(2)); }))))), x12_94590, Value((-0.5))}), listed({({ const Value t226030[] = {x02_94589, x12_94590, Value(0.5)}; call(G.mix3_265, undefined, t226030, uint32_t(3)); }), Value((-0.3)), x02_94589, Value((-0.5))})}), col_94585, Value(false)}; invoke(t226026, NM(722), SITE(141357), t226027, uint32_t(3)); }); });
}
} }
return undefined;
}
// plain8 126163
Value w15761(const Call& c) { (void)c;     Value q2_94605 = c[0]; 
return Value((((less(get(q2_94605, NM(58), SITE(141373)), Value(0.5), 1) && less(get(q2_94605, NM(126), SITE(141374)), Value(1.02), 0)) && less(get(q2_94605, NM(302), SITE(141375)), Value(1.02), 0)) && equal(get(q2_94605, NM(4), SITE(141376)), Value(0.0))));
}
// cats 126597
Value w15800(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94800 = c[0]; Value q2_94801 = c[1]; Value T6_94802 = c[2]; 
double n3_94803 = (1.0 + double(i32((num(({ const Value t226531 = T6_94802; ({ const Value t226532[] = {Value(1.0)}; invoke(t226531, NM(61), SITE(141626), t226532, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C7_94804 = listed({TX(13735), TX(654), TX(2309), TX(12545), TX(13736)});
{ Box* e_94806 = box(Value(0.0));
for (bool t226533 = false;; t226533 = true) { if (t226533) { e_94806 = box(e_94806->v); (e_94806->v = Value((num(e_94806->v) + 1.0)));
 } if (!less(e_94806->v, Value(n3_94803), 0)) break;
{
bool w_94807 = less(({ const Value t226534 = T6_94802; ({ const Value t226535[] = {add(Value(3.0), e_94806->v)}; invoke(t226534, NM(61), SITE(141627), t226535, uint32_t(1)); }); }), Value(0.35), 0);
if (w_94807) {
(void)({ const Value t226536[] = {K2_94800, get(q2_94801, NM(103), SITE(141628)), get(q2_94801, NM(522), SITE(141629)), ({ double t226537 = (num(get(q2_94801, NM(532), SITE(141630))) * 3.0); add(Value(t226537), e_94806->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w15801, "", 3, {K2_94800, q2_94801, C7_94804, Value(reinterpret_cast<uint64_t>(e_94806), 0)}, 2))}; call(G.goes_4040, undefined, t226536, uint32_t(8)); });
} else {
(void)({ const Value t226538 = K2_94800; ({ const Value t226539[] = {TX(1723), ({ Value t226540 = get(q2_94801, NM(103), SITE(141631)); add(t226540, Value(((num(e_94806->v) - (n3_94803 / 2.0)) * 0.9))); }), get(q2_94801, NM(522), SITE(141632)), made(SHAPE(1933), {Value((less(({ const Value t226541 = T6_94802; ({ const Value t226542[] = {add(Value(6.0), e_94806->v)}; invoke(t226541, NM(61), SITE(141633), t226542, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C7_94804, ({ const Value t226543[] = {({ Value t226544 = get(q2_94801, NM(532), SITE(141634)); add(t226544, e_94806->v); }), Value(5.0)}; call(G.mod2_3982, undefined, t226543, uint32_t(2)); }))})}; invoke(t226538, NM(1161), SITE(141635), t226539, uint32_t(4)); }); });
}
}
} }
Value P15_94805 = ({ const Value t226545[] = {K2_94800, T6_94802}; call(G.at11_4075, undefined, t226545, uint32_t(2)); });
(void)({ const Value t226546 = P15_94805; ({ const Value t226547[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t226549 = ({ const Value t226548[] = {K2_94800}; call(G.near6_3195, undefined, t226548, uint32_t(1)); }); ({ const Value t226550[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t226549, undefined, t226550, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_94805, NM(302), SITE(141636))))))}; invoke(t226546, NM(210), SITE(141637), t226547, uint32_t(3)); }); });
return undefined;
}
// monkwalk 126820
Value w15821(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94969 = c[0]; Value q2_94970 = c[1]; Value T6_94971 = c[2]; 
bool still13_94972 = less(({ const Value t227049 = T6_94971; ({ const Value t227050[] = {Value(4.0)}; invoke(t227049, NM(61), SITE(141939), t227050, uint32_t(1)); }); }), Value(0.4), 0); Value one11_94973 = Value(function(w15822, "one11", 3, {K2_94969, q2_94970, Value(still13_94972), T6_94971}, 2));
if (still13_94972) { (void)({ Value t227053 = get(q2_94970, NM(103), SITE(141940)); f15822(t227053, Value((less(({ const Value t227051 = T6_94971; ({ const Value t227052[] = {Value(1.0)}; invoke(t227051, NM(61), SITE(141941), t227052, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K2_94969, q2_94970, still13_94972, T6_94971); });
 } else { (void)({ const Value t227054[] = {K2_94969, get(q2_94970, NM(103), SITE(141942)), get(q2_94970, NM(522), SITE(141943)), get(q2_94970, NM(532), SITE(141944)), Value(44.0), Value(0.9), Value(object()), one11_94973}; call(G.goes_4040, undefined, t227054, uint32_t(8)); });
 }
return undefined;
}
// function 126839
Value w15826(const Call& c) { (void)c;   const double n3_94989 = num(c.fn->held_()[0]); const Value K2_94986 = c.fn->held_()[1]; const Value q2_94987 = c.fn->held_()[2];  Value X_94990 = c[0]; Value d_94991 = c[1]; Value u_94992 = c[2]; 
{ double j_94993 = 0.0;
for (; (j_94993 < n3_94989); (j_94993 = (j_94993 + 1.0))) {
(void)({ const Value t227109 = K2_94986; ({ const Value t227110[] = {TX(13759), Value((num(X_94990) - ((num(d_94991) * j_94993) * 0.9))), get(q2_94987, NM(522), SITE(141975)), made(SHAPE(2226), {d_94991, Value(({ double t227111 = (num(u_94992) * 8.0); (t227111 + j_94993); })), TX(13760), TX(13761), Value((truthy(j_94993) ? 0.8 : 1.0))})}; invoke(t227109, NM(1161), SITE(141976), t227110, uint32_t(4)); }); });
} }
return undefined;
}
// eve4 127886
Value w15930(const Call& c) { (void)c;     Value e_95587 = c[0]; 
return Value(less(get(e_95587, NM(65), SITE(142916)), Value(0.3), 1));
}
// snow 127989
Value w15956(const Call& c) { Globals& G = *now_; (void)c;     Value d_95704 = c[0]; 
Value l_95705 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_95706 = 1.0;
for (; ({ double t228872 = i_95706; less(Value(t228872), lengthOf(l_95705, SITE(142933)), 0); }); (i_95706 = (i_95706 + 1.0))) {
if (less(d_95704, element(element(l_95705, i_95706), 0.0), 2)) {
return ({ const Value t228873[] = {element(element(l_95705, (i_95706 - 1.0)), 1.0), element(element(l_95705, i_95706), 1.0), Value(({ double t228875 = (num(d_95704) - num(element(element(l_95705, (i_95706 - 1.0)), 0.0))); (t228875 / ({ Value t228874 = element(element(l_95705, i_95706), 0.0); (num(t228874) - num(element(element(l_95705, (i_95706 - 1.0)), 0.0))); })); }))}; call(G.mix3_265, undefined, t228873, uint32_t(3)); });
}
} }
return Value(320.0);
}
// tone3 131120
double f16135(double n3_96434) { 
return (0.9 + (0.2 * Jmod((n3_96434 * 0.618), 1.0)));
}
// function 131223
Value w16150(const Call& c) { (void)c;   const double o0_96568 = num(c.fn->held_()[0]); const double o1_96569 = num(c.fn->held_()[1]); const Value T6_96555 = c.fn->held_()[2];  Value s2_96576 = c[0]; 
return ({ const Value t230314 = listed({Value(o0_96568), Value(o1_96569)}); ({ const Value t230315[] = {Value(function(w16151, "", 1, {T6_96555, s2_96576}, 2))}; invoke(t230314, NM(16), SITE(143912), t230315, uint32_t(1)); }); });
}
// kiosk 131437
Value w16180(const Call& c) { Globals& G = *now_; (void)c;     Value l_96765 = c[0]; 
for (Walk t230618(listed({listed({Value(28.6), Value(1.0)}), listed({Value(28.6), Value(4.0)}), listed({Value(31.9), Value(4.0)})})); t230618.next();) { const Value t230619 = listOf(t230618.now()); Value o_96766 = element(t230619, 0.0); Value y_96767 = element(t230619, 1.0);
(void)({ const Value t230620[] = {l_96765, Value((-14.1)), o_96766, y_96767, Value(1.0), Value(1.7), listed({Value(74.0), Value(104.0), Value(84.0)})}; call(G.endWindow_4311, undefined, t230620, uint32_t(7)); });
}
return undefined;
}
// bare 131878
Value w16219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines7_96981 = c[0]; Value X_96982 = c[1]; Value z_96983 = c[2]; 
for (Walk t230950(lines7_96981); t230950.next();) { Value l_96984 = t230950.now();
if ((({ double t230951 = std::fabs((num(X_96982) - num(get(l_96984, NM(103), SITE(144300))))); (t230951 < (num(get(l_96984, NM(295), SITE(144301))) - 60.0)); }) && less(z_96983, Value(((num(get(l_96984, NM(522), SITE(144302))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// camper 133117
Value w16284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97371 = c[0]; Value d_97372 = c[1]; Value t231446 = c[2]; if (t231446.undef()) t231446 = get(G.C2_4392, NM(559), SITE(144613)); Value c2_97373 = t231446; 
(void)({ const Value t231447 = self; ({ const Value t231448[] = {X_97371, d_97372}; invoke(t231447, NM(81), SITE(144614), t231448, uint32_t(2)); }); });
Value D11_97374 = add(d_97372, Value(2.2));
(void)({ const Value t231449 = self; ({ const Value t231450[] = {X_97371, add(X_97371, Value(6.4)), d_97372, D11_97374, Value(0.45), Value(2.95), c2_97373}; invoke(t231449, NM(488), SITE(144615), t231450, uint32_t(7)); }); });
(void)({ const Value t231451 = self; ({ const Value t231452[] = {X_97371, add(X_97371, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_97372) - 0.015)), ({ const Value t231453[] = {({ const Value t231454 = self; ({ const Value t231455[] = {G.TENTS_4393}; invoke(t231454, NM(1137), SITE(144616), t231455, uint32_t(1)); }); }), Value(0.95)}; call(G.dim10_4391, undefined, t231453, uint32_t(2)); })}; invoke(t231451, NM(568), SITE(144617), t231452, uint32_t(6)); }); });
for (Walk t231456(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t231456.next();) { const Value t231457 = listOf(t231456.now()); Value a2_97375 = element(t231457, 0.0); Value b_97376 = element(t231457, 1.0);
(void)({ const Value t231458 = self; ({ const Value t231459[] = {add(X_97371, a2_97375), add(X_97371, b_97376), Value(1.65), Value(2.3), Value((num(d_97372) - 0.02)), get(G.C2_4392, NM(228), SITE(144618))}; invoke(t231458, NM(568), SITE(144619), t231459, uint32_t(6)); }); });
}
(void)({ const Value t231460 = self; ({ const Value t231461[] = {add(X_97371, Value(2.2)), add(X_97371, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_97372) - 0.02)), ({ const Value t231462[] = {c2_97373, Value(0.84)}; call(G.dim10_4391, undefined, t231462, uint32_t(2)); })}; invoke(t231460, NM(568), SITE(144620), t231461, uint32_t(6)); }); });
(void)({ const Value t231463 = self; ({ const Value t231464[] = {listed({add(X_97371, Value(1.5)), add(X_97371, Value(5.2))}), Value((num(d_97372) - 0.03)), Value(0.36)}; invoke(t231463, NM(1564), SITE(144621), t231464, uint32_t(3)); }); });
return undefined;
}
// four2 135118
Value w16427(const Call& c) { Globals& G = *now_; (void)c;     Value a2_98300 = c[0]; Value b_98301 = c[1]; Value c2_98302 = c[2]; Value d_98303 = c[3]; 
(void)({ const Value t233947 = G.dv_4423; ({ const Value t233948[] = {Value(0.0), ({ const Value t233949[] = {a2_98300}; call(G.B12_4422, undefined, t233949, uint32_t(1)); })}; invoke(t233947, NM(3431), SITE(145825), t233948, uint32_t(2)); }); });
(void)({ const Value t233950 = G.dv_4423; ({ const Value t233951[] = {Value(1.0), ({ const Value t233952[] = {b_98301}; call(G.B12_4422, undefined, t233952, uint32_t(1)); })}; invoke(t233950, NM(3431), SITE(145826), t233951, uint32_t(2)); }); });
(void)({ const Value t233953 = G.dv_4423; ({ const Value t233954[] = {Value(2.0), ({ const Value t233955[] = {c2_98302}; call(G.B12_4422, undefined, t233955, uint32_t(1)); })}; invoke(t233953, NM(3431), SITE(145827), t233954, uint32_t(2)); }); });
(void)({ const Value t233956 = G.dv_4423; ({ const Value t233957[] = {Value(3.0), Value(({ const double t233959 = double(i32(num(({ const Value t233958[] = {d_98303}; call(G.B12_4422, undefined, t233958, uint32_t(1)); }))) & i32(254.0)); truthy(t233959) ? t233959 : 1.0; }))}; invoke(t233956, NM(3431), SITE(145828), t233957, uint32_t(2)); }); });
return ({ const Value t233960 = G.dv_4423; ({ const Value t233961[] = {Value(0.0), Value(true)}; invoke(t233960, NM(3432), SITE(145829), t233961, uint32_t(2)); }); });
}
// function 136481
Value w16575(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_98980 = c.fn->held_()[0]; const Value h4_98962 = c.fn->held_()[1]; const Value F6_98967 = c.fn->held_()[2]; const Value side8_98988 = c.fn->held_()[3];  Value s2_98991 = c[0]; 
return ({ const Value t235265 = lats_98980; ({ const Value t235266[] = {Value(function(w16576, "", 1, {h4_98962, F6_98967, s2_98991, side8_98988, self}, 2))}; invoke(t235265, NM(16), SITE(146689), t235266, uint32_t(1)); }); });
}
// at19 136573
Value f16593(Value p_99140, Value o_99141, Value y_99142, Value pt_99123) { 
return ({ const Value t235396[] = {p_99140, o_99141, Value((num(y_99142) - num(get(p_99140, NM(552), SITE(146748)))))}; call(pt_99123, undefined, t235396, uint32_t(3)); });
}
Value w16593(const Call& c) { (void)c; const Value pt_99123 = c.fn->held_()[0]; return Value(f16593(c[0], c[1], c[2], pt_99123)); }
// D11 136731
Value f16632(Value v_99362) { 
return listed({element(v_99362, 0.0), Value((num(element(v_99362, 1.0)) - 7.0)), element(v_99362, 2.0)});
}
// function 136861
Value w16681(const Call& c) { (void)c;   const Value o_99553 = c.fn->held_()[0];  Value f3_99559 = c[0]; 
return Value((num(({ const Value t235911[] = {f3_99559}; call(o_99553, undefined, t235911, uint32_t(1)); })) - 0.9));
}
// function 136861
Value w16682(const Call& c) { (void)c;   const Value o_99553 = c.fn->held_()[0];  Value f3_99560 = c[0]; 
return add(({ const Value t235912[] = {f3_99560}; call(o_99553, undefined, t235912, uint32_t(1)); }), Value(0.9));
}
// function 136895
Value w16698(const Call& c) { (void)c;   const Value o_99604 = c.fn->held_()[0]; const Value x_99610 = c.fn->held_()[1];  Value f3_99611 = c[0]; 
return Value((num(add(({ const Value t235947[] = {f3_99611}; call(o_99604, undefined, t235947, uint32_t(1)); }), x_99610)) - 0.06));
}
// doors 138807
Value w16837(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors3_8172;
}
// tail2 139156
Value w16869(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100292 = c[0]; Value u_100293 = c[1]; Value kind3_100294 = c[2]; Value wb_100295 = c[3]; 
double up6_100296 = (num(get(c2_100292, NM(807), SITE(148026))) * 0.4); double fl_100297 = Jmax(0.12, (num(get(c2_100292, NM(104), SITE(148027))) - up6_100296)); double top3_100298 = ((equal(kind3_100294, TX(770)) || equal(kind3_100294, TX(773))) ? 0.4 : (equal(kind3_100294, TX(529)) ? 3.2 : 1.0)); double q2_100299 = (num(u_100293) - up6_100296);
return Value((((q2_100299 > 0.0) && less(u_100293, get(c2_100292, NM(104), SITE(148029)), 0)) ? std::atan2(((({ double t236985 = (num(({ const Value t236984[] = {Value(((num(get(c2_100292, NM(203), SITE(148028))) * 1.6) - 0.25))}; call(G.clamp14_4573, undefined, t236984, uint32_t(1)); })) * top3_100298); (t236985 * (G.G14_4572 / 2.0)); }) * q2_100299) * (fl_100297 - q2_100299)), num(wb_100295)) : 0.0));
}
// free 140640
Value w16901(const Call& c) { (void)c;      
return undefined;
}
// function 140856
Value w16916(const Call& c) { (void)c;   const double mid6_100500 = num(c.fn->held_()[0]);  Value K2_100502 = c[0]; 
return f3830(K2_100502, mid6_100500, 800.0);
}
// function 141137
Value w16937(const Call& c) { (void)c;     Value __100556 = c[0]; Value i_100557 = c[1]; 
return Value((num(i_100557) * 10.0));
}
// wall 141309
Value w16963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100630 = c[0]; Value t237964 = c[1]; if (t237964.undef()) t237964 = Value(0.0); Value d_100631 = t237964; 
if (truthy(({ const Value t237965 = get(self, NM(548), SITE(148734)); truthy(t237965) ? t237965 : get(get(self, NM(4), SITE(148735)), NM(457), SITE(148736)); }))) {
return Value(0.0);
}
Value l_100632 = get(self, NM(1986), SITE(148737));
if (((!truthy(l_100632) || less(X_100630, get(l_100632, NM(60), SITE(148738)), 0)) || less(X_100630, get(l_100632, NM(129), SITE(148739)), 1))) {
{
double a2_100633 = (num(X_100630) - 400.0); Value b_100634 = add(X_100630, Value(1600.0));
(void)(l_100632 = ({ const Value t237968 = made(SHAPE(2312), {Value(a2_100633), b_100634, ({ const Value t237966 = get(self, NM(104), SITE(148740)); ({ const Value t237967[] = {Value(a2_100633), b_100634}; invoke(t237966, NM(1480), SITE(148741), t237967, uint32_t(2)); }); })}); set(self, NM(1986), t237968, SITE(148742)); t237968; }));
}
}
for (Walk t237969(get(l_100632, NM(117), SITE(148743))); t237969.next();) { Value q2_100635 = t237969.now();
if ((less(X_100630, get(q2_100635, NM(60), SITE(148744)), 1) && less(X_100630, get(q2_100635, NM(129), SITE(148745)), 0))) {
return Value((({ double t237975 = ({ Value t237973 = get(q2_100635, NM(227), SITE(148746)); (num(t237973) * num(({ const Value t237970[] = {Value(({ double t237972 = ({ double t237971 = (num(X_100630) - num(get(q2_100635, NM(60), SITE(148747)))); Jmin(t237971, (num(get(q2_100635, NM(129), SITE(148748))) - num(X_100630))); }); (t237972 - (0.5 * num(d_100631))); })), Value(0.0), Value((26.0 + (1.1 * num(d_100631))))}; call(G.ease_267, undefined, t237970, uint32_t(3)); }))); }); (t237975 * (1.0 + (0.22 * num(({ const Value t237974[] = {get(get(self, NM(4), SITE(148749)), NM(516), SITE(148750)), Value(985.0), Value((num(X_100630) / 7.0))}; call(G.noise_269, undefined, t237974, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// dale 141472
Value w16981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100790 = c[0]; 
Value M7_100791 = ({ const Value t238232 = self; Value t238231 = get(t238232, NM(3488), SITE(148925)); if (t238231.none()) { t238231 = construct(global(NM(653), SITE(148927)), nullptr, uint32_t(0)); set(t238232, NM(3488), t238231, SITE(148926)); } t238231; });
Value v_100792 = ({ const Value t238233 = M7_100791; ({ const Value t238234[] = {k_100790}; invoke(t238233, NM(75), SITE(148928), t238234, uint32_t(1)); }); });
if (({ Value t238235 = v_100792; equal(t238235, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100791, NM(111), SITE(148929)), Value(900.0), 1)) {
(void)({ const Value t238236 = M7_100791; invoke(t238236, NM(478), SITE(148930), nullptr, uint32_t(0)); });
}
double a2_100793 = (num(k_100790) * G.PIECE_4692);
(void)({ const Value t238237 = M7_100791; ({ const Value t238238[] = {k_100790, (v_100792 = ({ const bool t238243 = !truthy(get(get(self, NM(4), SITE(148931)), NM(457), SITE(148932))); !t238243 ? Value(t238243) : ({ const Value t238241 = ({ const Value t238239 = get(self, NM(4), SITE(148933)); ({ const Value t238240[] = {Value((a2_100793 - 700.0)), Value(((a2_100793 + G.PIECE_4692) + 700.0)), TX(592)}; invoke(t238239, NM(100), SITE(148934), t238240, uint32_t(3)); }); }); ({ const Value t238242[] = {Value(function(w16982, "", 1, {Value(a2_100793)}, 2))}; invoke(t238241, NM(73), SITE(148935), t238242, uint32_t(1)); }); }); }))}; invoke(t238237, NM(76), SITE(148936), t238238, uint32_t(2)); }); });
}
}
return v_100792;
}
// span7 141842
Value w17041(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value M7_101118 = c.fn->held_()[0]; const Value w_101105 = c.fn->held_()[1]; const Value fine2_101103 = c.fn->held_()[2]; const Value D11_101102 = c.fn->held_()[3]; const Value side8_101171 = c.fn->held_()[4]; const Value lines7_101133 = c.fn->held_()[5]; const Value at19_101132 = c.fn->held_()[6]; const Value k_101099 = c.fn->held_()[7]; const Value seen4_101134 = c.fn->held_()[8]; const Value oy_101110 = c.fn->held_()[9];  Value p_101179 = c[0]; 
Value l_101180 = Value(array()); Value cut3_101181 = (truthy(M7_101118) ? null : ({ const Value t239303[] = {w_101105, get(p_101179, NM(103), SITE(149824))}; call(G.front5_4357, undefined, t239303, uint32_t(2)); })); Value dale_101182 = ({ const Value t239304[] = {w_101105, get(p_101179, NM(103), SITE(149825))}; call(G.at12_4212, undefined, t239304, uint32_t(2)); }); Value Q6_101183 = (truthy(fine2_101103) ? ({ const Value t239305 = self; ({ const Value t239306[] = {get(p_101179, NM(103), SITE(149826)), D11_101102}; invoke(t239305, NM(3507), SITE(149827), t239306, uint32_t(2)); }); }) : null);
double j__101184 = 0.0;
for (Walk t239307(D11_101102); t239307.next();) { Value d0_101186 = t239307.now();
{
Value d_101187 = ((equal(d0_101186, Value(1.7)) && !equal(cut3_101181, null)) ? ({ const Value t239308[] = {cut3_101181}; call(G.wing3_4356, undefined, t239308, uint32_t(1)); }) : d0_101186);
Value e_101188 = (less(side8_101171, Value(0.0), 0) ? get(p_101179, NM(768), SITE(149828)) : get(p_101179, NM(774), SITE(149829))); Value z_101189 = ({ const Value t239309 = self; ({ const Value t239310[] = {p_101179, Value((num(side8_101171) * num(add(e_101188, d_101187))))}; invoke(t239309, NM(776), SITE(149830), t239310, uint32_t(2)); }); });
Value h4_101190 = (truthy(({ const bool t239314 = (less(d_101187, Value(0.6), 0) && !truthy(dale_101182)); !t239314 ? Value(t239314) : ({ const Value t239313 = M7_101118; truthy(t239313) ? t239313 : Value(!truthy(get(p_101179, NM(1797), SITE(149833)))); }); })) ? Value((num(get(p_101179, NM(552), SITE(149831))) - 0.02)) : ({ const Value t239311 = self; ({ const Value t239312[] = {Q6_101183, side8_101171, Value(j__101184), p_101179, add(e_101188, d_101187), z_101189}; invoke(t239311, NM(423), SITE(149832), t239312, uint32_t(6)); }); })); Value wet7_101191 = null;
(j__101184 = (j__101184 + 1.0));
if (({ Value t239315 = h4_101190; less(t239315, Value((num(get(p_101179, NM(552), SITE(149834))) - 890.0)), 0); })) {
(void)(h4_101190 = Value((num(get(p_101179, NM(552), SITE(149835))) - 890.0)));
}
if (less(side8_101171, Value(0.0), 0)) {
{
(void)(wet7_101191 = ({ const Value t239316 = self; ({ const Value t239317[] = {get(p_101179, NM(103), SITE(149836)), z_101189, h4_101190, Value(true)}; invoke(t239316, NM(777), SITE(149837), t239317, uint32_t(4)); }); }));
if (truthy(({ const bool t239319 = (!equal(wet7_101191, null) && less(z_101189, Value(90.0), 0)); !t239319 ? Value(t239319) : ({ const Value t239318[] = {w_101105, get(p_101179, NM(103), SITE(149838))}; call(G.ditch_4690, undefined, t239318, uint32_t(2)); }); }))) {
(void)(wet7_101191 = null);
}
if (!equal(wet7_101191, null)) {
(void)(h4_101190 = wet7_101191);
}
}
} else {
if ((!truthy(M7_101118) && less(({ const Value t239320 = get(self, NM(104), SITE(149839)); ({ const Value t239321[] = {get(p_101179, NM(103), SITE(149840)), z_101189, Value(1.0)}; invoke(t239320, NM(531), SITE(149841), t239321, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_101191 = ({ const Value t239322 = self; ({ const Value t239323[] = {get(p_101179, NM(103), SITE(149842)), z_101189, h4_101190, Value(true)}; invoke(t239322, NM(777), SITE(149843), t239323, uint32_t(4)); }); }));
if (!equal(wet7_101191, null)) {
(void)(h4_101190 = wet7_101191);
}
}
}
}
if (truthy(({ const Value t239324 = get(p_101179, NM(1797), SITE(149844)); !truthy(t239324) ? t239324 : M7_101118; }))) {
{
(void)(h4_101190 = ({ const Value t239325 = get(self, NM(548), SITE(149845)); ({ const Value t239326[] = {M7_101118, p_101179, z_101189, d_101187, h4_101190}; invoke(t239325, NM(1469), SITE(149846), t239326, uint32_t(5)); }); }));
(void)(wet7_101191 = null);
}
} else {
if (truthy(({ const Value t239327 = get(p_101179, NM(1797), SITE(149847)); !truthy(t239327) ? t239327 : Value(less(d_101187, Value(60.0), 0)); }))) {
(void)(wet7_101191 = null);
} else {
if (truthy(({ const Value t239328 = M7_101118; !truthy(t239328) ? t239328 : Value(less(d_101187, Value(0.4), 1)); }))) {
{
(void)(h4_101190 = ({ const Value t239329 = get(self, NM(548), SITE(149848)); ({ const Value t239330[] = {M7_101118, p_101179, d_101187, h4_101190}; invoke(t239329, NM(627), SITE(149849), t239330, uint32_t(4)); }); }));
for (Walk t239331(get(M7_101118, NM(3439), SITE(149850))); t239331.next();) { Value q2_101195 = t239331.now();
if (({ double t239335 = ({ double t239334 = ({ Value t239332 = get(p_101179, NM(103), SITE(149851)); (num(t239332) - num(get(q2_101195, NM(331), SITE(149852)))); }); Jhypot(t239334, ({ Value t239333 = (less(side8_101171, Value(0.0), 0) ? z_101189 : Value((63.7 - num(z_101189)))); (num(t239333) - num(get(q2_101195, NM(1753), SITE(149853)))); })); }); (t239335 < (num(get(q2_101195, NM(329), SITE(149854))) - 5.0)); })) {
(void)(h4_101190 = Value((({ Value t239336 = h4_101190; Jmin(num(t239336), num(get(p_101179, NM(552), SITE(149855)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_101192 = ((((equal(wet7_101191, null) && !truthy(get(w_101105, NM(457), SITE(149863)))) && less(z_101189, Value(78.0), 1)) && !(less(side8_101171, Value(0.0), 0) && !equal(({ const Value t239343 = self; ({ const Value t239344[] = {get(p_101179, NM(103), SITE(149864)), z_101189, h4_101190}; invoke(t239343, NM(777), SITE(149865), t239344, uint32_t(3)); }); }), null))) ? ({ Value t239342 = ({ const Value t239337 = self; ({ const Value t239338[] = {get(p_101179, NM(103), SITE(149856)), z_101189, h4_101190, side8_101171}; invoke(t239337, NM(1118), SITE(149857), t239338, uint32_t(4)); }); }); (num(t239342) * (less(side8_101171, Value(0.0), 0) ? ({ double t239341 = f17040(get(p_101179, NM(103), SITE(149858)), z_101189, seen4_101134); (t239341 * num((truthy(lengthOf(lines7_101133, SITE(149862))) ? ({ const Value t239339 = get(self, NM(342), SITE(149859)); ({ const Value t239340[] = {lines7_101133, get(p_101179, NM(103), SITE(149860)), z_101189}; invoke(t239339, NM(294), SITE(149861), t239340, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if (((wo2_101192 > 0.0) && !truthy(M7_101118))) {
(void)(wo2_101192 = ({ double t239351 = wo2_101192; (t239351 * (1.0 - num(({ const Value t239345[] = {Value(({ Value t239350 = ({ const Value t239346 = get(self, NM(104), SITE(149866)); ({ const Value t239347[] = {Value((num(get(p_101179, NM(103), SITE(149867))) - 9.0)), z_101189, side8_101171}; invoke(t239346, NM(531), SITE(149868), t239347, uint32_t(3)); }); }); Jmax(num(t239350), num(({ const Value t239348 = get(self, NM(104), SITE(149869)); ({ const Value t239349[] = {add(get(p_101179, NM(103), SITE(149870)), Value(9.0)), z_101189, side8_101171}; invoke(t239348, NM(531), SITE(149871), t239349, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_267, undefined, t239345, uint32_t(3)); })))); }));
}
if ((wo2_101192 > 0.0)) {
(void)(h4_101190 = ({ Value t239354 = h4_101190; add(t239354, Value(({ double t239353 = wo2_101192; (t239353 * (6.5 + (7.0 * num(({ const Value t239352[] = {get(w_101105, NM(516), SITE(149872)), Value(78.0), Value(Jround(num(get(p_101179, NM(103), SITE(149873))))), Value(double(i32(num(z_101189)) | i32(0.0)))}; call(G.hash_268, undefined, t239352, uint32_t(4)); }))))); }))); }));
}
Value G23_101193 = ((equal(D11_101102, G.DALED_4709) && less(d_101187, Value(420.0), 0)) ? ({ const Value t239355 = self; ({ const Value t239356[] = {Q6_101183, side8_101171, Value((j__101184 - 1.0)), get(p_101179, NM(103), SITE(149874)), z_101189, d_101187}; invoke(t239355, NM(1073), SITE(149875), t239356, uint32_t(6)); }); }) : null); Value v_101194 = (truthy(G23_101193) ? element(G23_101193, 0.0) : (equal(D11_101102, G.DALED_4709) ? ({ const Value t239357 = get(self, NM(104), SITE(149876)); ({ const Value t239358[] = {get(p_101179, NM(103), SITE(149877)), z_101189, side8_101171}; invoke(t239357, NM(531), SITE(149878), t239358, uint32_t(3)); }); }) : Value(0.0)));
(void)({ const Value t239359 = l_101180; ({ const Value t239360[] = {made(SHAPE(2322), {({ double t239361 = (num(side8_101171) * num(add(e_101188, d_101187))); f17036(p_101179, Value(t239361), h4_101190, oy_101110); }), h4_101190, wet7_101191, z_101189, d_101187, get(p_101179, NM(103), SITE(149879)), Value(wo2_101192), v_101194, (truthy(G23_101193) ? element(G23_101193, 5.0) : Value(0.0)), G23_101193})}; invoke(t239359, NM(2), SITE(149880), t239360, uint32_t(1)); }); });
if ((equal(d0_101186, Value(1.7)) && !equal(cut3_101181, null))) {
{
Value q2_101196 = element(l_101180, (num(lengthOf(l_101180, SITE(149881))) - 1.0));
(void)({ const Value t239364 = ({ Obj* t239362 = object(3); copyInto(t239362, q2_101196); t239362->put(NM(140), Value((num(get(p_101179, NM(552), SITE(149882))) - 0.04))); t239362->put(NM(124), ({ double t239363 = (num(side8_101171) * num(add(e_101188, d_101187))); f17036(p_101179, Value(t239363), Value((num(get(p_101179, NM(552), SITE(149883))) - 0.04)), oy_101110); })); Value{t239362}; }); set(q2_101196, NM(433), t239364, SITE(149884)); t239364; });
}
}
}
}
Value m__101185 = (equal(D11_101102, G.DALED_4709) ? ({ const Value t239365 = self; ({ const Value t239366[] = {get(p_101179, NM(103), SITE(149885)), k_101099}; invoke(t239365, NM(1991), SITE(149886), t239366, uint32_t(2)); }); }) : Value(0.0));
if (less(m__101185, Value(0.0), 1)) {
{
{ double j_101197 = 0.0;
for (; ({ double t239368 = j_101197; less(Value(t239368), lengthOf(D11_101102, SITE(149887)), 0); }); (j_101197 = (j_101197 + 1.0))) {
if (truthy(({ Value t239369 = G.MORE_4710; element(t239369, j_101197); }))) {
{
const Value t239371 = listOf(({ Value t239370 = G.MORE_4710; element(t239370, j_101197); })); Value i0_101198 = element(t239371, 0.0); Value i1_101199 = element(t239371, 1.0); Value u_101200 = element(t239371, 2.0); Value a2_101201 = element(l_101180, i0_101198); Value b_101202 = element(l_101180, i1_101199); Value q2_101203 = element(l_101180, j_101197);
if ((less(m__101185, Value(1.0), 0) && ((!equal(get(q2_101203, NM(729), SITE(149888)), null) || !equal(get(a2_101201, NM(729), SITE(149889)), null)) || !equal(get(b_101202, NM(729), SITE(149890)), null)))) {
continue;
}
(void)({ const Value t239374 = ({ const Value t239372[] = {get(q2_101203, NM(140), SITE(149891)), ({ const Value t239373[] = {get(a2_101201, NM(140), SITE(149892)), get(b_101202, NM(140), SITE(149893)), u_101200}; call(G.mix3_265, undefined, t239373, uint32_t(3)); }), m__101185}; call(G.mix3_265, undefined, t239372, uint32_t(3)); }); set(q2_101203, NM(140), t239374, SITE(149894)); t239374; });
(void)({ const Value t239377 = ({ const Value t239375 = get(q2_101203, NM(124), SITE(149895)); ({ const Value t239376[] = {Value(function(w17042, "", 2, {a2_101201, b_101202, u_101200, m__101185}, 2))}; invoke(t239375, NM(16), SITE(149896), t239376, uint32_t(1)); }); }); set(q2_101203, NM(124), t239377, SITE(149897)); t239377; });
(void)({ const Value t239380 = ({ const Value t239378[] = {get(q2_101203, NM(334), SITE(149898)), ({ const Value t239379[] = {get(a2_101201, NM(334), SITE(149899)), get(b_101202, NM(334), SITE(149900)), u_101200}; call(G.mix3_265, undefined, t239379, uint32_t(3)); }), m__101185}; call(G.mix3_265, undefined, t239378, uint32_t(3)); }); set(q2_101203, NM(334), t239380, SITE(149901)); t239380; });
if (equal(m__101185, Value(1.0))) {
(void)({ const Value t239381 = ((equal(get(a2_101201, NM(729), SITE(149903)), null) || equal(get(b_101202, NM(729), SITE(149904)), null)) ? null : get(a2_101201, NM(729), SITE(149902))); set(q2_101203, NM(729), t239381, SITE(149905)); t239381; });
}
}
}
} }
}
}
(void)({ Value t239383 = (less(side8_101171, Value(0.0), 0) ? TX(11875) : TX(13916)); ({ const Value t239382 = get(element(l_101180, 0.0), NM(140), SITE(149906)); put(p_101179, t239383, t239382); t239382; }); });
(void)({ Value t239385 = (less(side8_101171, Value(0.0), 0) ? TX(13917) : TX(13918)); ({ const bool t239384 = !equal(get(element(l_101180, 0.0), NM(729), SITE(149907)), null); put(p_101179, t239385, Value(t239384)); t239384; }); });
return l_101180;
}
// ring7 143375
Value w17279(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_102626 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most2_102624 = c.fn->held_()[1];  Value map_102632 = c[0]; Value a3_102633 = c[1]; Value b_102634 = c[2]; Value make6_102635 = c[3]; Value first4_102636 = c[4]; 
if (!truthy(first4_102636)) {
{
for (Walk t241913(map_102632); t241913.next();) { const Value t241914 = listOf(t241913.now()); Value k_102637 = element(t241914, 0.0); Value q2_102638 = element(t241914, 1.0);
if ((less(k_102637, Value((num(a3_102633) - 1.0)), 0) || less(k_102637, add(b_102634, Value(1.0)), 1))) {
{
(void)({ const Value t241915 = self; ({ const Value t241916[] = {q2_102638}; invoke(t241915, NM(710), SITE(152467), t241916, uint32_t(1)); }); });
(void)({ const Value t241917 = map_102632; ({ const Value t241918[] = {k_102637}; invoke(t241917, NM(115), SITE(152468), t241918, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_102639 = a3_102633;
for (; (less(k_102639, b_102634, 2) && less(n3_102626->v, most2_102624, 0)); (k_102639 = Value((num(k_102639) + 1.0)))) {
{
Value q2_102640 = ({ const Value t241920 = map_102632; ({ const Value t241921[] = {k_102639}; invoke(t241920, NM(75), SITE(152469), t241921, uint32_t(1)); }); });
if ((!truthy(q2_102640) || ((std::fabs(({ Value t241922 = get(q2_102640, NM(559), SITE(152470)); (num(t241922) - num(get(self, NM(559), SITE(152471)))); })) > 0.2) && less(n3_102626->v, Value(1.0), 0)))) {
{
Value e2_102641 = ({ const Value t241923[] = {k_102639}; call(make6_102635, undefined, t241923, uint32_t(1)); });
if (!truthy(e2_102641)) {
{
(n3_102626->v = Value((num(n3_102626->v) + 1.0)));
return undefined;
}
}
(void)({ const Value t241924 = get(self, NM(559), SITE(152472)); set(e2_102641, NM(559), t241924, SITE(152473)); t241924; });
(void)({ const Value t241925 = k_102639; set(e2_102641, NM(152), t241925, SITE(152474)); t241925; });
if (truthy(q2_102640)) {
(void)({ const Value t241926 = self; ({ const Value t241927[] = {q2_102640}; invoke(t241926, NM(710), SITE(152475), t241927, uint32_t(1)); }); });
}
(void)({ const Value t241928 = map_102632; ({ const Value t241929[] = {k_102639, e2_102641}; invoke(t241928, NM(76), SITE(152476), t241929, uint32_t(2)); }); });
(n3_102626->v = Value((num(n3_102626->v) + 1.0)));
}
}
}
} }
return undefined;
}
// paint 143515
Value w17294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102685 = c[0]; 
Value m3_102686 = ({ const Value t242124 = self; ({ const Value t242125[] = {q2_102685}; invoke(t242124, NM(3533), SITE(152684), t242125, uint32_t(1)); }); });
Value r4_102687 = undefined;
do {
(void)(r4_102687 = ({ const Value t242126 = m3_102686; invoke(t242126, NM(113), SITE(152685), nullptr, uint32_t(0)); }));
} while (!truthy(get(r4_102687, NM(862), SITE(152686))));
return get(r4_102687, NM(114), SITE(152687));
}
// function 145439
Value w17395(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_103107 = c.fn->held_()[0];  Value a2_103110 = c[0]; Value p_103111 = c[1]; 
return ({ const Value t243219[] = {a2_103110, p_103111, Value((1.0 / num(m3_103107)))}; call(G.add10_4770, undefined, t243219, uint32_t(3)); });
}
// clamp15 146270
Value w17508(const Call& c) { (void)c;     Value x_103486 = c[0]; Value t244135 = c[1]; if (t244135.undef()) t244135 = Value(0.0); Value a2_103487 = t244135; Value t244136 = c[2]; if (t244136.undef()) t244136 = Value(1.0); Value b_103488 = t244136; 
return (less(x_103486, a2_103487, 0) ? a2_103487 : (less(x_103486, b_103488, 1) ? b_103488 : x_103486));
}
// share8 147817
Value w17631(const Call& c) { Globals& G = *now_; (void)c;     Value b_104320 = c[0]; Value wet7_104321 = c[1]; 
return ({ const Value t246122[] = {Value((1.0 - ({ double t246123 = (G.DARK14_4886 * Jmin(1.0, num(b_104320))); (t246123 * (1.0 - (0.5 * num(wet7_104321)))); })))}; call(G.one10_4880, undefined, t246122, uint32_t(1)); });
}
// H7 148195
Value f17647(Value X_104416, Value w_104407) { 
return ({ const Value t246598 = w_104407; ({ const Value t246599[] = {X_104416}; invoke(t246598, NM(42), SITE(156640), t246599, uint32_t(1)); }); });
}
Value w17647(const Call& c) { (void)c; const Value w_104407 = c.fn->held_()[0]; return Value(f17647(c[0], w_104407)); }
// sc0 149035
Value w17710(const Call& c) { (void)c;     Value A3_104788 = c[0]; 
return ({ const Value t247340 = get(get(A3_104788, NM(173), SITE(157292)), NM(62), SITE(157293)); invoke(t247340, NM(1419), SITE(157294), nullptr, uint32_t(0)); });
}
// wire 149184
Value w17734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104903 = c[0]; Value ahead3_104904 = c[1]; 
Value o_104905 = Value(object());
for (Keys t247594(st6_104903); t247594.next();) { Value k_104909 = t247594.now();
{
Value v_104910 = element(st6_104903, k_104909);
if (((equal(Value(kindOf(v_104910)), TX(1963)) || equal(Value(kindOf(v_104910)), TX(495))) || equal(Value(kindOf(v_104910)), TX(13996)))) {
(void)({ const Value t247595 = v_104910; put(o_104905, k_104909, t247595); t247595; });
}
}
}
Value W9_104906 = get(get(self, NM(4), SITE(157455)), NM(668), SITE(157456)); Value H7_104907 = (truthy(({ const Value t247598 = ahead3_104904; !truthy(t247598) ? t247598 : W9_104906; })) ? ({ const Value t247596 = W9_104906; ({ const Value t247597[] = {get(st6_104903, NM(103), SITE(157457)), get(st6_104903, NM(174), SITE(157458))}; invoke(t247596, NM(1340), SITE(157459), t247597, uint32_t(2)); }); }) : get(get(self, NM(1204), SITE(157460)), NM(504), SITE(157461))); Value here3_104908 = Value(object());
for (Walk t247599(G.AIR8_4977); t247599.next();) { Value k_104911 = t247599.now();
if (({ Value t247600 = element(H7_104907, k_104911); !equal(t247600, ({ 0.0; undefined; })); })) {
(void)({ const Value t247601 = element(H7_104907, k_104911); put(here3_104908, k_104911, t247601); t247601; });
}
}
if (truthy(get(st6_104903, NM(668), SITE(157462)))) {
(void)({ const Value t247602 = get(st6_104903, NM(668), SITE(157463)); set(o_104905, NM(668), t247602, SITE(157464)); t247602; });
}
if (truthy(get(st6_104903, NM(3181), SITE(157465)))) {
(void)({ const Value t247603 = get(st6_104903, NM(3181), SITE(157466)); set(o_104905, NM(3181), t247603, SITE(157467)); t247603; });
}
(void)({ const Value t247604 = here3_104908; set(o_104905, NM(504), t247604, SITE(157468)); t247604; });
(void)({ const Value t247610 = (truthy(W9_104906) ? made(SHAPE(2416), {({ const Value t247605 = get(W9_104906, NM(83), SITE(157469)); truthy(t247605) ? t247605 : TX(2); }), ({ const Value t247606 = get(W9_104906, NM(219), SITE(157470)); truthy(t247606) ? t247606 : TX(2); }), (truthy(ahead3_104904) ? Value(1.0) : ({ const Value t247607 = get(W9_104906, NM(125), SITE(157471)); !t247607.none() ? t247607 : Value(1.0); })), ({ const Value t247608 = get(W9_104906, NM(1300), SITE(157472)); truthy(t247608) ? t247608 : Value(0.0); }), ({ Obj* t247609 = object(1); copyInto(t247609, get(W9_104906, NM(3182), SITE(157473))); Value{t247609}; })}) : made(SHAPE(2416), {TX(2), TX(2), Value(1.0), Value(0.0), Value(object())})); set(o_104905, NM(544), t247610, SITE(157474)); t247610; });
return o_104905;
}
// into 149221
Value w17738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_104921 = c[0]; Value s2_104922 = c[1]; Value st6_104923 = c[2]; Value dt_104924 = c[3]; Value jumped_104925 = c[4]; Value in__104926 = c[5]; Value cock_104927 = c[6]; 
Value T6_104928 = get(self, NM(1565), SITE(157502)); double v_104929 = std::fabs(num(({ const Value t247642 = get(st6_104923, NM(296), SITE(157503)); truthy(t247642) ? t247642 : Value(0.0); }))); double k_104930 = (12.0 + (0.35 * v_104929));
double a2_104931 = 0.0;
for (Walk t247643(listed({Value(1.0), Value(2.0), Value(3.0)})); t247643.next();) { Value d_104934 = t247643.now();
(void)(a2_104931 = ({ double t247647 = a2_104931; (t247647 + (({ Value t247646 = get(({ const Value t247644 = T6_104928; ({ const Value t247645[] = {add(s2_104922, Value((k_104930 * num(d_104934)))), G.PL_4978}; invoke(t247644, NM(81), SITE(157504), t247645, uint32_t(2)); }); }), NM(60), SITE(157505)); (num(t247646) - num(get(me_104921, NM(60), SITE(157506)))); }) / 3.0)); }));
}
Value go4_104932 = ({ const Value t247648[] = {Value(v_104929), Value(2.0), Value(12.0)}; call(G.ease_267, undefined, t247648, uint32_t(3)); }); double want_104933 = (num(({ const Value t247649[] = {Value(({ double t247654 = ({ double t247650 = a2_104931; (t247650 * (truthy(in__104926) ? 0.1 : 0.07)); }); (t247654 - (truthy(in__104926) ? 0.0 : ({ Value t247653 = get(me_104921, NM(60), SITE(157507)); (num(t247653) - num(get(({ const Value t247651 = T6_104928; ({ const Value t247652[] = {Value((num(s2_104922) - 14.0)), G.PL_4978}; invoke(t247651, NM(81), SITE(157508), t247652, uint32_t(2)); }); }), NM(60), SITE(157509)))); }))); })), Value((truthy(cock_104927) ? (-0.07) : (-0.11))), Value((truthy(cock_104927) ? 0.07 : 0.11))}; call(G.clamp4_264, undefined, t247649, uint32_t(3)); })) * num(go4_104932));
(void)({ const Value t247660 = (truthy(({ const Value t247659 = ({ const Value t247658 = jumped_104925; truthy(t247658) ? t247658 : Value(({ Value t247657 = get(self, NM(3647), SITE(157512)); equal(t247657, ({ 0.0; undefined; })); })); }); truthy(t247659) ? t247659 : Value(equal(get(self, NM(857), SITE(157513)), null)); })) ? Value(want_104933) : ({ Value t247656 = get(self, NM(3647), SITE(157510)); add(t247656, Value(({ double t247655 = (want_104933 - num(get(self, NM(3647), SITE(157511)))); (t247655 * (1.0 - std::exp(((-num(dt_104924)) * 2.2)))); }))); })); set(self, NM(3647), t247660, SITE(157514)); t247660; });
return ({ Value t247662 = get(self, NM(3647), SITE(157515)); add(t247662, Value((truthy(in__104926) ? ({ double t247661 = ((num(get(me_104921, NM(152), SITE(157516))) * v_104929) / 9.0); (t247661 + (truthy(get(st6_104923, NM(780), SITE(157519))) ? (num(get(get(self, NM(1195), SITE(157517)), NM(610), SITE(157518))) * 0.5) : 0.0)); }) : 0.0))); });
}
// function 150003
Value w17813(const Call& c) { (void)c;     Value l2_105422 = c[0]; 
return Value((equal(get(l2_105422, NM(83), SITE(159125)), TX(117)) || equal(get(l2_105422, NM(83), SITE(159126)), TX(364))));
}
// shade 150125
Value w17827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105528 = c[0]; Value turn8_105529 = c[1]; Value sh4_105530 = c[2]; Value k_105531 = c[3]; 
Value gl_105532 = get(self, NM(537), SITE(159236)); Value g_105533 = get(gl_105532, NM(127), SITE(159237)); Value l_105534 = get(self, NM(3642), SITE(159238)); double X_105535 = (num(get(sh4_105530, NM(4), SITE(159239))) * 0.66); double Z7_105536 = (num(get(sh4_105530, NM(85), SITE(159240))) * 0.56); Value C7_105537 = listed({Value(0.02), Value(0.022), Value(0.025), k_105531});
double j_105538 = 0.0;
for (Walk t249522(G.CORN2_4982); t249522.next();) { const Value t249523 = listOf(t249522.now()); Value u_105539 = element(t249523, 0.0); Value v_105540 = element(t249523, 1.0);
for (Walk t249524(listed({Value(0.0)})); t249524.next();) { Value q2_105541 = t249524.now();
{
double x_105542 = (num(u_105539) * X_105535); Value z_105543 = ({ double t249526 = (num(v_105540) * Z7_105536); add(Value(t249526), (less(v_105540, Value(0.0), 1) ? ({ const Value t249525 = get(sh4_105530, NM(394), SITE(159241)); truthy(t249525) ? t249525 : Value(0.0); }) : Value(0.0))); });
(void)({ q2_105541; undefined; });
(void)({ double t249531 = ({ const double t249529 = j_105538; j_105538 = (t249529 + 1.0); t249529; }); ({ const Value t249530 = ({ Value t249528 = ({ Value t249527 = element(at19_105528, 0.0); add(t249527, Value((num(element(turn8_105529, 0.0)) * x_105542))); }); add(t249528, Value((num(element(turn8_105529, 8.0)) * num(z_105543)))); }); put(l_105534, Value(t249531), t249530); t249530; }); });
(void)({ double t249536 = ({ const double t249534 = j_105538; j_105538 = (t249534 + 1.0); t249534; }); ({ const Value t249535 = ({ Value t249533 = ({ Value t249532 = add(element(at19_105528, 1.0), Value(0.03)); add(t249532, Value((num(element(turn8_105529, 1.0)) * x_105542))); }); add(t249533, Value((num(element(turn8_105529, 9.0)) * num(z_105543)))); }); put(l_105534, Value(t249536), t249535); t249535; }); });
(void)({ double t249541 = ({ const double t249539 = j_105538; j_105538 = (t249539 + 1.0); t249539; }); ({ const Value t249540 = ({ Value t249538 = ({ Value t249537 = element(at19_105528, 2.0); add(t249537, Value((num(element(turn8_105529, 2.0)) * x_105542))); }); add(t249538, Value((num(element(turn8_105529, 10.0)) * num(z_105543)))); }); put(l_105534, Value(t249541), t249540); t249540; }); });
(void)({ const Value t249543 = u_105539; put(l_105534, Value(({ const double t249542 = j_105538; j_105538 = (t249542 + 1.0); t249542; })), t249543); t249543; });
(void)({ const Value t249545 = v_105540; put(l_105534, Value(({ const double t249544 = j_105538; j_105538 = (t249544 + 1.0); t249544; })), t249545); t249545; });
for (Walk t249546(C7_105537); t249546.next();) { Value c2_105544 = t249546.now();
(void)({ const Value t249548 = c2_105544; put(l_105534, Value(({ const double t249547 = j_105538; j_105538 = (t249547 + 1.0); t249547; })), t249548); t249548; });
}
}
}
}
(void)({ const Value t249549 = g_105533; ({ const Value t249550[] = {Value(false)}; invoke(t249549, NM(1828), SITE(159242), t249550, uint32_t(1)); }); });
(void)({ const Value t249551 = gl_105532; ({ const Value t249552[] = {TX(2577)}; invoke(t249551, NM(855), SITE(159243), t249552, uint32_t(1)); }); });
(void)({ const Value t249553 = g_105533; ({ const Value t249554[] = {element(get(get(get(get(gl_105532, NM(124), SITE(159244)), NM(211), SITE(159245)), NM(125), SITE(159246)), NM(81), SITE(159247)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t249553, NM(1829), SITE(159248), t249554, uint32_t(4)); }); });
(void)({ const Value t249555 = gl_105532; ({ const Value t249556[] = {TX(2577), l_105534, Value(j_105538)}; invoke(t249555, NM(780), SITE(159249), t249556, uint32_t(3)); }); });
(void)({ const Value t249557 = gl_105532; ({ const Value t249558[] = {TX(2577), l_105534, Value(j_105538)}; invoke(t249557, NM(780), SITE(159250), t249558, uint32_t(3)); }); });
(void)({ const Value t249559 = g_105533; ({ const Value t249560[] = {Value(true)}; invoke(t249559, NM(1828), SITE(159251), t249560, uint32_t(1)); }); });
return undefined;
}
// seen 150846
Value w17895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105919 = c[0]; Value w_105920 = c[1]; 
Value p_105921 = get(self, NM(124), SITE(160229)); Value q2_105922 = get(self, NM(779), SITE(160230));
if (less(({ const Value t250604 = p_105921; ({ const Value t250605[] = {u_105919, w_105920}; invoke(t250604, NM(647), SITE(160231), t250605, uint32_t(2)); }); }), Value(0.0), 0)) {
return Value(false);
}
(void)({ const Value t250606 = p_105921; ({ const Value t250607[] = {u_105919, w_105920}; invoke(t250606, NM(428), SITE(160232), t250607, uint32_t(2)); }); });
Value x_105923 = ({ Value t250609 = get(q2_105922, NM(58), SITE(160233)); add(t250609, Value(({ Value t250608 = get(p_105921, NM(481), SITE(160234)); (num(t250608) * num(get(q2_105922, NM(152), SITE(160235)))); }))); }); Value y_105924 = get(p_105921, NM(485), SITE(160236));
return Value((((less(x_105923, Value((-40.0)), 1) && less(x_105923, add(get(q2_105922, NM(4), SITE(160237)), Value(40.0)), 0)) && ({ double t250610 = (num(y_105924) * num(get(q2_105922, NM(152), SITE(160238)))); less(Value(t250610), add(get(q2_105922, NM(868), SITE(160239)), Value(30.0)), 0); })) && less(y_105924, Value((num(({ const Value t250611 = p_105921; ({ const Value t250612[] = {get(p_105921, NM(481), SITE(160240)), Value(0.0)}; invoke(t250611, NM(159), SITE(160241), t250612, uint32_t(2)); }); })) - 1.0)), 1)));
}
// wipe 150896
Value w17899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Glass_105823 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value W9_105955 = c[0]; Value turned3_105956 = c[1]; Value rain2_105957 = c[2]; 
Value D11_105958 = get(self, NM(1084), SITE(160257)); Value L5_105959 = get(get(self, NM(124), SITE(160258)), NM(257), SITE(160259));
(void)({ const Value t250641 = L5_105959; ({ const Value t250642[] = {Value(function(w17900, "", 2, {Value(reinterpret_cast<uint64_t>(_Glass_105823), 0), D11_105958, turned3_105956, rain2_105957, self}, 2))}; invoke(t250641, NM(21), SITE(160260), t250642, uint32_t(1)); }); });
return undefined;
}
// function 150898
Value w17900(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  Box* _Glass_105823 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_105958 = c.fn->held_()[1]; const Value turned3_105956 = c.fn->held_()[2]; const Value rain2_105957 = c.fn->held_()[3];  Value A3_105960 = c[0]; Value k_105961 = c[1]; 
Value a2_105962 = ({ Value t250645 = get(A3_105960, NM(2745), SITE(160261)); add(t250645, Value(({ double t250644 = ({ Value t250643 = get(A3_105960, NM(2746), SITE(160262)); (num(t250643) - num(get(A3_105960, NM(2745), SITE(160263)))); }); (t250644 * num(get(self, NM(1313), SITE(160264)))); }))); }); Value b_105963 = ({ Value t250648 = get(A3_105960, NM(2745), SITE(160265)); add(t250648, Value(({ double t250647 = ({ Value t250646 = get(A3_105960, NM(2746), SITE(160266)); (num(t250646) - num(get(A3_105960, NM(2745), SITE(160267)))); }); (t250647 * num(get(self, NM(81), SITE(160268)))); }))); }); double ca_105964 = std::cos(num(a2_105962)); double sa_105965 = std::sin(num(a2_105962)); double cb_105966 = std::cos(num(b_105963)); double sb_105967 = std::sin(num(b_105963)); Value f3_105968 = ({ const Value t250649 = _Glass_105823->v; ({ const Value t250650[] = {A3_105960, b_105963}; invoke(t250649, NM(57), SITE(160269), t250650, uint32_t(2)); }); }); double r0_105969 = (num(get(A3_105960, NM(1683), SITE(160270))) * num(f3_105968)); double r12_105970 = (num(get(A3_105960, NM(1684), SITE(160271))) * num(f3_105968)); double way4_105971 = ({ double t250653 = Jsign(({ Value t250651 = get(A3_105960, NM(2746), SITE(160272)); (num(t250651) - num(get(A3_105960, NM(2745), SITE(160273)))); })); (t250653 * (({ Value t250652 = get(self, NM(81), SITE(160274)); less(t250652, get(self, NM(1313), SITE(160275)), 1); }) ? 1.0 : (-1.0))); });
double took_105972 = 0.0; double mush_105973 = 0.0;
{ double i_105976 = (num(get(self, NM(126), SITE(160276))) - 1.0);
for (; (i_105976 >= 0.0); (i_105976 = (i_105976 - 1.0))) {
{
double o_105977 = ({ double t250655 = i_105976; (t250655 * G.S21_5010); }); Value r4_105978 = element(D11_105958, (o_105977 + 2.0));
if (less(r4_105978, Value(0.0), 2)) {
continue;
}
double x_105979 = ({ Value t250656 = element(D11_105958, o_105977); (num(t250656) - num(get(A3_105960, NM(125), SITE(160277)))); }); double y_105980 = ({ Value t250657 = element(D11_105958, (o_105977 + 1.0)); (num(t250657) - num(get(A3_105960, NM(4), SITE(160278)))); }); double d2_105981 = ((x_105979 * x_105979) + (y_105980 * y_105980));
if (((d2_105981 < (r0_105969 * r0_105969)) || (d2_105981 > (r12_105970 * r12_105970)))) {
continue;
}
double s0_105982 = (((ca_105964 * y_105980) - (sa_105965 * x_105979)) * way4_105971); double s1_105983 = (((cb_105966 * y_105980) - (sb_105967 * x_105979)) * way4_105971);
if ((((s0_105982 < (-0.5)) || less(Value(s1_105983), r4_105978, 1)) || (((cb_105966 * x_105979) + (sb_105967 * y_105980)) <= 0.0))) {
continue;
}
if ((equal(element(D11_105958, (o_105977 + 7.0)), Value(2.0)) && less(({ const Value t250658 = self; invoke(t250658, NM(1134), SITE(160279), nullptr, uint32_t(0)); }), Value(0.22), 1))) {
continue;
}
(void)({ const double t250659 = 0.0; put(D11_105958, Value((o_105977 + 2.0)), Value(t250659)); t250659; });
if (equal(element(D11_105958, (o_105977 + 7.0)), Value(1.0))) {
(void)(mush_105973 = ({ double t250660 = mush_105973; (t250660 + (num(r4_105978) * num(r4_105978))); }));
} else {
if (!truthy(element(D11_105958, (o_105977 + 7.0)))) {
(void)(took_105972 = ({ double t250661 = took_105972; (t250661 + ((num(r4_105978) * num(r4_105978)) * num(r4_105978))); }));
}
}
}
} }
(void)({ Value t250664 = get(self, NM(834), SITE(160281)); ({ const double t250663 = Jmin(1.5, num(({ Value t250662 = element(get(self, NM(834), SITE(160280)), k_105961); add(t250662, Value(took_105972)); }))); put(t250664, k_105961, Value(t250663)); t250663; }); });
(void)({ Value t250667 = get(self, NM(3738), SITE(160283)); ({ const double t250666 = Jmin(9.0, num(({ Value t250665 = element(get(self, NM(3738), SITE(160282)), k_105961); add(t250665, Value(mush_105973)); }))); put(t250667, k_105961, Value(t250666)); t250666; }); });
double step5_105974 = std::fabs((num(b_105963) - num(a2_105962)));
if ((less(element(get(self, NM(834), SITE(160284)), k_105961), Value(0.003), 1) && less(({ const Value t250668 = self; invoke(t250668, NM(1134), SITE(160285), nullptr, uint32_t(0)); }), Value(((step5_105974 * r12_105970) * 0.9)), 0))) {
{
double m3_105985 = (0.17 + (0.15 * num(({ const Value t250669 = self; invoke(t250669, NM(1134), SITE(160286), nullptr, uint32_t(0)); })))); const Value t250671 = listOf(f17901(((r12_105970 + 0.25) + (0.45 * num(({ const Value t250670 = self; invoke(t250670, NM(1134), SITE(160287), nullptr, uint32_t(0)); })))), A3_105960, cb_105966, sb_105967)); Value u_105986 = element(t250671, 0.0); Value w_105987 = element(t250671, 1.0);
if ((less(({ const Value t250672 = get(self, NM(124), SITE(160288)); ({ const Value t250673[] = {u_105986, w_105987}; invoke(t250672, NM(647), SITE(160289), t250673, uint32_t(2)); }); }), Value(0.0), 1) && less(w_105987, get(get(self, NM(124), SITE(160290)), NM(678), SITE(160291)), 0))) {
{
(void)({ const Value t250674 = self; ({ const Value t250675[] = {u_105986, w_105987, Value(m3_105985)}; invoke(t250674, NM(104), SITE(160292), t250675, uint32_t(3)); }); });
(void)({ Value t250677 = get(self, NM(834), SITE(160294)); ({ const double t250676 = Jmax(0.0, (num(element(get(self, NM(834), SITE(160293)), k_105961)) - ((m3_105985 * m3_105985) * m3_105985))); put(t250677, k_105961, Value(t250676)); t250676; }); });
}
}
}
}
if (less(element(get(self, NM(3738), SITE(160295)), k_105961), Value(0.02), 1)) {
{
Value S03_105988 = element(get(self, NM(3738), SITE(160296)), k_105961); Value lump2_105989 = Value(function(w17902, "lump2", 2, {A3_105960, Value(cb_105966), Value(sb_105967), self}, 2)); double d_105990 = Jsign(({ Value t250678 = get(A3_105960, NM(2746), SITE(160297)); (num(t250678) - num(get(A3_105960, NM(2745), SITE(160298)))); }));
if (less(({ const Value t250679 = self; invoke(t250679, NM(1134), SITE(160299), nullptr, uint32_t(0)); }), Value(((step5_105974 * r12_105970) * 0.8)), 0)) {
{
(void)({ const Value t250680[] = {Value(((r12_105970 + 0.5) + (0.8 * num(({ const Value t250681 = self; invoke(t250681, NM(1134), SITE(160300), nullptr, uint32_t(0)); }))))), Value(0.0)}; call(lump2_105989, undefined, t250680, uint32_t(2)); });
(void)({ const Value t250682 = get(self, NM(3738), SITE(160301)); const Value t250683 = k_105961; const Value t250684 = element(t250682, t250683); const double t250685 = (num(t250684) * 0.97); put(t250682, t250683, Value(t250685)); t250685; });
}
}
if (truthy(({ const Value t250686 = turned3_105956; truthy(t250686) ? t250686 : Value((less(get(self, NM(81), SITE(160302)), Value(0.02), 0) && less(get(self, NM(1313), SITE(160303)), Value(0.02), 3))); }))) {
{
double n3_105995 = Jmin(26.0, Jround((num(S03_105988) * 5.0)));
{ double j_105996 = 0.0;
for (; (j_105996 < n3_105995); (j_105996 = (j_105996 + 1.0))) {
(void)({ const Value t250688[] = {Value((r0_105969 + (((r12_105970 - r0_105969) * num(({ double t250690 = j_105996; add(Value(t250690), ({ const Value t250689 = self; invoke(t250689, NM(1134), SITE(160304), nullptr, uint32_t(0)); })); }))) / n3_105995))), Value(({ double t250692 = ((truthy(turned3_105956) ? 1.0 : (-1.0)) * d_105990); (t250692 * (0.9 + (1.1 * num(({ const Value t250691 = self; invoke(t250691, NM(1134), SITE(160305), nullptr, uint32_t(0)); }))))); }))}; call(lump2_105989, undefined, t250688, uint32_t(2)); });
} }
(void)({ const double t250693 = 0.0; put(get(self, NM(3738), SITE(160306)), k_105961, Value(t250693)); t250693; });
}
}
}
}
if (less(rain2_105957, Value(0.03), 1)) {
{ double j_105997 = 0.0;
for (; (j_105997 < 4.0); (j_105997 = (j_105997 + 1.0))) {
{
Value at19_105998 = ((j_105997 == 3.0) ? Value((0.2 + (0.7 * num(({ const Value t250695 = self; invoke(t250695, NM(1134), SITE(160307), nullptr, uint32_t(0)); }))))) : ({ Value t250698 = ({ Value t250696 = listed({Value(0.28), Value(0.57), Value(0.83)}); element(t250696, j_105997); }); add(t250698, Value((0.1 * std::sin(({ Value t250697 = get(A3_105960, NM(516), SITE(160308)); (num(t250697) * (j_105997 + 1.3)); }))))); })); double r4_105999 = (r0_105969 + ((r12_105970 - r0_105969) * num(at19_105998))); const Value t250699 = listOf(f17901(r4_105999, A3_105960, cb_105966, sb_105967)); Value u_106000 = element(t250699, 0.0); Value w_106001 = element(t250699, 1.0); double half6_106002 = ((step5_105974 * r4_105999) * 0.55);
if (((half6_106002 > 0.05) && less(({ const Value t250700 = get(self, NM(124), SITE(160309)); ({ const Value t250701[] = {u_106000, w_106001}; invoke(t250700, NM(647), SITE(160310), t250701, uint32_t(2)); }); }), Value(0.0), 1))) {
(void)({ const Value t250702 = self; ({ const Value t250703[] = {u_106000, w_106001, Value(((j_105997 == 3.0) ? 0.7 : 0.045)), Value(3.0), Value(((j_105997 == 3.0) ? 0.16 : (0.35 + (0.5 * num(({ const Value t250704 = self; invoke(t250704, NM(1134), SITE(160311), nullptr, uint32_t(0)); })))))), Value(((-sb_105967) * half6_106002)), Value((cb_105966 * half6_106002))}; invoke(t250702, NM(307), SITE(160312), t250703, uint32_t(7)); }); });
}
}
} }
}
if (truthy(turned3_105956)) {
{
Value m3_106003 = element(get(self, NM(834), SITE(160313)), k_105961); double n3_106004 = Jround(num(({ const Value t250705[] = {Value((num(m3_106003) / 0.005)), Value(0.0), Value(22.0)}; call(G.clamp18_5006, undefined, t250705, uint32_t(3)); })));
{ double j_106005 = 0.0;
for (; (j_106005 < n3_106004); (j_106005 = (j_106005 + 1.0))) {
{
double r4_106006 = (r0_105969 + (((r12_105970 - r0_105969) * num(({ double t250708 = j_106005; add(Value(t250708), ({ const Value t250707 = self; invoke(t250707, NM(1134), SITE(160314), nullptr, uint32_t(0)); })); }))) / n3_106004)); double off3_106007 = ({ double t250711 = (0.5 + (0.7 * num(({ const Value t250709 = self; invoke(t250709, NM(1134), SITE(160315), nullptr, uint32_t(0)); })))); (t250711 * Jsign(({ Value t250710 = get(A3_105960, NM(2746), SITE(160316)); (num(t250710) - num(get(A3_105960, NM(2745), SITE(160317)))); }))); }); double u_106008 = (num(add(get(A3_105960, NM(125), SITE(160318)), Value((cb_105966 * r4_106006)))) - (sb_105967 * off3_106007)); Value w_106009 = add(add(get(A3_105960, NM(4), SITE(160319)), Value((sb_105967 * r4_106006))), Value((cb_105966 * off3_106007)));
if (less(({ const Value t250712 = get(self, NM(124), SITE(160320)); ({ const Value t250713[] = {Value(u_106008), w_106009}; invoke(t250712, NM(647), SITE(160321), t250713, uint32_t(2)); }); }), Value(0.0), 1)) {
(void)({ const Value t250714 = self; ({ const Value t250715[] = {Value(u_106008), w_106009, Value(({ Value t250718 = ({ const Value t250716[] = {Value(Jcbrt((num(m3_106003) / n3_106004))), Value(0.15), Value(0.32)}; call(G.clamp18_5006, undefined, t250716, uint32_t(3)); }); (num(t250718) * (0.7 + (0.5 * num(({ const Value t250717 = self; invoke(t250717, NM(1134), SITE(160322), nullptr, uint32_t(0)); }))))); }))}; invoke(t250714, NM(104), SITE(160323), t250715, uint32_t(3)); }); });
}
}
} }
(void)({ const double t250719 = 0.0; put(get(self, NM(834), SITE(160324)), k_105961, Value(t250719)); t250719; });
}
} else {
if (less(get(self, NM(81), SITE(160325)), Value(0.02), 0)) {
(void)({ const double t250720 = 0.0; put(get(self, NM(834), SITE(160326)), k_105961, Value(t250720)); t250720; });
}
}
return undefined;
}
// car 154267
Value w18125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107420 = c[0]; 
if (truthy(({ const Value t254744 = ({ const Value t254742 = get(self, NM(186), SITE(163602)); !truthy(t254742) ? t254742 : Value(({ Value t254741 = get(c2_107420, NM(80), SITE(163603)); !equal(t254741, ({ 0.0; undefined; })); })); }); !truthy(t254744) ? t254744 : Value(({ Value t254743 = get(get(self, NM(186), SITE(163604)), NM(80), SITE(163605)); equal(t254743, get(c2_107420, NM(80), SITE(163606))); })); }))) {
return undefined;
}
(void)({ const Value t254745 = c2_107420; set(self, NM(186), t254745, SITE(163607)); t254745; });
(void)({ const Value t254747 = ({ const Value t254746[] = {get(c2_107420, NM(1232), SITE(163608))}; call(G.hex12_5117, undefined, t254746, uint32_t(1)); }); set(self, NM(193), t254747, SITE(163609)); t254747; });
return undefined;
}
// function 155237
Value w18204(const Call& c) { Globals& G = *now_; (void)c;     Value n3_108011 = c[0]; Value k_108012 = c[1]; 
return Value(((num(n3_108011) * num(element(G.LAMPS_347, k_108012))) * 1.18));
}
// dyno 156323
Value w18313(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108455 = c[0]; Value t_108456 = c[1]; 
const Value t257813 = get(self, NM(3876), SITE(166614)); needObject(t257813); Value cars6_108457 = get(t257813, NM(1516), SITE(166615)); Value store5_108458 = get(t257813, NM(1645), SITE(166616)); Value s2_108459 = get(element(cars6_108457, i_108455), NM(1274), SITE(166617)); Value key7_108460 = glue({get(t_108456, NM(2070), SITE(166618)), TX(254), get(t_108456, NM(2007), SITE(166619))});
if ((equal(get(t_108456, NM(2070), SITE(166620)), Value(1.0)) && equal(get(t_108456, NM(2007), SITE(166621)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3876), SITE(166622)), NM(3896), SITE(166623)), NM(2548), SITE(166624)), NM(2359), SITE(166625)))) {
(void)({ const Value t257814 = store5_108458; ({ const Value t257815[] = {add(TX(14149), i_108455), null}; invoke(t257814, NM(76), SITE(166626), t257815, uint32_t(2)); }); });
}
(void)({ const Value t257816 = self; invoke(t257816, NM(3897), SITE(166627), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t257818; t257818 = ({ const Value t257821 = ({ const Value t257819 = store5_108458; ({ const Value t257820[] = {add(TX(14149), i_108455), null}; invoke(t257819, NM(75), SITE(166628), t257820, uint32_t(2)); }); }); if (t257821.none()) goto L257817; get(t257821, NM(221), SITE(166629)); }); L257817: t257818; }), key7_108460)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(166630)))) {
{
(void)({ const Value t257824 = ({ const Value t257822[] = {({ const Value t257823[] = {TX(14150), TX(13947)}; construct(global(NM(3575), SITE(166631)), t257823, uint32_t(2)); }), made(SHAPE(2382), {TX(13948)})}; construct(global(NM(3576), SITE(166632)), t257822, uint32_t(2)); }); set(self, NM(4), t257824, SITE(166633)); t257824; });
(void)({ Value t257826 = get(self, NM(4), SITE(166634)); ({ const Value t257825 = Value(function(w18314, "", 1, {store5_108458, cars6_108457, self}, 2)); set(t257826, NM(3577), t257825, SITE(166635)); t257825; }); });
}
}
(void)({ const Value t257827 = key7_108460; set(self, NM(221), t257827, SITE(166636)); t257827; });
(void)({ const Value t257828 = get(self, NM(4), SITE(166637)); ({ const Value t257829[] = {made(SHAPE(2526), {i_108455, key7_108460, t_108456, get(s2_108459, NM(2025), SITE(166638)), get(s2_108459, NM(2006), SITE(166639))})}; invoke(t257828, NM(2819), SITE(166640), t257829, uint32_t(1)); }); });
return undefined;
}
// function 156449
Value w18330(const Call& c) { (void)c;   const Value by3_108507 = c.fn->held_()[0];  const Value t258068 = listOf(c[0]); Value k_108516 = element(t258068, 0.0); Value n3_108517 = element(t258068, 1.0); 
return glue({TX(14221), k_108516, TX(2981), Value(equal(k_108516, by3_108507)), TX(5155), (equal(k_108516, by3_108507) ? TX(2613) : TX(2)), TX(5098), n3_108517, TX(5149)});
}
// function 156621
Value w18357(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t258289 = self; ({ const Value t258290[] = {get(self, NM(532), SITE(167130)), get(self, NM(174), SITE(167131))}; invoke(t258289, NM(2066), SITE(167132), t258290, uint32_t(2)); }); });
}
// page 158986
Value w18551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value against_109397 = c[0]; 
const Value t260562 = get(self, NM(60), SITE(169316)); needObject(t260562); Value ask2_109398 = get(t260562, NM(751), SITE(169317)); Value group8_109399 = get(t260562, NM(2342), SITE(169318)); Value line10_109400 = get(t260562, NM(49), SITE(169319)); Value distance2_109401 = get(t260562, NM(3978), SITE(169320)); Value S44_109402 = get(t260562, NM(863), SITE(169321)); Value esc4_109403 = get(t260562, NM(3967), SITE(169322)); Value n3_109404 = get(self, NM(1400), SITE(169323)); Value place9_109407 = (truthy(n3_109404) ? get(n3_109404, NM(1145), SITE(169324)) : Value(G.FAILED_5334));
if (!equal(place9_109407, Value(G.TOGETHER_5333))) {
{
return glue({TX(14359), ({ const Value t260563[] = {TX(14360), against_109397, ({ const Value t260564 = self; invoke(t260564, NM(1567), SITE(169325), nullptr, uint32_t(0)); })}; call(group8_109399, undefined, t260563, uint32_t(3)); }), TX(14361), ({ const Value t260565[] = {(equal(get(self, NM(2537), SITE(169326)), TX(14310)) ? TX(14311) : TX(14362)), ({ const Value t260566 = self; ({ const Value t260567[] = {Value(5.0)}; invoke(t260566, NM(660), SITE(169327), t260567, uint32_t(1)); }); })}; call(group8_109399, undefined, t260565, uint32_t(2)); }), TX(2849)});
}
}
Value host5_109408 = get(n3_109404, NM(3958), SITE(169328)); Value i_109409 = get(n3_109404, NM(2028), SITE(169329)); Value level2_109410 = ({ Value t260569; t260569 = ({ const Value t260573 = ({ Value t260572 = G.LEVELS3_4808; element(t260572, num(({ const Value t260570 = n3_109404; ({ const Value t260571[] = {TX(3249)}; invoke(t260570, NM(2029), SITE(169330), t260571, uint32_t(1)); }); }))); }); if (t260573.none()) goto L260568; get(t260573, NM(91), SITE(169331)); }); L260568: t260569; }); Value site_109411 = (truthy(({ const Value t260579 = ({ const Value t260577 = global(NM(50), SITE(169334)); ({ const Value t260578[] = {G.SITES_4406}; invoke(t260577, NM(112), SITE(169335), t260578, uint32_t(1)); }); }); ({ const Value t260580[] = {({ const Value t260581 = n3_109404; ({ const Value t260582[] = {TX(5044)}; invoke(t260581, NM(3975), SITE(169336), t260582, uint32_t(1)); }); })}; invoke(t260579, NM(443), SITE(169337), t260580, uint32_t(1)); }); })) ? get(({ Value t260576 = G.SITES_4406; element(t260576, ({ const Value t260574 = n3_109404; ({ const Value t260575[] = {TX(5044)}; invoke(t260574, NM(3975), SITE(169332), t260575, uint32_t(1)); }); })); }), NM(91), SITE(169333)) : TX(2)); Value LIGHTS3_109412 = listed({TX(14363), TX(14364)}); Value head6_109413 = ({ const Value t260583 = get(self, NM(60), SITE(169338)); invoke(t260583, NM(3979), SITE(169339), nullptr, uint32_t(0)); });
return glue({TX(14359), ({ const Value t260584[] = {TX(14360), (truthy(host5_109408) ? ({ const Value t260585 = get(self, NM(60), SITE(169340)); invoke(t260585, NM(1145), SITE(169341), nullptr, uint32_t(0)); }) : ({ const Value t260586[] = {TX(14365), TX(2899), f18552(site_109411)}; call(line10_109400, undefined, t260586, uint32_t(3)); })), (truthy(host5_109408) ? ({ const Value t260587[] = {TX(14366)}; call(distance2_109401, undefined, t260587, uint32_t(1)); }) : ({ const Value t260588[] = {TX(14367), TX(14366), f18552(({ const Value t260594 = ({ Value t260590; t260590 = ({ const Value t260593 = ({ const Value t260591 = G.DIST2_24; ({ const Value t260592[] = {Value(function(w18554, "", 1, {n3_109404}, 2))}; invoke(t260591, NM(208), SITE(169342), t260592, uint32_t(1)); }); }); if (t260593.none()) goto L260589; get(t260593, NM(91), SITE(169343)); }); L260589: t260590; }); truthy(t260594) ? t260594 : TX(2); }))}; call(line10_109400, undefined, t260588, uint32_t(3)); })), against_109397}; call(group8_109399, undefined, t260584, uint32_t(4)); }), TX(14361), ({ const Value t260595[] = {glue({TX(14368), get(self, NM(425), SITE(169344))}), ({ const Value t260596[] = {TX(14351), get(self, NM(425), SITE(169345)), f18552(((looseEqual(i_109409, null) || !truthy(element(get(get(self, NM(60), SITE(169348)), NM(1516), SITE(169349)), i_109409))) ? TX(14353) : glue({({ const Value t260597[] = {({ const Value t260598 = get(self, NM(60), SITE(169346)); ({ const Value t260599[] = {i_109409}; invoke(t260598, NM(3959), SITE(169347), t260599, uint32_t(1)); }); })}; call(esc4_109403, undefined, t260597, uint32_t(1)); }), (truthy(level2_109410) ? glue({TX(2835), level2_109410}) : TX(2))})))}; call(line10_109400, undefined, t260596, uint32_t(3)); }), (truthy(host5_109408) ? ({ const Value t260600[] = {TX(3655), TX(14369), LIGHTS3_109412, get(S44_109402, NM(1895), SITE(169350))}; call(ask2_109398, undefined, t260600, uint32_t(4)); }) : ({ const Value t260601[] = {TX(14370), TX(14369), f18552(element(LIGHTS3_109412, (truthy(get(n3_109404, NM(1895), SITE(169351))) ? 1.0 : 0.0)))}; call(line10_109400, undefined, t260601, uint32_t(3)); })), (truthy(host5_109408) ? ({ const Value t260602[] = {TX(278), TX(14371), listed({listed({Value(0.0), TX(14372)}), listed({Value(1.0), TX(14373)})}), get(self, NM(255), SITE(169352))}; call(ask2_109398, undefined, t260602, uint32_t(4)); }) : ({ const Value t260603[] = {TX(14374), TX(14371), f18552(({ const Value t260604 = head6_109413; truthy(t260604) ? t260604 : TX(14372); }))}; call(line10_109400, undefined, t260603, uint32_t(3)); })), ({ const Value t260605[] = {TX(14354), (truthy(get(n3_109404, NM(15), SITE(169359))) ? glue({TX(14375), get(n3_109404, NM(3980), SITE(169353)), TX(14376), get(n3_109404, NM(3981), SITE(169354)), TX(67), get(self, NM(425), SITE(169355))}) : (truthy(get(n3_109404, NM(3982), SITE(169358))) ? glue({get(self, NM(425), SITE(169356)), TX(14377)}) : glue({get(self, NM(425), SITE(169357)), TX(14378)}))), f18553(TX(5031), TX(14379), undefined)}; call(line10_109400, undefined, t260605, uint32_t(3)); })}; call(group8_109399, undefined, t260595, uint32_t(5)); }), TX(2849)});
}
// function 159566
Value w18594(const Call& c) { (void)c;     Value p_109539 = c[0]; 
return Value(less(get(p_109539, NM(4032), SITE(170061)), Value(1.0), 1));
}
// tick 159644
Value w18602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109556 = c[0]; Value dt_109557 = c[1]; Value t261324 = c[2]; if (t261324.undef()) t261324 = null; Value gap3_109558 = t261324; 
Value wall6_109559 = (truthy(get(self, NM(568), SITE(170167))) ? ({ const Value t261325 = self; invoke(t261325, NM(568), SITE(170164), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(218)))), TX(0)) ? ({ const Value t261326 = global(NM(218), SITE(170165)); invoke(t261326, NM(219), SITE(170166), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t261328 = ({ const Value t261327 = get(self, NM(446), SITE(170168)); !truthy(t261327) ? t261327 : Value(((num(wall6_109559) - num(get(self, NM(446), SITE(170169)))) > 1500.0)); }); !truthy(t261328) ? t261328 : Value(!truthy(get(self, NM(2104), SITE(170170)))); }))) {
(void)({ const Value t261329 = self; invoke(t261329, NM(2595), SITE(170171), nullptr, uint32_t(0)); });
}
(void)({ const Value t261330 = wall6_109559; set(self, NM(446), t261330, SITE(170172)); t261330; });
(void)({ const Value t261331 = self; const Value t261333 = get(t261331, NM(174), SITE(170173)); const Value t261334 = add(t261333, dt_109557); set(t261331, NM(174), t261334, SITE(170174)); t261334; });
if (!truthy(({ const Value t261335 = self; invoke(t261335, NM(4016), SITE(170175), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_109560 = get(self, NM(219), SITE(170176)); Value here3_109561 = ({ const Value t261336 = self; invoke(t261336, NM(504), SITE(170177), nullptr, uint32_t(0)); }); double ph_109562 = Jround(num(({ const Value t261337 = get(t_109556, NM(1913), SITE(170178)); truthy(t261337) ? t261337 : Value(0.0); })));
{ Value i_109563 = lengthOf(get(self, NM(1482), SITE(170179)), SITE(170180));
for (; truthy(({ const double t261339 = num(i_109563); i_109563 = Value((t261339 - 1.0)); t261339; })); ) {
if (({ Value t261341 = get(({ Value t261340 = get(self, NM(1482), SITE(170181)); element(t261340, i_109563); }), NM(428), SITE(170182)); less(t261341, get(self, NM(174), SITE(170183)), 2); })) {
(void)({ const Value t261342 = get(self, NM(1482), SITE(170184)); ({ const Value t261343[] = {i_109563, Value(1.0)}; invoke(t261342, NM(540), SITE(170185), t261343, uint32_t(2)); }); });
}
} }
if (truthy(here3_109561)) {
(void)({ const Value t261344 = self; ({ const Value t261345[] = {t_109556, dt_109557, gap3_109558, Value(ph_109562), n3_109560}; invoke(t261344, NM(3802), SITE(170186), t261345, uint32_t(5)); }); });
}
(void)({ const double t261346 = ph_109562; set(self, NM(2875), Value(t261346), SITE(170187)); t261346; });
(void)({ const Value t261347 = self; ({ const Value t261348[] = {t_109556, dt_109557, Value(ph_109562)}; invoke(t261347, NM(4039), SITE(170188), t261348, uint32_t(3)); }); });
{ Value i_109564 = lengthOf(get(self, NM(142), SITE(170189)), SITE(170190));
for (; truthy(({ const double t261350 = num(i_109564); i_109564 = Value((t261350 - 1.0)); t261350; })); ) {
if (({ Value t261352 = get(({ Value t261351 = get(self, NM(142), SITE(170191)); element(t261351, i_109564); }), NM(81), SITE(170192)); less(t261352, get(self, NM(174), SITE(170193)), 2); })) {
(void)({ const Value t261353 = self; ({ const Value t261354[] = {element(({ const Value t261355 = get(self, NM(142), SITE(170194)); ({ const Value t261356[] = {i_109564, Value(1.0)}; invoke(t261355, NM(540), SITE(170195), t261356, uint32_t(2)); }); }), 0.0)}; invoke(t261353, NM(1148), SITE(170196), t261354, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(140), SITE(170197)))) {
(void)({ const Value t261357 = self; ({ const Value t261358[] = {t_109556, dt_109557}; invoke(t261357, NM(845), SITE(170198), t261358, uint32_t(2)); }); });
}
(void)({ const Value t261359 = self; ({ const Value t261360[] = {dt_109557}; invoke(t261359, NM(4040), SITE(170199), t261360, uint32_t(1)); }); });
return undefined;
}
// function 159831
Value w18619(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t261663 = listOf(c[0]); Value s2_109632 = element(t261663, 0.0); Value n3_109633 = element(t261663, 1.0); 
return Value(less(lengthOf(({ const Value t261664 = get(self, NM(4005), SITE(170451)); ({ const Value t261665[] = {Value(function(w18620, "", 1, {s2_109632, self}, 2))}; invoke(t261664, NM(70), SITE(170452), t261665, uint32_t(1)); }); }), SITE(170453)), n3_109633, 3));
}
// function 160232
Value w18694(const Call& c) { (void)c;     Value e_109835 = c[0]; 
return Value((({ Value t262445 = ({ const Value t262441 = get(e_109835, NM(1751), SITE(171191)); truthy(t262441) ? t262441 : ({ const Value t262439 = e_109835; ({ const Value t262440[] = {TX(634)}; invoke(t262439, NM(81), SITE(171192), t262440, uint32_t(1)); }); }); }); (num(t262445) * num(({ Value t262444 = ({ Value t262443 = ({ Value t262442 = get(e_109835, NM(426), SITE(171193)); add(t262442, get(e_109835, NM(4086), SITE(171194))); }); add(t262443, Value((0.3 * num(get(e_109835, NM(502), SITE(171195)))))); }); add(t262444, Value((0.3 * num(get(e_109835, NM(549), SITE(171196)))))); }))); }) * 0.35));
}
// function 160289
Value w18747(const Call& c) { (void)c;     Value e_109888 = c[0]; 
return Value((({ double t262858 = ({ double t262855 = ({ Value t262852 = ({ const Value t262848 = e_109888; ({ const Value t262849[] = {TX(24), TX(13078), TX(179), TX(600), TX(2103)}; invoke(t262848, NM(81), SITE(171392), t262849, uint32_t(5)); }); }); (num(t262852) * (truthy(({ const Value t262850 = e_109888; ({ const Value t262851[] = {TX(618)}; invoke(t262850, NM(81), SITE(171393), t262851, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262855 * num(({ const Value t262853 = e_109888; ({ const Value t262854[] = {Value((-1.0)), Value(4.0)}; invoke(t262853, NM(624), SITE(171394), t262854, uint32_t(2)); }); }))); }); (t262858 * num(add(Value(0.35), ({ const Value t262856 = e_109888; ({ const Value t262857[] = {Value(205.0), Value(335.0)}; invoke(t262856, NM(652), SITE(171395), t262857, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160563
Value w18952(const Call& c) { (void)c;     Value e_110101 = c[0]; 
return Value(({ double t264166 = ({ double t264165 = ({ Value t264162 = ({ const Value t264158 = e_110101; ({ const Value t264159[] = {TX(24), TX(13078), TX(179), TX(600), TX(2103), TX(1955), TX(486)}; invoke(t264158, NM(81), SITE(172019), t264159, uint32_t(7)); }); }); (num(t264162) * (truthy(({ const Value t264160 = e_110101; ({ const Value t264161[] = {TX(1952)}; invoke(t264160, NM(81), SITE(172020), t264161, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t264165 * num(({ const Value t264163 = e_110101; ({ const Value t264164[] = {Value((-3.0)), Value(2.0)}; invoke(t264163, NM(624), SITE(172021), t264164, uint32_t(2)); }); }))); }); (t264166 * (truthy(get(e_110101, NM(1886), SITE(172022))) ? 0.5 : 1.4)); }));
}
// function 160589
Value w18977(const Call& c) { (void)c;     Value e_110126 = c[0]; 
return Value(({ Value t264315 = ({ const Value t264310 = e_110126; ({ const Value t264311[] = {TX(3654), TX(600), TX(486), TX(34), TX(634)}; invoke(t264310, NM(81), SITE(172105), t264311, uint32_t(5)); }); }); (num(t264315) * ({ double t264314 = ({ double t264313 = ({ double t264312 = (num(get(e_110126, NM(4086), SITE(172106))) * 2.0); (t264312 + (0.5 * num(get(e_110126, NM(502), SITE(172107))))); }); (t264313 + (0.7 * num(get(e_110126, NM(426), SITE(172108))))); }); (t264314 + (0.08 * num(get(e_110126, NM(549), SITE(172109))))); })); }));
}
// function 160611
Value w18997(const Call& c) { (void)c;     Value e_110146 = c[0]; 
return Value((({ double t264442 = ({ Value t264439 = ({ const Value t264436 = e_110146; ({ const Value t264437[] = {TX(2057), TX(634)}; invoke(t264436, NM(81), SITE(172178), t264437, uint32_t(2)); }); }); (num(t264439) * num(({ Value t264438 = get(e_110146, NM(549), SITE(172179)); add(t264438, Value((0.4 * num(get(e_110146, NM(426), SITE(172180)))))); }))); }); (t264442 * num(add(Value(0.6), ({ const Value t264440 = e_110146; ({ const Value t264441[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t264440, NM(652), SITE(172181), t264441, uint32_t(3)); }); })))); }) * 1.2));
}
// function 160642
Value w19042(const Call& c) { Globals& G = *now_; (void)c;     Value e_110191 = c[0]; 
return Value(({ double t264781 = ({ double t264779 = ({ Value t264776 = ({ Value t264773 = get(e_110191, NM(549), SITE(172361)); add(t264773, Value((0.7 * num(get(e_110191, NM(426), SITE(172362)))))); }); (num(t264776) * num(({ const Value t264774 = e_110191; ({ const Value t264775[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t264774, NM(652), SITE(172363), t264775, uint32_t(3)); }); }))); }); (t264779 * num(({ const Value t264777 = e_110191; ({ const Value t264778[] = {TX(2240), TX(14457), TX(486)}; invoke(t264777, NM(81), SITE(172364), t264778, uint32_t(3)); }); }))); }); (t264781 * num(({ const Value t264780[] = {get(e_110191, NM(608), SITE(172365)), Value(14.0), Value(20.0)}; call(G.up4_5387, undefined, t264780, uint32_t(3)); }))); }));
}
// function 161470
Value w19146(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_110583 = c.fn->held_()[0];  Value k_110585 = c[0]; 
return ({ const Value t266281 = ({ const bool t266273 = equal(k_110585, name_110583); t266273 ? Value(t266273) : ({ const Value t266272 = ({ const Value t266266 = k_110585; ({ const Value t266267[] = {name_110583}; invoke(t266266, NM(201), SITE(173755), t266267, uint32_t(1)); }); }); !truthy(t266272) ? t266272 : ({ const Value t266268 = regex(TX(14536), ""); ({ const Value t266269[] = {({ const Value t266270 = k_110585; ({ const Value t266271[] = {lengthOf(name_110583, SITE(173756))}; invoke(t266270, NM(74), SITE(173757), t266271, uint32_t(1)); }); })}; invoke(t266268, NM(72), SITE(173758), t266269, uint32_t(1)); }); }); }); }); !truthy(t266281) ? t266281 : ({ const Value t266280 = ({ const Value t266275 = ({ const Value t266274 = get(element(get(self, NM(4001), SITE(173759)), k_110585), NM(1120), SITE(173760)); truthy(t266274) ? t266274 : listed({get(self, NM(104), SITE(173761))}); }); ({ const Value t266276[] = {get(self, NM(104), SITE(173762))}; invoke(t266275, NM(443), SITE(173763), t266276, uint32_t(1)); }); }); truthy(t266280) ? t266280 : ({ const bool t266279 = equal(get(self, NM(104), SITE(173764)), TX(452)); !t266279 ? Value(t266279) : ({ const Value t266277 = G.UNDER_GLASS_5411; ({ const Value t266278[] = {name_110583}; invoke(t266277, NM(84), SITE(173765), t266278, uint32_t(1)); }); }); }); }); });
}
// C8 161660
Value w19164(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_110662 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_110664 = c[0]; Value w_110665 = c[1]; Value d_110666 = c[2]; 
if (truthy(({ const bool t266615 = !equal(get(self, NM(104), SITE(174075)), TX(452)); t266615 ? Value(t266615) : ({ const Value t266613 = k_110664; ({ const Value t266614[] = {TX(78)}; invoke(t266613, NM(201), SITE(174076), t266614, uint32_t(1)); }); }); }))) {
(void)({ const Value t266616 = self; ({ const Value t266617[] = {k_110664, w_110665, Value((num(d_110666) - 3.0)), made(SHAPE(2579), {get(q2_110662->v, NM(271), SITE(174077)), Value(0.3)})}; invoke(t266616, NM(4045), SITE(174078), t266617, uint32_t(4)); }); });
}
return undefined;
}
// function 162966
Value w19346(const Call& c) { (void)c;     Value c2_111307 = c[0]; 
return get(c2_111307, NM(39), SITE(175928));
}
// blind 164434
Value w19476(const Call& c) { (void)c;      
return Value(false);
}
// slow 164487
Value w19486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111944 = c[0]; Value i_111945 = c[1]; 
Value h4_111946 = get(self, NM(504), SITE(177659)); Value dry6_111947 = get(self, NM(575), SITE(177660));
return ({ const Value t270702[] = {g_111944, get(self, NM(611), SITE(177661)), made(SHAPE(2685), {i_111945, (truthy(dry6_111947) ? null : Value(function(w19487, "", 1, {self}, 2))), (truthy(dry6_111947) ? Value(0.0) : ({ const Value t270703 = get(h4_111946, NM(505), SITE(177662)); truthy(t270703) ? t270703 : Value(0.0); })), (truthy(dry6_111947) ? Value(0.0) : ({ const Value t270704 = get(h4_111946, NM(2018), SITE(177663)); truthy(t270704) ? t270704 : Value(0.0); }))})}; call(G.slowed_8237, undefined, t270702, uint32_t(3)); });
}
// tone3 164607
Value f19501(Value q2_112090, Value a2_112091, Value L5_112066, Value lit8_112070, double hazy2_112074) { Globals& G = *now_; if (missing(a2_112091)) a2_112091 = Value(0.0); 
return ({ const Value t271147[] = {({ const Value t271148[] = {({ const Value t271149[] = {({ const Value t271150 = L5_112066; ({ const Value t271151[] = {q2_112090}; invoke(t271150, NM(193), SITE(178057), t271151, uint32_t(1)); }); }), q2_112090, Value((0.42 * num(lit8_112070)))}; call(G.mixc3_2579, undefined, t271149, uint32_t(3)); }), get(L5_112066, NM(506), SITE(178058)), ({ const Value t271152[] = {add(Value(hazy2_112074), a2_112091)}; call(G.clamp4_264, undefined, t271152, uint32_t(1)); })}; call(G.mixc3_2579, undefined, t271148, uint32_t(3)); })}; call(G.css2_2578, undefined, t271147, uint32_t(1)); });
}
Value w19501(const Call& c) { (void)c; const Value L5_112066 = c.fn->held_()[0]; const Value lit8_112070 = c.fn->held_()[1]; const double hazy2_112074 = num(c.fn->held_()[2]); return Value(f19501(c[0], c[1], L5_112066, lit8_112070, hazy2_112074)); }
// roam 164907
Value w19540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_112346 = c[0]; Value far8_112347 = c[1]; Value t271503 = c[2]; if (t271503.undef()) t271503 = Value(1.0); Value k_112348 = t271503; Value t271504 = c[3]; if (t271504.undef()) t271504 = Value(0.0); Value y02_112349 = t271504; 
Value K2_112350 = get(self, NM(1204), SITE(178321)); Value P15_112351 = get(self, NM(892), SITE(178322)); Value L5_112352 = get(K2_112350, NM(207), SITE(178323)); Value line10_112353 = ({ const Value t271505[] = {get(K2_112350, NM(49), SITE(178324)), Value(0.7)}; call(G.css2_2578, undefined, t271505, uint32_t(2)); }); Value lk_112354 = ({ Value t271506 = add(get(self, NM(4193), SITE(178325)), TX(254)); add(t271506, Value(Jround((num(get(L5_112352, NM(65), SITE(178326))) * 40.0)))); }); Value I2_112355 = (equal(({ Value t271511; t271511 = ({ const Value t271512 = get(self, NM(1577), SITE(178332)); if (t271512.none()) goto L271510; get(t271512, NM(152), SITE(178333)); }); L271510: t271511; }), lk_112354) ? get(self, NM(1577), SITE(178327)) : ({ const Value t271509 = ({ const Value t271507 = global(NM(50), SITE(178328)); ({ const Value t271508[] = {construct(global(NM(653), SITE(178329)), nullptr, uint32_t(0)), made(SHAPE(230), {lk_112354})}; invoke(t271507, NM(55), SITE(178330), t271508, uint32_t(2)); }); }); set(self, NM(1577), t271509, SITE(178331)); t271509; })); Value tone3_112356 = Value(function(w19541, "tone3", 1, {I2_112355, L5_112352}, 2));
if ((!truthy(get(self, NM(234), SITE(178334))) || !truthy(P15_112351))) {
return undefined;
}
Value l_112357 = ({ const Value t271516 = ({ const Value t271514 = ({ const Value t271513 = get(self, NM(234), SITE(178335)); invoke(t271513, NM(100), SITE(178336), nullptr, uint32_t(0)); }); ({ const Value t271515[] = {Value(function(w19542, "", 1, {far8_112347}, 2))}; invoke(t271514, NM(70), SITE(178337), t271515, uint32_t(1)); }); }); ({ const Value t271517[] = {Value(function(w19543, "", 2, {}, 2))}; invoke(t271516, NM(78), SITE(178338), t271517, uint32_t(1)); }); });
for (Walk t271518(l_112357); t271518.next();) { Value q2_112363 = t271518.now();
{
Value x_112364 = undefined; Value y_112365 = undefined; Value m3_112366 = undefined;
if (less(get(q2_112363, NM(171), SITE(178339)), Value((-7.15)), 0)) {
{
double d_112367 = ((-7.15) - num(get(q2_112363, NM(171), SITE(178340))));
(void)(m3_112366 = Value(({ double t271520 = ({ Value t271519 = get(P15_112351, NM(302), SITE(178341)); (num(t271519) * G.Z02_5464); }); (t271520 / (G.Z02_5464 + d_112367)); })));
(void)(x_112364 = ({ const Value t271521 = P15_112351; ({ const Value t271522[] = {get(q2_112363, NM(481), SITE(178342)), Value(d_112367)}; invoke(t271521, NM(523), SITE(178343), t271522, uint32_t(2)); }); }));
(void)(y_112365 = ({ const Value t271523 = P15_112351; ({ const Value t271524[] = {({ const Value t271525 = get(q2_112363, NM(8), SITE(178344)); truthy(t271525) ? t271525 : Value(0.0); }), Value(d_112367)}; invoke(t271523, NM(524), SITE(178345), t271524, uint32_t(2)); }); }));
}
} else {
{
Value u_112368 = ({ const Value t271526[] = {Value((num(add(get(q2_112363, NM(171), SITE(178346)), Value(7.15))) / 3.45))}; call(G.clamp4_264, undefined, t271526, uint32_t(1)); }); Value at19_112369 = listed({get(self, NM(57), SITE(178347)), get(self, NM(450), SITE(178348))});
(void)(m3_112366 = ({ const Value t271527[] = {get(P15_112351, NM(302), SITE(178349)), k_112348, u_112368}; call(G.mix3_265, undefined, t271527, uint32_t(3)); }));
(void)(x_112364 = ({ Value t271533 = ({ Value t271529 = get(get(K2_112350, NM(488), SITE(178350)), NM(7), SITE(178351)); add(t271529, Value(({ Value t271528 = get(get(K2_112350, NM(488), SITE(178352)), NM(4), SITE(178353)); (num(t271528) * num(get(K2_112350, NM(81), SITE(178354)))); }))); }); add(t271533, Value(({ double t271532 = ({ Value t271530 = get(q2_112363, NM(481), SITE(178355)); (num(t271530) - num(get(K2_112350, NM(103), SITE(178356)))); }); (t271532 * num(({ const Value t271531[] = {get(P15_112351, NM(302), SITE(178357)), k_112348, u_112368}; call(G.mix3_265, undefined, t271531, uint32_t(3)); }))); }))); }));
(void)(y_112365 = Value(({ Value t271540 = (less(get(q2_112363, NM(171), SITE(178359)), Value((-3.7)), 0) ? ({ const Value t271534[] = {y02_112349, element(at19_112369, 0.0), u_112368}; call(G.mix3_265, undefined, t271534, uint32_t(3)); }) : ({ Value t271537 = element(at19_112369, 1.0); add(t271537, Value((({ Value t271536 = get(q2_112363, NM(171), SITE(178358)); (num(t271536) * ({ Value t271535 = element(at19_112369, 1.0); (num(t271535) - num(element(at19_112369, 0.0))); })); }) / 3.7))); })); (num(t271540) - ({ Value t271539 = ({ const Value t271538 = get(q2_112363, NM(8), SITE(178360)); truthy(t271538) ? t271538 : Value(0.0); }); (num(t271539) * num(m3_112366)); })); })));
}
}
if ((({ Value t271542 = x_112364; less(t271542, Value(({ Value t271541 = get(get(K2_112350, NM(488), SITE(178361)), NM(7), SITE(178362)); (num(t271541) - (3.0 * num(m3_112366))); })), 0); }) || ({ Value t271544 = x_112364; less(t271544, ({ Value t271543 = get(K2_112350, NM(526), SITE(178363)); add(t271543, Value((3.0 * num(m3_112366)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t271545 = less(get(L5_112352, NM(501), SITE(178364)), Value(0.05), 1); t271545 ? Value(t271545) : get(get(K2_112350, NM(1903), SITE(178365)), NM(491), SITE(178366)); }))) {
{
(void)({ const Value t271546 = glue({TX(14637), Value((truthy(get(get(K2_112350, NM(1903), SITE(178368)), NM(491), SITE(178369))) ? 0.3 : (0.28 * num(get(L5_112352, NM(501), SITE(178367)))))), TX(22)}); set(c2_112346, NM(27), t271546, SITE(178370)); t271546; });
(void)({ const Value t271547 = c2_112346; invoke(t271547, NM(119), SITE(178371), nullptr, uint32_t(0)); });
(void)({ const Value t271548 = c2_112346; ({ const Value t271549[] = {x_112364, y_112365, Value(({ double t271555 = (0.4 * num(({ const Value t271554 = ({ Value t271551; t271551 = ({ const Value t271553 = ({ Value t271552 = G.SIZES_4610; element(t271552, get(q2_112363, NM(152), SITE(178372))); }); if (t271553.none()) goto L271550; element(t271553, 0.0); }); L271550: t271551; }); truthy(t271554) ? t271554 : Value(1.0); }))); (t271555 * num(m3_112366)); })), Value((0.09 * num(m3_112366))), Value(0.0), Value(0.0), Value(G.TAU67_5456)}; invoke(t271548, NM(324), SITE(178373), t271549, uint32_t(7)); }); });
(void)({ const Value t271556 = c2_112346; invoke(t271556, NM(204), SITE(178374), nullptr, uint32_t(0)); });
}
}
(void)({ Value t271557 = x_112364; Value t271558 = y_112365; Value t271559 = m3_112366; f4814(c2_112346, t271557, t271558, t271559, q2_112363, tone3_112356, line10_112353, get(self, NM(507), SITE(178375))); });
}
}
return undefined;
}
// fades 165948
Value w19640(const Call& c) { Globals& G = *now_; (void)c;     Value len3_112797 = c[0]; Value wide4_112798 = c[1]; Value high4_112799 = c[2]; Value t272498 = c[3]; if (t272498.undef()) t272498 = Value(G.WALL7_5509); Value wall6_112800 = t272498; 
return Value((13.8 / ({ double t272502 = ({ double t272501 = ((({ double t272499 = G.C6_5508; (t272499 * (-std::log((1.0 - num(wall6_112800))))); }) * 2.0) / M_PI); (t272501 * ({ double t272500 = (1.0 / num(wide4_112798)); (t272500 + (1.0 / num(high4_112799))); })); }); (t272502 + (G.SPREAD_5510 * Jpow((M_PI / Jmax(20.0, num(len3_112797))), 2.0))); })));
}
// step 166252
Value w19656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272901 = c[0]; needObject(t272901); Value v_112881 = get(t272901, NM(296), SITE(179689)); Value dt_112882 = get(t272901, NM(2649), SITE(179690)); Value lead_112883 = get(t272901, NM(1143), SITE(179691)); Value t272902 = get(t272901, NM(2027), SITE(179692)); if (t272902.undef()) t272902 = Value(0.0); Value gas_112884 = t272902; Value t272903 = get(t272901, NM(191), SITE(179693)); if (t272903.undef()) t272903 = Value(0.0); Value foot8_112885 = t272903; Value t272904 = get(t272901, NM(2622), SITE(179694)); if (t272904.undef()) t272904 = Value(0.0); Value cruise_112886 = t272904; Value pedal2_112887 = get(t272901, NM(820), SITE(179695)); Value t272905 = get(t272901, NM(2637), SITE(179696)); if (t272905.undef()) t272905 = Value(Jmax(num(foot8_112885), num(get(self, NM(129), SITE(179697))))); Value brakes2_112888 = t272905; Value t272906 = get(t272901, NM(1771), SITE(179698)); if (t272906.undef()) t272906 = Value(0.05); Value late3_112889 = t272906; 
if (!less(dt_112882, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(179700))) ? get(self, NM(143), SITE(179699)) : null);
}
(void)({ const Value t272907 = self; ({ const Value t272908[] = {v_112881, dt_112882, ({ const Value t272909 = pedal2_112887; !t272909.none() ? t272909 : get(self, NM(127), SITE(179701)); }), brakes2_112888}; invoke(t272907, NM(2201), SITE(179702), t272908, uint32_t(4)); }); });
Value again4_112890 = get(self, NM(1316), SITE(179703)); Value stop2_112891 = Value(function(w19657, "stop2", 0, {again4_112890, foot8_112885, self}, 2));
Value waits_112892 = ({ const Value t272911 = ({ const Value t272910 = get(self, NM(220), SITE(179704)); !truthy(t272910) ? t272910 : Value(less(get(self, NM(1316), SITE(179705)), Value(0.0), 1)); }); !truthy(t272911) ? t272911 : lead_112883; });
if (((((less(foot8_112885, Value(0.05), 1) || less(gas_112884, Value(0.5), 3)) || (less(v_112881, Value(0.5), 0) && !truthy(waits_112892))) || (less(v_112881, Value((truthy(get(self, NM(220), SITE(179706))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t272913; t272913 = ({ const Value t272914 = lead_112883; if (t272914.none()) goto L272912; get(t272914, NM(568), SITE(179707)); }); L272912: t272913; })))) || !truthy(lead_112883))) {
return (truthy(get(self, NM(220), SITE(179710))) ? (less(foot8_112885, Value(0.05), 1) ? ({ ({ const double t272915 = 0.0; set(self, NM(1316), Value(t272915), SITE(179708)); t272915; }); ({ const Value t272916 = self; invoke(t272916, NM(478), SITE(179709), nullptr, uint32_t(0)); }); (null); }) : call(stop2_112891, undefined, nullptr, uint32_t(0))) : null);
}
double rel_112893 = (num(v_112881) - num(get(lead_112883, NM(296), SITE(179711)))); double air_112894 = Jmax(4.0, (2.5 + (num(v_112881) * 1.5))); Value d_112895 = get(lead_112883, NM(473), SITE(179712)); double from4_112896 = ((air_112894 + (Jmax(0.0, rel_112893) * 3.2)) + ((rel_112893 * rel_112893) / 5.0));
if (!truthy(get(self, NM(220), SITE(179713)))) {
{
if (((!(less(gas_112884, Value(0.05), 1) || less(cruise_112886, Value(0.0), 1)) || ((rel_112893 < 0.3) && less(d_112895, Value(((num(v_112881) * 0.8) + 2.0)), 1))) || less(d_112895, Value(from4_112896), 1))) {
return null;
}
(void)({ const bool t272917 = true; set(self, NM(220), Value(t272917), SITE(179714)); t272917; });
(void)({ const Value t272918 = cruise_112886; set(self, NM(1316), t272918, SITE(179715)); t272918; });
(void)({ const double t272919 = Jmax(num(v_112881), (num(cruise_112886) / 3.6)); set(self, NM(1521), Value(t272919), SITE(179716)); t272919; });
(void)({ const Value t272921 = (less(gas_112884, Value(0.05), 1) ? gas_112884 : Value(Jmin(0.3, num(({ const Value t272920 = pedal2_112887; !t272920.none() ? t272920 : Value(0.15); }))))); set(self, NM(127), t272921, SITE(179717)); t272921; });
(void)({ const Value t272925 = ({ Value t272924 = get(self, NM(127), SITE(179718)); add(t272924, ({ const Value t272922[] = {Value(({ double t272923 = (num(get(self, NM(4208), SITE(179719))) * 0.8); (t272923 / num(get(self, NM(3133), SITE(179720)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp32_5520, undefined, t272922, uint32_t(3)); })); }); set(self, NM(532), t272925, SITE(179721)); t272925; });
(void)({ const double t272926 = 0.0; set(self, NM(129), Value(t272926), SITE(179722)); t272926; });
if (less(cruise_112886, Value(0.0), 1)) {
{
(void)({ const Value t272927 = listed({TX(5220)}); set(self, NM(2205), t272927, SITE(179723)); t272927; });
}
}
}
} else {
if ((less(d_112895, Value(Jmax(((air_112894 * 1.7) + 6.0), (from4_112896 + 12.0))), 1) || (!truthy(get(self, NM(1316), SITE(179724))) && less(gas_112884, Value(0.05), 0)))) {
return call(stop2_112891, undefined, nullptr, uint32_t(0));
}
}
double need3_112897 = ((rel_112893 > 0.0) ? ((rel_112893 * rel_112893) / (2.0 * Jmax(0.5, (num(d_112895) - 2.5)))) : 0.0); double soon2_112898 = (rel_112893 + (num(get(self, NM(60), SITE(179725))) * num(late3_112889))); double P15_112899 = Jmin(0.3, (1.3 / num(get(self, NM(3133), SITE(179726))))); Value hold4_112900 = ({ const Value t272928[] = {Value(({ double t272929 = ((-num(get(self, NM(4208), SITE(179727)))) * 0.8); (t272929 / num(get(self, NM(3133), SITE(179728)))); })), Value(0.0), Value(0.35)}; call(G.clamp32_5520, undefined, t272928, uint32_t(3)); }); Value a2_112901 = ({ const Value t272930[] = {Value((((num(d_112895) - air_112894) * 0.16) - (soon2_112898 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp32_5520, undefined, t272930, uint32_t(3)); }); Value want_112902 = ((need3_112897 > 1.4) ? Value((-Jmin(7.0, (need3_112897 * 1.15)))) : a2_112901); double slow5_112903 = (num(get(self, NM(4208), SITE(179729))) - num(want_112902));
if ((less(want_112902, Value((-0.5)), 0) || (((slow5_112903 > 0.1) && less(get(self, NM(127), SITE(179730)), Value(0.005), 0)) && less(want_112902, Value(0.0), 0)))) {
{
(void)({ const Value t272931 = self; const Value t272933 = get(t272931, NM(129), SITE(179731)); const Value t272934 = add(t272933, ({ const Value t272935[] = {Value(({ Value t272937 = ({ const Value t272936[] = {Value(Jmax((((-num(want_112902)) - 0.4) * 0.1), (slow5_112903 * 0.1)))}; call(G.clamp32_5520, undefined, t272936, uint32_t(1)); }); (num(t272937) - num(get(self, NM(129), SITE(179732)))); })), Value(((-num(dt_112882)) * 1.6)), Value((num(dt_112882) * ((need3_112897 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp32_5520, undefined, t272935, uint32_t(3)); })); set(t272931, NM(129), t272934, SITE(179733)); t272934; });
(void)({ const double t272939 = Jmax(0.0, ({ Value t272938 = get(self, NM(127), SITE(179734)); (num(t272938) - (num(dt_112882) * 2.5)); })); set(self, NM(127), Value(t272939), SITE(179735)); t272939; });
(void)({ const double t272941 = Jmax(0.0, ({ Value t272940 = get(self, NM(532), SITE(179736)); (num(t272940) - (num(dt_112882) * 0.25)); })); set(self, NM(532), Value(t272941), SITE(179737)); t272941; });
}
} else {
{
(void)({ const double t272943 = Jmax(0.0, ({ Value t272942 = get(self, NM(129), SITE(179738)); (num(t272942) - (num(dt_112882) * 1.6)); })); set(self, NM(129), Value(t272943), SITE(179739)); t272943; });
(void)({ const Value t272946 = ({ const Value t272944[] = {({ Value t272945 = get(self, NM(532), SITE(179740)); add(t272945, Value((((num(want_112902) * num(dt_112882)) * P15_112899) * 0.3))); }), Value((-num(hold4_112900))), Value(0.5)}; call(G.clamp32_5520, undefined, t272944, uint32_t(3)); }); set(self, NM(532), t272946, SITE(179741)); t272946; });
Value g_112905 = ({ const Value t272947[] = {({ Value t272948 = add(hold4_112900, get(self, NM(532), SITE(179742))); add(t272948, Value((num(want_112902) * P15_112899))); }), Value(0.0), Value((truthy(get(self, NM(1316), SITE(179743))) ? 0.6 : Jmax(num(gas_112884), 0.05)))}; call(G.clamp32_5520, undefined, t272947, uint32_t(3)); });
(void)({ const Value t272949 = self; const Value t272951 = get(t272949, NM(127), SITE(179744)); const Value t272952 = add(t272951, ({ const Value t272953[] = {Value((num(g_112905) - num(get(self, NM(127), SITE(179745))))), Value(((-num(dt_112882)) * 1.8)), Value((num(dt_112882) * Jmax(0.15, (P15_112899 * 4.1))))}; call(G.clamp32_5520, undefined, t272953, uint32_t(3)); })); set(t272949, NM(127), t272952, SITE(179746)); t272952; });
}
}
if (truthy(({ const Value t272955 = ({ const Value t272954 = waits_112892; !truthy(t272954) ? t272954 : Value(less(get(lead_112883, NM(296), SITE(179747)), Value(1.0), 0)); }); !truthy(t272955) ? t272955 : Value(((less(v_112881, Value(4.0), 0) && less(d_112895, Value(7.0), 0)) || (less(v_112881, Value(0.3), 0) && less(d_112895, Value(14.0), 0)))); }))) {
{
Value p_112906 = (less(v_112881, Value(0.3), 0) ? Value(0.35) : ({ const Value t272956[] = {Value((0.12 + ((6.5 - num(d_112895)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp32_5520, undefined, t272956, uint32_t(3)); }));
(void)({ const double t272959 = ({ Value t272958 = get(self, NM(129), SITE(179748)); Jmax(num(t272958), Jmin(num(p_112906), num(({ Value t272957 = get(self, NM(129), SITE(179749)); add(t272957, Value((num(dt_112882) * 2.0))); })))); }); set(self, NM(129), Value(t272959), SITE(179750)); t272959; });
(void)({ const double t272961 = ({ const double t272960 = 0.0; set(self, NM(532), Value(t272960), SITE(179751)); t272960; }); set(self, NM(127), Value(t272961), SITE(179752)); t272961; });
}
}
Value act5_112904 = ({ const Value t272962 = get(self, NM(2205), SITE(179753)); truthy(t272962) ? t272962 : Value(array()); });
(void)({ const Value t272963 = null; set(self, NM(2205), t272963, SITE(179754)); t272963; });
return ({ const Value t272964 = made(SHAPE(2706), {get(self, NM(129), SITE(179755)), get(self, NM(127), SITE(179756)), Value(true), act5_112904}); set(self, NM(143), t272964, SITE(179757)); t272964; });
}
// constructor 166395
Value w19667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_112961 = c[0]; 
Value w_112962 = ({ const Value t273073 = construct(G.Sick_5536, nullptr, uint32_t(0)); set(self, NM(4), t273073, SITE(179849)); t273073; });
(void)({ const Value t273075 = ({ Obj* t273074 = object(7); t273074->put(NM(140), Value(1.4)); t273074->put(NM(4), Value(1.8)); t273074->put(NM(149), Value((num(get(c2_112961, NM(85), SITE(179850))) * 0.3))); t273074->put(NM(148), Value(((-num(get(c2_112961, NM(85), SITE(179851)))) * 0.3))); t273074->put(NM(83), TX(2744)); t273074->put(NM(1232), TX(14677)); copyInto(t273074, c2_112961); Value{t273074}; }); set(self, NM(186), t273075, SITE(179852)); t273075; });
(void)({ const Value t273077 = get(self, NM(186), SITE(179855)); Value t273076 = get(t273077, NM(2149), SITE(179853)); if (t273076.none()) { t273076 = Value((num(get(c2_112961, NM(85), SITE(179856))) * 0.3)); set(t273077, NM(2149), t273076, SITE(179854)); } t273076; });
(void)({ const Value t273078 = get(get(self, NM(186), SITE(179857)), NM(2149), SITE(179858)); set(self, NM(2149), t273078, SITE(179859)); t273078; });
(void)({ const Value t273079 = w_112962; ({ const Value t273080[] = {get(self, NM(186), SITE(179860))}; invoke(t273079, NM(1146), SITE(179861), t273080, uint32_t(1)); }); });
Value L5_112963 = ({ const Value t273082 = ({ const Value t273081 = construct(G.Loose_4595, nullptr, uint32_t(0)); set(w_112962, NM(744), t273081, SITE(179862)); t273081; }); set(self, NM(207), t273082, SITE(179863)); t273082; });
(void)({ const double t273083 = 0.0; set(L5_112963, NM(296), Value(t273083), SITE(179864)); t273083; });
(void)({ const double t273084 = 0.0; set(L5_112963, NM(505), Value(t273084), SITE(179865)); t273084; });
(void)({ const Value t273085 = null; set(self, NM(456), t273085, SITE(179866)); t273085; });
(void)({ const Value t273086 = listed({w_112962, made(SHAPE(2504), {Value(0.0), Value(0.0)})}); set(self, NM(641), t273086, SITE(179867)); t273086; });
(void)({ const double t273087 = 0.0; set(self, NM(126), Value(t273087), SITE(179868)); t273087; });
(void)({ const double t273088 = 0.0; set(self, NM(2540), Value(t273088), SITE(179869)); t273088; });
(void)({ const double t273089 = 9.0; set(self, NM(2349), Value(t273089), SITE(179870)); t273089; });
return self;
}
// function 166888
Value w19712(const Call& c) { (void)c;   const Value r4_113152 = c.fn->held_()[0]; const Value T6_113146 = c.fn->held_()[1];  Value dt_113156 = c[0]; Value off3_113157 = c[1]; 
return ({ const Value t273709 = r4_113152; ({ const Value t273710[] = {T6_113146, dt_113156, off3_113157}; invoke(t273709, NM(1447), SITE(180507), t273710, uint32_t(3)); }); });
}
// function 168620
Value w19851(const Call& c) { (void)c;   const Value t_113830 = c.fn->held_()[0];  Value q2_113853 = c[0]; Value i2_113854 = c[1]; 
return ((equal(i2_113854, Value(3.0)) && less(get(t_113830, NM(924), SITE(183528)), Value(15.0), 1)) ? Value(0.0) : q2_113853);
}
// function 169602
Value w19964(const Call& c) { (void)c;     Value v_114352 = c[0]; 
return element(v_114352, 0.0);
}
// function 169634
Value w19973(const Call& c) { (void)c;   const Value on14_114361 = c.fn->held_()[0]; const Value a2_114360 = c.fn->held_()[1];  Value p_114363 = c[0]; Value i_114364 = c[1]; 
Value s2_114365 = ({ const Value t277917[] = {i_114364}; call(on14_114361, undefined, t277917, uint32_t(1)); });
if (equal(get(p_114363, NM(1167), SITE(185059)), s2_114365)) {
(void)({ const bool t277918 = !truthy(s2_114365); set(p_114363, NM(1167), Value(t277918), SITE(185060)); t277918; });
}
if (!truthy(s2_114365)) {
return undefined;
}
Value t_114366 = ((std::fabs((num(i_114364) - num(a2_114360))) < 0.0001) ? TX(305) : glue({TX(14154), ({ const Value t277919 = Value(((num(i_114364) - num(a2_114360)) * 100.0)); ({ const Value t277920[] = {Value(3.0)}; invoke(t277919, NM(437), SITE(185061), t277920, uint32_t(1)); }); }), TX(14842)}));
if (!equal(get(get(p_114363, NM(105), SITE(185062)), NM(174), SITE(185063)), t_114366)) {
{
(void)({ const Value t277921 = t_114366; set(get(p_114363, NM(105), SITE(185064)), NM(174), t277921, SITE(185065)); t277921; });
(void)({ const Value t277922 = t_114366; set(get(p_114363, NM(22), SITE(185066)), NM(1536), t277922, SITE(185067)); t277922; });
}
}
return undefined;
}
// function 170294
Value w20038(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_114638 = c.fn->held_()[0];  Value c2_114644 = c[0]; 
return ({ const Value t278742 = self; ({ const Value t278743[] = {p_114638, c2_114644}; invoke(t278742, NM(1757), SITE(185807), t278743, uint32_t(2)); }); });
}
// stand 171257
Value w20109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114965 = c[0]; Value slot_114966 = c[1]; Value longest2_114967 = c[2]; 
Value X_114968 = get(self, NM(1565), SITE(186924)); Value g_114969 = (truthy(get(get(X_114968, NM(1831), SITE(186928)), NM(2246), SITE(186929))) ? ({ const Value t279836 = get(X_114968, NM(1831), SITE(186925)); ({ const Value t279837[] = {slot_114966, get(b_114965, NM(85), SITE(186926)), longest2_114967}; invoke(t279836, NM(2246), SITE(186927), t279837, uint32_t(3)); }); }) : null); Value h4_114970 = (truthy(g_114969) ? made(SHAPE(33), {Value(({ Value t279838 = get(g_114969, NM(103), SITE(186930)); (num(t279838) - num(get(X_114968, NM(461), SITE(186931)))); })), get(g_114969, NM(8), SITE(186932))}) : ({ const Value t279839[] = {X_114968, slot_114966, get(b_114965, NM(85), SITE(186933)), longest2_114967}; call(G.gridOf_5657, undefined, t279839, uint32_t(4)); }));
(void)({ const Value t279842 = ({ const Value t279841 = ({ Value t279840 = get(X_114968, NM(461), SITE(186934)); add(t279840, get(h4_114970, NM(7), SITE(186935))); }); set(b_114965, NM(2040), t279841, SITE(186936)); t279841; }); set(b_114965, NM(103), t279842, SITE(186937)); t279842; });
(void)({ const Value t279844 = ({ const Value t279843 = get(h4_114970, NM(8), SITE(186938)); set(b_114965, NM(881), t279843, SITE(186939)); t279843; }); set(b_114965, NM(8), t279844, SITE(186940)); t279844; });
(void)({ const Value t279845 = get(b_114965, NM(8), SITE(186941)); set(b_114965, NM(809), t279845, SITE(186942)); t279845; });
(void)({ const double t279846 = (less(get(b_114965, NM(8), SITE(186943)), Value(1.8), 1) ? 1.0 : 0.0); set(b_114965, NM(753), Value(t279846), SITE(186944)); t279846; });
(void)({ const Value t279847 = slot_114966; set(b_114965, NM(1755), t279847, SITE(186945)); t279847; });
return undefined;
}
// tease 172460
Value w20222(const Call& c) { (void)c;      
return TX(15223);
}
// log 172545
Value w20247(const Call& c) { (void)c;     Value x_115211 = c[0]; Value k_115212 = c[1]; 
return (equal(k_115212, TX(3240)) ? TX(15375) : glue({TX(15376), element(made(SHAPE(2807), {TX(15377), TX(15378), TX(15379)}), k_115212)}));
}
// lines 173347
Value w20435(const Call& c) { (void)c;     Value q2_115394 = c[0]; 
return listed({listed({TX(2), TX(15925)}), listed({TX(2652), TX(15926)}), listed({TX(2652), (truthy(get(get(q2_115394, NM(116), SITE(187948)), NM(2230), SITE(187949))) ? TX(15927) : TX(15928))})});
}
// the 173696
Value w20459(const Call& c) { Globals& G = *now_; (void)c;     Value i_115448 = c[0]; Value lent2_115449 = c[1]; 
return ({ const Value t280579 = ({ const bool t280577 = !truthy(lent2_115449); !t280577 ? Value(t280577) : ({ const Value t280576[] = {i_115448}; call(G.given_5774, undefined, t280576, uint32_t(1)); }); }); truthy(t280579) ? t280579 : add(TX(3641), ({ const Value t280578[] = {i_115448}; call(G.carName_5773, undefined, t280578, uint32_t(1)); })); });
}
// worded 173750
Value w20475(const Call& c) { Globals& G = *now_; (void)c;     Value x_115472 = c[0]; Value i_115473 = c[1]; 
return ({ const Value t280640 = x_115472; !truthy(t280640) ? t280640 : ({ Obj* t280633 = object(2); copyInto(t280633, x_115472); copyInto(t280633, ({ const Value t280639 = element(x_115472, ({ const Value t280634[] = {i_115473}; call(G.kindOf8_5780, undefined, t280634, uint32_t(1)); })); truthy(t280639) ? t280639 : (truthy(({ const Value t280638 = get(x_115472, NM(2911), SITE(187992)); !truthy(t280638) ? t280638 : ({ const Value t280635 = G.TWIN_5797; ({ const Value t280636[] = {({ const Value t280637[] = {i_115473}; call(G.bodyOf_127, undefined, t280637, uint32_t(1)); })}; invoke(t280635, NM(443), SITE(187993), t280636, uint32_t(1)); }); }); })) ? get(x_115472, NM(2911), SITE(187991)) : Value(object())); })); Value{t280633}; }); });
}
// sellsFor 174354
Value w20600(const Call& c) { Globals& G = *now_; (void)c;     Value i_115693 = c[0]; Value l_115694 = c[1]; 
Value c2_115695 = element(G.CARS6_5767, i_115693); Value b_115696 = ({ const Value t281049[] = {i_115693}; call(G.bodyOf_127, undefined, t281049, uint32_t(1)); });
return ({ const bool t281053 = !truthy(element(l_115694, 2.0)); t281053 ? Value(t281053) : ({ const Value t281050 = l_115694; const Value t281051 = element(t281050, Value(2.0)); ({ const Value t281052[] = {made(SHAPE(2828), {b_115696, get(c2_115695, NM(83), SITE(188282)), get(c2_115695, NM(652), SITE(188283)), Value(less(get(c2_115695, NM(2151), SITE(188284)), Value(0.0), 1))})}; call(t281051, t281050, t281052, uint32_t(1)); }); }); });
}
// inspect 174695
Value w20714(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115810 = c[0]; Value id_115811 = c[1]; Value who3_115812 = c[2]; 
(void)({ const Value t281264[] = {s2_115810}; call(G.free2_5944, undefined, t281264, uint32_t(1)); });
Value l_115813 = ({ const Value t281265 = get(s2_115810, NM(1318), SITE(188467)); ({ const Value t281266[] = {Value(function(w20715, "", 1, {id_115811}, 2))}; invoke(t281265, NM(208), SITE(188468), t281266, uint32_t(1)); }); }); double p_115814 = (equal(who3_115812, TX(3159)) ? 50.0 : 140.0);
(void)({ const Value t281267[] = {({ const Value t281268 = l_115813; !truthy(t281268) ? t281268 : Value(!truthy(get(l_115813, NM(2331), SITE(188469)))); }), TX(16027)}; call(G.need2_5943, undefined, t281267, uint32_t(2)); });
(void)({ const Value t281269[] = {s2_115810, Value(p_115814)}; call(G.cash_5946, undefined, t281269, uint32_t(2)); });
(void)f5774(s2_115810, Value((-p_115814)), TX(3206));
Value found2_115815 = Value(array()); Value wrong_115816 = get(element(G.HANDS_5801, who3_115812), NM(3039), SITE(188470));
for (Walk t281270(get(get(l_115813, NM(1146), SITE(188471)), NM(2147), SITE(188472))); t281270.next();) { Value x_115818 = t281270.now();
if (!truthy(({ const Value t281271[] = {s2_115810, wrong_115816}; call(G.hit_5763, undefined, t281271, uint32_t(2)); }))) {
{
(void)({ const bool t281272 = true; set(x_115818, NM(833), Value(t281272), SITE(188473)); t281272; });
(void)({ const Value t281273 = found2_115815; ({ const Value t281274[] = {get(x_115818, NM(116), SITE(188474))}; invoke(t281273, NM(2), SITE(188475), t281274, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t281276 = equal(who3_115812, TX(3159)); !t281276 ? Value(t281276) : ({ const Value t281275[] = {s2_115810, Value(0.15)}; call(G.hit_5763, undefined, t281275, uint32_t(2)); }); }))) {
(void)({ const Value t281278 = ({ const Value t281277[] = {s2_115810, listed({TX(3357), TX(3054), TX(3032)})}; call(G.pick4_5761, undefined, t281277, uint32_t(2)); }); set(l_115813, NM(1198), t281278, SITE(188476)); t281278; });
}
(void)({ const Value t281291 = made(SHAPE(2835), {who3_115812, found2_115815, Value(Jround(num(({ const Value t281279[] = {({ Value t281282 = get(get(l_115813, NM(1146), SITE(188477)), NM(2001), SITE(188478)); add(t281282, Value(({ double t281281 = (equal(who3_115812, TX(3159)) ? 10.0 : 2.0); (t281281 * num(({ const Value t281280[] = {s2_115810}; call(G.bell4_5760, undefined, t281280, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp43_5752, undefined, t281279, uint32_t(3)); })))), Value(Jround(num(({ const Value t281283[] = {({ Value t281286 = get(get(l_115813, NM(1146), SITE(188479)), NM(2008), SITE(188480)); add(t281286, Value(({ double t281285 = (equal(who3_115812, TX(3159)) ? 10.0 : 2.0); (t281285 * num(({ const Value t281284[] = {s2_115810}; call(G.bell4_5760, undefined, t281284, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp43_5752, undefined, t281283, uint32_t(3)); })))), Value(Jround(num(({ const Value t281287[] = {({ Value t281290 = get(get(l_115813, NM(1146), SITE(188481)), NM(2152), SITE(188482)); add(t281290, Value(({ double t281289 = (equal(who3_115812, TX(3159)) ? 8.0 : 2.0); (t281289 * num(({ const Value t281288[] = {s2_115810}; call(G.bell4_5760, undefined, t281288, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp43_5752, undefined, t281287, uint32_t(3)); }))))}); set(l_115813, NM(2331), t281291, SITE(188483)); t281291; });
return undefined;
}
// function 174719
Value w20719(const Call& c) { (void)c;   const Value l_115821 = c.fn->held_()[0];  Value x_115830 = c[0]; 
return Value(!equal(x_115830, l_115821));
}
// repay 175063
Value w20756(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115966 = c[0]; Value v_115967 = c[1]; 
(void)({ const Value t281889[] = {s2_115966}; call(G.free2_5944, undefined, t281889, uint32_t(1)); });
(void)({ const Value t281890[] = {get(s2_115966, NM(2190), SITE(188885)), TX(16123)}; call(G.need2_5943, undefined, t281890, uint32_t(2)); });
(void)(v_115967 = Value(({ double t281891 = num(v_115967); Jmin(t281891, std::ceil(num(get(get(s2_115966, NM(2190), SITE(188886)), NM(12), SITE(188887))))); })));
(void)({ const Value t281892[] = {s2_115966, v_115967}; call(G.cash_5946, undefined, t281892, uint32_t(2)); });
(void)f5774(s2_115966, Value((-num(v_115967))), TX(3354));
(void)({ const Value t281893 = get(s2_115966, NM(2190), SITE(188888)); const Value t281895 = get(t281893, NM(12), SITE(188889)); const double t281896 = (num(t281895) - num(v_115967)); set(t281893, NM(12), Value(t281896), SITE(188890)); t281896; });
if (less(get(get(s2_115966, NM(2190), SITE(188891)), NM(12), SITE(188892)), Value(0.0), 2)) {
{
(void)({ const Value t281897 = null; set(s2_115966, NM(2190), t281897, SITE(188893)); t281897; });
(void)({ const Value t281898[] = {s2_115966, TX(16124), TX(3062)}; call(G.note_5833, undefined, t281898, uint32_t(3)); });
}
}
return undefined;
}
// fits 175463
Value w20801(const Call& c) { Globals& G = *now_; (void)c;     Value i_116074 = c[0]; 
return Value((less(get(element(G.CARS6_5767, i_116074), NM(2151), SITE(189325)), Value(0.0), 1) || equal(i_116074, Value(1.0))));
}
// buildPrice 176399
Value w20851(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116177 = c[0]; 
return ({ const Value t282592[] = {Value(({ double t282597 = ({ double t282595 = (num(get(({ Value t282593 = G.CARS6_5767; element(t282593, get(c2_116177, NM(532), SITE(189486))); }), NM(2149), SITE(189487))) * 0.18); (t282595 + (num(get(({ Value t282594 = G.CARS6_5767; element(t282594, get(c2_116177, NM(532), SITE(189488))); }), NM(488), SITE(189489))) * 0.1)); }); (t282597 + (num(get(({ Value t282596 = G.CARS6_5767; element(t282596, get(c2_116177, NM(532), SITE(189490))); }), NM(2279), SITE(189491))) * 0.25)); }))}; call(G.round52_5757, undefined, t282592, uint32_t(1)); });
}
// d 176694
Value f20911(Value v_116316, Value name_116317, Value note2_116318, Value e_116301) { Globals& G = *now_; 
return ({ const Value t283203[] = {glue({name_116317, TX(2835), ({ const Value t283204[] = {({ const Value t283205[] = {e_116301, v_116316}; call(G.clampDial_5983, undefined, t283205, uint32_t(2)); })}; call(G.sec5_5758, undefined, t283204, uint32_t(1)); })}), listed({TX(2357), ({ const Value t283206[] = {e_116301, v_116316}; call(G.clampDial_5983, undefined, t283206, uint32_t(2)); })}), made(SHAPE(2874), {((std::fabs((num(({ const Value t283208[] = {e_116301, v_116316}; call(G.clampDial_5983, undefined, t283208, uint32_t(2)); })) - num(v_116316))) < 0.006) ? note2_116318 : glue({TX(16462), (less(v_116316, ({ const Value t283207[] = {e_116301, v_116316}; call(G.clampDial_5983, undefined, t283207, uint32_t(2)); }), 1) ? TX(16463) : TX(16464)), TX(2884)})), ({ const Value t283209[] = {e_116301, v_116316}; call(G.clampDial_5983, undefined, t283209, uint32_t(2)); })})}; call(G.ch_6013, undefined, t283203, uint32_t(3)); });
}
// function 176822
Value w21016(const Call& c) { Globals& G = *now_; (void)c;     const Value t284070 = listOf(c[0]); Value k_116501 = element(t284070, 0.0); Value v_116502 = element(t284070, 1.0); 
return listed({({ const Value t284071[] = {k_116501}; call(G.cap3_5830, undefined, t284071, uint32_t(1)); }), ({ const Value t284072[] = {v_116502}; call(G.money_5756, undefined, t284072, uint32_t(1)); })});
}
// tick 177066
Value w21077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t284425 = get(self, NM(3876), SITE(191455)); needObject(t284425); Value S44_116636 = get(t284425, NM(863), SITE(191456)); Value host5_116637 = get(t284425, NM(2428), SITE(191457)); Value r4_116638 = get(S44_116636, NM(654), SITE(191458)); Value t_116639 = get(host5_116637, NM(219), SITE(191459));
if ((!truthy(r4_116638) || ({ Value t284426 = get(t_116639, NM(2596), SITE(191460)); equal(t284426, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t284427 = self; ({ const Value t284428[] = {r4_116638, t_116639}; invoke(t284427, NM(1973), SITE(191461), t284428, uint32_t(2)); }); });
if (truthy(get(r4_116638, NM(762), SITE(191462)))) {
return ({ const Value t284429 = self; ({ const Value t284430[] = {r4_116638, t_116639}; invoke(t284429, NM(4378), SITE(191463), t284430, uint32_t(2)); }); });
}
if ((less(get(t_116639, NM(2543), SITE(191464)), Value(0.0), 1) && less(get(t_116639, NM(1992), SITE(191465)), Value(5.0), 1))) {
{
({ const Value t284431 = r4_116638; const Value t284433 = get(t284431, NM(126), SITE(191466)); const double t284434 = (num(t284433) + 1.0); set(t284431, NM(126), Value(t284434), SITE(191467)); t284434; });
if (({ Value t284435 = get(t_116639, NM(0), SITE(191468)); less(t284435, Value((num(get(t_116639, NM(2006), SITE(191469))) * 0.82)), 1); })) {
({ const Value t284436 = r4_116638; const Value t284438 = get(t284436, NM(203), SITE(191470)); const double t284439 = (num(t284438) + 1.0); set(t284436, NM(203), Value(t284439), SITE(191471)); t284439; });
}
}
}
if (truthy(({ const bool t284442 = ((!truthy(get(r4_116638, NM(2627), SITE(191472))) && !truthy(get(r4_116638, NM(2251), SITE(191473)))) && less(get(t_116639, NM(1913), SITE(191474)), Value(1.0), 0)); !t284442 ? Value(t284442) : ({ const Value t284440 = self; ({ const Value t284441[] = {r4_116638, t_116639}; invoke(t284440, NM(159), SITE(191475), t284441, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t284443 = true; set(r4_116638, NM(2627), Value(t284443), SITE(191476)); t284443; });
(void)({ const Value t284444 = get(self, NM(3876), SITE(191477)); ({ const Value t284445[] = {TX(16747), TX(5299), Value(9000.0)}; invoke(t284444, NM(1182), SITE(191478), t284445, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r4_116638, NM(670), SITE(191479))) && !truthy(get(r4_116638, NM(3200), SITE(191480)))) && !truthy(get(r4_116638, NM(2251), SITE(191481)))) && less(get(t_116639, NM(1913), SITE(191482)), Value(1.0), 3)) && (({ Value t284447 = ({ const Value t284446 = global(NM(218), SITE(191483)); invoke(t284446, NM(219), SITE(191484), nullptr, uint32_t(0)); }); (num(t284447) - num(get(S44_116636, NM(2546), SITE(191485)))); }) > 600.0))) {
{
(void)({ const bool t284448 = true; set(r4_116638, NM(3200), Value(t284448), SITE(191486)); t284448; });
(void)({ Value t284450; t284450 = ({ const Value t284451 = r4_116638; const Value t284452 = get(t284451, NM(3077), SITE(191487)); if (t284452.none()) goto L284449; call(t284452, t284451, nullptr, uint32_t(0)); }); L284449: t284450; });
}
}
if (truthy(({ const Value t284455 = get(r4_116638, NM(2138), SITE(191488)); !truthy(t284455) ? t284455 : Value((({ Value t284454 = ({ const Value t284453 = global(NM(218), SITE(191489)); invoke(t284453, NM(219), SITE(191490), nullptr, uint32_t(0)); }); (num(t284454) - num(get(S44_116636, NM(2546), SITE(191491)))); }) > 1500.0)); }))) {
(void)({ const Value t284456 = self; ({ const Value t284457[] = {r4_116638, t_116639}; invoke(t284456, NM(2201), SITE(191492), t284457, uint32_t(2)); }); });
}
return undefined;
}
// result 177223
Value w21100(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116713 = c[0]; 
const Value t284649 = get(self, NM(3876), SITE(191783)); needObject(t284649); Value S44_116714 = get(t284649, NM(863), SITE(191784)); Value r4_116715 = get(S44_116714, NM(563), SITE(191785)); bool left_116716 = ((!looseEqual(get(r4_116715, NM(2105), SITE(191786)), null) || less(lengthOf(get(r4_116715, NM(2560), SITE(191787)), SITE(191788)), Value(0.0), 1)) || less(get(t_116713, NM(1912), SITE(191789)), Value(0.4), 1));
return made(SHAPE(2925), {({ const Value t284650 = get(r4_116715, NM(2105), SITE(191790)); !t284650.none() ? t284650 : null; }), ({ const Value t284651 = get(r4_116715, NM(2023), SITE(191791)); !t284651.none() ? t284651 : null; }), ((left_116716 || less(get(t_116713, NM(1911), SITE(191793)), Value(0.0), 1)) ? get(t_116713, NM(1600), SITE(191792)) : Value(0.0)), get(t_116713, NM(2001), SITE(191794)), get(t_116713, NM(2008), SITE(191795)), get(t_116713, NM(1845), SITE(191796)), Value((less(get(t_116713, NM(2154), SITE(191797)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_116713, NM(2260), SITE(191798)), Value(0.0), 1)), ({ const Value t284652 = get(r4_116715, NM(2210), SITE(191799)); truthy(t284652) ? t284652 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_116713, NM(924), SITE(191800))) / 100.0)))), get(get(S44_116714, NM(654), SITE(191801)), NM(2263), SITE(191802)), get(get(S44_116714, NM(654), SITE(191803)), NM(2062), SITE(191804)), ({ const Value t284653 = get(self, NM(3876), SITE(191805)); invoke(t284653, NM(4373), SITE(191806), nullptr, uint32_t(0)); })});
}
// host 178522
Value w21261(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_6107;
}
// posts2 179147
Value w21321(const Call& c) { Globals& G = *now_; (void)c;     Value p_117200 = c[0]; Value R6_117201 = c[1]; Value deck4_117202 = c[2]; Value near14_117203 = c[3]; Value t285916 = c[4]; if (t285916.undef()) t285916 = Value(0.0); Value t_117204 = t285916; 
for (Walk t285917(listed({Value((-1.0)), Value(1.0)})); t285917.next();) { Value d_117205 = t285917.now();
{
double a2_117206 = (num(d_117205) * num(add(R6_117201, Value(0.13))));
(void)({ const Value t285918 = p_117200; ({ const Value t285919[] = {Value(a2_117206), Value(0.16), Value(0.4)}; invoke(t285918, NM(239), SITE(192915), t285919, uint32_t(3)); }); });
(void)({ const Value t285920 = p_117200; ({ const Value t285921[] = {Value((a2_117206 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near14_117203) ? TX(16906) : TX(16907))}; invoke(t285920, NM(61), SITE(192916), t285921, uint32_t(5)); }); });
(void)({ const Value t285922 = p_117200; ({ const Value t285923[] = {Value((a2_117206 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near14_117203) ? ({ const Value t285924 = p_117200; ({ const Value t285925[] = {Value((a2_117206 - 0.08)), Value(0.0), Value((a2_117206 + 0.08)), Value(0.0), listed({Value(0.0), TX(16908)}), listed({Value(0.4), TX(16909)}), listed({Value(1.0), TX(16910)})}; invoke(t285924, NM(127), SITE(192917), t285925, uint32_t(7)); }); }) : TX(16911))}; invoke(t285922, NM(61), SITE(192918), t285923, uint32_t(5)); }); });
if (truthy(near14_117203)) {
{
(void)({ const Value t285926 = p_117200; ({ const Value t285927[] = {Value((a2_117206 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16912), Value(0.0)}; invoke(t285926, NM(61), SITE(192919), t285927, uint32_t(6)); }); });
{ double n3_117207 = 0.0;
for (; (n3_117207 < 26.0); (n3_117207 = (n3_117207 + 1.0))) {
{
double y_117208 = (0.12 + Jmod(({ double t285929 = (n3_117207 * 0.08); (t285929 + (num(deck4_117202) * 1.7)); }), 2.04));
(void)({ const Value t285930 = p_117200; ({ const Value t285931[] = {listed({listed({Value((a2_117206 - 0.02)), Value(y_117208)}), listed({Value((a2_117206 + 0.02)), Value((y_117208 + 0.03))})}), TX(16837), Value(0.01)}; invoke(t285930, NM(117), SITE(192920), t285931, uint32_t(3)); }); });
}
} }
(void)({ const Value t285932 = p_117200; ({ const Value t285933[] = {Value((a2_117206 - 0.1)), Value((num(deck4_117202) - 0.15)), Value(0.2), Value(0.17), TX(16897), Value(1.0), Value(0.015)}; invoke(t285932, NM(61), SITE(192921), t285933, uint32_t(7)); }); });
(void)({ const Value t285934 = p_117200; ({ const Value t285935[] = {Value(a2_117206), Value(2.24), Value(0.02), G.BRASS_6116}; invoke(t285934, NM(171), SITE(192922), t285935, uint32_t(4)); }); });
}
}
}
}
if (truthy(near14_117203)) {
{
(void)({ const Value t285936 = p_117200; ({ const Value t285937[] = {Value((num(add(R6_117201, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(12179)}; invoke(t285936, NM(61), SITE(192923), t285937, uint32_t(5)); }); });
(void)({ const Value t285938 = p_117200; ({ const Value t285939[] = {TX(16913), add(R6_117201, Value(0.13)), Value(1.555), Value(0.034), TX(4135)}; invoke(t285938, NM(174), SITE(192924), t285939, uint32_t(5)); }); });
(void)({ const Value t285940 = p_117200; ({ const Value t285941[] = {TX(13865), add(R6_117201, Value(0.13)), Value(1.515), Value(0.034), TX(4378)}; invoke(t285940, NM(174), SITE(192925), t285941, uint32_t(5)); }); });
(void)({ const Value t285942 = p_117200; ({ const Value t285943[] = {Value((((-num(R6_117201)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5789)}; invoke(t285942, NM(61), SITE(192926), t285943, uint32_t(5)); }); });
(void)({ const Value t285944 = p_117200; ({ const Value t285945[] = {Value(((-num(R6_117201)) - 0.13)), Value(1.365), Value(0.014), TX(4566), Value(0.0)}; invoke(t285944, NM(171), SITE(192927), t285945, uint32_t(5)); }); });
(void)({ const Value t285946 = p_117200; ({ const Value t285947[] = {Value(((-num(R6_117201)) - 0.13)), Value(1.315), Value(0.014), TX(4206), Value(0.0)}; invoke(t285946, NM(171), SITE(192928), t285947, uint32_t(5)); }); });
}
}
return undefined;
}
// function 179260
Value w21334(const Call& c) { (void)c;   const Value c2_117241 = c.fn->held_()[0];  Value p_117242 = c[0]; 
return ({ Value t286016 = get(c2_117241, NM(103), SITE(192963)); f6189(p_117242, 1.05, 1.5, t286016, get(c2_117241, NM(174), SITE(192964))); });
}
// function 179321
Value w21353(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117284 = c[0]; 
double a2_117285 = (truthy(get(get(c2_117284, NM(103), SITE(193076)), NM(3778), SITE(193077))) ? 0.5 : (num(get(c2_117284, NM(174), SITE(193075))) * 1.9)); double R6_117286 = 1.08; double Y_117287 = ({ Value t286133 = get(get(c2_117284, NM(806), SITE(193078)), NM(456), SITE(193079)); (num(t286133) - ({ double t286132 = (G.HIGH8_6108 - 0.45); (t286132 * num(get(get(c2_117284, NM(806), SITE(193080)), NM(152), SITE(193081)))); })); });
(void)({ const Value t286134 = get(c2_117284, NM(124), SITE(193082)); ({ const Value t286135[] = {({ const Value t286136 = c2_117284; ({ const Value t286137[] = {get(get(c2_117284, NM(892), SITE(193083)), NM(1799), SITE(193084))}; invoke(t286136, NM(481), SITE(193085), t286137, uint32_t(1)); }); }), Value(Y_117287), Value(function(w21354, "", 1, {Value(a2_117285), Value(R6_117286)}, 2))}; invoke(t286134, NM(81), SITE(193086), t286135, uint32_t(3)); }); });
return undefined;
}
// HALF 179757
Value w21470(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_6176);
}
// function 180456
Value w21552(const Call& c) { (void)c;     Value p2_117693 = c[0]; 
(void)({ const Value t287214 = p2_117693; ({ const Value t287215[] = {TX(17052), TX(17053)}; invoke(t287214, NM(473), SITE(193915), t287215, uint32_t(2)); }); });
(void)({ const Value t287216 = p2_117693; ({ const Value t287217[] = {TX(17052), Value(0.0), TX(17054), Value(0.003)}; invoke(t287216, NM(473), SITE(193916), t287217, uint32_t(4)); }); });
return undefined;
}
// function 180930
Value w21585(const Call& c) { (void)c;     Value c2_117783 = c[0]; 
return ({ const Value t287477 = c2_117783; ({ const Value t287478[] = {TX(77), Value(function(w21586, "", 1, {c2_117783}, 2))}; invoke(t287477, NM(2445), SITE(194077), t287478, uint32_t(2)); }); });
}
// function 181472
Value w21685(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_117993 = truthy(c.fn->held_()[0]); const Value shop2_117981 = c.fn->held_()[1];  Value p3_118021 = c[0]; 
(void)({ const Value t288221 = p3_118021; ({ const Value t288222[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t288221, NM(239), SITE(194594), t288222, uint32_t(3)); }); });
(void)({ const Value t288223 = p3_118021; ({ const Value t288224[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(17160), G.INK14_6241, Value(0.03)}; invoke(t288223, NM(61), SITE(194595), t288224, uint32_t(7)); }); });
(void)({ const Value t288225 = p3_118021; ({ const Value t288226[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4412), Value(0.0)}; invoke(t288225, NM(61), SITE(194596), t288226, uint32_t(6)); }); });
(void)({ const Value t288227 = p3_118021; ({ const Value t288228[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1843), Value(0.0)}; invoke(t288227, NM(61), SITE(194597), t288228, uint32_t(6)); }); });
(void)({ const Value t288229 = p3_118021; ({ const Value t288230[] = {TX(13569), Value(0.5), Value(0.4), Value(0.13), TX(1837), TX(11), Value(600.0)}; invoke(t288229, NM(174), SITE(194598), t288230, uint32_t(7)); }); });
(void)({ const Value t288231 = p3_118021; ({ const Value t288232[] = {TX(17161), Value(0.5), Value(0.3), Value(0.055), TX(4133)}; invoke(t288231, NM(174), SITE(194599), t288232, uint32_t(5)); }); });
(void)({ const Value t288233 = p3_118021; ({ const Value t288234[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(17162), G.INK14_6241, Value(0.004)}; invoke(t288233, NM(61), SITE(194600), t288234, uint32_t(7)); }); });
(void)({ const Value t288235 = p3_118021; ({ const Value t288236[] = {Value(0.3), Value(0.855), Value(function(w21686, "", 1, {}, 2))}; invoke(t288235, NM(638), SITE(194601), t288236, uint32_t(3)); }); });
if (truck3_117993) {
{
(void)({ const Value t288237 = p3_118021; ({ const Value t288238[] = {TX(17163), TX(17164)}; invoke(t288237, NM(473), SITE(194602), t288238, uint32_t(2)); }); });
(void)({ const Value t288239 = p3_118021; ({ const Value t288240[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4378), Value(0.02)}; invoke(t288239, NM(117), SITE(194603), t288240, uint32_t(3)); }); });
(void)({ const Value t288241 = p3_118021; ({ const Value t288242[] = {TX(17165), TX(4761), Value(0.0)}; invoke(t288241, NM(473), SITE(194604), t288242, uint32_t(3)); }); });
}
} else {
(void)({ const Value t288243 = p3_118021; ({ const Value t288244[] = {Value(0.82), Value(0.82), Value(function(w21687, "", 1, {}, 2))}; invoke(t288243, NM(638), SITE(194605), t288244, uint32_t(3)); }); });
}
(void)({ const Value t288245 = p3_118021; ({ const Value t288246[] = {({ const Value t288248 = ({ Value t288247 = made(SHAPE(2971), {TX(17166), TX(17167), TX(17168)}); element(t288247, get(get(shop2_117981, NM(779), SITE(194606)), NM(2161), SITE(194607))); }); truthy(t288248) ? t288248 : TX(17169); }), Value(0.27), Value(0.828), Value(0.026), TX(17170)}; invoke(t288245, NM(174), SITE(194608), t288246, uint32_t(5)); }); });
return undefined;
}
// function 181776
Value w21734(const Call& c) { (void)c;     Value m3_118189 = c[0]; 
return listed({Value((num(element(m3_118189, 1.0)) / 100.0)), Value((num(element(m3_118189, 2.0)) / 100.0))});
}
// at 183366
Value w21858(const Call& c) { (void)c;   const Value w_118488 = c.fn->held_()[0];  Value t_118489 = c[0]; 
return made(SHAPE(2947), {({ const Value t289181 = w_118488; ({ const Value t289182[] = {t_118489}; invoke(t289181, NM(81), SITE(195201), t289182, uint32_t(1)); }); })});
}
// function 183682
Value w21964(const Call& c) { (void)c;   Box* s2_118755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_118755->v = Value(Jmod((num(s2_118755->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// take 183820
static Sleeper g21976(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_118780 = c[0]; Value file2_118781 = c[1]; Value k_118782 = c[2]; 
Value raw_118783 = (co_await Wait{({ const Value t289925 = ({ const Value t289923[] = {({ const Value t289924[] = {file2_118781, get(self, NM(456), SITE(195826))}; construct(global(NM(3575), SITE(195827)), t289924, uint32_t(2)); })}; call(global(NM(1329), SITE(195825)), undefined, t289923, uint32_t(1)); }); ({ const Value t289926[] = {Value(function(w21977, "", 1, {file2_118781}, 2))}; invoke(t289925, NM(1340), SITE(195828), t289926, uint32_t(1)); }); })}); Value rate_118784 = ({ const Value t289927 = get(d_118780, NM(1723), SITE(195829)); truthy(t289927) ? t289927 : Value(24000.0); });
(void)({ Value t289929 = get(self, NM(4430), SITE(195830)); ({ const Value t289928 = made(SHAPE(3011), {raw_118783, rate_118784, Value(0.0)}); put(t289929, k_118782, t289928); t289928; }); });
co_return undefined;
}
Value w21976(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21976(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 184801
Value w22104(const Call& c) { (void)c;   const Value P15_119132 = c.fn->held_()[0];  Value p2_119173 = c[0]; 
return f6090(p2_119173, P15_119132, undefined);
}
// sold 185510
Value w22242(const Call& c) { (void)c;     Value d_119535 = c[0]; 
return made(SHAPE(2974), {(equal(get(d_119535, NM(425), SITE(198200)), TX(4880)) ? TX(17392) : TX(17393)), listed({made(SHAPE(3051), {TX(2387), TX(3336), get(d_119535, NM(532), SITE(198201)), get(d_119535, NM(1232), SITE(198202)), get(d_119535, NM(2136), SITE(198203)), get(d_119535, NM(1463), SITE(198204)), Value(14.5), Value(0.0), Value(function(w22243, "play", 1, {d_119535}, 2))})})});
}
// live 186266
Value w22346(const Call& c) { Globals& G = *now_; (void)c;     Value p_119892 = c[0]; Value c2_119893 = c[1]; 
const Value t293254 = c2_119893; needObject(t293254); Value t_119894 = get(t293254, NM(174), SITE(198740)); Value T6_119895 = get(t293254, NM(807), SITE(198741)); Value L5_119896 = ({ const Value t293255 = G.barn_6475; ({ const Value t293256[] = {c2_119893}; invoke(t293255, NM(189), SITE(198742), t293256, uint32_t(1)); }); }); Value car3_119897 = ({ const Value t293258 = c2_119893; Value t293257 = get(t293258, NM(1146), SITE(198743)); if (!truthy(t293257)) { t293257 = ({ const Value t293259 = construct(G.ShopCar_6061, nullptr, uint32_t(0)); ({ const Value t293260[] = {get(get(get(c2_119893, NM(473), SITE(198745)), NM(2282), SITE(198746)), NM(532), SITE(198747)), get(get(get(c2_119893, NM(473), SITE(198748)), NM(2282), SITE(198749)), NM(1232), SITE(198750)), ({ const Value t293266 = ({ Value t293262; t293262 = ({ const Value t293263 = get(c2_119893, NM(473), SITE(198751)); const Value t293264 = get(t293263, NM(3763), SITE(198752)); if (t293264.none()) goto L293261; ({ const Value t293265[] = {get(get(get(c2_119893, NM(473), SITE(198753)), NM(2282), SITE(198754)), NM(532), SITE(198755))}; call(t293264, t293263, t293265, uint32_t(1)); }); }); L293261: t293262; }); truthy(t293266) ? t293266 : Value(object()); })}; invoke(t293259, NM(76), SITE(198756), t293260, uint32_t(3)); }); }); set(t293258, NM(1146), t293257, SITE(198744)); } t293257; }); double u_119898 = Jpow(num(({ const Value t293267[] = {t_119894, Value((G.PULL_6463 + 0.1)), Value((G.PULL_6463 + 1.35))}; call(G.st3_6442, undefined, t293267, uint32_t(3)); })), 1.25); Value run9_119899 = get(c2_119893, NM(563), SITE(198757)); Value turn8_119900 = get(c2_119893, NM(3867), SITE(198758)); double jolt_119901 = (truthy(turn8_119900) ? ({ double t293268 = (std::sin((num(T6_119895) * 46.0)) * 0.006); (t293268 + (std::sin((num(T6_119895) * 31.0)) * 0.004)); }) : (truthy(run9_119899) ? ({ double t293270 = (std::sin((num(T6_119895) * 83.0)) * 0.0022); (t293270 * (1.0 + (2.5 * std::exp(((-num(({ const Value t293269 = get(c2_119893, NM(2377), SITE(198759)); truthy(t293269) ? t293269 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t293271 = p_119892; ({ const Value t293272[] = {Value(G.D0_6467), Value(G.FLOOR4_6470), Value(({ double t293273 = G.D1_6468; (t293273 - G.D0_6467); })), Value((({ double t293274 = G.DH2_6469; (t293274 - G.FLOOR4_6470); }) + 0.0)), Value(function(w22347, "", 1, {t_119894, Value(jolt_119901), car3_119897, c2_119893, Value(u_119898), T6_119895, L5_119896}, 2))}; invoke(t293271, NM(121), SITE(198760), t293272, uint32_t(5)); }); });
(void)({ const Value t293275[] = {p_119892, c2_119893, Value(true)}; call(G.hens_6474, undefined, t293275, uint32_t(3)); });
return undefined;
}
// function 186815
Value w22427(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_120190 = c[0]; 
return Value(({ Value t294096 = element(q2_120190, 0.0); less(t294096, get(self, NM(174), SITE(199295)), 3); }));
}
// at19 187027
Value f22447(Value s2_120263, Value fx2_120264, Value fy2_120265, double X_120266, double Y_120267) { 
return made(SHAPE(3076), {s2_120263, Value((X_120266 - (num(fx2_120264) * num(s2_120263)))), Value((Y_120267 - (num(fy2_120265) * num(s2_120263))))});
}
// at19 187124
double f22456(double a2_120334, double y2_120335, double vx_120326, double hz_120327, double H7_120322) { 
return (vx_120326 + (((a2_120334 - vx_120326) * (y2_120335 - hz_120327)) / (H7_120322 - hz_120327)));
}
// function 187479
Value w22488(const Call& c) { (void)c;   const Value q2_120555 = c.fn->held_()[0];  Value p_120561 = c[0]; 
return ({ const Value t295127 = p_120561; ({ const Value t295128[] = {Value(0.02), Value(0.016), Value(function(w22489, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_120555))))}; invoke(t295127, NM(638), SITE(200290), t295128, uint32_t(4)); }); });
}
// live 189232
Value w22751(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121512 = c.fn->held_()[0];  Value p_121513 = c[0]; Value t_121514 = c[1]; 
(void)({ const Value t297420[] = {p_121513, get(q2_121512, NM(1077), SITE(201587)), Value(7.0)}; call(G.auto_6581, undefined, t297420, uint32_t(3)); });
Value u_121515 = ({ const Value t297421[] = {Value((num(t_121514) / 3.0))}; call(G.clamp64_6568, undefined, t297421, uint32_t(1)); }); Value x_121516 = ({ const Value t297422[] = {Value((-1.1)), Value(2.1), u_121515}; call(G.mix37_6569, undefined, t297422, uint32_t(3)); }); double tilt2_121517 = (less(t_121514, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t297423[] = {t_121514, Value(3.0), Value(3.25)}; call(G.st5_6524, undefined, t297423, uint32_t(3)); })))));
(void)({ const Value t297424[] = {p_121513, Value((num(x_121516) - 0.72)), TX(17968), ({ Obj* t297425 = object(3); t297425->put(NM(174), t_121514); t297425->put(NM(370), Value(1.0)); copyInto(t297425, (less(t_121514, Value(3.0), 0) ? made(SHAPE(3112), {Value((num(x_121516) * 4.8)), Value(1.0), made(SHAPE(714), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_121514, Value(5.8), 0) ? made(SHAPE(1041), {made(SHAPE(1720), {listed({Value((0.46 + ({ double t297427 = (0.05 * num(({ const Value t297426[] = {Value((num(t_121514) * 9.0))}; call(G.sin10_6572, undefined, t297426, uint32_t(1)); }))); (t297427 * (less(t_121514, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t297429 = (0.1 * num(({ const Value t297428[] = {Value((num(t_121514) * 6.0))}; call(G.sin10_6572, undefined, t297428, uint32_t(1)); }))); (t297429 * (less(t_121514, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(1041), {made(SHAPE(1709), {listed({({ const Value t297430[] = {Value(0.4), Value(0.46), ({ const Value t297431[] = {t_121514, Value(5.8), Value(6.3)}; call(G.st5_6524, undefined, t297431, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297430, uint32_t(3)); }), ({ const Value t297432[] = {Value((-0.4)), Value(0.0), ({ const Value t297433[] = {t_121514, Value(5.8), Value(6.3)}; call(G.st5_6524, undefined, t297433, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297432, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t297425}; })}; call(G.man2_6577, undefined, t297424, uint32_t(4)); });
(void)({ const Value t297434 = p_121513; ({ const Value t297435[] = {x_121516, Value(0.02), Value(function(w22752, "", 1, {}, 2)), Value(tilt2_121517)}; invoke(t297434, NM(638), SITE(201588), t297435, uint32_t(4)); }); });
return undefined;
}
// function 189355
Value w22771(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121571 = c[0]; 
(void)({ const Value t297588 = p2_121571; ({ const Value t297589[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t297588, NM(239), SITE(201644), t297589, uint32_t(3)); }); });
(void)({ const Value t297590[] = {p2_121571, Value(1.0)}; call(G.lying_2438, undefined, t297590, uint32_t(2)); });
return undefined;
}
// back 189594
Value w22814(const Call& c) { Globals& G = *now_; (void)c;     Value p_121672 = c[0]; Value w_121673 = c[1]; Value h4_121674 = c[2]; 
(void)({ const Value t297937[] = {p_121672, Value((-0.1)), add(w_121673, Value(0.2)), h4_121674, TX(18048)}; call(G.block7_6589, undefined, t297937, uint32_t(5)); });
(void)({ const Value t297938 = p_121672; ({ const Value t297939[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t297940 = p_121672; ({ const Value t297941[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(18049)}), listed({Value(0.45), TX(18050)}), listed({Value(1.0), TX(1936)})}; invoke(t297940, NM(127), SITE(201757), t297941, uint32_t(7)); }); }), G.INK21_6567}; invoke(t297938, NM(61), SITE(201758), t297939, uint32_t(6)); }); });
(void)({ const Value t297942 = p_121672; ({ const Value t297943[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(18051), Value(0.0)}; invoke(t297942, NM(124), SITE(201759), t297943, uint32_t(3)); }); });
(void)({ const Value t297944 = p_121672; ({ const Value t297945[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(18052), Value(0.0)}; invoke(t297944, NM(61), SITE(201760), t297945, uint32_t(6)); }); });
(void)({ const Value t297946 = p_121672; ({ const Value t297947[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4438)}; invoke(t297946, NM(61), SITE(201761), t297947, uint32_t(5)); }); });
(void)({ const Value t297948 = p_121672; ({ const Value t297949[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4438)}; invoke(t297948, NM(61), SITE(201762), t297949, uint32_t(5)); }); });
(void)({ const Value t297950[] = {p_121672, Value(0.2), Value(1.16), Value(2.05), TX(4923), Value(0.23), Value(0.02)}; call(G.planks3_6598, undefined, t297950, uint32_t(7)); });
(void)({ const Value t297951 = p_121672; ({ const Value t297952[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(18053), Value(0.1)}; invoke(t297951, NM(117), SITE(201763), t297952, uint32_t(3)); }); });
(void)({ const Value t297953[] = {p_121672, w_121673, TX(17990), Value(0.08)}; call(G.tarmac2_6588, undefined, t297953, uint32_t(4)); });
(void)({ const Value t297954 = p_121672; ({ const Value t297955[] = {Value(4.0), Value(1.08), Value(function(w22815, "", 1, {}, 2))}; invoke(t297954, NM(638), SITE(201764), t297955, uint32_t(3)); }); });
return undefined;
}
// page 190572
Value w22946(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298981[] = {Value(0.62), Value(0.04), Value(function(w22947, "", 3, {}, 2)), made(SHAPE(3140), {Value(function(w22951, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(1143), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT3_6665, undefined, t298981, uint32_t(4)); });
}
// kiosk 190688
Value w22968(const Call& c) { (void)c;     Value q2_122179 = c[0]; 
return made(SHAPE(3135), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4898), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4709), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(5031), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w22969, "back", 3, {}, 2)), Value(function(w22971, "live", 3, {}, 2))});
}
// mick 190791
Value w22987(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299312[] = {Value(false)}; call(G.SHED_6654, undefined, t299312, uint32_t(1)); });
}
// function 191838
Value w23176(const Call& c) { Globals& G = *now_; (void)c;     Value p_122756 = c[0]; Value w_122757 = c[1]; Value h4_122758 = c[2]; 
(void)({ const Value t300799[] = {p_122756, w_122757, h4_122758, made(SHAPE(3203), {Value(0.5), Value(0.0)})}; call(G.FAR15_6674, undefined, t300799, uint32_t(4)); });
(void)({ const Value t300800 = p_122756; ({ const Value t300801[] = {Value((-0.1)), Value((num(h4_122758) * 0.06)), add(w_122757, Value(0.2)), Value((num(h4_122758) * 0.9)), TX(4455), Value(0.0)}; invoke(t300800, NM(61), SITE(203124), t300801, uint32_t(6)); }); });
(void)({ const Value t300802 = p_122756; ({ const Value t300803[] = {Value(0.1), Value((num(h4_122758) * 0.3)), Value(1.85), Value((num(h4_122758) * 0.6)), ({ const Value t300804 = p_122756; ({ const Value t300805[] = {Value(0.0), Value((num(h4_122758) * 0.3)), Value(0.0), Value((num(h4_122758) * 0.9)), listed({Value(0.0), TX(18304)}), listed({Value(0.4), TX(18536)}), listed({Value(1.0), TX(18306)})}; invoke(t300804, NM(127), SITE(203125), t300805, uint32_t(7)); }); }), Value(0.0)}; invoke(t300802, NM(61), SITE(203126), t300803, uint32_t(6)); }); });
(void)({ const Value t300806 = p_122756; ({ const Value t300807[] = {Value(0.92), Value((num(h4_122758) * 0.2)), Value(0.06), Value((num(h4_122758) * 0.74)), TX(361), Value(0.0)}; invoke(t300806, NM(61), SITE(203127), t300807, uint32_t(6)); }); });
return undefined;
}
// live 191843
Value w23177(const Call& c) { Globals& G = *now_; (void)c;     Value p_122759 = c[0]; Value t_122760 = c[1]; Value q3_122761 = c[2]; 
bool old3_122762 = equal(get(q3_122761, NM(91), SITE(203128)), TX(15339)); double b_122763 = (num(({ const Value t300808[] = {q3_122761, Value(1.12)}; call(G.pit2_6670, undefined, t300808, uint32_t(2)); })) - 0.1); double need3_122764 = (old3_122762 ? 0.0 : (num(t_122760) * 6.0)); bool look7_122765 = (equal(get(q3_122761, NM(1137), SITE(203129)), TX(15014)) && less(({ const Value t300809[] = {q3_122761, t_122760}; call(G.now4_6672, undefined, t300809, uint32_t(2)); }), Value(5.0), 0));
(void)f6778(p_122759, TX(14949), ((old3_122762 || look7_122765) ? 1.5 : 1.28), Value((b_122763 - 0.02)), 1.0, made(SHAPE(3204), {t_122760, TX(1379), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t300810[] = {Value(need3_122764)}; call(G.sin12_6625, undefined, t300810, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t300811[] = {Value(need3_122764)}; call(G.cos11_6626, undefined, t300811, uint32_t(1)); })))))}), TX(5017), TX(5017), Value(function(w23178, "what", 2, {}, 2)), ({ const Value t300812 = q3_122761; ({ const Value t300813[] = {TX(14949), t_122760}; invoke(t300812, NM(2515), SITE(203130), t300813, uint32_t(2)); }); }), ((old3_122762 && !truthy(({ const Value t300814 = q3_122761; ({ const Value t300815[] = {TX(14949), t_122760}; invoke(t300814, NM(2515), SITE(203131), t300815, uint32_t(2)); }); }))) ? TX(2) : TX(3003)), Value(((old3_122762 || look7_122765) ? (-1.0) : 1.0))}));
(void)f6778(p_122759, TX(2651), 0.52, Value(b_122763), 1.12, made(SHAPE(3205), {t_122760, TX(1379), listed({Value(0.2), Value((-0.34))}), Value(function(w23179, "what", 2, {}, 2)), ({ const Value t300816 = q3_122761; ({ const Value t300817[] = {TX(2651), t_122760}; invoke(t300816, NM(2515), SITE(203132), t300817, uint32_t(2)); }); }), ((old3_122762 && !truthy(get(q3_122761, NM(1137), SITE(203133)))) ? TX(3003) : TX(2)), (equal(get(q3_122761, NM(1137), SITE(203134)), TX(1324)) ? TX(4958) : (old3_122762 ? TX(4957) : TX(2))), Value((old3_122762 ? 1.0 : 0.0))}));
(void)({ const Value t300818[] = {p_122759, t_122760, Value((0.52 + 0.36)), Value((b_122763 - 0.28)), Value(3.0)}; call(G.steam3_6585, undefined, t300818, uint32_t(5)); });
(void)({ const Value t300819 = p_122759; ({ const Value t300820[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_122761, NM(552), SITE(203135))) * 0.13)), (truthy(get(q3_122761, NM(267), SITE(203136))) ? TX(18537) : TX(18537)), G.INK22_6622, Value(0.0), Value(0.004)}; invoke(t300819, NM(61), SITE(203137), t300820, uint32_t(8)); }); });
(void)({ const Value t300821 = p_122759; ({ const Value t300822[] = {Value((-0.1)), Value(((num(get(q3_122761, NM(552), SITE(203138))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4786), Value(0.0)}; invoke(t300821, NM(61), SITE(203139), t300822, uint32_t(6)); }); });
return undefined;
}
// what 191845
Value w23178(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122766 = c[0]; Value h4_122767 = c[1]; 
(void)({ const Value t300823 = p2_122766; ({ const Value t300824[] = {TX(18538), TX(18173), G.INK22_6622, Value(0.003)}; invoke(t300823, NM(473), SITE(203140), t300824, uint32_t(4)); }); });
{ double i_122768 = 0.0;
for (; (i_122768 < 4.0); (i_122768 = (i_122768 + 1.0))) {
(void)({ const Value t300826 = p2_122766; ({ const Value t300827[] = {listed({listed({Value((0.12 + (i_122768 * 0.01))), Value(((-0.58) + (i_122768 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_122768 * 0.06)))})}), TX(18539), Value(0.004)}; invoke(t300826, NM(117), SITE(203141), t300827, uint32_t(3)); }); });
} }
(void)({ const Value t300828 = p2_122766; ({ const Value t300829[] = {listed({listed({add(element(h4_122767, 0.0), Value(0.02)), Value((num(element(h4_122767, 1.0)) - 0.06))}), listed({add(element(h4_122767, 0.0), Value(0.24)), add(element(h4_122767, 1.0), Value(0.1))})}), TX(1867), Value(0.008)}; invoke(t300828, NM(496), SITE(203142), t300829, uint32_t(3)); }); });
(void)({ const Value t300830 = p2_122766; ({ const Value t300831[] = {listed({listed({add(element(h4_122767, 0.0), Value(0.06)), add(element(h4_122767, 1.0), Value(0.08))}), listed({add(element(h4_122767, 0.0), Value(0.28)), Value((num(element(h4_122767, 1.0)) - 0.04))})}), TX(1867), Value(0.008)}; invoke(t300830, NM(496), SITE(203143), t300831, uint32_t(3)); }); });
return undefined;
}
// what 191985
Value w23210(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122859 = c[0]; 
return ({ const Value t301040 = p2_122859; ({ const Value t301041[] = {TX(18567), TX(18568), G.INK22_6622, Value(0.004)}; invoke(t301040, NM(473), SITE(203248), t301041, uint32_t(4)); }); });
}
// laughnear 192171
Value w23246(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122970 = c[0]; 
return ({ const Value t301315[] = {Value(1.7), Value(0.0), Value(function(w23247, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(5032), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w23248, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301315, uint32_t(4)); });
}
// wood4 192874
Value w23376(const Call& c) { Globals& G = *now_; (void)c;     Value p_123354 = c[0]; Value a2_123355 = c[1]; Value b_123356 = c[2]; Value y_123357 = c[3]; Value c2_123358 = c[4]; Value n3_123359 = c[5]; Value t302463 = c[6]; if (t302463.undef()) t302463 = Value(1.0); Value s2_123360 = t302463; Value t302464 = c[7]; if (t302464.undef()) t302464 = Value(5.0); Value seed2_123361 = t302464; 
{ double i_123362 = 0.0;
for (; less(Value(i_123362), n3_123359, 0); (i_123362 = (i_123362 + 1.0))) {
{
double r4_123363 = ((0.2 + (0.18 * num(({ const Value t302466[] = {seed2_123361, Value(i_123362)}; call(G.hash_268, undefined, t302466, uint32_t(2)); })))) * num(s2_123360)); Value x_123364 = ({ const Value t302467[] = {a2_123355, b_123356, Value((({ double t302469 = (i_123362 + 0.5); (t302469 + (0.5 * (num(({ const Value t302468[] = {add(seed2_123361, Value(1.0)), Value(i_123362)}; call(G.hash_268, undefined, t302468, uint32_t(2)); })) - 0.5))); }) / num(n3_123359)))}; call(G.mix39_6707, undefined, t302467, uint32_t(3)); });
(void)({ const Value t302470 = p_123354; ({ const Value t302471[] = {x_123364, add(y_123357, Value((r4_123363 * 0.6))), Value(r4_123363), (truthy(({ const Value t302473 = global(NM(122), SITE(204454)); ({ const Value t302474[] = {c2_123358}; invoke(t302473, NM(773), SITE(204455), t302474, uint32_t(1)); }); })) ? element(c2_123358, ({ double t302472 = i_123362; Jmod(t302472, num(lengthOf(c2_123358, SITE(204453)))); })) : c2_123358), Value(0.0)}; invoke(t302470, NM(171), SITE(204456), t302471, uint32_t(5)); }); });
}
} }
return undefined;
}
// shake 193176
double f23430(Value k_123585, Value t_123580) { Globals& G = *now_; 
return (0.005 * num(({ const Value t302924[] = {Value(({ double t302925 = (num(t_123580) * 31.0); (t302925 + (num(k_123585) * 2.0)); }))}; call(G.sin13_6708, undefined, t302924, uint32_t(1)); })));
}
// function 193183
Value w23433(const Call& c) { Globals& G = *now_; (void)c;   const Value p_123579 = c.fn->held_()[0]; const double X_123577 = num(c.fn->held_()[1]); const double gap3_123575 = num(c.fn->held_()[2]); const Value t_123580 = c.fn->held_()[3];  Value c2_123589 = c[0]; Value k_123590 = c[1]; 
if (truthy(c2_123589)) {
{
(void)({ const Value t302933[] = {p_123579, c2_123589, Value(({ double t302935 = ((X_123577 - 0.1) - (num(k_123590) * gap3_123575)); (t302935 - (num(({ const Value t302934[] = {c2_123589}; call(G.long3_6579, undefined, t302934, uint32_t(1)); })) / 2.0)); })), Value(1.0), made(SHAPE(3159), {Value(true)}), Value((f23430(add(k_123590, Value(3.0)), t_123580) - 0.06))}; call(G.auto_6581, undefined, t302933, uint32_t(6)); });
(void)({ const Value t302936[] = {p_123579, add(t_123580, Value((num(k_123590) * 0.7))), Value(({ double t302938 = ((X_123577 - 0.15) - (num(k_123590) * gap3_123575)); (t302938 - num(({ const Value t302937[] = {c2_123589}; call(G.long3_6579, undefined, t302937, uint32_t(1)); }))); })), Value(0.24), Value(2.0)}; call(G.steam3_6585, undefined, t302936, uint32_t(5)); });
}
}
return undefined;
}
// function 194100
Value w23606(const Call& c) { Globals& G = *now_; (void)c;     const Value t304261 = listOf(c[0]); Value a2_123962 = element(t304261, 0.0); Value b_123963 = element(t304261, 1.0); 
return glue({TX(14833), ({ const Value t304262[] = {a2_123962}; call(G.h3_6769, undefined, t304262, uint32_t(1)); }), TX(14165), ({ const Value t304263[] = {b_123963}; call(G.h3_6769, undefined, t304263, uint32_t(1)); }), TX(18687)});
}
// function 194253
Value w23686(const Call& c) { Globals& G = *now_; (void)c;     const Value t304836 = listOf(c[0]); Value a2_124144 = element(t304836, 0.0); Value b_124145 = element(t304836, 1.0); 
return glue({TX(18745), (equal(a2_124144, TX(16511)) ? TX(1087) : TX(2)), TX(19124), ({ const Value t304837[] = {a2_124144}; call(G.h3_6769, undefined, t304837, uint32_t(1)); }), TX(19125), ({ const Value t304838[] = {b_124145}; call(G.h3_6769, undefined, t304838, uint32_t(1)); }), TX(2857)});
}
// hall4 194330
Value w23718(const Call& c) { (void)c;     Value t305112 = c[0]; if (t305112.undef()) t305112 = TX(2); Value where_124201 = t305112; 
return (truthy(({ const Value t305115 = regex(TX(19173), ""); ({ const Value t305116[] = {where_124201}; invoke(t305115, NM(72), SITE(206713), t305116, uint32_t(1)); }); })) ? TX(3161) : (truthy(({ const Value t305113 = regex(TX(19172), ""); ({ const Value t305114[] = {where_124201}; invoke(t305113, NM(72), SITE(206712), t305114, uint32_t(1)); }); })) ? TX(3159) : TX(3123)));
}
// constructor 194332
Value w23719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t305117 = c[0]; if (t305117.undef()) t305117 = ({ const Value t305118[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(19174)}; construct(G.ShopVoice_6347, t305118, uint32_t(3)); }); Value v_124202 = t305117; 
(void)({ const Value t305119 = v_124202; set(self, NM(296), t305119, SITE(206714)); t305119; });
(void)({ const Value t305120 = Value(function(w23720, "", 0, {}, 2)); set(self, NM(123), t305120, SITE(206715)); t305120; });
(void)({ const double t305121 = 0.0; set(self, NM(610), Value(t305121), SITE(206716)); t305121; });
(void)({ const Value t305122 = TX(2); set(self, NM(2253), t305122, SITE(206717)); t305122; });
return self;
}
// ruled2 195486
Value w23826(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t305954 = object(3); copyInto(t305954, get(G.S43_6810, NM(2548), SITE(207513))); t305954->put(NM(488), call(G.boxNow_6893, undefined, nullptr, uint32_t(0))); t305954->put(NM(654), Value(equal(get(G.S43_6810, NM(1230), SITE(207514)), TX(52)))); Value{t305954}; });
}
// takes2 195561
Value w23841(const Call& c) { Globals& G = *now_; (void)c;     Value v_124387 = c[0]; 
if (!equal(G.latch_6916, v_124387)) {
(void)({ const Value t305982 = G.host4_6791; ({ const Value t305983[] = {TX(3010), made(SHAPE(1211), {Value(142.0), Value(num((G.latch_6916 = v_124387)))})}; invoke(t305982, NM(2539), SITE(207560), t305983, uint32_t(2)); }); });
}
return undefined;
}
// isOn 196376
Value w23963(const Call& c) { (void)c;     Value v_124494 = c[0]; Value on14_124495 = c[1]; 
return Value(({ Value t306607 = Value(toStr(v_124494)); equal(t306607, Value(toStr(on14_124495))); }));
}
// function 196447
Value w23998(const Call& c) { (void)c;     Value c2_124576 = c[0]; 
return glue({TX(14140), ({ const Value t306769 = c2_124576; ({ const Value t306770[] = {Value(0.0)}; invoke(t306769, NM(738), SITE(208257), t306770, uint32_t(1)); }); }), TX(243)});
}
// function 196461
Value w24011(const Call& c) { Globals& G = *now_; (void)c;     Value a2_124592 = c[0]; 
return ({ const Value t306866[] = {({ const Value t306869 = ({ const Value t306867 = a2_124592; ({ const Value t306868[] = {Value(0.0), Value(2.0)}; invoke(t306867, NM(74), SITE(208359), t306868, uint32_t(2)); }); }); ({ const Value t306870[] = {TX(2)}; invoke(t306869, NM(17), SITE(208360), t306870, uint32_t(1)); }); }), ({ const Value t306873 = ({ const Value t306871 = a2_124592; ({ const Value t306872[] = {Value(2.0)}; invoke(t306871, NM(74), SITE(208361), t306872, uint32_t(1)); }); }); ({ const Value t306874[] = {TX(2)}; invoke(t306873, NM(17), SITE(208362), t306874, uint32_t(1)); }); })}; call(G.cols2_7063, undefined, t306866, uint32_t(2)); });
}
// paint 197270
Value w24156(const Call& c) { Globals& G = *now_; (void)c;     Value i_124764 = c[0]; Value v_124765 = c[1]; 
Value p_124766 = ({ const Value t307837 = G.store4_5170; ({ const Value t307838[] = {TX(528), Value(object())}; invoke(t307837, NM(75), SITE(209173), t307838, uint32_t(2)); }); });
(void)({ const Value t307839 = v_124765; put(p_124766, i_124764, t307839); t307839; });
(void)({ const Value t307840 = G.store4_5170; ({ const Value t307841[] = {TX(528), p_124766}; invoke(t307840, NM(76), SITE(209174), t307841, uint32_t(2)); }); });
(void)call(G.dress8_6826, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 197556
Value w24223(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_7018, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6994, undefined, nullptr, uint32_t(0));
return undefined;
}
// across3 197755
Value w24258(const Call& c) { Globals& G = *now_; (void)c;     Value d_124888 = c[0]; 
return ({ const Value t308343 = ({ const Value t308337 = G.tour_7129; ({ const Value t308338[] = {TX(1400), d_124888}; invoke(t308337, NM(737), SITE(209577), t308338, uint32_t(2)); }); }); truthy(t308343) ? t308343 : ({ const Value t308342 = ({ const bool t308339 = equal(get(G.S43_6810, NM(545), SITE(209578)), TX(3063)); !t308339 ? Value(t308339) : call(G.still12_7195, undefined, nullptr, uint32_t(0)); }); !truthy(t308342) ? t308342 : Value(({ ({ const Value t308340 = G.tour_7129; ({ const Value t308341[] = {d_124888}; invoke(t308340, NM(2625), SITE(209579), t308341, uint32_t(1)); }); }); (true); })); }); });
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)w103, "traffic.js:50 function"},
{(const void*)w270, "carart.js:1397 f3"},
{(const void*)f338, "carart.js:1596 through"},
{(const void*)f379, "flow.js:8 stream"},
{(const void*)w400, "mould.js:34 moveTo"},
{(const void*)w588, "germanyland.js:115 function"},
{(const void*)f631, "road.js:71 level_"},
{(const void*)f749, "road.js:195 lanes2"}, {(const void*)w749, "road.js:195 lanes2"},
{(const void*)f789, "roadkit.js:54 postsIn"},
{(const void*)f821, "tunnelwall.js:21 put7"},
{(const void*)f890, "roadcars.js:75 line10"},
{(const void*)w917, "roadyard.js:28 function"},
{(const void*)w1029, "figure.js:211 paper"},
{(const void*)w1046, "figure.js:212 hammer"},
{(const void*)w1072, "figure.js:215 pan"},
{(const void*)f1152, "wildkin.js:48 hands2"},
{(const void*)w1155, "wildkin.js:55 function"},
{(const void*)f1188, "stationroom.js:11 side8"},
{(const void*)w1192, "stationroom.js:15 function"},
{(const void*)f1229, "stationkinds.js:142 R6"},
{(const void*)f1240, "roadstop.js:14 shopBack"}, {(const void*)w1240, "roadstop.js:14 shopBack"},
{(const void*)f1288, "restplace.js:23 trace5"},
{(const void*)f1298, "restplace.js:41 stay"},
{(const void*)f1323, "restplace.js:63 tree"},
{(const void*)w1425, "stationlocal.js:100 n"},
{(const void*)w1452, "stationlocal.js:123 function"},
{(const void*)g1577, "stationwild.js:27 function"}, {(const void*)w1577, "stationwild.js:27 function"},
{(const void*)w1601, "stationwild.js:39 function"},
{(const void*)g1656, "stationwild.js:59 function"}, {(const void*)w1656, "stationwild.js:59 function"},
{(const void*)g1673, "stationwild.js:63 function"}, {(const void*)w1673, "stationwild.js:63 function"},
{(const void*)g1720, "stationrest.js:57 function"}, {(const void*)w1720, "stationrest.js:57 function"},
{(const void*)w1791, "stationmoonrest.js:32 function"},
{(const void*)w1846, "stationmoon.js:16 function"},
{(const void*)w2088, "roadcut.js:18 function"},
{(const void*)f2178, "roadpaint.js:68 loose3"}, {(const void*)w2178, "roadpaint.js:68 loose3"},
{(const void*)w2199, "roadpaint.js:77 function"},
{(const void*)w2246, "light.js:111 function"},
{(const void*)f2448, "roadview.js:622 fits3"},
{(const void*)w2571, "roadview.js:877 parked"},
{(const void*)f2699, "roadview.js:808 laneZ2"}, {(const void*)w2699, "roadview.js:808 laneZ2"},
{(const void*)f2718, "roadview.js:936 drawAhead"},
{(const void*)w2725, "roadview.js:940 function"},
{(const void*)w2794, "nevadaview.js:99 function"},
{(const void*)w2839, "nevadaview.js:331 function"},
{(const void*)w2891, "nevadaland.js:128 function"},
{(const void*)w2935, "nevadacanyon.js:44 function"},
{(const void*)w2990, "africahouses.js:20 function"},
{(const void*)f3094, "asiaview.js:28 crop"}, {(const void*)w3094, "asiaview.js:28 crop"},
{(const void*)w3141, "asiaview.js:182 function"},
{(const void*)f3367, "floridaplaces.js:112 callehouse"}, {(const void*)w3367, "floridaplaces.js:112 callehouse"},
{(const void*)w3370, "floridaplaces.js:118 function"},
{(const void*)f3448, "mooncity.js:42 y"},
{(const void*)f3460, "mooncity.js:62 look3"},
{(const void*)f3653, "moonsky.js:77 at19"},
{(const void*)w3683, "moonlockview.js:101 function"},
{(const void*)f3766, "dreamview.js:190 rubble"},
{(const void*)w3810, "japantokyo.js:15 function"},
{(const void*)f3831, "japantokyo.js:72 half6"},
{(const void*)f3886, "japantokyo.js:170 deck2"},
{(const void*)f3887, "japantokyo.js:174 hh"},
{(const void*)f3890, "japantokyo.js:174 wall6"}, {(const void*)w3890, "japantokyo.js:174 wall6"},
{(const void*)f3947, "japantowns.js:28 machiya"},
{(const void*)f3995, "japansights.js:85 bigferry"}, {(const void*)w3995, "japansights.js:85 bigferry"},
{(const void*)f4069, "coarse.js:54 W9"},
{(const void*)w4146, "earth.js:65 function"},
{(const void*)f4361, "roofs.js:153 a2"},
{(const void*)w4422, "borewall.js:55 function"},
{(const void*)w4458, "sites.js:313 function"},
{(const void*)f4638, "form3.js:152 hw"},
{(const void*)f4660, "form3.js:118 cuts2"},
{(const void*)f4771, "houses.js:55 build6"},
{(const void*)w4773, "houses.js:56 function"},
{(const void*)w4807, "storypeople.js:35 function"},
{(const void*)f4836, "meet.js:47 indoors"},
{(const void*)w4975, "cliffs.js:17 function"},
{(const void*)f5025, "skin.js:18 sy"},
{(const void*)w5094, "solid.js:39 function"},
{(const void*)w5222, "solid.js:135 function"},
{(const void*)f5249, "solid.js:147 pic4"}, {(const void*)w5249, "solid.js:147 pic4"},
{(const void*)f5326, "rear.js:31 lit8"},
{(const void*)w5339, "rear.js:67 function"},
{(const void*)f5570, "builder.js:81 week2"}, {(const void*)w5570, "builder.js:81 week2"},
{(const void*)w5614, "builder.js:16 function"},
{(const void*)w5646, "builder.js:54 function"},
{(const void*)w5655, "builder.js:69 ok"},
{(const void*)f5793, "career.js:291 ladderWithout"},
{(const void*)w5811, "career.js:365 pjob"},
{(const void*)w5813, "career.js:365 phood"},
{(const void*)w5943, "career.js:860 function"},
{(const void*)w6074, "shoprudy.js:40 function"},
{(const void*)w6213, "shopollie.js:132 function"},
{(const void*)w6234, "shopdrive.js:32 function"},
{(const void*)w6254, "shopdrive.js:40 function"},
{(const void*)w6291, "shophome.js:55 function"},
{(const void*)w6307, "shophome.js:63 function"},
{(const void*)w6429, "shopshed.js:208 function"},
{(const void*)w6443, "shopshed.js:224 at"},
{(const void*)f6536, "shoppaint.js:32 sheet10"}, {(const void*)w6536, "shoppaint.js:32 sheet10"},
{(const void*)w6617, "shopacts.js:98 function"},
{(const void*)w6630, "shopacts.js:131 at"},
{(const void*)w6661, "shoplife.js:73 function"},
{(const void*)w6692, "shopdeal.js:77 function"},
{(const void*)f6743, "shopbig.js:40 book"}, {(const void*)w6743, "shopbig.js:40 book"},
{(const void*)f6772, "tin.js:18 planOf2"},
{(const void*)f6912, "main.js:773 ring6"},
{(const void*)w6936, "shim.js:2 createElement"},
{(const void*)w7024, "draw.js:179 keys"},
{(const void*)w7043, "draw.js:201 function"},
{(const void*)w7052, "draw.js:220 function"},
{(const void*)w7159, "dials2.js:3 classics"},
{(const void*)f7168, "dials2.js:15 spot7"},
{(const void*)w7194, "dials2.js:68 back"},
{(const void*)w7204, "dials2.js:100 live"},
{(const void*)w7262, "dials2.js:263 function"},
{(const void*)w7563, "dials.js:407 cell"},
{(const void*)w7606, "dials.js:446 live"},
{(const void*)f7665, "dials.js:604 lamp8"},
{(const void*)w7669, "clocks.js:6 rad"},
{(const void*)w7722, "clocks.js:162 on"},
{(const void*)w7762, "clocks.js:243 angle"},
{(const void*)w7775, "clocks.js:274 tint"},
{(const void*)w7865, "ready.js:22 function"},
{(const void*)w7869, "ready.js:28 constructor"},
{(const void*)w7952, "keysigns.js:8 function"},
{(const void*)w7961, "paint.js:75 hills"},
{(const void*)w7962, "paint.js:76 cloudy"},
{(const void*)w7981, "paint.js:96 keeps"},
{(const void*)w7986, "paint.js:100 worn"},
{(const void*)w7996, "loads.js:12 function"},
{(const void*)w8294, "traffic.js:430 lid"},
{(const void*)w8295, "traffic.js:430 back"},
{(const void*)w8357, "traffic.js:536 arm"},
{(const void*)w8376, "traffic.js:570 function"},
{(const void*)w8443, "traffic.js:666 first"},
{(const void*)w8454, "traffic.js:672 function"},
{(const void*)w8462, "eight.js:13 m"},
{(const void*)w8747, "young.js:211 front"},
{(const void*)w8757, "young.js:329 draw"},
{(const void*)w8855, "street.js:6 ell"},
{(const void*)w8971, "icons.js:401 front"},
{(const void*)w8973, "icons.js:431 dash"},
{(const void*)w8995, "icons.js:685 front"},
{(const void*)w8997, "icons.js:704 dash"},
{(const void*)w9131, "groupc.js:191 dash"},
{(const void*)w9137, "hoods.js:9 gap"},
{(const void*)w9184, "hoods.js:80 draw"},
{(const void*)w9367, "blades.js:39 back"},
{(const void*)w9406, "germanykit.js:41 run3"},
{(const void*)w9427, "form.js:42 closePath"},
{(const void*)f9578, "germanydom.js:44 q2"}, {(const void*)w9578, "germanydom.js:44 q2"},
{(const void*)w9581, "germanydom.js:46 sure"},
{(const void*)w9672, "pumproofs.js:39 function"},
{(const void*)w9858, "alpsview.js:155 skiers"},
{(const void*)w9917, "germanysights.js:90 panels"},
{(const void*)w9964, "germanysights.js:186 function"},
{(const void*)w10071, "germanyregions.js:53 species"},
{(const void*)w10074, "germanylittles.js:4 out"},
{(const void*)w10101, "germanylittles.js:48 maytree"},
{(const void*)w10229, "roadside.js:55 function"},
{(const void*)w10265, "roadside.js:121 level"},
{(const void*)w10268, "roadside.js:125 reach_"},
{(const void*)w10281, "openland.js:38 pose"},
{(const void*)f10351, "townside.js:87 pt"},
{(const void*)w10522, "roadfast.js:77 function"},
{(const void*)w10534, "roadyard.js:11 inYard"},
{(const void*)w10535, "roadyard.js:13 fork"},
{(const void*)w10565, "roadyard.js:86 function"},
{(const void*)w10611, "roadsolid.js:17 function"},
{(const void*)w10666, "roadhand.js:13 function"},
{(const void*)w10760, "roadpast.js:66 hold"},
{(const void*)w10779, "traffic.js:21 push"},
{(const void*)w10920, "roadage.js:91 throwN"},
{(const void*)w11016, "figure.js:38 squat"},
{(const void*)w11095, "figure.js:118 balance"},
{(const void*)w11122, "fauna.js:13 smooth"},
{(const void*)w11168, "roadbeasts.js:31 function"},
{(const void*)w11206, "stationroom.js:26 function"},
{(const void*)w11230, "stationkinds.js:27 store"},
{(const void*)w11310, "roadstop.js:136 function"},
{(const void*)w11331, "roadstop.js:189 function"},
{(const void*)g11497, "stationplays.js:128 function"}, {(const void*)w11497, "stationplays.js:128 function"},
{(const void*)w11511, "stationlife.js:17 hx4"},
{(const void*)w11534, "stationlife.js:72 view"},
{(const void*)w11587, "stationlife.js:136 function"},
{(const void*)w11657, "stationlife.js:217 function"},
{(const void*)w11664, "stationlife.js:220 function"},
{(const void*)w11744, "stationlife.js:267 horn"},
{(const void*)w11754, "roadsky.js:40 come"},
{(const void*)w11934, "cloudpaint.js:188 mam"},
{(const void*)w11967, "clouds.js:129 blend_"},
{(const void*)g11982, "clouds.js:175 relight"}, {(const void*)w11982, "clouds.js:175 relight"},
{(const void*)w12277, "shopthings.js:119 tins"},
{(const void*)w12325, "shopwrecks.js:67 function"},
{(const void*)w12523, "roadview.js:133 crown"},
{(const void*)w12558, "roadview.js:177 area4"},
{(const void*)w12564, "roadview.js:190 airOf"},
{(const void*)w12650, "alpsvillage.js:18 ropeOf"},
{(const void*)w12802, "alpslittles.js:56 function"},
{(const void*)w12825, "alps.js:9 shape7"},
{(const void*)w12879, "nevadaview.js:32 ocotillo"},
{(const void*)w13049, "nevadaland.js:27 aspen"},
{(const void*)w13067, "nevadaland.js:100 hue2"},
{(const void*)w13129, "nevadacanyon.js:21 river"},
{(const void*)w13177, "nevadasights.js:31 ironflower"},
{(const void*)w13198, "nevadasights.js:55 balanced"},
{(const void*)f13265, "nevadasights.js:133 W9"},
{(const void*)w13665, "africalittles.js:53 tortoises"},
{(const void*)f13734, "africaview.js:20 arm3"},
{(const void*)w13772, "africaview.js:55 function"},
{(const void*)w13855, "africamarket.js:10 function"},
{(const void*)w13859, "africamarket.js:13 greens"},
{(const void*)w13860, "africamarket.js:13 function"},
{(const void*)w13905, "africamarket.js:47 function"},
{(const void*)w13946, "asiaview.js:40 frond"},
{(const void*)w13966, "asiaview.js:59 thicket"},
{(const void*)f14029, "asiaview.js:280 tw"},
{(const void*)w14092, "asiaview.js:393 fallen"},
{(const void*)f14099, "asiaview.js:404 top3"},
{(const void*)w14109, "asiaview.js:458 function"},
{(const void*)f14157, "asiaplaces.js:168 roof6"},
{(const void*)w14240, "africaplaces.js:11 coco"},
{(const void*)w14247, "africaplaces.js:22 function"},
{(const void*)w14287, "africaplaces.js:148 function"},
{(const void*)w14332, "africaplaces.js:205 grapepickers"},
{(const void*)w14377, "africa.js:27 strand"},
{(const void*)w14451, "asiabazaar.js:26 function"},
{(const void*)w14476, "asiabazaar.js:55 function"},
{(const void*)w14500, "asia.js:5 night5"},
{(const void*)w14554, "floridaview.js:12 begin"},
{(const void*)w14569, "floridaview.js:26 palmetto"},
{(const void*)w14599, "floridaview.js:142 X"},
{(const void*)w14647, "floridaview.js:199 ranch"},
{(const void*)w14737, "floridaview.js:351 room"},
{(const void*)w14900, "floridaplaces.js:266 storks"},
{(const void*)w14940, "floridacity.js:25 small7"},
{(const void*)w15056, "moonplace.js:28 hallAt"},
{(const void*)w15071, "moonstamp.js:10 constructor"},
{(const void*)f15117, "moonstamp.js:78 r4"},
{(const void*)w15194, "moontown.js:98 class"},
{(const void*)w15230, "mooncity.js:15 ground"},
{(const void*)w15233, "mooncity.js:15 may"},
{(const void*)w15295, "moonsky.js:38 round10"},
{(const void*)w15458, "dreamview.js:126 rocketgarden"},
{(const void*)w15500, "dream.js:66 function"},
{(const void*)w15525, "japankit.js:17 cicada"},
{(const void*)f15564, "japankit.js:96 go4"},
{(const void*)w15625, "japantokyo.js:153 function"},
{(const void*)w15706, "japanplaces.js:42 sawmill"},
{(const void*)w15733, "japanplaces.js:73 garden"},
{(const void*)f15746, "japanplaces.js:81 y"},
{(const void*)w15758, "japanplaces.js:99 surf"},
{(const void*)w15761, "japanroad.js:3 plain8"},
{(const void*)w15800, "japanlittles.js:59 cats"},
{(const void*)w15821, "japanlittles.js:79 monkwalk"},
{(const void*)w15826, "japanlittles.js:81 function"},
{(const void*)w15930, "japan.js:4 eve4"},
{(const void*)w15956, "japan.js:43 snow"},
{(const void*)f16135, "roofs.js:23 tone3"},
{(const void*)w16150, "roofs.js:53 function"},
{(const void*)w16180, "roofs.js:118 kiosk"},
{(const void*)w16219, "rails.js:49 bare"},
{(const void*)w16284, "sites.js:50 camper"},
{(const void*)w16427, "mend.js:6 four2"},
{(const void*)w16575, "moon.js:91 function"},
{(const void*)f16593, "moon.js:111 at19"}, {(const void*)w16593, "moon.js:111 at19"},
{(const void*)f16632, "moon.js:135 D11"},
{(const void*)w16681, "moon.js:158 function"},
{(const void*)w16682, "moon.js:158 function"},
{(const void*)w16698, "moon.js:161 function"},
{(const void*)w16837, "meet.js:1 doors"},
{(const void*)w16869, "loose.js:29 tail2"},
{(const void*)w16901, "lines.js:14 free"},
{(const void*)w16916, "skyline.js:10 function"},
{(const void*)w16937, "scene.js:42 function"},
{(const void*)w16963, "scene.js:71 wall"},
{(const void*)w16981, "scene.js:111 dale"},
{(const void*)w17041, "scene.js:198 span7"},
{(const void*)w17279, "scene.js:467 ring7"},
{(const void*)w17294, "sky.js:12 paint"},
{(const void*)w17395, "out.js:21 function"},
{(const void*)w17508, "fallen.js:7 clamp15"},
{(const void*)w17631, "marks.js:6 share8"},
{(const void*)f17647, "others.js:41 H7"}, {(const void*)w17647, "others.js:41 H7"},
{(const void*)w17710, "view.js:6 sc0"},
{(const void*)w17734, "view.js:32 wire"},
{(const void*)w17738, "view.js:39 into"},
{(const void*)w17813, "view.js:175 function"},
{(const void*)w17827, "view.js:201 shade"},
{(const void*)w17895, "glass.js:46 seen"},
{(const void*)w17899, "glass.js:53 wipe"},
{(const void*)w17900, "glass.js:54 function"},
{(const void*)w18125, "crash.js:13 car"},
{(const void*)w18204, "ride.js:80 function"},
{(const void*)w18313, "garage.js:23 dyno"},
{(const void*)w18330, "garage.js:46 function"},
{(const void*)w18357, "garage.js:82 function"},
{(const void*)w18551, "evening.js:73 page"},
{(const void*)w18594, "crowd.js:140 function"},
{(const void*)w18602, "crowd.js:164 tick"},
{(const void*)w18619, "crowd.js:227 function"},
{(const void*)w18694, "surroundlife.js:26 function"},
{(const void*)w18747, "surroundlife.js:82 function"},
{(const void*)w18952, "surround.js:87 function"},
{(const void*)w18977, "surround.js:113 function"},
{(const void*)w18997, "surround.js:134 function"},
{(const void*)w19042, "surround.js:166 function"},
{(const void*)w19146, "station.js:67 function"},
{(const void*)w19164, "station.js:107 C8"},
{(const void*)w19346, "announcer.js:103 function"},
{(const void*)w19476, "venue.js:54 blind"},
{(const void*)w19486, "venue.js:71 slow"},
{(const void*)f19501, "venue.js:103 tone3"}, {(const void*)w19501, "venue.js:103 tone3"},
{(const void*)w19540, "venue.js:150 roam"},
{(const void*)w19640, "echo.js:5 fades"},
{(const void*)w19656, "roadaid.js:70 step"},
{(const void*)w19667, "plume.js:28 constructor"},
{(const void*)w19712, "reins.js:46 function"},
{(const void*)w19851, "tour.js:225 function"},
{(const void*)w19964, "hello.js:37 function"},
{(const void*)w19973, "hello.js:44 function"},
{(const void*)w20038, "pad.js:73 function"},
{(const void*)w20109, "heat.js:43 stand"},
{(const void*)w20222, "story.js:168 tease"},
{(const void*)w20247, "story.js:222 log"},
{(const void*)w20435, "roadwords.js:33 lines"},
{(const void*)w20459, "career.js:81 the"},
{(const void*)w20475, "career.js:120 worded"},
{(const void*)w20600, "career.js:413 sellsFor"},
{(const void*)w20714, "career.js:556 inspect"},
{(const void*)w20719, "career.js:557 function"},
{(const void*)w20756, "career.js:592 repay"},
{(const void*)w20801, "career.js:643 fits"},
{(const void*)w20851, "career.js:887 buildPrice"},
{(const void*)f20911, "career.js:1001 d"},
{(const void*)w21016, "career.js:1056 function"},
{(const void*)w21077, "careerrun.js:68 tick"},
{(const void*)w21100, "careerrun.js:116 result"},
{(const void*)w21261, "shopollie.js:1 host"},
{(const void*)w21321, "shopollie.js:82 posts2"},
{(const void*)w21334, "shopollie.js:100 function"},
{(const void*)w21353, "shopollie.js:108 function"},
{(const void*)w21470, "shopdrive.js:1 HALF"},
{(const void*)w21552, "shophome.js:33 function"},
{(const void*)w21585, "shophome.js:93 function"},
{(const void*)w21685, "shopshed.js:52 function"},
{(const void*)w21734, "shopshed.js:101 function"},
{(const void*)w21858, "shoplife.js:24 at"},
{(const void*)w21964, "shoplife.js:70 function"},
{(const void*)g21976, "shopvoice.js:45 take"}, {(const void*)w21976, "shopvoice.js:45 take"},
{(const void*)w22104, "shop.js:86 function"},
{(const void*)w22242, "shopdeal.js:107 sold"},
{(const void*)w22346, "firstplaces.js:77 live"},
{(const void*)w22427, "firstevening.js:48 function"},
{(const void*)f22447, "firstevening.js:89 at19"},
{(const void*)f22456, "firstevening.js:112 at19"},
{(const void*)w22488, "firstevening.js:169 function"},
{(const void*)w22751, "weekcard.js:135 live"},
{(const void*)w22771, "weekcard.js:147 function"},
{(const void*)w22814, "weekcard.js:178 back"},
{(const void*)w22946, "storyart.js:91 page"},
{(const void*)w22968, "storyart.js:97 kiosk"},
{(const void*)w22987, "storyart.js:106 mick"},
{(const void*)w23176, "storyart.js:199 function"},
{(const void*)w23177, "storyart.js:199 live"},
{(const void*)w23178, "storyart.js:199 what"},
{(const void*)w23210, "storyart.js:210 what"},
{(const void*)w23246, "storyart.js:224 laughnear"},
{(const void*)w23376, "roadcards.js:25 wood4"},
{(const void*)f23430, "roadcards.js:70 shake"},
{(const void*)w23433, "roadcards.js:72 function"},
{(const void*)w23606, "careerview.js:176 function"},
{(const void*)w23686, "careerview.js:263 function"},
{(const void*)w23718, "storyvoice.js:13 hall4"},
{(const void*)w23719, "storyvoice.js:15 constructor"},
{(const void*)w23826, "main.js:259 ruled2"},
{(const void*)w23841, "main.js:273 takes2"},
{(const void*)w23963, "main.js:383 isOn"},
{(const void*)w23998, "main.js:411 function"},
{(const void*)w24011, "main.js:423 function"},
{(const void*)w24156, "main.js:548 paint"},
{(const void*)w24223, "main.js:591 function"},
{(const void*)w24258, "main.js:630 across3"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
