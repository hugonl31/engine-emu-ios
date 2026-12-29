#include "game.hpp"
// function 9248
Value w148(const Call& c) { Globals& G = *now_; (void)c;   const Value wide3_7413 = c.fn->held_()[0]; const Value b_7349 = c.fn->held_()[1]; const Value c2_7350 = c.fn->held_()[2]; const Value PX_7354 = c.fn->held_()[3]; const Value PY_7355 = c.fn->held_()[4]; const Value H5_7371 = c.fn->held_()[5];  Value p_7414 = c[0]; Value i_7415 = c[1]; 
double e_7416 = (num(wide3_7413) * (0.7 + (0.5 * num(({ const Value t1938[] = {get(b_7349, NM(78), SITE(1310)), Value(3121.0), Value((num(element(p_7414, 4.0)) / 40.0))}; call(G.noise_30, undefined, t1938, uint32_t(3)); }))))); double q2_7417 = (num(element(p_7414, 6.0)) * (1.0 + (e_7416 * 1.6)));
(void)({ const Value t1939 = c2_7350; const Value t1940 = element(t1939, (truthy(i_7415) ? TX(87) : TX(88))); ({ const Value t1941[] = {({ const Value t1942[] = {element(p_7414, 4.0), Value(q2_7417)}; call(PX_7354, undefined, t1942, uint32_t(2)); }), ({ const Value t1943[] = {add(H5_7371, Value(0.3)), Value(q2_7417)}; call(PY_7355, undefined, t1943, uint32_t(2)); })}; call(t1940, t1939, t1941, uint32_t(2)); }); });
return undefined;
}
// X 10993
Value f196(Value a2_7823, Value x_7788, Value m3_7790) { 
return add(x_7788, Value((num(a2_7823) * num(m3_7790))));
}
// Y 11111
double f203(double b_7873, Value y_7850, Value m3_7851) { 
return (num(y_7850) - (b_7873 * num(m3_7851)));
}
// function 16812
Value w272(const Call& c) { (void)c;   const Value r_8320 = c.fn->held_()[0]; const Value L2_8322 = c.fn->held_()[1];  Value __8496 = c[0]; Value i_8497 = c[1]; Value l_8498 = c[2]; 
return Value((({ Value t4331 = ({ Value t4330 = add(i_8497, Value(0.5)); add(t4330, ({ const Value t4328 = r_8320; ({ const Value t4329[] = {Value((-0.14)), Value(0.14)}; invoke(t4328, NM(404), SITE(2756), t4329, uint32_t(2)); }); })); }); (num(t4331) / num(lengthOf(l_8498, SITE(2757)))); }) * num(L2_8322)));
}
// even 16604
Value f327(Value q2_8682, Box* REG_8253) { 
return ({ const Value t4545 = f310(q2_8682, TX(97), REG_8253); truthy(t4545) ? t4545 : f310(q2_8682, TX(184), REG_8253); });
}
// function 16621
Value w342(const Call& c) { (void)c;   Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_8706 = c.fn->held_()[1];  Value c2_8707 = c[0]; 
return ({ const Value t4582 = ({ const Value t4581 = get(element(REG_8253->v, get(c2_8707, NM(67), SITE(2958))), NM(429), SITE(2959)); truthy(t4581) ? t4581 : Value(array()); }); ({ const Value t4583[] = {Value(function(w343, "", 1, {key7_8706}, 2))}; invoke(t4582, NM(8), SITE(2960), t4583, uint32_t(1)); }); });
}
// pad 22559
Value w570(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
(void)({ double t7295 = (num(x_9750) - 0.02); double t7296 = (num(y_9751) - 0.06); f494(Value(t7295), Value(t7296), 0.24, 0.17, ({ const Value t7294[] = {TX(402)}; call(tint4_9742, undefined, t7294, uint32_t(1)); }), undefined, area5_9745); });
(void)({ double t7298 = (num(y_9751) - 0.04); f494(x_9750, Value(t7298), 0.2, 0.13, ({ const Value t7297[] = {TX(403)}; call(tint4_9742, undefined, t7297, uint32_t(1)); }), Value(false), area5_9745); });
return undefined;
}
// necks 23394
Value f616(Box* c2_9824, Value nc_9913, Value N8_9891, Value W6_9885, Value C3_9886, Value q2_9830, bool young_9835, Value eat_9863, Value R3_9879, Value crest2_9893) { 
(void)({ const Value t8325 = c2_9824->v; invoke(t8325, NM(132), SITE(5406), nullptr, uint32_t(0)); });
(void)f593(N8_9891, W6_9885, C3_9886, q2_9830, young_9835, eat_9863, R3_9879, crest2_9893, c2_9824);
(void)({ const Value t8326 = nc_9913; set(c2_9824->v, NM(49), t8326, SITE(5407)); t8326; });
(void)({ const Value t8327 = c2_9824->v; invoke(t8327, NM(134), SITE(5408), nullptr, uint32_t(0)); });
return undefined;
}
// function 28248
Value w866(const Call& c) { (void)c;     Value a2_11646 = c[0]; 
return ({ const Value t13591 = a2_11646; ({ const Value t13592[] = {Value(1.0)}; invoke(t13591, NM(892), SITE(8638), t13592, uint32_t(1)); }); });
}
// function 28406
static Sleeper g896(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11705 = c[0]; 
Value a2_11706 = ({ const Value t13922 = S37_11705; ({ const Value t13923[] = {({ Obj* t13924 = object(12); copyInto(t13924, ({ const Value t13925 = S37_11705; ({ const Value t13926[] = {TX(653)}; invoke(t13925, NM(877), SITE(8860), t13926, uint32_t(1)); }); })); t13924->put(NM(102), TX(974)); t13924->put(NM(103), TX(974)); t13924->put(NM(625), TX(307)); t13924->put(NM(617), TX(974)); t13924->put(NM(631), Value(1.0)); t13924->put(NM(104), TX(466)); t13924->put(NM(115), Value(0.0)); t13924->put(NM(630), Value(0.0)); t13924->put(NM(111), Value(0.0)); t13924->put(NM(112), Value(0.0)); t13924->put(NM(113), Value(0.0)); Value{t13924}; }), TX(668)}; invoke(t13922, NM(888), SITE(8861), t13923, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13927 = a2_11706; ({ const Value t13928[] = {get(S37_11705, NM(0), SITE(8862)), get(S37_11705, NM(74), SITE(8863))}; invoke(t13927, NM(886), SITE(8864), t13928, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13929 = a2_11706; ({ const Value t13930[] = {TX(956), Value(4.0)}; invoke(t13929, NM(890), SITE(8865), t13930, uint32_t(2)); }); })});
(void)({ const Value t13931 = S37_11705; ({ const Value t13932[] = {TX(718), Value((-14.0)), a2_11706}; invoke(t13931, NM(870), SITE(8866), t13932, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13933 = a2_11706; ({ const Value t13934[] = {TX(452), Value(1.6)}; invoke(t13933, NM(890), SITE(8867), t13934, uint32_t(2)); }); })});
Value l_11707 = ({ const Value t13935[] = {S37_11705, listed({TX(867), TX(652), TX(699)}), Value(2.0), TX(32)}; call(G.group_920, undefined, t13935, uint32_t(4)); });
(void)(co_await Each{({ const Value t13936 = S37_11705; ({ Arr* t13937 = array(1); spread(t13937, ({ const Value t13938 = l_11707; ({ const Value t13939[] = {Value(function(w897, "", 2, {S37_11705}, 2))}; invoke(t13938, NM(41), SITE(8868), t13939, uint32_t(1)); }); })); const Value t13937r = invoke(t13936, NM(232), SITE(8869), t13937->a, uint32_t(t13937->n)); keep(t13937); t13937r; }); })});
(void)({ const Value t13940 = l_11707; ({ const Value t13941[] = {Value(function(w898, "", 1, {}, 2))}; invoke(t13940, NM(12), SITE(8870), t13941, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13942 = S37_11705; ({ Arr* t13943 = array(2); t13943->push(({ const Value t13944 = a2_11706; ({ const Value t13945[] = {TX(717), Value(7.0), made(SHAPE(92), {TX(975)})}; invoke(t13944, NM(890), SITE(8871), t13945, uint32_t(3)); }); })); spread(t13943, ({ const Value t13946 = l_11707; ({ const Value t13947[] = {Value(function(w899, "", 1, {S37_11705}, 2))}; invoke(t13946, NM(41), SITE(8872), t13947, uint32_t(1)); }); })); const Value t13943r = invoke(t13942, NM(232), SITE(8873), t13943->a, uint32_t(t13943->n)); keep(t13943); t13943r; }); })});
(void)({ const Value t13948 = S37_11705; ({ const Value t13949[] = {TX(772), Value((-14.0)), element(l_11707, 0.0)}; invoke(t13948, NM(870), SITE(8874), t13949, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13950 = a2_11706; ({ const Value t13951[] = {TX(889), Value(2.0)}; invoke(t13950, NM(890), SITE(8875), t13951, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13952 = S37_11705; ({ Arr* t13953 = array(2); t13953->push(({ const Value t13954 = a2_11706; ({ const Value t13955[] = {Value((-1.0))}; invoke(t13954, NM(892), SITE(8876), t13955, uint32_t(1)); }); })); spread(t13953, ({ const Value t13956 = l_11707; ({ const Value t13957[] = {Value(function(w900, "", 1, {}, 2))}; invoke(t13956, NM(41), SITE(8877), t13957, uint32_t(1)); }); })); const Value t13953r = invoke(t13952, NM(232), SITE(8878), t13953->a, uint32_t(t13953->n)); keep(t13953); t13953r; }); })});
co_return undefined;
}
Value w896(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g896(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28756
Value w952(const Call& c) { (void)c;   const Value S37_11816 = c.fn->held_()[0]; const Value s2_11817 = c.fn->held_()[1];  Value c2_11821 = c[0]; Value i_11822 = c[1]; 
return ({ const Value t14670 = c2_11821; ({ const Value t14671[] = {Value(({ Value t14672 = get(S37_11816, NM(0), SITE(9391)); (num(t14672) - ((num(s2_11817) * num(i_11822)) * 0.3)); })), get(c2_11821, NM(74), SITE(9392)), made(SHAPE(169), {Value(0.6)})}; invoke(t14670, NM(886), SITE(9393), t14671, uint32_t(3)); }); });
}
// function 29072
Value w1006(const Call& c) { (void)c;   const Value S37_11933 = c.fn->held_()[0]; const Value KIMONO_11547 = c.fn->held_()[1];  Value i_11935 = c[0]; 
return ({ const Value t15410 = S37_11933; ({ const Value t15411[] = {({ const Value t15412 = S37_11933; ({ const Value t15413[] = {TX(867), made(SHAPE(199), {element(KIMONO_11547, Jmod(num(({ double t15416 = (num(i_11935) * 2.0); add(Value(t15416), ({ const Value t15414 = S37_11933; ({ const Value t15415[] = {Value(0.0), Value(1.0)}; invoke(t15414, NM(887), SITE(9890), t15415, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_11547, Jmod(num(({ double t15419 = (num(i_11935) * 2.0); add(Value(t15419), ({ const Value t15417 = S37_11933; ({ const Value t15418[] = {Value(0.0), Value(1.0)}; invoke(t15417, NM(887), SITE(9891), t15418, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t15412, NM(877), SITE(9892), t15413, uint32_t(2)); }); }), TX(35)}; invoke(t15410, NM(888), SITE(9893), t15411, uint32_t(2)); }); });
}
// function 30216
Value w1138(const Call& c) { (void)c;   const Value S37_12223 = c.fn->held_()[0];   
return ({ const Value t17878 = get(get(S37_12223, NM(907), SITE(11580)), NM(753), SITE(11581)); truthy(t17878) ? t17878 : Value(less(get(get(S37_12223, NM(907), SITE(11582)), NM(915), SITE(11583)), Value(0.4), 1)); });
}
// bound 32916
static Sleeper g1313(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12766 = c[0]; Value a2_12767 = c[1]; Value x_12768 = c[2]; Value t21278 = c[3]; if (t21278.undef()) t21278 = Value(0.34); Value high4_12769 = t21278; 
double d_12770 = (less(x_12768, get(a2_12767, NM(0), SITE(13757)), 1) ? 1.0 : (-1.0));
(void)({ const double t21279 = d_12770; set(a2_12767, NM(85), Value(t21279), SITE(13758)); t21279; });
while ((((num(x_12768) - num(get(a2_12767, NM(0), SITE(13759)))) * d_12770) > 0.05)) {
{
{ double n3_12775 = 0.0;
for (; truthy(({ const bool t21284 = (n3_12775 < 600.0); !t21284 ? Value(t21284) : ({ const Value t21281 = get(S37_12766, NM(839), SITE(13760)); ({ const Value t21282[] = {({ Value t21283 = get(a2_12767, NM(0), SITE(13761)); add(t21283, Value((d_12770 * Jmin(1.8, (std::fabs((num(x_12768) - num(get(a2_12767, NM(0), SITE(13762))))) + 0.3))))); }), get(a2_12767, NM(74), SITE(13763)), get(a2_12767, NM(0), SITE(13764)), get(a2_12767, NM(74), SITE(13765))}; invoke(t21281, NM(909), SITE(13766), t21282, uint32_t(4)); }); }); })); (n3_12775 = (n3_12775 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_12771 = 0.0;
Value x02_12772 = get(a2_12767, NM(0), SITE(13767)); double w_12773 = Jmin(1.5, std::fabs((num(x_12768) - num(x02_12772)))); double T4_12774 = (2.0 * std::sqrt(((2.0 * num(high4_12769)) / 1.62)));
(void)({ const Value t21285 = TX(931); set(a2_12767, NM(84), t21285, SITE(13768)); t21285; });
while ((t_12771 < 1.0)) {
{
(void)(t_12771 = Jmin(1.0, ({ double t21286 = t_12771; (t21286 + (num((co_await Rest{undefined})) / T4_12774)); })));
(void)({ const Value t21287 = add(x02_12772, Value(((d_12770 * w_12773) * t_12771))); set(a2_12767, NM(0), t21287, SITE(13769)); t21287; });
(void)({ const double t21290 = ({ double t21289 = ({ double t21288 = (4.0 * num(high4_12769)); (t21288 * t_12771); }); (t21289 * (1.0 - t_12771)); }); set(a2_12767, NM(603), Value(t21290), SITE(13770)); t21290; });
}
}
(void)({ const double t21291 = 0.0; set(a2_12767, NM(603), Value(t21291), SITE(13771)); t21291; });
(void)({ const Value t21292 = TX(48); set(a2_12767, NM(84), t21292, SITE(13772)); t21292; });
(void)(co_await Each{({ const Value t21293 = S37_12766; ({ const Value t21294[] = {Value(0.16)}; invoke(t21293, NM(822), SITE(13773), t21294, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1313(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1313(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33398
Value w1394(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_12986 = c.fn->held_()[0];  Value t_12988 = c[0]; 
return Value(less(({ const Value t22350[] = {Value((num(x2_12986) - num(t_12988)))}; call(G.abs6_955, undefined, t22350, uint32_t(1)); }), Value(1.6), 0));
}
// kits 41556
Value f1584(Value L2_14429, Value lv_14268, bool tiny_14279, Value o_14260, double fin2_14270, double fin_14269, bool bare6_14271, double W6_14280, Value ink_14274, Value ctx_14255, Value P14_14272, Value fill_14275, Value base9_14283, Value d_14262, Value tone3_14273, Value p_14263, Value inked2_14309, double u_14281, Value grey_14294, Value edge5_14288, Value sun_14277, Value lum2_14276, Value topL_14286, Value footL_14287, Value rgb8_14293, Value night10_14307) { Globals& G = *now_; 
if (!truthy(L2_14429)) {
return undefined;
}
for (Walk t25591(L2_14429); t25591.next();) { Value q2_14430 = t25591.now();
{
if (truthy(({ const Value t25595 = ({ const bool t25593 = less(get(q2_14430, NM(1084), SITE(16922)), lv_14268, 1); t25593 ? Value(t25593) : ({ const bool t25592 = tiny_14279; !t25592 ? Value(t25592) : get(q2_14430, NM(1084), SITE(16923)); }); }); truthy(t25595) ? t25595 : ({ const Value t25594 = get(o_14260, NM(1085), SITE(16924)); !truthy(t25594) ? t25594 : get(q2_14430, NM(387), SITE(16925)); }); }))) {
continue;
}
double al_14431 = (equal(get(q2_14430, NM(1084), SITE(16927)), Value(2.0)) ? fin2_14270 : (truthy(get(q2_14430, NM(1084), SITE(16926))) ? fin_14269 : 1.0));
if ((al_14431 <= 0.0)) {
continue;
}
if (bare6_14271) {
{
(void)f1560(Value((W6_14280 * 0.8)), Value(0.8), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25596 = ink_14274; set(ctx_14255, NM(131), t25596, SITE(16928)); t25596; });
(void)({ const Value t25597 = ctx_14255; ({ const Value t25598[] = {get(q2_14430, NM(571), SITE(16929))}; invoke(t25597, NM(136), SITE(16930), t25598, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_14430, NM(32), SITE(16931)))) {
{
if (!truthy(P14_14272)) {
{
if (!truthy(({ const Value t25599 = regex(TX(1498), ""); ({ const Value t25600[] = {get(q2_14430, NM(1054), SITE(16932))}; invoke(t25599, NM(186), SITE(16933), t25600, uint32_t(1)); }); }))) {
(void)f1561(get(q2_14430, NM(571), SITE(16934)), fill_14275, Value((W6_14280 * 0.7)), Value((0.6 * al_14431)), base9_14283, ctx_14255, P14_14272, grey_14294, edge5_14288, ink_14274, u_14281);
}
continue;
}
}
if (equal(get(q2_14430, NM(1054), SITE(16935)), TX(1424))) {
{
(void)f1576(get(q2_14430, NM(571), SITE(16936)), (W6_14280 * 0.8), (0.9 * al_14431), undefined, P14_14272, fill_14275, base9_14283, ctx_14255, o_14260, lv_14268, d_14262, edge5_14288, grey_14294, ink_14274, u_14281, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293);
continue;
}
}
if (equal(get(q2_14430, NM(1054), SITE(16937)), TX(1338))) {
{
(void)({ const double t25601 = (num(base9_14283) * al_14431); set(ctx_14255, NM(151), Value(t25601), SITE(16938)); t25601; });
(void)({ const Value t25602 = TX(1499); set(ctx_14255, NM(49), t25602, SITE(16939)); t25602; });
(void)({ const Value t25603 = ctx_14255; ({ const Value t25604[] = {get(q2_14430, NM(571), SITE(16940))}; invoke(t25603, NM(134), SITE(16941), t25604, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t25606 = ({ const bool t25605 = equal(element(get(q2_14430, NM(1054), SITE(16942)), 0.0), TX(1500)); !t25605 ? Value(t25605) : get(o_14260, NM(1003), SITE(16943)); }); !truthy(t25606) ? t25606 : get(d_14262, NM(233), SITE(16944)); }))) {
{
(void)({ const Value t25607 = ctx_14255; invoke(t25607, NM(54), SITE(16945), nullptr, uint32_t(0)); });
(void)({ const Value t25608 = base9_14283; set(ctx_14255, NM(151), t25608, SITE(16946)); t25608; });
(void)({ const Value t25612 = ({ const Value t25609[] = {({ const Value t25610 = get(q2_14430, NM(1054), SITE(16947)); ({ const Value t25611[] = {Value(1.0)}; invoke(t25610, NM(187), SITE(16948), t25611, uint32_t(1)); }); })}; call(tone3_14273, undefined, t25609, uint32_t(1)); }); set(ctx_14255, NM(49), t25612, SITE(16949)); t25612; });
(void)({ const Value t25613 = ctx_14255; ({ const Value t25614[] = {get(q2_14430, NM(571), SITE(16950))}; invoke(t25613, NM(134), SITE(16951), t25614, uint32_t(1)); }); });
(void)({ const Value t25615 = ctx_14255; ({ const Value t25616[] = {get(q2_14430, NM(571), SITE(16952))}; invoke(t25615, NM(254), SITE(16953), t25616, uint32_t(1)); }); });
Value m3_14436 = ({ Value t25617 = get(p_14263, NM(892), SITE(16954)); f1473(t25617, d_14262, Jmin(3.0, (1500.0 / num(get(d_14262, NM(11), SITE(16955))))), undefined, MISSING); });
if (truthy(m3_14436)) {
(void)f1572(m3_14436, 1.0, ctx_14255, base9_14283, o_14260, P14_14272, sun_14277, lum2_14276);
}
(void)({ const Value t25618 = ctx_14255; invoke(t25618, NM(61), SITE(16956), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_14430, NM(1054), SITE(16957)), 0.0), TX(1500))) {
{
(void)({ Value t25622 = get(q2_14430, NM(571), SITE(16958)); f1576(t25622, (W6_14280 * 0.5), (0.35 * al_14431), ({ const Value t25619[] = {({ const Value t25620 = get(q2_14430, NM(1054), SITE(16959)); ({ const Value t25621[] = {Value(1.0)}; invoke(t25620, NM(187), SITE(16960), t25621, uint32_t(1)); }); })}; call(tone3_14273, undefined, t25619, uint32_t(1)); }), P14_14272, fill_14275, base9_14283, ctx_14255, o_14260, lv_14268, d_14262, edge5_14288, grey_14294, ink_14274, u_14281, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293); });
continue;
}
}
if (equal(get(q2_14430, NM(1054), SITE(16961)), TX(1501))) {
{
if (truthy(get(P14_14272, NM(423), SITE(16962)))) {
(void)({ Value t25624 = get(q2_14430, NM(571), SITE(16963)); f1576(t25624, (W6_14280 * 0.8), (0.9 * al_14431), ({ const Value t25623[] = {get(P14_14272, NM(423), SITE(16964))}; call(tone3_14273, undefined, t25623, uint32_t(1)); }), P14_14272, fill_14275, base9_14283, ctx_14255, o_14260, lv_14268, d_14262, edge5_14288, grey_14294, ink_14274, u_14281, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293); });
}
continue;
}
}
if (equal(get(q2_14430, NM(1054), SITE(16965)), TX(1502))) {
{
(void)({ Value t25627 = get(q2_14430, NM(571), SITE(16966)); f1576(t25627, (W6_14280 * 0.8), (0.9 * al_14431), ({ const Value t25625[] = {({ const Value t25626 = get(P14_14272, NM(1025), SITE(16967)); truthy(t25626) ? t25626 : TX(204); })}; call(tone3_14273, undefined, t25625, uint32_t(1)); }), P14_14272, fill_14275, base9_14283, ctx_14255, o_14260, lv_14268, d_14262, edge5_14288, grey_14294, ink_14274, u_14281, sun_14277, lum2_14276, topL_14286, footL_14287, rgb8_14293); });
continue;
}
}
(void)({ const double t25629 = ({ double t25628 = (num(base9_14283) * al_14431); (t25628 * (equal(get(q2_14430, NM(1054), SITE(16968)), TX(1503)) ? 0.62 : 1.0)); }); set(ctx_14255, NM(151), Value(t25629), SITE(16969)); t25629; });
(void)({ const Value t25630 = f1582(get(q2_14430, NM(1054), SITE(16970)), q2_14430, night10_14307, ctx_14255, tone3_14273); set(ctx_14255, NM(49), t25630, SITE(16971)); t25630; });
(void)({ const Value t25631 = ctx_14255; ({ const Value t25632[] = {get(q2_14430, NM(571), SITE(16972))}; invoke(t25631, NM(134), SITE(16973), t25632, uint32_t(1)); }); });
(void)({ double t25633 = (W6_14280 * (equal(get(q2_14430, NM(1084), SITE(16974)), Value(2.0)) ? 0.5 : 0.65)); f1560(Value(t25633), Value(((equal(get(q2_14430, NM(1084), SITE(16975)), Value(2.0)) ? 0.6 : 0.8) * al_14431)), u_14281, ctx_14255, base9_14283); });
(void)({ const Value t25636 = (truthy(({ const Value t25634 = regex(TX(1505), ""); ({ const Value t25635[] = {get(q2_14430, NM(1054), SITE(16976))}; invoke(t25634, NM(186), SITE(16977), t25635, uint32_t(1)); }); })) ? inked2_14309 : TX(1504)); set(ctx_14255, NM(131), t25636, SITE(16978)); t25636; });
(void)({ const Value t25637 = ctx_14255; ({ const Value t25638[] = {get(q2_14430, NM(571), SITE(16979))}; invoke(t25637, NM(136), SITE(16980), t25638, uint32_t(1)); }); });
continue;
}
}
double px4_14432 = (num(get(q2_14430, NM(32), SITE(16981))) * u_14281); Value dark4_14433 = ({ const Value t25639 = regex(TX(1505), ""); ({ const Value t25640[] = {get(q2_14430, NM(1054), SITE(16982))}; invoke(t25639, NM(186), SITE(16983), t25640, uint32_t(1)); }); }); Value T4_14434 = ({ const Value t25650 = ({ Value t25642; t25642 = ({ const Value t25644 = ({ Value t25643 = G.STUFF_1104; element(t25643, get(q2_14430, NM(1054), SITE(16984))); }); if (t25644.none()) goto L25641; element(t25644, 1.0); }); L25641: t25642; }); truthy(t25650) ? t25650 : (equal(get(q2_14430, NM(1054), SITE(16991)), TX(1424)) ? (truthy(P14_14272) ? listed({({ const Value t25645[] = {get(P14_14272, NM(99), SITE(16985)), TX(1476), Value(0.55)}; call(G.mix4_1122, undefined, t25645, uint32_t(3)); }), ({ const Value t25646[] = {get(P14_14272, NM(99), SITE(16986)), TX(1476), Value(0.12)}; call(G.mix4_1122, undefined, t25646, uint32_t(3)); }), ({ const Value t25647[] = {get(P14_14272, NM(99), SITE(16987)), TX(252), Value(0.4)}; call(G.mix4_1122, undefined, t25647, uint32_t(3)); })}) : null) : listed({({ const Value t25648[] = {get(q2_14430, NM(1054), SITE(16988)), TX(1476), Value(0.5)}; call(G.mix4_1122, undefined, t25648, uint32_t(3)); }), get(q2_14430, NM(1054), SITE(16989)), ({ const Value t25649[] = {get(q2_14430, NM(1054), SITE(16990)), TX(252), Value(0.45)}; call(G.mix4_1122, undefined, t25649, uint32_t(3)); })})); });
(void)({ const Value t25651 = (truthy(get(q2_14430, NM(40), SITE(16992))) ? TX(70) : TX(647)); set(ctx_14255, NM(130), t25651, SITE(16993)); t25651; });
(void)({ const double t25652 = (num(base9_14283) * al_14431); set(ctx_14255, NM(151), Value(t25652), SITE(16994)); t25652; });
if (!truthy(P14_14272)) {
{
if ((px4_14432 > 2.2)) {
{
(void)({ const Value t25653 = ink_14274; set(ctx_14255, NM(131), t25653, SITE(16995)); t25653; });
(void)({ const Value t25654 = get(q2_14430, NM(32), SITE(16996)); set(ctx_14255, NM(135), t25654, SITE(16997)); t25654; });
(void)({ const Value t25655 = ctx_14255; ({ const Value t25656[] = {get(q2_14430, NM(571), SITE(16998))}; invoke(t25655, NM(136), SITE(16999), t25656, uint32_t(1)); }); });
(void)({ const Value t25657 = fill_14275; set(ctx_14255, NM(131), t25657, SITE(17000)); t25657; });
(void)({ const double t25658 = (num(get(q2_14430, NM(32), SITE(17001))) - (1.2 / u_14281)); set(ctx_14255, NM(135), Value(t25658), SITE(17002)); t25658; });
(void)({ const Value t25659 = ctx_14255; ({ const Value t25660[] = {get(q2_14430, NM(571), SITE(17003))}; invoke(t25659, NM(136), SITE(17004), t25660, uint32_t(1)); }); });
}
} else {
{
(void)f1560(Value(0.8), Value((0.6 * al_14431)), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25661 = ink_14274; set(ctx_14255, NM(131), t25661, SITE(17005)); t25661; });
(void)({ const Value t25662 = ctx_14255; ({ const Value t25663[] = {get(q2_14430, NM(571), SITE(17006))}; invoke(t25662, NM(136), SITE(17007), t25663, uint32_t(1)); }); });
}
}
(void)({ const Value t25664 = TX(70); set(ctx_14255, NM(130), t25664, SITE(17008)); t25664; });
continue;
}
}
if ((px4_14432 < 1.7)) {
{
(void)({ const Value t25666 = ({ const Value t25665[] = {element(T4_14434, 1.0)}; call(tone3_14273, undefined, t25665, uint32_t(1)); }); set(ctx_14255, NM(131), t25666, SITE(17009)); t25666; });
(void)({ const double t25667 = Jmax(num(get(q2_14430, NM(32), SITE(17010))), (0.55 / u_14281)); set(ctx_14255, NM(135), Value(t25667), SITE(17011)); t25667; });
(void)({ const Value t25668 = ctx_14255; ({ const Value t25669[] = {get(q2_14430, NM(571), SITE(17012))}; invoke(t25668, NM(136), SITE(17013), t25669, uint32_t(1)); }); });
(void)({ const Value t25670 = TX(70); set(ctx_14255, NM(130), t25670, SITE(17014)); t25670; });
continue;
}
}
(void)({ const Value t25672 = (truthy(dark4_14433) ? inked2_14309 : ({ const Value t25671[] = {TX(1474)}; call(tone3_14273, undefined, t25671, uint32_t(1)); })); set(ctx_14255, NM(131), t25672, SITE(17015)); t25672; });
(void)({ const Value t25673 = add(get(q2_14430, NM(32), SITE(17016)), Value(Jmin(0.5, (0.9 / u_14281)))); set(ctx_14255, NM(135), t25673, SITE(17017)); t25673; });
(void)({ const Value t25674 = ctx_14255; ({ const Value t25675[] = {get(q2_14430, NM(571), SITE(17018))}; invoke(t25674, NM(136), SITE(17019), t25675, uint32_t(1)); }); });
(void)({ const Value t25677 = ({ const Value t25676[] = {element(T4_14434, 0.0)}; call(tone3_14273, undefined, t25676, uint32_t(1)); }); set(ctx_14255, NM(131), t25677, SITE(17020)); t25677; });
(void)({ const Value t25678 = get(q2_14430, NM(32), SITE(17021)); set(ctx_14255, NM(135), t25678, SITE(17022)); t25678; });
(void)({ const Value t25679 = ctx_14255; ({ const Value t25680[] = {get(q2_14430, NM(571), SITE(17023))}; invoke(t25679, NM(136), SITE(17024), t25680, uint32_t(1)); }); });
double h4_14435 = (num(get(q2_14430, NM(32), SITE(17025))) * 0.13);
(void)({ const Value t25681 = ctx_14255; invoke(t25681, NM(54), SITE(17026), nullptr, uint32_t(0)); });
(void)({ const Value t25682 = ctx_14255; ({ const Value t25683[] = {Value((num(element(get(q2_14430, NM(86), SITE(17027)), 0.0)) * h4_14435)), Value((num(element(get(q2_14430, NM(86), SITE(17028)), 1.0)) * h4_14435))}; invoke(t25682, NM(153), SITE(17029), t25683, uint32_t(2)); }); });
(void)({ const Value t25685 = ({ const Value t25684[] = {element(T4_14434, 1.0)}; call(tone3_14273, undefined, t25684, uint32_t(1)); }); set(ctx_14255, NM(131), t25685, SITE(17030)); t25685; });
(void)({ const double t25686 = (num(get(q2_14430, NM(32), SITE(17031))) * 0.66); set(ctx_14255, NM(135), Value(t25686), SITE(17032)); t25686; });
(void)({ const Value t25687 = ctx_14255; ({ const Value t25688[] = {get(q2_14430, NM(571), SITE(17033))}; invoke(t25687, NM(136), SITE(17034), t25688, uint32_t(1)); }); });
if ((px4_14432 > 3.0)) {
{
(void)({ const Value t25689 = ctx_14255; ({ const Value t25690[] = {Value(((num(element(get(q2_14430, NM(86), SITE(17035)), 0.0)) * h4_14435) * 0.7)), Value(((num(element(get(q2_14430, NM(86), SITE(17036)), 1.0)) * h4_14435) * 0.7))}; invoke(t25689, NM(153), SITE(17037), t25690, uint32_t(2)); }); });
(void)({ const Value t25692 = ({ const Value t25691[] = {element(T4_14434, 2.0)}; call(tone3_14273, undefined, t25691, uint32_t(1)); }); set(ctx_14255, NM(131), t25692, SITE(17038)); t25692; });
(void)({ const double t25693 = (num(get(q2_14430, NM(32), SITE(17039))) * 0.24); set(ctx_14255, NM(135), Value(t25693), SITE(17040)); t25693; });
(void)({ const Value t25694 = ctx_14255; ({ const Value t25695[] = {get(q2_14430, NM(571), SITE(17041))}; invoke(t25694, NM(136), SITE(17042), t25695, uint32_t(1)); }); });
}
}
(void)({ const Value t25696 = ctx_14255; invoke(t25696, NM(61), SITE(17043), nullptr, uint32_t(0)); });
(void)({ const Value t25697 = TX(70); set(ctx_14255, NM(130), t25697, SITE(17044)); t25697; });
}
}
return undefined;
}
// cutface 42567
Value f1619(Value K_14661, Value q2_14662, Value o_14663) { Globals& G = *now_; 
const Value t26559 = K_14661; needObject(t26559); Value c2_14664 = get(t26559, NM(99), SITE(17632)); Value css11_14665 = get(t26559, NM(188), SITE(17633)); Value mixc12_14666 = get(t26559, NM(189), SITE(17634)); Value L2_14667 = get(t26559, NM(190), SITE(17635)); Value PX_14668 = get(t26559, NM(260), SITE(17636)); Value PY_14669 = get(t26559, NM(261), SITE(17637)); Value world_14670 = get(t26559, NM(90), SITE(17638)); Value frost_14671 = get(t26559, NM(245), SITE(17639)); Value white2_14672 = get(t26559, NM(300), SITE(17640)); const Value t26560 = o_14663; needObject(t26560); Value pts3_14673 = get(t26560, NM(303), SITE(17641)); Value z_14674 = get(t26560, NM(74), SITE(17642)); Value m3_14675 = get(t26560, NM(191), SITE(17643)); Value a2_14676 = get(t26560, NM(100), SITE(17644)); Value b_14677 = get(t26560, NM(169), SITE(17645)); Value top2_14678 = get(t26560, NM(38), SITE(17646)); Value col_14679 = get(t26560, NM(199), SITE(17647)); Value ground4_14680 = get(t26560, NM(336), SITE(17648)); Value sno_14681 = get(t26560, NM(1097), SITE(17649)); Value crisp_14682 = get(t26560, NM(1098), SITE(17650)); Value blur3_14683 = get(t26560, NM(1099), SITE(17651)); bool soil_14684 = ({ Value t26562 = ({ const Value t26561[] = {get(get(world_14670, NM(62), SITE(17652)), NM(1), SITE(17653)), get(q2_14662, NM(9), SITE(17654))}; call(G.soilOf2_1134, undefined, t26561, uint32_t(2)); }); !equal(t26562, ({ 0.0; undefined; })); }); Value sd_14685 = get(world_14670, NM(72), SITE(17655)); Value dip2_14687 = (soil_14684 ? Value(0.0) : get(q2_14662, NM(811), SITE(17656))); double mid6_14688 = (num(({ Value t26563 = get(q2_14662, NM(100), SITE(17657)); add(t26563, get(q2_14662, NM(169), SITE(17658))); })) / 2.0); double day17_14689 = (0.3 + (0.7 * num(get(L2_14667, NM(223), SITE(17659))))); double high4_14690 = ((num(get(q2_14662, NM(401), SITE(17660))) * 1.35) + 0.4);
double yt_14691 = 1000000000.0; double yb_14692 = (-1000000000.0);
for (Walk t26564(pts3_14673); t26564.next();) { Value p_14702 = t26564.now();
{
(void)(yt_14691 = ({ double t26566 = yt_14691; Jmin(t26566, ({ Value t26565 = element(p_14702, 1.0); (num(t26565) - num(element(p_14702, 2.0))); })); }));
(void)(yb_14692 = ({ double t26567 = yb_14692; Jmax(t26567, num(element(p_14702, 1.0))); }));
}
}
Value x02_14693 = element(element(pts3_14673, 0.0), 0.0); Value x12_14694 = element(({ const Value t26568 = pts3_14673; ({ const Value t26569[] = {Value((-1.0))}; invoke(t26568, NM(6), SITE(17661), t26569, uint32_t(1)); }); }), 0.0);
{
Value g_14703 = ({ const Value t26570 = c2_14664; ({ const Value t26571[] = {Value(0.0), Value(yt_14691), Value(0.0), Value(yb_14692)}; invoke(t26570, NM(225), SITE(17662), t26571, uint32_t(4)); }); });
(void)({ const Value t26572 = g_14703; ({ const Value t26573[] = {Value(0.0), ({ const Value t26574[] = {({ const Value t26575[] = {col_14679, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc12_14666, undefined, t26575, uint32_t(3)); }), Value((0.55 * day17_14689))}; call(css11_14665, undefined, t26574, uint32_t(2)); })}; invoke(t26572, NM(226), SITE(17663), t26573, uint32_t(2)); }); });
(void)({ const Value t26576 = g_14703; ({ const Value t26577[] = {Value(0.45), ({ const Value t26578[] = {col_14679, Value(0.0)}; call(css11_14665, undefined, t26578, uint32_t(2)); })}; invoke(t26576, NM(226), SITE(17664), t26577, uint32_t(2)); }); });
(void)({ const Value t26579 = g_14703; ({ const Value t26580[] = {Value(1.0), ({ const Value t26581[] = {({ const Value t26582[] = {col_14679, G.BLACK5_1132, Value(0.55)}; call(mixc12_14666, undefined, t26582, uint32_t(3)); }), Value(0.62)}; call(css11_14665, undefined, t26581, uint32_t(2)); })}; invoke(t26579, NM(226), SITE(17665), t26580, uint32_t(2)); }); });
(void)({ const Value t26583 = g_14703; set(c2_14664, NM(49), t26583, SITE(17666)); t26583; });
(void)({ const Value t26584 = c2_14664; ({ const Value t26585[] = {x02_14693, Value((yt_14691 - 1.0)), Value((num(x12_14694) - num(x02_14693))), Value((({ double t26586 = yb_14692; (t26586 - yt_14691); }) + 4.0))}; invoke(t26584, NM(235), SITE(17667), t26585, uint32_t(4)); }); });
}

if (soil_14684) {
{
double v_14710 = (1.1 + (2.2 * num(({ const Value t26587[] = {get(q2_14662, NM(78), SITE(17668)), Value(31.0)}; call(G.hash_29, undefined, t26587, uint32_t(2)); }))));
(void)({ Value t26590 = Value(function(w1623, "", 1, {Value(v_14710), sd_14685, m3_14675}, 2)); Value t26591 = Value(function(w1624, "", 1, {sd_14685}, 2)); f1621(t26590, t26591, ({ const Value t26588[] = {({ const Value t26589[] = {col_14679, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc12_14666, undefined, t26589, uint32_t(3)); }), Value((0.3 * day17_14689))}; call(css11_14665, undefined, t26588, uint32_t(2)); }), c2_14664, pts3_14673, m3_14675); });
if (less(({ const Value t26592[] = {get(q2_14662, NM(78), SITE(17669)), Value(32.0)}; call(G.hash_29, undefined, t26592, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t26595 = Value(function(w1625, "", 1, {Value(v_14710), sd_14685, m3_14675}, 2)); Value t26596 = Value(function(w1626, "", 1, {sd_14685}, 2)); f1621(t26595, t26596, ({ const Value t26593[] = {({ const Value t26594[] = {col_14679, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc12_14666, undefined, t26594, uint32_t(3)); }), Value((0.3 * day17_14689))}; call(css11_14665, undefined, t26593, uint32_t(2)); }), c2_14664, pts3_14673, m3_14675); });
}
}
} else {
{ Box* e_14715 = box(Value((-9.0)));
for (bool t26597 = false;; t26597 = true) { if (t26597) { e_14715 = box(e_14715->v); (e_14715->v = Value((num(e_14715->v) + 1.0)));
 } if (!less(e_14715->v, Value(14.0), 0)) break;
{
double base9_14716 = ({ double t26599 = (num(e_14715->v) * 1.35); (t26599 + (0.7 * num(({ const Value t26598[] = {get(q2_14662, NM(78), SITE(17670)), e_14715->v}; call(G.hash_29, undefined, t26598, uint32_t(2)); })))); }); Value t_14717 = ({ const Value t26600[] = {get(q2_14662, NM(78), SITE(17671)), e_14715->v, Value(2.0)}; call(G.hash_29, undefined, t26600, uint32_t(3)); });
(void)({ Value t26604 = Value(function(w1627, "", 1, {Value(base9_14716), Value(mid6_14688), dip2_14687, sd_14685, Value(reinterpret_cast<uint64_t>(e_14715), 0), m3_14675}, 2)); Value t26605 = Value(function(w1628, "", 1, {t_14717, sd_14685, Value(reinterpret_cast<uint64_t>(e_14715), 0)}, 2)); f1621(t26604, t26605, ({ const Value t26601[] = {(less(t_14717, Value(0.5), 0) ? ({ const Value t26602[] = {col_14679, G.BLACK5_1132, Value(0.4)}; call(mixc12_14666, undefined, t26602, uint32_t(3)); }) : ({ const Value t26603[] = {col_14679, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc12_14666, undefined, t26603, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_14717) - 0.5))) * 2.0)) * day17_14689))}; call(css11_14665, undefined, t26601, uint32_t(2)); }), c2_14664, pts3_14673, m3_14675); });
}
} }
}
double side7_14696 = ({ Value t26610 = ({ const Value t26606[] = {({ const Value t26607 = get(L2_14667, NM(77), SITE(17672)); truthy(t26607) ? t26607 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t26606, uint32_t(3)); }); (num(t26610) * num(({ const Value t26608[] = {add(({ const Value t26609 = get(L2_14667, NM(246), SITE(17673)); truthy(t26609) ? t26609 : Value(0.0); }), Value(0.3))}; call(G.clamp_25, undefined, t26608, uint32_t(1)); }))); }); double see3_14697 = ((0.4 + (0.6 * num(crisp_14682))) * day17_14689); Value tones_14698 = listed({Value(array()), Value(array())});
if (!soil_14684) {
{
double G14_14726 = 3.4; Value joints_14727 = Value(array());
{ double e_14730 = (-9.0);
for (; (e_14730 < 14.0); (e_14730 = (e_14730 + 1.0))) {
{ double i_14731 = (std::floor((num(a2_14676) / G14_14726)) - 1.0);
for (; ({ double t26613 = i_14731; (t26613 <= (num(b_14677) / G14_14726)); }); (i_14731 = (i_14731 + 1.0))) {
{
Value R3_14732 = ({ const Value t26614[] = {get(q2_14662, NM(78), SITE(17674)), Value(e_14730), Value(i_14731)}; call(G.hash_29, undefined, t26614, uint32_t(3)); });
if (less(R3_14732, Value(0.3), 1)) {
{
if (less(R3_14732, Value(0.62), 0)) {
(void)({ const Value t26615 = joints_14727; ({ const Value t26616[] = {listed({Value((({ double t26618 = i_14731; (t26618 + (0.5 * num(({ const Value t26617[] = {add(sd_14685, Value(e_14730)), Value(1090.0), Value(i_14731)}; call(G.hash_29, undefined, t26617, uint32_t(3)); })))); }) * G14_14726)), Value(e_14730), Value(((num(({ const Value t26619[] = {add(sd_14685, Value(e_14730)), Value(1092.0), Value(i_14731)}; call(G.hash_29, undefined, t26619, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t26615, NM(5), SITE(17675), t26616, uint32_t(1)); }); });
}
continue;
}
}
double X_14733 = (({ double t26621 = i_14731; (t26621 + (0.5 * num(({ const Value t26620[] = {add(sd_14685, Value(e_14730)), Value(1090.0), Value(i_14731)}; call(G.hash_29, undefined, t26620, uint32_t(3)); })))); }) * G14_14726); double W6_14734 = (G14_14726 * (0.45 + (0.8 * num(({ const Value t26622[] = {add(sd_14685, Value(e_14730)), Value(1091.0), Value(i_14731)}; call(G.hash_29, undefined, t26622, uint32_t(3)); }))))); double lo_14735 = f1632(Value(e_14730), Value(X_14733), q2_14662, mid6_14688, dip2_14687, sd_14685); double hi_14736 = f1632(Value((e_14730 + 1.0)), Value(X_14733), q2_14662, mid6_14688, dip2_14687, sd_14685); double lean5_14737 = ((num(({ const Value t26623[] = {add(sd_14685, Value(e_14730)), Value(1092.0), Value(i_14731)}; call(G.hash_29, undefined, t26623, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_14736 < 0.0) || (lo_14735 > high4_14690)) || ((hi_14736 - lo_14735) < 0.4))) {
continue;
}
double mid__14738 = (X_14733 + (W6_14734 * (0.35 + (0.3 * num(({ const Value t26624[] = {add(sd_14685, Value(e_14730)), Value(1093.0), Value(i_14731)}; call(G.hash_29, undefined, t26624, uint32_t(3)); }))))));
(void)({ const Value t26625 = element(tones_14698, (less(R3_14732, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t26626[] = {listed({f1629(Value(X_14733), Value(lo_14735), PX_14668, z_14674, m3_14675, PY_14669, world_14670), f1629(Value(mid__14738), Value(f1632(Value(e_14730), Value(mid__14738), q2_14662, mid6_14688, dip2_14687, sd_14685)), PX_14668, z_14674, m3_14675, PY_14669, world_14670), f1629(Value((X_14733 + W6_14734)), Value(f1632(Value(e_14730), Value((X_14733 + W6_14734)), q2_14662, mid6_14688, dip2_14687, sd_14685)), PX_14668, z_14674, m3_14675, PY_14669, world_14670), f1629(Value(((X_14733 + W6_14734) + lean5_14737)), Value(f1632(Value((e_14730 + 1.0)), Value(((X_14733 + W6_14734) + lean5_14737)), q2_14662, mid6_14688, dip2_14687, sd_14685)), PX_14668, z_14674, m3_14675, PY_14669, world_14670), f1629(Value((X_14733 + lean5_14737)), Value(f1632(Value((e_14730 + 1.0)), Value((X_14733 + lean5_14737)), q2_14662, mid6_14688, dip2_14687, sd_14685)), PX_14668, z_14674, m3_14675, PY_14669, world_14670)})}; invoke(t26625, NM(5), SITE(17676), t26626, uint32_t(1)); }); });
}
} }
} }
{ Box* e_14739 = box(Value((-9.0)));
for (bool t26627 = false;; t26627 = true) { if (t26627) { e_14739 = box(e_14739->v); (e_14739->v = Value((num(e_14739->v) + 1.0)));
 } if (!less(e_14739->v, Value(14.0), 0)) break;
if (less(({ const Value t26628[] = {get(q2_14662, NM(78), SITE(17677)), e_14739->v, Value(5.0)}; call(G.hash_29, undefined, t26628, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t26629 = c2_14664; invoke(t26629, NM(132), SITE(17678), nullptr, uint32_t(0)); });
(void)({ const Value t26630 = pts3_14673; ({ const Value t26631[] = {Value(function(w1634, "", 2, {c2_14664, Value(reinterpret_cast<uint64_t>(e_14739), 0), m3_14675, q2_14662, Value(mid6_14688), dip2_14687, sd_14685}, 2))}; invoke(t26630, NM(12), SITE(17679), t26631, uint32_t(1)); }); });
{ Value i_14744 = lengthOf(pts3_14673, SITE(17680));
for (; truthy(({ const double t26633 = num(i_14744); i_14744 = Value((t26633 - 1.0)); t26633; })); ) {
(void)({ const Value t26634 = c2_14664; ({ const Value t26635[] = {element(element(pts3_14673, i_14744), 0.0), Value(({ Value t26638 = element(element(pts3_14673, i_14744), 1.0); (num(t26638) - (({ double t26637 = ({ Value t26636 = e_14739->v; f1632(t26636, element(element(pts3_14673, i_14744), 3.0), q2_14662, mid6_14688, dip2_14687, sd_14685); }); (t26637 - f1633(element(element(pts3_14673, i_14744), 3.0), sd_14685, e_14739)); }) * num(m3_14675))); }))}; invoke(t26634, NM(138), SITE(17681), t26635, uint32_t(2)); }); });
} }
(void)({ const Value t26639 = c2_14664; invoke(t26639, NM(137), SITE(17682), nullptr, uint32_t(0)); });
(void)({ const Value t26642 = ({ const Value t26640[] = {({ const Value t26641[] = {col_14679, G.BLACK5_1132, Value(0.6)}; call(mixc12_14666, undefined, t26641, uint32_t(3)); }), Value((0.55 * see3_14697))}; call(css11_14665, undefined, t26640, uint32_t(2)); }); set(c2_14664, NM(49), t26642, SITE(17683)); t26642; });
(void)({ const Value t26643 = c2_14664; invoke(t26643, NM(134), SITE(17684), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t26644 = c2_14664; invoke(t26644, NM(132), SITE(17685), nullptr, uint32_t(0)); });
for (Walk t26645(joints_14727); t26645.next();) { const Value t26646 = listOf(t26645.now()); Value X_14745 = element(t26646, 0.0); Value e_14746 = element(t26646, 1.0); Value lean5_14747 = element(t26646, 2.0);
{
double v_14748 = f1632(e_14746, X_14745, q2_14662, mid6_14688, dip2_14687, sd_14685); double v2_14749 = ({ Value t26647 = add(e_14746, Value(1.0)); f1632(t26647, add(X_14745, lean5_14747), q2_14662, mid6_14688, dip2_14687, sd_14685); });
if (((v2_14749 < 0.0) || (v_14748 > high4_14690))) {
continue;
}
Value p_14750 = f1629(X_14745, Value(v_14748), PX_14668, z_14674, m3_14675, PY_14669, world_14670); Value q__14751 = f1629(add(add(X_14745, Value((num(lean5_14747) * 0.3))), Value(0.12)), Value(((v_14748 + v2_14749) / 2.0)), PX_14668, z_14674, m3_14675, PY_14669, world_14670); Value n3_14752 = f1629(add(X_14745, lean5_14747), Value(v2_14749), PX_14668, z_14674, m3_14675, PY_14669, world_14670);
(void)({ const Value t26648 = c2_14664; ({ const Value t26649[] = {element(p_14750, 0.0), element(p_14750, 1.0)}; invoke(t26648, NM(139), SITE(17686), t26649, uint32_t(2)); }); });
(void)({ const Value t26650 = c2_14664; ({ const Value t26651[] = {element(q__14751, 0.0), element(q__14751, 1.0)}; invoke(t26650, NM(138), SITE(17687), t26651, uint32_t(2)); }); });
(void)({ const Value t26652 = c2_14664; ({ const Value t26653[] = {element(n3_14752, 0.0), element(n3_14752, 1.0)}; invoke(t26652, NM(138), SITE(17688), t26653, uint32_t(2)); }); });
}
}
(void)({ const Value t26656 = ({ const Value t26654[] = {({ const Value t26655[] = {col_14679, G.BLACK5_1132, Value(0.5)}; call(mixc12_14666, undefined, t26655, uint32_t(3)); }), Value((0.5 * see3_14697))}; call(css11_14665, undefined, t26654, uint32_t(2)); }); set(c2_14664, NM(131), t26656, SITE(17689)); t26656; });
(void)({ const double t26657 = Jmax(0.6, (0.05 * num(m3_14675))); set(c2_14664, NM(135), Value(t26657), SITE(17690)); t26657; });
(void)({ const Value t26658 = c2_14664; invoke(t26658, NM(136), SITE(17691), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t26659 = c2_14664; invoke(t26659, NM(132), SITE(17692), nullptr, uint32_t(0)); });
double G14_14753 = 4.4;
{ double i_14754 = (std::floor((num(a2_14676) / G14_14753)) - 1.0);
for (; ({ double t26661 = i_14754; (t26661 <= ((num(b_14677) / G14_14753) + 1.0)); }); (i_14754 = (i_14754 + 1.0))) {
{
if (less(({ const Value t26662[] = {get(q2_14662, NM(78), SITE(17693)), Value(i_14754), Value(7.0)}; call(G.hash_29, undefined, t26662, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_14755 = (({ double t26664 = i_14754; (t26664 + (0.7 * num(({ const Value t26663[] = {sd_14685, Value(1095.0), Value(i_14754)}; call(G.hash_29, undefined, t26663, uint32_t(3)); })))); }) * G14_14753); Value t_14756 = ({ const Value t26665[] = {Value(X_14755)}; call(top2_14678, undefined, t26665, uint32_t(1)); }); Value h4_14757 = ({ const Value t26666[] = {sd_14685, Value(1096.0), Value(i_14754)}; call(G.hash_29, undefined, t26666, uint32_t(3)); }); double H5_14758 = (num(t_14756) * (0.4 + (0.42 * num(({ const Value t26667[] = {sd_14685, Value(1097.0), Value(i_14754)}; call(G.hash_29, undefined, t26667, uint32_t(3)); }))))); double sw_14759 = (num(({ const Value t26668[] = {sd_14685, Value(1098.0), Value(i_14754)}; call(G.hash_29, undefined, t26668, uint32_t(3)); })) - 0.5); double w_14760 = (0.05 + (0.09 * num(h4_14757)));
if (less(t_14756, Value(2.0), 0)) {
continue;
}
Value P14_14761 = ({ const Value t26669 = listed({listed({Value((sw_14759 * 0.9)), Value(H5_14758)}), listed({Value(((sw_14759 * 0.5) + 0.16)), Value((H5_14758 * 0.74))}), listed({Value(((sw_14759 * 0.5) - 0.1)), Value((H5_14758 * 0.5))}), listed({Value(((sw_14759 * 0.1) + 0.12)), Value((H5_14758 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t26670[] = {Value(function(w1635, "", 1, {Value(X_14755)}, 2))}; invoke(t26669, NM(41), SITE(17694), t26670, uint32_t(1)); }); });
(void)({ const Value t26671 = P14_14761; ({ const Value t26672[] = {Value(function(w1636, "", 2, {Value(w_14760), c2_14664, PX_14668, z_14674, m3_14675, PY_14669, world_14670}, 2))}; invoke(t26671, NM(12), SITE(17695), t26672, uint32_t(1)); }); });
{ double e_14768 = 4.0;
for (; (e_14768 >= 0.0); (e_14768 = (e_14768 - 1.0))) {
{
Value g_14769 = ({ Value t26675 = ({ Value t26674 = element(element(P14_14761, e_14768), 0.0); add(t26674, Value(((w_14760 * e_14768) / 4.0))); }); f1629(t26675, element(element(P14_14761, e_14768), 1.0), PX_14668, z_14674, m3_14675, PY_14669, world_14670); });
(void)({ const Value t26676 = c2_14664; ({ const Value t26677[] = {element(g_14769, 0.0), element(g_14769, 1.0)}; invoke(t26676, NM(138), SITE(17696), t26677, uint32_t(2)); }); });
}
} }
if (less(h4_14757, Value(0.45), 1)) {
{
Value u_14770 = ({ Value t26678 = element(element(P14_14761, 2.0), 0.0); f1629(t26678, element(element(P14_14761, 2.0), 1.0), PX_14668, z_14674, m3_14675, PY_14669, world_14670); }); Value v_14771 = f1629(Value((X_14755 + (((sw_14759 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_14757)))))), Value((H5_14758 * 0.8)), PX_14668, z_14674, m3_14675, PY_14669, world_14670); Value k_14772 = ({ Value t26679 = add(element(element(P14_14761, 2.0), 0.0), Value(0.1)); f1629(t26679, Value((num(element(element(P14_14761, 2.0), 1.0)) - 0.3)), PX_14668, z_14674, m3_14675, PY_14669, world_14670); });
(void)({ const Value t26680 = c2_14664; ({ const Value t26681[] = {element(u_14770, 0.0), element(u_14770, 1.0)}; invoke(t26680, NM(139), SITE(17697), t26681, uint32_t(2)); }); });
(void)({ const Value t26682 = c2_14664; ({ const Value t26683[] = {element(v_14771, 0.0), element(v_14771, 1.0)}; invoke(t26682, NM(138), SITE(17698), t26683, uint32_t(2)); }); });
(void)({ const Value t26684 = c2_14664; ({ const Value t26685[] = {element(k_14772, 0.0), element(k_14772, 1.0)}; invoke(t26684, NM(138), SITE(17699), t26685, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t26688 = ({ const Value t26686[] = {({ const Value t26687[] = {col_14679, G.BLACK5_1132, Value(0.45)}; call(mixc12_14666, undefined, t26687, uint32_t(3)); }), Value((0.38 * see3_14697))}; call(css11_14665, undefined, t26686, uint32_t(2)); }); set(c2_14664, NM(49), t26688, SITE(17700)); t26688; });
(void)({ const Value t26689 = c2_14664; invoke(t26689, NM(134), SITE(17701), nullptr, uint32_t(0)); });
for (Walk t26690(listed({Value(0.0), Value(1.0)})); t26690.next();) { Value o2_14773 = t26690.now();
{
(void)({ const Value t26691 = c2_14664; invoke(t26691, NM(132), SITE(17702), nullptr, uint32_t(0)); });
double G22_14774 = 7.5;
{ double i_14775 = (std::floor((num(a2_14676) / G22_14774)) - 1.0);
for (; ({ double t26693 = i_14775; (t26693 <= ((num(b_14677) / G22_14774) + 1.0)); }); (i_14775 = (i_14775 + 1.0))) {
{
if (less(({ const Value t26694[] = {get(q2_14662, NM(78), SITE(17703)), Value(i_14775), Value(8.0)}; call(G.hash_29, undefined, t26694, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_14776 = (({ double t26696 = i_14775; (t26696 + (0.6 * num(({ const Value t26695[] = {sd_14685, Value(1099.0), Value(i_14775)}; call(G.hash_29, undefined, t26695, uint32_t(3)); })))); }) * G22_14774); Value t_14777 = ({ const Value t26697[] = {Value(X_14776)}; call(top2_14678, undefined, t26697, uint32_t(1)); }); double W6_14778 = (1.6 + (2.4 * num(({ const Value t26698[] = {sd_14685, Value(1100.0), Value(i_14775)}; call(G.hash_29, undefined, t26698, uint32_t(3)); })))); double H5_14779 = ({ double t26700 = (num(t_14777) * 0.5); Jmin(t26700, (W6_14778 * (0.24 + (0.16 * num(({ const Value t26699[] = {sd_14685, Value(1101.0), Value(i_14775)}; call(G.hash_29, undefined, t26699, uint32_t(3)); })))))); }); Value l_14780 = f1629(Value((X_14776 - W6_14778)), Value((-0.1)), PX_14668, z_14674, m3_14675, PY_14669, world_14670); Value r__14781 = f1629(Value((X_14776 + W6_14778)), Value((-0.1)), PX_14668, z_14674, m3_14675, PY_14669, world_14670); Value h4_14782 = f1629(Value(X_14776), Value(H5_14779), PX_14668, z_14674, m3_14675, PY_14669, world_14670); Value f__14783 = f1629(Value((X_14776 + (0.25 * W6_14778))), Value((-0.1)), PX_14668, z_14674, m3_14675, PY_14669, world_14670);
if (less(t_14777, Value(2.0), 0)) {
continue;
}
(void)({ const Value t26701 = c2_14664; ({ const Value t26702[] = {element(h4_14782, 0.0), element(h4_14782, 1.0)}; invoke(t26701, NM(139), SITE(17704), t26702, uint32_t(2)); }); });
if (equal(o2_14773, Value(((side7_14696 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t26703 = c2_14664; ({ const Value t26704[] = {Value(({ Value t26705 = element(h4_14782, 0.0); (num(t26705) - ((W6_14778 * 0.42) * num(m3_14675))); })), element(h4_14782, 1.0), Value(({ Value t26706 = element(h4_14782, 0.0); (num(t26706) - ((W6_14778 * 0.55) * num(m3_14675))); })), ({ Value t26707 = element(h4_14782, 1.0); add(t26707, Value(((H5_14779 * 0.92) * num(m3_14675)))); }), element(l_14780, 0.0), element(l_14780, 1.0)}; invoke(t26703, NM(334), SITE(17705), t26704, uint32_t(6)); }); });
(void)({ const Value t26708 = c2_14664; ({ const Value t26709[] = {element(f__14783, 0.0), element(f__14783, 1.0)}; invoke(t26708, NM(138), SITE(17706), t26709, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t26710 = c2_14664; ({ const Value t26711[] = {({ Value t26712 = element(h4_14782, 0.0); add(t26712, Value(((W6_14778 * 0.42) * num(m3_14675)))); }), element(h4_14782, 1.0), ({ Value t26713 = element(h4_14782, 0.0); add(t26713, Value(((W6_14778 * 0.55) * num(m3_14675)))); }), ({ Value t26714 = element(h4_14782, 1.0); add(t26714, Value(((H5_14779 * 0.92) * num(m3_14675)))); }), element(r__14781, 0.0), element(r__14781, 1.0)}; invoke(t26710, NM(334), SITE(17707), t26711, uint32_t(6)); }); });
(void)({ const Value t26715 = c2_14664; ({ const Value t26716[] = {element(f__14783, 0.0), element(f__14783, 1.0)}; invoke(t26715, NM(138), SITE(17708), t26716, uint32_t(2)); }); });
}
}
(void)({ const Value t26717 = c2_14664; invoke(t26717, NM(137), SITE(17709), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t26721 = ({ const Value t26718[] = {(truthy(o2_14773) ? ({ const Value t26719[] = {col_14679, G.BLACK5_1132, Value(0.16)}; call(mixc12_14666, undefined, t26719, uint32_t(3)); }) : ({ const Value t26720[] = {col_14679, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_14689))}; call(mixc12_14666, undefined, t26720, uint32_t(3)); })), Value(0.92)}; call(css11_14665, undefined, t26718, uint32_t(2)); }); set(c2_14664, NM(49), t26721, SITE(17710)); t26721; });
(void)({ const Value t26722 = c2_14664; invoke(t26722, NM(134), SITE(17711), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t26723 = tones_14698; ({ const Value t26724[] = {Value(function(w1637, "", 2, {Value(side7_14696), Value(see3_14697), c2_14664, css11_14665, mixc12_14666, col_14679}, 2))}; invoke(t26723, NM(12), SITE(17712), t26724, uint32_t(1)); }); });
if (less(crisp_14682, Value(0.04), 1)) {
{
Value deep4_14789 = ({ const Value t26725[] = {col_14679, G.BLACK5_1132, Value(0.52)}; call(mixc12_14666, undefined, t26725, uint32_t(3)); }); Value up6_14790 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_14684) {
for (Walk t26726(listed({Value(0.0), Value(1.0)})); t26726.next();) { Value lit6_14802 = t26726.now();
{
(void)({ const Value t26727 = c2_14664; invoke(t26727, NM(132), SITE(17713), nullptr, uint32_t(0)); });
(void)f1639(3.1, 1020.0, 0.34, Value(function(w1640, "", 3, {sd_14685, m3_14675, lit6_14802, dip2_14687, c2_14664, PX_14668, z_14674, PY_14669, world_14670}, 2)), a2_14676, b_14677, sd_14685, top2_14678, q2_14662);
(void)({ const Value t26730 = ({ const Value t26728[] = {(truthy(lit6_14802) ? ({ const Value t26729[] = {col_14679, up6_14790, Value((0.4 * day17_14689))}; call(mixc12_14666, undefined, t26729, uint32_t(3)); }) : deep4_14789), Value(((truthy(lit6_14802) ? 0.35 : 0.62) * num(crisp_14682)))}; call(css11_14665, undefined, t26728, uint32_t(2)); }); set(c2_14664, NM(49), t26730, SITE(17714)); t26730; });
(void)({ const Value t26731 = c2_14664; invoke(t26731, NM(134), SITE(17715), nullptr, uint32_t(0)); });
}
}
}
if (soil_14684) {
{
Value S37_14813 = Value(array()); double line8_14814 = (1.1 + (2.2 * num(({ const Value t26732[] = {get(q2_14662, NM(78), SITE(17716)), Value(31.0)}; call(G.hash_29, undefined, t26732, uint32_t(2)); }))));
(void)f1639(0.62, 1030.0, 0.5, Value(function(w1641, "", 3, {sd_14685, Value(line8_14814), S37_14813}, 2)), a2_14676, b_14677, sd_14685, top2_14678, q2_14662);
(void)f1639(1.25, 1040.0, 0.55, Value(function(w1642, "", 3, {sd_14685, S37_14813}, 2)), a2_14676, b_14677, sd_14685, top2_14678, q2_14662);
Value tint4_14816 = listed({({ const Value t26733[] = {({ const Value t26734[] = {({ const Value t26735 = L2_14667; ({ const Value t26736[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t26735, NM(229), SITE(17717), t26736, uint32_t(1)); }); }), Value(0.2)}; call(frost_14671, undefined, t26734, uint32_t(2)); }), col_14679, Value(0.35)}; call(mixc12_14666, undefined, t26733, uint32_t(3)); }), ({ const Value t26737[] = {({ const Value t26738[] = {({ const Value t26739 = L2_14667; ({ const Value t26740[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t26739, NM(229), SITE(17718), t26740, uint32_t(1)); }); }), Value(0.2)}; call(frost_14671, undefined, t26738, uint32_t(2)); }), col_14679, Value(0.35)}; call(mixc12_14666, undefined, t26737, uint32_t(3)); })});
(void)({ const Value t26741 = c2_14664; invoke(t26741, NM(132), SITE(17719), nullptr, uint32_t(0)); });
for (Walk t26742(S37_14813); t26742.next();) { Value s2_14843 = t26742.now();
(void)f1643(s2_14843, 0.0, (num(element(s2_14843, 2.0)) * 0.28), 1.18, m3_14675, c2_14664, PX_14668, z_14674, PY_14669, world_14670);
}
(void)({ const Value t26744 = ({ const Value t26743[] = {deep4_14789, Value((0.55 * num(crisp_14682)))}; call(css11_14665, undefined, t26743, uint32_t(2)); }); set(c2_14664, NM(49), t26744, SITE(17720)); t26744; });
(void)({ const Value t26745 = c2_14664; invoke(t26745, NM(134), SITE(17721), nullptr, uint32_t(0)); });
for (Walk t26746(listed({Value(0.0), Value(1.0)})); t26746.next();) { Value e_14844 = t26746.now();
{
(void)({ const Value t26747 = c2_14664; invoke(t26747, NM(132), SITE(17722), nullptr, uint32_t(0)); });
for (Walk t26748(S37_14813); t26748.next();) { Value s2_14845 = t26748.now();
if (equal(Value(double(i32(num(element(s2_14845, 3.0))) & i32(1.0))), e_14844)) {
(void)f1643(s2_14845, 0.0, 0.0, 1.0, m3_14675, c2_14664, PX_14668, z_14674, PY_14669, world_14670);
}
}
(void)({ const Value t26750 = ({ const Value t26749[] = {element(tint4_14816, e_14844), crisp_14682}; call(css11_14665, undefined, t26749, uint32_t(2)); }); set(c2_14664, NM(49), t26750, SITE(17723)); t26750; });
(void)({ const Value t26751 = c2_14664; invoke(t26751, NM(134), SITE(17724), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26752 = c2_14664; invoke(t26752, NM(132), SITE(17725), nullptr, uint32_t(0)); });
for (Walk t26753(S37_14813); t26753.next();) { Value s2_14846 = t26753.now();
(void)({ double t26754 = ((-0.12) * num(element(s2_14846, 2.0))); f1643(s2_14846, t26754, ((-0.26) * num(element(s2_14846, 2.0))), 0.6, m3_14675, c2_14664, PX_14668, z_14674, PY_14669, world_14670); });
}
(void)({ const Value t26757 = ({ const Value t26755[] = {({ const Value t26756[] = {element(tint4_14816, 0.0), up6_14790, Value((0.5 * day17_14689))}; call(mixc12_14666, undefined, t26756, uint32_t(3)); }), Value((0.5 * num(crisp_14682)))}; call(css11_14665, undefined, t26755, uint32_t(2)); }); set(c2_14664, NM(49), t26757, SITE(17726)); t26757; });
(void)({ const Value t26758 = c2_14664; invoke(t26758, NM(134), SITE(17727), nullptr, uint32_t(0)); });
}
}
if (soil_14684) {
{
for (Walk t26759(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t26759.next();) { const Value t26760 = listOf(t26759.now()); Value d_14847 = element(t26760, 0.0); Value al_14848 = element(t26760, 1.0);
{
(void)({ const Value t26761 = c2_14664; invoke(t26761, NM(132), SITE(17728), nullptr, uint32_t(0)); });
(void)({ const Value t26762 = pts3_14673; ({ const Value t26763[] = {Value(function(w1644, "", 2, {c2_14664}, 2))}; invoke(t26762, NM(12), SITE(17729), t26763, uint32_t(1)); }); });
{ Value i_14851 = lengthOf(pts3_14673, SITE(17730));
for (; truthy(({ const double t26765 = num(i_14851); i_14851 = Value((t26765 - 1.0)); t26765; })); ) {
{
Value p_14852 = element(pts3_14673, i_14851); Value X_14853 = element(p_14852, 3.0);
(void)({ const Value t26766 = c2_14664; ({ const Value t26767[] = {element(p_14852, 0.0), Value(({ double t26773 = ({ Value t26768 = element(p_14852, 1.0); (num(t26768) - num(element(p_14852, 2.0))); }); (t26773 + ({ Value t26772 = element(p_14852, 2.0); Jmin(num(t26772), ((num(d_14847) * ({ double t26771 = (0.62 + (0.22 * num(({ const Value t26769[] = {sd_14685, Value(987.0), Value((num(X_14853) / 2.6))}; call(G.noise_30, undefined, t26769, uint32_t(3)); })))); (t26771 + (0.16 * num(({ const Value t26770[] = {sd_14685, Value(988.0), Value((num(X_14853) / 0.9))}; call(G.noise_30, undefined, t26770, uint32_t(3)); })))); })) * num(m3_14675))); })); }))}; invoke(t26766, NM(138), SITE(17731), t26767, uint32_t(2)); }); });
}
} }
(void)({ const Value t26774 = c2_14664; invoke(t26774, NM(137), SITE(17732), nullptr, uint32_t(0)); });
(void)({ const Value t26777 = ({ const Value t26775[] = {({ const Value t26776[] = {col_14679, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc12_14666, undefined, t26776, uint32_t(3)); }), al_14848}; call(css11_14665, undefined, t26775, uint32_t(2)); }); set(c2_14664, NM(49), t26777, SITE(17733)); t26777; });
(void)({ const Value t26778 = c2_14664; invoke(t26778, NM(134), SITE(17734), nullptr, uint32_t(0)); });
}
}
if ((less(white2_14672, Value(0.4), 2) && less(m3_14675, Value(6.0), 1))) {
{
(void)({ const Value t26779 = c2_14664; invoke(t26779, NM(132), SITE(17735), nullptr, uint32_t(0)); });
(void)f1639(0.8, 1050.0, 0.5, Value(function(w1645, "", 3, {sd_14685, c2_14664, m3_14675, PX_14668, z_14674, PY_14669, world_14670}, 2)), a2_14676, b_14677, sd_14685, top2_14678, q2_14662);
(void)({ const Value t26782 = ({ const Value t26780[] = {({ const Value t26781[] = {col_14679, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc12_14666, undefined, t26781, uint32_t(3)); }), Value((0.6 * num(crisp_14682)))}; call(css11_14665, undefined, t26780, uint32_t(2)); }); set(c2_14664, NM(131), t26782, SITE(17736)); t26782; });
(void)({ const double t26783 = Jmax(0.7, (0.045 * num(m3_14675))); set(c2_14664, NM(135), Value(t26783), SITE(17737)); t26783; });
(void)({ const Value t26784 = c2_14664; invoke(t26784, NM(136), SITE(17738), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26785 = c2_14664; invoke(t26785, NM(132), SITE(17739), nullptr, uint32_t(0)); });
(void)f1639(2.3, 1060.0, 0.42, Value(function(w1646, "", 3, {sd_14685, c2_14664, m3_14675, PX_14668, z_14674, PY_14669, world_14670}, 2)), a2_14676, b_14677, sd_14685, top2_14678, q2_14662);
(void)({ const Value t26788 = ({ const Value t26786[] = {({ const Value t26787[] = {ground4_14680, G.BLACK5_1132, Value(0.12)}; call(mixc12_14666, undefined, t26787, uint32_t(3)); }), Value((0.9 * num(crisp_14682)))}; call(css11_14665, undefined, t26786, uint32_t(2)); }); set(c2_14664, NM(49), t26788, SITE(17740)); t26788; });
(void)({ const Value t26789 = c2_14664; invoke(t26789, NM(134), SITE(17741), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_14672, Value(0.4), 1)) {
{
(void)({ const Value t26790 = c2_14664; invoke(t26790, NM(132), SITE(17742), nullptr, uint32_t(0)); });
{ double e_14869 = (-9.0);
for (; (e_14869 < 14.0); (e_14869 = (e_14869 + 1.0))) {
{
double base9_14870 = (soil_14684 ? (0.6 + ((e_14869 + 9.0) * 1.5)) : ({ double t26793 = (e_14869 * 1.35); (t26793 + (0.7 * num(({ const Value t26792[] = {get(q2_14662, NM(78), SITE(17743)), Value(e_14869)}; call(G.hash_29, undefined, t26792, uint32_t(2)); })))); })); double th_14871 = ((0.12 + (0.26 * num(({ const Value t26794[] = {get(q2_14662, NM(78), SITE(17744)), Value(e_14869), Value(3.0)}; call(G.hash_29, undefined, t26794, uint32_t(3)); })))) * num(white2_14672));
if ((soil_14684 && (base9_14870 > high4_14690))) {
break;
}
Value run9_14873 = Value(array()); double was_14874 = 0.0; Value last3_14875 = null;
for (Walk t26795(pts3_14673); t26795.next();) { Value p_14882 = t26795.now();
{
Value X_14883 = element(p_14882, 3.0); double on13_14884 = (num(({ const Value t26796[] = {sd_14685, Value((996.0 + double(i32(e_14869) & i32(3.0)))), Value(({ double t26797 = (num(X_14883) / (soil_14684 ? 2.4 : 5.0)); (t26797 + (e_14869 * 3.0)); }))}; call(G.noise_30, undefined, t26796, uint32_t(3)); })) - (soil_14684 ? 0.42 : (-0.06))); double y_14885 = ({ Value t26802 = element(p_14882, 1.0); (num(t26802) - (({ double t26801 = (base9_14870 + ((num(X_14883) - mid6_14688) * num(dip2_14687))); (t26801 + (soil_14684 ? (1.1 * num(({ const Value t26798[] = {sd_14685, Value((1070.0 + double(i32(e_14869) & i32(7.0)))), Value((num(X_14883) / 4.0))}; call(G.noise_30, undefined, t26798, uint32_t(3)); }))) : (0.5 * num(({ const Value t26799[] = {sd_14685, Value(995.0), Value(({ double t26800 = (num(X_14883) / 14.0); (t26800 + (e_14869 * 0.3)); }))}; call(G.noise_30, undefined, t26799, uint32_t(3)); }))))); }) * num(m3_14675))); });
if (truthy(({ const Value t26803 = last3_14875; !truthy(t26803) ? t26803 : Value(!((on13_14884 > 0.0) == (was_14874 > 0.0))); }))) {
{
double u_14886 = ({ double t26804 = was_14874; (t26804 / (was_14874 - on13_14884)); });
(void)({ const Value t26805 = run9_14873; ({ const Value t26806[] = {listed({({ const Value t26807[] = {element(last3_14875, 0.0), element(p_14882, 0.0), Value(u_14886)}; call(G.mix_26, undefined, t26807, uint32_t(3)); }), ({ const Value t26808[] = {element(last3_14875, 1.0), Value(y_14885), Value(u_14886)}; call(G.mix_26, undefined, t26808, uint32_t(3)); }), Value(0.0)})}; invoke(t26805, NM(5), SITE(17745), t26806, uint32_t(1)); }); });
if ((on13_14884 <= 0.0)) {
{
(void)f1647(run9_14873, c2_14664);
(void)(run9_14873 = Value(array()));
}
}
}
}
if ((on13_14884 > 0.0)) {
(void)({ const Value t26809 = run9_14873; ({ const Value t26810[] = {listed({element(p_14882, 0.0), Value(y_14885), Value(({ double t26812 = (th_14871 * num(m3_14675)); (t26812 * num(({ const Value t26811[] = {Value(on13_14884), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t26811, uint32_t(3)); }))); }))})}; invoke(t26809, NM(5), SITE(17746), t26810, uint32_t(1)); }); });
}
(void)(was_14874 = on13_14884);
(void)(last3_14875 = listed({element(p_14882, 0.0), Value(y_14885)}));
}
}
(void)f1647(run9_14873, c2_14664);
}
} }
(void)({ const Value t26814 = ({ const Value t26813[] = {sno_14681, Value(0.85)}; call(css11_14665, undefined, t26813, uint32_t(2)); }); set(c2_14664, NM(49), t26814, SITE(17747)); t26814; });
(void)({ const Value t26815 = c2_14664; invoke(t26815, NM(134), SITE(17748), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t26816 = c2_14664; invoke(t26816, NM(132), SITE(17749), nullptr, uint32_t(0)); });
(void)({ const Value t26817 = c2_14664; ({ const Value t26818[] = {x02_14693, Value((yb_14692 + 4.0))}; invoke(t26817, NM(139), SITE(17750), t26818, uint32_t(2)); }); });
for (Walk t26819(pts3_14673); t26819.next();) { Value p_14889 = t26819.now();
(void)({ const Value t26820 = c2_14664; ({ const Value t26821[] = {element(p_14889, 0.0), Value(({ Value t26823 = element(p_14889, 1.0); (num(t26823) - ({ Value t26822 = element(p_14889, 2.0); Jmin(num(t26822), (f1649(element(p_14889, 3.0), sd_14685) * num(m3_14675))); })); }))}; invoke(t26820, NM(138), SITE(17751), t26821, uint32_t(2)); }); });
}
(void)({ const Value t26824 = c2_14664; ({ const Value t26825[] = {x12_14694, Value((yb_14692 + 4.0))}; invoke(t26824, NM(138), SITE(17752), t26825, uint32_t(2)); }); });
(void)({ const Value t26826 = c2_14664; invoke(t26826, NM(137), SITE(17753), nullptr, uint32_t(0)); });
(void)({ const Value t26829 = ({ const Value t26827[] = {(less(white2_14672, Value(0.4), 1) ? sno_14681 : ({ const Value t26828[] = {col_14679, G.BLACK5_1132, Value(0.18)}; call(mixc12_14666, undefined, t26828, uint32_t(3)); })), Value((less(white2_14672, Value(0.4), 1) ? 0.9 : 0.8))}; call(css11_14665, undefined, t26827, uint32_t(2)); }); set(c2_14664, NM(49), t26829, SITE(17754)); t26829; });
(void)({ const Value t26830 = c2_14664; invoke(t26830, NM(134), SITE(17755), nullptr, uint32_t(0)); });
}
return undefined;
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
// foam 50906
double f1913(double i_17685, Value world_17095, double n3_17660, double i0_17663, Box* time_17108, Value z_17661) { Globals& G = *now_; 
return ({ Value t32756 = ({ const Value t32752[] = {Value(({ double t32754 = (0.35 + (0.9 * num(({ const Value t32753[] = {get(world_17095, NM(72), SITE(21226)), Value((759.0 + n3_17660)), Value(((i0_17663 + i_17685) * 0.83))}; call(G.noise_30, undefined, t32753, uint32_t(3)); })))); (t32754 + (0.35 * std::sin(((num(time_17108->v) * 0.8) + ((i0_17663 + i_17685) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp_25, undefined, t32752, uint32_t(3)); }); (num(t32756) * num(({ const Value t32755[] = {Value((1500.0 / num(z_17661))), Value(0.5), Value(1.5)}; call(G.clamp_25, undefined, t32755, uint32_t(3)); }))); });
}
// w2 51853
double f1973(double k2_18190, double m3_18049) { 
return ((3.4 - (2.5 * k2_18190)) * m3_18049);
}
// function 50412
Value w2148(const Call& c) { (void)c;     Value b_19250 = c[0]; 
return Value(less(get(b_19250, NM(173), SITE(23679)), Value(400.0), 1));
}
// function 50412
Value w2149(const Call& c) { (void)c;   Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_17094 = c.fn->held_()[2]; Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_19251 = c[0]; Value i_19252 = c[1]; Value l_19253 = c[2]; 
return Value(((equal(({ const Value t36953 = l_19253; ({ const Value t36954[] = {b_19251}; invoke(t36953, NM(328), SITE(23680), t36954, uint32_t(1)); }); }), i_19252) && ({ Value t36957 = ({ Value t36955 = get(b_19251, NM(81), SITE(23681)); add(t36955, get(b_19251, NM(314), SITE(23682))); }); less(t36957, Value((num(s2_17116->v) - (({ double t36956 = ((num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(23683)))) + 60.0); (t36956 * num(add(get(b_19251, NM(305), SITE(23684)), dz_17106->v))); }) / num(f3_17114->v)))), 1); })) && ({ double t36960 = ({ Value t36958 = get(b_19251, NM(81), SITE(23685)); (num(t36958) - num(get(b_19251, NM(314), SITE(23686)))); }); less(Value(t36960), add(s2_17116->v, Value((({ double t36959 = ((num(right_17124->v) - num(carX_17120->v)) + 60.0); (t36959 * num(add(get(b_19251, NM(305), SITE(23687)), dz_17106->v))); }) / num(f3_17114->v)))), 0); })));
}
// function 53666
Value w2210(const Call& c) { (void)c;   const Value c2_19541 = c.fn->held_()[0]; const Value x_19545 = c.fn->held_()[1]; const double a2_19550 = num(c.fn->held_()[2]); const Value b_19551 = c.fn->held_()[3]; const Value w_19547 = c.fn->held_()[4]; const double base9_19565 = num(c.fn->held_()[5]); Box* lo_19561 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span6_19564 = num(c.fn->held_()[7]); const Value h4_19548 = c.fn->held_()[8]; const Value air_19563 = c.fn->held_()[9];  Value q2_19589 = c[0]; Value i_19590 = c[1]; 
return ({ const Value t37394 = c2_19541; const Value t37395 = element(t37394, (truthy(i_19590) ? TX(87) : TX(88))); ({ const Value t37396[] = {f2206(element(q2_19589, 0.0), x_19545, a2_19550, b_19551, w_19547), Value(f2207(element(q2_19589, 1.0), base9_19565, lo_19561, span6_19564, h4_19548, air_19563))}; call(t37395, t37394, t37396, uint32_t(2)); }); });
}
// at11 58518
Value f2317(double e_20289, double j_20290, Value z_20291, Value sd_20282, Value zs_20283) { Globals& G = *now_; 
double G14_20292 = (5.6 + (num(z_20291) * 0.034));
return listed({Value((((j_20290 + (0.5 * double(i32(e_20289) & i32(1.0)))) + (0.5 * (num(({ const Value t38911[] = {sd_20282, Value(1790.0), Value(e_20289), Value(j_20290)}; call(G.hash_29, undefined, t38911, uint32_t(4)); })) - 0.5))) * G14_20292)), add(z_20291, Value(({ double t38913 = ((num(element(zs_20283, Jmin(13.0, (e_20289 + 1.0)))) - num(z_20291)) * 0.4); (t38913 * (num(({ const Value t38912[] = {sd_20282, Value(1791.0), Value(e_20289), Value(j_20290)}; call(G.hash_29, undefined, t38912, uint32_t(4)); })) - 0.5)); })))});
}
// halo3 63672
Value f2421(Value K_21013) { Globals& G = *now_; 
double v_21014 = ({ Value t40422 = get(get(K_21013, NM(190), SITE(25858)), NM(179), SITE(25859)); (num(t40422) * num(({ const Value t40420 = get(K_21013, NM(90), SITE(25860)); ({ const Value t40421[] = {get(K_21013, NM(81), SITE(25861)), call(G.LIGHTS_1778, undefined, nullptr, uint32_t(0))}; invoke(t40420, NM(266), SITE(25862), t40421, uint32_t(2)); }); }))); });
if ((v_21014 < 0.03)) {
return undefined;
}
const Value t40423 = K_21013; needObject(t40423); Value c2_21015 = get(t40423, NM(99), SITE(25863)); Value L2_21016 = get(t40423, NM(190), SITE(25864)); Value y_21017 = ({ const Value t40424 = K_21013; ({ const Value t40425[] = {({ const Value t40426 = get(K_21013, NM(90), SITE(25865)); ({ const Value t40427[] = {get(K_21013, NM(81), SITE(25866))}; invoke(t40426, NM(338), SITE(25867), t40427, uint32_t(1)); }); }), Value(900.0)}; invoke(t40424, NM(261), SITE(25868), t40425, uint32_t(2)); }); }); double H5_21018 = (truthy(get(get(K_21013, NM(204), SITE(25871)), NM(155), SITE(25872))) ? (num(get(get(K_21013, NM(204), SITE(25869)), NM(155), SITE(25870))) * 0.42) : 340.0); Value g_21019 = ({ const Value t40428 = c2_21015; ({ const Value t40429[] = {Value(0.0), Value((num(y_21017) - H5_21018)), Value(0.0), y_21017}; invoke(t40428, NM(225), SITE(25873), t40429, uint32_t(4)); }); });
(void)({ const Value t40430 = g_21019; ({ const Value t40431[] = {Value(0.0), ({ const Value t40432 = K_21013; ({ const Value t40433[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t40432, NM(188), SITE(25874), t40433, uint32_t(2)); }); })}; invoke(t40430, NM(226), SITE(25875), t40431, uint32_t(2)); }); });
(void)({ const Value t40434 = g_21019; ({ const Value t40435[] = {Value(0.55), ({ const Value t40436 = K_21013; ({ const Value t40437[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_21014))}; invoke(t40436, NM(188), SITE(25876), t40437, uint32_t(2)); }); })}; invoke(t40434, NM(226), SITE(25877), t40435, uint32_t(2)); }); });
(void)({ const Value t40438 = g_21019; ({ const Value t40439[] = {Value(1.0), ({ const Value t40440 = K_21013; ({ const Value t40441[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_21014))}; invoke(t40440, NM(188), SITE(25878), t40441, uint32_t(2)); }); })}; invoke(t40438, NM(226), SITE(25879), t40439, uint32_t(2)); }); });
(void)({ const Value t40442 = g_21019; set(c2_21015, NM(49), t40442, SITE(25880)); t40442; });
(void)({ const Value t40443 = c2_21015; ({ const Value t40444[] = {get(get(K_21013, NM(204), SITE(25881)), NM(0), SITE(25882)), Value((num(y_21017) - H5_21018)), Value(({ Value t40445 = get(K_21013, NM(264), SITE(25883)); (num(t40445) - num(get(get(K_21013, NM(204), SITE(25884)), NM(0), SITE(25885)))); })), Value((H5_21018 + 4.0))}; invoke(t40443, NM(235), SITE(25886), t40444, uint32_t(4)); }); });
(void)({ L2_21016; undefined; });
return undefined;
}
// tarp 66634
Value w2519(const Call& c) { (void)c;     Value S37_21725 = c[0]; Value x_21726 = c[1]; Value w_21727 = c[2]; Value h4_21728 = c[3]; Value col_21729 = c[4]; Value t41918 = c[5]; if (t41918.undef()) t41918 = Value(object()); const Value t41919 = t41918; needObject(t41919); Value stripe_21730 = get(t41919, NM(549), SITE(26865)); Value t41920 = get(t41919, NM(391), SITE(26866)); if (t41920.undef()) t41920 = Value(0.25); Value slope2_21731 = t41920; 
const Value t41921 = S37_21725; needObject(t41921); Value P14_21732 = get(t41921, NM(601), SITE(26867)); Value mat5_21733 = get(t41921, NM(197), SITE(26868)); Value r_21734 = get(t41921, NM(97), SITE(26869));
(void)({ const Value t41922 = P14_21732; ({ const Value t41923[] = {listed({listed({listed({Value(((num(x_21726) - (num(w_21727) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_21726) - (num(w_21727) / 2.0)) + 0.1)), h4_21728})}), listed({listed({Value((num(add(x_21726, Value((num(w_21727) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_21726, Value((num(w_21727) / 2.0)))) - 0.1)), add(h4_21728, slope2_21731)})})}), get(S37_21725, NM(583), SITE(26870)), get(S37_21725, NM(781), SITE(26871))}; invoke(t41922, NM(205), SITE(26872), t41923, uint32_t(3)); }); });
Value top2_21735 = listed({listed({Value(((num(x_21726) - (num(w_21727) / 2.0)) - 0.3)), Value((num(h4_21728) - 0.16))}), listed({Value((num(x_21726) - (num(w_21727) / 2.0))), add(h4_21728, Value(0.12))}), listed({add(x_21726, Value((num(w_21727) * 0.1))), Value((num(add(h4_21728, Value((num(slope2_21731) * 0.6)))) - 0.05))}), listed({add(add(x_21726, Value((num(w_21727) / 2.0))), Value(0.1)), add(add(h4_21728, slope2_21731), Value(0.12))}), listed({add(add(x_21726, Value((num(w_21727) / 2.0))), Value(0.35)), Value((num(add(h4_21728, slope2_21731)) - 0.2))})}); Value low9_21736 = Value(array());
{ double e_21737 = 6.0;
for (; (e_21737 >= 0.0); (e_21737 = (e_21737 - 1.0))) {
(void)({ const Value t41925 = low9_21736; ({ const Value t41926[] = {listed({Value(({ double t41928 = ((num(x_21726) - (num(w_21727) / 2.0)) - 0.3); (t41928 + (({ Value t41927 = add(w_21727, Value(0.65)); (num(t41927) * e_21737); }) / 6.0)); })), Value(({ double t41932 = ({ double t41930 = ({ double t41929 = (num(h4_21728) - 0.18); (t41929 + (((num(slope2_21731) * e_21737) / 6.0) * 0.9)); }); (t41930 - (truthy(double(i32(e_21737) & i32(1.0))) ? 0.0 : 0.13)); }); (t41932 - (0.04 * num(({ const Value t41931[] = {Value((40.0 + e_21737))}; call(r_21734, undefined, t41931, uint32_t(1)); })))); }))})}; invoke(t41925, NM(5), SITE(26873), t41926, uint32_t(1)); }); });
} }
(void)({ const Value t41933 = P14_21732; ({ const Value t41934[] = {({ Arr* t41935 = array(2); spread(t41935, top2_21735); spread(t41935, low9_21736); Value{t41935}; }), ({ const Value t41936[] = {col_21729}; call(mat5_21733, undefined, t41936, uint32_t(1)); })}; invoke(t41933, NM(203), SITE(26874), t41934, uint32_t(2)); }); });
if (truthy(stripe_21730)) {
{ double e_21738 = 0.0;
for (; (e_21738 < 3.0); (e_21738 = (e_21738 + 1.0))) {
{
double a2_21739 = ({ double t41938 = (num(x_21726) - (num(w_21727) / 2.0)); (t41938 + (num(w_21727) * (0.08 + (e_21738 * 0.33)))); }); double b_21740 = (num(w_21727) * 0.15); Value y_21741 = add(h4_21728, Value((num(slope2_21731) * (0.08 + (e_21738 * 0.33)))));
(void)({ const Value t41939 = P14_21732; ({ const Value t41940[] = {listed({listed({Value(a2_21739), add(y_21741, Value(0.08))}), listed({Value((a2_21739 + b_21740)), add(y_21741, Value(0.1))}), listed({Value(((a2_21739 + b_21740) + 0.06)), Value((num(y_21741) - 0.24))}), listed({Value((a2_21739 - 0.04)), Value((num(y_21741) - 0.24))})}), ({ const Value t41941[] = {stripe_21730}; call(mat5_21733, undefined, t41941, uint32_t(1)); }), Value(false)}; invoke(t41939, NM(203), SITE(26875), t41940, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 66705
Value w2530(const Call& c) { (void)c;   const Value n3_21830 = c.fn->held_()[0];  Value q2_21839 = c[0]; 
return ({ const double t42071 = Jmod(num(n3_21830), num(q2_21839)); truthy(t42071) ? Value(t42071) : Value(equal(q2_21839, Value(1.0))); });
}
// function 70104
Value w2649(const Call& c) { (void)c;   const Value css11_22809 = c.fn->held_()[0]; const Value mixc12_22810 = c.fn->held_()[1]; const Value tone3_22811 = c.fn->held_()[2]; const Value z_22800 = c.fn->held_()[3]; const Value L2_22808 = c.fn->held_()[4];  Value q2_22817 = c[0]; 
return ({ const Value t44174[] = {({ const Value t44175[] = {({ const Value t44176[] = {z_22800, ({ const Value t44177 = L2_22808; ({ const Value t44178[] = {q2_22817}; invoke(t44177, NM(229), SITE(28224), t44178, uint32_t(1)); }); })}; call(tone3_22811, undefined, t44176, uint32_t(2)); }), get(L2_22808, NM(62), SITE(28225)), Value((0.1 + (0.42 * (1.0 - num(get(L2_22808, NM(223), SITE(28226)))))))}; call(mixc12_22810, undefined, t44175, uint32_t(3)); })}; call(css11_22809, undefined, t44174, uint32_t(1)); });
}
// function 77809
Value w2778(const Call& c) { (void)c;   const double X_23985 = num(c.fn->held_()[0]); const double G14_23979 = num(c.fn->held_()[1]); const Value wide3_23976 = c.fn->held_()[2];  Value q2_23990 = c[0]; 
return Value(((equal(get(q2_23990, NM(9), SITE(29608)), TX(159)) && less(get(q2_23990, NM(74), SITE(29609)), Value(90.0), 0)) && ({ double t46592 = std::fabs(((X_23985 + (G14_23979 / 2.0)) - num(get(q2_23990, NM(81), SITE(29610))))); less(Value(t46592), add(({ const Value t46591 = element(wide3_23976, get(q2_23990, NM(140), SITE(29611))); truthy(t46591) ? t46591 : Value(12.0); }), Value((G14_23979 * 0.4))), 0); })));
}
// function 83383
Value w2905(const Call& c) { (void)c;   const Value c2_25054 = c.fn->held_()[0];   
return ({ const Value t49105 = c2_25054; invoke(t49105, NM(134), SITE(31041), nullptr, uint32_t(0)); });
}
// heap4 84085
Value f2992(Value K_25534, Value Q_25535, Value U2_25536, Value X_25537, Value i_25538) { Globals& G = *now_; 
if (truthy(get(K_25534, NM(1557), SITE(31727)))) {
return ({ const Value t50236[] = {K_25534, Q_25535, TX(1600), G.heap4_5656, X_25537, Value(55.0), i_25538, Value(22.0), Value(7.0)}; call(G.still4_2447, undefined, t50236, uint32_t(9)); });
}
double z_25539 = 55.0; const Value t50238 = listOf(({ const Value t50237[] = {K_25534, Q_25535, U2_25536, X_25537, Value(z_25539)}; call(G.spot3_2448, undefined, t50237, uint32_t(5)); })); Value P14_25540 = element(t50238, 0.0); Value m3_25541 = element(t50238, 1.0); Value t_25542 = element(t50238, 2.0); const Value t50239 = K_25534; needObject(t50239); Value time_25543 = get(t50239, NM(94), SITE(31728)); double u_25544 = Jmod(num(({ double t50241 = (num(time_25543) * 0.09); add(Value(t50241), ({ const Value t50240[] = {i_25538, Value(4.0)}; call(G.hash_29, undefined, t50240, uint32_t(2)); })); })), 1.0); Value reach5_25545 = ((u_25544 < 0.5) ? ({ const Value t50242[] = {Value(u_25544), Value(0.04), Value(0.4)}; call(G.ease_28, undefined, t50242, uint32_t(3)); }) : Value((1.0 - num(({ const Value t50243[] = {Value(u_25544), Value(0.55), Value(0.92)}; call(G.ease_28, undefined, t50243, uint32_t(3)); }))))); bool full_25546 = ((u_25544 > 0.3) && (u_25544 < 0.88));
(void)({ const Value t50244 = P14_25540; ({ const Value t50245[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t50246[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_25542, undefined, t50246, uint32_t(1)); })}; invoke(t50244, NM(203), SITE(31729), t50245, uint32_t(2)); }); });
{ double e2_25550 = 0.0;
for (; (e2_25550 < 14.0); (e2_25550 = (e2_25550 + 1.0))) {
(void)({ const Value t50248 = P14_25540; ({ const Value t50249[] = {Value((1.8 + (6.4 * num(({ const Value t50250[] = {i_25538, Value(e2_25550)}; call(G.hash_29, undefined, t50250, uint32_t(2)); }))))), Value((0.2 + ({ double t50253 = (1.6 * num(({ const Value t50251[] = {i_25538, Value(e2_25550), Value(2.0)}; call(G.hash_29, undefined, t50251, uint32_t(3)); }))); (t50253 * (1.0 - (std::fabs((num(({ const Value t50252[] = {i_25538, Value(e2_25550)}; call(G.hash_29, undefined, t50252, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t50254[] = {i_25538, Value(e2_25550), Value(3.0)}; call(G.hash_29, undefined, t50254, uint32_t(3)); }))))), ({ const Value t50255[] = {(truthy(Jmod(e2_25550, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_25542, undefined, t50255, uint32_t(1)); }), Value(true)}; invoke(t50248, NM(207), SITE(31730), t50249, uint32_t(5)); }); });
} }
(void)({ const Value t50256 = P14_25540; ({ const Value t50257[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t50258[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_25542, undefined, t50258, uint32_t(1)); }), Value(true)}; invoke(t50256, NM(204), SITE(31731), t50257, uint32_t(6)); }); });
(void)({ const Value t50259 = P14_25540; ({ const Value t50260[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t50261[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_25542, undefined, t50261, uint32_t(1)); }), Value(true)}; invoke(t50259, NM(204), SITE(31732), t50260, uint32_t(6)); }); });
(void)({ const Value t50262 = P14_25540; ({ const Value t50263[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t50264[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_25542, undefined, t50264, uint32_t(1)); }), Value(true)}; invoke(t50262, NM(204), SITE(31733), t50263, uint32_t(6)); }); });
(void)({ const Value t50265 = P14_25540; ({ const Value t50266[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t50267 = K_25534; ({ const Value t50268[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t50267, NM(188), SITE(31734), t50268, uint32_t(2)); }); }), Value(true)}; invoke(t50265, NM(204), SITE(31735), t50266, uint32_t(6)); }); });
Value a2_25547 = ({ const Value t50269[] = {Value(1.15), Value(0.5), reach5_25545}; call(G.mix_26, undefined, t50269, uint32_t(3)); }); Value e_25548 = listed({Value(((-1.8) + (std::cos(num(a2_25547)) * 3.0))), Value((1.5 + (std::sin(num(a2_25547)) * 3.0)))}); Value q2_25549 = listed({({ Value t50271 = element(e_25548, 0.0); add(t50271, ({ const Value t50270[] = {Value(0.5), Value(2.0), reach5_25545}; call(G.mix_26, undefined, t50270, uint32_t(3)); })); }), Value(({ Value t50273 = element(e_25548, 1.0); (num(t50273) - num(({ const Value t50272[] = {Value(1.2), Value(2.2), reach5_25545}; call(G.mix_26, undefined, t50272, uint32_t(3)); }))); }))});
(void)({ const Value t50274 = P14_25540; ({ const Value t50275[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_25548, q2_25549})}), ({ const Value t50276[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_25542, undefined, t50276, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_25541))))}; invoke(t50274, NM(205), SITE(31736), t50275, uint32_t(3)); }); });
(void)({ const Value t50277 = P14_25540; ({ const Value t50278[] = {listed({listed({Value((num(element(q2_25549, 0.0)) - 0.5)), add(element(q2_25549, 1.0), Value(0.1))}), listed({Value((num(element(q2_25549, 0.0)) - 0.35)), Value((num(element(q2_25549, 1.0)) - 0.75))}), listed({add(element(q2_25549, 0.0), Value(0.5)), Value((num(element(q2_25549, 1.0)) - 0.8))}), listed({add(element(q2_25549, 0.0), Value(0.6)), element(q2_25549, 1.0)})}), ({ const Value t50279[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_25542, undefined, t50279, uint32_t(1)); })}; invoke(t50277, NM(203), SITE(31737), t50278, uint32_t(2)); }); });
if (full_25546) {
(void)({ const Value t50280 = P14_25540; ({ const Value t50281[] = {add(element(q2_25549, 0.0), Value(0.05)), add(element(q2_25549, 1.0), Value(0.05)), Value(0.4), ({ const Value t50282[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_25542, undefined, t50282, uint32_t(1)); }), Value(true)}; invoke(t50280, NM(207), SITE(31738), t50281, uint32_t(5)); }); });
}
(void)({ const Value t50283[] = {K_25534, P14_25540, Value(2.6), Value(0.8), Value(1.6), m3_25541, add(i_25538, Value(7.0)), Value(4.0)}; call(G.dusty_2449, undefined, t50283, uint32_t(8)); });
if (less(({ const Value t50284[] = {i_25538, Value(6.0)}; call(G.hash_29, undefined, t50284, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t50288 = (num(X_25537) - 6.2); f2919(K_25534, Value(t50288), Value((z_25539 - 0.1)), ({ Obj* t50285 = object(4); copyInto(t50285, ({ const Value t50286 = get(G.LOOKS2_2445, NM(1581), SITE(31739)); ({ const Value t50287[] = {Value(((num(i_25538) * 17.0) + 3.0))}; invoke(t50286, NM(351), SITE(31740), t50287, uint32_t(1)); }); })); t50285->put(NM(84), element(listed({TX(452), TX(743), TX(1998)}), Jmod(std::fabs(num(i_25538)), 3.0))); t50285->put(NM(85), Value(1.0)); t50285->put(NM(1), Value(double(i32(num(i_25538)) & i32(31.0)))); Value{t50285}; }), MISSING); });
}
return undefined;
}
Value w2992(const Call& c) { (void)c;  return Value(f2992(c[0], c[1], c[2], c[3], c[4])); }
// inside5 84204
Value f3000(Value K_25614, Value Q_25615) { Globals& G = *now_; 
const Value t50538 = Q_25615; needObject(t50538); Value h4_25616 = get(t50538, NM(155), SITE(31880)); const Value t50539 = K_25614; needObject(t50539); Value L2_25617 = get(t50539, NM(190), SITE(31881)); Value css11_25618 = get(t50539, NM(188), SITE(31882)); Value mixc12_25619 = get(t50539, NM(189), SITE(31883)); Value box10_25620 = get(t50539, NM(204), SITE(31884)); Value right_25621 = get(t50539, NM(264), SITE(31885)); Value bot_25622 = get(t50539, NM(258), SITE(31886)); Value yh_25623 = get(t50539, NM(574), SITE(31887)); Value c2_25624 = get(t50539, NM(99), SITE(31888)); Value time_25625 = get(t50539, NM(94), SITE(31889)); Value day17_25626 = ({ const Value t50540[] = {get(K_25614, NM(68), SITE(31890))}; call(G.lampDay_2415, undefined, t50540, uint32_t(1)); }); Value D9_25627 = get(h4_25616, NM(98), SITE(31891)); Value warm14_25630 = ({ Value t50541 = made(SHAPE(460), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t50541, get(h4_25616, NM(9), SITE(31892))); }); Value fog_25631 = ({ const Value t50542[] = {({ const Value t50543[] = {warm14_25630, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc12_25619, undefined, t50543, uint32_t(3)); }), warm14_25630, day17_25626}; call(mixc12_25619, undefined, t50542, uint32_t(3)); });
Value back4_25634 = ({ const Value t50544[] = {f3001(0.9, mixc12_25619, day17_25626), fog_25631, Value(0.5)}; call(mixc12_25619, undefined, t50544, uint32_t(3)); });
(void)({ const Value t50546 = ({ const Value t50545[] = {back4_25634}; call(css11_25618, undefined, t50545, uint32_t(1)); }); set(c2_25624, NM(49), t50546, SITE(31893)); t50546; });
(void)({ const Value t50547 = c2_25624; ({ const Value t50548[] = {get(box10_25620, NM(0), SITE(31894)), get(box10_25620, NM(33), SITE(31895)), Value((num(right_25621) - num(get(box10_25620, NM(0), SITE(31896))))), Value((num(bot_25622) - num(get(box10_25620, NM(33), SITE(31897)))))}; invoke(t50547, NM(235), SITE(31898), t50548, uint32_t(4)); }); });
(void)({ yh_25623; undefined; });
{
Value z_25642 = D9_25627; double T4_25643 = 150.0; const Value t50550 = listOf(({ const Value t50549[] = {K_25614, z_25642, Value(T4_25643)}; call(G.span3_2414, undefined, t50549, uint32_t(3)); })); Value x02_25644 = element(t50550, 0.0); Value x12_25645 = element(t50550, 1.0); double hi_25646 = Jmin(num(({ const Value t50551[] = {K_25614, z_25642}; call(G.up2_2427, undefined, t50551, uint32_t(2)); })), 240.0);
{ double i_25647 = std::floor((num(x02_25644) / T4_25643));
for (; ({ double t50553 = i_25647; (t50553 <= std::ceil((num(x12_25645) / T4_25643))); }); (i_25647 = (i_25647 + 1.0))) {
{
double v_25648 = std::floor((num(({ const Value t50554[] = {get(h4_25616, NM(72), SITE(31899)), Value(7500.0), Value(i_25647)}; call(G.hash_29, undefined, t50554, uint32_t(3)); })) * 4.0)); double X_25649 = ((i_25647 + 0.5) * T4_25643);
(void)({ const Value t50555[] = {K_25614, glue({TX(2002), get(h4_25616, NM(9), SITE(31900)), TX(470), get(h4_25616, NM(72), SITE(31901)), TX(470), Value(v_25648), TX(470), Value(hi_25646)}), Value((T4_25643 + 1.0)), Value((-4.0)), Value(hi_25646), ({ const Value t50556 = K_25614; ({ const Value t50557[] = {Value(X_25649), z_25642}; invoke(t50556, NM(260), SITE(31902), t50557, uint32_t(2)); }); }), ({ const Value t50558 = K_25614; ({ const Value t50559[] = {({ const Value t50560 = Q_25615; ({ const Value t50561[] = {Value(X_25649)}; invoke(t50560, NM(336), SITE(31903), t50561, uint32_t(1)); }); }), z_25642}; invoke(t50558, NM(261), SITE(31904), t50559, uint32_t(2)); }); }), Value(({ Value t50562 = get(K_25614, NM(154), SITE(31905)); (num(t50562) / num(add(z_25642, get(K_25614, NM(249), SITE(31906))))); })), Value(function(w3005, "", 1, {Value(T4_25643), h4_25616, Value(v_25648)}, 2))}; call(G.lay_5622, undefined, t50555, uint32_t(9)); });
}
} }
}
(void)({ Value t50565 = ({ const Value t50563[] = {f3001(0.8, mixc12_25619, day17_25626), fog_25631, Value(0.4)}; call(mixc12_25619, undefined, t50563, uint32_t(3)); }); f2906(K_25614, Q_25615, D9_25627, t50565, ({ const Value t50564[] = {f3002(0.8, mixc12_25619, day17_25626), fog_25631, Value(0.3)}; call(mixc12_25619, undefined, t50564, uint32_t(3)); })); });

if (equal(get(h4_25616, NM(9), SITE(31907)), TX(138))) {
{
{ double i_25653 = 0.0;
for (; (i_25653 < 3.0); (i_25653 = (i_25653 + 1.0))) {
(void)({ Value t50573 = ({ Value t50571 = get(h4_25616, NM(100), SITE(31908)); add(t50571, Value(({ double t50570 = ({ Value t50567 = get(h4_25616, NM(169), SITE(31909)); (num(t50567) - num(get(h4_25616, NM(100), SITE(31910)))); }); (t50570 * ({ double t50569 = (0.2 + (0.3 * i_25653)); (t50569 + (0.08 * num(({ const Value t50568[] = {get(h4_25616, NM(72), SITE(31911)), Value(i_25653)}; call(G.hash_29, undefined, t50568, uint32_t(2)); })))); })); }))); }); double t50574 = (num(D9_25627) - 6.0); f2914(K_25614, Q_25615, t50573, t50574, 22.0, 120.0, ({ Value t50572 = get(h4_25616, NM(72), SITE(31912)); add(t50572, Value(i_25653)); })); });
} }
(void)({ const Value t50575[] = {K_25614, fog_25631, Value(0.2)}; call(G.haze_2428, undefined, t50575, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(690.0), f3004(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f2902(K_25614, Q_25615, 690.0, made(SHAPE(461), {Value(330.0), Value(0.5)}));
(void)f2894(K_25614, Q_25615, Value(680.0), made(SHAPE(462), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f2899(K_25614, Q_25615, 624.0, made(SHAPE(463), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3006(620.0, 0.7, K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626);
(void)f2909(K_25614, Q_25615, 600.0, 190.0, day17_25626, MISSING);
(void)({ const Value t50576[] = {K_25614, fog_25631, Value(0.16)}; call(G.haze_2428, undefined, t50576, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(500.0), f3004(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f2910(K_25614, Q_25615, Value(505.0), MISSING);
(void)f2894(K_25614, Q_25615, Value(480.0), made(SHAPE(462), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f2899(K_25614, Q_25615, 424.0, made(SHAPE(463), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f2911(K_25614, Q_25615, 430.0, 44.0, undefined);
(void)f3006(420.0, 0.5, K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626);
(void)f2909(K_25614, Q_25615, 400.0, 170.0, day17_25626, MISSING);
(void)({ const Value t50577[] = {K_25614, fog_25631, Value(0.13)}; call(G.haze_2428, undefined, t50577, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(350.0), f3004(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f2902(K_25614, Q_25615, 345.0, made(SHAPE(461), {Value(260.0), Value(0.42)}));
(void)f2894(K_25614, Q_25615, Value(330.0), made(SHAPE(462), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f2899(K_25614, Q_25615, 294.0, made(SHAPE(463), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3006(290.0, 0.35, K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626);
(void)f2909(K_25614, Q_25615, 270.0, 150.0, day17_25626, MISSING);
(void)({ const Value t50578[] = {K_25614, fog_25631, Value(0.1)}; call(G.haze_2428, undefined, t50578, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(235.0), f3004(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f2910(K_25614, Q_25615, Value(240.0), 0.7);
(void)f2894(K_25614, Q_25615, Value(220.0), made(SHAPE(462), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f2899(K_25614, Q_25615, 173.0, made(SHAPE(464), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3006(170.0, 0.22, K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626);
(void)({ const Value t50579[] = {K_25614, fog_25631, Value(0.06)}; call(G.haze_2428, undefined, t50579, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(160.0), f3004(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f3009(K_25614, Q_25615, 150.0, 0.7);
(void)f2894(K_25614, Q_25615, Value(140.0), made(SHAPE(465), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f2911(K_25614, Q_25615, 112.0, 15.0, made(SHAPE(466), {Value(1.0)}));
(void)f2903(K_25614, Q_25615, Value(105.0), f3004(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f2910(K_25614, Q_25615, Value(104.0), 0.75);
(void)f2894(K_25614, Q_25615, Value(92.0), made(SHAPE(467), {TX(166), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3009(K_25614, Q_25615, 78.0, 0.6);
}
} else {
if (equal(get(h4_25616, NM(9), SITE(31913)), TX(167))) {
{
{ double i_25654 = 0.0;
for (; (i_25654 < 5.0); (i_25654 = (i_25654 + 1.0))) {
(void)({ Value t50589 = ({ Value t50585 = get(h4_25616, NM(100), SITE(31914)); add(t50585, Value(({ double t50584 = ({ Value t50581 = get(h4_25616, NM(169), SITE(31915)); (num(t50581) - num(get(h4_25616, NM(100), SITE(31916)))); }); (t50584 * ({ double t50583 = (0.1 + (0.2 * i_25654)); (t50583 + (0.08 * num(({ const Value t50582[] = {get(h4_25616, NM(72), SITE(31917)), Value(i_25654)}; call(G.hash_29, undefined, t50582, uint32_t(2)); })))); })); }))); }); double t50590 = (num(D9_25627) - 6.0); double t50591 = (10.0 + (16.0 * num(({ const Value t50586[] = {get(h4_25616, NM(72), SITE(31918)), Value(i_25654), Value(2.0)}; call(G.hash_29, undefined, t50586, uint32_t(3)); })))); double t50592 = (60.0 + (40.0 * num(({ const Value t50587[] = {get(h4_25616, NM(72), SITE(31919)), Value(i_25654), Value(3.0)}; call(G.hash_29, undefined, t50587, uint32_t(3)); })))); f2914(K_25614, Q_25615, t50589, t50590, t50591, t50592, ({ Value t50588 = get(h4_25616, NM(72), SITE(31920)); add(t50588, Value(i_25654)); })); });
} }
(void)({ const Value t50593[] = {K_25614, fog_25631, Value(0.2)}; call(G.haze_2428, undefined, t50593, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(600.0), f3004(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f2894(K_25614, Q_25615, Value(585.0), made(SHAPE(462), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f2899(K_25614, Q_25615, 544.0, made(SHAPE(463), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3006(540.0, 0.65, K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626);
(void)f2909(K_25614, Q_25615, 520.0, 200.0, day17_25626, MISSING);
(void)({ const Value t50594[] = {K_25614, fog_25631, Value(0.12)}; call(G.haze_2428, undefined, t50594, uint32_t(3)); });
(void)f3009(K_25614, Q_25615, 500.0, 0.6);
(void)f3012(K_25614, Q_25615, day17_25626, fog_25631);
for (Walk t50595(listed({Value(330.0), Value(205.0)})); t50595.next();) { Value z_25655 = t50595.now();
{
(void)f3014(K_25614, Q_25615, z_25655, fog_25631);
(void)({ double t50596 = (num(z_25655) - 30.0); f3006(t50596, (num(z_25655) / 700.0), K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626); });
(void)f2909(K_25614, Q_25615, (num(z_25655) - 40.0), 170.0, day17_25626, MISSING);
}
}
(void)f3018(K_25614, Q_25615, 255.0);
(void)f3020(K_25614, Q_25615);
(void)f3024(K_25614, Q_25615);
(void)f2903(K_25614, Q_25615, Value(62.0), f3003(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc12_25619, L2_25617), MISSING);
}
} else {
if (equal(get(h4_25616, NM(9), SITE(31921)), TX(1964))) {
{
(void)({ const Value t50597[] = {K_25614, fog_25631, Value(0.16)}; call(G.haze_2428, undefined, t50597, uint32_t(3)); });

(void)f2903(K_25614, Q_25615, Value(330.0), f3004(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f3007(325.0, 46.0, K_25614, Q_25615);
(void)f3008(300.0, 60.0, 26.0, 58.0, 0.8, K_25614, Q_25615);
(void)f2899(K_25614, Q_25615, 263.0, made(SHAPE(468), {TX(2003), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3006(260.0, 0.6, K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626);
(void)({ const Value t50598[] = {K_25614, fog_25631, Value(0.12)}; call(G.haze_2428, undefined, t50598, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(215.0), f3004(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f3008(205.0, 52.0, 18.0, 46.0, 0.7, K_25614, Q_25615);
(void)f2911(K_25614, Q_25615, 180.0, 9.0, made(SHAPE(466), {Value(1.0)}));
(void)f3006(160.0, 0.4, K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626);
(void)({ const Value t50599[] = {K_25614, fog_25631, Value(0.07)}; call(G.haze_2428, undefined, t50599, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(142.0), f3004(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f3007(140.0, 11.0, K_25614, Q_25615);
(void)f3025(K_25614, Q_25615, 120.0);
(void)f3008(108.0, 44.0, 8.0, 26.0, 0.6, K_25614, Q_25615);
(void)f2894(K_25614, Q_25615, Value(100.0), made(SHAPE(467), {TX(166), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f2903(K_25614, Q_25615, Value(84.0), f3003(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc12_25619, L2_25617), MISSING);
(void)f3008(72.0, 38.0, 3.0, 12.0, 0.6, K_25614, Q_25615);
(void)f3006(66.0, 0.15, K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626);
}
} else {
{
(void)({ const Value t50600[] = {K_25614, fog_25631, Value(0.2)}; call(G.haze_2428, undefined, t50600, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(420.0), f3004(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f2894(K_25614, Q_25615, Value(410.0), made(SHAPE(465), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3006(360.0, 0.6, K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626);
(void)f2909(K_25614, Q_25615, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_25626)))), 0.3);
(void)({ const Value t50601[] = {K_25614, fog_25631, Value(0.14)}; call(G.haze_2428, undefined, t50601, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(290.0), f3004(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f2894(K_25614, Q_25615, Value(280.0), made(SHAPE(465), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3026(K_25614, Q_25615, 240.0, 46.0);
(void)f3006(210.0, 0.35, K_25614, Q_25615, mixc12_25619, fog_25631, day17_25626);
(void)({ const Value t50602[] = {K_25614, fog_25631, Value(0.08)}; call(G.haze_2428, undefined, t50602, uint32_t(3)); });
(void)f2903(K_25614, Q_25615, Value(190.0), f3004(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc12_25619, fog_25631, L2_25617), MISSING);
(void)f2894(K_25614, Q_25615, Value(180.0), made(SHAPE(465), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3029(K_25614, Q_25615, 140.0);
(void)f2903(K_25614, Q_25615, Value(122.0), f3003(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc12_25619, L2_25617), MISSING);
(void)f2910(K_25614, Q_25615, Value(126.0), 0.5);
(void)f2894(K_25614, Q_25615, Value(104.0), made(SHAPE(465), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3026(K_25614, Q_25615, 88.0, 19.0);
(void)({ double t50605 = (Jround((num(get(K_25614, NM(81), SITE(31922))) / 70.0)) * 70.0); f2915(K_25614, t50605, 104.0, add(({ const Value t50603 = Q_25615; ({ const Value t50604[] = {get(K_25614, NM(81), SITE(31923))}; invoke(t50603, NM(336), SITE(31924), t50604, uint32_t(1)); }); }), Value(10.0)), 1.4, 5.0); });
}
}
}
}
if (truthy(get(K_25614, NM(1557), SITE(31925)))) {
return undefined;
}
(void)f2932(K_25614, Q_25615);
(void)({ Value t50607 = ({ const Value t50606[] = {f3001(0.0, mixc12_25619, day17_25626), G.BLACK15_2412, Value(0.12)}; call(mixc12_25619, undefined, t50606, uint32_t(3)); }); f2906(K_25614, Q_25615, Value(41.0), t50607, f3002(0.0, mixc12_25619, day17_25626)); });
return undefined;
}
// r 84455
Value f3021(double n3_25786, Value Q_25772, Value z_25773, Box* i_25779) { Globals& G = *now_; 
return ({ const Value t50955[] = {get(Q_25772, NM(72), SITE(32122)), Value((7650.0 + n3_25786)), z_25773, i_25779->v}; call(G.hash_29, undefined, t50955, uint32_t(4)); });
}
// function 85889
Value w3131(const Call& c) { (void)c;   const Value K_26609 = c.fn->held_()[0]; const Value q2_26613 = c.fn->held_()[1];   
return f3135(K_26609, q2_26613);
}
// greenboard 90016
Value f3351(Value K_28216, Value P14_28217, double a2_28218, double b_28219, double w_28220, double h4_28221, double X_28222, Value two6_28223) { Globals& G = *now_; if (missing(two6_28223)) two6_28223 = Value(false); 
Value f3_28224 = ({ const Value t56350[] = {K_28216}; call(G.near6_1913, undefined, t56350, uint32_t(1)); }); Value q2_28225 = ({ const Value t56351[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_28224, undefined, t56351, uint32_t(1)); }); double k_28226 = std::fabs(Jround((X_28222 / 119.0))); Value ink_28227 = ({ const Value t56352 = K_28216; ({ const Value t56353[] = {({ const Value t56354 = K_28216; ({ const Value t56355[] = {({ const Value t56356 = get(K_28216, NM(190), SITE(35287)); ({ const Value t56357[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t56356, NM(229), SITE(35288), t56357, uint32_t(1)); }); }), G.WHITE23_2619, Value((0.5 * num(({ const Value t56358[] = {K_28216}; call(G.eve3_2639, undefined, t56358, uint32_t(1)); }))))}; invoke(t56354, NM(189), SITE(35289), t56355, uint32_t(3)); }); }), Value(0.97)}; invoke(t56352, NM(188), SITE(35290), t56353, uint32_t(2)); }); });
(void)({ const Value t56359 = P14_28217; ({ const Value t56360[] = {Value(a2_28218), Value(b_28219), Value(w_28220), Value(h4_28221), q2_28225}; invoke(t56359, NM(204), SITE(35291), t56360, uint32_t(5)); }); });
(void)({ const Value t56361 = P14_28217; ({ const Value t56362[] = {listed({listed({listed({Value((a2_28218 + 0.12)), Value((b_28219 + 0.12))}), listed({Value(((a2_28218 + w_28220) - 0.12)), Value((b_28219 + 0.12))}), listed({Value(((a2_28218 + w_28220) - 0.12)), Value(((b_28219 + h4_28221) - 0.12))}), listed({Value((a2_28218 + 0.12)), Value(((b_28219 + h4_28221) - 0.12))}), listed({Value((a2_28218 + 0.12)), Value((b_28219 + 0.12))})})}), ink_28227, Value(Jmax(0.8, (0.05 * num(get(P14_28217, NM(191), SITE(35292))))))}; invoke(t56361, NM(205), SITE(35293), t56362, uint32_t(3)); }); });
Value n3_28228 = element(G.EXITS_2725, Jmod(k_28226, 12.0));
(void)({ const Value t56363 = P14_28217; ({ const Value t56364[] = {n3_28228, Value((a2_28218 + (w_28220 * 0.56))), Value((b_28219 + (h4_28221 * (truthy(two6_28223) ? 0.56 : 0.42)))), Value(Jmin((h4_28221 * 0.4), ((w_28220 * 0.62) / num(lengthOf(n3_28228, SITE(35294)))))), ink_28227}; invoke(t56363, NM(60), SITE(35295), t56364, uint32_t(5)); }); });
if (truthy(two6_28223)) {
(void)({ const Value t56365 = P14_28217; ({ const Value t56366[] = {element(G.EXITS_2725, Jmod((k_28226 + 5.0), 12.0)), Value((a2_28218 + (w_28220 * 0.56))), Value((b_28219 + (h4_28221 * 0.14))), Value(Jmin((h4_28221 * 0.3), ((w_28220 * 0.5) / 3.0))), ink_28227}; invoke(t56365, NM(60), SITE(35296), t56366, uint32_t(5)); }); });
}
(void)({ const Value t56367 = P14_28217; ({ const Value t56368[] = {Value((a2_28218 + 0.3)), Value((b_28219 + (h4_28221 * 0.62))), Value((w_28220 * 0.16)), Value((h4_28221 * 0.24)), ({ const Value t56369 = K_28216; ({ const Value t56370[] = {({ const Value t56371 = get(K_28216, NM(190), SITE(35297)); ({ const Value t56372[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t56371, NM(229), SITE(35298), t56372, uint32_t(1)); }); })}; invoke(t56369, NM(188), SITE(35299), t56370, uint32_t(1)); }); })}; invoke(t56367, NM(204), SITE(35300), t56368, uint32_t(5)); }); });
(void)({ const Value t56373 = P14_28217; ({ const Value t56374[] = {Value(toStr(Value((Jmod(k_28226, 28.0) + 1.0)))), Value(((a2_28218 + 0.3) + (w_28220 * 0.08))), Value((b_28219 + (h4_28221 * 0.66))), Value((h4_28221 * 0.18)), ({ const Value t56375 = K_28216; ({ const Value t56376[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t56375, NM(188), SITE(35301), t56376, uint32_t(1)); }); })}; invoke(t56373, NM(60), SITE(35302), t56374, uint32_t(5)); }); });
(void)({ const Value t56377 = P14_28217; ({ const Value t56378[] = {listed({listed({Value((a2_28218 + (w_28220 * 0.1))), Value((b_28219 + (h4_28221 * 0.14)))}), listed({Value((a2_28218 + (w_28220 * 0.1))), Value((b_28219 + (h4_28221 * 0.34)))}), listed({Value((a2_28218 + (w_28220 * 0.06))), Value((b_28219 + (h4_28221 * 0.34)))}), listed({Value((a2_28218 + (w_28220 * 0.12))), Value((b_28219 + (h4_28221 * 0.5)))}), listed({Value((a2_28218 + (w_28220 * 0.18))), Value((b_28219 + (h4_28221 * 0.34)))}), listed({Value((a2_28218 + (w_28220 * 0.14))), Value((b_28219 + (h4_28221 * 0.34)))}), listed({Value((a2_28218 + (w_28220 * 0.14))), Value((b_28219 + (h4_28221 * 0.14)))})}), ink_28227, Value(false)}; invoke(t56377, NM(203), SITE(35303), t56378, uint32_t(3)); }); });
return undefined;
}
// ok2 90029
bool f3353(Value X_28251, Value K_28229) { Globals& G = *now_; 
return equal(({ Value t56539; t56539 = ({ const Value t56541 = ({ const Value t56540[] = {K_28229, X_28251}; call(G.lookAt2_2696, undefined, t56540, uint32_t(2)); }); if (t56541.none()) goto L56538; get(t56541, NM(351), SITE(35383)); }); L56538: t56539; }), TX(2064));
}
// function 90491
Value w3391(const Call& c) { (void)c;   const double x_28523 = num(c.fn->held_()[0]); const Value d_28533 = c.fn->held_()[1]; const double w_28524 = num(c.fn->held_()[2]); const double h4_28528 = num(c.fn->held_()[3]);  Value __28534 = c[0]; Value e_28535 = c[1]; 
return listed({listed({Value(({ double t57177 = ((x_28523 + ((num(d_28533) * w_28524) * 0.34)) - (w_28524 * 0.13)); (t57177 + (((num(e_28535) * w_28524) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t57178 = ((x_28523 + ((num(d_28533) * w_28524) * 0.34)) - (w_28524 * 0.13)); (t57178 + (((num(e_28535) * w_28524) * 0.26) / 6.0)); })), Value(h4_28528)})});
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
// function 91318
Value w3451(const Call& c) { (void)c;   const Value a2_29060 = c.fn->held_()[0];  Value e_29064 = c[0]; 
return listed({listed({add(a2_29060, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_29064)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_29060, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_29064)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// steephouse 92224
Value f3463(Value K_29117, Value P14_29118, Value x_29119, Value k_29120, Value s2_29121) { Globals& G = *now_; 
Value f3_29122 = ({ const Value t58990[] = {K_29117}; call(G.near6_1913, undefined, t58990, uint32_t(1)); }); bool end_29123 = less(({ const Value t58991[] = {s2_29121, Value(3.0)}; call(G.hash_29, undefined, t58991, uint32_t(2)); }), Value(0.5), 0); bool white2_29124 = less(get(K_29117, NM(300), SITE(36580)), Value(0.45), 1); Value thatch_29125 = ({ const Value t58992[] = {(white2_29124 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH2_2758)}; call(f3_29122, undefined, t58992, uint32_t(1)); }); Value wood4_29126 = ({ const Value t58993[] = {element(G.WOOD2_2732, 1.0)}; call(f3_29122, undefined, t58993, uint32_t(1)); }); double w_29127 = ((end_29123 ? 10.0 : 18.0) * num(k_29120)); double h4_29128 = (3.0 * num(k_29120)); double R3_29129 = (10.5 * num(k_29120));
(void)({ const Value t58994 = P14_29118; ({ const Value t58995[] = {Value((num(x_29119) - (w_29127 / 2.0))), Value(0.0), Value(w_29127), Value(h4_29128), ({ const Value t58996[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_29122, undefined, t58996, uint32_t(1)); })}; invoke(t58994, NM(204), SITE(36581), t58995, uint32_t(5)); }); });
(void)({ const Value t58997[] = {K_29117, P14_29118, Value((num(x_29119) - (w_29127 * 0.42))), Value((0.5 * num(k_29120))), Value((w_29127 * 0.36)), Value((1.9 * num(k_29120))), wood4_29126, s2_29121}; call(G.lattice2_2736, undefined, t58997, uint32_t(8)); });
(void)({ const Value t58998[] = {K_29117, P14_29118, add(x_29119, Value((w_29127 * 0.04))), Value((0.5 * num(k_29120))), Value((w_29127 * 0.36)), Value((1.9 * num(k_29120))), Value(5.0), add(s2_29121, Value(1.0)), wood4_29126}; call(G.shoji_2735, undefined, t58998, uint32_t(9)); });
if (end_29123) {
{
double e_29130 = ((w_29127 / 2.0) + (1.1 * num(k_29120)));
(void)({ const Value t58999 = P14_29118; ({ const Value t59000[] = {listed({listed({Value((num(x_29119) - e_29130)), Value((h4_29128 - (0.5 * num(k_29120))))}), listed({x_29119, Value(((h4_29128 + R3_29129) + (0.6 * num(k_29120))))}), listed({add(x_29119, Value(e_29130)), Value((h4_29128 - (0.5 * num(k_29120))))})}), thatch_29125}; invoke(t58999, NM(203), SITE(36582), t59000, uint32_t(2)); }); });
(void)({ const Value t59001 = P14_29118; ({ const Value t59002[] = {listed({listed({Value(({ double t59003 = (num(x_29119) - e_29130); (t59003 + (1.5 * num(k_29120))); })), Value((h4_29128 - (0.2 * num(k_29120))))}), listed({x_29119, Value(((h4_29128 + R3_29129) - (1.8 * num(k_29120))))}), listed({Value(({ Value t59004 = add(x_29119, Value(e_29130)); (num(t59004) - (1.5 * num(k_29120))); })), Value((h4_29128 - (0.2 * num(k_29120))))})}), ({ const Value t59005[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_29122, undefined, t59005, uint32_t(1)); })}; invoke(t59001, NM(203), SITE(36583), t59002, uint32_t(2)); }); });
for (Walk t59006(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t59006.next();) { const Value t59007 = listOf(t59006.now()); Value y_29131 = element(t59007, 0.0); Value n3_29132 = element(t59007, 1.0);
{ double q2_29133 = 0.0;
for (; less(Value(q2_29133), n3_29132, 0); (q2_29133 = (q2_29133 + 1.0))) {
(void)({ const Value t59009[] = {K_29117, P14_29118, ({ Value t59011 = add(x_29119, Value(((({ double t59010 = q2_29133; (t59010 - (num(n3_29132) / 2.0)); }) * 1.9) * num(k_29120)))); add(t59011, Value((0.15 * num(k_29120)))); }), Value((h4_29128 + (num(y_29131) * num(k_29120)))), Value((1.6 * num(k_29120))), Value((1.5 * num(k_29120))), Value(3.0), ({ Value t59012 = add(s2_29121, y_29131); add(t59012, Value(q2_29133)); }), wood4_29126}; call(G.shoji_2735, undefined, t59009, uint32_t(9)); });
} }
}
}
} else {
{
double e_29134 = ((w_29127 / 2.0) + (0.9 * num(k_29120)));
(void)({ const Value t59013 = P14_29118; ({ const Value t59014[] = {listed({listed({Value((num(x_29119) - e_29134)), Value((h4_29128 - (0.5 * num(k_29120))))}), listed({Value(({ double t59015 = (num(x_29119) - e_29134); (t59015 + (0.7 * num(k_29120))); })), Value((h4_29128 + R3_29129))}), listed({Value(({ Value t59016 = add(x_29119, Value(e_29134)); (num(t59016) - (0.7 * num(k_29120))); })), Value((h4_29128 + R3_29129))}), listed({add(x_29119, Value(e_29134)), Value((h4_29128 - (0.5 * num(k_29120))))})}), thatch_29125}; invoke(t59013, NM(203), SITE(36584), t59014, uint32_t(2)); }); });
if (!white2_29124) {
(void)({ const Value t59017 = P14_29118; ({ const Value t59018[] = {({ const Value t59019 = global(NM(126), SITE(36585)); ({ const Value t59020[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w3464, "", 2, {x_29119, Value(e_29134), Value(h4_29128), Value(R3_29129)}, 2))}; invoke(t59019, NM(127), SITE(36586), t59020, uint32_t(2)); }); }), ({ const Value t59021[] = {K_29117, Value(0.1)}; call(G.shade7_2647, undefined, t59021, uint32_t(2)); }), Value(0.8)}; invoke(t59017, NM(205), SITE(36587), t59018, uint32_t(3)); }); });
}
(void)({ const Value t59022 = P14_29118; ({ const Value t59023[] = {Value(({ double t59024 = (num(x_29119) - e_29134); (t59024 + (0.5 * num(k_29120))); })), Value(((h4_29128 + R3_29129) - (0.2 * num(k_29120)))), Value(((2.0 * e_29134) - num(k_29120))), Value((0.7 * num(k_29120))), ({ const Value t59025[] = {(white2_29124 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_29122, undefined, t59025, uint32_t(1)); })}; invoke(t59022, NM(204), SITE(36588), t59023, uint32_t(5)); }); });
}
}
if (less(({ const Value t59026[] = {K_29117}; call(G.eve3_2639, undefined, t59026, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t59027[] = {K_29117, ({ const Value t59028 = P14_29118; ({ const Value t59029[] = {x_29119}; invoke(t59028, NM(76), SITE(36589), t59029, uint32_t(1)); }); }), ({ const Value t59030 = P14_29118; ({ const Value t59031[] = {Value(1.6)}; invoke(t59030, NM(198), SITE(36590), t59031, uint32_t(1)); }); }), Value(({ double t59032 = (6.0 * num(k_29120)); (t59032 * num(get(P14_29118, NM(191), SITE(36591)))); })), G.WARM21_2620, Value((0.4 * num(({ const Value t59033[] = {K_29117}; call(G.eve3_2639, undefined, t59033, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t59027, uint32_t(6)); });
}
return undefined;
}
// function 98607
Value w3692(const Call& c) { (void)c;   const Value r_30596 = c.fn->held_()[0];  Value o_30598 = c[0]; 
return Value((({ Value t61782 = element(o_30598, 0.0); equal(t61782, element(r_30596, 0.0)); }) && ({ Value t61783 = element(o_30598, 1.0); equal(t61783, element(r_30596, 1.0)); })));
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
// function 99186
Value w3757(const Call& c) { (void)c;   const Value c2_30987 = c.fn->held_()[0];  Value q2_31003 = c[0]; Value i_31004 = c[1]; 
return ({ const Value t62411 = c2_30987; const Value t62412 = element(t62411, (truthy(i_31004) ? TX(87) : TX(88))); ({ const Value t62413[] = {element(q2_31003, 0.0), element(q2_31003, 1.0)}; call(t62412, t62411, t62413, uint32_t(2)); }); });
}
// lanes 99612
Value w3769(const Call& c) { (void)c;      
return Value(0.0);
}
// a2 102042
double f3880(double q2_31730, double H5_31699, Value d_31700, double W6_31698, double i2_31727) { 
return (((q2_31730 >= 0.0) && (q2_31730 < H5_31699)) ? (num(element(d_31700, ((q2_31730 * W6_31698) + i2_31727))) / 255.0) : 0.0);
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
// function 102057
Value w3885(const Call& c) { (void)c;     Value p_31748 = c[0]; 
return listed({Value((-num(element(p_31748, 0.0)))), element(p_31748, 1.0)});
}
// rear 102059
Value w3888(const Call& c) { (void)c;   const Value box10_31740 = c.fn->held_()[0]; const Value glass3_31744 = c.fn->held_()[1]; const double h4_31738 = num(c.fn->held_()[2]); const double W6_31741 = num(c.fn->held_()[3]); const double low9_31745 = num(c.fn->held_()[4]); const Value sec6_31742 = c.fn->held_()[5];  Value P14_31751 = c[0]; 
(void)({ const Value t63475 = P14_31751; ({ const Value t63476[] = {f3883(undefined, sec6_31742)}; invoke(t63475, NM(154), SITE(39664), t63476, uint32_t(1)); }); });
if (!truthy(box10_31740)) {
{
(void)({ const Value t63477 = P14_31751; ({ const Value t63478[] = {glass3_31744, TX(1408)}; invoke(t63477, NM(154), SITE(39665), t63478, uint32_t(2)); }); });
}
} else {
(void)({ const Value t63479 = P14_31751; ({ const Value t63480[] = {glue({TX(2298), Value((h4_31738 - 6.0))}), Value(0.8), TX(2299), Value(0.7)}; invoke(t63479, NM(156), SITE(39666), t63480, uint32_t(4)); }); });
}
(void)({ const Value t63481 = P14_31751; ({ const Value t63482[] = {TX(23), glue({TX(2295), Value((W6_31741 * 0.72)), TX(25), Value((low9_31745 * 0.62)), TX(2300), Value((W6_31741 * 0.2)), TX(2301), Value((low9_31745 * 0.16)), TX(2300), Value(((-W6_31741) * 0.2)), TX(2297)})}; invoke(t63481, NM(217), SITE(39667), t63482, uint32_t(2)); }); });
(void)({ const Value t63483 = P14_31751; ({ const Value t63484[] = {glue({TX(2295), Value(((-W6_31741) * 0.9)), TX(25), Value((low9_31745 * 0.34)), TX(2300), Value((W6_31741 * 1.8)), TX(2301), Value((low9_31745 * 0.12)), TX(2300), Value(((-W6_31741) * 1.8)), TX(2297)}), TX(1400)}; invoke(t63483, NM(154), SITE(39668), t63484, uint32_t(2)); }); });
(void)({ const Value t63485 = P14_31751; ({ const Value t63486[] = {Value(0.0), Value((low9_31745 * 0.52)), Value(50.0), Value(11.0)}; invoke(t63485, NM(542), SITE(39669), t63486, uint32_t(4)); }); });
(void)({ const Value t63487 = P14_31751; ({ const Value t63488[] = {glue({TX(2295), Value(((-W6_31741) * 0.8)), TX(2302), Value((W6_31741 * 1.6)), TX(2303), Value(((-W6_31741) * 1.6)), TX(2297)}), TX(2304)}; invoke(t63487, NM(154), SITE(39670), t63488, uint32_t(2)); }); });
return undefined;
}
// function 102114
Value w3893(const Call& c) { (void)c;     Value v_31817 = c[0]; 
return Value((num(v_31817) * 0.5));
}
// paint4 102247
Value f3913(Value z_31920, double y_31921, double sideY_31769, double kS_31768, double y02_31915, double wide3_31914, Value seen2_31916, Value P05_31913) { 
double q2_31922 = ((((Jround(((sideY_31769 - 3.0) - (y_31921 * kS_31768))) - y02_31915) * wide3_31914) + Jround((num(add(Value(3.0), z_31920)) * kS_31768))) * 4.0); Value v_31923 = listed({element(seen2_31916, q2_31922), element(seen2_31916, (q2_31922 + 1.0)), element(seen2_31916, (q2_31922 + 2.0))});
return (less(({ const Value t64216 = global(NM(39), SITE(40080)); ({ Arr* t64217 = array(1); spread(t64217, ({ const Value t64218 = v_31923; ({ const Value t64219[] = {Value(function(w3914, "", 2, {P05_31913}, 2))}; invoke(t64218, NM(41), SITE(40081), t64219, uint32_t(1)); }); })); const Value t64217r = invoke(t64216, NM(252), SITE(40082), t64217->a, uint32_t(t64217->n)); keep(t64217); t64217r; }); }), Value(30.0), 0) ? v_31923 : null);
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
// function 102300
Value w3921(const Call& c) { (void)c;   const Value u_32011 = c.fn->held_()[0];  Value v_32012 = c[0]; 
return Value((std::fabs((num(v_32012) - num(u_32011))) > 0.003));
}
// function 102340
Value w3933(const Call& c) { (void)c;   const double z_32051 = num(c.fn->held_()[0]); const double y_32052 = num(c.fn->held_()[1]);  Value a2_32053 = c[0]; 
return Value(({ double t64307 = ({ double t64306 = (z_32051 - num(get(a2_32053, NM(0), SITE(40114)))); Jhypot(t64306, (y_32052 - num(get(a2_32053, NM(97), SITE(40115))))); }); less(Value(t64307), add(get(a2_32053, NM(97), SITE(40116)), Value(5.0)), 0); }));
}
// f3 102403
Value w3948(const Call& c) { (void)c;   const double kS_31768 = num(c.fn->held_()[0]); const double S37_31760 = num(c.fn->held_()[1]); const double sideY_31769 = num(c.fn->held_()[2]); const double TT_31762 = num(c.fn->held_()[3]);  Value p_32123 = c[0]; 
return ({ Value t64424 = element(p_32123, 2.0); f3915(t64424, element(p_32123, 1.0), kS_31768, S37_31760, sideY_31769, TT_31762); });
}
// steer 121597
Value f4116(Value g_32979, Value S37_32980, Value Y_32981, Value dir_32982, double b_32983, Value dt_32984, double pull2_32985, Value a2_32986, Value two6_32987, Value trailer2_32988) { Globals& G = *now_; if (missing(pull2_32985)) pull2_32985 = 0.0; if (missing(a2_32986)) a2_32986 = Value(0.0); if (missing(two6_32987)) two6_32987 = Value(false); if (missing(trailer2_32988)) trailer2_32988 = null; 
double ds_32989 = ((num(S37_32980) - num(get(g_32979, NM(616), SITE(40857)))) * num(dir_32982)); double dy_32990 = ((num(Y_32981) - num(get(g_32979, NM(198), SITE(40858)))) * num(dir_32982));
if (!((std::fabs(ds_32989) < 8.0) && (std::fabs(dy_32990) < 1.6))) {
(void)({ const Value t65928 = global(NM(2), SITE(40859)); ({ const Value t65929[] = {g_32979, made(SHAPE(603), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t65928, NM(400), SITE(40860), t65929, uint32_t(2)); }); });
} else {
if (less(dt_32984, Value(0.0), 1)) {
{
if ((ds_32989 >= 0.0)) {
(void)({ const Value t65932 = ({ const Value t65930[] = {Value(({ double t65931 = ((b_32983 * std::sin(num(get(g_32979, NM(819), SITE(40861))))) + dy_32990); std::atan2(t65931, ((b_32983 * std::cos(num(get(g_32979, NM(819), SITE(40862))))) + ds_32989)); })), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t65930, uint32_t(3)); }); set(g_32979, NM(819), t65932, SITE(40863)); t65932; });
} else {
(void)({ const Value t65933 = g_32979; const Value t65935 = get(t65933, NM(819), SITE(40864)); const double t65936 = (num(t65935) * std::exp((ds_32989 / 2.0))); set(t65933, NM(819), Value(t65936), SITE(40865)); t65936; });
}
Value vy_32991 = ({ const Value t65937[] = {Value((dy_32990 / num(dt_32984))), Value((-9.0)), Value(9.0)}; call(G.clamp_25, undefined, t65937, uint32_t(3)); }); Value v2_32992 = ({ Value t65939 = get(g_32979, NM(1730), SITE(40866)); add(t65939, Value(({ double t65938 = (num(vy_32991) - num(get(g_32979, NM(1730), SITE(40867)))); (t65938 * Jmin(1.0, (num(dt_32984) * 12.0))); }))); });
(void)({ const Value t65940 = g_32979; const Value t65942 = get(t65940, NM(1731), SITE(40868)); const Value t65943 = add(t65942, Value(({ double t65946 = ({ Value t65945 = ({ const Value t65944[] = {Value(((num(v2_32992) - num(get(g_32979, NM(1730), SITE(40869)))) / num(dt_32984))), Value((-9.0)), Value(9.0)}; call(G.clamp_25, undefined, t65944, uint32_t(3)); }); (num(t65945) - num(get(g_32979, NM(1731), SITE(40870)))); }); (t65946 * Jmin(1.0, (num(dt_32984) * 10.0))); }))); set(t65940, NM(1731), t65943, SITE(40871)); t65943; });
(void)({ const Value t65947 = v2_32992; set(g_32979, NM(1730), t65947, SITE(40872)); t65947; });
Value side7_32993 = ({ Value t65949 = get(g_32979, NM(1731), SITE(40873)); add(t65949, ({ const Value t65948[] = {Value(pull2_32985), Value((-8.0)), Value(8.0)}; call(G.clamp_25, undefined, t65948, uint32_t(3)); })); });
(void)({ const Value t65950 = g_32979; const Value t65952 = get(t65950, NM(516), SITE(40874)); const Value t65953 = add(t65952, Value(({ double t65957 = ({ Value t65956 = (truthy(two6_32987) ? Value((-num(({ const Value t65954[] = {Value(std::atan((num(side7_32993) / 9.8))), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t65954, uint32_t(3)); })))) : ({ const Value t65955[] = {Value((num(side7_32993) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp_25, undefined, t65955, uint32_t(3)); })); (num(t65956) - num(get(g_32979, NM(516), SITE(40875)))); }); (t65957 * Jmin(1.0, (num(dt_32984) * (truthy(two6_32987) ? 9.0 : 7.0)))); }))); set(t65950, NM(516), t65953, SITE(40876)); t65953; });
(void)({ const Value t65958 = g_32979; const Value t65960 = get(t65958, NM(608), SITE(40877)); const Value t65961 = add(t65960, Value(({ double t65965 = ({ double t65964 = ({ Value t65963 = ({ const Value t65962[] = {Value((num(a2_32986) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp_25, undefined, t65962, uint32_t(3)); }); (num(t65963) * (truthy(two6_32987) ? 0.6 : 1.0)); }); (t65964 - num(get(g_32979, NM(608), SITE(40878)))); }); (t65965 * Jmin(1.0, (num(dt_32984) * 6.0))); }))); set(t65958, NM(608), t65961, SITE(40879)); t65961; });
if (truthy(trailer2_32988)) {
{
double h4_32994 = Jmax(1.0, (b_32983 * 1.8)); double L2_32995 = (num(get(trailer2_32988, NM(11), SITE(40880))) * 0.75); double y12_32996 = ((-std::sin(num(get(g_32979, NM(819), SITE(40881))))) * h4_32994); Value y02_32997 = ({ const Value t65966 = get(g_32979, NM(1732), SITE(40882)); !t65966.none() ? t65966 : Value(y12_32996); }); double dh_32998 = ((dy_32990 + y12_32996) - num(y02_32997));
(void)({ const double t65967 = y12_32996; set(g_32979, NM(1732), Value(t65967), SITE(40883)); t65967; });
if ((ds_32989 >= 0.0)) {
(void)({ const Value t65970 = ({ const Value t65968[] = {Value(({ double t65969 = ((L2_32995 * std::sin(num(get(g_32979, NM(1729), SITE(40884))))) + dh_32998); std::atan2(t65969, ((L2_32995 * std::cos(num(get(g_32979, NM(1729), SITE(40885))))) + ds_32989)); })), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t65968, uint32_t(3)); }); set(g_32979, NM(1729), t65970, SITE(40886)); t65970; });
} else {
(void)({ const Value t65971 = g_32979; const Value t65973 = get(t65971, NM(1729), SITE(40887)); const double t65974 = (num(t65973) * std::exp((ds_32989 / 4.0))); set(t65971, NM(1729), Value(t65974), SITE(40888)); t65974; });
}
(void)({ const double t65976 = (y12_32996 - (({ double t65975 = std::sin(num(get(g_32979, NM(1729), SITE(40889)))); (t65975 * num(get(trailer2_32988, NM(11), SITE(40890)))); }) / 2.0)); set(g_32979, NM(509), Value(t65976), SITE(40891)); t65976; });
}
}
}
}
}
(void)({ const Value t65977 = S37_32980; set(g_32979, NM(616), t65977, SITE(40892)); t65977; });
(void)({ const Value t65978 = Y_32981; set(g_32979, NM(198), t65978, SITE(40893)); t65978; });
return g_32979;
}
// rename 131637
Value f4204(Value c2_33597, Value v_33598) { Globals& G = *now_; 
Value n3_33599 = call(G.all5_3937, undefined, nullptr, uint32_t(0)); Value t_33600 = ({ const Value t67344[] = {v_33598}; call(G.clean2_3938, undefined, t67344, uint32_t(1)); });
if ((!truthy(t_33600) || equal(t_33600, get(get(c2_33597, NM(1175), SITE(41623)), NM(18), SITE(41624))))) {
(void)eraseAt(n3_33599, get(c2_33597, NM(78), SITE(41625)));
} else {
(void)({ const Value t67345 = t_33600; put(n3_33599, get(c2_33597, NM(78), SITE(41626)), t67345); t67345; });
}
(void)({ const Value t67346 = G.store4_3934; ({ const Value t67347[] = {TX(2531), n3_33599}; invoke(t67346, NM(150), SITE(41627), t67347, uint32_t(2)); }); });
return ({ const Value t67348[] = {c2_33597}; call(G.called_3940, undefined, t67348, uint32_t(1)); });
}
// week2 139406
Value f4264(Value s2_33968, Box* stamp3_33836, Box* die2_33842, Box* own8_33837, Box* fell_33892, Box* note2_33829, Box* cap3_33854, Box* RIVALS2_33828, Box* he2_33852, Box* his2_33853, Box* a2_33850) { Globals& G = *now_; 
Value now3_33969 = ({ const Value t67970[] = {s2_33968}; call(stamp3_33836->v, undefined, t67970, uint32_t(1)); }); Value f3_33970 = get(s2_33968, NM(1815), SITE(42193)); Value d_33971 = get(f3_33970, NM(1818), SITE(42194));
if (truthy(d_33971)) {
{
Value D9_33975 = ({ Value t67971 = G.DOOMED_162; element(t67971, get(d_33971, NM(107), SITE(42195))); }); Value c2_33976 = ({ const Value t67972[] = {s2_33968, get(d_33971, NM(1), SITE(42196))}; call(own8_33837->v, undefined, t67972, uint32_t(2)); });
if (truthy(({ const Value t67977 = ({ const Value t67976 = ({ Value t67974; t67974 = ({ const Value t67975 = c2_33976; if (t67975.none()) goto L67973; get(t67975, NM(1818), SITE(42197)); }); L67973: t67974; }); !truthy(t67976) ? t67976 : Value(equal(get(d_33971, NM(1459), SITE(42198)), TX(643))); }); !truthy(t67977) ? t67977 : Value((less(get(c2_33976, NM(1780), SITE(42199)), Value(0.0), 2) || less(get(c2_33976, NM(1800), SITE(42200)), Value(0.0), 2))); }))) {
(void)f4257(s2_33968, c2_33976, TX(2607), stamp3_33836, note2_33829);
}
if ((!truthy(c2_33976) && !equal(get(d_33971, NM(1459), SITE(42201)), TX(2603)))) {
{
if ((equal(get(d_33971, NM(1459), SITE(42202)), TX(643)) || equal(get(d_33971, NM(1459), SITE(42203)), TX(2573)))) {
(void)f4258(s2_33968, get(d_33971, NM(107), SITE(42204)));
} else {
(void)({ const Value t67978 = null; set(f3_33970, NM(1818), t67978, SITE(42205)); t67978; });
}
}
} else {
if (equal(get(d_33971, NM(1459), SITE(42206)), TX(2573))) {
(void)({ const Value t67979 = made(SHAPE(628), {TX(2602), get(d_33971, NM(107), SITE(42207)), get(D9_33975, NM(1831), SITE(42208)), get(D9_33975, NM(1832), SITE(42209)), listed({TX(2608), TX(2609)}), listed({TX(2610), TX(2611)})}); set(s2_33968, NM(735), t67979, SITE(42210)); t67979; });
} else {
if (truthy(({ const bool t67980 = ((equal(get(d_33971, NM(1459), SITE(42211)), TX(2612)) && less(get(d_33971, NM(6), SITE(42212)), now3_33969, 2)) && !truthy(get(s2_33968, NM(735), SITE(42213)))); !t67980 ? Value(t67980) : f4351(s2_33968, own8_33837, stamp3_33836); }))) {
(void)({ const Value t67981 = made(SHAPE(628), {TX(2587), get(d_33971, NM(107), SITE(42214)), (equal(get(D9_33975, NM(1752), SITE(42215)), TX(2615)) ? TX(2613) : TX(2614)), get(D9_33975, NM(1833), SITE(42216)), listed({TX(2616), get(D9_33975, NM(1834), SITE(42217))}), listed({TX(2617), TX(2618)})}); set(s2_33968, NM(735), t67981, SITE(42218)); t67981; });
} else {
if ((equal(get(d_33971, NM(1459), SITE(42219)), TX(2603)) && less(get(d_33971, NM(6), SITE(42220)), now3_33969, 2))) {
{
Value l_33977 = ({ const Value t67984 = ({ const Value t67982 = global(NM(2), SITE(42221)); ({ const Value t67983[] = {get(s2_33968, NM(1835), SITE(42222))}; invoke(t67982, NM(1114), SITE(42223), t67983, uint32_t(1)); }); }); invoke(t67984, NM(605), SITE(42224), nullptr, uint32_t(0)); }); Value n3_33978 = ({ const Value t67989 = ({ Value t67986; t67986 = ({ const Value t67988 = element(l_33977, std::floor(({ Value t67987 = f4265(Value(5.0), die2_33842, s2_33968, now3_33969); (num(t67987) * num(lengthOf(l_33977, SITE(42225)))); }))); if (t67988.none()) goto L67985; get(t67988, NM(86), SITE(42226)); }); L67985: t67986; }); truthy(t67989) ? t67989 : TX(2619); });
(void)({ const Value t67990[] = {s2_33968, glue({TX(2620), n3_33978, TX(2582), ({ const Value t67991[] = {get(D9_33975, NM(112), SITE(42227))}; call(cap3_33854->v, undefined, t67991, uint32_t(1)); }), TX(183), get(D9_33975, NM(1836), SITE(42228)), TX(2621)})}; call(note2_33829->v, undefined, t67990, uint32_t(2)); });
(void)f4258(s2_33968, get(d_33971, NM(107), SITE(42229)));
}
}
}
}
}
}
}
Value t_33973 = ({ Value t67993; t67993 = ({ const Value t67994 = get(f3_33970, NM(1826), SITE(42230)); if (t67994.none()) goto L67992; ({ const Value t67995[] = {Value(function(w4266, "", 1, {now3_33969}, 2))}; invoke(t67994, NM(326), SITE(42231), t67995, uint32_t(1)); }); }); L67992: t67993; });
if (truthy(t_33973)) {
{
(void)({ const Value t67996[] = {s2_33968, ({ Value t68002 = get(({ Value t67997 = G.DOOMED_162; element(t67997, get(t_33973, NM(107), SITE(42232))); }), NM(1837), SITE(42233)); element(t68002, ({ const Value t67998 = t_33973; const double t68000 = num(get(t67998, NM(86), SITE(42234))); const double t68001 = (t68000 + 1.0); set(t67998, NM(86), Value(t68001), SITE(42235)); t68000; })); })}; call(note2_33829->v, undefined, t67996, uint32_t(2)); });
(void)({ const Value t68004 = ({ Value t68003 = add(now3_33969, Value(5.0)); add(t68003, Value(std::floor((num(f4265(Value(6.0), die2_33842, s2_33968, now3_33969)) * 6.0)))); }); set(t_33973, NM(6), t68004, SITE(42236)); t68004; });
}
}
if ((!truthy(get(s2_33968, NM(735), SITE(42237))) && less(now3_33969, Value(3.0), 1))) {
for (Keys t68005(G.KITS_161); t68005.next();) { Value k_33980 = t68005.now();
{
if (truthy(({ const Value t68012 = ({ const Value t68010 = element(f4299(s2_33968), k_33980); truthy(t68010) ? t68010 : Value(less(({ const Value t68009 = ({ Value t68007; t68007 = ({ const Value t68008 = get(f3_33970, NM(1828), SITE(42238)); if (t68008.none()) goto L68006; element(t68008, k_33980); }); L68006: t68007; }); truthy(t68009) ? t68009 : Value(0.0); }), now3_33969, 1)); }); truthy(t68012) ? t68012 : Value(({ Value t68011 = get(s2_33968, NM(18), SITE(42239)); less(t68011, Value((12.0 * num(get(element(G.KITS_161, k_33980), NM(1838), SITE(42240))))), 0); })); }))) {
continue;
}
Value mine4_33981 = ({ const Value t68013 = get(s2_33968, NM(1363), SITE(42241)); ({ const Value t68014[] = {Value(function(w4267, "", 1, {k_33980}, 2))}; invoke(t68013, NM(8), SITE(42242), t68014, uint32_t(1)); }); });
if (({ Value t68017 = f4265(get(element(G.KITS_161, k_33980), NM(31), SITE(42243)), die2_33842, s2_33968, now3_33969); less(t68017, Value((truthy(mine4_33981) ? 0.4 : (0.25 / num(lengthOf(({ const Value t68015 = global(NM(2), SITE(42244)); ({ const Value t68016[] = {G.KITS_161}; invoke(t68015, NM(415), SITE(42245), t68016, uint32_t(1)); }); }), SITE(42246)))))), 1); })) {
continue;
}
Value r_33982 = ({ const Value t68020 = ({ const Value t68018 = global(NM(2), SITE(42247)); ({ const Value t68019[] = {RIVALS2_33828->v}; invoke(t68018, NM(415), SITE(42248), t68019, uint32_t(1)); }); }); ({ const Value t68021[] = {Value(function(w4268, "", 1, {s2_33968}, 2))}; invoke(t68020, NM(4), SITE(42249), t68021, uint32_t(1)); }); }); Value ways2_33983 = ({ Arr* t68022 = array(4); t68022->push(TX(2248)); spread(t68022, (less(get(get(s2_33968, NM(1839), SITE(42250)), NM(1840), SITE(42251)), Value(0.0), 0) ? listed({TX(1117)}) : Value(array()))); spread(t68022, (truthy(lengthOf(get(s2_33968, NM(1363), SITE(42252)), SITE(42253))) ? listed({TX(190)}) : Value(array()))); spread(t68022, (truthy(lengthOf(r_33982, SITE(42254))) ? listed({TX(2622)}) : Value(array()))); Value{t68022}; }); Value w_33984 = element(ways2_33983, std::floor(({ Value t68023 = f4265(Value(9.0), die2_33842, s2_33968, now3_33969); (num(t68023) * num(lengthOf(ways2_33983, SITE(42255)))); }))); Value R3_33985 = element(RIVALS2_33828->v, element(r_33982, std::floor(({ Value t68024 = f4265(Value(11.0), die2_33842, s2_33968, now3_33969); (num(t68024) * num(lengthOf(r_33982, SITE(42256)))); })))); const Value t68025 = listOf(element(get(element(G.KITS_161, k_33980), NM(1784), SITE(42257)), w_33984)); Value title_33987 = element(t68025, 0.0); Value text2_33988 = element(t68025, 1.0);
(void)({ const Value t68027 = made(SHAPE(630), {TX(2583), k_33980, f4269(title_33987, R3_33985, he2_33852, his2_33853), f4269(text2_33988, R3_33985, he2_33852, his2_33853), listed({TX(2623), (truthy(mine4_33981) ? TX(2624) : glue({TX(2625), ({ const Value t68026[] = {get(element(G.KITS_161, k_33980), NM(31), SITE(42258))}; call(a2_33850->v, undefined, t68026, uint32_t(1)); }), TX(2621)}))}), listed({TX(2626), TX(2627)})}); set(s2_33968, NM(735), t68027, SITE(42259)); t68027; });
break;
}
}
}
return undefined;
}
Value w4264(const Call& c) { (void)c; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_33842 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_33892 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_33828 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_33852 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_33853 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_33850 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f4264(c[0], stamp3_33836, die2_33842, own8_33837, fell_33892, note2_33829, cap3_33854, RIVALS2_33828, he2_33852, his2_33853, a2_33850)); }
// function 139474
Value w4277(const Call& c) { (void)c;     Value f3_34017 = c[0]; 
return get(f3_34017, NM(452), SITE(42357));
}
// open10 139072
bool f4300(Value s2_34080, Value k_34081) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_161, k_34081), NM(1607), SITE(42546))) || ({ Value t68288 = get(s2_34080, NM(18), SITE(42547)); less(t68288, Value((12.0 * num(get(element(G.KITS_161, k_34081), NM(1838), SITE(42548))))), 3); }));
}
// driveOffers 140302
Value f4446(Value s2_34519) { Globals& G = *now_; 
if ((less(get(s2_34519, NM(18), SITE(43726)), Value(30.0), 0) || !truthy(({ const Value t69670[] = {s2_34519, Value((0.22 + (num(get(s2_34519, NM(18), SITE(43727))) / 300.0)))}; call(G.hit_4139, undefined, t69670, uint32_t(2)); })))) {
return Value(array());
}
Value sat_34520 = ({ const Value t69671[] = {get(s2_34519, NM(1789), SITE(43728))}; call(G.SATURDAY_4178, undefined, t69671, uint32_t(1)); }); Value o_34521 = Value(array());
if (truthy(({ const Value t69672 = sat_34520; ({ const Value t69673[] = {TX(2925)}; invoke(t69672, NM(241), SITE(43729), t69673, uint32_t(1)); }); }))) {
(void)({ const Value t69674 = o_34521; ({ Arr* t69675 = array(3); spread(t69675, (less(get(s2_34519, NM(18), SITE(43730)), Value(45.0), 3) ? listed({made(SHAPE(695), {({ const Value t69676[] = {s2_34519, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_4137, undefined, t69676, uint32_t(2)); }), TX(2926), TX(2927)})}) : Value(array()))); spread(t69675, (less(get(s2_34519, NM(18), SITE(43731)), Value(38.0), 3) ? listed({made(SHAPE(695), {Value(1.0), TX(2928), TX(2929)})}) : Value(array()))); t69675->push(made(SHAPE(695), {Value(7.0), TX(2930), TX(2931)})); const Value t69675r = invoke(t69674, NM(5), SITE(43732), t69675->a, uint32_t(t69675->n)); keep(t69675); t69675r; }); });
}
if (truthy(({ const Value t69679 = ({ const Value t69677 = sat_34520; ({ const Value t69678[] = {TX(511)}; invoke(t69677, NM(241), SITE(43733), t69678, uint32_t(1)); }); }); !truthy(t69679) ? t69679 : Value(less(get(s2_34519, NM(18), SITE(43734)), Value(40.0), 3)); }))) {
(void)({ const Value t69680 = o_34521; ({ const Value t69681[] = {made(SHAPE(695), {Value(1.0), TX(2928), TX(2932)}), made(SHAPE(695), {Value(13.0), TX(2933), TX(2932)})}; invoke(t69680, NM(5), SITE(43735), t69681, uint32_t(2)); }); });
}
Value d_34522 = ({ const Value t69682[] = {s2_34519, (truthy(lengthOf(o_34521, SITE(43736))) ? o_34521 : listed({null}))}; call(G.pick4_4137, undefined, t69682, uint32_t(2)); });
if ((!truthy(d_34522) || ({ Value t69685 = get(({ Value t69683 = get(s2_34519, NM(1841), SITE(43737)); element(t69683, get(d_34522, NM(1682), SITE(43738))); }), NM(892), SITE(43739)); less(t69685, ({ const Value t69684[] = {s2_34519}; call(G.stamp2_4225, undefined, t69684, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t69686 = object(3); copyInto(t69686, d_34522); t69686->put(NM(14), Value(0.4)); t69686->put(NM(1891), ({ const Value t69687[] = {Value(Jmin(2500.0, (num(get(({ Value t69688 = G.CARS3_4143; element(t69688, get(d_34522, NM(78), SITE(43740))); }), NM(1878), SITE(43741))) * 0.03)))}; call(G.round52_4133, undefined, t69687, uint32_t(1)); })); Value{t69686}; })});
}
// function 140410
Value w4455(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34546 = c.fn->held_()[0];  Value id2_34554 = c[0]; 
return Value(({ Value t69785 = get(element(get(s2_34546, NM(1841), SITE(43827)), id2_34554), NM(892), SITE(43828)); less(t69785, ({ const Value t69784[] = {s2_34546}; call(G.stamp2_4225, undefined, t69784, uint32_t(1)); }), 2); }));
}
// crash 141775
Value f4513(Value s2_34771, Value e_34772, Value car3_34773, double kmh_34774, Value notes_34775, Value out7_34776) { Globals& G = *now_; 
Value c2_34777 = ({ Value t70675 = G.CARS3_4143; element(t70675, get(car3_34773, NM(78), SITE(44792))); }); Value part_34778 = ({ const Value t70676[] = {Value(Jpow((kmh_34774 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp28_4128, undefined, t70676, uint32_t(3)); }); double v0_34779 = (truthy(c2_34777) ? f4383(car3_34773) : 0.0); Value body0_34780 = get(car3_34773, NM(31), SITE(44793)); Value cost_34781 = (truthy(c2_34777) ? ({ const Value t70677[] = {({ Value t70679 = ({ const Value t70678[] = {get(car3_34773, NM(78), SITE(44794)), Value((90.0 * num(part_34778)))}; call(G.bodyBill_4216, undefined, t70678, uint32_t(2)); }); add(t70679, Value(((num(part_34778) * num(get(c2_34777, NM(1878), SITE(44795)))) * 0.15))); })}; call(G.round52_4133, undefined, t70677, uint32_t(1)); }) : Value(0.0)); bool tot_34782 = (truthy(c2_34777) ? less(cost_34781, Value((v0_34779 * 0.75)), 1) : less(part_34778, Value(0.5), 1));
(void)({ const Value t70680[] = {s2_34771, Value((tot_34782 ? (-3.0) : (-1.0)))}; call(G.known2_4203, undefined, t70680, uint32_t(2)); });
(void)f4451(s2_34771, TX(1667), undefined);
(void)({ const bool t70681 = true; set(out7_34776, NM(1412), Value(t70681), SITE(44796)); t70681; });
(void)({ const double t70683 = Jmax((tot_34782 ? 5.0 : 30.0), ({ Value t70682 = get(car3_34773, NM(31), SITE(44797)); (num(t70682) - (90.0 * num(part_34778))); })); set(car3_34773, NM(31), Value(t70683), SITE(44798)); t70683; });
if ((less(part_34778, Value(0.25), 1) || tot_34782)) {
(void)({ const Value t70685 = out7_34776; Value t70684 = get(t70685, NM(1993), SITE(44799)); if (!truthy(t70684)) { t70684 = (tot_34782 ? TX(3101) : TX(3102)); set(t70685, NM(1993), t70684, SITE(44800)); } t70684; });
}
(void)({ const Value t70686 = get(e_34772, NM(1904), SITE(44801)); ({ const Value t70687[] = {(tot_34782 ? TX(3103) : TX(3104))}; invoke(t70686, NM(5), SITE(44802), t70687, uint32_t(1)); }); });
if (truthy(({ const Value t70688 = get(e_34772, NM(878), SITE(44803)); !truthy(t70688) ? t70688 : Value(!truthy(get(e_34772, NM(14), SITE(44804)))); }))) {
{
(void)({ const Value t70689 = notes_34775; ({ const Value t70690[] = {TX(3105)}; invoke(t70689, NM(5), SITE(44805), t70690, uint32_t(1)); }); });
(void)({ const Value t70691[] = {s2_34771, Value((-12.0))}; call(G.known2_4203, undefined, t70691, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_34773, NM(1842), SITE(44806)))) {
{
Value bill_34783 = ({ const Value t70692[] = {Value(Jmin(num(get(car3_34773, NM(1891), SITE(44807))), num(cost_34781)))}; call(G.round52_4133, undefined, t70692, uint32_t(1)); });
(void)f4379(s2_34771, Value((-num(bill_34783))), TX(2881));
(void)({ const Value t70693 = notes_34775; ({ const Value t70694[] = {glue({({ const Value t70695[] = {bill_34783}; call(G.money_4132, undefined, t70695, uint32_t(1)); }), TX(3106)})}; invoke(t70693, NM(5), SITE(44808), t70694, uint32_t(1)); }); });
(void)({ const Value t70696[] = {s2_34771, glue({TX(3107), (truthy(get(e_34772, NM(14), SITE(44811))) ? glue({get(({ Value t70697 = G.RIVALS_4186; element(t70697, get(e_34772, NM(924), SITE(44809))); }), NM(86), SITE(44810)), TX(3108)}) : TX(3109)), TX(183), ({ const Value t70698[] = {get(car3_34773, NM(78), SITE(44812))}; call(G.carName_4149, undefined, t70698, uint32_t(1)); }), TX(3110), Value(Jround(kmh_34774)), TX(3111), ({ const Value t70699[] = {bill_34783}; call(G.money_4132, undefined, t70699, uint32_t(1)); }), TX(2621)}), TX(2574)}; call(G.note_4199, undefined, t70696, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t70700 = get(e_34772, NM(816), SITE(44813)); !truthy(t70700) ? t70700 : Value(!truthy(get(e_34772, NM(2000), SITE(44814)))); }))) {
{
({ const Value t70701 = s2_34771; const Value t70703 = get(t70701, NM(1892), SITE(44815)); const double t70704 = (num(t70703) + 1.0); set(t70701, NM(1892), Value(t70704), SITE(44816)); t70704; });
(void)({ const double t70705 = 0.0; set(s2_34771, NM(1893), Value(t70705), SITE(44817)); t70705; });
(void)({ const double t70706 = Jmin(5.0, num(add(get(s2_34771, NM(1891), SITE(44818)), Value(1.0)))); set(s2_34771, NM(1891), Value(t70706), SITE(44819)); t70706; });
if (less(get(s2_34771, NM(1892), SITE(44820)), Value(3.0), 3)) {
{
(void)({ const Value t70708 = add(({ const Value t70707[] = {s2_34771}; call(G.stamp2_4225, undefined, t70707, uint32_t(1)); }), Value(12.0)); set(s2_34771, NM(1894), t70708, SITE(44821)); t70708; });
}
}
if (tot_34782) {
{
double v_34784 = (truthy(get(car3_34773, NM(1955), SITE(44824))) ? 0.0 : Jmax(0.0, ({ Value t70709 = get(e_34772, NM(1972), SITE(44822)); (num(t70709) - num(get(e_34772, NM(1115), SITE(44823)))); })));
(void)f4379(s2_34771, Value(v_34784), TX(3063));
(void)({ const Value t70712 = ({ const Value t70710 = get(s2_34771, NM(1363), SITE(44825)); ({ const Value t70711[] = {Value(function(w4514, "", 1, {car3_34773}, 2))}; invoke(t70710, NM(4), SITE(44826), t70711, uint32_t(1)); }); }); set(s2_34771, NM(1363), t70712, SITE(44827)); t70712; });
(void)({ const bool t70714 = ({ const bool t70713 = true; set(e_34772, NM(1412), Value(t70713), SITE(44828)); t70713; }); set(e_34772, NM(896), Value(t70714), SITE(44829)); t70714; });
(void)({ const Value t70715 = notes_34775; ({ const Value t70716[] = {(truthy(get(car3_34773, NM(1955), SITE(44830))) ? TX(3112) : glue({TX(3113), ({ const Value t70717[] = {Value(v_34784)}; call(G.money_4132, undefined, t70717, uint32_t(1)); }), TX(3114)}))}; invoke(t70715, NM(5), SITE(44831), t70716, uint32_t(1)); }); });
(void)({ const Value t70718[] = {s2_34771, glue({TX(3115), ({ const Value t70719[] = {get(car3_34773, NM(78), SITE(44832)), ({ const Value t70720[] = {e_34772, car3_34773}; call(G.foreign_4155, undefined, t70720, uint32_t(2)); })}; call(G.the_4153, undefined, t70719, uint32_t(2)); }), TX(3110), Value(Jround(kmh_34774)), TX(3116), ({ const Value t70721[] = {Value(v_34784)}; call(G.money_4132, undefined, t70721, uint32_t(1)); }), TX(3117)}), TX(2574)}; call(G.note_4199, undefined, t70718, uint32_t(3)); });
}
} else {
{
double v_34786 = Jmax(0.0, (num(cost_34781) - num(get(e_34772, NM(1115), SITE(44833)))));
(void)f4379(s2_34771, Value((-Jmin(num(cost_34781), num(get(e_34772, NM(1115), SITE(44834)))))), TX(2881));
(void)({ const Value t70722 = body0_34780; set(car3_34773, NM(31), t70722, SITE(44835)); t70722; });
(void)({ const Value t70724 = add(({ const Value t70723[] = {s2_34771}; call(G.stamp2_4225, undefined, t70723, uint32_t(1)); }), Value(1.0)); set(car3_34773, NM(892), t70724, SITE(44836)); t70724; });
(void)({ const Value t70727 = glue({({ const Value t70725[] = {get(car3_34773, NM(78), SITE(44837)), ({ const Value t70726[] = {e_34772, car3_34773}; call(G.foreign_4155, undefined, t70726, uint32_t(2)); })}; call(G.The_4154, undefined, t70725, uint32_t(2)); }), TX(3118)}); set(car3_34773, NM(1765), t70727, SITE(44838)); t70727; });
(void)({ const Value t70728 = notes_34775; ({ const Value t70729[] = {glue({TX(3119), ({ const Value t70730[] = {Value(v_34786)}; call(G.money_4132, undefined, t70730, uint32_t(1)); }), TX(3120), ({ const Value t70731[] = {Value(Jmin(num(cost_34781), num(get(e_34772, NM(1115), SITE(44839)))))}; call(G.money_4132, undefined, t70731, uint32_t(1)); }), TX(2621)})}; invoke(t70728, NM(5), SITE(44840), t70729, uint32_t(1)); }); });
(void)({ const Value t70732[] = {s2_34771, glue({TX(3121), Value(Jround(kmh_34774)), TX(3122), ({ const Value t70733[] = {Value(v_34786)}; call(G.money_4132, undefined, t70733, uint32_t(1)); }), TX(3123)}), TX(2574)}; call(G.note_4199, undefined, t70732, uint32_t(3)); });
}
}
}
} else {
{
(void)({ const Value t70734 = notes_34775; ({ const Value t70735[] = {(truthy(get(e_34772, NM(816), SITE(44841))) ? TX(3124) : TX(3125))}; invoke(t70734, NM(5), SITE(44842), t70735, uint32_t(1)); }); });
(void)({ const Value t70736[] = {s2_34771, (tot_34782 ? glue({TX(3115), ({ const Value t70737[] = {get(car3_34773, NM(78), SITE(44843)), ({ const Value t70738[] = {e_34772, car3_34773}; call(G.foreign_4155, undefined, t70738, uint32_t(2)); })}; call(G.the_4153, undefined, t70737, uint32_t(2)); }), TX(3110), Value(Jround(kmh_34774)), TX(3126), (truthy(get(e_34772, NM(816), SITE(44844))) ? TX(3127) : TX(3128))}) : glue({TX(3121), Value(Jround(kmh_34774)), TX(3129), ({ const Value t70739[] = {get(car3_34773, NM(78), SITE(44845)), ({ const Value t70740[] = {e_34772, car3_34773}; call(G.foreign_4155, undefined, t70740, uint32_t(2)); })}; call(G.the_4153, undefined, t70739, uint32_t(2)); }), TX(2582), (truthy(get(e_34772, NM(816), SITE(44846))) ? TX(3130) : TX(3131))})), TX(2574)}; call(G.note_4199, undefined, t70736, uint32_t(3)); });
if (tot_34782) {
{
Value v_34787 = (truthy(get(car3_34773, NM(1955), SITE(44849))) ? Value(0.0) : ({ const Value t70741[] = {Value((num(get(({ Value t70742 = G.CARS3_4143; element(t70742, get(car3_34773, NM(78), SITE(44847))); }), NM(1874), SITE(44848))) * 0.12))}; call(G.round52_4133, undefined, t70741, uint32_t(1)); }));
(void)f4379(s2_34771, v_34787, TX(3132));
(void)({ const Value t70745 = ({ const Value t70743 = get(s2_34771, NM(1363), SITE(44850)); ({ const Value t70744[] = {Value(function(w4515, "", 1, {car3_34773}, 2))}; invoke(t70743, NM(4), SITE(44851), t70744, uint32_t(1)); }); }); set(s2_34771, NM(1363), t70745, SITE(44852)); t70745; });
(void)({ const bool t70747 = ({ const bool t70746 = true; set(e_34772, NM(1412), Value(t70746), SITE(44853)); t70746; }); set(e_34772, NM(896), Value(t70747), SITE(44854)); t70747; });
(void)({ const Value t70748 = notes_34775; ({ const Value t70749[] = {(truthy(get(car3_34773, NM(1955), SITE(44855))) ? TX(3133) : glue({TX(3134), ({ const Value t70750[] = {v_34787}; call(G.money_4132, undefined, t70750, uint32_t(1)); }), TX(2621)}))}; invoke(t70748, NM(5), SITE(44856), t70749, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 142284
Value w4590(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34982 = c.fn->held_()[0];  Value c2_34986 = c[0]; 
return ({ const Value t71634[] = {s2_34982, c2_34986}; call(G.ready5_4223, undefined, t71634, uint32_t(2)); });
}
// oil2 144145
Value f4712(Value c2_35461, Value ACTS2_35462) { Globals& G = *now_; 
Value a2_35463 = ({ const Value t72673 = ACTS2_35462; ({ const Value t72674[] = {({ Obj* t72675 = object(2); copyInto(t72675, c2_35461); t72675->put(NM(877), TX(2701)); Value{t72675}; })}; invoke(t72673, NM(2055), SITE(46409), t72674, uint32_t(1)); }); }); const Value t72676 = c2_35461; needObject(t72676); Value G14_35464 = get(t72676, NM(398), SITE(46410)); Value up6_35465 = ({ const Value t72677[] = {G14_35464}; call(G.heightFor_4416, undefined, t72677, uint32_t(1)); }); double cut3_35466 = 2.5; Value ex_35467 = ({ const Value t72678[] = {get(G14_35464, NM(1805), SITE(46411)), Value((num(get(G14_35464, NM(99), SITE(46412))) - 1.3)), add(get(G14_35464, NM(99), SITE(46413)), Value(1.3))}; call(G.clamp33_4409, undefined, t72678, uint32_t(3)); }); double d_35468 = (less(ex_35467, get(G14_35464, NM(99), SITE(46414)), 1) ? (-1.0) : 1.0); Value x_35469 = add(ex_35467, Value((d_35468 * 1.06))); Value y02_35470 = add(up6_35465, Value(Jmax(0.1, (num(get(G14_35464, NM(503), SITE(46415))) - 0.04))));
return ({ Obj* t72679 = object(4); copyInto(t72679, a2_35463); t72679->put(NM(288), Value(function(w4713, "view", 1, {Value(cut3_35466), ex_35467, Value(d_35468), a2_35463}, 2))); t72679->put(NM(205), ({ const Value t72680 = get(a2_35463, NM(205), SITE(46416)); ({ const Value t72681[] = {Value(function(w4714, "", 1, {c2_35461}, 2))}; invoke(t72680, NM(41), SITE(46417), t72681, uint32_t(1)); }); })); t72679->put(NM(6), Value(function(w4715, "at", 1, {Value(cut3_35466), a2_35463, c2_35461, x_35469, Value(d_35468), ex_35467, y02_35470, up6_35465}, 0))); Value{t72679}; });
}
// function 145038
Value w4800(const Call& c) { (void)c;   const Value X_35744 = c.fn->held_()[0]; const Value y_35752 = c.fn->held_()[1]; const Value G14_35742 = c.fn->held_()[2]; const double down5_35751 = num(c.fn->held_()[3]); const Value show3_35753 = c.fn->held_()[4]; const Value hx7_35757 = c.fn->held_()[5]; const double dir_35748 = num(c.fn->held_()[6]); const Value hy2_35758 = c.fn->held_()[7]; const bool clu_35749 = truthy(c.fn->held_()[8]); const bool fresh4_35755 = truthy(c.fn->held_()[9]); const double nose_35754 = num(c.fn->held_()[10]); const Value t_35750 = c.fn->held_()[11];  Value p_35759 = c[0]; 
(void)({ const Value t73359 = p_35759; ({ const Value t73360[] = {X_35744, Value(0.0), Value(function(w4801, "", 1, {y_35752}, 2))}; invoke(t73359, NM(404), SITE(46770), t73360, uint32_t(3)); }); });
(void)({ const Value t73361 = p_35759; ({ const Value t73362[] = {X_35744, y_35752, Value(function(w4802, "", 1, {G14_35742, Value(down5_35751)}, 2)), Value(0.0), get(G14_35742, NM(2038), SITE(46771)), Value(1.0)}; invoke(t73361, NM(404), SITE(46772), t73362, uint32_t(6)); }); });
if (truthy(show3_35753)) {
(void)({ const Value t73363 = p_35759; ({ const Value t73364[] = {add(hx7_35757, Value((dir_35748 * 0.04))), add(hy2_35758, Value(0.02)), Value(function(w4803, "", 1, {Value(clu_35749), Value(fresh4_35755)}, 2)), Value((clu_35749 ? 0.0 : (0.25 * dir_35748))), Value((clu_35749 ? 1.15 : 0.9))}; invoke(t73363, NM(404), SITE(46773), t73364, uint32_t(5)); }); });
}
if (truthy(({ const Value t73366 = ({ const Value t73365 = show3_35753; !truthy(t73365) ? t73365 : Value((nose_35754 > 0.5)); }); !truthy(t73366) ? t73366 : Value(!clu_35749); }))) {
{ double n3_35763 = 0.0;
for (; (n3_35763 < 3.0); (n3_35763 = (n3_35763 + 1.0))) {
(void)({ const Value t73368 = p_35759; ({ const Value t73369[] = {listed({listed({add(hx7_35757, Value((dir_35748 * (0.02 + (n3_35763 * 0.03))))), add(hy2_35758, Value(0.06))}), listed({add(hx7_35757, Value((dir_35748 * (0.03 + (n3_35763 * 0.03))))), ({ Value t73371 = add(hy2_35758, Value(0.1)); add(t73371, Value((0.02 * std::sin(({ double t73370 = (num(t_35750) * 6.0); (t73370 + n3_35763); }))))); })})}), TX(3793), Value(0.006)}; invoke(t73368, NM(156), SITE(46774), t73369, uint32_t(3)); }); });
} }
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
// function 148032
Value w5130(const Call& c) { (void)c;     Value p2_36820 = c[0]; 
return ({ const Value t76016 = p2_36820; ({ const Value t76017[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t76016, NM(281), SITE(48323), t76017, uint32_t(3)); }); });
}
// function 148186
Value w5152(const Call& c) { Globals& G = *now_; (void)c;   const double R3_36919 = num(c.fn->held_()[0]);  Value p2_36932 = c[0]; 
return ({ const Value t76265[] = {p2_36932, made(SHAPE(875), {Value(R3_36919), null})}; call(G.hub_3720, undefined, t76265, uint32_t(2)); });
}
// function 148238
Value w5167(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36974 = c.fn->held_()[0];  Value p2_36980 = c[0]; 
return ({ const Value t76344[] = {p2_36980, made(SHAPE(768), {Value(less(t_36974, Value(1.4), 1))})}; call(G.pan2_3765, undefined, t76344, uint32_t(2)); });
}
// function 149219
Value w5242(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_37247 = c.fn->held_()[0]; const Value told4_37249 = c.fn->held_()[1]; const Value q2_37246 = c.fn->held_()[2];  Value k_37256 = c[0]; 
return ({ const bool t76831 = ((num(n3_37247) - num(({ const Value t76826 = element(told4_37249, k_37256); !t76826.none() ? t76826 : Value((-99.0)); }))) > 5.0); !t76831 ? Value(t76831) : ({ const bool t76830 = !truthy(element(element(G.STORIES3_4653, k_37256), 2.0)); t76830 ? Value(t76830) : ({ const Value t76827 = element(G.STORIES3_4653, k_37256); const Value t76828 = element(t76827, Value(2.0)); ({ const Value t76829[] = {q2_37246}; call(t76828, t76827, t76829, uint32_t(1)); }); }); }); });
}
// function 151113
Value w5313(const Call& c) { (void)c;   const Value a2_37565 = c.fn->held_()[0]; const Value t_37573 = c.fn->held_()[1];  const Value t77382 = listOf(c[0]); Value w_37576 = element(t77382, 0.0); Value q2_37577 = element(t77382, 1.0); Value n3_37578 = c[1]; 
return ({ Obj* t77383 = object(6); t77383->put(NM(877), w_37576); t77383->put(NM(0), add(a2_37565, q2_37577)); t77383->put(NM(85), Value((-1.0))); t77383->put(NM(84), (less(t_37573, Value(1.6), 0) ? TX(922) : element(listed({TX(955), TX(797), TX(940)}), n3_37578))); t77383->put(NM(93), add(t_37573, Value((num(n3_37578) * 0.3)))); copyInto(t77383, (equal(n3_37578, Value(1.0)) ? made(SHAPE(455), {Value(1.0)}) : Value(0.0))); Value{t77383}; });
}
// add9 153160
Value f5356(Value m3_37753, Value k_37754, Value P14_37730, Box* t_37746) { 
(void)({ const Value t77679 = get(P14_37730, NM(494), SITE(49446)); ({ const Value t77680[] = {listed({t_37746->v, m3_37753})}; invoke(t77679, NM(5), SITE(49447), t77680, uint32_t(1)); }); });
(void)({ const Value t77681 = get(P14_37730, NM(1982), SITE(49448)); ({ const Value t77682[] = {listed({t_37746->v, k_37754, Value((equal(k_37754, TX(932)) ? 0.0 : (equal(k_37754, TX(654)) ? (-5.0) : 4.0))), Value((equal(k_37754, TX(654)) ? 0.5 : 0.75))})}; invoke(t77681, NM(5), SITE(49449), t77682, uint32_t(1)); }); });
return undefined;
}
// setRival 156297
Value f5382() { Globals& G = *now_; 
Value b_37827 = ({ const Value t77973[] = {get(G.S36_4966, NM(78), SITE(49810))}; call(G.best_4988, undefined, t77973, uint32_t(1)); }); Value c2_37828 = ({ Value t77974 = G.cars5_4944; element(t77974, get(G.S36_4966, NM(78), SITE(49811))); }); Value tr_37829 = ({ const Value t77975[] = {get(G.S36_4966, NM(78), SITE(49812))}; call(G.track2_4967, undefined, t77975, uint32_t(1)); }); Value mine4_37830 = ({ const Value t77977 = ({ const bool t77976 = equal(get(G.S36_4966, NM(1682), SITE(49813)), TX(4356)); !t77976 ? Value(t77976) : b_37827; }); !truthy(t77977) ? t77977 : get(G.venue_5130, NM(319), SITE(49814)); });
(void)({ const Value t77978 = null; set(G.S36_4966, NM(2204), t77978, SITE(49815)); t77978; });
if ((!equal(get(G.S36_4966, NM(988), SITE(49816)), TX(15)) || equal(get(G.S36_4966, NM(1682), SITE(49817)), TX(2984)))) {
{
(void)({ const Value t77979 = G.host3_4947; ({ const Value t77980[] = {TX(2622), made(SHAPE(956), {Value((-1.0))})}; invoke(t77979, NM(2174), SITE(49818), t77980, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S36_4966, NM(2158), SITE(49819)))) {
{
Value r_37836 = ({ Value t77983 = G.S36_4966; ({ const Value t77982 = ({ const Value t77981 = G.runs3_5135; invoke(t77981, NM(1682), SITE(49820), nullptr, uint32_t(0)); }); set(t77983, NM(2204), t77982, SITE(49821)); t77982; }); });
if (truthy(r_37836)) {
(void)({ const Value t77985 = ({ const Value t77984[] = {get(r_37836, NM(78), SITE(49822))}; call(G.shape10_3912, undefined, t77984, uint32_t(1)); }); set(r_37836, NM(9), t77985, SITE(49823)); t77985; });
}
(void)({ const Value t77986 = G.host3_4947; ({ const Value t77987[] = {TX(2622), (truthy(r_37836) ? get(r_37836, NM(2174), SITE(49824)) : made(SHAPE(956), {Value((-1.0))}))}; invoke(t77986, NM(2174), SITE(49825), t77987, uint32_t(2)); }); });
return undefined;
}
}
Value g_37831 = (truthy(mine4_37830) ? f4212(get(b_37827, NM(950), SITE(49826)), MISSING) : ({ const Value t77988 = G.venue_5130; ({ const Value t77989[] = {({ const Value t77990[] = {f4212(get(c2_37828, NM(950), SITE(49827)), MISSING), ({ Value t77991 = G.SKILL_4991; element(t77991, get(G.S36_4966, NM(2205), SITE(49828))); })}; call(G.paced_4992, undefined, t77990, uint32_t(2)); })}; invoke(t77988, NM(498), SITE(49829), t77989, uint32_t(1)); }); })); Value car3_37832 = f5362(get(G.S36_4966, NM(78), SITE(49830)), TX(15)); Value own8_37833 = (truthy(mine4_37830) ? car3_37832 : ({ Obj* t77992 = object(3); copyInto(t77992, car3_37832); t77992->put(NM(1750), get(get(c2_37828, NM(1175), SITE(49831)), NM(1750), SITE(49832))); t77992->put(NM(2159), get(c2_37828, NM(2159), SITE(49833))); Value{t77992}; })); Value pos_37834 = ({ Value t77994 = get(tr_37829, NM(1668), SITE(49834)); f4217(g_37831, t77994, ({ Value t77993 = get(tr_37829, NM(1668), SITE(49835)); add(t77993, get(tr_37829, NM(2203), SITE(49836))); })); }); Value v_37835 = (truthy(({ const Value t77997 = mine4_37830; !truthy(t77997) ? t77997 : get(b_37827, NM(28), SITE(49842)); })) ? made(SHAPE(612), {get(b_37827, NM(28), SITE(49837)), get(b_37827, NM(1751), SITE(49838))}) : ({ Value t77995 = get(own8_37833, NM(2159), SITE(49839)); Value t77996 = get(c2_37828, NM(2206), SITE(49840)); f4219(own8_37833, t77995, t77996, pos_37834, get(tr_37829, NM(1668), SITE(49841))); }));
(void)({ Value t78001 = G.S36_4966; ({ const Value t78000 = made(SHAPE(957), {(truthy(mine4_37830) ? TX(4357) : TX(4358)), pos_37834, ({ const Value t77998[] = {get(G.S36_4966, NM(78), SITE(49843))}; call(G.shape10_3912, undefined, t77998, uint32_t(1)); }), ({ const Value t77999[] = {pos_37834, get(tr_37829, NM(1668), SITE(49844))}; call(G.crossing_3950, undefined, t77999, uint32_t(2)); })}); set(t78001, NM(2204), t78000, SITE(49845)); t78000; }); });
(void)({ const Value t78002 = G.host3_4947; ({ const Value t78003[] = {TX(2622), made(SHAPE(958), {get(G.S36_4966, NM(78), SITE(49846)), ({ Value t78006 = get(own8_37833, NM(1748), SITE(49847)); add(t78006, Value(({ Value t78005 = get(c2_37828, NM(2206), SITE(49848)); (num(t78005) * ({ Value t78004 = get(own8_37833, NM(1749), SITE(49849)); (num(t78004) - num(get(own8_37833, NM(1748), SITE(49850)))); })); }))); }), pos_37834, get(v_37835, NM(28), SITE(49851)), get(v_37835, NM(1751), SITE(49852))})}; invoke(t78002, NM(2174), SITE(49853), t78003, uint32_t(2)); }); });
return undefined;
}
// getItem 13
Value w5447(const Call& c) { (void)c;      
return null;
}
// place 630
Value w5539(const Call& c) { (void)c;     Value g_38259 = c[0]; 
double a2_38260 = (num(g_38259) * num(g_38259));
return Value((((0.21 * Jsign(num(g_38259))) * a2_38260) / (a2_38260 + 1.35)));
}
// max 2223
Value w5712(const Call& c) { (void)c;     Value r_39252 = c[0]; 
return Value(((std::ceil(((num(r_39252) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// max 3066
Value w5776(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3189
Value w5786(const Call& c) { (void)c;   const Value p_39754 = c.fn->held_()[0];  const Value t83497 = listOf(c[0]); Value c2_39770 = element(t83497, 0.0); Value on13_39771 = element(t83497, 1.0); Value i_39772 = c[1]; 
return ({ const Value t83498 = p_39754; ({ const Value t83499[] = {Value(((-8.0) + (num(i_39772) * 8.0))), Value(34.0), Value(2.8), (truthy(on13_39771) ? c2_39770 : TX(197))}; invoke(t83498, NM(207), SITE(54494), t83499, uint32_t(4)); }); });
}
// back 3323
Value w5797(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39849 = c[0]; Value S37_39850 = c[1]; Value D9_39851 = c[2]; 
Value W6_39852 = TX(5207); Value st4_39853 = made(SHAPE(995), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t83671 = p_39849; ({ const Value t83672[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t83673 = p_39849; ({ const Value t83674[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5208), TX(3849), TX(2477)}; invoke(t83673, NM(1031), SITE(54592), t83674, uint32_t(7)); }); }), TX(5149), Value(1.4)}; invoke(t83671, NM(242), SITE(54593), t83672, uint32_t(5)); }); });
(void)({ const Value t83675 = p_39849; ({ const Value t83676[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(4883), TX(4905), Value(1.0)}; invoke(t83675, NM(242), SITE(54594), t83676, uint32_t(5)); }); });
(void)({ const Value t83677[] = {p_39849, Value((-58.0)), Value(2.0), Value(55.0), Value(f5694(D9_39851)), made(SHAPE(1046), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st4_39853, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_39138, undefined, t83677, uint32_t(6)); });
(void)({ const Value t83678 = p_39849; ({ const Value t83679[] = {get(U2_39121, NM(86), SITE(54595)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5209)}; invoke(t83678, NM(565), SITE(54596), t83679, uint32_t(5)); }); });
(void)({ const Value t83680 = p_39849; ({ const Value t83681[] = {S37_39850, get(S37_39850, NM(1067), SITE(54597)), get(S37_39850, NM(252), SITE(54598)), Value(52.6), Value(3.8), TX(5210)}; invoke(t83680, NM(869), SITE(54599), t83681, uint32_t(6)); }); });
(void)({ const Value t83682 = p_39849; ({ const Value t83683[] = {S37_39850, Value(55.0), made(SHAPE(1047), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W6_39852, W6_39852, TX(5211)}), Value(5.0), TX(5053)})}; invoke(t83682, NM(2431), SITE(54600), t83683, uint32_t(3)); }); });
(void)({ const Value t83684 = p_39849; ({ const Value t83685[] = {S37_39850, Value(40.0), Value(11.2), W6_39852, made(SHAPE(1021), {st4_39853, TX(5053)})}; invoke(t83684, NM(2432), SITE(54601), t83685, uint32_t(5)); }); });
(void)({ const Value t83686 = p_39849; ({ const Value t83687[] = {add(add(TX(4794), get(S37_39850, NM(2433), SITE(54602))), TX(5212)), Value(58.0), Value((-20.0)), Value(6.0), TX(5209), made(SHAPE(1024), {Value(44.0)})}; invoke(t83686, NM(565), SITE(54603), t83687, uint32_t(6)); }); });
{ double k_39854 = 0.0;
for (; (k_39854 <= 4.0); (k_39854 = (k_39854 + 1.0))) {
{
Value w_39855 = ({ const Value t83689[] = {Value((212.0 - (16.0 * k_39854)))}; call(clk2_39110, undefined, t83689, uint32_t(1)); }); double c2_39856 = std::cos(num(w_39855)); double s2_39857 = std::sin(num(w_39855));
(void)({ const Value t83690 = p_39849; ({ const Value t83691[] = {((k_39854 > 3.0) ? TX(5213) : W6_39852), Value((truthy(Jmod(k_39854, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_39856 * 55.0))), Value((2.0 + (s2_39857 * 55.0))), Value((58.0 + (c2_39856 * 50.5))), Value((2.0 + (s2_39857 * 50.5)))}; invoke(t83690, NM(195), SITE(54604), t83691, uint32_t(6)); }); });
}
} }
(void)({ const Value t83692 = p_39849; ({ const Value t83693[] = {TX(2805), Value(58.0), Value(64.0), Value(5.4), TX(5209), made(SHAPE(96), {Value(5.0)})}; invoke(t83692, NM(565), SITE(54605), t83693, uint32_t(6)); }); });
for (Walk t83694(get(self, NM(1121), SITE(54606))); t83694.next();) { const Value t83695 = listOf(t83694.now()); Value X_39858 = element(t83695, 0.0); Value y_39859 = element(t83695, 1.0);
for (Walk t83696(listed({Value((-1.0)), Value(1.0)})); t83696.next();) { Value d_39860 = t83696.now();
{
{ double k_39861 = 0.0;
for (; (k_39861 <= 4.0); (k_39861 = (k_39861 + 1.0))) {
{
Value w_39862 = ({ const Value t83698[] = {Value((num(d_39860) * (130.0 - (20.0 * k_39861))))}; call(clk2_39110, undefined, t83698, uint32_t(1)); }); double c2_39863 = std::cos(num(w_39862)); double s2_39864 = std::sin(num(w_39862)); bool hot3_39865 = (less(X_39858, Value(0.0), 0) ? (less(d_39860, Value(0.0), 0) ? (k_39861 == 4.0) : (k_39861 == 0.0)) : (k_39861 == 0.0));
(void)({ const Value t83699 = p_39849; ({ const Value t83700[] = {(hot3_39865 ? TX(5213) : W6_39852), Value((truthy(Jmod(k_39861, 2.0)) ? 1.0 : 2.0)), add(X_39858, Value((c2_39863 * 27.0))), add(y_39859, Value((s2_39864 * 27.0))), add(X_39858, Value((c2_39863 * (truthy(Jmod(k_39861, 2.0)) ? 23.4 : 21.0)))), add(y_39859, Value((s2_39864 * (truthy(Jmod(k_39861, 2.0)) ? 23.4 : 21.0))))}; invoke(t83699, NM(195), SITE(54607), t83700, uint32_t(6)); }); });
}
} }
(void)({ const Value t83701 = p_39849; ({ const Value t83702[] = {(less(X_39858, Value(0.0), 0) ? (less(d_39860, Value(0.0), 0) ? TX(4754) : TX(4751)) : (less(d_39860, Value(0.0), 0) ? TX(3546) : TX(2390))), add(X_39858, Value((num(d_39860) * 11.0))), Value((num(y_39859) - 28.0)), Value(5.2), TX(5209), made(SHAPE(1038), {Value(20.0), Value(5.0)})}; invoke(t83701, NM(565), SITE(54608), t83702, uint32_t(6)); }); });
}
}
}
return undefined;
}
// rnd5 4947
double f5909(Box* s2_40628) { 
return (num((s2_40628->v = Value(Jmod((num(s2_40628->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// press 5127
Value w5928(const Call& c) { (void)c;     Value t_40764 = c[0]; Value D9_40765 = c[1]; 
return Value((equal(get(get(D9_40765, NM(898), SITE(55731)), NM(1884), SITE(55732)), TX(2798)) ? (num(({ const Value t85543 = get(t_40764, NM(41), SITE(55727)); truthy(t85543) ? t85543 : Value(0.0); })) / 1.1) : ({ Value t85545 = add(({ const Value t85544 = get(t_40764, NM(1803), SITE(55728)); truthy(t85544) ? t85544 : Value(0.0); }), Value(0.4)); (num(t85545) / ((num(get(get(D9_40765, NM(898), SITE(55729)), NM(1803), SITE(55730))) * 1.6) + 0.4)); })));
}
// back 5869
Value w5983(const Call& c) { Globals& G = *now_; (void)c;     Value p_41054 = c[0]; Value S37_41055 = c[1]; 
double q2_41056 = 97.0; double c2_41057 = 44.0; Value O2_41058 = listed({Value((-c2_41057)), Value((-q2_41056)), Value(c2_41057), Value((-q2_41056)), Value(q2_41056), Value((-c2_41057)), Value(q2_41056), Value(c2_41057), Value(c2_41057), Value(q2_41056), Value((-c2_41057)), Value(q2_41056), Value((-q2_41056)), Value(c2_41057), Value((-q2_41056)), Value((-c2_41057))});
(void)({ const Value t86700 = p_41054; ({ const Value t86701[] = {O2_41058, Value(7.0), TX(5082), TX(5285), Value(1.4)}; invoke(t86700, NM(242), SITE(56440), t86701, uint32_t(5)); }); });
(void)({ const Value t86702 = p_41054; ({ const Value t86703[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(5638)}; invoke(t86702, NM(2442), SITE(56441), t86703, uint32_t(5)); }); });
for (Walk t86704(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t86704.next();) { const Value t86705 = listOf(t86704.now()); Value a2_41059 = element(t86705, 0.0); Value b_41060 = element(t86705, 1.0);
{
(void)({ const Value t86706 = p_41054; ({ const Value t86707[] = {Value((num(a2_41059) * 68.0)), Value((num(b_41060) * 68.0)), Value(8.6), TX(5573)}; invoke(t86706, NM(207), SITE(56442), t86707, uint32_t(4)); }); });
(void)({ const Value t86708 = p_41054; ({ const Value t86709[] = {Value((num(a2_41059) * 68.0)), Value((num(b_41060) * 68.0)), Value(6.4), Value(((num(a2_41059) * num(b_41060)) * 0.8))}; invoke(t86708, NM(2446), SITE(56443), t86709, uint32_t(4)); }); });
}
}
(void)({ const Value t86710 = p_41054; ({ const Value t86711[] = {Value(0.0), Value(0.0), Value(87.0), TX(4777)}; invoke(t86710, NM(207), SITE(56444), t86711, uint32_t(4)); }); });
(void)({ const Value t86712 = p_41054; ({ const Value t86713[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5031)}; invoke(t86712, NM(306), SITE(56445), t86713, uint32_t(5)); }); });
(void)({ const Value t86714 = p_41054; ({ const Value t86715[] = {Value(0.0), Value(0.0), Value(83.0), TX(5639), TX(5640)}; invoke(t86714, NM(650), SITE(56446), t86715, uint32_t(5)); }); });
(void)({ const Value t86716 = p_41054; ({ const Value t86717[] = {S37_41055, Value(77.0), made(SHAPE(1074), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(5641), Value(0.0), TX(5642)})})}; invoke(t86716, NM(2431), SITE(56447), t86717, uint32_t(3)); }); });
(void)({ const Value t86718 = p_41054; ({ const Value t86719[] = {S37_41055, Value(50.0), Value(18.0), TX(5641), made(SHAPE(1034), {G.AIR2_194})}; invoke(t86718, NM(2432), SITE(56448), t86719, uint32_t(5)); }); });
(void)({ const Value t86720 = p_41054; ({ const Value t86721[] = {TX(5643), Value((-4.0)), Value(27.0), Value(10.5), TX(5641), made(SHAPE(1062), {TX(5235), Value(700.0), Value(44.0)})}; invoke(t86720, NM(60), SITE(56449), t86721, uint32_t(6)); }); });
(void)({ const Value t86722 = p_41054; ({ const Value t86723[] = {(equal(get(S37_41055, NM(2433), SITE(56450)), Value(100.0)) ? TX(5644) : TX(5645)), Value((-5.0)), Value(38.5), Value(6.4), TX(5642), made(SHAPE(1081), {TX(5235), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t86722, NM(565), SITE(56451), t86723, uint32_t(6)); }); });
(void)({ const Value t86724 = p_41054; ({ const Value t86725[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4266), TX(5646)}; invoke(t86724, NM(204), SITE(56452), t86725, uint32_t(7)); }); });
return undefined;
}
// live 6869
Value w6089(const Call& c) { Globals& G = *now_; (void)c;     Value p_41520 = c[0]; Value S37_41521 = c[1]; Value D9_41522 = c[2]; Value v_41523 = c[3]; 
if (!truthy(get(v_41523, NM(171), SITE(57361)))) {
return undefined;
}
Value G14_41524 = TX(5904); Value g_41525 = TX(5902); Value t_41526 = get(v_41523, NM(93), SITE(57362)); Value f3_41527 = (truthy(get(v_41523, NM(186), SITE(57365))) ? Value(1.0) : ({ const Value t88105[] = {Value(({ Value t88106 = get(v_41523, NM(28), SITE(57363)); (num(t88106) / num(get(S37_41521, NM(252), SITE(57364)))); }))}; call(G.clamp3_167, undefined, t88105, uint32_t(1)); }));
(void)({ const Value t88107 = p_41520; ({ const Value t88108[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_41527)))), Value(22.0), Value((108.0 * num(f3_41527))), G14_41524}; invoke(t88107, NM(227), SITE(57366), t88108, uint32_t(5)); }); });
(void)({ const Value t88109 = p_41520; ({ const Value t88110[] = {get(v_41523, NM(867), SITE(57367)), Value(31.0), Value((-22.0)), Value(38.0), G14_41524, Value(0.0), made(SHAPE(1094), {Value(60.0), Value(0.1)})}; invoke(t88109, NM(2438), SITE(57368), t88110, uint32_t(7)); }); });
(void)({ const Value t88111 = p_41520; ({ const Value t88112[] = {get(v_41523, NM(2439), SITE(57369)), Value(28.0), Value(9.0), Value(9.4), g_41525, made(SHAPE(1091), {TX(5235)})}; invoke(t88111, NM(60), SITE(57370), t88112, uint32_t(6)); }); });
(void)({ const Value t88113 = p_41520; ({ const Value t88114[] = {get(v_41523, NM(57), SITE(57371)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t88115 = v_41523; ({ const Value t88116[] = {G14_41524, TX(5905)}; invoke(t88115, NM(196), SITE(57372), t88116, uint32_t(2)); }); }), Value(0.0), made(SHAPE(687), {Value(0.11)})}; invoke(t88113, NM(2438), SITE(57373), t88114, uint32_t(7)); }); });

(void)f6090((-115.0), listed({listed({TX(3546), Value(toStr(Value(Jround(num(({ const Value t88117 = G.U_107; ({ const Value t88118[] = {TX(4561), get(t_41526, NM(2179), SITE(57374))}; invoke(t88117, NM(266), SITE(57375), t88118, uint32_t(2)); }); })))))), ({ const Value t88119[] = {t_41526}; call(G.oilT_178, undefined, t88119, uint32_t(1)); })}), listed({({ const Value t88122 = ({ const Value t88120 = G.U_107; ({ const Value t88121[] = {TX(4661)}; invoke(t88120, NM(18), SITE(57376), t88121, uint32_t(1)); }); }); invoke(t88122, NM(1525), SITE(57377), nullptr, uint32_t(0)); }), ({ const Value t88126 = ({ const Value t88123 = G.U_107; ({ const Value t88124[] = {TX(4661), ({ const Value t88125 = get(t_41526, NM(2419), SITE(57378)); truthy(t88125) ? t88125 : Value(0.0); })}; invoke(t88123, NM(266), SITE(57379), t88124, uint32_t(2)); }); }); ({ const Value t88127[] = {({ const Value t88128 = G.U_107; ({ const Value t88129[] = {TX(4661), Value(1.0)}; invoke(t88128, NM(2379), SITE(57380), t88129, uint32_t(2)); }); })}; invoke(t88126, NM(145), SITE(57381), t88127, uint32_t(1)); }); }), ({ const Value t88130[] = {t_41526}; call(G.oilP_177, undefined, t88130, uint32_t(1)); })}), listed({TX(4755), Value(toStr(Value(Jround(num(({ const Value t88131 = G.U_107; ({ const Value t88132[] = {TX(4561), get(t_41526, NM(2437), SITE(57382))}; invoke(t88131, NM(266), SITE(57383), t88132, uint32_t(2)); }); })))))), ({ const Value t88133[] = {t_41526}; call(G.water_179, undefined, t88133, uint32_t(1)); })}), listed({TX(4751), Value(toStr(Value(Jround((100.0 * num(({ const Value t88134[] = {t_41526, D9_41522}; call(G.fuel_180, undefined, t88134, uint32_t(2)); }))))))), ({ const Value t88135[] = {t_41526, D9_41522}; call(G.fuel_180, undefined, t88135, uint32_t(2)); })})}), p_41520, g_41525, G14_41524);
(void)f6090(115.0, listed({listed({TX(4792), Value(toStr(get(v_41523, NM(2455), SITE(57384)))), f3_41527}), listed({(equal(get(get(D9_41522, NM(898), SITE(57385)), NM(1884), SITE(57386)), TX(2798)) ? TX(5719) : TX(4765)), Value(toStr(Value(Jround((100.0 * num(({ const Value t88136[] = {({ const Value t88137[] = {t_41526, D9_41522}; call(G.press_181, undefined, t88137, uint32_t(2)); })}; call(G.clamp3_167, undefined, t88136, uint32_t(1)); }))))))), ({ const Value t88138[] = {t_41526, D9_41522}; call(G.press_181, undefined, t88138, uint32_t(2)); })}), listed({TX(3825), Value(toStr(Value(Jround((100.0 * num(({ const Value t88139 = get(t_41526, NM(517), SITE(57387)); truthy(t88139) ? t88139 : Value(0.0); }))))))), ({ const Value t88140 = get(t_41526, NM(517), SITE(57388)); truthy(t88140) ? t88140 : Value(0.0); })}), listed({TX(5906), Value(toStr(Value(Jround(num(({ const Value t88141 = G.U_107; ({ const Value t88142[] = {TX(4561), ({ const Value t88143 = get(t_41526, NM(2257), SITE(57389)); truthy(t88143) ? t88143 : Value(20.0); })}; invoke(t88141, NM(266), SITE(57390), t88142, uint32_t(2)); }); })))))), Value(((num(({ const Value t88144 = get(t_41526, NM(2257), SITE(57391)); truthy(t88144) ? t88144 : Value(20.0); })) - 20.0) / 130.0))})}), p_41520, g_41525, G14_41524);
return undefined;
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
// snowOn 8148
Value w6157(const Call& c) { (void)c;     Value K_41859 = c[0]; 
return (less(get(K_41859, NM(300), SITE(57979)), Value(0.4), 1) ? ({ const Value t88860 = K_41859; ({ const Value t88861[] = {({ const Value t88862 = K_41859; ({ const Value t88863[] = {get(get(K_41859, NM(190), SITE(57973)), NM(62), SITE(57974)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_41859, NM(190), SITE(57975)), NM(223), SITE(57976))))))}; invoke(t88862, NM(189), SITE(57977), t88863, uint32_t(3)); }); })}; invoke(t88860, NM(188), SITE(57978), t88861, uint32_t(1)); }); }) : null);
}
// spikes 10296
Value w6312(const Call& c) { (void)c;     Value P14_42673 = c[0]; Value l_42674 = c[1]; Value q2_42675 = c[2]; 
const Value t90735 = P14_42673; needObject(t90735); Value c2_42676 = get(t90735, NM(99), SITE(59227));
(void)({ const Value t90736 = c2_42676; invoke(t90736, NM(132), SITE(59228), nullptr, uint32_t(0)); });
for (Walk t90737(l_42674); t90737.next();) { const Value t90738 = listOf(t90737.now()); Value a2_42677 = element(t90738, 0.0); Value b_42678 = element(t90738, 1.0); Value w_42679 = element(t90738, 2.0); Value h4_42680 = element(t90738, 3.0);
{
(void)({ const Value t90739 = c2_42676; ({ const Value t90740[] = {({ const Value t90741 = P14_42673; ({ const Value t90742[] = {Value((num(a2_42677) - (num(w_42679) / 2.0)))}; invoke(t90741, NM(76), SITE(59229), t90742, uint32_t(1)); }); }), ({ const Value t90743 = P14_42673; ({ const Value t90744[] = {b_42678}; invoke(t90743, NM(198), SITE(59230), t90744, uint32_t(1)); }); })}; invoke(t90739, NM(139), SITE(59231), t90740, uint32_t(2)); }); });
(void)({ const Value t90745 = c2_42676; ({ const Value t90746[] = {({ const Value t90747 = P14_42673; ({ const Value t90748[] = {Value((num(a2_42677) - (num(w_42679) * 0.4)))}; invoke(t90747, NM(76), SITE(59232), t90748, uint32_t(1)); }); }), ({ const Value t90749 = P14_42673; ({ const Value t90750[] = {add(b_42678, Value((num(h4_42680) * 0.34)))}; invoke(t90749, NM(198), SITE(59233), t90750, uint32_t(1)); }); })}; invoke(t90745, NM(138), SITE(59234), t90746, uint32_t(2)); }); });
(void)({ const Value t90751 = c2_42676; ({ const Value t90752[] = {({ const Value t90753 = P14_42673; ({ const Value t90754[] = {Value((num(a2_42677) - (num(w_42679) * 0.62)))}; invoke(t90753, NM(76), SITE(59235), t90754, uint32_t(1)); }); }), ({ const Value t90755 = P14_42673; ({ const Value t90756[] = {add(b_42678, Value((num(h4_42680) * 0.36)))}; invoke(t90755, NM(198), SITE(59236), t90756, uint32_t(1)); }); })}; invoke(t90751, NM(138), SITE(59237), t90752, uint32_t(2)); }); });
(void)({ const Value t90757 = c2_42676; ({ const Value t90758[] = {({ const Value t90759 = P14_42673; ({ const Value t90760[] = {a2_42677}; invoke(t90759, NM(76), SITE(59238), t90760, uint32_t(1)); }); }), ({ const Value t90761 = P14_42673; ({ const Value t90762[] = {add(b_42678, h4_42680)}; invoke(t90761, NM(198), SITE(59239), t90762, uint32_t(1)); }); })}; invoke(t90757, NM(138), SITE(59240), t90758, uint32_t(2)); }); });
(void)({ const Value t90763 = c2_42676; ({ const Value t90764[] = {({ const Value t90765 = P14_42673; ({ const Value t90766[] = {add(a2_42677, Value((num(w_42679) * 0.62)))}; invoke(t90765, NM(76), SITE(59241), t90766, uint32_t(1)); }); }), ({ const Value t90767 = P14_42673; ({ const Value t90768[] = {add(b_42678, Value((num(h4_42680) * 0.36)))}; invoke(t90767, NM(198), SITE(59242), t90768, uint32_t(1)); }); })}; invoke(t90763, NM(138), SITE(59243), t90764, uint32_t(2)); }); });
(void)({ const Value t90769 = c2_42676; ({ const Value t90770[] = {({ const Value t90771 = P14_42673; ({ const Value t90772[] = {add(a2_42677, Value((num(w_42679) * 0.4)))}; invoke(t90771, NM(76), SITE(59244), t90772, uint32_t(1)); }); }), ({ const Value t90773 = P14_42673; ({ const Value t90774[] = {add(b_42678, Value((num(h4_42680) * 0.34)))}; invoke(t90773, NM(198), SITE(59245), t90774, uint32_t(1)); }); })}; invoke(t90769, NM(138), SITE(59246), t90770, uint32_t(2)); }); });
(void)({ const Value t90775 = c2_42676; ({ const Value t90776[] = {({ const Value t90777 = P14_42673; ({ const Value t90778[] = {add(a2_42677, Value((num(w_42679) / 2.0)))}; invoke(t90777, NM(76), SITE(59247), t90778, uint32_t(1)); }); }), ({ const Value t90779 = P14_42673; ({ const Value t90780[] = {b_42678}; invoke(t90779, NM(198), SITE(59248), t90780, uint32_t(1)); }); })}; invoke(t90775, NM(138), SITE(59249), t90776, uint32_t(2)); }); });
(void)({ const Value t90781 = c2_42676; invoke(t90781, NM(137), SITE(59250), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t90784 = ({ const Value t90782 = P14_42673; ({ const Value t90783[] = {q2_42675}; invoke(t90782, NM(199), SITE(59251), t90783, uint32_t(1)); }); }); set(c2_42676, NM(49), t90784, SITE(59252)); t90784; });
(void)({ const Value t90785 = c2_42676; invoke(t90785, NM(134), SITE(59253), nullptr, uint32_t(0)); });
if (less(get(P14_42673, NM(191), SITE(59254)), Value(1.2), 1)) {
{
(void)({ const Value t90786 = get(P14_42673, NM(329), SITE(59255)); set(c2_42676, NM(131), t90786, SITE(59256)); t90786; });
(void)({ const double t90787 = 0.7; set(c2_42676, NM(135), Value(t90787), SITE(59257)); t90787; });
(void)({ const Value t90788 = c2_42676; invoke(t90788, NM(136), SITE(59258), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h4 10510
Value f6323(double q3_42730, Value T4_42720, Box* e_42725) { Globals& G = *now_; 
return ({ const Value t90881[] = {get(T4_42720, NM(192), SITE(59331)), e_42725->v, Value((q3_42730 + 80.0))}; call(G.hash_29, undefined, t90881, uint32_t(3)); });
}
// function 11425
Value w6395(const Call& c) { (void)c;   const Value K_43172 = c.fn->held_()[0]; const Value i_43173 = c.fn->held_()[1]; const Value P14_43175 = c.fn->held_()[2];  Value q2_43201 = c[0]; 
return Value(({ Value t92102 = element(q2_43201, 1.0); less(t92102, Value((f6392(element(q2_43201, 0.0), K_43172, i_43173, P14_43175) + 24.0)), 1); }));
}
// sawmill 11491
Value w6408(const Call& c) { Globals& G = *now_; (void)c;     Value K_43258 = c[0]; Value i_43259 = c[1]; Value T4_43260 = c[2]; 
const Value t92197 = K_43258; needObject(t92197); Value c2_43261 = get(t92197, NM(99), SITE(60236)); const Value t92198 = T4_43260; needObject(t92198); Value m3_43262 = get(t92198, NM(191), SITE(60237)); Value X_43263 = get(t92198, NM(76), SITE(60238)); Value y_43264 = get(t92198, NM(33), SITE(60239)); Value mat5_43265 = get(t92198, NM(197), SITE(60240));
(void)({ const Value t92199 = get(T4_43260, NM(195), SITE(60241)); set(c2_43261, NM(131), t92199, SITE(60242)); t92199; });
(void)({ const double t92200 = 0.8; set(c2_43261, NM(135), Value(t92200), SITE(60243)); t92200; });
(void)({ const Value t92201 = c2_43261; invoke(t92201, NM(132), SITE(60244), nullptr, uint32_t(0)); });
(void)({ const Value t92202 = c2_43261; ({ const Value t92203[] = {X_43263, Value((num(y_43264) - (5.0 * num(m3_43262)))), Value((24.0 * num(m3_43262))), Value((5.4 * num(m3_43262)))}; invoke(t92202, NM(227), SITE(60245), t92203, uint32_t(4)); }); });
(void)({ const Value t92205 = ({ const Value t92204[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_43265, undefined, t92204, uint32_t(1)); }); set(c2_43261, NM(49), t92205, SITE(60246)); t92205; });
(void)({ const Value t92206 = c2_43261; invoke(t92206, NM(134), SITE(60247), nullptr, uint32_t(0)); });
(void)({ const Value t92207 = c2_43261; invoke(t92207, NM(136), SITE(60248), nullptr, uint32_t(0)); });
(void)({ const Value t92208 = c2_43261; invoke(t92208, NM(132), SITE(60249), nullptr, uint32_t(0)); });
(void)({ const Value t92209 = c2_43261; ({ const Value t92210[] = {Value((num(X_43263) - num(m3_43262))), Value((num(y_43264) - (4.8 * num(m3_43262))))}; invoke(t92209, NM(139), SITE(60250), t92210, uint32_t(2)); }); });
(void)({ const Value t92211 = c2_43261; ({ const Value t92212[] = {add(X_43263, Value((2.0 * num(m3_43262)))), Value((num(y_43264) - (8.4 * num(m3_43262))))}; invoke(t92211, NM(138), SITE(60251), t92212, uint32_t(2)); }); });
(void)({ const Value t92213 = c2_43261; ({ const Value t92214[] = {add(X_43263, Value((22.0 * num(m3_43262)))), Value((num(y_43264) - (8.4 * num(m3_43262))))}; invoke(t92213, NM(138), SITE(60252), t92214, uint32_t(2)); }); });
(void)({ const Value t92215 = c2_43261; ({ const Value t92216[] = {add(X_43263, Value((25.0 * num(m3_43262)))), Value((num(y_43264) - (4.8 * num(m3_43262))))}; invoke(t92215, NM(138), SITE(60253), t92216, uint32_t(2)); }); });
(void)({ const Value t92217 = c2_43261; invoke(t92217, NM(137), SITE(60254), nullptr, uint32_t(0)); });
(void)({ const Value t92220 = (less(get(K_43258, NM(300), SITE(60255)), Value(0.3), 1) ? ({ const Value t92218[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_43265, undefined, t92218, uint32_t(1)); }) : ({ const Value t92219[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_43265, undefined, t92219, uint32_t(1)); })); set(c2_43261, NM(49), t92220, SITE(60256)); t92220; });
(void)({ const Value t92221 = c2_43261; invoke(t92221, NM(134), SITE(60257), nullptr, uint32_t(0)); });
(void)({ const Value t92222 = c2_43261; invoke(t92222, NM(136), SITE(60258), nullptr, uint32_t(0)); });
(void)({ const Value t92224 = ({ const Value t92223[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_43265, undefined, t92223, uint32_t(1)); }); set(c2_43261, NM(49), t92224, SITE(60259)); t92224; });
(void)({ const Value t92225 = c2_43261; ({ const Value t92226[] = {add(X_43263, Value((3.0 * num(m3_43262)))), Value((num(y_43264) - (3.8 * num(m3_43262)))), Value((9.0 * num(m3_43262))), Value((4.0 * num(m3_43262)))}; invoke(t92225, NM(235), SITE(60260), t92226, uint32_t(4)); }); });
for (Walk t92227(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t92227.next();) { const Value t92228 = listOf(t92227.now()); Value a2_43266 = element(t92228, 0.0); Value n3_43267 = element(t92228, 1.0);
{ double b_43268 = 0.0;
for (; (b_43268 < 4.0); (b_43268 = (b_43268 + 1.0))) {
{ double e_43269 = 0.0;
for (; ({ double t92231 = e_43269; (t92231 < (num(n3_43267) - b_43268)); }); (e_43269 = (e_43269 + 1.0))) {
{
(void)({ const Value t92232 = c2_43261; invoke(t92232, NM(132), SITE(60261), nullptr, uint32_t(0)); });
(void)({ const Value t92233 = c2_43261; ({ const Value t92234[] = {add(X_43263, Value((num(add(a2_43266, Value((({ double t92235 = e_43269; (t92235 + (b_43268 / 2.0)); }) * 1.05)))) * num(m3_43262)))), Value((num(y_43264) - ((0.5 + (b_43268 * 0.9)) * num(m3_43262)))), Value((0.5 * num(m3_43262))), Value(0.0), Value(G.TAU10_407)}; invoke(t92233, NM(146), SITE(60262), t92234, uint32_t(5)); }); });
(void)({ const Value t92238 = ({ const Value t92236[] = {(truthy(double(i32(({ double t92237 = e_43269; (t92237 + b_43268); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_43265, undefined, t92236, uint32_t(1)); }); set(c2_43261, NM(49), t92238, SITE(60263)); t92238; });
(void)({ const Value t92239 = c2_43261; invoke(t92239, NM(134), SITE(60264), nullptr, uint32_t(0)); });
(void)({ const Value t92240 = c2_43261; invoke(t92240, NM(136), SITE(60265), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// land_ 11718
Value w6423(const Call& c) { (void)c;     Value K_43379 = c[0]; Value z_43380 = c[1]; Value q2_43381 = c[2]; Value t92530 = c[3]; if (t92530.undef()) t92530 = Value(1.0); Value a2_43382 = t92530; 
return ({ const Value t92531 = K_43379; ({ const Value t92532[] = {({ const Value t92533 = K_43379; ({ const Value t92534[] = {z_43380, ({ const Value t92535 = K_43379; ({ const Value t92536[] = {({ const Value t92537 = get(K_43379, NM(190), SITE(60471)); ({ const Value t92538[] = {q2_43381}; invoke(t92537, NM(229), SITE(60472), t92538, uint32_t(1)); }); }), a2_43382}; invoke(t92535, NM(245), SITE(60473), t92536, uint32_t(2)); }); })}; invoke(t92533, NM(248), SITE(60474), t92534, uint32_t(2)); }); })}; invoke(t92531, NM(188), SITE(60475), t92532, uint32_t(1)); }); });
}
// drydock 13066
Value w6494(const Call& c) { Globals& G = *now_; (void)c;     Value K_43967 = c[0]; Value i_43968 = c[1]; Value T4_43969 = c[2]; 
Value R3_43970 = ({ const Value t94481[] = {K_43967}; call(G.river2_428, undefined, t94481, uint32_t(1)); }); Value y_43971 = (truthy(R3_43970) ? ({ const Value t94482 = K_43967; ({ const Value t94483[] = {get(R3_43970, NM(395), SITE(61905)), get(i_43968, NM(74), SITE(61906))}; invoke(t94482, NM(261), SITE(61907), t94483, uint32_t(2)); }); }) : get(T4_43969, NM(33), SITE(61908))); Value P14_43972 = ({ Value t94487 = ({ Obj* t94484 = object(2); copyInto(t94484, T4_43969); t94484->put(NM(33), y_43971); Value{t94484}; }); f89(K_43967, t94487, made(SHAPE(171), {Value((less(({ const Value t94485 = T4_43969; ({ const Value t94486[] = {Value(1.0)}; invoke(t94485, NM(97), SITE(61909), t94486, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_43973 = ({ Value t94490 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t94490, double(i32((num(({ const Value t94488 = T4_43969; ({ const Value t94489[] = {Value(2.0)}; invoke(t94488, NM(97), SITE(61910), t94489, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t94491 = P14_43972; ({ const Value t94492[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t94491, NM(204), SITE(61911), t94492, uint32_t(5)); }); });
for (Walk t94493(listed({Value((-44.0)), Value(34.0)})); t94493.next();) { Value a2_43974 = t94493.now();
(void)({ const Value t94494 = P14_43972; ({ const Value t94495[] = {listed({listed({Value((num(a2_43974) - 2.4)), Value(11.0)}), listed({Value((num(a2_43974) - 2.4)), Value(35.0)})}), listed({listed({add(a2_43974, Value(2.4)), Value(11.0)}), listed({add(a2_43974, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t94494, NM(216), SITE(61912), t94495, uint32_t(5)); }); });
}
(void)({ const Value t94496 = P14_43972; ({ const Value t94497[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_43973}; invoke(t94496, NM(203), SITE(61913), t94497, uint32_t(2)); }); });
(void)({ const Value t94498 = P14_43972; ({ const Value t94499[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t94498, NM(203), SITE(61914), t94499, uint32_t(3)); }); });
(void)({ const Value t94500 = P14_43972; ({ const Value t94501[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t94500, NM(204), SITE(61915), t94501, uint32_t(5)); }); });
(void)({ const Value t94502 = P14_43972; ({ const Value t94503[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_43968, NM(72), SITE(61916))}; invoke(t94502, NM(214), SITE(61917), t94503, uint32_t(9)); }); });
(void)({ const Value t94504 = P14_43972; ({ const Value t94505[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t94504, NM(204), SITE(61918), t94505, uint32_t(5)); }); });
for (Walk t94506(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t94506.next();) { const Value t94507 = listOf(t94506.now()); Value a2_43975 = element(t94507, 0.0); Value w_43976 = element(t94507, 1.0);
{
(void)({ const Value t94508 = P14_43972; ({ const Value t94509[] = {a2_43975, Value(5.0), w_43976, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t94508, NM(204), SITE(61919), t94509, uint32_t(5)); }); });
(void)({ const Value t94510 = P14_43972; ({ const Value t94511[] = {add(a2_43975, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_43968, NM(72), SITE(61920)), a2_43975)}; invoke(t94510, NM(214), SITE(61921), t94511, uint32_t(9)); }); });
}
}
for (Walk t94512(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t94512.next();) { const Value t94513 = listOf(t94512.now()); Value a2_43977 = element(t94513, 0.0); Value d_43978 = element(t94513, 1.0); Value hook_43979 = element(t94513, 2.0);
{
(void)({ const Value t94514 = P14_43972; ({ const Value t94515[] = {listed({listed({Value((num(a2_43977) - 2.4)), Value(35.0)}), listed({Value((num(a2_43977) - 1.4)), Value(78.0)})}), listed({listed({add(a2_43977, Value(2.4)), Value(35.0)}), listed({add(a2_43977, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t94514, NM(216), SITE(61922), t94515, uint32_t(5)); }); });
(void)({ const Value t94516 = P14_43972; ({ const Value t94517[] = {listed({listed({listed({Value((num(a2_43977) - (14.0 * num(d_43978)))), Value(72.0)}), listed({a2_43977, Value(78.0)}), listed({add(a2_43977, Value((52.0 * num(d_43978)))), Value(90.0)})}), listed({listed({Value((num(a2_43977) - (14.0 * num(d_43978)))), Value(72.0)}), listed({a2_43977, Value(90.0)}), listed({add(a2_43977, Value((52.0 * num(d_43978)))), Value(90.0)})}), listed({listed({a2_43977, Value(78.0)}), listed({a2_43977, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_43969, NM(191), SITE(61923))))))}; invoke(t94516, NM(205), SITE(61924), t94517, uint32_t(3)); }); });
(void)({ const Value t94518 = P14_43972; ({ const Value t94519[] = {listed({listed({listed({add(a2_43977, Value((48.0 * num(d_43978)))), Value(90.0)}), listed({add(a2_43977, Value((48.0 * num(d_43978)))), hook_43979})})}), get(P14_43972, NM(196), SITE(61925)), Value(0.7)}; invoke(t94518, NM(205), SITE(61926), t94519, uint32_t(3)); }); });
(void)({ const Value t94520 = P14_43972; ({ const Value t94521[] = {add(a2_43977, Value((47.2 * num(d_43978)))), Value((num(hook_43979) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t94520, NM(204), SITE(61927), t94521, uint32_t(6)); }); });
(void)({ const Value t94522 = P14_43972; ({ const Value t94523[] = {a2_43977, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t94522, NM(217), SITE(61928), t94523, uint32_t(4)); }); });
}
}
(void)({ const Value t94524 = P14_43972; ({ const Value t94525[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t94524, NM(204), SITE(61929), t94525, uint32_t(5)); }); });
(void)({ const Value t94526 = P14_43972; ({ const Value t94527[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t94526, NM(204), SITE(61930), t94527, uint32_t(6)); }); });
if ((less(get(get(K_43967, NM(190), SITE(61931)), NM(179), SITE(61932)), Value(0.3), 1) && (std::sin((num(get(K_43967, NM(94), SITE(61933))) * 17.0)) > 0.55))) {
(void)({ const Value t94528 = P14_43972; ({ const Value t94529[] = {Value((40.0 + (20.0 * std::sin((num(get(K_43967, NM(94), SITE(61934))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t94528, NM(217), SITE(61935), t94529, uint32_t(5)); }); });
}
(void)({ const Value t94530[] = {K_43967, P14_43972, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror_273, undefined, t94530, uint32_t(5)); });
return undefined;
}
// function 13930
Value w6551(const Call& c) { Globals& G = *now_; (void)c;     Value K_44465 = c[0]; Value i_44466 = c[1]; Value T4_44467 = c[2]; 
double g_44468 = (num(({ const Value t96095 = K_44465; ({ const Value t96096[] = {Value(0.55), get(T4_44467, NM(191), SITE(62869))}; invoke(t96095, NM(349), SITE(62870), t96096, uint32_t(2)); }); })) * 1.15); Value B8_44469 = f89(K_44465, T4_44467, made(SHAPE(1143), {Value(g_44468)})); double up6_44470 = 30.0; double k_44471 = double(i32((num(({ const Value t96097 = T4_44467; ({ const Value t96098[] = {Value(1.0)}; invoke(t96097, NM(97), SITE(62871), t96098, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_44472 = (less(({ const Value t96099 = T4_44467; ({ const Value t96100[] = {Value(2.0)}; invoke(t96099, NM(97), SITE(62872), t96100, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_44473 = f89(K_44465, T4_44467, made(SHAPE(1147), {Value(g_44468), Value(up6_44470), Value(dir_44472)})); Value wall4_44474 = ({ Value t96103 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t96103, double(i32((num(({ const Value t96101 = T4_44467; ({ const Value t96102[] = {Value(3.0)}; invoke(t96101, NM(97), SITE(62873), t96102, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade8_44475 = ({ const Value t96104 = wall4_44474; ({ const Value t96105[] = {Value(function(w6552, "", 1, {}, 2))}; invoke(t96104, NM(41), SITE(62874), t96105, uint32_t(1)); }); }); Value roof4_44476 = (less(({ const Value t96106 = T4_44467; ({ const Value t96107[] = {Value(4.0)}; invoke(t96106, NM(97), SITE(62875), t96107, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_266 : G.SLATE_265);
(void)({ const Value t96108 = B8_44469; ({ const Value t96109[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_44470 + 1.0))}), listed({Value(44.0), Value((up6_44470 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T4_44467, NM(1106), SITE(62876))}; invoke(t96108, NM(203), SITE(62877), t96109, uint32_t(2)); }); });
(void)({ const Value t96110 = B8_44469; ({ const Value t96111[] = {listed({listed({Value(30.0), Value(up6_44470)}), listed({Value(44.0), Value((up6_44470 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t96110, NM(210), SITE(62878), t96111, uint32_t(2)); }); });
{ double e_44486 = 0.0;
for (; (e_44486 < 9.0); (e_44486 = (e_44486 + 1.0))) {
{
double a2_44487 = ({ double t96115 = ((-92.0) + (e_44486 * 23.0)); (t96115 + (9.0 * num(({ const Value t96113 = T4_44467; ({ const Value t96114[] = {Value(5.0), Value(e_44486)}; invoke(t96113, NM(97), SITE(62879), t96114, uint32_t(2)); }); })))); }); double b_44488 = ((std::fabs(a2_44487) < 44.0) ? (10.0 + (8.0 * num(({ const Value t96116 = T4_44467; ({ const Value t96117[] = {Value(6.0), Value(e_44486)}; invoke(t96116, NM(97), SITE(62880), t96117, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_44487) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t96118 = B8_44469; ({ const Value t96119[] = {Value(a2_44487), Value(b_44488), Value((9.0 + (6.0 * num(({ const Value t96120 = T4_44467; ({ const Value t96121[] = {Value(7.0), Value(e_44486)}; invoke(t96120, NM(97), SITE(62881), t96121, uint32_t(2)); }); }))))), (less(({ const Value t96122 = T4_44467; ({ const Value t96123[] = {Value(8.0), Value(e_44486)}; invoke(t96122, NM(97), SITE(62882), t96123, uint32_t(2)); }); }), Value(0.4), 0) ? TX(90) : TX(70)), Value(e_44486)}; invoke(t96118, NM(221), SITE(62883), t96119, uint32_t(5)); }); });
}
} }
(void)({ const Value t96124 = P14_44473; ({ const Value t96125[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t96124, NM(203), SITE(62884), t96125, uint32_t(2)); }); });
if ((k_44471 == 0.0)) {
{
(void)({ const Value t96126 = P14_44473; ({ const Value t96127[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade8_44475}; invoke(t96126, NM(215), SITE(62885), t96127, uint32_t(5)); }); });
(void)({ const Value t96128 = P14_44473; ({ const Value t96129[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t96130 = P14_44473; ({ const Value t96131[] = {roof4_44476}; invoke(t96130, NM(209), SITE(62886), t96131, uint32_t(1)); }); })}; invoke(t96128, NM(203), SITE(62887), t96129, uint32_t(2)); }); });
(void)({ const Value t96132 = P14_44473; ({ const Value t96133[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_44466, NM(72), SITE(62888))}; invoke(t96132, NM(214), SITE(62889), t96133, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t96134 = P14_44473; ({ const Value t96135[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_44471 == 1.0) ? 29.0 : 32.0)), shade8_44475}; invoke(t96134, NM(204), SITE(62890), t96135, uint32_t(5)); }); });
(void)({ const Value t96136 = P14_44473; ({ const Value t96137[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_44466, NM(72), SITE(62891))}; invoke(t96136, NM(214), SITE(62892), t96137, uint32_t(9)); }); });
if ((k_44471 == 1.0)) {
(void)({ const Value t96138 = P14_44473; ({ const Value t96139[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t96140 = P14_44473; ({ const Value t96141[] = {roof4_44476}; invoke(t96140, NM(209), SITE(62893), t96141, uint32_t(1)); }); })}; invoke(t96138, NM(203), SITE(62894), t96139, uint32_t(2)); }); });
} else {
{
(void)({ const Value t96142 = P14_44473; ({ const Value t96143[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade8_44475}; invoke(t96142, NM(204), SITE(62895), t96143, uint32_t(5)); }); });
(void)f6553((-7.8), 32.4, 12.6, shade8_44475, P14_44473, T4_44467, g_44468);
}
}
}
}
(void)({ const Value t96144 = P14_44473; ({ const Value t96145[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall4_44474, roof4_44476, Value(1.5)}; invoke(t96144, NM(123), SITE(62896), t96145, uint32_t(8)); }); });
(void)({ const Value t96146 = P14_44473; ({ const Value t96147[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_44466, NM(72), SITE(62897)), Value(1.0))}; invoke(t96146, NM(214), SITE(62898), t96147, uint32_t(9)); }); });
(void)({ const Value t96148 = P14_44473; ({ const Value t96149[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_44466, NM(72), SITE(62899)), Value(2.0))}; invoke(t96148, NM(214), SITE(62900), t96149, uint32_t(9)); }); });
(void)({ const Value t96150 = P14_44473; ({ const Value t96151[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall4_44474, roof4_44476, Value(1.0)}; invoke(t96150, NM(123), SITE(62901), t96151, uint32_t(8)); }); });
(void)({ const Value t96152 = P14_44473; ({ const Value t96153[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_44466, NM(72), SITE(62902)), Value(3.0))}; invoke(t96152, NM(214), SITE(62903), t96153, uint32_t(9)); }); });
(void)({ const Value t96154 = P14_44473; ({ const Value t96155[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall4_44474}; invoke(t96154, NM(204), SITE(62904), t96155, uint32_t(5)); }); });
(void)f6553((-38.0), 5.6, 80.0, wall4_44474, P14_44473, T4_44467, g_44468);
(void)({ const Value t96156 = P14_44473; ({ const Value t96157[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_44466, NM(72), SITE(62905)), Value(5.0)), made(SHAPE(1153), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t96156, NM(214), SITE(62906), t96157, uint32_t(10)); }); });
for (Walk t96158(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t96158.next();) { const Value t96159 = listOf(t96158.now()); Value a2_44489 = element(t96159, 0.0); Value h4_44490 = element(t96159, 1.0);
{
(void)({ const Value t96160 = P14_44473; ({ const Value t96161[] = {a2_44489, Value((-5.0)), Value(8.0), add(h4_44490, Value(5.0)), wall4_44474}; invoke(t96160, NM(215), SITE(62907), t96161, uint32_t(5)); }); });
(void)({ const Value t96162 = P14_44473; ({ const Value t96163[] = {listed({listed({Value((num(a2_44489) - 0.7)), Value((num(h4_44490) - 0.2))}), listed({add(a2_44489, Value(4.0)), add(h4_44490, Value(8.0))}), listed({add(a2_44489, Value(8.7)), Value((num(h4_44490) - 0.2))})}), ({ const Value t96164 = P14_44473; ({ const Value t96165[] = {roof4_44476}; invoke(t96164, NM(209), SITE(62908), t96165, uint32_t(1)); }); })}; invoke(t96162, NM(203), SITE(62909), t96163, uint32_t(2)); }); });
(void)({ const Value t96166 = P14_44473; ({ const Value t96167[] = {add(a2_44489, Value(3.3)), Value((num(h4_44490) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_44466, NM(72), SITE(62910)), a2_44489)}; invoke(t96166, NM(214), SITE(62911), t96167, uint32_t(9)); }); });
}
}
(void)({ const Value t96168 = P14_44473; ({ const Value t96169[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall4_44474}; invoke(t96168, NM(204), SITE(62912), t96169, uint32_t(5)); }); });
(void)({ const Value t96170 = P14_44473; ({ const Value t96171[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t96172 = P14_44473; ({ const Value t96173[] = {roof4_44476}; invoke(t96172, NM(209), SITE(62913), t96173, uint32_t(1)); }); })}; invoke(t96170, NM(203), SITE(62914), t96171, uint32_t(2)); }); });
(void)({ const Value t96174 = P14_44473; ({ const Value t96175[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t96174, NM(203), SITE(62915), t96175, uint32_t(2)); }); });
(void)({ const Value t96176 = P14_44473; ({ const Value t96177[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_44471)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_44471)})})}), get(P14_44473, NM(196), SITE(62916)), Value(0.9)}; invoke(t96176, NM(205), SITE(62917), t96177, uint32_t(3)); }); });
Value f3_44478 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_44471); double t_44479 = (num(get(K_44465, NM(94), SITE(62918))) * 2.6);
(void)({ const Value t96178 = P14_44473; ({ const Value t96179[] = {listed({listed({Value((-1.5)), f3_44478}), listed({Value(2.6), Value(((num(f3_44478) - 0.4) + (0.3 * std::sin(t_44479))))}), listed({Value(2.6), Value(((num(f3_44478) - 2.2) + (0.3 * std::sin(t_44479))))}), listed({Value((-1.5)), Value((num(f3_44478) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t96178, NM(203), SITE(62919), t96179, uint32_t(2)); }); });
(void)({ const Value t96180 = P14_44473; ({ const Value t96181[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t96180, NM(212), SITE(62920), t96181, uint32_t(3)); }); });
(void)({ const Value t96182 = P14_44473; ({ const Value t96183[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t96182, NM(212), SITE(62921), t96183, uint32_t(3)); }); });
(void)({ const Value t96184 = P14_44473; ({ const Value t96185[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t96184, NM(212), SITE(62922), t96185, uint32_t(3)); }); });
return undefined;
}
// fountain 14793
Value w6624(const Call& c) { Globals& G = *now_; (void)c;     Value K_44916 = c[0]; Value X_44917 = c[1]; Value z_44918 = c[2]; Value h4_44919 = c[3]; 
double m3_44920 = ({ Value t97063 = get(K_44916, NM(154), SITE(63427)); (num(t97063) / num(add(z_44918, get(K_44916, NM(249), SITE(63428))))); }); Value P14_44921 = f89(K_44916, made(SHAPE(29), {({ const Value t97064 = K_44916; ({ const Value t97065[] = {X_44917, z_44918}; invoke(t97064, NM(260), SITE(63429), t97065, uint32_t(2)); }); }), add(({ const Value t97066 = K_44916; ({ const Value t97067[] = {({ const Value t97068 = get(K_44916, NM(90), SITE(63430)); ({ const Value t97069[] = {X_44917}; invoke(t97068, NM(338), SITE(63431), t97069, uint32_t(1)); }); }), z_44918}; invoke(t97066, NM(261), SITE(63432), t97067, uint32_t(2)); }); }), Value(2.0)), Value(m3_44920), ({ const Value t97070[] = {K_44916}; call(G.near_332, undefined, t97070, uint32_t(1)); }), get(K_44916, NM(196), SITE(63433)), Value(function(w6625, "r", 0, {h4_44919}, 2))}), undefined);
(void)({ const Value t97071 = P14_44921; ({ const Value t97072[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t97071, NM(204), SITE(63434), t97072, uint32_t(5)); }); });
(void)({ const Value t97073 = P14_44921; ({ const Value t97074[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t97073, NM(215), SITE(63435), t97074, uint32_t(5)); }); });
(void)({ const Value t97075 = P14_44921; ({ const Value t97076[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t97075, NM(204), SITE(63436), t97076, uint32_t(5)); }); });
(void)({ const Value t97077 = P14_44921; ({ const Value t97078[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_44920)))}; invoke(t97077, NM(205), SITE(63437), t97078, uint32_t(3)); }); });
(void)({ const Value t97079 = P14_44921; ({ const Value t97080[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t97079, NM(203), SITE(63438), t97080, uint32_t(2)); }); });
(void)({ const Value t97081 = P14_44921; ({ const Value t97082[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t97081, NM(203), SITE(63439), t97082, uint32_t(2)); }); });
(void)({ const Value t97083 = P14_44921; ({ const Value t97084[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t97083, NM(207), SITE(63440), t97084, uint32_t(4)); }); });
if (less(get(get(K_44916, NM(91), SITE(63441)), NM(70), SITE(63442)), Value(1.0), 1)) {
for (Walk t97085(listed({Value((-1.0)), Value(1.0)})); t97085.next();) { Value d_44922 = t97085.now();
{
(void)({ const Value t97086 = get(P14_44921, NM(99), SITE(63443)); invoke(t97086, NM(132), SITE(63444), nullptr, uint32_t(0)); });
(void)({ const Value t97087 = get(P14_44921, NM(99), SITE(63445)); ({ const Value t97088[] = {({ const Value t97089 = P14_44921; ({ const Value t97090[] = {Value((num(d_44922) * 0.5))}; invoke(t97089, NM(76), SITE(63446), t97090, uint32_t(1)); }); }), ({ const Value t97091 = P14_44921; ({ const Value t97092[] = {Value(3.6)}; invoke(t97091, NM(198), SITE(63447), t97092, uint32_t(1)); }); })}; invoke(t97087, NM(139), SITE(63448), t97088, uint32_t(2)); }); });
(void)({ const Value t97093 = get(P14_44921, NM(99), SITE(63449)); ({ const Value t97094[] = {({ const Value t97095 = P14_44921; ({ const Value t97096[] = {Value((num(d_44922) * 1.7))}; invoke(t97095, NM(76), SITE(63450), t97096, uint32_t(1)); }); }), ({ const Value t97097 = P14_44921; ({ const Value t97098[] = {Value(3.8)}; invoke(t97097, NM(198), SITE(63451), t97098, uint32_t(1)); }); }), ({ const Value t97099 = P14_44921; ({ const Value t97100[] = {Value((num(d_44922) * 2.1))}; invoke(t97099, NM(76), SITE(63452), t97100, uint32_t(1)); }); }), ({ const Value t97101 = P14_44921; ({ const Value t97102[] = {Value(1.1)}; invoke(t97101, NM(198), SITE(63453), t97102, uint32_t(1)); }); })}; invoke(t97093, NM(322), SITE(63454), t97094, uint32_t(4)); }); });
(void)({ Value t97108 = get(P14_44921, NM(99), SITE(63459)); ({ const Value t97107 = ({ const Value t97103 = K_44916; ({ const Value t97104[] = {({ const Value t97105 = K_44916; ({ const Value t97106[] = {get(get(K_44916, NM(190), SITE(63455)), NM(238), SITE(63456)), G.WHITE2_261, Value(0.5)}; invoke(t97105, NM(189), SITE(63457), t97106, uint32_t(3)); }); }), Value(0.7)}; invoke(t97103, NM(188), SITE(63458), t97104, uint32_t(2)); }); }); set(t97108, NM(131), t97107, SITE(63460)); t97107; }); });
(void)({ const double t97109 = 1.2; set(get(P14_44921, NM(99), SITE(63461)), NM(135), Value(t97109), SITE(63462)); t97109; });
(void)({ const Value t97110 = get(P14_44921, NM(99), SITE(63463)); invoke(t97110, NM(136), SITE(63464), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// pigeons 15428
Value w6677(const Call& c) { Globals& G = *now_; (void)c;     Value K_45081 = c[0]; Value q2_45082 = c[1]; Value T4_45083 = c[2]; 
Value P14_45084 = f89(K_45081, T4_45083, undefined);
(void)({ const Value t97398 = P14_45084; ({ const Value t97399[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t97398, NM(213), SITE(63660), t97399, uint32_t(8)); }); });
(void)({ const Value t97400 = P14_45084; ({ const Value t97401[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_45082, NM(78), SITE(63661))}; invoke(t97400, NM(214), SITE(63662), t97401, uint32_t(9)); }); });
if (!truthy(({ const Value t97402[] = {K_45081}; call(G.out_496, undefined, t97402, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t97403[] = {K_45081, q2_45082, Value(3.4), made(SHAPE(1164), {TX(940), Value((-1.0)), Value(1.0), TX(6084)})}; call(G.one2_498, undefined, t97403, uint32_t(4)); });
const Value t97404 = K_45081; needObject(t97404); Value c2_45085 = get(t97404, NM(99), SITE(63663));
(void)({ const Value t97405 = c2_45085; invoke(t97405, NM(132), SITE(63664), nullptr, uint32_t(0)); });
{ double e_45086 = 0.0;
for (; (e_45086 < 14.0); (e_45086 = (e_45086 + 1.0))) {
{
double a2_45087 = ({ double t97408 = ({ double t97407 = (num(get(K_45081, NM(94), SITE(63665))) * 0.7); (t97407 + (e_45086 * 0.19)); }); (t97408 + (0.3 * std::sin((e_45086 * 3.0)))); }); double R3_45088 = (7.0 + (1.6 * std::sin((e_45086 * 2.1))));
(void)({ const Value t97409 = K_45081; ({ const Value t97410[] = {c2_45085, ({ const Value t97411 = P14_45084; ({ const Value t97412[] = {Value((std::cos(a2_45087) * R3_45088))}; invoke(t97411, NM(76), SITE(63666), t97412, uint32_t(1)); }); }), ({ const Value t97413 = P14_45084; ({ const Value t97414[] = {Value((9.0 + (2.4 * std::sin(((a2_45087 * 1.02) + (e_45086 * 0.1))))))}; invoke(t97413, NM(198), SITE(63667), t97414, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P14_45084, NM(191), SITE(63668)))))), Value(({ double t97415 = (num(get(K_45081, NM(94), SITE(63669))) * 35.0); (t97415 + (e_45086 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t97409, NM(1450), SITE(63670), t97410, uint32_t(8)); }); });
}
} }
(void)({ const Value t97416 = get(T4_45083, NM(196), SITE(63671)); set(c2_45085, NM(131), t97416, SITE(63672)); t97416; });
(void)({ const double t97417 = 1.0; set(c2_45085, NM(135), Value(t97417), SITE(63673)); t97417; });
(void)({ const Value t97418 = c2_45085; invoke(t97418, NM(136), SITE(63674), nullptr, uint32_t(0)); });
return undefined;
}
// function 16533
Value w6754(const Call& c) { (void)c;     Value p_45543 = c[0]; 
return add(({ const Value t98666 = ({ const Value t98664 = Value((std::floor((num(p_45543) * 100.0)) / 100.0)); ({ const Value t98665[] = {Value(2.0)}; invoke(t98664, NM(145), SITE(64437), t98665, uint32_t(1)); }); }); ({ const Value t98667[] = {TX(2621), TX(25)}; invoke(t98666, NM(1497), SITE(64438), t98667, uint32_t(2)); }); }), TX(36));
}
// honk 18375
Value w6815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45691 = c[0]; Value how_45692 = c[1]; Value why_45693 = c[2]; 
Value c2_45694 = ({ const Value t98930[] = {o_45691}; call(G.classOf_595, undefined, t98930, uint32_t(1)); });
if (truthy(({ const Value t98931 = G.SILENT_594; ({ const Value t98932[] = {get(o_45691, NM(107), SITE(64595))}; invoke(t98931, NM(10), SITE(64596), t98932, uint32_t(1)); }); }))) {
return Value(false);
}
Value own8_45695 = ({ const Value t98936 = ({ Value t98934; t98934 = ({ const Value t98935 = get(get(self, NM(1121), SITE(64597)), NM(1510), SITE(64598)); if (t98935.none()) goto L98933; element(t98935, c2_45694); }); L98933: t98934; }); truthy(t98936) ? t98936 : element(G.SETS_592, c2_45694); });
Value name_45696 = element(own8_45695, ({ Value t98937 = get(o_45691, NM(1), SITE(64599)); Jmod(num(t98937), num(lengthOf(own8_45695, SITE(64600)))); }));
if (({ Value t98938 = name_45696; equal(t98938, get(self, NM(1276), SITE(64601))); })) {
(void)(name_45696 = element(own8_45695, ({ Value t98939 = add(get(o_45691, NM(1), SITE(64602)), Value(1.0)); Jmod(num(t98939), num(lengthOf(own8_45695, SITE(64603)))); })));
}
if (({ Value t98940 = name_45696; equal(t98940, get(self, NM(1276), SITE(64604))); })) {
return Value(false);
}
if (truthy(({ const Value t98944 = ({ const bool t98943 = (equal(c2_45694, TX(1268)) && equal(how_45692, Value(G.LONG_600))); !t98943 ? Value(t98943) : ({ const Value t98941 = own8_45695; ({ const Value t98942[] = {TX(6144)}; invoke(t98941, NM(241), SITE(64605), t98942, uint32_t(1)); }); }); }); !truthy(t98944) ? t98944 : Value(!equal(get(self, NM(1276), SITE(64606)), TX(6144))); }))) {
(void)(name_45696 = TX(6144));
}
(void)({ const Value t98945 = name_45696; set(self, NM(1276), t98945, SITE(64607)); t98945; });
(void)({ Value t98948 = get(self, NM(2147), SITE(64609)); ({ const Value t98947 = add(({ const Value t98946 = element(get(self, NM(2147), SITE(64608)), why_45693); truthy(t98946) ? t98946 : Value(0.0); }), Value(1.0)); put(t98948, why_45693, t98947); t98947; }); });
(void)({ const Value t98949 = get(self, NM(798), SITE(64610)); ({ const Value t98950[] = {made(SHAPE(1184), {TX(293), ({ Value t98951 = G.number_590; element(t98951, name_45696); }), name_45696, how_45692, Value(({ Value t98952 = get(o_45691, NM(81), SITE(64611)); (num(t98952) - num(get(get(self, NM(798), SITE(64612)), NM(81), SITE(64613)))); })), ({ const Value t98953 = self; ({ const Value t98954[] = {o_45691}; invoke(t98953, NM(77), SITE(64614), t98954, uint32_t(1)); }); }), Value(({ Value t98955 = get(o_45691, NM(141), SITE(64615)); (num(t98955) * num(get(o_45691, NM(85), SITE(64616)))); })), why_45693}), Value(true)}; invoke(t98949, NM(5), SITE(64617), t98950, uint32_t(2)); }); });
return Value(true);
}
// car 18838
Value w6850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45820 = c[0]; 
Value art2_45821 = ({ Value t99342; t99342 = ({ const Value t99343 = get(get(self, NM(798), SITE(65047)), NM(1365), SITE(65048)); if (t99343.none()) goto L99341; get(t99343, NM(1368), SITE(65049)); }); L99341: t99342; });
Value l_45822 = ({ const Value t99344 = get(q2_45820, NM(1363), SITE(65050)); ({ const Value t99345[] = {Value(function(w6851, "", 1, {art2_45821}, 2))}; invoke(t99344, NM(4), SITE(65051), t99345, uint32_t(1)); }); });
return ({ const Value t99346[] = {(truthy(lengthOf(l_45822, SITE(65053))) ? l_45822 : get(q2_45820, NM(1363), SITE(65052))), ({ const Value t99347 = self; invoke(t99347, NM(1274), SITE(65054), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t99346, uint32_t(2)); });
}
// cough 21659
Value w7063(const Call& c) { Globals& G = *now_; (void)c;     Value t_47083 = c[0]; 
double j_47084 = ({ Value t102976 = ({ const Value t102974[] = {Value(0.0), ({ const Value t102975[] = {Value((num(t_47083) * 11.0))}; call(G.sin2_668, undefined, t102975, uint32_t(1)); })}; call(G.max2_671, undefined, t102974, uint32_t(2)); }); (num(t102976) * ((Jmod(num(t_47083), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1231), {Value((0.12 + (0.16 * j_47084))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_47084))});
}
// flute 21743
Value w7098(const Call& c) { Globals& G = *now_; (void)c;     Value t_47135 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t103067[] = {Value((num(t_47135) * 9.0))}; call(G.sin2_668, undefined, t103067, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t103068[] = {Value((num(t_47135) * 2.0))}; call(G.sin2_668, undefined, t103068, uint32_t(1)); }))))});
}
// pushup 21802
Value w7142(const Call& c) { Globals& G = *now_; (void)c;     Value t_47179 = c[0]; 
double u_47180 = (0.5 + (0.5 * num(({ const Value t103132[] = {Value((num(t_47179) * 3.4))}; call(G.sin2_668, undefined, t103132, uint32_t(1)); }))));
return made(SHAPE(1240), {({ const Value t103133[] = {Value(0.22), Value(0.36), Value(u_47180)}; call(G.mix3_677, undefined, t103133, uint32_t(3)); }), ({ const Value t103134[] = {Value(1.5), Value(1.32), Value(u_47180)}; call(G.mix3_677, undefined, t103134, uint32_t(3)); }), listed({Value(0.04), ({ const Value t103135[] = {Value((-0.2)), Value((-0.45)), Value(u_47180)}; call(G.mix3_677, undefined, t103135, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t103136[] = {Value((-0.2)), Value((-0.45)), Value(u_47180)}; call(G.mix3_677, undefined, t103136, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// function 26093
Value w7297(const Call& c) { (void)c;     Value a2_47765 = c[0]; Value b_47766 = c[1]; 
return Value(({ Value t104212 = element(b_47766, 1.0); (num(t104212) - num(element(a2_47765, 1.0))); }));
}
// function 26215
Value w7315(const Call& c) { (void)c;     Value a2_47803 = c[0]; 
return get(a2_47803, NM(945), SITE(69800));
}
// shop 27025
Value w7358(const Call& c) { Globals& G = *now_; (void)c;     Value K_47945 = c[0]; Value i_47946 = c[1]; Value B8_47947 = c[2]; Value T4_47948 = c[3]; 
(void)({ const Value t104905 = B8_47947; ({ const Value t104906[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t104907 = T4_47948; ({ const Value t104908[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t104907, NM(601), SITE(70270), t104908, uint32_t(1)); }); })}; invoke(t104905, NM(227), SITE(70271), t104906, uint32_t(5)); }); });
(void)({ const Value t104909 = B8_47947; ({ const Value t104910[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t104911 = T4_47948; ({ const Value t104912[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t104911, NM(601), SITE(70272), t104912, uint32_t(1)); }); })}; invoke(t104909, NM(242), SITE(70273), t104910, uint32_t(2)); }); });
(void)({ const Value t104913 = B8_47947; ({ const Value t104914[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t104915 = T4_47948; ({ const Value t104916[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t104915, NM(601), SITE(70274), t104916, uint32_t(1)); }); })}; invoke(t104913, NM(227), SITE(70275), t104914, uint32_t(5)); }); });
(void)({ const Value t104917 = B8_47947; ({ const Value t104918[] = {({ const Value t104919 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t104920[] = {Value(function(w7359, "", 1, {}, 2))}; invoke(t104919, NM(41), SITE(70276), t104920, uint32_t(1)); }); })}; invoke(t104917, NM(205), SITE(70277), t104918, uint32_t(1)); }); });
(void)({ const Value t104921 = B8_47947; ({ const Value t104922[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t104923 = T4_47948; ({ const Value t104924[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t104923, NM(601), SITE(70278), t104924, uint32_t(1)); }); })}; invoke(t104921, NM(227), SITE(70279), t104922, uint32_t(5)); }); });
(void)({ const Value t104925 = B8_47947; ({ const Value t104926[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t104927 = T4_47948; ({ const Value t104928[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t104927, NM(601), SITE(70280), t104928, uint32_t(1)); }); })}; invoke(t104925, NM(227), SITE(70281), t104926, uint32_t(5)); }); });
(void)({ const Value t104929 = T4_47948; ({ const Value t104930[] = {B8_47947}; invoke(t104929, NM(392), SITE(70282), t104930, uint32_t(1)); }); });
(void)({ const Value t104931 = B8_47947; ({ const Value t104932[] = {TX(6213), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t104933 = K_47945; ({ const Value t104934[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t104933, NM(188), SITE(70283), t104934, uint32_t(2)); }); })}; invoke(t104931, NM(60), SITE(70284), t104932, uint32_t(5)); }); });
{ double q2_47950 = 0.0;
for (; (q2_47950 < 4.0); (q2_47950 = (q2_47950 + 1.0))) {
(void)({ const Value t104936 = B8_47947; ({ const Value t104937[] = {Value(11.6), Value((q2_47950 * 0.24)), Value(0.8), Value(0.24), ({ const Value t104938 = T4_47948; ({ const Value t104939[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t104938, NM(601), SITE(70285), t104939, uint32_t(1)); }); })}; invoke(t104936, NM(227), SITE(70286), t104937, uint32_t(5)); }); });
} }
(void)({ const Value t104940[] = {B8_47947, T4_47948, listed({listed({TX(6210), Value((-7.4))}), listed({TX(6209), Value(2.3)}), listed({TX(911), Value(5.0)})})}; call(G.front_877, undefined, t104940, uint32_t(3)); });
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
// busker 27867
Value w7431(const Call& c) { (void)c;     Value o_48230 = c[0]; 
return Value(function(w7432, "", 1, {o_48230}, 0));
}
// function 27942
static Sleeper g7442(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_48256 = c.fn->held_()[0]; Value S37_48257 = c[0]; 
Value n3_48258 = ({ const Value t106180 = S37_48257; ({ const Value t106181[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t106180, NM(887), SITE(71475), t106181, uint32_t(3)); }); }); Value t_48259 = ({ const Value t106182[] = {S37_48257}; call(G.table3_918, undefined, t106182, uint32_t(1)); }); Value l_48260 = Value(array()); Value c2_48261 = ({ const Value t106183 = S37_48257; ({ const Value t106184[] = {TX(1281), Value((num(get(S37_48257, NM(0), SITE(71476))) - 1.8)), get(S37_48257, NM(74), SITE(71477)), made(SHAPE(177), {({ const Value t106185 = S37_48257; ({ const Value t106186[] = {TX(942), TX(810), TX(111)}; invoke(t106185, NM(887), SITE(71478), t106186, uint32_t(3)); }); })})}; invoke(t106183, NM(895), SITE(71479), t106184, uint32_t(4)); }); });
(void)({ const bool t106188 = ({ const bool t106187 = true; set(c2_48261, NM(919), Value(t106187), SITE(71480)); t106187; }); set(t_48259, NM(919), Value(t106188), SITE(71481)); t106188; });
{ double i_48264 = 0.0;
for (; less(Value(i_48264), n3_48258, 0); (i_48264 = (i_48264 + 1.0))) {
{
Value a2_48265 = ({ const Value t106190 = S37_48257; ({ const Value t106191[] = {({ const Value t106192 = S37_48257; ({ const Value t106193[] = {({ const Value t106194 = get(o_48256, NM(877), SITE(71482)); truthy(t106194) ? t106194 : listed({TX(653), TX(867), TX(925), TX(702), TX(16), TX(652)}); })}; invoke(t106192, NM(887), SITE(71483), t106193, uint32_t(1)); }); }), TX(35)}; invoke(t106190, NM(888), SITE(71484), t106191, uint32_t(2)); }); });
(void)({ const Value t106195 = a2_48265; const Value t106197 = get(t106195, NM(0), SITE(71485)); const double t106198 = (num(t106197) - (i_48264 * 0.9)); set(t106195, NM(0), Value(t106198), SITE(71486)); t106198; });
(void)({ const Value t106199 = l_48260; ({ const Value t106200[] = {a2_48265}; invoke(t106199, NM(5), SITE(71487), t106200, uint32_t(1)); }); });
}
} }
Value X_48262 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t106201 = S37_48257; ({ Arr* t106202 = array(1); spread(t106202, ({ const Value t106203 = l_48260; ({ const Value t106204[] = {Value(function(w7443, "", 2, {S37_48257, X_48262}, 2))}; invoke(t106203, NM(41), SITE(71488), t106204, uint32_t(1)); }); })); const Value t106202r = invoke(t106201, NM(232), SITE(71489), t106202->a, uint32_t(t106202->n)); keep(t106202); t106202r; }); })});
(void)(co_await Each{({ const Value t106205 = element(l_48260, 0.0); ({ const Value t106206[] = {TX(166), Value(2.4)}; invoke(t106205, NM(890), SITE(71490), t106206, uint32_t(2)); }); })});
(void)({ const bool t106208 = ({ const bool t106207 = false; set(c2_48261, NM(919), Value(t106207), SITE(71491)); t106207; }); set(t_48259, NM(919), Value(t106208), SITE(71492)); t106208; });
Value seats2_48263 = ({ const Value t106209 = l_48260; ({ const Value t106210[] = {Value(function(w7444, "", 2, {X_48262, S37_48257}, 2))}; invoke(t106209, NM(41), SITE(71493), t106210, uint32_t(1)); }); });
{ double r_48270 = 0.0;
for (; ({ double t106214 = r_48270; less(Value(t106214), ({ const Value t106212 = S37_48257; ({ const Value t106213[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t106212, NM(887), SITE(71494), t106213, uint32_t(3)); }); }), 0); }); (r_48270 = (r_48270 + 1.0))) {
{
(void)(co_await Each{({ const Value t106215 = S37_48257; ({ Arr* t106216 = array(1); spread(t106216, ({ const Value t106217 = l_48260; ({ const Value t106218[] = {Value(function(w7445, "", 1, {S37_48257, o_48256}, 2))}; invoke(t106217, NM(41), SITE(71495), t106218, uint32_t(1)); }); })); const Value t106216r = invoke(t106215, NM(232), SITE(71496), t106216->a, uint32_t(t106216->n)); keep(t106216); t106216r; }); })});
if (truthy(({ const Value t106219 = S37_48257; ({ const Value t106220[] = {Value(0.35)}; invoke(t106219, NM(571), SITE(71497), t106220, uint32_t(1)); }); }))) {
(void)({ const Value t106221 = S37_48257; ({ const Value t106222[] = {({ const Value t106223 = S37_48257; ({ const Value t106224[] = {TX(713), TX(1015), TX(939)}; invoke(t106223, NM(887), SITE(71498), t106224, uint32_t(3)); }); }), Value((-22.0)), element(l_48260, 0.0)}; invoke(t106221, NM(870), SITE(71499), t106222, uint32_t(3)); }); });
}
if (truthy(({ const Value t106225 = S37_48257; ({ const Value t106226[] = {Value(0.12)}; invoke(t106225, NM(571), SITE(71500), t106226, uint32_t(1)); }); }))) {
(void)({ const Value t106227 = S37_48257; ({ const Value t106228[] = {TX(917), Value((-24.0)), element(l_48260, 0.0)}; invoke(t106227, NM(870), SITE(71501), t106228, uint32_t(3)); }); });
}
if (truthy(({ const Value t106231 = get(o_48256, NM(534), SITE(71502)); !truthy(t106231) ? t106231 : ({ const Value t106229 = S37_48257; ({ const Value t106230[] = {Value(0.3)}; invoke(t106229, NM(571), SITE(71503), t106230, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t106232 = o_48256; ({ const Value t106233[] = {S37_48257, l_48260}; invoke(t106232, NM(534), SITE(71504), t106233, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t106234 = l_48260; ({ const Value t106235[] = {Value(function(w7446, "", 1, {}, 2))}; invoke(t106234, NM(12), SITE(71505), t106235, uint32_t(1)); }); });
(void)({ const Value t106236 = seats2_48263; ({ const Value t106237[] = {Value(function(w7447, "", 1, {}, 2))}; invoke(t106236, NM(12), SITE(71506), t106237, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106238 = S37_48257; ({ Arr* t106239 = array(2); t106239->push(({ const Value t106240 = element(l_48260, 0.0); ({ const Value t106241[] = {TX(166), Value(3.0)}; invoke(t106240, NM(890), SITE(71507), t106241, uint32_t(2)); }); })); spread(t106239, ({ const Value t106244 = ({ const Value t106242 = l_48260; ({ const Value t106243[] = {Value(1.0)}; invoke(t106242, NM(187), SITE(71508), t106243, uint32_t(1)); }); }); ({ const Value t106245[] = {Value(function(w7448, "", 1, {S37_48257}, 2))}; invoke(t106244, NM(41), SITE(71509), t106245, uint32_t(1)); }); })); const Value t106239r = invoke(t106238, NM(232), SITE(71510), t106239->a, uint32_t(t106239->n)); keep(t106239); t106239r; }); })});
(void)({ const bool t106247 = ({ const bool t106246 = true; set(c2_48261, NM(896), Value(t106246), SITE(71511)); t106246; }); set(t_48259, NM(896), Value(t106247), SITE(71512)); t106247; });
(void)(co_await Each{({ const Value t106248 = S37_48257; ({ Arr* t106249 = array(1); spread(t106249, ({ const Value t106250 = l_48260; ({ const Value t106251[] = {Value(function(w7449, "", 1, {}, 2))}; invoke(t106250, NM(41), SITE(71513), t106251, uint32_t(1)); }); })); const Value t106249r = invoke(t106248, NM(232), SITE(71514), t106249->a, uint32_t(t106249->n)); keep(t106249); t106249r; }); })});
co_return undefined;
}
Value w7442(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7442(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// on13 34479
Value f7711(Value a2_49083, Value b_49084, Value l_49081, Value P14_49075) { 
return ({ const Value t109939 = l_49081; ({ const Value t109940[] = {Value(function(w7712, "", 1, {a2_49083, P14_49075, b_49084}, 2))}; invoke(t109939, NM(8), SITE(74453), t109940, uint32_t(1)); }); });
}
// function 36310
Value w7857(const Call& c) { (void)c;     Value a2_49938 = c[0]; Value q2_49939 = c[1]; 
return add(a2_49938, element(q2_49939, 1.0));
}
// see3 36368
Value f7861(double gap3_49987, Value v2_49988, Value L2_49989, Box* t_49985) { 
if (((gap3_49987 < ((-num(L2_49989)) - 0.8)) || less(v2_49988, Value(0.3), 0))) {
return undefined;
}
if ((gap3_49987 < 0.6)) {
{
(void)(t_49985->v = Value(0.0));
return undefined;
}
}
double q2_49990 = (gap3_49987 / num(v2_49988));
if (((((num(v2_49988) * num(v2_49988)) / (2.0 * gap3_49987)) > 6.5) || (q2_49990 < 0.8))) {
(void)(t_49985->v = Value(Jmin(num(t_49985->v), q2_49990)));
}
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
// moveTo 41050
Value w7944(const Call& c) { (void)c;   Box* ox_50357 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_50358 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_50353 = c.fn->held_()[2]; const Value B8_50355 = c.fn->held_()[3]; const Value P14_50356 = c.fn->held_()[4];  Value x_50374 = c[0]; Value y_50375 = c[1]; 
(void)({ Value t112558 = add(x_50374, ox_50357->v); f7943(t112558, add(y_50375, oy_50358->v), B8_50355, P14_50356); });
(void)({ const Value t112559 = p_50353; ({ const Value t112560[] = {add(x_50374, ox_50357->v), add(y_50375, oy_50358->v)}; invoke(t112559, NM(139), SITE(76185), t112560, uint32_t(2)); }); });
return undefined;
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
// vivid 41282
Value w7978(const Call& c) { Globals& G = *now_; (void)c;     Value h4_50456 = c[0]; 
return ({ const Value t112744 = G.VIV_1127; const Value t112745 = h4_50456; Value t112743 = element(t112744, t112745); if (t112743.none()) { t112743 = ({ const Value t112746 = Value(function(w7979, "", 0, {h4_50456}, 2)); call(t112746, undefined, nullptr, uint32_t(0)); }); put(t112744, t112745, t112743); } t112743; });
}
// function 41282
Value w7979(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_50456 = c.fn->held_()[0];   
Value v_50457 = ({ const Value t112749 = ({ const Value t112747 = h4_50456; ({ const Value t112748[] = {regex(TX(1428), "gi")}; invoke(t112747, NM(1014), SITE(76312), t112748, uint32_t(1)); }); }); ({ const Value t112750[] = {Value(function(w7980, "", 1, {}, 2))}; invoke(t112749, NM(41), SITE(76313), t112750, uint32_t(1)); }); }); double t_50458 = num(({ const Value t112753 = ({ const Value t112751 = global(NM(39), SITE(76314)); ({ Arr* t112752 = array(1); spread(t112752, v_50457); const Value t112752r = invoke(t112751, NM(252), SITE(76315), t112752->a, uint32_t(t112752->n)); keep(t112752); t112752r; }); }); truthy(t112753) ? t112753 : Value(1.0); })); double sat_50459 = (1.0 - (num(({ const Value t112754 = global(NM(39), SITE(76316)); ({ Arr* t112755 = array(1); spread(t112755, v_50457); const Value t112755r = invoke(t112754, NM(251), SITE(76317), t112755->a, uint32_t(t112755->n)); keep(t112755); t112755r; }); })) / t_50458));
return ({ const Value t112756[] = {add(TX(1325), ({ const Value t112759 = ({ const Value t112757 = v_50457; ({ const Value t112758[] = {Value(function(w7981, "", 1, {Value(t_50458)}, 2))}; invoke(t112757, NM(41), SITE(76318), t112758, uint32_t(1)); }); }); ({ const Value t112760[] = {TX(26)}; invoke(t112759, NM(42), SITE(76319), t112760, uint32_t(1)); }); })), TX(252), Value((1.0 - (0.52 * sat_50459)))}; call(G.mix4_1122, undefined, t112756, uint32_t(3)); });
}
// on13 43359
Value f8057(Value a2_50806, Value b_50807, Value free4_50737, Value N8_50730) { 
Value k_50808 = ({ const Value t113426[] = {a2_50806, b_50807}; call(free4_50737, undefined, t113426, uint32_t(2)); });
return (truthy(({ const Value t113429 = ({ const Value t113428 = ({ const Value t113427 = k_50808; !truthy(t113427) ? t113427 : Value(less(get(k_50808, NM(1552), SITE(76808)), Value(0.0), 1)); }); !truthy(t113428) ? t113428 : Value(!equal(get(k_50808, NM(9), SITE(76809)), TX(5))); }); !truthy(t113429) ? t113429 : Value(!truthy(f8050(a2_50806, b_50807, 9.0, N8_50730))); })) ? k_50808 : null);
}
Value w8057(const Call& c) { (void)c; const Value free4_50737 = c.fn->held_()[0]; const Value N8_50730 = c.fn->held_()[1]; return Value(f8057(c[0], c[1], free4_50737, N8_50730)); }
// function 43424
Value w8066(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value someLane_50743 = c.fn->held_()[1]; const Value on13_50752 = c.fn->held_()[2]; const Value j_50725 = c.fn->held_()[3]; const Value line8_50736 = c.fn->held_()[4]; const double wide3_50819 = num(c.fn->held_()[5]); const Value w_50727 = c.fn->held_()[6]; const Value free4_50737 = c.fn->held_()[7]; const Value N8_50730 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50870 = c[0]; 
double X02_50871 = (S03_50729 + ({ Value t113574 = ({ const Value t113573[] = {Value(0.0)}; call(h4_50870, undefined, t113573, uint32_t(1)); }); (num(t113574) * G.CELL7_1145); })); double l_50872 = (9.0 + (30.0 * Jpow(num(({ const Value t113575[] = {Value(1.0)}; call(h4_50870, undefined, t113575, uint32_t(1)); })), 1.3))); double c2_50873 = f8055(Value(X02_50871), ({ const Value t113576[] = {Value(2.0)}; call(h4_50870, undefined, t113576, uint32_t(1)); }), w_50727); double o0_50874 = (c2_50873 + (less(({ const Value t113580[] = {Value(3.0)}; call(h4_50870, undefined, t113580, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t113579 = (less(({ const Value t113577[] = {Value(4.0)}; call(h4_50870, undefined, t113577, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t113579 * (1.0 + (0.25 * num(({ const Value t113578[] = {Value(5.0)}; call(h4_50870, undefined, t113578, uint32_t(1)); }))))); })));
if (!truthy(f8057(Value(X02_50871), Value((X02_50871 + l_50872)), free4_50737, N8_50730))) {
return undefined;
}
Value p_50875 = Value(array());
double o_50876 = o0_50874;
{ double s2_50877 = 0.0;
for (; (s2_50877 <= l_50872); (void)(s2_50877 = ({ double t113586 = s2_50877; (t113586 + (1.6 + (1.4 * num(({ const Value t113581 = self; ({ const Value t113582[] = {Value(202.0), ({ double t113583 = (num(j_50725) * 8.0); add(Value(t113583), lengthOf(p_50875, SITE(76833))); }), ({ const Value t113584[] = {Value((num(({ const Value t113585[] = {Value(6.0)}; call(h4_50870, undefined, t113585, uint32_t(1)); })) * 999.0))}; call(G.floor4_1149, undefined, t113584, uint32_t(1)); })}; invoke(t113581, NM(155), SITE(76834), t113582, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t113588 = p_50875; ({ const Value t113589[] = {listed({Value((X02_50871 + s2_50877)), Value(o_50876)})}; invoke(t113588, NM(5), SITE(76835), t113589, uint32_t(1)); }); });
(void)(o_50876 = (o0_50874 + ({ double t113596 = (num(({ const Value t113590 = self; ({ const Value t113591[] = {Value(203.0), ({ double t113592 = (num(j_50725) * 8.0); add(Value(t113592), lengthOf(p_50875, SITE(76836))); }), ({ const Value t113593[] = {Value((num(({ const Value t113594[] = {Value(6.0)}; call(h4_50870, undefined, t113594, uint32_t(1)); })) * 999.0))}; call(G.floor4_1149, undefined, t113593, uint32_t(1)); })}; invoke(t113590, NM(155), SITE(76837), t113591, uint32_t(3)); }); })) - 0.5); (t113596 * (less(({ const Value t113595[] = {Value(3.0)}; call(h4_50870, undefined, t113595, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f8046(p_50875, Value(wide3_50819), Value(0.5), undefined, out7_50726);
return undefined;
}
// baseOf 43635
Value w8106(const Call& c) { Globals& G = *now_; (void)c;     Value K_51104 = c[0]; Value a2_51105 = c[1]; Value b_51106 = c[2]; 
Value l_51107 = ({ const Value t113952 = ({ const Value t113951[] = {get(K_51104, NM(90), SITE(76959))}; call(G.ageOf_1170, undefined, t113951, uint32_t(1)); }); ({ const Value t113953[] = {a2_51105, b_51106}; invoke(t113952, NM(323), SITE(76960), t113953, uint32_t(2)); }); }); Value q2_51108 = ({ const Value t113954 = l_51107; ({ const Value t113955[] = {Value(function(w8107, "", 2, {}, 2))}; invoke(t113954, NM(473), SITE(76961), t113955, uint32_t(1)); }); });
(void)({ Value t113957 = G.R0_1180; ({ const Value t113956 = get(q2_51108, NM(107), SITE(76962)); set(t113957, NM(107), t113956, SITE(76963)); t113956; }); });
return ({ const Value t113958[] = {K_51104, get(get(q2_51108, NM(107), SITE(76964)), NM(255), SITE(76965))}; call(G.tarCol_1176, undefined, t113958, uint32_t(2)); });
}
// wo 44236
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value x_51163 = c[0]; Value y_51164 = c[1]; 
return ({ const Value t113995[] = {G.G4_1189, x_51163, y_51164}; call(G.read2_1195, undefined, t113995, uint32_t(3)); });
}
// paper 45604
Value w8202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51839 = c[0]; 
Value id_51840 = ({ double t115093 = (num(get(q2_51839, NM(581), SITE(77438))) * 1000.0); add(Value(t115093), get(q2_51839, NM(1160), SITE(77439))); });
Value m3_51841 = ({ const Value t115094 = get(self, NM(1629), SITE(77440)); ({ const Value t115095[] = {id_51840}; invoke(t115094, NM(147), SITE(77441), t115095, uint32_t(1)); }); });
if (!truthy(get(q2_51839, NM(642), SITE(77442)))) {
{
Value e_51842 = ({ Value t115096 = get(q2_51839, NM(581), SITE(77443)); f1780(t115096, get(q2_51839, NM(1160), SITE(77444)), undefined, undefined); });
(void)({ const Value t115097 = get(e_51842, NM(642), SITE(77445)); set(q2_51839, NM(642), t115097, SITE(77446)); t115097; });
(void)({ const Value t115098 = get(e_51842, NM(192), SITE(77447)); set(q2_51839, NM(192), t115098, SITE(77448)); t115098; });
(void)({ const bool t115099 = true; set(q2_51839, NM(1313), Value(t115099), SITE(77449)); t115099; });
}
}
if (!truthy(m3_51841)) {
{
if (less(get(get(self, NM(1629), SITE(77450)), NM(148), SITE(77451)), Value(8.0), 1)) {
(void)({ const Value t115100 = get(self, NM(1629), SITE(77452)); invoke(t115100, NM(149), SITE(77453), nullptr, uint32_t(0)); });
}
(void)(m3_51841 = ({ Value t115102; t115102 = ({ const Value t115103 = get(q2_51839, NM(192), SITE(77454)); const Value t115104 = get(t115103, NM(593), SITE(77455)); if (t115104.none()) goto L115101; ({ const Value t115105[] = {get(q2_51839, NM(581), SITE(77456)), get(q2_51839, NM(1160), SITE(77457))}; call(t115104, t115103, t115105, uint32_t(2)); }); }); L115101: t115102; }));
if (!truthy(({ Value t115107; t115107 = ({ const Value t115108 = m3_51841; if (t115108.none()) goto L115106; get(t115108, NM(594), SITE(77458)); }); L115106: t115107; }))) {
return null;
}
(void)({ const Value t115109 = get(self, NM(1629), SITE(77459)); ({ const Value t115110[] = {id_51840, m3_51841}; invoke(t115109, NM(150), SITE(77460), t115110, uint32_t(2)); }); });
}
}
return m3_51841;
}
// when 46524
Value w8236(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52072 = c[0]; 
return ({ const Value t115991[] = {get(q2_52072, NM(92), SITE(78283)), Value(0.7), Value(0.95)}; call(G.ease_28, undefined, t115991, uint32_t(3)); });
}
// stones 48292
Value w8386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53228 = c[0]; Value A3_53229 = c[1]; 
const Value t118752 = K_53228; needObject(t118752); Value c2_53230 = get(t118752, NM(99), SITE(80566)); Value box10_53231 = get(t118752, NM(204), SITE(80567)); Value css11_53232 = get(t118752, NM(188), SITE(80568)); Value mixc12_53233 = get(t118752, NM(189), SITE(80569)); Value L2_53234 = get(t118752, NM(190), SITE(80570)); Value here3_53235 = get(t118752, NM(91), SITE(80571)); Value f3_53236 = get(t118752, NM(154), SITE(80572)); Value dz_53237 = get(t118752, NM(249), SITE(80573)); Value WHITE30_53238 = get(t118752, NM(992), SITE(80574)); Value PX_53239 = get(t118752, NM(260), SITE(80575)); Value PY_53240 = get(t118752, NM(261), SITE(80576)); Value world_53241 = get(t118752, NM(90), SITE(80577)); Value time_53242 = get(t118752, NM(94), SITE(80578)); Value h4_53243 = get(here3_53235, NM(1260), SITE(80579)); Value own8_53244 = ({ const Value t118753 = get(get(K_53228, NM(92), SITE(80580)), NM(141), SITE(80581)); truthy(t118753) ? t118753 : Value(0.0); }); Value speed_53245 = ({ Value t118756 = ({ const Value t118754 = self; ({ const Value t118755[] = {own8_53244}; invoke(t118754, NM(1094), SITE(80582), t118755, uint32_t(1)); }); }); add(t118756, get(here3_53235, NM(237), SITE(80583))); }); double climb_53246 = (num(own8_53244) * num(({ const Value t118757 = get(here3_53235, NM(364), SITE(80584)); truthy(t118757) ? t118757 : Value(0.0); }))); Value sky2_53247 = ({ const Value t118758 = self; ({ const Value t118759[] = {K_53228}; invoke(t118758, NM(2738), SITE(80585), t118759, uint32_t(1)); }); }); double big3_53248 = ({ double t118761 = std::sqrt((({ Value t118760 = get(box10_53231, NM(32), SITE(80586)); (num(t118760) * num(get(box10_53231, NM(155), SITE(80587)))); }) / 100000.0)); (t118761 * num(get(self, NM(863), SITE(80588)))); }); double fall2_53249 = 14.0; double fast_53250 = (fall2_53249 / 8.5); Value expo_53251 = ({ const Value t118762[] = {Value((1.15 * num(({ const Value t118763 = get(self, NM(925), SITE(80589)); truthy(t118763) ? t118763 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp_25, undefined, t118762, uint32_t(3)); }); Value ice_53252 = ({ const Value t118764[] = {get(L2_53234, NM(195), SITE(80590)), WHITE30_53238, Value(0.75)}; call(mixc12_53233, undefined, t118764, uint32_t(3)); });
(void)({ const Value t118765 = TX(70); set(c2_53230, NM(130), t118765, SITE(80591)); t118765; });
for (Walk t118766(listed({listed({Value(((120.0 * num(h4_53243)) * big3_53248)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_53243)) * big3_53248)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t118766.next();) { const Value t118767 = listOf(t118766.now()); Value n3_53256 = element(t118767, 0.0); Value z0_53257 = element(t118767, 1.0); Value z1_53258 = element(t118767, 2.0); Value w_53259 = element(t118767, 3.0); Value al_53260 = element(t118767, 4.0);
{
(void)({ const Value t118768 = c2_53230; invoke(t118768, NM(132), SITE(80592), nullptr, uint32_t(0)); });
double N8_53261 = Jround((num(n3_53256) * num(({ const Value t118769 = sky2_53247; ({ const Value t118770[] = {Value((num(add(z0_53257, z1_53258)) / 2.0))}; invoke(t118769, NM(1577), SITE(80593), t118770, uint32_t(1)); }); }))));
{ double i_53262 = 0.0;
for (; (i_53262 < N8_53261); (i_53262 = (i_53262 + 1.0))) {
{
double k_53263 = (0.75 + (0.5 * num(({ const Value t118772[] = {Value(63.0), Value(i_53262), z0_53257}; call(G.hash_29, undefined, t118772, uint32_t(3)); })))); Value p_53264 = ({ const Value t118773 = sky2_53247; ({ const Value t118774[] = {add(z0_53257, Value(({ double t118776 = (num(z1_53258) - num(z0_53257)); (t118776 * num(({ const Value t118775[] = {Value(61.0), Value(i_53262), z0_53257}; call(G.hash_29, undefined, t118775, uint32_t(3)); }))); }))), ({ const Value t118777[] = {Value(62.0), Value(i_53262), z0_53257}; call(G.hash_29, undefined, t118777, uint32_t(3)); }), add(add(Value((i_53262 * 200.0)), z0_53257), Value(13.0)), Value((fast_53250 * k_53263)), Value(0.0), Value(0.0)}; invoke(t118773, NM(6), SITE(80594), t118774, uint32_t(6)); }); });
if (!truthy(p_53264)) {
continue;
}
double dx_53265 = ({ double t118778 = (num(speed_53245) * num(expo_53251)); (t118778 * num(get(p_53264, NM(191), SITE(80595)))); }); double dy_53266 = ({ double t118779 = (((fall2_53249 * k_53263) + climb_53246) * num(expo_53251)); (t118779 * num(get(p_53264, NM(191), SITE(80596)))); }); Value l_53267 = ({ const Value t118780[] = {Value(dx_53265), Value(dy_53266), Value(34.0)}; call(G.cut_1295, undefined, t118780, uint32_t(3)); });
(void)({ const Value t118781 = c2_53230; ({ const Value t118782[] = {get(p_53264, NM(0), SITE(80597)), get(p_53264, NM(33), SITE(80598))}; invoke(t118781, NM(139), SITE(80599), t118782, uint32_t(2)); }); });
(void)({ const Value t118783 = c2_53230; ({ const Value t118784[] = {({ Value t118785 = get(p_53264, NM(0), SITE(80600)); add(t118785, Value((dx_53265 * num(l_53267)))); }), Value(({ Value t118786 = get(p_53264, NM(33), SITE(80601)); (num(t118786) - (dy_53266 * num(l_53267))); }))}; invoke(t118783, NM(138), SITE(80602), t118784, uint32_t(2)); }); });
}
} }
(void)({ const Value t118788 = ({ const Value t118787[] = {ice_53252, Value((num(al_53260) * (0.5 + (0.5 * num(get(L2_53234, NM(223), SITE(80603)))))))}; call(css11_53232, undefined, t118787, uint32_t(2)); }); set(c2_53230, NM(131), t118788, SITE(80604)); t118788; });
(void)({ const Value t118789 = w_53259; set(c2_53230, NM(135), t118789, SITE(80605)); t118789; });
(void)({ const Value t118790 = c2_53230; invoke(t118790, NM(136), SITE(80606), nullptr, uint32_t(0)); });
}
}
double P14_53253 = (((num(get(box10_53231, NM(32), SITE(80607))) * 62.0) / num(f3_53236)) + 6.0);
(void)({ const Value t118791 = c2_53230; invoke(t118791, NM(132), SITE(80608), nullptr, uint32_t(0)); });
{ double i_53271 = 0.0; double n3_53272 = Jround(({ double t118794 = ((90.0 * num(h4_53243)) * big3_53248); (t118794 * Jmax(1.0, (P14_53253 / ({ Value t118793 = get(K_53228, NM(89), SITE(80609)); (num(t118793) - num(get(K_53228, NM(88), SITE(80610)))); })))); }));
for (; (i_53271 < n3_53272); (i_53271 = (i_53271 + 1.0))) {
{
double top2_53273 = (0.06 + (0.42 * Jpow(num(({ const Value t118795[] = {Value(64.0), Value(i_53271)}; call(G.hash_29, undefined, t118795, uint32_t(2)); })), 2.0))); double T4_53274 = (2.0 * std::sqrt(((2.0 * top2_53273) / 9.81))); Value u_53275 = ({ double t118797 = (num(time_53242) / (T4_53274 + 0.25)); add(Value(t118797), ({ const Value t118796[] = {Value(65.0), Value(i_53271)}; call(G.hash_29, undefined, t118796, uint32_t(2)); })); }); double j_53276 = std::floor(num(u_53275)); double t_53277 = ((num(u_53275) - j_53276) * (T4_53274 + 0.25));
if ((t_53277 > T4_53274)) {
continue;
}
double z_53278 = (23.0 + (16.0 * num(({ const Value t118798[] = {Value(66.0), Value(i_53271), Value(j_53276)}; call(G.hash_29, undefined, t118798, uint32_t(3)); })))); Value X_53279 = ({ Value t118804 = ({ Value t118801 = get(K_53228, NM(88), SITE(80611)); add(t118801, Value(Jmod((Jmod(({ double t118800 = (num(({ const Value t118799[] = {Value(67.0), Value(i_53271), Value(j_53276)}; call(G.hash_29, undefined, t118799, uint32_t(3)); })) * P14_53253); (t118800 - num(get(K_53228, NM(88), SITE(80612)))); }), P14_53253) + P14_53253), P14_53253))); }); add(t118804, Value((({ double t118803 = (num(({ const Value t118802[] = {Value(68.0), Value(i_53271), Value(j_53276)}; call(G.hash_29, undefined, t118802, uint32_t(3)); })) - 0.5); (t118803 + (num(get(here3_53235, NM(237), SITE(80613))) * 0.04)); }) * t_53277))); }); double m3_53280 = (num(f3_53236) / num(add(Value(z_53278), dz_53237)));
(void)({ Value t118809 = ({ const Value t118805[] = {X_53279, Value(z_53278)}; call(PX_53239, undefined, t118805, uint32_t(2)); }); f8387(t118809, ({ const Value t118806[] = {Value((num(add(({ const Value t118807 = world_53241; ({ const Value t118808[] = {X_53279}; invoke(t118807, NM(338), SITE(80614), t118808, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top2_53273)) * t_53277)))) - ((4.905 * t_53277) * t_53277))), Value(z_53278)}; call(PY_53240, undefined, t118806, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_53280)), c2_53230); });
}
} }
Value B8_53255 = ({ Value t118810 = G.ART_1119; element(t118810, get(get(K_53228, NM(92), SITE(80615)), NM(9), SITE(80616))); });
if (truthy(({ const Value t118811 = B8_53255; !truthy(t118811) ? t118811 : Value(less(lengthOf(B8_53255, SITE(80617)), Value(2.9), 1)); }))) {
{ double i_53281 = 0.0; double n3_53282 = Jround((16.0 * num(h4_53243)));
for (; (i_53281 < n3_53282); (i_53281 = (i_53281 + 1.0))) {
{
double top2_53283 = (0.1 + (0.5 * num(({ const Value t118813[] = {Value(71.0), Value(i_53281)}; call(G.hash_29, undefined, t118813, uint32_t(2)); })))); double vy_53284 = std::sqrt(((2.0 * 9.81) * top2_53283)); double T4_53285 = (0.42 + (0.2 * num(({ const Value t118814[] = {Value(72.0), Value(i_53281)}; call(G.hash_29, undefined, t118814, uint32_t(2)); })))); Value u_53286 = ({ double t118816 = (num(time_53242) / T4_53285); add(Value(t118816), ({ const Value t118815[] = {Value(73.0), Value(i_53281)}; call(G.hash_29, undefined, t118815, uint32_t(2)); })); }); double j_53287 = std::floor(num(u_53286)); double t_53288 = ((num(u_53286) - j_53287) * T4_53285); double q2_53289 = (num(({ const Value t118817[] = {Value(74.0), Value(i_53281), Value(j_53287)}; call(G.hash_29, undefined, t118817, uint32_t(3)); })) - 0.5); double y_53290 = ({ Value t118819 = get(B8_53255, NM(338), SITE(80618)); (num(t118819) * num(((q2_53289 > 0.2) ? ({ const Value t118818[] = {Value(0.7), Value(0.56), Value(((q2_53289 - 0.2) / 0.3))}; call(G.mix_26, undefined, t118818, uint32_t(3)); }) : Value(((q2_53289 > 0.08) ? 0.84 : ((q2_53289 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t118826 = ({ Value t118824 = get(A3_53229, NM(1102), SITE(80619)); add(t118824, Value(({ double t118823 = ({ double t118822 = ({ double t118821 = (q2_53289 * num(get(A3_53229, NM(11), SITE(80620)))); (t118821 + (((num(({ const Value t118820[] = {Value(75.0), Value(i_53281), Value(j_53287)}; call(G.hash_29, undefined, t118820, uint32_t(3)); })) - 0.5) * 1.6) * t_53288)); }); (t118822 - (((num(speed_53245) * 0.35) * t_53288) * t_53288)); }); (t118823 * num(get(A3_53229, NM(815), SITE(80621)))); }))); }); double t118827 = ({ Value t118825 = get(A3_53229, NM(1375), SITE(80622)); (num(t118825) - (Jmax(0.0, ((y_53290 + (vy_53284 * t_53288)) - ((4.905 * t_53288) * t_53288))) * num(get(A3_53229, NM(815), SITE(80623))))); }); f8387(t118826, Value(t118827), Jmax(0.6, (0.015 * num(get(A3_53229, NM(815), SITE(80624))))), c2_53230); });
}
} }
}
(void)({ const Value t118829 = ({ const Value t118828[] = {ice_53252, Value((0.9 * (0.45 + (0.55 * num(get(L2_53234, NM(223), SITE(80625)))))))}; call(css11_53232, undefined, t118828, uint32_t(2)); }); set(c2_53230, NM(49), t118829, SITE(80626)); t118829; });
(void)({ const Value t118830 = c2_53230; invoke(t118830, NM(134), SITE(80627), nullptr, uint32_t(0)); });
(void)({ const Value t118831 = c2_53230; invoke(t118831, NM(132), SITE(80628), nullptr, uint32_t(0)); });
for (Walk t118832(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t118832.next();) { Value z_53291 = t118832.now();
{
double m3_53292 = (num(f3_53236) / num(add(z_53291, dz_53237))); double G14_53293 = 0.42;
if (less(get(K_53228, NM(343), SITE(80629)), Value(14.0), 1)) {
break;
}
{ double i_53294 = std::floor((num(get(K_53228, NM(88), SITE(80630))) / G14_53293));
for (; ({ double t118834 = i_53294; (t118834 <= (num(get(K_53228, NM(89), SITE(80631))) / G14_53293)); }); (i_53294 = (i_53294 + 1.0))) {
{
Value q2_53295 = ({ const Value t118835[] = {get(world_53241, NM(72), SITE(80632)), Value(double(i32((2150.0 + (num(z_53291) * 10.0))) | i32(0.0))), Value(i_53294)}; call(G.hash_29, undefined, t118835, uint32_t(3)); });
if (less(q2_53295, Value((0.75 * num(h4_53243))), 1)) {
continue;
}
double X_53296 = ({ double t118836 = (i_53294 * G14_53293); (t118836 + ((G14_53293 * num(q2_53295)) * 1.3)); }); double r_53297 = Jmax(0.45, (0.012 * m3_53292));
(void)({ const Value t118837 = c2_53230; ({ const Value t118838[] = {Value((num(({ const Value t118839[] = {Value(X_53296), z_53291}; call(PX_53239, undefined, t118839, uint32_t(2)); })) - r_53297)), Value((num(({ const Value t118840[] = {({ const Value t118841 = world_53241; ({ const Value t118842[] = {Value(X_53296)}; invoke(t118841, NM(338), SITE(80633), t118842, uint32_t(1)); }); }), add(z_53291, Value((0.8 * (num(({ const Value t118843[] = {get(world_53241, NM(72), SITE(80634)), Value(2151.0), Value(i_53294), z_53291}; call(G.hash_29, undefined, t118843, uint32_t(4)); })) - 0.5))))}; call(PY_53240, undefined, t118840, uint32_t(2)); })) - r_53297)), Value((2.0 * r_53297)), Value((1.6 * r_53297))}; invoke(t118837, NM(227), SITE(80635), t118838, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t118845 = ({ const Value t118844[] = {ice_53252, Value((0.55 * (0.45 + (0.55 * num(get(L2_53234, NM(223), SITE(80636)))))))}; call(css11_53232, undefined, t118844, uint32_t(2)); }); set(c2_53230, NM(49), t118845, SITE(80637)); t118845; });
(void)({ const Value t118846 = c2_53230; invoke(t118846, NM(134), SITE(80638), nullptr, uint32_t(0)); });
(void)({ const Value t118847 = TX(647); set(c2_53230, NM(130), t118847, SITE(80639)); t118847; });
return undefined;
}
// window_ 48827
Value w8418(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53489 = c[0]; Value h4_53490 = c[1]; Value r_53491 = c[2]; Value p_53492 = c[3]; 
(void)(h4_53490 = Value(Jmod((Jmod(num(h4_53490), 24.0) + 24.0), 24.0)));
Value d_53493 = ({ const Value t119135[] = {get(L2_53489, NM(321), SITE(80746)), p_53492, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_1348, undefined, t119135, uint32_t(5)); });
if (less(d_53493, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r_53491, Value(0.968), 1)) {
return d_53493;
}
if (less(r_53491, Value(0.8), 1)) {
return Value(0.0);
}
double w_53494 = (1.0 / 50.0); double on13_53495 = (16.4 + (3.6 * num(({ const Value t119136[] = {Value(({ double t119137 = (num(r_53491) * 7.31); (t119137 + (num(p_53492) * 0.37)); }))}; call(G.frac3_1354, undefined, t119136, uint32_t(1)); })))); double off3_53496 = (21.0 + (3.1 * num(({ const Value t119138[] = {({ const Value t119139[] = {Value(({ double t119140 = (num(p_53492) * 5.17); (t119140 + (num(r_53491) * 2.3)); }))}; call(G.frac3_1354, undefined, t119139, uint32_t(1)); })}; call(G.S5_1349, undefined, t119138, uint32_t(1)); })))); double e_53497 = ({ double t119147 = ({ Value t119143 = ({ const Value t119141[] = {Value(((num(h4_53490) - on13_53495) / w_53494))}; call(G.clamp_25, undefined, t119141, uint32_t(1)); }); (num(t119143) * num(({ const Value t119142[] = {Value(((off3_53496 - num(h4_53490)) / w_53494))}; call(G.clamp_25, undefined, t119142, uint32_t(1)); }))); }); (t119147 + ({ Value t119146 = ({ const Value t119144[] = {Value(((num(add(h4_53490, Value(24.0))) - on13_53495) / w_53494))}; call(G.clamp_25, undefined, t119144, uint32_t(1)); }); (num(t119146) * num(({ const Value t119145[] = {Value((((off3_53496 - num(h4_53490)) - 24.0) / w_53494))}; call(G.clamp_25, undefined, t119145, uint32_t(1)); }))); })); }); double m0_53498 = (4.9 + (2.2 * num(({ const Value t119148[] = {Value((num(r_53491) * 13.7))}; call(G.frac3_1354, undefined, t119148, uint32_t(1)); })))); double m3_53499 = ((Jmod((num(r_53491) * 10.0), 1.0) < 0.62) ? ({ Value t119152 = ({ const Value t119149[] = {Value(((num(h4_53490) - m0_53498) / w_53494))}; call(G.clamp_25, undefined, t119149, uint32_t(1)); }); (num(t119152) * num(({ const Value t119150[] = {Value((({ double t119151 = ((m0_53498 + 0.5) + (1.4 * num(p_53492))); (t119151 - num(h4_53490)); }) / w_53494))}; call(G.clamp_25, undefined, t119150, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_53493) * Jmax(e_53497, m3_53499)));
}
// cuts 49524
Value w8462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_53712 = c[0]; Value b_53713 = c[1]; 
Value w_53714 = get(self, NM(32), SITE(81190)); double G14_53715 = 420.0; Value out7_53716 = Value(array());
{ double i_53717 = (std::floor((num(a2_53712) / G14_53715)) - 1.0);
for (; ({ double t119694 = i_53717; (t119694 <= (std::floor((num(b_53713) / G14_53715)) + 1.0)); }); (i_53717 = (i_53717 + 1.0))) {
{
Value q2_53718 = ({ const Value t119696 = self; Value t119695 = get(t119696, NM(1657), SITE(81191)); if (!truthy(t119695)) { t119695 = construct(global(NM(369), SITE(81193)), nullptr, uint32_t(0)); set(t119696, NM(1657), t119695, SITE(81192)); } t119695; });
Value c2_53719 = ({ const Value t119697 = q2_53718; ({ const Value t119698[] = {Value(i_53717)}; invoke(t119697, NM(147), SITE(81194), t119698, uint32_t(1)); }); });
if (({ Value t119699 = c2_53719; equal(t119699, ({ 0.0; undefined; })); })) {
{
double X_53720 = ((i_53717 + 0.5) * G14_53715); Value r_53721 = ({ const Value t119700 = w_53714; ({ const Value t119701[] = {Value(X_53720), Value(12.0)}; invoke(t119700, NM(6), SITE(81195), t119701, uint32_t(2)); }); }); Value R3_53722 = ({ Value t119702 = get(self, NM(344), SITE(81196)); element(t119702, get(r_53721, NM(348), SITE(81197))); }); Value p_53723 = ({ const Value t119703 = get(R3_53722, NM(1321), SITE(81198)); truthy(t119703) ? t119703 : Value(0.0); }); double half5_53724 = (60.0 + (135.0 * num(({ const Value t119704[] = {get(w_53714, NM(72), SITE(81199)), Value(981.0), Value(i_53717)}; call(G.hash_29, undefined, t119704, uint32_t(3)); }))));
(void)(c2_53719 = null);
if (less(({ const Value t119705[] = {get(w_53714, NM(72), SITE(81200)), Value(980.0), Value(i_53717)}; call(G.hash_29, undefined, t119705, uint32_t(3)); }), p_53723, 0)) {
{
(void)(c2_53719 = made(SHAPE(1432), {Value((X_53720 - half5_53724)), Value((X_53720 + half5_53724)), Value(({ double t119707 = (truthy(get(R3_53722, NM(2748), SITE(81201))) ? 4.5 : 3.5); (t119707 + (5.5 * Jpow(num(({ const Value t119706[] = {get(w_53714, NM(72), SITE(81202)), Value(982.0), Value(i_53717)}; call(G.hash_29, undefined, t119706, uint32_t(3)); })), 2.0))); })), get(r_53721, NM(348), SITE(81203)), Value(((num(({ const Value t119708[] = {get(w_53714, NM(72), SITE(81204)), Value(983.0), Value(i_53717)}; call(G.hash_29, undefined, t119708, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t119709[] = {get(w_53714, NM(72), SITE(81205)), Value(984.0), Value(i_53717)}; call(G.hash_29, undefined, t119709, uint32_t(3)); }), Value(0.5), 0)), Value(i_53717)}));
for (Walk t119710(({ const Value t119711 = w_53714; ({ const Value t119712[] = {Value((num(get(c2_53719, NM(100), SITE(81206))) - 90.0)), add(get(c2_53719, NM(169), SITE(81207)), Value(90.0))}; invoke(t119711, NM(83), SITE(81208), t119712, uint32_t(2)); }); })); t119710.next();) { Value o_53725 = t119710.now();
if (truthy(({ const bool t119717 = ((((equal(get(o_53725, NM(9), SITE(81209)), TX(41)) || equal(get(o_53725, NM(9), SITE(81210)), TX(43))) || equal(get(o_53725, NM(9), SITE(81211)), TX(42))) || equal(get(o_53725, NM(9), SITE(81212)), TX(17))) || equal(get(o_53725, NM(9), SITE(81213)), TX(97))); t119717 ? Value(t119717) : ({ const Value t119716 = ({ const bool t119715 = equal(get(o_53725, NM(9), SITE(81214)), TX(159)); !t119715 ? Value(t119715) : ({ const Value t119714 = ({ const Value t119713 = get(R3_53722, NM(434), SITE(81215)); truthy(t119713) ? t119713 : get(R3_53722, NM(625), SITE(81216)); }); truthy(t119714) ? t119714 : Value(less(get(o_53725, NM(74), SITE(81217)), Value(260.0), 0)); }); }); !truthy(t119716) ? t119716 : Value((std::fabs((num(get(o_53725, NM(81), SITE(81218))) - X_53720)) < (half5_53724 + 60.0))); }); }))) {
(void)(c2_53719 = null);
}
}
}
}
if (truthy(({ const Value t119722 = c2_53719; !truthy(t119722) ? t119722 : ({ const Value t119720 = ({ const Value t119718 = get(self, NM(302), SITE(81219)); ({ const Value t119719[] = {Value((num(get(c2_53719, NM(100), SITE(81220))) - 200.0)), add(get(c2_53719, NM(169), SITE(81221)), Value(200.0))}; invoke(t119718, NM(83), SITE(81222), t119719, uint32_t(2)); }); }); ({ const Value t119721[] = {Value(function(w8463, "", 1, {Value(X_53720), Value(half5_53724)}, 2))}; invoke(t119720, NM(8), SITE(81223), t119721, uint32_t(1)); }); }); }))) {
(void)(c2_53719 = null);
}
if (less(get(q2_53718, NM(148), SITE(81224)), Value(60.0), 1)) {
(void)({ const Value t119723 = q2_53718; invoke(t119723, NM(149), SITE(81225), nullptr, uint32_t(0)); });
}
(void)({ const Value t119724 = q2_53718; ({ const Value t119725[] = {Value(i_53717), c2_53719}; invoke(t119724, NM(150), SITE(81226), t119725, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t119727 = ({ const Value t119726 = c2_53719; !truthy(t119726) ? t119726 : Value(less(get(c2_53719, NM(169), SITE(81227)), a2_53712, 1)); }); !truthy(t119727) ? t119727 : Value(less(get(c2_53719, NM(100), SITE(81228)), b_53713, 0)); }))) {
(void)({ const Value t119728 = out7_53716; ({ const Value t119729[] = {c2_53719}; invoke(t119728, NM(5), SITE(81229), t119729, uint32_t(1)); }); });
}
}
} }
return out7_53716;
}
// spotOf 49739
Value w8493(const Call& c) { Globals& G = *now_; (void)c;     Value w_53893 = c[0]; Value s2_53894 = c[1]; Value t_53895 = c[2]; Value d_53896 = c[3]; Value el2_53897 = c[4]; Value here3_53898 = c[5]; 
Value a2_53899 = ({ Value t119944; t119944 = ({ const Value t119946 = get(({ const Value t119945[] = {w_53893}; call(G.heavenOf_1258, undefined, t119945, uint32_t(1)); }), NM(65), SITE(81306)); if (t119946.none()) goto L119943; get(t119946, NM(100), SITE(81307)); }); L119943: t119944; });
if (truthy(({ const Value t119948 = ({ const bool t119947 = !truthy(a2_53899); t119947 ? Value(t119947) : get(get(w_53893, NM(62), SITE(81308)), NM(1308), SITE(81309)); }); truthy(t119948) ? t119948 : Value(less(el2_53897, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark4_53900 = ({ const Value t119949[] = {Value(({ const double t119952 = ({ Value t119950 = get(a2_53899, NM(537), SITE(81310)); Value t119951 = get(a2_53899, NM(146), SITE(81311)); Jmax(Jmax(num(t119950), num(t119951)), (0.8 * num(get(a2_53899, NM(1176), SITE(81312))))); }); truthy(t119952) ? t119952 : 0.0; }))}; call(G.clamp_25, undefined, t119949, uint32_t(1)); }); double back4_53901 = ({ Value t119955 = ({ const Value t119953[] = {Value((-std::cos(num(d_53896)))), Value((-0.2)), Value(0.5)}; call(G.ease_28, undefined, t119953, uint32_t(3)); }); Jmax(Jmax(num(t119955), (0.85 * num(({ const Value t119954[] = {el2_53897, Value(26.0), Value(44.0)}; call(G.ease_28, undefined, t119954, uint32_t(3)); })))), 0.55); });
return Value(({ double t119964 = ({ double t119961 = ({ double t119957 = (num(dark4_53900) * back4_53901); (t119957 * num(({ const Value t119956[] = {el2_53897, Value(3.0), Value(10.0)}; call(G.ease_28, undefined, t119956, uint32_t(3)); }))); }); (t119961 * num(({ const Value t119958[] = {({ const Value t119959[] = {get(w_53893, NM(72), SITE(81313)), Value(884.0), Value(({ double t119960 = (num(s2_53894) / 7000.0); (t119960 + (num(t_53895) * 0.8)); }))}; call(G.noise_30, undefined, t119959, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_28, undefined, t119958, uint32_t(3)); }))); }); (t119964 * (1.0 - num(({ const Value t119962[] = {({ const Value t119963 = get(here3_53898, NM(69), SITE(81314)); truthy(t119963) ? t119963 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t119962, uint32_t(3)); })))); }));
}
// r 54638
Value w8571(const Call& c) { (void)c;   const Value T4_54508 = c.fn->held_()[0]; const Value e_54509 = c.fn->held_()[1];  Value n3_54510 = c[0]; 
return (equal(n3_54510, Value(3.0)) ? ({ Value t121683 = ({ const Value t121681 = T4_54508; ({ const Value t121682[] = {Value(3.0)}; invoke(t121681, NM(97), SITE(82347), t121682, uint32_t(1)); }); }); add(t121683, Value((num(e_54509) * 0.5))); }) : ({ const Value t121684 = T4_54508; ({ const Value t121685[] = {n3_54510}; invoke(t121684, NM(97), SITE(82348), t121685, uint32_t(1)); }); }));
}
// ropeOf 54691
Value w8589(const Call& c) { Globals& G = *now_; (void)c;     Value K_54568 = c[0]; Value i_54569 = c[1]; 
double dir_54570 = (truthy(double(i32(num(get(i_54569, NM(72), SITE(82415)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_54571 = Value(function(w8590, "X", 1, {i_54569, Value(dir_54570)}, 2)); Value l_54572 = ({ Arr* t121753 = array(3); t121753->push(listed({Value(4.0), add(({ const Value t121754 = get(K_54568, NM(90), SITE(82416)); ({ const Value t121755[] = {f8590(Value(4.0), i_54569, dir_54570)}; invoke(t121754, NM(338), SITE(82417), t121755, uint32_t(1)); }); }), Value(15.5))})); spread(t121753, ({ const Value t121756 = G.TOWERS_1476; ({ const Value t121757[] = {Value(function(w8591, "", 1, {K_54568, X_54571, i_54569, Value(dir_54570)}, 2))}; invoke(t121756, NM(41), SITE(82418), t121757, uint32_t(1)); }); })); t121753->push(listed({Value(940.0), add(({ const Value t121758 = get(K_54568, NM(62), SITE(82419)); ({ const Value t121759[] = {f8590(Value(940.0), i_54569, dir_54570), Value(940.0)}; invoke(t121758, NM(6), SITE(82420), t121759, uint32_t(2)); }); }), Value(9.0))})); Value{t121753}; });
return made(SHAPE(1439), {X_54571, Value(dir_54570), l_54572, Value(function(w8592, "y", 1, {l_54572}, 0))});
}
// function 55287
Value w8665(const Call& c) { (void)c;   const Value w_54928 = c.fn->held_()[0]; const double H5_54929 = num(c.fn->held_()[1]);  Value __54941 = c[0]; Value e_54942 = c[1]; 
return listed({Value(((num(w_54928) * num(e_54942)) / 40.0)), Value(((H5_54929 * 0.62) + (double(i32(num(e_54942)) & i32(1.0)) * 0.35)))});
}
// open3 55386
Value w8673(const Call& c) { Globals& G = *now_; (void)c;     Value e_54961 = c[0]; 
return ({ const Value t122695 = ({ const Value t122693[] = {e_54961}; call(G.warm4_1517, undefined, t122693, uint32_t(1)); }); !truthy(t122695) ? t122695 : ({ const Value t122694[] = {e_54961}; call(G.day2_1518, undefined, t122694, uint32_t(1)); }); });
}
// species 56242
Value w8763(const Call& c) { (void)c;     Value r_55327 = c[0]; 
return (less(r_55327, Value(0.4), 0) ? listed({TX(90), Value(10.0), Value(20.0)}) : (less(r_55327, Value(0.85), 0) ? listed({TX(70), Value(6.0), Value(12.0)}) : listed({TX(77), Value(1.2), Value(2.4)})));
}
// highland 58383
Value w8959(const Call& c) { Globals& G = *now_; (void)c;     Value X_56361 = c[0]; Value z_56362 = c[1]; Value base9_56363 = c[2]; Value k_56364 = c[3]; Value sd_56365 = c[4]; 
double off3_56366 = Jmax(0.0, (num(z_56362) - 36.0)); Value R3_56367 = ({ const Value t126295[] = {sd_56365, add(Value(1430.0), k_56364), Value((num(X_56361) / ((num(z_56362) * 0.9) + 320.0)))}; call(G.noise_30, undefined, t126295, uint32_t(3)); }); Value q2_56368 = ({ const Value t126296[] = {sd_56365, add(Value(1440.0), k_56364), Value((num(X_56361) / ((num(z_56362) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t126296, uint32_t(3)); });
if (less(z_56362, Value(1200.0), 0)) {
return Value(({ Value t126299 = ({ Value t126297 = add(base9_56363, Value((off3_56366 * (0.03 + (0.06 * num(R3_56367)))))); add(t126297, Value(((1.0 + (off3_56366 * 0.01)) * num(q2_56368)))); }); (num(t126299) - (2.0 * num(({ const Value t126298[] = {Value(off3_56366), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t126298, uint32_t(3)); })))); }));
}
return ({ Value t126300 = add(base9_56363, Value((less(z_56362, Value(2500.0), 0) ? (120.0 + (90.0 * num(R3_56367))) : (less(z_56362, Value(5000.0), 0) ? (270.0 + (170.0 * num(R3_56367))) : (420.0 + (330.0 * num(R3_56367))))))); add(t126300, Value((16.0 * num(q2_56368)))); });
}
// function 58897
Value w8999(const Call& c) { (void)c;   const Value busy3_56520 = c.fn->held_()[0];  Value q2_56531 = c[0]; Value i_56532 = c[1]; Value a2_56533 = c[2]; 
return Value((!truthy(({ const Value t126526 = busy3_56520; ({ const Value t126527[] = {Value(function(w9000, "", 1, {q2_56531}, 2))}; invoke(t126526, NM(8), SITE(85331), t126527, uint32_t(1)); }); })) && (!truthy(i_56532) || (({ Value t126528 = get(q2_56531, NM(81), SITE(85332)); (num(t126528) - num(get(element(a2_56533, (num(i_56532) - 1.0)), NM(81), SITE(85333)))); }) > 200.0))));
}
// species 59236
Value w9031(const Call& c) { (void)c;     Value r_56608 = c[0]; 
return (less(r_56608, Value(0.7), 0) ? listed({TX(1665), Value(0.3), Value(0.8)}) : listed({TX(1684), Value(0.3), Value(0.7)}));
}
// function 61003
Value w9157(const Call& c) { Globals& G = *now_; (void)c;   const Value K_57267 = c.fn->held_()[0]; const Value T4_57269 = c.fn->held_()[1]; const Value i_57268 = c.fn->held_()[2];   
Value P14_57270 = ({ const Value t128290[] = {K_57267, T4_57269}; call(G.kit3_1717, undefined, t128290, uint32_t(2)); }); Value log_57271 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t128291 = P14_57270; ({ const Value t128292[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_57271, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t128291, NM(123), SITE(86430), t128292, uint32_t(9)); }); });
(void)({ const Value t128293 = P14_57270; ({ const Value t128294[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_57271, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t128293, NM(213), SITE(86431), t128294, uint32_t(8)); }); });
(void)({ const Value t128295 = P14_57270; ({ const Value t128296[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t128297 = K_57267; ({ const Value t128298[] = {({ const Value t128299 = K_57267; ({ const Value t128300[] = {({ const Value t128301 = get(K_57267, NM(190), SITE(86432)); ({ const Value t128302[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t128301, NM(229), SITE(86433), t128302, uint32_t(1)); }); }), G.WARM3_262, Value((0.85 * num(({ const Value t128303 = get(K_57267, NM(190), SITE(86434)); ({ const Value t128304[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t128303, NM(171), SITE(86435), t128304, uint32_t(4)); }); }))))}; invoke(t128299, NM(189), SITE(86436), t128300, uint32_t(3)); }); })}; invoke(t128297, NM(188), SITE(86437), t128298, uint32_t(1)); }); })}; invoke(t128295, NM(203), SITE(86438), t128296, uint32_t(2)); }); });
(void)({ const Value t128305 = P14_57270; ({ const Value t128306[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_57271, Value(1.4)}; invoke(t128305, NM(205), SITE(86439), t128306, uint32_t(3)); }); });
(void)({ const Value t128307 = P14_57270; ({ const Value t128308[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t128307, NM(204), SITE(86440), t128308, uint32_t(5)); }); });
(void)({ const Value t128309 = P14_57270; ({ const Value t128310[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_57268, NM(72), SITE(86441))}; invoke(t128309, NM(214), SITE(86442), t128310, uint32_t(9)); }); });
(void)({ const Value t128311 = P14_57270; ({ const Value t128312[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t128311, NM(220), SITE(86443), t128312, uint32_t(7)); }); });
(void)({ const Value t128313 = P14_57270; ({ const Value t128314[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t128313, NM(205), SITE(86444), t128314, uint32_t(3)); }); });
for (Walk t128315(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t128315.next();) { const Value t128316 = listOf(t128315.now()); Value a2_57272 = element(t128316, 0.0); Value h4_57273 = element(t128316, 1.0);
(void)({ const Value t128317 = P14_57270; ({ const Value t128318[] = {a2_57272, Value((-1.0)), h4_57273, TX(90), Value(double(i32(num(a2_57272)) & i32(7.0)))}; invoke(t128317, NM(221), SITE(86445), t128318, uint32_t(5)); }); });
}
return undefined;
}
// newlyweds 62058
Value w9276(const Call& c) { Globals& G = *now_; (void)c;     Value K_57964 = c[0]; Value q2_57965 = c[1]; Value T4_57966 = c[2]; 
if (less(get(get(K_57964, NM(91), SITE(87543)), NM(69), SITE(87544)), Value(0.4), 1)) {
return undefined;
}
Value P14_57967 = f89(K_57964, T4_57966, undefined);
(void)({ const Value t130061[] = {K_57964, q2_57965, Value((-0.5)), made(SHAPE(1518), {Value(1.0), TX(6727), TX(6727)})}; call(G.one4_1743, undefined, t130061, uint32_t(4)); });
(void)({ const Value t130062[] = {K_57964, q2_57965, Value(0.5), made(SHAPE(1519), {Value((-1.0)), TX(7036), TX(7036), TX(365)}), Value(1.0)}; call(G.one4_1743, undefined, t130062, uint32_t(5)); });
(void)({ const Value t130063 = P14_57967; ({ const Value t130064[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t130063, NM(203), SITE(87545), t130064, uint32_t(2)); }); });
(void)({ const Value t130065 = P14_57967; ({ const Value t130066[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t130067 = K_57964; ({ const Value t130068[] = {({ const Value t130069 = get(K_57964, NM(190), SITE(87546)); ({ const Value t130070[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t130069, NM(229), SITE(87547), t130070, uint32_t(1)); }); }), Value(0.6)}; invoke(t130067, NM(188), SITE(87548), t130068, uint32_t(2)); }); }), Value(false)}; invoke(t130065, NM(203), SITE(87549), t130066, uint32_t(3)); }); });
(void)({ const Value t130071[] = {K_57964, q2_57965, Value(2.0), made(SHAPE(1520), {Value((-1.0)), TX(340), TX(340), TX(7037), TX(608)}), Value(2.0)}; call(G.one4_1743, undefined, t130071, uint32_t(5)); });
{ double e_57968 = 0.0;
for (; (e_57968 < 3.0); (e_57968 = (e_57968 + 1.0))) {
(void)({ const Value t130073[] = {K_57964, q2_57965, Value(((-2.4) - (e_57968 * 0.9))), made(SHAPE(1455), {Value(1.0), (truthy(e_57968) ? TX(940) : TX(48)), (truthy(e_57968) ? ({ 0.0; undefined; }) : TX(607))}), Value((3.0 + e_57968))}; call(G.one4_1743, undefined, t130073, uint32_t(5)); });
} }
if (truthy(({ const Value t130074[] = {K_57964}; call(G.day7_1742, undefined, t130074, uint32_t(1)); }))) {
{ double e_57969 = 0.0;
for (; (e_57969 < 12.0); (e_57969 = (e_57969 + 1.0))) {
{
Value u_57970 = ({ Value t130076 = get(K_57964, NM(94), SITE(87550)); f45(t130076, 0.4, e_57969, Value(12.0), undefined); });
(void)({ const Value t130077 = P14_57967; ({ const Value t130078[] = {Value(((-1.4) + (2.8 * num(({ const Value t130079[] = {Value(e_57969), Value(5.0)}; call(G.hash_29, undefined, t130079, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_57970)))), Value(0.04), ({ Value t130080 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t130080, double(i32(e_57969) & i32(1.0))); }), Value(false)}; invoke(t130077, NM(207), SITE(87551), t130078, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// swather 62677
Value w9346(const Call& c) { Globals& G = *now_; (void)c;     Value K_58343 = c[0]; Value q2_58344 = c[1]; Value T4_58345 = c[2]; 
Value g_58346 = ({ const Value t131015[] = {K_58343, Value(150.0), Value(1.9), Value((num(({ const Value t131016 = T4_58345; ({ const Value t131017[] = {Value(1.0)}; invoke(t131016, NM(97), SITE(88111), t131017, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t131015, uint32_t(4)); }); Value d_58347 = ({ const Value t131018 = get(g_58346, NM(85), SITE(88112)); truthy(t131018) ? t131018 : Value(1.0); }); Value X_58348 = ({ Value t131019 = get(q2_58344, NM(81), SITE(88113)); add(t131019, get(g_58346, NM(0), SITE(88114))); }); const Value t131022 = listOf(({ const Value t131020 = T4_58345; ({ const Value t131021[] = {X_58348}; invoke(t131020, NM(6), SITE(88115), t131021, uint32_t(1)); }); })); Value x_58349 = element(t131022, 0.0); Value y_58350 = element(t131022, 1.0); Value P14_58351 = ({ Value t131024 = ({ Obj* t131023 = object(3); copyInto(t131023, T4_58345); t131023->put(NM(0), x_58349); t131023->put(NM(33), y_58350); Value{t131023}; }); f89(K_58343, t131024, made(SHAPE(171), {d_58347})); });
(void)({ const Value t131025 = T4_58345; ({ const Value t131026[] = {x_58349, y_58350, Value(3.0)}; invoke(t131025, NM(281), SITE(88116), t131026, uint32_t(3)); }); });
(void)({ const Value t131027 = P14_58351; ({ const Value t131028[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t131027, NM(204), SITE(88117), t131028, uint32_t(5)); }); });
(void)({ const Value t131029 = P14_58351; ({ const Value t131030[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t131029, NM(204), SITE(88118), t131030, uint32_t(5)); }); });
(void)({ const Value t131031 = P14_58351; ({ const Value t131032[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t131031, NM(204), SITE(88119), t131032, uint32_t(5)); }); });
(void)({ const Value t131033 = P14_58351; ({ const Value t131034[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t131033, NM(207), SITE(88120), t131034, uint32_t(4)); }); });
(void)({ const Value t131035 = P14_58351; ({ const Value t131036[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t131035, NM(207), SITE(88121), t131036, uint32_t(4)); }); });
(void)({ const Value t131037 = P14_58351; ({ const Value t131038[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t131037, NM(204), SITE(88122), t131038, uint32_t(5)); }); });
double w_58352 = (num(get(K_58343, NM(94), SITE(88123))) * 3.0);
(void)({ const Value t131039 = P14_58351; ({ const Value t131040[] = {({ const Value t131041 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t131042[] = {Value(function(w9347, "", 1, {Value(w_58352)}, 2))}; invoke(t131041, NM(41), SITE(88124), t131042, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t131039, NM(205), SITE(88125), t131040, uint32_t(3)); }); });
return undefined;
}
// javelinas 62852
Value w9365(const Call& c) { Globals& G = *now_; (void)c;     Value K_58454 = c[0]; Value q2_58455 = c[1]; Value T4_58456 = c[2]; 
(void)({ const Value t131350[] = {K_58454, q2_58455, TX(1283), Value((4.0 + double(i32((num(({ const Value t131351 = T4_58456; ({ const Value t131352[] = {Value(1.0)}; invoke(t131351, NM(97), SITE(88330), t131352, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(1555), {listed({TX(7105), TX(7106)}), Value(0.72), TX(7107)})}; call(G.flock_1753, undefined, t131350, uint32_t(6)); });
return undefined;
}
// outlets 63347
Value w9410(const Call& c) { Globals& G = *now_; (void)c;     Value K_58771 = c[0]; Value i_58772 = c[1]; Value T4_58773 = c[2]; 
Value P14_58774 = ({ const Value t132219[] = {K_58771, T4_58773}; call(G.kit4_1759, undefined, t132219, uint32_t(2)); }); Value q2_58775 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_58776 = 0.0;
for (; (e_58776 < 6.0); (e_58776 = (e_58776 + 1.0))) {
{
double a2_58777 = ((-48.0) + (e_58776 * 16.0)); double h4_58778 = (6.0 + (2.0 * num(({ const Value t132221[] = {get(i_58772, NM(72), SITE(88845)), Value(e_58776)}; call(G.hash_29, undefined, t132221, uint32_t(2)); }))));
(void)({ const Value t132222 = P14_58774; ({ const Value t132223[] = {Value(a2_58777), Value((-3.0)), Value(16.0), Value((h4_58778 + 3.0)), element(q2_58775, Jmod(e_58776, 3.0))}; invoke(t132222, NM(204), SITE(88846), t132223, uint32_t(5)); }); });
(void)({ const Value t132224 = P14_58774; ({ const Value t132225[] = {Value((a2_58777 - 0.3)), Value(h4_58778), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t132224, NM(204), SITE(88847), t132225, uint32_t(5)); }); });
(void)({ const Value t132226 = P14_58774; ({ const Value t132227[] = {Value((a2_58777 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t132228 = get(i_58772, NM(72), SITE(88848)); add(t132228, Value(e_58776)); }), made(SHAPE(405), {Value(1.0), Value(0.8)})}; invoke(t132226, NM(214), SITE(88849), t132227, uint32_t(10)); }); });
(void)({ const Value t132229 = P14_58774; ({ const Value t132230[] = {({ Value t132232 = listed({TX(7124), TX(7125), TX(7126), TX(1937), TX(7127), TX(7128)}); element(t132232, Jmod(num(({ double t132231 = e_58776; add(Value(t132231), get(i_58772, NM(72), SITE(88850))); })), 6.0)); }), Value((a2_58777 + 8.0)), Value((h4_58778 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t132229, NM(60), SITE(88851), t132230, uint32_t(5)); }); });
}
} }
(void)({ const Value t132233 = P14_58774; ({ const Value t132234[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t132233, NM(204), SITE(88852), t132234, uint32_t(5)); }); });
(void)({ const Value t132235 = P14_58774; ({ const Value t132236[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t132237 = P14_58774; ({ const Value t132238[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t132237, NM(209), SITE(88853), t132238, uint32_t(1)); }); })}; invoke(t132235, NM(203), SITE(88854), t132236, uint32_t(2)); }); });
for (Walk t132239(listed({listed({Value((-34.0)), TX(1913), TX(1820)}), listed({Value((-27.0)), TX(1816), TX(341), Value((-1.0))}), listed({Value((-14.0)), TX(1267), TX(6630)}), listed({Value(8.0), TX(927), TX(344)}), listed({Value(16.0), TX(1913), TX(1817), Value((-1.0))}), listed({Value(30.0), TX(1816), TX(6059)})})); t132239.next();) { const Value t132240 = listOf(t132239.now()); Value d_58779 = element(t132240, 0.0); Value k_58780 = element(t132240, 1.0); Value paint4_58781 = element(t132240, 2.0); Value dir_58782 = element(t132240, 3.0);
(void)({ const Value t132241 = K_58771; ({ const Value t132242[] = {made(SHAPE(415), {k_58780, add(get(i_58772, NM(81), SITE(88855)), d_58779), ({ const Value t132243 = dir_58782; truthy(t132243) ? t132243 : Value(1.0); }), Value(0.0), Value(4.7), paint4_58781, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_58772, NM(74), SITE(88856))) - 1.0)), Value(function(w9411, "", 1, {K_58771, i_58772}, 2))}; invoke(t132241, NM(1442), SITE(88857), t132242, uint32_t(3)); }); });
}
for (Walk t132244(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t132244.next();) { Value a2_58784 = t132244.now();
(void)({ const Value t132245[] = {P14_58774, a2_58784, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_58784)) & i32(15.0)))}; call(G.palm_1452, undefined, t132245, uint32_t(5)); });
}
return undefined;
}
// species 64038
Value w9446(const Call& c) { (void)c;     Value r_58949 = c[0]; 
return (less(r_58949, Value(0.4), 0) ? listed({TX(6761), Value(0.8), Value(2.0)}) : (less(r_58949, Value(0.6), 0) ? listed({TX(6763), Value(0.6), Value(1.4)}) : (less(r_58949, Value(0.74), 0) ? listed({TX(7132), Value(2.2), Value(4.0)}) : (less(r_58949, Value(0.86), 0) ? listed({TX(6762), Value(0.8), Value(1.6)}) : listed({TX(95), Value(0.7), Value(2.6)})))));
}
// function 64134
Value w9449(const Call& c) { (void)c;     Value k_58952 = c[0]; 
return listed({k_58952, listed({listed({TX(7133), TX(7134), TX(7135), TX(7136), TX(7137), TX(7138), TX(7139), TX(7140), TX(7141), TX(7142), TX(7143), TX(7144), TX(7145), TX(7146), TX(7147), TX(7148), TX(7149), TX(7150), TX(7151), TX(7152), TX(7153), TX(7154), TX(7155), TX(7156)}), listed({TX(7157), TX(7158), TX(7159), TX(7160), TX(7161), TX(7162), TX(7163), TX(7164), TX(7165), TX(7166), TX(7167), TX(7143), TX(7168), TX(7169)})})});
}
// h4 64274
Value f9467(double n4_59070, Value s2_59065) { Globals& G = *now_; 
return ({ const Value t132762[] = {s2_59065, Value(n4_59070)}; call(G.hash_29, undefined, t132762, uint32_t(2)); });
}
// lions 64838
Value w9568(const Call& c) { Globals& G = *now_; (void)c;     Value K_59443 = c[0]; Value q2_59444 = c[1]; Value T4_59445 = c[2]; 
(void)({ double t133282 = (num(get(q2_59444, NM(81), SITE(89363))) - 1.5); Value t133283 = add(get(q2_59444, NM(74), SITE(89364)), Value(1.5)); Value t133284 = get(q2_59444, NM(78), SITE(89365)); f2458(K_59443, TX(1894), Value(t133282), t133283, Value(5.4), t133284, Value(function(w9569, "", 1, {T4_59445}, 2)), undefined, undefined); });
Value n3_59446 = ({ const Value t133285[] = {T4_59445, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_1837, undefined, t133285, uint32_t(4)); });
{ double j_59448 = 0.0;
for (; less(Value(j_59448), n3_59446, 0); (j_59448 = (j_59448 + 1.0))) {
(void)({ const Value t133287 = K_59443; ({ const Value t133288[] = {TX(7176), Value(({ double t133289 = (num(get(q2_59444, NM(81), SITE(89366))) - 3.0); (t133289 + (j_59448 * 2.4)); })), Value(({ Value t133290 = get(q2_59444, NM(74), SITE(89367)); (num(t133290) - (0.6 * double(i32(j_59448) & i32(1.0)))); })), made(SHAPE(1579), {Value((truthy(double(i32(j_59448) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_59448 == 0.0)), Value(({ double t133291 = (num(get(K_59443, NM(94), SITE(89368))) * 0.8); (t133291 + (j_59448 * 2.0)); })), Value(((std::sin(({ double t133292 = (num(get(K_59443, NM(94), SITE(89369))) * 0.3); (t133292 + (j_59448 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t133287, NM(914), SITE(89370), t133288, uint32_t(4)); }); });
} }
if (less(({ const Value t133293 = T4_59445; ({ const Value t133294[] = {Value(5.0)}; invoke(t133293, NM(97), SITE(89371), t133294, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133295 = K_59443; ({ const Value t133296[] = {TX(7177), add(get(q2_59444, NM(81), SITE(89372)), Value(4.6)), get(q2_59444, NM(74), SITE(89373)), made(SHAPE(1580), {Value((-1.0)), Value((num(get(K_59443, NM(94), SITE(89374))) * 0.8))})}; invoke(t133295, NM(914), SITE(89375), t133296, uint32_t(4)); }); });
}
return undefined;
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
// busstop 64946
Value w9591(const Call& c) { Globals& G = *now_; (void)c;     Value K_59554 = c[0]; Value q2_59555 = c[1]; Value T4_59556 = c[2]; 
Value P14_59557 = ({ const Value t133514[] = {K_59554, q2_59555, T4_59556}; call(G.straight2_1836, undefined, t133514, uint32_t(3)); });
(void)({ const Value t133515[] = {K_59554, P14_59557, Value(0.0), Value(3.4), Value(2.3), ({ const Value t133516 = T4_59556; ({ const Value t133517[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t133516, NM(134), SITE(89507), t133517, uint32_t(1)); }); })}; call(G.shade4_1846, undefined, t133515, uint32_t(6)); });
(void)({ const Value t133518 = P14_59557; ({ const Value t133519[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t133520 = T4_59556; ({ const Value t133521[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t133520, NM(134), SITE(89508), t133521, uint32_t(1)); }); })}; invoke(t133518, NM(204), SITE(89509), t133519, uint32_t(5)); }); });
{ double j_59558 = 0.0;
for (; ({ double t133524 = j_59558; less(Value(t133524), ({ const Value t133523[] = {T4_59556, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_1837, undefined, t133523, uint32_t(4)); }), 0); }); (j_59558 = (j_59558 + 1.0))) {
if ((j_59558 < 2.0)) { (void)({ const Value t133525 = K_59554; ({ const Value t133526[] = {Value(({ double t133527 = (num(get(q2_59555, NM(81), SITE(89510))) - 0.9); (t133527 + (j_59558 * 1.1)); })), get(q2_59555, NM(74), SITE(89511)), ({ Obj* t133528 = object(2); copyInto(t133528, ({ const Value t133529 = K_59554; ({ const Value t133530[] = {({ Value t133531 = get(q2_59555, NM(78), SITE(89512)); add(t133531, Value(j_59558)); })}; invoke(t133529, NM(323), SITE(89513), t133530, uint32_t(1)); }); })); t133528->put(NM(84), TX(847)); Value{t133528}; })}; invoke(t133525, NM(96), SITE(89514), t133526, uint32_t(3)); }); });
 } else { if ((j_59558 == 2.0)) { (void)({ Value t133533 = add(get(q2_59555, NM(81), SITE(89515)), Value(2.3)); Value t133534 = get(q2_59555, NM(74), SITE(89516)); Value t133535 = ({ Value t133532 = get(q2_59555, NM(78), SITE(89517)); add(t133532, Value(j_59558)); }); f2462(K_59554, t133533, t133534, t133535, made(SHAPE(171), {Value(1.0)})); });
 } else { (void)({ const Value t133536 = K_59554; ({ const Value t133537[] = {Value((num(get(q2_59555, NM(81), SITE(89518))) - 2.4)), get(q2_59555, NM(74), SITE(89519)), ({ Obj* t133538 = object(2); copyInto(t133538, ({ const Value t133539 = K_59554; ({ const Value t133540[] = {({ Value t133541 = get(q2_59555, NM(78), SITE(89520)); add(t133541, Value(j_59558)); })}; invoke(t133539, NM(323), SITE(89521), t133540, uint32_t(1)); }); })); t133538->put(NM(84), ((std::sin((num(get(K_59554, NM(94), SITE(89522))) * 0.4)) > 0.4) ? TX(46) : TX(48))); Value{t133538}; })}; invoke(t133536, NM(96), SITE(89523), t133537, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t133542 = get(q2_59555, NM(81), SITE(89524)); (num(t133542) - num(get(K_59554, NM(81), SITE(89525)))); })) < 60.0) && less(({ const Value t133543 = T4_59556; ({ const Value t133544[] = {Value(5.0)}; invoke(t133543, NM(97), SITE(89526), t133544, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t133545 = K_59554; ({ const Value t133546[] = {add(get(q2_59555, NM(81), SITE(89527)), Value(3.2)), Value((num(get(q2_59555, NM(74), SITE(89528))) - 0.4)), ({ Obj* t133547 = object(2); copyInto(t133547, ({ const Value t133548 = K_59554; ({ const Value t133549[] = {add(get(q2_59555, NM(78), SITE(89529)), Value(8.0))}; invoke(t133548, NM(323), SITE(89530), t133549, uint32_t(1)); }); })); t133547->put(NM(84), TX(940)); Value{t133547}; })}; invoke(t133545, NM(96), SITE(89531), t133546, uint32_t(3)); }); });
}
(void)({ const Value t133550 = P14_59557; ({ const Value t133551[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t133552 = T4_59556; ({ const Value t133553[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t133552, NM(134), SITE(89532), t133553, uint32_t(1)); }); })}; invoke(t133550, NM(204), SITE(89533), t133551, uint32_t(5)); }); });
return undefined;
}
// baobab 65404
Value w9647(const Call& c) { Globals& G = *now_; (void)c;     Value K_59861 = c[0]; Value i_59862 = c[1]; Value T4_59863 = c[2]; 
if (!truthy(({ const Value t134480[] = {K_59861, i_59862, Value((-14.0)), Value(14.0)}; call(G.wide2_1857, undefined, t134480, uint32_t(4)); }))) {
return undefined;
}
Value P14_59864 = ({ const Value t134481[] = {K_59861, i_59862, T4_59863}; call(G.at5_1856, undefined, t134481, uint32_t(3)); }); double h4_59865 = (11.0 + (4.0 * num(({ const Value t134482 = T4_59863; ({ const Value t134483[] = {Value(1.0)}; invoke(t134482, NM(97), SITE(90130), t134483, uint32_t(1)); }); })))); double w_59866 = (2.1 + (0.8 * num(({ const Value t134484 = T4_59863; ({ const Value t134485[] = {Value(2.0)}; invoke(t134484, NM(97), SITE(90131), t134485, uint32_t(1)); }); })))); Value bark2_59867 = ({ const Value t134486 = T4_59863; ({ const Value t134487[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t134486, NM(197), SITE(90132), t134487, uint32_t(1)); }); }); Value ends4_59869 = Value(array());
(void)({ Value t134489; t134489 = ({ const Value t134490 = T4_59863; const Value t134491 = get(t134490, NM(281), SITE(90133)); if (t134491.none()) goto L134488; ({ const Value t134492[] = {({ const Value t134493 = P14_59864; ({ const Value t134494[] = {Value(0.0)}; invoke(t134493, NM(76), SITE(90134), t134494, uint32_t(1)); }); }), ({ const Value t134495 = P14_59864; ({ const Value t134496[] = {Value(0.0)}; invoke(t134495, NM(198), SITE(90135), t134496, uint32_t(1)); }); }), Value(4.0)}; call(t134491, t134490, t134492, uint32_t(3)); }); }); L134488: t134489; });
for (Walk t134497(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t134497.next();) { Value a2_59880 = t134497.now();
(void)f9648(((num(a2_59880) * w_59866) * 0.62), (h4_59865 * 0.56), a2_59880, ((h4_59865 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_59880))))), 0.62, 2.0, P14_59864, bark2_59867, T4_59863, ends4_59869);
}
(void)({ const Value t134498 = P14_59864; ({ const Value t134499[] = {listed({listed({Value(((-w_59866) * 1.3)), Value(0.0)}), listed({Value((-w_59866)), Value((h4_59865 * 0.06))}), listed({Value(((-w_59866) * 0.92)), Value((h4_59865 * 0.2))}), listed({Value(((-w_59866) * 0.98)), Value((h4_59865 * 0.36))}), listed({Value(((-w_59866) * 0.8)), Value((h4_59865 * 0.5))}), listed({Value(((-w_59866) * 0.5)), Value((h4_59865 * 0.6))}), listed({Value(((-w_59866) * 0.16)), Value((h4_59865 * 0.57))}), listed({Value((w_59866 * 0.2)), Value((h4_59865 * 0.61))}), listed({Value((w_59866 * 0.58)), Value((h4_59865 * 0.57))}), listed({Value((w_59866 * 0.84)), Value((h4_59865 * 0.48))}), listed({Value((w_59866 * 1.02)), Value((h4_59865 * 0.33))}), listed({Value((w_59866 * 0.94)), Value((h4_59865 * 0.16))}), listed({Value((w_59866 * 1.04)), Value((h4_59865 * 0.05))}), listed({Value((w_59866 * 1.36)), Value(0.0)})}), bark2_59867}; invoke(t134498, NM(203), SITE(90136), t134499, uint32_t(2)); }); });
(void)({ const Value t134500 = P14_59864; ({ const Value t134501[] = {listed({listed({Value((w_59866 * 0.3)), Value(0.0)}), listed({Value((w_59866 * 0.42)), Value((h4_59865 * 0.3))}), listed({Value((w_59866 * 0.34)), Value((h4_59865 * 0.59))}), listed({Value((w_59866 * 0.58)), Value((h4_59865 * 0.57))}), listed({Value((w_59866 * 0.84)), Value((h4_59865 * 0.48))}), listed({Value((w_59866 * 1.02)), Value((h4_59865 * 0.33))}), listed({Value((w_59866 * 0.94)), Value((h4_59865 * 0.16))}), listed({Value((w_59866 * 1.04)), Value((h4_59865 * 0.05))}), listed({Value((w_59866 * 1.36)), Value(0.0)})}), ({ const Value t134502 = K_59861; ({ const Value t134503[] = {G.BLACK8_1826, Value(0.14)}; invoke(t134502, NM(188), SITE(90137), t134503, uint32_t(2)); }); }), Value(false)}; invoke(t134500, NM(203), SITE(90138), t134501, uint32_t(3)); }); });
if (less(get(P14_59864, NM(191), SITE(90139)), Value(3.0), 1)) {
(void)({ const Value t134504 = P14_59864; ({ const Value t134505[] = {({ const Value t134506 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t134507[] = {Value(function(w9649, "", 1, {Value(w_59866), Value(h4_59865)}, 2))}; invoke(t134506, NM(41), SITE(90140), t134507, uint32_t(1)); }); }), ({ const Value t134508 = K_59861; ({ const Value t134509[] = {G.BLACK8_1826, Value(0.2)}; invoke(t134508, NM(188), SITE(90141), t134509, uint32_t(2)); }); }), Value(0.8)}; invoke(t134504, NM(205), SITE(90142), t134505, uint32_t(3)); }); });
}
Value g_59870 = ({ const Value t134510[] = {K_59861}; call(G.green_1866, undefined, t134510, uint32_t(1)); });
if (less(g_59870, Value(0.15), 1)) {
{
for (Walk t134511(ends4_59869); t134511.next();) { const Value t134512 = listOf(t134511.now()); Value a2_59882 = element(t134512, 0.0); Value b_59883 = element(t134512, 1.0);
if (less(b_59883, Value((h4_59865 * 0.74)), 1)) {
{
(void)({ const Value t134513 = P14_59864; ({ const Value t134514[] = {listed({listed({Value((num(a2_59882) - 1.1)), b_59883}), listed({Value((num(a2_59882) - 0.7)), add(b_59883, Value(0.7))}), listed({a2_59882, add(b_59883, Value(0.9))}), listed({add(a2_59882, Value(0.8)), add(b_59883, Value(0.6))}), listed({add(a2_59882, Value(1.1)), b_59883}), listed({a2_59882, Value((num(b_59883) - 0.3))})}), ({ const Value t134515 = T4_59863; ({ const Value t134516[] = {listed({Value(112.0), Value(138.0), Value(74.0)}), Value((0.9 * num(g_59870)))}; invoke(t134515, NM(197), SITE(90143), t134516, uint32_t(2)); }); }), Value(false)}; invoke(t134513, NM(203), SITE(90144), t134514, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t134517 = K_59861; ({ const Value t134518[] = {Value((num(get(i_59862, NM(81), SITE(90145))) - 3.4)), Value((num(get(i_59862, NM(74), SITE(90146))) - 1.0)), ({ Obj* t134519 = object(3); copyInto(t134519, ({ const Value t134520 = K_59861; ({ const Value t134521[] = {Value(Jmod(num(get(i_59862, NM(72), SITE(90147))), 97.0))}; invoke(t134520, NM(323), SITE(90148), t134521, uint32_t(1)); }); })); t134519->put(NM(84), TX(847)); t134519->put(NM(512), TX(1833)); Value{t134519}; })}; invoke(t134517, NM(96), SITE(90149), t134518, uint32_t(3)); }); });
(void)({ const Value t134522 = K_59861; ({ const Value t134523[] = {Value((num(get(i_59862, NM(81), SITE(90150))) - 4.6)), Value((num(get(i_59862, NM(74), SITE(90151))) - 1.0)), ({ Obj* t134524 = object(4); copyInto(t134524, ({ const Value t134525 = K_59861; ({ const Value t134526[] = {Value(Jmod(num(get(i_59862, NM(72), SITE(90152))), 91.0))}; invoke(t134525, NM(323), SITE(90153), t134526, uint32_t(1)); }); })); t134524->put(NM(84), TX(847)); t134524->put(NM(512), TX(1833)); t134524->put(NM(85), Value(1.0)); Value{t134524}; })}; invoke(t134522, NM(96), SITE(90154), t134523, uint32_t(3)); }); });
return undefined;
}
// function 66466
Value w9725(const Call& c) { (void)c;     Value a2_60323 = c[0]; 
return listed({listed({a2_60323, Value(0.0)}), listed({a2_60323, Value(2.8)})});
}
// up6 66565
Value f9740(Value X_60396, Value z_60397, Value go4_60398, Value c2_60386, Value K_60380, Value i_60381) { 
(void)({ const Value t136252 = c2_60386; invoke(t136252, NM(54), SITE(91355), nullptr, uint32_t(0)); });
(void)({ const Value t136253 = c2_60386; ({ const Value t136254[] = {Value(0.0), Value(f9739(X_60396, z_60397, K_60380, i_60381))}; invoke(t136253, NM(153), SITE(91356), t136254, uint32_t(2)); }); });
(void)call(go4_60398, undefined, nullptr, uint32_t(0));
(void)({ const Value t136255 = c2_60386; invoke(t136255, NM(61), SITE(91357), nullptr, uint32_t(0)); });
return undefined;
}
// function 66572
Value w9743(const Call& c) { (void)c;   const Value K_60380 = c.fn->held_()[0]; const Value c2_60386 = c.fn->held_()[1]; const Value i_60381 = c.fn->held_()[2];  Value n3_60402 = c[0]; Value X_60403 = c[1]; Value z_60404 = c[2]; Value o_60405 = c[3]; 
return f9740(X_60403, z_60404, Value(function(w9744, "", 0, {K_60380, n3_60402, X_60403, z_60404, o_60405}, 2)), c2_60386, K_60380, i_60381);
}
// function 66790
Value w9777(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60489 = c.fn->held_()[0];   
(void)f2525(S37_60489, 0.0, 2.22, 3.8, 6.0, G.KITENGE_1892, 0.86);
(void)f2525(S37_60489, 0.0, 1.28, 3.8, 7.0, ({ const Value t136480 = ({ const Value t136479 = G.KITENGE_1892; invoke(t136479, NM(187), SITE(91473), nullptr, uint32_t(0)); }); invoke(t136480, NM(177), SITE(91474), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// kinds 67102
Value w9820(const Call& c) { Globals& G = *now_; (void)c;     Value R3_60630 = c[0]; 
return ({ Value t136955 = G.SETS2_1897; element(t136955, get(R3_60630, NM(1512), SITE(91754))); });
}
// street2 68244
Value w9895(const Call& c) { Globals& G = *now_; (void)c;     Value K_60986 = c[0]; Value i_60987 = c[1]; Value T4_60988 = c[2]; Value w_60989 = c[3]; Value t137639 = c[4]; if (t137639.undef()) t137639 = Value(1.0); Value dir_60990 = t137639; 
Value y_60991 = (truthy(({ const Value t137647 = get(({ const Value t137645 = get(K_60986, NM(90), SITE(92139)); ({ const Value t137646[] = {get(i_60987, NM(81), SITE(92140)), Value(12.0)}; invoke(t137645, NM(6), SITE(92141), t137646, uint32_t(2)); }); }), NM(66), SITE(92142)); !truthy(t137647) ? t137647 : Value(less(get(i_60987, NM(74), SITE(92143)), Value(90.0), 0)); })) ? Value(({ Value t137644 = get(T4_60988, NM(33), SITE(92132)); Jmin(num(t137644), num(({ const Value t137640 = K_60986; ({ const Value t137641[] = {({ const Value t137642 = get(K_60986, NM(90), SITE(92133)); ({ const Value t137643[] = {get(i_60987, NM(81), SITE(92134))}; invoke(t137642, NM(338), SITE(92135), t137643, uint32_t(1)); }); }), get(i_60987, NM(74), SITE(92136))}; invoke(t137640, NM(261), SITE(92137), t137641, uint32_t(2)); }); }))); })) : get(T4_60988, NM(33), SITE(92138))); Value P14_60992 = ({ const Value t137648[] = {K_60986, get(T4_60988, NM(76), SITE(92144)), add(y_60991, Value(1.0)), get(T4_60988, NM(191), SITE(92145)), get(T4_60988, NM(195), SITE(92146)), dir_60990}; call(G.pen4_1916, undefined, t137648, uint32_t(6)); });
if (less(y_60991, Value((num(get(T4_60988, NM(33), SITE(92147))) - 1.0)), 0)) {
(void)({ const Value t137649 = P14_60992; ({ const Value t137650[] = {Value((-num(w_60989))), Value((-7.0)), Value((num(w_60989) * 2.0)), Value(7.05), ({ const Value t137652 = ({ const Value t137651[] = {K_60986}; call(G.near6_1913, undefined, t137651, uint32_t(1)); }); ({ const Value t137653[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t137652, undefined, t137653, uint32_t(1)); }); }), Value(false)}; invoke(t137649, NM(204), SITE(92148), t137650, uint32_t(6)); }); });
}
return P14_60992;
}
// pupils 69105
Value w9957(const Call& c) { Globals& G = *now_; (void)c;     Value K_61617 = c[0]; Value q2_61618 = c[1]; Value T4_61619 = c[2]; 
double dir_61620 = (less(({ const Value t139660 = T4_61619; ({ const Value t139661[] = {Value(3.0)}; invoke(t139660, NM(97), SITE(93452), t139661, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_61621 = (Jmod(({ double t139664 = (num(get(K_61617, NM(94), SITE(93453))) * 2.6); (t139664 + (num(({ const Value t139662 = T4_61619; ({ const Value t139663[] = {Value(1.0)}; invoke(t139662, NM(97), SITE(93454), t139663, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_61622 = (3.0 + double(i32((num(({ const Value t139665 = T4_61619; ({ const Value t139666[] = {Value(2.0)}; invoke(t139665, NM(97), SITE(93455), t139666, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_61623 = double(i32((num(({ const Value t139667 = T4_61619; ({ const Value t139668[] = {Value(5.0)}; invoke(t139667, NM(97), SITE(93456), t139668, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_61624 = 0.0;
for (; (j_61624 < n3_61622); (j_61624 = (j_61624 + 1.0))) {
{
Value X_61625 = ({ Value t139672 = ({ Value t139670 = add(get(q2_61618, NM(81), SITE(93457)), Value((dir_61620 * u_61621))); add(t139670, Value((j_61624 * 2.3))); }); add(t139672, Value((0.4 * std::sin(({ double t139671 = (num(get(K_61617, NM(94), SITE(93458))) * 0.4); (t139671 + j_61624); }))))); }); Value z_61626 = ({ Value t139673 = get(q2_61618, NM(74), SITE(93459)); add(t139673, Value((double(i32(j_61624) & i32(1.0)) * 0.5))); });
(void)({ const Value t139674 = K_61617; ({ const Value t139675[] = {made(SHAPE(1624), {TX(1826), X_61625, Value(dir_61620), Value(2.6), Value(1.8), ({ Value t139676 = G.BIKES_1969; element(t139676, Jmod((k_61623 + j_61624), 7.0)); }), TX(6995), Value(u_61621), Value(1.0), Value(1.0)}), z_61626, get(get(K_61617, NM(90), SITE(93460)), NM(338), SITE(93461))}; invoke(t139674, NM(1442), SITE(93462), t139675, uint32_t(3)); }); });
const Value t139678 = listOf(({ const Value t139677[] = {K_61617, X_61625, z_61626}; call(G.foot4_1958, undefined, t139677, uint32_t(3)); })); Value x_61627 = element(t139678, 0.0); Value y_61628 = element(t139678, 1.0); Value m3_61629 = element(t139678, 2.0); Value P14_61630 = ({ const Value t139679[] = {K_61617, x_61627, y_61628, m3_61629, get(T4_61619, NM(196), SITE(93463)), Value(dir_61620)}; call(G.pen4_1916, undefined, t139679, uint32_t(6)); }); double fl_61631 = (0.1 * std::sin(({ double t139680 = (num(get(K_61617, NM(94), SITE(93464))) * 7.0); (t139680 + j_61624); })));
if (less(m3_61629, Value(4.0), 1)) {
{
(void)({ const Value t139681 = P14_61630; ({ const Value t139682[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_61631))}), listed({Value((-0.86)), Value((0.5 + fl_61631))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t139683 = T4_61619; ({ const Value t139684[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t139683, NM(134), SITE(93465), t139684, uint32_t(1)); }); })}; invoke(t139681, NM(203), SITE(93466), t139682, uint32_t(2)); }); });
if ((Jmod(j_61624, 2.0) == 0.0)) {
(void)({ const Value t139685[] = {K_61617, add(x_61627, Value(((0.1 * num(m3_61629)) * dir_61620))), y_61628, m3_61629, Value(1.72), Value(0.24)}; call(G.cone4_1957, undefined, t139685, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 69469
Value w9986(const Call& c) { (void)c;   const double hop2_61903 = num(c.fn->held_()[0]);  Value e_61908 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_61908) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_61908) * 0.55))), Value((1.55 + ((hop2_61903 * 0.2) * num(e_61908))))})});
}
// S6 69773
Value w10001(const Call& c) { (void)c;     Value w_61966 = c[0]; Value d_61967 = c[1]; Value h4_61968 = c[2]; Value at11_61969 = c[3]; Value m3_61970 = restArgs(c, 4); 
return made(SHAPE(1637), {listed({w_61966, d_61967, h4_61968}), at11_61969, m3_61970});
}
// function 70789
Value w10047(const Call& c) { (void)c;   const Value d_62280 = c.fn->held_()[0];  const Value t141545 = listOf(c[0]); Value a2_62282 = element(t141545, 0.0); Value b_62283 = element(t141545, 1.0); 
return listed({Value((num(a2_62282) * num(d_62280))), b_62283});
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
// function 71667
Value w10129(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62926 = c.fn->held_()[0];  Value j_62930 = c[0]; 
return Value(less(({ const Value t143337[] = {sd_62926, Value(2510.0), j_62930}; call(G.hash_29, undefined, t143337, uint32_t(3)); }), Value(0.9), 0));
}
// boma 72320
Value w10163(const Call& c) { Globals& G = *now_; (void)c;     Value K_63168 = c[0]; Value i_63169 = c[1]; Value T4_63170 = c[2]; 
const Value t143996 = T4_63170; needObject(t143996); Value r_63171 = get(t143996, NM(97), SITE(96136)); Value P14_63172 = ({ const Value t143997[] = {K_63168, T4_63170}; call(G.P02_2024, undefined, t143997, uint32_t(2)); }); Value mud_63173 = ({ const Value t143998 = T4_63170; ({ const Value t143999[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t143998, NM(197), SITE(96137), t143999, uint32_t(1)); }); });
{ double e_63176 = 0.0;
for (; (e_63176 < 5.0); (e_63176 = (e_63176 + 1.0))) {
{
double a2_63177 = ({ double t144002 = ((-24.0) + (e_63176 * 11.0)); (t144002 + (2.0 * num(({ const Value t144001[] = {Value(e_63176)}; call(r_63171, undefined, t144001, uint32_t(1)); })))); });
(void)({ const Value t144003 = P14_63172; ({ const Value t144004[] = {listed({listed({Value(a2_63177), Value(0.0)}), listed({Value(a2_63177), Value(1.2), Value((a2_63177 + 0.8)), Value(1.5)}), listed({Value((a2_63177 + 3.0)), Value(1.9), Value((a2_63177 + 5.6)), Value(1.5)}), listed({Value((a2_63177 + 6.4)), Value(1.2), Value((a2_63177 + 6.4)), Value(0.0)})}), mud_63173}; invoke(t144003, NM(456), SITE(96138), t144004, uint32_t(2)); }); });
(void)({ const Value t144005 = P14_63172; ({ const Value t144006[] = {listed({listed({Value((a2_63177 + 2.4)), Value(0.0)}), listed({Value((a2_63177 + 2.4)), Value(1.1)}), listed({Value((a2_63177 + 3.2)), Value(1.1)}), listed({Value((a2_63177 + 3.2)), Value(0.0)})}), ({ const Value t144007[] = {K_63168, Value(0.6)}; call(G.shade6_2026, undefined, t144007, uint32_t(2)); })}; invoke(t144005, NM(203), SITE(96139), t144006, uint32_t(2)); }); });
if (less(get(T4_63170, NM(191), SITE(96140)), Value(3.0), 1)) {
(void)({ const Value t144008 = P14_63172; ({ const Value t144009[] = {listed({listed({listed({Value((a2_63177 + 0.4)), Value(0.7)}), listed({Value((a2_63177 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_63177 + 1.0)), Value(1.2)}), listed({Value((a2_63177 + 5.6)), Value(1.2)})})}), ({ const Value t144010[] = {K_63168, Value(0.12)}; call(G.shade6_2026, undefined, t144010, uint32_t(2)); }), Value(0.7)}; invoke(t144008, NM(205), SITE(96141), t144009, uint32_t(3)); }); });
}
}
} }
Value d_63174 = ({ const Value t144011[] = {K_63168, get(i_63169, NM(72), SITE(96142))}; call(G.day10_1819, undefined, t144011, uint32_t(2)); }); Value l_63175 = Value(array());
{ double e_63178 = 0.0;
for (; (e_63178 < 5.0); (e_63178 = (e_63178 + 1.0))) {
(void)({ const Value t144013 = K_63168; ({ const Value t144014[] = {((e_63178 == 3.0) ? TX(677) : TX(1139)), Value(({ double t144015 = (num(get(i_63169, NM(81), SITE(96143))) - 14.0); (t144015 + (e_63178 * 6.4)); })), Value((num(get(i_63169, NM(74), SITE(96144))) - 1.0)), made(SHAPE(1641), {Value((truthy(double(i32(e_63178) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_63178) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t144016 = get(K_63168, NM(94), SITE(96145)); add(t144016, Value(e_63178)); }), TX(6647), Value(double(i32(e_63178) & i32(3.0)))})}; invoke(t144013, NM(914), SITE(96146), t144014, uint32_t(4)); }); });
} }
{ double e_63179 = 0.0;
for (; (e_63179 < 40.0); (e_63179 = (e_63179 + 1.0))) {
{
double a2_63180 = ((-31.0) + (e_63179 * 1.6));
(void)({ const Value t144018 = l_63175; ({ const Value t144019[] = {listed({listed({Value(a2_63180), Value(0.0)}), listed({Value((a2_63180 + (1.3 * (num(({ const Value t144020[] = {get(i_63169, NM(72), SITE(96147)), Value(e_63179)}; call(G.hash_29, undefined, t144020, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t144021[] = {Value(e_63179), get(i_63169, NM(72), SITE(96148))}; call(G.hash_29, undefined, t144021, uint32_t(2)); })))))})}), listed({listed({Value((a2_63180 + 0.6)), Value(0.0)}), listed({Value((a2_63180 - 0.5)), Value(0.9)})})}; invoke(t144018, NM(5), SITE(96149), t144019, uint32_t(2)); }); });
}
} }
(void)({ const Value t144022 = P14_63172; ({ const Value t144023[] = {l_63175, ({ const Value t144024 = T4_63170; ({ const Value t144025[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t144024, NM(197), SITE(96150), t144025, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_63170, NM(191), SITE(96151))))))}; invoke(t144022, NM(205), SITE(96152), t144023, uint32_t(3)); }); });
(void)({ const Value t144026[] = {K_63168, d_63174, Value(function(w10164, "", 0, {K_63168, i_63169}, 2))}; call(G.show_1821, undefined, t144026, uint32_t(3)); });
if (less(get(get(K_63168, NM(190), SITE(96153)), NM(179), SITE(96154)), Value(0.01), 1)) {
(void)({ const Value t144027[] = {K_63168, Value((1.0 - num(d_63174))), Value(function(w10165, "", 0, {K_63168, P14_63172}, 2))}; call(G.show_1821, undefined, t144027, uint32_t(3)); });
}
return undefined;
}
// goattree 72863
Value w10220(const Call& c) { Globals& G = *now_; (void)c;     Value K_63568 = c[0]; Value q2_63569 = c[1]; Value T4_63570 = c[2]; 
Value f3_63571 = get(T4_63570, NM(134), SITE(96879)); double h4_63572 = 5.4; Value P14_63573 = ({ const Value t145259[] = {K_63568, get(T4_63570, NM(0), SITE(96880)), get(T4_63570, NM(33), SITE(96881)), get(T4_63570, NM(191), SITE(96882)), get(T4_63570, NM(196), SITE(96883))}; call(G.pen4_1916, undefined, t145259, uint32_t(5)); });
(void)({ const Value t145260 = T4_63570; ({ const Value t145261[] = {get(T4_63570, NM(0), SITE(96884)), get(T4_63570, NM(33), SITE(96885)), Value(3.0)}; invoke(t145260, NM(281), SITE(96886), t145261, uint32_t(3)); }); });
(void)({ Value t145262 = get(q2_63569, NM(81), SITE(96887)); Value t145263 = get(q2_63569, NM(74), SITE(96888)); Value t145264 = get(q2_63569, NM(78), SITE(96889)); Value t145265 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2458(K_63568, TX(7217), t145262, t145263, Value((h4_63572 * 1.15)), t145264, f3_63571, t145265, get(T4_63570, NM(33), SITE(96890))); });
(void)({ const Value t145266 = P14_63573; ({ const Value t145267[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t145268[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_63571, undefined, t145268, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T4_63570, NM(191), SITE(96891))))))}; invoke(t145266, NM(205), SITE(96892), t145267, uint32_t(3)); }); });

const Value t145269 = K_63568; needObject(t145269); Value c2_63575 = get(t145269, NM(99), SITE(96893));
(void)({ const Value t145270 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t145271[] = {Value(function(w10222, "", 2, {c2_63575, T4_63570, K_63568, q2_63569}, 2))}; invoke(t145270, NM(12), SITE(96894), t145271, uint32_t(1)); }); });
(void)f10221(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K_63568, q2_63569);
(void)({ const Value t145272 = K_63568; ({ const Value t145273[] = {add(get(q2_63569, NM(81), SITE(96895)), Value(4.0)), get(q2_63569, NM(74), SITE(96896)), ({ Obj* t145274 = object(4); copyInto(t145274, ({ const Value t145275 = K_63568; ({ const Value t145276[] = {get(q2_63569, NM(78), SITE(96897))}; invoke(t145275, NM(323), SITE(96898), t145276, uint32_t(1)); }); })); t145274->put(NM(84), TX(847)); t145274->put(NM(512), TX(1833)); t145274->put(NM(85), Value((-1.0))); Value{t145274}; })}; invoke(t145272, NM(96), SITE(96899), t145273, uint32_t(3)); }); });
return undefined;
}
// dunes 73053
Value w10251(const Call& c) { Globals& G = *now_; (void)c;     Value X_63732 = c[0]; Value z_63733 = c[1]; Value base9_63734 = c[2]; Value k_63735 = c[3]; Value sd_63736 = c[4]; 
if (less(z_63733, Value(60.0), 0)) {
return base9_63734;
}
Value n3_63737 = ({ const Value t145636[] = {sd_63736, k_63735, X_63732, z_63733}; call(G.roll2_2067, undefined, t145636, uint32_t(4)); }); double W6_63738 = 410.0; double u_63739 = (({ double t145641 = ({ double t145639 = ({ double t145637 = (num(z_63733) * 0.86); (t145637 + (num(X_63732) * 0.62)); }); (t145639 + (60.0 * num(({ const Value t145638[] = {sd_63736, Value(612.0), Value((num(X_63732) / 900.0))}; call(G.noise_30, undefined, t145638, uint32_t(3)); })))); }); (t145641 + (46.0 * num(({ const Value t145640[] = {sd_63736, Value(613.0), Value((num(z_63733) / 700.0))}; call(G.noise_30, undefined, t145640, uint32_t(3)); })))); }) / W6_63738); double a2_63740 = (1.0 - std::fabs((((u_63739 - std::floor(u_63739)) * 2.0) - 1.0))); double tall_63741 = (14.0 + (7.0 * num(({ const Value t145642[] = {sd_63736, Value(614.0), Value(((std::floor(u_63739) * 3.7) + (num(X_63732) / 5200.0)))}; call(G.noise_30, undefined, t145642, uint32_t(3)); })))); double far6_63742 = (less(z_63733, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t145647 = (num(add(base9_63734, Value(({ double t145646 = ({ double t145645 = ((tall_63741 * far6_63742) * num(({ const Value t145643[] = {z_63733, Value(60.0), Value(130.0)}; call(G.ease_28, undefined, t145643, uint32_t(3)); }))); (t145645 * num(({ const Value t145644[] = {Value(a2_63740), Value(0.16), Value(1.0)}; call(G.ease_28, undefined, t145644, uint32_t(3)); }))); }); (t145646 * (0.84 + (0.22 * num(n3_63737)))); })))) - 2.0); (t145647 + (less(z_63733, Value(9000.0), 1) ? (30.0 * num(n3_63737)) : 0.0)); }));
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
// begin 75712
Value w10428(const Call& c) { Globals& G = *now_; (void)c;     Value K_64257 = c[0]; Value i_64258 = c[1]; Value T4_64259 = c[2]; 
(void)({ const double t146694 = 0.9; set(get(K_64257, NM(99), SITE(97701)), NM(135), Value(t146694), SITE(97702)); t146694; });
return ({ const Value t146695[] = {K_64257, get(T4_64259, NM(76), SITE(97703)), add(get(T4_64259, NM(33), SITE(97704)), Value(1.0)), get(T4_64259, NM(191), SITE(97705)), get(T4_64259, NM(195), SITE(97706))}; call(G.pen4_1916, undefined, t146695, uint32_t(5)); });
}
// swim 75730
Value w10435(const Call& c) { Globals& G = *now_; (void)c;     Value K_64287 = c[0]; Value X_64288 = c[1]; Value z_64289 = c[2]; Value seed2_64290 = c[3]; Value t146722 = c[4]; if (t146722.undef()) t146722 = Value(object()); Value o_64291 = t146722; 
const Value t146724 = listOf(({ const Value t146723[] = {K_64287, X_64288, z_64289}; call(G.foot4_1958, undefined, t146723, uint32_t(3)); })); Value x_64292 = element(t146724, 0.0); Value y_64293 = element(t146724, 1.0); Value m3_64294 = element(t146724, 2.0); double S37_64295 = Jmod(double(u32(num(seed2_64290)) >> (u32(0.0) & 31)), 64.0); double girl_64296 = double(i32(double(i32(S37_64295) >> (u32(2.0) & 31))) & i32(1.0)); Value skin2_64297 = element(listed({TX(7433), TX(7434), TX(7435), TX(7436)}), double(i32(S37_64295) & i32(3.0))); Value col_64298 = element(listed({TX(7437), TX(7438), TX(7439), TX(6242), TX(7440), TX(7441)}), Jmod(S37_64295, 6.0)); Value f3_64299 = ({ const Value t146725[] = {K_64287}; call(G.near6_1913, undefined, t146725, uint32_t(1)); });
if (((less(x_64292, Value((num(get(get(K_64287, NM(204), SITE(97731)), NM(0), SITE(97732))) - 30.0)), 0) || less(x_64292, add(get(K_64287, NM(264), SITE(97733)), Value(30.0)), 1)) || less(get(get(K_64287, NM(91), SITE(97734)), NM(69), SITE(97735)), Value(0.25), 1))) {
return undefined;
}
const Value t146726 = K_64287; needObject(t146726); Value c2_64300 = get(t146726, NM(99), SITE(97736));
(void)({ const Value t146727 = c2_64300; invoke(t146727, NM(54), SITE(97737), nullptr, uint32_t(0)); });
if (less(get(get(K_64287, NM(190), SITE(97738)), NM(222), SITE(97739)), Value(0.05), 1)) {
{
(void)({ const Value t146730 = ({ const Value t146728 = K_64287; ({ const Value t146729[] = {G.BLACK13_2144, Value((0.28 * num(get(get(K_64287, NM(190), SITE(97740)), NM(222), SITE(97741)))))}; invoke(t146728, NM(188), SITE(97742), t146729, uint32_t(2)); }); }); set(c2_64300, NM(49), t146730, SITE(97743)); t146730; });
(void)({ const Value t146731 = c2_64300; invoke(t146731, NM(132), SITE(97744), nullptr, uint32_t(0)); });
(void)({ const Value t146732 = c2_64300; ({ const Value t146733[] = {x_64292, y_64293, Value((0.35 * num(m3_64294))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t146732, NM(133), SITE(97745), t146733, uint32_t(7)); }); });
(void)({ const Value t146734 = c2_64300; invoke(t146734, NM(134), SITE(97746), nullptr, uint32_t(0)); });
}
}
(void)f465(c2_64300, x_64292, y_64293, m3_64294, ({ Obj* t146735 = object(12); copyInto(t146735, ({ const Value t146736 = K_64287; ({ const Value t146737[] = {Value(S37_64295)}; invoke(t146736, NM(323), SITE(97747), t146737, uint32_t(1)); }); })); t146735->put(NM(105), skin2_64297); t146735->put(NM(240), Value(1.0)); t146735->put(NM(113), Value(1.0)); t146735->put(NM(102), (truthy(girl_64296) ? col_64298 : skin2_64297)); t146735->put(NM(103), col_64298); t146735->put(NM(123), Value(girl_64296)); t146735->put(NM(106), skin2_64297); t146735->put(NM(94), get(K_64287, NM(94), SITE(97748))); t146735->put(NM(255), Value(function(w10436, "tint", 1, {f3_64299, K_64287}, 2))); t146735->put(NM(195), ({ const Value t146738 = K_64287; ({ const Value t146739[] = {get(K_64287, NM(195), SITE(97749)), Value(0.7)}; invoke(t146738, NM(188), SITE(97750), t146739, uint32_t(2)); }); })); copyInto(t146735, o_64291); Value{t146735}; }));
(void)({ const Value t146740 = c2_64300; invoke(t146740, NM(61), SITE(97751), nullptr, uint32_t(0)); });
return undefined;
}
// share3 75925
Value w10463(const Call& c) { (void)c;     Value K_64403 = c[0]; Value X_64404 = c[1]; Value k_64405 = c[2]; 
return ({ const Value t146928 = get(K_64403, NM(90), SITE(97805)); ({ const Value t146929[] = {X_64404, Value(function(w10464, "", 1, {k_64405}, 2))}; invoke(t146928, NM(266), SITE(97806), t146929, uint32_t(2)); }); });
}
// villa 76593
Value w10495(const Call& c) { Globals& G = *now_; (void)c;     Value K_64686 = c[0]; Value i_64687 = c[1]; Value T4_64688 = c[2]; 
Value P14_64689 = ({ const Value t147703[] = {K_64686, i_64687, T4_64688}; call(G.begin_2153, undefined, t147703, uint32_t(3)); }); Value mat5_64690 = ({ const Value t147704[] = {K_64686}; call(G.near6_1913, undefined, t147704, uint32_t(1)); }); Value q2_64691 = ({ const Value t147705[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_64690, undefined, t147705, uint32_t(1)); }); Value tile_64692 = ({ const Value t147706[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_64690, undefined, t147706, uint32_t(1)); }); Value dark4_64693 = ({ const Value t147707 = K_64686; ({ const Value t147708[] = {({ const Value t147709 = K_64686; ({ const Value t147710[] = {({ const Value t147711 = get(K_64686, NM(190), SITE(98279)); ({ const Value t147712[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t147711, NM(229), SITE(98280), t147712, uint32_t(1)); }); }), G.WARM14_2143, Value((0.8 * num(({ const Value t147713 = get(K_64686, NM(190), SITE(98281)); ({ const Value t147714[] = {Value(0.4), Value(0.5)}; invoke(t147713, NM(231), SITE(98282), t147714, uint32_t(2)); }); }))))}; invoke(t147709, NM(189), SITE(98283), t147710, uint32_t(3)); }); })}; invoke(t147707, NM(188), SITE(98284), t147708, uint32_t(1)); }); });
(void)({ const Value t147715 = P14_64689; ({ const Value t147716[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_64691}; invoke(t147715, NM(204), SITE(98285), t147716, uint32_t(5)); }); });
(void)({ const Value t147717 = P14_64689; ({ const Value t147718[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile_64692}; invoke(t147717, NM(203), SITE(98286), t147718, uint32_t(2)); }); });
(void)({ const Value t147719 = P14_64689; ({ const Value t147720[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_64691}; invoke(t147719, NM(204), SITE(98287), t147720, uint32_t(5)); }); });
(void)({ const Value t147721 = P14_64689; ({ const Value t147722[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile_64692}; invoke(t147721, NM(203), SITE(98288), t147722, uint32_t(2)); }); });
{ double e_64694 = 0.0;
for (; (e_64694 < 5.0); (e_64694 = (e_64694 + 1.0))) {
{
double x_64695 = ((-11.6) + (e_64694 * 3.4));
(void)({ const Value t147724 = P14_64689; ({ const Value t147725[] = {listed({listed({Value(x_64695), Value(0.0)}), listed({Value(x_64695), Value(2.6)}), listed({Value(x_64695), Value(4.0), Value((x_64695 + 1.2)), Value(4.0)}), listed({Value((x_64695 + 2.4)), Value(4.0), Value((x_64695 + 2.4)), Value(2.6)}), listed({Value((x_64695 + 2.4)), Value(0.0)})}), dark4_64693}; invoke(t147724, NM(456), SITE(98289), t147725, uint32_t(2)); }); });
(void)({ const Value t147726 = P14_64689; ({ const Value t147727[] = {Value((x_64695 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t147728[] = {K_64686, ({ const Value t147729[] = {get(i_64687, NM(72), SITE(98290)), Value(e_64694)}; call(G.hash_29, undefined, t147729, uint32_t(2)); })}; call(G.pane3_1915, undefined, t147728, uint32_t(2)); })}; invoke(t147726, NM(204), SITE(98291), t147727, uint32_t(5)); }); });
}
} }
(void)({ const Value t147730 = P14_64689; ({ const Value t147731[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t147732[] = {K_64686, Value(0.3)}; call(G.pane3_1915, undefined, t147732, uint32_t(2)); })}; invoke(t147730, NM(456), SITE(98292), t147731, uint32_t(2)); }); });
(void)({ const Value t147733 = P14_64689; ({ const Value t147734[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t147735[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_64690, undefined, t147735, uint32_t(1)); })}; invoke(t147733, NM(204), SITE(98293), t147734, uint32_t(5)); }); });
for (Walk t147736(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t147736.next();) { const Value t147737 = listOf(t147736.now()); Value x_64696 = element(t147737, 0.0); Value h4_64697 = element(t147737, 1.0);
(void)({ double t147739 = double(i32(num(add(get(i_64687, NM(72), SITE(98294)), x_64696))) | i32(0.0)); f2761(K_64686, P14_64689, x_64696, h4_64697, Value(t147739), ({ const Value t147738[] = {listed({Value(84.0), Value(116.0), Value(62.0)})}; call(mat5_64690, undefined, t147738, uint32_t(1)); }), TX(1906)); });
}
(void)({ const Value t147740[] = {K_64686, P14_64689, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t147740, uint32_t(4)); });
return undefined;
}
// function 77609
Value w10591(const Call& c) { (void)c;   const Value K_65406 = c.fn->held_()[0]; const Value q2_65407 = c.fn->held_()[1];  Value X_65414 = c[0]; 
return ({ const Value t150109 = get(K_65406, NM(62), SITE(99780)); ({ const Value t150110[] = {X_65414, get(q2_65407, NM(74), SITE(99781))}; invoke(t150109, NM(6), SITE(99782), t150110, uint32_t(2)); }); });
}
// assembly 79694
Value w10738(const Call& c) { Globals& G = *now_; (void)c;     Value K_66386 = c[0]; Value i_66387 = c[1]; Value T4_66388 = c[2]; 
Value P14_66389 = ({ const Value t153069[] = {K_66386, T4_66388}; call(G.P04_2217, undefined, t153069, uint32_t(2)); }); const Value t153070 = T4_66388; needObject(t153070); Value mat5_66390 = get(t153070, NM(197), SITE(101388)); Value m3_66391 = get(t153070, NM(191), SITE(101389)); Value w_66392 = ({ const Value t153071[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_66390, undefined, t153071, uint32_t(1)); }); Value g_66393 = ({ const Value t153072[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_66390, undefined, t153072, uint32_t(1)); }); Value dk_66394 = ({ const Value t153073[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_66390, undefined, t153073, uint32_t(1)); });
(void)({ const Value t153074 = P14_66389; ({ const Value t153075[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_66393}; invoke(t153074, NM(204), SITE(101390), t153075, uint32_t(5)); }); });
(void)({ const Value t153076 = P14_66389; ({ const Value t153077[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_66392}; invoke(t153076, NM(204), SITE(101391), t153077, uint32_t(5)); }); });
(void)({ const Value t153078 = P14_66389; ({ const Value t153079[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_66393}; invoke(t153078, NM(204), SITE(101392), t153079, uint32_t(5)); }); });
for (Walk t153080(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t153080.next();) { Value x_66395 = t153080.now();
(void)({ const Value t153081 = P14_66389; ({ const Value t153082[] = {Value((num(x_66395) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_66395, Value(0.0), 0) ? g_66393 : dk_66394), Value(less(m3_66391, Value(0.4), 1))}; invoke(t153081, NM(204), SITE(101393), t153082, uint32_t(6)); }); });
}
(void)({ const Value t153083 = P14_66389; ({ const Value t153084[] = {({ const Value t153085 = global(NM(126), SITE(101394)); ({ const Value t153086[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10739, "", 2, {}, 2))}; invoke(t153085, NM(127), SITE(101395), t153086, uint32_t(2)); }); }), w_66392, Value(1.0)}; invoke(t153083, NM(205), SITE(101396), t153084, uint32_t(3)); }); });
(void)({ const Value t153087 = P14_66389; ({ const Value t153088[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t153089[] = {K_66386, Value(0.1)}; call(G.dark2_2219, undefined, t153089, uint32_t(2)); }), Value(false)}; invoke(t153087, NM(203), SITE(101397), t153088, uint32_t(3)); }); });
(void)({ const Value t153090 = P14_66389; ({ const Value t153091[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t153092[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_66390, undefined, t153092, uint32_t(1)); })}; invoke(t153090, NM(207), SITE(101398), t153091, uint32_t(4)); }); });
(void)({ const Value t153093 = P14_66389; ({ const Value t153094[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t153095[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_66390, undefined, t153095, uint32_t(1)); }), Value(false)}; invoke(t153093, NM(456), SITE(101399), t153094, uint32_t(3)); }); });
(void)({ const Value t153096 = P14_66389; ({ const Value t153097[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t153098[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_66390, undefined, t153098, uint32_t(1)); }), Value(false)}; invoke(t153096, NM(207), SITE(101400), t153097, uint32_t(5)); }); });
(void)({ const Value t153099 = P14_66389; ({ const Value t153100[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t153101[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_66390, undefined, t153101, uint32_t(1)); }), Value(false)}; invoke(t153099, NM(207), SITE(101401), t153100, uint32_t(5)); }); });
(void)({ const Value t153102 = P14_66389; ({ const Value t153103[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_66392}; invoke(t153102, NM(204), SITE(101402), t153103, uint32_t(5)); }); });
(void)({ const Value t153104 = P14_66389; ({ const Value t153105[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t153106[] = {K_66386, Value(0.3)}; call(G.glass_2225, undefined, t153106, uint32_t(2)); })}; invoke(t153104, NM(204), SITE(101403), t153105, uint32_t(5)); }); });
(void)({ const Value t153107 = P14_66389; ({ const Value t153108[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_66393}; invoke(t153107, NM(204), SITE(101404), t153108, uint32_t(5)); }); });
if (less(get(get(K_66386, NM(190), SITE(101405)), NM(179), SITE(101406)), Value(0.01), 1)) {
{
for (Walk t153109(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t153109.next();) { Value x_66398 = t153109.now();
(void)({ const Value t153110[] = {K_66386, ({ const Value t153111 = P14_66389; ({ const Value t153112[] = {x_66398}; invoke(t153111, NM(76), SITE(101407), t153112, uint32_t(1)); }); }), ({ const Value t153113 = P14_66389; ({ const Value t153114[] = {Value(10.0)}; invoke(t153113, NM(198), SITE(101408), t153114, uint32_t(1)); }); }), Value((70.0 * num(m3_66391))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K_66386, NM(190), SITE(101409)), NM(179), SITE(101410)))))}; call(G.glow2_1917, undefined, t153110, uint32_t(6)); });
}
(void)({ const Value t153115[] = {K_66386, P14_66389, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED10_2212}; call(G.lampRow_1966, undefined, t153115, uint32_t(4)); });
if (truthy(double(i32(num(get(i_66387, NM(72), SITE(101411)))) & i32(1.0)))) {
(void)({ const Value t153116 = P14_66389; ({ const Value t153117[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t153118 = K_66386; ({ const Value t153119[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K_66386, NM(190), SITE(101412)), NM(179), SITE(101413)))))}; invoke(t153118, NM(188), SITE(101414), t153119, uint32_t(2)); }); }), Value(false)}; invoke(t153116, NM(204), SITE(101415), t153117, uint32_t(6)); }); });
}
}
}
return undefined;
}
// crawler 79716
Value w10740(const Call& c) { Globals& G = *now_; (void)c;     Value K_66399 = c[0]; Value i_66400 = c[1]; Value T4_66401 = c[2]; 
const Value t153120 = T4_66401; needObject(t153120); Value mat5_66402 = get(t153120, NM(197), SITE(101416)); Value r_66403 = get(t153120, NM(97), SITE(101417)); Value m3_66404 = get(t153120, NM(191), SITE(101418)); Value u_66405 = element(({ const Value t153121[] = {({ Value t153123 = get(K_66399, NM(94), SITE(101419)); add(t153123, Value((num(({ const Value t153122[] = {Value(1.0)}; call(r_66403, undefined, t153122, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_2186, undefined, t153121, uint32_t(3)); }), 0.0); Value P14_66406 = ({ const Value t153124[] = {K_66399, ({ Value t153125 = get(T4_66401, NM(76), SITE(101420)); add(t153125, Value((num(u_66405) * num(m3_66404)))); }), add(get(T4_66401, NM(33), SITE(101421)), Value(1.0)), m3_66404, get(T4_66401, NM(195), SITE(101422))}; call(G.pen4_1916, undefined, t153124, uint32_t(5)); }); Value st4_66407 = ({ const Value t153126[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_66402, undefined, t153126, uint32_t(1)); }); Value or_66408 = ({ const Value t153127[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_66402, undefined, t153127, uint32_t(1)); }); Value w_66409 = ({ const Value t153128[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_66402, undefined, t153128, uint32_t(1)); });
for (Walk t153129(listed({Value((-17.0)), Value(9.0)})); t153129.next();) { Value x_66410 = t153129.now();
{
(void)({ const Value t153130 = P14_66406; ({ const Value t153131[] = {x_66410, Value(0.4), Value(9.0), Value(3.0), ({ const Value t153132[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_66402, undefined, t153132, uint32_t(1)); })}; invoke(t153130, NM(204), SITE(101423), t153131, uint32_t(5)); }); });
(void)({ const Value t153133 = P14_66406; ({ const Value t153134[] = {listed({listed({listed({add(x_66410, Value(0.6)), Value(1.9)}), listed({add(x_66410, Value(8.4)), Value(1.9)})})}), ({ const Value t153135[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_66402, undefined, t153135, uint32_t(1)); }), Value(1.4)}; invoke(t153133, NM(205), SITE(101424), t153134, uint32_t(3)); }); });
}
}
(void)({ const Value t153136 = P14_66406; ({ const Value t153137[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st4_66407}; invoke(t153136, NM(204), SITE(101425), t153137, uint32_t(5)); }); });
(void)({ const Value t153138 = P14_66406; ({ const Value t153139[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st4_66407}; invoke(t153138, NM(204), SITE(101426), t153139, uint32_t(5)); }); });
if (less(m3_66404, Value(0.7), 1)) {
(void)({ const Value t153140 = P14_66406; ({ const Value t153141[] = {({ const Value t153142[] = {P14_66406, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__2257, undefined, t153142, uint32_t(6)); }), ({ const Value t153143[] = {K_66399, Value(0.2)}; call(G.dark2_2219, undefined, t153143, uint32_t(2)); }), Value(0.8)}; invoke(t153140, NM(205), SITE(101427), t153141, uint32_t(3)); }); });
}
(void)({ const Value t153144 = P14_66406; ({ const Value t153145[] = {({ Arr* t153146 = array(4); t153146->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t153146->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t153146, ({ const Value t153147 = global(NM(126), SITE(101428)); ({ const Value t153148[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10741, "", 2, {}, 2))}; invoke(t153147, NM(127), SITE(101429), t153148, uint32_t(2)); }); })); spread(t153146, ({ const Value t153149 = global(NM(126), SITE(101430)); ({ const Value t153150[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w10742, "", 2, {}, 2))}; invoke(t153149, NM(127), SITE(101431), t153150, uint32_t(2)); }); })); Value{t153146}; }), st4_66407, Value(Jmax(1.1, (0.9 * num(m3_66404))))}; invoke(t153144, NM(205), SITE(101432), t153145, uint32_t(3)); }); });
(void)({ const Value t153151 = P14_66406; ({ const Value t153152[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st4_66407, Value(Jmax(1.1, (1.2 * num(m3_66404))))}; invoke(t153151, NM(205), SITE(101433), t153152, uint32_t(3)); }); });
(void)({ const Value t153153 = P14_66406; ({ const Value t153154[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_66408}; invoke(t153153, NM(203), SITE(101434), t153154, uint32_t(2)); }); });
(void)({ const Value t153155 = P14_66406; ({ const Value t153156[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_66409}; invoke(t153155, NM(203), SITE(101435), t153156, uint32_t(2)); }); });
(void)({ const Value t153157 = P14_66406; ({ const Value t153158[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_66409}; invoke(t153157, NM(203), SITE(101436), t153158, uint32_t(2)); }); });
for (Walk t153159(listed({Value((-2.6)), Value(11.9)})); t153159.next();) { Value x_66415 = t153159.now();
{
(void)({ const Value t153160 = P14_66406; ({ const Value t153161[] = {x_66415, Value(15.0), Value(3.9), Value(50.0), w_66409}; invoke(t153160, NM(204), SITE(101437), t153161, uint32_t(5)); }); });
(void)({ const Value t153162 = P14_66406; ({ const Value t153163[] = {listed({listed({x_66415, Value(65.0)}), listed({add(x_66415, Value(1.95)), Value(71.0)}), listed({add(x_66415, Value(3.9)), Value(65.0)})}), w_66409}; invoke(t153162, NM(203), SITE(101438), t153163, uint32_t(2)); }); });
(void)({ const Value t153164 = P14_66406; ({ const Value t153165[] = {x_66415, Value(40.0), Value(3.9), Value(1.4), ({ const Value t153166[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_66402, undefined, t153166, uint32_t(1)); }), Value(false)}; invoke(t153164, NM(204), SITE(101439), t153165, uint32_t(6)); }); });
}
}
(void)({ const Value t153167 = P14_66406; ({ const Value t153168[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t153169[] = {K_66399, Value(0.1)}; call(G.dark2_2219, undefined, t153169, uint32_t(2)); }), Value(false)}; invoke(t153167, NM(203), SITE(101440), t153168, uint32_t(3)); }); });
(void)({ const Value t153170 = P14_66406; ({ const Value t153171[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t153172[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_66402, undefined, t153172, uint32_t(1)); }), Value(false)}; invoke(t153170, NM(203), SITE(101441), t153171, uint32_t(3)); }); });
if (less(get(get(K_66399, NM(190), SITE(101442)), NM(179), SITE(101443)), Value(0.01), 1)) {
{
(void)({ const Value t153173[] = {K_66399, ({ const Value t153174 = P14_66406; ({ const Value t153175[] = {Value(5.0)}; invoke(t153174, NM(76), SITE(101444), t153175, uint32_t(1)); }); }), ({ const Value t153176 = P14_66406; ({ const Value t153177[] = {Value(50.0)}; invoke(t153176, NM(198), SITE(101445), t153177, uint32_t(1)); }); }), Value((56.0 * num(m3_66404))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K_66399, NM(190), SITE(101446)), NM(179), SITE(101447)))))}; call(G.glow2_1917, undefined, t153173, uint32_t(6)); });
(void)({ const Value t153178[] = {K_66399, P14_66406, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED10_2212}; call(G.lampRow_1966, undefined, t153178, uint32_t(4)); });
}
}
return undefined;
}
// field 80407
Value w10820(const Call& c) { (void)c;   const Value K_66841 = c.fn->held_()[0]; const Value z_66844 = c.fn->held_()[1];  Value Q_66853 = c[0]; 
return ({ const Value t154404 = get(K_66841, NM(62), SITE(102161)); ({ const Value t154405[] = {Q_66853, z_66844}; invoke(t154404, NM(6), SITE(102162), t154405, uint32_t(2)); }); });
}
// r 82238
Value f10978(double q3_67375, Value sd_67367, Box* i_67370) { Globals& G = *now_; 
return ({ const Value t155280[] = {sd_67367, Value((6.0 + q3_67375)), i_67370->v}; call(G.hash_29, undefined, t155280, uint32_t(3)); });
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
// get 84925
Value w11164(const Call& c) { Globals& G = *now_; (void)c;     Value t_68120 = c[0]; Value k_68121 = c[1]; 
return (equal(k_68121, get(global(NM(2156), SITE(103646)), NM(2830), SITE(103647))) ? Value(function(w11165, "", 0, {}, 2)) : G.NOTHING_2457);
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
// function 86076
Value w11220(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68327 = c.fn->held_()[0];  Value c2_68330 = c[0]; 
return f3144(({ const Value t157344[] = {c2_68330, null, Value(3.0), Value(20.0), get(w_68327, NM(76), SITE(103856)), get(w_68327, NM(74), SITE(103857))}; call(G.FAKE_2510, undefined, t157344, uint32_t(6)); }), w_68327);
}
// farcity 86112
Value w11226(const Call& c) { Globals& G = *now_; (void)c;     Value K_68347 = c[0]; Value i_68348 = c[1]; Value T4_68349 = c[2]; 
const Value t157357 = K_68347; needObject(t157357); Value c2_68350 = get(t157357, NM(99), SITE(103867)); Value L2_68351 = get(t157357, NM(190), SITE(103868)); Value m3_68352 = get(T4_68349, NM(191), SITE(103869)); Value X_68353 = get(T4_68349, NM(76), SITE(103870)); double R3_68355 = ((330.0 + (190.0 * num(f11227(1.0, i_68348)))) * num(m3_68352)); double H5_68356 = (R3_68355 * 0.42); Value y_68357 = add(get(T4_68349, NM(33), SITE(103871)), Value(2.0)); Value n3_68358 = get(L2_68351, NM(179), SITE(103872));
if ((({ Value t157358 = add(X_68353, Value((R3_68355 * 1.8))); less(t157358, get(get(K_68347, NM(204), SITE(103873)), NM(0), SITE(103874)), 0); }) || ({ double t157359 = (num(X_68353) - (R3_68355 * 1.8)); less(Value(t157359), get(K_68347, NM(264), SITE(103875)), 1); }))) {
return undefined;
}
if (less(n3_68358, Value(0.02), 1)) {
{
(void)({ const Value t157360 = c2_68350; invoke(t157360, NM(54), SITE(103876), nullptr, uint32_t(0)); });
(void)({ const Value t157361 = c2_68350; ({ const Value t157362[] = {X_68353, y_68357}; invoke(t157361, NM(153), SITE(103877), t157362, uint32_t(2)); }); });
(void)({ const Value t157363 = c2_68350; ({ const Value t157364[] = {Value(1.0), Value(0.16)}; invoke(t157363, NM(128), SITE(103878), t157364, uint32_t(2)); }); });
(void)({ const Value t157365[] = {K_68347, Value(0.0), Value(0.0), Value((R3_68355 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_68358)))}; call(G.glow2_1917, undefined, t157365, uint32_t(6)); });
(void)({ const Value t157366 = c2_68350; invoke(t157366, NM(61), SITE(103879), nullptr, uint32_t(0)); });
}
}

(void)f11228(1.0, MISSING, c2_68350, X_68353, R3_68355, y_68357, H5_68356);
(void)({ const Value t157375 = ({ const Value t157367 = K_68347; ({ const Value t157368[] = {({ const Value t157369 = K_68347; ({ const Value t157370[] = {({ const Value t157371 = K_68347; ({ const Value t157372[] = {({ const Value t157373 = L2_68351; ({ const Value t157374[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t157373, NM(229), SITE(103880), t157374, uint32_t(1)); }); }), get(L2_68351, NM(62), SITE(103881)), Value(0.3)}; invoke(t157371, NM(189), SITE(103882), t157372, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_68358)))}; invoke(t157369, NM(189), SITE(103883), t157370, uint32_t(3)); }); }), Value(0.8)}; invoke(t157367, NM(188), SITE(103884), t157368, uint32_t(2)); }); }); set(c2_68350, NM(49), t157375, SITE(103885)); t157375; });
(void)({ const Value t157376 = c2_68350; invoke(t157376, NM(134), SITE(103886), nullptr, uint32_t(0)); });
(void)({ const Value t157377 = c2_68350; invoke(t157377, NM(54), SITE(103887), nullptr, uint32_t(0)); });
(void)f11228(0.985, MISSING, c2_68350, X_68353, R3_68355, y_68357, H5_68356);
(void)({ const Value t157378 = c2_68350; invoke(t157378, NM(254), SITE(103888), nullptr, uint32_t(0)); });
if (less(n3_68358, Value(0.02), 1)) {
{
Value g_68365 = ({ const Value t157379 = c2_68350; ({ const Value t157380[] = {Value(0.0), Value((num(y_68357) - H5_68356)), Value(0.0), y_68357}; invoke(t157379, NM(225), SITE(103889), t157380, uint32_t(4)); }); });
(void)({ const Value t157381 = g_68365; ({ const Value t157382[] = {Value(0.0), ({ const Value t157383 = K_68347; ({ const Value t157384[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_68358)))}; invoke(t157383, NM(188), SITE(103890), t157384, uint32_t(2)); }); })}; invoke(t157381, NM(226), SITE(103891), t157382, uint32_t(2)); }); });
(void)({ const Value t157385 = g_68365; ({ const Value t157386[] = {Value(1.0), ({ const Value t157387 = K_68347; ({ const Value t157388[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_68358)))}; invoke(t157387, NM(188), SITE(103892), t157388, uint32_t(2)); }); })}; invoke(t157385, NM(226), SITE(103893), t157386, uint32_t(2)); }); });
(void)({ const Value t157389 = g_68365; set(c2_68350, NM(49), t157389, SITE(103894)); t157389; });
(void)({ const Value t157390 = c2_68350; ({ const Value t157391[] = {Value((num(X_68353) - R3_68355)), Value((num(y_68357) - H5_68356)), Value((2.0 * R3_68355)), Value(H5_68356)}; invoke(t157390, NM(235), SITE(103895), t157391, uint32_t(4)); }); });
}
}
{ Box* e_68366 = box(Value(0.0));
for (bool t157392 = false;; t157392 = true) { if (t157392) { e_68366 = box(e_68366->v); (e_68366->v = Value((num(e_68366->v) + 1.0)));
 } if (!less(e_68366->v, Value(15.0), 0)) break;
{
double u_68367 = (((num(add(e_68366->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top2_68368 = (Jpow(std::sin(std::acos(u_68367)), 0.86) * H5_68356); double h4_68369 = Jmin((top2_68368 * 0.82), ((30.0 + ((110.0 * num(({ const Value t157393[] = {get(i_68348, NM(72), SITE(103896)), e_68366->v, Value(2.0)}; call(G.hash_29, undefined, t157393, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_68367))))) * num(m3_68352))); double w_68370 = ((14.0 + (14.0 * num(({ const Value t157394[] = {get(i_68348, NM(72), SITE(103897)), e_68366->v, Value(3.0)}; call(G.hash_29, undefined, t157394, uint32_t(3)); })))) * num(m3_68352)); Value k_68371 = ({ Value t157396 = listed({TX(7758), TX(790), TX(2006), TX(2007), TX(2008)}); element(t157396, double(i32((num(({ const Value t157395[] = {get(i_68348, NM(72), SITE(103898)), e_68366->v, Value(4.0)}; call(G.hash_29, undefined, t157395, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_68372 = Jmax(16.0, (Jround(((h4_68369 / num(m3_68352)) / 12.0)) * 12.0)); double wm_68373 = Jmax(12.0, (Jround(((w_68370 / num(m3_68352)) / 4.0)) * 4.0));
(void)({ const Value t157397[] = {K_68347, glue({TX(7759), k_68371, TX(470), Value(wm_68373), TX(470), Value(hm_68372), TX(470), Value(Jmod(num(e_68366->v), 5.0))}), Value((wm_68373 * 1.4)), Value((-2.0)), Value((hm_68372 + 8.0)), add(X_68353, Value((u_68367 * R3_68355))), y_68357, m3_68352, Value(function(w11229, "", 1, {k_68371, Value(wm_68373), Value(hm_68372), Value(reinterpret_cast<uint64_t>(e_68366), 0)}, 2))}; call(G.lay_5622, undefined, t157397, uint32_t(9)); });
}
} }
(void)({ const Value t157404 = ({ const Value t157398 = K_68347; ({ const Value t157399[] = {({ const Value t157400 = K_68347; ({ const Value t157401[] = {({ const Value t157402 = L2_68351; ({ const Value t157403[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t157402, NM(229), SITE(103899), t157403, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_68358)))}; invoke(t157400, NM(189), SITE(103900), t157401, uint32_t(3)); }); })}; invoke(t157398, NM(188), SITE(103901), t157399, uint32_t(1)); }); }); set(c2_68350, NM(49), t157404, SITE(103902)); t157404; });
(void)({ const Value t157405 = c2_68350; ({ const Value t157406[] = {Value((num(X_68353) - R3_68355)), Value((num(y_68357) - (7.0 * num(m3_68352)))), Value((2.0 * R3_68355)), Value(9.0)}; invoke(t157405, NM(235), SITE(103903), t157406, uint32_t(4)); }); });
(void)({ const Value t157407 = c2_68350; invoke(t157407, NM(61), SITE(103904), nullptr, uint32_t(0)); });
(void)({ const Value t157414 = ({ const Value t157408 = K_68347; ({ const Value t157409[] = {({ const Value t157410 = K_68347; ({ const Value t157411[] = {({ const Value t157412 = L2_68351; ({ const Value t157413[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t157412, NM(229), SITE(103905), t157413, uint32_t(1)); }); }), G.WHITE20_2518, Value((0.3 * num(n3_68358)))}; invoke(t157410, NM(189), SITE(103906), t157411, uint32_t(3)); }); }), Value(0.6)}; invoke(t157408, NM(188), SITE(103907), t157409, uint32_t(2)); }); }); set(c2_68350, NM(131), t157414, SITE(103908)); t157414; });
(void)({ const double t157415 = 0.9; set(c2_68350, NM(135), Value(t157415), SITE(103909)); t157415; });
(void)f11228(1.0, MISSING, c2_68350, X_68353, R3_68355, y_68357, H5_68356);
(void)({ const Value t157416 = c2_68350; invoke(t157416, NM(136), SITE(103910), nullptr, uint32_t(0)); });
(void)({ const Value t157417 = c2_68350; invoke(t157417, NM(132), SITE(103911), nullptr, uint32_t(0)); });
for (Walk t157418(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t157418.next();) { Value u_68375 = t157418.now();
{ double e_68376 = 0.0;
for (; (e_68376 <= 10.0); (e_68376 = (e_68376 + 1.0))) {
{
double a2_68377 = (((e_68376 / 10.0) * M_PI) / 2.0); Value x_68378 = add(X_68353, Value(((num(u_68375) * R3_68355) * std::cos(a2_68377)))); double yy_68379 = (num(y_68357) - (Jpow(std::sin(a2_68377), 0.86) * H5_68356));
(void)({ const Value t157420 = c2_68350; const Value t157421 = element(t157420, (truthy(e_68376) ? TX(87) : TX(88))); ({ const Value t157422[] = {x_68378, Value(yy_68379)}; call(t157421, t157420, t157422, uint32_t(2)); }); });
}
} }
}
for (Walk t157423(listed({Value(0.4), Value(0.75)})); t157423.next();) { Value v_68380 = t157423.now();
{
double h4_68381 = (Jpow(std::sin(num(v_68380)), 0.86) * H5_68356);
(void)({ const Value t157424 = c2_68350; ({ const Value t157425[] = {Value((num(X_68353) - (R3_68355 * std::cos(num(v_68380))))), Value((num(y_68357) - h4_68381))}; invoke(t157424, NM(139), SITE(103912), t157425, uint32_t(2)); }); });
(void)({ const Value t157426 = c2_68350; ({ const Value t157427[] = {add(X_68353, Value((R3_68355 * std::cos(num(v_68380))))), Value((num(y_68357) - h4_68381))}; invoke(t157426, NM(138), SITE(103913), t157427, uint32_t(2)); }); });
}
}
(void)({ const Value t157434 = ({ const Value t157428 = K_68347; ({ const Value t157429[] = {({ const Value t157430 = K_68347; ({ const Value t157431[] = {({ const Value t157432 = L2_68351; ({ const Value t157433[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t157432, NM(229), SITE(103914), t157433, uint32_t(1)); }); }), G.WHITE20_2518, Value(0.3)}; invoke(t157430, NM(189), SITE(103915), t157431, uint32_t(3)); }); }), Value(0.3)}; invoke(t157428, NM(188), SITE(103916), t157429, uint32_t(2)); }); }); set(c2_68350, NM(131), t157434, SITE(103917)); t157434; });
(void)({ const double t157435 = 0.7; set(c2_68350, NM(135), Value(t157435), SITE(103918)); t157435; });
(void)({ const Value t157436 = c2_68350; invoke(t157436, NM(136), SITE(103919), nullptr, uint32_t(0)); });
if (less(get(L2_68351, NM(246), SITE(103920)), Value(0.1), 1)) {
{
(void)({ const Value t157439 = ({ const Value t157437 = K_68347; ({ const Value t157438[] = {G.WHITE20_2518, Value((0.7 * num(get(L2_68351, NM(246), SITE(103921)))))}; invoke(t157437, NM(188), SITE(103922), t157438, uint32_t(2)); }); }); set(c2_68350, NM(131), t157439, SITE(103923)); t157439; });
(void)({ const double t157440 = 2.0; set(c2_68350, NM(135), Value(t157440), SITE(103924)); t157440; });
(void)({ const Value t157441 = c2_68350; invoke(t157441, NM(132), SITE(103925), nullptr, uint32_t(0)); });
double a0_68382 = (less(get(L2_68351, NM(77), SITE(103926)), Value(0.0), 1) ? 0.5 : 2.2);
{ double e_68383 = 0.0;
for (; (e_68383 <= 8.0); (e_68383 = (e_68383 + 1.0))) {
{
double u_68384 = (a0_68382 + ((e_68383 / 8.0) * 0.45));
(void)({ const Value t157443 = c2_68350; ({ const Value t157444[] = {add(X_68353, Value(((std::cos(u_68384) * R3_68355) * 0.93))), Value((num(y_68357) - ((Jpow(std::sin(u_68384), 0.86) * H5_68356) * 0.93)))}; invoke(t157443, NM(138), SITE(103927), t157444, uint32_t(2)); }); });
}
} }
(void)({ const Value t157445 = c2_68350; invoke(t157445, NM(136), SITE(103928), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// span4 88308
Value w11379(const Call& c) { Globals& G = *now_; (void)c;     Value d_69287 = c[0]; Value a2_69288 = c[1]; Value b_69289 = c[2]; Value c2_69290 = c[3]; Value e_69291 = c[4]; 
return Value(({ Value t159948 = ({ const Value t159946[] = {d_69287, a2_69288, b_69289}; call(G.ease_28, undefined, t159946, uint32_t(3)); }); (num(t159948) * (1.0 - num(({ const Value t159947[] = {d_69287, c2_69290, e_69291}; call(G.ease_28, undefined, t159947, uint32_t(3)); })))); }));
}
// bays 90408
Value w11517(const Call& c) { Globals& G = *now_; (void)c;     Value K_69990 = c[0]; Value P14_69991 = c[1]; Value x_69992 = c[2]; Value w_69993 = c[3]; Value b_69994 = c[4]; Value h4_69995 = c[5]; Value n3_69996 = c[6]; Value red_69997 = c[7]; Value s2_69998 = c[8]; Value t161084 = c[9]; if (t161084.undef()) t161084 = Value(1.0); Value open10_69999 = t161084; 
Value f3_70000 = ({ const Value t161085[] = {K_69990}; call(G.near6_1913, undefined, t161085, uint32_t(1)); }); Value wood4_70001 = ({ const Value t161086[] = {(truthy(red_69997) ? G.VERM_2624 : element(G.WOOD2_2732, 1.0))}; call(f3_70000, undefined, t161086, uint32_t(1)); }); double W6_70002 = (num(w_69993) / num(n3_69996));
(void)({ const Value t161087 = P14_69991; ({ const Value t161088[] = {Value((num(x_69992) - (num(w_69993) / 2.0))), b_69994, w_69993, h4_69995, ({ const Value t161089[] = {G.PLASTER3_2733}; call(f3_70000, undefined, t161089, uint32_t(1)); })}; invoke(t161087, NM(204), SITE(105938), t161088, uint32_t(5)); }); });
{ double e_70003 = 0.0;
for (; less(Value(e_70003), n3_69996, 0); (e_70003 = (e_70003 + 1.0))) {
{
double a2_70004 = ({ double t161091 = (num(x_69992) - (num(w_69993) / 2.0)); (t161091 + (e_70003 * W6_70002)); }); bool mid6_70005 = less(Value(std::fabs(({ double t161092 = e_70003; (t161092 - ((num(n3_69996) - 1.0) / 2.0)); }))), open10_69999, 2);
if (mid6_70005) {
(void)({ const Value t161093[] = {K_69990, P14_69991, Value((a2_70004 + 0.1)), b_69994, Value((W6_70002 - 0.2)), Value((num(h4_69995) * 0.72)), Value(4.0), s2_69998, wood4_70001}; call(G.shoji_2735, undefined, t161093, uint32_t(9)); });
} else {
{
(void)({ const Value t161094 = P14_69991; ({ const Value t161095[] = {Value((a2_70004 + 0.1)), b_69994, Value((W6_70002 - 0.2)), Value((num(h4_69995) * 0.34)), ({ const Value t161096[] = {(truthy(red_69997) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_70000, undefined, t161096, uint32_t(1)); })}; invoke(t161094, NM(204), SITE(105939), t161095, uint32_t(5)); }); });
if (less(get(P14_69991, NM(191), SITE(105940)), Value(3.0), 1)) {
(void)({ const Value t161097 = P14_69991; ({ const Value t161098[] = {({ const Value t161099 = global(NM(126), SITE(105941)); ({ const Value t161100[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w11518, "", 2, {Value(a2_70004), Value(W6_70002), b_69994, h4_69995}, 2))}; invoke(t161099, NM(127), SITE(105942), t161100, uint32_t(2)); }); }), ({ const Value t161101[] = {(truthy(red_69997) ? listed({Value(70.0), Value(110.0), Value(84.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_70000, undefined, t161101, uint32_t(1)); }), Value(1.0)}; invoke(t161097, NM(205), SITE(105943), t161098, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t161102 = P14_69991; ({ const Value t161103[] = {({ const Value t161104 = global(NM(126), SITE(105944)); ({ const Value t161105[] = {made(SHAPE(9), {add(n3_69996, Value(1.0))}), Value(function(w11519, "", 2, {x_69992, w_69993, Value(W6_70002), b_69994, h4_69995}, 2))}; invoke(t161104, NM(127), SITE(105945), t161105, uint32_t(2)); }); }), wood4_70001, Value(Jmax(1.2, (0.34 * num(get(P14_69991, NM(191), SITE(105946))))))}; invoke(t161102, NM(205), SITE(105947), t161103, uint32_t(3)); }); });
(void)({ const Value t161106 = P14_69991; ({ const Value t161107[] = {Value(((num(x_69992) - (num(w_69993) / 2.0)) - 0.2)), add(b_69994, Value((num(h4_69995) * 0.74))), add(w_69993, Value(0.4)), Value(0.26), wood4_70001, Value(false)}; invoke(t161106, NM(204), SITE(105948), t161107, uint32_t(6)); }); });
(void)({ const Value t161108 = P14_69991; ({ const Value t161109[] = {Value(((num(x_69992) - (num(w_69993) / 2.0)) - 0.2)), Value((num(add(b_69994, h4_69995)) - 0.3)), add(w_69993, Value(0.4)), Value(0.3), wood4_70001, Value(false)}; invoke(t161108, NM(204), SITE(105949), t161109, uint32_t(6)); }); });
return undefined;
}
// nose 91411
Value f11541(double x02_70177, double k_70178, Value P14_70152, double H5_70156, double N8_70172, Value w_70173) { 
return ({ const Value t161485 = P14_70152; ({ const Value t161486[] = {listed({listed({Value(x02_70177), Value((H5_70156 + 4.4))}), listed({Value((x02_70177 + ((k_70178 * N8_70172) * 0.5))), Value((H5_70156 + 4.3)), Value((x02_70177 + ((k_70178 * N8_70172) * 0.8))), Value((H5_70156 + 2.4))}), listed({Value((x02_70177 + (k_70178 * N8_70172))), Value((H5_70156 + 1.6)), Value((x02_70177 + ((k_70178 * N8_70172) * 0.97))), Value((H5_70156 + 0.9))}), listed({Value(x02_70177), Value((H5_70156 + 0.9))})}), w_70173}; invoke(t161485, NM(456), SITE(106131), t161486, uint32_t(2)); }); });
}
// trawlers 91955
Value w11591(const Call& c) { Globals& G = *now_; (void)c;     Value K_70571 = c[0]; Value i_70572 = c[1]; Value T4_70573 = c[2]; 
{ double e_70574 = 0.0;
for (; (e_70574 < 3.0); (e_70574 = (e_70574 + 1.0))) {
{
const Value t162672 = listOf(({ const Value t162667[] = {({ Value t162671 = ({ Value t162668 = get(K_70571, NM(94), SITE(106764)); add(t162668, Value((260.0 * e_70574))); }); add(t162671, Value((300.0 * num(({ const Value t162669 = T4_70573; ({ const Value t162670[] = {Value(e_70574)}; invoke(t162669, NM(97), SITE(106765), t162670, uint32_t(1)); }); }))))); }), Value((3.0 + e_70574)), Value(600.0), Value(60.0)}; call(G.lap_1712, undefined, t162667, uint32_t(4)); })); Value u_70575 = element(t162672, 0.0); Value off3_70576 = element(t162672, 1.0); Value h4_70577 = element(t162672, 2.0); Value z_70578 = add(({ Value t162673 = get(i_70572, NM(74), SITE(106766)); add(t162673, Value((60.0 * e_70574))); }), off3_70576); Value P14_70579 = ({ const Value t162674[] = {K_70571, ({ const Value t162675 = K_70571; ({ const Value t162676[] = {add(get(i_70572, NM(81), SITE(106767)), u_70575), z_70578}; invoke(t162675, NM(260), SITE(106768), t162676, uint32_t(2)); }); }), Value(({ Value t162681 = ({ const Value t162677 = K_70571; ({ const Value t162678[] = {Value(0.0), z_70578}; invoke(t162677, NM(261), SITE(106769), t162678, uint32_t(2)); }); }); (num(t162681) - ({ double t162680 = (0.3 * std::sin(({ double t162679 = (num(get(K_70571, NM(94), SITE(106770))) * 0.7); (t162679 + e_70574); }))); (t162680 * num(get(T4_70573, NM(191), SITE(106771)))); })); })), Value((({ Value t162682 = get(K_70571, NM(154), SITE(106772)); (num(t162682) / num(add(z_70578, get(K_70571, NM(249), SITE(106773))))); }) * 1.5)), get(T4_70573, NM(195), SITE(106774)), ({ const Value t162683[] = {h4_70577, Value(0.3)}; call(G.broad_1713, undefined, t162683, uint32_t(2)); })}; call(G.pen5_2630, undefined, t162674, uint32_t(6)); });
(void)({ const Value t162684[] = {K_70571, P14_70579, ({ double t162685 = e_70574; add(Value(t162685), get(i_70572, NM(72), SITE(106775))); }), get(T4_70573, NM(197), SITE(106776))}; call(G.boat3_2763, undefined, t162684, uint32_t(4)); });
}
} }
return undefined;
}
// uni 92523
Value w11642(const Call& c) { Globals& G = *now_; (void)c;     Value K_70905 = c[0]; Value i_70906 = c[1]; Value j_70907 = c[2]; 
bool summer3_70908 = (less(get(get(K_70905, NM(91), SITE(107228)), NM(70), SITE(107229)), Value(19.0), 1) || (less(({ const Value t163557[] = {K_70905}; call(G.dayOf2_2627, undefined, t163557, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t163558[] = {K_70905}; call(G.dayOf2_2627, undefined, t163558, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t163559 = object(5); copyInto(t163559, ({ const Value t163560 = K_70905; ({ const Value t163561[] = {add(Value((num(i_70906) * 5.0)), j_70907)}; invoke(t163560, NM(323), SITE(107230), t163561, uint32_t(1)); }); })); t163559->put(NM(102), (summer3_70908 ? TX(2196) : TX(7849))); t163559->put(NM(103), TX(7849)); t163559->put(NM(10), (truthy(Jmod(num(j_70907), 2.0)) ? TX(60) : ({ 0.0; undefined; }))); t163559->put(NM(119), TX(7850)); Value{t163559}; });
}
// nanohana 93439
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value K_71584 = c[0]; Value q2_71585 = c[1]; Value T4_71586 = c[2]; 
(void)({ const Value t165596[] = {K_71584, q2_71585, T4_71586, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t165597 = G.WHEN_2632; ({ const Value t165598[] = {({ const Value t165599[] = {K_71584}; call(G.dayOf2_2627, undefined, t165599, uint32_t(1)); })}; invoke(t165597, NM(2868), SITE(108378), t165598, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_2803, undefined, t165596, uint32_t(6)); });
return undefined;
}
// function 94574
Value w11830(const Call& c) { Globals& G = *now_; (void)c;     Value e_71921 = c[0]; 
return ({ const Value t166226 = ({ const Value t166224[] = {e_71921}; call(G.night8_2824, undefined, t166224, uint32_t(1)); }); !truthy(t166226) ? t166226 : Value(!truthy(({ const Value t166225[] = {e_71921}; call(G.white_2827, undefined, t166225, uint32_t(1)); }))); });
}
// arc2 95671
Value f11917(double r_72305, Value g_72306, double j_72307, Value o_72245, Value R3_72302, double high4_72301) { 
double t_72308 = ((M_PI * j_72307) / 6.0);
return listed({add(o_72245, Value(((num(R3_72302) * r_72305) * std::cos(t_72308)))), Value(((num(g_72306) - 2.0) + (((high4_72301 + 2.0) * r_72305) * std::sin(t_72308))))});
}
// fogAt 96532
Value w11999(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_72766 = c[0]; Value day17_72767 = c[1]; 
return ({ const Value t167623[] = {({ const Value t167624[] = {element(G.FOG_2961, kind3_72766), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc5_2957, undefined, t167624, uint32_t(3)); }), element(G.FOG_2961, kind3_72766), day17_72767}; call(G.mixc5_2957, undefined, t167623, uint32_t(3)); });
}
// stopNear 96788
Value f12071(Value s2_73044, Value stops2_73039) { 
return ({ const Value t168233 = stops2_73039; ({ const Value t168234[] = {Value(function(w12072, "", 1, {s2_73044}, 2))}; invoke(t168233, NM(8), SITE(110124), t168234, uint32_t(1)); }); });
}
Value w12071(const Call& c) { (void)c; const Value stops2_73039 = c.fn->held_()[0]; return Value(f12071(c[0], stops2_73039)); }
// function 97133
Value w12161(const Call& c) { (void)c;   const Value o_73544 = c.fn->held_()[0]; const double e_73548 = num(c.fn->held_()[1]);  Value f3_73558 = c[0]; 
return Value((num(({ const Value t168795[] = {f3_73558}; call(o_73544, undefined, t168795, uint32_t(1)); })) - e_73548));
}
// function 97148
Value w12169(const Call& c) { (void)c;   const Value o_73579 = c.fn->held_()[0];  Value f3_73587 = c[0]; 
return add(({ const Value t168827[] = {f3_73587}; call(o_73579, undefined, t168827, uint32_t(1)); }), Value(0.7));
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
// mixc7 101615
Value w12611(const Call& c) { (void)c;     Value a2_75791 = c[0]; Value b_75792 = c[1]; Value t_75793 = c[2]; 
return ({ const Value t173196 = a2_75791; ({ const Value t173197[] = {Value(function(w12612, "", 2, {b_75792, t_75793}, 2))}; invoke(t173196, NM(41), SITE(114541), t173197, uint32_t(1)); }); });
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
// function 101673
Value w12627(const Call& c) { (void)c;     Value __75851 = c[0]; Value i_75852 = c[1]; 
return Value(!truthy(double(i32(num(i_75852)) & i32(1.0))));
}
// nose 103399
Value w12712(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76125 = c[0]; 
(void)({ Value t174017 = ({ const Value t174016[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_3161, undefined, t174016, uint32_t(4)); }); f4036(P14_76125, t174017, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t174018 = P14_76125; ({ const Value t174019[] = {TX(1711), ({ const Value t174020[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_3161, undefined, t174020, uint32_t(4)); })}; invoke(t174018, NM(217), SITE(114832), t174019, uint32_t(2)); }); });
Value d_76126 = ({ const Value t174021[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174021, uint32_t(7)); });
(void)({ const Value t174022[] = {P14_76125, d_76126, Value(62.0), Value(77.0)}; call(G.hole2_3187, undefined, t174022, uint32_t(4)); });
(void)({ const Value t174023[] = {P14_76125, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(2336), Value(0.55), Value(0.9)}; call(G.slats_3186, undefined, t174023, uint32_t(9)); });
(void)({ const Value t174024 = P14_76125; ({ const Value t174025[] = {d_76126, Value(1.4), TX(1407), Value(0.8)}; invoke(t174024, NM(156), SITE(114833), t174025, uint32_t(4)); }); });
(void)({ const Value t174026[] = {P14_76125, ({ const Value t174027[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan_3164, undefined, t174027, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole2_3187, undefined, t174026, uint32_t(4)); });
(void)({ const Value t174028 = P14_76125; ({ const Value t174029[] = {({ const Value t174030[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx_3162, undefined, t174030, uint32_t(5)); }), TX(2304)}; invoke(t174028, NM(154), SITE(114834), t174029, uint32_t(2)); }); });
(void)({ const Value t174031 = P14_76125; ({ const Value t174032[] = {({ const Value t174033[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3162, undefined, t174033, uint32_t(5)); }), TX(2304)}; invoke(t174031, NM(169), SITE(114835), t174032, uint32_t(2)); }); });
(void)({ const Value t174034 = P14_76125; ({ const Value t174035[] = {({ const Value t174036[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx_3162, undefined, t174036, uint32_t(5)); }), TX(2304)}; invoke(t174034, NM(154), SITE(114836), t174035, uint32_t(2)); }); });
(void)({ const Value t174037 = P14_76125; ({ const Value t174038[] = {({ const Value t174039[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3162, undefined, t174039, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t174037, NM(1710), SITE(114837), t174038, uint32_t(4)); }); });
(void)({ const Value t174040 = P14_76125; ({ const Value t174041[] = {({ const Value t174042[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov_3163, undefined, t174042, uint32_t(4)); }), TX(2336), Value(0.85)}; invoke(t174040, NM(169), SITE(114838), t174041, uint32_t(3)); }); });
(void)({ const Value t174043 = P14_76125; ({ const Value t174044[] = {TX(8059), Value(1.4), TX(2304), Value(1.0)}; invoke(t174043, NM(1709), SITE(114839), t174044, uint32_t(4)); }); });
return undefined;
}
// back 103613
Value w12729(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76178 = c[0]; 
for (Walk t174205(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t174205.next();) { const Value t174206 = listOf(t174205.now()); Value y_76179 = element(t174206, 0.0); Value x_76180 = element(t174206, 1.0);
(void)({ const Value t174207 = P14_76178; ({ const Value t174208[] = {({ const Value t174209[] = {Value((num(x_76180) - 4.0)), y_76179, add(x_76180, Value(3.0)), add(y_76179, Value(6.0)), Value(1.4)}; call(G.bx_3162, undefined, t174209, uint32_t(5)); }), TX(2304), Value(0.8)}; invoke(t174207, NM(169), SITE(114891), t174208, uint32_t(3)); }); });
}
(void)({ const Value t174210 = P14_76178; ({ const Value t174211[] = {TX(8070), Value(0.9), TX(2299), Value(0.9)}; invoke(t174210, NM(156), SITE(114892), t174211, uint32_t(4)); }); });
(void)({ const Value t174212 = P14_76178; ({ const Value t174213[] = {TX(8071), Value(0.6), TX(2299), Value(0.7)}; invoke(t174212, NM(1709), SITE(114893), t174213, uint32_t(4)); }); });
(void)({ const Value t174214[] = {P14_76178, ({ const Value t174215[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_3161, undefined, t174215, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane4_3204, undefined, t174214, uint32_t(4)); });
(void)({ const Value t174216[] = {P14_76178, Value(36.0), Value(57.0), TX(2304), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump2_5881, undefined, t174216, uint32_t(7)); });
(void)({ const Value t174217 = P14_76178; ({ const Value t174218[] = {({ const Value t174219[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx_3162, undefined, t174219, uint32_t(5)); }), TX(1408)}; invoke(t174217, NM(154), SITE(114894), t174218, uint32_t(2)); }); });
(void)({ const Value t174220[] = {P14_76178, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(8072), Value(true), Value(1.6)}; call(G.lam_5878, undefined, t174220, uint32_t(5)); });
(void)({ const Value t174221 = P14_76178; ({ const Value t174222[] = {({ const Value t174223[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx_3162, undefined, t174223, uint32_t(5)); }), TX(2304)}; invoke(t174221, NM(154), SITE(114895), t174222, uint32_t(2)); }); });
(void)({ const Value t174224 = P14_76178; ({ const Value t174225[] = {({ const Value t174226[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx_3162, undefined, t174226, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t174224, NM(154), SITE(114896), t174225, uint32_t(3)); }); });
(void)({ const Value t174227[] = {P14_76178, Value(95.0), TX(1685), Value((-30.0))}; call(G.plate3_5882, undefined, t174227, uint32_t(4)); });
(void)({ const Value t174228 = P14_76178; ({ const Value t174229[] = {TX(1405), ({ const Value t174230[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx_3162, undefined, t174230, uint32_t(5)); })}; invoke(t174228, NM(217), SITE(114897), t174229, uint32_t(2)); }); });
(void)({ const Value t174231[] = {P14_76178, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174231, uint32_t(4)); });
return undefined;
}
// back 104294
Value w12775(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76281 = c[0]; 
(void)({ const Value t175004[] = {P14_76281, ({ const Value t175005[] = {G.OLDP_3230}; call(G.shell2_3167, undefined, t175005, uint32_t(1)); }), Value(function(w12776, "", 0, {P14_76281}, 2))}; call(G.inside7_3169, undefined, t175004, uint32_t(3)); });
for (Walk t175006(listed({Value(30.0)})); t175006.next();) { Value x_76282 = t175006.now();
(void)({ const Value t175007 = P14_76281; ({ const Value t175008[] = {glue({TX(2295), x_76282, TX(8063), x_76282, TX(8114)}), Value(1.6), TX(2304), Value(1.0)}; invoke(t175007, NM(1709), SITE(115100), t175008, uint32_t(4)); }); });
}
(void)({ const Value t175009 = P14_76281; ({ const Value t175010[] = {TX(8115), Value(3.0), TX(2304), Value(1.0)}; invoke(t175009, NM(156), SITE(115101), t175010, uint32_t(4)); }); });
(void)({ const Value t175011 = P14_76281; ({ const Value t175012[] = {TX(8116), Value(2.0), TX(2304), Value(1.0)}; invoke(t175011, NM(156), SITE(115102), t175012, uint32_t(4)); }); });
(void)({ const Value t175013[] = {P14_76281, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(8117), Value(true), Value(1.0), TX(2304)}; call(G.lam_5878, undefined, t175013, uint32_t(6)); });
(void)({ const Value t175014 = P14_76281; ({ const Value t175015[] = {({ const Value t175016[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx_3162, undefined, t175016, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.9)}; invoke(t175014, NM(156), SITE(115103), t175015, uint32_t(4)); }); });
for (Walk t175017(listed({Value(72.0), Value(100.0)})); t175017.next();) { Value y_76283 = t175017.now();
(void)({ const Value t175018 = P14_76281; ({ const Value t175019[] = {glue({TX(8118), y_76283, TX(8119), y_76283}), Value(0.8), TX(2299), Value(0.55)}; invoke(t175018, NM(156), SITE(115104), t175019, uint32_t(4)); }); });
}
(void)({ const Value t175020 = P14_76281; ({ const Value t175021[] = {({ const Value t175022[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx_3162, undefined, t175022, uint32_t(5)); }), TX(2304)}; invoke(t175020, NM(169), SITE(115105), t175021, uint32_t(2)); }); });
(void)({ const Value t175023 = P14_76281; ({ const Value t175024[] = {({ const Value t175025[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx_3162, undefined, t175025, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t175023, NM(192), SITE(115106), t175024, uint32_t(4)); }); });
return undefined;
}
// back 106066
Value w12918(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76612 = c[0]; 
(void)({ const Value t176820 = P14_76612; ({ const Value t176821[] = {({ const Value t176822[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx_3162, undefined, t176822, uint32_t(4)); }), TX(1408), Value(0.25)}; invoke(t176820, NM(154), SITE(115637), t176821, uint32_t(3)); }); });
Value b_76613 = ({ const Value t176823[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx_3162, undefined, t176823, uint32_t(5)); });
(void)({ const Value t176824 = P14_76612; ({ const Value t176825[] = {b_76613, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t176824, NM(154), SITE(115638), t176825, uint32_t(2)); }); });
(void)({ const Value t176826 = P14_76612; ({ const Value t176827[] = {b_76613, Value(0.6), TX(1408), Value(0.7)}; invoke(t176826, NM(156), SITE(115639), t176827, uint32_t(4)); }); });
{ double i_76614 = 0.0;
for (; (i_76614 < 3.0); (i_76614 = (i_76614 + 1.0))) {
(void)({ const Value t176829 = P14_76612; ({ const Value t176830[] = {({ const Value t176831[] = {listed({Value((44.0 + (i_76614 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_76614 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_76614 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_76614 * 9.0))), Value(83.0)})}; call(G.pp_3161, undefined, t176831, uint32_t(4)); }), TX(22), Value(0.85)}; invoke(t176829, NM(169), SITE(115640), t176830, uint32_t(3)); }); });
} }
(void)({ const Value t176832[] = {P14_76612, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(8214), Value(false), Value(1.4)}; call(G.lam_5878, undefined, t176832, uint32_t(5)); });
(void)({ const Value t176833 = P14_76612; ({ const Value t176834[] = {({ const Value t176835[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_3161, undefined, t176835, uint32_t(3)); }), TX(22)}; invoke(t176833, NM(169), SITE(115641), t176834, uint32_t(2)); }); });
(void)({ const Value t176836[] = {P14_76612, Value(75.0)}; call(G.plate3_5882, undefined, t176836, uint32_t(2)); });
(void)({ const Value t176837 = P14_76612; ({ const Value t176838[] = {({ const Value t176839[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx_3162, undefined, t176839, uint32_t(4)); }), TX(2304)}; invoke(t176837, NM(169), SITE(115642), t176838, uint32_t(2)); }); });
return undefined;
}
// function 107403
Value w13010(const Call& c) { (void)c;   const Value P14_76866 = c.fn->held_()[0];   
return f4074(P14_76866, 46.0, 58.0, 82.0);
}
// dash 111294
Value w13199(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77873 = c[0]; 
(void)({ const Value t186200[] = {P14_77873, Value((-1.0)), Value((-52.0)), Value((-76.0)), Value(130.0), Value(142.0)}; call(G.pillars_3332, undefined, t186200, uint32_t(6)); });
(void)({ const Value t186201 = P14_77873; ({ const Value t186202[] = {({ const Value t186203[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box5_3321, undefined, t186203, uint32_t(5)); }), TX(1408)}; invoke(t186201, NM(154), SITE(118797), t186202, uint32_t(2)); }); });
(void)({ const Value t186204 = P14_77873; ({ const Value t186205[] = {({ const Value t186206[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box5_3321, undefined, t186206, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t186204, NM(192), SITE(118798), t186205, uint32_t(4)); }); });
(void)({ const Value t186207 = P14_77873; ({ const Value t186208[] = {({ const Value t186209[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box5_3321, undefined, t186209, uint32_t(4)); }), TX(1408)}; invoke(t186207, NM(154), SITE(118799), t186208, uint32_t(2)); }); });
Value d_77874 = ({ const Value t186210[] = {TX(9804)}; call(G.shut_3318, undefined, t186210, uint32_t(1)); });
(void)({ const Value t186211 = P14_77873; ({ const Value t186212[] = {d_77874, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t186211, NM(154), SITE(118800), t186212, uint32_t(2)); }); });
(void)({ const Value t186213 = P14_77873; ({ const Value t186214[] = {d_77874, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t186213, NM(192), SITE(118801), t186214, uint32_t(4)); }); });
(void)({ const Value t186215 = P14_77873; ({ const Value t186216[] = {({ const Value t186217[] = {TX(9805)}; call(G.shut_3318, undefined, t186217, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t186215, NM(192), SITE(118802), t186216, uint32_t(4)); }); });
(void)({ const Value t186218[] = {P14_77873, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent2_3329, undefined, t186218, uint32_t(7)); });
(void)({ const Value t186219 = P14_77873; ({ const Value t186220[] = {({ const Value t186221[] = {TX(9806)}; call(G.shut_3318, undefined, t186221, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t186219, NM(154), SITE(118803), t186220, uint32_t(2)); }); });
(void)({ const Value t186222 = P14_77873; ({ const Value t186223[] = {({ const Value t186224[] = {TX(9807)}; call(G.run4_3319, undefined, t186224, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t186222, NM(156), SITE(118804), t186223, uint32_t(4)); }); });
(void)({ const Value t186225 = P14_77873; ({ const Value t186226[] = {({ const Value t186227[] = {TX(9808)}; call(G.shut_3318, undefined, t186227, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t186225, NM(192), SITE(118805), t186226, uint32_t(4)); }); });
(void)({ const Value t186228[] = {P14_77873, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent2_3329, undefined, t186228, uint32_t(7)); });
(void)({ const Value t186229 = P14_77873; ({ const Value t186230[] = {({ const Value t186231[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box5_3321, undefined, t186231, uint32_t(5)); }), TX(1408)}; invoke(t186229, NM(154), SITE(118806), t186230, uint32_t(2)); }); });
for (Walk t186232(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t186232.next();) { Value x_77875 = t186232.now();
(void)({ const Value t186233 = P14_77873; ({ const Value t186234[] = {({ const Value t186235[] = {x_77875, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box5_3321, undefined, t186235, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t186233, NM(154), SITE(118807), t186234, uint32_t(2)); }); });
}
(void)({ const Value t186236 = P14_77873; ({ const Value t186237[] = {TX(9809), Value(0.4), TX(2318), Value(0.8)}; invoke(t186236, NM(156), SITE(118808), t186237, uint32_t(4)); }); });
(void)({ const Value t186238 = P14_77873; ({ const Value t186239[] = {({ const Value t186240[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box5_3321, undefined, t186240, uint32_t(4)); }), TX(2336), Value(0.8)}; invoke(t186238, NM(154), SITE(118809), t186239, uint32_t(3)); }); });
(void)({ const Value t186241 = P14_77873; ({ const Value t186242[] = {({ const Value t186243[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box5_3321, undefined, t186243, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t186241, NM(154), SITE(118810), t186242, uint32_t(2)); }); });
(void)({ const Value t186244 = P14_77873; ({ const Value t186245[] = {({ const Value t186246[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box5_3321, undefined, t186246, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t186244, NM(154), SITE(118811), t186245, uint32_t(3)); }); });
(void)({ const Value t186247 = P14_77873; ({ const Value t186248[] = {({ const Value t186249[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box5_3321, undefined, t186249, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t186247, NM(154), SITE(118812), t186248, uint32_t(2)); }); });
(void)({ const Value t186250 = P14_77873; ({ const Value t186251[] = {({ const Value t186252[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box5_3321, undefined, t186252, uint32_t(5)); }), TX(22), Value(0.9)}; invoke(t186250, NM(154), SITE(118813), t186251, uint32_t(3)); }); });
(void)({ const Value t186253 = P14_77873; ({ const Value t186254[] = {({ const Value t186255[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box5_3321, undefined, t186255, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t186253, NM(154), SITE(118814), t186254, uint32_t(2)); }); });
(void)({ const Value t186256 = P14_77873; ({ const Value t186257[] = {({ const Value t186258[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box5_3321, undefined, t186258, uint32_t(5)); }), Value(0.35), TX(2318), Value(0.5)}; invoke(t186256, NM(156), SITE(118815), t186257, uint32_t(4)); }); });
(void)({ const Value t186259 = P14_77873; ({ const Value t186260[] = {({ const Value t186261[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box5_3321, undefined, t186261, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t186259, NM(154), SITE(118816), t186260, uint32_t(2)); }); });
(void)({ const Value t186262 = P14_77873; ({ const Value t186263[] = {({ const Value t186264[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box5_3321, undefined, t186264, uint32_t(5)); }), Value(0.35), TX(2318), Value(0.5)}; invoke(t186262, NM(156), SITE(118817), t186263, uint32_t(4)); }); });
(void)({ const Value t186265[] = {P14_77873, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent2_3329, undefined, t186265, uint32_t(7)); });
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
// dim6 113762
Value f13298(Value d_78410, double y02_78411, double y12_78412, Value s2_78413, Value b_78414, Value P14_78399) { 
return ({ const Value t190661 = P14_78399; const Value t190662 = element(t190661, (truthy(b_78414) ? TX(9978) : TX(1340))); ({ const Value t190663[] = {d_78410, Value(y02_78411), Value(y12_78412), ({ const Value t190664 = s2_78413; ({ const Value t190665[] = {Value(function(w13299, "", 1, {}, 2))}; invoke(t190664, NM(41), SITE(120458), t190665, uint32_t(1)); }); })}; call(t190662, t190661, t190663, uint32_t(4)); }); });
}
// mirror8 113988
Value w13324(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78558 = c[0]; Value x_78559 = c[1]; Value y_78560 = c[2]; Value t190966 = c[3]; if (t190966.undef()) t190966 = Value(25.0); Value w_78561 = t190966; Value t190967 = c[4]; if (t190967.undef()) t190967 = Value(6.4); Value h4_78562 = t190967; 
(void)(y_78560 = add(y_78560, Value(7.0)));
(void)({ const Value t190968 = P14_78558; ({ const Value t190969[] = {({ const Value t190970[] = {x_78559, y_78560, w_78561, h4_78562, Value(2.4)}; call(G.rr_3402, undefined, t190970, uint32_t(5)); }), TX(1408)}; invoke(t190968, NM(154), SITE(120572), t190969, uint32_t(2)); }); });
(void)({ const Value t190971 = P14_78558; ({ const Value t190972[] = {({ const Value t190973[] = {add(x_78559, Value(1.0)), add(y_78560, Value(1.0)), Value((num(w_78561) - 2.0)), Value((num(h4_78562) - 2.0)), Value(1.8)}; call(G.rr_3402, undefined, t190973, uint32_t(5)); }), y_78560, add(y_78560, h4_78562), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t190971, NM(192), SITE(120573), t190972, uint32_t(4)); }); });
(void)({ const Value t190974 = P14_78558; ({ const Value t190975[] = {glue({TX(2295), Value((num(add(x_78559, Value((num(w_78561) / 2.0)))) - 1.4)), TX(25), Value((num(add(y_78560, h4_78562)) - 0.5)), TX(10723)}), TX(1408)}; invoke(t190974, NM(154), SITE(120574), t190975, uint32_t(2)); }); });
return undefined;
}
// rear 115325
Value w13372(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78828 = c[0]; 
(void)({ const Value t193265 = P14_78828; ({ const Value t193266[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t193265, NM(513), SITE(121452), t193266, uint32_t(3)); }); });
(void)({ const Value t193267 = P14_78828; ({ const Value t193268[] = {TX(11190), TX(1408)}; invoke(t193267, NM(154), SITE(121453), t193268, uint32_t(2)); }); });
(void)({ const Value t193269[] = {P14_78828, ({ const Value t193270[] = {G.S33_3427}; call(G.hull5_3400, undefined, t193270, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(594), {Value(0.5)})}; call(G.shell3_3404, undefined, t193269, uint32_t(5)); });
(void)({ const Value t193271[] = {P14_78828, TX(11191), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; call(G.side4_3408, undefined, t193271, uint32_t(5)); });
Value g_78829 = TX(11192);
(void)({ const Value t193272 = P14_78828; ({ const Value t193273[] = {g_78829, TX(1408)}; invoke(t193272, NM(169), SITE(121454), t193273, uint32_t(2)); }); });
(void)({ const Value t193274 = P14_78828; ({ const Value t193275[] = {g_78829, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t193274, NM(1710), SITE(121455), t193275, uint32_t(4)); }); });
(void)({ const Value t193276 = P14_78828; ({ const Value t193277[] = {g_78829, Value(0.8), TX(1408), Value(1.0)}; invoke(t193276, NM(1709), SITE(121456), t193277, uint32_t(4)); }); });
(void)({ const Value t193278 = P14_78828; ({ const Value t193279[] = {TX(11193), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t193278, NM(169), SITE(121457), t193279, uint32_t(2)); }); });
{ double x_78837 = 17.0;
for (; (x_78837 < 36.0); (void)(x_78837 = (x_78837 + 1.7))) {
(void)({ const Value t193281 = P14_78828; ({ const Value t193282[] = {glue({TX(2295), Value(x_78837), TX(11194), Value((x_78837 - 0.3)), TX(11195)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t193281, NM(1709), SITE(121458), t193282, uint32_t(4)); }); });
} }
Value d_78830 = TX(11196);
(void)({ const Value t193283 = P14_78828; ({ const Value t193284[] = {d_78830, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t193283, NM(154), SITE(121459), t193284, uint32_t(2)); }); });
(void)({ const Value t193285 = P14_78828; ({ const Value t193286[] = {d_78830, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.8)})})}; invoke(t193285, NM(1708), SITE(121460), t193286, uint32_t(4)); }); });
(void)({ const Value t193287 = P14_78828; ({ const Value t193288[] = {d_78830, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.4), TX(1408), Value(0.15)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t193287, NM(192), SITE(121461), t193288, uint32_t(4)); }); });
(void)({ const Value t193289 = P14_78828; ({ const Value t193290[] = {d_78830, Value(0.45), TX(1408), Value(0.9)}; invoke(t193289, NM(156), SITE(121462), t193290, uint32_t(4)); }); });
(void)({ const Value t193291 = P14_78828; ({ const Value t193292[] = {TX(11197), Value(0.8), TX(1408), Value(1.0)}; invoke(t193291, NM(156), SITE(121463), t193292, uint32_t(4)); }); });
(void)({ const Value t193293 = P14_78828; ({ const Value t193294[] = {TX(11198), Value(0.8), TX(1408), Value(1.0)}; invoke(t193293, NM(156), SITE(121464), t193294, uint32_t(4)); }); });
Value t_78831 = ({ const Value t193295[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull5_3400, undefined, t193295, uint32_t(1)); });
(void)({ const Value t193296 = P14_78828; ({ const Value t193297[] = {t_78831, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t193296, NM(154), SITE(121465), t193297, uint32_t(2)); }); });
(void)({ const Value t193298 = P14_78828; ({ const Value t193299[] = {t_78831, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.4), TX(1408), Value(0.1)}), listed({Value(0.9), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t193298, NM(192), SITE(121466), t193299, uint32_t(4)); }); });
(void)({ const Value t193300 = P14_78828; ({ const Value t193301[] = {t_78831, Value(0.5), TX(1408), Value(0.9)}; invoke(t193300, NM(156), SITE(121467), t193301, uint32_t(4)); }); });
Value m3_78832 = TX(11199);
(void)({ const Value t193302 = P14_78828; ({ const Value t193303[] = {m3_78832, TX(1408)}; invoke(t193302, NM(169), SITE(121468), t193303, uint32_t(2)); }); });

(void)({ const Value t193304 = P14_78828; ({ const Value t193305[] = {TX(11200), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t193304, NM(169), SITE(121469), t193305, uint32_t(3)); }); });
(void)({ const Value t193306 = P14_78828; ({ const Value t193307[] = {TX(11201), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t193306, NM(1709), SITE(121470), t193307, uint32_t(4)); }); });
(void)f13373(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P14_78828);
(void)f13373(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P14_78828);
(void)({ const Value t193308 = P14_78828; ({ const Value t193309[] = {TX(11202), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t193308, NM(1709), SITE(121471), t193309, uint32_t(4)); }); });
(void)({ const Value t193310 = P14_78828; ({ const Value t193311[] = {TX(11203), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t193310, NM(1709), SITE(121472), t193311, uint32_t(4)); }); });
(void)({ const Value t193312 = P14_78828; ({ const Value t193313[] = {({ const Value t193314[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_3403, undefined, t193314, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t193312, NM(169), SITE(121473), t193313, uint32_t(2)); }); });
(void)({ const Value t193315 = P14_78828; ({ const Value t193316[] = {({ const Value t193317[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_3403, undefined, t193317, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t193315, NM(169), SITE(121474), t193316, uint32_t(2)); }); });
(void)({ const Value t193318 = P14_78828; ({ const Value t193319[] = {({ const Value t193320[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_3403, undefined, t193320, uint32_t(3)); }), TX(1408)}; invoke(t193318, NM(169), SITE(121475), t193319, uint32_t(2)); }); });
(void)({ const Value t193321 = P14_78828; ({ const Value t193322[] = {TX(11204), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t193321, NM(169), SITE(121476), t193322, uint32_t(3)); }); });
(void)({ const Value t193323 = P14_78828; ({ const Value t193324[] = {({ const Value t193325[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_3403, undefined, t193325, uint32_t(3)); }), TX(1408)}; invoke(t193323, NM(169), SITE(121477), t193324, uint32_t(2)); }); });
(void)({ const Value t193326 = P14_78828; ({ const Value t193327[] = {({ const Value t193328[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_3418, undefined, t193328, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t193326, NM(169), SITE(121478), t193327, uint32_t(2)); }); });
for (Walk t193329(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t193329.next();) { const Value t193330 = listOf(t193329.now()); Value a2_78855 = element(t193330, 0.0); Value b_78856 = element(t193330, 1.0);
(void)({ const Value t193331 = P14_78828; ({ const Value t193332[] = {TX(23), ({ const Value t193333[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_78855, b_78856}; call(G.arc_3418, undefined, t193333, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t193331, NM(217), SITE(121479), t193332, uint32_t(3)); }); });
}
(void)({ const Value t193334 = P14_78828; ({ const Value t193335[] = {TX(1711), ({ const Value t193336[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_3418, undefined, t193336, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t193334, NM(217), SITE(121480), t193335, uint32_t(3)); }); });
(void)({ const Value t193337 = P14_78828; ({ const Value t193338[] = {TX(2329), ({ const Value t193339[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_3403, undefined, t193339, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t193337, NM(217), SITE(121481), t193338, uint32_t(3)); }); });
(void)({ const Value t193340 = P14_78828; ({ const Value t193341[] = {({ const Value t193342[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_3403, undefined, t193342, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t193340, NM(169), SITE(121482), t193341, uint32_t(3)); }); });
(void)({ const Value t193343 = P14_78828; ({ const Value t193344[] = {TX(11205), TX(1551), Value(0.3)}; invoke(t193343, NM(169), SITE(121483), t193344, uint32_t(3)); }); });
(void)({ const Value t193345 = P14_78828; ({ const Value t193346[] = {({ const Value t193347[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_3403, undefined, t193347, uint32_t(3)); }), TX(1408)}; invoke(t193345, NM(154), SITE(121484), t193346, uint32_t(2)); }); });
(void)({ const Value t193348 = P14_78828; ({ const Value t193349[] = {({ const Value t193350[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3403, undefined, t193350, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t193348, NM(154), SITE(121485), t193349, uint32_t(2)); }); });
(void)({ const Value t193351 = P14_78828; ({ const Value t193352[] = {({ const Value t193353[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3403, undefined, t193353, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.6)})})}; invoke(t193351, NM(192), SITE(121486), t193352, uint32_t(4)); }); });
(void)({ const Value t193354 = P14_78828; ({ const Value t193355[] = {({ const Value t193356[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3403, undefined, t193356, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t193354, NM(154), SITE(121487), t193355, uint32_t(2)); }); });
for (Walk t193357(listed({Value(6.4), Value(9.6), Value(12.8)})); t193357.next();) { Value r_78857 = t193357.now();
(void)({ const Value t193358 = P14_78828; ({ const Value t193359[] = {({ const Value t193360[] = {Value(0.0), Value(79.4), r_78857}; call(G.el_3403, undefined, t193360, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t193358, NM(156), SITE(121488), t193359, uint32_t(4)); }); });
}
{ double i_78858 = 0.0;
for (; (i_78858 < 8.0); (i_78858 = (i_78858 + 1.0))) {
{
double a2_78859 = ((((i_78858 * 45.0) + 14.0) * M_PI) / 180.0); double x_78860 = std::cos(a2_78859); double y_78861 = std::sin(a2_78859); double n3_78862 = 0.42;
(void)({ const Value t193362 = P14_78828; ({ const Value t193363[] = {glue({TX(2295), Value(((2.0 * x_78860) - (n3_78862 * y_78861))), TX(25), Value(((79.4 + (2.0 * y_78861)) + (n3_78862 * x_78860))), TX(2296), Value(((15.6 * x_78860) - (0.2 * y_78861))), TX(25), Value(((79.4 + (15.6 * y_78861)) + (0.2 * x_78860))), TX(2296), Value(((15.6 * x_78860) + (0.2 * y_78861))), TX(25), Value(((79.4 + (15.6 * y_78861)) - (0.2 * x_78860))), TX(2296), Value(((2.0 * x_78860) + (n3_78862 * y_78861))), TX(25), Value(((79.4 + (2.0 * y_78861)) - (n3_78862 * x_78860))), TX(2297)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t193362, NM(154), SITE(121489), t193363, uint32_t(2)); }); });
}
} }
(void)({ const Value t193364 = P14_78828; ({ const Value t193365[] = {({ const Value t193366[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3403, undefined, t193366, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.9)}; invoke(t193364, NM(156), SITE(121490), t193365, uint32_t(4)); }); });
(void)({ const Value t193367 = P14_78828; ({ const Value t193368[] = {({ const Value t193369[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_3403, undefined, t193369, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t193367, NM(154), SITE(121491), t193368, uint32_t(2)); }); });
(void)({ const Value t193370 = P14_78828; ({ const Value t193371[] = {({ const Value t193372[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_3403, undefined, t193372, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t193370, NM(154), SITE(121492), t193371, uint32_t(3)); }); });
(void)({ const Value t193373 = P14_78828; ({ const Value t193374[] = {({ const Value t193375[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_3402, undefined, t193375, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t193373, NM(154), SITE(121493), t193374, uint32_t(2)); }); });
Value c2_78834 = TX(11206);
(void)({ const Value t193376 = P14_78828; ({ const Value t193377[] = {c2_78834, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t193376, NM(154), SITE(121494), t193377, uint32_t(2)); }); });
(void)f13373(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P14_78828);
(void)({ const Value t193378 = P14_78828; ({ const Value t193379[] = {c2_78834, Value(0.6), TX(1408), Value(0.9)}; invoke(t193378, NM(156), SITE(121495), t193379, uint32_t(4)); }); });
(void)({ const Value t193380 = P14_78828; ({ const Value t193381[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t193380, NM(542), SITE(121496), t193381, uint32_t(4)); }); });
Value u_78835 = TX(11207);
(void)({ const Value t193382 = P14_78828; ({ const Value t193383[] = {u_78835, TX(1408)}; invoke(t193382, NM(169), SITE(121497), t193383, uint32_t(2)); }); });
(void)({ const Value t193384 = P14_78828; ({ const Value t193385[] = {TX(11208), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t193384, NM(1709), SITE(121498), t193385, uint32_t(4)); }); });
(void)f13373(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P14_78828);
(void)({ const Value t193386 = P14_78828; ({ const Value t193387[] = {TX(11209), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t193386, NM(169), SITE(121499), t193387, uint32_t(2)); }); });
(void)({ const Value t193388 = P14_78828; ({ const Value t193389[] = {TX(11209), Value(0.3), TX(1408), Value(0.8)}; invoke(t193388, NM(1709), SITE(121500), t193389, uint32_t(4)); }); });
Value f3_78836 = TX(11210);
(void)({ const Value t193390 = P14_78828; ({ const Value t193391[] = {f3_78836, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t193390, NM(154), SITE(121501), t193391, uint32_t(2)); }); });
(void)({ const Value t193392 = P14_78828; ({ const Value t193393[] = {f3_78836, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t193392, NM(192), SITE(121502), t193393, uint32_t(4)); }); });
(void)({ const Value t193394 = P14_78828; ({ const Value t193395[] = {({ const Value t193396[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_3402, undefined, t193396, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t193394, NM(154), SITE(121503), t193395, uint32_t(3)); }); });
(void)({ const Value t193397 = P14_78828; ({ const Value t193398[] = {({ const Value t193399[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_3403, undefined, t193399, uint32_t(3)); }), TX(1408)}; invoke(t193397, NM(169), SITE(121504), t193398, uint32_t(2)); }); });
(void)({ const Value t193400 = P14_78828; ({ const Value t193401[] = {({ const Value t193402[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3403, undefined, t193402, uint32_t(3)); }), TX(22)}; invoke(t193400, NM(169), SITE(121505), t193401, uint32_t(2)); }); });
(void)({ const Value t193403 = P14_78828; ({ const Value t193404[] = {({ const Value t193405[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3403, undefined, t193405, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t193403, NM(1710), SITE(121506), t193404, uint32_t(4)); }); });
for (Walk t193406(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t193406.next();) { Value y_78863 = t193406.now();
(void)({ const Value t193407 = P14_78828; ({ const Value t193408[] = {glue({TX(8292), y_78863, TX(2296), Value((less(y_78863, Value(50.0), 0) ? (82.6 - ((num(y_78863) - 44.0) * 0.5)) : 78.4)), TX(25), y_78863}), Value(0.35), TX(1408), Value(0.8)}; invoke(t193407, NM(1709), SITE(121507), t193408, uint32_t(4)); }); });
}
(void)({ const Value t193409[] = {P14_78828, TX(11211), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.35), TX(1339), Value(0.7)}), listed({Value(0.7), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.35)})})}; call(G.side4_3408, undefined, t193409, uint32_t(5)); });
return undefined;
}
// rear 117705
Value w13452(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79475 = c[0]; 
(void)({ const Value t197481 = P14_79475; ({ const Value t197482[] = {({ const Value t197483[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box5_3321, undefined, t197483, uint32_t(4)); }), TX(1408)}; invoke(t197481, NM(154), SITE(123060), t197482, uint32_t(2)); }); });
(void)({ const Value t197484 = P14_79475; ({ const Value t197485[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t197484, NM(513), SITE(123061), t197485, uint32_t(3)); }); });
(void)({ const Value t197486 = P14_79475; ({ const Value t197487[] = {({ const Value t197488[] = {G.E55r_3456}; call(G.half2_3316, undefined, t197488, uint32_t(1)); })}; invoke(t197486, NM(154), SITE(123062), t197487, uint32_t(1)); }); });
(void)({ const Value t197489 = P14_79475; ({ const Value t197490[] = {({ const Value t197491[] = {G.E55r_3456}; call(G.half2_3316, undefined, t197491, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(1.0), TX(1621), Value(0.1)})})}; invoke(t197489, NM(192), SITE(123063), t197490, uint32_t(4)); }); });
(void)({ const Value t197492[] = {P14_79475, get(get(P14_79475, NM(80), SITE(123064)), NM(1025), SITE(123065)), Value(function(w13453, "", 0, {P14_79475}, 2))}; call(G.dress5_3326, undefined, t197492, uint32_t(3)); });
(void)({ const Value t197493 = P14_79475; ({ const Value t197494[] = {({ const Value t197495[] = {TX(12017)}; call(G.half2_3316, undefined, t197495, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197493, NM(154), SITE(123066), t197494, uint32_t(2)); }); });
(void)({ const Value t197496 = P14_79475; ({ const Value t197497[] = {({ const Value t197498[] = {TX(12017)}; call(G.half2_3316, undefined, t197498, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.8), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.18)})})}; invoke(t197496, NM(192), SITE(123067), t197497, uint32_t(4)); }); });
(void)({ const Value t197499 = P14_79475; ({ const Value t197500[] = {({ const Value t197501[] = {TX(12018)}; call(G.arch_3317, undefined, t197501, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t197499, NM(156), SITE(123068), t197500, uint32_t(4)); }); });
Value L2_79476 = ({ const Value t197502[] = {TX(12019)}; call(G.shut_3318, undefined, t197502, uint32_t(1)); });
(void)({ const Value t197503 = P14_79475; ({ const Value t197504[] = {L2_79476, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t197503, NM(169), SITE(123069), t197504, uint32_t(2)); }); });
(void)({ const Value t197505 = P14_79475; ({ const Value t197506[] = {TX(23), ({ const Value t197507[] = {TX(12020)}; call(G.shut_3318, undefined, t197507, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t197505, NM(217), SITE(123070), t197506, uint32_t(3)); }); });
(void)({ const Value t197508 = P14_79475; ({ const Value t197509[] = {TX(142), ({ const Value t197510[] = {TX(12021)}; call(G.shut_3318, undefined, t197510, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t197508, NM(217), SITE(123071), t197509, uint32_t(3)); }); });
(void)({ const Value t197511 = P14_79475; ({ const Value t197512[] = {TX(2329), ({ const Value t197513[] = {TX(12022)}; call(G.shut_3318, undefined, t197513, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t197511, NM(217), SITE(123072), t197512, uint32_t(3)); }); });
(void)({ const Value t197514 = P14_79475; ({ const Value t197515[] = {TX(1711), ({ const Value t197516[] = {TX(12023)}; call(G.shut_3318, undefined, t197516, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t197514, NM(217), SITE(123073), t197515, uint32_t(3)); }); });
(void)({ const Value t197517 = P14_79475; ({ const Value t197518[] = {TX(12024), Value(0.4), TX(1408), Value(0.7)}; invoke(t197517, NM(1709), SITE(123074), t197518, uint32_t(4)); }); });
for (Walk t197519(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t197519.next();) { Value y_79479 = t197519.now();
(void)({ const Value t197520 = P14_79475; ({ const Value t197521[] = {glue({TX(12025), y_79479, TX(12026)}), Value(0.22), TX(1408), Value(0.4)}; invoke(t197520, NM(1709), SITE(123075), t197521, uint32_t(4)); }); });
}
(void)({ const Value t197522 = P14_79475; ({ const Value t197523[] = {L2_79476, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t197522, NM(1710), SITE(123076), t197523, uint32_t(4)); }); });
(void)({ const Value t197524 = P14_79475; ({ const Value t197525[] = {({ const Value t197526[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box5_3321, undefined, t197526, uint32_t(5)); }), TX(1408), Value(0.9)}; invoke(t197524, NM(169), SITE(123077), t197525, uint32_t(3)); }); });
(void)({ const Value t197527 = P14_79475; ({ const Value t197528[] = {({ const Value t197529[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box5_3321, undefined, t197529, uint32_t(5)); }), TX(1408), Value(0.55)}; invoke(t197527, NM(154), SITE(123078), t197528, uint32_t(3)); }); });
(void)({ const Value t197530 = P14_79475; ({ const Value t197531[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t197530, NM(542), SITE(123079), t197531, uint32_t(4)); }); });
(void)({ const Value t197532 = P14_79475; ({ const Value t197533[] = {({ const Value t197534[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box5_3321, undefined, t197534, uint32_t(5)); }), TX(1408)}; invoke(t197532, NM(169), SITE(123080), t197533, uint32_t(2)); }); });
(void)({ const Value t197535 = P14_79475; ({ const Value t197536[] = {({ const Value t197537[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box5_3321, undefined, t197537, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t197535, NM(1709), SITE(123081), t197536, uint32_t(4)); }); });
(void)({ const Value t197538[] = {P14_79475, get(get(P14_79475, NM(80), SITE(123082)), NM(1025), SITE(123083)), Value(function(w13454, "", 0, {P14_79475}, 2))}; call(G.dress5_3326, undefined, t197538, uint32_t(3)); });
(void)({ const Value t197539 = P14_79475; ({ const Value t197540[] = {({ const Value t197541[] = {TX(12027)}; call(G.arch_3317, undefined, t197541, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.85)}; invoke(t197539, NM(156), SITE(123084), t197540, uint32_t(4)); }); });
(void)({ const Value t197542 = P14_79475; ({ const Value t197543[] = {({ const Value t197544[] = {TX(12028)}; call(G.arch_3317, undefined, t197544, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t197542, NM(156), SITE(123085), t197543, uint32_t(4)); }); });
(void)({ const Value t197545 = P14_79475; ({ const Value t197546[] = {({ const Value t197547[] = {TX(12029)}; call(G.half2_3316, undefined, t197547, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.86), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.8)})})}; invoke(t197545, NM(192), SITE(123086), t197546, uint32_t(4)); }); });
(void)({ const Value t197548 = P14_79475; ({ const Value t197549[] = {({ const Value t197550[] = {TX(12030)}; call(G.half2_3316, undefined, t197550, uint32_t(1)); }), TX(1408), Value(0.75)}; invoke(t197548, NM(154), SITE(123087), t197549, uint32_t(3)); }); });
(void)({ const Value t197551 = P14_79475; ({ const Value t197552[] = {({ const Value t197553[] = {TX(12031)}; call(G.arch_3317, undefined, t197553, uint32_t(1)); }), Value(0.4), TX(1339), Value(0.3)}; invoke(t197551, NM(156), SITE(123088), t197552, uint32_t(4)); }); });
(void)({ const Value t197554 = P14_79475; ({ const Value t197555[] = {({ const Value t197556[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box5_3321, undefined, t197556, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t197554, NM(154), SITE(123089), t197555, uint32_t(2)); }); });
(void)({ const Value t197557 = P14_79475; ({ const Value t197558[] = {({ const Value t197559[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box5_3321, undefined, t197559, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(2318), Value(0.3)})})}; invoke(t197557, NM(192), SITE(123090), t197558, uint32_t(4)); }); });
(void)({ const Value t197560 = P14_79475; ({ const Value t197561[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t197560, NM(709), SITE(123091), t197561, uint32_t(5)); }); });
(void)({ const Value t197562 = P14_79475; ({ const Value t197563[] = {({ const Value t197564[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box5_3321, undefined, t197564, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t197562, NM(169), SITE(123092), t197563, uint32_t(2)); }); });
(void)({ const Value t197565 = P14_79475; ({ const Value t197566[] = {({ const Value t197567[] = {TX(12032)}; call(G.run4_3319, undefined, t197567, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t197565, NM(1709), SITE(123093), t197566, uint32_t(4)); }); });
return undefined;
}
// fold 119283
Value w13513(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79878 = c[0]; Value d_79879 = c[1]; Value t200550 = c[2]; if (t200550.undef()) t200550 = Value(0.34); Value a2_79880 = t200550; Value t200551 = c[3]; if (t200551.undef()) t200551 = Value(1.1); Value w_79881 = t200551; 
return (truthy(get(get(P14_79878, NM(80), SITE(124133)), NM(355), SITE(124134))) ? ({ const Value t200552 = P14_79878; ({ const Value t200553[] = {d_79879, Value((num(w_79881) * 0.34)), (truthy(({ const Value t200554[] = {P14_79878}; call(G.pale_3484, undefined, t200554, uint32_t(1)); })) ? TX(1408) : TX(1551)), Value((num(a2_79880) * (truthy(({ const Value t200555[] = {P14_79878}; call(G.pale_3484, undefined, t200555, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t200552, NM(1709), SITE(124130), t200553, uint32_t(4)); }); }) : (truthy(({ const Value t200560[] = {P14_79878}; call(G.pale_3484, undefined, t200560, uint32_t(1)); })) ? ({ const Value t200556 = P14_79878; ({ const Value t200557[] = {d_79879, Value((num(w_79881) * 0.9)), TX(1408), Value((num(a2_79880) * 0.62))}; invoke(t200556, NM(1709), SITE(124131), t200557, uint32_t(4)); }); }) : ({ const Value t200558 = P14_79878; ({ const Value t200559[] = {d_79879, w_79881, TX(1551), Value((num(a2_79880) * 0.8))}; invoke(t200558, NM(1709), SITE(124132), t200559, uint32_t(4)); }); })));
}
// function 119931
Value w13596(const Call& c) { (void)c;   const Value set7_80286 = c.fn->held_()[0];  Value l_80289 = c[0]; 
return Value(({ Value t201563 = get(l_80289, NM(1), SITE(124365)); equal(t201563, get(set7_80286, NM(62), SITE(124366))); }));
}
// V3 120846
double f13701(Value y_80763) { 
return ({ double t202800 = ((744.0 + (280.0 * (1.0 - (num(y_80763) / 5.6)))) / 1024.0); (t202800 + (less(y_80763, Value(5.5), 1) ? 0.0012 : (less(y_80763, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// function 121826
Value w13768(const Call& c) { (void)c;   Box* s2_81287 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_81287->v = Value(({ Value t204221 = s2_81287->v; double(i32(num(t204221)) ^ i32(double(int32_t(u32(num(s2_81287->v)) << (u32(13.0) & 31))))); })));
(void)(s2_81287->v = Value(({ Value t204222 = s2_81287->v; double(i32(num(t204222)) ^ i32(double(u32(num(s2_81287->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_81287->v = Value(({ Value t204223 = s2_81287->v; double(i32(num(t204223)) ^ i32(double(int32_t(u32(num(s2_81287->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_81287->v)) >> (u32(0.0) & 31)) / 4294967296.0));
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
// function 123242
Value w13912(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_82077 = c.fn->held_()[0];  Value c2_82078 = c[0]; 
return ({ Obj* t206247 = object(5); copyInto(t206247, ({ Value t206248 = G.KIND10_3611; element(t206248, get(c2_82078, NM(107), SITE(128585))); })); copyInto(t206247, look7_82077); copyInto(t206247, c2_82078); t206247->put(NM(198), Value((-num(get(c2_82078, NM(33), SITE(128586)))))); t206247->put(NM(820), ({ const Value t206249 = get(c2_82078, NM(820), SITE(128587)); truthy(t206249) ? t206249 : listed({Value(0.0), Value(0.0)}); })); Value{t206247}; });
}
// function 123251
Value w13917(const Call& c) { (void)c;     Value c2_82086 = c[0]; 
return Value(!truthy(get(c2_82086, NM(513), SITE(128609))));
}
// ring 123829
Value w13987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82498 = c[0]; Value t207184 = c[1]; if (t207184.undef()) t207184 = Value(0.4); Value w_82499 = t207184; Value t207185 = c[2]; if (t207185.undef()) t207185 = TX(1408); Value col_82500 = t207185; Value t207186 = c[3]; if (t207186.undef()) t207186 = Value(0.8); Value a2_82501 = t207186; Value t207187 = c[4]; if (t207187.undef()) t207187 = Value(0.0); Value o_82502 = t207187; 
(void)({ const Value t207188 = get(self, NM(601), SITE(129448)); ({ const Value t207189[] = {({ const Value t207190 = self; ({ const Value t207191[] = {t_82498, Value(true), o_82502}; invoke(t207190, NM(755), SITE(129449), t207191, uint32_t(3)); }); }), w_82499, col_82500, a2_82501}; invoke(t207188, NM(156), SITE(129450), t207189, uint32_t(4)); }); });
return undefined;
}
// strip 123838
Value w13989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_82508 = c[0]; Value h1_82509 = c[1]; Value t207200 = c[2]; if (t207200.undef()) t207200 = Value((-14.0)); Value from3_82510 = t207200; Value t207201 = c[3]; if (t207201.undef()) t207201 = Value(60.0); Value to_82511 = t207201; 
Value a2_82512 = (truthy(({ const Value t207202 = global(NM(126), SITE(129455)); ({ const Value t207203[] = {h0_82508}; invoke(t207202, NM(1505), SITE(129456), t207203, uint32_t(1)); }); })) ? h0_82508 : listed({h0_82508, h0_82508})); Value b_82513 = (truthy(({ const Value t207204 = global(NM(126), SITE(129457)); ({ const Value t207205[] = {h1_82509}; invoke(t207204, NM(1505), SITE(129458), t207205, uint32_t(1)); }); })) ? h1_82509 : listed({h1_82509, h1_82509})); double n3_82514 = 6.0; Value q2_82515 = Value(array()); double m3_82516 = Jmin(num(to_82511), num(add(get(self, NM(305), SITE(129459)), Value(4.0))));
{ double i_82517 = 0.0;
for (; (i_82517 <= n3_82514); (i_82517 = (i_82517 + 1.0))) {
{
double t_82518 = (i_82517 / n3_82514);
(void)({ const Value t207207 = q2_82515; ({ const Value t207208[] = {listed({({ const Value t207209[] = {from3_82510, Value(m3_82516), Value(t_82518)}; call(G.mix9_3640, undefined, t207209, uint32_t(3)); }), ({ const Value t207210[] = {element(a2_82512, 0.0), element(a2_82512, 1.0), Value(t_82518)}; call(G.mix9_3640, undefined, t207210, uint32_t(3)); }), Value(((i_82517 == 0.0) || (i_82517 == n3_82514)))})}; invoke(t207207, NM(5), SITE(129460), t207208, uint32_t(1)); }); });
}
} }
{ double i_82519 = n3_82514;
for (; (i_82519 >= 0.0); (i_82519 = (i_82519 - 1.0))) {
{
double t_82520 = (i_82519 / n3_82514);
(void)({ const Value t207212 = q2_82515; ({ const Value t207213[] = {listed({({ const Value t207214[] = {from3_82510, Value(m3_82516), Value(t_82520)}; call(G.mix9_3640, undefined, t207214, uint32_t(3)); }), ({ const Value t207215[] = {element(b_82513, 0.0), element(b_82513, 1.0), Value(t_82520)}; call(G.mix9_3640, undefined, t207215, uint32_t(3)); }), Value(((i_82519 == 0.0) || (i_82519 == n3_82514)))})}; invoke(t207212, NM(5), SITE(129461), t207213, uint32_t(1)); }); });
}
} }
return q2_82515;
}
// function 124652
Value w14061(const Call& c) { (void)c;   const double m3_82787 = num(c.fn->held_()[0]);  const Value t208343 = listOf(c[0]); Value u_82790 = element(t208343, 0.0); Value v_82791 = element(t208343, 1.0); Value c2_82792 = element(t208343, 2.0); 
return listed({add(u_82790, Value(m3_82787)), v_82791, c2_82792});
}
// function 125636
Value w14140(const Call& c) { (void)c;   const Value C3_83053 = c.fn->held_()[0]; const double mid6_83055 = num(c.fn->held_()[1]); Box* q2_83051 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_83050 = c.fn->held_()[3];  Value c2_83083 = c[0]; 
return Value((equal(get(c2_83083, NM(107), SITE(130843)), TX(12669)) && (equal(get(C3_83053, NM(77), SITE(130852)), TX(32)) ? ({ double t209625 = (mid6_83055 + ({ double t209624 = ({ Value t209623 = get(c2_83083, NM(0), SITE(130844)); (num(t209623) - num(get(c2_83083, NM(97), SITE(130845)))); }); (t209624 * num(get(q2_83051->v, NM(107), SITE(130846)))); })); (t209625 < (num(get(box10_83050, NM(32), SITE(130847))) * 0.44)); }) : ({ double t209628 = (mid6_83055 + ({ Value t209627 = ({ Value t209626 = get(c2_83083, NM(0), SITE(130848)); add(t209626, get(c2_83083, NM(97), SITE(130849))); }); (num(t209627) * num(get(q2_83051->v, NM(107), SITE(130850)))); })); (t209628 > (num(get(box10_83050, NM(32), SITE(130851))) * 0.56)); }))));
}
// Wreck 125992
Value w14162(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_3898;
}
// TAU 126025
Value w14185(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU58_3700);
}
// dog 126040
Value w14200(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog2_3758;
}
// extinguisher 126046
Value w14206(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_3751;
}
// P29 126127
Value w14242(const Call& c) { Globals& G = *now_; (void)c;     Value d_83185 = c[0]; 
Value q2_83186 = ({ const Value t209833 = G.paths_3706; ({ const Value t209834[] = {d_83185}; invoke(t209833, NM(147), SITE(130979), t209834, uint32_t(1)); }); });
if (!truthy(q2_83186)) {
(void)({ const Value t209835 = G.paths_3706; ({ const Value t209836[] = {d_83185, (q2_83186 = ({ const Value t209837[] = {d_83185}; construct(global(NM(342), SITE(130980)), t209837, uint32_t(1)); }))}; invoke(t209835, NM(150), SITE(130981), t209836, uint32_t(2)); }); });
}
return q2_83186;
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
// hand5 126806
Value f14320(double u_83498, double l_83499, double w_83500, Value c2_83501, Value p_83492) { Globals& G = *now_; if (missing(c2_83501)) c2_83501 = G.INK5_3704; 
return ({ const Value t210684 = p_83492; ({ const Value t210685[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_83498 * G.TAU58_3700)) * l_83499)), Value((std::cos((u_83498 * G.TAU58_3700)) * l_83499))})}), c2_83501, Value(w_83500)}; invoke(t210684, NM(156), SITE(131470), t210685, uint32_t(3)); }); });
}
// function 126901
Value w14335(const Call& c) { (void)c;     Value p2_83548 = c[0]; 
return ({ const Value t210839 = p2_83548; ({ const Value t210840[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(13157), Value(1.0), Value(0.01)}; invoke(t210839, NM(97), SITE(131565), t210840, uint32_t(7)); }); });
}
// function 127409
Value w14401(const Call& c) { (void)c;     Value q2_83721 = c[0]; 
return Value(({ Value t211239 = get(q2_83721, NM(1143), SITE(131797)); less(t211239, get(q2_83721, NM(839), SITE(131798)), 0); }));
}
// constructor 128380
Value w14475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t211875 = 2.0; set(self, NM(395), Value(t211875), SITE(132140)); t211875; });
(void)({ const Value t211876 = Value(object()); set(self, NM(1276), t211876, SITE(132141)); t211876; });
(void)({ const Value t211877 = Value(array()); set(self, NM(101), t211877, SITE(132142)); t211877; });
(void)({ const Value t211878 = made(SHAPE(1996), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1305), t211878, SITE(132143)); t211878; });
(void)({ const Value t211879 = Value(object()); set(self, NM(2159), t211879, SITE(132144)); t211879; });
(void)({ const Value t211881 = ({ const Value t211880[] = {Value(6.0)}; construct(global(NM(485), SITE(132145)), t211880, uint32_t(1)); }); set(self, NM(2925), t211881, SITE(132146)); t211881; });
(void)({ const Value t211882 = listed({Value(0.0), Value(0.0)}); set(self, NM(568), t211882, SITE(132147)); t211882; });
(void)({ const Value t211883 = construct(G.Heat_3803, nullptr, uint32_t(0)); set(self, NM(2175), t211883, SITE(132148)); t211883; });
(void)({ const Value t211884 = made(SHAPE(1997), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2268), t211884, SITE(132149)); t211884; });
(void)({ const Value t211885 = null; set(self, NM(2927), t211885, SITE(132150)); t211885; });
(void)({ const double t211886 = 0.0; set(self, NM(507), Value(t211886), SITE(132151)); t211886; });
(void)({ const double t211887 = 0.0; set(self, NM(141), Value(t211887), SITE(132152)); t211887; });
(void)({ const double t211888 = 0.0; set(self, NM(94), Value(t211888), SITE(132153)); t211888; });
(void)({ const double t211889 = (-0.5); set(self, NM(237), Value(t211889), SITE(132154)); t211889; });
(void)({ const Value t211890 = Value(object()); set(self, NM(907), t211890, SITE(132155)); t211890; });
(void)({ const Value t211891 = null; set(self, NM(3176), t211891, SITE(132156)); t211891; });
(void)({ const double t211892 = 0.0; set(self, NM(3177), Value(t211892), SITE(132157)); t211892; });
(void)({ const Value t211893 = self; invoke(t211893, NM(2869), SITE(132158), nullptr, uint32_t(0)); });
return self;
}
// riderFlies 128642
Value w14493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_84134 = get(self, NM(2003), SITE(132579)); Value X_84135 = ({ const Value t212288 = get(self, NM(82), SITE(132580)); truthy(t212288) ? t212288 : get(self, NM(507), SITE(132581)); }); Value S37_84136 = element(get(self, NM(512), SITE(132582)), 1.0); Value l_84137 = get(get(self, NM(99), SITE(132583)), NM(607), SITE(132584)); Value x_84138 = ({ double t212289 = (num(X_84135) - num(get(get(self, NM(2927), SITE(132585)), NM(507), SITE(132586)))); add(Value(t212289), element(get(self, NM(512), SITE(132587)), 0.0)); }); Value a2_84139 = ({ const Value t212290 = self; ({ const Value t212291[] = {x_84138, Value(1.0)}; invoke(t212290, NM(1072), SITE(132588), t212291, uint32_t(2)); }); }); Value deep4_84140 = ({ const Value t212292[] = {Value(({ double t212294 = ({ Value t212293 = get(c2_84134, NM(141), SITE(132589)); (num(t212293) * num(get(c2_84134, NM(141), SITE(132590)))); }); (t212294 / ((2.0 * 11.0) * G.G11_3806)); })), Value(0.25), Value(1.9)}; call(G.clamp18_3810, undefined, t212292, uint32_t(3)); }); double T4_84141 = Jmax(0.12, ({ double t212295 = (2.0 * num(add(Value(1.2), deep4_84140))); (t212295 / Jmax(3.0, num(get(c2_84134, NM(141), SITE(132591))))); })); double land_84142 = (num(add(X_84135, deep4_84140)) - 0.25); double sit2_84143 = (num(X_84135) - 0.35); Value W6_84144 = get(get(self, NM(99), SITE(132592)), NM(174), SITE(132593));
(void)({ const bool t212296 = false; set(get(self, NM(2268), SITE(132594)), NM(1072), Value(t212296), SITE(132595)); t212296; });
(void)({ const bool t212297 = true; set(self, NM(2201), Value(t212297), SITE(132596)); t212297; });
(void)({ const Value t212298 = a2_84139; ({ const Value t212299[] = {({ Arr* t212300 = array(2); t212300->push(({ const Value t212301[] = {Value(0.0), listed({({ const Value t212302[] = {Value(0.0), x_84138, S37_84136, l_84137, Value(0.0), listed({Value(0.2), Value((num(S37_84136) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_84136) - 0.53)), Value((-10.0))}), W6_84144, W6_84144, Value(0.0)}; call(G.key3_3854, undefined, t212302, uint32_t(10)); }), ({ const Value t212303[] = {Value((T4_84141 * 0.5)), ({ const Value t212304[] = {x_84138, Value(land_84142), Value(0.5)}; call(G.mix13_3811, undefined, t212304, uint32_t(3)); }), add(S37_84136, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S37_84136) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S37_84136) - 0.28)), Value((-60.0))}), TX(452), TX(2563), Value(0.0)}; call(G.key3_3854, undefined, t212303, uint32_t(10)); }), ({ const Value t212305[] = {Value(T4_84141), Value(land_84142), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(13227), TX(922), Value(0.0)}; call(G.key3_3854, undefined, t212305, uint32_t(10)); }), ({ const Value t212306[] = {Value((T4_84141 + 0.4)), ({ const Value t212307[] = {Value(land_84142), Value(sit2_84143), Value(0.35)}; call(G.mix13_3811, undefined, t212307, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(2563), TX(2563), Value(40.0)}; call(G.key3_3854, undefined, t212306, uint32_t(10)); }), ({ const Value t212308[] = {Value((T4_84141 + 1.0)), Value((sit2_84143 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_3825), Value(0.0)}), TX(13229), TX(13229), Value(150.0)}; call(G.key3_3854, undefined, t212308, uint32_t(10)); }), ({ const Value t212309[] = {Value((T4_84141 + 1.3)), Value(sit2_84143), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_3825), Value(34.0)}), listed({Value(0.44), Value(G.AN_3825), Value(6.0)}), TX(13229), TX(13229), Value(180.0)}; call(G.key3_3854, undefined, t212309, uint32_t(10)); })}), Value(true)}; call(G.clip_3869, undefined, t212301, uint32_t(3)); })); spread(t212300, (truthy(({ const Value t212326 = self; ({ const Value t212327[] = {get(self, NM(907), SITE(132603))}; invoke(t212326, NM(3212), SITE(132604), t212327, uint32_t(1)); }); })) ? ({ Arr* t212310 = array(3); t212310->push(({ const Value t212311[] = {TX(847), Value(0.35)}; call(G.act_3867, undefined, t212311, uint32_t(2)); })); t212310->push(({ const Value t212312[] = {Value(sit2_84143), ({ const Value t212313 = self; ({ const Value t212314[] = {Value(1.55)}; invoke(t212313, NM(3213), SITE(132597), t212314, uint32_t(1)); }); }), Value(false)}; call(G.clip_3869, undefined, t212312, uint32_t(3)); })); spread(t212310, ({ const Value t212315 = self; ({ const Value t212316[] = {TX(7680), get(self, NM(907), SITE(132598)), Value(true)}; invoke(t212315, NM(1290), SITE(132599), t212316, uint32_t(3)); }); })); Value{t212310}; }) : ({ Arr* t212317 = array(4); t212317->push(({ const Value t212318[] = {TX(847), Value((less(get(c2_84134, NM(1838), SITE(132600)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_3867, undefined, t212318, uint32_t(2)); })); t212317->push(({ const Value t212319[] = {Value(sit2_84143), ({ const Value t212320 = self; ({ const Value t212321[] = {Value(1.0)}; invoke(t212320, NM(3213), SITE(132601), t212321, uint32_t(1)); }); }), Value(false)}; call(G.clip_3869, undefined, t212319, uint32_t(3)); })); t212317->push(({ const Value t212322[] = {TX(1649), ({ const Value t212323[] = {Value(1.6), Value(2.6)}; call(G.between3_3053, undefined, t212323, uint32_t(2)); })}; call(G.act_3867, undefined, t212322, uint32_t(2)); })); spread(t212317, ({ const Value t212324 = self; ({ const Value t212325[] = {TX(7680)}; invoke(t212324, NM(1290), SITE(132602), t212325, uint32_t(1)); }); })); Value{t212317}; }))); Value{t212300}; })}; invoke(t212298, NM(3214), SITE(132605), t212299, uint32_t(1)); }); });
return undefined;
}
// beam 129210
Value w14533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84426 = c[0]; Value v_84427 = c[1]; 
Value k_84428 = get(v_84427, NM(107), SITE(133512));
{ double i_84429 = 0.0;
for (; (i_84429 < 2.0); (i_84429 = (i_84429 + 1.0))) {
{
double m3_84430 = (truthy(i_84429) ? 0.0 : (-0.178)); bool on13_84431 = (less(get(self, NM(507), SITE(133513)), Value((m3_84430 - 0.02)), 3) && (({ Value t213512 = get(self, NM(507), SITE(133514)); (num(t213512) - ({ Value t213511 = get(get(self, NM(2927), SITE(133515)), NM(507), SITE(133516)); (num(t213511) - num(get(get(self, NM(2927), SITE(133517)), NM(509), SITE(133518)))); })); }) < m3_84430)); Value p_84432 = ({ const Value t213513 = v_84427; ({ const Value t213514[] = {Value(m3_84430)}; invoke(t213513, NM(76), SITE(133519), t213514, uint32_t(1)); }); }); double h4_84433 = Jmax(4.0, (0.1 * num(k_84428)));
(void)({ const Value t213515 = TX(4714); set(x_84426, NM(131), t213515, SITE(133520)); t213515; });
(void)({ const double t213516 = 1.0; set(x_84426, NM(135), Value(t213516), SITE(133521)); t213516; });
(void)({ const Value t213517 = x_84426; invoke(t213517, NM(132), SITE(133522), nullptr, uint32_t(0)); });
(void)({ const Value t213518 = x_84426; ({ const Value t213519[] = {p_84432, get(v_84427, NM(33), SITE(133523))}; invoke(t213518, NM(139), SITE(133524), t213519, uint32_t(2)); }); });
(void)({ const Value t213520 = x_84426; ({ const Value t213521[] = {p_84432, Value((num(get(v_84427, NM(33), SITE(133525))) - h4_84433))}; invoke(t213520, NM(138), SITE(133526), t213521, uint32_t(2)); }); });
(void)({ const Value t213522 = x_84426; invoke(t213522, NM(136), SITE(133527), nullptr, uint32_t(0)); });
(void)({ const Value t213523 = (on13_84431 ? TX(1445) : TX(2254)); set(x_84426, NM(49), t213523, SITE(133528)); t213523; });
(void)({ const Value t213524 = x_84426; invoke(t213524, NM(132), SITE(133529), nullptr, uint32_t(0)); });
(void)({ const Value t213525 = x_84426; ({ const Value t213526[] = {p_84432, Value((num(get(v_84427, NM(33), SITE(133530))) - h4_84433)), Value(Jmax(1.1, (0.04 * num(k_84428)))), Value(0.0), Value(G.TAU60_3804)}; invoke(t213525, NM(146), SITE(133531), t213526, uint32_t(5)); }); });
(void)({ const Value t213527 = x_84426; invoke(t213527, NM(134), SITE(133532), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// Y 129786
double f14567(Value q2_84760, Value y_84745, Value k_84746) { 
return (num(y_84745) - (num(q2_84760) * num(k_84746)));
}
// strip4 130509
Value w14612(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_85115 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_85111 = c.fn->held_()[1]; const Value A3_85106 = c.fn->held_()[2]; const Value q2_85107 = c.fn->held_()[3]; const Value e_85112 = c.fn->held_()[4];  Value x02_85120 = c[0]; Value z0_85121 = c[1]; Value x12_85122 = c[2]; Value z1_85123 = c[3]; Value w_85124 = c[4]; Value c2_85125 = c[5]; Value a2_85126 = c[6]; 
if (({ Value t215399 = add(j_85115->v, Value(54.0)); less(t215399, lengthOf(l_85111, SITE(135249)), 1); })) {
return undefined;
}
double n3_85127 = ({ const double t215401 = ({ double t215400 = (num(x12_85122) - num(x02_85120)); Jhypot(t215400, (num(z1_85123) - num(z0_85121))); }); truthy(t215401) ? t215401 : 1.0; }); double ox_85128 = (((-(num(z1_85123) - num(z0_85121))) / n3_85127) * num(w_85124)); double oz_85129 = (((num(x12_85122) - num(x02_85120)) / n3_85127) * num(w_85124)); Value p_85130 = listed({({ const Value t215402 = self; ({ const Value t215403[] = {A3_85106, q2_85107, Value((num(x02_85120) - ox_85128)), Value((num(z0_85121) - oz_85129)), Value(0.022)}; invoke(t215402, NM(6), SITE(135250), t215403, uint32_t(5)); }); }), ({ const Value t215404 = self; ({ const Value t215405[] = {A3_85106, q2_85107, Value((num(x12_85122) - ox_85128)), Value((num(z1_85123) - oz_85129)), Value(0.022)}; invoke(t215404, NM(6), SITE(135251), t215405, uint32_t(5)); }); }), ({ const Value t215406 = self; ({ const Value t215407[] = {A3_85106, q2_85107, add(x12_85122, Value(ox_85128)), add(z1_85123, Value(oz_85129)), Value(0.022)}; invoke(t215406, NM(6), SITE(135252), t215407, uint32_t(5)); }); }), ({ const Value t215408 = self; ({ const Value t215409[] = {A3_85106, q2_85107, add(x02_85120, Value(ox_85128)), add(z0_85121, Value(oz_85129)), Value(0.022)}; invoke(t215408, NM(6), SITE(135253), t215409, uint32_t(5)); }); })});
for (Walk t215410(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t215410.next();) { const Value t215411 = listOf(t215410.now()); Value i_85131 = element(t215411, 0.0); Value v_85132 = element(t215411, 1.0);
{
(void)({ double t215415 = ({ const double t215413 = num(j_85115->v); j_85115->v = Value((t215413 + 1.0)); t215413; }); ({ const double t215414 = ({ Value t215412 = element(element(p_85130, i_85131), 0.0); (num(t215412) - num(element(e_85112, 0.0))); }); put(l_85111, Value(t215415), Value(t215414)); t215414; }); });
(void)({ double t215419 = ({ const double t215417 = num(j_85115->v); j_85115->v = Value((t215417 + 1.0)); t215417; }); ({ const double t215418 = ({ Value t215416 = element(element(p_85130, i_85131), 1.0); (num(t215416) - num(element(e_85112, 1.0))); }); put(l_85111, Value(t215419), Value(t215418)); t215418; }); });
(void)({ double t215423 = ({ const double t215421 = num(j_85115->v); j_85115->v = Value((t215421 + 1.0)); t215421; }); ({ const double t215422 = ({ Value t215420 = element(element(p_85130, i_85131), 2.0); (num(t215420) - num(element(e_85112, 2.0))); }); put(l_85111, Value(t215423), Value(t215422)); t215422; }); });
(void)({ const double t215425 = 0.0; put(l_85111, Value(({ const double t215424 = num(j_85115->v); j_85115->v = Value((t215424 + 1.0)); t215424; })), Value(t215425)); t215425; });
(void)({ const Value t215427 = v_85132; put(l_85111, Value(({ const double t215426 = num(j_85115->v); j_85115->v = Value((t215426 + 1.0)); t215426; })), t215427); t215427; });
(void)({ double t215430 = ({ const double t215428 = num(j_85115->v); j_85115->v = Value((t215428 + 1.0)); t215428; }); ({ const Value t215429 = element(c2_85125, 0.0); put(l_85111, Value(t215430), t215429); t215429; }); });
(void)({ double t215433 = ({ const double t215431 = num(j_85115->v); j_85115->v = Value((t215431 + 1.0)); t215431; }); ({ const Value t215432 = element(c2_85125, 1.0); put(l_85111, Value(t215433), t215432); t215432; }); });
(void)({ double t215436 = ({ const double t215434 = num(j_85115->v); j_85115->v = Value((t215434 + 1.0)); t215434; }); ({ const Value t215435 = element(c2_85125, 2.0); put(l_85111, Value(t215436), t215435); t215435; }); });
(void)({ const Value t215438 = a2_85126; put(l_85111, Value(({ const double t215437 = num(j_85115->v); j_85115->v = Value((t215437 + 1.0)); t215437; })), t215438); t215438; });
}
}
return undefined;
}
// verdict 132491
Value w14813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t217821 = c[0]; needObject(t217821); Value t217822 = get(t217821, NM(1923), SITE(137705)); if (t217822.undef()) t217822 = null; Value margin_85910 = t217822; Value t217823 = get(t217821, NM(2212), SITE(137706)); if (t217823.undef()) t217823 = Value(false); Value record_85911 = t217823; Value t217824 = get(t217821, NM(1908), SITE(137707)); if (t217824.undef()) t217824 = null; Value best2_85912 = t217824; Value t217825 = get(t217821, NM(1919), SITE(137708)); if (t217825.undef()) t217825 = get(get(self, NM(907), SITE(137709)), NM(1919), SITE(137710)); Value et_85913 = t217825; Value t217826 = get(t217821, NM(1679), SITE(137711)); if (t217826.undef()) t217826 = Value(false); Value foul_85914 = t217826; 
Value n3_85915 = get(self, NM(907), SITE(137712)); Value p_85916 = get(self, NM(2961), SITE(137713)); Value L2_85917 = get(self, NM(3344), SITE(137714)); Value W6_85918 = get(self, NM(1010), SITE(137715)); Value I2_85919 = get(self, NM(3328), SITE(137716));
if (truthy(get(n3_85915, NM(3360), SITE(137717)))) {
return undefined;
}
(void)({ const bool t217827 = true; set(n3_85915, NM(3360), Value(t217827), SITE(137718)); t217827; });
(void)({ const double t217828 = 0.0; set(p_85916, NM(1512), Value(t217828), SITE(137719)); t217828; });
(void)({ const double t217829 = 0.0; set(self, NM(3333), Value(t217829), SITE(137720)); t217829; });
if (truthy(foul_85914)) {
{
(void)({ const Value t217830 = self; ({ const Value t217831[] = {Value(0.5), Value(1.0), listed({TX(13464), TX(13465), TX(955)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t217830, NM(3346), SITE(137721), t217831, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t217832 = 0.0; set(p_85916, NM(3335), Value(t217832), SITE(137722)); t217832; });
(void)({ const double t217833 = 0.0; set(p_85916, NM(3337), Value(t217833), SITE(137723)); t217833; });
bool close3_85920 = (!looseEqual(margin_85910, null) && (std::fabs(num(margin_85910)) < 0.12)); bool won_85921 = (!looseEqual(margin_85910, null) && less(margin_85910, Value(0.0), 1));
if (!looseEqual(margin_85910, null)) {
(void)({ const Value t217834 = (won_85921 ? add(get(p_85916, NM(1903), SITE(137724)), Value(1.0)) : Value(0.0)); set(p_85916, NM(1903), t217834, SITE(137725)); t217834; });
}
Value big3_85922 = ({ const Value t217835[] = {Value(({ double t217840 = ({ double t217839 = ({ double t217836 = (((truthy(record_85911) ? 0.55 : 0.0) + (close3_85920 ? 0.4 : 0.0)) + (won_85921 ? 0.25 : 0.0)); (t217836 + (num(L2_85917) * 0.3)); }); (t217839 + (truthy(({ const Value t217838 = ({ const Value t217837 = best2_85912; !truthy(t217837) ? t217837 : et_85913; }); !truthy(t217838) ? t217838 : Value(less(et_85913, Value((num(best2_85912) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t217840 + (num(get(n3_85915, NM(1357), SITE(137726))) * 0.1)); }))}; call(G.lim2_3967, undefined, t217835, uint32_t(1)); });
if (truthy(get(n3_85915, NM(1211), SITE(137727)))) {
return undefined;
}
if (truthy(get(n3_85915, NM(921), SITE(137728)))) {
{
(void)({ const Value t217841 = self; ({ const Value t217842[] = {Value(0.6), Value(2.0), TX(955), made(SHAPE(2067), {Value(0.3), Value(1.5)})}; invoke(t217841, NM(3346), SITE(137729), t217842, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_85915, NM(1384), SITE(137730)))) {
{
bool kept14_85923 = false;
for (Walk t217843(({ Arr* t217844 = array(1); spread(t217844, get(self, NM(1323), SITE(137731))); Value{t217844}; })); t217843.next();) { Value v_85924 = t217843.now();
if (equal(get(v_85924, NM(1960), SITE(137732)), TX(772))) {
{
(void)({ const Value t217845 = self; ({ const Value t217846[] = {v_85924, Value((kept14_85923 ? 0.5 : 0.95))}; invoke(t217845, NM(881), SITE(137733), t217846, uint32_t(2)); }); });
(void)(kept14_85923 = true);
}
}
}
}
} else {
(void)({ const Value t217847 = self; ({ const Value t217848[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t217847, NM(1971), SITE(137734), t217848, uint32_t(3)); }); });
}
if (truthy(({ const Value t217849 = get(n3_85915, NM(1820), SITE(137735)); !truthy(t217849) ? t217849 : Value(!truthy(record_85911)); }))) {
{
(void)({ const Value t217850 = self; ({ const Value t217851[] = {Value(2.0), listed({TX(955), TX(772)}), made(SHAPE(2062), {Value(0.5)})}; invoke(t217850, NM(2577), SITE(137736), t217851, uint32_t(3)); }); });
return undefined;
}
}
if (less(big3_85922, Value(0.75), 1)) {
{
(void)({ const double t217852 = 1.0; set(self, NM(3332), Value(t217852), SITE(137737)); t217852; });
(void)({ const Value t217853 = self; ({ const Value t217854[] = {Value(2.0), TX(772), made(SHAPE(2068), {big3_85922, Value((truthy(get(n3_85915, NM(1384), SITE(137738))) ? 0.0 : 1.0))})}; invoke(t217853, NM(2577), SITE(137739), t217854, uint32_t(3)); }); });
(void)({ const Value t217855 = self; ({ const Value t217856[] = {Value(0.75), Value(2.0), listed({TX(772), TX(955)}), made(SHAPE(2067), {big3_85922, Value((1.6 + (num(({ const Value t217857 = self; invoke(t217857, NM(1274), SITE(137740), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t217855, NM(3346), SITE(137741), t217856, uint32_t(4)); }); });
(void)({ const Value t217858 = self; ({ const Value t217859[] = {Value(0.7), Value(2.0), TX(13471), made(SHAPE(2064), {Value((2.6 + (1.6 * num(({ const Value t217860 = self; invoke(t217860, NM(1274), SITE(137742), nullptr, uint32_t(0)); })))))})}; invoke(t217858, NM(3346), SITE(137743), t217859, uint32_t(4)); }); });
(void)({ const Value t217861 = self; ({ const Value t217862[] = {Value((truthy(({ const Value t217863 = record_85911; truthy(t217863) ? t217863 : Value(close3_85920); })) ? 0.9 : 0.3)), Value(2.0), TX(13461), made(SHAPE(2064), {Value((7.0 + (2.5 * num(({ const Value t217864 = self; invoke(t217864, NM(1274), SITE(137744), nullptr, uint32_t(0)); })))))})}; invoke(t217861, NM(3346), SITE(137745), t217862, uint32_t(4)); }); });
(void)({ const Value t217865 = self; ({ const Value t217866[] = {Value((0.3 + (num(W6_85918) * 0.6))), Value(2.0), listed({TX(302), TX(1203), TX(13459), TX(13472)}), made(SHAPE(2064), {add(Value(1.2), ({ const Value t217867 = self; invoke(t217867, NM(1274), SITE(137746), nullptr, uint32_t(0)); }))})}; invoke(t217865, NM(3346), SITE(137747), t217866, uint32_t(4)); }); });
if (truthy(record_85911)) {
{
(void)({ const Value t217868 = self; ({ const Value t217869[] = {Value((num(W6_85918) * 0.8)), Value(2.0), listed({TX(302), TX(13472), TX(1203)}), made(SHAPE(2064), {Value((3.6 + (num(({ const Value t217870 = self; invoke(t217870, NM(1274), SITE(137748), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t217868, NM(3346), SITE(137749), t217869, uint32_t(4)); }); });
if ((({ Value t217871 = get(self, NM(304), SITE(137750)); (num(t217871) - num(get(p_85916, NM(3338), SITE(137751)))); }) > 4.0)) {
{
(void)({ const Value t217872 = get(self, NM(304), SITE(137752)); set(p_85916, NM(3338), t217872, SITE(137753)); t217872; });
(void)({ const Value t217873 = self; ({ const Value t217874[] = {Value((num(W6_85918) * 0.5)), Value(2.0), TX(13470), made(SHAPE(2066), {Value(7.0), Value(0.7)})}; invoke(t217873, NM(3346), SITE(137754), t217874, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big3_85922, Value(0.35), 1)) {
{
(void)({ const double t217875 = Jmax(num(get(self, NM(3332), SITE(137755))), 0.75); set(self, NM(3332), Value(t217875), SITE(137756)); t217875; });
(void)({ const Value t217876 = self; ({ const Value t217877[] = {Value(2.0), ((close3_85920 && !won_85921) ? listed({TX(772), TX(13460)}) : listed({TX(772), TX(772), TX(955)})), made(SHAPE(2062), {big3_85922})}; invoke(t217876, NM(2577), SITE(137757), t217877, uint32_t(3)); }); });
(void)({ const Value t217878 = self; ({ const Value t217879[] = {Value(0.4), Value(2.0), TX(955), made(SHAPE(2067), {Value((num(big3_85922) * 0.8)), Value(2.4)})}; invoke(t217878, NM(3346), SITE(137758), t217879, uint32_t(4)); }); });
if ((won_85921 || looseEqual(margin_85910, null))) {
(void)({ const Value t217880 = self; ({ const Value t217881[] = {Value(0.2), Value(2.0), TX(13471), made(SHAPE(2064), {Value((2.6 + (1.6 * num(({ const Value t217882 = self; invoke(t217882, NM(1274), SITE(137759), nullptr, uint32_t(0)); })))))})}; invoke(t217880, NM(3346), SITE(137760), t217881, uint32_t(4)); }); });
} else {
(void)({ const Value t217883 = self; ({ const Value t217884[] = {Value((close3_85920 ? 0.4 : 0.15)), Value(2.0), TX(13468), made(SHAPE(2064), {Value((2.6 + (1.4 * num(({ const Value t217885 = self; invoke(t217885, NM(1274), SITE(137761), nullptr, uint32_t(0)); })))))})}; invoke(t217883, NM(3346), SITE(137762), t217884, uint32_t(4)); }); });
}
(void)({ const Value t217886 = self; ({ const Value t217887[] = {Value((num(W6_85918) * 0.4)), Value(2.0), listed({TX(1203), TX(13459), TX(302)}), made(SHAPE(2064), {Value((1.0 + (num(({ const Value t217888 = self; invoke(t217888, NM(1274), SITE(137763), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t217886, NM(3346), SITE(137764), t217887, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t217889 = get(self, NM(3349), SITE(137765)); !truthy(t217889) ? t217889 : Value(less(I2_85919, Value(0.2), 1)); }))) {
{
(void)({ const Value t217890 = self; ({ const Value t217891[] = {Value(2.0), listed({TX(712), TX(772), TX(955)}), made(SHAPE(2062), {Value(0.4)})}; invoke(t217890, NM(2577), SITE(137766), t217891, uint32_t(3)); }); });
(void)({ const Value t217892 = self; ({ const Value t217893[] = {Value(0.4), Value(2.0), TX(955), made(SHAPE(2067), {Value(0.2), Value(2.0)})}; invoke(t217892, NM(3346), SITE(137767), t217893, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_85910, null) && less(margin_85910, Value((-0.8)), 0))) {
{
(void)({ const Value t217894 = self; ({ const Value t217895[] = {Value(0.6), Value(1.0), listed({TX(955), TX(13465), TX(955)}), made(SHAPE(2062), {Value(0.15)})}; invoke(t217894, NM(3346), SITE(137768), t217895, uint32_t(4)); }); });
(void)({ const Value t217896 = self; ({ const Value t217897[] = {Value(0.12), Value(1.0), TX(13468), made(SHAPE(2064), {Value(1.2)})}; invoke(t217896, NM(3346), SITE(137769), t217897, uint32_t(4)); }); });
}
} else {
if (won_85921) {
(void)({ const Value t217898 = self; ({ const Value t217899[] = {Value(2.0), listed({TX(955), TX(955), TX(772)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t217898, NM(2577), SITE(137770), t217899, uint32_t(3)); }); });
} else {
(void)({ const Value t217900 = self; ({ const Value t217901[] = {Value(0.7), Value(1.0), listed({TX(955), TX(955), TX(772)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t217900, NM(3346), SITE(137771), t217901, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// moods 132793
Value w14832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85979 = c[0]; Value dt_85980 = c[1]; Value ph_85981 = c[2]; 

(void)({ const Value t218262 = ({ Value t218260 = get(self, NM(3332), SITE(138136)); double t218261 = (0.15 + (0.15 * num(get(self, NM(3344), SITE(138137))))); f14833(t218260, t218261, (equal(ph_85981, Value(G.RUN2_3953)) ? 14.0 : 7.0), dt_85980); }); set(self, NM(3332), t218262, SITE(138138)); t218262; });
if (truthy(({ const Value t218264 = ({ const Value t218263 = get(self, NM(3333), SITE(138139)); !truthy(t218263) ? t218263 : Value(!equal(ph_85981, Value(G.TREE3_3952))); }); !truthy(t218264) ? t218264 : Value(!equal(ph_85981, Value(G.READY_3951))); }))) {
(void)({ const double t218265 = 0.0; set(self, NM(3333), Value(t218265), SITE(138140)); t218265; });
}
if (truthy(({ const Value t218269 = ({ const Value t218266 = get(self, NM(3333), SITE(138141)); !truthy(t218266) ? t218266 : Value(equal(ph_85981, Value(G.READY_3951))); }); !truthy(t218269) ? t218269 : Value((({ Value t218268 = get(self, NM(93), SITE(138142)); (num(t218268) - num(({ const Value t218267 = get(self, NM(3345), SITE(138143)); truthy(t218267) ? t218267 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t218270 = 0.0; set(self, NM(3333), Value(t218270), SITE(138144)); t218270; });
}
if (truthy(get(self, NM(1999), SITE(138145)))) {
{
(void)({ const Value t218272 = add(({ const Value t218271 = get(self, NM(3334), SITE(138146)); truthy(t218271) ? t218271 : Value(0.0); }), dt_85980); set(self, NM(3334), t218272, SITE(138147)); t218272; });
(void)({ const Value t218273 = self; const Value t218275 = get(t218273, NM(1416), SITE(138148)); const double t218276 = (num(t218275) - num(dt_85980)); set(t218273, NM(1416), Value(t218276), SITE(138149)); t218276; });
if (less(get(self, NM(1416), SITE(138150)), Value(0.0), 2)) {
(void)({ const double t218278 = Jmax(0.0, ({ Value t218277 = get(self, NM(1999), SITE(138151)); (num(t218277) - (num(dt_85980) / 5.0)); })); set(self, NM(1999), Value(t218278), SITE(138152)); t218278; });
}
}
}
return undefined;
}
// hours 133238
Value w14900(const Call& c) { Globals& G = *now_; (void)c;     Value e_86202 = c[0]; Value a2_86203 = c[1]; Value b_86204 = c[2]; Value t219041 = c[3]; if (t219041.undef()) t219041 = Value(0.25); Value f3_86205 = t219041; 
return Value(({ Value t219044 = ({ const Value t219042[] = {get(e_86202, NM(68), SITE(138901)), Value((num(a2_86203) - num(f3_86205))), a2_86203}; call(G.up3_3973, undefined, t219042, uint32_t(3)); }); (num(t219044) * (1.0 - num(({ const Value t219043[] = {get(e_86202, NM(68), SITE(138902)), b_86204, add(b_86204, f3_86205)}; call(G.up3_3973, undefined, t219043, uint32_t(3)); })))); }));
}
// function 133255
Value w14914(const Call& c) { (void)c;     Value e_86221 = c[0]; 
return Value((({ double t219151 = ({ Value t219148 = ({ Value t219146 = ({ Value t219142 = ({ const Value t219138 = e_86221; ({ const Value t219139[] = {TX(97)}; invoke(t219138, NM(6), SITE(138948), t219139, uint32_t(1)); }); }); add(t219142, Value((0.6 * num(({ const Value t219140 = e_86221; ({ const Value t219141[] = {Value(700.0)}; invoke(t219140, NM(173), SITE(138949), t219141, uint32_t(1)); }); }))))); }); add(t219146, Value(({ double t219145 = (0.4 * num(({ const Value t219143 = e_86221; ({ const Value t219144[] = {TX(1617)}; invoke(t219143, NM(6), SITE(138950), t219144, uint32_t(1)); }); }))); (t219145 * double(equal(get(e_86221, NM(62), SITE(138951)), TX(19)))); }))); }); (num(t219148) * ({ double t219147 = (num(get(e_86221, NM(3414), SITE(138952))) * 1.6); (t219147 + (0.5 * num(get(e_86221, NM(223), SITE(138953))))); })); }); (t219151 * num(({ const Value t219149 = e_86221; ({ const Value t219150[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t219149, NM(368), SITE(138954), t219150, uint32_t(3)); }); }))); }) * 0.8));
}
// function 133363
Value w15015(const Call& c) { Globals& G = *now_; (void)c;     Value e_86322 = c[0]; 
return Value((({ double t219857 = ({ double t219855 = ({ Value t219852 = ({ const Value t219849 = e_86322; ({ const Value t219850[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t219849, NM(368), SITE(139302), t219850, uint32_t(3)); }); }); (num(t219852) * num(({ Value t219851 = get(e_86322, NM(292), SITE(139303)); add(t219851, Value((0.8 * num(get(e_86322, NM(3415), SITE(139304)))))); }))); }); (t219855 * num(({ const Value t219853 = e_86322; ({ const Value t219854[] = {TX(13171), TX(168), TX(97)}; invoke(t219853, NM(6), SITE(139305), t219854, uint32_t(3)); }); }))); }); (t219857 * num(({ const Value t219856[] = {get(e_86322, NM(70), SITE(139306)), Value(9.0), Value(14.0)}; call(G.up3_3973, undefined, t219856, uint32_t(3)); }))); }) * 1.3));
}
// function 133411
Value w15060(const Call& c) { Globals& G = *now_; (void)c;     Value e_86367 = c[0]; 
return Value((({ Value t220251 = ({ const Value t220248[] = {e_86367, TX(13517), TX(7431), TX(1760), TX(13519), TX(6801)}; call(G.at9_3975, undefined, t220248, uint32_t(6)); }); (num(t220251) * num(({ Value t220250 = ({ Value t220249 = get(e_86367, NM(223), SITE(139466)); add(t220249, get(e_86367, NM(3415), SITE(139467))); }); add(t220250, Value((0.5 * num(get(e_86367, NM(3414), SITE(139468)))))); }))); }) * 0.7));
}
// function 133429
Value w15076(const Call& c) { (void)c;     Value e_86383 = c[0]; 
return Value((equal(get(e_86383, NM(392), SITE(139525)), TX(1639)) ? 0.8 : (equal(get(e_86383, NM(392), SITE(139524)), TX(1964)) ? 0.2 : 0.0)));
}
// function 133544
Value w15133(const Call& c) { (void)c;     Value e_86448 = c[0]; 
return Value((({ double t220572 = ({ double t220569 = ({ Value t220566 = ({ const Value t220564 = e_86448; ({ const Value t220565[] = {TX(1708)}; invoke(t220564, NM(6), SITE(139622), t220565, uint32_t(1)); }); }); (num(t220566) * (equal(get(e_86448, NM(62), SITE(139623)), TX(19)) ? 1.0 : 0.3)); }); (t220569 * num(({ const Value t220567 = e_86448; ({ const Value t220568[] = {Value((-2.0)), Value(3.0)}; invoke(t220567, NM(350), SITE(139624), t220568, uint32_t(2)); }); }))); }); (t220572 * num(add(({ const Value t220570 = e_86448; ({ const Value t220571[] = {Value(30.0), Value(190.0)}; invoke(t220570, NM(368), SITE(139625), t220571, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 133585
Value w15173(const Call& c) { (void)c;     Value e_86488 = c[0]; 
return Value((({ double t220882 = ({ double t220881 = ({ Value t220878 = ({ Value t220875 = get(e_86488, NM(292), SITE(139783)); add(t220875, Value((0.6 * num(get(e_86488, NM(3415), SITE(139784)))))); }); (num(t220878) * num(({ const Value t220876 = e_86488; ({ const Value t220877[] = {TX(1617), TX(13493), TX(1684)}; invoke(t220876, NM(6), SITE(139785), t220877, uint32_t(3)); }); }))); }); (t220881 * num(({ const Value t220879 = e_86488; ({ const Value t220880[] = {Value(75.0), Value(280.0)}; invoke(t220879, NM(368), SITE(139786), t220880, uint32_t(2)); }); }))); }); (t220882 * double(less(get(e_86488, NM(70), SITE(139787)), Value(8.0), 1))); }) * 1.4));
}
// function 133653
Value w15235(const Call& c) { (void)c;     Value e_86550 = c[0]; 
return Value((({ Value t221277 = ({ const Value t221273 = e_86550; ({ const Value t221274[] = {TX(185), TX(13503), TX(97)}; invoke(t221273, NM(6), SITE(140012), t221274, uint32_t(3)); }); }); (num(t221277) * num(({ const Value t221275 = e_86550; ({ const Value t221276[] = {Value(0.0), Value(5.0)}; invoke(t221275, NM(350), SITE(140013), t221276, uint32_t(2)); }); }))); }) * 0.7));
}
// function 133764
Value w15278(const Call& c) { (void)c;   const Value tags_86601 = c.fn->held_()[0];  Value q2_86613 = c[0]; 
return ({ const Value t221704 = tags_86601; ({ const Value t221705[] = {q2_86613}; invoke(t221704, NM(10), SITE(140291), t221705, uint32_t(1)); }); });
}
// spl 133786
Value w15287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_86629 = c[0]; Value x_86630 = c[1]; Value z_86631 = c[2]; Value t221723 = c[3]; if (t221723.undef()) t221723 = Value(0.0); Value h4_86632 = t221723; 
Value e_86633 = get(self, NM(586), SITE(140305)); double d_86634 = Jmax(5.0, Jhypot({(num(x_86630) - num(get(self, NM(1680), SITE(140306)))), num(z_86631), num(h4_86632)})); double low9_86635 = (less(h4_86632, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t221732 = ({ double t221730 = ({ double t221729 = (num(L2_86629) - (20.0 * std::log10(d_86634))); (t221729 - (low9_86635 * Jmin(9.0, (d_86634 * (truthy(({ const Value t221728 = ({ const Value t221724 = get(e_86633, NM(3425), SITE(140307)); ({ const Value t221725[] = {TX(1708)}; invoke(t221724, NM(10), SITE(140308), t221725, uint32_t(1)); }); }); truthy(t221728) ? t221728 : ({ const Value t221726 = get(e_86633, NM(3425), SITE(140309)); ({ const Value t221727[] = {TX(7380)}; invoke(t221726, NM(10), SITE(140310), t221727, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t221730 - (truthy(get(e_86633, NM(3428), SITE(140311))) ? (Jmin(7.0, (1.5 + (d_86634 * 0.008))) * low9_86635) : 0.0)); }); (t221732 - (3.0 * num(({ const Value t221731[] = {Value(((num(get(e_86633, NM(237), SITE(140312))) - 4.0) / 8.0))}; call(G.lim4_3994, undefined, t221731, uint32_t(1)); })))); }));
}
// worth 133875
Value w15292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_86654 = c[0]; 
Value V3_86655 = element(G.VOX_4001, v_86654); Value e_86656 = get(self, NM(586), SITE(140453)); Value m3_86657 = element(V3_86655, 7.0);
if ((!truthy(({ const Value t221873 = element(V3_86655, 0.0); ({ const Value t221874[] = {get(e_86656, NM(62), SITE(140454))}; invoke(t221873, NM(241), SITE(140455), t221874, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t221875 = self; ({ const Value t221876[] = {v_86654}; invoke(t221875, NM(3438), SITE(140456), t221876, uint32_t(1)); }); }), SITE(140457))))) {
return Value(0.0);
}
Value w_86658 = ({ const Value t221877 = V3_86655; const Value t221878 = element(t221877, Value(6.0)); ({ const Value t221879[] = {e_86656}; call(t221878, t221877, t221879, uint32_t(1)); }); });
if (!less(w_86658, Value(0.015), 1)) {
return Value(0.0);
}
Value wet6_86659 = ({ const Value t221880[] = {Value((num(get(e_86656, NM(69), SITE(140458))) * 2.2))}; call(G.lim4_3994, undefined, t221880, uint32_t(1)); });
(void)(w_86658 = Value(({ Value t221882 = w_86658; (num(t221882) * (1.0 - (num(wet6_86659) * (1.0 - num(({ const Value t221881 = get(m3_86657, NM(69), SITE(140459)); !t221881.none() ? t221881 : Value(1.0); })))))); })));
if (less(get(e_86656, NM(201), SITE(140460)), Value(0.2), 1)) {
(void)(w_86658 = Value((num(w_86658) * 0.35)));
}
if (truthy(({ const Value t221883 = get(e_86656, NM(3428), SITE(140461)); !truthy(t221883) ? t221883 : Value(equal(get(m3_86657, NM(3439), SITE(140462)), Value(1.0))); }))) {
(void)(w_86658 = Value((num(w_86658) * 0.35)));
}
(void)(w_86658 = Value(({ Value t221886 = w_86658; (num(t221886) * (1.0 - ({ Value t221885 = ({ const Value t221884[] = {Value(((num(get(e_86656, NM(237), SITE(140463))) - 7.0) / 6.0))}; call(G.lim4_3994, undefined, t221884, uint32_t(1)); }); (num(t221885) * (truthy(get(m3_86657, NM(3439), SITE(140464))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_86658)));
}
// lim5 134309
Value w15349(const Call& c) { (void)c;     Value x_86908 = c[0]; Value t222745 = c[1]; if (t222745.undef()) t222745 = Value(0.0); Value a2_86909 = t222745; Value t222746 = c[2]; if (t222746.undef()) t222746 = Value(1.0); Value b_86910 = t222746; 
return (less(x_86908, a2_86909, 0) ? a2_86909 : (less(x_86908, b_86910, 1) ? b_86910 : x_86908));
}
// function 135246
Value w15445(const Call& c) { (void)c;   const Value g_87271 = c.fn->held_()[0]; const Value s2_87270 = c.fn->held_()[1];   
{ try {
(void)({ const Value t224144 = g_87271; invoke(t224144, NM(3313), SITE(142669), nullptr, uint32_t(0)); });
(void)({ const Value t224145 = s2_87270; invoke(t224145, NM(3313), SITE(142670), nullptr, uint32_t(0)); });
}
 catch (Thrown& t224143) { (void)t224143; 
} }
return undefined;
}
// function 135445
Value w15464(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_87390 = c.fn->held_()[0]; const Value b_87391 = c.fn->held_()[1]; const Value a2_87375 = c.fn->held_()[2];  Value q3_87397 = c[0]; Value i_87398 = c[1]; 
return ({ const Value t224487 = get(q3_87397, NM(590), SITE(142977)); ({ const Value t224488[] = {Value((equal(k_87390, TX(798)) ? (0.8 + (0.3 * num(({ const Value t224489[] = {Value(31.0), i_87398, Value((num(get(self, NM(93), SITE(142978))) / 19.0))}; call(G.noise_30, undefined, t224489, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t224497 = ((-0.12) + (0.5 * num(({ const Value t224490[] = {add(Value(31.0), lengthOf(k_87390, SITE(142979))), i_87398, Value(({ double t224492 = (700.0 * num(get(b_87391, NM(1983), SITE(142980)))); (t224492 + ({ Value t224491 = get(self, NM(93), SITE(142981)); (num(t224491) / (6.5 + (2.0 * num(i_87398)))); })); }))}; call(G.noise_30, undefined, t224490, uint32_t(3)); })))); (t224497 - (1.6 * num(({ const Value t224493[] = {Value(((num(({ const Value t224494[] = {add(Value(57.0), lengthOf(k_87390, SITE(142982))), i_87398, Value(({ double t224496 = (900.0 * num(get(b_87391, NM(1983), SITE(142983)))); (t224496 + ({ Value t224495 = get(self, NM(93), SITE(142984)); (num(t224495) / (23.0 + (6.0 * num(i_87398)))); })); }))}; call(G.noise_30, undefined, t224494, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_4007, undefined, t224493, uint32_t(1)); })))); }))))), a2_87375, Value(0.7)}; invoke(t224487, NM(3378), SITE(142985), t224488, uint32_t(3)); }); });
}
// at11 135725
Value f15496(Value f3_87489) { 
return ({ const Value t224779[] = {add(TX(13613), f3_87489), TX(12602)}; construct(global(NM(3009), SITE(143267)), t224779, uint32_t(2)); });
}
// function 135822
Value w15527(const Call& c) { (void)c;     Value c2_87580 = c[0]; 
return Value(!equal(Value(kindOf(c2_87580)), TX(1581)));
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
// cut 138076
Value w15716(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(892), SITE(146113)))) {
(void)({ const Value t227878 = get(self, NM(839), SITE(146114)); ({ const Value t227879[] = {get(self, NM(892), SITE(146115))}; invoke(t227878, NM(82), SITE(146116), t227879, uint32_t(1)); }); });
}
return undefined;
}
// learn 138689
Value w15789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_88839 = c[0]; 
(void)({ const Value t228842 = done2_88839; set(self, NM(822), t228842, SITE(147298)); t228842; });
(void)({ const Value t228843 = null; set(self, NM(799), t228843, SITE(147299)); t228843; });
return undefined;
}
// send 138936
Value w15817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88917 = c[0]; Value w_88918 = c[1]; 
(void)({ const Value t229118 = s2_88917; set(self, NM(81), t229118, SITE(147563)); t229118; });
(void)({ const Value t229119 = w_88918; set(self, NM(32), t229119, SITE(147564)); t229119; });
const Value t229120 = listOf(get(self, NM(2288), SITE(147565))); Value a2_88919 = element(t229120, 0.0); Value b_88920 = element(t229120, 1.0); bool quiet3_88921 = (less(s2_88917, Value(0.03), 0) && less(w_88918, Value(0.03), 0)); Value n3_88922 = ({ const Value t229121 = global(NM(997), SITE(147566)); invoke(t229121, NM(907), SITE(147567), nullptr, uint32_t(0)); });
if (((quiet3_88921 && !truthy(a2_88919)) && !truthy(b_88920))) {
return undefined;
}
bool moved_88923 = ((std::fabs((num(s2_88917) - num(a2_88919))) > 0.04) || (std::fabs((num(w_88918) - num(b_88920))) > 0.04));
if ((quiet3_88921 ? false : ((num(n3_88922) - num(get(self, NM(107), SITE(147568)))) < (moved_88923 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t229122 = n3_88922; set(self, NM(107), t229122, SITE(147569)); t229122; });
(void)({ const Value t229123 = (quiet3_88921 ? listed({Value(0.0), Value(0.0)}) : listed({s2_88917, w_88918})); set(self, NM(2288), t229123, SITE(147570)); t229123; });
if (truthy(get(self, NM(3283), SITE(147571)))) {
{
{ try {
(void)({ const Value t229125 = get(self, NM(3283), SITE(147572)); ({ const Value t229126[] = {listed({(quiet3_88921 ? Value(0.0) : s2_88917), (quiet3_88921 ? Value(0.0) : w_88918)})}; invoke(t229125, NM(2300), SITE(147573), t229126, uint32_t(1)); }); });
}
 catch (Thrown& t229124) { (void)t229124; 
} }
return undefined;
}
}
Value m3_88924 = ({ Value t229128; t229128 = ({ const Value t229130 = ({ const Value t229129 = get(self, NM(705), SITE(147574)); invoke(t229129, NM(326), SITE(147575), nullptr, uint32_t(0)); }); if (t229130.none()) goto L229127; get(t229130, NM(3584), SITE(147576)); }); L229127: t229128; });
{ try {
if (quiet3_88921) {
(void)({ Value t229133; t229133 = ({ const Value t229136 = ({ const Value t229134 = m3_88924; if (t229134.none()) goto L229132; const Value t229135 = get(t229134, NM(2869), SITE(147577)); if (t229135.none()) goto L229132; call(t229135, t229134, nullptr, uint32_t(0)); }); if (t229136.none()) goto L229132; const Value t229137 = get(t229136, NM(2311), SITE(147578)); if (t229137.none()) goto L229132; ({ const Value t229138[] = {Value(function(w15818, "", 0, {}, 2))}; call(t229137, t229136, t229138, uint32_t(1)); }); }); L229132: t229133; });
} else {
(void)({ Value t229140; t229140 = ({ const Value t229144 = ({ const Value t229141 = m3_88924; if (t229141.none()) goto L229139; const Value t229142 = get(t229141, NM(3585), SITE(147579)); if (t229142.none()) goto L229139; ({ const Value t229143[] = {TX(13784), made(SHAPE(2218), {Value(190.0), s2_88917, w_88918})}; call(t229142, t229141, t229143, uint32_t(2)); }); }); if (t229144.none()) goto L229139; const Value t229145 = get(t229144, NM(2311), SITE(147580)); if (t229145.none()) goto L229139; ({ const Value t229146[] = {Value(function(w15819, "", 0, {}, 2))}; call(t229145, t229144, t229146, uint32_t(1)); }); }); L229139: t229140; });
}
}
 catch (Thrown& t229131) { (void)t229131; 
} }
return undefined;
}
// sum3 139526
Value w15827(const Call& c) { (void)c;     Value a2_88936 = c[0]; 
return ({ const Value t229153 = a2_88936; ({ const Value t229154[] = {Value(function(w15828, "", 2, {}, 2)), Value(0.0)}; invoke(t229153, NM(473), SITE(147587), t229154, uint32_t(2)); }); });
}
// mixWear 139860
Value w15885(const Call& c) { (void)c;     Value car3_89054 = c[0]; 
return Value((!truthy(get(car3_89054, NM(557), SITE(147699))) ? 1.0 : (!truthy(get(get(car3_89054, NM(557), SITE(147697)), NM(1220), SITE(147698))) ? 1.6 : (equal(get(get(car3_89054, NM(557), SITE(147695)), NM(107), SITE(147696)), TX(13798)) ? 1.35 : 0.8))));
}
// total 139940
Value w15907(const Call& c) { Globals& G = *now_; (void)c;     Value l_89100 = c[0]; 
return ({ const Value t229398[] = {({ const Value t229404 = ({ const Value t229402 = ({ const Value t229400 = ({ Arr* t229399 = array(1); spread(t229399, l_89100); Value{t229399}; }); ({ const Value t229401[] = {Value(function(w15908, "", 1, {}, 2))}; invoke(t229400, NM(4), SITE(147762), t229401, uint32_t(1)); }); }); ({ const Value t229403[] = {Value(function(w15909, "", 2, {}, 2))}; invoke(t229402, NM(21), SITE(147763), t229403, uint32_t(1)); }); }); ({ const Value t229405[] = {Value(0.0), Value(8.0)}; invoke(t229404, NM(187), SITE(147764), t229405, uint32_t(2)); }); })}; call(G.sum3_4131, undefined, t229398, uint32_t(1)); });
}
// free2 140509
Value w16040(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89244 = c[0]; 
(void)({ const Value t229680[] = {Value(((!truthy(get(s2_89244, NM(1899), SITE(147978))) && !truthy(get(s2_89244, NM(1900), SITE(147979)))) && !truthy(get(s2_89244, NM(454), SITE(147980))))), TX(13869)}; call(G.need2_4289, undefined, t229680, uint32_t(2)); });
return undefined;
}
// function 141034
Value w16107(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89431 = c.fn->held_()[0];  Value c3_89450 = c[0]; 
return ({ const Value t230655 = ({ const Value t230654 = ({ const Value t230653[] = {s2_89431, c3_89450}; call(G.fit_4281, undefined, t230653, uint32_t(2)); }); !truthy(t230654) ? t230654 : Value(less(get(get(c3_89450, NM(1824), SITE(148675)), NM(37), SITE(148676)), Value(35.0), 1)); }); !truthy(t230655) ? t230655 : Value(less(get(c3_89450, NM(1808), SITE(148677)), Value(30.0), 1)); });
}
// d 142381
Value f16218(Value v_89703, Value name_89704, Value note2_89705, Value e_89688) { Globals& G = *now_; 
return ({ const Value t231418[] = {glue({name_89704, TX(2677), ({ const Value t231419[] = {({ const Value t231420[] = {e_89688, v_89703}; call(G.clampDial_4318, undefined, t231420, uint32_t(2)); })}; call(G.sec4_4134, undefined, t231419, uint32_t(1)); })}), listed({TX(2025), ({ const Value t231421[] = {e_89688, v_89703}; call(G.clampDial_4318, undefined, t231421, uint32_t(2)); })}), made(SHAPE(2275), {note2_89705, ({ const Value t231422[] = {e_89688, v_89703}; call(G.clampDial_4318, undefined, t231422, uint32_t(2)); })})}; call(G.ch_4341, undefined, t231418, uint32_t(3)); });
}
// settled 142514
Value w16327(const Call& c) { (void)c;     Value S37_89889 = c[0]; Value r_89890 = c[1]; 
return Value((({ Value t232211 = get(S37_89889, NM(2177), SITE(150306)); equal(t232211, get(get(r_89890, NM(898), SITE(150307)), NM(78), SITE(150308))); }) && (({ Value t232213 = ({ const Value t232212 = global(NM(997), SITE(150309)); invoke(t232212, NM(907), SITE(150310), nullptr, uint32_t(0)); }); (num(t232213) - num(get(S37_89889, NM(2182), SITE(150311)))); }) > 1200.0)));
}
// wear 142696
Value w16355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_89966 = get(get(get(get(self, NM(3283), SITE(150670)), NM(616), SITE(150671)), NM(2158), SITE(150672)), NM(898), SITE(150673));
return listed({get(c2_89966, NM(1780), SITE(150674)), get(c2_89966, NM(1800), SITE(150675)), get(c2_89966, NM(1824), SITE(150676)), get(c2_89966, NM(1810), SITE(150677))});
}
// burrow 144652
Value w16583(const Call& c) { (void)c;     Value p_90485 = c[0]; Value V3_90486 = c[1]; Value P14_90487 = c[2]; Value s2_90488 = c[3]; 
return ({ const Value t233763 = p_90485; ({ const Value t233764[] = {({ const Value t233765 = V3_90486; ({ const Value t233766[] = {get(P14_90487, NM(2062), SITE(151898))}; invoke(t233765, NM(76), SITE(151899), t233766, uint32_t(1)); }); }), ({ Value t233767 = get(V3_90486, NM(33), SITE(151900)); add(t233767, Value((0.47 * num(get(V3_90486, NM(107), SITE(151901)))))); }), Value(function(w16584, "", 1, {}, 2))}; invoke(t233763, NM(6), SITE(151902), t233764, uint32_t(3)); }); });
}
// hand5 144812
Value f16605(double u_90556, double l_90557, double w_90558, Value p_90551) { Globals& G = *now_; 
return ({ const Value t233975 = p_90551; ({ const Value t233976[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_90556 * num(G.TAU68_4421))) * l_90557))), Value((0.51 + (std::cos((u_90556 * num(G.TAU68_4421))) * l_90557)))})}), G.INK11_4425, Value(w_90558)}; invoke(t233975, NM(156), SITE(152037), t233976, uint32_t(3)); }); });
}
// function 144869
Value w16624(const Call& c) { (void)c;     Value c2_90595 = c[0]; 
if (!equal(get(get(c2_90595, NM(81), SITE(152109)), NM(2071), SITE(152110)), TX(3660))) {
return undefined;
}
(void)({ const Value t234052 = c2_90595; ({ const Value t234053[] = {TX(3660), Value(function(w16625, "", 1, {c2_90595}, 2))}; invoke(t234052, NM(2073), SITE(152111), t234053, uint32_t(2)); }); });
return undefined;
}
// block4 144909
Value w16633(const Call& c) { Globals& G = *now_; (void)c;     Value p_90614 = c[0]; Value c2_90615 = c[1]; Value x_90616 = c[2]; Value hook_90617 = c[3]; Value t234110 = c[4]; if (t234110.undef()) t234110 = Value(0.0); Value a2_90618 = t234110; Value t234111 = c[5]; if (t234111.undef()) t234111 = Value(0.0); Value t_90619 = t234111; Value t234112 = c[6]; if (t234112.undef()) t234112 = Value(0.0); Value pull2_90620 = t234112; Value t234113 = c[7]; if (t234113.undef()) t234113 = Value(1.0); Value side7_90621 = t234113; 
return ({ const Value t234114 = p_90614; ({ const Value t234115[] = {({ const Value t234116 = c2_90615; ({ const Value t234117[] = {x_90616}; invoke(t234116, NM(76), SITE(152176), t234117, uint32_t(1)); }); }), Value(({ Value t234119 = get(get(c2_90615, NM(2067), SITE(152177)), NM(33), SITE(152178)); (num(t234119) - ({ double t234118 = G.BEAM2_4435; (t234118 * num(get(get(c2_90615, NM(2067), SITE(152179)), NM(107), SITE(152180)))); })); })), Value(function(w16634, "", 1, {hook_90617, a2_90618, t_90619, pull2_90620, side7_90621}, 2))}; invoke(t234114, NM(6), SITE(152181), t234115, uint32_t(3)); }); });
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
// function 146462
Value w16852(const Call& c) { (void)c;     Value c2_91078 = c[0]; 
return ({ const Value t235374 = c2_91078; ({ const Value t235375[] = {TX(619), Value(function(w16853, "", 1, {c2_91078}, 2))}; invoke(t235374, NM(2073), SITE(153090), t235375, uint32_t(2)); }); });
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
// function 146746
Value w16912(const Call& c) { (void)c;   const Value P14_91218 = c.fn->held_()[0];  Value p_91224 = c[0]; 
return ({ const Value t235810 = p_91224; ({ const Value t235811[] = {get(P14_91218, NM(217), SITE(153442)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t235810, NM(280), SITE(153443), t235811, uint32_t(5)); }); });
}
// plan 147117
Value w16972(const Call& c) { (void)c;     Value i_91357 = c[0]; Value wide3_91358 = c[1]; Value G14_91359 = c[2]; 
return made(SHAPE(1984), {Value(array()), Value(object()), get(G14_91359, NM(99), SITE(153699)), Value((num(get(G14_91359, NM(509), SITE(153700))) - 0.3)), add(get(G14_91359, NM(507), SITE(153701)), Value(0.3)), add(get(G14_91359, NM(507), SITE(153702)), Value(1.2)), Value((num(get(G14_91359, NM(509), SITE(153703))) - 0.02))});
}
// function 148864
Value w17111(const Call& c) { (void)c;   const Value P14_91744 = c.fn->held_()[0]; const Value c2_91743 = c.fn->held_()[1];  Value p_91751 = c[0]; 
return ({ const Value t237013 = p_91751; ({ const Value t237014[] = {Value((num(get(P14_91744, NM(99), SITE(154160))) - 0.02)), add(({ Value t237016 = get(get(c2_91743, NM(398), SITE(154161)), NM(401), SITE(154162)); add(t237016, ({ const Value t237015 = get(c2_91743, NM(603), SITE(154163)); truthy(t237015) ? t237015 : Value(0.0); })); }), Value(0.008)), Value(function(w17112, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t237013, NM(404), SITE(154164), t237014, uint32_t(4)); }); });
}
// function 149179
Value w17211(const Call& c) { (void)c;      
return Value(1.0);
}
// done 151407
Value w17562(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t240639 = self; invoke(t240639, NM(469), SITE(157488), nullptr, uint32_t(0)); });
}
// lamps 151939
Value w17639(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93294 = c[0]; 
Value l_93295 = ({ const Value t241375 = G.lot3_4799; ({ const Value t241376[] = {c2_93294}; invoke(t241375, NM(768), SITE(157868), t241376, uint32_t(1)); }); }); Value P14_93296 = ({ const Value t241377 = G.lot3_4799; ({ const Value t241378[] = {l_93295}; invoke(t241377, NM(848), SITE(157869), t241378, uint32_t(1)); }); }); Value X_93297 = ({ const Value t241379 = G.lot3_4799; ({ const Value t241380[] = {l_93295}; invoke(t241379, NM(353), SITE(157870), t241380, uint32_t(1)); }); }); Value G14_93298 = ({ const Value t241381 = G.lot3_4799; ({ const Value t241382[] = {c2_93294}; invoke(t241381, NM(180), SITE(157871), t241382, uint32_t(1)); }); });
return ({ Arr* t241383 = array(2); spread(t241383, ({ const Value t241384 = P14_93296; ({ const Value t241385[] = {Value(function(w17640, "", 2, {c2_93294}, 2))}; invoke(t241384, NM(447), SITE(157872), t241385, uint32_t(1)); }); })); t241383->push(listed({X_93297, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G14_93298)))})); Value{t241383}; });
}
// label 152381
Value w17696(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_93472 = ({ Value t241998; t241998 = ({ const Value t241999 = get(self, NM(2013), SITE(158313)); if (t241999.none()) goto L241997; ({ const Value t242000[] = {Value(function(w17697, "", 1, {self}, 2))}; invoke(t241999, NM(326), SITE(158314), t242000, uint32_t(1)); }); }); L241997: t241998; }); bool key7_93473 = ({ const bool t242005 = !!truthy(({ Value t242002; t242002 = get(({ const Value t242003 = get(self, NM(3283), SITE(158315)); const Value t242004 = get(t242003, NM(3744), SITE(158316)); if (t242004.none()) goto L242001; call(t242004, t242003, nullptr, uint32_t(0)); }), NM(415), SITE(158317)); L242001: t242002; })); set(self, NM(415), Value(t242005), SITE(158318)); t242005; });
for (Keys t242006(get(self, NM(3730), SITE(158319))); t242006.next();) { Value id_93475 = t242006.now();
{
(void)({ const Value t242007 = element(get(self, NM(3730), SITE(158320)), id_93475); ({ const Value t242008[] = {TX(4452), Value(toStr(Value(equal(id_93475, get(self, NM(171), SITE(158321))))))}; invoke(t242007, NM(2217), SITE(158322), t242008, uint32_t(2)); }); });
(void)({ const Value t242009 = get(element(get(self, NM(3730), SITE(158323)), id_93475), NM(43), SITE(158324)); ({ const Value t242010[] = {TX(2241), Value(equal(id_93475, ({ const Value t242011 = get(self, NM(171), SITE(158325)); truthy(t242011) ? t242011 : get(self, NM(1276), SITE(158326)); })))}; invoke(t242009, NM(44), SITE(158327), t242010, uint32_t(2)); }); });
}
}
(void)({ const Value t242012 = get(get(self, NM(204), SITE(158328)), NM(43), SITE(158329)); ({ const Value t242013[] = {TX(15394), Value(!!truthy(get(self, NM(171), SITE(158330))))}; invoke(t242012, NM(44), SITE(158331), t242013, uint32_t(2)); }); });
(void)({ const Value t242014 = get(get(self, NM(204), SITE(158332)), NM(43), SITE(158333)); ({ const Value t242015[] = {TX(15126), Value(((!!truthy(get(self, NM(171), SITE(158334))) && !truthy(get(self, NM(497), SITE(158335)))) && ({ Value t242017 = get(self, NM(93), SITE(158336)); less(t242017, ({ Value t242016 = G.END_4824; element(t242016, get(self, NM(171), SITE(158337))); }), 0); })))}; invoke(t242014, NM(44), SITE(158338), t242015, uint32_t(2)); }); });
(void)({ Value t242025 = get(self, NM(1956), SITE(158343)); ({ const Value t242024 = (truthy(s2_93472) ? glue({TX(15395), ({ const Value t242023 = ({ Value t242019; t242019 = ({ const Value t242020 = get(self, NM(3283), SITE(158339)); const Value t242021 = get(t242020, NM(1625), SITE(158340)); if (t242021.none()) goto L242018; ({ const Value t242022[] = {get(s2_93472, NM(60), SITE(158341))}; call(t242021, t242020, t242022, uint32_t(1)); }); }); L242018: t242019; }); !t242023.none() ? t242023 : get(s2_93472, NM(60), SITE(158342)); }), TX(15396), (key7_93473 ? TX(15397) : TX(15398)), TX(15399)}) : glue({TX(15400), (key7_93473 ? TX(15397) : TX(15398)), TX(15401)})); set(t242025, NM(2214), t242024, SITE(158344)); t242024; }); });
return undefined;
}
// function 153292
Value w17808(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_94006 = c.fn->held_()[0];   
return Value((num(till2_94006) - num(get(self, NM(93), SITE(159461)))));
}
// text 153344
Value w17814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94032 = c[0]; Value s2_94033 = c[1]; Value a2_94034 = c[2]; Value b_94035 = c[3]; Value size2_94036 = c[4]; Value w_94037 = c[5]; Value col_94038 = c[6]; Value t243383 = c[7]; if (t243383.undef()) t243383 = Value(600.0); Value bold_94039 = t243383; 
Value x_94040 = get(p_94032, NM(0), SITE(159504));
(void)({ const Value t243384 = glue({bold_94039, TX(12998)}); set(x_94040, NM(48), t243384, SITE(159505)); t243384; });
double wide3_94041 = ((num(get(({ const Value t243385 = x_94040; ({ const Value t243386[] = {s2_94033}; invoke(t243385, NM(50), SITE(159506), t243386, uint32_t(1)); }); }), NM(51), SITE(159507))) / 20.0) * num(size2_94036));
(void)({ const Value t243387 = p_94032; ({ const Value t243388[] = {s2_94033, a2_94034, b_94035, (less(Value(wide3_94041), w_94037, 1) ? Value(((num(size2_94036) * num(w_94037)) / wide3_94041)) : size2_94036), col_94038, TX(34), bold_94039}; invoke(t243387, NM(93), SITE(159508), t243388, uint32_t(7)); }); });
return undefined;
}
// walk3 153984
Value w17897(const Call& c) { Globals& G = *now_; (void)c;     Value p_94386 = c[0]; Value t_94387 = c[1]; Value who4_94388 = c[2]; Value way2_94389 = c[3]; Value t244314 = c[4]; if (t244314.undef()) t244314 = Value(object()); Value o_94390 = t244314; 
double i_94391 = 0.0;
while ((({ double t244315 = i_94391; (t244315 < (num(lengthOf(way2_94389, SITE(160145))) - 2.0)); }) && less(element(element(way2_94389, (i_94391 + 1.0)), 0.0), t_94387, 2))) {
(i_94391 = (i_94391 + 1.0));
}
const Value t244316 = listOf(listed({element(way2_94389, i_94391), element(way2_94389, (i_94391 + 1.0))})); Value a2_94392 = element(t244316, 0.0); Value b_94393 = element(t244316, 1.0); Value u_94394 = ({ const Value t244317[] = {Value(({ double t244319 = (num(t_94387) - num(element(a2_94392, 0.0))); (t244319 / Jmax(0.001, ({ Value t244318 = element(b_94393, 0.0); (num(t244318) - num(element(a2_94392, 0.0))); }))); }))}; call(G.clamp49_4887, undefined, t244317, uint32_t(1)); }); Value x_94395 = ({ const Value t244320[] = {element(a2_94392, 1.0), element(b_94393, 1.0), u_94394}; call(G.mix37_4888, undefined, t244320, uint32_t(3)); }); bool on13_94396 = ((less(u_94394, Value(0.0), 1) && less(u_94394, Value(1.0), 0)) && (std::fabs(({ Value t244321 = element(a2_94392, 1.0); (num(t244321) - num(element(b_94393, 1.0))); })) > 0.05)); Value dir_94397 = ((((std::fabs(({ Value t244324 = element(a2_94392, 1.0); (num(t244324) - num(element(b_94393, 1.0))); })) > 0.05) && (on13_94396 || less(u_94394, Value(1.0), 3))) && !truthy(({ const bool t244325 = less(u_94394, Value(1.0), 3); !t244325 ? Value(t244325) : get(o_94390, NM(85), SITE(160147)); }))) ? Value(Jsign(({ Value t244322 = element(b_94393, 1.0); (num(t244322) - num(element(a2_94392, 1.0))); }))) : ({ const Value t244323 = get(o_94390, NM(85), SITE(160146)); truthy(t244323) ? t244323 : Value(1.0); }));
(void)({ const Value t244326[] = {p_94386, x_94395, who4_94388, ({ Obj* t244327 = object(4); t244327->put(NM(93), t_94387); copyInto(t244327, o_94390); t244327->put(NM(85), dir_94397); copyInto(t244327, (on13_94396 ? made(SHAPE(2483), {Value(((num(x_94395) * 4.8) * num(dir_94397))), Value((truthy(get(o_94390, NM(10), SITE(160148))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t244327}; })}; call(G.man2_4896, undefined, t244326, uint32_t(4)); });
return x_94395;
}
// live 154703
Value w18011(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94773 = c.fn->held_()[0];  Value p_94774 = c[0]; Value t_94775 = c[1]; 
(void)({ const Value t245233[] = {p_94774, get(q2_94773, NM(815), SITE(160521)), Value(7.0)}; call(G.auto_4900, undefined, t245233, uint32_t(3)); });
Value u_94776 = ({ const Value t245234[] = {Value((num(t_94775) / 3.0))}; call(G.clamp49_4887, undefined, t245234, uint32_t(1)); }); Value x_94777 = ({ const Value t245235[] = {Value((-1.1)), Value(2.1), u_94776}; call(G.mix37_4888, undefined, t245235, uint32_t(3)); }); double tilt2_94778 = (less(t_94775, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t245236[] = {t_94775, Value(3.0), Value(3.25)}; call(G.st3_4843, undefined, t245236, uint32_t(3)); })))));
(void)({ const Value t245237[] = {p_94774, Value((num(x_94777) - 0.72)), TX(15747), ({ Obj* t245238 = object(3); t245238->put(NM(93), t_94775); t245238->put(NM(85), Value(1.0)); copyInto(t245238, (less(t_94775, Value(3.0), 0) ? made(SHAPE(2513), {Value((num(x_94777) * 4.8)), Value(1.0), made(SHAPE(566), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_94775, Value(5.8), 0) ? made(SHAPE(793), {made(SHAPE(1244), {listed({Value((0.46 + ({ double t245240 = (0.05 * num(({ const Value t245239[] = {Value((num(t_94775) * 9.0))}; call(G.sin9_4891, undefined, t245239, uint32_t(1)); }))); (t245240 * (less(t_94775, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t245242 = (0.1 * num(({ const Value t245241[] = {Value((num(t_94775) * 6.0))}; call(G.sin9_4891, undefined, t245241, uint32_t(1)); }))); (t245242 * (less(t_94775, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(793), {made(SHAPE(1233), {listed({({ const Value t245243[] = {Value(0.4), Value(0.46), ({ const Value t245244[] = {t_94775, Value(5.8), Value(6.3)}; call(G.st3_4843, undefined, t245244, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245243, uint32_t(3)); }), ({ const Value t245245[] = {Value((-0.4)), Value(0.0), ({ const Value t245246[] = {t_94775, Value(5.8), Value(6.3)}; call(G.st3_4843, undefined, t245246, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245245, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t245238}; })}; call(G.man2_4896, undefined, t245237, uint32_t(4)); });
(void)({ const Value t245247 = p_94774; ({ const Value t245248[] = {x_94777, Value(0.02), Value(function(w18012, "", 1, {}, 2)), Value(tilt2_94778)}; invoke(t245247, NM(404), SITE(160522), t245248, uint32_t(4)); }); });
return undefined;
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
// perGal 155342
Value w18131(const Call& c) { Globals& G = *now_; (void)c;     Value t_95075 = c[0]; 
return (equal(element(get(get(G.U_107, NM(524), SITE(160944)), NM(2189), SITE(160945)), 1.0), TX(15883)) ? ({ const Value t246124 = t_95075; ({ const Value t246125[] = {regex(TX(15882), "g"), Value(function(w18132, "", 2, {}, 2))}; invoke(t246124, NM(1497), SITE(160943), t246125, uint32_t(2)); }); }) : t_95075);
}
// function 155591
Value w18168(const Call& c) { (void)c;   const Value f3_95125 = c.fn->held_()[0];  Value k_95128 = c[0]; 
return Value((equal(element(get(get(f3_95125, NM(755), SITE(161337)), NM(191), SITE(161338)), k_95128), Value(true)) || less(element(get(get(f3_95125, NM(755), SITE(161339)), NM(191), SITE(161340)), k_95128), Value(0.08), 1)));
}
// function 155624
Value w18170(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_95131 = c[0]; 
return Value(({ Value t246519 = get(x_95131, NM(1), SITE(161342)); equal(t246519, get(self, NM(171), SITE(161343))); }));
}
// race 155674
Value w18177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_95145 = f4508(get(self, NM(81), SITE(161382)));
if (!truthy(run9_95145)) {
return undefined;
}
(void)({ const Value t246557 = self; invoke(t246557, NM(1971), SITE(161383), nullptr, uint32_t(0)); });
(void)({ const Value t246558 = listed({TX(2713)}); set(self, NM(6), t246558, SITE(161384)); t246558; });
(void)({ const Value t246559 = get(self, NM(3283), SITE(161385)); ({ const Value t246560[] = {run9_95145, made(SHAPE(2537), {Value(function(w18178, "began", 0, {self}, 2)), Value(function(w18179, "done", 1, {self}, 2))})}; invoke(t246559, NM(2158), SITE(161386), t246560, uint32_t(2)); }); });
return undefined;
}
// look7 155765
Value f18191(Value c2_95180) { Globals& G = *now_; 
return made(SHAPE(2441), {get(c2_95180, NM(78), SITE(161616)), ({ const Value t246723[] = {c2_95180}; call(G.coatOf_4212, undefined, t246723, uint32_t(1)); })});
}
// function 155847
Value w18234(const Call& c) { (void)c;   Box* main_95261 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_95270 = c[0]; 
return Value(!equal(c2_95270, main_95261->v));
}
// function 156390
Value w18342(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247817 = G.pa_4948; ({ const Value t247818[] = {Value(0.0), TX(49)}; invoke(t247817, NM(935), SITE(162665), t247818, uint32_t(2)); }); });
}
// function 156978
Value w18419(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5372();
if (equal(get(G.S36_4966, NM(988), SITE(162936)), TX(15))) {
(void)f5391();
}
return undefined;
}
// simple 157349
Value w18522(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t248643 = equal(get(G.S36_4966, NM(395), SITE(163480)), Value(1.0)); !t248643 ? Value(t248643) : ({ const Value t248641 = listed({TX(4432), TX(2795), TX(4338), TX(16227), TX(4440)}); ({ const Value t248642[] = {Value(function(w18523, "", 1, {}, 2))}; invoke(t248641, NM(268), SITE(163481), t248642, uint32_t(1)); }); }); });
}
// function 157709
Value w18568(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2565), {get(G.S36_4966, NM(692), SITE(163758))});
}
// function 157808
Value w18600(const Call& c) { Globals& G = *now_; (void)c;     Value e_95726 = c[0]; 
if (truthy(({ const Value t249030 = ({ const Value t249029 = ({ const Value t249028 = ({ Value t249024; t249024 = ({ const Value t249025 = get(e_95726, NM(3299), SITE(163831)); const Value t249026 = get(t249025, NM(2223), SITE(163832)); if (t249026.none()) goto L249023; ({ const Value t249027[] = {TX(16600)}; call(t249026, t249025, t249027, uint32_t(1)); }); }); L249023: t249024; }); truthy(t249028) ? t249028 : get(e_95726, NM(3792), SITE(163833)); }); truthy(t249029) ? t249029 : get(e_95726, NM(3793), SITE(163834)); }); truthy(t249030) ? t249030 : get(e_95726, NM(3794), SITE(163835)); }))) {
return undefined;
}
Value k_95727 = get(e_95726, NM(1263), SITE(163836));
if (truthy(({ const Value t249031 = listed({TX(16601), TX(16602), TX(16603), TX(16604), TX(16537)}); ({ const Value t249032[] = {k_95727}; invoke(t249031, NM(241), SITE(163837), t249032, uint32_t(1)); }); }))) {
(void)({ const Value t249033 = e_95726; invoke(t249033, NM(2219), SITE(163838), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t249034 = G.held5_5137; ({ const Value t249035[] = {k_95727}; invoke(t249034, NM(10), SITE(163839), t249035, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t249036 = G.held5_5137; ({ const Value t249037[] = {k_95727}; invoke(t249036, NM(432), SITE(163840), t249037, uint32_t(1)); }); });
if (truthy(({ const bool t249038 = !truthy(get(G.S36_4966, NM(2198), SITE(163841))); t249038 ? Value(t249038) : call(G.away2_5128, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if ((equal(k_95727, TX(16605)) || equal(k_95727, TX(16601)))) {
(void)({ const Value t249039[] = {Value(1.0)}; call(G.setGas_5006, undefined, t249039, uint32_t(1)); });
} else {
if ((equal(k_95727, TX(16606)) || equal(k_95727, TX(16602)))) {
(void)({ const Value t249040[] = {Value((truthy(get(e_95726, NM(3795), SITE(163842))) ? 1.0 : 0.8))}; call(G.setBrake_5007, undefined, t249040, uint32_t(1)); });
} else {
if ((equal(k_95727, TX(16607)) || equal(k_95727, TX(16604)))) {
(void)call(G.upDown_5012, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_95727, TX(16608)) || equal(k_95727, TX(16603)))) {
(void)call(G.down4_5052, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16537))) {
(void)call(G.aDown_5046, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16609))) {
{
(void)({ const double t249041 = 1.0; set(G.S36_4966, NM(1808), Value(t249041), SITE(163843)); t249041; });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_95727, TX(16610))) {
(void)({ const Value t249042 = G.host3_4947; ({ const Value t249043[] = {TX(2806)}; invoke(t249042, NM(2174), SITE(163844), t249043, uint32_t(1)); }); });
} else {
if (equal(k_95727, TX(16611))) {
(void)call(G.handDown_5022, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16612))) {
(void)({ const Value t249044[] = {Value(true)}; call(G.horn2_5028, undefined, t249044, uint32_t(1)); });
} else {
if ((equal(k_95727, TX(16613)) && equal(get(G.S36_4966, NM(288), SITE(163845)), TX(2607)))) {
(void)f5417();
} else {
if (equal(k_95727, TX(16614))) {
(void)call(G.lampDown_5031, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16615))) {
(void)call(G.togLights_5033, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16616))) {
(void)({ const Value t249045 = G.tour_5129; ({ const Value t249046[] = {Value((-1.0))}; invoke(t249045, NM(2606), SITE(163846), t249046, uint32_t(1)); }); });
} else {
if (equal(k_95727, TX(16617))) {
(void)({ const Value t249047 = G.tour_5129; ({ const Value t249048[] = {Value(1.0)}; invoke(t249047, NM(2606), SITE(163847), t249048, uint32_t(1)); }); });
} else {
if ((equal(k_95727, TX(16618)) && equal(get(G.S36_4966, NM(988), SITE(163848)), TX(15)))) {
(void)f5391();
} else {
if (equal(k_95727, TX(16619))) {
(void)call(G.cycBox_5075, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16620))) {
(void)call(G.togTc_5076, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16621))) {
(void)call(G.togAbs_5077, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16622))) {
(void)({ const Value t249049[] = {Value(!less(get(get(G.host3_4947, NM(907), SITE(163849)), NM(1366), SITE(163850)), Value(0.0), 1))}; call(G.power_5044, undefined, t249049, uint32_t(1)); });
} else {
if (equal(k_95727, TX(16623))) {
{
if (!less(get(get(G.host3_4947, NM(907), SITE(163851)), NM(1366), SITE(163852)), Value(0.0), 1)) {
(void)({ const Value t249050[] = {Value(true)}; call(G.power_5044, undefined, t249050, uint32_t(1)); });
}
(void)({ const Value t249051[] = {Value(true)}; call(G.crank6_5051, undefined, t249051, uint32_t(1)); });
}
} else {
if (equal(k_95727, TX(16624))) {
(void)call(G.cycMic_5078, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16625))) {
(void)call(G.nextMuch_5072, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16626))) {
(void)call(G.togThree_5073, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t249053 = ({ const bool t249052 = equal(get(G.S36_4966, NM(288), SITE(163853)), TX(2607)); !t249052 ? Value(t249052) : get(G.tour_5129, NM(2236), SITE(163854)); }); !truthy(t249053) ? t249053 : Value((equal(k_95727, TX(16627)) || equal(k_95727, TX(16628)))); }))) {
(void)({ const Value t249054 = G.tour_5129; ({ const Value t249055[] = {Value((equal(k_95727, TX(16628)) ? 1.0 : (-1.0)))}; invoke(t249054, NM(2606), SITE(163855), t249055, uint32_t(1)); }); });
} else {
if ((equal(k_95727, TX(16629)) && !equal(get(G.S36_4966, NM(988), SITE(163856)), TX(15)))) {
(void)call(G.togDemo_5079, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_95727, TX(16630))) {
(void)({ const Value t249056[] = {Value(1.0)}; call(G.next2_5059, undefined, t249056, uint32_t(1)); });
} else {
if (equal(k_95727, TX(16631))) {
(void)({ const Value t249057[] = {Value((-1.0))}; call(G.next2_5059, undefined, t249057, uint32_t(1)); });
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
}
}
}
}
}
}
}
return undefined;
}
// still10 157905
Value w18615(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host3_4947, NM(907), SITE(163894)), NM(1739), SITE(163895)), Value(3.0), 0) && !((equal(get(G.S36_4966, NM(988), SITE(163896)), TX(15)) && less(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// function 157946
Value w18642(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_5047, undefined, nullptr, uint32_t(0));
(void)f5398(Value(false));
return undefined;
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)w148, "waterface.js:38 function"},
{(const void*)f196, "alpsview.js:14 X"},
{(const void*)f203, "alpsview.js:27 Y"},
{(const void*)w272, "road.js:123 function"},
{(const void*)f327, "road.js:36 even"},
{(const void*)w342, "road.js:49 function"},
{(const void*)w570, "figure.js:199 pad"},
{(const void*)f616, "fauna.js:196 necks"},
{(const void*)w866, "stationlocal.js:70 function"},
{(const void*)g896, "stationlocal.js:94 function"}, {(const void*)w896, "stationlocal.js:94 function"},
{(const void*)w952, "stationlocal.js:125 function"},
{(const void*)w1006, "stationlocal.js:160 function"},
{(const void*)w1138, "stationwild.js:59 function"},
{(const void*)g1313, "stationmoon.js:9 bound"}, {(const void*)w1313, "stationmoon.js:9 bound"},
{(const void*)w1394, "stationway.js:28 function"},
{(const void*)f1584, "carart.js:1378 kits"},
{(const void*)f1619, "roadcut.js:11 cutface"},
{(const void*)w1634, "roadcut.js:26 function"},
{(const void*)f1643, "roadcut.js:40 blob3"},
{(const void*)f1749, "roadpaint.js:90 curb"},
{(const void*)f1784, "skylight.js:46 pool"},
{(const void*)f1913, "roadview.js:337 foam"},
{(const void*)f1973, "roadview.js:440 w2"},
{(const void*)w2148, "roadview.js:260 function"},
{(const void*)w2149, "roadview.js:260 function"},
{(const void*)w2210, "roadview.js:730 function"},
{(const void*)f2317, "nevadaland.js:47 at11"},
{(const void*)f2421, "nevadacity.js:148 halo3"},
{(const void*)w2519, "stalls.js:36 tarp"},
{(const void*)w2530, "stalls.js:55 function"},
{(const void*)w2649, "asiaplaces.js:70 function"},
{(const void*)w2778, "floridaview.js:314 function"},
{(const void*)w2905, "mooncity.js:42 function"},
{(const void*)f2992, "mooncity.js:138 heap4"}, {(const void*)w2992, "mooncity.js:138 heap4"},
{(const void*)f3000, "mooncity.js:146 inside5"},
{(const void*)f3021, "mooncity.js:180 r"},
{(const void*)w3131, "moonlockview.js:90 function"},
{(const void*)f3351, "japantokyo.js:184 greenboard"},
{(const void*)f3353, "japantokyo.js:189 ok2"},
{(const void*)w3391, "japantowns.js:23 function"},
{(const void*)f3429, "japansights.js:58 zojo"}, {(const void*)w3429, "japansights.js:58 zojo"},
{(const void*)w3451, "japansights.js:90 function"},
{(const void*)f3463, "japanplaces.js:90 steephouse"},
{(const void*)w3692, "form3.js:180 function"},
{(const void*)f3748, "fans.js:29 sheetOf"},
{(const void*)w3757, "lineup.js:42 function"},
{(const void*)w3769, "meet.js:9 lanes"},
{(const void*)f3880, "solid.js:19 a2"},
{(const void*)w3881, "solid.js:19 inside"},
{(const void*)w3885, "solid.js:22 function"},
{(const void*)w3888, "solid.js:23 rear"},
{(const void*)w3893, "solid.js:34 function"},
{(const void*)f3913, "solid.js:49 paint4"},
{(const void*)f3920, "solid.js:57 W6"}, {(const void*)w3920, "solid.js:57 W6"},
{(const void*)w3921, "solid.js:57 function"},
{(const void*)w3933, "solid.js:62 function"},
{(const void*)w3948, "solid.js:70 f3"},
{(const void*)f4116, "others.js:10 steer"},
{(const void*)f4204, "names.js:8 rename"},
{(const void*)f4264, "builder.js:81 week2"}, {(const void*)w4264, "builder.js:81 week2"},
{(const void*)w4277, "builder.js:111 function"},
{(const void*)f4300, "builder.js:14 open10"},
{(const void*)f4446, "career.js:409 driveOffers"},
{(const void*)w4455, "career.js:467 function"},
{(const void*)f4513, "career.js:727 crash"},
{(const void*)w4590, "career.js:854 function"},
{(const void*)f4712, "shopunder.js:31 oil2"},
{(const void*)w4800, "shopollie.js:144 function"},
{(const void*)w5122, "shoppaint.js:36 function"},
{(const void*)w5130, "shoppaint.js:52 function"},
{(const void*)w5152, "shopacts.js:39 function"},
{(const void*)w5167, "shopacts.js:56 function"},
{(const void*)w5242, "shoplife.js:72 function"},
{(const void*)w5313, "shopbig.js:26 function"},
{(const void*)f5356, "tin.js:23 add9"},
{(const void*)f5382, "main.js:105 setRival"},
{(const void*)w5447, "shim.js:2 getItem"},
{(const void*)w5539, "motion.js:26 place"},
{(const void*)w5712, "dials2.js:45 max"},
{(const void*)w5776, "dials2.js:215 max"},
{(const void*)w5786, "dials2.js:245 function"},
{(const void*)w5797, "dials2.js:272 back"},
{(const void*)f5909, "dials.js:74 rnd5"},
{(const void*)w5928, "dials.js:111 press"},
{(const void*)w5983, "dials.js:259 back"},
{(const void*)w6089, "dials.js:405 live"},
{(const void*)w6098, "dials.js:416 arc"},
{(const void*)w6157, "germanykit.js:5 snowOn"},
{(const void*)w6312, "germanydom.js:11 spikes"},
{(const void*)f6323, "germanydom.js:40 h4"},
{(const void*)w6395, "alpsview.js:61 function"},
{(const void*)w6408, "alpsview.js:76 sawmill"},
{(const void*)w6423, "alpsview.js:100 land_"},
{(const void*)w6494, "germanysights.js:60 drydock"},
{(const void*)w6551, "germanysights.js:160 function"},
{(const void*)w6624, "germanyland.js:149 fountain"},
{(const void*)w6677, "germanylittles.js:22 pigeons"},
{(const void*)w6754, "europe.js:99 function"},
{(const void*)w6815, "roadhorn.js:21 honk"},
{(const void*)w6850, "roadfast.js:24 car"},
{(const void*)w7063, "figure.js:26 cough"},
{(const void*)w7098, "figure.js:62 flute"},
{(const void*)w7142, "figure.js:106 pushup"},
{(const void*)w7297, "roadyard.js:66 function"},
{(const void*)w7315, "stationroom.js:23 function"},
{(const void*)w7358, "roadstop.js:97 shop"},
{(const void*)g7425, "stationlocal.js:10 function"}, {(const void*)w7425, "stationlocal.js:10 function"},
{(const void*)w7431, "stationlocal.js:23 busker"},
{(const void*)g7442, "stationlocal.js:34 function"}, {(const void*)w7442, "stationlocal.js:34 function"},
{(const void*)f7711, "stationlife.js:194 on13"},
{(const void*)w7857, "roadherd.js:22 function"},
{(const void*)f7861, "roadherd.js:40 see3"},
{(const void*)w7867, "roadherd.js:56 herds"},
{(const void*)w7892, "bodylight.js:11 blur"},
{(const void*)w7944, "carart.js:1267 moveTo"},
{(const void*)w7954, "carart.js:1293 knobs"},
{(const void*)w7978, "carart.js:1332 vivid"},
{(const void*)w7979, "carart.js:1332 function"},
{(const void*)f8057, "roadage.js:100 on13"}, {(const void*)w8057, "roadage.js:100 on13"},
{(const void*)w8066, "roadage.js:117 function"},
{(const void*)w8106, "roadpaint.js:14 baseOf"},
{(const void*)w8118, "cloudpaint.js:19 wo"},
{(const void*)w8202, "clouds.js:157 paper"},
{(const void*)w8236, "wild.js:8 when"},
{(const void*)w8386, "weatherview.js:169 stones"},
{(const void*)w8418, "light.js:148 window_"},
{(const void*)w8462, "roadview.js:87 cuts"},
{(const void*)w8493, "roadview.js:123 spotOf"},
{(const void*)w8571, "alpssights.js:105 r"},
{(const void*)w8589, "alpsvillage.js:18 ropeOf"},
{(const void*)w8665, "alpsland.js:61 function"},
{(const void*)w8673, "alpsregions.js:5 open3"},
{(const void*)w8763, "alps.js:35 species"},
{(const void*)w8959, "nevadaland.js:18 highland"},
{(const void*)w8999, "nevadaland.js:121 function"},
{(const void*)w9031, "nevadaregions.js:12 species"},
{(const void*)w9157, "nevadasights.js:102 function"},
{(const void*)w9276, "nevadalittles.js:82 newlyweds"},
{(const void*)w9346, "nevadalittles.js:162 swather"},
{(const void*)w9365, "nevadalittles.js:187 javelinas"},
{(const void*)w9410, "nevadacity.js:84 outlets"},
{(const void*)w9446, "nevada.js:47 species"},
{(const void*)w9449, "nevada.js:65 function"},
{(const void*)f9467, "africaplants.js:17 h4"},
{(const void*)w9568, "africalittles.js:46 lions"},
{(const void*)w9578, "africalittles.js:52 meerkats"},
{(const void*)w9591, "africalittles.js:63 busstop"},
{(const void*)w9647, "africaview.js:19 baobab"},
{(const void*)w9725, "africaview.js:156 function"},
{(const void*)f9740, "stalls.js:17 up6"},
{(const void*)w9743, "stalls.js:18 function"},
{(const void*)w9777, "africamarket.js:17 function"},
{(const void*)w9820, "africamarket.js:56 kinds"},
{(const void*)w9895, "asiaview.js:199 street2"},
{(const void*)w9957, "asiaview.js:321 pupils"},
{(const void*)w9986, "asiaview.js:369 function"},
{(const void*)w10001, "asiaview.js:425 S6"},
{(const void*)w10047, "asiaplaces.js:177 function"},
{(const void*)f10104, "asiaplaces.js:243 bunch"},
{(const void*)w10129, "africaplaces.js:24 function"},
{(const void*)w10163, "africaplaces.js:142 boma"},
{(const void*)w10220, "africaplaces.js:211 goattree"},
{(const void*)w10251, "africa.js:16 dunes"},
{(const void*)w10336, "asiabazaar.js:32 poultry"},
{(const void*)w10428, "floridaview.js:12 begin"},
{(const void*)w10435, "floridaview.js:17 swim"},
{(const void*)w10463, "floridaview.js:63 share3"},
{(const void*)w10495, "floridaview.js:166 villa"},
{(const void*)w10591, "floridaview.js:276 function"},
{(const void*)w10738, "floridaplaces.js:229 assembly"},
{(const void*)w10740, "floridaplaces.js:231 crawler"},
{(const void*)w10820, "floridacity.js:25 field"},
{(const void*)f10978, "moonstamp.js:64 r"},
{(const void*)w11035, "moontown.js:59 pong"},
{(const void*)w11164, "mooncity.js:244 get"},
{(const void*)w11181, "moonlockview.js:15 ribs"},
{(const void*)w11220, "moonlockview.js:123 function"},
{(const void*)w11226, "moonsights.js:8 farcity"},
{(const void*)w11379, "japankit.js:11 span4"},
{(const void*)w11517, "japantowns.js:12 bays"},
{(const void*)f11541, "japanplaces.js:14 nose"},
{(const void*)w11591, "japanplaces.js:65 trawlers"},
{(const void*)w11642, "japanlittles.js:26 uni"},
{(const void*)w11746, "japanlittles.js:139 nanohana"},
{(const void*)w11830, "japan.js:91 function"},
{(const void*)f11917, "rails.js:42 arc2"},
{(const void*)w11999, "moon.js:8 fogAt"},
{(const void*)f12071, "moon.js:77 stopNear"}, {(const void*)w12071, "moon.js:77 stopNear"},
{(const void*)w12161, "moon.js:143 function"},
{(const void*)w12169, "moon.js:145 function"},
{(const void*)w12288, "form3.js:82 convex"},
{(const void*)w12611, "pen.js:13 mixc7"},
{(const void*)w12613, "pen.js:18 constructor"},
{(const void*)w12627, "pen.js:28 function"},
{(const void*)w12712, "traffic.js:137 nose"},
{(const void*)w12729, "traffic.js:177 back"},
{(const void*)w12775, "traffic.js:263 back"},
{(const void*)w12918, "traffic.js:500 back"},
{(const void*)w13010, "traffic.js:653 function"},
{(const void*)w13199, "young.js:480 dash"},
{(const void*)w13248, "street.js:49 slats2"},
{(const void*)f13298, "street.js:505 dim6"},
{(const void*)w13324, "icons.js:30 mirror8"},
{(const void*)w13372, "icons.js:589 rear"},
{(const void*)w13452, "cars2.js:148 rear"},
{(const void*)w13513, "hoods.js:11 fold"},
{(const void*)w13596, "maker.js:15 function"},
{(const void*)f13701, "moonview.js:77 V3"},
{(const void*)w13768, "fall.js:5 function"},
{(const void*)w13801, "view.js:24 settle"},
{(const void*)w13912, "clocks.js:205 function"},
{(const void*)w13917, "clocks.js:210 function"},
{(const void*)w13987, "room.js:28 ring"},
{(const void*)w13989, "room.js:32 strip"},
{(const void*)w14061, "eight.js:75 function"},
{(const void*)w14140, "cab.js:46 function"},
{(const void*)w14162, "crash.js:1 Wreck"},
{(const void*)w14185, "shopthings.js:1 TAU"},
{(const void*)w14200, "shopthings.js:1 dog"},
{(const void*)w14206, "shopthings.js:1 extinguisher"},
{(const void*)w14242, "shopthings.js:16 P29"},
{(const void*)w14318, "shopthings.js:119 function"},
{(const void*)f14320, "shopthings.js:120 hand5"},
{(const void*)w14335, "shopthings.js:134 function"},
{(const void*)w14401, "heat.js:12 function"},
{(const void*)w14475, "scene.js:268 constructor"},
{(const void*)w14493, "scene.js:343 riderFlies"},
{(const void*)w14533, "scene.js:515 beam"},
{(const void*)f14567, "scene.js:602 Y"},
{(const void*)w14612, "crash.js:87 strip4"},
{(const void*)w14813, "crowd.js:111 verdict"},
{(const void*)w14832, "crowd.js:202 moods"},
{(const void*)w14900, "surroundlife.js:7 hours"},
{(const void*)w14914, "surroundlife.js:21 function"},
{(const void*)w15015, "surroundlife.js:127 function"},
{(const void*)w15060, "surroundlife.js:174 function"},
{(const void*)w15076, "surroundlife.js:192 function"},
{(const void*)w15133, "surround.js:41 function"},
{(const void*)w15173, "surround.js:82 function"},
{(const void*)w15235, "surround.js:148 function"},
{(const void*)w15278, "surround.js:186 function"},
{(const void*)w15287, "surround.js:194 spl"},
{(const void*)w15292, "surround.js:213 worth"},
{(const void*)w15349, "station.js:9 lim5"},
{(const void*)w15445, "station.js:207 function"},
{(const void*)w15464, "station.js:240 function"},
{(const void*)f15496, "announcer.js:29 at11"},
{(const void*)w15527, "announcer.js:61 function"},
{(const void*)w15697, "tour.js:42 end"},
{(const void*)w15716, "tour.js:67 cut"},
{(const void*)w15789, "pad.js:30 learn"},
{(const void*)w15817, "rumble.js:36 send"},
{(const void*)w15827, "career.js:12 sum3"},
{(const void*)w15885, "career.js:220 mixWear"},
{(const void*)w15907, "career.js:267 total"},
{(const void*)w16040, "career.js:506 free2"},
{(const void*)w16107, "career.js:563 function"},
{(const void*)f16218, "career.js:902 d"},
{(const void*)w16327, "careerrun.js:16 settled"},
{(const void*)w16355, "careerrun.js:69 wear"},
{(const void*)w16583, "shopollie.js:79 burrow"},
{(const void*)f16605, "shopollie.js:102 hand5"},
{(const void*)w16624, "shopollie.js:109 function"},
{(const void*)w16633, "shopollie.js:115 block4"},
{(const void*)w16814, "shophome.js:30 function"},
{(const void*)w16818, "shophome.js:33 shell4"},
{(const void*)w16852, "shophome.js:93 function"},
{(const void*)w16904, "shophome.js:136 function"},
{(const void*)w16907, "shophome.js:137 function"},
{(const void*)w16912, "shophome.js:138 function"},
{(const void*)w16972, "shopshed.js:66 plan"},
{(const void*)w17111, "shoplife.js:21 function"},
{(const void*)w17211, "shoplife.js:55 function"},
{(const void*)w17562, "shopfilm.js:44 done"},
{(const void*)w17639, "firstplaces.js:119 lamps"},
{(const void*)w17696, "firstevening.js:55 label"},
{(const void*)w17808, "tin.js:50 function"},
{(const void*)w17814, "tin.js:58 text"},
{(const void*)w17897, "weekcard.js:26 walk3"},
{(const void*)w18011, "weekcard.js:128 live"},
{(const void*)w18027, "weekcard.js:139 function"},
{(const void*)w18131, "careerview.js:13 perGal"},
{(const void*)w18168, "careerview.js:106 function"},
{(const void*)w18170, "careerview.js:110 function"},
{(const void*)w18177, "careerview.js:120 race"},
{(const void*)f18191, "careerview.js:138 look7"},
{(const void*)w18234, "careerview.js:183 function"},
{(const void*)w18342, "main.js:125 function"},
{(const void*)w18419, "main.js:238 function"},
{(const void*)w18522, "main.js:337 simple"},
{(const void*)w18568, "main.js:393 function"},
{(const void*)w18600, "main.js:409 function"},
{(const void*)w18615, "main.js:425 still10"},
{(const void*)w18642, "main.js:429 function"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
