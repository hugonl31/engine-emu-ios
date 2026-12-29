#include "game.hpp"
// function 8046
Value w83(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_6772 = num(c.fn->held_()[0]); Box* y02_6684 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_6680 = c.fn->held_()[2];  Value p_6780 = c[0]; 
return (truthy(({ Value t811 = element(p_6780, 0.0); f75(t811, element(p_6780, 1.0), y02_6684, leafy_6680); })) ? p_6780 : listed({({ const Value t809[] = {element(p_6780, 0.0), Value(mid6_6772), Value(0.12)}; call(G.mix_26, undefined, t809, uint32_t(3)); }), Value(({ Value t810 = y02_6684->v; Jmax(num(t810), num(element(p_6780, 1.0))); }))}));
}
// function 9248
Value w148(const Call& c) { Globals& G = *now_; (void)c;   const Value wide3_7413 = c.fn->held_()[0]; const Value b_7349 = c.fn->held_()[1]; const Value c2_7350 = c.fn->held_()[2]; const Value PX_7354 = c.fn->held_()[3]; const Value PY_7355 = c.fn->held_()[4]; const Value H5_7371 = c.fn->held_()[5];  Value p_7414 = c[0]; Value i_7415 = c[1]; 
double e_7416 = (num(wide3_7413) * (0.7 + (0.5 * num(({ const Value t1938[] = {get(b_7349, NM(78), SITE(1310)), Value(3121.0), Value((num(element(p_7414, 4.0)) / 40.0))}; call(G.noise_30, undefined, t1938, uint32_t(3)); }))))); double q2_7417 = (num(element(p_7414, 6.0)) * (1.0 + (e_7416 * 1.6)));
(void)({ const Value t1939 = c2_7350; const Value t1940 = element(t1939, (truthy(i_7415) ? TX(87) : TX(88))); ({ const Value t1941[] = {({ const Value t1942[] = {element(p_7414, 4.0), Value(q2_7417)}; call(PX_7354, undefined, t1942, uint32_t(2)); }), ({ const Value t1943[] = {add(H5_7371, Value(0.3)), Value(q2_7417)}; call(PY_7355, undefined, t1943, uint32_t(2)); })}; call(t1940, t1939, t1941, uint32_t(2)); }); });
return undefined;
}
// q2 17213
double f397(Value a2_8907) { Globals& G = *now_; 
return ({ double t4802 = Jmod(num(a2_8907), 360.0); (t4802 * G.RAD2_514); });
}
// pistol 22409
Value w531(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7117 = listed({listed({x_9750, Value((num(y_9751) - 0.05))}), listed({add(x_9750, Value(0.01)), add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.17)), add(y_9751, Value(0.03))})}); f495(t7117, 0.045, ({ const Value t7116[] = {TX(358)}; call(tint4_9742, undefined, t7116, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// put5 24702
Value f651(Value l_10466, Box* c2_10394) { 
for (Walk t9994(l_10466); t9994.next();) { const Value t9995 = listOf(t9994.now()); Value p_10467 = element(t9995, 0.0); Value w_10468 = element(t9995, 1.0);
(void)f588(c2_10394->v, p_10467, w_10468);
}
return undefined;
}
// function 28712
static Sleeper g944(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11804 = c[0]; 
Value l_11805 = ({ const Value t14563[] = {S37_11804, listed({TX(16), TX(652)}), Value(3.0)}; call(G.group_920, undefined, t14563, uint32_t(3)); });
(void)({ const Value t14564 = l_11805; ({ const Value t14565[] = {Value(function(w945, "", 1, {}, 2))}; invoke(t14564, NM(12), SITE(9316), t14565, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14566 = S37_11804; ({ Arr* t14567 = array(1); spread(t14567, ({ const Value t14568 = l_11805; ({ const Value t14569[] = {Value(function(w946, "", 2, {S37_11804}, 2))}; invoke(t14568, NM(41), SITE(9317), t14569, uint32_t(1)); }); })); const Value t14567r = invoke(t14566, NM(232), SITE(9318), t14567->a, uint32_t(t14567->n)); keep(t14567); t14567r; }); })});
for (Walk t14570(listed({TX(1006), TX(1016), TX(796), TX(1016), TX(243), TX(711), TX(889)})); t14570.next();) { Value p_11809 = t14570.now();
{
Value d_11810 = ({ const Value t14571 = S37_11804; ({ const Value t14572[] = {Value((-1.0)), Value(1.0)}; invoke(t14571, NM(887), SITE(9319), t14572, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14573 = S37_11804; ({ Arr* t14574 = array(1); spread(t14574, ({ const Value t14575 = l_11805; ({ const Value t14576[] = {Value(function(w947, "", 1, {p_11809, d_11810}, 2))}; invoke(t14575, NM(41), SITE(9320), t14576, uint32_t(1)); }); })); const Value t14574r = invoke(t14573, NM(232), SITE(9321), t14574->a, uint32_t(t14574->n)); keep(t14574); t14574r; }); })});
}
}
(void)(co_await Each{({ const Value t14577 = S37_11804; ({ Arr* t14578 = array(1); spread(t14578, ({ const Value t14579 = l_11805; ({ const Value t14580[] = {Value(function(w948, "", 1, {}, 2))}; invoke(t14579, NM(41), SITE(9322), t14580, uint32_t(1)); }); })); const Value t14578r = invoke(t14577, NM(232), SITE(9323), t14578->a, uint32_t(t14578->n)); keep(t14578); t14578r; }); })});
co_return undefined;
}
Value w944(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g944(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29072
Value w1006(const Call& c) { (void)c;   const Value S37_11933 = c.fn->held_()[0]; const Value KIMONO_11547 = c.fn->held_()[1];  Value i_11935 = c[0]; 
return ({ const Value t15410 = S37_11933; ({ const Value t15411[] = {({ const Value t15412 = S37_11933; ({ const Value t15413[] = {TX(867), made(SHAPE(199), {element(KIMONO_11547, Jmod(num(({ double t15416 = (num(i_11935) * 2.0); add(Value(t15416), ({ const Value t15414 = S37_11933; ({ const Value t15415[] = {Value(0.0), Value(1.0)}; invoke(t15414, NM(887), SITE(9890), t15415, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_11547, Jmod(num(({ double t15419 = (num(i_11935) * 2.0); add(Value(t15419), ({ const Value t15417 = S37_11933; ({ const Value t15418[] = {Value(0.0), Value(1.0)}; invoke(t15417, NM(887), SITE(9891), t15418, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t15412, NM(877), SITE(9892), t15413, uint32_t(2)); }); }), TX(35)}; invoke(t15410, NM(888), SITE(9893), t15411, uint32_t(2)); }); });
}
// function 30710
static Sleeper g1198(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12379 = c[0]; 
Value l_12380 = listed({({ const Value t18774 = S37_12379; ({ const Value t18775[] = {({ const Value t18776 = S37_12379; ({ const Value t18777[] = {TX(653), TX(16), TX(867)}; invoke(t18776, NM(887), SITE(12139), t18777, uint32_t(3)); }); }), ({ const Value t18778 = S37_12379; ({ const Value t18779[] = {TX(35), TX(32)}; invoke(t18778, NM(887), SITE(12140), t18779, uint32_t(2)); }); })}; invoke(t18774, NM(888), SITE(12141), t18775, uint32_t(2)); }); }), ({ const Value t18780 = S37_12379; ({ const Value t18781[] = {({ const Value t18782 = S37_12379; ({ const Value t18783[] = {TX(867), TX(652), TX(699)}; invoke(t18782, NM(887), SITE(12142), t18783, uint32_t(3)); }); }), TX(35)}; invoke(t18780, NM(888), SITE(12143), t18781, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18784 = S37_12379; ({ const Value t18785[] = {({ const Value t18786 = element(l_12380, 0.0); ({ const Value t18787[] = {Value((num(get(S37_12379, NM(0), SITE(12144))) - 0.4)), get(S37_12379, NM(74), SITE(12145))}; invoke(t18786, NM(886), SITE(12146), t18787, uint32_t(2)); }); }), ({ const Value t18788 = element(l_12380, 1.0); ({ const Value t18789[] = {add(get(S37_12379, NM(0), SITE(12147)), Value(0.5)), get(S37_12379, NM(74), SITE(12148))}; invoke(t18788, NM(886), SITE(12149), t18789, uint32_t(2)); }); })}; invoke(t18784, NM(232), SITE(12150), t18785, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18790 = S37_12379; ({ const Value t18791[] = {({ const Value t18792 = element(l_12380, 0.0); ({ const Value t18793[] = {TX(452), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t18792, NM(890), SITE(12151), t18793, uint32_t(3)); }); }), ({ const Value t18794 = element(l_12380, 1.0); ({ const Value t18795[] = {TX(743), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t18794, NM(890), SITE(12152), t18795, uint32_t(3)); }); })}; invoke(t18790, NM(232), SITE(12153), t18791, uint32_t(2)); }); })});
(void)({ const Value t18796 = S37_12379; ({ const Value t18797[] = {TX(1195), Value((-26.0)), element(l_12380, 1.0), Value(1.0)}; invoke(t18796, NM(870), SITE(12154), t18797, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18798 = S37_12379; ({ const Value t18799[] = {({ const Value t18800 = element(l_12380, 0.0); ({ const Value t18801[] = {TX(711), Value(3.4)}; invoke(t18800, NM(890), SITE(12155), t18801, uint32_t(2)); }); }), ({ const Value t18802 = element(l_12380, 1.0); ({ const Value t18803[] = {TX(603), Value(4.0), made(SHAPE(92), {TX(607)})}; invoke(t18802, NM(890), SITE(12156), t18803, uint32_t(3)); }); })}; invoke(t18798, NM(232), SITE(12157), t18799, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18804[] = {S37_12379, element(l_12380, 0.0), element(l_12380, 1.0), ({ const Value t18805 = S37_12379; ({ const Value t18806[] = {Value(8.0), Value(20.0)}; invoke(t18805, NM(86), SITE(12158), t18806, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t18804, uint32_t(4)); })});
(void)(co_await Each{({ const Value t18807 = S37_12379; ({ Arr* t18808 = array(1); spread(t18808, ({ const Value t18809 = l_12380; ({ const Value t18810[] = {Value(function(w1199, "", 1, {}, 2))}; invoke(t18809, NM(41), SITE(12159), t18810, uint32_t(1)); }); })); const Value t18808r = invoke(t18807, NM(232), SITE(12160), t18808->a, uint32_t(t18808->n)); keep(t18808); t18808r; }); })});
co_return undefined;
}
Value w1198(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1198(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33058
Value w1340(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12844 = c[0]; 
return ({ const Value t21660 = a2_12844; ({ const Value t21661[] = {Value(0.0), G.slow2_948}; invoke(t21660, NM(892), SITE(13991), t21661, uint32_t(2)); }); });
}
// function 33300
static Sleeper g1380(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12938 = c[0]; 
Value l_12939 = ({ const Value t22230[] = {S37_12938, listed({TX(653), TX(867), TX(699), TX(16)}), Value(4.0), TX(35), Value(1.3)}; call(G.group4_949, undefined, t22230, uint32_t(5)); });
(void)(co_await Each{({ const Value t22231 = S37_12938; ({ Arr* t22232 = array(1); spread(t22232, ({ const Value t22233 = l_12939; ({ const Value t22234[] = {Value(function(w1381, "", 2, {S37_12938}, 2))}; invoke(t22233, NM(41), SITE(14385), t22234, uint32_t(1)); }); })); const Value t22232r = invoke(t22231, NM(232), SITE(14386), t22232->a, uint32_t(t22232->n)); keep(t22232); t22232r; }); })});
(void)(co_await Each{({ const Value t22235[] = {S37_12938, element(l_12939, 1.0), element(l_12939, 2.0), Value(6.0)}; call(G.chat_5348, undefined, t22235, uint32_t(4)); })});
(void)({ const Value t22236 = S37_12938; ({ const Value t22237[] = {TX(1193), Value((-18.0)), element(l_12939, 0.0)}; invoke(t22236, NM(870), SITE(14387), t22237, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22238 = S37_12938; ({ Arr* t22239 = array(1); spread(t22239, ({ const Value t22240 = l_12939; ({ const Value t22241[] = {Value(function(w1382, "", 1, {}, 2))}; invoke(t22240, NM(41), SITE(14388), t22241, uint32_t(1)); }); })); const Value t22239r = invoke(t22238, NM(232), SITE(14389), t22239->a, uint32_t(t22239->n)); keep(t22239); t22239r; }); })});
(void)(co_await Each{({ const Value t22242 = S37_12938; ({ Arr* t22243 = array(1); spread(t22243, ({ const Value t22244 = l_12939; ({ const Value t22245[] = {Value(function(w1383, "", 1, {}, 2))}; invoke(t22244, NM(41), SITE(14390), t22245, uint32_t(1)); }); })); const Value t22243r = invoke(t22242, NM(232), SITE(14391), t22243->a, uint32_t(t22243->n)); keep(t22243); t22243r; }); })});
(void)({ const Value t22246 = S37_12938; ({ const Value t22247[] = {TX(1193), Value((-26.0)), element(l_12939, 0.0)}; invoke(t22246, NM(870), SITE(14392), t22247, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22248 = S37_12938; ({ Arr* t22249 = array(1); spread(t22249, ({ const Value t22250 = l_12939; ({ const Value t22251[] = {Value(function(w1384, "", 2, {}, 2))}; invoke(t22250, NM(41), SITE(14393), t22251, uint32_t(1)); }); })); const Value t22249r = invoke(t22248, NM(232), SITE(14394), t22249->a, uint32_t(t22249->n)); keep(t22249); t22249r; }); })});
(void)(co_await Each{({ const Value t22252 = S37_12938; ({ Arr* t22253 = array(1); spread(t22253, ({ const Value t22254 = l_12939; ({ const Value t22255[] = {Value(function(w1385, "", 1, {S37_12938}, 2))}; invoke(t22254, NM(41), SITE(14395), t22255, uint32_t(1)); }); })); const Value t22253r = invoke(t22252, NM(232), SITE(14396), t22253->a, uint32_t(t22253->n)); keep(t22253); t22253r; }); })});
(void)(co_await Each{({ const Value t22256 = S37_12938; ({ Arr* t22257 = array(1); spread(t22257, ({ const Value t22258 = l_12939; ({ const Value t22259[] = {Value(function(w1386, "", 1, {}, 2))}; invoke(t22258, NM(41), SITE(14397), t22259, uint32_t(1)); }); })); const Value t22257r = invoke(t22256, NM(232), SITE(14398), t22257->a, uint32_t(t22257->n)); keep(t22257); t22257r; }); })});
co_return undefined;
}
Value w1380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// build2 37512
Value f1465(Value d_13522, Value p_13523, Value foot7_13524, double s2_13525, Value gloss_13526) { Globals& G = *now_; 
double x02_13527 = (num(element(get(d_13522, NM(478), SITE(15559)), 0.0)) - 4.0); Value high4_13528 = add(({ const Value t23561 = get(d_13522, NM(969), SITE(15560)); truthy(t23561) ? t23561 : get(d_13522, NM(401), SITE(15561)); }), Value(4.0)); double W6_13529 = std::ceil((((num(element(get(d_13522, NM(478), SITE(15562)), 1.0)) - x02_13527) + 4.0) * s2_13525)); double H5_13530 = std::ceil((num(high4_13528) * s2_13525)); double cm_13531 = (1.0 / s2_13525);
Value M6_13533 = f1466(get(p_13523, NM(892), SITE(15563)), W6_13529, H5_13530, s2_13525, x02_13527, high4_13528); Value G14_13534 = f1466(get(p_13523, NM(228), SITE(15564)), W6_13529, H5_13530, s2_13525, x02_13527, high4_13528);
Value top2_13536 = ({ const Value t23562[] = {Value(W6_13529)}; construct(global(NM(485), SITE(15565)), t23562, uint32_t(1)); }); Value sill3_13537 = ({ const Value t23563[] = {Value(W6_13529)}; construct(global(NM(485), SITE(15566)), t23563, uint32_t(1)); }); Value S37_13538 = ({ const Value t23564[] = {Value(W6_13529)}; construct(global(NM(485), SITE(15567)), t23564, uint32_t(1)); }); Value ledge_13539 = ({ const Value t23565[] = {Value(W6_13529)}; construct(global(NM(485), SITE(15568)), t23565, uint32_t(1)); });
bool any2_13540 = false; double a0_13541 = W6_13529; double a1_13542 = 0.0;
{ double x_13575 = 0.0;
for (; (x_13575 < W6_13529); (x_13575 = (x_13575 + 1.0))) {
{
double t_13576 = (-1.0); double g_13577 = (-1.0); double any__13578 = 0.0;
{ double y_13579 = 0.0;
for (; (y_13579 < H5_13530); (y_13579 = (y_13579 + 1.0))) {
{
double n3_13580 = ((({ double t23568 = (y_13579 * W6_13529); (t23568 + x_13575); }) * 4.0) + 3.0);
if (less(element(M6_13533, n3_13580), Value(128.0), 1)) {
{
if ((t_13576 < 0.0)) {
(void)(t_13576 = y_13579);
}
}
}
if (less(element(G14_13534, n3_13580), Value(128.0), 1)) {
{
(void)(g_13577 = y_13579);
(any__13578 = (any__13578 + 1.0));
}
}
}
} }
(void)({ double t23570 = x_13575; ({ const Value t23569 = ((t_13576 < 0.0) ? foot7_13524 : Value(f1467(t_13576, high4_13528, cm_13531))); put(top2_13536, Value(t23570), t23569); t23569; }); });
if ((t_13576 >= 0.0)) {
{
(void)(any2_13540 = true);
(void)(a0_13541 = ({ double t23571 = a0_13541; Jmin(t23571, x_13575); }));
(void)(a1_13542 = x_13575);
}
}
(void)({ double t23574 = x_13575; ({ const double t23573 = (((g_13577 >= 0.0) && (any__13578 > (3.0 * s2_13525))) ? ({ Value t23572 = element(top2_13536, x_13575); Jmin(num(t23572), (f1467(g_13577, high4_13528, cm_13531) - 2.5)); }) : (-1.0)); put(S37_13538, Value(t23574), Value(t23573)); t23573; }); });
(void)({ double t23576 = x_13575; ({ const double t23575 = (less(element(S37_13538, x_13575), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_13539, Value(t23576), Value(t23575)); t23575; }); });
}
} }
if (!any2_13540) {
return null;
}
{ double x_13581 = 0.0;
for (; ({ double t23578 = x_13581; (t23578 < a0_13541); }); (x_13581 = (x_13581 + 1.0))) {
(void)({ double t23580 = x_13581; ({ const Value t23579 = element(top2_13536, a0_13541); put(top2_13536, Value(t23580), t23579); t23579; }); });
} }
{ double x_13582 = (a1_13542 + 1.0);
for (; (x_13582 < W6_13529); (x_13582 = (x_13582 + 1.0))) {
(void)({ double t23583 = x_13582; ({ const Value t23582 = element(top2_13536, a1_13542); put(top2_13536, Value(t23583), t23582); t23582; }); });
} }
{
Value R3_13583 = Value(array());
{ double x_13584 = 0.0;
for (; (x_13584 < W6_13529); (x_13584 = (x_13584 + 1.0))) {
if (truthy(element(ledge_13539, x_13584))) {
{
double b_13585 = x_13584;
while (truthy(({ const bool t23585 = (b_13585 < W6_13529); !t23585 ? Value(t23585) : element(ledge_13539, b_13585); }))) {
(b_13585 = (b_13585 + 1.0));
}
if (truthy(({ const Value t23589 = lengthOf(R3_13583, SITE(15569)); !truthy(t23589) ? t23589 : Value((({ double t23588 = x_13584; (t23588 - num(element(({ const Value t23586 = R3_13583; ({ const Value t23587[] = {Value((-1.0))}; invoke(t23586, NM(6), SITE(15570), t23587, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_13525))); }))) {
(void)({ Value t23593 = ({ const Value t23590 = R3_13583; ({ const Value t23591[] = {Value((-1.0))}; invoke(t23590, NM(6), SITE(15571), t23591, uint32_t(1)); }); }); ({ const double t23592 = b_13585; put(t23593, Value(1.0), Value(t23592)); t23592; }); });
} else {
(void)({ const Value t23594 = R3_13583; ({ const Value t23595[] = {listed({Value(x_13584), Value(b_13585)})}; invoke(t23594, NM(5), SITE(15572), t23595, uint32_t(1)); }); });
}
(void)(x_13584 = b_13585);
}
}
} }
if (less(lengthOf(R3_13583, SITE(15573)), Value(1.0), 1)) {
{
Value main_13586 = ({ const Value t23596 = R3_13583; ({ const Value t23597[] = {Value(function(w1468, "", 2, {}, 2))}; invoke(t23596, NM(473), SITE(15574), t23597, uint32_t(1)); }); });
for (Walk t23598(R3_13583); t23598.next();) { Value r_13589 = t23598.now();
if (!equal(r_13589, main_13586)) {
{ Value x_13590 = element(r_13589, 0.0);
for (; ({ Value t23600 = x_13590; less(t23600, element(r_13589, 1.0), 0); }); (x_13590 = Value((num(x_13590) + 1.0)))) {
{
(void)({ const double t23601 = 0.0; put(ledge_13539, x_13590, Value(t23601)); t23601; });
(void)({ const double t23602 = (-1.0); put(S37_13538, x_13590, Value(t23602)); t23602; });
}
} }
}
}
}
}
}
Value g0_13543 = ({ const Value t23603 = ledge_13539; ({ const Value t23604[] = {Value(1.0)}; invoke(t23603, NM(328), SITE(15575), t23604, uint32_t(1)); }); }); Value g1_13544 = ({ const Value t23605 = ledge_13539; ({ const Value t23606[] = {Value(1.0)}; invoke(t23605, NM(1000), SITE(15576), t23606, uint32_t(1)); }); });
if (less(g0_13543, Value(0.0), 3)) {
{
{ Value x_13591 = g0_13543;
for (; less(x_13591, g1_13544, 2); (x_13591 = Value((num(x_13591) + 1.0)))) {
if (!truthy(element(ledge_13539, x_13591))) {
{
Value b_13592 = x_13591;
while (!truthy(element(ledge_13539, b_13592))) {
(b_13592 = Value((num(b_13592) + 1.0)));
}
{ Value e_13593 = x_13591;
for (; ({ Value t23609 = e_13593; less(t23609, b_13592, 0); }); (e_13593 = Value((num(e_13593) + 1.0)))) {
{
(void)({ Value t23617 = e_13593; ({ const Value t23616 = ({ Value t23615 = element(S37_13538, (num(x_13591) - 1.0)); add(t23615, Value(({ double t23614 = ({ double t23612 = ({ Value t23610 = element(S37_13538, b_13592); (num(t23610) - num(element(S37_13538, (num(x_13591) - 1.0)))); }); (t23612 * (({ Value t23611 = e_13593; (num(t23611) - num(x_13591)); }) + 1.0)); }); (t23614 / (({ Value t23613 = b_13592; (num(t23613) - num(x_13591)); }) + 1.0)); }))); }); put(S37_13538, t23617, t23616); t23616; }); });
(void)({ const double t23618 = 1.0; put(ledge_13539, e_13593, Value(t23618)); t23618; });
}
} }
}
}
} }
}
}
Value waist_13545 = ({ const Value t23619 = get(d_13522, NM(1001), SITE(15577)); truthy(t23619) ? t23619 : Value((num(get(d_13522, NM(401), SITE(15578))) * 0.62)); });
{ double x_13594 = 0.0;
for (; (x_13594 < W6_13529); (x_13594 = (x_13594 + 1.0))) {
if (less(element(S37_13538, x_13594), Value(0.0), 0)) {
{
Value g_13595 = (less(g0_13543, Value(0.0), 3) ? element(S37_13538, (less(Value(x_13594), g0_13543, 0) ? g0_13543 : g1_13544)) : waist_13545);
(void)({ double t23624 = x_13594; ({ const double t23623 = ({ Value t23622 = element(top2_13536, x_13594); Jmin(num(t23622), num((({ Value t23621 = element(top2_13536, x_13594); less(t23621, add(g_13595, Value(14.0)), 1); }) ? g_13595 : Value(Jmax(num(waist_13545), num(g_13595)))))); }); put(S37_13538, Value(t23624), Value(t23623)); t23623; }); });
}
}
} }
(void)({ const Value t23625[] = {S37_13538, Value(W6_13529), Value(Jround(((truthy(gloss_13526) ? 24.0 : 12.0) * s2_13525)))}; call(G.blur_1051, undefined, t23625, uint32_t(3)); });
(void)({ const Value t23626[] = {ledge_13539, Value(W6_13529), Value(Jround(((truthy(gloss_13526) ? 14.0 : 8.0) * s2_13525)))}; call(G.blur_1051, undefined, t23626, uint32_t(3)); });
Value roof4_13546 = ({ const Value t23627[] = {({ const Value t23628 = global(NM(485), SITE(15579)); ({ const Value t23629[] = {top2_13536}; invoke(t23628, NM(127), SITE(15580), t23629, uint32_t(1)); }); }), Value(W6_13529), Value(Jround((2.0 * s2_13525)))}; call(G.blur_1051, undefined, t23627, uint32_t(3)); }); Value lean5_13547 = ({ const Value t23630[] = {Value(W6_13529)}; construct(global(NM(485), SITE(15581)), t23630, uint32_t(1)); });
{ double x_13596 = 0.0;
for (; (x_13596 < W6_13529); (x_13596 = (x_13596 + 1.0))) {
{
double e_13597 = Jround((3.0 * s2_13525)); double a2_13598 = Jmax(0.0, (x_13596 - e_13597)); double b_13599 = Jmin((W6_13529 - 1.0), (x_13596 + e_13597));
(void)({ double t23634 = x_13596; ({ const double t23633 = (({ Value t23632 = element(roof4_13546, b_13599); (num(t23632) - num(element(roof4_13546, a2_13598))); }) / ((b_13599 - a2_13598) * cm_13531)); put(lean5_13547, Value(t23634), Value(t23633)); t23633; }); });
(void)({ double t23637 = x_13596; ({ const double t23636 = ({ Value t23635 = element(S37_13538, x_13596); Jmin(num(t23635), num(element(top2_13536, x_13596))); }); put(S37_13538, Value(t23637), Value(t23636)); t23636; }); });
}
} }
Value row7_13548 = ({ const Value t23638[] = {Value(W6_13529)}; construct(global(NM(485), SITE(15582)), t23638, uint32_t(1)); }); Value light4_13549 = ({ const Value t23639[] = {Value(W6_13529), Value(H5_13530)}; construct(global(NM(1002), SITE(15583)), t23639, uint32_t(2)); }); Value gleam_13550 = (truthy(({ const Value t23646 = gloss_13526; !truthy(t23646) ? t23646 : ({ Value t23642; t23642 = ({ const Value t23644 = ({ const Value t23643 = get(p_13523, NM(1003), SITE(15585)); if (t23643.none()) goto L23641; get(t23643, NM(1004), SITE(15586)); }); if (t23644.none()) goto L23641; ({ const Value t23645[] = {Value(function(w1469, "", 1, {}, 2))}; invoke(t23644, NM(8), SITE(15587), t23645, uint32_t(1)); }); }); L23641: t23642; }); })) ? ({ const Value t23640[] = {Value(W6_13529), Value(H5_13530)}; construct(global(NM(1002), SITE(15584)), t23640, uint32_t(2)); }) : null); Value shade8_13551 = ({ const Value t23647[] = {Value(W6_13529), Value(H5_13530)}; construct(global(NM(1002), SITE(15588)), t23647, uint32_t(2)); }); Value L2_13552 = get(light4_13549, NM(594), SITE(15589)); Value D9_13553 = get(shade8_13551, NM(594), SITE(15590)); double norm3_13554 = std::sin((48.0 * G.RAD3_1044)); Value wheels2_13555 = ({ const Value t23648 = get(d_13522, NM(552), SITE(15591)); ({ const Value t23649[] = {Value(function(w1470, "", 1, {}, 2))}; invoke(t23648, NM(41), SITE(15592), t23649, uint32_t(1)); }); }); Value e0_13556 = element(get(d_13522, NM(478), SITE(15593)), 0.0); Value e1_13557 = element(get(d_13522, NM(478), SITE(15594)), 1.0);
Value F6_13558 = ({ const Value t23650[] = {Value((W6_13529 * H5_13530))}; construct(global(NM(485), SITE(15595)), t23650, uint32_t(1)); }); Value Q_13559 = ({ const Value t23651[] = {Value((W6_13529 * H5_13530))}; construct(global(NM(485), SITE(15596)), t23651, uint32_t(1)); });
Value COS_13560 = ({ const Value t23652[] = {Value(W6_13529)}; construct(global(NM(397), SITE(15597)), t23652, uint32_t(1)); }); Value BACK6_13561 = ({ const Value t23653[] = {Value(W6_13529)}; construct(global(NM(397), SITE(15598)), t23653, uint32_t(1)); }); Value PIL_13562 = ({ const Value t23654[] = {Value(W6_13529)}; construct(global(NM(397), SITE(15599)), t23654, uint32_t(1)); }); Value TURN_13563 = ({ const Value t23655[] = {Value(W6_13529)}; construct(global(NM(397), SITE(15600)), t23655, uint32_t(1)); }); Value FLAT2_13564 = ({ const Value t23656[] = {Value(W6_13529)}; construct(global(NM(397), SITE(15601)), t23656, uint32_t(1)); }); Value NEAR3_13565 = ({ const Value t23657 = wheels2_13555; ({ const Value t23658[] = {Value(function(w1471, "", 1, {Value(x02_13527), Value(cm_13531), Value(W6_13529)}, 2))}; invoke(t23657, NM(41), SITE(15602), t23658, uint32_t(1)); }); });
{ double x_13604 = 0.0;
for (; (x_13604 < W6_13529); (x_13604 = (x_13604 + 1.0))) {
{
double xc_13605 = (x02_13527 + (x_13604 * cm_13531));
(void)({ double t23662 = x_13604; ({ const double t23661 = (1.0 / std::sqrt((1.0 + ({ Value t23660 = element(lean5_13547, x_13604); (num(t23660) * num(element(lean5_13547, x_13604))); })))); put(COS_13560, Value(t23662), Value(t23661)); t23661; }); });
(void)({ double t23664 = x_13604; ({ const double t23663 = Jmax(12.0, (num(element(S37_13538, x_13604)) - num(foot7_13524))); put(BACK6_13561, Value(t23664), Value(t23663)); t23663; }); });
(void)({ double t23670 = x_13604; ({ const double t23669 = ({ double t23668 = ({ Value t23665 = element(ledge_13539, x_13604); (num(t23665) * (1.0 - num(element(ledge_13539, x_13604)))); }); (t23668 * num(({ const Value t23666[] = {Value(4.0), Value(14.0), Value(({ Value t23667 = element(top2_13536, x_13604); (num(t23667) - num(element(S37_13538, x_13604))); }))}; call(G.soft2_1046, undefined, t23666, uint32_t(3)); }))); }); put(PIL_13562, Value(t23670), Value(t23669)); t23669; }); });
(void)({ double t23676 = x_13604; ({ const double t23675 = (less(g0_13543, Value(0.0), 3) ? ({ double t23674 = (1.0 - num(({ const Value t23671[] = {Value(0.1), Value(0.9), element(ledge_13539, x_13604)}; call(G.soft2_1046, undefined, t23671, uint32_t(3)); }))); (t23674 * num(({ const Value t23672[] = {Value(10.0), Value(30.0), Value(({ Value t23673 = element(top2_13536, x_13604); (num(t23673) - num(element(S37_13538, x_13604))); }))}; call(G.soft2_1046, undefined, t23672, uint32_t(3)); }))); }) : 0.0); put(FLAT2_13564, Value(t23676), Value(t23675)); t23675; }); });
(void)({ double t23681 = x_13604; ({ const double t23680 = (58.0 * ({ double t23679 = (1.0 - num(({ const Value t23677[] = {Value(0.0), Value(42.0), Value((num(e1_13557) - xc_13605))}; call(G.soft2_1046, undefined, t23677, uint32_t(3)); }))); (t23679 - (1.0 - num(({ const Value t23678[] = {Value(0.0), Value(34.0), Value((xc_13605 - num(e0_13556)))}; call(G.soft2_1046, undefined, t23678, uint32_t(3)); })))); })); put(TURN_13563, Value(t23681), Value(t23680)); t23680; }); });
}
} }
{ double y_13606 = 0.0;
for (; (y_13606 < H5_13530); (y_13606 = (y_13606 + 1.0))) {
{ double x_13607 = 0.0;
for (; (x_13607 < W6_13529); (x_13607 = (x_13607 + 1.0))) {
{
double yc_13608 = f1467(y_13606, high4_13528, cm_13531); Value T4_13609 = element(top2_13536, x_13607); Value sh2_13610 = element(S37_13538, x_13607); Value c2_13611 = element(COS_13560, x_13607);
Value f3_13612 = undefined;
if (less(Value(yc_13608), sh2_13610, 2)) {
{
Value u_13615 = ({ const Value t23684[] = {Value(({ double t23685 = (num(sh2_13610) - yc_13608); (t23685 / num(element(BACK6_13561, x_13607))); }))}; call(G.clamp6_1045, undefined, t23684, uint32_t(1)); });
(void)(f3_13612 = (less(u_13615, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_13615)) / 0.07))) : ({ const Value t23686[] = {u_13615}; call(G.side_1049, undefined, t23686, uint32_t(1)); })));
}
} else {
(void)(f3_13612 = Value(({ double t23690 = (30.0 - (12.0 * num(({ const Value t23687[] = {Value(0.0), Value(7.0), Value((yc_13608 - num(sh2_13610)))}; call(G.soft2_1046, undefined, t23687, uint32_t(3)); })))); (t23690 + (6.0 * num(({ const Value t23688[] = {Value(({ double t23689 = (yc_13608 - num(sh2_13610)); (t23689 / Jmax(10.0, (num(T4_13609) - num(sh2_13610)))); }))}; call(G.clamp6_1045, undefined, t23688, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT2_13564, x_13607))) {
{
double u_13616 = ({ double t23691 = (num(sh2_13610) - yc_13608); (t23691 / num(element(BACK6_13561, x_13607))); }); Value v_13617 = ((u_13616 > 0.17) ? ({ const Value t23692[] = {({ const Value t23693[] = {Value(u_13616)}; call(G.clamp6_1045, undefined, t23693, uint32_t(1)); })}; call(G.side_1049, undefined, t23692, uint32_t(1)); }) : Value(({ double t23697 = (12.0 + (5.0 * num(({ const Value t23694[] = {Value(0.0), Value(0.17), Value((0.17 - u_13616))}; call(G.soft2_1046, undefined, t23694, uint32_t(3)); })))); (t23697 + (5.0 * num(({ const Value t23695[] = {Value(({ double t23696 = (yc_13608 - num(sh2_13610)); (t23696 / Jmax(10.0, (num(T4_13609) - num(sh2_13610)))); }))}; call(G.clamp6_1045, undefined, t23695, uint32_t(1)); })))); })));
(void)(f3_13612 = ({ Value t23699 = f3_13612; add(t23699, Value(({ double t23698 = (num(v_13617) - num(f3_13612)); (t23698 * num(element(FLAT2_13564, x_13607))); }))); }));
}
}
if (truthy(element(PIL_13562, x_13607))) {
(void)(f3_13612 = Value(({ Value t23702 = f3_13612; (num(t23702) - ({ double t23701 = (({ double t23700 = (truthy(gloss_13526) ? 3.0 : 13.0); (t23700 * std::exp((-Jpow(((yc_13608 - num(sh2_13610)) / 9.0), 2.0)))); }) * 4.0); (t23701 * num(element(PIL_13562, x_13607))); })); })));
}
double deep4_13613 = (((num(T4_13609) - yc_13608) * num(c2_13611)) - 0.5);
if ((deep4_13613 < 130.0)) {
{
double near11_13618 = ((deep4_13613 > 0.0) ? std::exp(((-deep4_13613) / 3.4)) : 1.0);
(void)(f3_13612 = ({ Value t23704 = f3_13612; add(t23704, Value(((({ double t23703 = (74.0 * num(c2_13611)); (t23703 - num(f3_13612)); }) * near11_13618) * 0.85))); }));
}
}
Value turn4_13614 = element(TURN_13563, x_13607);
{ double i_13619 = 0.0;
for (; ({ double t23706 = i_13619; less(Value(t23706), lengthOf(wheels2_13555, SITE(15603)), 0); }); (i_13619 = (i_13619 + 1.0))) {
{
Value at11_13620 = element(NEAR3_13565, i_13619);
if ((({ double t23707 = x_13607; less(Value(t23707), element(at11_13620, 0.0), 0); }) || ({ double t23708 = x_13607; less(Value(t23708), element(at11_13620, 1.0), 3); }))) {
continue;
}
Value w_13621 = element(wheels2_13555, i_13619); Value wx_13622 = element(w_13621, 0.0); Value wy_13623 = element(w_13621, 1.0); Value r_13624 = element(w_13621, 2.0); double dx_13625 = ((x02_13527 + (x_13607 * cm_13531)) - num(wx_13622)); double dy_13626 = (yc_13608 - num(wy_13623)); double q2_13627 = (Jhypot(dx_13625, dy_13626) - num(r_13624));
if (((q2_13627 > 44.0) || (q2_13627 < (-6.0)))) {
continue;
}
double b_13628 = (6.0 * std::exp((-Jpow(((q2_13627 - 14.0) / 11.0), 2.0)))); Value l_13629 = ({ const Value t23709 = add(Value(q2_13627), r_13624); truthy(t23709) ? t23709 : Value(1.0); });
(void)(f3_13612 = ({ Value t23710 = f3_13612; add(t23710, Value(((b_13628 * dy_13626) / num(l_13629)))); }));
(void)(turn4_13614 = ({ Value t23711 = turn4_13614; add(t23711, Value((((0.8 * b_13628) * dx_13625) / num(l_13629)))); }));
}
} }
(void)({ double t23715 = ({ double t23713 = (y_13606 * W6_13529); (t23713 + x_13607); }); ({ const Value t23714 = ({ const Value t23712[] = {f3_13612, Value((-78.0)), Value(82.0)}; call(G.clamp6_1045, undefined, t23712, uint32_t(3)); }); put(F6_13558, Value(t23715), t23714); t23714; }); });
(void)({ double t23718 = ({ double t23716 = (y_13606 * W6_13529); (t23716 + x_13607); }); ({ const Value t23717 = turn4_13614; put(Q_13559, Value(t23718), t23717); t23717; }); });
}
} }
} }
{ double y_13630 = 0.0;
for (; (y_13630 < H5_13530); (y_13630 = (y_13630 + 1.0))) {
for (Walk t23720(listed({F6_13558, Q_13559})); t23720.next();) { Value f3_13631 = t23720.now();
{
Value q2_13632 = ({ const Value t23721 = f3_13631; ({ const Value t23722[] = {Value((y_13630 * W6_13529)), Value(((y_13630 * W6_13529) + W6_13529))}; invoke(t23721, NM(250), SITE(15604), t23722, uint32_t(2)); }); });
(void)({ const Value t23723 = row7_13548; ({ const Value t23724[] = {q2_13632}; invoke(t23723, NM(150), SITE(15605), t23724, uint32_t(1)); }); });
(void)({ const Value t23725[] = {row7_13548, Value(W6_13529), Value(Jround(((truthy(gloss_13526) ? 6.0 : 2.0) * s2_13525)))}; call(G.blur_1051, undefined, t23725, uint32_t(3)); });
(void)({ const Value t23726 = q2_13632; ({ const Value t23727[] = {row7_13548}; invoke(t23726, NM(150), SITE(15606), t23727, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t23731 = gloss_13526; !truthy(t23731) ? t23731 : ({ Value t23729; t23729 = lengthOf(({ const Value t23730 = get(p_13523, NM(1003), SITE(15607)); if (t23730.none()) goto L23728; get(t23730, NM(1005), SITE(15608)); }), SITE(15609)); L23728: t23729; }); }))) {
{
Value E2_13633 = ({ Value t23732 = get(get(p_13523, NM(1003), SITE(15610)), NM(1005), SITE(15611)); f1444(t23732, get(d_13522, NM(552), SITE(15612)), W6_13529, H5_13530, s2_13525, x02_13527, high4_13528); });
{ double n3_13634 = 0.0;
for (; ({ double t23734 = n3_13634; less(Value(t23734), lengthOf(F6_13558, SITE(15613)), 0); }); (n3_13634 = (n3_13634 + 1.0))) {
(void)({ double t23738 = n3_13634; ({ const Value t23737 = ({ const Value t23735[] = {({ Value t23736 = element(F6_13558, n3_13634); add(t23736, element(E2_13633, n3_13634)); }), Value((-78.0)), Value(82.0)}; call(G.clamp6_1045, undefined, t23735, uint32_t(3)); }); put(F6_13558, Value(t23738), t23737); t23737; }); });
} }
}
}
const Value t23744 = listOf((truthy(({ const Value t23743 = gloss_13526; !truthy(t23743) ? t23743 : ({ Value t23740; t23740 = ({ const Value t23742 = ({ const Value t23741 = get(p_13523, NM(1003), SITE(15616)); if (t23741.none()) goto L23739; get(t23741, NM(1004), SITE(15617)); }); if (t23742.none()) goto L23739; lengthOf(t23742, SITE(15618)); }); L23739: t23740; }); })) ? f1458(get(get(p_13523, NM(1003), SITE(15614)), NM(1004), SITE(15615)), W6_13529, H5_13530, s2_13525, x02_13527, high4_13528) : Value(array()))); Value CD_13566 = element(t23744, 0.0); Value CL_13567 = element(t23744, 1.0); Value CG2_13568 = element(t23744, 2.0); Value OWN10_13569 = element(t23744, 3.0);
{ double y_13635 = 0.0;
for (; (y_13635 < H5_13530); (y_13635 = (y_13635 + 1.0))) {
{ double x_13636 = 0.0;
for (; (x_13636 < W6_13529); (x_13636 = (x_13636 + 1.0))) {
{
double n3_13637 = (({ double t23747 = (y_13635 * W6_13529); (t23747 + x_13636); }) * 4.0); Value a2_13638 = element(M6_13533, (n3_13637 + 3.0));
if (!truthy(a2_13638)) {
continue;
}
Value f3_13639 = element(F6_13558, ({ double t23748 = (y_13635 * W6_13529); (t23748 + x_13636); })); Value turn4_13640 = element(Q_13559, ({ double t23749 = (y_13635 * W6_13529); (t23749 + x_13636); })); double yc_13641 = f1467(y_13635, high4_13528, cm_13531);
double up6_13642 = ({ double t23752 = (std::sin(({ Value t23751 = ({ const Value t23750[] = {add(f3_13639, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp6_1045, undefined, t23750, uint32_t(3)); }); (num(t23751) * G.RAD3_1044); })) / norm3_13554); (t23752 * (0.72 + (0.28 * std::cos((num(turn4_13640) * G.RAD3_1044))))); });
Value dark4_13643 = Value(((up6_13642 < 1.0) ? (1.0 - up6_13642) : 0.0)); double bright2_13644 = ({ double t23754 = (0.19 * num(({ const Value t23753[] = {Value(4.0), Value(62.0), f3_13639}; call(G.soft2_1046, undefined, t23753, uint32_t(3)); }))); (t23754 * (0.55 + (0.45 * std::cos((num(turn4_13640) * G.RAD3_1044))))); });
if (truthy(gloss_13526)) {
{
double coat3_13645 = ({ double t23758 = ({ double t23757 = (0.055 + (0.17 * num(({ const Value t23755[] = {Value(5.0), Value(14.0), f3_13639}; call(G.soft2_1046, undefined, t23755, uint32_t(3)); })))); (t23757 + (0.34 * Jpow(std::sin(({ double t23756 = Jmax(0.0, (num(f3_13639) - 3.0)); (t23756 * G.RAD3_1044); })), 2.0))); }); (t23758 + (0.1 * Jpow(std::sin((num(turn4_13640) * G.RAD3_1044)), 2.0))); }); Value seen2_13646 = ({ const Value t23759[] = {Value((2.0 * num(f3_13639)))}; call(G.round3_1050, undefined, t23759, uint32_t(1)); });
(void)(bright2_13644 = ({ double t23761 = (coat3_13645 * num(seen2_13646)); (t23761 + (0.1 * num(({ const Value t23760[] = {Value(20.0), Value(70.0), f3_13639}; call(G.soft2_1046, undefined, t23760, uint32_t(3)); })))); }));
(void)(dark4_13643 = Value(({ double t23765 = (num(dark4_13643) * 1.06); (t23765 + ({ double t23764 = (0.12 * (1.0 - num(({ const Value t23762[] = {Value(0.03), Value(0.3), seen2_13646}; call(G.soft2_1046, undefined, t23762, uint32_t(3)); })))); (t23764 * num(({ const Value t23763[] = {Value((-24.0)), Value((-4.0)), f3_13639}; call(G.soft2_1046, undefined, t23763, uint32_t(3)); }))); })); })));
}
}
(void)(dark4_13643 = ({ const Value t23766[] = {Value(({ double t23767 = (num(dark4_13643) * 0.98); (t23767 + (0.4 * std::exp(((-Jmax(0.0, (yc_13641 - num(foot7_13524)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp6_1045, undefined, t23766, uint32_t(3)); }));
if (truthy(OWN10_13569)) {
{
(void)(dark4_13643 = Value(({ Value t23768 = dark4_13643; (num(t23768) * num(element(OWN10_13569, 0.0))); })));
(void)(bright2_13644 = ({ double t23769 = bright2_13644; (t23769 * num(element(OWN10_13569, 1.0))); }));
}
}
if (truthy(CD_13566)) {
{
Value h4_13647 = element(CD_13566, ({ double t23770 = (y_13635 * W6_13529); (t23770 + x_13636); })); Value l_13648 = element(CL_13567, ({ double t23771 = (y_13635 * W6_13529); (t23771 + x_13636); }));
(void)(bright2_13644 = ({ double t23773 = ({ double t23772 = bright2_13644; (t23772 * (1.0 - num(h4_13647))); }); (t23773 + (((1.0 - bright2_13644) * num(l_13648)) * 0.5)); }));
(void)(dark4_13643 = Value(({ Value t23775 = ({ Value t23774 = dark4_13643; add(t23774, Value(((1.0 - num(dark4_13643)) * num(h4_13647)))); }); (num(t23775) * (1.0 - Jmin(1.0, (num(l_13648) * 1.7)))); })));
(void)(dark4_13643 = Value(Jmin(num(dark4_13643), 0.95)));
}
}
(void)({ const double t23778 = ({ const double t23777 = ({ const double t23776 = 255.0; put(L2_13552, Value((n3_13637 + 2.0)), Value(t23776)); t23776; }); put(L2_13552, Value((n3_13637 + 1.0)), Value(t23777)); t23777; }); put(L2_13552, Value(n3_13637), Value(t23778)); t23778; });
(void)({ const double t23780 = (num(a2_13638) * num(({ const Value t23779[] = {Value(bright2_13644), Value(0.0), Value(0.75)}; call(G.clamp6_1045, undefined, t23779, uint32_t(3)); }))); put(L2_13552, Value((n3_13637 + 3.0)), Value(t23780)); t23780; });
(void)({ const double t23781 = 3.0; put(D9_13553, Value(n3_13637), Value(t23781)); t23781; });
(void)({ const double t23782 = 5.0; put(D9_13553, Value((n3_13637 + 1.0)), Value(t23782)); t23782; });
(void)({ const double t23783 = 8.0; put(D9_13553, Value((n3_13637 + 2.0)), Value(t23783)); t23783; });
(void)({ const double t23784 = (num(a2_13638) * num(dark4_13643)); put(D9_13553, Value((n3_13637 + 3.0)), Value(t23784)); t23784; });
if (truthy(CG2_13568)) {
{
Value G15_13649 = get(gleam_13550, NM(594), SITE(15619));
(void)({ const double t23785 = 255.0; put(G15_13649, Value(n3_13637), Value(t23785)); t23785; });
(void)({ const double t23787 = ({ const double t23786 = 238.0; put(G15_13649, Value((n3_13637 + 2.0)), Value(t23786)); t23786; }); put(G15_13649, Value((n3_13637 + 1.0)), Value(t23787)); t23787; });
(void)({ const double t23789 = (num(a2_13638) * num(element(CG2_13568, ({ double t23788 = (y_13635 * W6_13529); (t23788 + x_13636); })))); put(G15_13649, Value((n3_13637 + 3.0)), Value(t23789)); t23789; });
}
}
}
} }
} }

(G.made3_1056 = (G.made3_1056 + 1.0));
return made(SHAPE(278), {f1472(light4_13549, W6_13529, H5_13530), f1472(shade8_13551, W6_13529, H5_13530), ({ const Value t23790 = gleam_13550; !truthy(t23790) ? t23790 : f1472(gleam_13550, W6_13529, H5_13530); }), Value(x02_13527), high4_13528, Value((W6_13529 * cm_13531)), Value((H5_13530 * cm_13531))});
}
// shape11 42599
Value f1630(Value l_14722, Value c2_14664) { 
return ({ const Value t26865 = l_14722; ({ const Value t26866[] = {Value(function(w1631, "", 2, {c2_14664}, 2))}; invoke(t26865, NM(12), SITE(17764), t26866, uint32_t(1)); }); });
}
// function 42616
Value w1634(const Call& c) { (void)c;   const Value c2_14664 = c.fn->held_()[0]; Box* e_14739 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_14675 = c.fn->held_()[2]; const Value q2_14662 = c.fn->held_()[3]; const double mid6_14688 = num(c.fn->held_()[4]); const Value dip2_14687 = c.fn->held_()[5]; const Value sd_14685 = c.fn->held_()[6];  Value p_14742 = c[0]; Value i_14743 = c[1]; 
return ({ const Value t26881 = c2_14664; const Value t26882 = element(t26881, (truthy(i_14743) ? TX(87) : TX(88))); ({ const Value t26883[] = {element(p_14742, 0.0), Value(({ Value t26885 = element(p_14742, 1.0); (num(t26885) - (({ Value t26884 = e_14739->v; f1632(t26884, element(p_14742, 3.0), q2_14662, mid6_14688, dip2_14687, sd_14685); }) * num(m3_14675))); }))}; call(t26882, t26881, t26883, uint32_t(2)); }); });
}
// blob3 42721
Value f1643(Value s2_14826, double dx_14827, double dy_14828, double k_14829, Value m3_14675, Value c2_14664, Value PX_14668, Value z_14674, Value PY_14669, Value world_14670) { Globals& G = *now_; 
const Value t26934 = listOf(s2_14826); Value X_14830 = element(t26934, 0.0); Value v_14831 = element(t26934, 1.0); Value r_14832 = element(t26934, 2.0); Value i_14833 = element(t26934, 3.0); const Value t26935 = listOf(f1638(X_14830, v_14831, PX_14668, z_14674, m3_14675, PY_14669, world_14670)); Value x_14834 = element(t26935, 0.0); Value y_14835 = element(t26935, 1.0); double n3_14836 = 6.0; double R3_14837 = ((num(r_14832) * num(m3_14675)) * k_14829);
{ double e_14838 = 0.0;
for (; (e_14838 <= n3_14836); (e_14838 = (e_14838 + 1.0))) {
{
Value w_14839 = ({ double t26939 = ({ double t26937 = (e_14838 / n3_14836); (t26937 * G.TAU22_1131); }); add(Value(t26939), ({ const Value t26938[] = {i_14833, Value(5.0)}; call(G.hash_29, undefined, t26938, uint32_t(2)); })); }); double l_14840 = (R3_14837 * (0.82 + (0.3 * num(({ const Value t26940[] = {i_14833, Value(Jmod(e_14838, n3_14836))}; call(G.hash_29, undefined, t26940, uint32_t(2)); }))))); Value px3_14841 = add(add(x_14834, Value((dx_14827 * num(m3_14675)))), Value(((std::cos(num(w_14839)) * l_14840) * 1.25))); Value py2_14842 = add(add(y_14835, Value((dy_14828 * num(m3_14675)))), Value(((std::sin(num(w_14839)) * l_14840) * 0.82)));
if (truthy(e_14838)) { (void)({ const Value t26941 = c2_14664; ({ const Value t26942[] = {px3_14841, py2_14842}; invoke(t26941, NM(138), SITE(17780), t26942, uint32_t(2)); }); });
 } else { (void)({ const Value t26943 = c2_14664; ({ const Value t26944[] = {px3_14841, py2_14842}; invoke(t26943, NM(139), SITE(17781), t26944, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// function 43940
Value w1737(const Call& c) { (void)c;     Value q2_15398 = c[0]; 
return Value(less(get(q2_15398, NM(480), SITE(18370)), Value(0.3), 1));
}
// curb 44011
Value f1749(Value K_15429, Value R3_15430) { Globals& G = *now_; 
const Value t27780 = K_15429; needObject(t27780); Value c2_15431 = get(t27780, NM(99), SITE(18384)); Value css11_15432 = get(t27780, NM(188), SITE(18385)); Value mixc12_15433 = get(t27780, NM(189), SITE(18386)); Value L2_15434 = get(t27780, NM(190), SITE(18387)); Value WHITE30_15435 = get(t27780, NM(992), SITE(18388)); Value on13_15436 = Value(function(w1750, "on13", 1, {R3_15430}, 2));
for (Walk t27781(listed({listed({Value(function(w1751, "", 1, {R3_15430}, 2)), Value(0.7)}), listed({Value(function(w1752, "", 1, {R3_15430}, 2)), Value(0.95)})})); t27781.next();) { const Value t27782 = listOf(t27781.now()); Value z_15440 = element(t27782, 0.0); Value a2_15441 = element(t27782, 1.0);
{
(void)({ const Value t27783 = c2_15431; invoke(t27783, NM(132), SITE(18389), nullptr, uint32_t(0)); });
(void)({ const Value t27784[] = {K_15429, R3_15430, z_15440, on13_15436, Value(0.06)}; call(G.path2_1174, undefined, t27784, uint32_t(5)); });
(void)({ const Value t27789 = ({ const Value t27785[] = {({ const Value t27786[] = {({ const Value t27787 = L2_15434; ({ const Value t27788[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t27787, NM(229), SITE(18390), t27788, uint32_t(1)); }); }), WHITE30_15435, Value(0.1)}; call(mixc12_15433, undefined, t27786, uint32_t(3)); }), a2_15441}; call(css11_15432, undefined, t27785, uint32_t(2)); }); set(c2_15431, NM(131), t27789, SITE(18391)); t27789; });
(void)({ const double t27790 = 1.7; set(c2_15431, NM(135), Value(t27790), SITE(18392)); t27790; });
(void)({ const Value t27791 = c2_15431; invoke(t27791, NM(136), SITE(18393), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// above 44961
Value f1781(Value K_15907, double on13_15908, Value rain2_15909) { Globals& G = *now_; 
if ((on13_15908 < 0.02)) {
return undefined;
}
const Value t28497 = K_15907; needObject(t28497); Value c2_15910 = get(t28497, NM(99), SITE(18655)); Value css11_15911 = get(t28497, NM(188), SITE(18656)); Value mixc12_15912 = get(t28497, NM(189), SITE(18657)); Value L2_15913 = get(t28497, NM(190), SITE(18658)); Value box10_15914 = get(t28497, NM(204), SITE(18659)); Value right_15915 = get(t28497, NM(264), SITE(18660)); Value yh_15916 = get(t28497, NM(574), SITE(18661)); Value el2_15917 = get(L2_15913, NM(290), SITE(18662)); Value P14_15918 = ({ const Value t28498[] = {K_15907}; call(G.place2_1230, undefined, t28498, uint32_t(1)); }); Value up6_15919 = ({ const Value t28499[] = {el2_15917, Value((-5.0)), Value(6.0)}; call(G.ease_28, undefined, t28499, uint32_t(3)); }); double low9_15920 = ({ Value t28502 = ({ const Value t28500[] = {el2_15917, Value((-5.0)), Value(0.0)}; call(G.ease_28, undefined, t28500, uint32_t(3)); }); (num(t28502) * (1.0 - num(({ const Value t28501[] = {el2_15917, Value(7.0), Value(17.0)}; call(G.ease_28, undefined, t28501, uint32_t(3)); })))); }); double w_15921 = (num(right_15915) - num(get(box10_15914, NM(0), SITE(18663)))); double dim6_15922 = (1.0 - (0.55 * num(rain2_15909)));
Value base9_15923 = ({ const Value t28503[] = {({ const Value t28504 = L2_15913; ({ const Value t28505[] = {Value(0.0), Value(22.0)}; invoke(t28504, NM(287), SITE(18664), t28505, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_15919)) * dim6_15922) * (1.0 - (0.5 * low9_15920))))}; call(mixc12_15912, undefined, t28503, uint32_t(3)); }); Value hor_15924 = ({ const Value t28506[] = {({ const Value t28507[] = {({ const Value t28508 = L2_15913; ({ const Value t28509[] = {Value(0.0), Value(3.0)}; invoke(t28508, NM(287), SITE(18665), t28509, uint32_t(2)); }); }), base9_15923, Value(0.4)}; call(mixc12_15912, undefined, t28507, uint32_t(3)); }), get(L2_15913, NM(207), SITE(18666)), Value(((0.16 * low9_15920) * dim6_15922))}; call(mixc12_15912, undefined, t28506, uint32_t(3)); }); Value g_15925 = ({ const Value t28510 = c2_15910; ({ const Value t28511[] = {Value(0.0), get(box10_15914, NM(33), SITE(18667)), Value(0.0), yh_15916}; invoke(t28510, NM(225), SITE(18668), t28511, uint32_t(4)); }); });
(void)({ const Value t28512 = g_15925; ({ const Value t28513[] = {Value(0.0), ({ const Value t28514[] = {base9_15923, Value((0.92 * on13_15908))}; call(css11_15911, undefined, t28514, uint32_t(2)); })}; invoke(t28512, NM(226), SITE(18669), t28513, uint32_t(2)); }); });
(void)({ const Value t28515 = g_15925; ({ const Value t28516[] = {Value(0.62), ({ const Value t28517[] = {base9_15923, Value((0.88 * on13_15908))}; call(css11_15911, undefined, t28517, uint32_t(2)); })}; invoke(t28515, NM(226), SITE(18670), t28516, uint32_t(2)); }); });
(void)({ const Value t28518 = g_15925; ({ const Value t28519[] = {Value(1.0), ({ const Value t28520[] = {hor_15924, Value((0.3 * on13_15908))}; call(css11_15911, undefined, t28520, uint32_t(2)); })}; invoke(t28518, NM(226), SITE(18671), t28519, uint32_t(2)); }); });
(void)({ const Value t28521 = g_15925; set(c2_15910, NM(49), t28521, SITE(18672)); t28521; });
(void)({ const Value t28522 = c2_15910; ({ const Value t28523[] = {get(box10_15914, NM(0), SITE(18673)), get(box10_15914, NM(33), SITE(18674)), Value(w_15921), Value((num(yh_15916) - num(get(box10_15914, NM(33), SITE(18675)))))}; invoke(t28522, NM(235), SITE(18676), t28523, uint32_t(4)); }); });
double k_15926 = ({ double t28525 = ((on13_15908 * dim6_15922) * num(get(P14_15918, NM(173), SITE(18677)))); (t28525 * num(({ const Value t28524[] = {el2_15917, Value((-4.0)), Value(2.0)}; call(G.ease_28, undefined, t28524, uint32_t(3)); }))); });
if ((k_15926 > 0.02)) {
{
double R3_15927 = (Jmax(w_15921, (num(yh_15916) - num(get(box10_15914, NM(33), SITE(18678))))) * 0.8); Value r_15928 = ({ const Value t28526 = c2_15910; ({ const Value t28527[] = {get(P14_15918, NM(76), SITE(18679)), get(P14_15918, NM(198), SITE(18680)), Value(0.0), get(P14_15918, NM(76), SITE(18681)), get(P14_15918, NM(198), SITE(18682)), Value(R3_15927)}; invoke(t28526, NM(236), SITE(18683), t28527, uint32_t(6)); }); }); Value q2_15929 = ({ const Value t28528[] = {get(L2_15913, NM(207), SITE(18684)), G.WHITE7_1220, Value((0.35 + (0.35 * num(({ const Value t28529[] = {el2_15917, Value(6.0), Value(25.0)}; call(G.ease_28, undefined, t28529, uint32_t(3)); })))))}; call(mixc12_15912, undefined, t28528, uint32_t(3)); });
for (Walk t28530(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t28530.next();) { const Value t28531 = listOf(t28530.now()); Value u_15930 = element(t28531, 0.0); Value a2_15931 = element(t28531, 1.0);
(void)({ const Value t28532 = r_15928; ({ const Value t28533[] = {u_15930, ({ const Value t28534[] = {q2_15929, Value((num(a2_15931) * k_15926))}; call(css11_15911, undefined, t28534, uint32_t(2)); })}; invoke(t28532, NM(226), SITE(18685), t28533, uint32_t(2)); }); });
}
(void)({ const Value t28535 = r_15928; set(c2_15910, NM(49), t28535, SITE(18686)); t28535; });
(void)({ const Value t28536 = c2_15910; ({ const Value t28537[] = {get(box10_15914, NM(0), SITE(18687)), get(box10_15914, NM(33), SITE(18688)), Value(w_15921), Value((num(yh_15916) - num(get(box10_15914, NM(33), SITE(18689)))))}; invoke(t28536, NM(235), SITE(18690), t28537, uint32_t(4)); }); });
}
}
return undefined;
}
// pool 45155
Value f1784(Value K_16097, Value H5_16098, Value bot_16099) { Globals& G = *now_; 
Value p_16100 = ({ Value t28873; t28873 = ({ const Value t28874 = H5_16098; if (t28874.none()) goto L28872; get(t28874, NM(981), SITE(18843)); }); L28872: t28873; });
if (!truthy(p_16100)) {
return undefined;
}
const Value t28875 = K_16097; needObject(t28875); Value c2_16101 = get(t28875, NM(99), SITE(18844)); Value box10_16102 = get(t28875, NM(204), SITE(18845)); Value right_16103 = get(t28875, NM(264), SITE(18846)); Value yh_16104 = get(t28875, NM(574), SITE(18847));
(void)({ const Value t28876 = c2_16101; invoke(t28876, NM(54), SITE(18848), nullptr, uint32_t(0)); });
(void)({ const Value t28877 = TX(1503); set(c2_16101, NM(273), t28877, SITE(18849)); t28877; });
(void)({ const Value t28879 = ({ const Value t28878[] = {Value((0.8 * num(get(p_16100, NM(100), SITE(18850)))))}; call(G.clamp_25, undefined, t28878, uint32_t(1)); }); set(c2_16101, NM(151), t28879, SITE(18851)); t28879; });
(void)({ const Value t28880 = c2_16101; ({ const Value t28881[] = {get(p_16100, NM(642), SITE(18852)), get(box10_16102, NM(0), SITE(18853)), add(yh_16104, Value(0.5)), Value((num(right_16103) - num(get(box10_16102, NM(0), SITE(18854))))), Value(((num(bot_16099) - num(yh_16104)) * 0.62))}; invoke(t28880, NM(152), SITE(18855), t28881, uint32_t(5)); }); });
(void)({ const Value t28882 = c2_16101; invoke(t28882, NM(61), SITE(18856), nullptr, uint32_t(0)); });
return undefined;
}
// dim22 52218
Value f1999(Value q2_18372, Box* L2_17146) { Globals& G = *now_; 
return ({ const Value t34857 = L2_17146->v; ({ const Value t34858[] = {({ const Value t34859[] = {q2_18372}; call(G.hex2_1311, undefined, t34859, uint32_t(1)); })}; invoke(t34857, NM(229), SITE(22471), t34858, uint32_t(1)); }); });
}
// function 53080
Value w2063(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_18794 = c[0]; Value i_18795 = c[1]; 
return (truthy(i_18795) ? ({ const Value t36022 = c2_17093->v; ({ Arr* t36023 = array(1); spread(t36023, q2_18794); const Value t36023r = invoke(t36022, NM(138), SITE(23125), t36023->a, uint32_t(t36023->n)); keep(t36023); t36023r; }); }) : ({ const Value t36024 = c2_17093->v; ({ Arr* t36025 = array(1); spread(t36025, q2_18794); const Value t36025r = invoke(t36024, NM(139), SITE(23126), t36025->a, uint32_t(t36025->n)); keep(t36025); t36025r; }); }));
}
// self2 53235
Value f2082(Box* lamps3_17159, Box* highK_17157, Box* here3_17117, Box* own8_17101, Box* len_17112, Box* PX_17125, Box* zMe_17324, Value world_17095, Box* PY_17126, Box* lampK_17156, Box* thick_17163, Box* glare_17161, Box* L2_17146, Box* me_17325, Box* c2_17093, Box* myX_17337, Box* carY_17336, Box* vel_17102, Box* stopK_17158, Box* WX_17147, Value st4_17096, Box* T4_17322, Box* v_17103, Box* pitch_17338, Box* out7_17323, Box* time_17108, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* bore_17153, Box* SOFT7_17149, Box* onGround_17152, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value box10_17094, Box* right_17124, Box* land_17111, Box* k_17113, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* line8_17182, Box* pale2_17181, Box* white2_17140, Box* sky2_17128, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* tone3_17186, Box* across2_17255, Box* airy2_17184, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193, Box* eye3_17118) { Globals& G = *now_; 
if (truthy(lamps3_17159->v)) {
{
double reach5_18892 = ({ Value t36261 = ({ const Value t36260[] = {Value(75.0), Value(120.0), highK_17157->v}; call(G.mix_26, undefined, t36260, uint32_t(3)); }); Jmin(num(t36261), (14.0 + (0.9 * num(get(here3_17117->v, NM(157), SITE(23299)))))); }); Value X_18893 = add(own8_17101->v, Value((num(len_17112->v) * 0.46))); Value fx2_18894 = f2094(X_18893, zMe_17324->v, carX_17120, s2_17116, f3_17114, dz_17106); Value X3_18895 = add(X_18893, Value(20.0)); Value H02_18896 = ({ const Value t36262 = world_17095; ({ const Value t36263[] = {X_18893}; invoke(t36262, NM(338), SITE(23300), t36263, uint32_t(1)); }); });
double air__18898 = ({ double t36273 = ({ double t36266 = ({ double t36264 = (Jmax(num(lampK_17156->v), num(highK_17157->v)) * (1.0 + (0.6 * num(highK_17157->v)))); (t36264 * (0.03 + (0.42 * num(thick_17163->v)))); }); (t36266 * num(({ const Value t36265[] = {Value(0.3), Value(1.0), glare_17161->v}; call(G.mix_26, undefined, t36265, uint32_t(3)); }))); }); (t36273 * (truthy(({ const Value t36272 = get(L2_17146->v, NM(1314), SITE(23301)); !truthy(t36272) ? t36272 : Value(!truthy(({ Value t36268; t36268 = ({ const Value t36269 = get(world_17095, NM(62), SITE(23302)); const Value t36270 = get(t36269, NM(853), SITE(23303)); if (t36270.none()) goto L36267; ({ const Value t36271[] = {world_17095, X_18893}; call(t36270, t36269, t36271, uint32_t(2)); }); }); L36267: t36268; }))); })) ? 0.0 : 1.0)); }); double hi_18899 = ((num(({ const Value t36274[] = {Value(1.7), Value(3.6), highK_17157->v}; call(G.mix_26, undefined, t36274, uint32_t(3)); })) * reach5_18892) / 75.0); double y02_18900 = f2095(add(H02_18896, Value(0.66)), zMe_17324->v, yh_17122, H0_17119, f3_17114, dz_17106);
(void)({ double t36275 = (reach5_18892 * num(me_17325->v)); double t36276 = (hi_18899 * num(me_17325->v)); f2081(fx2_18894, y02_18900, Value(1.0), t36275, t36276, (f2083(num(zMe_17324->v), PY_17126, world_17095, X3_18895, H02_18896, PX_17125, X_18893, yh_17122, H0_17119, f3_17114, dz_17106, carX_17120, s2_17116) - std::atan(((hi_18899 - 0.9) / (reach5_18892 / 2.0)))), (air__18898 * 1.5), undefined, c2_17093); });
}
}

(void)f2060(myX_17337->v, num(carY_17336->v), (num(len_17112->v) * num(me_17325->v)), zMe_17324->v, undefined, f3_17114, dz_17106, world_17095, L2_17146, bore_17153, SOFT7_17149, onGround_17152, s2_17116, carX_17120, PX_17125, PY_17126, c2_17093, yh_17122, H0_17119);
(void)({ Value t36278; t36278 = ({ const Value t36279 = get(world_17095, NM(62), SITE(23304)); const Value t36280 = get(t36279, NM(1427), SITE(23305)); if (t36280.none()) goto L36277; ({ const Value t36281[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), made(SHAPE(389), {own8_17101->v, vel_17102->v, Value(1.0), len_17112->v, Value(true)}), myX_17337->v, carY_17336->v, me_17325->v, zMe_17324->v}; call(t36280, t36279, t36281, uint32_t(6)); }); }); L36277: t36278; });
if (truthy(lamps3_17159->v)) {
(void)({ Value t36282 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); Value t36283 = add(myX_17337->v, Value(((num(len_17112->v) * 0.47) * num(me_17325->v)))); double t36284 = (num(carY_17336->v) - (0.66 * num(me_17325->v))); double t36285 = (4.0 * num(me_17325->v)); Value t36286 = G.LAMP_1388; f1862(t36282, t36283, t36284, t36285, t36286, ((0.7 * Jmax(num(lampK_17156->v), num(highK_17157->v))) * (0.2 + (0.8 * num(glare_17161->v))))); });
}
if (less(stopK_17158->v, Value(0.01), 1)) {
(void)({ Value t36287 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); double t36288 = (num(myX_17337->v) - ((num(len_17112->v) * 0.485) * num(me_17325->v))); f1865(t36287, t36288, num(carY_17336->v), num(me_17325->v), stopK_17158->v, get(here3_17117->v, NM(463), SITE(23306))); });
}
(void)({ Value t36290; t36290 = ({ const Value t36291 = WX_17147->v; if (t36291.none()) goto L36289; ({ const Value t36292[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), myX_17337->v, carY_17336->v, me_17325->v, len_17112->v}; invoke(t36291, NM(1430), SITE(23307), t36292, uint32_t(5)); }); }); L36289: t36290; });
if (truthy(get(st4_17096, NM(898), SITE(23308)))) {
{
(void)({ const Value t36293 = c2_17093->v; invoke(t36293, NM(54), SITE(23309), nullptr, uint32_t(0)); });
(void)f2064(Value(1.0), Value((num(get(T4_17322->v, NM(1431), SITE(23310))) * 3.7)), v_17103->v, myX_17337->v, num(carY_17336->v), undefined, c2_17093, eye3_17118);
(void)({ const Value t36294[] = {Value(function(w2085, "", 0, {st4_17096, Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(myX_17337), 0), Value(reinterpret_cast<uint64_t>(carY_17336), 0), Value(reinterpret_cast<uint64_t>(me_17325), 0), Value(reinterpret_cast<uint64_t>(pitch_17338), 0)}, 2))}; call(G.plain_308, undefined, t36294, uint32_t(1)); });
(void)({ const Value t36295 = c2_17093->v; invoke(t36295, NM(61), SITE(23311), nullptr, uint32_t(0)); });
}
}
if (less(highK_17157->v, Value(0.01), 1)) {
(void)({ Value t36296 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); Value t36297 = add(myX_17337->v, Value(((num(len_17112->v) * 0.475) * num(me_17325->v)))); f1864(t36296, t36297, (num(carY_17336->v) - (0.66 * num(me_17325->v))), num(me_17325->v), highK_17157->v); });
}
if (truthy(({ const Value t36301 = ({ const bool t36300 = !equal(get(st4_17096, NM(1366), SITE(23312)), Value(false)); !t36300 ? Value(t36300) : ({ const Value t36299 = ({ const Value t36298 = get(st4_17096, NM(804), SITE(23313)); truthy(t36298) ? t36298 : Value(((!truthy(get(st4_17096, NM(820), SITE(23314))) && less(out7_17323->v, Value((-0.6)), 0)) && less(v_17103->v, Value(8.0), 0))); }); truthy(t36299) ? t36299 : Value(((std::fabs((num(get(T4_17322->v, NM(1432), SITE(23315))) - num(out7_17323->v))) > 0.12) && less(v_17103->v, Value(1.0), 1))); }); }); !truthy(t36301) ? t36301 : Value((Jmod(num(time_17108->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t36302 = c2_17093->v; invoke(t36302, NM(54), SITE(23316), nullptr, uint32_t(0)); });
(void)({ const Value t36303 = c2_17093->v; ({ const Value t36304[] = {myX_17337->v, carY_17336->v}; invoke(t36303, NM(153), SITE(23317), t36304, uint32_t(2)); }); });
(void)({ const Value t36305 = c2_17093->v; ({ const Value t36306[] = {Value((-num(pitch_17338->v)))}; invoke(t36305, NM(526), SITE(23318), t36306, uint32_t(1)); }); });
(void)({ Value t36309 = c2_17093->v; ({ const Value t36308 = ({ const Value t36307[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css_1312, undefined, t36307, uint32_t(1)); }); set(t36309, NM(49), t36308, SITE(23319)); t36308; }); });
(void)({ const Value t36310 = c2_17093->v; ({ const Value t36311[] = {Value((((-num(len_17112->v)) * 0.485) * num(me_17325->v))), Value(((-0.72) * num(me_17325->v))), Value(2.2), Value(2.0)}; invoke(t36310, NM(235), SITE(23320), t36311, uint32_t(4)); }); });
(void)({ const Value t36312 = c2_17093->v; ({ const Value t36313[] = {Value(((num(len_17112->v) * 0.47) * num(me_17325->v))), Value(((-0.66) * num(me_17325->v))), Value(2.2), Value(2.0)}; invoke(t36312, NM(235), SITE(23321), t36313, uint32_t(4)); }); });
(void)({ const Value t36314 = c2_17093->v; invoke(t36314, NM(61), SITE(23322), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2082(const Call& c) { (void)c; Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_17157 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_17324 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_17095 = c.fn->held_()[7]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_17325 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_17337 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_17336 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_17158 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st4_17096 = c.fn->held_()[20]; Box* T4_17322 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* pitch_17338 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* out7_17323 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bore_17153 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* onGround_17152 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[41].b); const Value box10_17094 = c.fn->held_()[42]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* eye3_17118 = reinterpret_cast<Box*>(c.fn->held_()[92].b); return Value(f2082(lamps3_17159, highK_17157, here3_17117, own8_17101, len_17112, PX_17125, zMe_17324, world_17095, PY_17126, lampK_17156, thick_17163, glare_17161, L2_17146, me_17325, c2_17093, myX_17337, carY_17336, vel_17102, stopK_17158, WX_17147, st4_17096, T4_17322, v_17103, pitch_17338, out7_17323, time_17108, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, bore_17153, SOFT7_17149, onGround_17152, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, land_17111, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, pale2_17181, white2_17140, sky2_17128, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193, eye3_17118)); }
// function 50412
Value w2149(const Call& c) { (void)c;   Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_17094 = c.fn->held_()[2]; Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_19251 = c[0]; Value i_19252 = c[1]; Value l_19253 = c[2]; 
return Value(((equal(({ const Value t36953 = l_19253; ({ const Value t36954[] = {b_19251}; invoke(t36953, NM(328), SITE(23680), t36954, uint32_t(1)); }); }), i_19252) && ({ Value t36957 = ({ Value t36955 = get(b_19251, NM(81), SITE(23681)); add(t36955, get(b_19251, NM(314), SITE(23682))); }); less(t36957, Value((num(s2_17116->v) - (({ double t36956 = ((num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(23683)))) + 60.0); (t36956 * num(add(get(b_19251, NM(305), SITE(23684)), dz_17106->v))); }) / num(f3_17114->v)))), 1); })) && ({ double t36960 = ({ Value t36958 = get(b_19251, NM(81), SITE(23685)); (num(t36958) - num(get(b_19251, NM(314), SITE(23686)))); }); less(Value(t36960), add(s2_17116->v, Value((({ double t36959 = ((num(right_17124->v) - num(carX_17120->v)) + 60.0); (t36959 * num(add(get(b_19251, NM(305), SITE(23687)), dz_17106->v))); }) / num(f3_17114->v)))), 0); })));
}
// function 53666
Value w2210(const Call& c) { (void)c;   const Value c2_19541 = c.fn->held_()[0]; const Value x_19545 = c.fn->held_()[1]; const double a2_19550 = num(c.fn->held_()[2]); const Value b_19551 = c.fn->held_()[3]; const Value w_19547 = c.fn->held_()[4]; const double base9_19565 = num(c.fn->held_()[5]); Box* lo_19561 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span6_19564 = num(c.fn->held_()[7]); const Value h4_19548 = c.fn->held_()[8]; const Value air_19563 = c.fn->held_()[9];  Value q2_19589 = c[0]; Value i_19590 = c[1]; 
return ({ const Value t37394 = c2_19541; const Value t37395 = element(t37394, (truthy(i_19590) ? TX(87) : TX(88))); ({ const Value t37396[] = {f2206(element(q2_19589, 0.0), x_19545, a2_19550, b_19551, w_19547), Value(f2207(element(q2_19589, 1.0), base9_19565, lo_19561, span6_19564, h4_19548, air_19563))}; call(t37395, t37394, t37396, uint32_t(2)); }); });
}
// chimney2 56816
Value f2254(Value K_19821, Value x_19822, Value y_19823, double w_19824, double h4_19825, Value o_19826) { Globals& G = *now_; 
const Value t37903 = K_19821; needObject(t37903); Value c2_19827 = get(t37903, NM(99), SITE(24383)); Value L2_19828 = get(t37903, NM(190), SITE(24384)); Value css11_19829 = get(t37903, NM(188), SITE(24385)); Value mixc12_19830 = get(t37903, NM(189), SITE(24386)); Value l_19832 = ({ Value t37904 = G.PROFILE_1593; element(t37904, get(o_19826, NM(9), SITE(24387))); }); Value z_19833 = get(o_19826, NM(74), SITE(24388)); Value d_19834 = get(o_19826, NM(222), SITE(24389)); Value face4_19835 = get(o_19826, NM(613), SITE(24390)); Value glowK_19837 = get(o_19826, NM(280), SITE(24391)); Value Q_19840 = ({ const Value t37905 = l_19832; ({ const Value t37906[] = {Value(function(w2259, "", 2, {x_19822, Value(w_19824), y_19823, Value(h4_19825), o_19826}, 2))}; invoke(t37905, NM(41), SITE(24392), t37906, uint32_t(1)); }); });

(void)({ const Value t37907 = c2_19827; invoke(t37907, NM(54), SITE(24393), nullptr, uint32_t(0)); });
(void)f2260(c2_19827, Q_19840, o_19826, y_19823);
(void)({ const Value t37909 = ({ const Value t37908[] = {f2257(face4_19835, mixc12_19830, L2_19828, glowK_19837, K_19821, z_19833)}; call(css11_19829, undefined, t37908, uint32_t(1)); }); set(c2_19827, NM(49), t37909, SITE(24394)); t37909; });
(void)({ const Value t37910 = c2_19827; invoke(t37910, NM(134), SITE(24395), nullptr, uint32_t(0)); });
(void)({ const Value t37911 = c2_19827; invoke(t37911, NM(254), SITE(24396), nullptr, uint32_t(0)); });
Value X02_19842 = element(element(Q_19840, 0.0), 0.0); double W6_19843 = (num(element(({ const Value t37912 = Q_19840; ({ const Value t37913[] = {Value((-1.0))}; invoke(t37912, NM(6), SITE(24397), t37913, uint32_t(1)); }); }), 0.0)) - num(X02_19842)); double foot7_19844 = (equal(get(o_19826, NM(9), SITE(24398)), TX(1740)) ? 0.48 : 0.44);
(void)({ const Value t37915 = ({ const Value t37914[] = {f2257(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc12_19830, L2_19828, glowK_19837, K_19821, z_19833)}; call(css11_19829, undefined, t37914, uint32_t(1)); }); set(c2_19827, NM(49), t37915, SITE(24399)); t37915; });
(void)({ const Value t37916 = c2_19827; invoke(t37916, NM(132), SITE(24400), nullptr, uint32_t(0)); });
(void)({ const Value t37917 = c2_19827; ({ const Value t37918[] = {X02_19842, add(y_19823, Value(6.0))}; invoke(t37917, NM(139), SITE(24401), t37918, uint32_t(2)); }); });
(void)({ const Value t37919 = c2_19827; ({ const Value t37920[] = {X02_19842, Value((num(y_19823) - ((h4_19825 * foot7_19844) * 0.9)))}; invoke(t37919, NM(138), SITE(24402), t37920, uint32_t(2)); }); });
double n3_19845 = 14.0;
{ double i_19861 = 0.0;
for (; (i_19861 <= n3_19845); (i_19861 = (i_19861 + 1.0))) {
(void)({ const Value t37922 = c2_19827; ({ const Value t37923[] = {add(X02_19842, Value(((W6_19843 * i_19861) / n3_19845))), Value((num(y_19823) - (h4_19825 * ((foot7_19844 - 0.03) + (0.07 * num(({ const Value t37924[] = {get(o_19826, NM(72), SITE(24403)), Value((60.0 + i_19861))}; call(G.hash_29, undefined, t37924, uint32_t(2)); })))))))}; invoke(t37922, NM(138), SITE(24404), t37923, uint32_t(2)); }); });
} }
(void)({ const Value t37925 = c2_19827; ({ const Value t37926[] = {add(X02_19842, Value(W6_19843)), add(y_19823, Value(6.0))}; invoke(t37925, NM(138), SITE(24405), t37926, uint32_t(2)); }); });
(void)({ const Value t37927 = c2_19827; invoke(t37927, NM(134), SITE(24406), nullptr, uint32_t(0)); });
(void)({ const Value t37928 = c2_19827; invoke(t37928, NM(132), SITE(24407), nullptr, uint32_t(0)); });
{ double i_19862 = 0.0;
for (; (i_19862 < 4.0); (i_19862 = (i_19862 + 1.0))) {
{
double b_19863 = (foot7_19844 * ({ double t37930 = (0.2 + (0.2 * i_19862)); (t37930 + (0.06 * num(f2255((70.0 + i_19862), o_19826)))); }));
(void)({ const Value t37931 = c2_19827; ({ const Value t37932[] = {X02_19842, Value((num(y_19823) - (h4_19825 * b_19863)))}; invoke(t37931, NM(139), SITE(24408), t37932, uint32_t(2)); }); });
{ double e_19864 = 1.0;
for (; (e_19864 <= 9.0); (e_19864 = (e_19864 + 1.0))) {
(void)({ const Value t37934 = c2_19827; ({ const Value t37935[] = {add(X02_19842, Value(((W6_19843 * e_19864) / 9.0))), Value((num(y_19823) - (h4_19825 * (b_19863 + (0.016 * (num(({ const Value t37936[] = {get(o_19826, NM(72), SITE(24409)), Value((80.0 + i_19862)), Value(e_19864)}; call(G.hash_29, undefined, t37936, uint32_t(3)); })) - 0.5))))))}; invoke(t37934, NM(138), SITE(24410), t37935, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t37938 = ({ const Value t37937[] = {f2257(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc12_19830, L2_19828, glowK_19837, K_19821, z_19833), Value(0.55)}; call(css11_19829, undefined, t37937, uint32_t(2)); }); set(c2_19827, NM(131), t37938, SITE(24411)); t37938; });
(void)({ const double t37939 = Jmax(0.7, (h4_19825 * 0.016)); set(c2_19827, NM(135), Value(t37939), SITE(24412)); t37939; });
(void)({ const Value t37940 = c2_19827; invoke(t37940, NM(136), SITE(24413), nullptr, uint32_t(0)); });
(void)({ const Value t37941 = c2_19827; invoke(t37941, NM(132), SITE(24414), nullptr, uint32_t(0)); });
{ double i_19865 = 0.0;
for (; (i_19865 < 3.0); (i_19865 = (i_19865 + 1.0))) {
(void)({ const Value t37943 = c2_19827; ({ const Value t37944[] = {X02_19842, Value((num(y_19823) - (h4_19825 * ({ double t37945 = (0.6 + (0.13 * i_19865)); (t37945 + (0.05 * num(f2255((90.0 + i_19865), o_19826)))); })))), Value(W6_19843), Value(Jmax(0.6, (h4_19825 * 0.018)))}; invoke(t37943, NM(227), SITE(24415), t37944, uint32_t(4)); }); });
} }
(void)({ const Value t37946 = c2_19827; ({ const Value t37947[] = {X02_19842, Value((num(y_19823) - (h4_19825 * 1.02))), Value(W6_19843), Value((h4_19825 * 0.075))}; invoke(t37946, NM(227), SITE(24416), t37947, uint32_t(4)); }); });
(void)({ const Value t37949 = ({ const Value t37948[] = {f2257(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc12_19830, L2_19828, glowK_19837, K_19821, z_19833), Value(0.5)}; call(css11_19829, undefined, t37948, uint32_t(2)); }); set(c2_19827, NM(49), t37949, SITE(24417)); t37949; });
(void)({ const Value t37950 = c2_19827; invoke(t37950, NM(134), SITE(24418), nullptr, uint32_t(0)); });
Value shade8_19846 = f2257(({ const Value t37951[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face4_19835, Value(0.18)}; call(mixc12_19830, undefined, t37951, uint32_t(3)); }), mixc12_19830, L2_19828, glowK_19837, K_19821, z_19833); double hard_19847 = ({ double t37953 = ({ double t37952 = (0.24 + (0.66 * num(get(L2_19828, NM(222), SITE(24419))))); (t37952 * (0.3 + (0.7 * num(get(L2_19828, NM(223), SITE(24420)))))); }); double t37954 = (0.7 * num(glowK_19837)); Jmax(Jmax(t37953, t37954), (0.5 * num(get(L2_19828, NM(223), SITE(24421))))); });
(void)({ const Value t37955 = c2_19827; invoke(t37955, NM(132), SITE(24422), nullptr, uint32_t(0)); });
double cx_19848 = (num(x_19822) - ({ double t37956 = (num(d_19834) * w_19824); (t37956 * (0.02 + (0.06 * num(f2255(5.0, o_19826))))); })); double side7_19849 = (-num(d_19834));
(void)({ const Value t37957 = c2_19827; ({ const Value t37958[] = {Value((cx_19848 + ((side7_19849 * w_19824) * 0.04))), Value((num(y_19823) - (h4_19825 * 1.1)))}; invoke(t37957, NM(139), SITE(24423), t37958, uint32_t(2)); }); });
(void)({ const Value t37959 = c2_19827; ({ const Value t37960[] = {Value(cx_19848), Value((num(y_19823) - (h4_19825 * 0.8)))}; invoke(t37959, NM(138), SITE(24424), t37960, uint32_t(2)); }); });
(void)({ const Value t37961 = c2_19827; ({ const Value t37962[] = {Value((cx_19848 + ((side7_19849 * w_19824) * 0.05))), Value((num(y_19823) - (h4_19825 * 0.62)))}; invoke(t37961, NM(138), SITE(24425), t37962, uint32_t(2)); }); });
(void)({ const Value t37963 = c2_19827; ({ const Value t37964[] = {Value((cx_19848 - ((side7_19849 * w_19824) * 0.02))), Value((num(y_19823) - (h4_19825 * foot7_19844)))}; invoke(t37963, NM(138), SITE(24426), t37964, uint32_t(2)); }); });
(void)({ const Value t37965 = c2_19827; ({ const Value t37966[] = {Value((cx_19848 + ((side7_19849 * w_19824) * 0.12))), Value((num(y_19823) - ((h4_19825 * foot7_19844) * 0.55)))}; invoke(t37965, NM(138), SITE(24427), t37966, uint32_t(2)); }); });
(void)({ const Value t37967 = c2_19827; ({ const Value t37968[] = {Value((cx_19848 + ((side7_19849 * w_19824) * 0.06))), add(y_19823, Value(6.0))}; invoke(t37967, NM(138), SITE(24428), t37968, uint32_t(2)); }); });
(void)({ const Value t37969 = c2_19827; ({ const Value t37970[] = {Value((cx_19848 + ((side7_19849 * w_19824) * 1.2))), add(y_19823, Value(6.0))}; invoke(t37969, NM(138), SITE(24429), t37970, uint32_t(2)); }); });
(void)({ const Value t37971 = c2_19827; ({ const Value t37972[] = {Value((cx_19848 + ((side7_19849 * w_19824) * 1.2))), Value((num(y_19823) - (h4_19825 * 1.1)))}; invoke(t37971, NM(138), SITE(24430), t37972, uint32_t(2)); }); });
(void)({ const Value t37973 = c2_19827; invoke(t37973, NM(137), SITE(24431), nullptr, uint32_t(0)); });
(void)({ const Value t37975 = ({ const Value t37974[] = {shade8_19846, Value((0.72 * hard_19847))}; call(css11_19829, undefined, t37974, uint32_t(2)); }); set(c2_19827, NM(49), t37975, SITE(24432)); t37975; });
(void)({ const Value t37976 = c2_19827; invoke(t37976, NM(134), SITE(24433), nullptr, uint32_t(0)); });
(void)({ const Value t37977 = c2_19827; invoke(t37977, NM(132), SITE(24434), nullptr, uint32_t(0)); });
double m3_19850 = Jround(num(({ const Value t37978[] = {Value((w_19824 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp_25, undefined, t37978, uint32_t(3)); })));
{ double i_19866 = 0.0;
for (; (i_19866 < m3_19850); (i_19866 = (i_19866 + 1.0))) {
{
double a2_19867 = (((({ double t37980 = (i_19866 + 0.2); (t37980 + (0.6 * num(f2255((100.0 + i_19866), o_19826)))); }) / m3_19850) * 1.8) - 0.9); Value xx_19868 = add(x_19822, Value(((a2_19867 * w_19824) * 0.5))); double y02_19869 = (num(y_19823) - (h4_19825 * (0.97 - (0.06 * num(f2255((130.0 + i_19866), o_19826)))))); double y12_19870 = (num(y_19823) - (h4_19825 * ((foot7_19844 + 0.02) + (0.12 * num(f2255((150.0 + i_19866), o_19826)))))); double t_19871 = Jmax(0.7, (w_19824 * (0.006 + (0.014 * num(f2255((170.0 + i_19866), o_19826))))));
(void)({ const Value t37981 = c2_19827; ({ const Value t37982[] = {xx_19868, Value(y02_19869)}; invoke(t37981, NM(139), SITE(24435), t37982, uint32_t(2)); }); });
(void)({ const Value t37983 = c2_19827; ({ const Value t37984[] = {add(xx_19868, Value((side7_19849 * t_19871))), Value((y02_19869 + 2.0))}; invoke(t37983, NM(138), SITE(24436), t37984, uint32_t(2)); }); });
(void)({ const Value t37985 = c2_19827; ({ const Value t37986[] = {add(xx_19868, Value(((side7_19849 * t_19871) * 1.4))), Value(y12_19870)}; invoke(t37985, NM(138), SITE(24437), t37986, uint32_t(2)); }); });
(void)({ const Value t37987 = c2_19827; ({ const Value t37988[] = {xx_19868, Value((y12_19870 + (h4_19825 * 0.03)))}; invoke(t37987, NM(138), SITE(24438), t37988, uint32_t(2)); }); });
(void)({ const Value t37989 = c2_19827; invoke(t37989, NM(137), SITE(24439), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t37991 = ({ const Value t37990[] = {shade8_19846, Value(((0.6 * hard_19847) + 0.12))}; call(css11_19829, undefined, t37990, uint32_t(2)); }); set(c2_19827, NM(49), t37991, SITE(24440)); t37991; });
(void)({ const Value t37992 = c2_19827; invoke(t37992, NM(134), SITE(24441), nullptr, uint32_t(0)); });
(void)({ const Value t37993 = c2_19827; invoke(t37993, NM(132), SITE(24442), nullptr, uint32_t(0)); });
{ double i_19872 = 0.0;
for (; (i_19872 < 7.0); (i_19872 = (i_19872 + 1.0))) {
{
double a2_19873 = ((-1.0) + ((2.0 * num(({ double t37995 = i_19872; add(Value(t37995), f2255((190.0 + i_19872), o_19826)); }))) / 7.0)); Value xx_19874 = add(x_19822, Value(((a2_19873 * w_19824) * 0.5))); double y02_19875 = (num(y_19823) - ((h4_19825 * foot7_19844) * (1.0 - (0.5 * std::fabs(a2_19873)))));
(void)({ const Value t37996 = c2_19827; ({ const Value t37997[] = {xx_19874, Value(y02_19875)}; invoke(t37996, NM(139), SITE(24443), t37997, uint32_t(2)); }); });
(void)({ const Value t37998 = c2_19827; ({ const Value t37999[] = {add(xx_19874, Value(((a2_19873 * w_19824) * 0.09))), Value((y02_19875 + (h4_19825 * 0.14)))}; invoke(t37998, NM(138), SITE(24444), t37999, uint32_t(2)); }); });
(void)({ const Value t38000 = c2_19827; ({ const Value t38001[] = {add(add(xx_19874, Value(((a2_19873 * w_19824) * 0.2))), Value(2.0)), Value((y02_19875 + (h4_19825 * 0.34)))}; invoke(t38000, NM(138), SITE(24445), t38001, uint32_t(2)); }); });
(void)({ const Value t38002 = c2_19827; ({ const Value t38003[] = {add(xx_19874, Value(((a2_19873 * w_19824) * 0.1))), Value((y02_19875 + (h4_19825 * 0.2)))}; invoke(t38002, NM(138), SITE(24446), t38003, uint32_t(2)); }); });
(void)({ const Value t38004 = c2_19827; invoke(t38004, NM(137), SITE(24447), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t38006 = ({ const Value t38005[] = {shade8_19846, Value((0.42 * hard_19847))}; call(css11_19829, undefined, t38005, uint32_t(2)); }); set(c2_19827, NM(49), t38006, SITE(24448)); t38006; });
(void)({ const Value t38007 = c2_19827; invoke(t38007, NM(134), SITE(24449), nullptr, uint32_t(0)); });
if (truthy(({ const bool t38008 = less(get(K_19821, NM(300), SITE(24450)), Value(0.15), 1); t38008 ? Value(t38008) : get(o_19826, NM(201), SITE(24451)); }))) {
{
(void)({ const Value t38009 = c2_19827; invoke(t38009, NM(132), SITE(24452), nullptr, uint32_t(0)); });
{ double i_19876 = 0.0;
for (; (i_19876 < 9.0); (i_19876 = (i_19876 + 1.0))) {
{
Value xx_19877 = add(X02_19842, Value(((W6_19843 * num(({ double t38011 = i_19876; add(Value(t38011), f2255((210.0 + i_19876), o_19826)); }))) / 9.0)));
(void)({ const Value t38012 = c2_19827; ({ const Value t38013[] = {xx_19877, Value((num(y_19823) - (h4_19825 * (foot7_19844 * num(f2255((220.0 + i_19876), o_19826)))))), Value((W6_19843 * 0.09)), Value(1.0)}; invoke(t38012, NM(227), SITE(24453), t38013, uint32_t(4)); }); });
}
} }
(void)({ const Value t38014 = c2_19827; ({ const Value t38015[] = {X02_19842, Value((num(y_19823) - (h4_19825 * 1.02))), Value(W6_19843), Value((h4_19825 * 0.05))}; invoke(t38014, NM(227), SITE(24454), t38015, uint32_t(4)); }); });
(void)({ const Value t38018 = ({ const Value t38016[] = {({ const Value t38017[] = {get(L2_19828, NM(62), SITE(24455)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L2_19828, NM(223), SITE(24456))))))}; call(mixc12_19830, undefined, t38017, uint32_t(3)); }), Value(0.85)}; call(css11_19829, undefined, t38016, uint32_t(2)); }); set(c2_19827, NM(49), t38018, SITE(24457)); t38018; });
(void)({ const Value t38019 = c2_19827; invoke(t38019, NM(134), SITE(24458), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38020 = c2_19827; invoke(t38020, NM(61), SITE(24459), nullptr, uint32_t(0)); });
(void)f2260(c2_19827, Q_19840, o_19826, y_19823);
(void)({ const Value t38025 = ({ const Value t38021[] = {({ const Value t38022[] = {get(K_19821, NM(195), SITE(24460)), get(L2_19828, NM(238), SITE(24461)), Value(((num(({ const Value t38023 = K_19821; ({ const Value t38024[] = {z_19833}; invoke(t38023, NM(256), SITE(24462), t38024, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc12_19830, undefined, t38022, uint32_t(3)); }), Value(0.7)}; call(css11_19829, undefined, t38021, uint32_t(2)); }); set(c2_19827, NM(131), t38025, SITE(24463)); t38025; });
(void)({ const double t38026 = 0.9; set(c2_19827, NM(135), Value(t38026), SITE(24464)); t38026; });
(void)({ const Value t38027 = c2_19827; invoke(t38027, NM(136), SITE(24465), nullptr, uint32_t(0)); });
return undefined;
}
// function 64487
Value w2451(const Call& c) { (void)c;   const Value x_21172 = c.fn->held_()[0]; const Value w_21173 = c.fn->held_()[1]; const Value h4_21174 = c.fn->held_()[2];  Value a2_21187 = c[0]; 
return listed({listed({add(x_21172, Value((num(a2_21187) * num(w_21173)))), Value(0.0)}), listed({add(x_21172, Value((num(a2_21187) * num(w_21173)))), Value((num(h4_21174) - 0.3))})});
}
// function 65278
Value w2469(const Call& c) { (void)c;   const double x_21336 = num(c.fn->held_()[0]); const double w_21338 = num(c.fn->held_()[1]); const double y_21337 = num(c.fn->held_()[2]); const double h4_21339 = num(c.fn->held_()[3]);  Value a2_21345 = c[0]; 
return listed({listed({Value((x_21336 + (num(a2_21345) * w_21338))), Value((y_21337 + (h4_21339 * 0.1)))}), listed({Value((x_21336 + ((num(a2_21345) * w_21338) * 1.15))), Value((y_21337 + (h4_21339 * (0.7 - ((num(a2_21345) * num(a2_21345)) * 0.5)))))})});
}
// function 67153
Value w2541(const Call& c) { (void)c;   const Value w_21849 = c.fn->held_()[0]; const double H5_21887 = num(c.fn->held_()[1]);  Value __21888 = c[0]; Value e_21889 = c[1]; 
return listed({listed({Value((num(w_21849) * (0.04 + (0.185 * num(e_21889))))), Value((H5_21887 + 0.3))}), listed({Value((num(w_21849) * (0.04 + (0.185 * num(e_21889))))), Value((H5_21887 + (truthy(Jmod(num(e_21889), 2.0)) ? 1.9 : 1.6)))})});
}
// town2 70292
Value f2663(double X_22933, Value around_22920) { 
return ({ const Value t44485 = around_22920; ({ const Value t44486[] = {Value(function(w2664, "", 1, {Value(X_22933)}, 2))}; invoke(t44485, NM(326), SITE(28346), t44486, uint32_t(1)); }); });
}
// function 70491
Value w2680(const Call& c) { Globals& G = *now_; (void)c;   const double h4_23093 = num(c.fn->held_()[0]); const double D9_23095 = num(c.fn->held_()[1]);  Value __23099 = c[0]; Value e_23100 = c[1]; 
return listed({Value((((-h4_23093) + 5.0) + ((num(e_23100) * (G.STOPS_2009 - 10.0)) / 7.0))), Value((D9_23095 + 5.0))});
}
// function 74632
Value w2737(const Call& c) { (void)c;   const double G14_23528 = num(c.fn->held_()[0]);  Value y_23554 = c[0]; 
return listed({listed({Value(0.25), y_23554}), listed({Value((G14_23528 - 0.25)), y_23554})});
}
// function 77873
Value w2788(const Call& c) { (void)c;   const double a2_24027 = num(c.fn->held_()[0]); const double w_24028 = num(c.fn->held_()[1]);  Value __24063 = c[0]; Value e_24064 = c[1]; 
return listed({listed({Value((a2_24027 + ((num(e_24064) * w_24028) / 4.0))), Value(0.5)}), listed({Value((a2_24027 + ((num(e_24064) * w_24028) / 4.0))), Value(3.1)})});
}
// function 77901
Value w2790(const Call& c) { (void)c;     Value x_24091 = c[0]; 
return listed({listed({x_24091, Value(0.0)}), listed({x_24091, Value(0.8)})});
}
// function 78385
Value w2810(const Call& c) { (void)c;   const Value c2_24236 = c.fn->held_()[0];   
return ({ const Value t47196 = c2_24236; invoke(t47196, NM(134), SITE(29914), nullptr, uint32_t(0)); });
}
// towers 83321
Value f2894(Value K_24981, Value Q_24982, Value z_24983, Value o_24984) { Globals& G = *now_; 
const Value t48953 = listOf(({ const Value t48952[] = {K_24981, z_24983, Value(46.0)}; call(G.span3_2414, undefined, t48952, uint32_t(3)); })); Value x02_24985 = element(t48953, 0.0); Value x12_24986 = element(t48953, 1.0); Value a2_24987 = ({ const Value t48954 = Q_24982; ({ const Value t48955[] = {z_24983}; invoke(t48954, NM(100), SITE(30943), t48955, uint32_t(1)); }); }); Value b_24988 = ({ const Value t48956 = Q_24982; ({ const Value t48957[] = {z_24983}; invoke(t48956, NM(169), SITE(30944), t48957, uint32_t(1)); }); }); double i0_24989 = std::floor((Jmax(num(x02_24985), num(a2_24987)) / num(get(o_24984, NM(1564), SITE(30945))))); double i1_24990 = std::ceil((Jmin(num(x12_24986), num(b_24988)) / num(get(o_24984, NM(1564), SITE(30946)))));
{ Box* i_24991 = box(Value(i0_24989));
for (bool t48958 = false;; t48958 = true) { if (t48958) { i_24991 = box(i_24991->v); (i_24991->v = Value((num(i_24991->v) + 1.0)));
 } if (!less(i_24991->v, Value(i1_24990), 2)) break;
{

if (({ Value t48960 = f2895(0.0, Q_24982, z_24983, i_24991); less(t48960, ({ const Value t48959 = get(o_24984, NM(14), SITE(30947)); !t48959.none() ? t48959 : Value(0.85); }), 1); })) {
continue;
}
double X_24994 = ({ Value t48962 = ({ Value t48961 = add(i_24991->v, Value(0.5)); add(t48961, Value((0.3 * (num(f2895(1.0, Q_24982, z_24983, i_24991)) - 0.5)))); }); (num(t48962) * num(get(o_24984, NM(1564), SITE(30948)))); }); Value D9_24995 = ({ Obj* t48963 = object(1); copyInto(t48963, f2890(Q_24982, z_24983, (({ double t48964 = f2896(num(i_24991->v), Q_24982, z_24983, o_24984); (t48964 == f2896((num(i_24991->v) - 1.0), Q_24982, z_24983, o_24984)); }) ? (f2896(num(i_24991->v), Q_24982, z_24983, o_24984) + 1.0) : f2896(num(i_24991->v), Q_24982, z_24983, o_24984)), o_24984)); Value{t48963}; });
if ((({ double t48965 = (X_24994 - (num(get(D9_24995, NM(32), SITE(30949))) / 2.0)); less(Value(t48965), add(a2_24987, Value(3.0)), 0); }) || ({ double t48966 = (X_24994 + (num(get(D9_24995, NM(32), SITE(30950))) / 2.0)); (t48966 > (num(b_24988) - 3.0)); }))) {
continue;
}
Value most_24996 = ({ const Value t48967 = Q_24982; ({ const Value t48968[] = {Value(X_24994), z_24983}; invoke(t48967, NM(1560), SITE(30951), t48968, uint32_t(2)); }); });
if (less(get(D9_24995, NM(155), SITE(30952)), most_24996, 1)) {
{
if (less(most_24996, Value(7.0), 0)) {
continue;
}
(void)({ const double t48969 = Jmax(6.0, (std::floor((num(most_24996) / 12.0)) * 12.0)); set(D9_24995, NM(155), Value(t48969), SITE(30953)); t48969; });
}
}
(void)({ Value t48974 = ({ Value t48973 = ({ const Value t48970 = Q_24982; ({ const Value t48971[] = {Value(X_24994)}; invoke(t48970, NM(336), SITE(30954), t48971, uint32_t(1)); }); }); add(t48973, ({ const Value t48972 = get(o_24984, NM(614), SITE(30955)); truthy(t48972) ? t48972 : Value(0.0); })); }); f2892(K_24981, Q_24982, D9_24995, Value(X_24994), z_24983, t48974, ((equal(get(o_24984, NM(9), SITE(30956)), TX(1964)) && less(f2895(8.0, Q_24982, z_24983, i_24991), Value(0.5), 0)) ? made(SHAPE(445), {Value(true)}) : Value(object()))); });
if (({ Value t48975 = get(o_24984, NM(1068), SITE(30957)); !equal(t48975, ({ 0.0; undefined; })); })) {
(void)f2897(K_24981, Q_24982, D9_24995, X_24994, z_24983, o_24984);
}
if (truthy(({ const Value t48978 = ({ const Value t48977 = get(o_24984, NM(939), SITE(30958)); !truthy(t48977) ? t48977 : Value(({ Value t48976 = f2895(5.0, Q_24982, z_24983, i_24991); less(t48976, get(o_24984, NM(939), SITE(30959)), 0); })); }); !truthy(t48978) ? t48978 : Value(less(get(D9_24995, NM(155), SITE(30960)), Value(40.0), 1)); }))) {
(void)({ double t48984 = (X_24994 + (({ double t48979 = (num(f2895(6.0, Q_24982, z_24983, i_24991)) - 0.5); (t48979 * num(get(D9_24995, NM(32), SITE(30961)))); }) * 0.8)); Value t48985 = ({ const Value t48980 = Q_24982; ({ const Value t48981[] = {Value(X_24994)}; invoke(t48980, NM(336), SITE(30962), t48981, uint32_t(1)); }); }); double t48986 = ({ double t48983 = (num(get(D9_24995, NM(155), SITE(30963))) - 4.0); Jmin(t48983, num(({ const Value t48982[] = {K_24981, z_24983}; call(G.up2_2427, undefined, t48982, uint32_t(2)); }))); }); f2898(K_24981, t48984, z_24983, t48985, t48986, f2895(7.0, Q_24982, z_24983, i_24991)); });
}
}
} }
return undefined;
}
// function 83356
Value w2901(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_25032 = c.fn->held_()[0];  Value B8_25034 = c[0]; 
return ({ const Value t49040 = G.TOWER2_2374; const Value t49041 = element(t49040, get(D9_25032, NM(9), SITE(31003))); ({ const Value t49042[] = {B8_25034, get(D9_25032, NM(32), SITE(31004)), get(D9_25032, NM(155), SITE(31005)), get(D9_25032, NM(1561), SITE(31006))}; call(t49041, t49040, t49042, uint32_t(4)); }); });
}
// floor6 83368
Value f2903(Value K_25045, Value Q_25046, Value z_25047, Value col_25048, double drop2_25049) { Globals& G = *now_; if (missing(drop2_25049)) drop2_25049 = 0.0; 
if (truthy(get(K_25045, NM(1557), SITE(31017)))) {
return undefined;
}
const Value t49062 = listOf(({ const Value t49061[] = {K_25045, z_25047, Value(4.0)}; call(G.span3_2414, undefined, t49061, uint32_t(3)); })); Value x02_25050 = element(t49062, 0.0); Value x12_25051 = element(t49062, 1.0); double a2_25052 = Jmax(num(x02_25050), (num(({ const Value t49063 = Q_25046; ({ const Value t49064[] = {z_25047}; invoke(t49063, NM(100), SITE(31018), t49064, uint32_t(1)); }); })) - 9.0)); double b_25053 = Jmin(num(x12_25051), num(add(({ const Value t49065 = Q_25046; ({ const Value t49066[] = {z_25047}; invoke(t49065, NM(169), SITE(31019), t49066, uint32_t(1)); }); }), Value(9.0))));
if ((b_25053 <= a2_25052)) {
return undefined;
}
const Value t49067 = K_25045; needObject(t49067); Value c2_25054 = get(t49067, NM(99), SITE(31020)); double G14_25055 = Jmax(6.0, (num(z_25047) * 0.06));
(void)({ const Value t49068 = c2_25054; invoke(t49068, NM(132), SITE(31021), nullptr, uint32_t(0)); });

(void)({ const Value t49069 = c2_25054; ({ const Value t49070[] = {({ const Value t49071 = K_25045; ({ const Value t49072[] = {Value(a2_25052), z_25047}; invoke(t49071, NM(260), SITE(31022), t49072, uint32_t(2)); }); }), f2904(a2_25052, K_25045, Q_25046, drop2_25049, z_25047)}; invoke(t49069, NM(139), SITE(31023), t49070, uint32_t(2)); }); });
{ double X_25059 = (std::ceil((a2_25052 / G14_25055)) * G14_25055);
for (; (X_25059 < b_25053); (void)(X_25059 = (X_25059 + G14_25055))) {
(void)({ const Value t49074 = c2_25054; ({ const Value t49075[] = {({ const Value t49076 = K_25045; ({ const Value t49077[] = {Value(X_25059), z_25047}; invoke(t49076, NM(260), SITE(31024), t49077, uint32_t(2)); }); }), f2904(X_25059, K_25045, Q_25046, drop2_25049, z_25047)}; invoke(t49074, NM(138), SITE(31025), t49075, uint32_t(2)); }); });
} }
(void)({ const Value t49078 = c2_25054; ({ const Value t49079[] = {({ const Value t49080 = K_25045; ({ const Value t49081[] = {Value(b_25053), z_25047}; invoke(t49080, NM(260), SITE(31026), t49081, uint32_t(2)); }); }), f2904(b_25053, K_25045, Q_25046, drop2_25049, z_25047)}; invoke(t49078, NM(138), SITE(31027), t49079, uint32_t(2)); }); });
double zb_25057 = Jmax(37.0, (num(z_25047) * 0.45));
(void)({ const Value t49082 = c2_25054; ({ const Value t49083[] = {({ Value t49088 = ({ const Value t49084 = K_25045; ({ const Value t49085[] = {Value(Jmin(b_25053, num(({ const Value t49086 = Q_25046; ({ const Value t49087[] = {Value(zb_25057)}; invoke(t49086, NM(169), SITE(31028), t49087, uint32_t(1)); }); })))), Value(zb_25057)}; invoke(t49084, NM(260), SITE(31029), t49085, uint32_t(2)); }); }); add(t49088, Value((less(Value(b_25053), x12_25051, 0) ? 0.0 : 60.0))); }), add(get(K_25045, NM(258), SITE(31030)), Value(2.0))}; invoke(t49082, NM(138), SITE(31031), t49083, uint32_t(2)); }); });
(void)({ const Value t49089 = c2_25054; ({ const Value t49090[] = {Value(({ Value t49095 = ({ const Value t49091 = K_25045; ({ const Value t49092[] = {Value(Jmax(a2_25052, num(({ const Value t49093 = Q_25046; ({ const Value t49094[] = {Value(zb_25057)}; invoke(t49093, NM(100), SITE(31032), t49094, uint32_t(1)); }); })))), Value(zb_25057)}; invoke(t49091, NM(260), SITE(31033), t49092, uint32_t(2)); }); }); (num(t49095) - (less(Value(a2_25052), x02_25050, 1) ? 0.0 : 60.0)); })), add(get(K_25045, NM(258), SITE(31034)), Value(2.0))}; invoke(t49089, NM(138), SITE(31035), t49090, uint32_t(2)); }); });
(void)({ const Value t49096 = c2_25054; invoke(t49096, NM(137), SITE(31036), nullptr, uint32_t(0)); });
(void)({ const Value t49099 = (equal(Value(kindOf(col_25048)), TX(86)) ? col_25048 : ({ const Value t49097 = K_25045; ({ const Value t49098[] = {col_25048}; invoke(t49097, NM(188), SITE(31037), t49098, uint32_t(1)); }); })); set(c2_25054, NM(49), t49099, SITE(31038)); t49099; });
(void)({ const Value t49100[] = {Value(function(w2905, "", 0, {c2_25054}, 2))}; call(G.plain_308, undefined, t49100, uint32_t(1)); });
return undefined;
}
// css 84927
Value w3078(const Call& c) { (void)c;      
return TX(26);
}
// sill2 85894
Value f3133(Value K_26619, Value q2_26620, Value X_26621) { Globals& G = *now_; 
const Value t52719 = ({ const Value t52718[] = {K_26619, X_26621}; call(G.quadOf_2508, undefined, t52718, uint32_t(2)); }); needObject(t52719); Value quad_26622 = get(t52719, NM(1588), SITE(33260));
(void)({ const Value t52720[] = {G.Z0_2480, Value((num(G.Z1_2481) - 0.3)), Value(0.0), Value(0.0), TX(1427), Value(0.0), Value(0.0), Value(0.0)}; call(quad_26622, undefined, t52720, uint32_t(8)); });
const Value t52721 = K_26619; needObject(t52721); Value c2_26623 = get(t52721, NM(99), SITE(33261)); const Value t52723 = ({ const Value t52722[] = {K_26619, X_26621}; call(G.quadOf_2508, undefined, t52722, uint32_t(2)); }); needObject(t52723); Value p_26624 = get(t52723, NM(571), SITE(33262));
(void)({ double t52726 = (num(G.Z0_2480) - 0.1); Value t52727 = G.Z1_2481; f3134(Value(t52726), t52727, (-0.9), 0.9, ({ const Value t52724[] = {K_26619, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t52725[] = {K_26619}; call(G.soft5_2489, undefined, t52725, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52724, uint32_t(3)); }), c2_26623, p_26624); });
(void)({ double t52729 = (num(G.Z0_2480) - 0.1); Value t52730 = G.Z1_2481; double t52731 = ((-G.T2_2509) - 0.06); double t52732 = (G.T2_2509 + 0.06); f3134(Value(t52729), t52730, t52731, t52732, ({ const Value t52728[] = {K_26619, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit3_2490, undefined, t52728, uint32_t(3)); }), c2_26623, p_26624); });
{ Value z_26631 = G.Z0_2480;
for (; ({ Value t52734 = z_26631; less(t52734, Value((num(G.Z1_2481) - 0.6)), 0); }); (void)(z_26631 = add(z_26631, Value(1.2)))) {
{
(void)({ Value t52737 = z_26631; Value t52738 = add(z_26631, Value(0.6)); f3134(t52737, t52738, (-0.9), (-0.5), ({ const Value t52735[] = {K_26619, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t52736[] = {K_26619}; call(G.soft5_2489, undefined, t52736, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52735, uint32_t(3)); }), c2_26623, p_26624); });
(void)({ Value t52742 = add(z_26631, Value(0.6)); double t52743 = ({ Value t52739 = G.Z1_2481; Jmin(num(t52739), num(add(z_26631, Value(1.2)))); }); f3134(t52742, Value(t52743), 0.5, 0.9, ({ const Value t52740[] = {K_26619, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t52741[] = {K_26619}; call(G.soft5_2489, undefined, t52741, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52740, uint32_t(3)); }), c2_26623, p_26624); });
}
} }
(void)({ q2_26620; undefined; });
return undefined;
}
// function 86085
Value w3152(const Call& c) { (void)c;     Value v_26764 = c[0]; 
return Value((num(v_26764) * 0.8));
}
// curio 86995
Value f3170(Value K_26869, Value B8_26870, Value P14_26871, Value r_26872) { 
double kind3_26873 = std::floor((num(({ const Value t53334[] = {Value(33.0)}; call(r_26872, undefined, t53334, uint32_t(1)); })) * 4.0)); const Value t53335 = K_26869; needObject(t53335); Value c2_26874 = get(t53335, NM(99), SITE(33615)); Value time_26875 = get(t53335, NM(94), SITE(33616)); Value m3_26876 = get(B8_26870, NM(191), SITE(33617)); Value steel_26877 = ({ const Value t53336[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_26871, undefined, t53336, uint32_t(1)); });
if ((kind3_26873 == 0.0)) {
{
double a2_26878 = (0.42 * std::sin((num(time_26875) * 0.62)));
(void)({ const Value t53337 = B8_26870; ({ const Value t53338[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_26876)))), Value(1.0), steel_26877}; invoke(t53337, NM(205), SITE(33618), t53338, uint32_t(4)); }); });
for (Walk t53339(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t53339.next();) { const Value t53340 = listOf(t53339.now()); Value x_26879 = element(t53340, 0.0); Value k_26880 = element(t53340, 1.0); Value q2_26881 = element(t53340, 2.0);
{
Value X_26882 = add(x_26879, Value((4.5 * std::sin((a2_26878 * num(k_26880)))))); double Y_26883 = (5.2 - (4.5 * std::cos((a2_26878 * num(k_26880)))));
(void)({ const Value t53341 = B8_26870; ({ const Value t53342[] = {listed({listed({listed({Value((num(x_26879) - 0.2)), Value(5.2)}), listed({Value((num(X_26882) - 0.2)), Value(Y_26883)})}), listed({listed({add(x_26879, Value(0.2)), Value(5.2)}), listed({add(X_26882, Value(0.2)), Value(Y_26883)})})}), Value(1.0), Value(0.8)}; invoke(t53341, NM(205), SITE(33619), t53342, uint32_t(3)); }); });
(void)({ const Value t53343 = B8_26870; ({ const Value t53344[] = {listed({listed({Value((num(X_26882) - 0.3)), Value((Y_26883 + 0.34))}), listed({Value((num(X_26882) - 0.26)), Value((Y_26883 - 0.06))}), listed({add(X_26882, Value(0.26)), Value((Y_26883 - 0.06))}), listed({add(X_26882, Value(0.3)), Value((Y_26883 + 0.34))}), listed({add(X_26882, Value(0.2)), Value((Y_26883 + 0.06))}), listed({Value((num(X_26882) - 0.2)), Value((Y_26883 + 0.06))})}), ({ const Value t53345[] = {q2_26881}; call(P14_26871, undefined, t53345, uint32_t(1)); })}; invoke(t53343, NM(242), SITE(33620), t53344, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_26873 == 1.0)) {
{
(void)({ const Value t53346 = B8_26870; ({ const Value t53347[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t53348[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P14_26871, undefined, t53348, uint32_t(1)); })}; invoke(t53346, NM(242), SITE(33621), t53347, uint32_t(2)); }); });
(void)({ const Value t53349 = B8_26870; ({ const Value t53350[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_26876)))), Value(1.0), steel_26877}; invoke(t53349, NM(205), SITE(33622), t53350, uint32_t(4)); }); });
(void)({ const Value t53351 = B8_26870; ({ const Value t53352[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t53353[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P14_26871, undefined, t53353, uint32_t(1)); })}; invoke(t53351, NM(242), SITE(33623), t53352, uint32_t(2)); }); });
(void)({ const Value t53354 = B8_26870; ({ const Value t53355[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t53354, NM(205), SITE(33624), t53355, uint32_t(3)); }); });
(void)({ const Value t53356 = B8_26870; ({ const Value t53357[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t53358[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P14_26871, undefined, t53358, uint32_t(1)); })}; invoke(t53356, NM(242), SITE(33625), t53357, uint32_t(2)); }); });
(void)({ const Value t53359 = B8_26870; ({ const Value t53360[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_26876)))), Value(0.95), ({ const Value t53361[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P14_26871, undefined, t53361, uint32_t(1)); })}; invoke(t53359, NM(205), SITE(33626), t53360, uint32_t(4)); }); });
for (Walk t53362(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t53362.next();) { Value x_26884 = t53362.now();
(void)({ const Value t53363 = B8_26870; ({ const Value t53364[] = {Value((num(x_26884) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_26877}; invoke(t53363, NM(227), SITE(33627), t53364, uint32_t(5)); }); });
}
(void)({ const Value t53365 = B8_26870; ({ const Value t53366[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t53367[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P14_26871, undefined, t53367, uint32_t(1)); })}; invoke(t53365, NM(227), SITE(33628), t53366, uint32_t(5)); }); });
}
} else {
if ((kind3_26873 == 2.0)) {
{
Value l_26885 = Value(array());
{ Box* q2_26886 = box(Value(0.0));
for (bool t53368 = false;; t53368 = true) { if (t53368) { q2_26886 = box(q2_26886->v); (q2_26886->v = Value((num(q2_26886->v) + 1.0)));
 } if (!less(q2_26886->v, Value(7.0), 0)) break;
(void)({ const Value t53369 = l_26885; ({ const Value t53370[] = {({ const Value t53371 = global(NM(126), SITE(33629)); ({ const Value t53372[] = {made(SHAPE(9), {Value(15.0)}), Value(function(w3171, "", 2, {Value(reinterpret_cast<uint64_t>(q2_26886), 0)}, 2))}; invoke(t53371, NM(127), SITE(33630), t53372, uint32_t(2)); }); })}; invoke(t53369, NM(5), SITE(33631), t53370, uint32_t(1)); }); });
} }
(void)({ const Value t53373 = B8_26870; ({ const Value t53374[] = {l_26885, Value(0.8), Value(0.4)}; invoke(t53373, NM(205), SITE(33632), t53374, uint32_t(3)); }); });
for (Walk t53375(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t53375.next();) { const Value t53376 = listOf(t53375.now()); Value x_26889 = element(t53376, 0.0); Value w_26890 = element(t53376, 1.0); Value h4_26891 = element(t53376, 2.0);
{
(void)({ const Value t53377 = B8_26870; ({ const Value t53378[] = {listed({listed({Value((num(x_26889) - (num(w_26890) * 0.5))), Value(0.0)}), listed({Value((num(x_26889) - (num(w_26890) * 0.46))), Value((num(h4_26891) * 0.55))}), listed({Value((num(x_26889) - (num(w_26890) * 0.1))), h4_26891}), listed({add(x_26889, Value((num(w_26890) * 0.3))), Value((num(h4_26891) * 0.86))}), listed({add(x_26889, Value((num(w_26890) * 0.52))), Value((num(h4_26891) * 0.3))}), listed({add(x_26889, Value((num(w_26890) * 0.5))), Value(0.0)})}), ({ const Value t53379[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P14_26871, undefined, t53379, uint32_t(1)); })}; invoke(t53377, NM(242), SITE(33633), t53378, uint32_t(2)); }); });
(void)({ const Value t53380 = B8_26870; ({ const Value t53381[] = {listed({listed({listed({Value((num(x_26889) - (num(w_26890) * 0.1))), h4_26891}), listed({add(x_26889, Value((num(w_26890) * 0.04))), Value((num(h4_26891) * 0.5))}), listed({Value((num(x_26889) - (num(w_26890) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t53380, NM(205), SITE(33634), t53381, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t53382 = B8_26870; ({ const Value t53383[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t53384[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P14_26871, undefined, t53384, uint32_t(1)); })}; invoke(t53382, NM(242), SITE(33635), t53383, uint32_t(2)); }); });
(void)({ const Value t53385 = B8_26870; ({ const Value t53386[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t53387[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P14_26871, undefined, t53387, uint32_t(1)); })}; invoke(t53385, NM(242), SITE(33636), t53386, uint32_t(2)); }); });
(void)({ const Value t53388 = c2_26874; invoke(t53388, NM(132), SITE(33637), nullptr, uint32_t(0)); });
(void)({ const Value t53389 = c2_26874; ({ const Value t53390[] = {({ const Value t53391 = B8_26870; ({ const Value t53392[] = {Value((-18.9))}; invoke(t53391, NM(76), SITE(33638), t53392, uint32_t(1)); }); }), ({ const Value t53393 = B8_26870; ({ const Value t53394[] = {Value(3.8), Value((-18.9))}; invoke(t53393, NM(198), SITE(33639), t53394, uint32_t(2)); }); }), Value((0.62 * num(m3_26876))), Value(0.0), Value(7.0)}; invoke(t53389, NM(146), SITE(33640), t53390, uint32_t(5)); }); });
(void)({ const Value t53398 = ({ const Value t53395 = K_26869; ({ const Value t53396[] = {({ const Value t53397[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P14_26871, undefined, t53397, uint32_t(1)); })}; invoke(t53395, NM(188), SITE(33641), t53396, uint32_t(1)); }); }); set(c2_26874, NM(49), t53398, SITE(33642)); t53398; });
(void)({ const Value t53399 = c2_26874; invoke(t53399, NM(134), SITE(33643), nullptr, uint32_t(0)); });
(void)({ const Value t53402 = ({ const Value t53400 = K_26869; ({ const Value t53401[] = {get(K_26869, NM(195), SITE(33644)), Value(0.6)}; invoke(t53400, NM(188), SITE(33645), t53401, uint32_t(2)); }); }); set(c2_26874, NM(131), t53402, SITE(33646)); t53402; });
(void)({ const Value t53403 = c2_26874; invoke(t53403, NM(136), SITE(33647), nullptr, uint32_t(0)); });
(void)({ const Value t53404 = B8_26870; ({ const Value t53405[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t53406[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_26871, undefined, t53406, uint32_t(1)); }), Value(false)}; invoke(t53404, NM(242), SITE(33648), t53405, uint32_t(3)); }); });
(void)({ const Value t53407 = B8_26870; ({ const Value t53408[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t53409[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_26871, undefined, t53409, uint32_t(1)); }), Value(false)}; invoke(t53407, NM(242), SITE(33649), t53408, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3170(const Call& c) { (void)c;  return Value(f3170(c[0], c[1], c[2], c[3])); }
// function 87363
Value w3199(const Call& c) { (void)c;   const Value x_27100 = c.fn->held_()[0]; const Value u_27121 = c.fn->held_()[1]; const Value R3_27101 = c.fn->held_()[2]; const Value h4_27107 = c.fn->held_()[3];  Value __27122 = c[0]; Value i_27123 = c[1]; 
double a2_27124 = (((num(i_27123) / 8.0) * M_PI) / 2.0);
return listed({add(x_27100, Value(((num(u_27121) * num(R3_27101)) * std::cos(a2_27124)))), Value(((std::sin(a2_27124) * num(R3_27101)) * num(h4_27107)))});
}
// paddies2 88855
Value f3232(Value K_27330, Value n3_27331, Value z_27332, Value i0_27333, Value N8_27334, Value x02_27335, Value dx_27336, Value SP_27337, Value Y_27338) { Globals& G = *now_; 
const Value t54316 = K_27330; needObject(t54316); Value c2_27339 = get(t54316, NM(99), SITE(34268)); Value L2_27340 = get(t54316, NM(190), SITE(34269)); Value css11_27341 = get(t54316, NM(188), SITE(34270)); Value mixc12_27342 = get(t54316, NM(189), SITE(34271)); Value world_27343 = get(t54316, NM(90), SITE(34272)); Value land_27344 = get(t54316, NM(62), SITE(34273)); Value PX_27345 = get(t54316, NM(260), SITE(34274)); Value PY_27346 = get(t54316, NM(261), SITE(34275)); Value tone3_27347 = get(t54316, NM(248), SITE(34276)); Value W6_27348 = element(G.PLOT2_2685, z_27332); Value z2_27349 = ({ Value t54317 = G.ROWS5_2625; element(t54317, add(n3_27331, Value(1.0))); }); Value sd_27350 = get(world_27343, NM(72), SITE(34277)); Value d0_27351 = ({ const Value t54318[] = {K_27330}; call(G.dayOf2_2627, undefined, t54318, uint32_t(1)); }); double dx2_27352 = ({ double t54319 = (num(get(K_27330, NM(1436), SITE(34278))) * num(z2_27349)); (t54319 / num(get(K_27330, NM(154), SITE(34279)))); }); Value bunds_27355 = Value(array()); Value rows2_27356 = Value(object()); double m3_27357 = ({ Value t54320 = get(K_27330, NM(154), SITE(34280)); (num(t54320) / num(add(z2_27349, get(K_27330, NM(249), SITE(34281))))); }); bool white2_27358 = less(get(K_27330, NM(300), SITE(34282)), Value(0.35), 1);
{ Box* i_27363 = box(Value((std::floor(((num(i0_27333) * num(dx_27336)) / num(W6_27348))) - 1.0))); double b_27364 = (std::ceil(((num(add(i0_27333, N8_27334)) * num(dx_27336)) / num(W6_27348))) + 1.0);
for (bool t54321 = false;; t54321 = true) { if (t54321) { i_27363 = box(i_27363->v); (i_27363->v = Value((num(i_27363->v) + 1.0)));
 } if (!less(i_27363->v, Value(b_27364), 2)) break;
{
double X_27366 = (num(({ Value t54322 = i_27363->v; add(t54322, Value((0.1 * num(f3235(9.0, sd_27350, i_27363, n3_27331))))); })) * num(W6_27348)); double xb_27367 = (num(({ Value t54324 = add(i_27363->v, Value(1.0)); add(t54324, Value((0.1 * num(({ const Value t54323[] = {sd_27350, Value(3409.0), add(i_27363->v, Value(1.0)), n3_27331}; call(G.hash_29, undefined, t54323, uint32_t(4)); }))))); })) * num(W6_27348)); Value kind3_27368 = ({ const Value t54325 = world_27343; ({ const Value t54326[] = {Value(((X_27366 + xb_27367) / 2.0)), Value(function(w3236, "", 1, {}, 2))}; invoke(t54325, NM(266), SITE(34283), t54326, uint32_t(2)); }); });
if ((((less(kind3_27368, Value(0.75), 0) || less(f3235(0.0, sd_27350, i_27363, n3_27331), Value(0.9), 1)) || less(({ const Value t54327 = land_27344; ({ const Value t54328[] = {Value(X_27366), z_27332}; invoke(t54327, NM(270), SITE(34284), t54328, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t54334 = ({ Value t54333 = ({ const Value t54329 = land_27344; ({ const Value t54330[] = {Value(((X_27366 + xb_27367) / 2.0)), z_27332}; invoke(t54329, NM(6), SITE(34285), t54330, uint32_t(2)); }); }); (num(t54333) - num(({ const Value t54331 = world_27343; ({ const Value t54332[] = {Value(X_27366)}; invoke(t54331, NM(338), SITE(34286), t54332, uint32_t(1)); }); }))); }); (t54334 > (5.0 + (3.0 * num(f3235(8.0, sd_27350, i_27363, n3_27331))))); }))) {
continue;
}
Value l1_27369 = ({ const Value t54335[] = {Value(X_27366), z_27332}; call(PX_27345, undefined, t54335, uint32_t(2)); }); Value r12_27370 = ({ const Value t54336[] = {Value(xb_27367), z_27332}; call(PX_27345, undefined, t54336, uint32_t(2)); }); Value l2_27371 = ({ const Value t54337[] = {Value(X_27366), z2_27349}; call(PX_27345, undefined, t54337, uint32_t(2)); }); Value r22_27372 = ({ const Value t54338[] = {Value(xb_27367), z2_27349}; call(PX_27345, undefined, t54338, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_27370), num(r22_27372))), get(get(K_27330, NM(204), SITE(34287)), NM(0), SITE(34288)), 0) || less(Value(Jmin(num(l1_27369), num(l2_27371))), get(K_27330, NM(264), SITE(34289)), 1))) {
continue;
}
Value ya_27373 = f3233(X_27366, dx_27336, i0_27333, N8_27334, Y_27338); Value yb_27374 = f3233(xb_27367, dx_27336, i0_27333, N8_27334, Y_27338); Value yc_27375 = f3234(X_27366, PY_27346, land_27344, n3_27331, K_27330, dx2_27352, z2_27349); Value yd_27376 = f3234(xb_27367, PY_27346, land_27344, n3_27331, K_27330, dx2_27352, z2_27349);
if ((less(yc_27375, add(ya_27373, Value(0.8)), 0) && less(yd_27376, add(yb_27374, Value(0.8)), 0))) {
continue;
}

const Value t54340 = listOf(({ const Value t54339[] = {add(d0_27351, Value(((num(f3235(1.0, sd_27350, i_27363, n3_27331)) - 0.5) * 16.0)))}; call(G.crop2_2633, undefined, t54339, uint32_t(1)); })); Value k_27379 = element(t54340, 0.0); Value u_27380 = element(t54340, 1.0);
if (less(f3235(7.0, sd_27350, i_27363, n3_27331), Value(0.1), 0)) {
(void)(k_27379 = TX(2060));
}
bool wet6_27381 = ((equal(k_27379, TX(44)) || equal(k_27379, TX(13))) || ((equal(k_27379, TX(1841)) && less(get(get(K_27330, NM(91), SITE(34290)), NM(463), SITE(34291)), Value(0.5), 1)) && less(f3235(2.0, sd_27350, i_27363, n3_27331), Value(0.4), 0)));
(void)f3238(c2_27339, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376);
if ((wet6_27381 && !white2_27358)) {
{
(void)({ const Value t54342 = ({ const Value t54341[] = {K_27330}; call(G.sheen_1945, undefined, t54341, uint32_t(1)); }); set(c2_27339, NM(49), t54342, SITE(34292)); t54342; });
(void)({ const Value t54343 = c2_27339; invoke(t54343, NM(134), SITE(34293), nullptr, uint32_t(0)); });
if (equal(k_27379, TX(13))) {
{
(void)({ const Value t54348 = ({ const Value t54344[] = {({ const Value t54345[] = {z_27332, ({ const Value t54346 = L2_27340; ({ const Value t54347[] = {listed({Value(104.0), Value(150.0), Value(62.0)})}; invoke(t54346, NM(229), SITE(34294), t54347, uint32_t(1)); }); })}; call(tone3_27347, undefined, t54345, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_27380))))}; call(css11_27341, undefined, t54344, uint32_t(2)); }); set(c2_27339, NM(49), t54348, SITE(34295)); t54348; });
(void)({ const Value t54349 = c2_27339; invoke(t54349, NM(134), SITE(34296), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_27386 = (equal(k_27379, TX(2060)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(k_27379, TX(20)) ? ({ const Value t54350[] = {({ const Value t54351[] = {listed({Value(124.0), Value(164.0), Value(66.0)}), listed({Value(78.0), Value(128.0), Value(50.0)}), ({ const Value t54352[] = {u_27380, Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t54352, uint32_t(3)); })}; call(mixc12_27342, undefined, t54351, uint32_t(3)); }), listed({Value(142.0), Value(156.0), Value(66.0)}), Value(({ double t54354 = (num(({ const Value t54353[] = {u_27380, Value(0.7), Value(1.0)}; call(G.ease_28, undefined, t54353, uint32_t(3)); })) * 0.7); (t54354 + (num(f3235(3.0, sd_27350, i_27363, n3_27331)) * 0.12)); }))}; call(mixc12_27342, undefined, t54350, uint32_t(3)); }) : (equal(k_27379, TX(1840)) ? ({ const Value t54355[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t54356[] = {add(u_27380, Value((0.3 * (num(f3235(3.0, sd_27350, i_27363, n3_27331)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t54356, uint32_t(3)); })}; call(mixc12_27342, undefined, t54355, uint32_t(3)); }) : ({ const Value t54357[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3235(4.0, sd_27350, i_27363, n3_27331)}; call(mixc12_27342, undefined, t54357, uint32_t(3)); }))));
(void)({ const Value t54364 = ({ const Value t54358[] = {({ const Value t54359[] = {z_27332, ({ const Value t54360 = K_27330; ({ const Value t54361[] = {({ const Value t54362 = L2_27340; ({ const Value t54363[] = {q2_27386}; invoke(t54362, NM(229), SITE(34297), t54363, uint32_t(1)); }); }), Value(1.0)}; invoke(t54360, NM(245), SITE(34298), t54361, uint32_t(2)); }); })}; call(tone3_27347, undefined, t54359, uint32_t(2)); })}; call(css11_27341, undefined, t54358, uint32_t(1)); }); set(c2_27339, NM(49), t54364, SITE(34299)); t54364; });
(void)({ const Value t54365 = c2_27339; invoke(t54365, NM(134), SITE(34300), nullptr, uint32_t(0)); });
}
}
if (((less(z_27332, Value(260.0), 2) && less(get(L2_27340, NM(223), SITE(34301)), Value(0.05), 1)) && !white2_27358)) {
{
Value e1_27387 = ({ const Value t54366[] = {Value(Jround(({ double t54367 = (num(r22_27372) - num(l2_27371)); (t54367 / (equal(k_27379, TX(13)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp_25, undefined, t54366, uint32_t(3)); }); Value G14_27388 = ({ const Value t54369 = rows2_27356; const Value t54370 = k_27379; Value t54368 = element(t54369, t54370); if (!truthy(t54368)) { t54368 = made(SHAPE(500), {({ Value t54371 = made(SHAPE(501), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(62.0), Value(104.0), Value(42.0)}), listed({Value(76.0), Value(104.0), Value(52.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t54371, k_27379); }), Value(array())}); put(t54369, t54370, t54368); } t54368; });
if (!equal(k_27379, TX(44))) {
{ double e_27389 = 1.0;
for (; less(Value(e_27389), e1_27387, 0); (e_27389 = (e_27389 + 1.0))) {
(void)({ const Value t54373 = get(G14_27388, NM(156), SITE(34302)); ({ const Value t54374[] = {listed({f3237((e_27389 / num(e1_27387)), 0.04, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376), f3237(({ double t54375 = (e_27389 / num(e1_27387)); (t54375 + (0.004 * (num(f3235(6.0, sd_27350, i_27363, n3_27331)) - 0.5))); }), 0.97, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)})}; invoke(t54373, NM(5), SITE(34303), t54374, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t54376 = bunds_27355; ({ const Value t54377[] = {listed({f3237(0.0, 0.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376), f3237(0.0, 1.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)}), listed({f3237(0.0, 1.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376), f3237(1.0, 1.0, l1_27369, r12_27370, l2_27371, r22_27372, ya_27373, yb_27374, yc_27375, yd_27376)})}; invoke(t54376, NM(5), SITE(34304), t54377, uint32_t(2)); }); });
}
} }
for (Keys t54378(rows2_27356); t54378.next();) { Value k_27390 = t54378.now();
{
Value q2_27391 = element(rows2_27356, k_27390);
(void)({ const Value t54379 = c2_27339; invoke(t54379, NM(132), SITE(34305), nullptr, uint32_t(0)); });
for (Walk t54380(get(q2_27391, NM(156), SITE(34306))); t54380.next();) { const Value t54381 = listOf(t54380.now()); Value a2_27392 = element(t54381, 0.0); Value b_27393 = element(t54381, 1.0);
{
(void)({ const Value t54382 = c2_27339; ({ const Value t54383[] = {element(a2_27392, 0.0), element(a2_27392, 1.0)}; invoke(t54382, NM(139), SITE(34307), t54383, uint32_t(2)); }); });
(void)({ const Value t54384 = c2_27339; ({ const Value t54385[] = {element(b_27393, 0.0), element(b_27393, 1.0)}; invoke(t54384, NM(138), SITE(34308), t54385, uint32_t(2)); }); });
}
}
if (equal(k_27390, TX(13))) {
(void)({ const Value t54386 = c2_27339; ({ const Value t54387[] = {listed({Value(1.3), Value(2.4)})}; invoke(t54386, NM(1093), SITE(34309), t54387, uint32_t(1)); }); });
}
if (equal(k_27390, TX(1841))) {
(void)({ const Value t54388 = c2_27339; ({ const Value t54389[] = {listed({Value(1.6), Value(1.8)})}; invoke(t54388, NM(1093), SITE(34310), t54389, uint32_t(1)); }); });
}
(void)({ const Value t54393 = ({ const Value t54390[] = {({ const Value t54391 = L2_27340; ({ const Value t54392[] = {get(q2_27391, NM(524), SITE(34311))}; invoke(t54391, NM(229), SITE(34312), t54392, uint32_t(1)); }); }), Value((equal(k_27390, TX(13)) ? 0.8 : 0.28))}; call(css11_27341, undefined, t54390, uint32_t(2)); }); set(c2_27339, NM(131), t54393, SITE(34313)); t54393; });
(void)({ const double t54394 = (equal(k_27390, TX(13)) ? 1.1 : 0.7); set(c2_27339, NM(135), Value(t54394), SITE(34314)); t54394; });
(void)({ const Value t54395 = c2_27339; invoke(t54395, NM(136), SITE(34315), nullptr, uint32_t(0)); });
(void)({ const Value t54396 = c2_27339; ({ const Value t54397[] = {Value(array())}; invoke(t54396, NM(1093), SITE(34316), t54397, uint32_t(1)); }); });
}
}
(void)({ const Value t54398 = c2_27339; invoke(t54398, NM(132), SITE(34317), nullptr, uint32_t(0)); });
for (Walk t54399(bunds_27355); t54399.next();) { const Value t54400 = listOf(t54399.now()); Value a2_27394 = element(t54400, 0.0); Value b_27395 = element(t54400, 1.0);
{
(void)({ const Value t54401 = c2_27339; ({ const Value t54402[] = {element(a2_27394, 0.0), element(a2_27394, 1.0)}; invoke(t54401, NM(139), SITE(34318), t54402, uint32_t(2)); }); });
(void)({ const Value t54403 = c2_27339; ({ const Value t54404[] = {element(b_27395, 0.0), element(b_27395, 1.0)}; invoke(t54403, NM(138), SITE(34319), t54404, uint32_t(2)); }); });
}
}
(void)({ const Value t54412 = ({ const Value t54405[] = {({ const Value t54406[] = {({ const Value t54407[] = {z_27332, ({ const Value t54408 = K_27330; ({ const Value t54409[] = {({ const Value t54410 = L2_27340; ({ const Value t54411[] = {listed({Value(112.0), Value(126.0), Value(66.0)})}; invoke(t54410, NM(229), SITE(34320), t54411, uint32_t(1)); }); }), Value(1.0)}; invoke(t54408, NM(245), SITE(34321), t54409, uint32_t(2)); }); })}; call(tone3_27347, undefined, t54407, uint32_t(2)); }), get(L2_27340, NM(62), SITE(34322)), Value(0.2)}; call(mixc12_27342, undefined, t54406, uint32_t(3)); }), Value(0.95)}; call(css11_27341, undefined, t54405, uint32_t(2)); }); set(c2_27339, NM(131), t54412, SITE(34323)); t54412; });
(void)({ const Value t54414 = ({ const Value t54413[] = {Value((0.42 * m3_27357)), Value(0.8), Value(3.0)}; call(G.clamp_25, undefined, t54413, uint32_t(3)); }); set(c2_27339, NM(135), t54414, SITE(34324)); t54414; });
(void)({ const Value t54415 = c2_27339; invoke(t54415, NM(136), SITE(34325), nullptr, uint32_t(0)); });
return undefined;
}
// either3 90352
Value f3383(Value k_28477, Value A3_28474, Value B8_28475) { 
return ({ const Value t57021 = element(A3_28474, k_28477); truthy(t57021) ? t57021 : element(B8_28475, k_28477); });
}
// function 90359
Value w3384(const Call& c) { (void)c;     Value q2_28480 = c[0]; 
return Value((num(({ const Value t57023 = ({ const Value t57022 = get(q2_28480, NM(1531), SITE(35694)); truthy(t57022) ? t57022 : get(q2_28480, NM(1601), SITE(35695)); }); truthy(t57023) ? t57023 : Value(0.0); })) * 0.7));
}
// zojo 91002
Value f3429(Value K_28828, Value i_28829, Value T4_28830) { Globals& G = *now_; 
Value P14_28831 = ({ const Value t58059[] = {K_28828, T4_28830}; call(G.at6_2743, undefined, t58059, uint32_t(2)); }); Value s2_28832 = get(i_28829, NM(72), SITE(36121));
(void)({ const Value t58060[] = {K_28828, P14_28831, listed({listed({Value((-17.0)), Value(12.0), TX(2111)}), listed({Value(17.0), Value(13.0), TX(2118)}), listed({Value((-23.0)), Value(11.0), TX(2103)}), listed({Value(23.0), Value(9.0), TX(2111)})}), s2_28832}; call(G.trees_2748, undefined, t58060, uint32_t(4)); });
(void)f3390(K_28828, P14_28831, 0.0, 20.0, made(SHAPE(538), {Value(1.0), TX(2186), Value(1.0)}));
Value f3_28833 = ({ const Value t58061[] = {K_28828}; call(G.near6_1913, undefined, t58061, uint32_t(1)); });
for (Walk t58062(listed({Value((-1.0)), Value(1.0)})); t58062.next();) { Value d_28834 = t58062.now();
{
(void)({ const Value t58063 = P14_28831; ({ const Value t58064[] = {Value(((num(d_28834) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t58065[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_28833, undefined, t58065, uint32_t(1)); })}; invoke(t58063, NM(204), SITE(36122), t58064, uint32_t(5)); }); });
(void)({ const Value t58066 = P14_28831; ({ const Value t58067[] = {listed({listed({Value(((num(d_28834) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_28834) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_28834) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_28834) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t58068[] = {element(G.TILE5_2731, 0.0)}; call(f3_28833, undefined, t58068, uint32_t(1)); })}; invoke(t58066, NM(203), SITE(36123), t58067, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3429(const Call& c) { (void)c;  return Value(f3429(c[0], c[1], c[2])); }
// cuts 98290
Value f3634(Value b_30297, Box* over18_30130, Value f3_30090, Value s2_30112) { Globals& G = *now_; 
if (truthy(({ const Value t61407 = lengthOf(over18_30130->v, SITE(38297)); truthy(t61407) ? t61407 : get(over18_30130->v, NM(825), SITE(38298)); }))) {
return over18_30130->v;
}
for (Walk t61408(get(f3_30090, NM(156), SITE(38299))); t61408.next();) { Value q2_30298 = t61408.now();
{
if (((equal(q2_30298, s2_30112) || ({ Value t61409 = get(q2_30298, NM(86), SITE(38300)); less(t61409, get(s2_30112, NM(86), SITE(38301)), 0); })) || equal(get(q2_30298, NM(1640), SITE(38302)), TX(2240)))) {
continue;
}
Value bs_30299 = ({ const Value t61410[] = {Value(({ Value t61411 = get(q2_30298, NM(598), SITE(38303)); Jmax(num(t61411), num(get(s2_30112, NM(598), SITE(38304)))); }))}; call(b_30297, undefined, t61410, uint32_t(1)); });
bool level2_30300 = (less(({ const Value t61412[] = {Value((num(get(q2_30298, NM(169), SITE(38305))) - num(bs_30299)))}; call(G.abs10_2978, undefined, t61412, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t61413[] = {get(q2_30298, NM(599), SITE(38306))}; call(b_30297, undefined, t61413, uint32_t(1)); }), bs_30299));
for (Walk t61414(listed({(level2_30300 ? null : q2_30298), get(q2_30298, NM(209), SITE(38307))})); t61414.next();) { Value e_30301 = t61414.now();
if (truthy(({ const Value t61416 = e_30301; !truthy(t61416) ? t61416 : Value(less(({ const Value t61415[] = {get(e_30301, NM(297), SITE(38308)), get(e_30301, NM(597), SITE(38309)), Value((num(get(s2_30112, NM(297), SITE(38310))) - 2.0)), add(get(s2_30112, NM(597), SITE(38311)), Value(2.0))}; call(G.cross2_2987, undefined, t61415, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t61417 = over18_30130->v; ({ const Value t61418[] = {({ const Value t61419[] = {e_30301}; call(G.hull3_2998, undefined, t61419, uint32_t(1)); })}; invoke(t61417, NM(5), SITE(38312), t61418, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t61420 = 1.0; set(over18_30130->v, NM(825), Value(t61420), SITE(38313)); t61420; });
return over18_30130->v;
}
// sheetOf 99022
Value f3748(Value tone3_30940, Value key7_30941, double w_30942) { Globals& G = *now_; if (missing(w_30942)) w_30942 = 32.0; 
Value s2_30943 = ({ const Value t62169 = G.kept8_3028; ({ const Value t62170[] = {key7_30941}; invoke(t62169, NM(147), SITE(38926), t62170, uint32_t(1)); }); });
if (!truthy(s2_30943)) {
{
if (less(get(G.kept8_3028, NM(148), SITE(38927)), Value(3.0), 1)) {
(void)({ const Value t62171 = G.kept8_3028; ({ const Value t62172[] = {get(({ const Value t62174 = ({ const Value t62173 = G.kept8_3028; invoke(t62173, NM(415), SITE(38928), nullptr, uint32_t(0)); }); invoke(t62174, NM(469), SITE(38929), nullptr, uint32_t(0)); }), NM(470), SITE(38930))}; invoke(t62171, NM(471), SITE(38931), t62172, uint32_t(1)); }); });
}
(void)(s2_30943 = ({ const Value t62175 = global(NM(30), SITE(38932)); ({ const Value t62176[] = {TX(303)}; invoke(t62175, NM(591), SITE(38933), t62176, uint32_t(1)); }); }));
(void)({ Value t62178 = s2_30943; ({ const double t62177 = (G.FANS_3017 * w_30942); set(t62178, NM(51), Value(t62177), SITE(38934)); t62177; }); });
(void)({ Value t62180 = s2_30943; ({ const double t62179 = ((G.FRAMES_3018 * 2.0) * w_30942); set(t62180, NM(338), Value(t62179), SITE(38935)); t62179; }); });
(void)f3746(({ const Value t62181 = s2_30943; ({ const Value t62182[] = {TX(304)}; invoke(t62181, NM(592), SITE(38936), t62182, uint32_t(1)); }); }), w_30942, tone3_30940);
(void)({ const Value t62183 = G.kept8_3028; ({ const Value t62184[] = {key7_30941, s2_30943}; invoke(t62183, NM(150), SITE(38937), t62184, uint32_t(2)); }); });
}
}
return s2_30943;
}
// y 99055
Value f3750(Value i_30960, Value Y_30946, double s2_30950) { 
return add(Y_30946, Value((s2_30950 * num(add(i_30960, Value(0.65))))));
}
// inside 102046
Value w3881(const Call& c) { Globals& G = *now_; (void)c;   const double H5_31699 = num(c.fn->held_()[0]); const double k_31697 = num(c.fn->held_()[1]); const double W6_31698 = num(c.fn->held_()[2]); const Value d_31700 = c.fn->held_()[3];  Value y_31731 = c[0]; Value x_31732 = c[1]; Value dir_31733 = c[2]; 
double r_31734 = Jround(((H5_31699 - 2.0) - (num(y_31731) * k_31697)));
if (((r_31734 < 0.0) || (r_31734 >= H5_31699))) {
return x_31732;
}
{ double q2_31735 = 0.0;
for (; (q2_31735 < 18.0); (void)(q2_31735 = (q2_31735 + (1.0 / k_31697)))) {
{
Value i_31736 = ({ const Value t63457[] = {Value(Jround(((num(add(x_31732, Value((num(dir_31733) * q2_31735)))) * k_31697) + 4.0))), Value(0.0), Value((W6_31698 - 1.0))}; call(G.clamp_25, undefined, t63457, uint32_t(3)); });
if (less(element(d_31700, add(Value((r_31734 * W6_31698)), i_31736)), Value(150.0), 1)) {
return add(x_31732, Value((num(dir_31733) * q2_31735)));
}
}
} }
return x_31732;
}
// function 102193
Value w3906(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_31784 = c.fn->held_()[0]; const Value wideOf2_31795 = c.fn->held_()[1]; const Value form_31793 = c.fn->held_()[2]; const Value E2_31755 = c.fn->held_()[3];  Value x_31854 = c[0]; Value y_31855 = c[1]; 
Value v_31856 = ({ const Value t64173[] = {y_31855, Value(0.0), Value((num(Lh_31784) - 1.0))}; call(G.clamp_25, undefined, t64173, uint32_t(3)); }); Value W6_31857 = ({ const Value t64174[] = {element(wideOf2_31795, std::floor(num(v_31856))), element(wideOf2_31795, (std::floor(num(v_31856)) + 1.0)), Value(Jmod(num(v_31856), 1.0))}; call(G.mix_26, undefined, t64174, uint32_t(3)); }); double a2_31858 = std::fabs(num(x_31854)); double q2_31859 = Jmin(1.0, (a2_31858 / num(W6_31857)));
double h5_31860 = 0.0;
for (Walk t64175(form_31793); t64175.next();) { Value e_31861 = t64175.now();
{
Value t_31862 = ({ const Value t64176[] = {Value(({ double t64178 = (num(y_31855) - num(get(e_31861, NM(598), SITE(40054)))); (t64178 / ({ Value t64177 = get(e_31861, NM(599), SITE(40055)); (num(t64177) - num(get(e_31861, NM(598), SITE(40056)))); })); }))}; call(G.clamp_25, undefined, t64176, uint32_t(1)); }); Value m3_31863 = ({ Value t64183 = ({ const Value t64179[] = {get(e_31861, NM(297), SITE(40057)), get(e_31861, NM(597), SITE(40058)), t_31862}; call(G.mix_26, undefined, t64179, uint32_t(3)); }); add(t64183, Value(({ double t64182 = ({ double t64180 = (2.0 * num(t_31862)); (t64180 * (1.0 - num(t_31862))); }); (t64182 * num(({ const Value t64181 = get(e_31861, NM(1705), SITE(40059)); truthy(t64181) ? t64181 : Value(0.0); }))); }))); }); double b_31864 = (truthy(get(e_31861, NM(6), SITE(40061))) ? ({ double t64184 = std::fabs((a2_31858 - num(m3_31863))); (t64184 / num(get(e_31861, NM(81), SITE(40060)))); }) : 0.0);
(void)(h5_31860 = ({ double t64193 = h5_31860; (t64193 + ({ double t64192 = ({ double t64189 = ({ Value t64186 = get(e_31861, NM(155), SITE(40062)); (num(t64186) * (truthy(get(e_31861, NM(6), SITE(40064))) ? ((b_31864 < 1.0) ? ((1.0 + std::cos((b_31864 * M_PI))) / 2.0) : 0.0) : (1.0 - f3904(Value((({ double t64185 = (a2_31858 - num(m3_31863)); (t64185 / num(get(e_31861, NM(81), SITE(40063)))); }) + 0.5)))))); }); (t64189 * (less(get(e_31861, NM(598), SITE(40067)), Value(0.0), 1) ? f3904(Value(({ double t64188 = (num(y_31855) - num(get(e_31861, NM(598), SITE(40065)))); (t64188 / num(({ const Value t64187 = get(e_31861, NM(1706), SITE(40066)); truthy(t64187) ? t64187 : Value(8.0); }))); }))) : 1.0)); }); (t64192 * f3904(Value(({ double t64191 = (num(get(e_31861, NM(599), SITE(40068))) - num(y_31855)); (t64191 / num(({ const Value t64190 = get(e_31861, NM(586), SITE(40069)); truthy(t64190) ? t64190 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t64197 = ({ double t64195 = h5_31860; (t64195 * num(({ const Value t64194[] = {Value(((num(W6_31857) - a2_31858) / 5.0))}; call(G.clamp_25, undefined, t64194, uint32_t(1)); }))); }); (t64197 + (num(({ const Value t64196 = get(get(E2_31755, NM(1696), SITE(40070)), NM(1707), SITE(40071)); !t64196.none() ? t64196 : Value(2.4); })) * (1.0 - (q2_31859 * q2_31859)))); }));
}
// paint4 102247
Value f3913(Value z_31920, double y_31921, double sideY_31769, double kS_31768, double y02_31915, double wide3_31914, Value seen2_31916, Value P05_31913) { 
double q2_31922 = ((((Jround(((sideY_31769 - 3.0) - (y_31921 * kS_31768))) - y02_31915) * wide3_31914) + Jround((num(add(Value(3.0), z_31920)) * kS_31768))) * 4.0); Value v_31923 = listed({element(seen2_31916, q2_31922), element(seen2_31916, (q2_31922 + 1.0)), element(seen2_31916, (q2_31922 + 2.0))});
return (less(({ const Value t64216 = global(NM(39), SITE(40080)); ({ Arr* t64217 = array(1); spread(t64217, ({ const Value t64218 = v_31923; ({ const Value t64219[] = {Value(function(w3914, "", 2, {P05_31913}, 2))}; invoke(t64218, NM(41), SITE(40081), t64219, uint32_t(1)); }); })); const Value t64217r = invoke(t64216, NM(252), SITE(40082), t64217->a, uint32_t(t64217->n)); keep(t64217); t64217r; }); }), Value(30.0), 0) ? v_31923 : null);
}
// uR 102277
Value f3916(Value x_31945, Value y_31946, Value r_31947, double tw_31770, double kE_31772, double S37_31760, double sideY_31769, double th_31771, double TT_31762) { 
return listed({Value((((tw_31770 / 2.0) + (num(x_31945) * kE_31772)) / S37_31760)), Value((({ double t64220 = (((sideY_31769 + (num(r_31947) * th_31771)) + th_31771) - 2.0); (t64220 - (num(y_31946) * kE_31772)); }) / TT_31762))});
}
// W6 102289
Value f3920(Value y_32004, Value E2_31755) { Globals& G = *now_; 
Value s2_32005 = get(E2_31755, NM(1695), SITE(40084));
if (less(y_32004, element(element(s2_32005, 0.0), 1.0), 2)) {
return element(element(s2_32005, 0.0), 0.0);
}
{ double i_32006 = 1.0;
for (; ({ double t64227 = i_32006; less(Value(t64227), lengthOf(s2_32005, SITE(40085)), 0); }); (i_32006 = (i_32006 + 1.0))) {
if (less(y_32004, element(element(s2_32005, i_32006), 1.0), 2)) {
return ({ const Value t64228[] = {element(element(s2_32005, (i_32006 - 1.0)), 0.0), element(element(s2_32005, i_32006), 0.0), Value(({ double t64230 = (num(y_32004) - num(element(element(s2_32005, (i_32006 - 1.0)), 1.0))); (t64230 / Jmax(0.01, ({ Value t64229 = element(element(s2_32005, i_32006), 1.0); (num(t64229) - num(element(element(s2_32005, (i_32006 - 1.0)), 1.0))); }))); }))}; call(G.mix_26, undefined, t64228, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w3920(const Call& c) { (void)c; const Value E2_31755 = c.fn->held_()[0]; return Value(f3920(c[0], E2_31755)); }
// U2 102480
Value f3973(Value p_32203, Value r_32194, double tw_31770, double kE_31772, double S37_31760, double sideY_31769, double th_31771, double TT_31762) { 
return ({ Value t64476 = (truthy(r_32194) ? Value((-num(element(p_32203, 0.0)))) : element(p_32203, 0.0)); f3916(t64476, element(p_32203, 1.0), r_32194, tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// m4 102636
Value f4005(Value p_32443, Value s2_32438) { 
return listed({Value((num(s2_32438) * num(element(p_32443, 0.0)))), element(p_32443, 1.0), element(p_32443, 2.0)});
}
Value w4005(const Call& c) { (void)c; const Value s2_32438 = c.fn->held_()[0]; return Value(f4005(c[0], s2_32438)); }
// function 104974
Value w4066(const Call& c) { (void)c;     Value v_32679 = c[0]; 
return Value(((num(v_32679) * 0.22) + 6.0));
}
// cabface 105228
Value f4072(Value P14_32710, Value q2_32711) { Globals& G = *now_; 
const Value t65282 = q2_32711; needObject(t65282); Value x_32712 = get(t65282, NM(0), SITE(40528)); Value foot7_32713 = get(t65282, NM(161), SITE(40529)); Value scr_32714 = get(t65282, NM(1715), SITE(40530)); Value c2_32715 = ({ const Value t65284 = get(q2_32711, NM(1724), SITE(40531)); truthy(t65284) ? t65284 : ({ const Value t65283[] = {listed({Value(((-num(x_32712)) + 3.0)), foot7_32713, Value(4.0)}), listed({Value((num(x_32712) - 3.0)), foot7_32713, Value(4.0)}), listed({x_32712, add(foot7_32713, Value(24.0)), Value(8.0)}), listed({x_32712, Value((num(element(scr_32714, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_32712) - 5.0)), add(element(scr_32714, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_32712) - 13.0)), get(q2_32711, NM(38), SITE(40532)), Value(12.0)}), listed({Value(((-num(x_32712)) + 13.0)), get(q2_32711, NM(38), SITE(40533)), Value(12.0)}), listed({Value(((-num(x_32712)) + 5.0)), add(element(scr_32714, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_32712))), Value((num(element(scr_32714, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_32712))), add(foot7_32713, Value(24.0)), Value(8.0)})}; call(G.pp_3161, undefined, t65283, uint32_t(10)); }); }); Value col_32716 = ({ const Value t65285 = get(q2_32711, NM(229), SITE(40534)); truthy(t65285) ? t65285 : TX(1430); });
if (!equal(get(q2_32711, NM(1724), SITE(40535)), Value(0.0))) {
{
(void)({ const Value t65286 = P14_32710; ({ const Value t65287[] = {c2_32715, col_32716}; invoke(t65286, NM(154), SITE(40536), t65287, uint32_t(2)); }); });
(void)({ const Value t65288 = P14_32710; ({ const Value t65289[] = {c2_32715, foot7_32713, get(q2_32711, NM(38), SITE(40537)), listed({listed({Value(0.0), G.SH_3170, Value(0.5)}), listed({Value(0.3), G.SH_3170, Value(0.05)}), listed({Value(0.42), G.SH_3170, Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t65288, NM(192), SITE(40538), t65289, uint32_t(4)); }); });
(void)({ const Value t65290 = P14_32710; ({ const Value t65291[] = {c2_32715, Value((-num(x_32712))), x_32712, listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.08), G.SH_3170, Value(0.08)}), listed({Value(0.16), G.SH_3170, Value(0.0)}), listed({Value(0.84), G.SH_3170, Value(0.0)}), listed({Value(0.92), G.SH_3170, Value(0.08)}), listed({Value(1.0), G.SH_3170, Value(0.4)})})}; invoke(t65290, NM(1708), SITE(40539), t65291, uint32_t(4)); }); });
(void)({ const Value t65292 = P14_32710; ({ const Value t65293[] = {c2_32715, Value(0.6), TX(2299), Value(0.6)}; invoke(t65292, NM(156), SITE(40540), t65293, uint32_t(4)); }); });
}
}
(void)({ const Value t65294 = P14_32710; ({ const Value t65295[] = {({ const Value t65296[] = {Value((num(element(scr_32714, 0.0)) - 13.0)), Value((num(element(scr_32714, 1.0)) - 1.0)), Value((num(element(scr_32714, 0.0)) - 1.0)), add(element(scr_32714, 1.0), Value(1.0)), Value(3.0)}; call(G.pan_3164, undefined, t65296, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t65294, NM(154), SITE(40541), t65295, uint32_t(3)); }); });
(void)({ Value t65301 = ({ const Value t65297 = get(q2_32711, NM(77), SITE(40542)); truthy(t65297) ? t65297 : TX(35); }); f4056(P14_32710, scr_32714, t65301, made(SHAPE(596), {({ const Value t65299 = get(q2_32711, NM(772), SITE(40543)); !t65299.none() ? t65299 : ({ const Value t65298[] = {element(scr_32714, 0.0), element(scr_32714, 2.0), Value(0.5)}; call(G.I_3160, undefined, t65298, uint32_t(3)); }); }), Value((num(element(scr_32714, 1.0)) * 0.56)), ({ const Value t65300 = get(q2_32711, NM(1621), SITE(40544)); truthy(t65300) ? t65300 : Value(1.15); }), Value(0.0), Value(2.4)})); });
if (truthy(get(q2_32711, NM(45), SITE(40545)))) {
(void)({ const Value t65302 = P14_32710; ({ const Value t65303[] = {glue({TX(2313), element(scr_32714, 0.0), TX(2316), element(scr_32714, 2.0)}), Value(2.6), TX(1408), Value(1.0)}; invoke(t65302, NM(156), SITE(40546), t65303, uint32_t(4)); }); });
}
for (Walk t65304(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t65304.next();) { Value a2_32723 = t65304.now();
(void)({ const Value t65305 = P14_32710; ({ const Value t65306[] = {glue({TX(2295), ({ const Value t65307[] = {Value((num(element(scr_32714, 1.0)) * num(a2_32723)))}; call(G.N4_3159, undefined, t65307, uint32_t(1)); }), TX(25), Value((num(element(scr_32714, 0.0)) - 5.0)), TX(2296), ({ const Value t65308[] = {Value(({ Value t65309 = element(scr_32714, 1.0); (num(t65309) * num(add(a2_32723, Value(0.52)))); }))}; call(G.N4_3159, undefined, t65308, uint32_t(1)); }), TX(25), add(element(scr_32714, 0.0), Value(3.0))}), Value(1.2), TX(1408), Value(0.95)}; invoke(t65305, NM(156), SITE(40547), t65306, uint32_t(4)); }); });
}
if (truthy(get(q2_32711, NM(1725), SITE(40548)))) {
{
const Value t65310 = listOf(get(q2_32711, NM(1725), SITE(40549))); Value y02_32724 = element(t65310, 0.0); Value y12_32725 = element(t65310, 1.0); Value w0_32726 = element(t65310, 2.0); Value w1_32727 = element(t65310, 3.0); Value t65311 = element(t65310, 4.0); if (t65311.undef()) t65311 = Value(4.0); Value n3_32728 = t65311; Value d_32729 = ({ const Value t65312[] = {y02_32724, w0_32726, y12_32725, w1_32727, Value(5.0)}; call(G.pan_3164, undefined, t65312, uint32_t(5)); });
(void)({ const Value t65313[] = {P14_32710, d_32729, y02_32724, y12_32725}; call(G.hole2_3187, undefined, t65313, uint32_t(4)); });
{ double i_32730 = 0.0;
for (; less(Value(i_32730), n3_32728, 0); (i_32730 = (i_32730 + 1.0))) {
{
Value y_32731 = ({ const Value t65315[] = {y02_32724, y12_32725, Value(((i_32730 + 0.5) / num(n3_32728)))}; call(G.I_3160, undefined, t65315, uint32_t(3)); }); double h4_32732 = (((num(y12_32725) - num(y02_32724)) / num(n3_32728)) * 0.3); double w_32733 = (num(({ const Value t65316[] = {w0_32726, w1_32727, Value(((i_32730 + 0.5) / num(n3_32728)))}; call(G.I_3160, undefined, t65316, uint32_t(3)); })) - 3.0); Value b_32734 = ({ const Value t65317[] = {Value((-w_32733)), Value((num(y_32731) - h4_32732)), Value(w_32733), add(y_32731, Value(h4_32732)), Value(1.5)}; call(G.bx_3162, undefined, t65317, uint32_t(5)); });
(void)({ const Value t65318 = P14_32710; ({ const Value t65319[] = {b_32734, ({ const Value t65320 = get(q2_32711, NM(1726), SITE(40550)); truthy(t65320) ? t65320 : TX(2304); })}; invoke(t65318, NM(154), SITE(40551), t65319, uint32_t(2)); }); });
(void)({ const Value t65321 = P14_32710; ({ const Value t65322[] = {b_32734, Value((num(y_32731) - h4_32732)), add(y_32731, Value(h4_32732)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t65321, NM(192), SITE(40552), t65322, uint32_t(4)); }); });
}
} }
(void)({ const Value t65323 = P14_32710; ({ const Value t65324[] = {d_32729, Value(0.8), TX(1408), Value(0.7)}; invoke(t65323, NM(156), SITE(40553), t65324, uint32_t(4)); }); });
}
}
const Value t65325 = listOf(get(q2_32711, NM(1051), SITE(40554))); Value b0_32717 = element(t65325, 0.0); Value b1_32718 = element(t65325, 1.0); Value t65326 = element(t65325, 2.0); if (t65326.undef()) t65326 = TX(2304); Value kind3_32719 = t65326; Value B8_32720 = ({ const Value t65327[] = {Value(((-num(x_32712)) - 1.0)), b0_32717, add(x_32712, Value(1.0)), b1_32718, Value(6.0)}; call(G.bx_3162, undefined, t65327, uint32_t(5)); }); const Value t65328 = listOf(element(G.COLB_3175, kind3_32719)); Value lo_32721 = element(t65328, 0.0); Value hi_32722 = element(t65328, 1.0);
if (equal(kind3_32719, TX(1430))) {
(void)({ const Value t65329 = P14_32710; ({ const Value t65330[] = {B8_32720, col_32716}; invoke(t65329, NM(154), SITE(40555), t65330, uint32_t(2)); }); });
} else {
(void)({ const Value t65331 = P14_32710; ({ const Value t65332[] = {B8_32720, lo_32721}; invoke(t65331, NM(154), SITE(40556), t65332, uint32_t(2)); }); });
}
(void)({ const Value t65333 = P14_32710; ({ const Value t65334[] = {B8_32720, b0_32717, b1_32718, (equal(kind3_32719, TX(1407)) ? listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.35), TX(1408), Value(0.1)}), listed({Value(0.55), hi_32722, Value(0.9)}), listed({Value(0.8), hi_32722, Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.8)})}) : listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.05)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})}))}; invoke(t65333, NM(192), SITE(40557), t65334, uint32_t(4)); }); });
(void)({ const Value t65335 = P14_32710; ({ const Value t65336[] = {B8_32720, Value((-num(x_32712))), x_32712, listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.08), TX(1408), Value(0.0)}), listed({Value(0.92), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t65335, NM(1708), SITE(40558), t65336, uint32_t(4)); }); });
(void)({ const Value t65337 = P14_32710; ({ const Value t65338[] = {B8_32720, Value(0.6), TX(1408), Value(0.6)}; invoke(t65337, NM(156), SITE(40559), t65338, uint32_t(4)); }); });
(void)({ const Value t65339 = q2_32711; ({ const Value t65340[] = {P14_32710}; invoke(t65339, NM(218), SITE(40560), t65340, uint32_t(1)); }); });
if (!equal(get(q2_32711, NM(1717), SITE(40561)), Value(0.0))) {
(void)({ const Value t65341[] = {P14_32710, add(b0_32717, Value(9.0)), ({ const Value t65342 = get(q2_32711, NM(1717), SITE(40562)); truthy(t65342) ? t65342 : TX(1685); })}; call(G.plate3_5882, undefined, t65341, uint32_t(3)); });
}
if (truthy(get(q2_32711, NM(1727), SITE(40563)))) {
{
Value d_32735 = ({ const Value t65343[] = {Value((num(element(scr_32714, 2.0)) - 12.0)), add(element(scr_32714, 1.0), Value(1.0)), add(element(scr_32714, 2.0), Value(8.0)), Value((num(element(scr_32714, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan_3164, undefined, t65343, uint32_t(7)); });
(void)({ const Value t65344 = P14_32710; ({ const Value t65345[] = {d_32735, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t65344, NM(154), SITE(40564), t65345, uint32_t(3)); }); });
(void)({ const Value t65346 = P14_32710; ({ const Value t65347[] = {d_32735, Value((num(element(scr_32714, 2.0)) - 12.0)), add(element(scr_32714, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t65346, NM(192), SITE(40565), t65347, uint32_t(4)); }); });
}
}
return undefined;
}
// leg2 128102
Value f4165(Value c2_33350, Value a2_33351, double i_33352, Value tint4_33353) { Globals& G = *now_; 
Value cloth4_33354 = (({ Value t66779 = tint4_33353; equal(t66779, get(get(a2_33351, NM(351), SITE(41286)), NM(195), SITE(41287))); }) ? get(get(a2_33351, NM(351), SITE(41282)), NM(134), SITE(41283)) : get(get(a2_33351, NM(351), SITE(41284)), NM(305), SITE(41285)));
(void)(tint4_33353 = get(get(a2_33351, NM(351), SITE(41288)), NM(195), SITE(41289)));
Value s2_33355 = get(a2_33351, NM(81), SITE(41290)); double r_33356 = (truthy(i_33352) ? 1.0 : (-1.0)); double b_33357 = (3.0 + (i_33352 * 3.0)); Value f3_33358 = element(s2_33355, (b_33357 + 2.0)); double C1_33359 = std::cos(num(f3_33358)); double S110_33360 = std::sin(num(f3_33358)); double sp_33361 = (r_33356 * 0.1);
(void)({ Value t66780 = element(s2_33355, 0.0); Value t66781 = element(s2_33355, b_33357); Value t66782 = element(s2_33355, (b_33357 + 1.0)); double t66783 = G.TH_3823; f4162(Value(0.0), t66780, t66781, t66782, Value(t66783), Value(G.SH2_3824), Value(1.0)); });
(void)({ Value t66790 = ({ const Value t66784[] = {Value(0.0), Value((r_33356 * 0.08))}; call(G.fx_3861, undefined, t66784, uint32_t(2)); }); Value t66791 = ({ const Value t66785[] = {Value((num(element(s2_33355, 0.0)) - 0.02))}; call(G.fy_3862, undefined, t66785, uint32_t(1)); }); Value t66792 = ({ const Value t66786[] = {element(G.J3_3855, 0.0), Value(sp_33361)}; call(G.fx_3861, undefined, t66786, uint32_t(2)); }); Value t66793 = ({ const Value t66787[] = {element(G.J3_3855, 1.0)}; call(G.fy_3862, undefined, t66787, uint32_t(1)); }); Value t66794 = ({ const Value t66788[] = {element(G.J3_3855, 2.0), Value(sp_33361)}; call(G.fx_3861, undefined, t66788, uint32_t(2)); }); Value t66795 = ({ const Value t66789[] = {element(G.J3_3855, 3.0)}; call(G.fy_3862, undefined, t66789, uint32_t(1)); }); f4163(c2_33350, 0.125, t66790, t66791, t66792, t66793, t66794, t66795, tint4_33353, cloth4_33354); });
double q2_33362 = (G.AN_3825 * 0.55); Value bx2_33363 = add(({ Value t66796 = element(G.J3_3855, 2.0); add(t66796, Value((G.BALL_3834 * C1_33359))); }), Value((q2_33362 * S110_33360))); double by2_33364 = (num(({ Value t66797 = element(G.J3_3855, 3.0); add(t66797, Value((G.BALL_3834 * S110_33360))); })) - (q2_33362 * C1_33359)); Value bend3_33365 = ((less(f3_33358, Value((-0.05)), 0) && (by2_33364 < 0.07)) ? Value(0.0) : f3_33358);
(void)({ const Value t66798 = c2_33350; invoke(t66798, NM(132), SITE(41291), nullptr, uint32_t(0)); });
(void)({ const Value t66799 = c2_33350; ({ const Value t66800[] = {({ const Value t66801[] = {add(({ Value t66802 = element(G.J3_3855, 2.0); add(t66802, Value((G.HEEL_3830 * C1_33359))); }), Value((q2_33362 * S110_33360))), Value(sp_33361)}; call(G.fx_3861, undefined, t66801, uint32_t(2)); }), ({ const Value t66803[] = {Value((num(({ Value t66804 = element(G.J3_3855, 3.0); add(t66804, Value((G.HEEL_3830 * S110_33360))); })) - (q2_33362 * C1_33359)))}; call(G.fy_3862, undefined, t66803, uint32_t(1)); })}; invoke(t66799, NM(139), SITE(41292), t66800, uint32_t(2)); }); });
(void)({ const Value t66805 = c2_33350; ({ const Value t66806[] = {({ const Value t66807[] = {bx2_33363, Value((sp_33361 + (r_33356 * 0.02)))}; call(G.fx_3861, undefined, t66807, uint32_t(2)); }), ({ const Value t66808[] = {Value(by2_33364)}; call(G.fy_3862, undefined, t66808, uint32_t(1)); })}; invoke(t66805, NM(138), SITE(41293), t66806, uint32_t(2)); }); });
(void)({ const Value t66809 = c2_33350; ({ const Value t66810[] = {({ const Value t66811[] = {add(bx2_33363, Value((({ double t66812 = G.TOE_3831; (t66812 - G.BALL_3834); }) * std::cos(num(bend3_33365))))), Value((sp_33361 + (r_33356 * 0.03)))}; call(G.fx_3861, undefined, t66811, uint32_t(2)); }), ({ const Value t66813[] = {Value((by2_33364 + (({ double t66814 = G.TOE_3831; (t66814 - G.BALL_3834); }) * std::sin(num(bend3_33365)))))}; call(G.fy_3862, undefined, t66813, uint32_t(1)); })}; invoke(t66809, NM(138), SITE(41294), t66810, uint32_t(2)); }); });
(void)({ const double t66817 = ({ double t66816 = ({ double t66815 = (less(G.Fk_3858, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t66815, (0.075 * num(G.Fk_3858))); }); (t66816 + (less(G.Fk_3858, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_33350, NM(135), Value(t66817), SITE(41295)); t66817; });
(void)({ const Value t66818 = (less(G.Fk_3858, Value(14.0), 0) ? get(get(a2_33351, NM(351), SITE(41296)), NM(1737), SITE(41297)) : tint4_33353); set(c2_33350, NM(131), t66818, SITE(41298)); t66818; });
(void)({ const Value t66819 = c2_33350; invoke(t66819, NM(136), SITE(41299), nullptr, uint32_t(0)); });
if (less(G.Fk_3858, Value(14.0), 3)) {
{
(void)({ const double t66820 = (0.075 * num(G.Fk_3858)); set(c2_33350, NM(135), Value(t66820), SITE(41300)); t66820; });
(void)({ const Value t66821 = get(get(a2_33351, NM(351), SITE(41301)), NM(1737), SITE(41302)); set(c2_33350, NM(131), t66821, SITE(41303)); t66821; });
(void)({ const Value t66822 = c2_33350; invoke(t66822, NM(136), SITE(41304), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 139129
Value w4254(const Call& c) { (void)c;   const Value c2_33921 = c.fn->held_()[0]; Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_33925 = c.fn->held_()[2]; Box* canHave2_33864 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place6_33929 = c.fn->held_()[4];  Value f3_33941 = c[0]; 
return ({ const Value t67875 = f4252(f3_33941, canHave2_33864, place6_33929); !truthy(t67875) ? t67875 : Value(!truthy(({ const Value t67873 = get(c2_33921, NM(1801), SITE(42086)); ({ const Value t67874[] = {Value(function(w4255, "", 1, {f3_33941, Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0), b_33925}, 2))}; invoke(t67873, NM(8), SITE(42087), t67874, uint32_t(1)); }); }))); });
}
// function 139481
Value w4279(const Call& c) { (void)c;   const Value s2_34003 = c.fn->held_()[0];  Value k_34022 = c[0]; 
return Value((!truthy(element(f4299(s2_34003), k_34022)) && f4300(s2_34003, k_34022)));
}
// price 139516
Value w4364(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34229 = c[0]; 
return Value((equal(({ Value t68719; t68719 = ({ const Value t68720 = get(s2_34229, NM(735), SITE(42928)); if (t68720.none()) goto L68718; get(t68720, NM(107), SITE(42929)); }); L68718: t68719; }), TX(2589)) ? (-num(get(({ Value t68717 = G.DOOMED_162; element(t68717, get(get(get(s2_34229, NM(1815), SITE(42924)), NM(1818), SITE(42925)), NM(107), SITE(42926))); }), NM(452), SITE(42927)))) : 0.0));
}
// standings 139941
Value f4395(Value s2_34356, Value cls_34357) { 
Value l_34358 = ({ const Value t69089 = ({ const Value t69087 = global(NM(2), SITE(43231)); ({ const Value t69088[] = {element(get(s2_34356, NM(1895), SITE(43232)), cls_34357)}; invoke(t69087, NM(3), SITE(43233), t69088, uint32_t(1)); }); }); ({ const Value t69090[] = {Value(function(w4396, "", 1, {s2_34356}, 2))}; invoke(t69089, NM(41), SITE(43234), t69090, uint32_t(1)); }); });
return ({ const Value t69091 = l_34358; ({ const Value t69092[] = {Value(function(w4397, "", 2, {}, 2))}; invoke(t69091, NM(21), SITE(43235), t69092, uint32_t(1)); }); });
}
// function 140258
Value w4440(const Call& c) { (void)c;     Value h4_34492 = c[0]; 
return Value(less(get(h4_34492, NM(223), SITE(43683)), Value(90.0), 2));
}
// function 142254
Value w4563(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34929 = c.fn->held_()[0];  Value c2_34946 = c[0]; 
return ({ const Value t71538[] = {s2_34929, c2_34946}; call(G.ready5_4223, undefined, t71538, uint32_t(2)); });
}
// function 143241
Value w4644(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35223 = c[0]; 
return ({ const Value t72189[] = {p2_35223}; call(G.bench_3740, undefined, t72189, uint32_t(1)); });
}
// function 143287
Value w4663(const Call& c) { (void)c;   const Value f3_35260 = c.fn->held_()[0]; const double rot_35261 = num(c.fn->held_()[1]); const double sc_35262 = num(c.fn->held_()[2]);  Value p2_35263 = c[0]; 
return ({ const Value t72278 = p2_35263; ({ const Value t72279[] = {Value(0.0), Value(0.0), f3_35260, Value(rot_35261), Value(sc_35262)}; invoke(t72278, NM(404), SITE(46122), t72279, uint32_t(5)); }); });
}
// function 143300
Value w4667(const Call& c) { (void)c;     Value p2_35269 = c[0]; 
{ double n3_35270 = 0.0;
for (; (n3_35270 < 11.0); (n3_35270 = (n3_35270 + 1.0))) {
{
double u_35271 = (n3_35270 * 0.62); double r_35272 = (0.075 - (n3_35270 * 0.006));
(void)({ const Value t72295 = p2_35269; ({ const Value t72296[] = {Value((std::cos(u_35271) * r_35272)), Value((std::sin(u_35271) * r_35272)), Value((0.022 - (n3_35270 * 0.0014))), TX(3582), TX(3583), Value(0.005)}; invoke(t72295, NM(80), SITE(46129), t72296, uint32_t(6)); }); });
}
} }
return undefined;
}
// oil2 144145
Value f4712(Value c2_35461, Value ACTS2_35462) { Globals& G = *now_; 
Value a2_35463 = ({ const Value t72673 = ACTS2_35462; ({ const Value t72674[] = {({ Obj* t72675 = object(2); copyInto(t72675, c2_35461); t72675->put(NM(877), TX(2701)); Value{t72675}; })}; invoke(t72673, NM(2055), SITE(46409), t72674, uint32_t(1)); }); }); const Value t72676 = c2_35461; needObject(t72676); Value G14_35464 = get(t72676, NM(398), SITE(46410)); Value up6_35465 = ({ const Value t72677[] = {G14_35464}; call(G.heightFor_4416, undefined, t72677, uint32_t(1)); }); double cut3_35466 = 2.5; Value ex_35467 = ({ const Value t72678[] = {get(G14_35464, NM(1805), SITE(46411)), Value((num(get(G14_35464, NM(99), SITE(46412))) - 1.3)), add(get(G14_35464, NM(99), SITE(46413)), Value(1.3))}; call(G.clamp33_4409, undefined, t72678, uint32_t(3)); }); double d_35468 = (less(ex_35467, get(G14_35464, NM(99), SITE(46414)), 1) ? (-1.0) : 1.0); Value x_35469 = add(ex_35467, Value((d_35468 * 1.06))); Value y02_35470 = add(up6_35465, Value(Jmax(0.1, (num(get(G14_35464, NM(503), SITE(46415))) - 0.04))));
return ({ Obj* t72679 = object(4); copyInto(t72679, a2_35463); t72679->put(NM(288), Value(function(w4713, "view", 1, {Value(cut3_35466), ex_35467, Value(d_35468), a2_35463}, 2))); t72679->put(NM(205), ({ const Value t72680 = get(a2_35463, NM(205), SITE(46416)); ({ const Value t72681[] = {Value(function(w4714, "", 1, {c2_35461}, 2))}; invoke(t72680, NM(41), SITE(46417), t72681, uint32_t(1)); }); })); t72679->put(NM(6), Value(function(w4715, "at", 1, {Value(cut3_35466), a2_35463, c2_35461, x_35469, Value(d_35468), ex_35467, y02_35470, up6_35465}, 0))); Value{t72679}; });
}
// function 144157
Value w4717(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35474 = c.fn->held_()[0];  Value p2_35480 = c[0]; 
return ({ const Value t72704[] = {p2_35480, made(SHAPE(768), {Value(less(t_35474, Value(1.0), 1))})}; call(G.pan2_3765, undefined, t72704, uint32_t(2)); });
}
// function 146225
Value w4880(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36059 = c[0]; 
return ({ const Value t74397[] = {p2_36059, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(3930), TX(3563)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(3936), TX(3961)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(3962), TX(3717)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(3884), TX(3963)})})}; call(G.tins_3755, undefined, t74397, uint32_t(2)); });
}
// function 147357
Value w4948(const Call& c) { (void)c;     Value p2_36237 = c[0]; 
(void)({ const Value t74927 = p2_36237; ({ const Value t74928[] = {TX(4080), TX(4071)}; invoke(t74927, NM(755), SITE(47576), t74928, uint32_t(2)); }); });
(void)({ const Value t74929 = p2_36237; ({ const Value t74930[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4072), Value(0.02)}; invoke(t74929, NM(156), SITE(47577), t74930, uint32_t(3)); }); });
return undefined;
}
// function 147396
Value w4964(const Call& c) { (void)c;     Value p2_36265 = c[0]; 
(void)({ const Value t75051 = p2_36265; ({ const Value t75052[] = {TX(4080), TX(4071)}; invoke(t75051, NM(755), SITE(47627), t75052, uint32_t(2)); }); });
return undefined;
}
// function 147581
Value w4999(const Call& c) { (void)c;   const double j_36374 = num(c.fn->held_()[0]);  Value p2_36378 = c[0]; 
{ double n3_36379 = 0.0;
for (; (n3_36379 < 3.0); (n3_36379 = (n3_36379 + 1.0))) {
(void)({ const Value t75279 = p2_36378; ({ const Value t75280[] = {Value(0.0), Value(((0.1 + (n3_36379 * 0.08)) + j_36374)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4118), Value((0.3 - (n3_36379 * 0.08))), TX(74)}), Value(0.012)}; invoke(t75279, NM(146), SITE(47781), t75280, uint32_t(7)); }); });
} }
return undefined;
}
// function 147660
Value w5028(const Call& c) { (void)c;     Value p2_36463 = c[0]; 
(void)({ const Value t75382 = p2_36463; ({ const Value t75383[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(2428), Value(0.014)}; invoke(t75382, NM(156), SITE(47866), t75383, uint32_t(3)); }); });
for (Walk t75384(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t75384.next();) { Value a2_36464 = t75384.now();
(void)({ const Value t75385 = p2_36463; ({ const Value t75386[] = {listed({listed({a2_36464, Value(0.11)}), listed({a2_36464, Value(0.17)})}), TX(2428), Value(0.006)}; invoke(t75385, NM(156), SITE(47867), t75386, uint32_t(3)); }); });
}
return undefined;
}
// function 147995
Value w5122(const Call& c) { (void)c;   const double dy_36747 = num(c.fn->held_()[0]); const Value run9_36752 = c.fn->held_()[1]; const Value G14_36737 = c.fn->held_()[2]; const Value drip2_36746 = c.fn->held_()[3]; const Value deep4_36754 = c.fn->held_()[4]; const Value lit6_36755 = c.fn->held_()[5];  Value p_36771 = c[0]; 
for (Walk t75936(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t75936.next();) { const Value t75937 = listOf(t75936.now()); Value dx_36772 = element(t75937, 0.0); Value l_36773 = element(t75937, 1.0); Value w_36774 = element(t75937, 2.0);
{
double y_36775 = (dy_36747 - ({ double t75938 = (num(l_36773) * num(run9_36752)); (t75938 * (truthy(get(G14_36737, NM(1140), SITE(48271))) ? 0.36 : 1.0)); }));
(void)({ const Value t75939 = p_36771; ({ const Value t75940[] = {listed({listed({add(drip2_36746, dx_36772), Value(dy_36747)}), listed({add(drip2_36746, dx_36772), Value(y_36775)})}), deep4_36754, w_36774}; invoke(t75939, NM(156), SITE(48272), t75940, uint32_t(3)); }); });
(void)({ const Value t75941 = p_36771; ({ const Value t75942[] = {add(drip2_36746, dx_36772), Value(y_36775), Value((num(w_36774) * 0.95)), deep4_36754, Value(0.0)}; invoke(t75941, NM(80), SITE(48273), t75942, uint32_t(5)); }); });
(void)({ const Value t75943 = p_36771; ({ const Value t75944[] = {Value(({ Value t75945 = add(drip2_36746, dx_36772); (num(t75945) - (num(w_36774) * 0.3)); })), Value((y_36775 + (num(w_36774) * 0.2))), Value((num(w_36774) * 0.3)), lit6_36755, Value(0.0)}; invoke(t75943, NM(80), SITE(48274), t75944, uint32_t(5)); }); });
}
}
return undefined;
}
// function 148346
Value w5199(const Call& c) { (void)c;   const Value hx7_37083 = c.fn->held_()[0]; const Value hy2_37084 = c.fn->held_()[1]; const Value t_37081 = c.fn->held_()[2];  Value p_37086 = c[0]; 
return ({ const Value t76509 = p_37086; ({ const Value t76510[] = {hx7_37083, hy2_37084, Value(function(w5200, "", 1, {t_37081}, 2)), Value(0.16)}; invoke(t76509, NM(404), SITE(48575), t76510, uint32_t(4)); }); });
}
// function 150792
Value w5266(const Call& c) { (void)c;     Value q2_37387 = c[0]; 
return element(q2_37387, 1.0);
}
// round12 150926
Value f5267(Value c2_37398, Value d_37399) { Globals& G = *now_; 
const Value t77038 = c2_37398; needObject(t77038); Value P14_37400 = get(t77038, NM(601), SITE(48935)); Value G14_37401 = get(t77038, NM(398), SITE(48936)); Value q2_37402 = ({ Value t77039 = G.SELLERS_4716; element(t77039, get(d_37399, NM(127), SITE(48937))); }); Value a2_37403 = ({ const Value t77040[] = {P14_37400}; call(G.spot4_4718, undefined, t77040, uint32_t(1)); }); Value f3_37404 = get(G14_37401, NM(330), SITE(48938)); Value e_37405 = ({ const Value t77041[] = {G14_37401}; call(G.pipe5_4711, undefined, t77041, uint32_t(1)); }); Value y_37406 = ({ const Value t77042[] = {TX(2701), add(a2_37403, Value(0.1))}; construct(G.Way2_4405, t77042, uint32_t(2)); }); Value X_37407 = add(({ Value t77043 = get(f3_37404, NM(0), SITE(48939)); add(t77043, get(f3_37404, NM(97), SITE(48940))); }), Value(0.2));
(void)({ const Value t77050 = ({ const Value t77048 = ({ const Value t77046 = ({ const Value t77044 = y_37406; ({ const Value t77045[] = {Value((-1.0))}; invoke(t77044, NM(613), SITE(48941), t77045, uint32_t(1)); }); }); ({ const Value t77047[] = {TX(743), Value(0.7)}; invoke(t77046, NM(890), SITE(48942), t77047, uint32_t(2)); }); }); ({ const Value t77049[] = {X_37407, Value(1.1)}; invoke(t77048, NM(886), SITE(48943), t77049, uint32_t(2)); }); }); ({ const Value t77051[] = {Value((-1.0))}; invoke(t77050, NM(613), SITE(48944), t77051, uint32_t(1)); }); });
Value kick_37408 = add(get(y_37406, NM(93), SITE(48945)), Value(0.45));
(void)({ const Value t77068 = ({ const Value t77066 = ({ const Value t77064 = ({ const Value t77062 = ({ const Value t77060 = ({ const Value t77058 = ({ const Value t77056 = ({ const Value t77054 = ({ const Value t77052 = y_37406; ({ const Value t77053[] = {TX(746), Value(1.2)}; invoke(t77052, NM(890), SITE(48946), t77053, uint32_t(2)); }); }); ({ const Value t77055[] = {TX(48), Value(0.5)}; invoke(t77054, NM(890), SITE(48947), t77055, uint32_t(2)); }); }); ({ const Value t77057[] = {TX(770), Value(2.2)}; invoke(t77056, NM(890), SITE(48948), t77057, uint32_t(2)); }); }); ({ const Value t77059[] = {get(G14_37401, NM(99), SITE(48949)), Value(1.2)}; invoke(t77058, NM(886), SITE(48950), t77059, uint32_t(2)); }); }); ({ const Value t77061[] = {Value((-1.0))}; invoke(t77060, NM(613), SITE(48951), t77061, uint32_t(1)); }); }); ({ const Value t77063[] = {TX(769), Value(1.7)}; invoke(t77062, NM(890), SITE(48952), t77063, uint32_t(2)); }); }); ({ const Value t77065[] = {add(get(e_37405, NM(0), SITE(48953)), Value(0.35)), Value(1.3)}; invoke(t77064, NM(886), SITE(48954), t77065, uint32_t(2)); }); }); ({ const Value t77067[] = {Value((-1.0))}; invoke(t77066, NM(613), SITE(48955), t77067, uint32_t(1)); }); }); ({ const Value t77069[] = {TX(770), Value(2.3)}; invoke(t77068, NM(890), SITE(48956), t77069, uint32_t(2)); }); });
Value back4_37409 = get(y_37406, NM(93), SITE(48957));
(void)({ const Value t77078 = ({ const Value t77076 = ({ const Value t77074 = ({ const Value t77072 = ({ const Value t77070 = y_37406; ({ const Value t77071[] = {TX(48), Value(0.6)}; invoke(t77070, NM(890), SITE(48958), t77071, uint32_t(2)); }); }); ({ const Value t77073[] = {a2_37403, Value(1.6)}; invoke(t77072, NM(886), SITE(48959), t77073, uint32_t(2)); }); }); ({ const Value t77075[] = {Value(1.0)}; invoke(t77074, NM(613), SITE(48960), t77075, uint32_t(1)); }); }); ({ const Value t77077[] = {TX(922), Value(3.4)}; invoke(t77076, NM(890), SITE(48961), t77077, uint32_t(2)); }); }); invoke(t77078, NM(82), SITE(48962), nullptr, uint32_t(0)); });
Value A3_37410 = add(kick_37408, Value(1.6)); Value B8_37411 = add(A3_37410, Value(3.0)); Value C3_37412 = add(B8_37411, Value(2.7)); Value D9_37413 = add(C3_37412, Value(2.7)); Value len_37414 = add(D9_37413, Value(3.2)); double sill3_37415 = Jmax(0.5, num(add(get(G14_37401, NM(503), SITE(48963)), Value(0.28))));
return made(SHAPE(795), {len_37414, listed({A3_37410, B8_37411, C3_37412, D9_37413}), Value(function(w5268, "view", 1, {A3_37410, B8_37411, f3_37404, G14_37401, C3_37412, Value(sill3_37415), D9_37413, e_37405, P14_37400}, 2)), listed({listed({add(kick_37408, Value(0.5)), get(q2_37402, NM(877), SITE(48964)), get(q2_37402, NM(1), SITE(48965))})}), ({ Arr* t77079 = array(4); t77079->push(listed({Value(0.1), TX(4111), Value(0.0), Value(0.5), len_37414})); t77079->push(listed({kick_37408, TX(4129), Value(0.0), Value(0.6)})); spread(t77079, (truthy(get(q2_37402, NM(2139), SITE(48966))) ? listed({listed({kick_37408, TX(1205), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t77079, (truthy(get(q2_37402, NM(1690), SITE(48967))) ? listed({listed({kick_37408, TX(948), Value(0.0), Value(0.5), add(kick_37408, Value(1.2))})}) : Value(array()))); Value{t77079}; }), Value(function(w5269, "at", 1, {D9_37413, y_37406, back4_37409, a2_37403, q2_37402, kick_37408, c2_37398, G14_37401, d_37399, A3_37410, B8_37411, f3_37404}, 0))});
}
// function 108
Value w5469(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_38059 = c[0]; 
return ({ const Value t79415 = self; ({ const Value t79416[] = {TX(4630), v_38059}; invoke(t79415, NM(1899), SITE(51395), t79416, uint32_t(2)); }); });
}
// function 256
Value w5489(const Call& c) { (void)c;     Value q2_38122 = c[0]; 
return ({ const Value t79661 = global(NM(2313), SITE(51642)); ({ const Value t79662[] = {q2_38122}; invoke(t79661, NM(2314), SITE(51643), t79662, uint32_t(1)); }); });
}
// pools 865
Value w5554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38382 = c[0]; Value q2_38383 = c[1]; 
for (Walk t80251(get(K_38382, NM(173), SITE(52095))); t80251.next();) { Value u_38384 = t80251.now();
{
if (((!equal(get(u_38384, NM(9), SITE(52096)), TX(42)) || ({ Value t80252 = get(u_38384, NM(82), SITE(52097)); less(t80252, get(K_38382, NM(88), SITE(52098)), 0); })) || ({ Value t80253 = get(u_38384, NM(81), SITE(52099)); less(t80253, get(K_38382, NM(89), SITE(52100)), 1); }))) {
continue;
}
const Value t80254 = K_38382; needObject(t80254); Value c2_38385 = get(t80254, NM(99), SITE(52101)); Value f3_38386 = get(t80254, NM(154), SITE(52102)); Value dz_38387 = get(t80254, NM(249), SITE(52103)); Value PX_38388 = get(t80254, NM(260), SITE(52104)); Value PY_38389 = get(t80254, NM(261), SITE(52105)); Value world_38390 = get(t80254, NM(90), SITE(52106)); double m3_38391 = (num(f3_38386) / num(add(Value(31.0), dz_38387))); double v_38392 = std::fabs(num(get(K_38382, NM(141), SITE(52107)))); double W6_38393 = ((3.0 + (v_38392 * 0.034)) * m3_38391); double H5_38394 = (({ double t80255 = ((1.5 * num(f3_38386)) * 3.4); (t80255 / Jpow(num(add(Value(31.0), dz_38387)), 2.0)); }) * 1.6); double a2_38395 = ({ double t80257 = (0.15 * num(q2_38383)); (t80257 * (1.0 - (0.5 * num(({ const Value t80256[] = {Value(v_38392), Value(20.0), Value(75.0)}; call(G.ease_28, undefined, t80256, uint32_t(3)); }))))); });
{ double X_38396 = ({ double t80259 = (std::ceil((num(get(u_38384, NM(81), SITE(52108))) / 12.0)) * 12.0); Jmax(t80259, (std::floor((num(get(K_38382, NM(88), SITE(52109))) / 12.0)) * 12.0)); });
for (; ({ double t80261 = X_38396; (t80261 < ({ Value t80260 = get(u_38384, NM(82), SITE(52110)); Jmin(num(t80260), num(get(K_38382, NM(89), SITE(52111)))); })); }); (void)(X_38396 = (X_38396 + 12.0))) {
{
Value x_38397 = ({ const Value t80262[] = {Value(X_38396), Value(31.0)}; call(PX_38388, undefined, t80262, uint32_t(2)); }); Value y_38398 = ({ const Value t80263[] = {({ const Value t80264 = world_38390; ({ const Value t80265[] = {Value(X_38396)}; invoke(t80264, NM(338), SITE(52112), t80265, uint32_t(1)); }); }), Value(31.0)}; call(PY_38389, undefined, t80263, uint32_t(2)); });
if ((({ Value t80266 = add(x_38397, Value(W6_38393)); less(t80266, get(get(K_38382, NM(204), SITE(52113)), NM(0), SITE(52114)), 0); }) || ({ double t80267 = (num(x_38397) - W6_38393); less(Value(t80267), get(K_38382, NM(264), SITE(52115)), 1); }))) {
continue;
}
(void)({ const Value t80268 = c2_38385; invoke(t80268, NM(54), SITE(52116), nullptr, uint32_t(0)); });
(void)({ const Value t80269 = c2_38385; ({ const Value t80270[] = {x_38397, y_38398}; invoke(t80269, NM(153), SITE(52117), t80270, uint32_t(2)); }); });
(void)({ const Value t80271 = c2_38385; ({ const Value t80272[] = {Value(W6_38393), Value(H5_38394)}; invoke(t80271, NM(128), SITE(52118), t80272, uint32_t(2)); }); });
Value g_38399 = ({ const Value t80273 = c2_38385; ({ const Value t80274[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t80273, NM(236), SITE(52119), t80274, uint32_t(6)); }); });
(void)({ const Value t80275 = g_38399; ({ const Value t80276[] = {Value(0.0), ({ const Value t80277 = K_38382; ({ const Value t80278[] = {get(K_38382, NM(584), SITE(52120)), Value(a2_38395)}; invoke(t80277, NM(188), SITE(52121), t80278, uint32_t(2)); }); })}; invoke(t80275, NM(226), SITE(52122), t80276, uint32_t(2)); }); });
(void)({ const Value t80279 = g_38399; ({ const Value t80280[] = {Value(1.0), ({ const Value t80281 = K_38382; ({ const Value t80282[] = {get(K_38382, NM(584), SITE(52123)), Value(0.0)}; invoke(t80281, NM(188), SITE(52124), t80282, uint32_t(2)); }); })}; invoke(t80279, NM(226), SITE(52125), t80280, uint32_t(2)); }); });
(void)({ const Value t80283 = g_38399; set(c2_38385, NM(49), t80283, SITE(52126)); t80283; });
(void)({ const Value t80284 = c2_38385; ({ const Value t80285[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t80284, NM(235), SITE(52127), t80285, uint32_t(4)); }); });
(void)({ const Value t80286 = c2_38385; invoke(t80286, NM(61), SITE(52128), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 1566
Value w5613(const Call& c) { Globals& G = *now_; (void)c;     const Value t81108 = listOf(c[0]); Value n3_38765 = element(t81108, 0.0); Value l_38766 = element(t81108, 1.0); 
return listed({n3_38765, ({ const Value t81109 = l_38766; ({ const Value t81110[] = {G.read_134}; invoke(t81109, NM(41), SITE(52911), t81110, uint32_t(1)); }); })});
}
// live 3086
Value w5778(const Call& c) { (void)c;   const Value water5_39115 = c.fn->held_()[0]; const Value fuel2_39116 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value LEAN4_39125 = c.fn->held_()[3]; const Value num22_39119 = c.fn->held_()[4]; const Value U2_39121 = c.fn->held_()[5];  Value p_39706 = c[0]; Value S37_39707 = c[1]; Value D9_39708 = c[2]; Value v_39709 = c[3]; 
Value t_39710 = get(v_39709, NM(93), SITE(54386)); bool hot3_39711 = ({ Value t83310 = get(v_39709, NM(28), SITE(54387)); less(t83310, get(S37_39707, NM(1067), SITE(54388)), 1); });
if (truthy(get(v_39709, NM(171), SITE(54389)))) {
{
(void)({ const Value t83315 = listed({listed({Value((-122.0)), ({ const Value t83311[] = {t_39710}; call(water5_39115, undefined, t83311, uint32_t(1)); }), Value(less(({ const Value t83312[] = {t_39710}; call(water5_39115, undefined, t83312, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t83313[] = {t_39710, D9_39708}; call(fuel2_39116, undefined, t83313, uint32_t(2)); }), Value(less(({ const Value t83314[] = {t_39710, D9_39708}; call(fuel2_39116, undefined, t83314, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t83316[] = {Value(function(w5779, "", 1, {clamp50_39112, p_39706}, 2))}; invoke(t83315, NM(12), SITE(54390), t83316, uint32_t(1)); }); });
if (hot3_39711) {
(void)({ const Value t83317 = p_39706; ({ const Value t83318[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5120)}; invoke(t83317, NM(306), SITE(54391), t83318, uint32_t(5)); }); });
}
}
}
(void)({ const Value t83319 = p_39706; ({ const Value t83320[] = {get(v_39709, NM(57), SITE(54392)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t83321 = v_39709; ({ const Value t83322[] = {(hot3_39711 ? TX(4807) : TX(252)), TX(5142)}; invoke(t83321, NM(196), SITE(54393), t83322, uint32_t(2)); }); }), ({ Obj* t83323 = object(2); copyInto(t83323, LEAN4_39125); t83323->put(NM(2400), Value(34.0)); Value{t83323}; })}; invoke(t83319, NM(2430), SITE(54394), t83320, uint32_t(6)); }); });
(void)({ const Value t83324[] = {p_39706, get(v_39709, NM(867), SITE(54395)), Value(0.0), Value(24.0), Value(21.0), TX(3781), Value(56.0)}; call(num22_39119, undefined, t83324, uint32_t(7)); });
(void)({ const Value t83325 = p_39706; ({ const Value t83326[] = {get(U2_39121, NM(86), SITE(54396)), Value(0.0), Value(40.0), Value(7.4), TX(5140)}; invoke(t83325, NM(565), SITE(54397), t83326, uint32_t(5)); }); });
{
Value w_39716 = ({ const Value t83327 = p_39706; ({ const Value t83328[] = {S37_39707, Value(({ Value t83329 = get(v_39709, NM(28), SITE(54398)); Jmin(num(t83329), num(get(S37_39707, NM(252), SITE(54399)))); }))}; invoke(t83327, NM(1353), SITE(54400), t83328, uint32_t(2)); }); }); double c2_39717 = std::cos(num(w_39716)); double s2_39718 = std::sin(num(w_39716));
(void)({ const Value t83330 = p_39706; ({ const Value t83331[] = {TX(4915), Value(4.0), Value((c2_39717 * 47.0)), Value(((-2.0) + (s2_39718 * 47.0))), Value((c2_39717 * 84.0)), Value(((-2.0) + (s2_39718 * 84.0)))}; invoke(t83330, NM(195), SITE(54401), t83331, uint32_t(6)); }); });
}
return undefined;
}
// back 3561
Value w5818(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_40002 = c[0]; Value S37_40003 = c[1]; Value D9_40004 = c[2]; 
Value W6_40005 = TX(5276); Value st4_40006 = made(SHAPE(995), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t84054 = p_40002; ({ const Value t84055[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t84056 = p_40002; ({ const Value t84057[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5277), TX(5145), TX(5220)}; invoke(t84056, NM(1031), SITE(54807), t84057, uint32_t(7)); }); }), TX(5149), Value(1.4)}; invoke(t84054, NM(242), SITE(54808), t84055, uint32_t(5)); }); });
(void)({ const Value t84058 = get(p_40002, NM(0), SITE(54809)); ({ const Value t84059[] = {listed({Value(3.0), Value(2.4)})}; invoke(t84058, NM(1093), SITE(54810), t84059, uint32_t(1)); }); });
(void)({ const Value t84060 = TX(5278); set(get(p_40002, NM(0), SITE(54811)), NM(131), t84060, SITE(54812)); t84060; });
(void)({ const double t84061 = 0.8; set(get(p_40002, NM(0), SITE(54813)), NM(135), Value(t84061), SITE(54814)); t84061; });
(void)({ const Value t84062 = get(p_40002, NM(0), SITE(54815)); ({ const Value t84063[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t84062, NM(332), SITE(54816), t84063, uint32_t(4)); }); });
(void)({ const Value t84064 = get(p_40002, NM(0), SITE(54817)); ({ const Value t84065[] = {Value(array())}; invoke(t84064, NM(1093), SITE(54818), t84065, uint32_t(1)); }); });
(void)({ const Value t84066 = p_40002; ({ const Value t84067[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(4787), TX(5279), Value(1.0)}; invoke(t84066, NM(204), SITE(54819), t84067, uint32_t(8)); }); });
for (Walk t84068(({ Arr* t84070 = array(3); t84070->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t84070->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t84070, ({ const Value t84071 = get(self, NM(1121), SITE(54820)); ({ const Value t84072[] = {Value(function(w5819, "", 1, {}, 2))}; invoke(t84071, NM(41), SITE(54821), t84072, uint32_t(1)); }); })); Value{t84070}; })); t84068.next();) { const Value t84069 = listOf(t84068.now()); Value x_40008 = element(t84069, 0.0); Value y_40009 = element(t84069, 1.0); Value r_40010 = element(t84069, 2.0);
{
(void)({ const Value t84073 = p_40002; ({ const Value t84074[] = {x_40008, y_40009, r_40010, Value(1.4), TX(5280)}; invoke(t84073, NM(306), SITE(54822), t84074, uint32_t(5)); }); });
(void)({ const Value t84075 = p_40002; ({ const Value t84076[] = {x_40008, y_40009, Value((num(r_40010) - 1.0)), TX(5033)}; invoke(t84075, NM(207), SITE(54823), t84076, uint32_t(4)); }); });
}
}
(void)({ const Value t84077 = p_40002; ({ const Value t84078[] = {S37_40003, Value((num(get(S37_40003, NM(1067), SITE(54824))) - 500.0)), get(S37_40003, NM(1067), SITE(54825)), Value(50.4), Value(4.0), TX(5281)}; invoke(t84077, NM(869), SITE(54826), t84078, uint32_t(6)); }); });
(void)({ const Value t84079 = p_40002; ({ const Value t84080[] = {S37_40003, get(S37_40003, NM(1067), SITE(54827)), get(S37_40003, NM(252), SITE(54828)), Value(50.4), Value(4.0), TX(5210)}; invoke(t84079, NM(869), SITE(54829), t84080, uint32_t(6)); }); });
(void)({ const Value t84081 = p_40002; ({ const Value t84082[] = {S37_40003, Value(53.0), made(SHAPE(1047), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W6_40005, W6_40005, TX(5272)}), Value(5.0), TX(5053)})}; invoke(t84081, NM(2431), SITE(54830), t84082, uint32_t(3)); }); });
(void)({ const Value t84083 = p_40002; ({ const Value t84084[] = {S37_40003, Value(36.0), Value(8.8), W6_40005, made(SHAPE(1021), {st4_40006, TX(5053)})}; invoke(t84083, NM(2432), SITE(54831), t84084, uint32_t(5)); }); });
(void)({ const Value t84085 = p_40002; ({ const Value t84086[] = {add(add(TX(4794), get(S37_40003, NM(2433), SITE(54832))), TX(5282)), Value(57.0), Value(32.0), Value(6.0), TX(5209), made(SHAPE(1024), {Value(40.0)})}; invoke(t84085, NM(565), SITE(54833), t84086, uint32_t(6)); }); });
(void)({ const Value t84087[] = {p_40002, Value((-57.0)), Value(14.0), Value(53.0), Value(f5694(D9_40004)), made(SHAPE(1046), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st4_40006, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_39138, undefined, t84087, uint32_t(6)); });
(void)({ const Value t84088 = p_40002; ({ const Value t84089[] = {get(U2_39121, NM(86), SITE(54834)), Value((-57.0)), Value(32.0), Value(6.4), TX(5209)}; invoke(t84088, NM(565), SITE(54835), t84089, uint32_t(5)); }); });
for (Walk t84090(({ const Value t84093 = get(self, NM(1121), SITE(54836)); invoke(t84093, NM(3), SITE(54837), nullptr, uint32_t(0)); })); t84090.next();) { const Value t84091 = listOf(t84090.now()); Value i_40011 = element(t84091, 0.0); const Value t84092 = listOf(element(t84091, 1.0)); Value X_40012 = element(t84092, 0.0); Value y_40013 = element(t84092, 1.0); Value n3_40014 = element(t84092, 2.0); Value a2_40015 = element(t84092, 3.0); Value b_40016 = element(t84092, 4.0); Value r_40017 = element(t84092, 5.0);
{
double f3_40018 = (num(r_40017) / 26.0);
{ double k_40019 = 0.0;
for (; (k_40019 <= 8.0); (k_40019 = (k_40019 + 1.0))) {
{
Value w_40020 = ({ const Value t84095[] = {Value(((-120.0) + (30.0 * k_40019)))}; call(clk2_39110, undefined, t84095, uint32_t(1)); }); double c2_40021 = std::cos(num(w_40020)); double s2_40022 = std::sin(num(w_40020)); bool q2_40023 = (Jmod(k_40019, 4.0) == 0.0);
(void)({ const Value t84096 = p_40002; ({ const Value t84097[] = {(((equal(i_40011, Value(1.0)) || equal(i_40011, Value(3.0))) ? (k_40019 == 8.0) : (k_40019 == 0.0)) ? TX(5213) : W6_40005), Value((q2_40023 ? 1.9 : 1.0)), add(X_40012, Value((c2_40021 * num(r_40017)))), add(y_40013, Value((s2_40022 * num(r_40017)))), add(X_40012, Value(((c2_40021 * (q2_40023 ? 20.0 : 22.6)) * f3_40018))), add(y_40013, Value(((s2_40022 * (q2_40023 ? 20.0 : 22.6)) * f3_40018)))}; invoke(t84096, NM(195), SITE(54838), t84097, uint32_t(6)); }); });
}
} }
if (equal(a2_40015, TX(1750))) {
{
(void)({ const Value t84098 = p_40002; ({ const Value t84099[] = {a2_40015, Value((num(X_40012) - 13.6)), add(y_40013, Value(11.0)), Value(7.0), W6_40005, made(SHAPE(96), {Value(5.0)})}; invoke(t84098, NM(565), SITE(54839), t84099, uint32_t(6)); }); });
(void)({ const Value t84100 = p_40002; ({ const Value t84101[] = {b_40016, add(X_40012, Value(13.6)), add(y_40013, Value(11.0)), Value(7.0), W6_40005, made(SHAPE(96), {Value(5.0)})}; invoke(t84100, NM(565), SITE(54840), t84101, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t84102 = p_40002; ({ const Value t84103[] = {a2_40015, Value((num(X_40012) - (13.6 * f3_40018))), add(y_40013, Value((14.0 * f3_40018))), Value(6.0), W6_40005, made(SHAPE(1039), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_40018))})}; invoke(t84102, NM(2430), SITE(54841), t84103, uint32_t(6)); }); });
(void)({ const Value t84104 = p_40002; ({ const Value t84105[] = {b_40016, add(X_40012, Value((13.6 * f3_40018))), add(y_40013, Value((14.0 * f3_40018))), Value(6.0), W6_40005, made(SHAPE(1039), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_40018))})}; invoke(t84104, NM(2430), SITE(54842), t84105, uint32_t(6)); }); });
}
}
(void)({ const Value t84106 = p_40002; ({ const Value t84107[] = {({ const Value t84108 = n3_40014; truthy(t84108) ? t84108 : TX(3546); }), X_40012, add(y_40013, Value((21.5 * f3_40018))), Value(5.0), TX(5209), made(SHAPE(1038), {Value(22.0), Value(4.0)})}; invoke(t84106, NM(565), SITE(54843), t84107, uint32_t(6)); }); });
}
}
return undefined;
}
// back 5286
Value w5942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_40818 = c[0]; Value S37_40819 = c[1]; 
Value H5_40820 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t85770 = p_40818; ({ const Value t85771[] = {H5_40820, Value(5.0), TX(5187), TX(5450), Value(1.6)}; invoke(t85770, NM(242), SITE(55869), t85771, uint32_t(5)); }); });
(void)({ const Value t85772 = p_40818; ({ const Value t85773[] = {({ const Value t85774 = H5_40820; ({ const Value t85775[] = {Value(function(w5943, "", 2, {}, 2))}; invoke(t85774, NM(41), SITE(55870), t85775, uint32_t(1)); }); }), Value(4.0), ({ const Value t85776 = p_40818; ({ const Value t85777[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5451), TX(3487)}; invoke(t85776, NM(1031), SITE(55871), t85777, uint32_t(6)); }); })}; invoke(t85772, NM(242), SITE(55872), t85773, uint32_t(3)); }); });
(void)({ const Value t85778 = self; ({ const Value t85779[] = {p_40818, S37_40819, Value(function(w5944, "", 2, {S37_40819}, 2))}; invoke(t85778, NM(909), SITE(55873), t85779, uint32_t(3)); }); });
(void)({ const Value t85780 = p_40818; ({ const Value t85781[] = {S37_40819, Value(91.0), Value(12.5), TX(5452), made(SHAPE(1021), {({ Obj* t85782 = object(2); copyInto(t85782, G.SQUARE_192); t85782->put(NM(2423), Value(0.16)); Value{t85782}; }), TX(5453)})}; invoke(t85780, NM(2432), SITE(55874), t85781, uint32_t(5)); }); });
(void)({ const Value t85783 = p_40818; ({ const Value t85784[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(5454)}; invoke(t85783, NM(242), SITE(55875), t85784, uint32_t(3)); }); });
(void)({ const Value t85785 = p_40818; ({ const Value t85786[] = {add(TX(5455), get(S37_40819, NM(2433), SITE(55876))), Value(0.0), Value(45.5), Value(7.5), TX(3874), made(SHAPE(956), {Value(1.0)})}; invoke(t85785, NM(565), SITE(55877), t85786, uint32_t(6)); }); });
(void)({ const Value t85787 = p_40818; ({ const Value t85788[] = {TX(4869), Value((-100.0)), Value(71.0), Value(7.0), TX(5456), made(SHAPE(1064), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t85787, NM(565), SITE(55878), t85788, uint32_t(6)); }); });
return undefined;
}
// X 6723
Value w6072(const Call& c) { (void)c;     Value f3_41453 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_41453))));
}
// arc 6983
Value w6098(const Call& c) { (void)c;     Value p_41566 = c[0]; Value S37_41567 = c[1]; Value col_41568 = c[2]; 
{ double i_41569 = 0.0;
for (; (i_41569 < 48.0); (i_41569 = (i_41569 + 1.0))) {
{
Value c2_41570 = ({ const Value t88273[] = {Value(({ double t88274 = ((i_41569 + 0.5) / 48.0); (t88274 * num(get(S37_41567, NM(252), SITE(57471)))); }))}; call(col_41568, undefined, t88273, uint32_t(1)); });
if (truthy(c2_41570)) {
(void)({ const Value t88275 = p_41566; ({ const Value t88276[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_41570, add(({ const Value t88277 = p_41566; ({ const Value t88278[] = {S37_41567, Value(({ double t88279 = (i_41569 / 48.0); (t88279 * num(get(S37_41567, NM(252), SITE(57472)))); }))}; invoke(t88277, NM(1353), SITE(57473), t88278, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t88280 = p_41566; ({ const Value t88281[] = {S37_41567, Value(({ double t88282 = ((i_41569 + 1.0) / 48.0); (t88282 * num(get(S37_41567, NM(252), SITE(57474)))); }))}; invoke(t88280, NM(1353), SITE(57475), t88281, uint32_t(2)); }); })) - 0.009))}; invoke(t88275, NM(306), SITE(57476), t88276, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// lamps 7183
Value w6114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41682 = c[0]; Value t_41683 = c[1]; Value L2_41684 = c[2]; Value all6_41685 = c[3]; 
bool on13_41686 = less(get(t_41683, NM(1366), SITE(57773)), Value(0.0), 1); Value left_41687 = ({ const Value t88600 = listed({({ const Value t88596 = ({ const Value t88594 = G.DRY_91; ({ const Value t88595[] = {get(get(self, NM(898), SITE(57774)), NM(78), SITE(57775))}; invoke(t88594, NM(10), SITE(57776), t88595, uint32_t(1)); }); }); truthy(t88596) ? t88596 : listed({TX(3546), Value((less(get(t_41683, NM(2419), SITE(57777)), Value(0.7), 0) || less(get(t_41683, NM(2179), SITE(57778)), Value(130.0), 1))), get(G.C_113, NM(1067), SITE(57779))}); }), listed({TX(5932), Value(!truthy(get(t_41683, NM(2178), SITE(57780)))), get(G.C_113, NM(1067), SITE(57781))}), ({ const Value t88599 = ({ const Value t88597 = G.AIR_90; ({ const Value t88598[] = {get(get(self, NM(898), SITE(57782)), NM(78), SITE(57783))}; invoke(t88597, NM(10), SITE(57784), t88598, uint32_t(1)); }); }); truthy(t88599) ? t88599 : listed({TX(4752), Value(less(get(t_41683, NM(2437), SITE(57785)), Value(108.0), 1)), get(G.C_113, NM(1067), SITE(57786))}); })}); ({ const Value t88601[] = {get(global(NM(126), SITE(57787)), NM(1505), SITE(57788))}; invoke(t88600, NM(4), SITE(57789), t88601, uint32_t(1)); }); }); Value right_41688 = listed({listed({TX(5933), Value(less(get(t_41683, NM(2179), SITE(57790)), Value(50.0), 0)), get(G.C_113, NM(867), SITE(57791))}), listed({TX(4751), ({ const Value t88607 = get(t_41683, NM(2445), SITE(57792)); !t88607.none() ? t88607 : Value(({ Value t88606 = get(t_41683, NM(2243), SITE(57793)); less(t88606, Value(Jmax(0.4, (num(({ const Value t88605 = ({ Value t88603; t88603 = ({ const Value t88604 = get(get(self, NM(898), SITE(57794)), NM(1938), SITE(57795)); if (t88604.none()) goto L88602; get(t88604, NM(252), SITE(57796)); }); L88602: t88603; }); truthy(t88605) ? t88605 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_113, NM(58), SITE(57797))}), listed({TX(5906), Value(less(get(t_41683, NM(1824), SITE(57798)), Value(60.0), 0)), get(G.C_113, NM(58), SITE(57799))})}); double y_41689 = (num(get(L2_41684, NM(1756), SITE(57800))) - 3.5); double gap3_41690 = (less(get(L2_41684, NM(314), SITE(57801)), Value(130.0), 1) ? 7.0 : 5.0); Value few_41691 = ({ const Value t88609 = ({ const bool t88608 = less(get(L2_41684, NM(314), SITE(57802)), Value(84.0), 0); t88608 ? Value(t88608) : get(self, NM(2410), SITE(57803)); }); truthy(t88609) ? t88609 : Value(!!truthy(get(L2_41684, NM(537), SITE(57804)))); });
(void)({ const Value t88611 = ({ const Value t88610[] = {Value(10.5), Value(600.0)}; call(G.F_114, undefined, t88610, uint32_t(2)); }); set(x_41682, NM(48), t88611, SITE(57805)); t88611; });
(void)({ const Value t88612 = TX(35); set(x_41682, NM(52), t88612, SITE(57806)); t88612; });
(void)({ const Value t88613 = TX(2262); set(x_41682, NM(1665), t88613, SITE(57807)); t88613; });

Value p_41694 = Value(({ Value t88614 = get(L2_41684, NM(1027), SITE(57808)); (num(t88614) - num(get(L2_41684, NM(314), SITE(57809)))); }));
for (Walk t88615(left_41687); t88615.next();) { Value i_41698 = t88615.now();
if (truthy(({ const double t88616 = f6116(i_41698, p_41694, few_41691, on13_41686, all6_41685, x_41682, y_41689); truthy(t88616) ? Value(t88616) : Value(!truthy(few_41691)); }))) {
(void)(p_41694 = ({ Value t88617 = p_41694; add(t88617, add(f6115(i_41698, x_41682), Value(gap3_41690))); }));
}
}
(void)({ const Value t88618 = p_41694; set(self, NM(2413), t88618, SITE(57810)); t88618; });
(void)(p_41694 = ({ Value t88619 = get(L2_41684, NM(1027), SITE(57811)); add(t88619, get(L2_41684, NM(314), SITE(57812))); }));
for (Walk t88620(({ const Value t88621 = right_41688; invoke(t88621, NM(177), SITE(57813), nullptr, uint32_t(0)); })); t88620.next();) { Value i_41699 = t88620.now();
if (truthy(({ const double t88623 = f6116(i_41699, Value(({ Value t88622 = p_41694; (num(t88622) - num(f6115(i_41699, x_41682))); })), few_41691, on13_41686, all6_41685, x_41682, y_41689); truthy(t88623) ? Value(t88623) : Value(!truthy(few_41691)); }))) {
(void)(p_41694 = Value(({ Value t88624 = p_41694; (num(t88624) - num(add(f6115(i_41699, x_41682), Value(gap3_41690)))); })));
}
}
(void)({ const Value t88625 = p_41694; set(self, NM(2414), t88625, SITE(57814)); t88625; });
return undefined;
}
// draw 10059
Value w6289(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42558 = c[0]; Value r_42559 = c[1]; Value s2_42560 = c[2]; 
Value q2_42561 = (less(({ const Value t90385[] = {Value(1.0)}; call(r_42559, undefined, t90385, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_349 : G.GREY_357); Value R3_42562 = (less(({ const Value t90386[] = {Value(2.0)}; call(r_42559, undefined, t90386, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_355 : G.TILE2_356);
(void)({ const Value t90387 = P14_42558; ({ const Value t90388[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_42561}; invoke(t90387, NM(204), SITE(59065), t90388, uint32_t(5)); }); });
(void)({ const Value t90389 = P14_42558; ({ const Value t90390[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t90391 = P14_42558; ({ const Value t90392[] = {R3_42562}; invoke(t90391, NM(209), SITE(59066), t90392, uint32_t(1)); }); })}; invoke(t90389, NM(203), SITE(59067), t90390, uint32_t(2)); }); });
(void)({ const Value t90393 = P14_42558; ({ const Value t90394[] = {listed({listed({Value(50.0), Value((-2.0))}), listed({Value(50.0), Value(20.0)}), listed({Value(56.0), Value(17.6)}), listed({Value(58.0), Value(15.0)}), listed({Value(58.0), Value((-2.0))})}), q2_42561}; invoke(t90393, NM(203), SITE(59068), t90394, uint32_t(2)); }); });
(void)({ const Value t90395 = P14_42558; ({ const Value t90396[] = {listed({listed({Value(49.0), Value(19.7)}), listed({Value(47.0), Value(34.0)}), listed({Value(53.0), Value(27.0)}), listed({Value(58.6), Value(14.8)})}), ({ const Value t90397 = P14_42558; ({ const Value t90398[] = {R3_42562}; invoke(t90397, NM(209), SITE(59069), t90398, uint32_t(1)); }); })}; invoke(t90395, NM(203), SITE(59070), t90396, uint32_t(2)); }); });
(void)({ const Value t90399[] = {P14_42558, ({ const Value t90400 = global(NM(126), SITE(59071)); ({ const Value t90401[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w6290, "", 2, {}, 2))}; invoke(t90400, NM(127), SITE(59072), t90401, uint32_t(2)); }); }), G.DARK_365}; call(G.gothic_364, undefined, t90399, uint32_t(3)); });
(void)({ const Value t90402[] = {P14_42558, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_42560, Value(0.3)}; call(G.win_359, undefined, t90402, uint32_t(9)); });
{ double e_42565 = 0.0;
for (; (e_42565 < 8.0); (e_42565 = (e_42565 + 1.0))) {
{
(void)({ const Value t90404 = P14_42558; ({ const Value t90405[] = {Value((12.0 + (e_42565 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_42561}; invoke(t90404, NM(204), SITE(59073), t90405, uint32_t(5)); }); });
(void)({ const Value t90406[] = {P14_42558, Value((12.0 + (e_42565 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_42561, Value(0.1)}; call(G.tri_358, undefined, t90406, uint32_t(7)); });
}
} }
(void)({ const Value t90407 = P14_42558; ({ const Value t90408[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_42561}; invoke(t90407, NM(204), SITE(59074), t90408, uint32_t(5)); }); });
(void)({ const Value t90409[] = {P14_42558, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK_365}; call(G.gothic_364, undefined, t90409, uint32_t(3)); });
(void)({ const Value t90410[] = {P14_42558, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_361, undefined, t90410, uint32_t(4)); });
for (Walk t90411(listed({Value(0.0), Value(10.0)})); t90411.next();) { Value a2_42566 = t90411.now();
{
(void)({ const Value t90412 = P14_42558; ({ const Value t90413[] = {a2_42566, Value((-2.0)), Value(1.4), Value(44.0), q2_42561}; invoke(t90412, NM(204), SITE(59075), t90413, uint32_t(5)); }); });
(void)({ const Value t90414[] = {P14_42558, a2_42566, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_355, Value(0.1)}; call(G.tri_358, undefined, t90414, uint32_t(7)); });
}
}
(void)({ const Value t90415 = P14_42558; ({ const Value t90416[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t90417 = P14_42558; ({ const Value t90418[] = {(less(({ const Value t90419[] = {Value(3.0)}; call(r_42559, undefined, t90419, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_354 : G.SLATE2_355)}; invoke(t90417, NM(209), SITE(59076), t90418, uint32_t(1)); }); })}; invoke(t90415, NM(203), SITE(59077), t90416, uint32_t(2)); }); });
(void)({ const Value t90420[] = {P14_42558, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross_360, undefined, t90420, uint32_t(4)); });
return undefined;
}
// dep 10725
double f6353(Value e_42916) { 
return (1.0 - (1.0 / (1.0 + (num(e_42916) * 0.34))));
}
// villagers 12340
Value w6454(const Call& c) { Globals& G = *now_; (void)c;     Value K_43619 = c[0]; Value q2_43620 = c[1]; Value T4_43621 = c[2]; 
(void)({ const Value t93393 = K_43619; ({ const Value t93394[] = {q2_43620, Value(45.0), Value(1.25), ({ Obj* t93395 = object(3); copyInto(t93395, ({ const Value t93396 = K_43619; ({ const Value t93397[] = {get(q2_43620, NM(78), SITE(61132))}; invoke(t93396, NM(323), SITE(61133), t93397, uint32_t(1)); }); })); t93395->put(NM(115), Value((less(get(K_43619, NM(300), SITE(61135)), Value(0.4), 1) ? 3.0 : (less(({ const Value t93398 = T4_43621; ({ const Value t93399[] = {Value(3.0)}; invoke(t93398, NM(97), SITE(61134), t93399, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t93395->put(NM(116), ({ Value t93400 = G.HATS_424; element(t93400, Jmod(std::fabs(num(get(q2_43620, NM(78), SITE(61136)))), 5.0)); })); Value{t93395}; }), (less(({ const Value t93401 = T4_43621; ({ const Value t93402[] = {Value(4.0)}; invoke(t93401, NM(97), SITE(61137), t93402, uint32_t(1)); }); }), Value(0.3), 0) ? TX(495) : null), (less(({ const Value t93405 = T4_43621; ({ const Value t93406[] = {Value(5.0)}; invoke(t93405, NM(97), SITE(61140), t93406, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t93403 = K_43619; ({ const Value t93404[] = {add(get(q2_43620, NM(78), SITE(61138)), Value(9.0))}; invoke(t93403, NM(323), SITE(61139), t93404, uint32_t(1)); }); }) : null)}; invoke(t93393, NM(1444), SITE(61141), t93394, uint32_t(6)); }); });
if (less(({ const Value t93407 = T4_43621; ({ const Value t93408[] = {Value(6.0)}; invoke(t93407, NM(97), SITE(61142), t93408, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t93409 = K_43619; ({ const Value t93410[] = {add(get(q2_43620, NM(81), SITE(61143)), Value(7.0)), get(q2_43620, NM(74), SITE(61144)), ({ Obj* t93411 = object(3); copyInto(t93411, ({ const Value t93412 = K_43619; ({ const Value t93413[] = {add(get(q2_43620, NM(78), SITE(61145)), Value(4.0))}; invoke(t93412, NM(323), SITE(61146), t93413, uint32_t(1)); }); })); t93411->put(NM(84), TX(48)); t93411->put(NM(85), Value((-1.0))); Value{t93411}; })}; invoke(t93409, NM(96), SITE(61147), t93410, uint32_t(3)); }); });
(void)({ const Value t93414 = K_43619; ({ const Value t93415[] = {add(get(q2_43620, NM(81), SITE(61148)), Value(8.1)), get(q2_43620, NM(74), SITE(61149)), ({ Obj* t93416 = object(3); copyInto(t93416, ({ const Value t93417 = K_43619; ({ const Value t93418[] = {add(get(q2_43620, NM(78), SITE(61150)), Value(5.0))}; invoke(t93417, NM(323), SITE(61151), t93418, uint32_t(1)); }); })); t93416->put(NM(84), TX(46)); t93416->put(NM(85), Value((-1.0))); Value{t93416}; })}; invoke(t93414, NM(96), SITE(61152), t93415, uint32_t(3)); }); });
}
return undefined;
}
// settlement 12940
Value w6489(const Call& c) { Globals& G = *now_; (void)c;     Value K_43903 = c[0]; Value i_43904 = c[1]; Value T4_43905 = c[2]; 
double n3_43906 = (4.0 + double(i32((num(({ const Value t94282 = T4_43905; ({ const Value t94283[] = {Value(1.0)}; invoke(t94282, NM(97), SITE(61786), t94283, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_43907 = double(i32((num(({ const Value t94284 = T4_43905; ({ const Value t94285[] = {Value(2.0)}; invoke(t94284, NM(97), SITE(61787), t94285, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_43908 = 0.0;
for (; (e_43908 < n3_43906); (e_43908 = (e_43908 + 1.0))) {
{
Value P14_43909 = f89(K_43903, T4_43905, made(SHAPE(1141), {Value(((e_43908 - (n3_43906 / 2.0)) * 16.5)), Value(1.0)})); Value s2_43910 = ({ Value t94287 = get(i_43904, NM(72), SITE(61788)); add(t94287, Value((e_43908 * 7.0))); }); Value wall4_43911 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_43907);
(void)({ const Value t94288 = P14_43909; ({ const Value t94289[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall4_43911, G.TILE_266, Value(1.6)}; invoke(t94288, NM(123), SITE(61789), t94289, uint32_t(8)); }); });
(void)({ const Value t94290 = P14_43909; ({ const Value t94291[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_43907) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall4_43911)}; invoke(t94290, NM(203), SITE(61790), t94291, uint32_t(2)); }); });
(void)({ const Value t94292 = P14_43909; ({ const Value t94293[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_43910, made(SHAPE(25), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t94292, NM(214), SITE(61791), t94293, uint32_t(10)); }); });
(void)({ const Value t94294 = P14_43909; ({ const Value t94295[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_43910, Value(1.0))}; invoke(t94294, NM(214), SITE(61792), t94295, uint32_t(9)); }); });
(void)({ const Value t94296 = P14_43909; ({ const Value t94297[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t94296, NM(204), SITE(61793), t94297, uint32_t(5)); }); });
(void)({ const Value t94298 = P14_43909; ({ const Value t94299[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t94298, NM(204), SITE(61794), t94299, uint32_t(5)); }); });
if ((less(({ const Value t94300[] = {s2_43910, Value(3.0)}; call(G.hash_29, undefined, t94300, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K_43903, NM(201), SITE(61795))))) {
(void)({ const Value t94301 = P14_43909; ({ const Value t94302[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t94303[] = {get(get(K_43903, NM(91), SITE(61796)), NM(70), SITE(61797)), Value(14.0), Value(6.0)}; call(G.ease_28, undefined, t94303, uint32_t(3)); })))), Value(5.0)}; invoke(t94301, NM(220), SITE(61798), t94302, uint32_t(7)); }); });
}
if (less(get(T4_43905, NM(191), SITE(61799)), Value(1.6), 1)) {
(void)({ const Value t94304 = P14_43909; ({ const Value t94305[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t94304, NM(203), SITE(61800), t94305, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// has 14413
Value w6607(const Call& c) { (void)c;   const Value k_44836 = c.fn->held_()[0];  Value R3_44842 = c[0]; 
return element(R3_44842, k_44836);
}
// species 14965
Value w6650(const Call& c) { (void)c;     Value r_44989 = c[0]; 
return (less(r_44989, Value(0.5), 0) ? listed({TX(70), Value(6.0), Value(11.0)}) : (less(r_44989, Value(0.7), 0) ? listed({TX(1628), Value(12.0), Value(18.0)}) : listed({TX(77), Value(1.5), Value(3.0)})));
}
// now3 18429
bool f6818(Value l_45725, Value was_45722, double ttc_45721) { 
return (less(was_45722, l_45725, 1) && less(Value(ttc_45721), l_45725, 2));
}
// see 18479
Value w6820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45734 = c[0]; Value lane3_45735 = c[1]; 
Value T4_45736 = get(self, NM(798), SITE(64783)); Value q2_45737 = ({ Obj* t99121 = object(2); copyInto(t99121, G.DARK2_602); copyInto(t99121, get(get(self, NM(1121), SITE(64784)), NM(179), SITE(64785))); Value{t99121}; }); bool day17_45738 = !truthy(get(T4_45736, NM(2506), SITE(64786))); Value used_45739 = (truthy(lane3_45735) ? Value(1.0) : ({ const Value t99122[] = {Value(std::exp(((30.0 - num(get(T4_45736, NM(1748), SITE(64787)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t99122, uint32_t(3)); })); double p_45740 = (num((less(get(o_45734, NM(85), SITE(64789)), Value(0.0), 1) ? Value(0.95) : get(q2_45737, NM(2509), SITE(64788)))) * num(used_45739));
(void)({ const double t99123 = 0.0; set(o_45734, NM(2508), Value(t99123), SITE(64790)); t99123; });
if (less(({ const Value t99124 = self; invoke(t99124, NM(1274), SITE(64791), nullptr, uint32_t(0)); }), Value(p_45740), 1)) {
return undefined;
}
Value r_45741 = ({ const Value t99125 = self; invoke(t99125, NM(1274), SITE(64792), nullptr, uint32_t(0)); });
bool f3_45742 = less(r_45741, (day17_45738 ? Value(0.4) : get(q2_45737, NM(543), SITE(64793))), 0);
if (truthy(({ const bool t99131 = (less(r_45741, Value((1.0 - num((day17_45738 ? Value(0.8) : get(q2_45737, NM(2495), SITE(64794)))))), 1) && ({ Value t99126 = get(T4_45736, NM(94), SITE(64795)); less(t99126, get(self, NM(474), SITE(64796)), 1); })); !t99131 ? Value(t99131) : ({ const Value t99127 = self; ({ const Value t99128[] = {o_45734, ({ const Value t99129[] = {get(q2_45737, NM(2499), SITE(64797)), ({ const Value t99130 = self; invoke(t99130, NM(1274), SITE(64798), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t99129, uint32_t(2)); }), (day17_45738 ? TX(6148) : TX(1400))}; invoke(t99127, NM(2495), SITE(64799), t99128, uint32_t(3)); }); }); }))) {
{
(void)({ const double t99132 = 1.0; set(o_45734, NM(2508), Value(t99132), SITE(64800)); t99132; });
(void)({ const Value t99135 = ({ Value t99134 = add(get(T4_45736, NM(94), SITE(64801)), Value(0.6)); add(t99134, Value((1.6 * num(({ const Value t99133 = self; invoke(t99133, NM(1274), SITE(64802), nullptr, uint32_t(0)); }))))); }); set(self, NM(474), t99135, SITE(64803)); t99135; });
}
} else {
(void)(f3_45742 = true);
}
if (f3_45742) {
(void)({ const double t99137 = (0.9 + (0.6 * num(({ const Value t99136 = self; invoke(t99136, NM(1274), SITE(64804), nullptr, uint32_t(0)); })))); set(o_45734, NM(180), Value(t99137), SITE(64805)); t99137; });
}
return undefined;
}
// car 18838
Value w6850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45820 = c[0]; 
Value art2_45821 = ({ Value t99342; t99342 = ({ const Value t99343 = get(get(self, NM(798), SITE(65047)), NM(1365), SITE(65048)); if (t99343.none()) goto L99341; get(t99343, NM(1368), SITE(65049)); }); L99341: t99342; });
Value l_45822 = ({ const Value t99344 = get(q2_45820, NM(1363), SITE(65050)); ({ const Value t99345[] = {Value(function(w6851, "", 1, {art2_45821}, 2))}; invoke(t99344, NM(4), SITE(65051), t99345, uint32_t(1)); }); });
return ({ const Value t99346[] = {(truthy(lengthOf(l_45822, SITE(65053))) ? l_45822 : get(q2_45820, NM(1363), SITE(65052))), ({ const Value t99347 = self; invoke(t99347, NM(1274), SITE(65054), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t99346, uint32_t(2)); });
}
// function 19103
Value w6880(const Call& c) { (void)c;   const Value used_45980 = c.fn->held_()[0];  Value i_45983 = c[0]; 
return Value(!truthy(({ const Value t99828 = used_45980; ({ const Value t99829[] = {i_45983}; invoke(t99828, NM(10), SITE(65544), t99829, uint32_t(1)); }); })));
}
// function 19354
Value w6908(const Call& c) { (void)c;   const Value s2_46118 = c.fn->held_()[0]; const Value x_46128 = c.fn->held_()[1];  Value o_46134 = c[0]; 
return Value(((!truthy(get(o_46134, NM(497), SITE(65957))) && less(get(o_46134, NM(81), SITE(65958)), s2_46118, 1)) && ({ Value t100198 = get(o_46134, NM(81), SITE(65959)); less(t100198, add(x_46128, Value(120.0)), 0); })));
}
// function 19697
Value w6940(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_46290 = c[0]; 
return Value(({ Value t100568 = get(e_46290, NM(524), SITE(66353)); equal(t100568, get(self, NM(798), SITE(66354))); }));
}
// call 21639
Value w7052(const Call& c) { Globals& G = *now_; (void)c;     Value t_47069 = c[0]; 
return made(SHAPE(1234), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t102945[] = {Value(0.0), ({ const Value t102946[] = {Value((num(t_47069) * 1.3))}; call(G.sin2_668, undefined, t102946, uint32_t(1)); })}; call(G.max2_671, undefined, t102945, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t102947[] = {Value((num(t_47069) * 0.6))}; call(G.sin2_668, undefined, t102947, uint32_t(1)); })))), Value(0.03)});
}
// sit 21688
Value w7074(const Call& c) { Globals& G = *now_; (void)c;     Value t_47101 = c[0]; 
return made(SHAPE(1240), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t103004[] = {Value((num(t_47101) * 0.5))}; call(G.sin2_668, undefined, t103004, uint32_t(1)); }))))});
}
// pushup 21802
Value w7142(const Call& c) { Globals& G = *now_; (void)c;     Value t_47179 = c[0]; 
double u_47180 = (0.5 + (0.5 * num(({ const Value t103132[] = {Value((num(t_47179) * 3.4))}; call(G.sin2_668, undefined, t103132, uint32_t(1)); }))));
return made(SHAPE(1240), {({ const Value t103133[] = {Value(0.22), Value(0.36), Value(u_47180)}; call(G.mix3_677, undefined, t103133, uint32_t(3)); }), ({ const Value t103134[] = {Value(1.5), Value(1.32), Value(u_47180)}; call(G.mix3_677, undefined, t103134, uint32_t(3)); }), listed({Value(0.04), ({ const Value t103135[] = {Value((-0.2)), Value((-0.45)), Value(u_47180)}; call(G.mix3_677, undefined, t103135, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t103136[] = {Value((-0.2)), Value((-0.45)), Value(u_47180)}; call(G.mix3_677, undefined, t103136, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// rail 25786
Value w7251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47574 = c[0]; Value side7_47575 = c[1]; 
double i_47576 = std::floor((num(s2_47574) / G.STEP3_789));
if (!truthy(({ const Value t103793 = self; ({ const Value t103794[] = {Value(i_47576), side7_47575}; invoke(t103793, NM(171), SITE(69444), t103794, uint32_t(2)); }); }))) {
return null;
}
double a2_47577 = i_47576; double b_47578 = (i_47576 + 1.0);
{ double e_47586 = 0.0;
for (; truthy(({ const bool t103798 = (e_47586 < 4.0); !t103798 ? Value(t103798) : ({ const Value t103796 = self; ({ const Value t103797[] = {Value((a2_47577 - 1.0)), side7_47575}; invoke(t103796, NM(171), SITE(69445), t103797, uint32_t(2)); }); }); })); (e_47586 = (e_47586 + 1.0))) {
(a2_47577 = (a2_47577 - 1.0));
} }
{ double e_47587 = 0.0;
for (; truthy(({ const bool t103802 = (e_47587 < 4.0); !t103802 ? Value(t103802) : ({ const Value t103800 = self; ({ const Value t103801[] = {Value(b_47578), side7_47575}; invoke(t103800, NM(171), SITE(69446), t103801, uint32_t(2)); }); }); })); (e_47587 = (e_47587 + 1.0))) {
(b_47578 = (b_47578 + 1.0));
} }
double A3_47579 = ({ double t103803 = a2_47577; (t103803 * G.STEP3_789); }); double B8_47580 = ({ double t103804 = b_47578; (t103804 * G.STEP3_789); }); Value w_47581 = get(self, NM(32), SITE(69447)); Value R3_47582 = ({ Value t103807 = get(get(w_47581, NM(62), SITE(69448)), NM(365), SITE(69449)); element(t103807, get(({ const Value t103805 = w_47581; ({ const Value t103806[] = {s2_47574}; invoke(t103805, NM(64), SITE(69450), t103806, uint32_t(1)); }); }), NM(67), SITE(69451))); }); Value k_47583 = (truthy(get(R3_47582, NM(405), SITE(69453))) ? ({ const Value t103808[] = {get(w_47581, NM(72), SITE(69452)), Value(646.0), Value(std::floor(((i_47576 * G.STEP3_789) / 2600.0)))}; call(G.hash_29, undefined, t103808, uint32_t(3)); }) : Value(0.0));
double left_47584 = (truthy(({ const Value t103813 = ({ const Value t103809 = self; ({ const Value t103810[] = {Value((a2_47577 - 1.0)), side7_47575}; invoke(t103809, NM(171), SITE(69454), t103810, uint32_t(2)); }); }); truthy(t103813) ? t103813 : Value(equal(({ const Value t103811 = self; ({ const Value t103812[] = {Value((A3_47579 - 6.0)), side7_47575}; invoke(t103811, NM(356), SITE(69455), t103812, uint32_t(2)); }); }), TX(41))); })) ? 99.0 : (num(s2_47574) - A3_47579)); double right_47585 = (truthy(({ const Value t103818 = ({ const Value t103814 = self; ({ const Value t103815[] = {Value(b_47578), side7_47575}; invoke(t103814, NM(171), SITE(69456), t103815, uint32_t(2)); }); }); truthy(t103818) ? t103818 : Value(equal(({ const Value t103816 = self; ({ const Value t103817[] = {Value((B8_47580 + 6.0)), side7_47575}; invoke(t103816, NM(356), SITE(69457), t103817, uint32_t(2)); }); }), TX(41))); })) ? 99.0 : (B8_47580 - num(s2_47574)));
return made(SHAPE(1276), {Value(A3_47579), Value(B8_47580), Value((less(k_47583, Value(0.4), 0) ? 0.0 : (less(k_47583, Value(0.7), 0) ? 1.0 : 2.0))), ({ const Value t103819[] = {({ const Value t103820[] = {Value((Jmin(left_47584, right_47585) / 9.0))}; call(G.clamp_25, undefined, t103820, uint32_t(1)); })}; call(G.S_27, undefined, t103819, uint32_t(1)); })});
}
// fits 25825
Value w7257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47619 = c[0]; Value side7_47620 = c[1]; 
Value w_47621 = get(self, NM(32), SITE(69497)); Value R3_47622 = ({ Value t103873 = get(G.BAY_786, NM(314), SITE(69498)); add(t103873, get(G.BAY_786, NM(304), SITE(69499))); }); Value c2_47623 = ({ const Value t103874 = w_47621; ({ const Value t103875[] = {X_47619}; invoke(t103874, NM(64), SITE(69500), t103875, uint32_t(1)); }); });
if (truthy(({ const Value t103881 = ({ const Value t103878 = ({ const Value t103877 = ({ const Value t103876 = get(w_47621, NM(63), SITE(69501)); truthy(t103876) ? t103876 : get(self, NM(291), SITE(69502)); }); truthy(t103877) ? t103877 : Value(((num(X_47619) - num(get(c2_47623, NM(324), SITE(69503)))) < 400.0)); }); truthy(t103878) ? t103878 : Value(((num(get(c2_47623, NM(82), SITE(69504))) - num(X_47619)) < 400.0)); }); truthy(t103881) ? t103881 : ({ const Value t103879 = self; ({ const Value t103880[] = {X_47619, side7_47620, add(R3_47622, Value(25.0))}; invoke(t103879, NM(356), SITE(69505), t103880, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_47624 = ({ const Value t103882 = w_47621; ({ const Value t103883[] = {X_47619}; invoke(t103882, NM(87), SITE(69506), t103883, uint32_t(1)); }); });
if (truthy(({ const Value t103888 = ({ const Value t103885 = ({ const bool t103884 = (less(get(q2_47624, NM(480), SITE(69507)), Value(0.02), 1) || less(get(q2_47624, NM(86), SITE(69508)), Value(2.1), 1)); t103884 ? Value(t103884) : get(get(c2_47623, NM(65), SITE(69509)), NM(66), SITE(69510)); }); truthy(t103885) ? t103885 : get(get(c2_47623, NM(65), SITE(69511)), NM(98), SITE(69512)); }); truthy(t103888) ? t103888 : Value((std::fabs(num(element(({ const Value t103886 = c2_47623; ({ const Value t103887[] = {Value((num(X_47619) - num(get(c2_47623, NM(324), SITE(69513)))))}; invoke(t103886, NM(411), SITE(69514), t103887, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t103889(({ const Value t103890 = w_47621; ({ const Value t103891[] = {Value((num(X_47619) - 300.0)), add(X_47619, Value(300.0))}; invoke(t103890, NM(83), SITE(69515), t103891, uint32_t(2)); }); })); t103889.next();) { Value i_47625 = t103889.now();
if ((((((((equal(get(i_47625, NM(9), SITE(69516)), TX(159)) && less(get(i_47625, NM(74), SITE(69517)), Value(130.0), 0)) || equal(get(i_47625, NM(9), SITE(69518)), TX(163))) && less(side7_47620, Value(0.0), 0)) && ({ double t103892 = std::fabs((num(get(i_47625, NM(81), SITE(69519))) - num(X_47619))); less(Value(t103892), add(R3_47622, Value(30.0)), 0); })) || ((((equal(get(i_47625, NM(9), SITE(69520)), TX(181)) || equal(get(i_47625, NM(9), SITE(69521)), TX(163))) || equal(get(i_47625, NM(9), SITE(69522)), TX(160))) || equal(get(i_47625, NM(9), SITE(69523)), TX(162))) && ({ double t103893 = std::fabs((num(get(i_47625, NM(81), SITE(69524))) - num(X_47619))); less(Value(t103893), add(R3_47622, Value(8.0)), 0); }))) || (equal(get(i_47625, NM(9), SITE(69525)), TX(41)) && ({ double t103894 = std::fabs(((num(get(i_47625, NM(81), SITE(69526))) - 45.0) - num(X_47619))); less(Value(t103894), add(R3_47622, Value(8.0)), 0); }))) || (equal(get(i_47625, NM(9), SITE(69527)), TX(42)) && ({ double t103895 = std::fabs(((num(get(i_47625, NM(81), SITE(69528))) - 130.0) - num(X_47619))); less(Value(t103895), add(R3_47622, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t103896(({ const Value t103897 = w_47621; ({ const Value t103898[] = {X_47619, add(X_47619, Value(2300.0))}; invoke(t103897, NM(83), SITE(69529), t103898, uint32_t(2)); }); })); t103896.next();) { Value i_47626 = t103896.now();
if (truthy(({ const Value t103899 = (equal(get(i_47626, NM(9), SITE(69531)), TX(17)) ? listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)}) : (equal(get(i_47626, NM(9), SITE(69530)), TX(18)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t103900[] = {Value(function(w7258, "", 1, {i_47626, X_47619, R3_47622}, 2))}; invoke(t103899, NM(8), SITE(69532), t103900, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t103901 = w_47621; ({ const Value t103902[] = {Value((num(X_47619) - 60.0)), add(X_47619, Value(460.0))}; invoke(t103901, NM(378), SITE(69533), t103902, uint32_t(2)); }); }), SITE(69534)))) {
return Value(false);
}
for (Walk t103903(listed({Value((-num(R3_47622))), Value(((-num(R3_47622)) / 2.0)), Value(0.0), Value((num(R3_47622) / 2.0)), R3_47622})); t103903.next();) { Value e_47628 = t103903.now();
{
Value s2_47629 = add(X_47619, e_47628); Value H5_47630 = ({ const Value t103904 = w_47621; ({ const Value t103905[] = {s2_47629}; invoke(t103904, NM(338), SITE(69535), t103905, uint32_t(1)); }); }); Value p_47631 = ({ const Value t103906 = w_47621; ({ const Value t103907[] = {s2_47629}; invoke(t103906, NM(87), SITE(69536), t103907, uint32_t(1)); }); });
if (truthy(({ const bool t103916 = (({ Value t103908 = get(p_47631, NM(1), SITE(69537)); !equal(t103908, get(q2_47624, NM(1), SITE(69538))); }) || (std::fabs(({ Value t103913 = ({ const Value t103909 = w_47621; ({ const Value t103910[] = {add(s2_47629, Value(5.0))}; invoke(t103909, NM(338), SITE(69539), t103910, uint32_t(1)); }); }); (num(t103913) - num(({ const Value t103911 = w_47621; ({ const Value t103912[] = {Value((num(s2_47629) - 5.0))}; invoke(t103911, NM(338), SITE(69540), t103912, uint32_t(1)); }); }))); })) > 0.7)); t103916 ? Value(t103916) : ({ const Value t103914 = self; ({ const Value t103915[] = {s2_47629, side7_47620}; invoke(t103914, NM(463), SITE(69541), t103915, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t103917(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t103917.next();) { const Value t103918 = listOf(t103917.now()); Value z_47632 = element(t103918, 0.0); Value up6_47633 = element(t103918, 1.0);
if (less(Value(std::fabs((num(H5_47630) - num(({ const Value t103919 = self; ({ const Value t103920[] = {s2_47629, z_47632, side7_47620}; invoke(t103919, NM(336), SITE(69542), t103920, uint32_t(3)); }); }))))), up6_47633, 1)) {
return Value(false);
}
}
for (Walk t103921(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t103921.next();) { Value d_47634 = t103921.now();
if (truthy(({ const Value t103922 = self; ({ const Value t103923[] = {Value(std::floor(({ Value t103924 = add(s2_47629, d_47634); (num(t103924) / G.STEP3_789); }))), side7_47620}; invoke(t103922, NM(171), SITE(69543), t103923, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t103930 = less(side7_47620, Value(0.0), 0); !t103930 ? Value(t103930) : ({ Value t103926; t103926 = lengthOf(({ const Value t103927 = get(self, NM(62), SITE(69544)); const Value t103928 = get(t103927, NM(1321), SITE(69545)); if (t103928.none()) goto L103925; ({ const Value t103929[] = {Value(((num(X_47619) - num(R3_47622)) - 5.0)), add(add(X_47619, R3_47622), Value(5.0))}; call(t103928, t103927, t103929, uint32_t(2)); }); }), SITE(69546)); L103925: t103926; }); }))) {
return Value(false);
}
return Value(true);
}
// track 25856
Value w7263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47642 = c[0]; Value z_47643 = c[1]; Value side7_47644 = c[2]; 
Value w_47645 = get(self, NM(32), SITE(69562)); Value q2_47646 = ({ const Value t103953 = w_47645; ({ const Value t103954[] = {X_47642}; invoke(t103953, NM(87), SITE(69563), t103954, uint32_t(1)); }); });
if (truthy(({ const Value t103960 = ({ const Value t103957 = ({ const Value t103955 = self; ({ const Value t103956[] = {X_47642, side7_47644, Value(16.0)}; invoke(t103955, NM(356), SITE(69564), t103956, uint32_t(3)); }); }); truthy(t103957) ? t103957 : Value(less(get(q2_47646, NM(480), SITE(69565)), Value(0.02), 1)); }); truthy(t103960) ? t103960 : ({ const Value t103958 = self; ({ const Value t103959[] = {X_47642, side7_47644}; invoke(t103958, NM(463), SITE(69566), t103959, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t103961(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t103961.next();) { Value d_47649 = t103961.now();
if (truthy(({ const Value t103962 = self; ({ const Value t103963[] = {Value(std::floor(({ Value t103964 = add(X_47642, d_47649); (num(t103964) / G.STEP3_789); }))), side7_47644}; invoke(t103962, NM(171), SITE(69567), t103963, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t103970 = less(side7_47644, Value(0.0), 0); !t103970 ? Value(t103970) : ({ Value t103966; t103966 = lengthOf(({ const Value t103967 = get(self, NM(62), SITE(69568)); const Value t103968 = get(t103967, NM(1321), SITE(69569)); if (t103968.none()) goto L103965; ({ const Value t103969[] = {Value((num(X_47642) - 20.0)), add(X_47642, Value(20.0))}; call(t103968, t103967, t103969, uint32_t(2)); }); }), SITE(69570)); L103965: t103966; }); }))) {
return Value(false);
}
Value was_47647 = ({ const Value t103971 = w_47645; ({ const Value t103972[] = {X_47642}; invoke(t103971, NM(338), SITE(69571), t103972, uint32_t(1)); }); }); double at11_47648 = 45.0;
if ((std::fabs(({ Value t103975 = ({ const Value t103973 = self; ({ const Value t103974[] = {X_47642, Value(53.0), side7_47644}; invoke(t103973, NM(336), SITE(69572), t103974, uint32_t(3)); }); }); (num(t103975) - num(was_47647)); })) > 1.6)) {
return Value(false);
}
{ double e_47650 = 53.0;
for (; less(Value(e_47650), z_47643, 2); (void)(e_47650 = (e_47650 + 5.0))) {
{
Value h4_47651 = ({ const Value t103977 = self; ({ const Value t103978[] = {X_47642, Value(e_47650), side7_47644}; invoke(t103977, NM(336), SITE(69573), t103978, uint32_t(3)); }); });
if (({ double t103980 = std::fabs((num(h4_47651) - num(was_47647))); (t103980 > ((0.24 * ({ double t103979 = e_47650; (t103979 - at11_47648); })) + 0.3)); })) {
return Value(false);
}
(void)(was_47647 = h4_47651);
(void)(at11_47648 = e_47650);
}
} }
return Value(true);
}
// inLane 25982
Value w7286(const Call& c) { Globals& G = *now_; (void)c;     Value du_47714 = c[0]; Value yaw_47715 = c[1]; 
return Value((less(({ const Value t104110[] = {du_47714}; call(G.abs4_808, undefined, t104110, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t104111[] = {yaw_47715}; call(G.abs4_808, undefined, t104111, uint32_t(1)); }), Value(0.06), 0)));
}
// function 26144
Value w7303(const Call& c) { (void)c;   const Value v_47772 = c.fn->held_()[0];  Value i_47773 = c[0]; 
return ({ const Value t104228[] = {({ const Value t104229 = v_47772; ({ const Value t104230[] = {i_47773, add(i_47773, Value(2.0))}; invoke(t104229, NM(187), SITE(69756), t104230, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(69755)), undefined, t104228, uint32_t(2)); });
}
// function 26930
Value w7350(const Call& c) { (void)c;   const Value w_47897 = c.fn->held_()[0]; const Value th_47896 = c.fn->held_()[1];  Value K_47898 = c[0]; Value i_47899 = c[1]; Value B8_47900 = c[2]; Value T4_47901 = c[3]; Value box10_47902 = c[4]; 
const Value t104713 = K_47898; needObject(t104713); Value css11_47903 = get(t104713, NM(188), SITE(70174)); Value L2_47904 = get(t104713, NM(190), SITE(70175)); Value c2_47905 = get(t104713, NM(99), SITE(70176)); Value F6_47906 = ({ const Value t104714[] = {Value(22.0)}; call(box10_47902, undefined, t104714, uint32_t(1)); }); double y_47907 = 4.75;
(void)({ const Value t104715 = c2_47905; invoke(t104715, NM(132), SITE(70177), nullptr, uint32_t(0)); });
(void)({ const Value t104716 = c2_47905; ({ const Value t104717[] = {({ const Value t104718 = B8_47900; ({ const Value t104719[] = {Value((-num(w_47897)))}; invoke(t104718, NM(76), SITE(70178), t104719, uint32_t(1)); }); }), ({ const Value t104720 = B8_47900; ({ const Value t104721[] = {Value(y_47907)}; invoke(t104720, NM(198), SITE(70179), t104721, uint32_t(1)); }); })}; invoke(t104716, NM(139), SITE(70180), t104717, uint32_t(2)); }); });
(void)({ const Value t104722 = c2_47905; ({ const Value t104723[] = {({ const Value t104724 = B8_47900; ({ const Value t104725[] = {w_47897}; invoke(t104724, NM(76), SITE(70181), t104725, uint32_t(1)); }); }), ({ const Value t104726 = B8_47900; ({ const Value t104727[] = {Value(y_47907)}; invoke(t104726, NM(198), SITE(70182), t104727, uint32_t(1)); }); })}; invoke(t104722, NM(138), SITE(70183), t104723, uint32_t(2)); }); });
(void)({ const Value t104728 = c2_47905; ({ const Value t104729[] = {({ const Value t104730 = F6_47906; ({ const Value t104731[] = {w_47897}; invoke(t104730, NM(76), SITE(70184), t104731, uint32_t(1)); }); }), ({ const Value t104732 = F6_47906; ({ const Value t104733[] = {Value(y_47907)}; invoke(t104732, NM(198), SITE(70185), t104733, uint32_t(1)); }); })}; invoke(t104728, NM(138), SITE(70186), t104729, uint32_t(2)); }); });
(void)({ const Value t104734 = c2_47905; ({ const Value t104735[] = {({ const Value t104736 = F6_47906; ({ const Value t104737[] = {Value((-num(w_47897)))}; invoke(t104736, NM(76), SITE(70187), t104737, uint32_t(1)); }); }), ({ const Value t104738 = F6_47906; ({ const Value t104739[] = {Value(y_47907)}; invoke(t104738, NM(198), SITE(70188), t104739, uint32_t(1)); }); })}; invoke(t104734, NM(138), SITE(70189), t104735, uint32_t(2)); }); });
(void)({ const Value t104740 = c2_47905; invoke(t104740, NM(137), SITE(70190), nullptr, uint32_t(0)); });
(void)({ const Value t104746 = ({ const Value t104741[] = {({ const Value t104742 = K_47898; ({ const Value t104743[] = {({ const Value t104744 = T4_47901; ({ const Value t104745[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t104744, NM(601), SITE(70191), t104745, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L2_47904, NM(179), SITE(70192)))))}; invoke(t104742, NM(189), SITE(70193), t104743, uint32_t(3)); }); })}; call(css11_47903, undefined, t104741, uint32_t(1)); }); set(c2_47905, NM(49), t104746, SITE(70194)); t104746; });
(void)({ const Value t104747 = c2_47905; invoke(t104747, NM(134), SITE(70195), nullptr, uint32_t(0)); });
(void)({ const Value t104748 = B8_47900; ({ const Value t104749[] = {Value((-num(w_47897))), Value(y_47907), Value((2.0 * num(w_47897))), th_47896, ({ const Value t104750 = T4_47901; ({ const Value t104751[] = {listed({Value(204.0), Value(206.0), Value(204.0)})}; invoke(t104750, NM(601), SITE(70196), t104751, uint32_t(1)); }); })}; invoke(t104748, NM(227), SITE(70197), t104749, uint32_t(5)); }); });
(void)({ const Value t104752 = B8_47900; ({ const Value t104753[] = {Value((-num(w_47897))), Value((y_47907 + (num(th_47896) * 0.32))), Value((2.0 * num(w_47897))), Value((num(th_47896) * 0.36)), ({ const Value t104754[] = {({ const Value t104755 = T4_47901; ({ const Value t104756[] = {get(T4_47901, NM(833), SITE(70198))}; invoke(t104755, NM(601), SITE(70199), t104756, uint32_t(1)); }); })}; call(css11_47903, undefined, t104754, uint32_t(1)); }), Value(false)}; invoke(t104752, NM(227), SITE(70200), t104753, uint32_t(6)); }); });
if (less(get(L2_47904, NM(179), SITE(70201)), Value(0.01), 1)) {
{
(void)({ const Value t104760 = ({ const Value t104757[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t104758 = L2_47904; ({ const Value t104759[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t104758, NM(171), SITE(70202), t104759, uint32_t(4)); }); }))))}; call(css11_47903, undefined, t104757, uint32_t(2)); }); set(c2_47905, NM(49), t104760, SITE(70203)); t104760; });
(void)({ const Value t104761 = c2_47905; ({ const Value t104762[] = {({ const Value t104763 = B8_47900; ({ const Value t104764[] = {Value((-num(w_47897)))}; invoke(t104763, NM(76), SITE(70204), t104764, uint32_t(1)); }); }), Value((num(({ const Value t104765 = B8_47900; ({ const Value t104766[] = {Value(y_47907)}; invoke(t104765, NM(198), SITE(70205), t104766, uint32_t(1)); }); })) - 1.0)), Value(({ double t104767 = (2.0 * num(w_47897)); (t104767 * num(get(B8_47900, NM(191), SITE(70206)))); })), Value(1.4)}; invoke(t104761, NM(235), SITE(70207), t104762, uint32_t(4)); }); });
}
}
return undefined;
}
// function 27802
static Sleeper g7425(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48194 = c.fn->held_()[0]; const Value i_48212 = c.fn->held_()[1]; const Value c2_48211 = c.fn->held_()[2]; const Value s2_48196 = c.fn->held_()[3]; const Value scared_48202 = c.fn->held_()[4]; const Value v_48200 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t105883 = S37_48194; ({ const Value t105884[] = {Value((num(i_48212) * 0.25))}; invoke(t105883, NM(822), SITE(71252), t105884, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t105885 = c2_48211; ({ const Value t105886[] = {(less(s2_48196, Value(0.0), 1) ? add(element(get(S37_48194, NM(288), SITE(71253)), 1.0), Value(2.0)) : Value((num(element(get(S37_48194, NM(288), SITE(71254)), 0.0)) - 2.0))), get(c2_48211, NM(74), SITE(71255)), made(SHAPE(169), {(truthy(scared_48202) ? Value((num(v_48200) * 3.2)) : v_48200)})}; invoke(t105885, NM(886), SITE(71256), t105886, uint32_t(3)); }); })});
(void)({ const bool t105887 = true; set(c2_48211, NM(896), Value(t105887), SITE(71257)); t105887; });
co_return undefined;
}
Value w7425(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7425(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31967
static Sleeper g7485(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48368 = c[0]; 
Value a2_48369 = ({ const Value t106624 = S37_48368; ({ const Value t106625[] = {TX(888), TX(668)}; invoke(t106624, NM(888), SITE(71788), t106625, uint32_t(2)); }); }); Value b_48370 = ({ const Value t106626 = S37_48368; ({ const Value t106627[] = {TX(963), Value((num(get(S37_48368, NM(0), SITE(71789))) - 0.8)), get(S37_48368, NM(74), SITE(71790))}; invoke(t106626, NM(895), SITE(71791), t106627, uint32_t(3)); }); });
(void)({ const Value t106628 = get(S37_48368, NM(74), SITE(71792)); set(a2_48369, NM(74), t106628, SITE(71793)); t106628; });
{ double i_48371 = 0.0;
for (; (i_48371 < 5.0); (i_48371 = (i_48371 + 1.0))) {
{
(void)(co_await Each{({ const Value t106630 = a2_48369; ({ const Value t106631[] = {Value((num(({ Value t106632 = get(S37_48368, NM(0), SITE(71794)); add(t106632, Value((i_48371 * 0.5))); })) - 1.0)), get(S37_48368, NM(74), SITE(71795)), made(SHAPE(169), {Value(0.6)})}; invoke(t106630, NM(886), SITE(71796), t106631, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t106633 = a2_48369; ({ const Value t106634[] = {TX(673), ({ const Value t106635 = S37_48368; ({ const Value t106636[] = {Value(3.0), Value(6.0)}; invoke(t106635, NM(86), SITE(71797), t106636, uint32_t(2)); }); }), made(SHAPE(198), {TX(688), Value(1.0)})}; invoke(t106633, NM(890), SITE(71798), t106634, uint32_t(3)); }); })});
if (truthy(({ const Value t106637 = S37_48368; ({ const Value t106638[] = {Value(0.4)}; invoke(t106637, NM(571), SITE(71799), t106638, uint32_t(1)); }); }))) {
(void)({ const Value t106639 = S37_48368; ({ const Value t106640[] = {TX(688), Value((-24.0)), a2_48369}; invoke(t106639, NM(870), SITE(71800), t106640, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t106641 = a2_48369; ({ const Value t106642[] = {TX(743), Value(2.5)}; invoke(t106641, NM(890), SITE(71801), t106642, uint32_t(2)); }); })});
(void)({ const bool t106643 = true; set(b_48370, NM(896), Value(t106643), SITE(71802)); t106643; });
(void)(co_await Each{({ const Value t106644 = a2_48369; invoke(t106644, NM(420), SITE(71803), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34015
Value w7625(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_48832 = c[0]; 
return ({ const Value t109163 = self; ({ const Value t109164[] = {g_48832}; invoke(t109163, NM(283), SITE(73676), t109164, uint32_t(1)); }); });
}
// function 34283
Value w7664(const Call& c) { Globals& G = *now_; (void)c;   const Value x_48931 = c.fn->held_()[0];  Value a2_48935 = c[0]; Value b_48936 = c[1]; 
return Value(({ Value t109572 = ({ const Value t109570[] = {Value((num(get(a2_48935, NM(0), SITE(74076))) - num(x_48931)))}; call(G.abs7_975, undefined, t109570, uint32_t(1)); }); (num(t109572) - num(({ const Value t109571[] = {Value((num(get(b_48936, NM(0), SITE(74077))) - num(x_48931)))}; call(G.abs7_975, undefined, t109571, uint32_t(1)); }))); }));
}
// wide 34398
Value w7684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t109720 = get(self, NM(2645), SITE(74223)); ({ const Value t109721[] = {Value(function(w7685, "", 1, {}, 2))}; invoke(t109720, NM(8), SITE(74224), t109721, uint32_t(1)); }); });
}
// function 34458
Value w7705(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49044 = c.fn->held_()[0]; const Value h4_49048 = c.fn->held_()[1]; const Value z_49045 = c.fn->held_()[2];  Value s2_49049 = c[0]; 
return Value(((!equal(get(s2_49049, NM(18), SITE(74391)), TX(1316)) && ({ Value t109889 = ({ const Value t109888[] = {Value((num(get(s2_49049, NM(0), SITE(74392))) - num(x_49044)))}; call(G.abs7_975, undefined, t109888, uint32_t(1)); }); less(t109889, add(get(s2_49049, NM(32), SITE(74393)), h4_49048), 0); })) && ({ Value t109891 = ({ const Value t109890[] = {Value((num(get(s2_49049, NM(74), SITE(74394))) - num(z_49045)))}; call(G.abs7_975, undefined, t109890, uint32_t(1)); }); less(t109891, add(get(s2_49049, NM(755), SITE(74395)), Value(0.22)), 0); })));
}
// locked 34565
Value w7726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t110092 = ({ const Value t110090 = ({ const Value t110089 = self; invoke(t110089, NM(232), SITE(74554), nullptr, uint32_t(0)); }); ({ const Value t110091[] = {Value(function(w7727, "", 1, {}, 2))}; invoke(t110090, NM(4), SITE(74555), t110091, uint32_t(1)); }); }); ({ const Value t110093[] = {Value(function(w7728, "", 1, {self}, 2))}; invoke(t110092, NM(41), SITE(74556), t110093, uint32_t(1)); }); });
}
// courier 34740
Value w7758(const Call& c) { Globals& G = *now_; (void)c;     Value K_49258 = c[0]; Value a2_49259 = c[1]; Value x_49260 = c[2]; Value y_49261 = c[3]; Value m3_49262 = c[4]; Value t_49263 = c[5]; Value line8_49264 = c[6]; 
Value P14_49265 = ({ const Value t110297[] = {K_49258, a2_49259, x_49260, y_49261, m3_49262, line8_49264}; call(G.pen2_997, undefined, t110297, uint32_t(6)); });
(void)({ const Value t110298 = P14_49265; ({ const Value t110299[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(6274)}; invoke(t110298, NM(208), SITE(74711), t110299, uint32_t(5)); }); });
for (Walk t110300(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t110300.next();) { Value q2_49266 = t110300.now();
(void)({ const Value t110301[] = {P14_49265, t_49263, q2_49266, Value(0.12)}; call(G.wheel2_998, undefined, t110301, uint32_t(4)); });
}
(void)({ const Value t110302 = P14_49265; ({ const Value t110303[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t110304[] = {({ const Value t110305 = get(a2_49259, NM(121), SITE(74712)); truthy(t110305) ? t110305 : TX(6275); })}; call(t_49263, undefined, t110304, uint32_t(1)); })}; invoke(t110302, NM(242), SITE(74713), t110303, uint32_t(2)); }); });
(void)({ const Value t110306 = P14_49265; ({ const Value t110307[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t110308[] = {TX(6276)}; call(t_49263, undefined, t110308, uint32_t(1)); })}; invoke(t110306, NM(242), SITE(74714), t110307, uint32_t(2)); }); });
(void)({ const Value t110309 = P14_49265; ({ const Value t110310[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t110311[] = {TX(6277)}; call(t_49263, undefined, t110311, uint32_t(1)); }), Value(0.05)}; invoke(t110309, NM(195), SITE(74715), t110310, uint32_t(3)); }); });
(void)({ const Value t110312 = P14_49265; ({ const Value t110313[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line8_49264, Value(0.014)}; invoke(t110312, NM(195), SITE(74716), t110313, uint32_t(3)); }); });
(void)({ const Value t110314 = P14_49265; ({ const Value t110315[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t110316[] = {TX(1028)}; call(t_49263, undefined, t110316, uint32_t(1)); })}; invoke(t110314, NM(242), SITE(74717), t110315, uint32_t(2)); }); });
(void)({ const Value t110317 = P14_49265; ({ const Value t110318[] = {Value(0.4), Value(0.36), Value(0.03), TX(6278), Value(false)}; invoke(t110317, NM(207), SITE(74718), t110318, uint32_t(5)); }); });
return undefined;
}
// herds 36441
Value w7867(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50021 = c[0]; Value b_50022 = c[1]; 
Value l_50023 = Value(array());
for (Walk t111890(({ const Value t111891 = get(self, NM(757), SITE(75823)); invoke(t111891, NM(1114), SITE(75824), nullptr, uint32_t(0)); })); t111890.next();) { Value g_50024 = t111890.now();
if (truthy(({ const Value t111896 = ({ const Value t111894 = ({ const Value t111892 = get(g_50024, NM(71), SITE(75825)); truthy(t111892) ? t111892 : get(g_50024, NM(1556), SITE(75826)); }); !truthy(t111894) ? t111894 : Value(less(({ Value t111893 = get(g_50024, NM(81), SITE(75827)); add(t111893, get(g_50024, NM(314), SITE(75828))); }), a2_50021, 1)); }); !truthy(t111896) ? t111896 : Value(less(Value(({ Value t111895 = get(g_50024, NM(81), SITE(75829)); (num(t111895) - num(get(g_50024, NM(314), SITE(75830)))); })), b_50022, 0)); }))) {
(void)({ const Value t111897 = l_50023; ({ const Value t111898[] = {made(SHAPE(1354), {get(g_50024, NM(81), SITE(75831)), get(g_50024, NM(314), SITE(75832)), get(g_50024, NM(71), SITE(75833)), get(g_50024, NM(1556), SITE(75834))})}; invoke(t111897, NM(5), SITE(75835), t111898, uint32_t(1)); }); });
}
}
return l_50023;
}
// blur 37441
Value w7892(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50104 = c[0]; Value n3_50105 = c[1]; Value r_50106 = c[2]; 
if (less(r_50106, Value(1.0), 0)) {
return a2_50104;
}
Value b_50107 = ({ const Value t112031[] = {n3_50105}; construct(global(NM(485), SITE(75941)), t112031, uint32_t(1)); }); double w_50108 = ((2.0 * num(r_50106)) + 1.0);
{ double p_50109 = 0.0;
for (; (p_50109 < 3.0); (p_50109 = (p_50109 + 1.0))) {
{
Value s2_50110 = Value(0.0);
{ double i_50111 = (-num(r_50106));
for (; less(Value(i_50111), r_50106, 2); (i_50111 = (i_50111 + 1.0))) {
(void)(s2_50110 = ({ Value t112035 = s2_50110; add(t112035, element(a2_50104, ({ const Value t112034[] = {Value(i_50111), Value(0.0), Value((num(n3_50105) - 1.0))}; call(G.clamp6_1045, undefined, t112034, uint32_t(3)); }))); }));
} }
{ double i_50112 = 0.0;
for (; less(Value(i_50112), n3_50105, 0); (i_50112 = (i_50112 + 1.0))) {
{
(void)({ double t112038 = i_50112; ({ const double t112037 = (num(s2_50110) / w_50108); put(b_50107, Value(t112038), Value(t112037)); t112037; }); });
(void)(s2_50110 = ({ Value t112041 = s2_50110; add(t112041, Value(({ Value t112040 = element(a2_50104, ({ double t112039 = (num(n3_50105) - 1.0); Jmin(t112039, num(add(add(Value(i_50112), r_50106), Value(1.0)))); })); (num(t112040) - num(element(a2_50104, Jmax(0.0, (i_50112 - num(r_50106)))))); }))); }));
}
} }
(void)({ const Value t112042 = a2_50104; ({ const Value t112043[] = {b_50107}; invoke(t112042, NM(150), SITE(75942), t112043, uint32_t(1)); }); });
}
} }
return a2_50104;
}
// knobs 41147
Value w7954(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50397 = c[0]; Value R3_50398 = c[1]; 
double n3_50399 = Jround(((G.TAU21_1091 * num(R3_50398)) / 4.6)); double b_50400 = (num(R3_50398) - 1.5);
Box* l_50401 = box(element(G.TREAD_1116, R3_50398));
if (!truthy(l_50401->v)) {
{
(void)(l_50401->v = ({ Value t112604 = G.TREAD_1116; ({ const Value t112603 = Value(array()); put(t112604, R3_50398, t112603); t112603; }); }));
{ double i_50402 = 0.0;
for (; (i_50402 < n3_50399); (i_50402 = (i_50402 + 1.0))) {
{
double t_50403 = (({ double t112606 = i_50402; (t112606 * G.TAU21_1091); }) / n3_50399);
(void)f7955(Value(b_50400), (-1.45), l_50401, t_50403, R3_50398);
(void)f7955(R3_50398, (-1.15), l_50401, t_50403, R3_50398);
(void)f7955(R3_50398, 1.15, l_50401, t_50403, R3_50398);
(void)f7955(Value(b_50400), 1.45, l_50401, t_50403, R3_50398);
}
} }
}
}
(void)({ const Value t112607 = l_50401->v; ({ const Value t112608[] = {Value(function(w7956, "", 2, {c2_50397}, 2))}; invoke(t112607, NM(12), SITE(76203), t112608, uint32_t(1)); }); });
(void)({ const Value t112609 = c2_50397; invoke(t112609, NM(137), SITE(76204), nullptr, uint32_t(0)); });
return undefined;
}
// function 41280
Value w7977(const Call& c) { (void)c;     Value t_50455 = c[0]; 
return ({ const Value t112740[] = {element(({ const Value t112741 = t_50455; ({ const Value t112742[] = {TX(25)}; invoke(t112741, NM(45), SITE(76311), t112742, uint32_t(1)); }); }), 1.0)}; call(global(NM(1045), SITE(76310)), undefined, t112740, uint32_t(1)); });
}
// function 41282
Value w7979(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_50456 = c.fn->held_()[0];   
Value v_50457 = ({ const Value t112749 = ({ const Value t112747 = h4_50456; ({ const Value t112748[] = {regex(TX(1428), "gi")}; invoke(t112747, NM(1014), SITE(76312), t112748, uint32_t(1)); }); }); ({ const Value t112750[] = {Value(function(w7980, "", 1, {}, 2))}; invoke(t112749, NM(41), SITE(76313), t112750, uint32_t(1)); }); }); double t_50458 = num(({ const Value t112753 = ({ const Value t112751 = global(NM(39), SITE(76314)); ({ Arr* t112752 = array(1); spread(t112752, v_50457); const Value t112752r = invoke(t112751, NM(252), SITE(76315), t112752->a, uint32_t(t112752->n)); keep(t112752); t112752r; }); }); truthy(t112753) ? t112753 : Value(1.0); })); double sat_50459 = (1.0 - (num(({ const Value t112754 = global(NM(39), SITE(76316)); ({ Arr* t112755 = array(1); spread(t112755, v_50457); const Value t112755r = invoke(t112754, NM(251), SITE(76317), t112755->a, uint32_t(t112755->n)); keep(t112755); t112755r; }); })) / t_50458));
return ({ const Value t112756[] = {add(TX(1325), ({ const Value t112759 = ({ const Value t112757 = v_50457; ({ const Value t112758[] = {Value(function(w7981, "", 1, {Value(t_50458)}, 2))}; invoke(t112757, NM(41), SITE(76318), t112758, uint32_t(1)); }); }); ({ const Value t112760[] = {TX(26)}; invoke(t112759, NM(42), SITE(76319), t112760, uint32_t(1)); }); })), TX(252), Value((1.0 - (0.52 * sat_50459)))}; call(G.mix4_1122, undefined, t112756, uint32_t(3)); });
}
// function 43365
Value w8058(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_50729 = num(c.fn->held_()[0]); const Value someLane_50743 = c.fn->held_()[1]; const Value on13_50752 = c.fn->held_()[2]; const Value k0_50744 = c.fn->held_()[3]; const Value area5_50735 = c.fn->held_()[4]; const Value w_50727 = c.fn->held_()[5]; const Value free4_50737 = c.fn->held_()[6]; const Value N8_50730 = c.fn->held_()[7]; const Value out7_50726 = c.fn->held_()[8];  Value h4_50809 = c[0]; 
double X_50810 = (S03_50729 + (5.0 * num(({ const Value t113430[] = {Value((10.0 * num(({ const Value t113431[] = {Value(0.0)}; call(h4_50809, undefined, t113431, uint32_t(1)); }))))}; call(G.floor4_1149, undefined, t113430, uint32_t(1)); })))); double o_50811 = f8055(Value(X_50810), ({ const Value t113432[] = {Value(1.0)}; call(h4_50809, undefined, t113432, uint32_t(1)); }), w_50727);
if ((!truthy(f8057(Value(X_50810), Value((X_50810 + 5.0)), free4_50737, N8_50730)) || ({ Value t113435 = get(({ const Value t113433 = self; ({ const Value t113434[] = {Value(X_50810)}; invoke(t113433, NM(351), SITE(76810), t113434, uint32_t(1)); }); }), NM(20), SITE(76811)); !equal(t113435, get(k0_50744, NM(20), SITE(76812))); }))) {
return undefined;
}
double n3_50812 = (less(({ const Value t113436[] = {Value(2.0)}; call(h4_50809, undefined, t113436, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__50813 = ({ const Value t113437[] = {Value(3.0)}; call(h4_50809, undefined, t113437, uint32_t(1)); });
(void)({ Value t113438 = listed({listed({Value((X_50810 + 0.05)), Value((o_50811 - 1.8))}), listed({Value(((X_50810 + (5.0 * n3_50812)) - 0.05)), Value((o_50811 - 1.8))}), listed({Value(((X_50810 + (5.0 * n3_50812)) - 0.05)), Value((o_50811 + 1.8))}), listed({Value((X_50810 + 0.05)), Value((o_50811 + 1.8))})}); Value t113439 = (less(new__50813, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__50813, Value(0.7), 0) ? 1.1 : 0.9))); f8045(t113438, t113439, made(SHAPE(1379), {Value((less(new__50813, Value(0.34), 0) ? 0.5 : 0.25))}), out7_50726); });
return undefined;
}
// function 43410
Value w8065(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_50729 = num(c.fn->held_()[0]); const Value on13_50752 = c.fn->held_()[1]; const Value w_50727 = c.fn->held_()[2]; const Value far6_50739 = c.fn->held_()[3]; const Value near11_50738 = c.fn->held_()[4]; const Value j_50725 = c.fn->held_()[5]; const Value line8_50736 = c.fn->held_()[6]; const double wide3_50819 = num(c.fn->held_()[7]); const Value free4_50737 = c.fn->held_()[8]; const Value N8_50730 = c.fn->held_()[9]; const Value out7_50726 = c.fn->held_()[10];  Value h4_50862 = c[0]; 
double X_50863 = (S03_50729 + ({ Value t113542 = ({ const Value t113541[] = {Value(0.0)}; call(h4_50862, undefined, t113541, uint32_t(1)); }); (num(t113542) * G.CELL7_1145); }));
if (!truthy(({ double t113543 = (X_50863 - 3.0); f8057(Value(t113543), Value((X_50863 + 3.0)), free4_50737, N8_50730); }))) {
return undefined;
}
Value Q_50864 = ({ const Value t113544 = w_50727; ({ const Value t113545[] = {Value(X_50863)}; invoke(t113544, NM(87), SITE(76826), t113545, uint32_t(1)); }); }); double e_50865 = (less(get(Q_50864, NM(480), SITE(76828)), Value(0.5), 1) ? ({ double t113546 = G.LANE_32; (t113546 * (num(get(Q_50864, NM(86), SITE(76827))) - 0.5)); }) : f8049(Value(X_50863), w_50727)); Value p_50866 = Value(array());
double o_50867 = (less(({ const Value t113547[] = {Value(1.0)}; call(h4_50862, undefined, t113547, uint32_t(1)); }), Value(0.7), 0) ? (f8048(Value(X_50863), w_50727) + 0.05) : (G.LANE_32 * 0.5));
double end_50868 = (less(({ const Value t113551[] = {Value(2.0)}; call(h4_50862, undefined, t113551, uint32_t(1)); }), Value(0.5), 0) ? (e_50865 - 0.05) : ({ double t113550 = o_50867; (t113550 + ({ double t113549 = (e_50865 - o_50867); (t113549 * (0.35 + (0.5 * num(({ const Value t113548[] = {Value(3.0)}; call(h4_50862, undefined, t113548, uint32_t(1)); }))))); })); }));
{ double k_50869 = 0.0;
for (; ((k_50869 < 14.0) && (o_50867 < end_50868)); (k_50869 = (k_50869 + 1.0))) {
{
(void)({ const Value t113553 = p_50866; ({ const Value t113554[] = {listed({Value(X_50863), ({ const Value t113555[] = {Value(o_50867), Value((f8049(Value(X_50863), w_50727) - 0.05))}; call(G.min9_1151, undefined, t113555, uint32_t(2)); })})}; invoke(t113553, NM(5), SITE(76829), t113554, uint32_t(1)); }); });
(void)(X_50863 = ({ double t113561 = X_50863; (t113561 + ((num(({ const Value t113556 = self; ({ const Value t113557[] = {Value(200.0), Value(({ double t113558 = (num(j_50725) * 16.0); (t113558 + k_50869); })), ({ const Value t113559[] = {Value((num(({ const Value t113560[] = {Value(4.0)}; call(h4_50862, undefined, t113560, uint32_t(1)); })) * 999.0))}; call(G.floor4_1149, undefined, t113559, uint32_t(1)); })}; invoke(t113556, NM(155), SITE(76830), t113557, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_50867 = ({ double t113567 = o_50867; (t113567 + (0.45 + (0.6 * num(({ const Value t113562 = self; ({ const Value t113563[] = {Value(201.0), Value(({ double t113564 = (num(j_50725) * 16.0); (t113564 + k_50869); })), ({ const Value t113565[] = {Value((num(({ const Value t113566[] = {Value(4.0)}; call(h4_50862, undefined, t113566, uint32_t(1)); })) * 999.0))}; call(G.floor4_1149, undefined, t113565, uint32_t(1)); })}; invoke(t113562, NM(155), SITE(76831), t113563, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t113568 = p_50866; ({ const Value t113569[] = {listed({Value(X_50863), ({ const Value t113570[] = {Value(o_50867), Value(end_50868), Value((f8049(Value(X_50863), w_50727) - 0.05))}; call(G.min9_1151, undefined, t113570, uint32_t(3)); })})}; invoke(t113568, NM(5), SITE(76832), t113569, uint32_t(1)); }); });
(void)({ double t113572 = (wide3_50819 * (0.8 + (0.5 * num(({ const Value t113571[] = {Value(5.0)}; call(h4_50862, undefined, t113571, uint32_t(1)); }))))); f8046(p_50866, Value(t113572), Value(0.46), made(SHAPE(1377), {Value(1.0)}), out7_50726); });
return undefined;
}
// baseOf 43635
Value w8106(const Call& c) { Globals& G = *now_; (void)c;     Value K_51104 = c[0]; Value a2_51105 = c[1]; Value b_51106 = c[2]; 
Value l_51107 = ({ const Value t113952 = ({ const Value t113951[] = {get(K_51104, NM(90), SITE(76959))}; call(G.ageOf_1170, undefined, t113951, uint32_t(1)); }); ({ const Value t113953[] = {a2_51105, b_51106}; invoke(t113952, NM(323), SITE(76960), t113953, uint32_t(2)); }); }); Value q2_51108 = ({ const Value t113954 = l_51107; ({ const Value t113955[] = {Value(function(w8107, "", 2, {}, 2))}; invoke(t113954, NM(473), SITE(76961), t113955, uint32_t(1)); }); });
(void)({ Value t113957 = G.R0_1180; ({ const Value t113956 = get(q2_51108, NM(107), SITE(76962)); set(t113957, NM(107), t113956, SITE(76963)); t113956; }); });
return ({ const Value t113958[] = {K_51104, get(get(q2_51108, NM(107), SITE(76964)), NM(255), SITE(76965))}; call(G.tarCol_1176, undefined, t113958, uint32_t(2)); });
}
// DOM8 45358
Value w8186(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(30)))), TX(24)) && equal(Value(kindOf(get(global(NM(30), SITE(77044)), NM(591), SITE(77045)))), TX(96))));
}
// blank 46007
Value w8209(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1410), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD5_1259)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// dry 46443
Value w8235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_52071 = get(self, NM(1276), SITE(78276));
return Value((!truthy(o_52071) || !(((((less(get(o_52071, NM(69), SITE(78277)), Value(0.02), 1) || less(get(o_52071, NM(463), SITE(78278)), Value(0.05), 1)) || less(get(o_52071, NM(2699), SITE(78279)), Value(0.02), 1)) || less(get(o_52071, NM(2679), SITE(78280)), Value(0.02), 1)) || less(get(o_52071, NM(1260), SITE(78281)), Value(0.02), 1)) || less(get(o_52071, NM(1187), SITE(78282)), Value(0.1), 1))));
}
// when 46536
Value w8248(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52084 = c[0]; 
return Value(({ Value t116011 = ({ const Value t116009[] = {get(q2_52084, NM(92), SITE(78299)), Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t116009, uint32_t(3)); }); (num(t116011) * (1.0 - num(({ const Value t116010[] = {get(q2_52084, NM(92), SITE(78300)), Value(0.85), Value(1.0)}; call(G.ease_28, undefined, t116010, uint32_t(3)); })))); }));
}
// one 49406
Value w8453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_53629 = c[0]; Value X_53630 = c[1]; Value z_53631 = c[2]; Value base9_53632 = c[3]; Value k_53633 = c[4]; 
Value sd_53634 = get(get(self, NM(32), SITE(81054)), NM(72), SITE(81055)); Value R3_53635 = element(get(self, NM(344), SITE(81056)), kind3_53629);
if (truthy(get(R3_53635, NM(1724), SITE(81057)))) {
return ({ const Value t119488 = R3_53635; ({ const Value t119489[] = {X_53630, z_53631, base9_53632, k_53633, sd_53634, get(self, NM(32), SITE(81058)), self}; invoke(t119488, NM(1724), SITE(81059), t119489, uint32_t(7)); }); });
}
const Value t119490 = listOf(get(R3_53635, NM(62), SITE(81060))); Value a2_53636 = element(t119490, 0.0); Value M6_53637 = element(t119490, 1.0); double off3_53638 = Jmax(0.0, (num(z_53631) - 36.0)); double n3_53639 = ({ double t119495 = ({ double t119493 = (num(({ const Value t119491[] = {sd_53634, k_53633, Value((num(X_53630) / ((num(z_53631) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t119491, uint32_t(3)); })) * 0.62); (t119493 + (num(({ const Value t119492[] = {sd_53634, add(k_53633, Value(40.0)), Value((num(X_53630) / ((num(z_53631) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t119492, uint32_t(3)); })) * 0.25)); }); (t119495 + (num(({ const Value t119494[] = {sd_53634, add(k_53633, Value(80.0)), Value((num(X_53630) / ((num(z_53631) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t119494, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R3_53635, NM(390), SITE(81061)))) {
{
Value side7_53641 = ({ const Value t119496[] = {sd_53634, Value(610.0), Value((num(X_53630) / 2300.0))}; call(G.noise_30, undefined, t119496, uint32_t(3)); }); Value near11_53642 = add(add(base9_53632, Value((Jmin(off3_53638, 700.0) * (less(side7_53641, Value(0.0), 1) ? (0.22 * num(side7_53641)) : (0.75 * num(side7_53641)))))), Value(((off3_53638 * 0.05) * n3_53639))); double r_53643 = (1.0 - std::fabs(num(({ const Value t119497[] = {sd_53634, k_53633, Value((num(X_53630) / ((num(z_53631) * 0.33) + 2300.0)))}; call(G.noise_30, undefined, t119497, uint32_t(3)); })))); double r22_53644 = (1.0 - std::fabs(num(({ const Value t119498[] = {sd_53634, add(k_53633, Value(40.0)), Value((num(X_53630) / ((num(z_53631) * 0.12) + 640.0)))}; call(G.noise_30, undefined, t119498, uint32_t(3)); })))); double r32_53645 = (1.0 - std::fabs(num(({ const Value t119499[] = {sd_53634, add(k_53633, Value(60.0)), Value((num(X_53630) / ((num(z_53631) * 0.036) + 150.0)))}; call(G.noise_30, undefined, t119499, uint32_t(3)); })))); double peaks_53646 = ((((1380.0 + ((1250.0 * r_53643) * r_53643)) + ((520.0 * r22_53644) * r22_53644)) + ((170.0 * r32_53645) * r32_53645)) + (120.0 * n3_53639));
return ({ const Value t119500[] = {near11_53642, Value((Jmax(peaks_53646, 700.0) + (less(z_53631, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t119501[] = {Value(std::log(num(z_53631))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_28, undefined, t119501, uint32_t(3)); })}; call(G.mix_26, undefined, t119500, uint32_t(3)); });
}
}
double rise_53640 = (num(M6_53637) * (1.0 - std::exp((((-num(a2_53636)) * Jmax(4.0, off3_53638)) / num(M6_53637)))));
if (truthy(get(R3_53635, NM(453), SITE(81062)))) {
{
double q2_53647 = (1.0 - std::fabs(num(({ const Value t119502[] = {sd_53634, k_53633, Value((num(X_53630) / ((num(z_53631) * 0.5) + 600.0)))}; call(G.noise_30, undefined, t119502, uint32_t(3)); }))));
return Value(({ double t119514 = ({ Value t119505 = add(base9_53632, Value(({ double t119504 = (rise_53640 * ((1.5 * num(({ const Value t119503[] = {Value(q2_53647), Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t119503, uint32_t(3)); }))) + (0.12 * n3_53639))); (t119504 * (less(z_53631, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t119505) - ((off3_53638 * 0.0016) * (less(z_53631, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t119514 + ((less(z_53631, Value(1500.0), 1) && less(z_53631, Value(20000.0), 0)) ? ({ double t119513 = ({ double t119507 = (90.0 + (190.0 * num(({ const Value t119506[] = {k_53633, Value(3.0)}; call(G.hash_29, undefined, t119506, uint32_t(2)); })))); (t119507 * (less(z_53631, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t119513 * ({ double t119512 = (0.72 * num(({ const Value t119508[] = {({ const Value t119509[] = {sd_53634, add(k_53633, Value(300.0)), Value((num(X_53630) / ((num(z_53631) * 0.16) + 500.0)))}; call(G.noise_30, undefined, t119509, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_28, undefined, t119508, uint32_t(3)); }))); (t119512 + (0.28 * num(({ const Value t119510[] = {({ const Value t119511[] = {sd_53634, add(k_53633, Value(300.0)), Value((num(X_53630) / ((num(z_53631) * 0.16) + 500.0)))}; call(G.noise_30, undefined, t119511, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t119510, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t119515 = add(base9_53632, Value((rise_53640 * ((n3_53639 * 0.85) + 0.28)))); (num(t119515) - (num(z_53631) * 0.0006)); }));
}
// firBig 49579
Value w8466(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53758 = c[0]; 
Value l_53759 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R3_53760 = Value(array()); double n3_53761 = (8.0 + double(i32((num(({ const Value t119769[] = {s2_53758, Value(1.0)}; call(G.hash_29, undefined, t119769, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_53762 = (0.17 + (0.06 * num(({ const Value t119770[] = {s2_53758, Value(2.0)}; call(G.hash_29, undefined, t119770, uint32_t(2)); }))));
(void)({ const Value t119771 = Value(array()); set(l_53759, NM(201), t119771, SITE(81242)); t119771; });
{ double i_53768 = 0.0;
for (; (i_53768 < n3_53761); (i_53768 = (i_53768 + 1.0))) {
{
const Value t119773 = listOf(f8467(i_53768, 3.0, n3_53761, w_53762, s2_53758)); Value q2_53769 = element(t119773, 0.0); Value y_53770 = element(t119773, 1.0); double g_53771 = (0.93 / n3_53761);
(void)({ const Value t119774 = l_53759; ({ const Value t119775[] = {listed({Value(((-num(q2_53769)) * 0.9)), add(y_53770, Value(0.012))}), listed({Value((-num(q2_53769))), Value((num(y_53770) - 0.006))}), listed({Value(((-num(q2_53769)) * 0.62)), add(y_53770, Value((g_53771 * 0.34)))}), listed({Value(((-num(q2_53769)) * 0.44)), add(y_53770, Value((g_53771 * 0.62)))})}; invoke(t119774, NM(5), SITE(81243), t119775, uint32_t(4)); }); });
if (truthy(i_53768)) {
(void)({ const Value t119776 = get(l_53759, NM(201), SITE(81244)); ({ const Value t119777[] = {listed({listed({Value(((-num(q2_53769)) * 0.98)), add(y_53770, Value(0.002))}), listed({Value(((-num(q2_53769)) * 0.6)), add(y_53770, Value((g_53771 * 0.36)))}), listed({Value(((-num(q2_53769)) * 0.12)), add(y_53770, Value((g_53771 * 0.5)))}), listed({Value(((-num(q2_53769)) * 0.3)), add(y_53770, Value((g_53771 * 0.16)))})})}; invoke(t119776, NM(5), SITE(81245), t119777, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t119778 = l_53759; ({ const Value t119779[] = {listed({Value(0.0), Value(1.0)})}; invoke(t119778, NM(5), SITE(81246), t119779, uint32_t(1)); }); });
{ double i_53772 = (n3_53761 - 1.0);
for (; (i_53772 >= 0.0); (i_53772 = (i_53772 - 1.0))) {
{
const Value t119781 = listOf(f8467(i_53772, 4.0, n3_53761, w_53762, s2_53758)); Value q2_53773 = element(t119781, 0.0); Value y_53774 = element(t119781, 1.0); double g_53775 = (0.93 / n3_53761);
(void)({ const Value t119782 = l_53759; ({ const Value t119783[] = {listed({Value((num(q2_53773) * 0.44)), add(y_53774, Value((g_53775 * 0.62)))}), listed({Value((num(q2_53773) * 0.62)), add(y_53774, Value((g_53775 * 0.34)))}), listed({q2_53773, Value((num(y_53774) - 0.006))}), listed({Value((num(q2_53773) * 0.9)), add(y_53774, Value(0.012))})}; invoke(t119782, NM(5), SITE(81247), t119783, uint32_t(4)); }); });
if (truthy(i_53772)) {
(void)({ const Value t119784 = get(l_53759, NM(201), SITE(81248)); ({ const Value t119785[] = {listed({listed({Value((num(q2_53773) * 0.98)), add(y_53774, Value(0.002))}), listed({Value((num(q2_53773) * 0.6)), add(y_53774, Value((g_53775 * 0.36)))}), listed({Value((num(q2_53773) * 0.06)), add(y_53774, Value((g_53775 * 0.5)))}), listed({Value((num(q2_53773) * 0.34)), add(y_53774, Value((g_53775 * 0.16)))})})}; invoke(t119784, NM(5), SITE(81249), t119785, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t119786 = l_53759; ({ const Value t119787[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t119786, NM(5), SITE(81250), t119787, uint32_t(2)); }); });
(void)({ const Value t119788 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_53759, NM(185), t119788, SITE(81251)); t119788; });
(void)({ R3_53760; undefined; });
return l_53759;
}
// landOf 49746
Value w8494(const Call& c) { Globals& G = *now_; (void)c;     Value w_53902 = c[0]; 
Box* l_53903 = box(({ const Value t119965 = G.lands_1419; ({ const Value t119966[] = {w_53902}; invoke(t119965, NM(147), SITE(81315), t119966, uint32_t(1)); }); }));
if (!truthy(l_53903->v)) {
{
(void)({ const Value t119967 = G.lands_1419; ({ const Value t119968[] = {w_53902, (l_53903->v = ({ const Value t119969[] = {w_53902}; construct(G.Land_1395, t119969, uint32_t(1)); }))}; invoke(t119967, NM(150), SITE(81316), t119968, uint32_t(2)); }); });
(void)({ Value t119972 = l_53903->v; ({ const Value t119971 = ({ const Value t119970[] = {w_53902}; construct(G.Traffic_649, t119970, uint32_t(1)); }); set(t119972, NM(555), t119971, SITE(81317)); t119971; }); });
(void)({ Value t119978 = l_53903->v; ({ const Value t119977 = ({ Value t119976 = get(l_53903->v, NM(555), SITE(81319)); ({ const Value t119975 = ({ const Value t119974 = ({ const Value t119973[] = {w_53902, l_53903->v}; construct(G.Roadside_807, t119973, uint32_t(2)); }); set(w_53902, NM(253), t119974, SITE(81318)); t119974; }); set(t119976, NM(253), t119975, SITE(81320)); t119975; }); }); set(t119978, NM(77), t119977, SITE(81321)); t119977; }); });
(void)({ Value t119981 = l_53903->v; ({ const Value t119980 = ({ const Value t119979[] = {w_53902}; construct(G.Guests_893, t119979, uint32_t(1)); }); set(t119981, NM(1370), t119980, SITE(81322)); t119980; }); });
(void)({ Value t119983 = get(l_53903->v, NM(1370), SITE(81324)); ({ const Value t119982 = get(l_53903->v, NM(555), SITE(81323)); set(t119983, NM(385), t119982, SITE(81325)); t119982; }); });
(void)({ Value t119985 = get(l_53903->v, NM(1370), SITE(81326)); ({ const Value t119984 = Value(function(w8495, "", 2, {Value(reinterpret_cast<uint64_t>(l_53903), 0)}, 2)); set(t119985, NM(753), t119984, SITE(81327)); t119984; }); });
(void)({ Value t119988 = l_53903->v; ({ const Value t119987 = ({ const Value t119986[] = {w_53902, get(l_53903->v, NM(1370), SITE(81328))}; construct(G.Life_992, t119986, uint32_t(2)); }); set(t119988, NM(839), t119987, SITE(81329)); t119987; }); });
(void)({ Value t119991 = l_53903->v; ({ const Value t119990 = ({ const Value t119989[] = {w_53902}; construct(G.Air_1002, t119989, uint32_t(1)); }); set(t119991, NM(465), t119990, SITE(81330)); t119990; }); });
(void)({ const Value t119993 = ({ const Value t119992[] = {w_53902}; construct(G.Herds_1031, t119992, uint32_t(1)); }); set(w_53902, NM(1362), t119993, SITE(81331)); t119993; });
(void)({ Value t119995 = get(w_53902, NM(1362), SITE(81332)); ({ const Value t119994 = Value(function(w8496, "", 2, {Value(reinterpret_cast<uint64_t>(l_53903), 0)}, 2)); set(t119995, NM(310), t119994, SITE(81333)); t119994; }); });
(void)({ const Value t119996 = Value(function(w8497, "", 2, {w_53902}, 2)); set(w_53902, NM(2545), t119996, SITE(81334)); t119996; });
(void)({ Value t119998 = l_53903->v; ({ const Value t119997 = Value(array()); set(t119998, NM(1299), t119997, SITE(81335)); t119997; }); });
(void)({ Value t120000 = l_53903->v; ({ const Value t119999 = construct(global(NM(369), SITE(81336)), nullptr, uint32_t(0)); set(t120000, NM(1322), t119999, SITE(81337)); t119999; }); });
(void)({ Value t120002 = l_53903->v; ({ const Value t120001 = construct(G.Lamp_1361, nullptr, uint32_t(0)); set(t120002, NM(217), t120001, SITE(81338)); t120001; }); });
(void)({ Value t120004 = l_53903->v; ({ const Value t120003 = construct(G.Eye_1356, nullptr, uint32_t(0)); set(t120004, NM(772), t120003, SITE(81339)); t120003; }); });
Value a2_53904 = get(w_53902, NM(62), SITE(81340));
(void)({ Value t120007 = l_53903->v; ({ const Value t120006 = ({ Obj* t120005 = object(2); copyInto(t120005, G.LEAF_1392); copyInto(t120005, get(a2_53904, NM(841), SITE(81341))); Value{t120005}; }); set(t120007, NM(841), t120006, SITE(81342)); t120006; }); });
if (!truthy(get(a2_53904, NM(1308), SITE(81343)))) {
(void)({ const Value t120009 = ({ Obj* t120008 = object(2); copyInto(t120008, G.STEM_1403); copyInto(t120008, get(a2_53904, NM(865), SITE(81344))); Value{t120008}; }); set(a2_53904, NM(865), t120009, SITE(81345)); t120009; });
}
(void)({ Value t120012 = l_53903->v; ({ const Value t120011 = ({ Obj* t120010 = object(2); copyInto(t120010, G.GOLD2_1393); copyInto(t120010, get(a2_53904, NM(864), SITE(81346))); Value{t120010}; }); set(t120012, NM(864), t120011, SITE(81347)); t120011; }); });
(void)({ Value t120015 = l_53903->v; ({ const Value t120014 = ({ Obj* t120013 = object(2); copyInto(t120013, G.MAT_1390); copyInto(t120013, get(a2_53904, NM(197), SITE(81348))); Value{t120013}; }); set(t120015, NM(197), t120014, SITE(81349)); t120014; }); });
if (truthy(get(a2_53904, NM(2756), SITE(81350)))) {
for (Keys t120016(get(a2_53904, NM(2756), SITE(81351))); t120016.next();) { Value k_53911 = t120016.now();
(void)({ const Value t120018 = G.SHAPES2_1415; const Value t120019 = k_53911; Value t120017 = element(t120018, t120019); if (!truthy(t120017)) { t120017 = ({ const Value t120020[] = {({ const Value t120021 = get(a2_53904, NM(2756), SITE(81352)); const Value t120022 = element(t120021, k_53911); ({ const Value t120023[] = {G.set2_1414, G.hash_29, G.SHAPES2_1415}; call(t120022, t120021, t120023, uint32_t(3)); }); })}; call(G.alike_1411, undefined, t120020, uint32_t(1)); }); put(t120018, t120019, t120017); } t120017; });
}
}
if (truthy(({ Value t120025; t120025 = ({ const Value t120026 = get(a2_53904, NM(1406), SITE(81353)); if (t120026.none()) goto L120024; get(t120026, NM(2756), SITE(81354)); }); L120024: t120025; }))) {
(void)({ const Value t120027[] = {get(get(a2_53904, NM(1406), SITE(81355)), NM(2756), SITE(81356))}; call(G.things3_657, undefined, t120027, uint32_t(1)); });
}
}
}
return l_53903->v;
}
// r 53992
Value w8525(const Call& c) { (void)c;   const Value T4_54110 = c.fn->held_()[0]; const Value e_54111 = c.fn->held_()[1];  Value n3_54113 = c[0]; 
return (equal(n3_54113, Value(3.0)) ? ({ Value t120502 = ({ const Value t120500 = T4_54110; ({ const Value t120501[] = {Value(3.0)}; invoke(t120500, NM(97), SITE(81615), t120501, uint32_t(1)); }); }); add(t120502, Value((num(e_54111) * 0.5))); }) : ({ const Value t120503 = T4_54110; ({ const Value t120504[] = {n3_54113}; invoke(t120503, NM(97), SITE(81616), t120504, uint32_t(1)); }); }));
}
// icefall 54247
Value w8543(const Call& c) { Globals& G = *now_; (void)c;     Value K_54253 = c[0]; Value i_54254 = c[1]; Value T4_54255 = c[2]; 
Value g_54256 = ({ const Value t120917 = K_54253; ({ const Value t120918[] = {Value(0.34), get(T4_54255, NM(191), SITE(81866))}; invoke(t120917, NM(349), SITE(81867), t120918, uint32_t(2)); }); }); Value P14_54257 = f89(K_54253, T4_54255, made(SHAPE(1148), {g_54256, Value((less(({ const Value t120919 = T4_54255; ({ const Value t120920[] = {Value(1.0)}; invoke(t120919, NM(97), SITE(81868), t120920, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t120921 = K_54253; needObject(t120921); Value c2_54258 = get(t120921, NM(99), SITE(81869)); Value css11_54259 = get(t120921, NM(188), SITE(81870)); Value mixc12_54260 = get(t120921, NM(189), SITE(81871)); Value L2_54261 = get(t120921, NM(190), SITE(81872)); double w_54262 = 330.0; double h4_54263 = 190.0; Value ice_54264 = ({ const Value t120922 = L2_54261; ({ const Value t120923[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t120922, NM(229), SITE(81873), t120923, uint32_t(1)); }); }); Value snow2_54265 = ({ const Value t120924[] = {({ const Value t120925 = K_54253; ({ const Value t120926[] = {get(i_54254, NM(74), SITE(81874)), ({ const Value t120927 = K_54253; ({ const Value t120928[] = {({ const Value t120929 = L2_54261; ({ const Value t120930[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t120929, NM(229), SITE(81875), t120930, uint32_t(1)); }); }), Value(1.0)}; invoke(t120927, NM(245), SITE(81876), t120928, uint32_t(2)); }); })}; invoke(t120925, NM(248), SITE(81877), t120926, uint32_t(2)); }); })}; call(css11_54259, undefined, t120924, uint32_t(1)); }); Value firn_54266 = listed({listed({Value((-250.0)), Value((h4_54263 - 60.0))}), listed({Value((-196.0)), Value((h4_54263 + 40.0))}), listed({Value((-150.0)), Value((h4_54263 + 66.0))}), listed({Value((-104.0)), Value((h4_54263 + 118.0))}), listed({Value((-64.0)), Value((h4_54263 + 128.0))}), listed({Value((-22.0)), Value((h4_54263 + 172.0))}), listed({Value(16.0), Value((h4_54263 + 146.0))}), listed({Value(58.0), Value((h4_54263 + 134.0))}), listed({Value(104.0), Value((h4_54263 + 92.0))}), listed({Value(160.0), Value((h4_54263 + 70.0))}), listed({Value(214.0), Value((h4_54263 + 22.0))}), listed({Value(250.0), Value((h4_54263 - 60.0))})});
(void)({ const Value t120931 = P14_54257; ({ const Value t120932[] = {firn_54266, snow2_54265}; invoke(t120931, NM(203), SITE(81878), t120932, uint32_t(2)); }); });
(void)({ const Value t120933 = P14_54257; ({ const Value t120934[] = {listed({listed({Value((-22.0)), Value((h4_54263 + 172.0))}), listed({Value(16.0), Value((h4_54263 + 146.0))}), listed({Value(58.0), Value((h4_54263 + 134.0))}), listed({Value(104.0), Value((h4_54263 + 92.0))}), listed({Value(160.0), Value((h4_54263 + 70.0))}), listed({Value(214.0), Value((h4_54263 + 22.0))}), listed({Value(250.0), Value((h4_54263 - 60.0))}), listed({Value(60.0), Value((h4_54263 - 40.0))}), listed({Value(34.0), Value((h4_54263 + 60.0))}), listed({Value((-4.0)), Value((h4_54263 + 108.0))})}), Value(0.1)}; invoke(t120933, NM(210), SITE(81879), t120934, uint32_t(2)); }); });
for (Walk t120935(listed({Value((-1.0)), Value(1.0)})); t120935.next();) { Value d_54269 = t120935.now();
{
Value at11_54270 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_54263 + 4.0))}), listed({Value(150.0), Value(((h4_54263 + 46.0) + (30.0 * num(({ const Value t120936 = T4_54255; ({ const Value t120937[] = {Value(3.0), d_54269}; invoke(t120936, NM(97), SITE(81880), t120937, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_54263 + 14.0))}), listed({Value(236.0), Value((h4_54263 + (34.0 * num(({ const Value t120938 = T4_54255; ({ const Value t120939[] = {Value(4.0), d_54269}; invoke(t120938, NM(97), SITE(81881), t120939, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_54263 * 0.74))}), listed({Value(360.0), Value((h4_54263 * 0.56))}), listed({Value(430.0), Value((h4_54263 * 0.3))}), listed({Value(520.0), Value((h4_54263 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_54271 = Value(array());
(void)({ const Value t120940 = at11_54270; ({ const Value t120941[] = {Value(function(w8544, "", 2, {at11_54270, l_54271, d_54269, i_54254}, 2))}; invoke(t120940, NM(12), SITE(81882), t120941, uint32_t(1)); }); });
(void)({ const Value t120942 = P14_54257; ({ const Value t120943[] = {l_54271, ({ const Value t120944 = K_54253; ({ const Value t120945[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t120944, NM(245), SITE(81883), t120945, uint32_t(2)); }); })}; invoke(t120942, NM(203), SITE(81884), t120943, uint32_t(2)); }); });
Value top2_54272 = ({ const Value t120946 = l_54271; ({ const Value t120947[] = {Value(14.0), Value(34.0)}; invoke(t120946, NM(187), SITE(81885), t120947, uint32_t(2)); }); });
(void)({ const Value t120948 = P14_54257; ({ const Value t120949[] = {({ Arr* t120950 = array(4); spread(t120950, ({ const Value t120951 = top2_54272; ({ const Value t120952[] = {Value(function(w8545, "", 1, {}, 2))}; invoke(t120951, NM(41), SITE(81886), t120952, uint32_t(1)); }); })); t120950->push(listed({Value((num(d_54269) * 470.0)), Value((-30.0))})); t120950->push(listed({Value((num(d_54269) * (less(d_54269, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t120950->push(listed({Value((num(d_54269) * 176.0)), Value(100.0)})); Value{t120950}; }), Value(0.13)}; invoke(t120948, NM(210), SITE(81887), t120949, uint32_t(2)); }); });
Value cap3_54273 = ({ const Value t120953 = l_54271; ({ const Value t120954[] = {Value(16.0), Value(48.0)}; invoke(t120953, NM(187), SITE(81888), t120954, uint32_t(2)); }); }); double deep4_54274 = (12.0 + (52.0 * num(get(K_54253, NM(300), SITE(81889)))));
(void)({ const Value t120955 = P14_54257; ({ const Value t120956[] = {({ Arr* t120957 = array(2); spread(t120957, cap3_54273); spread(t120957, ({ const Value t120960 = ({ const Value t120959 = ({ const Value t120958 = cap3_54273; invoke(t120958, NM(187), SITE(81890), nullptr, uint32_t(0)); }); invoke(t120959, NM(177), SITE(81891), nullptr, uint32_t(0)); }); ({ const Value t120961[] = {Value(function(w8546, "", 2, {d_54269, i_54254, Value(deep4_54274), Value(h4_54263)}, 2))}; invoke(t120960, NM(41), SITE(81892), t120961, uint32_t(1)); }); })); Value{t120957}; }), snow2_54265, Value(false)}; invoke(t120955, NM(203), SITE(81893), t120956, uint32_t(3)); }); });
Value v_54275 = Value(array()); Value s__54276 = Value(array());
{ double e_54289 = 0.0;
for (; (e_54289 < 16.0); (e_54289 = (e_54289 + 1.0))) {
{
double x_54290 = (130.0 + (330.0 * num(({ const Value t120963[] = {get(i_54254, NM(72), SITE(81894)), Value(e_54289), add(d_54269, Value(3.0))}; call(G.hash_29, undefined, t120963, uint32_t(3)); })))); double y_54291 = ({ Value t120966 = ({ const Value t120964[] = {Value((h4_54263 * 0.95)), Value(26.0), Value(((x_54290 - 130.0) / 370.0))}; call(G.mix_26, undefined, t120964, uint32_t(3)); }); (num(t120966) * (0.4 + (0.55 * num(({ const Value t120965[] = {get(i_54254, NM(72), SITE(81895)), Value(e_54289), add(d_54269, Value(4.0))}; call(G.hash_29, undefined, t120965, uint32_t(3)); }))))); });
(void)({ const Value t120967 = v_54275; ({ const Value t120968[] = {listed({listed({Value((num(d_54269) * x_54290)), Value(y_54291)}), listed({Value((num(d_54269) * (x_54290 + 7.0))), Value((y_54291 - 22.0))})})}; invoke(t120967, NM(5), SITE(81896), t120968, uint32_t(1)); }); });
if ((e_54289 < 11.0)) {
(void)({ const Value t120969 = s__54276; ({ const Value t120970[] = {listed({Value((num(d_54269) * x_54290)), Value(y_54291)})}; invoke(t120969, NM(5), SITE(81897), t120970, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t120971 = P14_54257; ({ const Value t120972[] = {v_54275, ({ const Value t120973[] = {G.BLACK2_263, Value(0.3)}; call(css11_54259, undefined, t120973, uint32_t(2)); }), Value(0.8)}; invoke(t120971, NM(205), SITE(81898), t120972, uint32_t(3)); }); });
for (Walk t120974(s__54276); t120974.next();) { const Value t120975 = listOf(t120974.now()); Value x_54292 = element(t120975, 0.0); Value y_54293 = element(t120975, 1.0);
{
double k_54294 = ({ double t120977 = (0.7 + (0.9 * num(({ const Value t120976[] = {get(i_54254, NM(72), SITE(81899)), Value(double(i32(num(x_54292)) | i32(0.0)))}; call(G.hash_29, undefined, t120976, uint32_t(2)); })))); (t120977 * (1.0 + (0.8 * num(get(K_54253, NM(300), SITE(81900)))))); });
(void)({ const Value t120978 = P14_54257; ({ const Value t120979[] = {listed({listed({Value((num(x_54292) - ((num(d_54269) * 15.0) * k_54294))), add(y_54293, Value((11.0 * k_54294)))}), listed({Value((num(x_54292) - ((num(d_54269) * 2.0) * k_54294))), add(y_54293, Value((9.0 * k_54294)))}), listed({add(x_54292, Value(((num(d_54269) * 13.0) * k_54294))), Value((num(y_54293) - (3.0 * k_54294)))}), listed({add(x_54292, Value(((num(d_54269) * 7.0) * k_54294))), Value((num(y_54293) - (3.5 * k_54294)))}), listed({Value((num(x_54292) - ((num(d_54269) * 4.0) * k_54294))), add(y_54293, Value((4.0 * k_54294)))})}), snow2_54265, Value(false)}; invoke(t120978, NM(203), SITE(81901), t120979, uint32_t(3)); }); });
}
}
}
}
Value I2_54267 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_54263 + 6.0))}), listed({Value((-96.0)), Value((h4_54263 + 20.0))}), listed({Value((-50.0)), Value((h4_54263 + 31.0))}), listed({Value(10.0), Value((h4_54263 + 27.0))}), listed({Value(64.0), Value((h4_54263 + 33.0))}), listed({Value(104.0), Value((h4_54263 + 18.0))}), listed({Value(130.0), Value((h4_54263 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t120980 = P14_54257; ({ const Value t120981[] = {I2_54267}; invoke(t120980, NM(202), SITE(81902), t120981, uint32_t(1)); }); });
Value G14_54268 = ({ const Value t120982 = c2_54258; ({ const Value t120983[] = {Value(0.0), ({ const Value t120984 = P14_54257; ({ const Value t120985[] = {Value((h4_54263 + 20.0))}; invoke(t120984, NM(198), SITE(81903), t120985, uint32_t(1)); }); }), Value(0.0), ({ const Value t120986 = P14_54257; ({ const Value t120987[] = {Value((-8.0))}; invoke(t120986, NM(198), SITE(81904), t120987, uint32_t(1)); }); })}; invoke(t120982, NM(225), SITE(81905), t120983, uint32_t(4)); }); });
(void)({ const Value t120988 = G14_54268; ({ const Value t120989[] = {Value(0.0), ({ const Value t120990[] = {({ const Value t120991 = K_54253; ({ const Value t120992[] = {({ const Value t120993[] = {ice_54264, ({ const Value t120994 = get(L2_54261, NM(305), SITE(81906)); truthy(t120994) ? t120994 : get(L2_54261, NM(238), SITE(81907)); }), Value(0.28)}; call(mixc12_54260, undefined, t120993, uint32_t(3)); }), Value(0.8)}; invoke(t120991, NM(245), SITE(81908), t120992, uint32_t(2)); }); })}; call(css11_54259, undefined, t120990, uint32_t(1)); })}; invoke(t120988, NM(226), SITE(81909), t120989, uint32_t(2)); }); });
(void)({ const Value t120995 = G14_54268; ({ const Value t120996[] = {Value(0.6), ({ const Value t120997[] = {({ const Value t120998 = K_54253; ({ const Value t120999[] = {({ const Value t121000[] = {({ const Value t121001 = L2_54261; ({ const Value t121002[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t121001, NM(229), SITE(81910), t121002, uint32_t(1)); }); }), get(L2_54261, NM(238), SITE(81911)), Value(0.16)}; call(mixc12_54260, undefined, t121000, uint32_t(3)); }), Value(0.75)}; invoke(t120998, NM(245), SITE(81912), t120999, uint32_t(2)); }); })}; call(css11_54259, undefined, t120997, uint32_t(1)); })}; invoke(t120995, NM(226), SITE(81913), t120996, uint32_t(2)); }); });
(void)({ const Value t121003 = G14_54268; ({ const Value t121004[] = {Value(1.0), ({ const Value t121005[] = {({ const Value t121006 = K_54253; ({ const Value t121007[] = {({ const Value t121008 = L2_54261; ({ const Value t121009[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t121008, NM(229), SITE(81914), t121009, uint32_t(1)); }); }), Value(0.65)}; invoke(t121006, NM(245), SITE(81915), t121007, uint32_t(2)); }); })}; call(css11_54259, undefined, t121005, uint32_t(1)); })}; invoke(t121003, NM(226), SITE(81916), t121004, uint32_t(2)); }); });
(void)({ const Value t121010 = G14_54268; set(c2_54258, NM(49), t121010, SITE(81917)); t121010; });
(void)({ const Value t121011 = c2_54258; invoke(t121011, NM(134), SITE(81918), nullptr, uint32_t(0)); });
(void)({ const Value t121012 = get(P14_54257, NM(196), SITE(81919)); set(c2_54258, NM(131), t121012, SITE(81920)); t121012; });
(void)({ const double t121013 = 0.8; set(c2_54258, NM(135), Value(t121013), SITE(81921)); t121013; });
(void)({ const Value t121014 = c2_54258; invoke(t121014, NM(136), SITE(81922), nullptr, uint32_t(0)); });
{
Value l_54295 = Value(array()); double al_54296 = (1.0 - (0.75 * num(get(K_54253, NM(300), SITE(81923)))));
{ double e_54298 = 0.0;
for (; (e_54298 < 15.0); (e_54298 = (e_54298 + 1.0))) {
{
double b_54299 = (6.0 + (e_54298 * 13.4)); double u_54300 = (b_54299 / h4_54263); double W6_54301 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_54300) * M_PI) * 0.5)))) + 6.0);
{ double q2_54302 = 0.0;
for (; (q2_54302 < 4.0); (q2_54302 = (q2_54302 + 1.0))) {
{
double a2_54303 = ((-W6_54301) + (((2.0 * W6_54301) * ({ double t121018 = (q2_54302 + 0.2); (t121018 + (0.6 * num(({ const Value t121017[] = {get(i_54254, NM(72), SITE(81924)), Value(e_54298), Value(q2_54302)}; call(G.hash_29, undefined, t121017, uint32_t(3)); })))); })) / 4.0)); double s2_54304 = (W6_54301 * 0.2);
(void)({ const Value t121019 = l_54295; ({ const Value t121020[] = {listed({listed({Value((a2_54303 - s2_54304)), Value((b_54299 - 3.0))}), listed({Value(a2_54303), Value(((b_54299 + 3.0) + (3.0 * num(({ const Value t121021[] = {Value(e_54298), Value(q2_54302)}; call(G.hash_29, undefined, t121021, uint32_t(2)); })))))}), listed({Value((a2_54303 + s2_54304)), Value((b_54299 - 2.0))})})}; invoke(t121019, NM(5), SITE(81925), t121020, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t121022 = P14_54257; ({ const Value t121023[] = {l_54295, ({ const Value t121024[] = {({ const Value t121025 = L2_54261; ({ const Value t121026[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t121025, NM(229), SITE(81926), t121026, uint32_t(1)); }); }), Value((0.75 * al_54296))}; call(css11_54259, undefined, t121024, uint32_t(2)); }), Value(0.9)}; invoke(t121022, NM(205), SITE(81927), t121023, uint32_t(3)); }); });
Value m22_54297 = Value(array());
for (Walk t121027(listed({Value((-0.32)), Value(0.3)})); t121027.next();) { Value d_54305 = t121027.now();
(void)({ const Value t121028 = m22_54297; ({ const Value t121029[] = {listed({listed({Value((num(d_54305) * 60.0)), Value((h4_54263 + 20.0))}), listed({Value((num(d_54305) * 150.0)), Value(120.0)}), listed({Value((num(d_54305) * 170.0)), Value(60.0)}), listed({Value((num(d_54305) * 260.0)), Value(4.0)})})}; invoke(t121028, NM(5), SITE(81928), t121029, uint32_t(1)); }); });
}
(void)({ const Value t121030 = P14_54257; ({ const Value t121031[] = {m22_54297, ({ const Value t121032[] = {({ const Value t121033 = L2_54261; ({ const Value t121034[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t121033, NM(229), SITE(81929), t121034, uint32_t(1)); }); }), Value((0.7 * al_54296))}; call(css11_54259, undefined, t121032, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P14_54257, NM(191), SITE(81930))))))}; invoke(t121030, NM(205), SITE(81931), t121031, uint32_t(3)); }); });
}
(void)({ const Value t121035 = P14_54257; ({ const Value t121036[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t121037[] = {({ const Value t121038 = L2_54261; ({ const Value t121039[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t121038, NM(229), SITE(81932), t121039, uint32_t(1)); }); })}; call(css11_54259, undefined, t121037, uint32_t(1)); })}; invoke(t121035, NM(203), SITE(81933), t121036, uint32_t(2)); }); });
(void)({ const Value t121040[] = {K_54253, P14_54257, Value((w_54262 + 60.0)), Value(12.0), add(get(i_54254, NM(72), SITE(81934)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_1457, undefined, t121040, uint32_t(6)); });
(void)({ const Value t121041 = P14_54257; ({ const Value t121042[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t121043[] = {({ const Value t121044[] = {get(L2_54261, NM(238), SITE(81935)), G.WHITE2_261, Value(0.4)}; call(mixc12_54260, undefined, t121044, uint32_t(3)); }), Value(0.8)}; call(css11_54259, undefined, t121043, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P14_54257, NM(191), SITE(81936))))))}; invoke(t121041, NM(205), SITE(81937), t121042, uint32_t(3)); }); });
return undefined;
}
// function 54575
Value w8565(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54464 = c.fn->held_()[0]; const Value K_54463 = c.fn->held_()[1];  Value q2_54473 = c[0]; 
return Value(Jmax(4.0, ({ Value t121602 = element(q2_54473, 1.0); (num(t121602) - ({ double t121601 = ({ double t121600 = (14.0 + (56.0 * num(({ const Value t121599[] = {get(i_54464, NM(72), SITE(82298)), Value(Jround(num(element(q2_54473, 0.0)))), Value(9.0)}; call(G.hash_29, undefined, t121599, uint32_t(3)); })))); (t121600 * num(get(K_54463, NM(300), SITE(82299)))); }); (t121601 * ((std::fabs(num(element(q2_54473, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// ropeOf 54691
Value w8589(const Call& c) { Globals& G = *now_; (void)c;     Value K_54568 = c[0]; Value i_54569 = c[1]; 
double dir_54570 = (truthy(double(i32(num(get(i_54569, NM(72), SITE(82415)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_54571 = Value(function(w8590, "X", 1, {i_54569, Value(dir_54570)}, 2)); Value l_54572 = ({ Arr* t121753 = array(3); t121753->push(listed({Value(4.0), add(({ const Value t121754 = get(K_54568, NM(90), SITE(82416)); ({ const Value t121755[] = {f8590(Value(4.0), i_54569, dir_54570)}; invoke(t121754, NM(338), SITE(82417), t121755, uint32_t(1)); }); }), Value(15.5))})); spread(t121753, ({ const Value t121756 = G.TOWERS_1476; ({ const Value t121757[] = {Value(function(w8591, "", 1, {K_54568, X_54571, i_54569, Value(dir_54570)}, 2))}; invoke(t121756, NM(41), SITE(82418), t121757, uint32_t(1)); }); })); t121753->push(listed({Value(940.0), add(({ const Value t121758 = get(K_54568, NM(62), SITE(82419)); ({ const Value t121759[] = {f8590(Value(940.0), i_54569, dir_54570), Value(940.0)}; invoke(t121758, NM(6), SITE(82420), t121759, uint32_t(2)); }); }), Value(9.0))})); Value{t121753}; });
return made(SHAPE(1439), {X_54571, Value(dir_54570), l_54572, Value(function(w8592, "y", 1, {l_54572}, 0))});
}
// coaster 54911
Value w8609(const Call& c) { Globals& G = *now_; (void)c;     Value K_54666 = c[0]; Value i_54667 = c[1]; 
const Value t122102 = K_54666; needObject(t122102); Value c2_54668 = get(t122102, NM(99), SITE(82617)); double d_54669 = (truthy(double(i32(num(get(i_54667, NM(72), SITE(82618)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_54670 = 90.0;
if ((({ Value t122103 = element(f8613(0.0, K_54666, i_54667, d_54669), 0.0); less(t122103, Value((num(get(get(K_54666, NM(204), SITE(82619)), NM(0), SITE(82620))) - 260.0)), 0); }) || ({ Value t122104 = element(f8613(0.0, K_54666, i_54667, d_54669), 0.0); less(t122104, add(get(K_54666, NM(264), SITE(82621)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_54675 = ({ const Value t122105[] = {K_54666, Value(160.0)}; call(G.matAt2_1465, undefined, t122105, uint32_t(2)); });
(void)({ const Value t122106 = c2_54668; invoke(t122106, NM(132), SITE(82622), nullptr, uint32_t(0)); });
{ double e_54680 = 0.0;
for (; (e_54680 <= n3_54670); (void)(e_54680 = (e_54680 + 3.0))) {
{
double u_54681 = (e_54680 / n3_54670); const Value t122108 = listOf(f8613(u_54681, K_54666, i_54667, d_54669)); Value x_54682 = element(t122108, 0.0); Value y_54683 = element(t122108, 1.0);
(void)({ const Value t122109 = c2_54668; ({ const Value t122110[] = {x_54682, y_54683}; invoke(t122109, NM(139), SITE(82623), t122110, uint32_t(2)); }); });
(void)({ const Value t122111 = c2_54668; ({ const Value t122112[] = {x_54682, ({ const Value t122113 = K_54666; ({ const Value t122114[] = {({ const Value t122115 = get(K_54666, NM(62), SITE(82624)); ({ const Value t122116[] = {f8611(u_54681, i_54667, d_54669), Value(f8610(u_54681))}; invoke(t122115, NM(6), SITE(82625), t122116, uint32_t(2)); }); }), Value(f8610(u_54681))}; invoke(t122113, NM(261), SITE(82626), t122114, uint32_t(2)); }); })}; invoke(t122111, NM(138), SITE(82627), t122112, uint32_t(2)); }); });
}
} }
(void)({ const Value t122118 = ({ const Value t122117[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_54675, undefined, t122117, uint32_t(1)); }); set(c2_54668, NM(131), t122118, SITE(82628)); t122118; });
(void)({ const double t122119 = 0.8; set(c2_54668, NM(135), Value(t122119), SITE(82629)); t122119; });
(void)({ const Value t122120 = c2_54668; invoke(t122120, NM(136), SITE(82630), nullptr, uint32_t(0)); });
for (Walk t122121(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t122121.next();) { const Value t122122 = listOf(t122121.now()); Value o_54684 = element(t122122, 0.0); Value w_54685 = element(t122122, 1.0); Value q2_54686 = element(t122122, 2.0);
{
(void)({ const Value t122123 = c2_54668; invoke(t122123, NM(132), SITE(82631), nullptr, uint32_t(0)); });
{ double e_54687 = 0.0;
for (; (e_54687 <= n3_54670); (e_54687 = (e_54687 + 1.0))) {
{
const Value t122125 = listOf(f8613((e_54687 / n3_54670), K_54666, i_54667, d_54669)); Value x_54688 = element(t122125, 0.0); Value y_54689 = element(t122125, 1.0);
(void)({ const Value t122126 = c2_54668; const Value t122127 = element(t122126, (truthy(e_54687) ? TX(87) : TX(88))); ({ const Value t122128[] = {x_54688, add(y_54689, o_54684)}; call(t122127, t122126, t122128, uint32_t(2)); }); });
}
} }
(void)({ const Value t122130 = ({ const Value t122129[] = {q2_54686}; call(mat5_54675, undefined, t122129, uint32_t(1)); }); set(c2_54668, NM(131), t122130, SITE(82632)); t122130; });
(void)({ const Value t122131 = w_54685; set(c2_54668, NM(135), t122131, SITE(82633)); t122131; });
(void)({ const Value t122132 = c2_54668; invoke(t122132, NM(136), SITE(82634), nullptr, uint32_t(0)); });
}
}
{
const Value t122139 = listOf(listed({({ const Value t122133 = K_54666; ({ const Value t122134[] = {f8611(0.0, i_54667, d_54669), Value(f8610(0.0))}; invoke(t122133, NM(260), SITE(82635), t122134, uint32_t(2)); }); }), ({ const Value t122135 = K_54666; ({ const Value t122136[] = {({ const Value t122137 = get(K_54666, NM(62), SITE(82636)); ({ const Value t122138[] = {f8611(0.0, i_54667, d_54669), Value(f8610(0.0))}; invoke(t122137, NM(6), SITE(82637), t122138, uint32_t(2)); }); }), Value(f8610(0.0))}; invoke(t122135, NM(261), SITE(82638), t122136, uint32_t(2)); }); })})); Value x_54690 = element(t122139, 0.0); Value y_54691 = element(t122139, 1.0); double m3_54692 = ({ Value t122141 = get(K_54666, NM(154), SITE(82639)); (num(t122141) / num(({ double t122140 = f8610(0.0); add(Value(t122140), get(K_54666, NM(249), SITE(82640))); }))); });
(void)({ Value t122143 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f8614(t122143, ({ const Value t122142[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_54675, undefined, t122142, uint32_t(1)); }), c2_54668, x_54690, d_54669, m3_54692, y_54691, K_54666); });
(void)({ Value t122146 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f8614(t122146, (less(get(K_54666, NM(300), SITE(82641)), Value(0.3), 1) ? ({ const Value t122144[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_54675, undefined, t122144, uint32_t(1)); }) : ({ const Value t122145[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_54675, undefined, t122145, uint32_t(1)); })), c2_54668, x_54690, d_54669, m3_54692, y_54691, K_54666); });
(void)({ Value t122148 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f8614(t122148, ({ const Value t122147[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_54675, undefined, t122147, uint32_t(1)); }), c2_54668, x_54690, d_54669, m3_54692, y_54691, K_54666); });
(void)({ Value t122157 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f8614(t122157, ({ const Value t122149 = K_54666; ({ const Value t122150[] = {({ const Value t122151 = K_54666; ({ const Value t122152[] = {({ const Value t122153 = get(K_54666, NM(190), SITE(82642)); ({ const Value t122154[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t122153, NM(229), SITE(82643), t122154, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t122155 = get(K_54666, NM(190), SITE(82644)); ({ const Value t122156[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t122155, NM(171), SITE(82645), t122156, uint32_t(4)); }); }))))}; invoke(t122151, NM(189), SITE(82646), t122152, uint32_t(3)); }); })}; invoke(t122149, NM(188), SITE(82647), t122150, uint32_t(1)); }); }), c2_54668, x_54690, d_54669, m3_54692, y_54691, K_54666); });
}
if (((less(get(K_54666, NM(68), SITE(82648)), Value(9.0), 1) && less(get(K_54666, NM(68), SITE(82649)), Value(18.5), 0)) && less(get(get(K_54666, NM(91), SITE(82650)), NM(69), SITE(82651)), Value(0.4), 0))) {
{ double e_54699 = 0.0;
for (; (e_54699 < 4.0); (e_54699 = (e_54699 + 1.0))) {
{
double u_54700 = (1.0 - Jmod(({ double t122160 = ({ double t122159 = (num(get(K_54666, NM(94), SITE(82652))) / 34.0); (t122159 + (e_54699 / 4.0)); }); (t122160 + (num(get(i_54667, NM(72), SITE(82653))) * 0.1)); }), 1.0)); const Value t122161 = listOf(f8613(u_54700, K_54666, i_54667, d_54669)); Value x_54701 = element(t122161, 0.0); Value y_54702 = element(t122161, 1.0); double m3_54703 = ({ Value t122163 = get(K_54666, NM(154), SITE(82654)); (num(t122163) / num(({ double t122162 = f8610(u_54700); add(Value(t122162), get(K_54666, NM(249), SITE(82655))); }))); });
(void)({ const Value t122165 = ({ const Value t122164[] = {G.RED5_1461}; call(mat5_54675, undefined, t122164, uint32_t(1)); }); set(c2_54668, NM(49), t122165, SITE(82656)); t122165; });
(void)({ const Value t122166 = c2_54668; ({ const Value t122167[] = {Value((num(x_54701) - (0.8 * m3_54703))), Value((num(y_54702) - (0.45 * m3_54703))), Value((1.6 * m3_54703)), Value((0.5 * m3_54703))}; invoke(t122166, NM(235), SITE(82657), t122167, uint32_t(4)); }); });
for (Walk t122168(listed({Value((-0.35)), Value(0.3)})); t122168.next();) { Value a2_54704 = t122168.now();
{
(void)({ const Value t122172 = ({ const Value t122169[] = {({ Value t122171 = G.SUITS__1479; element(t122171, Jmod(({ double t122170 = (e_54699 * 2.0); (t122170 + double(less(a2_54704, Value(0.0), 1))); }), 6.0)); })}; call(mat5_54675, undefined, t122169, uint32_t(1)); }); set(c2_54668, NM(49), t122172, SITE(82658)); t122172; });
(void)({ const Value t122173 = c2_54668; ({ const Value t122174[] = {Value((num(add(x_54701, Value((num(a2_54704) * m3_54703)))) - (0.2 * m3_54703))), Value((num(y_54702) - (1.2 * m3_54703))), Value((0.42 * m3_54703)), Value((0.8 * m3_54703))}; invoke(t122173, NM(235), SITE(82659), t122174, uint32_t(4)); }); });
(void)({ const Value t122175 = c2_54668; invoke(t122175, NM(132), SITE(82660), nullptr, uint32_t(0)); });
(void)({ const Value t122176 = c2_54668; ({ const Value t122177[] = {add(x_54701, Value((num(a2_54704) * m3_54703))), Value((num(y_54702) - (1.4 * m3_54703))), Value((0.2 * m3_54703)), Value(0.0), Value(G.TAU6_260)}; invoke(t122176, NM(146), SITE(82661), t122177, uint32_t(5)); }); });
(void)({ const Value t122179 = ({ const Value t122178[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_54675, undefined, t122178, uint32_t(1)); }); set(c2_54668, NM(49), t122179, SITE(82662)); t122179; });
(void)({ const Value t122180 = c2_54668; invoke(t122180, NM(134), SITE(82663), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// between2 55392
Value w8679(const Call& c) { (void)c;     Value a2_54967 = c[0]; Value b_54968 = c[1]; Value u_54969 = c[2]; 
return ({ const Value t122704 = a2_54967; ({ const Value t122705[] = {Value(function(w8680, "", 2, {b_54968, u_54969}, 2))}; invoke(t122704, NM(41), SITE(82996), t122705, uint32_t(1)); }); });
}
// species 55618
Value w8691(const Call& c) { (void)c;     Value r_54993 = c[0]; Value d_54994 = c[1]; Value H5_54995 = c[2]; 
return (less(H5_54995, Value(1650.0), 1) ? (less(r_54993, Value(0.2), 0) ? listed({TX(1629), Value(6.0), Value(13.0)}) : (less(r_54993, Value(0.4), 0) ? listed({TX(6576), Value(0.9), Value(2.0)}) : listed({TX(95), Value(0.8), Value(3.2)}))) : (less(r_54993, Value(0.5), 0) ? listed({TX(90), Value(10.0), Value(22.0)}) : (less(r_54993, Value(0.7), 0) ? listed({TX(1629), Value(10.0), Value(20.0)}) : listed({TX(95), Value(0.8), Value(3.0)}))));
}
// flagthrower 55907
Value w8727(const Call& c) { Globals& G = *now_; (void)c;     Value K_55159 = c[0]; Value q2_55160 = c[1]; Value T4_55161 = c[2]; 
if (!truthy(({ const Value t123077[] = {K_55159}; call(G.out3_1533, undefined, t123077, uint32_t(1)); }))) {
return undefined;
}
double u_55162 = (Jmod(num(get(K_55159, NM(94), SITE(83235))), 4.2) / 4.2); double up6_55163 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_55162 * 1.3)) * M_PI))))); double t_55164 = (num(get(K_55159, NM(94), SITE(83236))) * 7.0); Value P14_55165 = f89(K_55159, T4_55161, undefined); double s2_55166 = 0.6;
(void)({ const Value t123078[] = {K_55159, q2_55160, Value(0.0), made(SHAPE(1454), {TX(940), Value(1.0), TX(6107), TX(6592)})}; call(G.one3_1536, undefined, t123078, uint32_t(4)); });

(void)({ const Value t123079 = P14_55165; ({ const Value t123080[] = {listed({f8728((-s2_55166), (-s2_55166), t_55164, up6_55163), f8728(s2_55166, (-s2_55166), t_55164, up6_55163), f8728(s2_55166, s2_55166, t_55164, up6_55163), f8728((-s2_55166), s2_55166, t_55164, up6_55163)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t123079, NM(203), SITE(83237), t123080, uint32_t(2)); }); });
(void)({ const Value t123081 = P14_55165; ({ const Value t123082[] = {listed({f8728((-0.13), (-0.4), t_55164, up6_55163), f8728(0.13, (-0.4), t_55164, up6_55163), f8728(0.13, 0.4, t_55164, up6_55163), f8728((-0.13), 0.4, t_55164, up6_55163)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t123081, NM(203), SITE(83238), t123082, uint32_t(3)); }); });
(void)({ const Value t123083 = P14_55165; ({ const Value t123084[] = {listed({f8728((-0.4), (-0.13), t_55164, up6_55163), f8728(0.4, (-0.13), t_55164, up6_55163), f8728(0.4, 0.13, t_55164, up6_55163), f8728((-0.4), 0.13, t_55164, up6_55163)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t123083, NM(203), SITE(83239), t123084, uint32_t(3)); }); });
{ double e_55170 = 0.0;
for (; (e_55170 < 4.0); (e_55170 = (e_55170 + 1.0))) {
(void)({ const Value t123086[] = {K_55159, q2_55160, Value((4.0 + e_55170)), made(SHAPE(171), {Value((-1.0))}), Value((e_55170 + 1.0))}; call(G.one3_1536, undefined, t123086, uint32_t(5)); });
} }
return undefined;
}
// cypress 56411
Value w8770(const Call& c) { (void)c;     Value set7_55336 = c[0]; Value h4_55337 = c[1]; Value S37_55338 = c[2]; 
return ({ const Value t123420[] = {Value(4.0), Value(function(w8771, "", 1, {h4_55337}, 2))}; call(set7_55336, undefined, t123420, uint32_t(2)); });
}
// cowboy 57762
Value w8880(const Call& c) { Globals& G = *now_; (void)c;     Value K_55948 = c[0]; Value s2_55949 = c[1]; 
return ({ Obj* t125268 = object(3); copyInto(t125268, ({ const Value t125269 = K_55948; ({ const Value t125270[] = {s2_55949}; invoke(t125269, NM(323), SITE(84559), t125270, uint32_t(1)); }); })); t125268->put(NM(115), Value(2.0)); t125268->put(NM(116), ({ Value t125271 = G.HATS2_1606; element(t125271, Jmod(num(s2_55949), 4.0)); })); Value{t125268}; });
}
// X 57778
Value f8885(double b_55981, Value a2_55969) { 
return add(a2_55969, Value(b_55981));
}
// highland 58383
Value w8959(const Call& c) { Globals& G = *now_; (void)c;     Value X_56361 = c[0]; Value z_56362 = c[1]; Value base9_56363 = c[2]; Value k_56364 = c[3]; Value sd_56365 = c[4]; 
double off3_56366 = Jmax(0.0, (num(z_56362) - 36.0)); Value R3_56367 = ({ const Value t126295[] = {sd_56365, add(Value(1430.0), k_56364), Value((num(X_56361) / ((num(z_56362) * 0.9) + 320.0)))}; call(G.noise_30, undefined, t126295, uint32_t(3)); }); Value q2_56368 = ({ const Value t126296[] = {sd_56365, add(Value(1440.0), k_56364), Value((num(X_56361) / ((num(z_56362) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t126296, uint32_t(3)); });
if (less(z_56362, Value(1200.0), 0)) {
return Value(({ Value t126299 = ({ Value t126297 = add(base9_56363, Value((off3_56366 * (0.03 + (0.06 * num(R3_56367)))))); add(t126297, Value(((1.0 + (off3_56366 * 0.01)) * num(q2_56368)))); }); (num(t126299) - (2.0 * num(({ const Value t126298[] = {Value(off3_56366), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t126298, uint32_t(3)); })))); }));
}
return ({ Value t126300 = add(base9_56363, Value((less(z_56362, Value(2500.0), 0) ? (120.0 + (90.0 * num(R3_56367))) : (less(z_56362, Value(5000.0), 0) ? (270.0 + (170.0 * num(R3_56367))) : (420.0 + (330.0 * num(R3_56367))))))); add(t126300, Value((16.0 * num(q2_56368)))); });
}
// jeffrey 58460
Value w8980(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126379[] = {Value(6.0), G.jeffrey_1638}; call(G.set4_1633, undefined, t126379, uint32_t(2)); });
}
// R3 60251
Value w9088(const Call& c) { (void)c;   const Value a2_56812 = c.fn->held_()[0]; const Value up6_56815 = c.fn->held_()[1]; const Value k_56814 = c.fn->held_()[2]; const Value b_56813 = c.fn->held_()[3];  Value x_56818 = c[0]; Value y_56819 = c[1]; 
return listed({add(a2_56812, Value((({ double t126966 = (num(x_56818) * std::cos(num(up6_56815))); (t126966 - (num(y_56819) * std::sin(num(up6_56815)))); }) * num(k_56814)))), add(b_56813, Value((({ double t126967 = (num(x_56818) * std::sin(num(up6_56815))); (t126967 + (num(y_56819) * std::cos(num(up6_56815)))); }) * num(k_56814))))});
}
// rockpile 60352
Value w9100(const Call& c) { Globals& G = *now_; (void)c;     Value K_56882 = c[0]; Value i_56883 = c[1]; Value T4_56884 = c[2]; 
Value P14_56885 = ({ const Value t127133[] = {K_56882, T4_56884, made(SHAPE(1143), {Value(Jmax(1.0, ((1.5 / num(get(T4_56884, NM(191), SITE(85708)))) * 0.7)))})}; call(G.kit3_1717, undefined, t127133, uint32_t(3)); }); Value s2_56886 = get(i_56883, NM(72), SITE(85709)); Value l_56887 = Value(array());
{ double e_56888 = 0.0;
for (; (e_56888 < 15.0); (e_56888 = (e_56888 + 1.0))) {
{
double u_56889 = ((num(({ const Value t127135[] = {s2_56886, Value(e_56888)}; call(G.hash_29, undefined, t127135, uint32_t(2)); })) * 2.0) - 1.0); double v_56890 = Jpow(num(({ const Value t127136[] = {s2_56886, Value(e_56888), Value(1.0)}; call(G.hash_29, undefined, t127136, uint32_t(3)); })), 1.3); double w_56891 = (4.0 + (6.0 * num(({ const Value t127137[] = {s2_56886, Value(e_56888), Value(2.0)}; call(G.hash_29, undefined, t127137, uint32_t(3)); }))));
(void)({ const Value t127138 = l_56887; ({ const Value t127139[] = {listed({Value(((u_56889 * 20.0) * (1.0 - (0.5 * v_56890)))), Value((((v_56890 * 12.0) * (1.0 - (0.5 * std::fabs(u_56889)))) - 1.4)), Value(w_56891), Value((w_56891 * (0.6 + (0.35 * num(({ const Value t127140[] = {s2_56886, Value(e_56888), Value(3.0)}; call(G.hash_29, undefined, t127140, uint32_t(3)); })))))), Value(e_56888)})}; invoke(t127138, NM(5), SITE(85710), t127139, uint32_t(1)); }); });
}
} }
(void)({ const Value t127141 = l_56887; ({ const Value t127142[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)}), listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t127141, NM(5), SITE(85711), t127142, uint32_t(5)); }); });
(void)({ const Value t127143 = l_56887; ({ const Value t127144[] = {Value(function(w9101, "", 2, {}, 2))}; invoke(t127143, NM(21), SITE(85712), t127144, uint32_t(1)); }); });
for (Walk t127145(l_56887); t127145.next();) { const Value t127146 = listOf(t127145.now()); Value a2_56894 = element(t127146, 0.0); Value b_56895 = element(t127146, 1.0); Value w_56896 = element(t127146, 2.0); Value h4_56897 = element(t127146, 3.0); Value e_56898 = element(t127146, 4.0);
(void)({ const Value t127147[] = {K_56882, P14_56885, a2_56894, b_56895, w_56896, h4_56897, add(s2_56886, Value((num(e_56898) * 11.0))), ({ Value t127148 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t127148, Jmod(num(e_56898), 3.0)); })}; call(G.block2_1728, undefined, t127147, uint32_t(8)); });
}
return undefined;
}
// oldsawmill 61037
Value w9160(const Call& c) { Globals& G = *now_; (void)c;     Value K_57280 = c[0]; Value i_57281 = c[1]; Value T4_57282 = c[2]; 
Value P14_57283 = ({ const Value t128350[] = {K_57280, T4_57282, made(SHAPE(171), {Value((less(({ const Value t128351 = T4_57282; ({ const Value t128352[] = {Value(1.0)}; invoke(t128351, NM(97), SITE(86473), t128352, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128350, uint32_t(3)); });
(void)({ const Value t128353 = P14_57283; ({ const Value t128354[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t128353, NM(203), SITE(86474), t128354, uint32_t(2)); }); });
(void)({ const Value t128355 = P14_57283; ({ const Value t128356[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t128355, NM(210), SITE(86475), t128356, uint32_t(2)); }); });
(void)({ const Value t128357 = P14_57283; ({ const Value t128358[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t128357, NM(205), SITE(86476), t128358, uint32_t(3)); }); });
(void)({ const Value t128359 = P14_57283; ({ const Value t128360[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t128359, NM(204), SITE(86477), t128360, uint32_t(5)); }); });
(void)({ const Value t128361 = P14_57283; ({ const Value t128362[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t128361, NM(203), SITE(86478), t128362, uint32_t(2)); }); });
(void)({ const Value t128363 = P14_57283; ({ const Value t128364[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t128363, NM(204), SITE(86479), t128364, uint32_t(5)); }); });
(void)({ const Value t128365 = P14_57283; ({ const Value t128366[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t128365, NM(205), SITE(86480), t128366, uint32_t(3)); }); });
{ double e_57284 = 0.0;
for (; (e_57284 < 9.0); (e_57284 = (e_57284 + 1.0))) {
(void)({ const Value t128368 = P14_57283; ({ const Value t128369[] = {Value(({ double t128370 = ((-28.0) + (Jmod(e_57284, 5.0) * 1.5)); (t128370 + ((e_57284 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_57284 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t128368, NM(207), SITE(86481), t128369, uint32_t(4)); }); });
} }
return undefined;
}
// function 61101
Value w9164(const Call& c) { (void)c;   const Value b_57320 = c.fn->held_()[0];  Value __57321 = c[0]; Value e_57322 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_57322) * 3.0))), Value((equal(b_57320, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_57322) * 3.0))), add(b_57320, Value(0.9))})});
}
// function 61109
Value w9165(const Call& c) { Globals& G = *now_; (void)c;   const double w_57316 = num(c.fn->held_()[0]);  Value __57324 = c[0]; Value e_57325 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_57316 + ((num(e_57325) * G.TAU6_260) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_57316 + ((num(e_57325) * G.TAU6_260) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_57316 + ((num(e_57325) * G.TAU6_260) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_57316 + ((num(e_57325) * G.TAU6_260) / 12.0))))))})});
}
// function 61193
Value w9173(const Call& c) { (void)c;   const double a2_57378 = num(c.fn->held_()[0]);  Value __57382 = c[0]; Value k_57383 = c[1]; 
return listed({listed({Value(((a2_57378 + 10.0) + (num(k_57383) * 6.0))), Value(0.0)}), listed({Value(((a2_57378 + 10.0) + (num(k_57383) * 6.0))), Value(10.0)})});
}
// h4 64232
Value f9462(double n4_59023, Value s2_59008) { Globals& G = *now_; 
return ({ const Value t132731[] = {s2_59008, Value(n4_59023)}; call(G.hash_29, undefined, t132731, uint32_t(2)); });
}
// meerkats 64875
Value w9578(const Call& c) { Globals& G = *now_; (void)c;     Value K_59478 = c[0]; Value q2_59479 = c[1]; Value T4_59480 = c[2]; 
Value P14_59481 = ({ const Value t133340[] = {K_59478, q2_59479, T4_59480}; call(G.straight2_1836, undefined, t133340, uint32_t(3)); }); Value n3_59482 = ({ const Value t133341[] = {T4_59480, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_1837, undefined, t133341, uint32_t(4)); });
(void)({ const Value t133342 = P14_59481; ({ const Value t133343[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t133344 = T4_59480; ({ const Value t133345[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t133344, NM(134), SITE(89405), t133345, uint32_t(1)); }); })}; invoke(t133342, NM(203), SITE(89406), t133343, uint32_t(2)); }); });
{ double j_59483 = 0.0;
for (; less(Value(j_59483), n3_59482, 0); (j_59483 = (j_59483 + 1.0))) {
(void)({ const Value t133347 = K_59478; ({ const Value t133348[] = {TX(865), Value(({ double t133352 = ({ double t133349 = (num(get(q2_59479, NM(81), SITE(89407))) - 1.2); (t133349 + ((j_59483 * 2.6) / num(n3_59482))); }); (t133352 + (0.2 * num(({ const Value t133350 = T4_59480; ({ const Value t133351[] = {Value((20.0 + j_59483))}; invoke(t133350, NM(97), SITE(89408), t133351, uint32_t(1)); }); })))); })), get(q2_59479, NM(74), SITE(89409)), made(SHAPE(1585), {Value(((std::sin(({ double t133353 = (num(get(K_59478, NM(94), SITE(89410))) * 0.7); (t133353 + (j_59483 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t133354 = P14_59481; ({ const Value t133355[] = {Value((0.12 + (0.1 * double(i32(j_59483) & i32(1.0)))))}; invoke(t133354, NM(198), SITE(89411), t133355, uint32_t(1)); }); }), Value(1.15)})}; invoke(t133347, NM(914), SITE(89412), t133348, uint32_t(4)); }); });
} }
return undefined;
}
// function 65450
Value w9653(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59884 = c.fn->held_()[0]; const Value i_59885 = c.fn->held_()[1]; const Value T4_59886 = c.fn->held_()[2]; const double n3_59887 = num(c.fn->held_()[3]);   
Value F6_59903 = ({ const Value t134592[] = {K_59884, i_59885, T4_59886, Value((f9651(1.0, n3_59887, T4_59886) + 3.6))}; call(G.at5_1856, undefined, t134592, uint32_t(4)); });
(void)f2457(K_59884, F6_59903, 0.0, 0.9);
(void)({ const Value t134593 = K_59884; ({ const Value t134594[] = {add(({ Value t134595 = get(i_59885, NM(81), SITE(90196)); add(t134595, Value(f9651(1.0, n3_59887, T4_59886))); }), Value(5.0)), Value((num(get(i_59885, NM(74), SITE(90197))) - 1.0)), ({ Obj* t134596 = object(4); copyInto(t134596, ({ const Value t134597 = K_59884; ({ const Value t134598[] = {Value(Jmod(num(get(i_59885, NM(72), SITE(90198))), 83.0))}; invoke(t134597, NM(323), SITE(90199), t134598, uint32_t(1)); }); })); t134596->put(NM(84), TX(847)); t134596->put(NM(512), TX(1833)); t134596->put(NM(85), Value((-1.0))); Value{t134596}; })}; invoke(t134593, NM(96), SITE(90200), t134594, uint32_t(3)); }); });
(void)({ const Value t134599 = K_59884; ({ const Value t134600[] = {add(({ Value t134601 = get(i_59885, NM(81), SITE(90201)); add(t134601, Value(f9651(1.0, n3_59887, T4_59886))); }), Value(2.2)), Value((num(get(i_59885, NM(74), SITE(90202))) - 1.0)), ({ Obj* t134602 = object(3); copyInto(t134602, ({ const Value t134603 = K_59884; ({ const Value t134604[] = {Value(Jmod(num(get(i_59885, NM(72), SITE(90203))), 79.0))}; invoke(t134603, NM(323), SITE(90204), t134604, uint32_t(1)); }); })); t134602->put(NM(84), TX(847)); t134602->put(NM(512), TX(1833)); Value{t134602}; })}; invoke(t134599, NM(96), SITE(90205), t134600, uint32_t(3)); }); });
(void)({ const Value t134605[] = {K_59884, F6_59903, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_1832, undefined, t134605, uint32_t(6)); });
return undefined;
}
// function 65515
Value w9663(const Call& c) { (void)c;     Value a2_59939 = c[0]; 
return listed({listed({a2_59939, Value(0.5)}), listed({a2_59939, Value(3.4)})});
}
// function 66848
Value w9786(const Call& c) { (void)c;   const double x_60524 = num(c.fn->held_()[0]);  Value __60525 = c[0]; Value k_60526 = c[1]; 
return listed({listed({Value(((x_60524 - 0.46) + (num(k_60526) * 0.23))), Value(0.0)}), listed({Value(((x_60524 - 0.3) + (num(k_60526) * 0.15))), Value(0.66)})});
}
// function 67023
Value w9810(const Call& c) { (void)c;   const Value S37_60598 = c.fn->held_()[0];   
{ double e_60602 = 0.0;
for (; (e_60602 < 3.0); (e_60602 = (e_60602 + 1.0))) {
(void)({ double t136851 = ((-1.1) + (e_60602 * 1.0)); Value t136852 = ((e_60602 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f2521(S37_60598, t136851, 0.94, 0.98, 0.46, t136852, 5.0, (e_60602 * 11.0)); });
} }
(void)({ const Value t136853 = S37_60598; ({ const Value t136854[] = {Value(2.6), made(SHAPE(1618), {Value(0.0), Value((-1.0))})}; invoke(t136853, NM(96), SITE(91694), t136854, uint32_t(2)); }); });
return undefined;
}
// many3 67364
Value w9855(const Call& c) { Globals& G = *now_; (void)c;     Value l_60769 = c[0]; 
return ({ const Value t137267 = global(NM(2), SITE(91960)); ({ const Value t137268[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(466), {({ const Value t137269 = l_60769; ({ const Value t137270[] = {G.turned_1925}; invoke(t137269, NM(41), SITE(91961), t137270, uint32_t(1)); }); })})}; invoke(t137267, NM(400), SITE(91962), t137268, uint32_t(2)); }); });
}
// function 68949
Value w9945(const Call& c) { (void)c;   const Value K_61502 = c.fn->held_()[0]; const Value z_61504 = c.fn->held_()[1];  Value x_61507 = c[0]; 
return ({ const Value t139315 = get(K_61502, NM(62), SITE(93199)); ({ const Value t139316[] = {x_61507, z_61504}; invoke(t139315, NM(6), SITE(93200), t139316, uint32_t(2)); }); });
}
// function 70622
Value w10030(const Call& c) { (void)c;   const double cy_62141 = num(c.fn->held_()[0]);  Value __62158 = c[0]; Value e_62159 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_62159) * 1.24))), Value((cy_62141 - (num(e_62159) * 0.84)))}), listed({Value(((-4.6) - (num(e_62159) * 1.24))), Value(((cy_62141 + 1.0) - (num(e_62159) * 0.84)))})});
}
// coveredbridge 70679
Value w10035(const Call& c) { Globals& G = *now_; (void)c;     Value K_62194 = c[0]; Value i_62195 = c[1]; Value T4_62196 = c[2]; 
Value P14_62197 = ({ const Value t141243[] = {K_62194, i_62195, ({ Obj* t141244 = object(2); copyInto(t141244, T4_62196); t141244->put(NM(191), Value((num(get(T4_62196, NM(191), SITE(94516))) * 0.82))); Value{t141244}; })}; call(G.PT_1988, undefined, t141243, uint32_t(3)); }); const Value t141245 = K_62194; needObject(t141245); Value c2_62198 = get(t141245, NM(99), SITE(94517)); Value L2_62199 = get(t141245, NM(190), SITE(94518)); Value st4_62200 = ({ const Value t141246 = T4_62196; ({ const Value t141247[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t141246, NM(197), SITE(94519), t141247, uint32_t(1)); }); }); Value pink_62201 = ({ const Value t141248 = T4_62196; ({ const Value t141249[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t141248, NM(197), SITE(94520), t141249, uint32_t(1)); }); }); Value tile_62202 = ({ const Value t141250 = T4_62196; ({ const Value t141251[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t141250, NM(197), SITE(94521), t141251, uint32_t(1)); }); }); Value wood4_62203 = ({ const Value t141252 = T4_62196; ({ const Value t141253[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t141252, NM(197), SITE(94522), t141253, uint32_t(1)); }); });
(void)({ const Value t141254 = P14_62197; ({ const Value t141255[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st4_62200}; invoke(t141254, NM(203), SITE(94523), t141255, uint32_t(2)); }); });
for (Walk t141256(listed({Value((-5.2)), Value(5.2)})); t141256.next();) { Value a2_62204 = t141256.now();
{
(void)({ const Value t141257 = P14_62197; ({ const Value t141258[] = {listed({listed({Value((num(a2_62204) - 3.6)), Value(0.0)}), listed({Value((num(a2_62204) - 3.6)), Value(2.3), a2_62204, Value(2.6)}), listed({add(a2_62204, Value(3.6)), Value(2.3), add(a2_62204, Value(3.6)), Value(0.0)})}), ({ const Value t141259 = K_62194; ({ const Value t141260[] = {({ const Value t141261 = K_62194; ({ const Value t141262[] = {G.BLACK11_1984, get(L2_62199, NM(62), SITE(94524)), Value(0.4)}; invoke(t141261, NM(189), SITE(94525), t141262, uint32_t(3)); }); }), Value(0.8)}; invoke(t141259, NM(188), SITE(94526), t141260, uint32_t(2)); }); })}; invoke(t141257, NM(456), SITE(94527), t141258, uint32_t(2)); }); });
(void)({ const Value t141263 = P14_62197; ({ const Value t141264[] = {Value((num(a2_62204) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st4_62200}; invoke(t141263, NM(204), SITE(94528), t141264, uint32_t(5)); }); });
(void)({ const Value t141265 = P14_62197; ({ const Value t141266[] = {Value((num(a2_62204) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st4_62200}; invoke(t141265, NM(204), SITE(94529), t141266, uint32_t(5)); }); });
if (less(get(T4_62196, NM(191), SITE(94530)), Value(3.0), 1)) {
(void)({ const Value t141267 = P14_62197; ({ const Value t141268[] = {({ const Value t141269 = global(NM(126), SITE(94531)); ({ const Value t141270[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10036, "", 2, {a2_62204}, 2))}; invoke(t141269, NM(127), SITE(94532), t141270, uint32_t(2)); }); }), ({ const Value t141271[] = {K_62194, Value(0.2)}; call(G.shade5_1987, undefined, t141271, uint32_t(2)); }), Value(0.8)}; invoke(t141267, NM(205), SITE(94533), t141268, uint32_t(3)); }); });
}
}
}
(void)({ const Value t141272 = P14_62197; ({ const Value t141273[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_62201}; invoke(t141272, NM(204), SITE(94534), t141273, uint32_t(5)); }); });
{ double e_62207 = 0.0;
for (; (e_62207 < 7.0); (e_62207 = (e_62207 + 1.0))) {
{
double a2_62208 = ((-9.4) + (e_62207 * 2.9));
(void)({ const Value t141275 = P14_62197; ({ const Value t141276[] = {Value(a2_62208), Value(3.9), Value(1.5), Value(1.7), ({ const Value t141277[] = {K_62194, Value((0.1 + (0.1 * e_62207))), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t141277, uint32_t(3)); })}; invoke(t141275, NM(204), SITE(94535), t141276, uint32_t(5)); }); });
(void)({ const Value t141278 = P14_62197; ({ const Value t141279[] = {({ const Value t141280 = listed({Value(0.5), Value(1.0)}); ({ const Value t141281[] = {Value(function(w10037, "", 1, {Value(a2_62208)}, 2))}; invoke(t141280, NM(41), SITE(94536), t141281, uint32_t(1)); }); }), wood4_62203, Value(1.0)}; invoke(t141278, NM(205), SITE(94537), t141279, uint32_t(3)); }); });
}
} }
(void)({ const Value t141282 = P14_62197; ({ const Value t141283[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile_62202}; invoke(t141282, NM(456), SITE(94538), t141283, uint32_t(2)); }); });
if (less(get(T4_62196, NM(191), SITE(94539)), Value(3.0), 1)) {
(void)({ const Value t141284 = P14_62197; ({ const Value t141285[] = {({ const Value t141286 = global(NM(126), SITE(94540)); ({ const Value t141287[] = {made(SHAPE(9), {Value(16.0)}), Value(function(w10038, "", 2, {}, 2))}; invoke(t141286, NM(127), SITE(94541), t141287, uint32_t(2)); }); }), ({ const Value t141288[] = {K_62194, Value(0.18)}; call(G.shade5_1987, undefined, t141288, uint32_t(2)); }), Value(0.6)}; invoke(t141284, NM(205), SITE(94542), t141285, uint32_t(3)); }); });
}
for (Walk t141289(listed({Value((-1.0)), Value(1.0)})); t141289.next();) { Value d_62212 = t141289.now();
(void)({ const Value t141290 = P14_62197; ({ const Value t141291[] = {listed({listed({Value((num(d_62212) * 10.6)), Value(8.2)}), listed({Value((num(d_62212) * 11.6)), Value(8.2), Value((num(d_62212) * 11.8)), Value(9.2)})}), null, wood4_62203}; invoke(t141290, NM(456), SITE(94543), t141291, uint32_t(3)); }); });
}
(void)({ const Value t141292 = P14_62197; ({ const Value t141293[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_62201}; invoke(t141292, NM(204), SITE(94544), t141293, uint32_t(5)); }); });
(void)({ const Value t141294 = P14_62197; ({ const Value t141295[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t141296 = T4_62196; ({ const Value t141297[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t141296, NM(197), SITE(94545), t141297, uint32_t(1)); }); })}; invoke(t141294, NM(204), SITE(94546), t141295, uint32_t(5)); }); });
(void)({ const Value t141298 = P14_62197; ({ const Value t141299[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t141300[] = {K_62194, Value(0.05), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t141300, uint32_t(3)); })}; invoke(t141298, NM(204), SITE(94547), t141299, uint32_t(5)); }); });
for (Walk t141301(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t141301.next();) { Value a2_62213 = t141301.now();
(void)({ const Value t141302[] = {K_62194, P14_62197, a2_62213, Value(5.4), ({ Value t141303 = G.NEON3_1911; element(t141303, (less(a2_62213, Value(0.0), 0) ? TX(22) : TX(1840))); }), Value(0.34)}; call(G.silk_2006, undefined, t141302, uint32_t(6)); });
}
for (Walk t141304(listed({Value((-1.0)), Value(1.0)})); t141304.next();) { Value d_62214 = t141304.now();
(void)({ const Value t141305 = P14_62197; ({ const Value t141306[] = {listed({listed({Value((num(d_62214) * 13.0)), Value(1.4)}), listed({Value((num(d_62214) * 13.0)), Value(2.5)}), listed({Value((num(d_62214) * 24.0)), Value(2.2)}), listed({Value((num(d_62214) * 24.0)), Value(1.2)})}), st4_62200}; invoke(t141305, NM(203), SITE(94548), t141306, uint32_t(2)); }); });
}
if (less(get(T4_62196, NM(191), SITE(94549)), Value(3.0), 1)) {
(void)({ const Value t141307 = K_62194; ({ const Value t141308[] = {add(get(i_62195, NM(81), SITE(94550)), Value(17.0)), Value((num(get(i_62195, NM(74), SITE(94551))) - 2.0)), ({ Obj* t141309 = object(3); copyInto(t141309, ({ const Value t141310 = K_62194; ({ const Value t141311[] = {get(i_62195, NM(72), SITE(94552))}; invoke(t141310, NM(323), SITE(94553), t141311, uint32_t(1)); }); })); t141309->put(NM(85), Value((-1.0))); t141309->put(NM(10), TX(607)); Value{t141309}; })}; invoke(t141307, NM(96), SITE(94554), t141308, uint32_t(3)); }); });
}
if (less(get(L2_62199, NM(179), SITE(94555)), Value(0.01), 1)) {
(void)({ const Value t141312[] = {K_62194, ({ const Value t141313 = P14_62197; ({ const Value t141314[] = {Value(0.0)}; invoke(t141313, NM(76), SITE(94556), t141314, uint32_t(1)); }); }), ({ const Value t141315 = P14_62197; ({ const Value t141316[] = {Value(5.0)}; invoke(t141315, NM(198), SITE(94557), t141316, uint32_t(1)); }); }), Value((12.0 * num(get(T4_62196, NM(191), SITE(94558))))), G.WARM12_1983, Value((0.22 * num(get(L2_62199, NM(179), SITE(94559)))))}; call(G.glow2_1917, undefined, t141312, uint32_t(6)); });
}
(void)({ c2_62198; undefined; });
return undefined;
}
// function 71025
Value w10070(const Call& c) { (void)c;     Value e_62462 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_62462) * 0.64))), Value((num(e_62462) * 0.48))}), listed({Value((-19.6)), Value((num(e_62462) * 0.48))})});
}
// bunch 71459
Value f10104(double a2_62777, double b_62778, double e_62779, Value q2_62772, Value P14_62774, Value f3_62775, Value T4_62773) { Globals& G = *now_; 
Value l_62780 = Value(array());
{ double k_62781 = 0.0;
for (; (k_62781 < 11.0); (k_62781 = (k_62781 + 1.0))) {
{
double g_62782 = ({ double t143025 = (k_62781 / 11.0); (t143025 * G.TAU37_1981); }); double R3_62783 = ({ double t143027 = (truthy(double(i32(k_62781) & i32(1.0))) ? 0.25 : 0.2); (t143027 * (1.0 + (0.2 * num(({ const Value t143026[] = {get(q2_62772, NM(78), SITE(95586)), Value(e_62779), Value(k_62781)}; call(G.hash_29, undefined, t143026, uint32_t(3)); }))))); });
(void)({ const Value t143028 = l_62780; ({ const Value t143029[] = {listed({Value((a2_62777 + ((std::cos(g_62782) * R3_62783) * 1.1))), Value((b_62778 + (std::sin(g_62782) * R3_62783)))})}; invoke(t143028, NM(5), SITE(95587), t143029, uint32_t(1)); }); });
}
} }
(void)({ const Value t143030 = P14_62774; ({ const Value t143031[] = {l_62780, ({ const Value t143032[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_62779, 3.0))}; call(f3_62775, undefined, t143032, uint32_t(1)); }), Value(less(get(T4_62773, NM(191), SITE(95588)), Value(6.0), 1))}; invoke(t143030, NM(203), SITE(95589), t143031, uint32_t(3)); }); });
return undefined;
}
// nightfood 72666
Value w10198(const Call& c) { Globals& G = *now_; (void)c;     Value K_63430 = c[0]; Value i_63431 = c[1]; Value T4_63432 = c[2]; 
Value P14_63433 = ({ const Value t144837[] = {K_63430, i_63431, T4_63432}; call(G.PT2_2025, undefined, t144837, uint32_t(3)); }); const Value t144838 = K_63430; needObject(t144838); Value L2_63434 = get(t144838, NM(190), SITE(96614)); Value c2_63435 = get(t144838, NM(99), SITE(96615)); Value time_63436 = get(t144838, NM(94), SITE(96616)); double t_63437 = Jmod((Jmod(num(get(get(K_63430, NM(92), SITE(96617)), NM(93), SITE(96618))), 24.0) + 24.0), 24.0); Value eve6_63438 = ({ Value t144841 = ({ const Value t144839[] = {Value(t_63437), Value(16.8), Value(18.6)}; call(G.ease_28, undefined, t144839, uint32_t(3)); }); add(t144841, Value(((t_63437 < 6.0) ? (1.0 - num(({ const Value t144840[] = {Value(t_63437), Value(0.0), Value(1.4)}; call(G.ease_28, undefined, t144840, uint32_t(3)); }))) : 0.0))); });
{ double e_63439 = 0.0;
for (; (e_63439 < 9.0); (e_63439 = (e_63439 + 1.0))) {
{
double a2_63440 = ((-22.0) + (e_63439 * 5.0));
(void)({ const Value t144843 = P14_63433; ({ const Value t144844[] = {listed({listed({listed({Value((a2_63440 + 1.9)), Value(0.8)}), listed({Value((a2_63440 + 1.9)), Value(2.7)})})}), ({ const Value t144845 = T4_63432; ({ const Value t144846[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t144845, NM(197), SITE(96619), t144846, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_63432, NM(191), SITE(96620))))))}; invoke(t144843, NM(205), SITE(96621), t144844, uint32_t(3)); }); });
(void)({ const Value t144847 = P14_63433; ({ const Value t144848[] = {listed({listed({Value((a2_63440 - 0.1)), Value(2.3)}), listed({Value((a2_63440 + 0.5)), Value(2.75)}), listed({Value((a2_63440 + 1.9)), Value(2.95)}), listed({Value((a2_63440 + 3.3)), Value(2.75)}), listed({Value((a2_63440 + 3.9)), Value(2.3)})}), ({ const Value t144849 = T4_63432; ({ const Value t144850[] = {({ Value t144851 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t144851, Jmod(e_63439, 4.0)); })}; invoke(t144849, NM(197), SITE(96622), t144850, uint32_t(1)); }); })}; invoke(t144847, NM(203), SITE(96623), t144848, uint32_t(2)); }); });
(void)({ const Value t144852 = P14_63433; ({ const Value t144853[] = {Value(a2_63440), Value(0.0), Value(3.8), Value(0.85), ({ const Value t144854 = T4_63432; ({ const Value t144855[] = {({ Value t144856 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t144856, Jmod(e_63439, 3.0)); })}; invoke(t144854, NM(197), SITE(96624), t144855, uint32_t(1)); }); })}; invoke(t144852, NM(204), SITE(96625), t144853, uint32_t(5)); }); });
if (less(eve6_63438, Value(0.3), 1)) {
{ double k_63441 = 0.0;
for (; (k_63441 < 8.0); (k_63441 = (k_63441 + 1.0))) {
(void)({ const Value t144858 = P14_63433; ({ const Value t144859[] = {Value(((a2_63440 + 0.3) + (k_63441 * 0.45))), Value(1.0), Value(0.16), ({ const Value t144860 = T4_63432; ({ const Value t144861[] = {({ Value t144863 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t144863, Jmod(({ double t144862 = e_63439; (t144862 + k_63441); }), 3.0)); })}; invoke(t144860, NM(197), SITE(96626), t144861, uint32_t(1)); }); }), Value(false)}; invoke(t144858, NM(207), SITE(96627), t144859, uint32_t(5)); }); });
} }
}
if (less(eve6_63438, Value(0.05), 1)) {
{
(void)({ const Value t144864 = P14_63433; ({ const Value t144865[] = {listed({listed({listed({Value((a2_63440 + 0.2)), Value(0.85)}), listed({Value((a2_63440 + 0.2)), Value(2.0)})})}), get(T4_63432, NM(195), SITE(96628)), Value(0.9)}; invoke(t144864, NM(205), SITE(96629), t144865, uint32_t(3)); }); });
(void)({ const Value t144866 = K_63430; ({ const Value t144867[] = {add(add(get(i_63431, NM(81), SITE(96630)), Value(a2_63440)), Value(2.0)), add(get(i_63431, NM(74), SITE(96631)), Value(0.5)), ({ Obj* t144868 = object(3); copyInto(t144868, ({ const Value t144869 = K_63430; ({ const Value t144870[] = {({ Value t144871 = get(i_63431, NM(72), SITE(96632)); add(t144871, Value(e_63439)); })}; invoke(t144869, NM(323), SITE(96633), t144870, uint32_t(1)); }); })); t144868->put(NM(85), Value((truthy(double(i32(e_63439) & i32(1.0))) ? 1.0 : (-1.0)))); t144868->put(NM(102), TX(7067)); Value{t144868}; })}; invoke(t144866, NM(96), SITE(96634), t144867, uint32_t(3)); }); });
{ double q2_63442 = 0.0;
for (; (q2_63442 < 4.0); (q2_63442 = (q2_63442 + 1.0))) {
{
Value u_63443 = ({ double t144873 = q2_63442; f45(time_63436, 0.2, t144873, Value(4.0), Value((e_63439 * 0.13))); });
if ((Jmod(e_63439, 2.0) == 0.0)) {
(void)({ Value t144882 = ({ const Value t144874 = P14_63433; ({ const Value t144875[] = {add(Value((a2_63440 + 1.5)), u_63443)}; invoke(t144874, NM(76), SITE(96635), t144875, uint32_t(1)); }); }); Value t144883 = ({ const Value t144876 = P14_63433; ({ const Value t144877[] = {Value((1.2 + (4.6 * num(u_63443))))}; invoke(t144876, NM(198), SITE(96636), t144877, uint32_t(1)); }); }); double t144884 = ({ double t144878 = (0.3 + (1.3 * num(u_63443))); (t144878 * num(get(T4_63432, NM(191), SITE(96637)))); }); Value t144885 = ({ const Value t144879 = K_63430; ({ const Value t144880[] = {get(L2_63434, NM(238), SITE(96638)), G.WARM13_2020, Value((0.4 * num(get(L2_63434, NM(179), SITE(96639)))))}; invoke(t144879, NM(189), SITE(96640), t144880, uint32_t(3)); }); }); double t144886 = ({ double t144881 = (0.36 * num(eve6_63438)); (t144881 * (1.0 - num(u_63443))); }); f52(c2_63435, t144882, t144883, t144884, t144885, Value(t144886), Value(q2_63442)); });
}
}
} }
}
}
}
} }
{ double e_63444 = 0.0;
for (; (e_63444 < 8.0); (e_63444 = (e_63444 + 1.0))) {
if ((less(eve6_63438, Value(0.3), 1) || (e_63444 < 2.0))) {
(void)({ const Value t144888 = K_63430; ({ const Value t144889[] = {Value(({ double t144892 = ({ double t144890 = (num(get(i_63431, NM(81), SITE(96641))) - 20.0); (t144890 + (e_63444 * 5.6)); }); (t144892 + (1.6 * std::sin(({ double t144891 = (num(time_63436) * 0.15); (t144891 + (e_63444 * 2.0)); })))); })), Value((num(get(i_63431, NM(74), SITE(96642))) - 1.8)), ({ Obj* t144893 = object(3); copyInto(t144893, ({ const Value t144894 = K_63430; ({ const Value t144895[] = {Value(({ double t144896 = Jmod(num(get(i_63431, NM(72), SITE(96643))), 50.0); (t144896 + e_63444); }))}; invoke(t144894, NM(323), SITE(96644), t144895, uint32_t(1)); }); })); t144893->put(NM(85), Value(((std::cos(({ double t144897 = (num(time_63436) * 0.15); (t144897 + (e_63444 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t144893->put(NM(79), (truthy(Jmod(e_63444, 3.0)) ? Value(({ double t144898 = (num(time_63436) * 2.4); (t144898 + e_63444); })) : ({ 0.0; undefined; }))); Value{t144893}; })}; invoke(t144888, NM(96), SITE(96645), t144889, uint32_t(3)); }); });
}
} }
for (Walk t144899(listed({Value((-26.0)), Value(25.0)})); t144899.next();) { Value a2_63445 = t144899.now();
(void)({ Value t144902 = add(get(i_63431, NM(81), SITE(96646)), a2_63445); Value t144903 = get(i_63431, NM(74), SITE(96647)); double t144904 = double(i32(num(a2_63445)) & i32(7.0)); Value t144905 = get(T4_63432, NM(197), SITE(96648)); Value t144906 = ({ 0.0; undefined; }); f2458(K_63430, TX(1905), t144902, t144903, Value(10.0), Value(t144904), t144905, t144906, ({ const Value t144900 = P14_63433; ({ const Value t144901[] = {Value(0.0)}; invoke(t144900, NM(198), SITE(96649), t144901, uint32_t(1)); }); })); });
}
if (less(get(L2_63434, NM(179), SITE(96650)), Value(0.01), 1)) {
{
(void)({ const Value t144907[] = {K_63430, P14_63433, ({ const Value t144908 = global(NM(126), SITE(96651)); ({ const Value t144909[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10199, "", 2, {}, 2))}; invoke(t144908, NM(127), SITE(96652), t144909, uint32_t(2)); }); }), G.OIL_2023, eve6_63438, Value(2.4)}; call(G.lampRow_1966, undefined, t144907, uint32_t(6)); });
(void)({ const Value t144910[] = {K_63430, ({ const Value t144911 = P14_63433; ({ const Value t144912[] = {Value(0.0)}; invoke(t144911, NM(76), SITE(96653), t144912, uint32_t(1)); }); }), ({ const Value t144913 = P14_63433; ({ const Value t144914[] = {Value(2.0)}; invoke(t144913, NM(198), SITE(96654), t144914, uint32_t(1)); }); }), Value((25.0 * num(get(T4_63432, NM(191), SITE(96655))))), G.OIL_2023, Value(({ double t144915 = (0.3 * num(eve6_63438)); (t144915 * num(get(L2_63434, NM(179), SITE(96656)))); }))}; call(G.glow2_1917, undefined, t144910, uint32_t(6)); });
}
}
return undefined;
}
// green2 73034
Value w10237(const Call& c) { Globals& G = *now_; (void)c;     Value d_63699 = c[0]; 
return (less(d_63699, Value(105.0), 0) ? Value(1.0) : (less(d_63699, Value(170.0), 0) ? Value((1.0 - num(({ const Value t145604[] = {d_63699, Value(105.0), Value(170.0)}; call(G.ease_28, undefined, t145604, uint32_t(3)); })))) : ({ const Value t145605[] = {d_63699, Value(322.0), Value(362.0)}; call(G.ease_28, undefined, t145605, uint32_t(3)); })));
}
// dunes 73053
Value w10251(const Call& c) { Globals& G = *now_; (void)c;     Value X_63732 = c[0]; Value z_63733 = c[1]; Value base9_63734 = c[2]; Value k_63735 = c[3]; Value sd_63736 = c[4]; 
if (less(z_63733, Value(60.0), 0)) {
return base9_63734;
}
Value n3_63737 = ({ const Value t145636[] = {sd_63736, k_63735, X_63732, z_63733}; call(G.roll2_2067, undefined, t145636, uint32_t(4)); }); double W6_63738 = 410.0; double u_63739 = (({ double t145641 = ({ double t145639 = ({ double t145637 = (num(z_63733) * 0.86); (t145637 + (num(X_63732) * 0.62)); }); (t145639 + (60.0 * num(({ const Value t145638[] = {sd_63736, Value(612.0), Value((num(X_63732) / 900.0))}; call(G.noise_30, undefined, t145638, uint32_t(3)); })))); }); (t145641 + (46.0 * num(({ const Value t145640[] = {sd_63736, Value(613.0), Value((num(z_63733) / 700.0))}; call(G.noise_30, undefined, t145640, uint32_t(3)); })))); }) / W6_63738); double a2_63740 = (1.0 - std::fabs((((u_63739 - std::floor(u_63739)) * 2.0) - 1.0))); double tall_63741 = (14.0 + (7.0 * num(({ const Value t145642[] = {sd_63736, Value(614.0), Value(((std::floor(u_63739) * 3.7) + (num(X_63732) / 5200.0)))}; call(G.noise_30, undefined, t145642, uint32_t(3)); })))); double far6_63742 = (less(z_63733, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t145647 = (num(add(base9_63734, Value(({ double t145646 = ({ double t145645 = ((tall_63741 * far6_63742) * num(({ const Value t145643[] = {z_63733, Value(60.0), Value(130.0)}; call(G.ease_28, undefined, t145643, uint32_t(3)); }))); (t145645 * num(({ const Value t145644[] = {Value(a2_63740), Value(0.16), Value(1.0)}; call(G.ease_28, undefined, t145644, uint32_t(3)); }))); }); (t145646 * (0.84 + (0.22 * num(n3_63737)))); })))) - 2.0); (t145647 + (less(z_63733, Value(9000.0), 1) ? (30.0 * num(n3_63737)) : 0.0)); }));
}
// cane 74466
Value w10324(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63924 = c[0]; 
const Value t145963 = S37_63924; needObject(t145963); Value P14_63925 = get(t145963, NM(601), SITE(97286)); Value mat5_63926 = get(t145963, NM(197), SITE(97287)); Value K_63927 = get(t145963, NM(956), SITE(97288));
(void)({ const Value t145964[] = {S37_63924, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2095, undefined, t145964, uint32_t(4)); });
(void)({ const Value t145965 = P14_63925; ({ const Value t145966[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t145967[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_63926, undefined, t145967, uint32_t(1)); })}; invoke(t145965, NM(204), SITE(97289), t145966, uint32_t(5)); }); });
(void)({ const Value t145968 = P14_63925; ({ const Value t145969[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t145970[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_63926, undefined, t145970, uint32_t(1)); })}; invoke(t145968, NM(207), SITE(97290), t145969, uint32_t(4)); }); });
(void)({ const Value t145971 = P14_63925; ({ const Value t145972[] = {({ const Value t145973 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t145974[] = {Value(function(w10325, "", 1, {K_63927, S37_63924}, 2))}; invoke(t145973, NM(41), SITE(97291), t145974, uint32_t(1)); }); }), get(S37_63924, NM(196), SITE(97292)), Value(1.0)}; invoke(t145971, NM(205), SITE(97293), t145972, uint32_t(3)); }); });
(void)({ const Value t145975 = S37_63924; ({ const Value t145976[] = {Value(function(w10326, "", 0, {P14_63925, S37_63924, mat5_63926}, 2))}; invoke(t145975, NM(1003), SITE(97294), t145976, uint32_t(1)); }); });
(void)({ const Value t145977[] = {S37_63924, Value(0.1), ({ const Value t145978 = S37_63924; ({ const Value t145979[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t145978, NM(887), SITE(97295), t145979, uint32_t(2)); }); }), made(SHAPE(203), {Value(2.6)})}; call(G.sunshade_5525, undefined, t145977, uint32_t(4)); });
(void)({ const Value t145980[] = {S37_63924, listed({Value(0.5)})}; call(G.buyers2_2093, undefined, t145980, uint32_t(2)); });
return undefined;
}
// poultry 74541
Value w10336(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63958 = c[0]; 
const Value t146093 = S37_63958; needObject(t146093); Value P14_63959 = get(t146093, NM(601), SITE(97354)); Value mat5_63960 = get(t146093, NM(197), SITE(97355)); Value K_63961 = get(t146093, NM(956), SITE(97356)); Value cane2_63962 = ({ const Value t146094[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_63960, undefined, t146094, uint32_t(1)); });
(void)({ const Value t146095 = S37_63958; ({ const Value t146096[] = {Value(function(w10337, "", 0, {P14_63959, K_63961, S37_63958, cane2_63962, mat5_63960}, 2))}; invoke(t146095, NM(1003), SITE(97357), t146096, uint32_t(1)); }); });
if (less(({ const Value t146097 = S37_63958; ({ const Value t146098[] = {Value(3.0)}; invoke(t146097, NM(97), SITE(97358), t146098, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146099[] = {S37_63958, Value(0.0), ({ const Value t146100 = S37_63958; ({ const Value t146101[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t146100, NM(887), SITE(97359), t146101, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t146099, uint32_t(3)); });
}
(void)({ const Value t146102[] = {S37_63958, listed({Value((-2.7))})}; call(G.buyers2_2093, undefined, t146102, uint32_t(2)); });
return undefined;
}
// boat2 75694
Value w10426(const Call& c) { (void)c;     Value K_64249 = c[0]; Value P14_64250 = c[1]; Value a2_64251 = c[2]; Value w_64252 = c[3]; Value col_64253 = c[4]; Value t146673 = c[5]; if (t146673.undef()) t146673 = Value(object()); Value o_64254 = t146673; 
double h4_64255 = ((num(({ const Value t146674 = get(o_64254, NM(401), SITE(97682)); truthy(t146674) ? t146674 : Value(0.8); })) * num(w_64252)) * 0.13);
(void)({ const Value t146675 = P14_64250; ({ const Value t146676[] = {listed({listed({Value((num(a2_64251) - (num(w_64252) / 2.0))), Value(0.1)}), listed({Value((num(a2_64251) - (num(w_64252) * 0.52))), Value((h4_64255 * 0.95))}), listed({add(a2_64251, Value((num(w_64252) * 0.1))), Value(h4_64255), add(a2_64251, Value((num(w_64252) * 0.52))), Value((h4_64255 * 1.45))}), listed({add(a2_64251, Value((num(w_64252) * 0.44))), Value((h4_64255 * 0.4)), add(a2_64251, Value((num(w_64252) * 0.34))), Value(0.02)}), listed({a2_64251, Value((-0.06)), Value((num(a2_64251) - (num(w_64252) / 2.0))), Value(0.1)})}), col_64253}; invoke(t146675, NM(456), SITE(97683), t146676, uint32_t(2)); }); });
(void)({ const Value t146677 = P14_64250; ({ const Value t146678[] = {listed({listed({listed({Value((num(a2_64251) - (num(w_64252) * 0.51))), Value((h4_64255 * 0.62))}), listed({add(a2_64251, Value((num(w_64252) * 0.1))), Value((h4_64255 * 0.66))}), listed({add(a2_64251, Value((num(w_64252) * 0.47))), Value((h4_64255 * 1.02))})})}), ({ const Value t146679 = K_64249; ({ const Value t146680[] = {({ const Value t146681 = K_64249; ({ const Value t146682[] = {({ const Value t146683 = get(K_64249, NM(190), SITE(97684)); ({ const Value t146684[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t146683, NM(229), SITE(97685), t146684, uint32_t(1)); }); }), get(get(K_64249, NM(190), SITE(97686)), NM(62), SITE(97687)), Value(0.15)}; invoke(t146681, NM(189), SITE(97688), t146682, uint32_t(3)); }); }), Value(0.8)}; invoke(t146679, NM(188), SITE(97689), t146680, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P14_64250, NM(191), SITE(97690))))))}; invoke(t146677, NM(205), SITE(97691), t146678, uint32_t(3)); }); });
if (less(get(P14_64250, NM(191), SITE(97692)), Value(3.0), 1)) {
(void)({ const Value t146685 = P14_64250; ({ const Value t146686[] = {listed({listed({Value((num(a2_64251) - (num(w_64252) * 0.52))), Value((h4_64255 * 0.4))}), listed({Value((num(a2_64251) - (num(w_64252) * 0.57))), Value((h4_64255 * 0.4))}), listed({Value((num(a2_64251) - (num(w_64252) * 0.57))), Value((h4_64255 * 1.4))}), listed({Value((num(a2_64251) - (num(w_64252) * 0.52))), Value((h4_64255 * 1.35))})}), ({ const Value t146687 = K_64249; ({ const Value t146688[] = {({ const Value t146689 = K_64249; ({ const Value t146690[] = {({ const Value t146691 = get(K_64249, NM(190), SITE(97693)); ({ const Value t146692[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t146691, NM(229), SITE(97694), t146692, uint32_t(1)); }); }), get(get(K_64249, NM(190), SITE(97695)), NM(62), SITE(97696)), Value(0.15)}; invoke(t146689, NM(189), SITE(97697), t146690, uint32_t(3)); }); })}; invoke(t146687, NM(188), SITE(97698), t146688, uint32_t(1)); }); }), Value(false)}; invoke(t146685, NM(203), SITE(97699), t146686, uint32_t(3)); }); });
}
return undefined;
}
// function 77320
Value w10554(const Call& c) { (void)c;   const Value K_65177 = c.fn->held_()[0]; const Value q2_65178 = c.fn->held_()[1];  Value X_65181 = c[0]; 
return ({ const Value t149430 = get(K_65177, NM(62), SITE(99299)); ({ const Value t149431[] = {X_65181, get(q2_65178, NM(74), SITE(99300))}; invoke(t149430, NM(6), SITE(99301), t149431, uint32_t(2)); }); });
}
// person2 78469
Value w10650(const Call& c) { (void)c;     Value K_65712 = c[0]; Value X_65713 = c[1]; Value seed2_65714 = c[2]; Value t150829 = c[3]; if (t150829.undef()) t150829 = Value(object()); Value o_65715 = t150829; 
return ({ const Value t150830 = K_65712; ({ const Value t150831[] = {X_65713, Value(59.4), ({ Obj* t150832 = object(2); copyInto(t150832, ({ const Value t150833 = K_65712; ({ const Value t150834[] = {seed2_65714}; invoke(t150833, NM(323), SITE(100230), t150834, uint32_t(1)); }); })); copyInto(t150832, o_65715); Value{t150832}; })}; invoke(t150830, NM(96), SITE(100231), t150831, uint32_t(3)); }); });
}
// oakgate 79291
Value w10696(const Call& c) { Globals& G = *now_; (void)c;     Value K_66075 = c[0]; Value i_66076 = c[1]; Value T4_66077 = c[2]; 
Value P14_66078 = ({ const Value t152044[] = {K_66075, T4_66077}; call(G.P04_2217, undefined, t152044, uint32_t(2)); }); Value mat5_66079 = get(T4_66077, NM(197), SITE(100867)); Value br_66080 = ({ const Value t152045[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_66079, undefined, t152045, uint32_t(1)); }); Value w_66081 = ({ const Value t152046[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_66079, undefined, t152046, uint32_t(1)); });
for (Walk t152047(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t152047.next();) { const Value t152048 = listOf(t152047.now()); Value x_66082 = element(t152048, 0.0); Value z_66083 = element(t152048, 1.0); Value h4_66084 = element(t152048, 2.0);
{
Value zz_66085 = add(get(i_66076, NM(74), SITE(100868)), z_66083); Value Q_66086 = ({ const Value t152049[] = {K_66075, ({ const Value t152050 = K_66075; ({ const Value t152051[] = {add(get(i_66076, NM(81), SITE(100869)), x_66082), zz_66085}; invoke(t152050, NM(260), SITE(100870), t152051, uint32_t(2)); }); }), add(({ const Value t152052 = K_66075; ({ const Value t152053[] = {({ const Value t152054 = get(K_66075, NM(62), SITE(100871)); ({ const Value t152055[] = {add(get(i_66076, NM(81), SITE(100872)), x_66082), zz_66085}; invoke(t152054, NM(6), SITE(100873), t152055, uint32_t(2)); }); }), zz_66085}; invoke(t152052, NM(261), SITE(100874), t152053, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t152056 = get(K_66075, NM(154), SITE(100875)); (num(t152056) / num(add(zz_66085, get(K_66075, NM(249), SITE(100876))))); })), get(T4_66077, NM(195), SITE(100877))}; call(G.pen4_1916, undefined, t152049, uint32_t(5)); });
(void)({ double t152066 = double(i32(num(({ Value t152057 = get(i_66076, NM(72), SITE(100878)); add(t152057, Value((num(x_66082) * 3.0))); }))) | i32(0.0)); f2761(K_66075, Q_66086, Value(0.0), h4_66084, Value(t152066), ({ const Value t152058 = K_66075; ({ const Value t152059[] = {({ const Value t152060 = K_66075; ({ const Value t152061[] = {({ const Value t152062 = K_66075; ({ const Value t152063[] = {zz_66085, ({ const Value t152064 = get(K_66075, NM(190), SITE(100879)); ({ const Value t152065[] = {G.OAK_2214}; invoke(t152064, NM(229), SITE(100880), t152065, uint32_t(1)); }); })}; invoke(t152062, NM(248), SITE(100881), t152063, uint32_t(2)); }); }), get(get(K_66075, NM(190), SITE(100882)), NM(62), SITE(100883)), Value((0.3 * (1.0 - num(get(get(K_66075, NM(190), SITE(100884)), NM(223), SITE(100885))))))}; invoke(t152060, NM(189), SITE(100886), t152061, uint32_t(3)); }); })}; invoke(t152058, NM(188), SITE(100887), t152059, uint32_t(1)); }); }), TX(1907)); });
}
}
(void)({ const Value t152067 = P14_66078; ({ const Value t152068[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t152069[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_66079, undefined, t152069, uint32_t(1)); }), Value(false)}; invoke(t152067, NM(203), SITE(100888), t152068, uint32_t(3)); }); });
for (Walk t152070(listed({Value((-1.0)), Value(1.0)})); t152070.next();) { Value d_66087 = t152070.now();
{
(void)({ const Value t152071 = P14_66078; ({ const Value t152072[] = {listed({listed({Value((num(d_66087) * 4.6)), Value(0.0)}), listed({Value((num(d_66087) * 4.6)), Value(1.8)}), listed({Value((num(d_66087) * 9.0)), Value(1.7), Value((num(d_66087) * 13.0)), Value(1.0)}), listed({Value((num(d_66087) * 13.0)), Value(0.0)})}), br_66080}; invoke(t152071, NM(456), SITE(100889), t152072, uint32_t(2)); }); });
(void)({ const Value t152073 = P14_66078; ({ const Value t152074[] = {Value(((num(d_66087) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_66080}; invoke(t152073, NM(204), SITE(100890), t152074, uint32_t(5)); }); });
(void)({ const Value t152075 = P14_66078; ({ const Value t152076[] = {Value(((num(d_66087) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_66081}; invoke(t152075, NM(204), SITE(100891), t152076, uint32_t(5)); }); });
(void)({ const Value t152077 = P14_66078; ({ const Value t152078[] = {Value((num(d_66087) * 5.0)), Value(4.0), Value(0.42), w_66081}; invoke(t152077, NM(207), SITE(100892), t152078, uint32_t(4)); }); });
(void)({ const Value t152079 = P14_66078; ({ const Value t152080[] = {({ Arr* t152081 = array(4); t152081->push(listed({listed({Value((num(d_66087) * 4.1)), Value(0.2)}), listed({Value((num(d_66087) * 4.1)), Value(2.6)})})); t152081->push(listed({listed({Value((num(d_66087) * 4.1)), Value(2.6)}), listed({Value((num(d_66087) * 1.2)), Value(3.0)})})); t152081->push(listed({listed({Value((num(d_66087) * 4.1)), Value(0.4)}), listed({Value((num(d_66087) * 1.2)), Value(0.4)})})); spread(t152081, ({ const Value t152082 = global(NM(126), SITE(100893)); ({ const Value t152083[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10697, "", 2, {d_66087}, 2))}; invoke(t152082, NM(127), SITE(100894), t152083, uint32_t(2)); }); })); Value{t152081}; }), ({ const Value t152084[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_66079, undefined, t152084, uint32_t(1)); }), Value(1.1)}; invoke(t152079, NM(205), SITE(100895), t152080, uint32_t(3)); }); });
}
}
(void)({ const Value t152085 = P14_66078; ({ const Value t152086[] = {({ Value t152087 = listed({TX(7580), TX(7581), TX(7582), TX(7583)}); element(t152087, Jmod(num(get(i_66076, NM(72), SITE(100896))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_66081}; invoke(t152085, NM(60), SITE(100897), t152086, uint32_t(5)); }); });
(void)({ const Value t152088[] = {K_66075, P14_66078, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t152088, uint32_t(6)); });
return undefined;
}
// canetrain 79596
Value w10731(const Call& c) { Globals& G = *now_; (void)c;     Value K_66332 = c[0]; Value i_66333 = c[1]; Value T4_66334 = c[2]; 
Value P14_66335 = ({ const Value t152838[] = {K_66332, T4_66334}; call(G.P04_2217, undefined, t152838, uint32_t(2)); }); const Value t152839 = T4_66334; needObject(t152839); Value mat5_66336 = get(t152839, NM(197), SITE(101295)); Value r_66337 = get(t152839, NM(97), SITE(101296)); double E2_66338 = 260.0; double y_66339 = 1.5;
(void)({ const Value t152840 = P14_66335; ({ const Value t152841[] = {listed({listed({Value((-E2_66338)), Value(0.0)}), listed({Value(((-E2_66338) + 3.0)), Value((y_66339 - 0.3))}), listed({Value((E2_66338 - 3.0)), Value((y_66339 - 0.3))}), listed({Value(E2_66338), Value(0.0)})}), ({ const Value t152842[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_66336, undefined, t152842, uint32_t(1)); }), Value(false)}; invoke(t152840, NM(203), SITE(101297), t152841, uint32_t(3)); }); });
(void)({ const Value t152843 = P14_66335; ({ const Value t152844[] = {listed({listed({listed({Value(((-E2_66338) + 3.0)), Value((y_66339 - 0.1))}), listed({Value((E2_66338 - 3.0)), Value((y_66339 - 0.1))})})}), ({ const Value t152845[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_66336, undefined, t152845, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P14_66335, NM(191), SITE(101298))))))}; invoke(t152843, NM(205), SITE(101299), t152844, uint32_t(3)); }); });
double u_66340 = (58.0 + (88.0 * std::sin((num(({ Value t152847 = get(K_66332, NM(94), SITE(101300)); add(t152847, Value((num(({ const Value t152846[] = {Value(1.0)}; call(r_66337, undefined, t152846, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_66345 = 0.0;
for (; (e_66345 < 8.0); (e_66345 = (e_66345 + 1.0))) {
{
double a2_66346 = ((u_66340 - 15.0) - (e_66345 * 11.4));
(void)({ const Value t152849 = P14_66335; ({ const Value t152850[] = {Value((a2_66346 - 5.2)), Value((y_66339 + 0.8)), Value(10.4), Value(0.3), ({ const Value t152851[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_66336, undefined, t152851, uint32_t(1)); })}; invoke(t152849, NM(204), SITE(101301), t152850, uint32_t(5)); }); });
(void)({ const Value t152852 = P14_66335; ({ const Value t152853[] = {listed({listed({Value((a2_66346 - 5.1)), Value((y_66339 + 1.1))}), listed({Value((a2_66346 - 5.0)), Value((y_66339 + 3.6))}), listed({Value((a2_66346 - 2.0)), Value((y_66339 + 4.2))}), listed({Value((a2_66346 + 2.0)), Value((y_66339 + 4.0))}), listed({Value((a2_66346 + 5.0)), Value((y_66339 + 3.6))}), listed({Value((a2_66346 + 5.1)), Value((y_66339 + 1.1))})}), ({ const Value t152854[] = {(less(({ const Value t152855[] = {K_66332}; call(G.season2_2221, undefined, t152855, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(142.0), Value(138.0), Value(82.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_66336, undefined, t152854, uint32_t(1)); })}; invoke(t152852, NM(203), SITE(101302), t152853, uint32_t(2)); }); });
(void)({ const Value t152856 = P14_66335; ({ const Value t152857[] = {({ Arr* t152858 = array(3); spread(t152858, ({ const Value t152859[] = {P14_66335, Value((a2_66346 - 5.1)), Value((a2_66346 + 5.1)), Value(7.0), Value((y_66339 + 1.1)), Value((y_66339 + 3.7))}; call(G.rows__2257, undefined, t152859, uint32_t(6)); })); t152858->push(listed({listed({Value((a2_66346 - 5.1)), Value((y_66339 + 3.7))}), listed({Value((a2_66346 + 5.1)), Value((y_66339 + 3.7))})})); t152858->push(listed({listed({Value((a2_66346 - 5.1)), Value((y_66339 + 2.4))}), listed({Value((a2_66346 + 5.1)), Value((y_66339 + 2.4))})})); Value{t152858}; }), ({ const Value t152860[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_66336, undefined, t152860, uint32_t(1)); }), Value(1.1)}; invoke(t152856, NM(205), SITE(101303), t152857, uint32_t(3)); }); });
for (Walk t152861(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t152861.next();) { Value x_66347 = t152861.now();
(void)f10732(add(Value(a2_66346), x_66347), MISSING, P14_66335, y_66339, mat5_66336);
}
}
} }
Value q2_66342 = ({ const Value t152862[] = {({ Value t152863 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t152863, Jmod(num(get(i_66333, NM(72), SITE(101304))), 3.0)); })}; call(mat5_66336, undefined, t152862, uint32_t(1)); });
(void)({ const Value t152864 = P14_66335; ({ const Value t152865[] = {Value((u_66340 - 8.4)), Value((y_66339 + 0.8)), Value(17.0), Value(0.5), ({ const Value t152866[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_66336, undefined, t152866, uint32_t(1)); })}; invoke(t152864, NM(204), SITE(101305), t152865, uint32_t(5)); }); });
(void)({ const Value t152867 = P14_66335; ({ const Value t152868[] = {Value((u_66340 - 8.0)), Value((y_66339 + 1.3)), Value(10.6), Value(2.4), q2_66342}; invoke(t152867, NM(204), SITE(101306), t152868, uint32_t(5)); }); });
(void)({ const Value t152869 = P14_66335; ({ const Value t152870[] = {Value((u_66340 + 2.6)), Value((y_66339 + 1.3)), Value(3.0), Value(3.4), q2_66342}; invoke(t152869, NM(204), SITE(101307), t152870, uint32_t(5)); }); });
(void)({ const Value t152871 = P14_66335; ({ const Value t152872[] = {Value((u_66340 + 5.6)), Value((y_66339 + 1.3)), Value(2.8), Value(1.9), q2_66342}; invoke(t152871, NM(204), SITE(101308), t152872, uint32_t(5)); }); });
(void)({ const Value t152873 = P14_66335; ({ const Value t152874[] = {Value((u_66340 + 3.0)), Value((y_66339 + 3.0)), Value(2.2), Value(1.2), ({ const Value t152875[] = {K_66332, Value(0.4)}; call(G.pane3_1915, undefined, t152875, uint32_t(2)); })}; invoke(t152873, NM(204), SITE(101309), t152874, uint32_t(5)); }); });
(void)({ const Value t152876 = P14_66335; ({ const Value t152877[] = {Value((u_66340 - 8.0)), Value((y_66339 + 2.2)), Value(10.6), Value(0.5), ({ const Value t152878[] = {G.CREAM3_2216}; call(mat5_66336, undefined, t152878, uint32_t(1)); }), Value(false)}; invoke(t152876, NM(204), SITE(101310), t152877, uint32_t(6)); }); });
for (Walk t152879(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t152879.next();) { Value x_66348 = t152879.now();
(void)f10732(add(Value(u_66340), x_66348), 0.5, P14_66335, y_66339, mat5_66336);
}
(void)({ const Value t152880[] = {K_66332, P14_66335, listed({listed({Value((u_66340 + 8.6)), Value((y_66339 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t152880, uint32_t(6)); });
{ double e_66349 = 0.0;
for (; (e_66349 < 3.0); (e_66349 = (e_66349 + 1.0))) {
{
Value v_66350 = ({ Value t152882 = get(K_66332, NM(94), SITE(101311)); f45(t152882, 0.6, e_66349, Value(3.0), undefined); });
(void)({ Value t152888 = get(K_66332, NM(99), SITE(101312)); Value t152889 = ({ const Value t152883 = P14_66335; ({ const Value t152884[] = {Value(((u_66340 - 2.0) - (num(v_66350) * 5.0)))}; invoke(t152883, NM(76), SITE(101313), t152884, uint32_t(1)); }); }); Value t152890 = ({ const Value t152885 = P14_66335; ({ const Value t152886[] = {Value(((y_66339 + 4.2) + (num(v_66350) * 2.0)))}; invoke(t152885, NM(198), SITE(101314), t152886, uint32_t(1)); }); }); double t152891 = ({ Value t152887 = add(Value(0.4), v_66350); (num(t152887) * num(get(P14_66335, NM(191), SITE(101315)))); }); Value t152892 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t152893 = (0.2 * (1.0 - num(v_66350))); f52(t152888, t152889, t152890, t152891, t152892, Value(t152893), Value(e_66349)); });
}
} }
return undefined;
}
// furnace 82315
Value w10986(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67424 = c[0]; Value w_67425 = c[1]; Value h4_67426 = c[2]; Value sd_67427 = c[3]; 
Value st4_67428 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t155367 = B8_67424; ({ const Value t155368[] = {listed({listed({Value(((-num(w_67425)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_67425)) * 0.34)), Value((num(h4_67426) * 0.5))}), listed({Value(((-num(w_67425)) * 0.16)), Value((num(h4_67426) * 0.7))}), listed({Value(((-num(w_67425)) * 0.14)), h4_67426}), listed({Value((num(w_67425) * 0.14)), h4_67426}), listed({Value((num(w_67425) * 0.16)), Value((num(h4_67426) * 0.7))}), listed({Value((num(w_67425) * 0.34)), Value((num(h4_67426) * 0.5))}), listed({Value((num(w_67425) * 0.3)), Value(0.0)})}), st4_67428}; invoke(t155367, NM(203), SITE(102775), t155368, uint32_t(2)); }); });
(void)({ const Value t155369 = B8_67424; ({ const Value t155370[] = {Value(((-num(w_67425)) * 0.34)), Value(0.0), Value((num(w_67425) * 0.68)), Value((num(h4_67426) * 0.7)), Value(0.4)}; invoke(t155369, NM(40), SITE(102776), t155370, uint32_t(5)); }); });
(void)({ const Value t155371 = B8_67424; ({ const Value t155372[] = {Value(((-num(w_67425)) * 0.2)), Value((num(h4_67426) * 0.08)), Value((num(w_67425) * 0.4)), Value((num(h4_67426) * 0.1)), ({ const Value t155373[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css2_2355, undefined, t155373, uint32_t(2)); }), Value(0.0)}; invoke(t155371, NM(204), SITE(102777), t155372, uint32_t(6)); }); });
(void)({ const Value t155374 = B8_67424; ({ const Value t155375[] = {Value(0.0), Value((num(h4_67426) * 0.13)), Value((num(w_67425) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t155374, NM(280), SITE(102778), t155375, uint32_t(5)); }); });
{ double i_67429 = 0.0;
for (; (i_67429 < 4.0); (i_67429 = (i_67429 + 1.0))) {
(void)({ const Value t155377 = B8_67424; ({ const Value t155378[] = {listed({listed({Value(((-num(w_67425)) * 0.33)), Value((num(h4_67426) * (0.26 + (0.07 * i_67429))))}), listed({Value((num(w_67425) * 0.33)), Value((num(h4_67426) * (0.26 + (0.07 * i_67429))))})}), null, Value(0.0), Value(0.5)}; invoke(t155377, NM(195), SITE(102779), t155378, uint32_t(4)); }); });
} }
(void)({ const Value t155379 = B8_67424; ({ const Value t155380[] = {listed({listed({Value(((-num(w_67425)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_67425)) * 0.5)), Value((num(h4_67426) * 0.8))}), listed({Value(((-num(w_67425)) * 0.14)), Value((num(h4_67426) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t155379, NM(195), SITE(102780), t155380, uint32_t(3)); }); });
(void)({ const Value t155381 = B8_67424; ({ const Value t155382[] = {listed({listed({Value((num(w_67425) * 0.5)), Value(0.0)}), listed({Value((num(w_67425) * 0.5)), Value((num(h4_67426) * 0.66))}), listed({Value((num(w_67425) * 0.2)), Value((num(h4_67426) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t155381, NM(195), SITE(102781), t155382, uint32_t(3)); }); });
(void)({ const Value t155383 = B8_67424; ({ const Value t155384[] = {Value((num(w_67425) * 0.26)), Value(0.0), Value((num(w_67425) * 0.26)), Value((num(h4_67426) * 0.3)), element(G.STONE3_2364, 3.0)}; invoke(t155383, NM(204), SITE(102782), t155384, uint32_t(5)); }); });
(void)({ const Value t155385 = B8_67424; ({ const Value t155386[] = {Value((num(w_67425) * 0.28)), Value((num(w_67425) * 0.5)), Value(1.0), Value((num(h4_67426) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_67427, Value(0.8)}; invoke(t155385, NM(1568), SITE(102783), t155386, uint32_t(10)); }); });
(void)({ const Value t155387 = B8_67424; ({ const Value t155388[] = {listed({listed({Value(((-num(w_67425)) * 0.14)), h4_67426}), listed({Value(((-num(w_67425)) * 0.14)), add(h4_67426, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t155387, NM(195), SITE(102784), t155388, uint32_t(3)); }); });
return undefined;
}
// pong 82743
Value w11035(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67715 = c[0]; 
(void)({ const Value t156014 = B8_67715; ({ const Value t156015[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t156014, NM(204), SITE(103025), t156015, uint32_t(5)); }); });
for (Walk t156016(listed({Value((-1.0)), Value(0.95)})); t156016.next();) { Value x_67716 = t156016.now();
(void)({ const Value t156017 = B8_67715; ({ const Value t156018[] = {listed({listed({x_67716, Value(0.0)}), listed({x_67716, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t156017, NM(195), SITE(103026), t156018, uint32_t(3)); }); });
}
(void)({ const Value t156019 = B8_67715; ({ const Value t156020[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE17_2377, Value(0.03)}; invoke(t156019, NM(195), SITE(103027), t156020, uint32_t(3)); }); });
return undefined;
}
// shed 82796
Value w11043(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67741 = c[0]; Value w_67742 = c[1]; Value h4_67743 = c[2]; Value sd_67744 = c[3]; 
Value q2_67745 = ({ Value t156091 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t156091, Jmod(num(sd_67744), 3.0)); });
(void)({ const Value t156092 = B8_67741; ({ const Value t156093[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_67745}; invoke(t156092, NM(204), SITE(103057), t156093, uint32_t(5)); }); });
{ double x_67746 = (-3.0);
for (; (x_67746 < 3.0); (void)(x_67746 = (x_67746 + 0.4))) {
(void)({ const Value t156095 = B8_67741; ({ const Value t156096[] = {listed({listed({Value(x_67746), Value(0.0)}), listed({Value(x_67746), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t156095, NM(195), SITE(103058), t156096, uint32_t(4)); }); });
} }
(void)({ const Value t156097[] = {B8_67741, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_2386, undefined, t156097, uint32_t(3)); });
(void)({ const Value t156098 = B8_67741; ({ const Value t156099[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t156098, NM(204), SITE(103059), t156099, uint32_t(6)); }); });
(void)({ const Value t156100 = B8_67741; ({ const Value t156101[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t156102[] = {B8_67741, ({ const Value t156103 = q2_67745; ({ const Value t156104[] = {Value(function(w11044, "", 1, {}, 2))}; invoke(t156103, NM(41), SITE(103060), t156104, uint32_t(1)); }); })}; call(G.dim_2383, undefined, t156102, uint32_t(2)); })}; invoke(t156100, NM(204), SITE(103061), t156101, uint32_t(5)); }); });
(void)({ const Value t156105[] = {B8_67741, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_2384, undefined, t156105, uint32_t(5)); });
(void)({ const Value t156106 = B8_67741; ({ const Value t156107[] = {({ Value t156108 = listed({TX(7707), TX(7708), TX(7709)}); element(t156108, Jmod(num(sd_67744), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE17_2377}; invoke(t156106, NM(60), SITE(103062), t156107, uint32_t(5)); }); });
return undefined;
}
// ribs 85412
Value w11181(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68160 = c[0]; Value col_68161 = c[1]; 
for (Walk t156942(listed({Value((-6.0)), Value(5.66)})); t156942.next();) { Value x_68162 = t156942.now();
{
(void)({ const Value t156943 = B8_68160; ({ const Value t156944[] = {x_68162, Value(0.0), Value(0.34), Value(G.H3_2482), col_68161, Value(0.3)}; invoke(t156943, NM(204), SITE(103688), t156944, uint32_t(6)); }); });
{ double y_68163 = 0.5;
for (; ({ double t156946 = y_68163; (t156946 < G.H3_2482); }); (void)(y_68163 = (y_68163 + 0.8))) {
(void)({ const Value t156947 = B8_68160; ({ const Value t156948[] = {add(x_68162, Value(0.17)), Value(y_68163), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t156947, NM(207), SITE(103689), t156948, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// sacks 86888
Value w11279(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68751 = c[0]; Value P14_68752 = c[1]; Value line8_68753 = c[2]; Value h4_68754 = c[3]; Value sd_68755 = c[4]; 
Value p_68756 = line8_68753; Value up6_68757 = ({ const Value t158703 = p_68756; ({ const Value t158704[] = {Value(function(w11280, "", 2, {h4_68754, p_68756}, 2))}; invoke(t158703, NM(41), SITE(104645), t158704, uint32_t(1)); }); });
(void)({ const Value t158705 = B8_68751; ({ const Value t158706[] = {({ Arr* t158707 = array(2); spread(t158707, p_68756); spread(t158707, ({ const Value t158709 = ({ const Value t158708 = up6_68757; invoke(t158708, NM(187), SITE(104646), nullptr, uint32_t(0)); }); invoke(t158709, NM(177), SITE(104647), nullptr, uint32_t(0)); })); Value{t158707}; }), ({ const Value t158710[] = {G.GREY3_2553}; call(P14_68752, undefined, t158710, uint32_t(1)); })}; invoke(t158705, NM(242), SITE(104648), t158706, uint32_t(2)); }); });
Value l_68758 = Value(array());
for (Walk t158711(listed({Value(0.36), Value(0.68)})); t158711.next();) { Value u_68762 = t158711.now();
(void)({ const Value t158712 = l_68758; ({ const Value t158713[] = {({ const Value t158714 = p_68756; ({ const Value t158715[] = {Value(function(w11281, "", 2, {up6_68757, u_68762}, 2))}; invoke(t158714, NM(41), SITE(104649), t158715, uint32_t(1)); }); })}; invoke(t158712, NM(5), SITE(104650), t158713, uint32_t(1)); }); });
}
{ double i_68766 = 1.0;
for (; ({ double t158717 = i_68766; (t158717 < (num(lengthOf(p_68756, SITE(104651))) - 1.0)); }); (i_68766 = (i_68766 + 1.0))) {
{ double r_68767 = 0.0;
for (; (r_68767 < 3.0); (r_68767 = (r_68767 + 1.0))) {
{
double v_68768 = ({ double t158721 = ({ double t158720 = ({ double t158719 = i_68766; (t158719 + (double(i32(r_68767) & i32(1.0)) * 0.5)); }); (t158720 / (num(lengthOf(p_68756, SITE(104652))) - 1.0)); }); (t158721 * (num(lengthOf(p_68756, SITE(104653))) - 1.0)); }); double a2_68769 = Jmin((num(lengthOf(p_68756, SITE(104654))) - 2.0), std::floor(v_68768)); double f3_68770 = (v_68768 - a2_68769); Value x_68771 = ({ Value t158723 = element(element(p_68756, a2_68769), 0.0); add(t158723, Value((({ Value t158722 = element(element(p_68756, (a2_68769 + 1.0)), 0.0); (num(t158722) - num(element(element(p_68756, a2_68769), 0.0))); }) * f3_68770))); }); Value y_68772 = ({ Value t158725 = element(element(p_68756, a2_68769), 1.0); add(t158725, Value((({ Value t158724 = element(element(p_68756, (a2_68769 + 1.0)), 1.0); (num(t158724) - num(element(element(p_68756, a2_68769), 1.0))); }) * f3_68770))); }); double H5_68773 = ({ Value t158726 = element(element(up6_68757, a2_68769), 1.0); (num(t158726) - num(element(element(p_68756, a2_68769), 1.0))); });
(void)({ const Value t158727 = l_68758; ({ const Value t158728[] = {listed({listed({x_68771, add(y_68772, Value((H5_68773 * num(({ Value t158729 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t158729, r_68767); })))))}), listed({add(x_68771, Value((0.02 * (num(({ const Value t158730[] = {sd_68755, Value(i_68766)}; call(G.hash_29, undefined, t158730, uint32_t(2)); })) - 0.5)))), add(y_68772, Value((H5_68773 * num(({ Value t158731 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t158731, r_68767); })))))})})}; invoke(t158727, NM(5), SITE(104655), t158728, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t158732 = B8_68751; ({ const Value t158733[] = {l_68758, Value(0.7), Value(0.42)}; invoke(t158732, NM(205), SITE(104656), t158733, uint32_t(3)); }); });
return undefined;
}
// twigs 88589
Value w11434(const Call& c) { (void)c;     Value wide3_69568 = c[0]; Value low9_69569 = c[1]; Value rise_69570 = c[2]; 
return Value(function(w11435, "", 1, {rise_69570, wide3_69568, low9_69569}, 2));
}
// uni 92523
Value w11642(const Call& c) { Globals& G = *now_; (void)c;     Value K_70905 = c[0]; Value i_70906 = c[1]; Value j_70907 = c[2]; 
bool summer3_70908 = (less(get(get(K_70905, NM(91), SITE(107228)), NM(70), SITE(107229)), Value(19.0), 1) || (less(({ const Value t163557[] = {K_70905}; call(G.dayOf2_2627, undefined, t163557, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t163558[] = {K_70905}; call(G.dayOf2_2627, undefined, t163558, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t163559 = object(5); copyInto(t163559, ({ const Value t163560 = K_70905; ({ const Value t163561[] = {add(Value((num(i_70906) * 5.0)), j_70907)}; invoke(t163560, NM(323), SITE(107230), t163561, uint32_t(1)); }); })); t163559->put(NM(102), (summer3_70908 ? TX(2196) : TX(7849))); t163559->put(NM(103), TX(7849)); t163559->put(NM(10), (truthy(Jmod(num(j_70907), 2.0)) ? TX(60) : ({ 0.0; undefined; }))); t163559->put(NM(119), TX(7850)); Value{t163559}; });
}
// P28 93580
Value w11763(const Call& c) { (void)c;     Value t_71694 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_71694 : ({ const Value t165875[] = {t_71694}; construct(global(NM(342), SITE(108533)), t165875, uint32_t(1)); }));
}
// sheet 94978
Value w11847(const Call& c) { (void)c;     Value w_71980 = c[0]; Value h4_71981 = c[1]; 
Value k_71982 = ({ const Value t166386 = global(NM(30), SITE(108809)); ({ const Value t166387[] = {TX(303)}; invoke(t166386, NM(591), SITE(108810), t166387, uint32_t(1)); }); });
(void)({ const Value t166388 = w_71980; set(k_71982, NM(51), t166388, SITE(108811)); t166388; });
(void)({ const Value t166389 = h4_71981; set(k_71982, NM(338), t166389, SITE(108812)); t166389; });
return ({ const Value t166390 = k_71982; ({ const Value t166391[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t166390, NM(592), SITE(108813), t166391, uint32_t(2)); }); });
}
// about2 95579
double f11897(Value i_72194, Value G14_72181) { 
Value a2_72195 = Value(0.0); double n4_72196 = 0.0;
{ double e_72197 = (-8.0);
for (; (e_72197 <= 8.0); (e_72197 = (e_72197 + 1.0))) {
if (({ Value t166802 = element(G14_72181, add(i_72194, Value(e_72197))); !equal(t166802, ({ 0.0; undefined; })); })) {
{
(void)(a2_72195 = ({ Value t166803 = a2_72195; add(t166803, element(G14_72181, add(i_72194, Value(e_72197)))); }));
(n4_72196 = (n4_72196 + 1.0));
}
}
} }
return ({ Value t166804 = a2_72195; (num(t166804) / n4_72196); });
}
// build 96657
Value w12022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_72852 = c[0]; Value L2_72853 = c[1]; Value out7_72854 = c[2]; Value M6_72855 = c[3]; Value len_72856 = c[4]; Value step3_72857 = c[5]; Value fine_72858 = c[6]; 
Box* kit5_72870 = box();
Value S03_72859 = get(out7_72854, NM(81), SITE(109909)); Value S110_72860 = add(S03_72859, len_72856); Value cache2_72861 = construct(global(NM(369), SITE(109910)), nullptr, uint32_t(0)); Value F6_72862 = Value(function(w12023, "F6", 1, {cache2_72861, sc_72852, out7_72854}, 2)); Value sheets2_72863 = construct(global(NM(428), SITE(109911)), nullptr, uint32_t(0));
(void)({ const Value t167795 = out7_72854; set(self, NM(892), t167795, SITE(109912)); t167795; });
Value pt_72864 = Value(function(w12024, "pt", 3, {out7_72854}, 2)); Value W6_72865 = Value(function(w12025, "W6", 2, {S03_72859}, 2));
Value band5_72866 = Value(function(w12026, "band5", 7, {F6_72862, L2_72853, pt_72864, W6_72865, cache2_72861, sc_72852, out7_72854, S03_72859}, 2));
Value across2_72867 = Value(function(w12028, "across2", 7, {F6_72862, L2_72853, pt_72864, cache2_72861, sc_72852, out7_72854}, 2));
Value line8_72868 = Value(function(w12029, "line8", 3, {}, 2));
Value bore_72869 = Value(function(w12032, "bore", 2, {M6_72855, Value(reinterpret_cast<uint64_t>(kit5_72870), 0), self}, 2)); kit5_72870->v = made(SHAPE(1800), {sc_72852, L2_72853, out7_72854, M6_72855, F6_72862, pt_72864, band5_72866, across2_72867, line8_72868, fine_72858, step3_72857, S03_72859, S110_72860, W6_72865});
(void)({ const Value t167796 = Value(array()); set(self, NM(59), t167796, SITE(109913)); t167796; });
if (truthy(get(M6_72855, NM(93), SITE(109914)))) {
{
Value t_72924 = get(M6_72855, NM(93), SITE(109915));
double x_72925 = Jmax(num(get(t_72924, NM(81), SITE(109916))), num(S03_72859));
for (Walk t167797(({ const Value t167799 = ({ Arr* t167798 = array(1); spread(t167798, get(M6_72855, NM(1348), SITE(109917))); Value{t167798}; }); ({ const Value t167800[] = {Value(function(w12034, "", 2, {}, 2))}; invoke(t167799, NM(21), SITE(109918), t167800, uint32_t(1)); }); })); t167797.next();) { Value h4_72928 = t167797.now();
{
double a2_72929 = Jmax(num(get(h4_72928, NM(100), SITE(109919))), num(S03_72859)); double b_72930 = Jmin(num(get(h4_72928, NM(169), SITE(109920))), num(S110_72860));
if (({ Value t167801 = get(h4_72928, NM(100), SITE(109921)); less(t167801, Value(x_72925), 1); })) {
(void)({ const Value t167802[] = {Value(x_72925), Value(Jmin(num(get(h4_72928, NM(100), SITE(109922))), num(S110_72860)))}; call(bore_72869, undefined, t167802, uint32_t(2)); });
}
if ((b_72930 > a2_72929)) {
(void)({ const Value t167803 = self; ({ const Value t167804[] = {kit5_72870->v, t_72924, h4_72928, Value(a2_72929), Value(b_72930)}; invoke(t167803, NM(1546), SITE(109923), t167804, uint32_t(5)); }); });
}
(void)(x_72925 = ({ double t167805 = x_72925; Jmax(t167805, num(get(h4_72928, NM(169), SITE(109924)))); }));
}
}
if (({ double t167806 = x_72925; (t167806 < Jmin(num(get(t_72924, NM(82), SITE(109925))), num(S110_72860))); })) {
(void)({ const Value t167807[] = {Value(x_72925), Value(Jmin(num(get(t_72924, NM(82), SITE(109926))), num(S110_72860)))}; call(bore_72869, undefined, t167807, uint32_t(2)); });
}
}
}
for (Walk t167808(get(M6_72855, NM(2827), SITE(109927))); t167808.next();) { Value q2_72931 = t167808.now();
if ((less(get(q2_72931, NM(169), SITE(109928)), S03_72859, 1) && less(get(q2_72931, NM(100), SITE(109929)), S110_72860, 0))) {
(void)({ const Value t167809 = self; ({ const Value t167810[] = {kit5_72870->v, q2_72931}; invoke(t167809, NM(945), SITE(109930), t167810, uint32_t(2)); }); });
}
}
for (Walk t167811(get(M6_72855, NM(2898), SITE(109931))); t167811.next();) { Value d_72932 = t167811.now();
(void)({ const Value t167812 = self; ({ const Value t167813[] = {kit5_72870->v, d_72932}; invoke(t167812, NM(813), SITE(109932), t167813, uint32_t(2)); }); });
}
Value add9_72871 = Value(function(w12035, "add9", 3, {sheets2_72863, S03_72859, S110_72860, out7_72854, self}, 2));
for (Walk t167814(get(M6_72855, NM(1348), SITE(109933))); t167814.next();) { Value h4_72939 = t167814.now();
if ((less(get(h4_72939, NM(169), SITE(109934)), S03_72859, 1) && less(get(h4_72939, NM(100), SITE(109935)), S110_72860, 0))) {
(void)({ const Value t167815[] = {h4_72939, get(h4_72939, NM(100), SITE(109936)), get(h4_72939, NM(169), SITE(109937))}; call(add9_72871, undefined, t167815, uint32_t(3)); });
}
}
for (Walk t167816(get(M6_72855, NM(2898), SITE(109938))); t167816.next();) { Value d_72940 = t167816.now();
if ((less(({ Value t167817 = get(d_72940, NM(1027), SITE(109939)); add(t167817, get(d_72940, NM(65), SITE(109940))); }), S03_72859, 1) && less(Value(({ Value t167818 = get(d_72940, NM(1027), SITE(109941)); (num(t167818) - num(get(d_72940, NM(65), SITE(109942)))); })), S110_72860, 0))) {
(void)({ const Value t167819[] = {d_72940, Value(({ Value t167820 = get(d_72940, NM(1027), SITE(109943)); (num(t167820) - num(get(d_72940, NM(65), SITE(109944)))); })), ({ Value t167821 = get(d_72940, NM(1027), SITE(109945)); add(t167821, get(d_72940, NM(65), SITE(109946))); })}; call(add9_72871, undefined, t167819, uint32_t(3)); });
}
}
for (Walk t167822(get(M6_72855, NM(2827), SITE(109947))); t167822.next();) { Value q2_72941 = t167822.now();
if ((less(get(q2_72941, NM(169), SITE(109948)), S03_72859, 1) && less(get(q2_72941, NM(100), SITE(109949)), S110_72860, 0))) {
(void)({ const Value t167823[] = {q2_72941, get(q2_72941, NM(100), SITE(109950)), get(q2_72941, NM(169), SITE(109951))}; call(add9_72871, undefined, t167823, uint32_t(3)); });
}
}
(void)({ const Value t167825 = ({ Arr* t167824 = array(1); spread(t167824, sheets2_72863); Value{t167824}; }); set(out7_72854, NM(2291), t167825, SITE(109952)); t167825; });
if (truthy(lengthOf(get(self, NM(59), SITE(109953)), SITE(109954)))) {
(void)({ const Value t167826 = get(out7_72854, NM(413), SITE(109955)); ({ const Value t167827[] = {made(SHAPE(1801), {TX(7961), Value(true), Value(true), add(S03_72859, Value((num(len_72856) / 2.0))), ({ const Value t167828 = get(self, NM(278), SITE(109956)); ({ const Value t167829[] = {TX(2291), ({ const Value t167830[] = {get(self, NM(59), SITE(109957))}; construct(global(NM(485), SITE(109958)), t167830, uint32_t(1)); })}; invoke(t167828, NM(1659), SITE(109959), t167829, uint32_t(2)); }); })})}; invoke(t167826, NM(5), SITE(109960), t167827, uint32_t(1)); }); });
}
(void)({ const Value t167831 = null; set(self, NM(59), t167831, SITE(109961)); t167831; });
return undefined;
}
// function 96887
Value w12097(const Call& c) { (void)c;     Value f3_73205 = c[0]; 
return add(get(f3_73205, NM(1630), SITE(110188)), Value(0.5));
}
// mine4 96998
bool f12121(Value X_73353, Value S03_73295, Value S110_73296) { 
return (less(X_73353, S03_73295, 3) && less(X_73353, S110_73296, 0));
}
// function 97131
Value w12157(const Call& c) { (void)c;   const Value o_73544 = c.fn->held_()[0]; const double e_73548 = num(c.fn->held_()[1]);  Value f3_73554 = c[0]; 
return Value((num(({ const Value t168791[] = {f3_73554}; call(o_73544, undefined, t168791, uint32_t(1)); })) - e_73548));
}
// work 97279
Value w12215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_73809 = c[0]; Value s2_73810 = c[1]; Value budget_73811 = c[2]; 
Value t0_73812 = ({ const Value t169046 = global(NM(997), SITE(110618)); invoke(t169046, NM(907), SITE(110619), nullptr, uint32_t(0)); });
double n3_73814 = 0.0;
if ((({ Value t169047 = get(self, NM(68), SITE(110620)); equal(t169047, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t169049 = get(self, NM(68), SITE(110621)); (num(t169049) - num(({ const Value t169048 = get(get(self, NM(92), SITE(110622)), NM(68), SITE(110623)); !t169048.none() ? t169048 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t169051 = ({ const Value t169050 = get(get(self, NM(92), SITE(110624)), NM(68), SITE(110625)); !t169050.none() ? t169050 : Value(13.0); }); set(self, NM(68), t169051, SITE(110626)); t169051; });
for (Walk t169052(({ const Value t169053 = get(self, NM(2291), SITE(110627)); invoke(t169053, NM(1114), SITE(110628), nullptr, uint32_t(0)); })); t169052.next();) { Value A3_73816 = t169052.now();
(void)({ const Value t169054 = A3_73816; invoke(t169054, NM(351), SITE(110629), nullptr, uint32_t(0)); });
}
}
}
Value l_73815 = ({ const Value t169057 = ({ Arr* t169055 = array(1); spread(t169055, ({ const Value t169056 = get(self, NM(2291), SITE(110630)); invoke(t169056, NM(1114), SITE(110631), nullptr, uint32_t(0)); })); Value{t169055}; }); ({ const Value t169058[] = {Value(function(w12217, "", 2, {s2_73810}, 2))}; invoke(t169057, NM(21), SITE(110632), t169058, uint32_t(1)); }); });
for (Walk t169059(l_73815); t169059.next();) { Value A3_73819 = t169059.now();
while ((!truthy(get(A3_73819, NM(1765), SITE(110633))) && f12216(t0_73812, budget_73811))) {
{
(void)({ const Value t169060 = A3_73819; invoke(t169060, NM(370), SITE(110634), nullptr, uint32_t(0)); });
(n3_73814 = (n3_73814 + 1.0));
}
}
}
for (Walk t169061(listed({get(sc_73809, NM(173), SITE(110635)), get(sc_73809, NM(263), SITE(110636))})); t169061.next();) { Value map_73820 = t169061.now();
for (Walk t169062(({ const Value t169063 = map_73820; invoke(t169063, NM(1114), SITE(110637), nullptr, uint32_t(0)); })); t169062.next();) { Value q2_73821 = t169062.now();
for (Walk t169064(get(q2_73821, NM(413), SITE(110638))); t169064.next();) { Value i_73822 = t169064.now();
if ((!truthy(get(i_73822, NM(825), SITE(110639))) && f12216(t0_73812, budget_73811))) {
{
if (truthy(({ const bool t169065 = equal(get(i_73822, NM(9), SITE(110640)), TX(7962)); !t169065 ? Value(t169065) : get(get(i_73822, NM(1353), SITE(110641)), NM(1765), SITE(110642)); }))) {
{
(void)({ const bool t169066 = true; set(i_73822, NM(825), Value(t169066), SITE(110643)); t169066; });
Value v_73823 = ({ const Value t169067 = get(i_73822, NM(1353), SITE(110644)); ({ const Value t169068[] = {sc_73809, q2_73821, i_73822}; invoke(t169067, NM(1659), SITE(110645), t169068, uint32_t(3)); }); });
if (truthy(lengthOf(v_73823, SITE(110646)))) {
{
(void)({ const Value t169069 = made(SHAPE(1809), {get(get(i_73822, NM(1353), SITE(110647)), NM(93), SITE(110648)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w12218, "free", 0, {}, 0))}); set(i_73822, NM(1653), t169069, SITE(110649)); t169069; });
(void)({ const Value t169073 = ({ const Value t169070 = get(self, NM(278), SITE(110650)); ({ const Value t169071[] = {TX(7730), ({ const Value t169072[] = {v_73823}; construct(global(NM(485), SITE(110651)), t169072, uint32_t(1)); })}; invoke(t169070, NM(1659), SITE(110652), t169071, uint32_t(2)); }); }); set(i_73822, NM(191), t169073, SITE(110653)); t169073; });
}
}
(n3_73814 = (n3_73814 + 1.0));
}
} else {
if ((equal(get(i_73822, NM(9), SITE(110654)), TX(2549)) && equal(map_73820, get(sc_73809, NM(173), SITE(110655))))) {
{
(void)({ const Value t169074 = self; ({ const Value t169075[] = {sc_73809, q2_73821, i_73822}; invoke(t169074, NM(1463), SITE(110656), t169075, uint32_t(3)); }); });
(n3_73814 = (n3_73814 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t169076(l_73815); t169076.next();) { Value A3_73824 = t169076.now();
while (truthy(({ const Value t169081 = ({ const Value t169080 = get(A3_73824, NM(1765), SITE(110657)); !truthy(t169080) ? t169080 : ({ Value t169078; t169078 = ({ const Value t169079 = get(A3_73824, NM(1599), SITE(110658)); if (t169079.none()) goto L169077; lengthOf(t169079, SITE(110659)); }); L169077: t169078; }); }); !truthy(t169081) ? t169081 : Value(f12216(t0_73812, budget_73811)); }))) {
{
(void)({ const Value t169082 = A3_73824; invoke(t169082, NM(2912), SITE(110660), nullptr, uint32_t(0)); });
(n3_73814 = (n3_73814 + 1.0));
}
}
}
return Value(n3_73814);
}
// F6 97627
Value f12261(Value s2_74036, Value sc_74023, Value out7_74024) { 
return ({ const Value t169500 = sc_74023; ({ const Value t169501[] = {s2_74036, out7_74024}; invoke(t169500, NM(199), SITE(111110), t169501, uint32_t(2)); }); });
}
// span22 97698
Value w12274(const Call& c) { Globals& G = *now_; (void)c;     Value p_74120 = c[0]; Value x_74121 = c[1]; 
return ({ const Value t169547[] = {({ const Value t169548 = p_74120; ({ const Value t169549[] = {Value(function(w12275, "", 1, {}, 2))}; invoke(t169548, NM(41), SITE(111145), t169549, uint32_t(1)); }); }), x_74121}; call(G.span5_2980, undefined, t169547, uint32_t(2)); });
}
// convex 98067
Value w12288(const Call& c) { (void)c;     Value p_74162 = c[0]; 
{ double i_74163 = 0.0;
for (; ({ double t169636 = i_74163; less(Value(t169636), lengthOf(p_74162, SITE(111210)), 0); }); (i_74163 = (i_74163 + 1.0))) {
{
Value a2_74164 = element(p_74162, i_74163); Value b_74165 = element(p_74162, ({ double t169637 = (i_74163 + 1.0); Jmod(t169637, num(lengthOf(p_74162, SITE(111211)))); })); Value c2_74166 = element(p_74162, ({ double t169638 = (i_74163 + 2.0); Jmod(t169638, num(lengthOf(p_74162, SITE(111212)))); }));
if ((({ double t169645 = ({ double t169641 = ({ Value t169639 = element(b_74165, 0.0); (num(t169639) - num(element(a2_74164, 0.0))); }); (t169641 * ({ Value t169640 = element(c2_74166, 1.0); (num(t169640) - num(element(b_74165, 1.0))); })); }); (t169645 - ({ double t169644 = ({ Value t169642 = element(b_74165, 1.0); (num(t169642) - num(element(a2_74164, 1.0))); }); (t169644 * ({ Value t169643 = element(c2_74166, 0.0); (num(t169643) - num(element(b_74165, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// read3 98640
Value w12309(const Call& c) { Globals& G = *now_; (void)c;     Value what_74245 = c[0]; 
Value H5_74246 = ({ const Value t169799[] = {what_74245}; call(G.hintOf_3015, undefined, t169799, uint32_t(1)); });
return (truthy(get(H5_74246, NM(605), SITE(111318))) ? null : Value(function(w12310, "", 1, {H5_74246}, 2)));
}
// board 98870
Value w12319(const Call& c) { Globals& G = *now_; (void)c;      
return G.board6_5861;
}
// at11 100958
Value w12536(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_75287 = num(c.fn->held_()[0]); const Value i_75284 = c.fn->held_()[1]; const Value c2_75286 = c.fn->held_()[2]; const Value out7_75285 = c.fn->held_()[3]; const bool wet6_75289 = truthy(c.fn->held_()[4]);  Value e_75294 = c[0]; 
double u_75295 = (num(e_75294) / n3_75287); double X_75296 = ({ Value t172128 = get(i_75284, NM(76), SITE(113453)); (num(t172128) - ({ Value t172127 = get(i_75284, NM(77), SITE(113454)); (num(t172127) * num(({ const Value t172126[] = {get(c2_75286, NM(297), SITE(113455)), get(c2_75286, NM(597), SITE(113456)), Value(u_75295)}; call(G.mix_26, undefined, t172126, uint32_t(3)); }))); })); }); Value p_75297 = ({ const Value t172129 = self; ({ const Value t172130[] = {Value(X_75296), out7_75285}; invoke(t172129, NM(199), SITE(113457), t172130, uint32_t(2)); }); }); Value edge5_75298 = (less(get(i_75284, NM(77), SITE(113460)), Value(0.0), 0) ? get(p_75297, NM(1628), SITE(113458)) : get(p_75297, NM(1655), SITE(113459))); double lat2_75299 = ({ Value t172132 = get(i_75284, NM(77), SITE(113461)); (num(t172132) * ({ double t172131 = std::fabs(num(get(i_75284, NM(367), SITE(113462)))); Jmax(t172131, num(add(edge5_75298, Value(12.0)))); })); }); Value o_75300 = ({ const Value t172133[] = {p_75297, Value(lat2_75299)}; call(G.bow2_2864, undefined, t172133, uint32_t(2)); }); Value h4_75301 = (wet6_75289 ? Value(1000000000.0) : ({ const Value t172134 = self; ({ const Value t172135[] = {({ Obj* t172136 = object(2); copyInto(t172136, p_75297); t172136->put(NM(81), Value(X_75296)); Value{t172136}; }), get(i_75284, NM(77), SITE(113463)), Value(std::fabs(lat2_75299)), ({ const Value t172137 = self; ({ const Value t172138[] = {p_75297, Value(lat2_75299)}; invoke(t172137, NM(2885), SITE(113464), t172138, uint32_t(2)); }); })}; invoke(t172134, NM(726), SITE(113465), t172135, uint32_t(4)); }); }));
return made(SHAPE(1847), {({ Value t172139 = get(p_75297, NM(0), SITE(113466)); add(t172139, Value((num(get(p_75297, NM(99), SITE(113467))) * num(o_75300)))); }), ({ Value t172140 = get(p_75297, NM(74), SITE(113468)); add(t172140, Value((num(get(p_75297, NM(86), SITE(113469))) * num(o_75300)))); }), Value(u_75295), Value(Jmax((-40.0), Jmin(0.0, ({ double t172142 = ({ double t172141 = (num(h4_75301) - 0.6); (t172141 - num(get(i_75284, NM(161), SITE(113470)))); }); (t172142 - num(get(c2_75286, NM(598), SITE(113471)))); }))))});
}
// shade8 101123
Value f12565(Value q3_75569, double f3_75570) { 
return listed({Value((num(element(q3_75569, 0.0)) * f3_75570)), Value((num(element(q3_75569, 1.0)) * f3_75570)), Value((num(element(q3_75569, 2.0)) * f3_75570))});
}
// constructor 101620
Value w12613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_75796 = c[0]; Value t173199 = c[1]; if (t173199.undef()) t173199 = Value(object()); Value o_75797 = t173199; 
(void)({ const Value t173200 = c2_75796; set(self, NM(99), t173200, SITE(114542)); t173200; });
(void)({ const Value t173201 = o_75797; set(self, NM(80), t173201, SITE(114543)); t173201; });
Value b_75798 = ({ const Value t173202 = get(o_75797, NM(31), SITE(114544)); truthy(t173202) ? t173202 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t173209 = ({ Obj* t173203 = object(7); copyInto(t173203, G.INKS_3146); t173203->put(NM(31), b_75798); t173203->put(NM(1025), ({ const Value t173204 = get(o_75797, NM(1025), SITE(114545)); truthy(t173204) ? t173204 : get(G.INKS_3146, NM(2993), SITE(114546)); })); t173203->put(NM(98), ({ const Value t173205[] = {b_75798, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc7_3145, undefined, t173205, uint32_t(3)); })); t173203->put(NM(179), ({ const Value t173206[] = {b_75798, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc7_3145, undefined, t173206, uint32_t(3)); })); t173203->put(NM(233), ({ const Value t173207[] = {b_75798, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc7_3145, undefined, t173207, uint32_t(3)); })); t173203->put(NM(196), ({ const Value t173208[] = {b_75798, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc7_3145, undefined, t173208, uint32_t(3)); })); Value{t173203}; }); set(self, NM(107), t173209, SITE(114547)); t173209; });
(void)({ const Value t173211 = ({ const Value t173210 = TX(70); set(c2_75796, NM(130), t173210, SITE(114548)); t173210; }); set(c2_75796, NM(129), t173211, SITE(114549)); t173211; });
return self;
}
// lid 103032
Value w12683(const Call& c) { (void)c;     Value P14_76068 = c[0]; 
(void)({ const Value t173661 = P14_76068; ({ const Value t173662[] = {TX(8018), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t173661, NM(1710), SITE(114727), t173662, uint32_t(4)); }); });
(void)({ const Value t173663 = P14_76068; ({ const Value t173664[] = {TX(8019), Value(0.7), TX(2299), Value(0.8)}; invoke(t173663, NM(1709), SITE(114728), t173664, uint32_t(4)); }); });
return undefined;
}
// back 103296
Value w12703(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76109 = c[0]; 
(void)({ const Value t173908 = P14_76109; ({ const Value t173909[] = {TX(8050), Value(0.5), TX(2299), Value(0.7)}; invoke(t173908, NM(156), SITE(114799), t173909, uint32_t(4)); }); });
(void)({ const Value t173910[] = {P14_76109, TX(8051)}; call(G.line5_3185, undefined, t173910, uint32_t(2)); });
(void)({ const Value t173911 = P14_76109; ({ const Value t173912[] = {({ const Value t173913[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan_3164, undefined, t173913, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t173911, NM(154), SITE(114800), t173912, uint32_t(3)); }); });
(void)({ const Value t173914 = P14_76109; ({ const Value t173915[] = {({ const Value t173916[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx_3162, undefined, t173916, uint32_t(5)); }), TX(1407), Value(0.85)}; invoke(t173914, NM(154), SITE(114801), t173915, uint32_t(3)); }); });
(void)({ const Value t173917[] = {P14_76109, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8052), Value(false), Value(3.0), TX(8024)}; call(G.lam_5878, undefined, t173917, uint32_t(6)); });
(void)({ const Value t173918 = P14_76109; ({ const Value t173919[] = {TX(1405), ({ const Value t173920[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx_3162, undefined, t173920, uint32_t(5)); })}; invoke(t173918, NM(217), SITE(114802), t173919, uint32_t(2)); }); });
(void)({ const Value t173921 = P14_76109; ({ const Value t173922[] = {({ const Value t173923[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan_3164, undefined, t173923, uint32_t(5)); }), TX(2304)}; invoke(t173921, NM(154), SITE(114803), t173922, uint32_t(2)); }); });
for (Walk t173924(listed({Value(56.0), Value(47.0)})); t173924.next();) { Value x_76110 = t173924.now();
(void)({ const Value t173925 = P14_76109; ({ const Value t173926[] = {({ const Value t173927[] = {x_76110, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov_3163, undefined, t173927, uint32_t(4)); }), TX(2336)}; invoke(t173925, NM(169), SITE(114804), t173926, uint32_t(2)); }); });
}
for (Walk t173928(listed({Value(56.0), Value(47.0)})); t173928.next();) { Value x_76111 = t173928.now();
(void)({ const Value t173929 = P14_76109; ({ const Value t173930[] = {({ const Value t173931[] = {x_76111, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov_3163, undefined, t173931, uint32_t(4)); }), TX(1408)}; invoke(t173929, NM(169), SITE(114805), t173930, uint32_t(2)); }); });
}
(void)({ const Value t173932 = P14_76109; ({ const Value t173933[] = {({ const Value t173934[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx_3162, undefined, t173934, uint32_t(5)); }), TX(8024)}; invoke(t173932, NM(169), SITE(114806), t173933, uint32_t(2)); }); });
return undefined;
}
// lid 103338
Value w12705(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76115 = c[0]; 
(void)({ const Value t173958[] = {P14_76115, G.WAGON_3192, ({ const Value t173959 = get(get(P14_76115, NM(80), SITE(114813)), NM(533), SITE(114814)); truthy(t173959) ? t173959 : TX(261); })}; call(G.livery_3195, undefined, t173958, uint32_t(3)); });
return undefined;
}
// nose 103354
Value w12708(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76120 = c[0]; 
(void)({ Value t173979 = ({ const Value t173978[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3161, undefined, t173978, uint32_t(4)); }); f4036(P14_76120, t173979, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t173980 = P14_76120; ({ const Value t173981[] = {({ const Value t173982[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3163, undefined, t173982, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.7)}; invoke(t173980, NM(1709), SITE(114822), t173981, uint32_t(4)); }); });
(void)({ const Value t173983 = P14_76120; ({ const Value t173984[] = {TX(1711), ({ const Value t173985[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3161, undefined, t173985, uint32_t(4)); })}; invoke(t173983, NM(217), SITE(114823), t173984, uint32_t(2)); }); });
Value d_76121 = ({ const Value t173986[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t173986, uint32_t(7)); });
(void)({ const Value t173987[] = {P14_76120, d_76121, Value(56.0), Value(69.0)}; call(G.hole2_3187, undefined, t173987, uint32_t(4)); });
(void)({ const Value t173988[] = {P14_76120, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2318), Value(0.8)}; call(G.slats_3186, undefined, t173988, uint32_t(8)); });
(void)({ const Value t173989 = P14_76120; ({ const Value t173990[] = {d_76121, Value(1.1), TX(2336), Value(0.8)}; invoke(t173989, NM(156), SITE(114824), t173990, uint32_t(4)); }); });
(void)({ const Value t173991[] = {P14_76120, ({ const Value t173992[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_3164, undefined, t173992, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3187, undefined, t173991, uint32_t(4)); });
(void)({ const Value t173993 = P14_76120; ({ const Value t173994[] = {({ const Value t173995[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3163, undefined, t173995, uint32_t(4)); }), TX(1408)}; invoke(t173993, NM(169), SITE(114825), t173994, uint32_t(2)); }); });
(void)f4048(P14_76120, 70.0, 32.0, 3.5);
return undefined;
}
// nose 104099
Value w12760(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76258 = c[0]; 
Value v_76259 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f4056(P14_76258, v_76259, TX(35), made(SHAPE(596), {Value(192.0), Value(66.0), Value(1.25), Value(0.0), Value(2.4)}));
(void)({ const Value t174842[] = {P14_76258, ({ Arr* t174843 = array(1); spread(t174843, v_76259); const Value t174843r = call(G.pan_3164, undefined, t174843->a, uint32_t(t174843->n)); keep(t174843); t174843r; }), Value(function(w12761, "", 0, {P14_76258}, 2))}; call(G.inside7_3169, undefined, t174842, uint32_t(3)); });
(void)({ const Value t174844[] = {P14_76258, Value(136.0), Value(112.0)}; call(G.wipe2_3179, undefined, t174844, uint32_t(3)); });
(void)({ Value t174846 = ({ const Value t174845[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_3161, undefined, t174845, uint32_t(4)); }); f4036(P14_76258, t174846, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t174847 = P14_76258; ({ const Value t174848[] = {({ const Value t174849[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov_3163, undefined, t174849, uint32_t(3)); }), Value(0.8), TX(2336), Value(0.7)}; invoke(t174847, NM(1709), SITE(115060), t174848, uint32_t(4)); }); });
(void)({ const Value t174850 = P14_76258; ({ const Value t174851[] = {TX(1711), ({ const Value t174852[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_3161, undefined, t174852, uint32_t(4)); })}; invoke(t174850, NM(217), SITE(115061), t174851, uint32_t(2)); }); });
(void)({ const Value t174853[] = {P14_76258, ({ const Value t174854[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan_3164, undefined, t174854, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_3187, undefined, t174853, uint32_t(4)); });
(void)({ const Value t174855[] = {P14_76258, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_3186, undefined, t174855, uint32_t(6)); });
(void)({ const Value t174856[] = {P14_76258, Value(42.0), Value(70.0), TX(1430), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_5881, undefined, t174856, uint32_t(7)); });
(void)({ const Value t174857[] = {P14_76258, Value(57.0), TX(1685)}; call(G.plate3_5882, undefined, t174857, uint32_t(3)); });
(void)({ const Value t174858 = P14_76258; ({ const Value t174859[] = {({ const Value t174860[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov_3163, undefined, t174860, uint32_t(4)); }), TX(1408)}; invoke(t174858, NM(169), SITE(115062), t174859, uint32_t(2)); }); });
(void)f4048(P14_76258, 88.0, 57.0, 4.6);
(void)({ const Value t174861 = P14_76258; ({ const Value t174862[] = {({ const Value t174863[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx_3162, undefined, t174863, uint32_t(5)); }), TX(1410)}; invoke(t174861, NM(169), SITE(115063), t174862, uint32_t(2)); }); });
return undefined;
}
// function 105956
Value w12909(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76588 = c.fn->held_()[0];   
(void)({ const Value t176710 = P14_76588; ({ const Value t176711[] = {({ const Value t176712[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_3161, undefined, t176712, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t176710, NM(169), SITE(115605), t176711, uint32_t(3)); }); });
return undefined;
}
// front 106453
Value w12946(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76707 = c[0]; 
(void)({ const Value t177320[] = {P14_76707, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3264}; call(G.arm_3267, undefined, t177320, uint32_t(5)); });
(void)({ const Value t177321[] = {P14_76707, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_3264}; call(G.leg_3266, undefined, t177321, uint32_t(5)); });
(void)({ const Value t177322[] = {P14_76707, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_3264}; call(G.trunk2_3268, undefined, t177322, uint32_t(6)); });
(void)({ const Value t177323 = P14_76707; ({ const Value t177324[] = {TX(8246), Value(0.8), TX(1408), Value(0.7)}; invoke(t177323, NM(156), SITE(115808), t177324, uint32_t(4)); }); });
(void)({ const Value t177325 = P14_76707; ({ const Value t177326[] = {({ const Value t177327[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov_3163, undefined, t177327, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t177325, NM(169), SITE(115809), t177326, uint32_t(2)); }); });
(void)({ const Value t177328 = P14_76707; ({ const Value t177329[] = {({ const Value t177330[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov_3163, undefined, t177330, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t177328, NM(169), SITE(115810), t177329, uint32_t(2)); }); });
(void)({ const Value t177331[] = {P14_76707, Value(31.0), Value(13.0)}; call(G.tyre_3263, undefined, t177331, uint32_t(3)); });
(void)({ const Value t177332 = P14_76707; ({ const Value t177333[] = {TX(8247), Value(4.6), TX(2317), Value(1.0)}; invoke(t177332, NM(1709), SITE(115811), t177333, uint32_t(4)); }); });
(void)({ const Value t177334 = P14_76707; ({ const Value t177335[] = {TX(8248), Value(1.2), TX(1408), Value(0.4)}; invoke(t177334, NM(1709), SITE(115812), t177335, uint32_t(4)); }); });
(void)({ const Value t177336 = P14_76707; ({ const Value t177337[] = {({ const Value t177338[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx_3162, undefined, t177338, uint32_t(5)); }), TX(2336)}; invoke(t177336, NM(169), SITE(115813), t177337, uint32_t(2)); }); });
(void)({ const Value t177339 = P14_76707; ({ const Value t177340[] = {({ const Value t177341[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx_3162, undefined, t177341, uint32_t(5)); }), TX(2304)}; invoke(t177339, NM(169), SITE(115814), t177340, uint32_t(2)); }); });
(void)({ const Value t177342 = P14_76707; ({ const Value t177343[] = {TX(8249), TX(1430)}; invoke(t177342, NM(154), SITE(115815), t177343, uint32_t(2)); }); });
(void)({ const Value t177344[] = {P14_76707, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3272, undefined, t177344, uint32_t(4)); });
Value f3_76708 = ({ const Value t177345[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_3161, undefined, t177345, uint32_t(6)); });
(void)({ const Value t177346 = P14_76707; ({ const Value t177347[] = {f3_76708, TX(1430)}; invoke(t177346, NM(154), SITE(115816), t177347, uint32_t(2)); }); });
(void)({ const Value t177348 = P14_76707; ({ const Value t177349[] = {f3_76708, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177348, NM(192), SITE(115817), t177349, uint32_t(4)); }); });
(void)({ const Value t177350 = P14_76707; ({ const Value t177351[] = {f3_76708, Value(0.6), TX(2299), Value(0.7)}; invoke(t177350, NM(156), SITE(115818), t177351, uint32_t(4)); }); });
Value s2_76709 = ({ const Value t177352[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_3161, undefined, t177352, uint32_t(4)); });
(void)({ const Value t177353 = P14_76707; ({ const Value t177354[] = {s2_76709, G.SKY3_3172, Value(0.75)}; invoke(t177353, NM(154), SITE(115819), t177354, uint32_t(3)); }); });
(void)({ const Value t177355 = P14_76707; ({ const Value t177356[] = {s2_76709, Value(0.7), TX(2304), Value(0.9)}; invoke(t177355, NM(156), SITE(115820), t177356, uint32_t(4)); }); });
(void)({ const Value t177357 = P14_76707; ({ const Value t177358[] = {({ const Value t177359[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov_3163, undefined, t177359, uint32_t(4)); }), TX(1408)}; invoke(t177357, NM(154), SITE(115821), t177358, uint32_t(2)); }); });
(void)({ const Value t177360 = P14_76707; ({ const Value t177361[] = {TX(166), ({ const Value t177362[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov_3163, undefined, t177362, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t177360, NM(217), SITE(115822), t177361, uint32_t(3)); }); });
(void)({ const Value t177363 = P14_76707; ({ const Value t177364[] = {TX(1711), ({ const Value t177365[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov_3163, undefined, t177365, uint32_t(4)); })}; invoke(t177363, NM(217), SITE(115823), t177364, uint32_t(2)); }); });
(void)({ const Value t177366 = P14_76707; ({ const Value t177367[] = {TX(8250), Value(1.4), TX(2304), Value(1.0)}; invoke(t177366, NM(1709), SITE(115824), t177367, uint32_t(4)); }); });
(void)({ const Value t177368[] = {P14_76707, Value(150.0), TX(1430), Value(1.0)}; call(G.lid2_3269, undefined, t177368, uint32_t(4)); });
return undefined;
}
// rear 108958
Value w13092(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77234 = c[0]; 
Value T4_77235 = ({ const Value t181385[] = {({ const Value t181386 = G.S1_3303; ({ const Value t181387[] = {Value(3.0)}; invoke(t181386, NM(187), SITE(117162), t181387, uint32_t(1)); }); }), TX(8914)}; call(G.hull4_3293, undefined, t181385, uint32_t(2)); }); Value Q_77236 = ({ const Value t181388[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box4_3295, undefined, t181388, uint32_t(5)); });
(void)({ const Value t181389 = P14_77234; ({ const Value t181390[] = {({ const Value t181391[] = {G.S1_3303, TX(8915)}; call(G.hull4_3293, undefined, t181391, uint32_t(2)); }), TX(1408)}; invoke(t181389, NM(154), SITE(117163), t181390, uint32_t(2)); }); });
(void)({ const Value t181392 = P14_77234; ({ const Value t181393[] = {({ const Value t181394[] = {TX(8916)}; call(G.m_3292, undefined, t181394, uint32_t(1)); }), TX(2304)}; invoke(t181392, NM(154), SITE(117164), t181393, uint32_t(2)); }); });
(void)({ const Value t181395 = P14_77234; ({ const Value t181396[] = {({ const Value t181397[] = {TX(8917)}; call(G.m_3292, undefined, t181397, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t181395, NM(154), SITE(117165), t181396, uint32_t(2)); }); });
(void)({ const Value t181398 = P14_77234; ({ const Value t181399[] = {({ const Value t181400[] = {TX(8917)}; call(G.m_3292, undefined, t181400, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t181398, NM(192), SITE(117166), t181399, uint32_t(4)); }); });
(void)({ const Value t181401 = P14_77234; ({ const Value t181402[] = {({ const Value t181403[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3294, undefined, t181403, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t181401, NM(154), SITE(117167), t181402, uint32_t(2)); }); });
(void)({ const Value t181404 = P14_77234; ({ const Value t181405[] = {({ const Value t181406[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3294, undefined, t181406, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t181404, NM(192), SITE(117168), t181405, uint32_t(4)); }); });
(void)({ const Value t181407 = P14_77234; ({ const Value t181408[] = {({ const Value t181409[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring3_3294, undefined, t181409, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t181407, NM(156), SITE(117169), t181408, uint32_t(4)); }); });
{ double i_77240 = 0.0;
for (; (i_77240 < 10.0); (i_77240 = (i_77240 + 1.0))) {
(void)({ const Value t181411 = P14_77234; ({ const Value t181412[] = {({ const Value t181413[] = {Value((std::cos((i_77240 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_77240 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring3_3294, undefined, t181413, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t181411, NM(154), SITE(117170), t181412, uint32_t(3)); }); });
} }
(void)({ const Value t181414 = P14_77234; ({ const Value t181415[] = {Q_77236, TX(2338)}; invoke(t181414, NM(169), SITE(117171), t181415, uint32_t(2)); }); });
(void)({ const Value t181416 = P14_77234; ({ const Value t181417[] = {Q_77236, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.4), TX(1408), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t181416, NM(1710), SITE(117172), t181417, uint32_t(4)); }); });
(void)({ const Value t181418 = P14_77234; ({ const Value t181419[] = {TX(8918), Value(0.4), TX(1408), Value(0.6)}; invoke(t181418, NM(1709), SITE(117173), t181419, uint32_t(4)); }); });
(void)({ const Value t181420 = P14_77234; ({ const Value t181421[] = {TX(8919), Value(0.4), TX(1408), Value(0.6)}; invoke(t181420, NM(1709), SITE(117174), t181421, uint32_t(4)); }); });
(void)({ const Value t181422 = P14_77234; ({ const Value t181423[] = {({ const Value t181424[] = {TX(8920)}; call(G.s_3291, undefined, t181424, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t181422, NM(169), SITE(117175), t181423, uint32_t(2)); }); });
(void)({ const Value t181425 = P14_77234; ({ const Value t181426[] = {TX(8921), Value(2.0), TX(2317), Value(1.0)}; invoke(t181425, NM(1709), SITE(117176), t181426, uint32_t(4)); }); });
(void)({ const Value t181427 = P14_77234; ({ const Value t181428[] = {TX(8922), Value(0.5), TX(1551), Value(0.45)}; invoke(t181427, NM(1709), SITE(117177), t181428, uint32_t(4)); }); });
(void)({ const Value t181429 = P14_77234; ({ const Value t181430[] = {TX(8923), Value(1.6), TX(2317), Value(1.0)}; invoke(t181429, NM(156), SITE(117178), t181430, uint32_t(4)); }); });
(void)({ const Value t181431 = P14_77234; ({ const Value t181432[] = {({ const Value t181433[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box4_3295, undefined, t181433, uint32_t(5)); }), TX(1408)}; invoke(t181431, NM(169), SITE(117179), t181432, uint32_t(2)); }); });
(void)({ const Value t181434 = P14_77234; ({ const Value t181435[] = {TX(8924), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t181434, NM(1709), SITE(117180), t181435, uint32_t(4)); }); });
(void)({ const Value t181436 = P14_77234; ({ const Value t181437[] = {T4_77235}; invoke(t181436, NM(154), SITE(117181), t181437, uint32_t(1)); }); });
(void)({ const Value t181438[] = {P14_77234, T4_77235, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round10_3296, undefined, t181438, uint32_t(6)); });
(void)({ const Value t181439 = P14_77234; ({ const Value t181440[] = {({ const Value t181441[] = {TX(8925)}; call(G.s_3291, undefined, t181441, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(0.5), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.04)})})}; invoke(t181439, NM(1710), SITE(117182), t181440, uint32_t(4)); }); });
(void)({ const Value t181442 = P14_77234; ({ const Value t181443[] = {({ const Value t181444[] = {TX(8926)}; call(G.s_3291, undefined, t181444, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t181442, NM(1710), SITE(117183), t181443, uint32_t(4)); }); });
Value W6_77237 = ({ const Value t181445[] = {TX(8927)}; call(G.m_3292, undefined, t181445, uint32_t(1)); }); Value V3_77238 = ({ const Value t181446[] = {TX(8928)}; call(G.m_3292, undefined, t181446, uint32_t(1)); });
(void)({ const Value t181447 = P14_77234; ({ const Value t181448[] = {W6_77237, TX(1408)}; invoke(t181447, NM(154), SITE(117184), t181448, uint32_t(2)); }); });
(void)({ const Value t181449 = P14_77234; ({ const Value t181450[] = {V3_77238, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t181449, NM(192), SITE(117185), t181450, uint32_t(4)); }); });
(void)({ const Value t181451 = P14_77234; ({ const Value t181452[] = {W6_77237, Value(0.4), TX(2299), Value(0.7)}; invoke(t181451, NM(156), SITE(117186), t181452, uint32_t(4)); }); });
(void)({ const Value t181453 = P14_77234; ({ const Value t181454[] = {({ const Value t181455[] = {TX(8929)}; call(G.s_3291, undefined, t181455, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t181453, NM(156), SITE(117187), t181454, uint32_t(4)); }); });
(void)({ const Value t181456[] = {P14_77234, T4_77235, Value(103.0), Value(109.0), TX(1339), Value(0.3)}; call(G.band3_3297, undefined, t181456, uint32_t(6)); });
(void)({ const Value t181457[] = {P14_77234, T4_77235, Value(109.0), Value(113.0), TX(1400), Value(0.22)}; call(G.band3_3297, undefined, t181457, uint32_t(6)); });
Value L2_77239 = ({ const Value t181458[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring3_3294, undefined, t181458, uint32_t(4)); });
(void)({ const Value t181459 = P14_77234; ({ const Value t181460[] = {L2_77239, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(0.35), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t181459, NM(192), SITE(117188), t181460, uint32_t(4)); }); });
(void)({ const Value t181461 = P14_77234; ({ const Value t181462[] = {L2_77239, Value(0.7), TX(1400), Value(0.8)}; invoke(t181461, NM(156), SITE(117189), t181462, uint32_t(4)); }); });
(void)({ const Value t181463 = P14_77234; ({ const Value t181464[] = {({ const Value t181465[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring3_3294, undefined, t181465, uint32_t(4)); }), Value(0.4), TX(1339), Value(0.45)}; invoke(t181463, NM(156), SITE(117190), t181464, uint32_t(4)); }); });
(void)({ const Value t181466 = P14_77234; ({ const Value t181467[] = {({ const Value t181468[] = {TX(8930)}; call(G.m_3292, undefined, t181468, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t181466, NM(192), SITE(117191), t181467, uint32_t(4)); }); });
(void)({ const Value t181469 = P14_77234; ({ const Value t181470[] = {({ const Value t181471[] = {TX(8931)}; call(G.s_3291, undefined, t181471, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t181469, NM(156), SITE(117192), t181470, uint32_t(4)); }); });
if (!truthy(get(get(P14_77234, NM(80), SITE(117193)), NM(946), SITE(117194)))) {
{
Value C3_77241 = ({ const Value t181472[] = {TX(8932)}; call(G.m_3292, undefined, t181472, uint32_t(1)); });
(void)({ const Value t181473 = P14_77234; ({ const Value t181474[] = {C3_77241, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t181473, NM(154), SITE(117195), t181474, uint32_t(2)); }); });
(void)({ const Value t181475 = P14_77234; ({ const Value t181476[] = {C3_77241, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t181475, NM(192), SITE(117196), t181476, uint32_t(4)); }); });
(void)({ const Value t181477 = P14_77234; ({ const Value t181478[] = {C3_77241, Value(0.4), TX(1408), Value(0.8)}; invoke(t181477, NM(156), SITE(117197), t181478, uint32_t(4)); }); });
(void)({ const Value t181479 = P14_77234; ({ const Value t181480[] = {({ const Value t181481[] = {TX(8933)}; call(G.s_3291, undefined, t181481, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t181479, NM(156), SITE(117198), t181480, uint32_t(4)); }); });
(void)({ const Value t181482 = P14_77234; ({ const Value t181483[] = {({ const Value t181484[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box4_3295, undefined, t181484, uint32_t(5)); }), TX(22)}; invoke(t181482, NM(154), SITE(117199), t181483, uint32_t(2)); }); });
(void)({ const Value t181485 = P14_77234; ({ const Value t181486[] = {({ const Value t181487[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box4_3295, undefined, t181487, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t181485, NM(192), SITE(117200), t181486, uint32_t(4)); }); });
(void)({ const Value t181488 = P14_77234; ({ const Value t181489[] = {({ const Value t181490[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring3_3294, undefined, t181490, uint32_t(3)); }), Value(0.5), TX(1407), Value(0.9)}; invoke(t181488, NM(156), SITE(117201), t181489, uint32_t(4)); }); });
}
}
(void)({ const Value t181491 = P14_77234; ({ const Value t181492[] = {({ const Value t181493[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3294, undefined, t181493, uint32_t(3)); }), TX(1407)}; invoke(t181491, NM(169), SITE(117202), t181492, uint32_t(2)); }); });
(void)({ const Value t181494 = P14_77234; ({ const Value t181495[] = {({ const Value t181496[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3294, undefined, t181496, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t181494, NM(1709), SITE(117203), t181495, uint32_t(4)); }); });
(void)({ const Value t181497 = P14_77234; ({ const Value t181498[] = {TX(23), ({ const Value t181499[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring3_3294, undefined, t181499, uint32_t(3)); })}; invoke(t181497, NM(217), SITE(117204), t181498, uint32_t(2)); }); });
(void)({ const Value t181500 = P14_77234; ({ const Value t181501[] = {({ const Value t181502[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring3_3294, undefined, t181502, uint32_t(3)); }), Value(0.3), TX(8024), Value(0.9)}; invoke(t181500, NM(1709), SITE(117205), t181501, uint32_t(4)); }); });
return undefined;
}
// slats2 112413
Value w13248(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78137 = c[0]; Value x_78138 = c[1]; Value y_78139 = c[2]; Value w_78140 = c[3]; Value h4_78141 = c[4]; Value t188297 = c[5]; if (t188297.undef()) t188297 = Value(4.0); Value n3_78142 = t188297; Value t188298 = c[6]; if (t188298.undef()) t188298 = TX(2304); Value rim4_78143 = t188298; 
Value b_78144 = ({ const Value t188299[] = {x_78138, y_78139, w_78140, h4_78141, Value(1.0)}; call(G.box6_3371, undefined, t188299, uint32_t(5)); });
(void)({ const Value t188300 = P14_78137; ({ const Value t188301[] = {b_78144, TX(1408)}; invoke(t188300, NM(154), SITE(119491), t188301, uint32_t(2)); }); });
{ double i_78145 = 1.0;
for (; less(Value(i_78145), n3_78142, 2); (i_78145 = (i_78145 + 1.0))) {
(void)({ const Value t188303 = P14_78137; ({ const Value t188304[] = {glue({TX(2295), Value(((num(x_78138) - (num(w_78140) / 2.0)) + 1.0)), TX(25), Value(({ double t188306 = (num(y_78139) - (num(h4_78141) / 2.0)); (t188306 + ({ double t188305 = (i_78145 * num(h4_78141)); (t188305 / num(add(n3_78142, Value(1.0)))); })); })), TX(2300), Value((num(w_78140) - 2.0))}), Value(0.5), TX(2318), Value(0.5)}; invoke(t188303, NM(156), SITE(119492), t188304, uint32_t(4)); }); });
} }
(void)({ const Value t188307 = P14_78137; ({ const Value t188308[] = {glue({TX(2295), x_78138, TX(25), Value(((num(y_78139) - (num(h4_78141) / 2.0)) + 1.0)), TX(2301), Value((num(h4_78141) - 2.0))}), Value(0.5), TX(2318), Value(0.55)}; invoke(t188307, NM(156), SITE(119493), t188308, uint32_t(4)); }); });
(void)({ const Value t188309 = P14_78137; ({ const Value t188310[] = {b_78144, Value(0.6), rim4_78143, Value(0.9)}; invoke(t188309, NM(156), SITE(119494), t188310, uint32_t(4)); }); });
return undefined;
}
// mirror8 113988
Value w13324(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78558 = c[0]; Value x_78559 = c[1]; Value y_78560 = c[2]; Value t190966 = c[3]; if (t190966.undef()) t190966 = Value(25.0); Value w_78561 = t190966; Value t190967 = c[4]; if (t190967.undef()) t190967 = Value(6.4); Value h4_78562 = t190967; 
(void)(y_78560 = add(y_78560, Value(7.0)));
(void)({ const Value t190968 = P14_78558; ({ const Value t190969[] = {({ const Value t190970[] = {x_78559, y_78560, w_78561, h4_78562, Value(2.4)}; call(G.rr_3402, undefined, t190970, uint32_t(5)); }), TX(1408)}; invoke(t190968, NM(154), SITE(120572), t190969, uint32_t(2)); }); });
(void)({ const Value t190971 = P14_78558; ({ const Value t190972[] = {({ const Value t190973[] = {add(x_78559, Value(1.0)), add(y_78560, Value(1.0)), Value((num(w_78561) - 2.0)), Value((num(h4_78562) - 2.0)), Value(1.8)}; call(G.rr_3402, undefined, t190973, uint32_t(5)); }), y_78560, add(y_78560, h4_78562), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t190971, NM(192), SITE(120573), t190972, uint32_t(4)); }); });
(void)({ const Value t190974 = P14_78558; ({ const Value t190975[] = {glue({TX(2295), Value((num(add(x_78559, Value((num(w_78561) / 2.0)))) - 1.4)), TX(25), Value((num(add(y_78560, h4_78562)) - 0.5)), TX(10723)}), TX(1408)}; invoke(t190974, NM(154), SITE(120574), t190975, uint32_t(2)); }); });
return undefined;
}
// rear 118863
Value w13497(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79731 = c[0]; 
(void)({ const Value t199785 = P14_79731; ({ const Value t199786[] = {({ const Value t199787[] = {TX(12451)}; call(G.half2_3316, undefined, t199787, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t199785, NM(154), SITE(123851), t199786, uint32_t(2)); }); });
(void)({ const Value t199788 = P14_79731; ({ const Value t199789[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t199788, NM(513), SITE(123852), t199789, uint32_t(3)); }); });
for (Walk t199790(listed({Value(1.0), Value((-1.0))})); t199790.next();) { Value s2_79736 = t199790.now();
{
Value d_79737 = ({ const Value t199791[] = {glue({Value((num(s2_79736) * 17.0)), TX(12452), Value((num(s2_79736) * 21.0)), TX(12453), Value((num(s2_79736) * 57.0)), TX(12454), Value((num(s2_79736) * 59.0)), TX(12455)})}; call(G.shut_3318, undefined, t199791, uint32_t(1)); });
(void)({ const Value t199792 = P14_79731; ({ const Value t199793[] = {d_79737, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t199792, NM(192), SITE(123853), t199793, uint32_t(4)); }); });
}
}
(void)({ const Value t199794 = P14_79731; ({ const Value t199795[] = {TX(12456), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t199794, NM(1709), SITE(123854), t199795, uint32_t(4)); }); });
Value G14_79732 = ({ const Value t199796[] = {TX(12457)}; call(G.half2_3316, undefined, t199796, uint32_t(1)); });
(void)({ const Value t199797 = P14_79731; ({ const Value t199798[] = {G14_79732, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t199797, NM(154), SITE(123855), t199798, uint32_t(2)); }); });
(void)({ const Value t199799 = P14_79731; ({ const Value t199800[] = {G14_79732, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.12)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t199799, NM(192), SITE(123856), t199800, uint32_t(4)); }); });
(void)({ const Value t199801 = P14_79731; ({ const Value t199802[] = {G14_79732, Value(0.5), TX(1408), Value(0.8)}; invoke(t199801, NM(156), SITE(123857), t199802, uint32_t(4)); }); });
(void)({ const Value t199803 = P14_79731; ({ const Value t199804[] = {({ const Value t199805[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box5_3321, undefined, t199805, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t199803, NM(154), SITE(123858), t199804, uint32_t(2)); }); });
(void)({ const Value t199806 = P14_79731; ({ const Value t199807[] = {({ const Value t199808[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box5_3321, undefined, t199808, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t199806, NM(156), SITE(123859), t199807, uint32_t(4)); }); });
for (Walk t199809(listed({Value((-6.8)), Value(6.8)})); t199809.next();) { Value x_79738 = t199809.now();
for (Walk t199810(listed({Value(26.4), Value(34.6)})); t199810.next();) { Value y_79739 = t199810.now();
(void)({ const Value t199811 = P14_79731; ({ const Value t199812[] = {({ const Value t199813[] = {x_79738, y_79739, Value(0.8)}; call(G.ov2_3320, undefined, t199813, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t199811, NM(154), SITE(123860), t199812, uint32_t(2)); }); });
}
}
(void)({ const Value t199814 = P14_79731; ({ const Value t199815[] = {TX(12458), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t199814, NM(1709), SITE(123861), t199815, uint32_t(4)); }); });
(void)({ const Value t199816 = P14_79731; ({ const Value t199817[] = {TX(12459), Value(0.5), TX(1551), Value(0.3)}; invoke(t199816, NM(1709), SITE(123862), t199817, uint32_t(4)); }); });
(void)({ const Value t199818 = P14_79731; ({ const Value t199819[] = {TX(12460), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t199818, NM(1709), SITE(123863), t199819, uint32_t(4)); }); });
Value C3_79733 = ({ const Value t199820[] = {TX(12461)}; call(G.shut_3318, undefined, t199820, uint32_t(1)); });
(void)({ const Value t199821 = P14_79731; ({ const Value t199822[] = {C3_79733, TX(1430)}; invoke(t199821, NM(169), SITE(123864), t199822, uint32_t(2)); }); });
(void)({ const Value t199823 = P14_79731; ({ const Value t199824[] = {C3_79733, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.4), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.08)})})}; invoke(t199823, NM(1710), SITE(123865), t199824, uint32_t(4)); }); });
(void)({ const Value t199825 = P14_79731; ({ const Value t199826[] = {({ const Value t199827[] = {TX(12462)}; call(G.run4_3319, undefined, t199827, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.8)}; invoke(t199825, NM(1709), SITE(123866), t199826, uint32_t(4)); }); });
Value D9_79734 = ({ const Value t199828[] = {TX(12463)}; call(G.half2_3316, undefined, t199828, uint32_t(1)); });
(void)({ const Value t199829 = P14_79731; ({ const Value t199830[] = {D9_79734, TX(1430)}; invoke(t199829, NM(154), SITE(123867), t199830, uint32_t(2)); }); });
(void)({ const Value t199831 = P14_79731; ({ const Value t199832[] = {D9_79734, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.12), TX(1400), Value(0.1)}), listed({Value(0.34), TX(1339), Value(0.14)}), listed({Value(0.42), TX(1400), Value(0.12)}), listed({Value(0.7), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.34)})})}; invoke(t199831, NM(192), SITE(123868), t199832, uint32_t(4)); }); });
(void)({ const Value t199833 = P14_79731; ({ const Value t199834[] = {D9_79734, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.1), TX(1551), Value(0.1)}), listed({Value(0.2), TX(1408), Value(0.12)}), listed({Value(0.3), TX(1408), Value(0.16)}), listed({Value(0.42), TX(1551), Value(0.08)}), listed({Value(0.5), TX(1551), Value(0.14)}), listed({Value(0.58), TX(1551), Value(0.08)}), listed({Value(0.7), TX(1408), Value(0.16)}), listed({Value(0.8), TX(1408), Value(0.12)}), listed({Value(0.9), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t199833, NM(1708), SITE(123869), t199834, uint32_t(4)); }); });
(void)({ const Value t199835 = P14_79731; ({ const Value t199836[] = {({ const Value t199837[] = {TX(12464)}; call(G.run4_3319, undefined, t199837, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.4)}; invoke(t199835, NM(156), SITE(123870), t199836, uint32_t(4)); }); });
(void)({ const Value t199838 = P14_79731; ({ const Value t199839[] = {({ const Value t199840[] = {TX(12465)}; call(G.run4_3319, undefined, t199840, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.4)}; invoke(t199838, NM(156), SITE(123871), t199839, uint32_t(4)); }); });
Value L2_79735 = ({ const Value t199841[] = {TX(12466)}; call(G.half2_3316, undefined, t199841, uint32_t(1)); });
(void)({ const Value t199842 = P14_79731; ({ const Value t199843[] = {L2_79735, TX(1430)}; invoke(t199842, NM(154), SITE(123872), t199843, uint32_t(2)); }); });
(void)({ const Value t199844 = P14_79731; ({ const Value t199845[] = {L2_79735, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.5), TX(1408), Value(0.15)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t199844, NM(192), SITE(123873), t199845, uint32_t(4)); }); });
(void)({ const Value t199846 = P14_79731; ({ const Value t199847[] = {({ const Value t199848[] = {TX(12467)}; call(G.run4_3319, undefined, t199848, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t199846, NM(156), SITE(123874), t199847, uint32_t(4)); }); });
for (Walk t199849(listed({listed({Value(90.0), TX(1711), listed({Value(214.0), Value(118.0), Value(30.0)})}), listed({Value(78.6), TX(23), listed({Value(176.0), Value(26.0), Value(30.0)})})})); t199849.next();) { const Value t199850 = listOf(t199849.now()); Value x_79740 = element(t199850, 0.0); Value k_79741 = element(t199850, 1.0); Value c2_79742 = element(t199850, 2.0);
{
(void)({ const Value t199851 = P14_79731; ({ const Value t199852[] = {({ const Value t199853[] = {x_79740, Value(53.0), Value(5.3)}; call(G.ov2_3320, undefined, t199853, uint32_t(3)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t199851, NM(169), SITE(123875), t199852, uint32_t(2)); }); });
(void)({ const Value t199854 = P14_79731; ({ const Value t199855[] = {k_79741, ({ const Value t199856[] = {x_79740, Value(53.0), Value(4.6)}; call(G.ov2_3320, undefined, t199856, uint32_t(3)); }), c2_79742}; invoke(t199854, NM(217), SITE(123876), t199855, uint32_t(3)); }); });
(void)({ const Value t199857 = P14_79731; ({ const Value t199858[] = {({ const Value t199859[] = {x_79740, Value(53.0), Value(4.6)}; call(G.ov2_3320, undefined, t199859, uint32_t(3)); }), Value(48.0), Value(58.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.7), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t199857, NM(1710), SITE(123877), t199858, uint32_t(4)); }); });
}
}
(void)({ const Value t199860 = P14_79731; ({ const Value t199861[] = {({ const Value t199862[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box5_3321, undefined, t199862, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199860, NM(154), SITE(123878), t199861, uint32_t(2)); }); });
(void)({ const Value t199863 = P14_79731; ({ const Value t199864[] = {TX(1588), ({ const Value t199865[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box5_3321, undefined, t199865, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t199863, NM(217), SITE(123879), t199864, uint32_t(3)); }); });
if (!truthy(get(get(P14_79731, NM(80), SITE(123880)), NM(946), SITE(123881)))) {
{
(void)({ const Value t199866 = P14_79731; ({ const Value t199867[] = {TX(12468), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t199866, NM(154), SITE(123882), t199867, uint32_t(2)); }); });
Value W6_79743 = TX(12469);
(void)({ const Value t199868 = P14_79731; ({ const Value t199869[] = {W6_79743, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199868, NM(154), SITE(123883), t199869, uint32_t(2)); }); });
(void)({ const Value t199870 = P14_79731; ({ const Value t199871[] = {W6_79743, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1551), Value(0.04)}), listed({Value(0.9), TX(1551), Value(0.12)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t199870, NM(192), SITE(123884), t199871, uint32_t(4)); }); });
(void)({ const Value t199872 = P14_79731; ({ const Value t199873[] = {TX(12470), Value(0.5), TX(1408), Value(0.8)}; invoke(t199872, NM(156), SITE(123885), t199873, uint32_t(4)); }); });
(void)({ const Value t199874 = P14_79731; ({ const Value t199875[] = {TX(12471), TX(1430)}; invoke(t199874, NM(169), SITE(123886), t199875, uint32_t(2)); }); });
}
}
return undefined;
}
// fold 119283
Value w13513(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79878 = c[0]; Value d_79879 = c[1]; Value t200550 = c[2]; if (t200550.undef()) t200550 = Value(0.34); Value a2_79880 = t200550; Value t200551 = c[3]; if (t200551.undef()) t200551 = Value(1.1); Value w_79881 = t200551; 
return (truthy(get(get(P14_79878, NM(80), SITE(124133)), NM(355), SITE(124134))) ? ({ const Value t200552 = P14_79878; ({ const Value t200553[] = {d_79879, Value((num(w_79881) * 0.34)), (truthy(({ const Value t200554[] = {P14_79878}; call(G.pale_3484, undefined, t200554, uint32_t(1)); })) ? TX(1408) : TX(1551)), Value((num(a2_79880) * (truthy(({ const Value t200555[] = {P14_79878}; call(G.pale_3484, undefined, t200555, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t200552, NM(1709), SITE(124130), t200553, uint32_t(4)); }); }) : (truthy(({ const Value t200560[] = {P14_79878}; call(G.pale_3484, undefined, t200560, uint32_t(1)); })) ? ({ const Value t200556 = P14_79878; ({ const Value t200557[] = {d_79879, Value((num(w_79881) * 0.9)), TX(1408), Value((num(a2_79880) * 0.62))}; invoke(t200556, NM(1709), SITE(124131), t200557, uint32_t(4)); }); }) : ({ const Value t200558 = P14_79878; ({ const Value t200559[] = {d_79879, w_79881, TX(1551), Value((num(a2_79880) * 0.8))}; invoke(t200558, NM(1709), SITE(124132), t200559, uint32_t(4)); }); })));
}
// paintSky 120209
Value w13627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80369 = c[0]; 
Value k_80370 = ({ const Value t201861 = get(self, NM(603), SITE(124749)); truthy(t201861) ? t201861 : get(self, NM(107), SITE(124750)); });
if (truthy(k_80370)) {
(void)({ const Value t201862 = k_80370; ({ const Value t201863[] = {made(SHAPE(481), {q2_80369})}; invoke(t201862, NM(2300), SITE(124751), t201863, uint32_t(1)); }); });
} else {
(void)({ const Value t201864 = get(self, NM(191), SITE(124752)); ({ const Value t201865[] = {q2_80369}; invoke(t201864, NM(3016), SITE(124753), t201865, uint32_t(1)); }); });
}
return undefined;
}
// function 120575
Value w13666(const Call& c) { (void)c;   const Value k_80528 = c.fn->held_()[0];  Value v_80529 = c[0]; 
return Value(Jmin(255.0, (num(v_80529) * num(k_80528))));
}
// solids 121763
Value w13762(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81225 = c[0]; Value K_81226 = c[1]; Value L2_81227 = c[2]; 
Value beam2_81228 = Value(function(w13763, "beam2", 1, {A3_81225, K_81226, L2_81227, self}, 2));
for (Walk t204127((truthy(({ const Value t204129 = get(self, NM(815), SITE(126701)); !truthy(t204129) ? t204129 : Value(!truthy(get(A3_81225, NM(3065), SITE(126702)))); })) ? ({ Arr* t204128 = array(2); spread(t204128, get(self, NM(156), SITE(126698))); t204128->push(get(self, NM(815), SITE(126699))); Value{t204128}; }) : get(self, NM(156), SITE(126700)))); t204127.next();) { Value q2_81230 = t204127.now();
{
Value o_81231 = get(q2_81230, NM(80), SITE(126703)); Value lit6_81232 = ({ const Value t204131 = (truthy(o_81231) ? ({ const Value t204130[] = {o_81231}; call(beam2_81228, undefined, t204130, uint32_t(1)); }) : get(q2_81230, NM(180), SITE(126704))); set(q2_81230, NM(206), t204131, SITE(126705)); t204131; }); Value brake_81233 = (truthy(o_81231) ? Value((less(get(o_81231, NM(510), SITE(126706)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_81230, NM(510), SITE(126707)));
(void)({ const Value t204132 = A3_81225; ({ const Value t204133[] = {get(q2_81230, NM(571), SITE(126708)), listed({get(q2_81230, NM(0), SITE(126709)), get(q2_81230, NM(33), SITE(126710)), get(q2_81230, NM(74), SITE(126711))}), get(q2_81230, NM(100), SITE(126712)), get(q2_81230, NM(143), SITE(126713)), get(q2_81230, NM(516), SITE(126714)), listed({Value((less(lit6_81232, Value(0.1), 1) ? 1.0 : 0.0)), brake_81233, lit6_81232}), K_81226, L2_81227, Value(less(get(q2_81230, NM(755), SITE(126715)), Value(260.0), 1)), get(q2_81230, NM(2877), SITE(126716))}; invoke(t204132, NM(31), SITE(126717), t204133, uint32_t(10)); }); });
}
}
if (truthy(({ const Value t204134 = get(A3_81225, NM(3065), SITE(126718)); !truthy(t204134) ? t204134 : get(self, NM(815), SITE(126719)); }))) {
{
Value q2_81234 = get(self, NM(815), SITE(126720));
(void)({ const Value t204135 = A3_81225; ({ const Value t204136[] = {get(q2_81234, NM(571), SITE(126721)), listed({get(q2_81234, NM(0), SITE(126722)), get(q2_81234, NM(33), SITE(126723)), get(q2_81234, NM(74), SITE(126724))}), get(q2_81234, NM(100), SITE(126725)), get(q2_81234, NM(143), SITE(126726)), get(q2_81234, NM(516), SITE(126727)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_81226, L2_81227, Value(3.0)}; invoke(t204135, NM(31), SITE(126728), t204136, uint32_t(9)); }); });
}
}
return undefined;
}
// function 121872
Value w13775(const Call& c) { (void)c;   const Value l_81310 = c.fn->held_()[0]; const Value blow3_81316 = c.fn->held_()[1]; const double green4_81318 = num(c.fn->held_()[2]); const Value L2_81299 = c.fn->held_()[3];  Value c2_81331 = c[0]; Value i_81332 = c[1]; 
return ({ const Value t204356 = l_81310; ({ const Value t204357[] = {listed({add(TX(6139), i_81332), Value(((0.0015 + (0.012 * num(blow3_81316))) * green4_81318)), listed({Value(56.0), Value(9.0), Value(56.0)}), Value(0.3), Value(0.8), Value(0.035), Value((1.0 / 90.0)), ({ const Value t204358 = L2_81299; ({ const Value t204359[] = {c2_81331}; invoke(t204358, NM(229), SITE(126911), t204359, uint32_t(1)); }); }), Value(0.95), Value(1.6), Value(1.0)})}; invoke(t204356, NM(5), SITE(126912), t204357, uint32_t(1)); }); });
}
// settle 122120
Value w13801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t204662 = c[0]; if (t204662.undef()) t204662 = Value(9000.0); Value ms_81492 = t204662; 
Value t_81493 = ({ const Value t204663 = global(NM(997), SITE(127097)); invoke(t204663, NM(907), SITE(127098), nullptr, uint32_t(0)); }); Value M6_81494 = get(self, NM(1698), SITE(127099));
do {
{
(void)({ const Value t204664 = M6_81494; ({ const Value t204665[] = {Value(1000000000.0), Value(200.0)}; invoke(t204664, NM(370), SITE(127100), t204665, uint32_t(2)); }); });
}
} while (truthy(({ const Value t204668 = ({ const Value t204666 = get(M6_81494, NM(1577), SITE(127101)); truthy(t204666) ? t204666 : lengthOf(get(M6_81494, NM(524), SITE(127102)), SITE(127103)); }); !truthy(t204668) ? t204668 : Value(less(Value((num(({ const Value t204667 = global(NM(997), SITE(127104)); invoke(t204667, NM(907), SITE(127105), nullptr, uint32_t(0)); })) - num(t_81493))), ms_81492, 0)); })));
return undefined;
}
// function 122394
Value w13828(const Call& c) { (void)c;     Value q2_81629 = c[0]; 
return Value((num(q2_81629) * 0.09));
}
// function 122423
Value w13829(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_81638 = c[0]; Value i_81639 = c[1]; 
return add(v2_81638, element(get(self, NM(772), SITE(127808)), i_81639));
}
// cell 122810
Value w13880(const Call& c) { (void)c;     Value p_81908 = c[0]; Value x_81909 = c[1]; Value y_81910 = c[2]; Value h4_81911 = c[3]; Value c2_81912 = c[4]; Value w_81913 = c[5]; 
double q2_81914 = (num(h4_81911) / 2.0);
(void)({ const Value t205965 = c2_81912; set(get(p_81908, NM(0), SITE(128353)), NM(131), t205965, SITE(128354)); t205965; });
(void)({ const Value t205966 = w_81913; set(get(p_81908, NM(0), SITE(128355)), NM(135), t205966, SITE(128356)); t205966; });
(void)({ const Value t205967 = get(p_81908, NM(0), SITE(128357)); ({ const Value t205968[] = {Value((num(x_81909) - (q2_81914 * 0.9))), Value((num(y_81910) - (q2_81914 * 0.4))), Value((q2_81914 * 1.8)), Value((q2_81914 * 1.1))}; invoke(t205967, NM(332), SITE(128358), t205968, uint32_t(4)); }); });
for (Walk t205969(listed({Value((-1.0)), Value(1.0)})); t205969.next();) { Value m3_81915 = t205969.now();
{
(void)({ const Value t205970 = p_81908; ({ const Value t205971[] = {c2_81912, w_81913, add(x_81909, Value(((num(m3_81915) * q2_81914) * 0.5))), Value((num(y_81910) - (q2_81914 * 0.4))), add(x_81909, Value(((num(m3_81915) * q2_81914) * 0.5))), Value((num(y_81910) - (q2_81914 * 0.7)))}; invoke(t205970, NM(195), SITE(128359), t205971, uint32_t(6)); }); });
(void)({ const Value t205972 = p_81908; ({ const Value t205973[] = {c2_81912, w_81913, Value((num(add(x_81909, Value(((num(m3_81915) * q2_81914) * 0.5)))) - (q2_81914 * 0.2))), add(y_81910, Value((q2_81914 * 0.15))), add(add(x_81909, Value(((num(m3_81915) * q2_81914) * 0.5))), Value((q2_81914 * 0.2))), add(y_81910, Value((q2_81914 * 0.15)))}; invoke(t205972, NM(195), SITE(128360), t205973, uint32_t(6)); }); });
}
}
(void)({ const Value t205974 = p_81908; ({ const Value t205975[] = {c2_81912, w_81913, add(x_81909, Value((q2_81914 * 0.5))), Value((num(y_81910) - (q2_81914 * 0.05))), add(x_81909, Value((q2_81914 * 0.5))), add(y_81910, Value((q2_81914 * 0.35)))}; invoke(t205974, NM(195), SITE(128361), t205975, uint32_t(6)); }); });
return undefined;
}
// ring 123829
Value w13987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82498 = c[0]; Value t207184 = c[1]; if (t207184.undef()) t207184 = Value(0.4); Value w_82499 = t207184; Value t207185 = c[2]; if (t207185.undef()) t207185 = TX(1408); Value col_82500 = t207185; Value t207186 = c[3]; if (t207186.undef()) t207186 = Value(0.8); Value a2_82501 = t207186; Value t207187 = c[4]; if (t207187.undef()) t207187 = Value(0.0); Value o_82502 = t207187; 
(void)({ const Value t207188 = get(self, NM(601), SITE(129448)); ({ const Value t207189[] = {({ const Value t207190 = self; ({ const Value t207191[] = {t_82498, Value(true), o_82502}; invoke(t207190, NM(755), SITE(129449), t207191, uint32_t(3)); }); }), w_82499, col_82500, a2_82501}; invoke(t207188, NM(156), SITE(129450), t207189, uint32_t(4)); }); });
return undefined;
}
// mirror 123931
Value w14015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_82631 = c[0]; 
const Value t207412 = self; needObject(t207412); Value P14_82632 = get(t207412, NM(601), SITE(129581)); Value O2_82633 = get(t207412, NM(3141), SITE(129582)); Value s2_82634 = get(t207412, NM(81), SITE(129583)); const Value t207413 = listOf(get(q2_82631, NM(6), SITE(129584))); Value u_82635 = element(t207413, 0.0); Value v_82636 = element(t207413, 1.0); const Value t207414 = listOf(get(q2_82631, NM(148), SITE(129585))); Value w_82637 = element(t207414, 0.0); Value h4_82638 = element(t207414, 1.0); Value col_82639 = ({ const Value t207415 = get(q2_82631, NM(199), SITE(129586)); truthy(t207415) ? t207415 : TX(1430); }); Value n3_82640 = ({ Value t207417 = G.FORM2_3644; element(t207417, ({ const Value t207416 = get(q2_82631, NM(355), SITE(129587)); truthy(t207416) ? t207416 : TX(235); })); }); Value S37_82641 = Value(function(w14016, "S37", 1, {n3_82640, w_82637, h4_82638, q2_82631, u_82635, v_82636, self}, 2));
if (truthy(get(q2_82631, NM(161), SITE(129588)))) {
{
Value t_82658 = ({ const Value t207418[] = {get(q2_82631, NM(161), SITE(129589))}; call(G.list2_3641, undefined, t207418, uint32_t(1)); }); Value vs_82659 = ({ const Value t207419 = t_82658; ({ const Value t207420[] = {Value(function(w14018, "", 1, {}, 2))}; invoke(t207419, NM(41), SITE(129590), t207420, uint32_t(1)); }); }); double lo__82660 = num(({ const Value t207421 = global(NM(39), SITE(129591)); ({ Arr* t207422 = array(1); spread(t207422, vs_82659); const Value t207422r = invoke(t207421, NM(251), SITE(129592), t207422->a, uint32_t(t207422->n)); keep(t207422); t207422r; }); })); double hi__82661 = num(({ const Value t207423 = global(NM(39), SITE(129593)); ({ Arr* t207424 = array(1); spread(t207424, vs_82659); const Value t207424r = invoke(t207423, NM(252), SITE(129594), t207424->a, uint32_t(t207424->n)); keep(t207424); t207424r; }); })); Value f3_82662 = ({ const Value t207425 = self; ({ const Value t207426[] = {({ const Value t207427 = t_82658; ({ const Value t207428[] = {Value(function(w14019, "", 1, {Value(lo__82660), Value(hi__82661), u_82635, v_82636, self}, 2))}; invoke(t207427, NM(41), SITE(129595), t207428, uint32_t(1)); }); })}; invoke(t207425, NM(571), SITE(129596), t207426, uint32_t(1)); }); });
(void)({ const Value t207429 = O2_82633; ({ const Value t207430[] = {f3_82662, ({ const Value t207431 = get(q2_82631, NM(967), SITE(129597)); truthy(t207431) ? t207431 : col_82639; })}; invoke(t207429, NM(154), SITE(129598), t207430, uint32_t(2)); }); });
(void)({ const Value t207432 = O2_82633; ({ const Value t207433[] = {f3_82662, Value((num(v_82636) - (num(h4_82638) * 0.7))), add(v_82636, Value((num(h4_82638) * 0.3))), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t207432, NM(192), SITE(129599), t207433, uint32_t(4)); }); });
(void)({ const Value t207434 = O2_82633; ({ const Value t207435[] = {f3_82662, Value(0.3), TX(1408), Value(0.6)}; invoke(t207434, NM(156), SITE(129600), t207435, uint32_t(4)); }); });
}
}
Value shell5_82642 = ({ const Value t207436[] = {Value(1.0)}; call(S37_82641, undefined, t207436, uint32_t(1)); });
(void)({ const Value t207437 = O2_82633; ({ const Value t207438[] = {shell5_82642, col_82639}; invoke(t207437, NM(154), SITE(129601), t207438, uint32_t(2)); }); });
(void)({ const Value t207439 = O2_82633; ({ const Value t207440[] = {shell5_82642, Value((num(v_82636) - (num(h4_82638) / 2.0))), add(v_82636, Value((num(h4_82638) / 2.0))), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.55), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t207439, NM(192), SITE(129602), t207440, uint32_t(4)); }); });
(void)({ const Value t207441 = O2_82633; ({ const Value t207442[] = {shell5_82642, Value(0.35), TX(1408), Value(0.75)}; invoke(t207441, NM(156), SITE(129603), t207442, uint32_t(4)); }); });
Value k_82643 = ({ const Value t207443 = get(q2_82631, NM(182), SITE(129604)); truthy(t207443) ? t207443 : Value(0.86); }); Value glass3_82644 = ({ const Value t207444[] = {k_82643, Value(0.0), Value((-0.1))}; call(S37_82641, undefined, t207444, uint32_t(3)); });
(void)({ const Value t207445 = O2_82633; ({ const Value t207446[] = {({ const Value t207447[] = {add(k_82643, Value(0.05)), Value(0.0), Value((-0.1))}; call(S37_82641, undefined, t207447, uint32_t(3)); }), TX(1408)}; invoke(t207445, NM(154), SITE(129605), t207446, uint32_t(2)); }); });
double lo_82645 = (num(v_82636) - ((num(h4_82638) * num(k_82643)) / 2.0)); Value hi_82646 = add(v_82636, Value(((num(h4_82638) * num(k_82643)) / 2.0)));
(void)({ const Value t207448 = O2_82633; ({ const Value t207449[] = {glass3_82644, Value(lo_82645), hi_82646, listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})})}; invoke(t207448, NM(192), SITE(129606), t207449, uint32_t(4)); }); });
Value c2_82647 = get(O2_82633, NM(99), SITE(129607));
(void)({ const Value t207450 = c2_82647; invoke(t207450, NM(54), SITE(129608), nullptr, uint32_t(0)); });
(void)({ const Value t207451 = c2_82647; ({ const Value t207452[] = {({ const Value t207453[] = {glass3_82644}; construct(global(NM(342), SITE(129609)), t207453, uint32_t(1)); })}; invoke(t207451, NM(254), SITE(129610), t207452, uint32_t(1)); }); });
(void)({ const Value t207454 = O2_82633; ({ const Value t207455[] = {({ const Value t207456 = self; ({ const Value t207457[] = {listed({listed({add(u_82635, Value((num(w_82637) * 0.02))), Value((lo_82645 - 1.0)), Value(true)}), listed({add(u_82635, Value((num(w_82637) * 0.16))), Value((num(v_82636) - (num(h4_82638) * 0.02))), Value(true)}), listed({add(u_82635, Value((num(w_82637) * 0.22))), Value((num(v_82636) - (num(h4_82638) * 0.02))), Value(true)}), listed({add(u_82635, Value((num(w_82637) * 0.6))), Value((lo_82645 - 1.0)), Value(true)})})}; invoke(t207456, NM(571), SITE(129611), t207457, uint32_t(1)); }); }), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t207454, NM(154), SITE(129612), t207455, uint32_t(3)); }); });
(void)({ const Value t207458 = O2_82633; ({ const Value t207459[] = {({ const Value t207460 = self; ({ const Value t207461[] = {listed({listed({Value((num(u_82635) - (num(w_82637) * 0.52))), Value((lo_82645 - 1.0)), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.52))), add(v_82636, Value((num(h4_82638) * 0.26))), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.4))), add(v_82636, Value((num(h4_82638) * 0.1))), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.27))), Value((num(v_82636) - (num(h4_82638) * 0.1))), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.24))), Value((lo_82645 - 1.0)), Value(true)})})}; invoke(t207460, NM(571), SITE(129613), t207461, uint32_t(1)); }); }), ({ const Value t207462 = get(q2_82631, NM(3144), SITE(129614)); truthy(t207462) ? t207462 : TX(1430); })}; invoke(t207458, NM(154), SITE(129615), t207459, uint32_t(2)); }); });
(void)({ const Value t207463 = O2_82633; ({ const Value t207464[] = {({ const Value t207465 = self; ({ const Value t207466[] = {listed({listed({Value((num(u_82635) - (num(w_82637) * 0.52))), add(v_82636, Value((num(h4_82638) * 0.24))), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.52))), add(v_82636, Value((num(h4_82638) * 0.5))), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.44))), add(v_82636, Value((num(h4_82638) * 0.4))), Value(true)}), listed({Value((num(u_82635) - (num(w_82637) * 0.36))), add(v_82636, Value((num(h4_82638) * 0.05))), Value(true)})})}; invoke(t207465, NM(571), SITE(129616), t207466, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t207463, NM(154), SITE(129617), t207464, uint32_t(2)); }); });
(void)({ const Value t207467 = c2_82647; invoke(t207467, NM(61), SITE(129618), nullptr, uint32_t(0)); });
(void)({ P14_82632; undefined; });
(void)({ s2_82634; undefined; });
return undefined;
}
// function 124473
Value w14050(const Call& c) { (void)c;   const Value r_82757 = c.fn->held_()[0];  Value q2_82760 = c[0]; Value i_82761 = c[1]; 
return listed({({ Value t208097 = element(r_82757, 0.0); add(t208097, Value((3.2 * std::cos((num(i_82761) * 0.628))))); }), ({ Value t208098 = element(r_82757, 1.0); add(t208098, Value((3.2 * std::sin((num(i_82761) * 0.628))))); })});
}
// door 124962
Value w14085(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82866 = c[0]; 
(void)({ const Value t208712 = D9_82866; ({ const Value t208713[] = {({ const Value t208714 = D9_82866; ({ const Value t208715[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t208714, NM(40), SITE(130204), t208715, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t208712, NM(154), SITE(130205), t208713, uint32_t(4)); }); });
(void)({ const Value t208716 = D9_82866; ({ const Value t208717[] = {({ const Value t208718 = D9_82866; ({ const Value t208719[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t208718, NM(40), SITE(130206), t208719, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.25)})}), Value(2.0)}; invoke(t208716, NM(192), SITE(130207), t208717, uint32_t(3)); }); });
(void)({ const Value t208720 = D9_82866; ({ const Value t208721[] = {({ const Value t208722 = D9_82866; ({ const Value t208723[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t208722, NM(40), SITE(130208), t208723, uint32_t(4)); }); }), G.BLACK20_3654, Value(1.0), Value(2.0)}; invoke(t208720, NM(154), SITE(130209), t208721, uint32_t(4)); }); });
for (Walk t208724(listed({Value(8.8), Value(10.6), Value(12.4)})); t208724.next();) { Value h4_82867 = t208724.now();
(void)({ const Value t208725 = D9_82866; ({ const Value t208726[] = {listed({listed({Value(6.4), h4_82867}), listed({Value(13.6), h4_82867})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t208725, NM(156), SITE(130210), t208726, uint32_t(5)); }); });
}
(void)({ const Value t208727 = D9_82866; ({ const Value t208728[] = {({ const Value t208729 = D9_82866; ({ const Value t208730[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t208729, NM(40), SITE(130211), t208730, uint32_t(4)); }); }), TX(2336)}; invoke(t208727, NM(154), SITE(130212), t208728, uint32_t(2)); }); });
(void)({ const Value t208731 = D9_82866; ({ const Value t208732[] = {({ const Value t208733 = D9_82866; ({ const Value t208734[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t208733, NM(40), SITE(130213), t208734, uint32_t(4)); }); }), TX(1408)}; invoke(t208731, NM(154), SITE(130214), t208732, uint32_t(2)); }); });
(void)({ const Value t208735 = D9_82866; ({ const Value t208736[] = {({ const Value t208737 = D9_82866; ({ const Value t208738[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t208737, NM(204), SITE(130215), t208738, uint32_t(5)); }); }), TX(1407), Value(0.9), Value(1.2)}; invoke(t208735, NM(154), SITE(130216), t208736, uint32_t(4)); }); });
(void)({ const Value t208739 = D9_82866; ({ const Value t208740[] = {TX(12916), G.BLACK20_3654, Value(1.0), Value(5.0)}; invoke(t208739, NM(154), SITE(130217), t208740, uint32_t(4)); }); });
(void)({ const Value t208741 = D9_82866; ({ const Value t208742[] = {TX(12917), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t208741, NM(156), SITE(130218), t208742, uint32_t(5)); }); });
(void)({ const Value t208743 = D9_82866; ({ const Value t208744[] = {({ const Value t208745 = D9_82866; ({ const Value t208746[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t208745, NM(204), SITE(130219), t208746, uint32_t(5)); }); }), TX(1408), Value(0.85), Value(5.4)}; invoke(t208743, NM(154), SITE(130220), t208744, uint32_t(4)); }); });
(void)({ const Value t208747 = D9_82866; ({ const Value t208748[] = {TX(12918), Value(0.4), TX(1408), Value(0.6)}; invoke(t208747, NM(156), SITE(130221), t208748, uint32_t(4)); }); });
(void)({ const Value t208749[] = {D9_82866, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_3655, undefined, t208749, uint32_t(4)); });
return undefined;
}
// door 125320
Value w14103(const Call& c) { (void)c;     Value D9_82929 = c[0]; 
(void)({ const Value t209151 = D9_82929; ({ const Value t209152[] = {TX(12826), Value(0.4), TX(1408), Value(0.8)}; invoke(t209151, NM(156), SITE(130409), t209152, uint32_t(4)); }); });
{ double b_82930 = 4.0;
for (; (b_82930 < 60.0); (void)(b_82930 = (b_82930 + 7.0))) {
(void)({ const Value t209154 = D9_82929; ({ const Value t209155[] = {({ const Value t209156 = D9_82929; ({ const Value t209157[] = {Value(b_82930), Value(1.7), Value(0.5)}; invoke(t209156, NM(40), SITE(130410), t209157, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t209154, NM(154), SITE(130411), t209155, uint32_t(2)); }); });
} }
(void)({ const Value t209158 = D9_82929; ({ const Value t209159[] = {({ const Value t209160 = D9_82929; ({ const Value t209161[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t209160, NM(204), SITE(130412), t209161, uint32_t(5)); }); }), TX(1408)}; invoke(t209158, NM(154), SITE(130413), t209159, uint32_t(2)); }); });
(void)({ const Value t209162 = D9_82929; ({ const Value t209163[] = {TX(12982), Value(1.2), TX(22), Value(0.9), Value(2.0)}; invoke(t209162, NM(156), SITE(130414), t209163, uint32_t(5)); }); });
(void)({ const Value t209164 = D9_82929; ({ const Value t209165[] = {TX(12983), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t209164, NM(306), SITE(130415), t209165, uint32_t(4)); }); });
(void)({ const Value t209166 = D9_82929; ({ const Value t209167[] = {({ const Value t209168 = D9_82929; ({ const Value t209169[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t209168, NM(204), SITE(130416), t209169, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t209166, NM(154), SITE(130417), t209167, uint32_t(2)); }); });
(void)({ const Value t209170 = D9_82929; ({ const Value t209171[] = {({ const Value t209172 = D9_82929; ({ const Value t209173[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t209172, NM(204), SITE(130418), t209173, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t209170, NM(306), SITE(130419), t209171, uint32_t(4)); }); });
return undefined;
}
// function 125636
Value w14140(const Call& c) { (void)c;   const Value C3_83053 = c.fn->held_()[0]; const double mid6_83055 = num(c.fn->held_()[1]); Box* q2_83051 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_83050 = c.fn->held_()[3];  Value c2_83083 = c[0]; 
return Value((equal(get(c2_83083, NM(107), SITE(130843)), TX(12669)) && (equal(get(C3_83053, NM(77), SITE(130852)), TX(32)) ? ({ double t209625 = (mid6_83055 + ({ double t209624 = ({ Value t209623 = get(c2_83083, NM(0), SITE(130844)); (num(t209623) - num(get(c2_83083, NM(97), SITE(130845)))); }); (t209624 * num(get(q2_83051->v, NM(107), SITE(130846)))); })); (t209625 < (num(get(box10_83050, NM(32), SITE(130847))) * 0.44)); }) : ({ double t209628 = (mid6_83055 + ({ Value t209627 = ({ Value t209626 = get(c2_83083, NM(0), SITE(130848)); add(t209626, get(c2_83083, NM(97), SITE(130849))); }); (num(t209627) * num(get(q2_83051->v, NM(107), SITE(130850)))); })); (t209628 > (num(get(box10_83050, NM(32), SITE(130851))) * 0.56)); }))));
}
// function 125701
Value w14145(const Call& c) { (void)c;   const Value b_83092 = c.fn->held_()[0]; const Value t_83093 = c.fn->held_()[1];  Value v_83094 = c[0]; Value i_83095 = c[1]; 
return add(v_83094, Value(((num(element(b_83092, i_83095)) - num(v_83094)) * num(t_83093))));
}
// function 125812
Value w14157(const Call& c) { (void)c;     Value v_83161 = c[0]; 
return Value((num(v_83161) * 0.4));
}
// X 125816
Value f14158(Value d_83172, Value cx_83136, Value fx2_83162, double w_83169, Value dir_83166, Value k_83135) { 
return add(cx_83136, Value((num(add(fx2_83162, Value(((std::cos(w_83169) * num(d_83172)) * num(dir_83166))))) * num(k_83135))));
}
// torquecase 126074
Value w14234(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_3763;
}
// function 126796
Value w14318(const Call& c) { (void)c;   const Value p_83485 = c.fn->held_()[0];  const Value t210656 = listOf(c[0]); Value a2_83487 = element(t210656, 0.0); Value w_83488 = element(t210656, 1.0); Value h4_83489 = element(t210656, 2.0); Value c2_83490 = element(t210656, 3.0); Value t_83491 = element(t210656, 4.0); 
(void)({ const Value t210657 = p_83485; ({ const Value t210658[] = {a2_83487, Value(0.0), w_83488, h4_83489, ({ const Value t210659 = p_83485; ({ const Value t210660[] = {a2_83487, Value(0.0), add(a2_83487, w_83488), Value(0.0), listed({Value(0.0), TX(4844)}), listed({Value(0.3), c2_83490}), listed({Value(1.0), TX(4223)})}; invoke(t210659, NM(192), SITE(131458), t210660, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t210657, NM(97), SITE(131459), t210658, uint32_t(7)); }); });
if (truthy(t_83491)) {
{
(void)({ const Value t210661 = p_83485; ({ const Value t210662[] = {add(a2_83487, Value(0.008)), Value((num(h4_83489) * 0.3)), Value((num(w_83488) - 0.016)), Value((num(h4_83489) * 0.36)), TX(3565), Value(0.0)}; invoke(t210661, NM(97), SITE(131460), t210662, uint32_t(6)); }); });
(void)({ const Value t210663 = p_83485; ({ const Value t210664[] = {t_83491, add(a2_83487, Value((num(w_83488) / 2.0))), Value((num(h4_83489) * 0.38)), Value((num(h4_83489) * 0.22)), TX(3710)}; invoke(t210663, NM(93), SITE(131461), t210664, uint32_t(5)); }); });
}
}
return undefined;
}
// function 127580
Value w14412(const Call& c) { (void)c;   const double belt2_83825 = num(c.fn->held_()[0]);  Value p_83830 = c[0]; 
return Value(less(element(p_83830, 1.0), Value(belt2_83825), 0));
}
// function 130085
Value w14581(const Call& c) { (void)c;   const Value t_84865 = c.fn->held_()[0];  Value i_84866 = c[0]; 
return ({ const Value t214734 = ({ const Value t214732 = Value(Jmin(255.0, (Jround((num(({ const Value t214729[] = {({ const Value t214730 = t_84865; ({ const Value t214731[] = {i_84866, add(i_84866, Value(2.0))}; invoke(t214730, NM(187), SITE(134599), t214731, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(134598)), undefined, t214729, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t214733[] = {Value(16.0)}; invoke(t214732, NM(954), SITE(134600), t214733, uint32_t(1)); }); }); ({ const Value t214735[] = {Value(2.0), TX(33)}; invoke(t214734, NM(955), SITE(134601), t214735, uint32_t(2)); }); });
}
// stand 130214
Value w14594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84908 = c[0]; Value u_84909 = c[1]; Value h4_84910 = c[2]; Value pitch_84911 = c[3]; Value heave_84912 = c[4]; Value lie2_84913 = c[5]; 
Value C3_84914 = get(self, NM(99), SITE(134758)); Value s2_84915 = get(self, NM(72), SITE(134759)); double big3_84916 = Jmin(1.0, num(h4_84910)); Value k_84917 = get(C3_84914, NM(9), SITE(134760)); double heavy_84918 = ((equal(k_84917, TX(1268)) || equal(k_84917, TX(3598))) ? 0.35 : 1.0); double sw_84919 = (1.0 - std::exp(((-Jmax(0.0, (num(u_84909) - 0.03))) * 5.5))); double way2_84920 = ({ const double t214867 = (less(element(s2_84915, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1204), Value(t214867), SITE(134761)); t214867; });
(void)({ const double t214868 = ((((way2_84920 * (0.06 + (0.17 * std::fabs(num(element(s2_84915, 0.0)))))) * big3_84916) * sw_84919) * heavy_84918); set(p_84908, NM(819), Value(t214868), SITE(134762)); t214868; });
(void)({ const double t214871 = ({ double t214870 = (-std::sin(num(get(p_84908, NM(819), SITE(134763))))); (t214870 * ({ double t214869 = (num(get(C3_84914, NM(11), SITE(134764))) / 2.0); (t214869 - num(get(p_84908, NM(1738), SITE(134765)))); })); }); set(p_84908, NM(77), Value(t214871), SITE(134766)); t214871; });
(void)({ const double t214874 = ({ double t214873 = ({ double t214872 = ((((way2_84920 * 0.1) * big3_84916) * heavy_84918) * std::exp(((-num(u_84909)) * 2.6))); (t214872 * std::sin(((num(u_84909) * G.TAU61_3891) * 1.35))); }); (t214873 + ((num(element(s2_84915, 1.0)) * 0.012) * big3_84916)); }); set(p_84908, NM(516), Value(t214874), SITE(134767)); t214874; });
(void)({ const Value t214875 = heave_84912; set(p_84908, NM(603), t214875, SITE(134768)); t214875; });
if (truthy(pitch_84911)) {
(void)({ const Value t214876 = self; ({ const Value t214877[] = {p_84908, pitch_84911, get(C3_84914, NM(330), SITE(134769))}; invoke(t214876, NM(607), SITE(134770), t214877, uint32_t(3)); }); });
}
if (less(lie2_84913, Value(0.0), 1)) {
{
(void)({ const double t214879 = ({ double t214878 = ((way2_84920 * num(lie2_84913)) * 82.0); (t214878 * G.D6_3892); }); set(p_84908, NM(516), Value(t214879), SITE(134771)); t214879; });
(void)({ const Value t214880 = p_84908; const Value t214882 = get(t214880, NM(603), SITE(134772)); const Value t214883 = add(t214882, Value((0.16 * num(lie2_84913)))); set(t214880, NM(603), t214883, SITE(134773)); t214883; });
(void)({ const Value t214884 = p_84908; const Value t214886 = get(t214884, NM(143), SITE(134774)); const double t214887 = (num(t214886) * (1.0 - num(lie2_84913))); set(t214884, NM(143), Value(t214887), SITE(134775)); t214887; });
}
}
return undefined;
}
// css7 130714
Value w14628(const Call& c) { (void)c;     Value c2_85333 = c[0]; Value t215770 = c[1]; if (t215770.undef()) t215770 = Value(1.0); Value a2_85334 = t215770; 
return glue({TX(73), ({ const Value t215771 = c2_85333; ({ const Value t215772[] = {Value(function(w14629, "", 1, {}, 2))}; invoke(t215771, NM(41), SITE(135540), t215772, uint32_t(1)); }); }), TX(25), a2_85334, TX(74)});
}
// X 130973
double f14650(double v_85387, Value box10_85380, Value m3_85383, Value k_85382) { 
return ({ double t215911 = (num(get(box10_85380, NM(32), SITE(135697))) / 2.0); (t215911 + ((v_85387 - num(m3_85383)) * num(k_85382))); });
}
// function 132900
Value w14860(const Call& c) { (void)c;   const Value young_86061 = c.fn->held_()[0];  Value o_86073 = c[0]; 
return ({ const Value t218570[] = {element(o_86073, 0.0)}; call(young_86061, undefined, t218570, uint32_t(1)); });
}
// lim3 133231
Value w14897(const Call& c) { (void)c;     Value x_86193 = c[0]; Value t219034 = c[1]; if (t219034.undef()) t219034 = Value(0.0); Value a2_86194 = t219034; Value t219035 = c[2]; if (t219035.undef()) t219035 = Value(1.0); Value b_86195 = t219035; 
return (less(x_86193, a2_86194, 0) ? a2_86194 : (less(x_86193, b_86195, 1) ? b_86195 : x_86193));
}
// function 133255
Value w14914(const Call& c) { (void)c;     Value e_86221 = c[0]; 
return Value((({ double t219151 = ({ Value t219148 = ({ Value t219146 = ({ Value t219142 = ({ const Value t219138 = e_86221; ({ const Value t219139[] = {TX(97)}; invoke(t219138, NM(6), SITE(138948), t219139, uint32_t(1)); }); }); add(t219142, Value((0.6 * num(({ const Value t219140 = e_86221; ({ const Value t219141[] = {Value(700.0)}; invoke(t219140, NM(173), SITE(138949), t219141, uint32_t(1)); }); }))))); }); add(t219146, Value(({ double t219145 = (0.4 * num(({ const Value t219143 = e_86221; ({ const Value t219144[] = {TX(1617)}; invoke(t219143, NM(6), SITE(138950), t219144, uint32_t(1)); }); }))); (t219145 * double(equal(get(e_86221, NM(62), SITE(138951)), TX(19)))); }))); }); (num(t219148) * ({ double t219147 = (num(get(e_86221, NM(3414), SITE(138952))) * 1.6); (t219147 + (0.5 * num(get(e_86221, NM(223), SITE(138953))))); })); }); (t219151 * num(({ const Value t219149 = e_86221; ({ const Value t219150[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t219149, NM(368), SITE(138954), t219150, uint32_t(3)); }); }))); }) * 0.8));
}
// function 133270
Value w14929(const Call& c) { (void)c;     Value e_86236 = c[0]; 
return Value(({ double t219282 = ({ double t219281 = ({ Value t219278 = ({ const Value t219274 = e_86236; ({ const Value t219275[] = {TX(1708)}; invoke(t219274, NM(6), SITE(139020), t219275, uint32_t(1)); }); }); (num(t219278) * num(({ const Value t219276 = e_86236; ({ const Value t219277[] = {Value(0.0), Value(5.0)}; invoke(t219276, NM(350), SITE(139021), t219277, uint32_t(2)); }); }))); }); (t219281 * (0.35 + (0.4 * num(({ const Value t219279 = e_86236; ({ const Value t219280[] = {Value(255.0), Value(310.0)}; invoke(t219279, NM(368), SITE(139022), t219280, uint32_t(2)); }); }))))); }); (t219282 * double(less(get(e_86236, NM(155), SITE(139023)), Value(1700.0), 0))); }));
}
// function 133293
Value w14951(const Call& c) { Globals& G = *now_; (void)c;     Value e_86258 = c[0]; 
return Value((({ Value t219454 = ({ const Value t219452[] = {e_86258, TX(15), TX(1763), TX(1779), TX(13499), TX(97), TX(1766)}; call(G.at9_3975, undefined, t219452, uint32_t(7)); }); (num(t219454) * num(({ Value t219453 = get(e_86258, NM(223), SITE(139107)); add(t219453, get(e_86258, NM(3415), SITE(139108))); }))); }) * 0.8));
}
// function 133307
Value w14963(const Call& c) { (void)c;     Value e_86270 = c[0]; 
return Value((({ Value t219538 = ({ const Value t219534 = e_86270; ({ const Value t219535[] = {TX(1904), TX(13503)}; invoke(t219534, NM(6), SITE(139148), t219535, uint32_t(2)); }); }); (num(t219538) * num(({ const Value t219536 = e_86270; ({ const Value t219537[] = {Value(0.0), Value(5.0)}; invoke(t219536, NM(350), SITE(139149), t219537, uint32_t(2)); }); }))); }) * 0.5));
}
// function 133327
Value w14982(const Call& c) { Globals& G = *now_; (void)c;     Value e_86289 = c[0]; 
return Value((({ Value t219656 = ({ Value t219653 = ({ const Value t219651[] = {e_86289, TX(162), TX(97), TX(13513), TX(13514), TX(13515)}; call(G.at9_3975, undefined, t219651, uint32_t(6)); }); add(t219653, Value((0.4 * num(({ const Value t219652[] = {e_86289, TX(13511), TX(13516)}; call(G.at9_3975, undefined, t219652, uint32_t(3)); }))))); }); (num(t219656) * num(({ const Value t219654 = e_86289; ({ const Value t219655[] = {Value((-1.0)), Value(4.0)}; invoke(t219654, NM(350), SITE(139203), t219655, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133363
Value w15015(const Call& c) { Globals& G = *now_; (void)c;     Value e_86322 = c[0]; 
return Value((({ double t219857 = ({ double t219855 = ({ Value t219852 = ({ const Value t219849 = e_86322; ({ const Value t219850[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t219849, NM(368), SITE(139302), t219850, uint32_t(3)); }); }); (num(t219852) * num(({ Value t219851 = get(e_86322, NM(292), SITE(139303)); add(t219851, Value((0.8 * num(get(e_86322, NM(3415), SITE(139304)))))); }))); }); (t219855 * num(({ const Value t219853 = e_86322; ({ const Value t219854[] = {TX(13171), TX(168), TX(97)}; invoke(t219853, NM(6), SITE(139305), t219854, uint32_t(3)); }); }))); }); (t219857 * num(({ const Value t219856[] = {get(e_86322, NM(70), SITE(139306)), Value(9.0), Value(14.0)}; call(G.up3_3973, undefined, t219856, uint32_t(3)); }))); }) * 1.3));
}
// function 133380
Value w15030(const Call& c) { Globals& G = *now_; (void)c;     Value e_86337 = c[0]; 
return Value(({ double t219982 = (({ double t219981 = (truthy(({ const Value t219979 = ({ const Value t219976 = e_86337; ({ const Value t219977[] = {TX(1708)}; invoke(t219976, NM(6), SITE(139358), t219977, uint32_t(1)); }); }); truthy(t219979) ? t219979 : ({ const Value t219978[] = {e_86337, TX(1764), TX(1765)}; call(G.at9_3975, undefined, t219978, uint32_t(3)); }); })) ? 1.0 : 0.0); (t219981 * num(({ const Value t219980[] = {e_86337, Value(3.0), Value(6.0)}; call(G.airy_3980, undefined, t219980, uint32_t(3)); }))); }) * 0.6); (t219982 * double(less(get(e_86337, NM(155), SITE(139359)), Value(2000.0), 0))); }));
}
// function 133399
Value w15048(const Call& c) { Globals& G = *now_; (void)c;     Value e_86355 = c[0]; 
return Value((({ Value t220158 = ({ Value t220154 = ({ const Value t220150 = e_86355; ({ const Value t220151[] = {TX(97)}; invoke(t220150, NM(6), SITE(139426), t220151, uint32_t(1)); }); }); add(t220154, Value((0.4 * num(({ const Value t220152 = e_86355; ({ const Value t220153[] = {Value(500.0)}; invoke(t220152, NM(173), SITE(139427), t220153, uint32_t(1)); }); }))))); }); (num(t220158) * num(({ Value t220157 = ({ const Value t220155[] = {e_86355, Value(6.5), Value(9.2)}; call(G.hours_3976, undefined, t220155, uint32_t(3)); }); add(t220157, ({ const Value t220156[] = {e_86355, Value(18.0), Value(20.6)}; call(G.hours_3976, undefined, t220156, uint32_t(3)); })); }))); }) * 0.5));
}
// function 133611
Value w15197(const Call& c) { (void)c;     Value e_86512 = c[0]; 
return Value((({ Value t221026 = ({ const Value t221022 = e_86512; ({ const Value t221023[] = {TX(168), TX(1654), TX(7219)}; invoke(t221022, NM(6), SITE(139869), t221023, uint32_t(3)); }); }); (num(t221026) * num(({ const Value t221024 = e_86512; ({ const Value t221025[] = {Value((-2.0)), Value(3.0)}; invoke(t221024, NM(350), SITE(139870), t221025, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133655
Value w15237(const Call& c) { (void)c;     Value e_86552 = c[0]; 
return Value(({ double t221293 = ({ Value t221290 = ({ const Value t221286 = e_86552; ({ const Value t221287[] = {TX(1904), TX(97), TX(13503)}; invoke(t221286, NM(6), SITE(140017), t221287, uint32_t(3)); }); }); (num(t221290) * num(({ const Value t221288 = e_86552; ({ const Value t221289[] = {Value((-3.0)), Value(2.0)}; invoke(t221288, NM(350), SITE(140018), t221289, uint32_t(2)); }); }))); }); (t221293 * num(add(Value(0.3), ({ const Value t221291 = e_86552; ({ const Value t221292[] = {Value(35.0), Value(230.0)}; invoke(t221291, NM(368), SITE(140019), t221292, uint32_t(2)); }); })))); }));
}
// at 133764
Value w15277(const Call& c) { (void)c;   const Value tags_86601 = c.fn->held_()[0];  Value t_86612 = restArgs(c, 0); 
return Value((truthy(({ const Value t221702 = t_86612; ({ const Value t221703[] = {Value(function(w15278, "", 1, {tags_86601}, 2))}; invoke(t221702, NM(8), SITE(140290), t221703, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// spl 133786
Value w15287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_86629 = c[0]; Value x_86630 = c[1]; Value z_86631 = c[2]; Value t221723 = c[3]; if (t221723.undef()) t221723 = Value(0.0); Value h4_86632 = t221723; 
Value e_86633 = get(self, NM(586), SITE(140305)); double d_86634 = Jmax(5.0, Jhypot({(num(x_86630) - num(get(self, NM(1680), SITE(140306)))), num(z_86631), num(h4_86632)})); double low9_86635 = (less(h4_86632, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t221732 = ({ double t221730 = ({ double t221729 = (num(L2_86629) - (20.0 * std::log10(d_86634))); (t221729 - (low9_86635 * Jmin(9.0, (d_86634 * (truthy(({ const Value t221728 = ({ const Value t221724 = get(e_86633, NM(3425), SITE(140307)); ({ const Value t221725[] = {TX(1708)}; invoke(t221724, NM(10), SITE(140308), t221725, uint32_t(1)); }); }); truthy(t221728) ? t221728 : ({ const Value t221726 = get(e_86633, NM(3425), SITE(140309)); ({ const Value t221727[] = {TX(7380)}; invoke(t221726, NM(10), SITE(140310), t221727, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t221730 - (truthy(get(e_86633, NM(3428), SITE(140311))) ? (Jmin(7.0, (1.5 + (d_86634 * 0.008))) * low9_86635) : 0.0)); }); (t221732 - (3.0 * num(({ const Value t221731[] = {Value(((num(get(e_86633, NM(237), SITE(140312))) - 4.0) / 8.0))}; call(G.lim4_3994, undefined, t221731, uint32_t(1)); })))); }));
}
// old2 133976
Value w15309(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_86706 = c.fn->held_()[0];  Value k2_86722 = c[0]; 
return Value((num(t_86706) - num(({ const Value t222166 = ({ const Value t222164 = get(self, NM(2676), SITE(140747)); ({ const Value t222165[] = {k2_86722}; invoke(t222164, NM(147), SITE(140748), t222165, uint32_t(1)); }); }); !t222166.none() ? t222166 : Value((-1000000000.0)); }))));
}
// life 134543
Value w15377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_86994 = c[0]; Value t223104 = c[1]; if (t223104.undef()) t223104 = Value(0.0); Value look7_86995 = t223104; 
Value l_86996 = ({ const Value t223105 = get(L2_86994, NM(892), SITE(141621)); ({ const Value t223106[] = {Value(0.0)}; invoke(t223105, NM(284), SITE(141622), t223106, uint32_t(1)); }); });
if (!truthy(get(self, NM(1765), SITE(141623)))) {
return undefined;
}
for (Walk t223107(l_86996); t223107.next();) { Value q2_86998 = t223107.now();
{
Value all6_86999 = ({ const Value t223108 = self; ({ const Value t223109[] = {get(q2_86998, NM(107), SITE(141624))}; invoke(t223108, NM(872), SITE(141625), t223109, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_86999, SITE(141626)))) {
continue;
}
Value k_87000 = element(all6_86999, double(i32(({ Value t223111 = ({ const Value t223110 = self; invoke(t223110, NM(1274), SITE(141627), nullptr, uint32_t(0)); }); (num(t223111) * num(lengthOf(all6_86999, SITE(141628)))); })) | i32(0.0)));
if ((less(lengthOf(all6_86999, SITE(141629)), Value(1.0), 1) && ({ Value t223115 = k_87000; equal(t223115, ({ Value t223113; t223113 = ({ const Value t223114 = get(self, NM(3468), SITE(141630)); if (t223114.none()) goto L223112; element(t223114, get(q2_86998, NM(107), SITE(141631))); }); L223112: t223113; })); }))) {
(void)(k_87000 = element(all6_86999, ({ Value t223118 = add(({ const Value t223116 = all6_86999; ({ const Value t223117[] = {k_87000}; invoke(t223116, NM(328), SITE(141632), t223117, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t223118), num(lengthOf(all6_86999, SITE(141633)))); })));
}
(void)({ Value t223122 = ({ const Value t223120 = self; Value t223119 = get(t223120, NM(3468), SITE(141634)); if (!truthy(t223119)) { t223119 = Value(object()); set(t223120, NM(3468), t223119, SITE(141635)); } t223119; }); Value t223123 = get(q2_86998, NM(107), SITE(141636)); ({ const Value t223121 = k_87000; put(t223122, t223123, t223121); t223121; }); });
const Value t223126 = listOf(({ const Value t223124 = self; ({ const Value t223125[] = {q2_86998, L2_86994, look7_86995}; invoke(t223124, NM(2105), SITE(141637), t223125, uint32_t(3)); }); })); Value v_87001 = element(t223126, 0.0); Value d_87002 = element(t223126, 1.0);
(void)({ const Value t223127 = self; ({ const Value t223128[] = {k_87000, ({ const Value t223129 = get(q2_86998, NM(822), SITE(141638)); truthy(t223129) ? t223129 : Value(0.0); }), add(get(q2_86998, NM(871), SITE(141639)), d_87002), made(SHAPE(2125), {v_87001, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_86998, NM(74), SITE(141640))) - 16.0))))), Value((less(get(q2_86998, NM(871), SITE(141641)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(13597), ({ const Value t223130 = get(self, NM(885), SITE(141642)); !truthy(t223130) ? t223130 : Value(!truthy(get(q2_86998, NM(1466), SITE(141643)))); })})}; invoke(t223127, NM(3372), SITE(141644), t223128, uint32_t(4)); }); });
}
}
double near11_86997 = 0.0;
for (Walk t223131(({ const Value t223134 = self; Value t223133 = get(t223134, NM(3469), SITE(141645)); if (!truthy(t223133)) { t223133 = construct(global(NM(369), SITE(141647)), nullptr, uint32_t(0)); set(t223134, NM(3469), t223133, SITE(141646)); } t223133; })); t223131.next();) { const Value t223132 = listOf(t223131.now()); Value q2_87003 = element(t223132, 0.0); Value b_87004 = element(t223132, 1.0);
if (!truthy(({ const Value t223135 = get(L2_86994, NM(2643), SITE(141648)); ({ const Value t223136[] = {q2_87003}; invoke(t223135, NM(10), SITE(141649), t223136, uint32_t(1)); }); }))) {
{
(void)({ const Value t223137 = get(self, NM(3469), SITE(141650)); ({ const Value t223138[] = {q2_87003}; invoke(t223137, NM(471), SITE(141651), t223138, uint32_t(1)); }); });
(void)({ const bool t223139 = true; set(b_87004, NM(1993), Value(t223139), SITE(141652)); t223139; });
(void)({ const Value t223140 = self; ({ const Value t223141[] = {b_87004, Value(0.8)}; invoke(t223140, NM(3470), SITE(141653), t223141, uint32_t(2)); }); });
}
}
}
for (Walk t223142(get(L2_86994, NM(2643), SITE(141654))); t223142.next();) { Value q2_87005 = t223142.now();
{
Value b_87006 = ({ const Value t223143 = get(self, NM(3469), SITE(141655)); ({ const Value t223144[] = {q2_87005}; invoke(t223143, NM(147), SITE(141656), t223144, uint32_t(1)); }); });
if (!truthy(b_87006)) {
{
(void)({ const Value t223145 = get(self, NM(3469), SITE(141657)); ({ const Value t223146[] = {q2_87005, (b_87006 = Value(object()))}; invoke(t223145, NM(150), SITE(141658), t223146, uint32_t(2)); }); });
(void)({ const Value t223147 = self; ({ const Value t223148[] = {q2_87005, b_87006}; invoke(t223147, NM(3471), SITE(141659), t223148, uint32_t(2)); }); });
}
}
const Value t223151 = listOf(({ const Value t223149 = self; ({ const Value t223150[] = {get(q2_87005, NM(100), SITE(141660)), L2_86994, look7_86995}; invoke(t223149, NM(2105), SITE(141661), t223150, uint32_t(3)); }); })); Value v_87007 = element(t223151, 0.0); Value d_87008 = element(t223151, 1.0);
if (truthy(get(b_87006, NM(590), SITE(141662)))) {
{
Value a2_87009 = get(get(self, NM(3375), SITE(141663)), NM(3376), SITE(141664));
(void)({ const Value t223152 = get(get(b_87006, NM(590), SITE(141665)), NM(590), SITE(141666)); ({ const Value t223153[] = {({ const Value t223154[] = {add(get(q2_87005, NM(871), SITE(141667)), d_87008)}; call(G.db2_4008, undefined, t223154, uint32_t(1)); }), a2_87009, Value(0.25)}; invoke(t223152, NM(3378), SITE(141668), t223153, uint32_t(3)); }); });
(void)({ Value t223156; t223156 = ({ const Value t223158 = ({ const Value t223157 = get(b_87006, NM(707), SITE(141669)); if (t223157.none()) goto L223155; get(t223157, NM(707), SITE(141670)); }); ({ const Value t223159[] = {v_87007, a2_87009, Value(0.2)}; invoke(t223158, NM(3378), SITE(141671), t223159, uint32_t(3)); }); }); L223155: t223156; });
(void)(near11_86997 = 1.0);
}
}
}
}
(void)({ const double t223160 = near11_86997; set(self, NM(3472), Value(t223160), SITE(141672)); t223160; });
return undefined;
}
// function 134770
Value w15401(const Call& c) { (void)c;   const Value late_87073 = c.fn->held_()[0];  Value k2_87089 = c[0]; 
return Value(!equal(k2_87089, element(late_87073, 0.0)));
}
// function 135445
Value w15464(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_87390 = c.fn->held_()[0]; const Value b_87391 = c.fn->held_()[1]; const Value a2_87375 = c.fn->held_()[2];  Value q3_87397 = c[0]; Value i_87398 = c[1]; 
return ({ const Value t224487 = get(q3_87397, NM(590), SITE(142977)); ({ const Value t224488[] = {Value((equal(k_87390, TX(798)) ? (0.8 + (0.3 * num(({ const Value t224489[] = {Value(31.0), i_87398, Value((num(get(self, NM(93), SITE(142978))) / 19.0))}; call(G.noise_30, undefined, t224489, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t224497 = ((-0.12) + (0.5 * num(({ const Value t224490[] = {add(Value(31.0), lengthOf(k_87390, SITE(142979))), i_87398, Value(({ double t224492 = (700.0 * num(get(b_87391, NM(1983), SITE(142980)))); (t224492 + ({ Value t224491 = get(self, NM(93), SITE(142981)); (num(t224491) / (6.5 + (2.0 * num(i_87398)))); })); }))}; call(G.noise_30, undefined, t224490, uint32_t(3)); })))); (t224497 - (1.6 * num(({ const Value t224493[] = {Value(((num(({ const Value t224494[] = {add(Value(57.0), lengthOf(k_87390, SITE(142982))), i_87398, Value(({ double t224496 = (900.0 * num(get(b_87391, NM(1983), SITE(142983)))); (t224496 + ({ Value t224495 = get(self, NM(93), SITE(142984)); (num(t224495) / (23.0 + (6.0 * num(i_87398)))); })); }))}; call(G.noise_30, undefined, t224494, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_4007, undefined, t224493, uint32_t(1)); })))); }))))), a2_87375, Value(0.7)}; invoke(t224487, NM(3378), SITE(142985), t224488, uint32_t(3)); }); });
}
// event 136003
Value w15557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_87653 = c[0]; Value a2_87654 = c[1]; Value b_87655 = c[2]; 
(void)({ const Value t225175 = get(self, NM(2108), SITE(143575)); ({ const Value t225176[] = {e_87653, a2_87654, b_87655}; invoke(t225175, NM(1899), SITE(143576), t225176, uint32_t(3)); }); });
return undefined;
}
// function 137289
Value w15644(const Call& c) { (void)c;   const Value q__88295 = c.fn->held_()[0];  Value p_88304 = c[0]; 
return ({ const Value t227072 = p_88304; ({ const Value t227073[] = {q__88295}; invoke(t227072, NM(41), SITE(145204), t227073, uint32_t(1)); }); });
}
// laneZ 137344
Value w15650(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D8_4062);
}
// end 137958
Value w15697(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* at11_88528 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_88529 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_88532 = c[0]; 
if (truthy(({ const Value t227793 = at11_88528->v; !truthy(t227793) ? t227793 : Value(({ Value t227792 = get(e_88532, NM(2220), SITE(145994)); equal(t227792, get(at11_88528->v, NM(1), SITE(145995))); })); }))) {
{
if ((!truthy(get(at11_88528->v, NM(1647), SITE(145996))) && (({ Value t227795 = ({ const Value t227794 = global(NM(997), SITE(145997)); invoke(t227794, NM(907), SITE(145998), nullptr, uint32_t(0)); }); (num(t227795) - num(get(at11_88528->v, NM(93), SITE(145999)))); }) < 300.0))) {
{
Value n3_88533 = ({ const Value t227796 = global(NM(997), SITE(146000)); invoke(t227796, NM(907), SITE(146001), nullptr, uint32_t(0)); });
if (((num(n3_88533) - num(tap_88529->v)) < 350.0)) {
{
(void)({ const double t227797 = Jmod(num(add(get(self, NM(1066), SITE(146002)), Value(1.0))), 3.0); set(self, NM(1066), Value(t227797), SITE(146003)); t227797; });
(void)(tap_88529->v = Value(0.0));
}
} else {
(void)(tap_88529->v = n3_88533);
}
}
}
(void)(at11_88528->v = null);
}
}
return undefined;
}
// function 138956
Value w15819(const Call& c) { (void)c;      
return undefined;
}
// say2 139549
Value w15838(const Call& c) { (void)c;     Value s2_88957 = c[0]; Value key7_88958 = c[1]; Value a2_88959 = c[2]; 
double k_88960 = std::floor(({ double t229177 = f4367(s2_88957); (t229177 * num(lengthOf(a2_88959, SITE(147594)))); }));
if ((less(lengthOf(a2_88959, SITE(147595)), Value(1.0), 1) && ({ Value t229178 = element(get(s2_88957, NM(1904), SITE(147596)), key7_88958); equal(t229178, Value(k_88960)); }))) {
(void)(k_88960 = ({ double t229179 = (k_88960 + 1.0); Jmod(t229179, num(lengthOf(a2_88959, SITE(147597)))); }));
}
(void)({ Value t229181 = get(s2_88957, NM(1904), SITE(147598)); ({ const double t229180 = k_88960; put(t229181, key7_88958, Value(t229180)); t229180; }); });
return element(a2_88959, k_88960);
}
// given 139633
Value w15841(const Call& c) { (void)c;      
return TX(26);
}
// function 140329
Value w15959(const Call& c) { (void)c;     Value x_89187 = c[0]; Value y_89188 = c[1]; 
return Value((num(x_89187) - num(y_89188)));
}
// jobShow 140443
Value w16037(const Call& c) { (void)c;     Value s2_89240 = c[0]; 
return ({ const Value t229676 = get(s2_89240, NM(1003), SITE(147976)); truthy(t229676) ? t229676 : null; });
}
// function 142445
Value w16277(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value p_89807 = c[0]; 
return ({ const Value t231930[] = {get(element(G.PARTS2_4294, p_89807), NM(18), SITE(150004)), listed({TX(2290), get(c2_89767, NM(1), SITE(150005)), p_89807}), made(SHAPE(2294), {({ const Value t231931 = element(G.PARTS2_4294, p_89807); ({ const Value t231932[] = {get(c2_89767, NM(78), SITE(150006))}; invoke(t231931, NM(452), SITE(150007), t231932, uint32_t(1)); }); }), get(element(G.PARTS2_4294, p_89807), NM(451), SITE(150008))})}; call(G.ch_4341, undefined, t231930, uint32_t(3)); });
}
// feel 142633
Value w16347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89939 = c[0]; Value t_89940 = c[1]; 
Value n3_89941 = get(r_89939, NM(3636), SITE(150548)); double q2_89942 = 0.25; bool on13_89943 = less(get(t_89940, NM(2178), SITE(150549)), Value(0.0), 1); Value hit2_89946 = Value(function(w16350, "hit2", 1, {r_89939, self}, 2));
if (!on13_89943) {
(void)({ const bool t232381 = less(get(t_89940, NM(2179), SITE(150550)), Value(50.0), 0); set(n3_89941, NM(423), Value(t232381), SITE(150551)); t232381; });
} else {
if (truthy(get(n3_89941, NM(423), SITE(150552)))) {
{
(void)({ const double t232382 = 0.0; set(n3_89941, NM(423), Value(t232382), SITE(150553)); t232382; });
(void)({ const double t232383 = 1.0; set(n3_89941, NM(874), Value(t232383), SITE(150554)); t232383; });
}
}
}
if (truthy(({ const Value t232385 = ({ const Value t232384 = get(n3_89941, NM(874), SITE(150555)); !truthy(t232384) ? t232384 : Value(on13_89943); }); !truthy(t232385) ? t232385 : Value(f16349(TX(14509), true, 4.0, n3_89941, q2_89942)); }))) {
(void)({ const Value t232386[] = {TX(4578)}; call(hit2_89946, undefined, t232386, uint32_t(1)); });
}
if (f16349(TX(14510), (on13_89943 && less(get(t_89940, NM(1739), SITE(150556)), Value(1.0), 0)), 12.0, n3_89941, q2_89942)) {
(void)({ const Value t232387[] = {TX(2727)}; call(hit2_89946, undefined, t232387, uint32_t(1)); });
}
if (((less(get(t_89940, NM(57), SITE(150557)), Value(0.0), 1) && ({ Value t232388 = get(t_89940, NM(57), SITE(150558)); !equal(t232388, get(n3_89941, NM(57), SITE(150559))); })) && less(get(t_89940, NM(1739), SITE(150560)), Value(8.0), 1))) {
{
(void)({ const Value t232389 = get(t_89940, NM(57), SITE(150561)); set(n3_89941, NM(57), t232389, SITE(150562)); t232389; });
(void)({ const Value t232391 = add(({ const Value t232390 = get(n3_89941, NM(1887), SITE(150563)); truthy(t232390) ? t232390 : Value(0.0); }), Value(1.0)); set(n3_89941, NM(1887), t232391, SITE(150564)); t232391; });
if (less(get(n3_89941, NM(1887), SITE(150565)), Value(10.0), 3)) {
(void)({ const Value t232392[] = {TX(12607)}; call(hit2_89946, undefined, t232392, uint32_t(1)); });
}
}
}
if (f16348(TX(14511), (((on13_89943 && less(get(t_89940, NM(517), SITE(150566)), Value(0.8), 1)) && ({ Value t232393 = get(t_89940, NM(28), SITE(150567)); less(t232393, Value((num(get(t_89940, NM(1749), SITE(150568))) * 0.6)), 1); })) && less(get(t_89940, NM(1739), SITE(150569)), Value(20.0), 1)), 2.0, n3_89941, q2_89942)) {
{
(void)({ const double t232394 = (-4.0); set(n3_89941, NM(3641), Value(t232394), SITE(150570)); t232394; });
(void)({ const Value t232396 = add(({ const Value t232395 = get(n3_89941, NM(3642), SITE(150571)); truthy(t232395) ? t232395 : Value(0.0); }), Value(1.0)); set(n3_89941, NM(3642), t232396, SITE(150572)); t232396; });
if (less(get(n3_89941, NM(3642), SITE(150573)), Value(2.0), 3)) {
(void)({ const Value t232397[] = {TX(2868)}; call(hit2_89946, undefined, t232397, uint32_t(1)); });
}
}
}
Value up6_89947 = ({ const Value t232402 = ({ Value t232399; t232399 = ({ const Value t232401 = get(({ const Value t232400 = get(self, NM(3283), SITE(150574)); invoke(t232400, NM(3275), SITE(150575), nullptr, uint32_t(0)); }), NM(91), SITE(150576)); if (t232401.none()) goto L232398; element(t232401, 0.0); }); L232398: t232399; }); !t232402.none() ? t232402 : Value(0.0); });
if (f16349(TX(771), (((on13_89943 && less(up6_89947, Value(0.03), 1)) && less(get(t_89940, NM(517), SITE(150577)), Value(0.15), 1)) && less(get(t_89940, NM(1739), SITE(150578)), Value(20.0), 1)), 20.0, n3_89941, q2_89942)) {
(void)({ const Value t232403[] = {TX(2244)}; call(hit2_89946, undefined, t232403, uint32_t(1)); });
}
if (f16348(TX(184), ((on13_89943 && less(get(t_89940, NM(1739), SITE(150579)), Value(50.0), 1)) && (std::fabs(({ Value t232405 = get(t_89940, NM(1739), SITE(150580)); (num(t232405) - num(({ const Value t232404 = get(n3_89941, NM(141), SITE(150581)); !t232404.none() ? t232404 : get(t_89940, NM(1739), SITE(150582)); }))); })) < 8.0)), 30.0, n3_89941, q2_89942)) {
(void)({ const Value t232406[] = {TX(4494)}; call(hit2_89946, undefined, t232406, uint32_t(1)); });
}
if (!truthy(get(n3_89941, NM(15), SITE(150583)))) {
(void)({ const Value t232407 = get(t_89940, NM(1739), SITE(150584)); set(n3_89941, NM(141), t232407, SITE(150585)); t232407; });
}
if (({ Value t232409 = get(r_89939, NM(1936), SITE(150586)); less(t232409, add(({ const Value t232408 = get(n3_89941, NM(1823), SITE(150587)); truthy(t232408) ? t232408 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t232410 = get(r_89939, NM(1936), SITE(150588)); set(n3_89941, NM(1823), t232410, SITE(150589)); t232410; });
(void)({ const Value t232411 = get(self, NM(3283), SITE(150590)); ({ const Value t232412[] = {glue({({ const Value t232413 = G.U_107; ({ const Value t232414[] = {TX(4683), get(r_89939, NM(1936), SITE(150591)), Value(1.0)}; invoke(t232413, NM(81), SITE(150592), t232414, uint32_t(3)); }); }), TX(14512), ({ const Value t232417 = Value(({ Value t232416 = get(r_89939, NM(1936), SITE(150593)); (num(t232416) * num(({ const Value t232415[] = {get(get(r_89939, NM(1577), SITE(150594)), NM(81), SITE(150595)), get(self, NM(62), SITE(150596))}; call(G.fuelPrice_4258, undefined, t232415, uint32_t(2)); }))); })); ({ const Value t232418[] = {Value(2.0)}; invoke(t232417, NM(145), SITE(150597), t232418, uint32_t(1)); }); })}), TX(2606), Value(900.0)}; invoke(t232411, NM(935), SITE(150598), t232412, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t232423 = ({ const Value t232419 = get(get(r_89939, NM(1577), SITE(150599)), NM(1463), SITE(150600)); !truthy(t232419) ? t232419 : Value(!truthy(get(r_89939, NM(1943), SITE(150601)))); }); !truthy(t232423) ? t232423 : Value(({ Value t232422 = ({ const Value t232420 = self; ({ const Value t232421[] = {r_89939}; invoke(t232420, NM(305), SITE(150602), t232421, uint32_t(1)); }); }); less(t232422, get(get(r_89939, NM(1577), SITE(150603)), NM(1463), SITE(150604)), 3); })); }))) {
{
(void)({ const bool t232424 = true; set(r_89939, NM(1943), Value(t232424), SITE(150605)); t232424; });
(void)({ const Value t232425 = get(self, NM(3283), SITE(150606)); ({ const Value t232426[] = {(truthy(get(get(r_89939, NM(1577), SITE(150607)), NM(898), SITE(150608))) ? TX(14513) : TX(14514)), TX(2606), Value(8000.0)}; invoke(t232425, NM(935), SITE(150609), t232426, uint32_t(3)); }); });
}
}
return undefined;
}
// function 143392
Value w16411(const Call& c) { (void)c;     Value c2_90087 = c[0]; 
return ({ const Value t232770 = c2_90087; ({ const Value t232771[] = {TX(778), Value(function(w16412, "", 1, {c2_90087}, 2))}; invoke(t232770, NM(2073), SITE(151060), t232771, uint32_t(2)); }); });
}
// block4 144909
Value w16633(const Call& c) { Globals& G = *now_; (void)c;     Value p_90614 = c[0]; Value c2_90615 = c[1]; Value x_90616 = c[2]; Value hook_90617 = c[3]; Value t234110 = c[4]; if (t234110.undef()) t234110 = Value(0.0); Value a2_90618 = t234110; Value t234111 = c[5]; if (t234111.undef()) t234111 = Value(0.0); Value t_90619 = t234111; Value t234112 = c[6]; if (t234112.undef()) t234112 = Value(0.0); Value pull2_90620 = t234112; Value t234113 = c[7]; if (t234113.undef()) t234113 = Value(1.0); Value side7_90621 = t234113; 
return ({ const Value t234114 = p_90614; ({ const Value t234115[] = {({ const Value t234116 = c2_90615; ({ const Value t234117[] = {x_90616}; invoke(t234116, NM(76), SITE(152176), t234117, uint32_t(1)); }); }), Value(({ Value t234119 = get(get(c2_90615, NM(2067), SITE(152177)), NM(33), SITE(152178)); (num(t234119) - ({ double t234118 = G.BEAM2_4435; (t234118 * num(get(get(c2_90615, NM(2067), SITE(152179)), NM(107), SITE(152180)))); })); })), Value(function(w16634, "", 1, {hook_90617, a2_90618, t_90619, pull2_90620, side7_90621}, 2))}; invoke(t234114, NM(6), SITE(152181), t234115, uint32_t(3)); }); });
}
// mixc 145298
Value w16746(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc11_4499;
}
// function 145962
Value w16814(const Call& c) { (void)c;   const Value p_90974 = c.fn->held_()[0];  const Value t235057 = listOf(c[0]); Value a2_90975 = element(t235057, 0.0); Value c2_90976 = element(t235057, 1.0); Value q2_90977 = element(t235057, 2.0); Value n3_90978 = c[1]; 
(void)({ const Value t235058 = p_90974; ({ const Value t235059[] = {a2_90975, Value(0.175), Value(0.18), Value(0.19), TX(5150), Value(1.0), Value(0.01)}; invoke(t235058, NM(97), SITE(152903), t235059, uint32_t(7)); }); });
(void)({ const Value t235060 = p_90974; ({ const Value t235061[] = {a2_90975, Value(0.225), Value(0.18), Value(0.09), c2_90976, Value(0.0)}; invoke(t235060, NM(97), SITE(152904), t235061, uint32_t(6)); }); });
(void)({ const Value t235062 = p_90974; ({ const Value t235063[] = {q2_90977, add(a2_90975, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_90978, Value(1.0)) ? TX(3843) : TX(3888))}; invoke(t235062, NM(93), SITE(152905), t235063, uint32_t(5)); }); });
return undefined;
}
// shell4 145986
Value w16818(const Call& c) { (void)c;     Value p_90987 = c[0]; 
(void)({ const Value t235097 = p_90987; ({ const Value t235098[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3740)}; invoke(t235097, NM(97), SITE(152921), t235098, uint32_t(5)); }); });
(void)({ const Value t235099 = p_90987; ({ const Value t235100[] = {Value(0.1), Value(0.09), Value(function(w16819, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t235099, NM(404), SITE(152922), t235100, uint32_t(6)); }); });
(void)({ const Value t235101 = p_90987; ({ const Value t235102[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(3941), Value(0.006)}; invoke(t235101, NM(156), SITE(152923), t235102, uint32_t(3)); }); });
(void)({ const Value t235103 = p_90987; ({ const Value t235104[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(3941), Value(0.006)}; invoke(t235103, NM(156), SITE(152924), t235104, uint32_t(3)); }); });
(void)({ const Value t235105 = p_90987; ({ const Value t235106[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(3939), Value(1.0), Value(0.004)}; invoke(t235105, NM(97), SITE(152925), t235106, uint32_t(7)); }); });
(void)({ const Value t235107 = p_90987; ({ const Value t235108[] = {TX(3954), Value(0.255), Value(0.063), Value(0.03), TX(4022)}; invoke(t235107, NM(93), SITE(152926), t235108, uint32_t(5)); }); });
(void)({ const Value t235109 = p_90987; ({ const Value t235110[] = {TX(14819), Value(0.255), Value(0.034), Value(0.024), TX(4022)}; invoke(t235109, NM(93), SITE(152927), t235110, uint32_t(5)); }); });
return undefined;
}
// function 146726
Value w16904(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_91199 = c.fn->held_()[0]; const Value u_91204 = c.fn->held_()[1]; const double v_91205 = num(c.fn->held_()[2]);  Value p_91206 = c[0]; 
return ({ const Value t235746 = p_91206; ({ const Value t235747[] = {({ const Value t235748[] = {add(get(P14_91199, NM(156), SITE(153397)), Value(0.5)), add(get(P14_91199, NM(99), SITE(153398)), Value(0.2)), Value((1.0 - ({ double t235749 = (1.0 - num(u_91204)); (t235749 * (1.0 - num(u_91204))); })))}; call(G.mix23_4512, undefined, t235748, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_91205 * 9.0))) * 0.16) * std::exp(((-v_91205) * 2.4))))), Value(function(w16905, "", 1, {}, 2)), Value(((-v_91205) * 9.0))}; invoke(t235746, NM(404), SITE(153399), t235747, uint32_t(4)); }); });
}
// function 146733
Value w16907(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91210 = c[0]; 
const Value t235756 = c2_91210; needObject(t235756); Value P14_91211 = get(t235756, NM(601), SITE(153404)); Value x_91212 = add(get(get(get(P14_91211, NM(6), SITE(153405)), NM(836), SITE(153406)), NM(0), SITE(153407)), Value(0.9)); Value w_91213 = ({ const Value t235757[] = {TX(2701), get(P14_91211, NM(420), SITE(153408)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t235757, uint32_t(3)); });
(void)({ const Value t235760 = ({ const Value t235758 = w_91213; ({ const Value t235759[] = {x_91212, Value(1.0)}; invoke(t235758, NM(886), SITE(153409), t235759, uint32_t(2)); }); }); ({ const Value t235761[] = {Value(1.0)}; invoke(t235760, NM(613), SITE(153410), t235761, uint32_t(1)); }); });
Value t0_91214 = get(w_91213, NM(93), SITE(153411));
(void)({ const Value t235770 = ({ const Value t235768 = ({ const Value t235766 = ({ const Value t235764 = ({ const Value t235762 = w_91213; ({ const Value t235763[] = {TX(771), Value(3.2), made(SHAPE(2366), {TX(762), made(SHAPE(842), {listed({Value(0.12), Value(0.34)})})})}; invoke(t235762, NM(890), SITE(153412), t235763, uint32_t(3)); }); }); ({ const Value t235765[] = {TX(48), Value(0.8)}; invoke(t235764, NM(890), SITE(153413), t235765, uint32_t(2)); }); }); ({ const Value t235767[] = {TX(743), Value(1.8), made(SHAPE(793), {made(SHAPE(817), {Value((-0.3))})})}; invoke(t235766, NM(890), SITE(153414), t235767, uint32_t(3)); }); }); ({ const Value t235769[] = {get(P14_91211, NM(420), SITE(153415)), Value(1.0)}; invoke(t235768, NM(886), SITE(153416), t235769, uint32_t(2)); }); }); invoke(t235770, NM(82), SITE(153417), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91213, NM(93), SITE(153418)), Value(array()), Value(array()), Value(function(w16908, "at", 1, {w_91213}, 2))});
}
// function 147308
Value w17001(const Call& c) { (void)c;     Value m3_91484 = c[0]; 
return listed({Value((num(element(m3_91484, 1.0)) / 100.0)), Value((num(element(m3_91484, 2.0)) / 100.0))});
}
// function 148491
Value w17086(const Call& c) { Globals& G = *now_; (void)c;     Value q2_91702 = c[0]; 
return Value(({ Value t236932 = ({ const Value t236931 = element(q2_91702, 4.0); !t236931.none() ? t236931 : element(q2_91702, 0.0); }); less(t236932, Value((G.HALF7_4637 + 0.2)), 1); }));
}
// function 148904
Value w17129(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91790 = c.fn->held_()[0]; const bool sit2_91794 = truthy(c.fn->held_()[1]); const Value u_91792 = c.fn->held_()[2];  Value p2_91796 = c[0]; 
(void)({ const Value t237100 = p2_91796; ({ const Value t237101[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t237100, NM(281), SITE(154232), t237101, uint32_t(3)); }); });
(void)({ const Value t237102[] = {p2_91796, made(SHAPE(2390), {t_91790, (sit2_91794 ? TX(847) : TX(49)), Value(((less(u_91792, Value(0.0), 1) && less(u_91792, Value(1.0), 0)) ? (num(t_91790) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_91790), 3.0) < 1.5))})}; call(G.dog2_3758, undefined, t237102, uint32_t(2)); });
return undefined;
}
// function 148942
Value w17137(const Call& c) { (void)c;   const double x_91822 = num(c.fn->held_()[0]); const Value r_91811 = c.fn->held_()[1]; const Value G14_91810 = c.fn->held_()[2]; const Value a2_91812 = c.fn->held_()[3]; const Value c2_91808 = c.fn->held_()[4];  Value p_91824 = c[0]; 
(void)({ const Value t237169 = p_91824; ({ const Value t237170[] = {Value(x_91822), Value(0.0), Value(function(w17138, "", 1, {}, 2))}; invoke(t237169, NM(404), SITE(154293), t237170, uint32_t(3)); }); });
(void)({ const Value t237171 = p_91824; ({ const Value t237172[] = {Value(x_91822), r_91811, Value(function(w17139, "", 1, {G14_91810, Value(x_91822), a2_91812, r_91811, c2_91808}, 2))}; invoke(t237171, NM(404), SITE(154294), t237172, uint32_t(3)); }); });
return undefined;
}
// at 149123
Value w17191(const Call& c) { (void)c;   const Value w_91985 = c.fn->held_()[0]; const Value SHUT2_91987 = c.fn->held_()[1]; const Value t0_91986 = c.fn->held_()[2]; const Value x_91984 = c.fn->held_()[3];  Value t_91988 = c[0]; 
Value m3_91989 = ({ const Value t237623 = w_91985; ({ const Value t237624[] = {t_91988}; invoke(t237623, NM(6), SITE(154658), t237624, uint32_t(1)); }); }); bool shut3_91990 = less(t_91988, SHUT2_91987, 3);
if ((equal(get(m3_91989, NM(84), SITE(154659)), TX(769)) && less(t_91988, add(t0_91986, Value(1.0)), 0))) {
(void)({ const Value t237625 = TX(2805); set(m3_91989, NM(10), t237625, SITE(154660)); t237625; });
}
return made(SHAPE(2406), {m3_91989, Value(shut3_91990), listed({Value(function(w17192, "", 1, {x_91984, t_91988, t0_91986, Value(shut3_91990)}, 2))})});
}
// function 149126
Value w17192(const Call& c) { (void)c;   const Value x_91984 = c.fn->held_()[0]; const Value t_91988 = c.fn->held_()[1]; const Value t0_91986 = c.fn->held_()[2]; const bool shut3_91990 = truthy(c.fn->held_()[3]);  Value p_91991 = c[0]; 
return ({ const Value t237626 = p_91991; ({ const Value t237627[] = {Value((num(x_91984) - 0.5)), Value(0.0), Value(function(w17193, "", 1, {t_91988, t0_91986, Value(shut3_91990)}, 2))}; invoke(t237626, NM(404), SITE(154661), t237627, uint32_t(3)); }); });
}
// tone2 149287
Value w17236(const Call& c) { Globals& G = *now_; (void)c;     Value room7_92060 = c[0]; 
return get(({ const Value t237732 = ({ const Value t237731 = element(G.ROOMS3_4666, room7_92060); truthy(t237731) ? t237731 : ({ Value t237730 = G.ROOMS3_4666; element(t237730, element(G.SAME2_4664, room7_92060)); }); }); truthy(t237732) ? t237732 : get(G.ROOMS3_4666, NM(1387), SITE(154743)); }), NM(248), SITE(154744));
}
// new_ 149668
Value w17276(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_92176 = c[0]; 
return ({ const Value t238150 = l2_92176; ({ const Value t238151[] = {Value(function(w17277, "", 1, {self}, 2))}; invoke(t238150, NM(4), SITE(155123), t238151, uint32_t(1)); }); });
}
// function 150209
Value w17353(const Call& c) { (void)c;     Value a2_92380 = c[0]; Value b_92381 = c[1]; 
return Value(({ double t239030 = ({ Value t239029 = ({ Value t239028 = get(a2_92380, NM(0), SITE(156002)); add(t239028, Value((num(get(a2_92380, NM(32), SITE(156003))) / 2.0))); }); (num(t239029) - num(get(b_92381, NM(0), SITE(156004)))); }); (t239030 - (num(get(b_92381, NM(32), SITE(156005))) / 2.0)); }));
}
// low9 150323
Value f17371(Value f3_92465, Value p_92447, Value X_92448, Value V3_92427, bool marta_92440, Value k_92429) { 
return ({ const Value t239486 = p_92447; ({ const Value t239487[] = {({ const Value t239488[] = {Value(0.0)}; call(X_92448, undefined, t239488, uint32_t(1)); }), Value(({ Value t239489 = get(V3_92427, NM(33), SITE(156440)); (num(t239489) - ((marta_92440 ? 0.13 : 0.2) * num(k_92429))); })), f3_92465}; invoke(t239486, NM(6), SITE(156441), t239487, uint32_t(3)); }); });
}
// function 151847
Value w17619(const Call& c) { (void)c;   const double g_93227 = num(c.fn->held_()[0]);  Value v_93228 = c[0]; 
return Value((num(v_93228) * g_93227));
}
// lamps 151939
Value w17639(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93294 = c[0]; 
Value l_93295 = ({ const Value t241375 = G.lot3_4799; ({ const Value t241376[] = {c2_93294}; invoke(t241375, NM(768), SITE(157868), t241376, uint32_t(1)); }); }); Value P14_93296 = ({ const Value t241377 = G.lot3_4799; ({ const Value t241378[] = {l_93295}; invoke(t241377, NM(848), SITE(157869), t241378, uint32_t(1)); }); }); Value X_93297 = ({ const Value t241379 = G.lot3_4799; ({ const Value t241380[] = {l_93295}; invoke(t241379, NM(353), SITE(157870), t241380, uint32_t(1)); }); }); Value G14_93298 = ({ const Value t241381 = G.lot3_4799; ({ const Value t241382[] = {c2_93294}; invoke(t241381, NM(180), SITE(157871), t241382, uint32_t(1)); }); });
return ({ Arr* t241383 = array(2); spread(t241383, ({ const Value t241384 = P14_93296; ({ const Value t241385[] = {Value(function(w17640, "", 2, {c2_93294}, 2))}; invoke(t241384, NM(447), SITE(157872), t241385, uint32_t(1)); }); })); t241383->push(listed({X_93297, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G14_93298)))})); Value{t241383}; });
}
// draw 152691
Value w17720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242471 = self; needObject(t242471); Value x_93623 = get(t242471, NM(0), SITE(158793)); Value w_93624 = get(t242471, NM(32), SITE(158794)); Value h4_93625 = get(t242471, NM(155), SITE(158795)); Value L2_93626 = get(t242471, NM(190), SITE(158796)); Value pd_93627 = get(t242471, NM(3747), SITE(158797)); Value C3_93628 = get(self, NM(1305), SITE(158798)); Value P14_93629 = get(L2_93626, NM(2491), SITE(158799)); Value V3_93630 = made(SHAPE(1779), {({ double t242473 = ({ Value t242472 = get(P14_93629, NM(0), SITE(158800)); (num(t242472) * num(get(C3_93628, NM(81), SITE(158801)))); }); add(Value(t242473), get(C3_93628, NM(0), SITE(158802))); }), ({ double t242475 = ({ Value t242474 = get(P14_93629, NM(33), SITE(158803)); (num(t242474) * num(get(C3_93628, NM(81), SITE(158804)))); }); add(Value(t242475), get(C3_93628, NM(33), SITE(158805))); }), Value(({ Value t242476 = get(P14_93629, NM(32), SITE(158806)); (num(t242476) * num(get(C3_93628, NM(81), SITE(158807)))); })), Value(({ Value t242477 = get(P14_93629, NM(155), SITE(158808)); (num(t242477) * num(get(C3_93628, NM(81), SITE(158809)))); }))});
(void)({ const Value t242478 = x_93623; ({ const Value t242479[] = {pd_93627, Value(0.0), Value(0.0), pd_93627, Value(0.0), Value(0.0)}; invoke(t242478, NM(1008), SITE(158810), t242479, uint32_t(6)); }); });
(void)({ const double t242480 = 1.0; set(x_93623, NM(151), Value(t242480), SITE(158811)); t242480; });
(void)({ const Value t242481 = TX(98); set(x_93623, NM(273), t242481, SITE(158812)); t242481; });
(void)({ const Value t242482 = TX(15427); set(x_93623, NM(49), t242482, SITE(158813)); t242482; });
(void)({ const Value t242483 = x_93623; ({ const Value t242484[] = {Value(0.0), Value(0.0), w_93624, h4_93625}; invoke(t242483, NM(235), SITE(158814), t242484, uint32_t(4)); }); });
(void)({ const Value t242485 = V3_93630; set(self, NM(2067), t242485, SITE(158815)); t242485; });
(void)({ const Value t242486 = x_93623; invoke(t242486, NM(54), SITE(158816), nullptr, uint32_t(0)); });
(void)({ const Value t242487 = x_93623; invoke(t242487, NM(132), SITE(158817), nullptr, uint32_t(0)); });
(void)({ const Value t242488 = x_93623; ({ const Value t242489[] = {Value(0.0), Value(0.0), w_93624, get(L2_93626, NM(798), SITE(158818))}; invoke(t242488, NM(227), SITE(158819), t242489, uint32_t(4)); }); });
(void)({ const Value t242490 = x_93623; invoke(t242490, NM(254), SITE(158820), nullptr, uint32_t(0)); });
(void)({ const Value t242491 = x_93623; invoke(t242491, NM(132), SITE(158821), nullptr, uint32_t(0)); });
(void)({ const Value t242492 = x_93623; ({ const Value t242493[] = {get(V3_93630, NM(0), SITE(158822)), get(V3_93630, NM(33), SITE(158823)), get(V3_93630, NM(32), SITE(158824)), get(V3_93630, NM(155), SITE(158825))}; invoke(t242492, NM(227), SITE(158826), t242493, uint32_t(4)); }); });
(void)({ const Value t242494 = x_93623; invoke(t242494, NM(254), SITE(158827), nullptr, uint32_t(0)); });
Value s2_93631 = get(self, NM(1094), SITE(158828));
if (truthy(({ const bool t242495 = less(get(s2_93631, NM(557), SITE(158829)), Value(0.5), 0); !t242495 ? Value(t242495) : get(s2_93631, NM(359), SITE(158830)); }))) {
(void)({ const Value t242496 = self; ({ const Value t242497[] = {get(s2_93631, NM(359), SITE(158831)), V3_93630, ({ const Value t242498 = get(s2_93631, NM(3743), SITE(158832)); !t242498.none() ? t242498 : Value(0.0); })}; invoke(t242496, NM(1747), SITE(158833), t242497, uint32_t(3)); }); });
} else {
(void)({ const Value t242499 = self; ({ const Value t242500[] = {get(s2_93631, NM(897), SITE(158834)), V3_93630, (({ Value t242501 = get(s2_93631, NM(897), SITE(158836)); equal(t242501, get(self, NM(171), SITE(158837))); }) ? get(self, NM(93), SITE(158835)) : Value(0.0))}; invoke(t242499, NM(1747), SITE(158838), t242500, uint32_t(3)); }); });
}
if (less(get(s2_93631, NM(557), SITE(158839)), Value(1.0), 0)) {
(void)({ const Value t242502 = self; ({ const Value t242503[] = {get(s2_93631, NM(557), SITE(158840)), V3_93630}; invoke(t242502, NM(805), SITE(158841), t242503, uint32_t(2)); }); });
}
(void)({ const Value t242504 = self; ({ const Value t242505[] = {V3_93630}; invoke(t242504, NM(228), SITE(158842), t242505, uint32_t(1)); }); });
(void)({ const Value t242506 = x_93623; invoke(t242506, NM(61), SITE(158843), nullptr, uint32_t(0)); });
(void)({ const Value t242507 = x_93623; invoke(t242507, NM(54), SITE(158844), nullptr, uint32_t(0)); });
(void)({ const Value t242508 = x_93623; invoke(t242508, NM(132), SITE(158845), nullptr, uint32_t(0)); });
(void)({ const Value t242509 = x_93623; ({ const Value t242510[] = {Value(0.0), Value(0.0), w_93624, get(L2_93626, NM(798), SITE(158846))}; invoke(t242509, NM(227), SITE(158847), t242510, uint32_t(4)); }); });
(void)({ const Value t242511 = x_93623; invoke(t242511, NM(254), SITE(158848), nullptr, uint32_t(0)); });
(void)({ const Value t242512 = x_93623; ({ const Value t242513[] = {get(C3_93628, NM(0), SITE(158849)), get(C3_93628, NM(33), SITE(158850))}; invoke(t242512, NM(153), SITE(158851), t242513, uint32_t(2)); }); });
(void)({ const Value t242514 = x_93623; ({ const Value t242515[] = {get(C3_93628, NM(81), SITE(158852)), get(C3_93628, NM(81), SITE(158853))}; invoke(t242514, NM(128), SITE(158854), t242515, uint32_t(2)); }); });
(void)({ const Value t242516 = x_93623; ({ const Value t242517[] = {get(({ const Value t242518 = self; ({ const Value t242519[] = {TX(1059)}; invoke(t242518, NM(3750), SITE(158855), t242519, uint32_t(1)); }); }), NM(99), SITE(158856)), Value(0.0), Value(0.0), w_93624, get(L2_93626, NM(798), SITE(158857))}; invoke(t242516, NM(152), SITE(158858), t242517, uint32_t(5)); }); });
(void)({ const Value t242520 = self; invoke(t242520, NM(2894), SITE(158859), nullptr, uint32_t(0)); });
(void)({ const Value t242521 = self; invoke(t242521, NM(2457), SITE(158860), nullptr, uint32_t(0)); });
(void)({ const Value t242522 = self; invoke(t242522, NM(3751), SITE(158861), nullptr, uint32_t(0)); });
(void)({ const Value t242523 = x_93623; invoke(t242523, NM(61), SITE(158862), nullptr, uint32_t(0)); });
(void)({ const Value t242524 = x_93623; ({ const Value t242525[] = {get(({ const Value t242526 = self; ({ const Value t242527[] = {TX(644)}; invoke(t242526, NM(3750), SITE(158863), t242527, uint32_t(1)); }); }), NM(99), SITE(158864)), Value(0.0), Value((num(get(L2_93626, NM(798), SITE(158865))) - 2.0)), w_93624, Value(((num(h4_93625) - num(get(L2_93626, NM(798), SITE(158866)))) + 2.0))}; invoke(t242524, NM(152), SITE(158867), t242525, uint32_t(5)); }); });
(void)({ const Value t242528 = self; invoke(t242528, NM(2029), SITE(158868), nullptr, uint32_t(0)); });
(void)({ const Value t242529 = self; invoke(t242529, NM(1326), SITE(158869), nullptr, uint32_t(0)); });
(void)({ const Value t242530 = self; invoke(t242530, NM(217), SITE(158870), nullptr, uint32_t(0)); });
return undefined;
}
// text 153344
Value w17814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94032 = c[0]; Value s2_94033 = c[1]; Value a2_94034 = c[2]; Value b_94035 = c[3]; Value size2_94036 = c[4]; Value w_94037 = c[5]; Value col_94038 = c[6]; Value t243383 = c[7]; if (t243383.undef()) t243383 = Value(600.0); Value bold_94039 = t243383; 
Value x_94040 = get(p_94032, NM(0), SITE(159504));
(void)({ const Value t243384 = glue({bold_94039, TX(12998)}); set(x_94040, NM(48), t243384, SITE(159505)); t243384; });
double wide3_94041 = ((num(get(({ const Value t243385 = x_94040; ({ const Value t243386[] = {s2_94033}; invoke(t243385, NM(50), SITE(159506), t243386, uint32_t(1)); }); }), NM(51), SITE(159507))) / 20.0) * num(size2_94036));
(void)({ const Value t243387 = p_94032; ({ const Value t243388[] = {s2_94033, a2_94034, b_94035, (less(Value(wide3_94041), w_94037, 1) ? Value(((num(size2_94036) * num(w_94037)) / wide3_94041)) : size2_94036), col_94038, TX(34), bold_94039}; invoke(t243387, NM(93), SITE(159508), t243388, uint32_t(7)); }); });
return undefined;
}
// function 153494
Value w17833(const Call& c) { (void)c;   const Value w_94104 = c.fn->held_()[0]; const Value h4_94105 = c.fn->held_()[1];  Value p2_94107 = c[0]; 
return ({ const Value t243637 = p2_94107; ({ const Value t243638[] = {Value(((-num(w_94104)) / 2.0)), Value((-num(h4_94105))), w_94104, h4_94105, TX(15556), Value(0.0)}; invoke(t243637, NM(97), SITE(159708), t243638, uint32_t(6)); }); });
}
// back 154459
Value w17971(const Call& c) { Globals& G = *now_; (void)c;     Value p_94664 = c[0]; Value w_94665 = c[1]; Value h4_94666 = c[2]; 
return ({ const Value t244970[] = {p_94664, w_94665, h4_94666, made(SHAPE(2507), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_4910, undefined, t244970, uint32_t(4)); });
}
// function 154813
Value w18027(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94824 = c[0]; 
(void)({ const Value t245381 = p2_94824; ({ const Value t245382[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(13049), G.INK21_4886, Value(0.01)}; invoke(t245381, NM(97), SITE(160572), t245382, uint32_t(7)); }); });
{ Box* i_94825 = box(Value(0.0));
for (bool t245383 = false;; t245383 = true) { if (t245383) { i_94825 = box(i_94825->v); (i_94825->v = Value((num(i_94825->v) + 1.0)));
 } if (!less(i_94825->v, Value(7.0), 0)) break;
(void)({ const Value t245384 = p2_94824; ({ const Value t245385[] = {Value((0.12 + (num(i_94825->v) * 0.15))), Value(0.16), Value(function(w18028, "", 1, {Value(reinterpret_cast<uint64_t>(i_94825), 0)}, 2)), Value(0.0)}; invoke(t245384, NM(404), SITE(160573), t245385, uint32_t(4)); }); });
} }
return undefined;
}
// back 155097
Value w18079(const Call& c) { Globals& G = *now_; (void)c;   const bool T4_94943 = truthy(c.fn->held_()[0]);  Value p_94950 = c[0]; Value w_94951 = c[1]; Value h4_94952 = c[2]; 
(void)({ const Value t245790 = p_94950; ({ const Value t245791[] = {Value((-0.1)), Value((-0.1)), add(w_94951, Value(0.2)), add(h4_94952, Value(0.2)), TX(15835), Value(0.0)}; invoke(t245790, NM(97), SITE(160707), t245791, uint32_t(6)); }); });
{ double a2_94953 = 0.0; double n3_94954 = 0.0;
for (; less(Value(a2_94953), w_94951, 0); (n3_94954 = (n3_94954 + 1.0))) {
{
double b_94955 = (0.15 + (num(({ const Value t245793[] = {Value(n3_94954), Value(1.0)}; call(G.hash_29, undefined, t245793, uint32_t(2)); })) * 0.06));
(void)({ const Value t245794 = p_94950; ({ const Value t245795[] = {Value(a2_94953), Value(0.0), Value((b_94955 - 0.008)), h4_94952, glue({TX(2251), Value(double(i32((92.0 + (num(({ const Value t245796[] = {Value(n3_94954), Value(2.0)}; call(G.hash_29, undefined, t245796, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(({ const Value t245797[] = {Value(n3_94954), Value(2.0)}; call(G.hash_29, undefined, t245797, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(25), Value(double(i32((50.0 + (num(({ const Value t245798[] = {Value(n3_94954), Value(2.0)}; call(G.hash_29, undefined, t245798, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(74)}), Value(0.0)}; invoke(t245794, NM(97), SITE(160708), t245795, uint32_t(6)); }); });
(void)(a2_94953 = (a2_94953 + b_94955));
}
} }
(void)({ const Value t245799 = p_94950; ({ const Value t245800[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_94952, TX(3720), Value(0.0)}; invoke(t245799, NM(97), SITE(160709), t245800, uint32_t(6)); }); });
for (Walk t245801(listed({Value(0.5), Value(1.5)})); t245801.next();) { Value y_94956 = t245801.now();
(void)({ const Value t245802 = p_94950; ({ const Value t245803[] = {Value((-0.1)), y_94956, add(w_94951, Value(0.2)), Value(0.08), TX(15836), Value(0.0)}; invoke(t245802, NM(97), SITE(160710), t245803, uint32_t(6)); }); });
}
if (T4_94943) {
{
(void)({ const Value t245804 = p_94950; ({ const Value t245805[] = {Value(0.25), Value(0.0), Value(1.5), h4_94952, TX(15837), G.INK21_4886}; invoke(t245804, NM(97), SITE(160711), t245805, uint32_t(6)); }); });
(void)({ const Value t245806 = p_94950; ({ const Value t245807[] = {Value(0.25), Value(0.7), Value(1.5), h4_94952, TX(15838), Value(0.0)}; invoke(t245806, NM(97), SITE(160712), t245807, uint32_t(6)); }); });
(void)({ const Value t245808 = p_94950; ({ const Value t245809[] = {Value(0.2), Value(0.0), Value(0.1), h4_94952, TX(13047)}; invoke(t245808, NM(97), SITE(160713), t245809, uint32_t(5)); }); });
(void)({ const Value t245810 = p_94950; ({ const Value t245811[] = {Value(1.72), Value(0.0), Value(0.1), h4_94952, TX(13047)}; invoke(t245810, NM(97), SITE(160714), t245811, uint32_t(5)); }); });
{ double i_94957 = 0.0;
for (; (i_94957 < 26.0); (i_94957 = (i_94957 + 1.0))) {
(void)({ const Value t245813 = p_94950; ({ const Value t245814[] = {listed({listed({Value((0.3 + (num(({ const Value t245815[] = {Value(i_94957), Value(3.0)}; call(G.hash_29, undefined, t245815, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t245816[] = {Value(i_94957), Value(3.0)}; call(G.hash_29, undefined, t245816, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t245817[] = {Value(i_94957), Value(4.0)}; call(G.hash_29, undefined, t245817, uint32_t(2)); })))))})}), TX(14911), Value(0.012)}; invoke(t245813, NM(156), SITE(160715), t245814, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t245818 = p_94950; ({ const Value t245819[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(13047)}; invoke(t245818, NM(97), SITE(160716), t245819, uint32_t(5)); }); });
{ double i_94958 = 0.0;
for (; (i_94958 < 6.0); (i_94958 = (i_94958 + 1.0))) {
{
(void)({ const Value t245821 = p_94950; ({ const Value t245822[] = {Value((4.76 + (i_94958 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4051), G.INK21_4886, Value(0.01)}; invoke(t245821, NM(97), SITE(160717), t245822, uint32_t(7)); }); });
(void)({ const Value t245823 = p_94950; ({ const Value t245824[] = {Value((4.8 + (i_94958 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(14920), Value(0.0)}; invoke(t245823, NM(97), SITE(160718), t245824, uint32_t(6)); }); });
}
} }
(void)({ const Value t245825[] = {p_94950, w_94951, TX(15839), Value(0.06)}; call(G.tarmac2_4907, undefined, t245825, uint32_t(4)); });
return undefined;
}
// function 155132
Value w18083(const Call& c) { (void)c;   const Value draw4_94944 = c.fn->held_()[0];  Value p3_94965 = c[0]; 
return ({ const Value t245857[] = {p3_94965}; call(draw4_94944, undefined, t245857, uint32_t(1)); });
}
// function 155824
Value w18220(const Call& c) { (void)c;   const Value car3_95237 = c.fn->held_()[0];  Value c2_95242 = c[0]; 
return Value(!equal(c2_95242, car3_95237));
}
// track2 156065
Value w18310(const Call& c) { Globals& G = *now_; (void)c;     Value i_95425 = c[0]; 
Value c2_95426 = element(G.cars5_4944, i_95425); Value d_95427 = ({ Value t247506 = get(c2_95426, NM(1300), SITE(162396)); element(t247506, get(G.S36_4966, NM(1300), SITE(162397))); });
return made(SHAPE(2553), {get(({ Value t247507 = G.DIST2_110; element(t247507, get(G.S36_4966, NM(1300), SITE(162398))); }), NM(191), SITE(162399)), get(d_95427, NM(2203), SITE(162400)), get(d_95427, NM(1774), SITE(162401)), get(d_95427, NM(1871), SITE(162402)), get(d_95427, NM(1280), SITE(162403)), get(c2_95426, NM(2251), SITE(162404)), get(c2_95426, NM(3773), SITE(162405)), get(c2_95426, NM(2261), SITE(162406))});
}
// function 156898
Value w18391(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t248023 = G.holdA_5045; truthy(t248023) ? Value(t248023) : Value(!truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_5047, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 157241
Value w18469(const Call& c) { (void)c;   const Value k_95586 = c.fn->held_()[0];  Value r_95590 = c[0]; 
return Value(equal(element(r_95590, 0.0), k_95586));
}
// race 157247
Value w18471(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_4966, NM(2158), SITE(163193)))) {
return glue({TX(16305), ({ const Value t248346 = G.U_107; ({ const Value t248347[] = {TX(2270), get(({ const Value t248348[] = {get(G.S36_4966, NM(78), SITE(163194))}; call(G.track2_4967, undefined, t248348, uint32_t(1)); }), NM(2203), SITE(163195))}; invoke(t248346, NM(81), SITE(163196), t248347, uint32_t(2)); }); }), TX(13354)});
}
Value tr_95593 = ({ const Value t248349[] = {get(G.S36_4966, NM(78), SITE(163197))}; call(G.track2_4967, undefined, t248349, uint32_t(1)); }); Value b_95594 = ({ const Value t248350[] = {get(G.S36_4966, NM(78), SITE(163198))}; call(G.best_4988, undefined, t248350, uint32_t(1)); }); Value bk_95595 = ({ Value t248351 = G.SKILL_4991; element(t248351, get(G.S36_4966, NM(2205), SITE(163199))); });
return glue({({ const Value t248352[] = {TX(2270), TX(16265), ({ const Value t248353 = G.DIST2_110; ({ const Value t248354[] = {Value(function(w18472, "", 1, {}, 2))}; invoke(t248353, NM(41), SITE(163200), t248354, uint32_t(1)); }); }), get(G.S36_4966, NM(1300), SITE(163201))}; call(G.ask_5098, undefined, t248352, uint32_t(4)); }), ({ const Value t248355[] = {TX(2622), TX(16306), ({ Arr* t248356 = array(3); spread(t248356, (truthy(b_95594) ? listed({listed({TX(4356), TX(4357)})}) : Value(array()))); t248356->push(listed({TX(16307), TX(4358)})); t248356->push(listed({TX(2984), TX(16308)})); Value{t248356}; }), ((equal(get(G.S36_4966, NM(1682), SITE(163203)), TX(4356)) && !truthy(b_95594)) ? TX(16307) : get(G.S36_4966, NM(1682), SITE(163202)))}; call(G.ask_5098, undefined, t248355, uint32_t(4)); }), ({ const Value t248357[] = {TX(16232), TX(16309), listed({TX(16266), TX(16267), TX(16268)}), get(G.S36_4966, NM(2205), SITE(163204))}; call(G.ask_5098, undefined, t248357, uint32_t(4)); }), ({ const Value t248358[] = {TX(3079), TX(16310), listed({TX(16311), TX(16312)}), get(G.S36_4966, NM(1664), SITE(163205)), (truthy(get(G.S36_4966, NM(1664), SITE(163206))) ? TX(16313) : TX(16314))}; call(G.ask_5098, undefined, t248358, uint32_t(5)); }), ({ const Value t248359[] = {TX(16315), TX(16316), element(({ const Value t248360 = G.RULES_3516; ({ const Value t248361[] = {Value(function(w18473, "", 1, {}, 2))}; invoke(t248360, NM(326), SITE(163207), t248361, uint32_t(1)); }); }), 2.0), get(get(G.S36_4966, NM(2184), SITE(163208)), NM(2186), SITE(163209)), TX(16317)}; call(G.ask_5098, undefined, t248359, uint32_t(5)); }), ({ const Value t248362[] = {TX(16318), TX(16319), G.HOURS2_4093, get(get(G.tour_5129, NM(150), SITE(163210)), NM(68), SITE(163211))}; call(G.ask_5098, undefined, t248362, uint32_t(4)); }), ({ const Value t248363[] = {TX(16320), TX(16321), G.SKIES2_4095, get(get(G.tour_5129, NM(150), SITE(163212)), NM(383), SITE(163213)), TX(16322)}; call(G.ask_5098, undefined, t248363, uint32_t(5)); }), TX(16323), (truthy(get(get(G.S36_4966, NM(2184), SITE(163223)), NM(414), SITE(163224))) ? ({ const Value t248364[] = {TX(17), TX(13366), get(get(get(G.S36_4966, NM(898), SITE(163214)), NM(1983), SITE(163215)), NM(414), SITE(163216)), get(get(get(G.S36_4966, NM(898), SITE(163217)), NM(1938), SITE(163218)), NM(252), SITE(163219)), glue({TX(16324), ({ const Value t248365 = G.U_107; ({ const Value t248366[] = {TX(4683), get(tr_95593, NM(1280), SITE(163220)), Value((less(get(tr_95593, NM(1280), SITE(163221)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t248365, NM(81), SITE(163222), t248366, uint32_t(3)); }); }), TX(16325)})}; call(G.slide2_5101, undefined, t248364, uint32_t(5)); }) : TX(26)), TX(16326), ({ const Value t248367 = Value((num(get(tr_95593, NM(1774), SITE(163225))) / num(bk_95595))); ({ const Value t248368[] = {Value(2.0)}; invoke(t248367, NM(145), SITE(163226), t248368, uint32_t(1)); }); }), TX(13385), ({ const Value t248369 = G.U_107; ({ const Value t248370[] = {Value((num(get(tr_95593, NM(1871), SITE(163227))) * num(bk_95595)))}; invoke(t248369, NM(141), SITE(163228), t248370, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(163229)), TX(4407), (truthy(({ const Value t248374[] = {get(G.S36_4966, NM(78), SITE(163233))}; call(G.oldBest_4989, undefined, t248374, uint32_t(1)); })) ? glue({TX(16327), ({ const Value t248372 = get(({ const Value t248371[] = {get(G.S36_4966, NM(78), SITE(163230))}; call(G.oldBest_4989, undefined, t248371, uint32_t(1)); }), NM(1919), SITE(163231)); ({ const Value t248373[] = {Value(2.0)}; invoke(t248372, NM(145), SITE(163232), t248373, uint32_t(1)); }); }), TX(16328)}) : TX(26)), TX(16329), ({ const Value t248375[] = {get(G.S36_4966, NM(395), SITE(163234)), call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.levelName_3521, undefined, t248375, uint32_t(2)); }), TX(4404), (truthy(b_95594) ? glue({({ const Value t248376 = get(b_95594, NM(1919), SITE(163235)); ({ const Value t248377[] = {Value(2.0)}; invoke(t248376, NM(145), SITE(163236), t248377, uint32_t(1)); }); }), TX(13385), ({ const Value t248378 = G.U_107; ({ const Value t248379[] = {get(b_95594, NM(1871), SITE(163237))}; invoke(t248378, NM(141), SITE(163238), t248379, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(163239))}) : TX(13353)), TX(13387), ({ const Value t248380 = G.U_107; ({ const Value t248381[] = {TX(2270), get(tr_95593, NM(2203), SITE(163240))}; invoke(t248380, NM(81), SITE(163241), t248381, uint32_t(2)); }); }), TX(13354)});
}
// onScreen 157287
Value w18496(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248507[] = {TX(16469), TX(16470), G.MUCH_5070, get(get(G.S36_4966, NM(1003), SITE(163379)), NM(3784), SITE(163380)), ({ Value t248508 = G.MUCHLINE_5110; element(t248508, get(get(G.S36_4966, NM(1003), SITE(163381)), NM(3784), SITE(163382))); })}; call(G.ask_5098, undefined, t248507, uint32_t(5)); }), ({ const Value t248509[] = {TX(16471), TX(16472), G.MUCH_5070, get(get(G.S36_4966, NM(1003), SITE(163383)), NM(3785), SITE(163384)), add(({ Value t248510 = G.MUCHLINE_5110; element(t248510, get(get(G.S36_4966, NM(1003), SITE(163385)), NM(3785), SITE(163386))); }), TX(16473))}; call(G.ask_5098, undefined, t248509, uint32_t(5)); }), TX(16474), (truthy(get(G.pad_5152, NM(171), SITE(163390))) ? glue({TX(16475), ({ const Value t248511 = G.pad_5152; ({ const Value t248512[] = {element(({ const Value t248513[] = {get(get(G.pad_5152, NM(41), SITE(163387)), NM(692), SITE(163388))}; call(G.codes_4108, undefined, t248513, uint32_t(1)); }), 0.0)}; invoke(t248511, NM(18), SITE(163389), t248512, uint32_t(1)); }); }), TX(2621)}) : TX(26)), TX(15914), ({ const Value t248514[] = {TX(16476), TX(16477), listed({TX(16478), TX(16479), TX(16480)}), get(get(G.S36_4966, NM(2222), SITE(163391)), NM(843), SITE(163392)), ({ Value t248515 = listed({TX(26), TX(16481), TX(16482)}); element(t248515, get(get(G.S36_4966, NM(2222), SITE(163393)), NM(843), SITE(163394))); })}; call(G.ask_5098, undefined, t248514, uint32_t(5)); }), ({ const Value t248516[] = {TX(16483), TX(16484), listed({TX(16443), TX(16267), TX(16444)}), get(get(G.S36_4966, NM(2222), SITE(163395)), NM(148), SITE(163396))}; call(G.ask_5098, undefined, t248516, uint32_t(4)); }), ({ const Value t248517[] = {TX(16485), TX(16486), listed({TX(16487), TX(16267), TX(16488)}), get(get(G.S36_4966, NM(2222), SITE(163397)), NM(263), SITE(163398)), (equal(get(get(G.S36_4966, NM(2222), SITE(163399)), NM(263), SITE(163400)), Value(2.0)) ? TX(16489) : TX(26))}; call(G.ask_5098, undefined, t248517, uint32_t(5)); })});
}
// set 157706
Value w18560(const Call& c) { Globals& G = *now_; (void)c;     Value k_95696 = c[0]; Value v_95697 = c[1]; 
return ({ const Value t248933 = ({ const Value t248930 = get(G.S36_4966, NM(2158), SITE(163746)); !truthy(t248930) ? t248930 : Value((equal(k_95696, TX(13687)) || equal(k_95696, TX(13688)))); }); truthy(t248933) ? t248933 : ({ const Value t248931 = G.store4_3934; ({ const Value t248932[] = {k_95696, v_95697}; invoke(t248931, NM(150), SITE(163747), t248932, uint32_t(2)); }); }); });
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)w83, "leafwork.js:31 function"},
{(const void*)w148, "waterface.js:38 function"},
{(const void*)f397, "road.js:223 q2"},
{(const void*)w531, "figure.js:196 pistol"},
{(const void*)f651, "wildkin.js:48 put5"},
{(const void*)g944, "stationlocal.js:123 function"}, {(const void*)w944, "stationlocal.js:123 function"},
{(const void*)w1006, "stationlocal.js:160 function"},
{(const void*)g1198, "stationrest.js:56 function"}, {(const void*)w1198, "stationrest.js:56 function"},
{(const void*)w1340, "stationmoon.js:20 function"},
{(const void*)g1380, "stationmoon.js:35 function"}, {(const void*)w1380, "stationmoon.js:35 function"},
{(const void*)f1465, "bodylight.js:22 build2"},
{(const void*)f1630, "roadcut.js:21 shape11"},
{(const void*)w1634, "roadcut.js:26 function"},
{(const void*)f1643, "roadcut.js:40 blob3"},
{(const void*)w1737, "roadpaint.js:81 function"},
{(const void*)f1749, "roadpaint.js:90 curb"},
{(const void*)f1781, "skylight.js:9 above"},
{(const void*)f1784, "skylight.js:46 pool"},
{(const void*)f1999, "roadview.js:489 dim22"},
{(const void*)w2063, "roadview.js:624 function"},
{(const void*)f2082, "roadview.js:658 self2"}, {(const void*)w2082, "roadview.js:658 self2"},
{(const void*)w2149, "roadview.js:260 function"},
{(const void*)w2210, "roadview.js:730 function"},
{(const void*)f2254, "nevadaview.js:73 chimney2"},
{(const void*)w2451, "africahouses.js:26 function"},
{(const void*)w2469, "africalittles.js:104 function"},
{(const void*)w2541, "africamarket.js:68 function"},
{(const void*)f2663, "asiaplaces.js:103 town2"},
{(const void*)w2680, "asiaplaces.js:135 function"},
{(const void*)w2737, "asiabazaar.js:47 function"},
{(const void*)w2788, "floridaview.js:331 function"},
{(const void*)w2790, "floridaview.js:339 function"},
{(const void*)w2810, "floridaplaces.js:73 function"},
{(const void*)f2894, "mooncity.js:29 towers"},
{(const void*)w2901, "mooncity.js:38 function"},
{(const void*)f2903, "mooncity.js:42 floor6"},
{(const void*)w3078, "mooncity.js:247 css"},
{(const void*)f3133, "moonlockview.js:93 sill2"},
{(const void*)w3152, "moonlockview.js:127 function"},
{(const void*)f3170, "moonrest.js:37 curio"}, {(const void*)w3170, "moonrest.js:37 curio"},
{(const void*)w3199, "dreamview.js:90 function"},
{(const void*)f3232, "japankit.js:140 paddies2"},
{(const void*)f3383, "japantokyo.js:227 either3"},
{(const void*)w3384, "japantokyo.js:227 function"},
{(const void*)f3429, "japansights.js:58 zojo"}, {(const void*)w3429, "japansights.js:58 zojo"},
{(const void*)f3634, "form3.js:105 cuts"},
{(const void*)f3748, "fans.js:29 sheetOf"},
{(const void*)f3750, "lineup.js:11 y"},
{(const void*)w3881, "solid.js:19 inside"},
{(const void*)w3906, "solid.js:43 function"},
{(const void*)f3913, "solid.js:49 paint4"},
{(const void*)f3916, "solid.js:53 uR"},
{(const void*)f3920, "solid.js:57 W6"}, {(const void*)w3920, "solid.js:57 W6"},
{(const void*)f3973, "solid.js:78 U2"},
{(const void*)f4005, "solid.js:115 m4"}, {(const void*)w4005, "solid.js:115 m4"},
{(const void*)w4066, "traffic.js:350 function"},
{(const void*)f4072, "traffic.js:382 cabface"},
{(const void*)f4165, "scene.js:208 leg2"},
{(const void*)w4254, "builder.js:31 function"},
{(const void*)w4279, "builder.js:113 function"},
{(const void*)w4364, "builder.js:136 price"},
{(const void*)f4395, "career.js:268 standings"},
{(const void*)w4440, "career.js:387 function"},
{(const void*)w4563, "career.js:841 function"},
{(const void*)w4644, "shoprudy.js:39 function"},
{(const void*)w4663, "shoprudy.js:48 function"},
{(const void*)w4667, "shoprudy.js:50 function"},
{(const void*)f4712, "shopunder.js:31 oil2"},
{(const void*)w4717, "shopunder.js:33 function"},
{(const void*)w4880, "shophome.js:57 function"},
{(const void*)w4948, "shopshed.js:123 function"},
{(const void*)w4964, "shopshed.js:138 function"},
{(const void*)w4999, "shopshed.js:193 function"},
{(const void*)w5028, "shopshed.js:226 function"},
{(const void*)w5122, "shoppaint.js:36 function"},
{(const void*)w5199, "shopacts.js:98 function"},
{(const void*)w5266, "shopdeal.js:27 function"},
{(const void*)f5267, "shopdeal.js:63 round12"},
{(const void*)w5469, "report.js:20 function"},
{(const void*)w5489, "report.js:46 function"},
{(const void*)w5554, "motion.js:92 pools"},
{(const void*)w5613, "draw.js:105 function"},
{(const void*)w5778, "dials2.js:221 live"},
{(const void*)w5818, "dials2.js:324 back"},
{(const void*)w5942, "dials.js:149 back"},
{(const void*)w6072, "dials.js:386 X"},
{(const void*)w6098, "dials.js:416 arc"},
{(const void*)w6114, "dials.js:473 lamps"},
{(const void*)w6289, "germanchurches.js:23 draw"},
{(const void*)f6353, "germanydom.js:81 dep"},
{(const void*)w6454, "alpsview.js:147 villagers"},
{(const void*)w6489, "germanysights.js:39 settlement"},
{(const void*)w6607, "germanyland.js:62 has"},
{(const void*)w6650, "germanyregions.js:18 species"},
{(const void*)f6818, "roadhorn.js:36 now3"},
{(const void*)w6820, "roadhorn.js:50 see"},
{(const void*)w6850, "roadfast.js:24 car"},
{(const void*)w6880, "roadfast.js:77 function"},
{(const void*)w6908, "roadclose.js:53 function"},
{(const void*)w6940, "roadroom.js:31 function"},
{(const void*)w7052, "figure.js:15 call"},
{(const void*)w7074, "figure.js:37 sit"},
{(const void*)w7142, "figure.js:106 pushup"},
{(const void*)w7251, "roadside.js:53 rail"},
{(const void*)w7257, "roadside.js:67 fits"},
{(const void*)w7263, "roadside.js:79 track"},
{(const void*)w7286, "roadyard.js:41 inLane"},
{(const void*)w7303, "moonsuit.js:18 function"},
{(const void*)w7350, "roadstop.js:73 function"},
{(const void*)g7425, "stationlocal.js:10 function"}, {(const void*)w7425, "stationlocal.js:10 function"},
{(const void*)g7485, "stationplays.js:74 function"}, {(const void*)w7485, "stationplays.js:74 function"},
{(const void*)w7625, "stationlife.js:101 function"},
{(const void*)w7664, "stationlife.js:142 function"},
{(const void*)w7684, "stationlife.js:171 wide"},
{(const void*)w7705, "stationlife.js:187 function"},
{(const void*)w7726, "stationlife.js:212 locked"},
{(const void*)w7758, "stationlife.js:247 courier"},
{(const void*)w7867, "roadherd.js:56 herds"},
{(const void*)w7892, "bodylight.js:11 blur"},
{(const void*)w7954, "carart.js:1293 knobs"},
{(const void*)w7977, "carart.js:1331 function"},
{(const void*)w7979, "carart.js:1332 function"},
{(const void*)w8058, "roadage.js:103 function"},
{(const void*)w8065, "roadage.js:116 function"},
{(const void*)w8106, "roadpaint.js:14 baseOf"},
{(const void*)w8186, "clouds.js:113 DOM8"},
{(const void*)w8209, "weather.js:37 blank"},
{(const void*)w8235, "weather.js:153 dry"},
{(const void*)w8248, "wild.js:20 when"},
{(const void*)w8453, "roadview.js:56 one"},
{(const void*)w8466, "roadview.js:96 firBig"},
{(const void*)w8494, "roadview.js:124 landOf"},
{(const void*)w8525, "alpssights.js:35 r"},
{(const void*)w8543, "alpssights.js:62 icefall"},
{(const void*)w8565, "alpssights.js:100 function"},
{(const void*)w8589, "alpsvillage.js:18 ropeOf"},
{(const void*)w8609, "alpsvillage.js:67 coaster"},
{(const void*)w8679, "alpsregions.js:7 between2"},
{(const void*)w8691, "alpsregions.js:40 species"},
{(const void*)w8727, "alpslittles.js:47 flagthrower"},
{(const void*)w8770, "alps.js:65 cypress"},
{(const void*)w8880, "nevadaview.js:247 cowboy"},
{(const void*)f8885, "nevadaview.js:252 X"},
{(const void*)w8959, "nevadaland.js:18 highland"},
{(const void*)w8980, "nevadaland.js:31 jeffrey"},
{(const void*)w9088, "nevadasights.js:22 R3"},
{(const void*)w9100, "nevadasights.js:36 rockpile"},
{(const void*)w9160, "nevadasights.js:106 oldsawmill"},
{(const void*)w9164, "nevadasights.js:112 function"},
{(const void*)w9165, "nevadasights.js:112 function"},
{(const void*)w9173, "nevadasights.js:123 function"},
{(const void*)f9462, "africaplants.js:12 h4"},
{(const void*)w9578, "africalittles.js:52 meerkats"},
{(const void*)w9653, "africaview.js:26 function"},
{(const void*)w9663, "africaview.js:32 function"},
{(const void*)w9786, "africamarket.js:23 function"},
{(const void*)w9810, "africamarket.js:41 function"},
{(const void*)w9855, "asiaview.js:33 many3"},
{(const void*)w9945, "asiaview.js:301 function"},
{(const void*)w10030, "asiaplaces.js:161 function"},
{(const void*)w10035, "asiaplaces.js:168 coveredbridge"},
{(const void*)w10070, "asiaplaces.js:199 function"},
{(const void*)f10104, "asiaplaces.js:243 bunch"},
{(const void*)w10198, "africaplaces.js:180 nightfood"},
{(const void*)w10237, "africa.js:7 green2"},
{(const void*)w10251, "africa.js:16 dunes"},
{(const void*)w10324, "asiabazaar.js:23 cane"},
{(const void*)w10336, "asiabazaar.js:32 poultry"},
{(const void*)w10426, "floridaview.js:8 boat2"},
{(const void*)w10554, "floridaview.js:238 function"},
{(const void*)w10650, "floridaplaces.js:89 person2"},
{(const void*)w10696, "floridaplaces.js:192 oakgate"},
{(const void*)w10731, "floridaplaces.js:222 canetrain"},
{(const void*)w10986, "moonstamp.js:73 furnace"},
{(const void*)w11035, "moontown.js:59 pong"},
{(const void*)w11043, "moontown.js:66 shed"},
{(const void*)w11181, "moonlockview.js:15 ribs"},
{(const void*)w11279, "moonrest.js:9 sacks"},
{(const void*)w11434, "japankit.js:96 twigs"},
{(const void*)w11642, "japanlittles.js:26 uni"},
{(const void*)w11763, "japancars.js:5 P28"},
{(const void*)w11847, "stamps.js:5 sheet"},
{(const void*)f11897, "rails.js:14 about2"},
{(const void*)w12022, "moon.js:42 build"},
{(const void*)w12097, "moon.js:100 function"},
{(const void*)f12121, "moon.js:118 mine4"},
{(const void*)w12157, "moon.js:143 function"},
{(const void*)w12215, "moon.js:160 work"},
{(const void*)f12261, "moon.js:226 F6"},
{(const void*)w12274, "form3.js:9 span22"},
{(const void*)w12288, "form3.js:82 convex"},
{(const void*)w12309, "houses.js:8 read3"},
{(const void*)w12319, "meet.js:1 board"},
{(const void*)w12536, "scene.js:193 at11"},
{(const void*)f12565, "scene.js:236 shade8"},
{(const void*)w12613, "pen.js:18 constructor"},
{(const void*)w12683, "traffic.js:82 lid"},
{(const void*)w12703, "traffic.js:125 back"},
{(const void*)w12705, "traffic.js:129 lid"},
{(const void*)w12708, "traffic.js:131 nose"},
{(const void*)w12760, "traffic.js:237 nose"},
{(const void*)w12909, "traffic.js:484 function"},
{(const void*)w12946, "traffic.js:549 front"},
{(const void*)w13092, "eight.js:449 rear"},
{(const void*)w13248, "street.js:49 slats2"},
{(const void*)w13324, "icons.js:30 mirror8"},
{(const void*)w13497, "groupc.js:84 rear"},
{(const void*)w13513, "hoods.js:11 fold"},
{(const void*)w13627, "mirror.js:22 paintSky"},
{(const void*)w13666, "moonview.js:5 function"},
{(const void*)w13762, "others.js:57 solids"},
{(const void*)w13775, "fall.js:17 function"},
{(const void*)w13801, "view.js:24 settle"},
{(const void*)w13828, "view.js:69 function"},
{(const void*)w13829, "view.js:72 function"},
{(const void*)w13880, "clocks.js:37 cell"},
{(const void*)w13987, "room.js:28 ring"},
{(const void*)w14015, "room.js:59 mirror"},
{(const void*)w14050, "eight.js:8 function"},
{(const void*)w14085, "icons.js:66 door"},
{(const void*)w14103, "cars2.js:47 door"},
{(const void*)w14140, "cab.js:46 function"},
{(const void*)w14145, "glass.js:3 function"},
{(const void*)w14157, "glass.js:21 function"},
{(const void*)f14158, "glass.js:23 X"},
{(const void*)w14234, "shopthings.js:1 torquecase"},
{(const void*)w14318, "shopthings.js:119 function"},
{(const void*)w14412, "scene.js:87 function"},
{(const void*)w14581, "scene.js:652 function"},
{(const void*)w14594, "crash.js:25 stand"},
{(const void*)w14628, "crash.js:126 css7"},
{(const void*)f14650, "ride.js:42 X"},
{(const void*)w14860, "crowd.js:245 function"},
{(const void*)w14897, "surroundlife.js:6 lim3"},
{(const void*)w14914, "surroundlife.js:21 function"},
{(const void*)w14929, "surroundlife.js:36 function"},
{(const void*)w14951, "surroundlife.js:59 function"},
{(const void*)w14963, "surroundlife.js:72 function"},
{(const void*)w14982, "surroundlife.js:92 function"},
{(const void*)w15015, "surroundlife.js:127 function"},
{(const void*)w15030, "surroundlife.js:143 function"},
{(const void*)w15048, "surroundlife.js:162 function"},
{(const void*)w15197, "surround.js:107 function"},
{(const void*)w15237, "surround.js:150 function"},
{(const void*)w15277, "surround.js:186 at"},
{(const void*)w15287, "surround.js:194 spl"},
{(const void*)w15309, "surround.js:231 old2"},
{(const void*)w15377, "station.js:81 life"},
{(const void*)w15401, "station.js:127 function"},
{(const void*)w15464, "station.js:240 function"},
{(const void*)w15557, "stage.js:25 event"},
{(const void*)w15644, "venue.js:63 function"},
{(const void*)w15650, "venue.js:73 laneZ"},
{(const void*)w15697, "tour.js:42 end"},
{(const void*)w15819, "rumble.js:39 function"},
{(const void*)w15838, "career.js:22 say2"},
{(const void*)w15841, "career.js:77 given"},
{(const void*)w15959, "career.js:426 function"},
{(const void*)w16037, "career.js:492 jobShow"},
{(const void*)w16277, "career.js:929 function"},
{(const void*)w16347, "careerrun.js:51 feel"},
{(const void*)w16411, "shoprudy.js:67 function"},
{(const void*)w16633, "shopollie.js:115 block4"},
{(const void*)w16746, "shopdrive.js:1 mixc"},
{(const void*)w16814, "shophome.js:30 function"},
{(const void*)w16818, "shophome.js:33 shell4"},
{(const void*)w16904, "shophome.js:136 function"},
{(const void*)w16907, "shophome.js:137 function"},
{(const void*)w17001, "shopshed.js:101 function"},
{(const void*)w17086, "shopacts.js:169 function"},
{(const void*)w17129, "shoplife.js:25 function"},
{(const void*)w17137, "shoplife.js:28 function"},
{(const void*)w17191, "shoplife.js:45 at"},
{(const void*)w17192, "shoplife.js:45 function"},
{(const void*)w17236, "shopvoice.js:29 tone2"},
{(const void*)w17276, "shopsound.js:30 new_"},
{(const void*)w17353, "shop.js:61 function"},
{(const void*)f17371, "shop.js:84 low9"},
{(const void*)w17619, "firstplaces.js:92 function"},
{(const void*)w17639, "firstplaces.js:119 lamps"},
{(const void*)w17720, "firstevening.js:117 draw"},
{(const void*)w17814, "tin.js:58 text"},
{(const void*)w17833, "tin.js:98 function"},
{(const void*)w17971, "weekcard.js:103 back"},
{(const void*)w18027, "weekcard.js:139 function"},
{(const void*)w18079, "weekcard.js:174 back"},
{(const void*)w18083, "weekcard.js:175 function"},
{(const void*)w18220, "careerview.js:172 function"},
{(const void*)w18310, "main.js:34 track2"},
{(const void*)w18391, "main.js:231 function"},
{(const void*)w18469, "main.js:297 function"},
{(const void*)w18471, "main.js:298 race"},
{(const void*)w18496, "main.js:318 onScreen"},
{(const void*)w18560, "main.js:393 set"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
