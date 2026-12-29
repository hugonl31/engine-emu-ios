#include "game.hpp"
// h4 524
Value f6(Value e_6213, Value seed2_6191, Value id_6192, Box* k_6207) { Globals& G = *now_; 
return ({ const Value t50[] = {seed2_6191, add(Value(960.0), e_6213), id_6192, k_6207->v}; call(G.hash_29, undefined, t50, uint32_t(4)); });
}
// body3 9264
Value f150(double u_7424, Value mixc12_7352, Value L2_7353, Value own8_7383, Value see3_7386, Value far6_7378, double w_7380, Value f3_7358, double el2_7384, Value here3_7362) { 
return ({ const Value t1951[] = {({ const Value t1952[] = {f149(u_7424, w_7380, f3_7358, L2_7353, el2_7384, mixc12_7352, here3_7362), ({ const Value t1953[] = {get(L2_7353, NM(62), SITE(1317)), own8_7383, get(L2_7353, NM(223), SITE(1318))}; call(mixc12_7352, undefined, t1953, uint32_t(3)); }), see3_7386}; call(mixc12_7352, undefined, t1952, uint32_t(3)); }), ({ const Value t1954 = L2_7353; ({ const Value t1955[] = {Value(u_7424)}; invoke(t1954, NM(317), SITE(1319), t1955, uint32_t(1)); }); }), Value((num(far6_7378) * 0.75))}; call(mixc12_7352, undefined, t1951, uint32_t(3)); });
}
// q2 10993
Value f198(Value l_7825, Value f3_7826, Value s2_7827, Value c2_7792, Value x_7788, Value m3_7790, Value y_7789) { if (missing(s2_7827)) s2_7827 = Value(true); 
(void)({ const Value t2765 = c2_7792; invoke(t2765, NM(132), SITE(1769), nullptr, uint32_t(0)); });
(void)({ const Value t2766 = l_7825; ({ const Value t2767[] = {Value(function(w199, "", 2, {c2_7792, x_7788, m3_7790, y_7789}, 2))}; invoke(t2766, NM(12), SITE(1770), t2767, uint32_t(1)); }); });
(void)({ const Value t2768 = c2_7792; invoke(t2768, NM(137), SITE(1771), nullptr, uint32_t(0)); });
(void)({ const Value t2769 = f3_7826; set(c2_7792, NM(49), t2769, SITE(1772)); t2769; });
(void)({ const Value t2770 = c2_7792; invoke(t2770, NM(134), SITE(1773), nullptr, uint32_t(0)); });
if (truthy(s2_7827)) {
(void)({ const Value t2771 = c2_7792; invoke(t2771, NM(136), SITE(1774), nullptr, uint32_t(0)); });
}
return undefined;
}
// X 11111
Value f202(double a2_7872, Value x_7849, Value m3_7851) { 
return add(x_7849, Value((a2_7872 * num(m3_7851))));
}
// function 16908
Value w294(const Call& c) { (void)c;   Box* x2_8540 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8560 = c[0]; 
return Value((std::fabs(({ Value t4398 = element(q2_8560, 1.0); (num(t4398) - num(x2_8540->v)); })) < 150.0));
}
// tops2 17041
Value f360(Value a2_8756, Value b_8757, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { 
Value out7_8758 = Value(array());
Value c2_8759 = f353(a2_8756, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286);
{ double n3_8760 = 0.0;
for (; truthy(({ const bool t4655 = (n3_8760 < 9.0); !t4655 ? Value(t4655) : c2_8759; })); (n3_8760 = (n3_8760 + 1.0))) {
{
Value l_8761 = get(c2_8759, NM(438), SITE(3032));
{ double i_8762 = 0.0;
for (; ({ double t4657 = i_8762; less(Value(t4657), lengthOf(l_8761, SITE(3033)), 0); }); (i_8762 = (i_8762 + 1.0))) {
{
Value x02_8763 = ({ Value t4658 = get(c2_8759, NM(324), SITE(3034)); add(t4658, get(element(l_8761, i_8762), NM(0), SITE(3035))); }); Value x12_8764 = (({ double t4660 = (i_8762 + 1.0); less(Value(t4660), lengthOf(l_8761, SITE(3039)), 0); }) ? ({ Value t4659 = get(c2_8759, NM(324), SITE(3036)); add(t4659, get(element(l_8761, (i_8762 + 1.0)), NM(0), SITE(3037))); }) : get(c2_8759, NM(82), SITE(3038)));
if ((less(x12_8764, a2_8756, 2) || less(x02_8763, b_8757, 3))) {
continue;
}
Value made5_8765 = ({ const Value t4661 = get(element(l_8761, i_8762), NM(20), SITE(3040)); truthy(t4661) ? t4661 : (equal(get(element(l_8761, i_8762), NM(18), SITE(3041)), TX(180)) ? TX(180) : TX(6)); }); Value q2_8766 = ({ const Value t4662 = out7_8758; ({ const Value t4663[] = {Value((-1.0))}; invoke(t4662, NM(6), SITE(3042), t4663, uint32_t(1)); }); });
if (truthy(({ const Value t4665 = ({ const Value t4664 = q2_8766; !truthy(t4664) ? t4664 : Value(equal(get(q2_8766, NM(20), SITE(3043)), made5_8765)); }); !truthy(t4665) ? t4665 : Value(!equal(made5_8765, TX(9))); }))) {
(void)({ const Value t4666 = x12_8764; set(q2_8766, NM(169), t4666, SITE(3044)); t4666; });
} else {
(void)({ const Value t4667 = out7_8758; ({ const Value t4668[] = {made(SHAPE(59), {x02_8763, x12_8764, made5_8765, get(element(l_8761, i_8762), NM(18), SITE(3045)), get(element(l_8761, i_8762), NM(19), SITE(3046))})}; invoke(t4667, NM(5), SITE(3047), t4668, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_8759, NM(82), SITE(3048)), b_8757, 3)) {
break;
}
(void)(c2_8759 = f353(add(get(c2_8759, NM(82), SITE(3049)), Value(1.0)), here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286));
}
} }
return out7_8758;
}
Value w360(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f360(c[0], c[1], find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// lanes2 17086
Value f366(Value s2_8789, Value across2_8297, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286, Box* land_8252, Box* REG_8253) { 
return get(f359(s2_8789, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286, land_8252, REG_8253), NM(480), SITE(3090));
}
Value w366(const Call& c) { (void)c; const Value across2_8297 = c.fn->held_()[0]; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f366(c[0], across2_8297, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286, land_8252, REG_8253)); }
// ln 22260
Value f495(Value p_9763, double W6_9764, Value col_9765, Value line8_9743, Value c2_9739, Value w_9740) { Globals& G = *now_; if (missing(col_9765)) col_9765 = line8_9743; 
(void)({ const Value t6939 = col_9765; set(c2_9739, NM(131), t6939, SITE(4779)); t6939; });
(void)({ const Value t6941 = ({ const Value t6940[] = {Value(W6_9764), w_9740}; call(G.max2_671, undefined, t6940, uint32_t(2)); }); set(c2_9739, NM(135), t6941, SITE(4780)); t6941; });
(void)({ const Value t6942 = c2_9739; invoke(t6942, NM(132), SITE(4781), nullptr, uint32_t(0)); });
(void)({ const Value t6943 = p_9763; ({ const Value t6944[] = {Value(function(w496, "", 2, {c2_9739}, 2))}; invoke(t6943, NM(12), SITE(4782), t6944, uint32_t(1)); }); });
(void)({ const Value t6945 = c2_9739; invoke(t6945, NM(136), SITE(4783), nullptr, uint32_t(0)); });
return undefined;
}
// I2 26440
Value f698(Value v_10899, Value T4_10871, Value n3_10883) { 
Value o2_10900 = ({ const Value t11691 = T4_10871; ({ const Value t11692[] = {v_10899}; invoke(t11691, NM(601), SITE(7494), t11692, uint32_t(1)); }); }); double k_10901 = (0.34 + (0.62 * num(n3_10883)));
return ({ const Value t11693 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t11694[] = {Value(function(w699, "", 1, {o2_10900, Value(k_10901), v_10899, n3_10883}, 2))}; invoke(t11693, NM(41), SITE(7495), t11694, uint32_t(1)); }); });
}
Value w698(const Call& c) { (void)c; const Value T4_10871 = c.fn->held_()[0]; const Value n3_10883 = c.fn->held_()[1]; return Value(f698(c[0], T4_10871, n3_10883)); }
// function 26498
Value w712(const Call& c) { Globals& G = *now_; (void)c;   const double light4_10958 = num(c.fn->held_()[0]);  Value v_10962 = c[0]; 
return ({ const Value t11732[] = {Value(255.0), Value((num(v_10962) * light4_10958))}; call(G.min6_856, undefined, t11732, uint32_t(2)); });
}
// function 27578
Value w793(const Call& c) { (void)c;   const Value look7_11344 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value r_11346 = c.fn->held_()[2];  Value K2_11393 = c[0]; Value B8_11394 = c[1]; 
return f815(K2_11393, B8_11394, look7_11344, P14_11345, r_11346);
}
// function 29063
Value w1001(const Call& c) { (void)c;   const Value S37_11923 = c.fn->held_()[0];  Value a2_11925 = c[0]; Value i_11926 = c[1]; 
return ({ const Value t15371 = a2_11925; ({ const Value t15372[] = {({ Value t15373 = get(S37_11923, NM(0), SITE(9867)); add(t15373, Value((1.4 * (num(i_11926) - 1.0)))); }), ({ Value t15374 = get(S37_11923, NM(74), SITE(9868)); add(t15374, Value((0.06 * Jmod(num(i_11926), 2.0)))); })}; invoke(t15371, NM(886), SITE(9869), t15372, uint32_t(2)); }); });
}
// police 29169
static Sleeper g1018(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11959 = c[0]; Value x_11960 = c[1]; Value t15558 = c[2]; if (t15558.undef()) t15558 = Value(false); Value loud_11961 = t15558; 
double s2_11962 = (truthy(loud_11961) ? ({ ({ const Value t15559 = S37_11959; ({ const Value t15560[] = {TX(718), Value((-8.0)), made(SHAPE(185), {Value((num(element(get(S37_11959, NM(288), SITE(9983)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t15559, NM(870), SITE(9984), t15560, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_11962; undefined; });
Value v_11963 = (co_await Each{({ const Value t15561 = S37_11959; ({ const Value t15562[] = {made(SHAPE(202), {TX(913), ({ const Value t15564 = ({ Value t15563 = G.COPS_911; element(t15563, get(get(S37_11959, NM(907), SITE(9985)), NM(62), SITE(9986))); }); truthy(t15564) ? t15564 : TX(297); }), x_11960, loud_11961})}; invoke(t15561, NM(898), SITE(9987), t15562, uint32_t(1)); }); })});
if (!truthy(v_11963)) {
co_return null;
}
(void)({ const Value t15567 = ({ const Value t15566 = loud_11961; !truthy(t15566) ? t15566 : ({ const Value t15565[] = {S37_11959, TX(1043), v_11963, made(SHAPE(203), {Value(1.5)})}; call(G.ride2_924, undefined, t15565, uint32_t(4)); }); }); set(v_11963, NM(26), t15567, SITE(9988)); t15567; });
co_return v_11963;
}
Value w1018(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1018(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30546
Value w1175(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12315 = c.fn->held_()[0]; const Value k_12318 = c.fn->held_()[1]; const Value T4_12317 = c.fn->held_()[2];  Value i_12320 = c[0]; 
return ({ const Value t18430 = S37_12315; ({ const Value t18431[] = {k_12318, null, made(SHAPE(173), {({ Value t18432 = add(get(T4_12317, NM(0), SITE(11927)), Value(2.4)); add(t18432, Value((num(i_12320) * 0.5))); }), Value(({ double t18433 = (G.TZ_897 - 0.5); (t18433 + (num(i_12320) * 0.12)); })), Value((equal(k_12318, TX(978)) ? 0.8 : 0.85))})}; invoke(t18430, NM(889), SITE(11928), t18431, uint32_t(3)); }); });
}
// function 30766
static Sleeper g1210(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12406 = c[0]; 
Value a2_12407 = ({ const Value t18932 = S37_12406; ({ const Value t18933[] = {TX(699), TX(35)}; invoke(t18932, NM(888), SITE(12235), t18933, uint32_t(2)); }); }); Value b_12408 = ({ const Value t18934 = S37_12406; ({ const Value t18935[] = {({ const Value t18936 = S37_12406; ({ const Value t18937[] = {TX(699), TX(653)}; invoke(t18936, NM(887), SITE(12236), t18937, uint32_t(2)); }); }), TX(32)}; invoke(t18934, NM(888), SITE(12237), t18935, uint32_t(2)); }); }); Value d_12409 = (truthy(({ const Value t18941 = S37_12406; ({ const Value t18942[] = {Value(0.5)}; invoke(t18941, NM(571), SITE(12239), t18942, uint32_t(1)); }); })) ? ({ const Value t18938 = S37_12406; ({ const Value t18939[] = {({ const Value t18940[] = {S37_12406}; call(G.breed_941, undefined, t18940, uint32_t(1)); }), a2_12407}; invoke(t18938, NM(889), SITE(12238), t18939, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t18943 = S37_12406; ({ const Value t18944[] = {({ const Value t18945 = a2_12407; ({ const Value t18946[] = {Value((num(get(S37_12406, NM(0), SITE(12240))) - 3.4)), get(S37_12406, NM(74), SITE(12241))}; invoke(t18945, NM(886), SITE(12242), t18946, uint32_t(2)); }); }), ({ const Value t18947 = b_12408; ({ const Value t18948[] = {add(get(S37_12406, NM(0), SITE(12243)), Value(3.4)), get(S37_12406, NM(74), SITE(12244))}; invoke(t18947, NM(886), SITE(12245), t18948, uint32_t(2)); }); })}; invoke(t18943, NM(232), SITE(12246), t18944, uint32_t(2)); }); })});
(void)({ const double t18949 = 1.0; set(a2_12407, NM(85), Value(t18949), SITE(12247)); t18949; });
(void)({ const double t18950 = (-1.0); set(b_12408, NM(85), Value(t18950), SITE(12248)); t18950; });
Value f3_12410 = ({ const Value t18951 = S37_12406; ({ const Value t18952[] = {TX(1202), add(get(a2_12407, NM(0), SITE(12249)), Value(0.4)), Value((num(get(S37_12406, NM(74), SITE(12250))) - 0.05)), made(SHAPE(235), {Value(1.1)})}; invoke(t18951, NM(895), SITE(12251), t18952, uint32_t(4)); }); });
if (truthy(d_12409)) {
(void)({ const bool t18953 = true; set(d_12409, NM(891), Value(t18953), SITE(12252)); t18953; });
}
{ double i_12411 = 0.0;
for (; ({ double t18957 = i_12411; less(Value(t18957), ({ const Value t18955 = S37_12406; ({ const Value t18956[] = {Value(5.0), Value(7.0)}; invoke(t18955, NM(887), SITE(12253), t18956, uint32_t(2)); }); }), 0); }); (i_12411 = (i_12411 + 1.0))) {
{
const Value t18958 = listOf((truthy(double(i32(i_12411) & i32(1.0))) ? listed({b_12408, a2_12407}) : listed({a2_12407, b_12408}))); Value p_12412 = element(t18958, 0.0); Value q2_12413 = element(t18958, 1.0); Value from3_12414 = ({ Value t18959 = get(p_12412, NM(0), SITE(12254)); add(t18959, Value((num(get(p_12412, NM(85), SITE(12255))) * 0.4))); }); Value to_12415 = ({ Value t18960 = get(q2_12413, NM(0), SITE(12256)); add(t18960, Value((num(get(q2_12413, NM(85), SITE(12257))) * 0.4))); });
(void)({ const Value t18961 = S37_12406; ({ const Value t18962[] = {({ const Value t18963 = p_12412; ({ const Value t18964[] = {TX(916), Value(1.3)}; invoke(t18963, NM(890), SITE(12258), t18964, uint32_t(2)); }); })}; invoke(t18961, NM(283), SITE(12259), t18962, uint32_t(1)); }); });
(void)({ const Value t18965 = TX(1013); set(q2_12413, NM(84), t18965, SITE(12260)); t18965; });
(void)(co_await Each{({ const Value t18966 = S37_12406; ({ const Value t18967[] = {Value(1.0)}; invoke(t18966, NM(822), SITE(12261), t18967, uint32_t(1)); }); })});
double u_12416 = 0.0;
while ((u_12416 < 1.0)) {
{
(void)(u_12416 = Jmin(1.0, ({ double t18968 = u_12416; (t18968 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t18970 = add(from3_12414, Value(({ double t18969 = (num(to_12415) - num(from3_12414)); (t18969 * u_12416); }))); set(f3_12410, NM(0), t18970, SITE(12262)); t18970; });
(void)({ const double t18972 = (1.1 + (({ double t18971 = (1.5 * u_12416); (t18971 * (1.0 - u_12416)); }) * 2.0)); set(f3_12410, NM(603), Value(t18972), SITE(12263)); t18972; });
}
}
(void)({ const Value t18973 = TX(48); set(q2_12413, NM(84), t18973, SITE(12264)); t18973; });
if (truthy(d_12409)) {
{
(void)({ const Value t18974 = S37_12406; ({ const Value t18975[] = {({ const Value t18976 = d_12409; ({ const Value t18977[] = {Value((num(to_12415) - (num(get(q2_12413, NM(85), SITE(12265))) * (-0.6)))), Value((num(get(S37_12406, NM(74), SITE(12266))) - 0.1)), made(SHAPE(169), {Value(4.0)})}; invoke(t18976, NM(886), SITE(12267), t18977, uint32_t(3)); }); })}; invoke(t18974, NM(283), SITE(12268), t18975, uint32_t(1)); }); });
if (truthy(({ const Value t18978 = S37_12406; ({ const Value t18979[] = {Value(0.6)}; invoke(t18978, NM(571), SITE(12269), t18979, uint32_t(1)); }); }))) {
(void)({ const Value t18980[] = {S37_12406, d_12409, Value((-18.0))}; call(G.bark_942, undefined, t18980, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t18981 = S37_12406; ({ const Value t18982[] = {Value(0.6)}; invoke(t18981, NM(822), SITE(12270), t18982, uint32_t(1)); }); })});
}
} }
(void)({ const bool t18983 = true; set(f3_12410, NM(896), Value(t18983), SITE(12271)); t18983; });
if (truthy(d_12409)) {
(void)({ const bool t18984 = false; set(d_12409, NM(891), Value(t18984), SITE(12272)); t18984; });
}
(void)(co_await Each{({ const Value t18985 = S37_12406; ({ const Value t18986[] = {({ const Value t18987 = a2_12407; ({ const Value t18988[] = {Value((-1.0))}; invoke(t18987, NM(892), SITE(12273), t18988, uint32_t(1)); }); }), ({ const Value t18989 = b_12408; ({ const Value t18990[] = {Value(1.0)}; invoke(t18989, NM(892), SITE(12274), t18990, uint32_t(1)); }); })}; invoke(t18985, NM(232), SITE(12275), t18986, uint32_t(2)); }); })});
co_return undefined;
}
Value w1210(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1210(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32995
Value w1326(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12815 = c[0]; 
return ({ const Value t21498 = a2_12815; ({ const Value t21499[] = {Value(1.0), G.slow2_948}; invoke(t21498, NM(892), SITE(13891), t21499, uint32_t(2)); }); });
}
// function 33119
Value w1349(const Call& c) { (void)c;   const Value S37_12854 = c.fn->held_()[0]; const Value p_12860 = c.fn->held_()[1];  Value a2_12861 = c[0]; Value i_12862 = c[1]; 
return ({ const Value t21802 = Value(function(w1350, "", 0, {S37_12854, i_12862, a2_12861, p_12860}, 0)); call(t21802, undefined, nullptr, uint32_t(0)); });
}
// function 33238
static Sleeper g1370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12911 = c[0]; 
const Value t22090 = listOf(({ const Value t22089[] = {S37_12911, TX(699), Value(2.0)}; call(G.group4_949, undefined, t22089, uint32_t(3)); })); Value a2_12912 = element(t22090, 0.0); Value b_12913 = element(t22090, 1.0);
(void)(co_await Each{({ const Value t22091 = S37_12911; ({ const Value t22092[] = {({ const Value t22093 = a2_12912; ({ const Value t22094[] = {Value((num(get(S37_12911, NM(0), SITE(14289))) - 1.2)), get(S37_12911, NM(74), SITE(14290))}; invoke(t22093, NM(886), SITE(14291), t22094, uint32_t(2)); }); }), ({ const Value t22095 = b_12913; ({ const Value t22096[] = {add(get(S37_12911, NM(0), SITE(14292)), Value(1.2)), get(S37_12911, NM(74), SITE(14293))}; invoke(t22095, NM(886), SITE(14294), t22096, uint32_t(2)); }); })}; invoke(t22091, NM(232), SITE(14295), t22092, uint32_t(2)); }); })});
(void)({ const double t22097 = 1.0; set(a2_12912, NM(85), Value(t22097), SITE(14296)); t22097; });
(void)({ const double t22098 = (-1.0); set(b_12913, NM(85), Value(t22098), SITE(14297)); t22098; });
Value q2_12914 = ({ const Value t22099 = S37_12911; ({ const Value t22100[] = {TX(926), add(get(a2_12912, NM(0), SITE(14298)), Value(0.3)), get(S37_12911, NM(74), SITE(14299)), made(SHAPE(235), {Value(1.0)})}; invoke(t22099, NM(895), SITE(14300), t22100, uint32_t(4)); }); });
Value from3_12915 = a2_12912; Value to_12916 = b_12913;
{ double i_12917 = 0.0;
for (; ({ double t22104 = i_12917; less(Value(t22104), ({ const Value t22102 = S37_12911; ({ const Value t22103[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t22102, NM(887), SITE(14301), t22103, uint32_t(3)); }); }), 0); }); (i_12917 = (i_12917 + 1.0))) {
{
(void)(co_await Each{({ const Value t22105 = from3_12915; ({ const Value t22106[] = {TX(916), Value(0.5)}; invoke(t22105, NM(890), SITE(14302), t22106, uint32_t(2)); }); })});
Value x02_12918 = get(q2_12914, NM(0), SITE(14303)); double x12_12919 = ({ Value t22107 = get(to_12916, NM(0), SITE(14304)); (num(t22107) - (0.3 * num(get(from3_12915, NM(85), SITE(14305))))); }); double T4_12920 = 5.4;
double t_12921 = 0.0;
(void)({ const Value t22108 = S37_12911; ({ const Value t22109[] = {({ const Value t22110 = to_12916; ({ const Value t22111[] = {TX(663), Value((T4_12920 - 0.5))}; invoke(t22110, NM(890), SITE(14306), t22111, uint32_t(2)); }); })}; invoke(t22108, NM(283), SITE(14307), t22109, uint32_t(1)); }); });
while ((t_12921 < 1.0)) {
{
(void)(t_12921 = Jmin(1.0, ({ double t22112 = t_12921; (t22112 + (num((co_await Rest{undefined})) / T4_12920)); })));
(void)({ const Value t22114 = add(x02_12918, Value(({ double t22113 = (x12_12919 - num(x02_12918)); (t22113 * t_12921); }))); set(q2_12914, NM(0), t22114, SITE(14308)); t22114; });
(void)({ const double t22116 = (1.0 + ({ double t22115 = ((((1.62 / 2.0) * T4_12920) * T4_12920) * t_12921); (t22115 * (1.0 - t_12921)); })); set(q2_12914, NM(603), Value(t22116), SITE(14309)); t22116; });
}
}
(void)(co_await Each{({ const Value t22117 = to_12916; ({ const Value t22118[] = {TX(1013), Value(0.6)}; invoke(t22117, NM(890), SITE(14310), t22118, uint32_t(2)); }); })});
(void)({ const Value t22119 = listed({to_12916, from3_12915}); const Value t22120 = listOf(t22119); from3_12915 = element(t22120, 0.0); to_12916 = element(t22120, 1.0); t22119; });
}
} }
(void)({ const bool t22121 = true; set(q2_12914, NM(896), Value(t22121), SITE(14311)); t22121; });
(void)(co_await Each{({ const Value t22122 = S37_12911; ({ const Value t22123[] = {({ const Value t22124 = a2_12912; ({ const Value t22125[] = {Value(1.0)}; invoke(t22124, NM(892), SITE(14312), t22125, uint32_t(1)); }); }), ({ const Value t22126 = b_12913; ({ const Value t22127[] = {Value(1.0)}; invoke(t22126, NM(892), SITE(14313), t22127, uint32_t(1)); }); })}; invoke(t22122, NM(232), SITE(14314), t22123, uint32_t(2)); }); })});
co_return undefined;
}
Value w1370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41170
Value w1542(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14198 = c.fn->held_()[0];  Value t_14210 = c[0]; 
Value P14_14211 = construct(G.Points_1036, nullptr, uint32_t(0));
(void)f1495(P14_14211, t_14210, ax2_14198, undefined);
Value Y_14212 = ({ const Value t24937 = ({ const Value t24936 = get(P14_14211, NM(232), SITE(16339)); invoke(t24936, NM(605), SITE(16340), nullptr, uint32_t(0)); }); ({ const Value t24938[] = {Value(function(w1543, "", 1, {}, 2))}; invoke(t24937, NM(41), SITE(16341), t24938, uint32_t(1)); }); });
return made(SHAPE(296), {f1539(t_14210, ax2_14198), listed({({ const Value t24939 = global(NM(39), SITE(16342)); ({ Arr* t24940 = array(1); spread(t24940, Y_14212); const Value t24940r = invoke(t24939, NM(251), SITE(16343), t24940->a, uint32_t(t24940->n)); keep(t24940); t24940r; }); }), ({ const Value t24941 = global(NM(39), SITE(16344)); ({ Arr* t24942 = array(1); spread(t24942, Y_14212); const Value t24942r = invoke(t24941, NM(252), SITE(16345), t24942->a, uint32_t(t24942->n)); keep(t24942); t24942r; }); })})});
}
// seam 41474
Value f1578(Value q2_14405, double w_14406, double al_14407, Value lit6_14290, Value lum2_14276, Value ctx_14255, Value o_14260, double u_14281, Value base9_14283, Value topL_14286, Value footL_14287, Value fill_14275, Value d_14262) { 
if ((!truthy(q2_14405) || !truthy(lengthOf(lit6_14290, SITE(16852))))) {
return undefined;
}
(void)({ const Value t25500 = (less(lum2_14276, Value(0.1), 0) ? TX(1476) : TX(1480)); set(ctx_14255, NM(131), t25500, SITE(16853)); t25500; });
(void)f1560(Value(w_14406), Value((al_14407 * 0.85)), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25501 = ctx_14255; ({ const Value t25502[] = {q2_14405}; invoke(t25501, NM(136), SITE(16854), t25502, uint32_t(1)); }); });
if (!truthy(({ const Value t25503 = get(o_14260, NM(1003), SITE(16855)); !truthy(t25503) ? t25503 : Value((w_14406 > 1.3)); }))) {
(void)f1577(q2_14405, (w_14406 * 0.8), (al_14407 * 0.38), 0.0, lit6_14290, ctx_14255, u_14281, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262, base9_14283);
}
return undefined;
}
// function 42593
Value w1623(const Call& c) { Globals& G = *now_; (void)c;   const double v_14710 = num(c.fn->held_()[0]); const Value sd_14685 = c.fn->held_()[1]; const Value m3_14675 = c.fn->held_()[2];  Value p_14711 = c[0]; 
return Value(({ Value t26852 = element(p_14711, 1.0); (num(t26852) - ((v_14710 + (0.5 * num(({ const Value t26851[] = {sd_14685, Value(1010.0), Value((num(element(p_14711, 3.0)) / 13.0))}; call(G.noise_30, undefined, t26851, uint32_t(3)); })))) * num(m3_14675))); }));
}
// function 42865
Value w1654(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_14965 = c.fn->held_()[0]; const Value PY_14900 = c.fn->held_()[1]; const Value z_14892 = c.fn->held_()[2]; const Value z2_14893 = c.fn->held_()[3]; const Value box10_14907 = c.fn->held_()[4]; const Value right_14908 = c.fn->held_()[5]; const Value c2_14895 = c.fn->held_()[6];  Value p_14966 = c[0]; Value x_14967 = c[1]; Value y_14968 = c[2]; Value k_14969 = c[3]; 
if ((!equal(get(p_14966, NM(77), SITE(17872)), side7_14965) || less(get(p_14966, NM(327), SITE(17873)), Value(0.62), 1))) {
return undefined;
}
Value y2_14970 = ({ const Value t27090[] = {({ const Value t27091[] = {element(get(p_14966, NM(399), SITE(17874)), 0.0), z_14892}; call(PY_14900, undefined, t27091, uint32_t(2)); }), ({ const Value t27092[] = {element(get(p_14966, NM(399), SITE(17875)), 1.0), z2_14893}; call(PY_14900, undefined, t27092, uint32_t(2)); }), get(p_14966, NM(818), SITE(17876))}; call(G.mix_26, undefined, t27090, uint32_t(3)); }); double w_14971 = (num(get(p_14966, NM(736), SITE(17877))) * num(k_14969)); double h4_14972 = ({ double t27096 = ((({ double t27093 = (0.9 + (2.2 * num(get(p_14966, NM(327), SITE(17878))))); Jmin(t27093, (num(get(p_14966, NM(736), SITE(17879))) * 0.16)); }) * num(k_14969)) * 0.62); double t27097 = ((num(y_14968) - num(({ const Value t27094[] = {element(get(p_14966, NM(176), SITE(17880)), 0.0), z_14892}; call(PY_14900, undefined, t27094, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t27096, t27097), ((num(y2_14970) - num(({ const Value t27095[] = {element(get(p_14966, NM(399), SITE(17881)), 0.0), z_14892}; call(PY_14900, undefined, t27095, uint32_t(2)); }))) / 1.35)); });
if (((((h4_14972 < 0.35) || ({ Value t27098 = add(x_14967, Value(w_14971)); less(t27098, get(box10_14907, NM(0), SITE(17882)), 0); })) || less(x_14967, right_14908, 1)) || (std::fabs((num(y2_14970) - num(y_14968))) > (w_14971 * 0.6)))) {
return undefined;
}

(void)({ const Value t27099 = c2_14895; ({ const Value t27100[] = {x_14967, y_14968}; invoke(t27099, NM(139), SITE(17883), t27100, uint32_t(2)); }); });
for (Walk t27101(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_14966, NM(327), SITE(17884))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t27101.next();) { const Value t27102 = listOf(t27101.now()); Value u_14975 = element(t27102, 0.0); Value v_14976 = element(t27102, 1.0);
(void)({ const Value t27103 = c2_14895; ({ const Value t27104[] = {add(x_14967, Value((num(u_14975) * w_14971))), Value(({ Value t27105 = f1655(u_14975, y_14968, y2_14970); (num(t27105) - (num(v_14976) * h4_14972)); }))}; invoke(t27103, NM(138), SITE(17885), t27104, uint32_t(2)); }); });
}
(void)({ const Value t27106 = c2_14895; ({ const Value t27107[] = {add(x_14967, Value(w_14971)), y2_14970}; invoke(t27106, NM(138), SITE(17886), t27107, uint32_t(2)); }); });
for (Walk t27108(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_14966, NM(327), SITE(17887))))))}), listed({Value(0.24), Value(0.5)})})); t27108.next();) { const Value t27109 = listOf(t27108.now()); Value u_14977 = element(t27109, 0.0); Value v_14978 = element(t27109, 1.0);
(void)({ const Value t27110 = c2_14895; ({ const Value t27111[] = {add(x_14967, Value((num(u_14977) * w_14971))), ({ Value t27112 = f1655(u_14977, y_14968, y2_14970); add(t27112, Value((num(v_14978) * h4_14972))); })}; invoke(t27110, NM(138), SITE(17888), t27111, uint32_t(2)); }); });
}
(void)({ const Value t27113 = c2_14895; invoke(t27113, NM(137), SITE(17889), nullptr, uint32_t(0)); });
return undefined;
}
// function 43756
Value w1689(const Call& c) { (void)c;   const Value R3_15161 = c.fn->held_()[0]; const Value a2_15162 = c.fn->held_()[1]; const Value b_15163 = c.fn->held_()[2];  Value i_15176 = c[0]; 
Value X_15177 = ({ Value t27429 = get(R3_15161, NM(88), SITE(18167)); add(t27429, Value((num(i_15176) * num(get(R3_15161, NM(1118), SITE(18168)))))); });
return Value((less(X_15177, a2_15162, 3) && less(X_15177, b_15163, 2)));
}
// function 43911
Value w1716(const Call& c) { (void)c;   const Value Q_15262 = c.fn->held_()[0];  Value i_15356 = c[0]; 
return Value((28.35 - (Jmin(0.0, num(get(element(Q_15262, i_15356), NM(1127), SITE(18353)))) * 0.9)));
}
// function 43911
Value w1717(const Call& c) { (void)c;     Value q2_15357 = c[0]; 
return Value(less(get(q2_15357, NM(160), SITE(18354)), Value(0.3), 1));
}
// function 43922
Value w1732(const Call& c) { (void)c;   const Value K0_15369 = c.fn->held_()[0]; const Value S37_15269 = c.fn->held_()[1];  Value q2_15381 = c[0]; 
return Value((f1727(q2_15381, K0_15369, S37_15269) && f1725(q2_15381)));
}
// function 43938
Value w1733(const Call& c) { (void)c;     Value q2_15387 = c[0]; 
return Value(less(get(q2_15387, NM(480), SITE(18368)), Value(0.02), 1));
}
// high4 45796
double f1798(Value e_16293, Value plane2_16272, Value r_16259, Value f3_16194, double T1_16279) { 
return (truthy(plane2_16272) ? (({ Value t29329 = get(get(e_16293, NM(571), SITE(19148)), NM(1146), SITE(19149)); (num(t29329) - num(element(get(r_16259, NM(93), SITE(19150)), 0.0))); }) * num(f3_16194)) : T1_16279);
}
// flyer 50222
Value f1881(Value turn5_17423, double clear_17424, Box* time_17108, Value world_17095, Box* view10_17127, Box* here3_17117, Value box10_17094, Box* w_17098, Box* f3_17114, Value st4_17096, Box* yh_17122, Box* L2_17146, Box* c2_17093, Value h4_17099) { Globals& G = *now_; 
double P15_17425 = 260.0; double n3_17426 = std::floor((num(time_17108->v) / P15_17425)); double u_17427 = ((((num(time_17108->v) / P15_17425) - n3_17426) * 1.9) - 0.1); Value r_17428 = (truthy(get(get(world_17095, NM(62), SITE(20889)), NM(1308), SITE(20890))) ? Value(1.0) : ({ const Value t32131[] = {get(world_17095, NM(72), SITE(20888)), Value(850.0), Value(n3_17426)}; call(G.hash_29, undefined, t32131, uint32_t(3)); })); Value jet_17429 = (equal(({ Value t32134; t32134 = ({ const Value t32135 = get(world_17095, NM(1377), SITE(20893)); if (t32135.none()) goto L32133; get(t32135, NM(86), SITE(20894)); }); L32133: t32134; }), Value(n3_17426)) ? get(world_17095, NM(1377), SITE(20891)) : ({ const Value t32132 = made(SHAPE(365), {Value(n3_17426), view10_17127->v}); set(world_17095, NM(1377), t32132, SITE(20892)); t32132; }));
if (((((u_17427 > 0.0) && (u_17427 < 1.0)) && less(r_17428, Value(0.75), 0)) && less(get(here3_17117->v, NM(159), SITE(20895)), Value(0.7), 0))) {
{
double dir_17432 = (less(r_17428, Value(0.37), 0) ? 1.0 : (-1.0)); Value way2_17433 = add(({ const Value t32136 = Value(function(w1882, "", 1, {}, 2)); ({ const Value t32137[] = {Value((num(get(jet_17429, NM(288), SITE(20896))) - num(view10_17127->v)))}; call(t32136, undefined, t32137, uint32_t(1)); }); }), Value(((dir_17432 * (u_17427 - 0.5)) * 1.7))); Value X_17434 = ({ Value t32140 = ({ Value t32138 = get(box10_17094, NM(0), SITE(20897)); add(t32138, Value((num(w_17098->v) / 2.0))); }); add(t32140, Value((num(f3_17114->v) * num((truthy(get(st4_17096, NM(40), SITE(20898))) ? way2_17433 : Value(std::tan(num(({ const Value t32139[] = {way2_17433, Value((-1.3)), Value(1.3)}; call(G.clamp_25, undefined, t32139, uint32_t(3)); }))))))))); }); double Y2_17435 = (num(yh_17122->v) - ({ double t32143 = (num(f3_17114->v) * std::tan((0.19 + (0.15 * num(({ const Value t32141[] = {get(world_17095, NM(72), SITE(20899)), Value(851.0), Value(n3_17426)}; call(G.hash_29, undefined, t32141, uint32_t(3)); })))))); (t32143 / (truthy(get(st4_17096, NM(40), SITE(20900))) ? 1.0 : std::cos(num(({ const Value t32142[] = {way2_17433, Value((-1.3)), Value(1.3)}; call(G.clamp_25, undefined, t32142, uint32_t(3)); }))))); }));
if (less(get(L2_17146->v, NM(179), SITE(20901)), Value(0.98), 0)) {
{
double len2_17437 = ({ double t32145 = (num(f3_17114->v) * 0.135); (t32145 * num(add(Value(0.4), ({ const Value t32144[] = {get(world_17095, NM(72), SITE(20902)), Value(852.0), Value(n3_17426)}; call(G.hash_29, undefined, t32144, uint32_t(3)); })))); }); Value g_17438 = ({ const Value t32146 = c2_17093->v; ({ const Value t32147[] = {X_17434, Value(0.0), Value((num(X_17434) - (dir_17432 * len2_17437))), Value(0.0)}; invoke(t32146, NM(225), SITE(20903), t32147, uint32_t(4)); }); });
Value tint4_17439 = element(({ const Value t32148 = L2_17146->v; ({ const Value t32149[] = {Value((({ double t32150 = (num(X_17434) - num(get(box10_17094, NM(0), SITE(20904)))); (t32150 - (num(w_17098->v) / 2.0)); }) / num(f3_17114->v))), Value(({ double t32151 = std::atan(((num(yh_17122->v) - Y2_17435) / num(f3_17114->v))); (t32151 / G.RAD7_1376); })), Value(1.0)}; invoke(t32148, NM(159), SITE(20905), t32149, uint32_t(3)); }); }), 1.0);
(void)({ const Value t32152 = g_17438; ({ const Value t32153[] = {Value(0.0), ({ const Value t32154[] = {tint4_17439, Value((0.8 * (1.0 - num(get(L2_17146->v, NM(179), SITE(20906))))))}; call(G.css_1312, undefined, t32154, uint32_t(2)); })}; invoke(t32152, NM(226), SITE(20907), t32153, uint32_t(2)); }); });
(void)({ const Value t32155 = g_17438; ({ const Value t32156[] = {Value(1.0), ({ const Value t32157[] = {tint4_17439, Value(0.0)}; call(G.css_1312, undefined, t32157, uint32_t(2)); })}; invoke(t32155, NM(226), SITE(20908), t32156, uint32_t(2)); }); });
(void)({ const Value t32158 = g_17438; set(c2_17093->v, NM(131), t32158, SITE(20909)); t32158; });
(void)({ const double t32159 = 1.0; set(c2_17093->v, NM(135), Value(t32159), SITE(20910)); t32159; });
(void)({ const Value t32160 = c2_17093->v; invoke(t32160, NM(132), SITE(20911), nullptr, uint32_t(0)); });
(void)({ const Value t32161 = c2_17093->v; ({ const Value t32162[] = {Value((num(X_17434) - (dir_17432 * 3.0))), Value(Y2_17435)}; invoke(t32161, NM(139), SITE(20912), t32162, uint32_t(2)); }); });
(void)({ const Value t32163 = c2_17093->v; ({ const Value t32164[] = {Value((num(X_17434) - (dir_17432 * len2_17437))), Value((Y2_17435 + (len2_17437 * 0.03)))}; invoke(t32163, NM(138), SITE(20913), t32164, uint32_t(2)); }); });
(void)({ const Value t32165 = c2_17093->v; invoke(t32165, NM(136), SITE(20914), nullptr, uint32_t(0)); });
(void)({ Value t32168 = c2_17093->v; ({ const Value t32167 = ({ const Value t32166[] = {G.WHITE8_1386, Value((0.6 * (1.0 - num(get(L2_17146->v, NM(179), SITE(20915))))))}; call(G.css_1312, undefined, t32166, uint32_t(2)); }); set(t32168, NM(49), t32167, SITE(20916)); t32167; }); });
(void)({ const Value t32169 = c2_17093->v; ({ const Value t32170[] = {Value((num(X_17434) - 1.0)), Value((Y2_17435 - 0.5)), Value(2.2), Value(1.0)}; invoke(t32169, NM(235), SITE(20917), t32170, uint32_t(4)); }); });
}
}
if (less(get(L2_17146->v, NM(179), SITE(20918)), Value(0.05), 1)) {
{
double b_17440 = Jmod(num(time_17108->v), 1.2);
(void)({ Value t32174 = c2_17093->v; ({ const Value t32173 = ({ const Value t32171[] = {((b_17440 < 0.09) ? G.WHITE8_1386 : G.RED4_1387), Value((num(({ const Value t32172[] = {get(L2_17146->v, NM(179), SITE(20919)), Value(0.05), Value(0.9)}; call(G.ease_28, undefined, t32172, uint32_t(3)); })) * ((b_17440 < 0.09) ? 0.95 : 0.55)))}; call(G.css_1312, undefined, t32171, uint32_t(2)); }); set(t32174, NM(49), t32173, SITE(20920)); t32173; }); });
(void)({ const Value t32175 = c2_17093->v; ({ const Value t32176[] = {Value((num(X_17434) - 0.8)), Value((Y2_17435 - 0.8)), Value(1.6), Value(1.6)}; invoke(t32175, NM(235), SITE(20921), t32176, uint32_t(4)); }); });
}
}
}
}
double m3_17430 = std::floor((num(time_17108->v) / 700.0)); double q2_17431 = (({ double t32178 = ((num(time_17108->v) - (m3_17430 * 700.0)) - 80.0); (t32178 - (500.0 * num(({ const Value t32177[] = {get(world_17095, NM(72), SITE(20922)), Value(853.0), Value(m3_17430)}; call(G.hash_29, undefined, t32177, uint32_t(3)); })))); }) / 0.7);
if (((((q2_17431 > 0.0) && (q2_17431 < 1.0)) && (clear_17424 > 0.05)) && !truthy(get(get(world_17095, NM(62), SITE(20923)), NM(1308), SITE(20924))))) {
{
Value X_17441 = add(({ Value t32180 = get(box10_17094, NM(0), SITE(20925)); add(t32180, Value((num(w_17098->v) * (0.2 + (0.6 * num(({ const Value t32179[] = {get(world_17095, NM(72), SITE(20926)), Value(854.0), Value(m3_17430)}; call(G.hash_29, undefined, t32179, uint32_t(3)); }))))))); }), Value((q2_17431 * 70.0))); Value Y2_17442 = add(({ Value t32181 = get(box10_17094, NM(33), SITE(20927)); add(t32181, Value((num(h4_17099) * 0.12))); }), Value((q2_17431 * 26.0)));
(void)({ Value t32185 = c2_17093->v; ({ const Value t32184 = ({ const Value t32182[] = {G.WHITE8_1386, Value(((0.7 * std::sin((q2_17431 * M_PI))) * num(({ const Value t32183[] = {Value((clear_17424 * 1.4))}; call(G.clamp_25, undefined, t32183, uint32_t(1)); }))))}; call(G.css_1312, undefined, t32182, uint32_t(2)); }); set(t32185, NM(131), t32184, SITE(20928)); t32184; }); });
(void)({ const double t32186 = 1.0; set(c2_17093->v, NM(135), Value(t32186), SITE(20929)); t32186; });
(void)({ const Value t32187 = c2_17093->v; invoke(t32187, NM(132), SITE(20930), nullptr, uint32_t(0)); });
(void)({ const Value t32188 = c2_17093->v; ({ const Value t32189[] = {X_17441, Y2_17442}; invoke(t32188, NM(139), SITE(20931), t32189, uint32_t(2)); }); });
(void)({ const Value t32190 = c2_17093->v; ({ const Value t32191[] = {Value((num(X_17441) - 26.0)), Value((num(Y2_17442) - 9.6))}; invoke(t32190, NM(138), SITE(20932), t32191, uint32_t(2)); }); });
(void)({ const Value t32192 = c2_17093->v; invoke(t32192, NM(136), SITE(20933), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 54791
Value w2220(const Call& c) { (void)c;   const Value c2_19625 = c.fn->held_()[0];  Value p_19645 = c[0]; Value n3_19646 = c[1]; 
return ({ const Value t37607 = c2_19625; const Value t37608 = element(t37607, (truthy(n3_19646) ? TX(87) : TX(88))); ({ Arr* t37609 = array(1); spread(t37609, p_19645); const Value t37609r = call(t37608, t37607, t37609->a, uint32_t(t37609->n)); keep(t37609); t37609r; }); });
}
// wash2 57099
Value f2283(Value K_20056, Value Y_20057, Value i0_20058, Value N8_20059, Value x02_20060, Value dx_20061, Value SP_20062) { Globals& G = *now_; 
const Value t38339 = K_20056; needObject(t38339); Value c2_20063 = get(t38339, NM(99), SITE(24664)); Value css11_20064 = get(t38339, NM(188), SITE(24665)); Value mixc12_20065 = get(t38339, NM(189), SITE(24666)); Value L2_20066 = get(t38339, NM(190), SITE(24667)); Value busy3_20067 = ({ const Value t38340 = get(K_20056, NM(173), SITE(24668)); ({ const Value t38341[] = {Value(function(w2284, "", 1, {}, 2))}; invoke(t38340, NM(4), SITE(24669), t38341, uint32_t(1)); }); }); Value sd_20069 = get(get(K_20056, NM(90), SITE(24670)), NM(72), SITE(24671)); double z_20070 = 62.0; double m3_20071 = ({ Value t38342 = get(K_20056, NM(154), SITE(24672)); (num(t38342) / num(add(Value(z_20070), get(K_20056, NM(249), SITE(24673))))); }); Value wet6_20072 = ({ const Value t38343[] = {get(get(K_20056, NM(91), SITE(24674)), NM(463), SITE(24675)), Value(0.45), Value(0.9)}; call(G.ease_28, undefined, t38343, uint32_t(3)); }); Value top2_20073 = Value(array()); Value low9_20074 = Value(array());
{ double i_20091 = 0.0;
for (; less(Value(i_20091), N8_20059, 0); (i_20091 = (i_20091 + 1.0))) {
{
double X_20092 = (num(add(i0_20058, Value(i_20091))) * num(dx_20061)); double on13_20093 = ({ Value t38347 = ({ const Value t38345[] = {({ const Value t38346[] = {sd_20069, Value(1810.0), Value((X_20092 / 900.0))}; call(G.noise_30, undefined, t38346, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_28, undefined, t38345, uint32_t(3)); }); (num(t38347) * num(f2285(X_20092, busy3_20067))); });
if ((on13_20093 < 0.05)) {
{
(void)f2287(top2_20073, c2_20063, low9_20074, css11_20064, K_20056, z_20070, L2_20066, mixc12_20065, wet6_20072, sd_20069, m3_20071);
continue;
}
}
Value x_20094 = add(x02_20060, Value((i_20091 * num(SP_20062)))); Value y_20095 = ({ Value t38349 = element(Y_20057, i_20091); add(t38349, Value(((1.4 + (1.3 * num(({ const Value t38348[] = {sd_20069, Value(1811.0), Value((X_20092 / 46.0))}; call(G.noise_30, undefined, t38348, uint32_t(3)); })))) * m3_20071))); }); double w_20096 = ((((2.2 + (1.2 * num(({ const Value t38350[] = {sd_20069, Value(1813.0), Value((X_20092 / 31.0))}; call(G.noise_30, undefined, t38350, uint32_t(3)); })))) * m3_20071) * 0.62) * on13_20093);
(void)({ const Value t38351 = top2_20073; ({ const Value t38352[] = {listed({x_20094, y_20095, Value(X_20092), Value(on13_20093)})}; invoke(t38351, NM(5), SITE(24676), t38352, uint32_t(1)); }); });
(void)({ const Value t38353 = low9_20074; ({ const Value t38354[] = {listed({x_20094, add(add(y_20095, Value(w_20096)), Value(((0.5 * m3_20071) * on13_20093)))})}; invoke(t38353, NM(5), SITE(24677), t38354, uint32_t(1)); }); });
}
} }
(void)f2287(top2_20073, c2_20063, low9_20074, css11_20064, K_20056, z_20070, L2_20066, mixc12_20065, wet6_20072, sd_20069, m3_20071);
return undefined;
}
// flush2 59901
Value f2403(Value l_20898, Value c2_20885, Value css11_20886, Value mixc12_20887, Value col_20897, Value L2_20888, Value K_20884, double m3_20892, Value sd_20890) { Globals& G = *now_; 
if (less(lengthOf(l_20898, SITE(25694)), Value(3.0), 0)) {
{
(void)({ const double t40095 = 0.0; set(l_20898, NM(7), Value(t40095), SITE(25695)); t40095; });
return undefined;
}
}
(void)({ const Value t40096 = c2_20885; invoke(t40096, NM(132), SITE(25696), nullptr, uint32_t(0)); });
for (Walk t40097(l_20898); t40097.next();) { const Value t40098 = listOf(t40097.now()); Value x_20900 = element(t40098, 0.0); Value y_20901 = element(t40098, 1.0); Value h4_20902 = element(t40098, 2.0);
(void)({ const Value t40099 = c2_20885; ({ const Value t40100[] = {x_20900, Value((num(y_20901) - num(h4_20902)))}; invoke(t40099, NM(138), SITE(25697), t40100, uint32_t(2)); }); });
}
{ double i_20903 = (num(lengthOf(l_20898, SITE(25698))) - 1.0);
for (; (i_20903 >= 0.0); (i_20903 = (i_20903 - 1.0))) {
(void)({ const Value t40102 = c2_20885; ({ const Value t40103[] = {element(element(l_20898, i_20903), 0.0), add(element(element(l_20898, i_20903), 1.0), Value(1.0))}; invoke(t40102, NM(138), SITE(25699), t40103, uint32_t(2)); }); });
} }
(void)({ const Value t40104 = c2_20885; invoke(t40104, NM(137), SITE(25700), nullptr, uint32_t(0)); });
(void)({ const Value t40107 = ({ const Value t40105[] = {({ const Value t40106[] = {col_20897, get(L2_20888, NM(62), SITE(25701)), Value((0.3 * num(get(L2_20888, NM(179), SITE(25702)))))}; call(mixc12_20887, undefined, t40106, uint32_t(3)); })}; call(css11_20886, undefined, t40105, uint32_t(1)); }); set(c2_20885, NM(49), t40107, SITE(25703)); t40107; });
(void)({ const Value t40108 = c2_20885; invoke(t40108, NM(134), SITE(25704), nullptr, uint32_t(0)); });
(void)({ const Value t40111 = ({ const Value t40109[] = {({ const Value t40110[] = {col_20897, G.BLACK2_263, Value(0.45)}; call(mixc12_20887, undefined, t40110, uint32_t(3)); }), Value(0.75)}; call(css11_20886, undefined, t40109, uint32_t(2)); }); set(c2_20885, NM(131), t40111, SITE(25705)); t40111; });
(void)({ const double t40112 = 1.0; set(c2_20885, NM(135), Value(t40112), SITE(25706)); t40112; });
(void)({ const Value t40113 = c2_20885; invoke(t40113, NM(136), SITE(25707), nullptr, uint32_t(0)); });
if (less(get(K_20884, NM(343), SITE(25708)), Value(1.2), 0)) {
{
(void)({ const Value t40114 = c2_20885; invoke(t40114, NM(132), SITE(25709), nullptr, uint32_t(0)); });
for (Walk t40115(l_20898); t40115.next();) { const Value t40116 = listOf(t40115.now()); Value x_20904 = element(t40116, 0.0); Value y_20905 = element(t40116, 1.0); Value h4_20906 = element(t40116, 2.0); Value j_20907 = element(t40116, 3.0);
{
double w_20908 = (1.6 * m3_20892);
(void)({ const Value t40117 = c2_20885; ({ const Value t40118[] = {x_20904, Value((num(y_20905) - (num(h4_20906) * 0.52)))}; invoke(t40117, NM(139), SITE(25710), t40118, uint32_t(2)); }); });
(void)({ const Value t40119 = c2_20885; ({ const Value t40120[] = {add(x_20904, Value(w_20908)), Value((num(y_20905) - (num(h4_20906) * (0.46 + (0.1 * num(({ const Value t40121[] = {sd_20890, Value(1.0), j_20907}; call(G.hash_29, undefined, t40121, uint32_t(3)); })))))))}; invoke(t40119, NM(138), SITE(25711), t40120, uint32_t(2)); }); });
(void)({ const Value t40122 = c2_20885; ({ const Value t40123[] = {add(x_20904, Value((w_20908 * (0.2 + (0.5 * num(({ const Value t40124[] = {sd_20890, Value(2.0), j_20907}; call(G.hash_29, undefined, t40124, uint32_t(3)); }))))))), Value((num(y_20905) - num(h4_20906)))}; invoke(t40122, NM(139), SITE(25712), t40123, uint32_t(2)); }); });
(void)({ const Value t40125 = c2_20885; ({ const Value t40126[] = {add(x_20904, Value((w_20908 * (0.24 + (0.5 * num(({ const Value t40127[] = {sd_20890, Value(2.0), j_20907}; call(G.hash_29, undefined, t40127, uint32_t(3)); }))))))), Value((num(y_20905) - (num(h4_20906) * 0.5)))}; invoke(t40125, NM(138), SITE(25713), t40126, uint32_t(2)); }); });
(void)({ const Value t40128 = c2_20885; ({ const Value t40129[] = {add(x_20904, Value((w_20908 * (0.1 + (0.7 * num(({ const Value t40130[] = {sd_20890, Value(3.0), j_20907}; call(G.hash_29, undefined, t40130, uint32_t(3)); }))))))), Value((num(y_20905) - (num(h4_20906) * 0.5)))}; invoke(t40128, NM(139), SITE(25714), t40129, uint32_t(2)); }); });
(void)({ const Value t40131 = c2_20885; ({ const Value t40132[] = {add(x_20904, Value((w_20908 * (0.1 + (0.7 * num(({ const Value t40133[] = {sd_20890, Value(3.0), j_20907}; call(G.hash_29, undefined, t40133, uint32_t(3)); }))))))), y_20905}; invoke(t40131, NM(138), SITE(25715), t40132, uint32_t(2)); }); });
}
}
(void)({ const Value t40136 = ({ const Value t40134[] = {({ const Value t40135[] = {col_20897, G.BLACK2_263, Value(0.5)}; call(mixc12_20887, undefined, t40135, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K_20884, NM(343), SITE(25716))) / 1.2))))}; call(css11_20886, undefined, t40134, uint32_t(2)); }); set(c2_20885, NM(131), t40136, SITE(25717)); t40136; });
(void)({ const double t40137 = 0.8; set(c2_20885, NM(135), Value(t40137), SITE(25718)); t40137; });
(void)({ const Value t40138 = c2_20885; invoke(t40138, NM(136), SITE(25719), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40139 = c2_20885; invoke(t40139, NM(132), SITE(25720), nullptr, uint32_t(0)); });
for (Walk t40140(l_20898); t40140.next();) { const Value t40141 = listOf(t40140.now()); Value x_20909 = element(t40141, 0.0); Value y_20910 = element(t40141, 1.0); Value h4_20911 = element(t40141, 2.0);
(void)({ const Value t40142 = c2_20885; ({ const Value t40143[] = {x_20909, Value(((num(y_20910) - num(h4_20911)) + 1.2))}; invoke(t40142, NM(138), SITE(25721), t40143, uint32_t(2)); }); });
}
(void)({ const Value t40146 = ({ const Value t40144[] = {({ const Value t40145[] = {col_20897, G.WHITE2_261, Value(0.4)}; call(mixc12_20887, undefined, t40145, uint32_t(3)); }), Value((0.35 * num(get(L2_20888, NM(223), SITE(25722)))))}; call(css11_20886, undefined, t40144, uint32_t(2)); }); set(c2_20885, NM(131), t40146, SITE(25723)); t40146; });
(void)({ const Value t40147 = c2_20885; invoke(t40147, NM(136), SITE(25724), nullptr, uint32_t(0)); });
(void)({ const double t40148 = 0.0; set(l_20898, NM(7), Value(t40148), SITE(25725)); t40148; });
return undefined;
}
// ride3 62875
Value f2407(Value K_20925, Value q2_20926, double dx_20927, Value d_20928, double v_20929, Value T4_20930, double e_20931) { if (missing(e_20931)) e_20931 = 0.0; 
Value X_20932 = add(get(q2_20926, NM(81), SITE(25736)), Value(dx_20927)); const Value t40173 = listOf(({ const Value t40171 = T4_20930; ({ const Value t40172[] = {X_20932}; invoke(t40171, NM(6), SITE(25737), t40172, uint32_t(1)); }); })); Value x_20933 = element(t40173, 0.0); Value y_20934 = element(t40173, 1.0); Value P14_20935 = ({ Value t40175 = ({ Obj* t40174 = object(3); copyInto(t40174, T4_20930); t40174->put(NM(0), x_20933); t40174->put(NM(33), y_20934); Value{t40174}; }); f89(K_20925, t40175, made(SHAPE(171), {d_20928})); });
(void)({ const Value t40176 = K_20925; ({ const Value t40177[] = {TX(1799), X_20932, get(q2_20926, NM(74), SITE(25738)), made(SHAPE(409), {d_20928, Value(((num(get(K_20925, NM(94), SITE(25739))) * ((v_20929 > 3.0) ? 8.0 : 3.4)) + e_20931)), ({ Value t40178 = listed({TX(1800), TX(960), TX(1801)}); element(t40178, Jmod(double(i32(num(add(get(q2_20926, NM(78), SITE(25740)), Value(e_20931)))) & i32(3.0)), 3.0)); }), TX(1802)})}; invoke(t40176, NM(914), SITE(25741), t40177, uint32_t(4)); }); });
(void)({ const Value t40179 = P14_20935; ({ const Value t40180[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T4_20930, NM(191), SITE(25742))))))}; invoke(t40179, NM(205), SITE(25743), t40180, uint32_t(3)); }); });
(void)({ const Value t40181 = P14_20935; ({ const Value t40182[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_20931) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T4_20930, NM(191), SITE(25744))))))}; invoke(t40181, NM(205), SITE(25745), t40182, uint32_t(3)); }); });
(void)({ const Value t40183 = P14_20935; ({ const Value t40184[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_20931) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T4_20930, NM(191), SITE(25746))))))}; invoke(t40183, NM(205), SITE(25747), t40184, uint32_t(3)); }); });
(void)({ const Value t40185 = P14_20935; ({ const Value t40186[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t40185, NM(207), SITE(25748), t40186, uint32_t(5)); }); });
(void)({ const Value t40187 = P14_20935; ({ const Value t40188[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_20931) & i32(1.0)))}; invoke(t40187, NM(203), SITE(25749), t40188, uint32_t(2)); }); });
return undefined;
}
// h4 63754
double f2437(Value X_21115, Value K_21092) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t40658[] = {get(get(K_21092, NM(90), SITE(26071)), NM(72), SITE(26072)), Value(1931.0), Value((num(X_21115) / 300.0))}; call(G.noise_30, undefined, t40658, uint32_t(3)); }))));
}
// r 64676
Value f2460(Value e_21282, Value q2_21257, Box* j_21264) { Globals& G = *now_; 
return ({ const Value t41000[] = {get(q2_21257, NM(78), SITE(26253)), add(Value(340.0), e_21282), j_21264->v}; call(G.hash_29, undefined, t41000, uint32_t(3)); });
}
Value w2460(const Call& c) { (void)c; const Value q2_21257 = c.fn->held_()[0]; Box* j_21264 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2460(c[0], q2_21257, j_21264)); }
// door4 66075
Value f2480(double a2_21387, Value P14_21364, Value mat5_21366, Value col_21370) { 
return ({ const Value t41298 = P14_21364; ({ const Value t41299[] = {Value(a2_21387), Value(0.0), Value(1.0), Value(2.1), ({ const Value t41300[] = {(f2477(col_21370) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_21366, undefined, t41300, uint32_t(1)); })}; invoke(t41298, NM(204), SITE(26420), t41299, uint32_t(5)); }); });
}
// function 66127
Value w2487(const Call& c) { (void)c;   const double X_21419 = num(c.fn->held_()[0]);  Value q2_21424 = c[0]; 
return Value(((equal(get(q2_21424, NM(9), SITE(26445)), TX(97)) && less(Value(X_21419), add(get(q2_21424, NM(81), SITE(26446)), Value(120.0)), 1)) && (X_21419 < (num(get(q2_21424, NM(82), SITE(26447))) - 140.0))));
}
// function 66625
Value w2518(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_21697 = c.fn->held_()[0]; const double out7_21699 = num(c.fn->held_()[1]); const Value P14_21694 = c.fn->held_()[2]; const Value K_21686 = c.fn->held_()[3]; const double m3_21691 = num(c.fn->held_()[4]);  Value x_21720 = c[0]; Value b_21721 = c[1]; Value t41907 = c[2]; if (t41907.undef()) t41907 = Value(2.6); Value R3_21722 = t41907; Value t41908 = c[3]; if (t41908.undef()) t41908 = G.WARM10_1875; Value col_21723 = t41908; 
if (less(get(L2_21697, NM(179), SITE(26859)), Value(0.03), 0)) {
return undefined;
}
double v_21724 = (num(get(L2_21697, NM(179), SITE(26860))) * (0.35 + (0.65 * out7_21699)));
(void)({ const Value t41909 = P14_21694; ({ const Value t41910[] = {x_21720, b_21721, Value(0.1), ({ const Value t41911 = K_21686; ({ const Value t41912[] = {col_21723, Value((0.95 * v_21724))}; invoke(t41911, NM(188), SITE(26861), t41912, uint32_t(2)); }); }), Value(false)}; invoke(t41909, NM(207), SITE(26862), t41910, uint32_t(5)); }); });
(void)({ const Value t41913[] = {K_21686, ({ const Value t41914 = P14_21694; ({ const Value t41915[] = {x_21720}; invoke(t41914, NM(76), SITE(26863), t41915, uint32_t(1)); }); }), ({ const Value t41916 = P14_21694; ({ const Value t41917[] = {b_21721}; invoke(t41916, NM(198), SITE(26864), t41917, uint32_t(1)); }); }), Value((num(R3_21722) * m3_21691)), col_21723, Value((0.34 * v_21724))}; call(G.glow_1570, undefined, t41913, uint32_t(6)); });
return undefined;
}
// function 67878
Value w2584(const Call& c) { (void)c;   const Value z_22193 = c.fn->held_()[0];  Value q2_22220 = c[0]; 
return Value((((!equal(get(q2_22220, NM(9), SITE(27494)), TX(97)) && !equal(get(q2_22220, NM(9), SITE(27495)), TX(1212))) && !equal(get(q2_22220, NM(9), SITE(27496)), TX(160))) && !(equal(get(q2_22220, NM(9), SITE(27497)), TX(159)) && ({ Value t42967 = get(q2_22220, NM(74), SITE(27498)); less(t42967, add(z_22193, Value(20.0)), 1); }))));
}
// function 68012
Value w2601(const Call& c) { (void)c;   const Value c2_22310 = c.fn->held_()[0];  Value p_22339 = c[0]; Value i_22340 = c[1]; 
return ({ const Value t43127 = c2_22310; const Value t43128 = element(t43127, (truthy(i_22340) ? TX(87) : TX(88))); ({ const Value t43129[] = {element(p_22339, 0.0), element(p_22339, 1.0)}; call(t43128, t43127, t43129, uint32_t(2)); }); });
}
// ranks 70011
Value f2642(Value K_22721, Value z_22722, Value i0_22723, Value N8_22724, Value x02_22725, Value dx_22726, Value SP_22727, Value Y_22728) { Globals& G = *now_; 
const Value t43978 = K_22721; needObject(t43978); Value c2_22729 = get(t43978, NM(99), SITE(28097)); Value L2_22730 = get(t43978, NM(190), SITE(28098)); Value css11_22731 = get(t43978, NM(188), SITE(28099)); Value mixc12_22732 = get(t43978, NM(189), SITE(28100)); Value tone3_22733 = get(t43978, NM(248), SITE(28101)); Value world_22734 = get(t43978, NM(90), SITE(28102)); Value PX_22735 = get(t43978, NM(260), SITE(28103)); Value PY_22736 = get(t43978, NM(261), SITE(28104)); Value sd_22737 = get(world_22734, NM(72), SITE(28105)); Value sets2_22738 = element(made(SHAPE(426), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_22722);

for (Walk t43979(sets2_22738); t43979.next();) { Value zz_22749 = t43979.now();
{
double m3_22750 = ({ Value t43980 = get(K_22721, NM(154), SITE(28106)); (num(t43980) / num(add(zz_22749, get(K_22721, NM(249), SITE(28107))))); }); double G14_22751 = 6.6; double a2_22752 = (std::floor((num(({ Value t43983 = get(K_22721, NM(81), SITE(28108)); add(t43983, Value((({ Value t43982 = get(get(K_22721, NM(204), SITE(28109)), NM(0), SITE(28110)); (num(t43982) - num(({ const Value t43981[] = {get(K_22721, NM(81), SITE(28111)), zz_22749}; call(PX_22735, undefined, t43981, uint32_t(2)); }))); }) / m3_22750))); })) / G14_22751)) - 1.0); double b_22753 = (std::ceil((num(({ Value t43986 = get(K_22721, NM(81), SITE(28112)); add(t43986, Value((({ Value t43985 = get(K_22721, NM(264), SITE(28113)); (num(t43985) - num(({ const Value t43984[] = {get(K_22721, NM(81), SITE(28114)), zz_22749}; call(PX_22735, undefined, t43984, uint32_t(2)); }))); }) / m3_22750))); })) / G14_22751)) + 1.0); Value crowns_22754 = Value(array()); Value palms2_22755 = Value(array()); Value bark2_22756 = Value(array()); Value cups2_22757 = Value(array());
{ double i_22762 = a2_22752;
for (; (i_22762 <= b_22753); (i_22762 = (i_22762 + 1.0))) {
{
double X_22763 = ({ double t43988 = (i_22762 * G14_22751); (t43988 + Jmod((num(zz_22749) * 1.7), G14_22751)); });
if (!truthy(f2645(X_22763, world_22734, sd_22737, K_22721, z_22722))) {
continue;
}
Value x_22764 = ({ const Value t43989[] = {Value(X_22763), zz_22749}; call(PX_22735, undefined, t43989, uint32_t(2)); }); Value y_22765 = (equal(zz_22749, z_22722) ? f2643(X_22763, dx_22726, i0_22723, N8_22724, Y_22728) : ({ Value t43997 = f2643(X_22763, dx_22726, i0_22723, N8_22724, Y_22728); add(t43997, Value(({ Value t43996 = ({ const Value t43990[] = {({ const Value t43991 = get(K_22721, NM(90), SITE(28115)); ({ const Value t43992[] = {Value(X_22763)}; invoke(t43991, NM(338), SITE(28116), t43992, uint32_t(1)); }); }), zz_22749}; call(PY_22736, undefined, t43990, uint32_t(2)); }); (num(t43996) - num(({ const Value t43993[] = {({ const Value t43994 = get(K_22721, NM(90), SITE(28117)); ({ const Value t43995[] = {Value(X_22763)}; invoke(t43994, NM(338), SITE(28118), t43995, uint32_t(1)); }); }), z_22722}; call(PY_22736, undefined, t43993, uint32_t(2)); }))); }))); })); double k_22766 = f2644(X_22763, sd_22737); double t_22767 = (0.92 + (0.16 * num(({ const Value t43998[] = {sd_22737, Value(2322.0), Value(i_22762), Value(double(i32(num(zz_22749)) | i32(0.0)))}; call(G.hash_29, undefined, t43998, uint32_t(4)); }))));
(void)({ const Value t43999 = ((k_22766 == 1.0) ? crowns_22754 : palms2_22755); ({ const Value t44000[] = {listed({x_22764, y_22765, Value(t_22767), Value(i_22762)})}; invoke(t43999, NM(5), SITE(28119), t44000, uint32_t(1)); }); });
if ((k_22766 == 1.0)) {
{
(void)({ const Value t44001 = bark2_22756; ({ const Value t44002[] = {listed({x_22764, y_22765, Value(t_22767)})}; invoke(t44001, NM(5), SITE(28120), t44002, uint32_t(1)); }); });
if (less(({ const Value t44003[] = {sd_22737, Value(2323.0), Value(i_22762)}; call(G.hash_29, undefined, t44003, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t44004 = cups2_22757; ({ const Value t44005[] = {listed({x_22764, y_22765})}; invoke(t44004, NM(5), SITE(28121), t44005, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_22758 = ({ double t44006 = (equal(z_22722, Value(150.0)) ? 0.5 : (equal(z_22722, Value(95.0)) ? 0.3 : 0.12)); (t44006 + (0.3 * (1.0 - num(get(L2_22730, NM(223), SITE(28122)))))); }); Value leaf4_22759 = ({ const Value t44007[] = {({ const Value t44008[] = {({ const Value t44009[] = {z_22722, ({ const Value t44010 = L2_22730; ({ const Value t44011[] = {listed({Value(72.0), Value(104.0), Value(52.0)})}; invoke(t44010, NM(229), SITE(28123), t44011, uint32_t(1)); }); })}; call(tone3_22733, undefined, t44009, uint32_t(2)); }), get(L2_22730, NM(62), SITE(28124)), Value(deep4_22758)}; call(mixc12_22732, undefined, t44008, uint32_t(3)); })}; call(css11_22731, undefined, t44007, uint32_t(1)); }); Value stem2_22760 = ({ const Value t44012[] = {({ const Value t44013[] = {({ const Value t44014[] = {z_22722, ({ const Value t44015 = L2_22730; ({ const Value t44016[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t44015, NM(229), SITE(28125), t44016, uint32_t(1)); }); })}; call(tone3_22733, undefined, t44014, uint32_t(2)); }), get(L2_22730, NM(62), SITE(28126)), Value(deep4_22758)}; call(mixc12_22732, undefined, t44013, uint32_t(3)); })}; call(css11_22731, undefined, t44012, uint32_t(1)); }); Value frondy_22761 = ({ const Value t44017[] = {({ const Value t44018[] = {({ const Value t44019[] = {z_22722, ({ const Value t44020 = L2_22730; ({ const Value t44021[] = {listed({Value(84.0), Value(118.0), Value(56.0)})}; invoke(t44020, NM(229), SITE(28127), t44021, uint32_t(1)); }); })}; call(tone3_22733, undefined, t44019, uint32_t(2)); }), get(L2_22730, NM(62), SITE(28128)), Value(deep4_22758)}; call(mixc12_22732, undefined, t44018, uint32_t(3)); })}; call(css11_22731, undefined, t44017, uint32_t(1)); });
if (truthy(lengthOf(crowns_22754, SITE(28129)))) {
{
(void)({ const Value t44022 = c2_22729; invoke(t44022, NM(132), SITE(28130), nullptr, uint32_t(0)); });
for (Walk t44023(bark2_22756); t44023.next();) { const Value t44024 = listOf(t44023.now()); Value x_22768 = element(t44024, 0.0); Value y_22769 = element(t44024, 1.0); Value t_22770 = element(t44024, 2.0);
{
(void)({ const Value t44025 = c2_22729; ({ const Value t44026[] = {Value((num(x_22768) - (0.17 * m3_22750))), add(y_22769, Value(1.0))}; invoke(t44025, NM(139), SITE(28131), t44026, uint32_t(2)); }); });
(void)({ const Value t44027 = c2_22729; ({ const Value t44028[] = {Value((num(x_22768) - (0.1 * m3_22750))), Value((num(y_22769) - ((9.0 * m3_22750) * num(t_22770))))}; invoke(t44027, NM(138), SITE(28132), t44028, uint32_t(2)); }); });
(void)({ const Value t44029 = c2_22729; ({ const Value t44030[] = {add(x_22768, Value((0.1 * m3_22750))), Value((num(y_22769) - ((9.0 * m3_22750) * num(t_22770))))}; invoke(t44029, NM(138), SITE(28133), t44030, uint32_t(2)); }); });
(void)({ const Value t44031 = c2_22729; ({ const Value t44032[] = {add(x_22768, Value((0.19 * m3_22750))), add(y_22769, Value(1.0))}; invoke(t44031, NM(138), SITE(28134), t44032, uint32_t(2)); }); });
(void)({ const Value t44033 = c2_22729; ({ const Value t44034[] = {x_22768, Value((num(y_22769) - (6.4 * m3_22750)))}; invoke(t44033, NM(139), SITE(28135), t44034, uint32_t(2)); }); });
(void)({ const Value t44035 = c2_22729; ({ const Value t44036[] = {Value((num(x_22768) - (1.7 * m3_22750))), Value((num(y_22769) - (9.6 * m3_22750)))}; invoke(t44035, NM(138), SITE(28136), t44036, uint32_t(2)); }); });
(void)({ const Value t44037 = c2_22729; ({ const Value t44038[] = {Value((num(x_22768) - (1.5 * m3_22750))), Value((num(y_22769) - (9.7 * m3_22750)))}; invoke(t44037, NM(138), SITE(28137), t44038, uint32_t(2)); }); });
(void)({ const Value t44039 = c2_22729; ({ const Value t44040[] = {add(x_22768, Value((0.1 * m3_22750))), Value((num(y_22769) - (6.8 * m3_22750)))}; invoke(t44039, NM(138), SITE(28138), t44040, uint32_t(2)); }); });
(void)({ const Value t44041 = c2_22729; ({ const Value t44042[] = {x_22768, Value((num(y_22769) - (6.9 * m3_22750)))}; invoke(t44041, NM(139), SITE(28139), t44042, uint32_t(2)); }); });
(void)({ const Value t44043 = c2_22729; ({ const Value t44044[] = {add(x_22768, Value((1.6 * m3_22750))), Value((num(y_22769) - (10.0 * m3_22750)))}; invoke(t44043, NM(138), SITE(28140), t44044, uint32_t(2)); }); });
(void)({ const Value t44045 = c2_22729; ({ const Value t44046[] = {add(x_22768, Value((1.8 * m3_22750))), Value((num(y_22769) - (9.9 * m3_22750)))}; invoke(t44045, NM(138), SITE(28141), t44046, uint32_t(2)); }); });
(void)({ const Value t44047 = c2_22729; ({ const Value t44048[] = {add(x_22768, Value((0.1 * m3_22750))), Value((num(y_22769) - (6.3 * m3_22750)))}; invoke(t44047, NM(138), SITE(28142), t44048, uint32_t(2)); }); });
}
}
(void)({ const Value t44049 = stem2_22760; set(c2_22729, NM(49), t44049, SITE(28143)); t44049; });
(void)({ const Value t44050 = c2_22729; invoke(t44050, NM(134), SITE(28144), nullptr, uint32_t(0)); });
(void)({ const Value t44051 = c2_22729; invoke(t44051, NM(132), SITE(28145), nullptr, uint32_t(0)); });
for (Walk t44052(crowns_22754); t44052.next();) { const Value t44053 = listOf(t44052.now()); Value x_22771 = element(t44053, 0.0); Value y_22772 = element(t44053, 1.0); Value t_22773 = element(t44053, 2.0); Value i_22774 = element(t44053, 3.0);
{ double e_22775 = 0.0;
for (; (e_22775 < 5.0); (e_22775 = (e_22775 + 1.0))) {
{
Value px3_22776 = ({ Value t44056 = add(x_22771, Value((((e_22775 - 2.0) * 1.7) * m3_22750))); add(t44056, Value(((0.8 * m3_22750) * (num(({ const Value t44055[] = {sd_22737, i_22774, Value(e_22775)}; call(G.hash_29, undefined, t44055, uint32_t(3)); })) - 0.5)))); }); double py2_22777 = (num(y_22772) - ((({ double t44058 = (10.6 + (1.5 * (1.0 - (std::fabs((e_22775 - 2.0)) / 2.0)))); (t44058 + (0.8 * num(({ const Value t44057[] = {sd_22737, i_22774, Value(e_22775), Value(3.0)}; call(G.hash_29, undefined, t44057, uint32_t(4)); })))); }) * m3_22750) * num(t_22773))); double w_22778 = ((1.7 + (0.5 * num(({ const Value t44059[] = {sd_22737, i_22774, Value(e_22775), Value(5.0)}; call(G.hash_29, undefined, t44059, uint32_t(4)); })))) * m3_22750);
(void)({ const Value t44060 = c2_22729; ({ const Value t44061[] = {add(px3_22776, Value(w_22778)), Value(py2_22777)}; invoke(t44060, NM(139), SITE(28146), t44061, uint32_t(2)); }); });
(void)({ const Value t44062 = c2_22729; ({ const Value t44063[] = {px3_22776, Value(py2_22777), Value(w_22778), Value((1.45 * m3_22750)), Value(0.0), Value(0.0), Value(G.TAU37_1981)}; invoke(t44062, NM(133), SITE(28147), t44063, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t44064 = leaf4_22759; set(c2_22729, NM(49), t44064, SITE(28148)); t44064; });
(void)({ const Value t44065 = c2_22729; invoke(t44065, NM(134), SITE(28149), nullptr, uint32_t(0)); });
if (less(z_22722, Value(150.0), 0)) {
{
(void)({ const Value t44066 = c2_22729; invoke(t44066, NM(132), SITE(28150), nullptr, uint32_t(0)); });
for (Walk t44067(crowns_22754); t44067.next();) { const Value t44068 = listOf(t44067.now()); Value x_22779 = element(t44068, 0.0); Value y_22780 = element(t44068, 1.0); Value t_22781 = element(t44068, 2.0); Value i_22782 = element(t44068, 3.0);
{ double e_22783 = 0.0;
for (; (e_22783 < 5.0); (e_22783 = (e_22783 + 1.0))) {
{
Value px3_22784 = ({ Value t44071 = add(x_22779, Value((((e_22783 - 2.0) * 1.7) * m3_22750))); add(t44071, Value(((0.8 * m3_22750) * (num(({ const Value t44070[] = {sd_22737, i_22782, Value(e_22783)}; call(G.hash_29, undefined, t44070, uint32_t(3)); })) - 0.5)))); }); double py2_22785 = (num(y_22780) - ((({ double t44073 = (10.6 + (1.5 * (1.0 - (std::fabs((e_22783 - 2.0)) / 2.0)))); (t44073 + (0.8 * num(({ const Value t44072[] = {sd_22737, i_22782, Value(e_22783), Value(3.0)}; call(G.hash_29, undefined, t44072, uint32_t(4)); })))); }) * m3_22750) * num(t_22781))); double w_22786 = ((1.7 + (0.5 * num(({ const Value t44074[] = {sd_22737, i_22782, Value(e_22783), Value(5.0)}; call(G.hash_29, undefined, t44074, uint32_t(4)); })))) * m3_22750);
(void)({ const Value t44075 = c2_22729; ({ const Value t44076[] = {Value((num(px3_22784) - (w_22786 * 0.7))), Value((py2_22785 - (1.03 * m3_22750)))}; invoke(t44075, NM(139), SITE(28151), t44076, uint32_t(2)); }); });
(void)({ const Value t44077 = c2_22729; ({ const Value t44078[] = {px3_22784, Value(py2_22785), Value(w_22786), Value((1.45 * m3_22750)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t44077, NM(133), SITE(28152), t44078, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t44080 = ({ const Value t44079[] = {get(K_22721, NM(195), SITE(28153)), Value(0.3)}; call(css11_22731, undefined, t44079, uint32_t(2)); }); set(c2_22729, NM(131), t44080, SITE(28154)); t44080; });
(void)({ const double t44081 = 0.7; set(c2_22729, NM(135), Value(t44081), SITE(28155)); t44081; });
(void)({ const Value t44082 = c2_22729; invoke(t44082, NM(136), SITE(28156), nullptr, uint32_t(0)); });
}
}
if (equal(z_22722, Value(68.0))) {
{
(void)({ const Value t44083 = c2_22729; invoke(t44083, NM(132), SITE(28157), nullptr, uint32_t(0)); });
for (Walk t44084(cups2_22757); t44084.next();) { const Value t44085 = listOf(t44084.now()); Value x_22787 = element(t44085, 0.0); Value y_22788 = element(t44085, 1.0);
(void)({ const Value t44086 = c2_22729; ({ const Value t44087[] = {add(x_22787, Value((0.1 * m3_22750))), Value((num(y_22788) - (1.35 * m3_22750))), Value((0.26 * m3_22750)), Value((0.2 * m3_22750))}; invoke(t44086, NM(227), SITE(28158), t44087, uint32_t(4)); }); });
}
(void)({ const Value t44091 = ({ const Value t44088[] = {({ const Value t44089 = L2_22730; ({ const Value t44090[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t44089, NM(229), SITE(28159), t44090, uint32_t(1)); }); }), Value(0.9)}; call(css11_22731, undefined, t44088, uint32_t(2)); }); set(c2_22729, NM(49), t44091, SITE(28160)); t44091; });
(void)({ const Value t44092 = c2_22729; invoke(t44092, NM(134), SITE(28161), nullptr, uint32_t(0)); });
(void)({ const Value t44093 = c2_22729; invoke(t44093, NM(132), SITE(28162), nullptr, uint32_t(0)); });
for (Walk t44094(cups2_22757); t44094.next();) { const Value t44095 = listOf(t44094.now()); Value x_22789 = element(t44095, 0.0); Value y_22790 = element(t44095, 1.0);
{
(void)({ const Value t44096 = c2_22729; ({ const Value t44097[] = {Value((num(x_22789) - (0.14 * m3_22750))), Value((num(y_22790) - (1.9 * m3_22750)))}; invoke(t44096, NM(139), SITE(28163), t44097, uint32_t(2)); }); });
(void)({ const Value t44098 = c2_22729; ({ const Value t44099[] = {add(x_22789, Value((0.14 * m3_22750))), Value((num(y_22790) - (1.4 * m3_22750)))}; invoke(t44098, NM(138), SITE(28164), t44099, uint32_t(2)); }); });
}
}
(void)({ const Value t44103 = ({ const Value t44100[] = {({ const Value t44101 = L2_22730; ({ const Value t44102[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t44101, NM(229), SITE(28165), t44102, uint32_t(1)); }); }), Value(0.8)}; call(css11_22731, undefined, t44100, uint32_t(2)); }); set(c2_22729, NM(131), t44103, SITE(28166)); t44103; });
(void)({ const double t44104 = 0.9; set(c2_22729, NM(135), Value(t44104), SITE(28167)); t44104; });
(void)({ const Value t44105 = c2_22729; invoke(t44105, NM(136), SITE(28168), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_22755, SITE(28169)))) {
{
Value SH3_22791 = get(get(K_22721, NM(239), SITE(28170)), NM(1529), SITE(28171));
for (Walk t44106(palms2_22755); t44106.next();) { const Value t44107 = listOf(t44106.now()); Value x_22792 = element(t44107, 0.0); Value y_22793 = element(t44107, 1.0); Value t_22794 = element(t44107, 2.0); Value i_22795 = element(t44107, 3.0);
if (truthy(({ const double t44108 = Jmod(num(i_22795), 9.0); !truthy(t44108) ? Value(t44108) : Value((Jmod(num(add(i_22795, Value(double(i32(num(zz_22749)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_22796 = element(SH3_22791, Jmod((Jmod(num(i_22795), 6.0) + 6.0), 6.0)); Value q2_22797 = (truthy(({ const bool t44109 = less(z_22722, Value(68.0), 1); !t44109 ? Value(t44109) : get(g_22796, NM(523), SITE(28173)); })) ? get(g_22796, NM(523), SITE(28172)) : g_22796); double H5_22798 = ((10.4 * m3_22750) * num(t_22794));
(void)({ const Value t44110 = c2_22729; invoke(t44110, NM(132), SITE(28174), nullptr, uint32_t(0)); });
(void)({ const Value t44111 = K_22721; ({ const Value t44112[] = {c2_22729, q2_22797, x_22792, add(y_22793, Value(1.0)), Value(H5_22798)}; invoke(t44111, NM(242), SITE(28175), t44112, uint32_t(5)); }); });
(void)({ const Value t44113 = frondy_22761; set(c2_22729, NM(49), t44113, SITE(28176)); t44113; });
(void)({ const Value t44114 = c2_22729; invoke(t44114, NM(134), SITE(28177), nullptr, uint32_t(0)); });
(void)({ const Value t44116 = ({ const Value t44115[] = {get(K_22721, NM(195), SITE(28178)), Value((equal(z_22722, Value(68.0)) ? 0.34 : 0.16))}; call(css11_22731, undefined, t44115, uint32_t(2)); }); set(c2_22729, NM(131), t44116, SITE(28179)); t44116; });
(void)({ const double t44117 = 0.6; set(c2_22729, NM(135), Value(t44117), SITE(28180)); t44117; });
(void)({ const Value t44118 = c2_22729; invoke(t44118, NM(136), SITE(28181), nullptr, uint32_t(0)); });
if (truthy(get(g_22796, NM(185), SITE(28182)))) {
{
(void)({ const Value t44119 = c2_22729; invoke(t44119, NM(132), SITE(28183), nullptr, uint32_t(0)); });
(void)({ const Value t44120 = K_22721; ({ const Value t44121[] = {c2_22729, get(g_22796, NM(185), SITE(28184)), x_22792, add(y_22793, Value(1.0)), Value(H5_22798)}; invoke(t44120, NM(242), SITE(28185), t44121, uint32_t(5)); }); });
(void)({ const Value t44127 = ({ const Value t44122[] = {({ const Value t44123[] = {({ const Value t44124[] = {z_22722, ({ const Value t44125 = L2_22730; ({ const Value t44126[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t44125, NM(229), SITE(28186), t44126, uint32_t(1)); }); })}; call(tone3_22733, undefined, t44124, uint32_t(2)); }), get(L2_22730, NM(62), SITE(28187)), Value((deep4_22758 * 0.6))}; call(mixc12_22732, undefined, t44123, uint32_t(3)); })}; call(css11_22731, undefined, t44122, uint32_t(1)); }); set(c2_22729, NM(49), t44127, SITE(28188)); t44127; });
if (equal(z_22722, Value(68.0))) {
(void)({ const Value t44128 = c2_22729; invoke(t44128, NM(134), SITE(28189), nullptr, uint32_t(0)); });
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
// function 70505
Value w2685(const Call& c) { Globals& G = *now_; (void)c;   const Value r_23125 = c.fn->held_()[0]; Box* i_23123 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G14_23116 = num(c.fn->held_()[2]); const double X_23124 = num(c.fn->held_()[3]);  Value K2_23132 = c[0]; Value P14_23133 = c[1]; 
(void)({ const double t44902 = 0.9; set(get(K2_23132, NM(99), SITE(28577)), NM(135), Value(t44902), SITE(28578)); t44902; });
(void)({ Value t44904 = ({ const Value t44903[] = {K2_23132}; call(G.near6_1913, undefined, t44903, uint32_t(1)); }); f2667(K2_23132, P14_23133, r_23125, t44904, num(i_23123->v), G14_23116, X_23124); });
return undefined;
}
// either3 71830
Value f2701(Value k_23287, Value A3_23284, Value B8_23285) { 
return ({ const Value t45136 = element(A3_23284, k_23287); truthy(t45136) ? t45136 : element(B8_23285, k_23287); });
}
// function 77105
Value w2763(const Call& c) { (void)c;   const Value c2_23909 = c.fn->held_()[0]; const Value P14_23901 = c.fn->held_()[1]; const Value a2_23902 = c.fn->held_()[2]; const Value h4_23903 = c.fn->held_()[3];  const Value t46447 = listOf(c[0]); Value x_23914 = element(t46447, 0.0); Value y_23915 = element(t46447, 1.0); Value i_23916 = c[1]; 
return ({ const Value t46448 = c2_23909; const Value t46449 = element(t46448, (truthy(i_23916) ? TX(87) : TX(88))); ({ const Value t46450[] = {({ const Value t46451 = P14_23901; ({ const Value t46452[] = {add(a2_23902, Value((num(x_23914) * num(h4_23903))))}; invoke(t46451, NM(76), SITE(29496), t46452, uint32_t(1)); }); }), ({ const Value t46453 = P14_23901; ({ const Value t46454[] = {Value((num(y_23915) * num(h4_23903)))}; invoke(t46453, NM(198), SITE(29497), t46454, uint32_t(1)); }); })}; call(t46449, t46448, t46450, uint32_t(2)); }); });
}
// function 83159
Value w2879(const Call& c) { (void)c;     Value v_24889 = c[0]; 
return Value((num(v_24889) * 0.7));
}
// works 84008
Value f2978(Value K_25474, Value Q_25475, Value U2_25476) { 
const Value t50101 = K_25474; needObject(t50101); Value time_25477 = get(t50101, NM(94), SITE(31664)); Value out7_25478 = Value(array());
(void)({ const Value t50102 = U2_25476; ({ const Value t50103[] = {Value(56.0), Value(26.0), Value(function(w2979, "", 2, {U2_25476, out7_25478, K_25474, Q_25475}, 2))}; invoke(t50102, NM(1573), SITE(31665), t50103, uint32_t(3)); }); });
(void)({ const Value t50104 = U2_25476; ({ const Value t50105[] = {Value(58.0), Value(34.0), Value(function(w2983, "", 2, {U2_25476, out7_25478, K_25474, Q_25475}, 2))}; invoke(t50104, NM(1573), SITE(31666), t50105, uint32_t(3)); }); });
(void)({ const Value t50106 = out7_25478; ({ const Value t50107[] = {listed({Value(58.2), Value(function(w2985, "", 0, {K_25474, Q_25475, U2_25476}, 2))}), listed({Value(48.0), Value(function(w2986, "", 0, {K_25474, Q_25475}, 2))}), listed({Value(51.4), Value(function(w2987, "", 0, {K_25474, Q_25475}, 2))})}; invoke(t50106, NM(5), SITE(31667), t50107, uint32_t(3)); }); });
return out7_25478;
}
Value w2978(const Call& c) { (void)c;  return Value(f2978(c[0], c[1], c[2])); }
// function 84021
Value w2987(const Call& c) { (void)c;   const Value K_25474 = c.fn->held_()[0]; const Value Q_25475 = c.fn->held_()[1];   
return f2997(K_25474, Q_25475, 51.4, (-1.0), 3.6, 96.0);
}
// r 84328
Value f3010(double n3_25678, Value Q_25666, double z_25667, Box* i_25672) { Globals& G = *now_; 
return ({ const Value t50637[] = {get(Q_25666, NM(72), SITE(31937)), Value((7600.0 + n3_25678)), Value(double(i32(z_25667) | i32(0.0))), i_25672->v}; call(G.hash_29, undefined, t50637, uint32_t(4)); });
}
// add9 84903
Value f3072(Value Q_26119, Value X02_26114, Value X12_26115, Value world_26116, Value out7_26113, Value K_26112) { Globals& G = *now_; 
{ Box* X_26120 = box(Value((std::ceil(((Jmax(num(X02_26114), num(({ const Value t51727 = Q_26119; ({ const Value t51728[] = {Value(37.0)}; invoke(t51727, NM(100), SITE(32664), t51728, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t51726 = false;; t51726 = true) { if (t51726) { X_26120 = box(X_26120->v); (void)(X_26120->v = add(X_26120->v, Value(32.0)));
 } if (!({ Value t51731 = X_26120->v; less(t51731, Value((Jmin(num(X12_26115), num(({ const Value t51729 = Q_26119; ({ const Value t51730[] = {Value(37.0)}; invoke(t51729, NM(169), SITE(32665), t51730, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t51734 = X_26120->v; less(t51734, add(({ const Value t51732 = Q_26119; ({ const Value t51733[] = {Value(37.0)}; invoke(t51732, NM(100), SITE(32666), t51733, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t51737 = X_26120->v; less(t51737, Value((num(({ const Value t51735 = Q_26119; ({ const Value t51736[] = {Value(37.0)}; invoke(t51735, NM(169), SITE(32667), t51736, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t51738[] = {world_26116, X_26120->v}; call(G.lockAt_2322, undefined, t51738, uint32_t(2)); })))) {
(void)({ const Value t51739 = out7_26113; ({ const Value t51740[] = {listed({Value(37.3), Value(function(w3073, "", 0, {K_26112, Value(reinterpret_cast<uint64_t>(X_26120), 0), Q_26119}, 2))})}; invoke(t51739, NM(5), SITE(32668), t51740, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 87917
Value w3214(const Call& c) { (void)c;   const double X_27211 = num(c.fn->held_()[0]); const double G14_27205 = num(c.fn->held_()[1]);  Value q2_27217 = c[0]; 
return Value(((equal(get(q2_27217, NM(9), SITE(34086)), TX(159)) && less(get(q2_27217, NM(74), SITE(34087)), Value(90.0), 0)) && (std::fabs(((X_27211 + (G14_27205 / 2.0)) - num(get(q2_27217, NM(81), SITE(34088))))) < 26.0)));
}
// stationfront 90919
Value f3422(Value K_28760, Value i_28761, Value T4_28762) { Globals& G = *now_; 
Value P14_28763 = ({ const Value t57888[] = {K_28760, T4_28762}; call(G.at6_2743, undefined, t57888, uint32_t(2)); }); Value f3_28764 = ({ const Value t57889[] = {K_28760}; call(G.near6_1913, undefined, t57889, uint32_t(1)); }); const Value t57890 = K_28760; needObject(t57890); Value L2_28765 = get(t57890, NM(190), SITE(36057)); Value s2_28766 = get(i_28761, NM(72), SITE(36058)); Value wall4_28767 = ({ const Value t57891[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_28764, undefined, t57891, uint32_t(1)); }); Value band5_28768 = ({ const Value t57892[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_28764, undefined, t57892, uint32_t(1)); }); Value slate_28769 = ({ const Value t57893[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_28764, undefined, t57893, uint32_t(1)); });
(void)({ const Value t57894 = P14_28763; ({ const Value t57895[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall4_28767}; invoke(t57894, NM(204), SITE(36059), t57895, uint32_t(5)); }); });
for (Walk t57896(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t57896.next();) { Value y_28771 = t57896.now();
(void)({ const Value t57897 = P14_28763; ({ const Value t57898[] = {Value((-26.0)), y_28771, Value(52.0), Value(0.4), band5_28768, Value(false)}; invoke(t57897, NM(204), SITE(36060), t57898, uint32_t(6)); }); });
}
(void)({ const Value t57899[] = {K_28760, P14_28763, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_28766, made(SHAPE(515), {Value(0.4), Value(0.7)})}; call(G.panes4_2646, undefined, t57899, uint32_t(10)); });
(void)({ const Value t57900 = P14_28763; ({ const Value t57901[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_28769}; invoke(t57900, NM(203), SITE(36061), t57901, uint32_t(2)); }); });
for (Walk t57902(listed({Value((-19.0)), Value(19.0)})); t57902.next();) { Value x_28772 = t57902.now();
{
(void)({ const Value t57903 = P14_28763; ({ const Value t57904[] = {Value((num(x_28772) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall4_28767}; invoke(t57903, NM(204), SITE(36062), t57904, uint32_t(5)); }); });
for (Walk t57905(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t57905.next();) { Value y_28773 = t57905.now();
(void)({ const Value t57906 = P14_28763; ({ const Value t57907[] = {Value((num(x_28772) - 5.6)), y_28773, Value(11.2), Value(0.4), band5_28768, Value(false)}; invoke(t57906, NM(204), SITE(36063), t57907, uint32_t(6)); }); });
}
(void)({ const Value t57908[] = {K_28760, P14_28763, Value((num(x_28772) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_28766, x_28772), made(SHAPE(515), {Value(0.5), Value(0.66)})}; call(G.panes4_2646, undefined, t57908, uint32_t(10)); });
(void)({ const Value t57909 = P14_28763; ({ const Value t57910[] = {listed({listed({Value((num(x_28772) - 5.8)), Value(15.0)}), listed({Value((num(x_28772) - 5.4)), Value(19.0), Value((num(x_28772) - 1.6)), Value(20.6)}), listed({add(x_28772, Value(1.6)), Value(20.6)}), listed({add(x_28772, Value(5.4)), Value(19.0), add(x_28772, Value(5.8)), Value(15.0)})}), slate_28769}; invoke(t57909, NM(456), SITE(36064), t57910, uint32_t(2)); }); });
(void)({ const Value t57911 = P14_28763; ({ const Value t57912[] = {Value((num(x_28772) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band5_28768}; invoke(t57911, NM(204), SITE(36065), t57912, uint32_t(5)); }); });
(void)({ const Value t57913 = P14_28763; ({ const Value t57914[] = {listed({listed({Value((num(x_28772) - 1.6)), Value(22.0)}), listed({x_28772, Value(24.4)}), listed({add(x_28772, Value(1.6)), Value(22.0)})}), slate_28769}; invoke(t57913, NM(203), SITE(36066), t57914, uint32_t(2)); }); });
}
}
(void)({ const Value t57915 = P14_28763; ({ const Value t57916[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall4_28767}; invoke(t57915, NM(204), SITE(36067), t57916, uint32_t(5)); }); });
(void)({ const Value t57917 = P14_28763; ({ const Value t57918[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_28769}; invoke(t57917, NM(203), SITE(36068), t57918, uint32_t(2)); }); });
(void)({ const Value t57919 = P14_28763; ({ const Value t57920[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t57921 = K_28760; ({ const Value t57922[] = {({ const Value t57923 = K_28760; ({ const Value t57924[] = {({ const Value t57925 = L2_28765; ({ const Value t57926[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t57925, NM(229), SITE(36069), t57926, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t57927[] = {K_28760}; call(G.eve3_2639, undefined, t57927, uint32_t(1)); })}; invoke(t57923, NM(189), SITE(36070), t57924, uint32_t(3)); }); })}; invoke(t57921, NM(188), SITE(36071), t57922, uint32_t(1)); }); })}; invoke(t57919, NM(207), SITE(36072), t57920, uint32_t(4)); }); });
Value h4_28770 = ({ const Value t57928[] = {K_28760}; call(G.hourOf_2628, undefined, t57928, uint32_t(1)); });
(void)({ const Value t57929 = P14_28763; ({ const Value t57930[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t57931 = (num(h4_28770) / 12.0); (t57931 * G.TAU50_2618); })) * 0.6)), Value((11.0 + (std::cos(({ double t57932 = (num(h4_28770) / 12.0); (t57932 * G.TAU50_2618); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t57933 = Jmod(num(h4_28770), 1.0); (t57933 * G.TAU50_2618); })) * 0.95)), Value((11.0 + (std::cos(({ double t57934 = Jmod(num(h4_28770), 1.0); (t57934 * G.TAU50_2618); })) * 0.95)))})})}), ({ const Value t57935[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_28764, undefined, t57935, uint32_t(1)); }), Value(1.4)}; invoke(t57929, NM(205), SITE(36073), t57930, uint32_t(3)); }); });
(void)({ const Value t57936 = P14_28763; ({ const Value t57937[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t57938[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_28764, undefined, t57938, uint32_t(1)); })}; invoke(t57936, NM(204), SITE(36074), t57937, uint32_t(5)); }); });
(void)({ const Value t57939 = P14_28763; ({ const Value t57940[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t57941 = K_28760; ({ const Value t57942[] = {({ const Value t57943 = K_28760; ({ const Value t57944[] = {({ const Value t57945 = L2_28765; ({ const Value t57946[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t57945, NM(229), SITE(36075), t57946, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t57947[] = {K_28760}; call(G.eve3_2639, undefined, t57947, uint32_t(1)); })))))}; invoke(t57943, NM(189), SITE(36076), t57944, uint32_t(3)); }); })}; invoke(t57941, NM(188), SITE(36077), t57942, uint32_t(1)); }); })}; invoke(t57939, NM(204), SITE(36078), t57940, uint32_t(5)); }); });
(void)({ const Value t57948[] = {K_28760, P14_28763, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t57950 = listed({TX(2163), TX(2164), TX(2165)}); element(t57950, ({ const Value t57949[] = {s2_28766, Value(3.0)}; call(G.mod2_2693, undefined, t57949, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(509), {Value(0.9)})}; call(G.plate2_2645, undefined, t57948, uint32_t(9)); });
if (less(({ const Value t57951[] = {K_28760}; call(G.eve3_2639, undefined, t57951, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t57952(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t57952.next();) { Value x_28774 = t57952.now();
(void)({ const Value t57953[] = {K_28760, P14_28763, Value((num(x_28774) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_2644, undefined, t57953, uint32_t(8)); });
}
}
{ double e_28775 = 0.0;
for (; (e_28775 < 3.0); (e_28775 = (e_28775 + 1.0))) {
(void)({ const Value t57955[] = {K_28760, Value(({ double t57956 = (num(get(i_28761, NM(81), SITE(36079))) - 14.0); (t57956 - (e_28775 * 5.4)); })), Value((num(get(i_28761, NM(74), SITE(36080))) - 3.4)), TX(2166), Value(1.0), add(s2_28766, Value(e_28775))}; call(G.park3_2746, undefined, t57955, uint32_t(6)); });
} }
if ((less(h4_28770, Value(5.0), 1) || less(h4_28770, Value(1.0), 0))) {
{ double e_28776 = 0.0;
for (; (e_28776 < 5.0); (e_28776 = (e_28776 + 1.0))) {
(void)({ const Value t57958[] = {K_28760, add(get(i_28761, NM(81), SITE(36081)), Value(6.0)), Value((num(get(i_28761, NM(74), SITE(36082))) - 0.8)), Value(({ double t57959 = (num(s2_28766) * 7.0); (t57959 + e_28776); })), Value(40.0), Value((1.1 + (0.08 * e_28776))), made(SHAPE(92), {(truthy(double(i32(e_28776) & i32(1.0))) ? TX(60) : ({ 0.0; undefined; }))})}; call(G.goes_2747, undefined, t57958, uint32_t(7)); });
} }
}
return undefined;
}
Value w3422(const Call& c) { (void)c;  return Value(f3422(c[0], c[1], c[2])); }
// farm 91352
Value f3455(Value K_29082, Value P14_29083, double x_29084, Value s2_29085, Value o_29086) { Globals& G = *now_; if (missing(o_29086)) o_29086 = Value(object()); 
Value f3_29087 = ({ const Value t58910[] = {K_29082}; call(G.near6_1913, undefined, t58910, uint32_t(1)); }); Value tile_29089 = ({ const Value t58911[] = {({ Value t58913 = G.TILE5_2731; element(t58913, ({ const Value t58912[] = {s2_29085, Value(3.0)}; call(G.mod2_2693, undefined, t58912, uint32_t(2)); })); })}; call(f3_29087, undefined, t58911, uint32_t(1)); }); Value wood4_29090 = ({ const Value t58914[] = {({ Value t58916 = G.WOOD2_2732; element(t58916, ({ const Value t58915[] = {add(s2_29085, Value(1.0)), Value(3.0)}; call(G.mod2_2693, undefined, t58915, uint32_t(2)); })); })}; call(f3_29087, undefined, t58914, uint32_t(1)); }); double w_29091 = 15.0;
(void)({ const Value t58917 = P14_29083; ({ const Value t58918[] = {Value((x_29084 - (w_29091 / 2.0))), Value(0.0), Value(w_29091), Value(3.4), ({ const Value t58919[] = {G.PLASTER3_2733}; call(f3_29087, undefined, t58919, uint32_t(1)); })}; invoke(t58917, NM(204), SITE(36554), t58918, uint32_t(5)); }); });
(void)({ const Value t58920[] = {K_29082, P14_29083, Value((x_29084 - (w_29091 * 0.44))), Value(0.7), Value((w_29091 * 0.42)), Value(1.9), Value(6.0), s2_29085, wood4_29090}; call(G.shoji_2735, undefined, t58920, uint32_t(9)); });
(void)({ const Value t58921[] = {K_29082, P14_29083, Value((x_29084 + (w_29091 * 0.04))), Value(0.7), Value((w_29091 * 0.26)), Value(1.9), Value(4.0), add(s2_29085, Value(1.0)), wood4_29090}; call(G.shoji_2735, undefined, t58921, uint32_t(9)); });
(void)({ const Value t58922 = P14_29083; ({ const Value t58923[] = {Value((x_29084 + (w_29091 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood4_29090}; invoke(t58922, NM(204), SITE(36555), t58923, uint32_t(5)); }); });
(void)({ const Value t58924 = P14_29083; ({ const Value t58925[] = {Value((x_29084 - (w_29091 / 2.0))), Value(0.0), Value(w_29091), Value(0.6), wood4_29090, Value(false)}; invoke(t58924, NM(204), SITE(36556), t58925, uint32_t(6)); }); });
(void)({ const Value t58926[] = {K_29082, P14_29083, Value(x_29084), Value(w_29091), Value(3.3), Value(2.2), tile_29089, made(SHAPE(544), {Value(1.3), TX(145), Value(false)})}; call(G.roof2_2648, undefined, t58926, uint32_t(8)); });
(void)({ const Value t58927 = P14_29083; ({ const Value t58928[] = {Value((x_29084 - (w_29091 * 0.27))), Value(4.9), Value((w_29091 * 0.54)), Value(1.7), ({ const Value t58929[] = {G.PLASTER3_2733}; call(f3_29087, undefined, t58929, uint32_t(1)); })}; invoke(t58927, NM(204), SITE(36557), t58928, uint32_t(5)); }); });
(void)({ const Value t58930[] = {K_29082, P14_29083, Value((x_29084 - (w_29091 * 0.22))), Value(5.2), Value((w_29091 * 0.44)), Value(1.1), Value(6.0), add(s2_29085, Value(2.0)), wood4_29090}; call(G.shoji_2735, undefined, t58930, uint32_t(9)); });
(void)({ const Value t58931[] = {K_29082, P14_29083, Value(x_29084), Value((w_29091 * 0.54)), Value(6.5), Value(2.4), tile_29089, made(SHAPE(519), {Value(1.0)})}; call(G.roof2_2648, undefined, t58931, uint32_t(8)); });
(void)({ const Value t58932[] = {K_29082, P14_29083, Value((x_29084 + (w_29091 * 0.72))), Value(6.0), add(s2_29085, Value(1.0))}; call(G.storehouse_2742, undefined, t58932, uint32_t(5)); });
(void)({ const Value t58933 = P14_29083; ({ const Value t58934[] = {Value(((x_29084 - w_29091) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t58935[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_29087, undefined, t58935, uint32_t(1)); })}; invoke(t58933, NM(204), SITE(36558), t58934, uint32_t(5)); }); });
(void)({ const Value t58936 = P14_29083; ({ const Value t58937[] = {Value(((x_29084 - w_29091) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t58938[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_29087, undefined, t58938, uint32_t(1)); })}; invoke(t58936, NM(204), SITE(36559), t58937, uint32_t(5)); }); });
(void)({ const Value t58939 = P14_29083; ({ const Value t58940[] = {listed({listed({Value(((x_29084 - w_29091) - 3.6)), Value(3.1)}), listed({Value(((x_29084 - w_29091) - 3.0)), Value(4.2)}), listed({Value(((x_29084 - w_29091) + 5.0)), Value(4.4)}), listed({Value(((x_29084 - w_29091) + 5.6)), Value(3.1)})}), ({ const Value t58941[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_29087, undefined, t58941, uint32_t(1)); })}; invoke(t58939, NM(203), SITE(36560), t58940, uint32_t(2)); }); });
(void)({ const Value t58942[] = {K_29082, P14_29083, Value((x_29084 - (w_29091 * 0.56))), Value(4.4), TX(2213), ({ const Value t58943[] = {s2_29085, Value(6.0)}; call(G.mod2_2693, undefined, t58943, uint32_t(2)); })}; call(G.grow2_2680, undefined, t58942, uint32_t(6)); });
(void)({ const Value t58944[] = {K_29082, P14_29083, Value((x_29084 + (w_29091 * 1.24))), Value(5.4), TX(2111), ({ const Value t58945[] = {add(s2_29085, Value(2.0)), Value(6.0)}; call(G.mod2_2693, undefined, t58945, uint32_t(2)); })}; call(G.grow2_2680, undefined, t58944, uint32_t(6)); });
if (truthy(({ const Value t58950 = ({ const bool t58949 = !equal(get(o_29086, NM(1619), SITE(36561)), Value(false)); !t58949 ? Value(t58949) : ({ const Value t58946 = G.WHEN_2632; ({ const Value t58947[] = {({ const Value t58948[] = {K_29082}; call(G.dayOf2_2627, undefined, t58948, uint32_t(1)); })}; invoke(t58946, NM(1619), SITE(36562), t58947, uint32_t(1)); }); }); }); !truthy(t58950) ? t58950 : Value(less(f3456(5.0, s2_29085), Value(0.55), 0)); }))) {
(void)f3457(K_29082, P14_29083, (x_29084 - (w_29091 * 0.8)), 11.0, s2_29085);
}
return undefined;
}
// function 97841
Value w3572(const Call& c) { (void)c;     Value s2_29982 = c[0]; 
return get(s2_29982, NM(1108), SITE(37666));
}
// dl 98709
double f3702(Value x_30669, Value b_30670, double sn_30636, Value sg_30626, double cs2_30635) { 
return ({ double t61922 = (num(x_30669) * sn_30636); (t61922 + (num((less(sg_30626, Value(0.0), 0) ? Value((-num(b_30670))) : b_30670)) * cs2_30635)); });
}
// across 99610
Value w3767(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3075;
}
// function 101835
Value w3843(const Call& c) { (void)c;   const Value z_31526 = c.fn->held_()[0]; const double d_31527 = num(c.fn->held_()[1]); Box* y_31532 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_31440 = c.fn->held_()[3]; const Value high4_31439 = c.fn->held_()[4]; const Value S37_31438 = c.fn->held_()[5];  Value e_31533 = c[0]; 
return Value(({ Value t63329 = f3829(add(z_31526, Value(((d_31527 * num(e_31533)) * 0.6))), A3_31440); f3828(t63329, f3830(y_31532->v, A3_31440), high4_31439, S37_31438); }));
}
// wing 101976
Value w3860(const Call& c) { (void)c;   const Value A3_31666 = c.fn->held_()[0];  Value v_31668 = c[0]; 
return Value((num(v_31668) - (num(get(A3_31666, NM(509), SITE(39604))) * 100.0)));
}
// wide 102461
Value w3967(const Call& c) { (void)c;   const Value X__31992 = c.fn->held_()[0]; const Value skin2_31993 = c.fn->held_()[1]; const Value W6_31971 = c.fn->held_()[2]; const Value E2_31755 = c.fn->held_()[3]; const Value len_31766 = c.fn->held_()[4];  Value y_32176 = c[0]; 
return f3944(y_32176, ({ const Value t64467 = skin2_31993; ({ const Value t64468[] = {y_32176}; invoke(t64467, NM(330), SITE(40172), t64468, uint32_t(1)); }); }), W6_31971, E2_31755, len_31766);
}
// tex3 102507
Value f3981(Value v_32261, double kS_31768, double S37_31760, double sideY_31769, double TT_31762) { 
return ({ Value t64511 = element(v_32261, 2.0); f3915(t64511, element(v_32261, 1.0), kS_31768, S37_31760, sideY_31769, TT_31762); });
}
Value w3981(const Call& c) { (void)c; const double kS_31768 = num(c.fn->held_()[0]); const double S37_31760 = num(c.fn->held_()[1]); const double sideY_31769 = num(c.fn->held_()[2]); const double TT_31762 = num(c.fn->held_()[3]); return Value(f3981(c[0], kS_31768, S37_31760, sideY_31769, TT_31762)); }
// function 131527
Value w4200(const Call& c) { (void)c;     Value g2_33593 = c[0]; 
return lengthOf(get(g2_33593, NM(1363), SITE(41617)), SITE(41618));
}
// calm 132061
Value f4212(Value g_33647, double hold4_33648) { if (missing(hold4_33648)) hold4_33648 = 12.0; 
Value n3_33649 = lengthOf(g_33647, SITE(41723));
if (less(n3_33649, Value(8.0), 0)) {
return g_33647;
}

Value x_33651 = ({ const Value t67464 = global(NM(397), SITE(41724)); ({ const Value t67465[] = {g_33647}; invoke(t67464, NM(127), SITE(41725), t67465, uint32_t(1)); }); }); Value r_33652 = ({ const Value t67466 = f4213(x_33651, n3_33649, hold4_33648); ({ const Value t67467[] = {Value(function(w4214, "", 2, {g_33647}, 2))}; invoke(t67466, NM(41), SITE(41726), t67467, uint32_t(1)); }); }); Value p_33653 = ({ const Value t67468 = global(NM(397), SITE(41727)); ({ const Value t67469[] = {r_33652}; invoke(t67468, NM(127), SITE(41728), t67469, uint32_t(1)); }); });
Value rr2_33654 = ({ const Value t67470 = r_33652; ({ const Value t67471[] = {Value(function(w4215, "", 2, {}, 2)), Value(0.0)}; invoke(t67470, NM(473), SITE(41729), t67471, uint32_t(2)); }); });
{ double k_33665 = 0.0;
for (; ((k_33665 < 120.0) && less(rr2_33654, Value(1e-10), 1)); (k_33665 = (k_33665 + 1.0))) {
{
Value q2_33666 = f4213(p_33653, n3_33649, hold4_33648); double al_33667 = ({ Value t67475 = rr2_33654; (num(t67475) / num(({ const Value t67473 = p_33653; ({ const Value t67474[] = {Value(function(w4216, "", 3, {q2_33666}, 2)), Value(0.0)}; invoke(t67473, NM(473), SITE(41730), t67474, uint32_t(2)); }); }))); });
double s2_33668 = 0.0;
{ double i_33672 = 0.0;
for (; less(Value(i_33672), n3_33649, 0); (i_33672 = (i_33672 + 1.0))) {
{
(void)({ const Value t67477 = x_33651; const Value t67478 = Value(i_33672); const Value t67479 = element(t67477, t67478); const Value t67480 = add(t67479, Value((al_33667 * num(element(p_33653, i_33672))))); put(t67477, t67478, t67480); t67480; });
(void)({ const Value t67481 = r_33652; const Value t67482 = Value(i_33672); const Value t67483 = element(t67481, t67482); const double t67484 = (num(t67483) - (al_33667 * num(element(q2_33666, i_33672)))); put(t67481, t67482, Value(t67484)); t67484; });
(void)(s2_33668 = ({ double t67486 = s2_33668; (t67486 + ({ Value t67485 = element(r_33652, i_33672); (num(t67485) * num(element(r_33652, i_33672))); })); }));
}
} }
{ double i_33673 = 0.0;
for (; less(Value(i_33673), n3_33649, 0); (i_33673 = (i_33673 + 1.0))) {
(void)({ double t67492 = i_33673; ({ const Value t67491 = ({ Value t67490 = element(r_33652, i_33673); add(t67490, Value(({ double t67489 = ({ double t67488 = s2_33668; (t67488 / num(rr2_33654)); }); (t67489 * num(element(p_33653, i_33673))); }))); }); put(p_33653, Value(t67492), t67491); t67491; }); });
} }
(void)(rr2_33654 = Value(s2_33668));
}
} }
Value out7_33655 = Value(array());
{ double i_33674 = 0.0;
for (; less(Value(i_33674), n3_33649, 0); (i_33674 = (i_33674 + 1.0))) {
{
double v_33675 = (({ Value t67495 = element(g_33647, ({ double t67494 = (num(n3_33649) - 1.0); Jmin(t67494, (i_33674 + 1.0)); })); (num(t67495) - num(element(g_33647, Jmax(0.0, (i_33674 - 1.0))))); }) * 5.0); double w_33676 = Jmax(0.0, Jmin(1.0, ((v_33675 - 2.0) / 6.0)));
(void)({ const Value t67496 = out7_33655; ({ const Value t67497[] = {Value(({ Value t67501 = ({ const Value t67498 = element(out7_33655, (i_33674 - 1.0)); !t67498.none() ? t67498 : Value((-1000000000.0)); }); Jmax(num(t67501), num(({ Value t67500 = element(g_33647, i_33674); add(t67500, Value((({ Value t67499 = element(x_33651, i_33674); (num(t67499) - num(element(g_33647, i_33674))); }) * w_33676))); }))); }))}; invoke(t67496, NM(5), SITE(41731), t67497, uint32_t(1)); }); });
}
} }
return out7_33655;
}
// function 139457
Value w4272(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_33993 = c.fn->held_()[0]; const Value s2_33992 = c.fn->held_()[1];  Value k2_34000 = c[0]; 
return ({ const bool t68067 = ({ Value t68066 = get(element(G.KITS_161, k2_34000), NM(31), SITE(42298)); equal(t68066, get(c2_33993, NM(78), SITE(42299))); }); !t68067 ? Value(t68067) : element(f4299(s2_33992), k2_34000); });
}
// function 140052
Value w4407(const Call& c) { Globals& G = *now_; (void)c;     Value c2_34391 = c[0]; 
return Value(equal(get(({ Value t69194 = G.CARS3_4143; element(t69194, get(c2_34391, NM(78), SITE(43287))); }), NM(9), SITE(43288)), TX(1209)));
}
// pcar 140086
Value w4417(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34397 = c.fn->held_()[0];   
return glue({({ const Value t69271[] = {({ const Value t69272[] = {get(get(get(q2_34397, NM(156), SITE(43367)), NM(898), SITE(43368)), NM(78), SITE(43369))}; call(G.a_4156, undefined, t69272, uint32_t(1)); })}; call(G.cap2_4196, undefined, t69271, uint32_t(1)); }), TX(2677), get(({ Value t69273 = G.CARS3_4143; element(t69273, get(get(get(q2_34397, NM(156), SITE(43370)), NM(898), SITE(43371)), NM(78), SITE(43372))); }), NM(368), SITE(43373)), TX(2857), ({ const Value t69274[] = {get(get(q2_34397, NM(156), SITE(43374)), NM(492), SITE(43375))}; call(G.money_4132, undefined, t69274, uint32_t(1)); }), TX(2858)});
}
// function 140248
Value w4432(const Call& c) { (void)c;   const Value now3_34476 = c.fn->held_()[0];  Value l_34482 = c[0]; 
return Value(less(get(l_34482, NM(837), SITE(43669)), now3_34476, 3));
}
// endWeek 142043
Value f4536(Value s2_34871) { Globals& G = *now_; 
if ((!truthy(get(s2_34871, NM(1889), SITE(45276))) && (Jmod(num(get(s2_34871, NM(1789), SITE(45277))), 2.0) == 0.0))) {
for (Walk t71140(({ const Value t71141 = global(NM(2), SITE(45278)); ({ const Value t71142[] = {G.CLASSES_4169}; invoke(t71141, NM(415), SITE(45279), t71142, uint32_t(1)); }); })); t71140.next();) { Value c2_34872 = t71140.now();
{
Value w_34873 = f4398(s2_34871, c2_34872);
if (truthy(({ const Value t71146 = ({ const bool t71144 = equal(c2_34872, ({ const Value t71143[] = {s2_34871}; call(G.classFor_4278, undefined, t71143, uint32_t(1)); })); !t71144 ? Value(t71144) : lengthOf(get(s2_34871, NM(1363), SITE(45280)), SITE(45281)); }); !truthy(t71146) ? t71146 : ({ const Value t71145[] = {s2_34871, Value(0.4)}; call(G.hit_4139, undefined, t71145, uint32_t(2)); }); }))) {
(void)({ const Value t71147[] = {s2_34871, glue({TX(3280), ({ const Value t71148[] = {s2_34871, w_34873}; call(G.nameOf_4231, undefined, t71148, uint32_t(2)); }), TX(3281), get(element(G.CLASSES_4169, c2_34872), NM(18), SITE(45282)), TX(2621)})}; call(G.note_4199, undefined, t71147, uint32_t(2)); });
}
}
}
}
(void)({ Value t71152 = get(s2_34871, NM(1815), SITE(45285)); ({ const Value t71151 = ({ const Value t71149[] = {Value((num(({ const Value t71150 = get(get(s2_34871, NM(1815), SITE(45283)), NM(1507), SITE(45284)); truthy(t71150) ? t71150 : Value(0.0); })) * 0.88))}; call(G.r2_4129, undefined, t71149, uint32_t(1)); }); set(t71152, NM(1507), t71151, SITE(45286)); t71151; }); });
(void)({ const Value t71153 = null; set(s2_34871, NM(1890), t71153, SITE(45287)); t71153; });
if (truthy(get(s2_34871, NM(1851), SITE(45288)))) {
{
double v_34874 = ({ Value t71155 = get(get(s2_34871, NM(1851), SITE(45289)), NM(37), SITE(45290)); Jmin(num(t71155), num(({ const Value t71154[] = {get(s2_34871, NM(1851), SITE(45291))}; call(G.weekly_4301, undefined, t71154, uint32_t(1)); }))); });
(void)({ const Value t71156 = get(s2_34871, NM(1851), SITE(45292)); const Value t71158 = get(t71156, NM(37), SITE(45293)); const double t71159 = (num(t71158) - v_34874); set(t71156, NM(37), Value(t71159), SITE(45294)); t71159; });
(void)f4379(s2_34871, Value((-v_34874)), TX(2793));
if (less(get(get(s2_34871, NM(1851), SITE(45295)), NM(37), SITE(45296)), Value(0.0), 2)) {
{
(void)({ const Value t71160 = null; set(s2_34871, NM(1851), t71160, SITE(45297)); t71160; });
(void)({ const Value t71161[] = {s2_34871, TX(3282), TX(2606)}; call(G.note_4199, undefined, t71161, uint32_t(3)); });
}
}
}
}
if (less(lengthOf(get(s2_34871, NM(1363), SITE(45298)), SITE(45299)), Value(1.0), 1)) {
(void)f4379(s2_34871, Value(((-20.0) * (num(lengthOf(get(s2_34871, NM(1363), SITE(45300)), SITE(45301))) - 1.0))), TX(3283));
}
(void)({ const Value t71162[] = {s2_34871, Value((less(get(s2_34871, NM(18), SITE(45302)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known2_4203, undefined, t71162, uint32_t(2)); });
for (Keys t71163(get(s2_34871, NM(1841), SITE(45303))); t71163.next();) { Value id_34875 = t71163.now();
{
Value m3_34876 = element(get(s2_34871, NM(1841), SITE(45304)), id_34875); Value r_34877 = element(G.RIVALS_4186, id_34875);
(void)({ const double t71166 = ({ Value t71165 = get(r_34877, NM(1882), SITE(45305)); Jmin(num(t71165), num(({ Value t71164 = get(m3_34876, NM(1882), SITE(45306)); add(t71164, Value((num(get(r_34877, NM(1882), SITE(45307))) * 0.08))); }))); }); set(m3_34876, NM(1882), Value(t71166), SITE(45308)); t71166; });
double p_34878 = (equal(id_34875, TX(2928)) ? 0.1 : ((equal(id_34875, TX(3284)) || equal(id_34875, TX(2930))) ? 0.05 : 0.018));
if (truthy(({ const bool t71170 = ({ Value t71168 = get(m3_34876, NM(892), SITE(45309)); less(t71168, ({ const Value t71167[] = {s2_34871}; call(G.stamp2_4225, undefined, t71167, uint32_t(1)); }), 2); }); !t71170 ? Value(t71170) : ({ const Value t71169[] = {s2_34871, Value(p_34878)}; call(G.hit_4139, undefined, t71169, uint32_t(2)); }); }))) {
{
(void)({ const Value t71173 = ({ Value t71172 = add(({ const Value t71171[] = {s2_34871}; call(G.stamp2_4225, undefined, t71171, uint32_t(1)); }), Value(1.0)); add(t71172, Value(std::floor((f4367(s2_34871) * 3.0)))); }); set(m3_34876, NM(892), t71173, SITE(45310)); t71173; });
if (truthy(({ const bool t71176 = less(({ Value t71174 = get(m3_34876, NM(32), SITE(45311)); add(t71174, get(m3_34876, NM(156), SITE(45312))); }), Value(0.0), 1); !t71176 ? Value(t71176) : ({ const Value t71175[] = {s2_34871, Value(0.5)}; call(G.hit_4139, undefined, t71175, uint32_t(2)); }); }))) {
(void)({ const Value t71177[] = {s2_34871, ({ const Value t71178[] = {s2_34871, TX(3285), listed({glue({get(r_34877, NM(86), SITE(45313)), TX(3232), ({ const Value t71179[] = {get(r_34877, NM(78), SITE(45314))}; call(G.carName_4149, undefined, t71179, uint32_t(1)); }), TX(3286)}), glue({TX(3287), get(r_34877, NM(86), SITE(45315)), TX(3288)}), glue({get(r_34877, NM(86), SITE(45316)), TX(3289), ({ const Value t71180[] = {get(r_34877, NM(78), SITE(45317))}; call(G.carName_4149, undefined, t71180, uint32_t(1)); }), TX(3290)})})}; call(G.say2_4141, undefined, t71178, uint32_t(3)); })}; call(G.note_4199, undefined, t71177, uint32_t(2)); });
}
}
}
}
}
for (Walk t71181(({ Arr* t71182 = array(1); spread(t71182, get(s2_34871, NM(1363), SITE(45318))); Value{t71182}; })); t71181.next();) { Value c2_34879 = t71181.now();
if (truthy(({ const Value t71185 = get(c2_34879, NM(1850), SITE(45319)); !truthy(t71185) ? t71185 : Value(({ Value t71184 = get(c2_34879, NM(1850), SITE(45320)); less(t71184, ({ const Value t71183[] = {s2_34871}; call(G.stamp2_4225, undefined, t71183, uint32_t(1)); }), 2); })); }))) {
{
Value v_34880 = ({ const Value t71186[] = {c2_34879, ({ Arr* t71187 = array(2); t71187->push(s2_34871); spread(t71187, ({ const Value t71188[] = {c2_34879}; call(G.advert_4250, undefined, t71188, uint32_t(1)); })); const Value t71187r = call(G.between5_4138, undefined, t71187->a, uint32_t(t71187->n)); keep(t71187); t71187r; })}; call(G.ofWorth_4251, undefined, t71186, uint32_t(2)); });
(void)f4379(s2_34871, v_34880, TX(3132));
(void)({ const Value t71191 = ({ const Value t71189 = get(s2_34871, NM(1363), SITE(45321)); ({ const Value t71190[] = {Value(function(w4537, "", 1, {c2_34879}, 2))}; invoke(t71189, NM(4), SITE(45322), t71190, uint32_t(1)); }); }); set(s2_34871, NM(1363), t71191, SITE(45323)); t71191; });
(void)({ const Value t71192[] = {s2_34871, ({ const Value t71193[] = {s2_34871, TX(3291), listed({glue({TX(2762), ({ const Value t71194[] = {get(c2_34879, NM(78), SITE(45324))}; call(G.the_4153, undefined, t71194, uint32_t(1)); }), TX(2889), ({ const Value t71195[] = {v_34880}; call(G.money_4132, undefined, t71195, uint32_t(1)); }), TX(3292)}), glue({({ const Value t71196[] = {get(c2_34879, NM(78), SITE(45325))}; call(G.The_4154, undefined, t71196, uint32_t(1)); }), TX(3293), ({ const Value t71197[] = {v_34880}; call(G.money_4132, undefined, t71197, uint32_t(1)); }), TX(3294)}), glue({({ const Value t71198[] = {v_34880}; call(G.money_4132, undefined, t71198, uint32_t(1)); }), TX(2889), ({ const Value t71199[] = {get(c2_34879, NM(78), SITE(45326))}; call(G.the_4153, undefined, t71199, uint32_t(1)); }), TX(3295)})})}; call(G.say2_4141, undefined, t71193, uint32_t(3)); })}; call(G.note_4199, undefined, t71192, uint32_t(2)); });
}
}
}
(void)f4451(s2_34871, TX(2713), undefined);
(void)({ const Value t71200 = G.W5_4348; ({ const Value t71201[] = {s2_34871}; invoke(t71200, NM(1607), SITE(45327), t71201, uint32_t(1)); }); });
(void)({ const Value t71202 = null; set(s2_34871, NM(735), t71202, SITE(45328)); t71202; });
if (({ Value t71203 = get(s2_34871, NM(1789), SITE(45329)); less(t71203, Value(G.WEEKS_4126), 3); })) {
{
(void)f4538(s2_34871);
return undefined;
}
}
({ const Value t71204 = s2_34871; const Value t71206 = get(t71204, NM(1789), SITE(45330)); const double t71207 = (num(t71206) + 1.0); set(t71204, NM(1789), Value(t71207), SITE(45331)); t71207; });
(void)f4431(s2_34871);
return undefined;
}
// view9 142308
Value w4593(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34992 = c[0]; Value t71640 = c[1]; if (t71640.undef()) t71640 = TX(2713); Value screen5_34993 = t71640; Value arg_34994 = c[2]; 
Value v_34995 = (truthy(get(s2_34992, NM(1900), SITE(45764))) ? ({ const Value t71641 = G.V2_4347; ({ const Value t71642[] = {s2_34992}; invoke(t71641, NM(1900), SITE(45755), t71642, uint32_t(1)); }); }) : (truthy(get(s2_34992, NM(454), SITE(45763))) ? ({ const Value t71643 = G.V2_4347; ({ const Value t71644[] = {s2_34992}; invoke(t71643, NM(1309), SITE(45756), t71644, uint32_t(1)); }); }) : (truthy(get(s2_34992, NM(1899), SITE(45762))) ? (equal(get(get(s2_34992, NM(1899), SITE(45759)), NM(1681), SITE(45760)), TX(494)) ? ({ const Value t71645 = G.V2_4347; ({ const Value t71646[] = {s2_34992}; invoke(t71645, NM(195), SITE(45757), t71646, uint32_t(1)); }); }) : ({ const Value t71647 = G.V2_4347; ({ const Value t71648[] = {s2_34992}; invoke(t71647, NM(2023), SITE(45758), t71648, uint32_t(1)); }); })) : ({ const Value t71650 = ({ const Value t71649 = element(G.V2_4347, screen5_34993); truthy(t71649) ? t71649 : get(G.V2_4347, NM(1789), SITE(45761)); }); ({ const Value t71651[] = {s2_34992, arg_34994}; call(t71650, undefined, t71651, uint32_t(2)); }); }))));
(void)({ const Value t71653 = v_34995; Value t71652 = get(t71653, NM(1846), SITE(45765)); if (!truthy(t71652)) { t71652 = ({ const Value t71654[] = {s2_34992}; call(G.base8_4345, undefined, t71654, uint32_t(1)); }); set(t71653, NM(1846), t71652, SITE(45766)); } t71652; });
(void)({ const Value t71656 = v_34995; Value t71655 = get(t71656, NM(1847), SITE(45767)); if (!truthy(t71655)) { t71655 = Value(array()); set(t71656, NM(1847), t71655, SITE(45768)); } t71655; });
for (Walk t71657(get(v_34995, NM(1847), SITE(45769))); t71657.next();) { Value g_34996 = t71657.now();
(void)({ const Value t71660 = ({ const Value t71658 = get(g_34996, NM(1843), SITE(45770)); ({ const Value t71659[] = {Value(function(w4594, "", 1, {s2_34992}, 2))}; invoke(t71658, NM(41), SITE(45771), t71659, uint32_t(1)); }); }); set(g_34996, NM(1843), t71660, SITE(45772)); t71660; });
}
return v_34995;
}
// geo 143697
Value f4673(Value i_35291, Value sc_35292) { Globals& G = *now_; 
Value A3_35293 = element(G.ART_1119, i_35291); Value first3_35294 = element(get(A3_35293, NM(552), SITE(46147)), 0.0); Value end_35295 = ({ const Value t72336 = get(A3_35293, NM(552), SITE(46148)); ({ const Value t72337[] = {Value((-1.0))}; invoke(t72336, NM(6), SITE(46149), t72337, uint32_t(1)); }); }); Value c2_35296 = get(sc_35292, NM(99), SITE(46150)); Value wb_35297 = get(sc_35292, NM(1087), SITE(46151)); bool rear2_35298 = ({ Value t72338 = get(c2_35296, NM(1805), SITE(46152)); less(t72338, Value((num(wb_35297) * 0.45)), 0); }); const Value t72342 = listOf(({ const Value t72341 = ({ Value t72340 = G.ENGINES_3724; element(t72340, ({ const Value t72339[] = {i_35291}; call(G.engineOf_159, undefined, t72339, uint32_t(1)); })); }); truthy(t72341) ? t72341 : listed({Value(4.0), TX(2389)}); })); Value n3_35299 = element(t72342, 0.0); Value kind3_35300 = element(t72342, 1.0); Value across2_35301 = element(t72342, 2.0); const Value t72344 = listOf(({ const Value t72343[] = {i_35291}; call(G.engineSize_3728, undefined, t72343, uint32_t(1)); })); Value W6_35302 = element(t72344, 0.0); Value H5_35303 = element(t72344, 1.0); Value D9_35304 = ({ Value t72346 = G.DOORS_3793; element(t72346, ({ const Value t72345[] = {i_35291}; call(G.bodyOf_158, undefined, t72345, uint32_t(1)); })); }); Value sill3_35305 = ({ const Value t72347[] = {({ const Value t72352 = ({ const Value t72351 = ({ Value t72349; t72349 = ({ const Value t72350 = get(sc_35292, NM(841), SITE(46153)); if (t72350.none()) goto L72348; get(t72350, NM(503), SITE(46154)); }); L72348: t72349; }); !t72351.none() ? t72351 : get(c2_35296, NM(503), SITE(46155)); }); !t72352.none() ? t72352 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp30_4380, undefined, t72347, uint32_t(3)); }); bool side7_35306 = ((!!truthy(across2_35301) && equal(kind3_35300, TX(2389))) || !!truthy(across2_35301));
Value D22_35307 = ({ const Value t72353 = D9_35304; !truthy(t72353) ? t72353 : (rear2_35298 ? get(D9_35304, NM(742), SITE(46156)) : get(D9_35304, NM(1696), SITE(46157))); }); Value L2_35308 = (truthy(D22_35307) ? ({ const Value t72356 = ({ const Value t72354 = D22_35307; ({ const Value t72355[] = {TX(183)}; invoke(t72354, NM(45), SITE(46158), t72355, uint32_t(1)); }); }); ({ const Value t72357[] = {Value(function(w4674, "", 1, {}, 2))}; invoke(t72356, NM(41), SITE(46159), t72357, uint32_t(1)); }); }) : null); Value lid6_35309 = (truthy(({ const Value t72362 = L2_35308; !truthy(t72362) ? t72362 : Value(less(lengthOf(L2_35308, SITE(46164)), Value(2.0), 1)); })) ? listed({({ const Value t72358 = global(NM(39), SITE(46160)); ({ Arr* t72359 = array(1); spread(t72359, L2_35308); const Value t72359r = invoke(t72358, NM(251), SITE(46161), t72359->a, uint32_t(t72359->n)); keep(t72359); t72359r; }); }), ({ const Value t72360 = global(NM(39), SITE(46162)); ({ Arr* t72361 = array(1); spread(t72361, L2_35308); const Value t72361r = invoke(t72360, NM(252), SITE(46163), t72361->a, uint32_t(t72361->n)); keep(t72361); t72361r; }); })}) : null);
Value box10_35310 = (side7_35306 ? Value((num(get(c2_35296, NM(1805), SITE(46165))) - 0.02)) : (rear2_35298 ? (less(get(c2_35296, NM(1805), SITE(46168)), Value(0.0), 0) ? add(({ Value t72363 = get(c2_35296, NM(1805), SITE(46166)); add(t72363, Value((num(W6_35302) / 2.0))); }), Value(0.36)) : Value((({ Value t72364 = get(c2_35296, NM(1805), SITE(46167)); (num(t72364) - (num(W6_35302) / 2.0)); }) - 0.36))) : Value((({ Value t72365 = get(c2_35296, NM(1805), SITE(46169)); (num(t72365) - (num(W6_35302) / 2.0)); }) - 0.36))));
return made(SHAPE(754), {i_35291, get(c2_35296, NM(1805), SITE(46170)), Value(rear2_35298), Value(side7_35306), W6_35302, H5_35303, ({ const Value t72373 = ({ const Value t72371 = ({ const Value t72369 = ({ const Value t72366 = G.BELOW_4382; ({ const Value t72367[] = {({ const Value t72368[] = {i_35291}; call(G.bodyOf_158, undefined, t72368, uint32_t(1)); })}; invoke(t72366, NM(10), SITE(46171), t72367, uint32_t(1)); }); }); truthy(t72369) ? t72369 : Value(!truthy(lid6_35309)); }); truthy(t72371) ? t72371 : Value(({ Value t72370 = get(c2_35296, NM(1805), SITE(46172)); less(t72370, Value((num(element(lid6_35309, 0.0)) - 0.12)), 0); })); }); truthy(t72373) ? t72373 : Value(({ Value t72372 = get(c2_35296, NM(1805), SITE(46173)); less(t72372, add(element(lid6_35309, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_35292, NM(9), SITE(46174)), TX(1209)) || equal(get(sc_35292, NM(9), SITE(46175)), TX(3597))) || equal(get(sc_35292, NM(9), SITE(46176)), TX(1142)))), get(c2_35296, NM(9), SITE(46177)), Value((equal(get(sc_35292, NM(9), SITE(46178)), TX(2311)) || equal(get(sc_35292, NM(9), SITE(46179)), TX(3598)))), Value((num(({ Value t72374 = get(A3_35293, NM(509), SITE(46180)); add(t72374, get(A3_35293, NM(507), SITE(46181))); })) / 2.0)), get(A3_35293, NM(509), SITE(46182)), get(A3_35293, NM(507), SITE(46183)), lengthOf(A3_35293, SITE(46184)), get(A3_35293, NM(338), SITE(46185)), wb_35297, sill3_35305, box10_35310, Value(((rear2_35298 && less(get(c2_35296, NM(1805), SITE(46186)), Value(0.0), 0)) ? (-1.0) : 1.0)), end_35295, first3_35294, Value((num(lengthOf(get(A3_35293, NM(552), SITE(46187)), SITE(46188))) - 1.0)), listed({add(({ Value t72375 = get(first3_35294, NM(0), SITE(46189)); add(t72375, get(first3_35294, NM(97), SITE(46190))); }), Value(0.22)), Value((({ Value t72376 = get(end_35295, NM(0), SITE(46191)); (num(t72376) - num(get(end_35295, NM(97), SITE(46192)))); }) - 0.2))}), Value(less(get(c2_35296, NM(1807), SITE(46193)), Value(0.0), 1)), (truthy(({ const Value t72383 = D9_35304; !truthy(t72383) ? t72383 : (rear2_35298 ? get(D9_35304, NM(742), SITE(46201)) : get(D9_35304, NM(1696), SITE(46202))); })) ? ({ const Value t72377 = global(NM(39), SITE(46194)); ({ Arr* t72378 = array(1); spread(t72378, ({ const Value t72381 = ({ const Value t72379 = (rear2_35298 ? get(D9_35304, NM(742), SITE(46195)) : get(D9_35304, NM(1696), SITE(46196))); ({ const Value t72380[] = {TX(183)}; invoke(t72379, NM(45), SITE(46197), t72380, uint32_t(1)); }); }); ({ const Value t72382[] = {Value(function(w4675, "", 1, {}, 2))}; invoke(t72381, NM(41), SITE(46198), t72382, uint32_t(1)); }); })); const Value t72378r = invoke(t72377, NM(252), SITE(46199), t72378->a, uint32_t(t72378->n)); keep(t72378); t72378r; }); }) : Value((num(get(A3_35293, NM(338), SITE(46200))) * 0.7))), (truthy(get(sc_35292, NM(841), SITE(46207))) ? listed({get(get(sc_35292, NM(841), SITE(46203)), NM(297), SITE(46204)), get(get(sc_35292, NM(841), SITE(46205)), NM(597), SITE(46206))}) : null), ({ const Value t72384 = get(sc_35292, NM(841), SITE(46208)); truthy(t72384) ? t72384 : null; })});
}
// function 144113
Value w4704(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_35428 = c.fn->held_()[0]; const double v_35438 = num(c.fn->held_()[1]);  Value p2_35446 = c[0]; 
return ({ const Value t72645[] = {p2_35446, made(SHAPE(760), {get(G14_35428, NM(87), SITE(46396)), Value((v_35438 > 0.5))})}; call(G.gearbox_3729, undefined, t72645, uint32_t(2)); });
}
// function 144174
Value w4724(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35500 = c[0]; 
return ({ const Value t72741[] = {p2_35500, made(SHAPE(761), {Value(1.0)})}; call(G.silencer_3732, undefined, t72741, uint32_t(2)); });
}
// function 144755
Value w4780(const Call& c) { (void)c;   const Value t_35669 = c.fn->held_()[0]; const Value d_35670 = c.fn->held_()[1];  Value p3_35690 = c[0]; 
double pk_35691 = ((Jmod(num(t_35669), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_35669) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t73252 = p3_35690; ({ const Value t73253[] = {TX(3777), f4772(listed({Value(172.0), Value(96.0), Value(52.0)}), d_35670), Value(0.0)}; invoke(t73252, NM(755), SITE(46691), t73253, uint32_t(3)); }); });
(void)({ const Value t73254 = p3_35690; ({ const Value t73255[] = {Value(0.065), Value((0.11 - pk_35691)), Value(0.024), f4772(listed({Value(172.0), Value(96.0), Value(52.0)}), d_35670), Value(0.0)}; invoke(t73254, NM(80), SITE(46692), t73255, uint32_t(5)); }); });
(void)({ const Value t73256 = p3_35690; ({ const Value t73257[] = {Value(0.07), Value((0.135 - pk_35691)), Value(0.01), f4772(listed({Value(200.0), Value(44.0), Value(36.0)}), d_35670), Value(0.0)}; invoke(t73256, NM(80), SITE(46693), t73257, uint32_t(5)); }); });
for (Walk t73258(listed({Value((-0.01)), Value(0.02)})); t73258.next();) { Value a2_35692 = t73258.now();
(void)({ const Value t73259 = p3_35690; ({ const Value t73260[] = {listed({listed({a2_35692, Value(0.03)}), listed({a2_35692, Value((-0.01))})}), f4772(listed({Value(200.0), Value(150.0), Value(60.0)}), d_35670), Value(0.006)}; invoke(t73259, NM(156), SITE(46694), t73260, uint32_t(3)); }); });
}
return undefined;
}
// function 145040
Value w4802(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_35742 = c.fn->held_()[0]; const double down5_35751 = num(c.fn->held_()[1]);  Value p2_35761 = c[0]; 
return ({ const Value t73373[] = {p2_35761, made(SHAPE(760), {get(G14_35742, NM(87), SITE(46775)), Value((down5_35751 > 0.5))})}; call(G.gearbox_3729, undefined, t73373, uint32_t(2)); });
}
// function 146207
Value w4873(const Call& c) { (void)c;   const Value s2_35994 = c.fn->held_()[0];  Value p2_36050 = c[0]; 
return ({ const Value t74368 = p2_36050; ({ const Value t74369[] = {Value(0.0), Value(0.0), Value(function(w4874, "", 1, {s2_35994}, 2)), Value(0.0), Value(0.95)}; invoke(t74368, NM(404), SITE(47291), t74369, uint32_t(5)); }); });
}
// function 146276
Value w4890(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_36004 = c.fn->held_()[0];  Value p2_36074 = c[0]; 
if (truthy(({ const Value t74464[] = {H5_36004, TX(3893)}; call(G.has7_4528, undefined, t74464, uint32_t(2)); }))) {
{
(void)({ const Value t74465 = p2_36074; ({ const Value t74466[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(3987)}; invoke(t74465, NM(97), SITE(47340), t74466, uint32_t(5)); }); });
if (less(get(p2_36074, NM(107), SITE(47341)), Value(40.0), 1)) {
{ double a2_36076 = 0.06;
for (; (a2_36076 < 1.24); (void)(a2_36076 = (a2_36076 + 0.08))) {
{ double b_36077 = 0.06;
for (; (b_36077 < 0.76); (void)(b_36077 = (b_36077 + 0.08))) {
(void)({ const Value t74469 = p2_36074; ({ const Value t74470[] = {Value(a2_36076), Value(b_36077), Value(0.011), Value(0.011), TX(3988), Value(0.0)}; invoke(t74469, NM(97), SITE(47342), t74470, uint32_t(6)); }); });
} }
} }
}
Value n3_36075 = ({ const Value t74471[] = {Value(std::floor(((num(get(H5_36004, NM(1862), SITE(47343))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp36_4511, undefined, t74471, uint32_t(3)); });
{ double i_36078 = 0.0;
for (; (i_36078 < 11.0); (i_36078 = (i_36078 + 1.0))) {
{
double a2_36079 = (0.08 + (i_36078 * 0.072)); double L2_36080 = (0.13 + (i_36078 * 0.017));
if ((i_36078 == 3.0)) {
{
(void)({ const Value t74473 = p2_36074; ({ const Value t74474[] = {Value(a2_36079), Value((0.68 - L2_36080)), Value(function(w4891, "", 1, {Value(L2_36080)}, 2))}; invoke(t74473, NM(404), SITE(47344), t74474, uint32_t(3)); }); });
(void)({ const Value t74475 = p2_36074; ({ const Value t74476[] = {TX(3989), Value(a2_36079), Value(((0.69 - L2_36080) - 0.06)), Value(0.035), TX(3888)}; invoke(t74475, NM(93), SITE(47345), t74476, uint32_t(5)); }); });
}
} else {
if (({ double t74477 = i_36078; less(Value(t74477), add(n3_36075, Value(1.0)), 0); })) {
(void)({ const Value t74478 = p2_36074; ({ const Value t74479[] = {Value(a2_36079), Value((0.68 - L2_36080)), Value(function(w4893, "", 1, {Value(L2_36080)}, 2))}; invoke(t74478, NM(404), SITE(47346), t74479, uint32_t(3)); }); });
} else {
(void)({ const Value t74480 = p2_36074; ({ const Value t74481[] = {Value(a2_36079), Value((0.68 - L2_36080)), Value(function(w4894, "", 1, {Value(L2_36080)}, 2))}; invoke(t74480, NM(404), SITE(47347), t74481, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t74482 = p2_36074; ({ const Value t74483[] = {Value(1.0), Value(0.3), Value(function(w4896, "", 1, {}, 2))}; invoke(t74482, NM(404), SITE(47348), t74483, uint32_t(3)); }); });
(void)({ const Value t74484 = p2_36074; ({ const Value t74485[] = {Value(1.14), Value(0.32), Value(function(w4897, "", 1, {}, 2))}; invoke(t74484, NM(404), SITE(47349), t74485, uint32_t(3)); }); });
(void)({ const Value t74486 = p2_36074; ({ const Value t74487[] = {Value(0.5), Value(0.16), Value(function(w4898, "", 1, {}, 2))}; invoke(t74486, NM(404), SITE(47350), t74487, uint32_t(3)); }); });
(void)({ const Value t74488 = p2_36074; ({ const Value t74489[] = {TX(3990), Value(0.3), Value(0.06), Value(0.035), TX(3888)}; invoke(t74488, NM(93), SITE(47351), t74489, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t74490 = p2_36074; ({ const Value t74491[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(3698), Value(0.03)}; invoke(t74490, NM(215), SITE(47352), t74491, uint32_t(3)); }); });
for (Walk t74492(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t74492.next();) { const Value t74493 = listOf(t74492.now()); Value a2_36087 = element(t74493, 0.0); Value L2_36088 = element(t74493, 1.0);
{
(void)({ const Value t74494 = p2_36074; ({ const Value t74495[] = {listed({listed({a2_36087, Value(0.5)}), listed({a2_36087, Value(0.46)})}), G.INK13_4514, Value(0.008)}; invoke(t74494, NM(156), SITE(47353), t74495, uint32_t(3)); }); });
(void)({ const Value t74496 = p2_36074; ({ const Value t74497[] = {a2_36087, Value((0.44 - num(L2_36088))), Value(function(w4899, "", 1, {L2_36088}, 2))}; invoke(t74496, NM(404), SITE(47354), t74497, uint32_t(3)); }); });
}
}
(void)({ const Value t74498 = p2_36074; ({ const Value t74499[] = {Value(0.7), Value(0.16), Value(function(w4900, "", 1, {}, 2))}; invoke(t74498, NM(404), SITE(47355), t74499, uint32_t(3)); }); });
(void)({ const Value t74500 = p2_36074; ({ const Value t74501[] = {Value(0.98), Value(0.2), Value(function(w4901, "", 1, {}, 2))}; invoke(t74500, NM(404), SITE(47356), t74501, uint32_t(3)); }); });
}
}
return undefined;
}
// function 146306
Value w4899(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_36088 = c.fn->held_()[0];  Value p3_36089 = c[0]; 
return ({ const Value t74521[] = {p3_36089, L2_36088}; call(G.spanner_3742, undefined, t74521, uint32_t(2)); });
}
// view 147369
Value w4951(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36240 = c.fn->held_()[0];  Value t_36243 = c[0]; 
return (less(t_36243, Value(7.2), 0) ? listed({Value((num(X_36240) - 0.1)), Value(1.05), ({ const Value t74956[] = {Value(1.5), Value(1.7), ({ const Value t74957[] = {t_36243, Value(0.0), Value(6.0)}; call(G.S19_4564, undefined, t74957, uint32_t(3)); })}; call(G.mix24_4559, undefined, t74956, uint32_t(3)); })}) : (less(t_36243, Value(10.6), 0) ? listed({Value((num(X_36240) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_36240, Value(1.0), Value(1.65)})));
}
// ribbonAt 147424
Value f4974(Value G14_36280) { 
return listed({Value((({ double t75110 = (num(get(G14_36280, NM(507), SITE(47649))) - 1.2); Jmin(t75110, ((num(({ Value t75109 = get(get(G14_36280, NM(330), SITE(47650)), NM(0), SITE(47651)); add(t75109, get(G14_36280, NM(99), SITE(47652))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// function 148166
Value w5147(const Call& c) { Globals& G = *now_; (void)c;   const Value x_36906 = c.fn->held_()[0]; const Value y_36907 = c.fn->held_()[1]; const double u_36905 = num(c.fn->held_()[2]); const Value t_36904 = c.fn->held_()[3]; const Value f3_36908 = c.fn->held_()[4];  Value p_36910 = c[0]; 
(void)({ const Value t76207[] = {p_36910, x_36906, y_36907, Value((0.5 + (0.5 * u_36905)))}; call(G.caliper_3718, undefined, t76207, uint32_t(4)); });
if (less(t_36904, Value(1.4), 1)) {
for (Walk t76208(listed({Value(0.0), Value(1.0)})); t76208.next();) { Value n3_36911 = t76208.now();
(void)({ const Value t76209 = p_36910; ({ const Value t76210[] = {Value(({ double t76212 = (num(x_36906) - 0.02); (t76212 + ({ double t76211 = (num(n3_36911) * 0.07); (t76211 * num(add(Value(1.0), f3_36908))); })); })), ({ const Value t76213[] = {Value((num(y_36907) - 0.04)), Value(0.0), Value((num(f3_36908) * num(f3_36908)))}; call(G.mix26_4618, undefined, t76213, uint32_t(3)); }), Value(0.045), Value((less(f3_36908, Value(1.0), 0) ? 0.03 : 0.008)), TX(4215), Value(0.6)}; invoke(t76209, NM(97), SITE(48423), t76210, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t76214[] = {t_36904, Value(2.0), Value(2.6)}; call(G.on8_4623, undefined, t76214, uint32_t(3)); }))) {
(void)({ const Value t76215 = p_36910; ({ const Value t76216[] = {({ const Value t76217[] = {add(x_36906, Value(0.12)), Value((num(x_36906) - 0.02)), ({ const Value t76218[] = {t_36904, Value(2.0), Value(2.5)}; call(G.S21_4622, undefined, t76218, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76217, uint32_t(3)); }), Value((num(y_36907) - 0.02)), Value(0.04), Value(0.045), TX(4216), Value(0.8)}; invoke(t76215, NM(97), SITE(48424), t76216, uint32_t(6)); }); });
}
return undefined;
}
// pipe4 148322
Value f5190(Value c2_37057) { Globals& G = *now_; 
const Value t76462 = c2_37057; needObject(t76462); Value G14_37058 = get(t76462, NM(398), SITE(48551)); bool lift6_37059 = equal(get(c2_37057, NM(877), SITE(48552)), TX(2707)); double up6_37060 = (lift6_37059 ? 1.55 : 0.0); double F6_37061 = (lift6_37059 ? 0.0 : (-G.DEEP4_4370)); double X_37062 = (lift6_37059 ? (({ Value t76463 = get(get(G14_37058, NM(508), SITE(48553)), NM(0), SITE(48554)); (num(t76463) - num(get(get(G14_37058, NM(508), SITE(48555)), NM(97), SITE(48556)))); }) - 0.02) : (num(get(G14_37058, NM(99), SITE(48557))) - 1.25)); double y02_37063 = (num(add(Value(up6_37060), get(G14_37058, NM(503), SITE(48558)))) - 0.08); double mx_37064 = (X_37062 + 0.75); Value HITS_37065 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(758), {TX(3641), listed({Value((X_37062 + 0.3)), Value((lift6_37059 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_37057, NM(877), SITE(48559)), TX(3641)})}), ({ Arr* t76464 = array(3); spread(t76464, ({ const Value t76465[] = {HITS_37065, TX(3646)}; call(G.cue_4404, undefined, t76465, uint32_t(2)); })); t76464->push(listed({Value(1.28), TX(3647)})); spread(t76464, ({ const Value t76466[] = {({ const Value t76467[] = {Value(2.82), Value(4.6)}; call(G.backs2_4400, undefined, t76467, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76466, uint32_t(2)); })); Value{t76464}; }), Value(function(w5191, "at", 1, {c2_37057, Value(mx_37064), Value(F6_37061), Value(y02_37063), Value(X_37062), HITS_37065, Value(up6_37060), Value(lift6_37059)}, 0))});
}
Value w5190(const Call& c) { (void)c;  return Value(f5190(c[0])); }
// function 148346
Value w5200(const Call& c) { (void)c;   const Value t_37081 = c.fn->held_()[0];  Value p2_37087 = c[0]; 
(void)({ const Value t76511 = p2_37087; ({ const Value t76512[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t76513 = p2_37087; ({ const Value t76514[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4228)}), listed({Value(0.6), TX(2502)}), listed({Value(1.0), TX(4229)})}; invoke(t76513, NM(192), SITE(48576), t76514, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t76511, NM(97), SITE(48577), t76512, uint32_t(7)); }); });
(void)({ const Value t76515 = p2_37087; ({ const Value t76516[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(3547)}; invoke(t76515, NM(97), SITE(48578), t76516, uint32_t(5)); }); });
if (less(t_37081, Value(2.2), 1)) {
(void)({ const Value t76517 = p2_37087; ({ const Value t76518[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(3487), Value(0.025)}; invoke(t76517, NM(156), SITE(48579), t76518, uint32_t(3)); }); });
}
return undefined;
}
// at11 149262
Value f5247(double k_37296, Value v_37297, Value s2_37298) { 
return (truthy(Jmod(k_37296, 2.0)) ? Value((((k_37296 + 1.0) * num(s2_37298)) - num(v_37297))) : add(Value((k_37296 * num(s2_37298))), v_37297));
}
// function 150740
Value w5255(const Call& c) { (void)c;   const Value cx_37335 = c.fn->held_()[0]; const Value cy_37336 = c.fn->held_()[1];  Value a2_37342 = c[0]; Value r_37343 = c[1]; 
return listed({add(cx_37335, Value((std::cos(num(a2_37342)) * num(r_37343)))), add(cy_37336, Value((std::sin(num(a2_37342)) * num(r_37343))))});
}
// function 151126
Value w5319(const Call& c) { Globals& G = *now_; (void)c;   const double h4_37585 = num(c.fn->held_()[0]); const bool open10_37610 = truthy(c.fn->held_()[1]); const bool first3_37583 = truthy(c.fn->held_()[2]);  Value p2_37613 = c[0]; 
return ({ const Value t77423[] = {p2_37613, Value(h4_37585), made(SHAPE(932), {Value(open10_37610), (first3_37583 ? TX(4312) : TX(4313))})}; call(G.trophy_4738, undefined, t77423, uint32_t(3)); });
}
// function 156002
Value w5360(const Call& c) { (void)c;   const Value l_37775 = c.fn->held_()[0];   
return ({ const Value t77733 = l_37775; const Value t77734 = element(t77733, get(global(NM(2156), SITE(49482)), NM(2157), SITE(49483))); call(t77734, t77733, nullptr, uint32_t(0)); });
}
// function 156234
Value w5376(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_37814 = c.fn->held_()[0]; Box* n3_37815 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t77921 = call(G.mutedHere_4986, undefined, nullptr, uint32_t(0)); !truthy(t77921) ? t77921 : ({ const Value t77919 = G.host3_4947; ({ const Value t77920[] = {TX(2552), made(SHAPE(946), {Value(26.0), Value((num(own8_37814) * (1.0 - (num(n3_37815->v) / 6.0))))})}; invoke(t77919, NM(2174), SITE(49751), t77920, uint32_t(2)); }); }); });
}
// function 156663
Value w5397(const Call& c) { (void)c;   Box* id_37888 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_37887 = c.fn->held_()[1]; const Value set7_37889 = c.fn->held_()[2]; const Value el2_37886 = c.fn->held_()[3];  Value e_37897 = c[0]; 
if (({ Value t78201 = get(e_37897, NM(2220), SITE(50046)); equal(t78201, id_37888->v); })) {
{
(void)(id_37888->v = null);
if (equal(key7_37887, TX(4426))) {
(void)f5398(Value(false));
}
(void)f5393(Value(0.0), key7_37887, el2_37886);
}
}
return undefined;
}
// hud 158153
Value f5429(Value t_37959) { Globals& G = *now_; 
bool st4_37960 = equal(get(G.S36_4966, NM(988), SITE(50519)), TX(15)); Value ph_37961 = get(t_37959, NM(1681), SITE(50520)); Value tn_37962 = get(get(G.S36_4966, NM(898), SITE(50521)), NM(1983), SITE(50522)); Value moving_37963 = (st4_37960 ? ({ const bool t78675 = ((less(ph_37961, Value(1.0), 3) && less(ph_37961, Value(3.0), 2)) && !truthy(get(get(G.S36_4966, NM(304), SITE(50523)), NM(295), SITE(50524)))); t78675 ? Value(t78675) : ({ const Value t78674 = ({ const bool t78671 = (!truthy(ph_37961) && !truthy(G.sheet8_5089)); !t78671 ? Value(t78671) : ({ const Value t78669 = get(G.body2_4940, NM(43), SITE(50525)); ({ const Value t78670[] = {TX(4360)}; invoke(t78669, NM(2207), SITE(50526), t78670, uint32_t(1)); }); }); }); !truthy(t78674) ? t78674 : Value((({ Value t78673 = ({ const Value t78672 = global(NM(997), SITE(50527)); invoke(t78672, NM(907), SITE(50528), nullptr, uint32_t(0)); }); (num(t78673) - num(G.woke_5061)); }) > 5000.0)); }); }) : Value(((less(get(t_37959, NM(1739), SITE(50529)), Value(4.0), 1) || less(get(G.S36_4966, NM(1751), SITE(50530)), Value(0.1), 1)) || ((equal(get(G.S36_4966, NM(288), SITE(50531)), TX(2607)) && !truthy(G.sheet8_5089)) && (({ Value t78677 = ({ const Value t78676 = global(NM(997), SITE(50532)); invoke(t78676, NM(907), SITE(50533), nullptr, uint32_t(0)); }); (num(t78677) - num(G.woke_5061)); }) > 5000.0)))));
(void)({ const Value t78678 = get(G.body2_4940, NM(43), SITE(50534)); ({ const Value t78679[] = {TX(4427), ({ const bool t78680 = !truthy(call(G.away2_5128, undefined, nullptr, uint32_t(0))); !t78680 ? Value(t78680) : moving_37963; })}; invoke(t78678, NM(44), SITE(50535), t78679, uint32_t(2)); }); });
(void)({ const Value t78681 = get(G.body2_4940, NM(43), SITE(50536)); ({ const Value t78682[] = {TX(1650), Value(less(get(t_37959, NM(1739), SITE(50537)), Value(4.0), 1))}; invoke(t78681, NM(44), SITE(50538), t78682, uint32_t(2)); }); });
(void)f5399();
(void)({ const Value t78683 = get(G.body2_4940, NM(43), SITE(50539)); ({ const Value t78684[] = {TX(4525), Value((equal(get(get(G.S36_4966, NM(2184), SITE(50540)), NM(2185), SITE(50541)), Value(0.0)) || ((less(get(t_37959, NM(1780), SITE(50542)), Value(99.0), 1) && less(get(t_37959, NM(1800), SITE(50543)), Value(99.0), 1)) && less(get(t_37959, NM(1824), SITE(50544)), Value(99.0), 1))))}; invoke(t78683, NM(44), SITE(50545), t78684, uint32_t(2)); }); });
Value tips_37964 = get(get(G.S36_4966, NM(2184), SITE(50546)), NM(1017), SITE(50547)); Value light4_37965 = get(get(G.S36_4966, NM(2184), SITE(50548)), NM(233), SITE(50549));
if (truthy(({ const Value t78685 = G.cranking_5050; !truthy(t78685) ? t78685 : Value(less(get(t_37959, NM(2178), SITE(50550)), Value(0.0), 1)); }))) {
(void)({ const Value t78686[] = {Value(false)}; call(G.crank6_5051, undefined, t78686, uint32_t(1)); });
}
if (((((((((st4_37960 && equal(ph_37961, Value(0.0))) && less(get(t_37959, NM(2178), SITE(50551)), Value(0.0), 1)) && !equal(get(t_37959, NM(57), SITE(50552)), Value(1.0))) && less(get(t_37959, NM(57), SITE(50553)), Value(0.0), 3)) && !truthy(get(t_37959, NM(2248), SITE(50554)))) && less(get(G.S36_4966, NM(510), SITE(50555)), Value(0.4), 1)) && !truthy(call(G.pro_5011, undefined, nullptr, uint32_t(0)))) && ({ Value t78689 = ({ const Value t78687 = global(NM(997), SITE(50556)); invoke(t78687, NM(907), SITE(50557), nullptr, uint32_t(0)); }); less(t78689, ({ const Value t78688 = get(G.S36_4966, NM(431), SITE(50558)); truthy(t78688) ? t78688 : Value(0.0); }), 1); }))) {
{
(void)({ Value t78692 = G.S36_4966; ({ const Value t78691 = add(({ const Value t78690 = global(NM(997), SITE(50559)); invoke(t78690, NM(907), SITE(50560), nullptr, uint32_t(0)); }), Value(600.0)); set(t78692, NM(431), t78691, SITE(50561)); t78691; }); });
(void)({ const Value t78693 = G.host3_4947; ({ const Value t78694[] = {TX(4526), made(SHAPE(55), {Value((less(get(t_37959, NM(57), SITE(50562)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t78693, NM(2174), SITE(50563), t78694, uint32_t(2)); }); });
}
}
bool dead2_37966 = less(get(t_37959, NM(1780), SITE(50564)), Value(0.0), 2); bool idle5_37967 = (!less(get(t_37959, NM(2178), SITE(50565)), Value(0.0), 1) && !dead2_37966);
(void)({ const Value t78695 = get(G.body2_4940, NM(43), SITE(50566)); ({ const Value t78696[] = {TX(4527), Value(dead2_37966)}; invoke(t78695, NM(44), SITE(50567), t78696, uint32_t(2)); }); });
(void)({ const Value t78697 = get(G.body2_4940, NM(43), SITE(50568)); ({ const Value t78698[] = {TX(4528), Value(!less(get(t_37959, NM(1366), SITE(50569)), Value(0.0), 1))}; invoke(t78697, NM(44), SITE(50570), t78698, uint32_t(2)); }); });
(void)({ const Value t78699 = get(G.body2_4940, NM(43), SITE(50571)); ({ const Value t78700[] = {TX(166), Value(((!st4_37960 && less(get(t_37959, NM(2249), SITE(50572)), Value(30.0), 0)) && less(get(t_37959, NM(1739), SITE(50573)), Value(3.0), 0)))}; invoke(t78699, NM(44), SITE(50574), t78700, uint32_t(2)); }); });
(void)({ const Value t78702 = get(({ const Value t78701[] = {TX(4529)}; call(G.__4939, undefined, t78701, uint32_t(1)); }), NM(43), SITE(50575)); ({ const Value t78703[] = {TX(2984), Value((idle5_37967 && !truthy(G.cranking_5050)))}; invoke(t78702, NM(44), SITE(50576), t78703, uint32_t(2)); }); });
if (less(get(t_37959, NM(474), SITE(50577)), Value(0.0), 1)) {
{
double m3_37974 = Jround((Jmin(0.97, num(get(t_37959, NM(474), SITE(50578)))) * 100.0));
if (!equal(Value(m3_37974), get(G.S36_4966, NM(723), SITE(50579)))) {
{
(void)({ const double t78704 = m3_37974; set(G.S36_4966, NM(723), Value(t78704), SITE(50580)); t78704; });
(void)({ Value t78707 = get(({ const Value t78705[] = {TX(4530)}; call(G.__4939, undefined, t78705, uint32_t(1)); }), NM(46), SITE(50581)); ({ const Value t78706 = add(Value(m3_37974), TX(4424)); set(t78707, NM(1756), t78706, SITE(50582)); t78706; }); });
}
}
}
}
if (idle5_37967) {
{
(void)({ const Value t78708[] = {G.slotA_5157, (less(get(t_37959, NM(1366), SITE(50583)), Value(0.0), 1) ? TX(4531) : TX(4532))}; call(G.text_5162, undefined, t78708, uint32_t(2)); });
(void)({ const bool t78709 = false; set(G.slotA_5157, NM(2250), Value(t78709), SITE(50584)); t78709; });
(void)({ const Value t78710 = get(G.slotA_5157, NM(43), SITE(50585)); ({ const Value t78711[] = {TX(4435), Value(!less(get(t_37959, NM(1366), SITE(50586)), Value(0.0), 1))}; invoke(t78710, NM(44), SITE(50587), t78711, uint32_t(2)); }); });
}
} else {
if ((st4_37960 && equal(ph_37961, Value(0.0)))) {
{
(void)({ const Value t78712[] = {G.slotA_5157, TX(4533)}; call(G.text_5162, undefined, t78712, uint32_t(2)); });
(void)({ Value t78714 = G.slotA_5157; ({ const bool t78713 = less(get(t_37959, NM(1780), SITE(50588)), Value(0.0), 2); set(t78714, NM(2250), Value(t78713), SITE(50589)); t78713; }); });
(void)({ const Value t78715 = get(G.slotA_5157, NM(43), SITE(50590)); ({ const Value t78716[] = {TX(4435), Value((!!truthy(tips_37964) && equal(({ const Value t78717[] = {t_37959}; call(G.warmth_4996, undefined, t78717, uint32_t(1)); }), Value(0.0))))}; invoke(t78715, NM(44), SITE(50591), t78716, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t78718[] = {G.slotA_5157, TX(4534)}; call(G.text_5162, undefined, t78718, uint32_t(2)); });
(void)({ const bool t78719 = st4_37960; set(G.slotA_5157, NM(2250), Value(t78719), SITE(50592)); t78719; });
(void)({ const Value t78720 = get(G.slotA_5157, NM(43), SITE(50593)); ({ const Value t78721[] = {TX(4435)}; invoke(t78720, NM(2240), SITE(50594), t78721, uint32_t(1)); }); });
}
}
}
if (((!idle5_37967 && !(st4_37960 && equal(ph_37961, Value(0.0)))) && less(get(t_37959, NM(1739), SITE(50595)), Value(4.0), 1))) {
{
(void)({ const Value t78722[] = {G.slotA_5157, call(G.handName_5016, undefined, nullptr, uint32_t(0))}; call(G.text_5162, undefined, t78722, uint32_t(2)); });
(void)({ const bool t78723 = false; set(G.slotA_5157, NM(2250), Value(t78723), SITE(50596)); t78723; });
}
}
(void)({ Value t78725 = G.slotA_5157; ({ const bool t78724 = ((((st4_37960 && less(ph_37961, Value(0.0), 1)) && !idle5_37967) || ((idle5_37967 && !truthy(get(G.S36_4966, NM(2213), SITE(50597)))) && !less(get(t_37959, NM(1366), SITE(50598)), Value(0.0), 1))) || (!!truthy(get(get(G.S36_4966, NM(898), SITE(50599)), NM(895), SITE(50600))) && less(get(t_37959, NM(1739), SITE(50601)), Value(4.0), 1))); set(t78725, NM(919), Value(t78724), SITE(50602)); t78724; }); });
Value am_37968 = call(G.auto2_5054, undefined, nullptr, uint32_t(0)); Value bot_37969 = ({ const bool t78726 = less(get(tn_37962, NM(1918), SITE(50603)), Value(0.0), 1); !t78726 ? Value(t78726) : call(G.nosNow_5004, undefined, nullptr, uint32_t(0)); });
(void)({ Value t78732 = G.up5_5159; ({ const Value t78731 = ({ const Value t78730 = ({ const bool t78729 = !!truthy(get(get(G.S36_4966, NM(898), SITE(50604)), NM(895), SITE(50605))); t78729 ? Value(t78729) : ({ const Value t78728 = ({ const Value t78727 = am_37968; !truthy(t78727) ? t78727 : Value(less(get(t_37959, NM(57), SITE(50606)), Value(0.0), 1)); }); !truthy(t78728) ? t78728 : Value(!truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0)))); }); }); truthy(t78730) ? t78730 : Value(((idle5_37967 && !truthy(G.cranking_5050)) && !truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0))))); }); set(t78732, NM(919), t78731, SITE(50607)); t78731; }); });
bool ch2_37970 = (st4_37960 && less(get(get(get(G.S36_4966, NM(898), SITE(50608)), NM(1405), SITE(50609)), NM(2251), SITE(50610)), Value(0.0), 1));
if (truthy(get(G.pad_5152, NM(171), SITE(50611)))) {
{
(void)({ const Value t78733[] = {G.slotA_5157, (truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0))) ? ((st4_37960 && equal(ph_37961, Value(0.0))) ? TX(4501) : TX(2806)) : (idle5_37967 ? TX(4288) : ((st4_37960 && equal(ph_37961, Value(0.0))) ? TX(4501) : (st4_37960 ? TX(26) : TX(4288)))))}; call(G.hint2_5154, undefined, t78733, uint32_t(2)); });
(void)({ const Value t78734[] = {G.slotB_5158, (truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0))) ? TX(2544) : (idle5_37967 ? TX(4288) : (truthy(bot_37969) ? TX(4501) : ((ch2_37970 && less(ph_37961, Value(2.0), 3)) ? TX(2806) : TX(2544)))))}; call(G.hint2_5154, undefined, t78734, uint32_t(2)); });
}
}
if (idle5_37967) {
{
(void)({ const Value t78735[] = {G.slotB_5158, (less(get(t_37959, NM(2252), SITE(50612)), Value(0.0), 1) ? TX(4535) : (truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0))) ? TX(4536) : TX(4537)))}; call(G.text_5162, undefined, t78735, uint32_t(2)); });
(void)({ const bool t78736 = false; set(G.slotB_5158, NM(2250), Value(t78736), SITE(50613)); t78736; });
(void)({ const Value t78737 = get(G.slotB_5158, NM(43), SITE(50614)); ({ const Value t78738[] = {TX(1410)}; invoke(t78737, NM(432), SITE(50615), t78738, uint32_t(1)); }); });
}
} else {
if (truthy(bot_37969)) {
{
(void)({ const Value t78739[] = {G.slotB_5158, (less(get(t_37959, NM(643), SITE(50617)), Value(0.0), 1) ? (less(get(t_37959, NM(1918), SITE(50616)), Value(0.1), 1) ? TX(4538) : TX(4539)) : TX(4540))}; call(G.text_5162, undefined, t78739, uint32_t(2)); });
(void)({ const bool t78740 = false; set(G.slotB_5158, NM(2250), Value(t78740), SITE(50618)); t78740; });
(void)({ const Value t78741 = get(G.slotB_5158, NM(43), SITE(50619)); ({ const Value t78742[] = {TX(1410), Value(less(get(t_37959, NM(1918), SITE(50620)), Value(0.1), 1))}; invoke(t78741, NM(44), SITE(50621), t78742, uint32_t(2)); }); });
(void)({ Value t78744 = get(get(G.slotB_5158, NM(2226), SITE(50623)), NM(46), SITE(50624)); ({ const Value t78743 = add(get(t_37959, NM(643), SITE(50622)), TX(4424)); set(t78744, NM(51), t78743, SITE(50625)); t78743; }); });
}
} else {
{
if (truthy(get(G.slotB_5158, NM(2226), SITE(50626)))) { (void)({ const double t78745 = 0.0; set(get(get(G.slotB_5158, NM(2226), SITE(50627)), NM(46), SITE(50628)), NM(51), Value(t78745), SITE(50629)); t78745; });
 }
(void)({ const Value t78746[] = {G.slotB_5158, ((ch2_37970 && less(ph_37961, Value(2.0), 3)) ? (equal(get(t_37959, NM(1689), SITE(50631)), Value(1.0)) ? TX(4541) : (equal(get(t_37959, NM(1689), SITE(50630)), Value(2.0)) ? TX(4542) : TX(4543))) : ({ const Value t78747[] = {t_37959, am_37968}; call(G.lower_5166, undefined, t78747, uint32_t(2)); }))}; call(G.text_5162, undefined, t78746, uint32_t(2)); });
(void)({ const Value t78748 = get(G.slotB_5158, NM(43), SITE(50632)); ({ const Value t78749[] = {TX(1410), Value(((((!!truthy(tips_37964) && ch2_37970) && equal(ph_37961, Value(3.0))) && equal(get(t_37959, NM(1689), SITE(50633)), Value(0.0))) && ({ Value t78750 = get(t_37959, NM(1739), SITE(50634)); less(t78750, get(get(get(G.S36_4966, NM(898), SITE(50635)), NM(1405), SITE(50636)), NM(2251), SITE(50637)), 0); })))}; invoke(t78748, NM(44), SITE(50638), t78749, uint32_t(2)); }); });
(void)({ Value t78754 = G.slotB_5158; ({ const Value t78753 = ({ const bool t78752 = ((ch2_37970 && less(ph_37961, Value(2.0), 3)) && less(get(t_37959, NM(1689), SITE(50639)), Value(0.0), 1)); t78752 ? Value(t78752) : ({ const Value t78751 = am_37968; !truthy(t78751) ? t78751 : Value(less(get(t_37959, NM(57), SITE(50640)), Value(0.0), 0)); }); }); set(t78754, NM(2250), t78753, SITE(50641)); t78753; }); });
}
}
}
if (truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0)))) {
{
Value k_37975 = ({ const Value t78755[] = {TX(4497)}; call(G.__4939, undefined, t78755, uint32_t(1)); }); bool pw_37976 = less(get(t_37959, NM(1366), SITE(50642)), Value(0.0), 1);
(void)({ const Value t78756[] = {k_37975, ((dead2_37966 && !truthy(get(G.S36_4966, NM(2158), SITE(50647)))) ? ((st4_37960 && less(get(get(G.S36_4966, NM(2184), SITE(50643)), NM(2185), SITE(50644)), Value(2.0), 0)) ? TX(4544) : TX(4545)) : (less(get(t_37959, NM(2252), SITE(50646)), Value(0.0), 1) ? TX(4535) : ((!pw_37976 && !truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0)))) ? TX(4546) : (less(get(t_37959, NM(2178), SITE(50645)), Value(0.0), 1) ? TX(4534) : (truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0))) ? TX(4536) : TX(4537))))))}; call(G.text_5162, undefined, t78756, uint32_t(2)); });
(void)({ const Value t78757 = get(k_37975, NM(43), SITE(50648)); ({ const Value t78758[] = {TX(4435), Value((!pw_37976 || !less(get(t_37959, NM(2178), SITE(50649)), Value(0.0), 1)))}; invoke(t78757, NM(44), SITE(50650), t78758, uint32_t(2)); }); });
(void)({ const Value t78759 = get(k_37975, NM(43), SITE(50651)); ({ const Value t78760[] = {TX(1410), Value(less(get(t_37959, NM(2252), SITE(50652)), Value(0.0), 1))}; invoke(t78759, NM(44), SITE(50653), t78760, uint32_t(2)); }); });
bool burn_37977 = ((st4_37960 && equal(ph_37961, Value(0.0))) && !truthy(call(G.weak_5048, undefined, nullptr, uint32_t(0))));
(void)({ Value t78762 = G.slotA_5157; ({ const bool t78761 = (!burn_37977 && !((ch2_37970 && less(ph_37961, Value(2.0), 3)) && less(ph_37961, Value(4.0), 0))); set(t78762, NM(919), Value(t78761), SITE(50654)); t78761; }); });
if (burn_37977) {
{
(void)({ const Value t78763[] = {G.slotA_5157, TX(4533)}; call(G.text_5162, undefined, t78763, uint32_t(2)); });
(void)({ Value t78765 = G.slotA_5157; ({ const bool t78764 = less(get(t_37959, NM(1780), SITE(50655)), Value(0.0), 2); set(t78765, NM(2250), Value(t78764), SITE(50656)); t78764; }); });
(void)({ const Value t78766 = get(G.slotA_5157, NM(43), SITE(50657)); ({ const Value t78767[] = {TX(4435), Value((!!truthy(tips_37964) && less(({ const Value t78768[] = {t_37959}; call(G.warmth_4996, undefined, t78768, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t78766, NM(44), SITE(50658), t78767, uint32_t(2)); }); });
(void)({ const Value t78769 = get(G.slotA_5157, NM(43), SITE(50659)); ({ const Value t78770[] = {TX(2241), Value(less(get(t_37959, NM(220), SITE(50660)), Value(0.2), 1))}; invoke(t78769, NM(44), SITE(50661), t78770, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_5157, NM(919), SITE(50662)))) {
{
(void)({ const Value t78771[] = {G.slotA_5157, (equal(get(t_37959, NM(1689), SITE(50664)), Value(1.0)) ? TX(4541) : (equal(get(t_37959, NM(1689), SITE(50663)), Value(2.0)) ? TX(4542) : TX(4543)))}; call(G.text_5162, undefined, t78771, uint32_t(2)); });
(void)({ Value t78773 = G.slotA_5157; ({ const bool t78772 = less(get(t_37959, NM(1689), SITE(50665)), Value(0.0), 1); set(t78773, NM(2250), Value(t78772), SITE(50666)); t78772; }); });
(void)({ const Value t78774 = get(G.slotA_5157, NM(43), SITE(50667)); ({ const Value t78775[] = {TX(4435), Value((((!!truthy(tips_37964) && equal(ph_37961, Value(3.0))) && equal(get(t_37959, NM(1689), SITE(50668)), Value(0.0))) && ({ Value t78776 = get(t_37959, NM(1739), SITE(50669)); less(t78776, get(get(get(G.S36_4966, NM(898), SITE(50670)), NM(1405), SITE(50671)), NM(2251), SITE(50672)), 0); })))}; invoke(t78774, NM(44), SITE(50673), t78775, uint32_t(2)); }); });
}
}
}
(void)({ Value t78779 = ({ const Value t78777[] = {TX(4496)}; call(G.__4939, undefined, t78777, uint32_t(1)); }); ({ const bool t78778 = (!truthy(get(G.slotA_5157, NM(919), SITE(50674))) || !!truthy(get(get(G.S36_4966, NM(898), SITE(50675)), NM(895), SITE(50676)))); set(t78779, NM(919), Value(t78778), SITE(50677)); t78778; }); });
(void)({ Value t78781 = G.slotB_5158; ({ const bool t78780 = !!truthy(get(get(G.S36_4966, NM(898), SITE(50678)), NM(895), SITE(50679))); set(t78781, NM(919), Value(t78780), SITE(50680)); t78780; }); });
(void)({ const Value t78782[] = {G.slotB_5158, ({ const Value t78783[] = {t_37959, am_37968}; call(G.lower_5166, undefined, t78783, uint32_t(2)); })}; call(G.text_5162, undefined, t78782, uint32_t(2)); });
(void)({ Value t78786 = G.slotB_5158; ({ const Value t78785 = ({ const Value t78784 = am_37968; !truthy(t78784) ? t78784 : Value(less(get(t_37959, NM(57), SITE(50681)), Value(0.0), 0)); }); set(t78786, NM(2250), t78785, SITE(50682)); t78785; }); });
(void)({ const Value t78787 = get(G.slotB_5158, NM(43), SITE(50683)); ({ const Value t78788[] = {TX(1410)}; invoke(t78787, NM(2240), SITE(50684), t78788, uint32_t(1)); }); });
(void)({ const Value t78790 = get(({ const Value t78789[] = {TX(4529)}; call(G.__4939, undefined, t78789, uint32_t(1)); }), NM(43), SITE(50685)); ({ const Value t78791[] = {TX(2984)}; invoke(t78790, NM(2240), SITE(50686), t78791, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t78793 = true; set(({ const Value t78792[] = {TX(4496)}; call(G.__4939, undefined, t78792, uint32_t(1)); }), NM(919), Value(t78793), SITE(50687)); t78793; });
(void)({ const bool t78794 = false; set(G.slotB_5158, NM(919), Value(t78794), SITE(50688)); t78794; });
}
}
(void)({ Value t78797 = G.up5_5159; ({ const Value t78796 = ({ const Value t78795 = am_37968; !truthy(t78795) ? t78795 : Value(less(get(t_37959, NM(57), SITE(50689)), Value(0.0), 1)); }); set(t78797, NM(2250), t78796, SITE(50690)); t78796; }); });
(void)({ const Value t78798 = get(G.up5_5159, NM(43), SITE(50691)); ({ const Value t78799[] = {TX(4547), ({ const Value t78800 = am_37968; !truthy(t78800) ? t78800 : Value(less(get(t_37959, NM(57), SITE(50692)), Value(0.0), 1)); })}; invoke(t78798, NM(44), SITE(50693), t78799, uint32_t(2)); }); });
(void)({ Value t78803 = ({ const Value t78801[] = {TX(4497)}; call(G.__4939, undefined, t78801, uint32_t(1)); }); ({ const bool t78802 = !truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0))); set(t78803, NM(919), Value(t78802), SITE(50694)); t78802; }); });
{
Value l_37978 = ({ const Value t78804[] = {TX(4548)}; call(G.__4939, undefined, t78804, uint32_t(1)); });
(void)({ const bool t78805 = ((!equal(get(G.S36_4966, NM(988), SITE(50695)), TX(2607)) || !!truthy(get(G.S36_4966, NM(2158), SITE(50696)))) || less(get(t_37959, NM(1739), SITE(50697)), Value(15.0), 1)); set(l_37978, NM(919), Value(t78805), SITE(50698)); t78805; });
if (({ Value t78807 = get(get(l_37978, NM(2224), SITE(50699)), NM(81), SITE(50700)); !equal(t78807, ({ Value t78806 = G.LANDS4_4090; element(t78806, get(get(G.tour_5129, NM(150), SITE(50701)), NM(62), SITE(50702))); })); })) {
{
(void)({ Value t78810 = get(l_37978, NM(2224), SITE(50705)); ({ const Value t78809 = ({ Value t78808 = G.LANDS4_4090; element(t78808, get(get(G.tour_5129, NM(150), SITE(50703)), NM(62), SITE(50704))); }); set(t78810, NM(81), t78809, SITE(50706)); t78809; }); });
(void)({ Value t78812 = get(l_37978, NM(2253), SITE(50709)); ({ const Value t78811 = get(get(l_37978, NM(2224), SITE(50707)), NM(81), SITE(50708)); set(t78812, NM(2172), t78811, SITE(50710)); t78811; }); });
}
}
}
(void)({ Value t78815 = ({ const Value t78813[] = {TX(4498)}; call(G.__4939, undefined, t78813, uint32_t(1)); }); ({ const bool t78814 = !!truthy(get(get(G.S36_4966, NM(898), SITE(50711)), NM(895), SITE(50712))); set(t78815, NM(919), Value(t78814), SITE(50713)); t78814; }); });
(void)({ const Value t78816[] = {({ const Value t78817[] = {TX(4496)}; call(G.__4939, undefined, t78817, uint32_t(1)); }), call(G.handName_5016, undefined, nullptr, uint32_t(0))}; call(G.text_5162, undefined, t78816, uint32_t(2)); });
(void)({ const Value t78819 = get(({ const Value t78818[] = {TX(4496)}; call(G.__4939, undefined, t78818, uint32_t(1)); }), NM(43), SITE(50714)); ({ const Value t78820[] = {TX(2241), G.handOn_5017}; invoke(t78819, NM(44), SITE(50715), t78820, uint32_t(2)); }); });
(void)({ const Value t78821 = get(G.slotA_5157, NM(43), SITE(50716)); ({ const Value t78822[] = {TX(2241), ({ const Value t78824 = ({ const bool t78823 = !truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0))); !t78823 ? Value(t78823) : G.handOn_5017; }); !truthy(t78824) ? t78824 : Value(!idle5_37967); })}; invoke(t78821, NM(44), SITE(50717), t78822, uint32_t(2)); }); });
if (({ Value t78828 = get(get(G.up5_5159, NM(2224), SITE(50718)), NM(81), SITE(50719)); !equal(t78828, ({ Value t78827 = get(G.up5_5159, NM(2224), SITE(50720)); ({ const Value t78826 = ({ const Value t78825[] = {t_37959, am_37968}; call(G.higher_5167, undefined, t78825, uint32_t(2)); }); set(t78827, NM(81), t78826, SITE(50721)); t78826; }); })); })) {
(void)({ Value t78830 = get(G.up5_5159, NM(2253), SITE(50724)); ({ const Value t78829 = get(get(G.up5_5159, NM(2224), SITE(50722)), NM(81), SITE(50723)); set(t78830, NM(2172), t78829, SITE(50725)); t78829; }); });
}
(void)({ const Value t78832 = get(({ const Value t78831[] = {TX(4500)}; call(G.__4939, undefined, t78831, uint32_t(1)); }), NM(43), SITE(50726)); ({ const Value t78833[] = {TX(2241), Value(less(get(t_37959, NM(220), SITE(50727)), Value(0.2), 1))}; invoke(t78832, NM(44), SITE(50728), t78833, uint32_t(2)); }); });
if (less(get(tn_37962, NM(1918), SITE(50729)), Value(0.0), 1)) {
{
Value g_37979 = ({ const Value t78834[] = {TX(4549)}; call(G.__4939, undefined, t78834, uint32_t(1)); }); Value s2_37980 = (truthy(({ const Value t78835 = call(G.live2_5015, undefined, nullptr, uint32_t(0)); !truthy(t78835) ? t78835 : bot_37969; })) ? (less(get(t_37959, NM(643), SITE(50731)), Value(0.0), 1) ? (less(get(t_37959, NM(1918), SITE(50730)), Value(0.1), 1) ? TX(4538) : TX(4539)) : TX(4540)) : TX(4550));
if (!equal(get(g_37979, NM(2172), SITE(50732)), s2_37980)) {
(void)({ const Value t78836 = s2_37980; set(g_37979, NM(2172), t78836, SITE(50733)); t78836; });
}
}
}
(void)({ const Value t78837 = get(G.up5_5159, NM(43), SITE(50734)); ({ const Value t78838[] = {TX(4551), Value((((!!truthy(light4_37965) && less(get(t_37959, NM(2254), SITE(50735)), Value(0.0), 1)) && ({ Value t78840 = get(t_37959, NM(28), SITE(50736)); less(t78840, Value(({ Value t78839 = get(t_37959, NM(2254), SITE(50737)); (num(t78839) - (num(get(t_37959, NM(1749), SITE(50738))) * 0.02)); })), 1); })) && !truthy(get(t_37959, NM(2248), SITE(50739)))))}; invoke(t78837, NM(44), SITE(50740), t78838, uint32_t(2)); }); });
if (((!st4_37960 && equal(get(get(G.S36_4966, NM(2184), SITE(50741)), NM(2185), SITE(50742)), Value(0.0))) && ((dead2_37966 || less(get(t_37959, NM(1800), SITE(50743)), Value(0.0), 2)) || less(get(t_37959, NM(1939), SITE(50744)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_4966, NM(2255), SITE(50745)))) {
(void)({ Value t78842 = G.S36_4966; ({ const Value t78841 = get(t_37959, NM(93), SITE(50746)); set(t78842, NM(2255), t78841, SITE(50747)); t78841; }); });
} else {
if ((({ double t78844 = ({ Value t78843 = get(t_37959, NM(93), SITE(50748)); (num(t78843) - num(get(G.S36_4966, NM(2255), SITE(50749)))); }); (t78844 > (truthy(get(get(G.S36_4966, NM(1003), SITE(50750)), NM(2230), SITE(50751))) ? 14.0 : 4.0)); }) || ({ Value t78845 = get(t_37959, NM(93), SITE(50752)); less(t78845, get(G.S36_4966, NM(2255), SITE(50753)), 0); }))) {
{
(void)({ const double t78846 = 0.0; set(G.S36_4966, NM(2255), Value(t78846), SITE(50754)); t78846; });
(void)f5372();
if (dead2_37966) {
(void)({ const Value t78847 = G.host3_4947; ({ const Value t78848[] = {TX(2939), made(SHAPE(947), {Value(false)})}; invoke(t78847, NM(2174), SITE(50755), t78848, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t78849 = 0.0; set(G.S36_4966, NM(2255), Value(t78849), SITE(50756)); t78849; });
}
Value fixIt_37971 = (equal(get(get(G.S36_4966, NM(2184), SITE(50759)), NM(2185), SITE(50760)), Value(0.0)) ? TX(4552) : ((equal(get(get(G.S36_4966, NM(2184), SITE(50757)), NM(2185), SITE(50758)), Value(1.0)) && st4_37960) ? TX(4553) : TX(4554)));
if (st4_37960) {
{
if (less(get(t_37959, NM(1780), SITE(50761)), Value(0.0), 2)) {
(void)({ const Value t78850[] = {add(TX(4555), fixIt_37971), TX(2574)}; call(G.say3_6156, undefined, t78850, uint32_t(2)); });
} else {
if (less(get(t_37959, NM(1800), SITE(50762)), Value(0.0), 2)) {
(void)({ const Value t78851[] = {add(TX(4556), fixIt_37971), TX(2574)}; call(G.say3_6156, undefined, t78851, uint32_t(2)); });
} else {
if (truthy(({ const bool t78852 = (((equal(ph_37961, Value(0.0)) && !idle5_37967) && !equal(get(t_37959, NM(57), SITE(50763)), Value(1.0))) && !truthy(get(t_37959, NM(2248), SITE(50764)))); !t78852 ? Value(t78852) : call(G.pro_5011, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t78853[] = {TX(4557), TX(26)}; call(G.say3_6156, undefined, t78853, uint32_t(2)); });
} else {
if ((equal(ph_37961, Value(0.0)) && idle5_37967)) {
(void)({ const Value t78854[] = {({ const Value t78855[] = {t_37959}; call(G.wake4_5168, undefined, t78855, uint32_t(1)); }), (less(get(t_37959, NM(2252), SITE(50765)), Value(0.0), 1) ? TX(2606) : TX(26))}; call(G.say3_6156, undefined, t78854, uint32_t(2)); });
} else {
if ((idle5_37967 && less(ph_37961, Value(4.0), 0))) {
(void)({ const Value t78856[] = {(less(get(t_37959, NM(2243), SITE(50766)), Value(0.0), 2) ? TX(4558) : TX(4559)), TX(2574)}; call(G.say3_6156, undefined, t78856, uint32_t(2)); });
} else {
if (truthy(({ const bool t78858 = (equal(ph_37961, Value(0.0)) && less(get(t_37959, NM(220), SITE(50767)), Value(0.1), 0)); !t78858 ? Value(t78858) : ({ const Value t78857[] = {get(t_37959, NM(2256), SITE(50768)), get(get(G.S36_4966, NM(2184), SITE(50769)), NM(2186), SITE(50770))}; call(G.word2_3037, undefined, t78857, uint32_t(2)); }); }))) {
(void)({ Arr* t78859 = array(1); spread(t78859, ({ const Value t78860[] = {get(t_37959, NM(2256), SITE(50771)), get(get(G.S36_4966, NM(2184), SITE(50772)), NM(2186), SITE(50773))}; call(G.word2_3037, undefined, t78860, uint32_t(2)); })); const Value t78859r = call(G.say3_6156, undefined, t78859->a, uint32_t(t78859->n)); keep(t78859); t78859r; });
} else {
if (!truthy(tips_37964)) {
(void)({ const Value t78861[] = {(equal(ph_37961, Value(0.0)) ? glue({TX(4560), ({ const Value t78862 = G.U_107; ({ const Value t78863[] = {TX(4561), get(t_37959, NM(2257), SITE(50774))}; invoke(t78862, NM(81), SITE(50775), t78863, uint32_t(2)); }); })}) : ((equal(ph_37961, Value(3.0)) && less(get(t_37959, NM(952), SITE(50776)), Value(0.8), 0)) ? TX(4562) : TX(26))), (equal(ph_37961, Value(3.0)) ? TX(4563) : TX(26))}; call(G.say3_6156, undefined, t78861, uint32_t(2)); });
} else {
if (equal(ph_37961, Value(0.0))) {
{
Value w_37982 = ({ const Value t78864[] = {t_37959}; call(G.warmth_4996, undefined, t78864, uint32_t(1)); }); Value T4_37983 = glue({TX(4560), ({ const Value t78865 = G.U_107; ({ const Value t78866[] = {TX(4561), get(t_37959, NM(2257), SITE(50777))}; invoke(t78865, NM(81), SITE(50778), t78866, uint32_t(2)); }); })});
(void)({ const Value t78867[] = {(truthy(({ const bool t78871 = less(w_37982, Value(0.0), 0); !t78871 ? Value(t78871) : call(G.weak_5048, undefined, nullptr, uint32_t(0)); })) ? glue({T4_37983, TX(4564)}) : (less(w_37982, Value(0.0), 0) ? glue({T4_37983, TX(4565), ({ const Value t78868 = G.U_107; ({ const Value t78869[] = {TX(4561), Value(std::ceil(num(({ const Value t78870 = get(t_37959, NM(2258), SITE(50779)); !t78870.none() ? t78870 : Value(78.0); }))))}; invoke(t78868, NM(81), SITE(50780), t78869, uint32_t(2)); }); }), TX(4566)}) : (less(w_37982, Value(0.0), 1) ? glue({T4_37983, TX(4567)}) : glue({T4_37983, TX(4568)})))), (truthy(w_37982) ? TX(26) : TX(2606))}; call(G.say3_6156, undefined, t78867, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t78874 = equal(ph_37961, Value(1.0)); !t78874 ? Value(t78874) : ({ const Value t78872 = G.runs3_5135; ({ const Value t78873[] = {t_37959}; invoke(t78872, NM(1476), SITE(50781), t78873, uint32_t(1)); }); }); }))) {
(void)({ const Value t78875[] = {({ const Value t78876 = G.runs3_5135; ({ const Value t78877[] = {t_37959}; invoke(t78876, NM(1476), SITE(50782), t78877, uint32_t(1)); }); }), TX(4563)}; call(G.say3_6156, undefined, t78875, uint32_t(2)); });
} else {
if (equal(ph_37961, Value(1.0))) {
(void)({ const Value t78878[] = {TX(4569)}; call(G.say3_6156, undefined, t78878, uint32_t(1)); });
} else {
if (equal(ph_37961, Value(2.0))) {
(void)({ const Value t78879[] = {((equal(get(t_37959, NM(57), SITE(50783)), Value(0.0)) && !truthy(get(t_37959, NM(2248), SITE(50784)))) ? TX(4570) : TX(26))}; call(G.say3_6156, undefined, t78879, uint32_t(1)); });
} else {
if (equal(ph_37961, Value(3.0))) {
(void)({ const Value t78880[] = {((ch2_37970 && equal(get(t_37959, NM(1689), SITE(50798)), Value(0.0))) ? (({ Value t78883 = get(t_37959, NM(1739), SITE(50790)); less(t78883, get(get(get(G.S36_4966, NM(898), SITE(50791)), NM(1405), SITE(50792)), NM(2251), SITE(50793)), 1); }) ? glue({TX(4571), ({ const Value t78881 = G.U_107; ({ const Value t78882[] = {get(get(get(G.S36_4966, NM(898), SITE(50785)), NM(1405), SITE(50786)), NM(2251), SITE(50787))}; invoke(t78881, NM(141), SITE(50788), t78882, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(50789)), TX(4572)}) : TX(4573)) : (less(get(t_37959, NM(1939), SITE(50797)), Value(0.0), 1) ? TX(4574) : ((less(get(t_37959, NM(945), SITE(50795)), Value(0.4), 1) && !truthy(get(t_37959, NM(2259), SITE(50796)))) ? TX(4575) : (less(get(t_37959, NM(952), SITE(50794)), Value(0.8), 0) ? TX(4562) : TX(4576))))), ((less(get(t_37959, NM(945), SITE(50799)), Value(0.4), 1) || less(get(t_37959, NM(952), SITE(50800)), Value(0.8), 0)) ? TX(4563) : TX(26))}; call(G.say3_6156, undefined, t78880, uint32_t(2)); });
} else {
if (less(ph_37961, Value(4.0), 3)) {
(void)({ const Value t78884[] = {TX(26)}; call(G.say3_6156, undefined, t78884, uint32_t(1)); });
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
if ((equal(ph_37961, Value(0.0)) && !idle5_37967)) {
(void)({ const Value t78885 = G.pa_4948; ({ const Value t78886[] = {TX(47), TX(4577), TX(3796), (less(get(t_37959, NM(2179), SITE(50801)), Value(45.0), 0) ? TX(4578) : TX(4579))}; invoke(t78885, NM(1748), SITE(50802), t78886, uint32_t(4)); }); });
}
if ((((equal(ph_37961, Value(2.0)) && !truthy(get(get(G.S36_4966, NM(2201), SITE(50803)), NM(820), SITE(50804)))) && less(get(t_37959, NM(1680), SITE(50805)), Value(1.0), 1)) && less(get(t_37959, NM(1680), SITE(50806)), Value(25.0), 0))) {
{
if (less(get(t_37959, NM(1900), SITE(50807)), Value(0.6), 1)) {
{
(void)({ const double t78887 = 1.0; set(get(G.S36_4966, NM(2201), SITE(50808)), NM(820), Value(t78887), SITE(50809)); t78887; });
(void)({ const Value t78888 = G.pa_4948; ({ const Value t78889[] = {Value(0.0), TX(4580)}; invoke(t78888, NM(935), SITE(50810), t78889, uint32_t(2)); }); });
}
} else {
if ((({ Value t78890 = get(t_37959, NM(28), SITE(50811)); less(t78890, Value((num(get(get(G.S36_4966, NM(898), SITE(50812)), NM(1748), SITE(50813))) * 1.25)), 0); }) && less(get(t_37959, NM(517), SITE(50814)), Value(0.5), 1))) {
{
(void)({ const double t78891 = 1.0; set(get(G.S36_4966, NM(2201), SITE(50815)), NM(820), Value(t78891), SITE(50816)); t78891; });
(void)({ const Value t78892 = G.pa_4948; ({ const Value t78893[] = {Value(0.0), TX(4581)}; invoke(t78892, NM(935), SITE(50817), t78893, uint32_t(2)); }); });
}
}
}
}
}
if ((((((equal(ph_37961, Value(0.0)) && !idle5_37967) && !truthy(get(get(G.S36_4966, NM(2201), SITE(50818)), NM(1459), SITE(50819)))) && less(get(G.S36_4966, NM(510), SITE(50820)), Value(0.3), 1)) && less(get(t_37959, NM(1680), SITE(50821)), Value((-3.0)), 1)) && less(get(t_37959, NM(1739), SITE(50822)), Value(0.3), 1))) {
{
(void)({ const double t78894 = 1.0; set(get(G.S36_4966, NM(2201), SITE(50823)), NM(1459), Value(t78894), SITE(50824)); t78894; });
(void)({ const Value t78895 = G.pa_4948; ({ const Value t78896[] = {Value(0.0), TX(4582)}; invoke(t78895, NM(935), SITE(50825), t78896, uint32_t(2)); }); });
}
}
if (less(ph_37961, Value(1.0), 3)) {
(void)f5427(t_37959);
}
bool over18_37981 = (((less(ph_37961, Value(1.0), 3) && less(ph_37961, Value(4.0), 0)) && less(get(t_37959, NM(1739), SITE(50826)), Value(1.0), 0)) && ((dead2_37966 || less(get(t_37959, NM(1800), SITE(50827)), Value(0.0), 2)) || less(get(t_37959, NM(2243), SITE(50828)), Value(0.0), 2)));
if (((equal(ph_37961, Value(3.0)) && !truthy(get(get(G.S36_4966, NM(2201), SITE(50829)), NM(2260), SITE(50830)))) && !truthy(get(get(G.S36_4966, NM(304), SITE(50831)), NM(295), SITE(50832))))) {
{
double left_37984 = ({ Value t78898 = ({ Value t78897 = get(get(get(G.S36_4966, NM(898), SITE(50833)), NM(1405), SITE(50834)), NM(1668), SITE(50835)); add(t78897, get(get(get(G.S36_4966, NM(898), SITE(50836)), NM(1405), SITE(50837)), NM(2203), SITE(50838))); }); (num(t78898) - num(get(t_37959, NM(1680), SITE(50839)))); }); double v_37985 = (num(get(t_37959, NM(1739), SITE(50840))) / 3.6);
if ((((((v_37985 * v_37985) / 2.0) / Jmax(1.0, left_37984)) > ((less(get(get(get(G.S36_4966, NM(898), SITE(50841)), NM(1405), SITE(50842)), NM(2261), SITE(50843)), Value(1.0), 0) && !equal(get(t_37959, NM(1689), SITE(50844)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_37959, NM(1739), SITE(50845)), Value(60.0), 1))) {
{
(void)({ const double t78899 = 1.0; set(get(G.S36_4966, NM(2201), SITE(50846)), NM(2260), Value(t78899), SITE(50847)); t78899; });
(void)({ const Value t78900 = G.pa_4948; ({ const Value t78901[] = {Value(0.0), TX(3795)}; invoke(t78900, NM(935), SITE(50848), t78901, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t78903 = ({ const bool t78902 = equal(ph_37961, Value(2.0)); !t78902 ? Value(t78902) : get(G.S36_4966, NM(2204), SITE(50849)); }); !truthy(t78903) ? t78903 : Value(!looseEqual(get(get(G.S36_4966, NM(304), SITE(50850)), NM(267), SITE(50851)), null)); }))) {
{
double q2_37986 = ({ Value t78904 = get(t_37959, NM(1680), SITE(50852)); (num(t78904) / num(get(get(get(G.S36_4966, NM(898), SITE(50853)), NM(1405), SITE(50854)), NM(1668), SITE(50855)))); });
Value d0_37987 = get(get(G.S36_4966, NM(304), SITE(50856)), NM(267), SITE(50857)); double side7_37988 = ((std::fabs(num(d0_37987)) < 0.04) ? 0.0 : (less(d0_37987, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t78905 = side7_37988; !truthy(t78905) ? Value(t78905) : Value(less(get(t_37959, NM(1680), SITE(50858)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t78906 = get(get(G.S36_4966, NM(2201), SITE(50859)), NM(77), SITE(50860)); !truthy(t78906) ? t78906 : Value(!equal(get(get(G.S36_4966, NM(2201), SITE(50861)), NM(77), SITE(50862)), Value(side7_37988))); }))) {
(void)({ const Value t78907 = G.pa_4948; ({ const Value t78908[] = {Value(0.0), ((side7_37988 > 0.0) ? TX(4583) : TX(3085))}; invoke(t78907, NM(935), SITE(50863), t78908, uint32_t(2)); }); });
}
(void)({ const double t78909 = side7_37988; set(get(G.S36_4966, NM(2201), SITE(50864)), NM(77), Value(t78909), SITE(50865)); t78909; });
}
}
if (((q2_37986 > 0.8) && !truthy(get(get(G.S36_4966, NM(2201), SITE(50866)), NM(349), SITE(50867))))) {
{
(void)({ const double t78910 = 1.0; set(get(G.S36_4966, NM(2201), SITE(50868)), NM(349), Value(t78910), SITE(50869)); t78910; });
(void)({ const Value t78911 = G.pa_4948; ({ const Value t78912[] = {Value(0.0), TX(4584)}; invoke(t78911, NM(935), SITE(50870), t78912, uint32_t(2)); }); });
}
}
if (((q2_37986 > 0.5) && !truthy(get(get(G.S36_4966, NM(2201), SITE(50871)), NM(314), SITE(50872))))) {
{
(void)({ const double t78913 = 1.0; set(get(G.S36_4966, NM(2201), SITE(50873)), NM(314), Value(t78913), SITE(50874)); t78913; });
Value d_37989 = get(get(G.S36_4966, NM(304), SITE(50875)), NM(267), SITE(50876));
(void)({ const Value t78914 = G.pa_4948; ({ const Value t78915[] = {Value(0.0), ((std::fabs(num(d_37989)) < 0.08) ? TX(4585) : (less(d_37989, Value(0.0), 0) ? TX(4466) : TX(4521)))}; invoke(t78914, NM(935), SITE(50877), t78915, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_37961, Value(4.0), 3) || over18_37981) && !truthy(get(get(G.S36_4966, NM(304), SITE(50878)), NM(295), SITE(50879))))) {
{
(void)({ const Value t78917 = get(G.S36_4966, NM(304), SITE(50882)); Value t78916 = get(t78917, NM(822), SITE(50880)); if (!truthy(t78916)) { t78916 = ({ const Value t78918 = global(NM(997), SITE(50883)); invoke(t78918, NM(907), SITE(50884), nullptr, uint32_t(0)); }); set(t78917, NM(822), t78916, SITE(50881)); } t78916; });
double w_37990 = ({ Value t78920 = ({ const Value t78919 = global(NM(997), SITE(50885)); invoke(t78919, NM(907), SITE(50886), nullptr, uint32_t(0)); }); (num(t78920) - num(get(get(G.S36_4966, NM(304), SITE(50887)), NM(822), SITE(50888)))); });
if (((w_37990 > (truthy(({ const Value t78921 = get(get(G.S36_4966, NM(304), SITE(50889)), NM(2003), SITE(50890)); truthy(t78921) ? t78921 : Value(over18_37981); })) ? 4300.0 : 850.0)) && !truthy(({ const Value t78925 = ({ const bool t78924 = ({ Value t78922 = global(NM(34), SITE(50891)); less(t78922, global(NM(35), SITE(50892)), 1); }); !t78924 ? Value(t78924) : ({ const Value t78923 = G.strip3_4958; invoke(t78923, NM(891), SITE(50893), nullptr, uint32_t(0)); }); }); !truthy(t78925) ? t78925 : Value((w_37990 < 11000.0)); })))) {
(void)f5386(t_37959);
}
}
}
}
} else {
(void)f5428(t_37959);
}
{
bool o_37991 = (equal(get(G.S36_4966, NM(988), SITE(50894)), TX(2607)) && !!truthy(get(G.tour_5129, NM(892), SITE(50895))));
if (!(o_37991 == G.shut2_4976)) {
{
(void)(G.shut2_4976 = o_37991);
(void)({ const Value t78926 = get(G.body2_4940, NM(43), SITE(50896)); ({ const Value t78927[] = {TX(49), Value(o_37991)}; invoke(t78926, NM(44), SITE(50897), t78927, uint32_t(2)); }); });
if (!o_37991) {
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
}
}
}
if (truthy(({ const Value t78930 = ({ const Value t78929 = ({ const bool t78928 = (!o_37991 && G.handSelf_5020); !t78928 ? Value(t78928) : G.handOn_5017; }); !truthy(t78929) ? t78929 : Value(less(get(G.S36_4966, NM(1751), SITE(50898)), Value(0.05), 1)); }); !truthy(t78930) ? t78930 : Value(!truthy(G.aided_4998)); }))) {
{
(void)(G.handSelf_5020 = false);
(void)({ const Value t78931[] = {Value(false)}; call(G.hand4_5021, undefined, t78931, uint32_t(1)); });
}
}
}
Value place6_37972 = ({ const bool t78933 = equal(get(G.S36_4966, NM(988), SITE(50899)), TX(2607)); !t78933 ? Value(t78933) : ({ const Value t78932 = get(G.tour_5129, NM(892), SITE(50900)); truthy(t78932) ? t78932 : get(G.tour_5129, NM(2245), SITE(50901)); }); }); Value tw_37973 = (truthy(({ const bool t78937 = equal(get(G.S36_4966, NM(988), SITE(50903)), TX(2607)); !t78937 ? Value(t78937) : ({ const Value t78936 = place6_37972; truthy(t78936) ? t78936 : Value(((!idle5_37967 && !dead2_37966) && less(get(t_37959, NM(1800), SITE(50904)), Value(0.0), 1))); }); })) ? ({ const Value t78934 = G.tour_5129; ({ const Value t78935[] = {t_37959}; invoke(t78934, NM(1476), SITE(50902), t78935, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_4966, NM(988), SITE(50905)), TX(2607))) {
{
Value fs_37992 = get(get(G.tour_5129, NM(414), SITE(50906)), NM(494), SITE(50907)); bool rs_37993 = ((equal(({ Value t78939; t78939 = ({ const Value t78940 = get(get(G.tour_5129, NM(414), SITE(50908)), NM(496), SITE(50909)); if (t78940.none()) goto L78938; get(t78940, NM(9), SITE(50910)); }); L78938: t78939; }), TX(18)) && !equal(fs_37992, TX(189))) && less(get(t_37959, NM(2243), SITE(50911)), Value(0.0), 1)); Value w_37994 = (truthy(get(G.tour_5129, NM(892), SITE(50913))) ? TX(4586) : (truthy(get(G.tour_5129, NM(2245), SITE(50912))) ? TX(3359) : (rs_37993 ? TX(4587) : TX(4483)))); Value f3_37995 = ({ const Value t78941[] = {TX(4485)}; call(G.__4939, undefined, t78941, uint32_t(1)); });
if (!equal(get(f3_37995, NM(2172), SITE(50914)), w_37994)) {
(void)({ const Value t78942 = w_37994; set(f3_37995, NM(2172), t78942, SITE(50915)); t78942; });
}
bool on13_37996 = (!!truthy(({ Value t78944; t78944 = ({ const Value t78945 = get(G.tour_5129, NM(850), SITE(50916)); if (t78945.none()) goto L78943; get(t78945, NM(335), SITE(50917)); }); L78943: t78944; })) && !truthy(get(get(G.tour_5129, NM(850), SITE(50918)), NM(404), SITE(50919))));
if (!equal(({ const Value t78946 = get(f3_37995, NM(43), SITE(50920)); ({ const Value t78947[] = {TX(4588)}; invoke(t78946, NM(2207), SITE(50921), t78947, uint32_t(1)); }); }), Value(on13_37996))) {
{
(void)({ const Value t78948 = get(f3_37995, NM(43), SITE(50922)); ({ const Value t78949[] = {TX(4588), Value(on13_37996)}; invoke(t78948, NM(44), SITE(50923), t78949, uint32_t(2)); }); });
(void)({ const Value t78950 = f3_37995; ({ const Value t78951[] = {TX(4452), Value(on13_37996)}; invoke(t78950, NM(2217), SITE(50924), t78951, uint32_t(2)); }); });
}
}
(void)({ const Value t78952 = get(f3_37995, NM(43), SITE(50925)); ({ const Value t78953[] = {TX(4435), ({ const Value t78957 = ({ const Value t78956 = ({ const Value t78954 = listed({TX(191), TX(3), TX(190), TX(192), TX(2568), TX(637), TX(18)}); ({ const Value t78955[] = {fs_37992}; invoke(t78954, NM(241), SITE(50926), t78955, uint32_t(1)); }); }); truthy(t78956) ? t78956 : Value(!!truthy(get(G.tour_5129, NM(892), SITE(50927)))); }); truthy(t78957) ? t78957 : Value(less(get(t_37959, NM(2243), SITE(50928)), Value(0.0), 2)); })}; invoke(t78952, NM(44), SITE(50929), t78953, uint32_t(2)); }); });
}
}
if (truthy(tw_37973)) {
(void)({ const Value t78958[] = {element(tw_37973, 0.0), element(tw_37973, 1.0)}; call(G.say3_6156, undefined, t78958, uint32_t(2)); });
} else {
if (!st4_37960) {
(void)({ const Value t78959[] = {(equal(get(G.host3_4947, NM(1982), SITE(50945)), TX(4595)) ? TX(4589) : (less(get(t_37959, NM(1780), SITE(50944)), Value(0.0), 2) ? add(TX(4590), fixIt_37971) : (less(get(t_37959, NM(1800), SITE(50943)), Value(0.0), 2) ? add(TX(4591), fixIt_37971) : (truthy(get(get(G.S36_4966, NM(898), SITE(50941)), NM(895), SITE(50942))) ? TX(26) : (idle5_37967 ? ({ const Value t78960[] = {t_37959}; call(G.wake4_5168, undefined, t78960, uint32_t(1)); }) : (truthy(({ const Value t78972 = ({ const Value t78970 = tips_37964; !truthy(t78970) ? t78970 : Value(less(get(t_37959, NM(2179), SITE(50938)), Value(45.0), 0)); }); !truthy(t78972) ? t78972 : Value(({ Value t78971 = get(t_37959, NM(28), SITE(50939)); less(t78971, Value((num(get(t_37959, NM(1749), SITE(50940))) * 0.6)), 1); })); })) ? TX(4592) : (truthy(({ const Value t78969 = ({ const Value t78968 = ({ const Value t78967 = ({ const Value t78966 = tips_37964; !truthy(t78966) ? t78966 : Value(equal(get(t_37959, NM(57), SITE(50935)), Value(0.0))); }); !truthy(t78967) ? t78967 : get(t_37959, NM(2178), SITE(50936)); }); !truthy(t78968) ? t78968 : Value(!equal(call(G.boxNow_5009, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t78969) ? t78969 : Value(less(get(t_37959, NM(1739), SITE(50937)), Value(2.0), 0)); })) ? TX(4593) : (truthy(({ const Value t78965 = ({ const Value t78964 = ({ const Value t78963 = ({ const Value t78962 = ({ const Value t78961 = tips_37964; !truthy(t78961) ? t78961 : Value(equal(get(t_37959, NM(57), SITE(50930)), Value(0.0))); }); !truthy(t78962) ? t78962 : get(t_37959, NM(2178), SITE(50931)); }); !truthy(t78963) ? t78963 : Value(less(get(t_37959, NM(1739), SITE(50932)), Value(2.0), 0)); }); !truthy(t78964) ? t78964 : Value(equal(get(G.S36_4966, NM(988), SITE(50933)), TX(2058))); }); !truthy(t78965) ? t78965 : Value(!truthy(get(G.S36_4966, NM(2181), SITE(50934)))); })) ? TX(4594) : TX(26))))))))), ((less(get(t_37959, NM(1780), SITE(50946)), Value(0.0), 2) || less(get(t_37959, NM(1800), SITE(50947)), Value(0.0), 2)) ? TX(2574) : TX(26))}; call(G.say3_6156, undefined, t78959, uint32_t(2)); });
}
}
return undefined;
}
// function 88
Value w5464(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_38055 = c[0]; 
return ({ const Value t79398 = self; ({ const Value t79399[] = {TX(4626), Value(toStr(({ const Value t79403 = ({ Value t79401; t79401 = ({ const Value t79402 = get(e_38055, NM(2319), SITE(51380)); if (t79402.none()) goto L79400; get(t79402, NM(1458), SITE(51381)); }); L79400: t79401; }); truthy(t79403) ? t79403 : get(e_38055, NM(2319), SITE(51382)); })))}; invoke(t79398, NM(2315), SITE(51383), t79399, uint32_t(2)); }); });
}
// built 352
Value w5500(const Call& c) { (void)c;     Value q2_38145 = c[0]; 
if (!truthy(get(q2_38145, NM(86), SITE(51707)))) {
return Value(1.0);
}
double n3_38146 = 0.0;
for (Walk t79729(get(q2_38145, NM(413), SITE(51708))); t79729.next();) { Value i_38147 = t79729.now();
if (!equal(i_38147, ({ 0.0; undefined; }))) {
(n3_38146 = (n3_38146 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t79730 = n3_38146; (t79730 / num(get(q2_38145, NM(86), SITE(51709)))); })));
}
// wantOf 509
Value w5528(const Call& c) { Globals& G = *now_; (void)c;     Value land_38225 = c[0]; Value R3_38226 = c[1]; Value road6_38227 = c[2]; 
Value a2_38228 = ({ const Value t79879 = ({ Value t79876; t79876 = ({ const Value t79878 = ({ Value t79877 = G.USE_45; element(t79877, get(land_38225, NM(1), SITE(51809))); }); if (t79878.none()) goto L79875; element(t79878, road6_38227); }); L79875: t79876; }); truthy(t79879) ? t79879 : Value(object()); }); Value b_38229 = ({ const Value t79881 = get(R3_38226, NM(2357), SITE(51810)); truthy(t79881) ? t79881 : ((equal(get(R3_38226, NM(380), SITE(51812)), Value(3.0)) && equal(road6_38227, TX(161))) ? made(SHAPE(985), {Value(1.0)}) : ((equal(get(R3_38226, NM(380), SITE(51811)), Value(2.0)) && !equal(road6_38227, TX(161))) ? ({ Obj* t79880 = object(1); { const Name k_ = nameOf((equal(road6_38227, TX(97)) ? TX(1970) : TX(4638))); t79880->put(k_, Value(1.0)); } Value{t79880}; }) : null)); });
return (truthy(b_38229) ? b_38229 : a2_38228);
}
// whirlOf 912
Value w5558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_38427 = c[0]; Value r_38428 = c[1]; 
return (truthy(get(self, NM(1427), SITE(52178))) ? ({ const Value t80328[] = {Value(({ double t80332 = (std::fabs(num(v_38427)) / num(({ const Value t80329 = r_38428; truthy(t80329) ? t80329 : Value(0.33); }))); (t80332 * num(({ const Value t80330[] = {({ const Value t80331 = get(self, NM(925), SITE(52177)); truthy(t80331) ? t80331 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp_25, undefined, t80330, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_28, undefined, t80328, uint32_t(3)); }) : Value(0.0));
}
// max 2738
Value w5746(const Call& c) { (void)c;     Value r_39483 = c[0]; 
return Value((std::ceil(((num(r_39483) * 1.05) / 1000.0)) * 1000.0));
}
// live 2981
Value w5768(const Call& c) { (void)c;   const Value num22_39119 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value DIN3_39122 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value water5_39115 = c.fn->held_()[4]; const Value clamp50_39112 = c.fn->held_()[5]; const Value clk2_39110 = c.fn->held_()[6];  Value p_39630 = c[0]; Value S37_39631 = c[1]; Value D9_39632 = c[2]; Value v_39633 = c[3]; 
Value t_39634 = get(v_39633, NM(93), SITE(54291)); bool hot3_39635 = ({ Value t83154 = get(v_39633, NM(28), SITE(54292)); less(t83154, get(S37_39631, NM(1067), SITE(54293)), 1); }); Value W6_39636 = TX(5119);
if (truthy(({ const Value t83155 = get(v_39633, NM(171), SITE(54294)); !truthy(t83155) ? t83155 : Value(less(get(v_39633, NM(28), SITE(54295)), Value(30.0), 1)); }))) {
(void)({ const Value t83156 = p_39630; ({ const Value t83157[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_39635 ? TX(5120) : TX(4200)), ({ const Value t83158 = p_39630; ({ const Value t83159[] = {S37_39631, Value(0.0)}; invoke(t83158, NM(1353), SITE(54296), t83159, uint32_t(2)); }); }), ({ const Value t83160 = p_39630; ({ const Value t83161[] = {S37_39631, Value(({ Value t83162 = get(v_39633, NM(28), SITE(54297)); Jmin(num(t83162), num(get(S37_39631, NM(252), SITE(54298)))); }))}; invoke(t83160, NM(1353), SITE(54299), t83161, uint32_t(2)); }); })}; invoke(t83156, NM(306), SITE(54300), t83157, uint32_t(7)); }); });
}
{
Value w_39637 = ({ const Value t83163 = p_39630; ({ const Value t83164[] = {S37_39631, Value(({ Value t83165 = get(v_39633, NM(28), SITE(54301)); Jmin(num(t83165), num(get(S37_39631, NM(252), SITE(54302)))); }))}; invoke(t83163, NM(1353), SITE(54303), t83164, uint32_t(2)); }); }); double c2_39638 = std::cos(num(w_39637)); double s2_39639 = std::sin(num(w_39637));
if (truthy(get(v_39633, NM(171), SITE(54304)))) {
(void)({ const Value t83166 = p_39630; ({ const Value t83167[] = {TX(5120), Value(3.2), Value((38.0 + (c2_39638 * 58.0))), Value((s2_39639 * 58.0)), Value((38.0 + (c2_39638 * 89.0))), Value((s2_39639 * 89.0))}; invoke(t83166, NM(195), SITE(54305), t83167, uint32_t(6)); }); });
}
}
if (truthy(get(v_39633, NM(171), SITE(54306)))) {
{
(void)({ const Value t83168[] = {p_39630, get(v_39633, NM(867), SITE(54307)), Value(38.0), Value((-8.0)), Value(34.0), W6_39636, Value(82.0)}; call(num22_39119, undefined, t83168, uint32_t(7)); });
(void)({ const Value t83169 = p_39630; ({ const Value t83170[] = {get(U2_39121, NM(86), SITE(54308)), Value(38.0), Value(18.0), Value(8.6), TX(5117), made(SHAPE(96), {Value(5.0)})}; invoke(t83169, NM(565), SITE(54309), t83170, uint32_t(6)); }); });
(void)({ const Value t83171 = p_39630; ({ const Value t83172[] = {get(v_39633, NM(57), SITE(54310)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t83173 = v_39633; ({ const Value t83174[] = {TX(4807), TX(3607)}; invoke(t83173, NM(196), SITE(54311), t83174, uint32_t(2)); }); }), ({ Obj* t83175 = object(2); copyInto(t83175, DIN3_39122); t83175->put(NM(2400), Value(24.0)); Value{t83175}; })}; invoke(t83171, NM(2430), SITE(54312), t83172, uint32_t(6)); }); });
(void)({ const Value t83178 = listed({listed({Value(4.0), ({ const Value t83176[] = {t_39634, D9_39632}; call(fuel2_39116, undefined, t83176, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t83177[] = {t_39634}; call(water5_39115, undefined, t83177, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t83179[] = {Value(function(w5769, "", 1, {p_39630, clamp50_39112, W6_39636}, 2))}; invoke(t83178, NM(12), SITE(54313), t83179, uint32_t(1)); }); });
}
}
{
Value w_39644 = ({ const Value t83180[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t83181[] = {({ const Value t83182 = get(t_39634, NM(1803), SITE(54314)); !t83182.none() ? t83182 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp50_39112, undefined, t83181, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_39110, undefined, t83180, uint32_t(1)); });
(void)({ const Value t83183 = p_39630; ({ const Value t83184[] = {Value((-100.0)), Value((-8.0)), w_39644, TX(4797), Value(27.0), Value(3.0), TX(5121), Value(6.0)}; invoke(t83183, NM(522), SITE(54315), t83184, uint32_t(8)); }); });
(void)({ const Value t83185 = p_39630; ({ const Value t83186[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(1514)}; invoke(t83185, NM(207), SITE(54316), t83186, uint32_t(4)); }); });
(void)({ const Value t83187 = p_39630; ({ const Value t83188[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(4916)}; invoke(t83187, NM(306), SITE(54317), t83188, uint32_t(5)); }); });
}
return undefined;
}
// path 4888
Value w5898(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_40578 = c[0]; Value t85201 = c[1]; if (t85201.undef()) t85201 = Value(0.0); Value r_40579 = t85201; 
Value x_40580 = get(self, NM(0), SITE(55494)); double n3_40581 = (num(lengthOf(q2_40578, SITE(55495))) / 2.0);
(void)({ const Value t85202 = x_40580; invoke(t85202, NM(132), SITE(55496), nullptr, uint32_t(0)); });
if (!truthy(r_40579)) {
{
{ double i_40582 = 0.0;
for (; (i_40582 < n3_40581); (i_40582 = (i_40582 + 1.0))) {
(void)({ const Value t85204 = x_40580; ({ const Value t85205[] = {element(q2_40578, (i_40582 * 2.0)), element(q2_40578, ((i_40582 * 2.0) + 1.0))}; invoke(t85204, NM(138), SITE(55497), t85205, uint32_t(2)); }); });
} }
(void)({ const Value t85206 = x_40580; invoke(t85206, NM(137), SITE(55498), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t85207 = x_40580; ({ const Value t85208[] = {Value((num(({ Value t85209 = element(q2_40578, 0.0); add(t85209, element(q2_40578, ((n3_40581 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t85210 = element(q2_40578, 1.0); add(t85210, element(q2_40578, ((n3_40581 * 2.0) - 1.0))); })) / 2.0))}; invoke(t85207, NM(139), SITE(55499), t85208, uint32_t(2)); }); });
{ double i_40583 = 0.0;
for (; (i_40583 < n3_40581); (i_40583 = (i_40583 + 1.0))) {
{
double j_40584 = Jmod((i_40583 + 1.0), n3_40581);
(void)({ const Value t85212 = x_40580; ({ const Value t85213[] = {element(q2_40578, (i_40583 * 2.0)), element(q2_40578, ((i_40583 * 2.0) + 1.0)), Value((num(({ Value t85214 = element(q2_40578, (i_40583 * 2.0)); add(t85214, element(q2_40578, (j_40584 * 2.0))); })) / 2.0)), Value((num(({ Value t85215 = element(q2_40578, ((i_40583 * 2.0) + 1.0)); add(t85215, element(q2_40578, ((j_40584 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t85216 = global(NM(126), SITE(55500)); ({ const Value t85217[] = {r_40579}; invoke(t85216, NM(1505), SITE(55501), t85217, uint32_t(1)); }); })) ? element(r_40579, i_40583) : r_40579)}; invoke(t85212, NM(2449), SITE(55502), t85213, uint32_t(5)); }); });
}
} }
(void)({ const Value t85218 = x_40580; invoke(t85218, NM(137), SITE(55503), nullptr, uint32_t(0)); });
return undefined;
}
// live 6286
Value w6013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41235 = c[0]; Value S37_41236 = c[1]; Value D9_41237 = c[2]; Value v_41238 = c[3]; 
(void)({ const Value t87271 = self; ({ const Value t87272[] = {p_41235, S37_41236, Value(function(w6014, "", 1, {v_41238}, 2))}; invoke(t87271, NM(146), SITE(56791), t87272, uint32_t(3)); }); });
(void)({ const Value t87273 = p_41235; ({ const Value t87274[] = {get(v_41238, NM(57), SITE(56792)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t87275 = v_41238; ({ const Value t87276[] = {TX(5747), TX(5757)}; invoke(t87275, NM(196), SITE(56793), t87276, uint32_t(2)); }); }), TX(5758), made(SHAPE(1054), {Value(40.0), Value(0.06)})}; invoke(t87273, NM(2438), SITE(56794), t87274, uint32_t(7)); }); });
(void)({ const Value t87277 = p_41235; ({ const Value t87278[] = {get(v_41238, NM(867), SITE(56795)), Value((-64.0)), Value(36.0), Value(21.0), TX(5747), TX(5758), made(SHAPE(1053), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t87277, NM(2438), SITE(56796), t87278, uint32_t(7)); }); });
(void)({ const Value t87279 = p_41235; ({ const Value t87280[] = {get(v_41238, NM(2439), SITE(56797)), Value((-39.0)), Value(17.0), Value(7.4), TX(5747), made(SHAPE(1062), {TX(5235), Value(700.0), Value(25.0)})}; invoke(t87279, NM(60), SITE(56798), t87280, uint32_t(6)); }); });
(void)({ const Value t87281 = p_41235; ({ const Value t87282[] = {get(v_41238, NM(2455), SITE(56799)), Value(64.0), Value(36.0), Value(17.0), TX(5747), TX(5758), made(SHAPE(1053), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t87281, NM(2438), SITE(56800), t87282, uint32_t(7)); }); });
(void)({ const Value t87283 = p_41235; ({ const Value t87284[] = {TX(4792), Value(39.0), Value(17.0), Value(7.4), TX(5747), made(SHAPE(1062), {TX(5235), Value(700.0), Value(25.0)})}; invoke(t87283, NM(60), SITE(56801), t87284, uint32_t(6)); }); });
(void)({ const Value t87285 = p_41235; ({ const Value t87286[] = {(truthy(get(v_41238, NM(171), SITE(56805))) ? Value(Jround(num(({ const Value t87287 = G.U_107; ({ const Value t87288[] = {TX(4561), get(get(v_41238, NM(93), SITE(56802)), NM(2437), SITE(56803))}; invoke(t87287, NM(266), SITE(56804), t87288, uint32_t(2)); }); })))) : TX(26)), Value((-46.0)), Value(60.5), Value(13.0), TX(5747), TX(5758), made(SHAPE(1053), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t87285, NM(2438), SITE(56806), t87286, uint32_t(7)); }); });
(void)({ const Value t87289 = p_41235; ({ const Value t87290[] = {(truthy(get(v_41238, NM(171), SITE(56810))) ? Value(Jround(num(({ const Value t87291 = G.U_107; ({ const Value t87292[] = {TX(4561), get(get(v_41238, NM(93), SITE(56807)), NM(2179), SITE(56808))}; invoke(t87291, NM(266), SITE(56809), t87292, uint32_t(2)); }); })))) : TX(26)), Value(60.0), Value(60.5), Value(13.0), TX(5747), TX(5758), made(SHAPE(1053), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t87289, NM(2438), SITE(56811), t87290, uint32_t(7)); }); });
for (Walk t87293(listed({Value((-1.0)), Value(1.0)})); t87293.next();) { Value m3_41240 = t87293.now();
(void)({ const Value t87294 = p_41235; ({ const Value t87295[] = {Value((num(m3_41240) * 118.0)), Value((-58.0)), Value(8.0), TX(5759), get(v_41238, NM(200), SITE(56812)), TX(5760)}; invoke(t87294, NM(217), SITE(56813), t87295, uint32_t(6)); }); });
}
return undefined;
}
// X 6326
Value w6019(const Call& c) { (void)c;     Value f3_41255 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_41255))));
}
// col 6876
Value f6090(double x_41529, Value l_41530, Value p_41520, Value g_41525, Value G14_41524) { 
return ({ const Value t88145 = l_41530; ({ const Value t88146[] = {Value(function(w6091, "", 2, {p_41520, Value(x_41529), g_41525, G14_41524}, 2))}; invoke(t88145, NM(12), SITE(57392), t88146, uint32_t(1)); }); });
}
// function 9040
Value w6208(const Call& c) { (void)c;   const Value l_42040 = c.fn->held_()[0];  Value q2_42048 = c[0]; Value n3_42049 = c[1]; 
return Value(!truthy(({ const Value t89157 = l_42040; ({ const Value t89158[] = {Value(function(w6209, "", 2, {n3_42049, q2_42048}, 2))}; invoke(t89157, NM(8), SITE(58229), t89158, uint32_t(1)); }); })));
}
// dykesheep 9972
Value w6276(const Call& c) { (void)c;     Value K_42494 = c[0]; Value q2_42495 = c[1]; Value T4_42496 = c[2]; 
(void)({ const Value t90238 = K_42494; ({ const Value t90239[] = {q2_42495, TX(1218), made(SHAPE(1106), {Value((9.0 + double(i32((num(({ const Value t90240 = T4_42496; ({ const Value t90241[] = {Value(1.0)}; invoke(t90240, NM(97), SITE(59000), t90241, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(5964), TX(5964)}), listed({TX(5965), TX(5965)}), listed({TX(5965), TX(5966)})})})}; invoke(t90238, NM(1419), SITE(59001), t90239, uint32_t(3)); }); });
return undefined;
}
// before 10548
Value w6335(const Call& c) { Globals& G = *now_; (void)c;     Value K_42766 = c[0]; Value i_42767 = c[1]; Value z_42768 = c[2]; Value wide3_42769 = c[3]; Value more7_42770 = c[4]; 
double m3_42771 = ({ Value t90928 = get(K_42766, NM(154), SITE(59384)); (num(t90928) / num(add(z_42768, get(K_42766, NM(249), SITE(59385))))); }); Value mat5_42772 = ({ const Value t90929[] = {K_42766, z_42768}; call(G.matAt_381, undefined, t90929, uint32_t(2)); }); Value sd_42773 = get(i_42767, NM(72), SITE(59386));
{ Box* e_42774 = box(Value(0.0));
for (bool t90930 = false;; t90930 = true) { if (t90930) { e_42774 = box(e_42774->v); (e_42774->v = Value((num(e_42774->v) + 1.0)));
 } if (!({ Value t90931 = e_42774->v; less(t90931, Value((num(wide3_42769) / 13.0)), 0); })) break;
{
double X_42775 = ({ double t90935 = ({ double t90933 = ({ Value t90932 = get(i_42767, NM(81), SITE(59387)); (num(t90932) - (num(wide3_42769) / 2.0)); }); (t90933 + (num(add(e_42774->v, Value(0.5))) * 13.0)); }); (t90935 + (3.0 * num(({ const Value t90934[] = {sd_42773, e_42774->v, Value(41.0)}; call(G.hash_29, undefined, t90934, uint32_t(3)); })))); });
if (less(({ const Value t90936[] = {sd_42773, e_42774->v, Value(42.0)}; call(G.hash_29, undefined, t90936, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P14_42776 = f89(K_42766, made(SHAPE(29), {({ const Value t90937 = K_42766; ({ const Value t90938[] = {Value(X_42775), z_42768}; invoke(t90937, NM(260), SITE(59388), t90938, uint32_t(2)); }); }), add(({ const Value t90939 = K_42766; ({ const Value t90940[] = {({ const Value t90941 = get(K_42766, NM(62), SITE(59389)); ({ const Value t90942[] = {Value(X_42775), z_42768}; invoke(t90941, NM(6), SITE(59390), t90942, uint32_t(2)); }); }), z_42768}; invoke(t90939, NM(261), SITE(59391), t90940, uint32_t(2)); }); }), Value(1.0)), Value(m3_42771), mat5_42772, ({ const Value t90943 = K_42766; ({ const Value t90944[] = {get(K_42766, NM(195), SITE(59392)), Value(0.5)}; invoke(t90943, NM(188), SITE(59393), t90944, uint32_t(2)); }); }), Value(function(w6336, "r", 1, {sd_42773, Value(reinterpret_cast<uint64_t>(e_42774), 0)}, 2))}), undefined);
if ((({ Value t90947 = ({ const Value t90945 = P14_42776; ({ const Value t90946[] = {Value(0.0)}; invoke(t90945, NM(76), SITE(59394), t90946, uint32_t(1)); }); }); less(t90947, Value((num(get(get(K_42766, NM(204), SITE(59395)), NM(0), SITE(59396))) - 50.0)), 0); }) || ({ Value t90950 = ({ const Value t90948 = P14_42776; ({ const Value t90949[] = {Value(0.0)}; invoke(t90948, NM(76), SITE(59397), t90949, uint32_t(1)); }); }); less(t90950, add(get(K_42766, NM(264), SITE(59398)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t90951[] = {sd_42773, e_42774->v, Value(43.0)}; call(G.hash_29, undefined, t90951, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t90952 = P14_42776; ({ const Value t90953[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t90954[] = {sd_42773, e_42774->v, Value(44.0)}; call(G.hash_29, undefined, t90954, uint32_t(3)); }))))), TX(70), Value(double(i32(num(e_42774->v)) & i32(7.0)))}; invoke(t90952, NM(221), SITE(59399), t90953, uint32_t(5)); }); });
} else {
{
(void)({ const Value t90955 = P14_42776; ({ const Value t90956[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t90955, NM(205), SITE(59400), t90956, uint32_t(3)); }); });
(void)({ const Value t90957 = P14_42776; ({ const Value t90958[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t90957, NM(204), SITE(59401), t90958, uint32_t(5)); }); });
(void)({ const Value t90959 = P14_42776; ({ const Value t90960[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM3_262, Value(1.0), Value(0.4)}; invoke(t90959, NM(217), SITE(59402), t90960, uint32_t(6)); }); });
(void)({ const Value t90961 = P14_42776; ({ const Value t90962[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM3_262, Value(0.3), Value(0.4)}; invoke(t90961, NM(219), SITE(59403), t90962, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K_42766, NM(190), SITE(59404)), NM(321), SITE(59405)), Value((-16.0)), 1) || less(get(K_42766, NM(68), SITE(59406)), Value(17.0), 1))) {
{ double e_42778 = 0.0;
for (; ({ double t90964 = e_42778; (t90964 < (num(wide3_42769) / 9.0)); }); (e_42778 = (e_42778 + 1.0))) {
{
Value v_42779 = ({ const Value t90965[] = {K_42766, Value((14.0 + (8.0 * num(({ const Value t90966[] = {sd_42773, Value(e_42778), Value(45.0)}; call(G.hash_29, undefined, t90966, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t90967[] = {sd_42773, Value(e_42778), Value(46.0)}; call(G.hash_29, undefined, t90967, uint32_t(3)); })) * 2.0))}; call(G.toFro_269, undefined, t90965, uint32_t(4)); }); double go4_42780 = Jmod(e_42778, 3.0); Value X_42781 = ({ double t90970 = ({ double t90969 = ({ Value t90968 = get(i_42767, NM(81), SITE(59407)); (num(t90968) - (num(wide3_42769) / 2.0)); }); (t90969 + ((e_42778 + 0.5) * 9.0)); }); add(Value(t90970), (truthy(go4_42780) ? get(v_42779, NM(0), SITE(59408)) : Value(0.0))); });
(void)({ const Value t90971 = K_42766; ({ const Value t90972[] = {X_42781, Value(({ double t90974 = (num(z_42768) - 2.0); (t90974 - (2.0 * num(({ const Value t90973[] = {sd_42773, Value(e_42778), Value(47.0)}; call(G.hash_29, undefined, t90973, uint32_t(3)); })))); })), ({ Obj* t90975 = object(4); copyInto(t90975, ({ const Value t90976 = K_42766; ({ const Value t90977[] = {Value(double(i32(num(add(sd_42773, Value((e_42778 * 7.0))))) & i32(4095.0)))}; invoke(t90976, NM(323), SITE(59409), t90977, uint32_t(1)); }); })); t90975->put(NM(85), get(v_42779, NM(85), SITE(59410))); t90975->put(NM(79), (truthy(go4_42780) ? get(v_42779, NM(1204), SITE(59411)) : ({ 0.0; undefined; }))); t90975->put(NM(10), ({ const Value t90979 = ({ Value t90978 = listed({Value(0.0), TX(308), TX(1955), Value(0.0), TX(606)}); element(t90978, Jmod(e_42778, 5.0)); }); truthy(t90979) ? t90979 : ({ 0.0; undefined; }); })); Value{t90975}; })}; invoke(t90971, NM(96), SITE(59412), t90972, uint32_t(3)); }); });
}
} }
}
(void)({ Value t90981; t90981 = ({ const Value t90982 = more7_42770; if (t90982.none()) goto L90980; ({ const Value t90983[] = {Value((num(z_42768) - 5.0))}; call(t90982, undefined, t90983, uint32_t(1)); }); }); L90980: t90981; });
return undefined;
}
// langlauf 12100
Value w6442(const Call& c) { Globals& G = *now_; (void)c;     Value K_43500 = c[0]; Value q2_43501 = c[1]; Value T4_43502 = c[2]; 
const Value t92945 = K_43500; needObject(t92945); Value c2_43503 = get(t92945, NM(99), SITE(60800)); Value css11_43504 = get(t92945, NM(188), SITE(60801)); Value L2_43505 = get(t92945, NM(190), SITE(60802));
{ double j_43506 = 0.0;
for (; ({ double t92949 = j_43506; (t92949 < (2.0 + (num(({ const Value t92947 = T4_43502; ({ const Value t92948[] = {Value(1.0)}; invoke(t92947, NM(97), SITE(60803), t92948, uint32_t(1)); }); })) * 3.0))); }); (j_43506 = (j_43506 + 1.0))) {
{
Value a2_43507 = ({ const Value t92950[] = {K_43500, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t92951 = T4_43502; ({ const Value t92952[] = {Value(j_43506)}; invoke(t92951, NM(97), SITE(60804), t92952, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t92953 = T4_43502; ({ const Value t92954[] = {Value((j_43506 + 4.0))}; invoke(t92953, NM(97), SITE(60805), t92954, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t92950, uint32_t(5)); }); Value X_43508 = ({ Value t92955 = get(q2_43501, NM(81), SITE(60806)); add(t92955, get(a2_43507, NM(0), SITE(60807))); }); const Value t92958 = listOf(({ const Value t92956 = T4_43502; ({ const Value t92957[] = {X_43508}; invoke(t92956, NM(6), SITE(60808), t92957, uint32_t(1)); }); })); Value x_43509 = element(t92958, 0.0); Value y_43510 = element(t92958, 1.0); Value m3_43511 = get(T4_43502, NM(191), SITE(60809));
(void)({ const Value t92959 = K_43500; ({ const Value t92960[] = {X_43508, get(q2_43501, NM(74), SITE(60810)), ({ Obj* t92961 = object(7); copyInto(t92961, ({ const Value t92962 = K_43500; ({ const Value t92963[] = {({ Value t92964 = get(q2_43501, NM(78), SITE(60811)); add(t92964, Value(j_43506)); })}; invoke(t92962, NM(323), SITE(60812), t92963, uint32_t(1)); }); })); t92961->put(NM(79), Value((num(get(a2_43507, NM(1204), SITE(60813))) * 1.15))); t92961->put(NM(85), get(a2_43507, NM(85), SITE(60814))); t92961->put(NM(10), TX(602)); t92961->put(NM(115), Value(3.0)); t92961->put(NM(116), ({ Value t92966 = G.HATS_424; element(t92966, Jmod(double(i32(num(({ Value t92965 = get(q2_43501, NM(78), SITE(60815)); add(t92965, Value(j_43506)); }))) & i32(7.0)), 5.0)); })); t92961->put(NM(119), get(({ const Value t92967 = K_43500; ({ const Value t92968[] = {({ Value t92969 = get(q2_43501, NM(78), SITE(60816)); add(t92969, Value(j_43506)); })}; invoke(t92967, NM(323), SITE(60817), t92968, uint32_t(1)); }); }), NM(102), SITE(60818))); Value{t92961}; })}; invoke(t92959, NM(96), SITE(60819), t92960, uint32_t(3)); }); });
(void)({ const Value t92975 = ({ const Value t92970[] = {({ const Value t92971 = K_43500; ({ const Value t92972[] = {({ const Value t92973 = L2_43505; ({ const Value t92974[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t92973, NM(229), SITE(60820), t92974, uint32_t(1)); }); }), get(L2_43505, NM(195), SITE(60821)), Value(0.2)}; invoke(t92971, NM(189), SITE(60822), t92972, uint32_t(3)); }); })}; call(css11_43504, undefined, t92970, uint32_t(1)); }); set(c2_43503, NM(131), t92975, SITE(60823)); t92975; });
(void)({ const double t92976 = Jmax(1.0, (0.06 * num(m3_43511))); set(c2_43503, NM(135), Value(t92976), SITE(60824)); t92976; });
(void)({ const Value t92977 = c2_43503; invoke(t92977, NM(132), SITE(60825), nullptr, uint32_t(0)); });
(void)({ const Value t92978 = c2_43503; ({ const Value t92979[] = {Value((num(x_43509) - (0.9 * num(m3_43511)))), add(y_43510, Value(0.5))}; invoke(t92978, NM(139), SITE(60826), t92979, uint32_t(2)); }); });
(void)({ const Value t92980 = c2_43503; ({ const Value t92981[] = {add(x_43509, Value((0.9 * num(m3_43511)))), add(y_43510, Value(0.5))}; invoke(t92980, NM(138), SITE(60827), t92981, uint32_t(2)); }); });
(void)({ const Value t92982 = c2_43503; invoke(t92982, NM(136), SITE(60828), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// sleigh 12173
Value w6445(const Call& c) { Globals& G = *now_; (void)c;     Value K_43540 = c[0]; Value q2_43541 = c[1]; Value T4_43542 = c[2]; 
Value a2_43543 = ({ const Value t93085[] = {K_43540, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t93086 = T4_43542; ({ const Value t93087[] = {Value(1.0)}; invoke(t93086, NM(97), SITE(60904), t93087, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93085, uint32_t(5)); }); Value X_43544 = ({ Value t93088 = get(q2_43541, NM(81), SITE(60905)); add(t93088, get(a2_43543, NM(0), SITE(60906))); }); Value d_43545 = get(a2_43543, NM(85), SITE(60907)); const Value t93089 = K_43540; needObject(t93089); Value c2_43546 = get(t93089, NM(99), SITE(60908)); const Value t93090 = T4_43542; needObject(t93090); Value m3_43547 = get(t93090, NM(191), SITE(60909)); const Value t93093 = listOf(({ const Value t93091 = T4_43542; ({ const Value t93092[] = {Value((num(X_43544) - (num(d_43545) * 3.2)))}; invoke(t93091, NM(6), SITE(60910), t93092, uint32_t(1)); }); })); Value x_43548 = element(t93093, 0.0); Value y_43549 = element(t93093, 1.0);
(void)({ const Value t93094 = K_43540; ({ const Value t93095[] = {TX(958), X_43544, get(q2_43541, NM(74), SITE(60911)), made(SHAPE(383), {d_43545, Value((num(get(a2_43543, NM(1204), SITE(60912))) * 1.6)), TX(6036), get(K_43540, NM(94), SITE(60913))})}; invoke(t93094, NM(914), SITE(60914), t93095, uint32_t(4)); }); });
(void)({ const Value t93096 = c2_43546; invoke(t93096, NM(54), SITE(60915), nullptr, uint32_t(0)); });
(void)({ const Value t93097 = c2_43546; invoke(t93097, NM(132), SITE(60916), nullptr, uint32_t(0)); });
(void)({ const Value t93098 = c2_43546; ({ const Value t93099[] = {Value((num(x_43548) - (4.0 * num(m3_43547)))), Value((num(y_43549) - (4.0 * num(m3_43547)))), Value((8.0 * num(m3_43547))), Value((3.5 * num(m3_43547)))}; invoke(t93098, NM(227), SITE(60917), t93099, uint32_t(4)); }); });
(void)({ const Value t93100 = c2_43546; invoke(t93100, NM(254), SITE(60918), nullptr, uint32_t(0)); });
for (Walk t93101(listed({Value((-0.7)), Value(0.5)})); t93101.next();) { Value e_43550 = t93101.now();
(void)({ const Value t93102 = K_43540; ({ const Value t93103[] = {Value((num(X_43544) - (num(d_43545) * (3.2 - num(e_43550))))), get(q2_43541, NM(74), SITE(60919)), ({ Obj* t93104 = object(6); copyInto(t93104, ({ const Value t93105 = K_43540; ({ const Value t93106[] = {({ Value t93107 = get(q2_43541, NM(78), SITE(60920)); add(t93107, Value((less(e_43550, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t93105, NM(323), SITE(60921), t93106, uint32_t(1)); }); })); t93104->put(NM(84), TX(847)); t93104->put(NM(85), d_43545); t93104->put(NM(115), Value(3.0)); t93104->put(NM(116), ({ Value t93108 = G.HATS_424; element(t93108, (less(e_43550, Value(0.0), 1) ? 1.0 : 3.0)); })); t93104->put(NM(107), Value(0.95)); Value{t93104}; })}; invoke(t93102, NM(96), SITE(60922), t93103, uint32_t(3)); }); });
}
(void)({ const Value t93109 = c2_43546; invoke(t93109, NM(61), SITE(60923), nullptr, uint32_t(0)); });
(void)({ const Value t93110 = get(T4_43542, NM(196), SITE(60924)); set(c2_43546, NM(131), t93110, SITE(60925)); t93110; });
(void)({ const double t93111 = 1.0; set(c2_43546, NM(135), Value(t93111), SITE(60926)); t93111; });
(void)({ const Value t93114 = ({ const Value t93112 = T4_43542; ({ const Value t93113[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t93112, NM(134), SITE(60927), t93113, uint32_t(1)); }); }); set(c2_43546, NM(49), t93114, SITE(60928)); t93114; });
(void)({ const Value t93115 = c2_43546; invoke(t93115, NM(132), SITE(60929), nullptr, uint32_t(0)); });
(void)({ const Value t93116 = c2_43546; ({ const Value t93117[] = {Value((num(x_43548) - ((num(d_43545) * 1.5) * num(m3_43547)))), Value((num(y_43549) - (1.3 * num(m3_43547))))}; invoke(t93116, NM(139), SITE(60930), t93117, uint32_t(2)); }); });
(void)({ const Value t93118 = c2_43546; ({ const Value t93119[] = {Value((num(x_43548) - ((num(d_43545) * 1.4) * num(m3_43547)))), Value((num(y_43549) - (0.35 * num(m3_43547)))), x_43548, Value((num(y_43549) - (0.4 * num(m3_43547))))}; invoke(t93118, NM(322), SITE(60931), t93119, uint32_t(4)); }); });
(void)({ const Value t93120 = c2_43546; ({ const Value t93121[] = {add(x_43548, Value(((num(d_43545) * 1.1) * num(m3_43547)))), Value((num(y_43549) - (0.45 * num(m3_43547))))}; invoke(t93120, NM(138), SITE(60932), t93121, uint32_t(2)); }); });
(void)({ const Value t93122 = c2_43546; ({ const Value t93123[] = {add(x_43548, Value(((num(d_43545) * 1.3) * num(m3_43547)))), Value((num(y_43549) - (1.05 * num(m3_43547))))}; invoke(t93122, NM(138), SITE(60933), t93123, uint32_t(2)); }); });
(void)({ const Value t93124 = c2_43546; ({ const Value t93125[] = {add(x_43548, Value(((num(d_43545) * 0.4) * num(m3_43547)))), Value((num(y_43549) - (0.8 * num(m3_43547))))}; invoke(t93124, NM(138), SITE(60934), t93125, uint32_t(2)); }); });
(void)({ const Value t93126 = c2_43546; ({ const Value t93127[] = {Value((num(x_43548) - ((num(d_43545) * 0.6) * num(m3_43547)))), Value((num(y_43549) - (0.8 * num(m3_43547))))}; invoke(t93126, NM(138), SITE(60935), t93127, uint32_t(2)); }); });
(void)({ const Value t93128 = c2_43546; invoke(t93128, NM(137), SITE(60936), nullptr, uint32_t(0)); });
(void)({ const Value t93129 = c2_43546; invoke(t93129, NM(134), SITE(60937), nullptr, uint32_t(0)); });
(void)({ const Value t93130 = c2_43546; invoke(t93130, NM(136), SITE(60938), nullptr, uint32_t(0)); });
(void)({ const Value t93131 = c2_43546; invoke(t93131, NM(132), SITE(60939), nullptr, uint32_t(0)); });
(void)({ const Value t93132 = c2_43546; ({ const Value t93133[] = {Value((num(x_43548) - ((num(d_43545) * 1.5) * num(m3_43547)))), y_43549}; invoke(t93132, NM(139), SITE(60940), t93133, uint32_t(2)); }); });
(void)({ const Value t93134 = c2_43546; ({ const Value t93135[] = {add(x_43548, Value(((num(d_43545) * 1.3) * num(m3_43547)))), y_43549}; invoke(t93134, NM(138), SITE(60941), t93135, uint32_t(2)); }); });
(void)({ const Value t93136 = c2_43546; ({ const Value t93137[] = {add(x_43548, Value(((num(d_43545) * 1.8) * num(m3_43547)))), Value((num(y_43549) - (0.1 * num(m3_43547)))), add(x_43548, Value(((num(d_43545) * 1.7) * num(m3_43547)))), Value((num(y_43549) - (0.6 * num(m3_43547))))}; invoke(t93136, NM(322), SITE(60942), t93137, uint32_t(4)); }); });
for (Walk t93138(listed({Value((-0.9)), Value(0.7)})); t93138.next();) { Value e_43551 = t93138.now();
{
(void)({ const Value t93139 = c2_43546; ({ const Value t93140[] = {add(x_43548, Value(((num(d_43545) * num(e_43551)) * num(m3_43547)))), y_43549}; invoke(t93139, NM(139), SITE(60943), t93140, uint32_t(2)); }); });
(void)({ const Value t93141 = c2_43546; ({ const Value t93142[] = {add(x_43548, Value(((num(d_43545) * num(e_43551)) * num(m3_43547)))), Value((num(y_43549) - (0.45 * num(m3_43547))))}; invoke(t93141, NM(138), SITE(60944), t93142, uint32_t(2)); }); });
}
}
(void)({ const Value t93143 = c2_43546; ({ const Value t93144[] = {add(x_43548, Value(((num(d_43545) * 1.2) * num(m3_43547)))), Value((num(y_43549) - (0.6 * num(m3_43547))))}; invoke(t93143, NM(139), SITE(60945), t93144, uint32_t(2)); }); });
(void)({ const Value t93145 = c2_43546; ({ const Value t93146[] = {add(x_43548, Value(((num(d_43545) * 3.6) * num(m3_43547)))), Value((num(y_43549) - (1.05 * num(m3_43547))))}; invoke(t93145, NM(138), SITE(60946), t93146, uint32_t(2)); }); });
(void)({ const Value t93147 = c2_43546; invoke(t93147, NM(136), SITE(60947), nullptr, uint32_t(0)); });
return undefined;
}
// pil 13482
Value f6522(double a2_44220, double w_44221, double h4_44222, double s2_44223, Value P14_44217, Value rock2_44218, Value K_44214) { Globals& G = *now_; 
Value l_44224 = listed({listed({Value((a2_44220 - (w_44221 * 0.55))), Value((-10.0))})}); double n3_44225 = 7.0;
{ double e_44227 = 0.0;
for (; (e_44227 <= n3_44225); (e_44227 = (e_44227 + 1.0))) {
(void)({ const Value t95265 = l_44224; ({ const Value t95266[] = {listed({Value((a2_44220 - (w_44221 * (0.42 + (0.1 * num(({ const Value t95267[] = {Value(s2_44223), Value(e_44227)}; call(G.hash_29, undefined, t95267, uint32_t(2)); }))))))), Value(((h4_44222 * e_44227) / n3_44225))})}; invoke(t95265, NM(5), SITE(62371), t95266, uint32_t(1)); }); });
} }
(void)({ const Value t95268 = l_44224; ({ const Value t95269[] = {listed({Value((a2_44220 - (w_44221 * 0.28))), Value((h4_44222 + 2.0))}), listed({Value((a2_44220 + (w_44221 * 0.2))), Value((h4_44222 + 3.0))})}; invoke(t95268, NM(5), SITE(62372), t95269, uint32_t(2)); }); });
{ double e_44228 = n3_44225;
for (; (e_44228 >= 0.0); (e_44228 = (e_44228 - 1.0))) {
(void)({ const Value t95271 = l_44224; ({ const Value t95272[] = {listed({Value((a2_44220 + (w_44221 * (0.4 + (0.12 * num(({ const Value t95273[] = {Value(s2_44223), Value(e_44228), Value(1.0)}; call(G.hash_29, undefined, t95273, uint32_t(3)); }))))))), Value(((h4_44222 * e_44228) / n3_44225))})}; invoke(t95271, NM(5), SITE(62373), t95272, uint32_t(1)); }); });
} }
(void)({ const Value t95274 = l_44224; ({ const Value t95275[] = {listed({Value((a2_44220 + (w_44221 * 0.6))), Value((-10.0))})}; invoke(t95274, NM(5), SITE(62374), t95275, uint32_t(1)); }); });
(void)({ const Value t95276 = P14_44217; ({ const Value t95277[] = {l_44224, rock2_44218}; invoke(t95276, NM(203), SITE(62375), t95277, uint32_t(2)); }); });
Value q2_44226 = Value(array());
{ double e_44229 = 1.0;
for (; (e_44229 < 6.0); (e_44229 = (e_44229 + 1.0))) {
(void)({ const Value t95279 = q2_44226; ({ const Value t95280[] = {listed({listed({Value((a2_44220 - (w_44221 * 0.42))), Value(((h4_44222 * e_44229) / 6.0))}), listed({Value((a2_44220 + (w_44221 * (0.1 + (0.3 * num(({ const Value t95281[] = {Value(s2_44223), Value(e_44229), Value(2.0)}; call(G.hash_29, undefined, t95281, uint32_t(3)); }))))))), Value((((h4_44222 * e_44229) / 6.0) + 0.6))})})}; invoke(t95279, NM(5), SITE(62376), t95280, uint32_t(1)); }); });
} }
for (Walk t95282(listed({Value((-0.12)), Value(0.16)})); t95282.next();) { Value u_44230 = t95282.now();
(void)({ const Value t95283 = q2_44226; ({ const Value t95284[] = {listed({listed({Value((a2_44220 + (w_44221 * num(u_44230)))), Value((h4_44222 * 0.96))}), listed({Value((a2_44220 + ((w_44221 * num(u_44230)) * 1.2))), Value((h4_44222 * 0.2))})})}; invoke(t95283, NM(5), SITE(62377), t95284, uint32_t(1)); }); });
}
(void)({ const Value t95285 = P14_44217; ({ const Value t95286[] = {q2_44226, ({ const Value t95287 = K_44214; ({ const Value t95288[] = {G.BLACK2_263, Value(0.3)}; invoke(t95287, NM(188), SITE(62378), t95288, uint32_t(2)); }); }), Value(0.8)}; invoke(t95285, NM(205), SITE(62379), t95286, uint32_t(3)); }); });
(void)({ const Value t95289 = P14_44217; ({ const Value t95290[] = {listed({listed({Value((a2_44220 + (w_44221 * 0.16))), Value((h4_44222 + 2.0))}), listed({Value((a2_44220 + (w_44221 * 0.4))), Value(h4_44222)}), listed({Value((a2_44220 + (w_44221 * 0.5))), Value(0.0)}), listed({Value((a2_44220 + (w_44221 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t95289, NM(210), SITE(62380), t95290, uint32_t(2)); }); });
(void)({ const Value t95291 = P14_44217; ({ const Value t95292[] = {Value((a2_44220 - (w_44221 * 0.1))), Value((h4_44222 + 1.0)), Value(7.0), TX(90), Value(double(i32(s2_44223) & i32(3.0)))}; invoke(t95291, NM(221), SITE(62381), t95292, uint32_t(5)); }); });
return undefined;
}
// function 14874
Value w6637(const Call& c) { Globals& G = *now_; (void)c;   const Value k_44970 = c.fn->held_()[0];  Value K_44971 = c[0]; Value i_44972 = c[1]; Value T4_44973 = c[2]; 
if (less(({ const Value t97227[] = {K_44971, i_44972}; call(G.inPit_483, undefined, t97227, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t97228 = G.sights2_436; const Value t97229 = element(t97228, k_44970); ({ const Value t97230[] = {K_44971, i_44972, T4_44973}; call(t97229, t97228, t97230, uint32_t(3)); }); });
} else {
(void)({ const Value t97231 = G.sights2_436; ({ Arr* t97232 = array(2); t97232->push(K_44971); spread(t97232, ({ const Value t97233[] = {K_44971, i_44972, T4_44973, Value((104.0 + (40.0 * num(({ const Value t97234 = T4_44973; ({ const Value t97235[] = {Value(40.0)}; invoke(t97234, NM(97), SITE(63557), t97235, uint32_t(1)); }); })))))}; call(G.move_481, undefined, t97233, uint32_t(4)); })); const Value t97232r = invoke(t97231, NM(2485), SITE(63558), t97232->a, uint32_t(t97232->n)); keep(t97232); t97232r; }); });
}
return undefined;
}
// snackstand 15771
Value w6705(const Call& c) { Globals& G = *now_; (void)c;     Value K_45278 = c[0]; Value q2_45279 = c[1]; Value T4_45280 = c[2]; 
Value P14_45281 = f89(K_45278, T4_45280, undefined);
(void)({ const Value t97915 = T4_45280; ({ const Value t97916[] = {get(T4_45280, NM(0), SITE(63978)), get(T4_45280, NM(33), SITE(63979)), Value(2.6)}; invoke(t97915, NM(281), SITE(63980), t97916, uint32_t(3)); }); });
(void)({ const Value t97917 = P14_45281; ({ const Value t97918[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t97921 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t97921, double(i32((num(({ const Value t97919 = T4_45280; ({ const Value t97920[] = {Value(1.0)}; invoke(t97919, NM(97), SITE(63981), t97920, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t97917, NM(204), SITE(63982), t97918, uint32_t(5)); }); });
(void)({ const Value t97922 = P14_45281; ({ const Value t97923[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t97924 = K_45278; ({ const Value t97925[] = {({ const Value t97926 = K_45278; ({ const Value t97927[] = {({ const Value t97928 = get(K_45278, NM(190), SITE(63983)); ({ const Value t97929[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t97928, NM(229), SITE(63984), t97929, uint32_t(1)); }); }), G.WARM3_262, Value((0.85 * num(({ const Value t97930 = get(K_45278, NM(190), SITE(63985)); ({ const Value t97931[] = {({ const Value t97932 = T4_45280; ({ const Value t97933[] = {Value(2.0)}; invoke(t97932, NM(97), SITE(63986), t97933, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t97930, NM(171), SITE(63987), t97931, uint32_t(4)); }); }))))}; invoke(t97926, NM(189), SITE(63988), t97927, uint32_t(3)); }); })}; invoke(t97924, NM(188), SITE(63989), t97925, uint32_t(1)); }); })}; invoke(t97922, NM(204), SITE(63990), t97923, uint32_t(5)); }); });
(void)({ const Value t97934[] = {P14_45281, K_45278, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_45279, NM(78), SITE(63991))}; call(G.inside2_504, undefined, t97934, uint32_t(7)); });
(void)({ const Value t97935 = P14_45281; ({ const Value t97936[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t97935, NM(204), SITE(63992), t97936, uint32_t(5)); }); });
(void)({ const Value t97937 = P14_45281; ({ const Value t97938[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t97937, NM(204), SITE(63993), t97938, uint32_t(5)); }); });
(void)({ const Value t97939 = P14_45281; ({ const Value t97940[] = {TX(6105), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t97939, NM(60), SITE(63994), t97940, uint32_t(5)); }); });
(void)({ const Value t97941 = P14_45281; ({ const Value t97942[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P14_45281, NM(196), SITE(63995)), Value(1.4)}; invoke(t97941, NM(205), SITE(63996), t97942, uint32_t(3)); }); });
(void)({ const Value t97943 = P14_45281; ({ const Value t97944[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t97943, NM(220), SITE(63997), t97944, uint32_t(7)); }); });
for (Walk t97945(listed({Value(3.4), Value(5.0)})); t97945.next();) { Value a2_45282 = t97945.now();
{
(void)({ const Value t97946 = P14_45281; ({ const Value t97947[] = {listed({listed({listed({a2_45282, Value(0.0)}), listed({a2_45282, Value(1.05)})})}), get(P14_45281, NM(196), SITE(63998)), Value(1.1)}; invoke(t97946, NM(205), SITE(63999), t97947, uint32_t(3)); }); });
(void)({ const Value t97948 = P14_45281; ({ const Value t97949[] = {a2_45282, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t97948, NM(208), SITE(64000), t97949, uint32_t(5)); }); });
}
}
if ((less(get(get(K_45278, NM(190), SITE(64001)), NM(321), SITE(64002)), Value((-12.0)), 1) && less(get(get(K_45278, NM(91), SITE(64003)), NM(69), SITE(64004)), Value(0.4), 0))) {
{ double e_45283 = 0.0;
for (; (e_45283 < 5.0); (e_45283 = (e_45283 + 1.0))) {
(void)({ const Value t97951[] = {K_45278, q2_45279, ({ Value t97952 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t97952, e_45283); }), made(SHAPE(175), {Value((((e_45283 == 0.0) || (e_45283 > 2.0)) ? 1.0 : (-1.0))), ((e_45283 < 3.0) ? TX(606) : ({ 0.0; undefined; }))}), Value(e_45283)}; call(G.one2_498, undefined, t97951, uint32_t(5)); });
} }
}
return undefined;
}
// lane 19185
Value w6894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46023 = c[0]; 
return (equal(o_46023, get(self, NM(798), SITE(65629))) ? Value(({ Value t99917 = get(o_46023, NM(892), SITE(65621)); Jmax(num(t99917), num((less(get(o_46023, NM(892), SITE(65623)), Value(0.0), 0) ? get(o_46023, NM(892), SITE(65622)) : Value(0.0)))); })) : (less(get(o_46023, NM(85), SITE(65628)), Value(0.0), 1) ? get(o_46023, NM(6), SITE(65624)) : ({ Value t99918 = get(o_46023, NM(6), SITE(65625)); add(t99918, get(get(o_46023, NM(524), SITE(65626)), NM(191), SITE(65627))); })));
}
// function 19833
Value w6957(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_46394 = c[0]; 
return ({ const Value t100774 = self; ({ const Value t100775[] = {o_46394}; invoke(t100774, NM(537), SITE(66515), t100775, uint32_t(1)); }); });
}
// isMassif 21351
Value w7041(const Call& c) { (void)c;     Value land_47045 = c[0]; Value z_47046 = c[1]; 
return ({ Value t102925; t102925 = element(({ const Value t102926 = get(land_47045, NM(572), SITE(69097)); if (t102926.none()) goto L102924; get(t102926, NM(573), SITE(69098)); }), z_47046); L102924: t102925; });
}
// torque 21848
Value w7169(const Call& c) { Globals& G = *now_; (void)c;     Value t_47212 = c[0]; 
double u_47213 = (0.5 - (0.5 * num(({ const Value t103188[] = {Value((num(t_47212) * 3.0))}; call(G.cos2_669, undefined, t103188, uint32_t(1)); }))));
return made(SHAPE(1240), {Value(0.5), Value((0.2 + (0.1 * u_47213))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_47213)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// function 22847
Value w7195(const Call& c) { (void)c;     Value x_47328 = c[0]; Value i_47329 = c[1]; 
return glue({TX(2295), x_47328, TX(6185), add(x_47328, Value(0.06)), TX(6186), Value((num(x_47328) - 0.03)), TX(183), Value((0.56 + (0.05 * double(i32(num(i_47329)) & i32(1.0))))), TX(1501), add(x_47328, Value(0.14)), TX(6186), add(x_47328, Value(0.09)), TX(6187)});
}
// path 26205
Value w7310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_47790 = c[0]; Value z0_47791 = c[1]; Value x12_47792 = c[2]; Value z1_47793 = c[3]; 
Value G14_47794 = get(get(self, NM(571), SITE(69779)), NM(398), SITE(69780)); Value m3_47795 = get(G.IN_865, NM(836), SITE(69781)); Value out7_47796 = Value(array());
if (truthy(({ const Value t104263 = G14_47794; !truthy(t104263) ? t104263 : Value(((({ double t104261 = (num(z0_47791) - num(m3_47795)); (t104261 * (num(z1_47793) - num(m3_47795))); }) < 0.0) || less(({ const Value t104262[] = {Value((num(z0_47791) - num(m3_47795)))}; call(G.abs5_858, undefined, t104262, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_47797 = ({ const Value t104268 = element(({ const Value t104266 = ({ const Value t104264 = listed({x02_47790, x12_47792, get(get(self, NM(571), SITE(69782)), NM(827), SITE(69783)), Value((num(element(G14_47794, 0.0)) - 0.4)), add(element(G14_47794, 1.0), Value(0.4))}); ({ const Value t104265[] = {Value(function(w7311, "", 1, {G14_47794, self}, 2))}; invoke(t104264, NM(4), SITE(69784), t104265, uint32_t(1)); }); }); ({ const Value t104267[] = {Value(function(w7312, "", 2, {x02_47790, x12_47792}, 2))}; invoke(t104266, NM(21), SITE(69785), t104267, uint32_t(1)); }); }), 0.0); !t104268.none() ? t104268 : get(get(self, NM(571), SITE(69786)), NM(827), SITE(69787)); });
(void)({ const Value t104269 = out7_47796; ({ const Value t104270[] = {listed({c2_47797, z0_47791}), listed({c2_47797, z1_47793})}; invoke(t104269, NM(5), SITE(69788), t104270, uint32_t(2)); }); });
}
}
(void)({ const Value t104271 = out7_47796; ({ const Value t104272[] = {listed({x12_47792, z1_47793})}; invoke(t104271, NM(5), SITE(69789), t104272, uint32_t(1)); }); });
return ({ const Value t104273 = out7_47796; ({ const Value t104274[] = {Value(function(w7313, "", 1, {}, 2))}; invoke(t104273, NM(41), SITE(69790), t104274, uint32_t(1)); }); });
}
// shop 27039
Value w7361(const Call& c) { (void)c;     Value K_47955 = c[0]; Value i_47956 = c[1]; Value B8_47957 = c[2]; Value T4_47958 = c[3]; 
(void)({ const Value t104945 = B8_47957; ({ const Value t104946[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t104947 = T4_47958; ({ const Value t104948[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t104947, NM(601), SITE(70289), t104948, uint32_t(1)); }); })}; invoke(t104945, NM(227), SITE(70290), t104946, uint32_t(5)); }); });
(void)({ const Value t104949 = B8_47957; ({ const Value t104950[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t104951 = T4_47958; ({ const Value t104952[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t104951, NM(601), SITE(70291), t104952, uint32_t(1)); }); })}; invoke(t104949, NM(227), SITE(70292), t104950, uint32_t(5)); }); });
(void)({ const Value t104953 = T4_47958; ({ const Value t104954[] = {B8_47957}; invoke(t104953, NM(392), SITE(70293), t104954, uint32_t(1)); }); });
(void)({ const Value t104955 = B8_47957; ({ const Value t104956[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t104957 = T4_47958; ({ const Value t104958[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t104957, NM(601), SITE(70294), t104958, uint32_t(1)); }); })}; invoke(t104955, NM(242), SITE(70295), t104956, uint32_t(2)); }); });
for (Walk t104959(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t104959.next();) { Value x_47959 = t104959.now();
(void)({ const Value t104960 = B8_47957; ({ const Value t104961[] = {Value((num(x_47959) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t104962 = T4_47958; ({ const Value t104963[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t104962, NM(601), SITE(70296), t104963, uint32_t(1)); }); })}; invoke(t104960, NM(227), SITE(70297), t104961, uint32_t(5)); }); });
}
(void)({ const Value t104964 = B8_47957; ({ const Value t104965[] = {TX(6214), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t104966 = K_47955; ({ const Value t104967[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t104966, NM(188), SITE(70298), t104967, uint32_t(2)); }); }), Value(700.0)}; invoke(t104964, NM(60), SITE(70299), t104965, uint32_t(6)); }); });
(void)({ const Value t104968 = B8_47957; ({ const Value t104969[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t104970 = T4_47958; ({ const Value t104971[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t104970, NM(601), SITE(70300), t104971, uint32_t(1)); }); })}; invoke(t104968, NM(227), SITE(70301), t104969, uint32_t(5)); }); });
return undefined;
}
// steps 27761
Value w7416(const Call& c) { (void)c;     Value who4_48178 = c[0]; Value list4_48179 = c[1]; Value t105750 = c[2]; if (t105750.undef()) t105750 = Value(object()); Value o_48180 = t105750; 
return Value(function(w7417, "", 1, {who4_48178, o_48180, list4_48179}, 0));
}
// leave 34059
Value w7639(const Call& c) { (void)c; Value self = c.self;  const Value g_48836 = c.fn->held_()[0]; const Value L2_48837 = c.fn->held_()[1];   
(void)({ const bool t109219 = false; set(g_48836, NM(474), Value(t109219), SITE(73721)); t109219; });
(void)({ const Value t109220 = get(g_48836, NM(93), SITE(73722)); set(g_48836, NM(82), t109220, SITE(73723)); t109220; });
(void)({ const Value t109221 = L2_48837; ({ const Value t109222[] = {TX(6266), Value((-16.0)), self, Value(0.8)}; invoke(t109221, NM(870), SITE(73724), t109222, uint32_t(4)); }); });
return undefined;
}
// inside 34507
Value w7715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49098 = c[0]; Value z_49099 = c[1]; 
Value P14_49100 = get(get(self, NM(897), SITE(74481)), NM(81), SITE(74482));
return ({ const Value t109966 = ({ const Value t109964 = get(get(self, NM(1370), SITE(74483)), NM(156), SITE(74484)); ({ const Value t109965[] = {Value(function(w7716, "", 1, {x_49098, P14_49100, z_49099}, 2))}; invoke(t109964, NM(326), SITE(74485), t109965, uint32_t(1)); }); }); truthy(t109966) ? t109966 : null; });
}
// gasflask 34751
Value w7759(const Call& c) { Globals& G = *now_; (void)c;     Value K_49267 = c[0]; Value a2_49268 = c[1]; Value x_49269 = c[2]; Value y_49270 = c[3]; Value m3_49271 = c[4]; Value t_49272 = c[5]; Value line8_49273 = c[6]; 
Value P14_49274 = ({ const Value t110319[] = {K_49267, a2_49268, x_49269, y_49270, m3_49271, line8_49273}; call(G.pen2_997, undefined, t110319, uint32_t(6)); });
(void)({ const Value t110320 = P14_49274; ({ const Value t110321[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t110322[] = {({ const Value t110323 = get(a2_49268, NM(121), SITE(74719)); truthy(t110323) ? t110323 : TX(6279); })}; call(t_49272, undefined, t110322, uint32_t(1)); })}; invoke(t110320, NM(242), SITE(74720), t110321, uint32_t(2)); }); });
(void)({ const Value t110324 = P14_49274; ({ const Value t110325[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t110326[] = {TX(6280)}; call(t_49272, undefined, t110326, uint32_t(1)); })}; invoke(t110324, NM(204), SITE(74721), t110325, uint32_t(5)); }); });
(void)({ const Value t110327 = P14_49274; ({ const Value t110328[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t110329[] = {TX(6281)}; call(t_49272, undefined, t110329, uint32_t(1)); }), Value(0.07)}; invoke(t110327, NM(195), SITE(74722), t110328, uint32_t(3)); }); });
return undefined;
}
// draw 37938
Value w7907(const Call& c) { (void)c;     Value x_50210 = c[0]; Value w_50211 = c[1]; Value h4_50212 = c[2]; Value r_50213 = c[3]; 
(void)({ const Value t112206 = TX(6371); set(x_50210, NM(49), t112206, SITE(76024)); t112206; });
(void)({ const Value t112207 = x_50210; ({ const Value t112208[] = {Value(0.0), Value(0.0), w_50211, h4_50212}; invoke(t112207, NM(235), SITE(76025), t112208, uint32_t(4)); }); });
for (Walk t112209(listed({TX(6372), TX(6373), TX(6374)})); t112209.next();) { Value c2_50214 = t112209.now();
{ double i_50215 = 0.0;
for (; (i_50215 < 13.0); (i_50215 = (i_50215 + 1.0))) {
{
double X_50216 = (num(call(r_50213, undefined, nullptr, uint32_t(0))) * num(w_50211)); double Y_50217 = (num(call(r_50213, undefined, nullptr, uint32_t(0))) * num(h4_50212));
(void)({ const Value t112211 = c2_50214; set(x_50210, NM(49), t112211, SITE(76026)); t112211; });
(void)({ const Value t112212 = x_50210; invoke(t112212, NM(132), SITE(76027), nullptr, uint32_t(0)); });
{ double k_50218 = 0.0;
for (; (k_50218 <= 9.0); (k_50218 = (k_50218 + 1.0))) {
{
double a2_50219 = (k_50218 * 0.698); double R3_50220 = (num(h4_50212) * (0.1 + (0.16 * num(call(r_50213, undefined, nullptr, uint32_t(0))))));
if (truthy(k_50218)) { (void)({ const Value t112214 = x_50210; ({ const Value t112215[] = {Value((X_50216 + ((std::cos((a2_50219 - 0.35)) * R3_50220) * 2.6))), Value((Y_50217 + ((std::sin((a2_50219 - 0.35)) * R3_50220) * 1.1))), Value((X_50216 + ((std::cos(a2_50219) * R3_50220) * 1.8))), Value((Y_50217 + ((std::sin(a2_50219) * R3_50220) * 0.8)))}; invoke(t112214, NM(322), SITE(76028), t112215, uint32_t(4)); }); });
 } else { (void)({ const Value t112216 = x_50210; ({ const Value t112217[] = {Value((X_50216 + (R3_50220 * 1.8))), Value(Y_50217)}; invoke(t112216, NM(139), SITE(76029), t112217, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t112218 = x_50210; invoke(t112218, NM(134), SITE(76030), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// bezierCurveTo 41058
Value w7946(const Call& c) { (void)c;   Box* ox_50357 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_50358 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_50353 = c.fn->held_()[2]; const Value B8_50355 = c.fn->held_()[3]; const Value P14_50356 = c.fn->held_()[4];  Value a3_50378 = c[0]; Value b2_50379 = c[1]; Value c2_50380 = c[2]; Value d_50381 = c[3]; Value x_50382 = c[4]; Value y_50383 = c[5]; 
(void)({ Value t112564 = add(x_50382, ox_50357->v); f7943(t112564, add(y_50383, oy_50358->v), B8_50355, P14_50356); });
(void)({ const Value t112565 = p_50353; ({ const Value t112566[] = {add(a3_50378, ox_50357->v), add(b2_50379, oy_50358->v), add(c2_50380, ox_50357->v), add(d_50381, oy_50358->v), add(x_50382, ox_50357->v), add(y_50383, oy_50358->v)}; invoke(t112565, NM(334), SITE(76187), t112566, uint32_t(6)); }); });
return undefined;
}
// marks 43286
Value w8042(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_50720 = c[0]; 
return ({ const Value t113257 = self; ({ const Value t113258[] = {get(self, NM(1122), SITE(76717)), j_50720, Value(function(w8043, "", 0, {j_50720, self}, 2)), Value(160.0)}; invoke(t113257, NM(606), SITE(76718), t113258, uint32_t(4)); }); });
}
// function 43287
Value w8043(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_50720 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(32), SITE(76719)), NM(63), SITE(76720)))) {
return Value(array());
}
Value l_50721 = ({ const Value t113259 = self; ({ const Value t113260[] = {j_50720}; invoke(t113259, NM(998), SITE(76721), t113260, uint32_t(1)); }); });
for (Walk t113261(l_50721); t113261.next();) { Value m3_50722 = t113261.now();
for (Walk t113262(get(m3_50722, NM(571), SITE(76722))); t113262.next();) { Value p_50723 = t113262.now();
{
Value q2_50724 = ({ const Value t113263 = get(self, NM(32), SITE(76723)); ({ const Value t113264[] = {element(p_50723, 0.0)}; invoke(t113263, NM(87), SITE(76724), t113264, uint32_t(1)); }); });
(void)({ const Value t113270 = ({ const Value t113265[] = {element(p_50723, 1.0), Value((({ Value t113267 = ({ const Value t113266[] = {q2_50724}; call(G.nearOf_42, undefined, t113266, uint32_t(1)); }); (num(t113267) - G.OURS_33); }) - 0.05)), Value((({ Value t113269 = ({ const Value t113268[] = {q2_50724}; call(G.farOf_43, undefined, t113268, uint32_t(1)); }); (num(t113269) - G.OURS_33); }) + 0.05))}; call(G.clamp_25, undefined, t113265, uint32_t(3)); }); put(p_50723, Value(1.0), t113270); t113270; });
}
}
}
return l_50721;
}
// function 43525
Value w8083(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_50962 = c.fn->held_()[0]; const Value near11_50967 = c.fn->held_()[1]; const Value far6_50968 = c.fn->held_()[2]; const Value dirt2_50969 = c.fn->held_()[3]; const Value area5_50965 = c.fn->held_()[4]; const Value j_50961 = c.fn->held_()[5];  Value h4_50983 = c[0]; Value i_50984 = c[1]; 
Value X_50985 = add(S03_50962, Value(({ Value t113758 = ({ const Value t113757[] = {Value(0.0)}; call(h4_50983, undefined, t113757, uint32_t(1)); }); (num(t113758) * G.CELL7_1145); }))); Value o_50986 = ({ Value t113762 = listed({add(({ const Value t113759[] = {X_50985}; call(near11_50967, undefined, t113759, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t113760[] = {X_50985}; call(far6_50968, undefined, t113760, uint32_t(1)); })) - 0.6))}); element(t113762, double(i32((num(({ const Value t113761[] = {Value(1.0)}; call(h4_50983, undefined, t113761, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t113763[] = {X_50985}; call(dirt2_50969, undefined, t113763, uint32_t(1)); }))) {
{ double e_50987 = 0.0;
for (; (e_50987 < 3.0); (e_50987 = (e_50987 + 1.0))) {
(void)({ const Value t113765[] = {({ const Value t113766 = self; ({ const Value t113767[] = {add(X_50985, Value(({ double t113769 = (e_50987 - 1.0); (t113769 * (0.5 + (1.2 * num(({ const Value t113768[] = {Value(2.0)}; call(h4_50983, undefined, t113768, uint32_t(1)); }))))); }))), add(o_50986, Value(((num(({ const Value t113770 = self; ({ const Value t113771[] = {Value(210.0), add(Value((num(j_50961) * 8.0)), i_50984), Value(e_50987)}; invoke(t113770, NM(155), SITE(76871), t113771, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t113772 = self; ({ const Value t113773[] = {Value(211.0), add(Value((num(j_50961) * 8.0)), i_50984), Value(e_50987)}; invoke(t113772, NM(155), SITE(76872), t113773, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t113775 = ({ double t113774 = (num(j_50961) * 64.0); (t113774 + (num(i_50984) * 4.0)); }); (t113775 + e_50987); }))}; invoke(t113766, NM(1701), SITE(76873), t113767, uint32_t(5)); }); }), Value((truthy(double(i32(e_50987) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(184), {Value(0.3)})}; call(area5_50965, undefined, t113765, uint32_t(3)); });
} }
}
return undefined;
}
// function 44794
Value w8168(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51682 = c.fn->held_()[0]; const Value s1_51683 = c.fn->held_()[1]; const double sa_51680 = num(c.fn->held_()[2]); const double ca_51679 = num(c.fn->held_()[3]); const Value k_51681 = c.fn->held_()[4]; const Value s2_51675 = c.fn->held_()[5]; const Value ph_51676 = c.fn->held_()[6]; const double feather2_51684 = num(c.fn->held_()[7]);  Value U2_51685 = c[0]; Value Z5_51686 = c[1]; Value lod_51687 = c[2]; 
Value m3_51688 = ({ const Value t114672[] = {add(Value((num(U2_51685) * 0.1)), s0_51682), add(Value((num(Z5_51686) * 0.1)), s1_51683)}; call(G.fb_1196, undefined, t114672, uint32_t(2)); }); Value m22_51689 = ({ const Value t114673[] = {add(Value((num(U2_51685) * 0.5)), s1_51683), add(Value((num(Z5_51686) * 0.3)), s0_51682)}; call(G.fb_1196, undefined, t114673, uint32_t(2)); }); double y_51690 = ({ double t114674 = (num(U2_51685) * sa_51680); (t114674 + (num(Z5_51686) * ca_51679)); }); double x_51691 = (({ double t114676 = ({ double t114675 = (num(U2_51685) * ca_51679); (t114675 - (num(Z5_51686) * sa_51680)); }); (t114676 + (0.07 * num(m3_51688))); }) * num(k_51681));
double q2_51692 = 0.0;
{ double j_51693 = (-1.0);
for (; (j_51693 < 2.0); (j_51693 = (j_51693 + 1.0))) {
{
double i_51694 = (std::floor(x_51691) + j_51693); Value on13_51695 = ({ const Value t114678[] = {s2_51675, Value(31.0), Value(i_51694)}; call(G.hash_29, undefined, t114678, uint32_t(3)); });
if (less(on13_51695, Value(0.1), 0)) {
continue;
}
double e_51696 = (((x_51691 - i_51694) - 0.5) - (0.3 * (num(({ const Value t114679[] = {s2_51675, Value(33.0), Value(i_51694)}; call(G.hash_29, undefined, t114679, uint32_t(3)); })) - 0.5))); double wd_51697 = (0.13 + (0.15 * num(({ const Value t114680[] = {s2_51675, Value(32.0), Value(i_51694)}; call(G.hash_29, undefined, t114680, uint32_t(3)); })))); Value sh2_51698 = ({ Value t114683 = ({ const Value t114681[] = {Value((((y_51690 * 0.15) + (num(on13_51695) * 7.7)) + (0.12 * e_51696))), Value(({ double t114682 = (num(on13_51695) * 3.3); (t114682 + (num(ph_51676) * 0.003)); }))}; call(G.fb_1196, undefined, t114681, uint32_t(2)); }); add(t114683, Value((0.35 * num(m22_51689)))); }); Value bar3_51699 = ({ const Value t114684[] = {Value((((y_51690 + ((feather2_51684 * e_51696) * 0.7)) * 0.95) + (num(on13_51695) * 5.0))), add(Value((x_51691 * 0.1)), s1_51683)}; call(G.fb_1196, undefined, t114684, uint32_t(2)); }); Value th_51700 = ({ const Value t114685[] = {add(Value(((y_51690 + ((feather2_51684 * e_51696) * 1.2)) * 2.3)), on13_51695), add(Value((e_51696 * 0.3)), s0_51682)}; call(G.fb_1196, undefined, t114685, uint32_t(2)); }); double v_51701 = ((e_51696 + (0.1 * num(m22_51689))) / wd_51697);
(void)(q2_51692 = ({ double t114691 = q2_51692; (t114691 + ({ double t114690 = (std::exp((((-v_51701) * v_51701) * 1.1)) * num(({ const Value t114686[] = {sh2_51698, Value((-0.55)), Value(0.12)}; call(G.ease_28, undefined, t114686, uint32_t(3)); }))); (t114690 * num(({ const Value t114687[] = {Value(({ double t114689 = (0.62 + (num(({ const Value t114688[] = {Value(0.15), Value(0.85), lod_51687}; call(G.mix_26, undefined, t114688, uint32_t(3)); })) * num(bar3_51699))); (t114689 + ((0.6 * num(th_51700)) * num(lod_51687))); }))}; call(G.clamp_25, undefined, t114687, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1198 = Value((1.0 - std::exp(((-1.5) * q2_51692)))));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.2 * (1.0 - num(G.A_1198)))));
return undefined;
}
// low9 46194
Value w8224(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G14_51952 = num(c.fn->held_()[0]);  Value j_51956 = c[0]; 
Value v_51957 = ({ const Value t115544 = get(self, NM(2695), SITE(77840)); ({ const Value t115545[] = {j_51956}; invoke(t115544, NM(147), SITE(77841), t115545, uint32_t(1)); }); });
if (({ Value t115546 = v_51957; equal(t115546, ({ 0.0; undefined; })); })) {
{
(void)(v_51957 = Value(1000000000.0));
{ double q2_51958 = (-3000.0);
for (; (q2_51958 <= 3000.0); (void)(q2_51958 = (q2_51958 + 150.0))) {
(void)(v_51957 = Value(({ Value t115551 = v_51957; Jmin(num(t115551), num(({ const Value t115548 = get(self, NM(90), SITE(77842)); ({ const Value t115549[] = {Value(({ double t115550 = (num(j_51956) * G14_51952); (t115550 + q2_51958); }))}; invoke(t115548, NM(338), SITE(77843), t115549, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(2695), SITE(77844)), NM(148), SITE(77845)), Value(300.0), 1)) {
(void)({ const Value t115552 = get(self, NM(2695), SITE(77846)); invoke(t115552, NM(149), SITE(77847), nullptr, uint32_t(0)); });
}
(void)({ const Value t115553 = get(self, NM(2695), SITE(77848)); ({ const Value t115554[] = {j_51956, v_51957}; invoke(t115553, NM(150), SITE(77849), t115554, uint32_t(2)); }); });
}
}
return v_51957;
}
// edge5 46401
double f8231(double dir_52045, Value w_52030, Box* d_52032, Value top2_52033) { 
double x_52046 = 0.0;
while (((x_52046 < 110.0) && less(({ const Value t115928 = w_52030; ({ const Value t115929[] = {({ Value t115930 = get(d_52032->v, NM(81), SITE(78224)); add(t115930, Value((dir_52045 * x_52046))); })}; invoke(t115928, NM(338), SITE(78225), t115929, uint32_t(1)); }); }), top2_52033, 0))) {
(void)(x_52046 = (x_52046 + 2.0));
}
return x_52046;
}
// constructor 46552
Value w8251(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_52091 = c[0]; 
(void)({ const Value t116026 = view10_52091; set(self, NM(141), t116026, SITE(78308)); t116026; });
(void)({ const Value t116027 = get(view10_52091, NM(32), SITE(78309)); set(self, NM(32), t116027, SITE(78310)); t116027; });
(void)({ const Value t116028 = get(global(NM(39), SITE(78311)), NM(1275), SITE(78312)); set(self, NM(1274), t116028, SITE(78313)); t116028; });
(void)({ const Value t116029 = Value(array()); set(self, NM(156), t116029, SITE(78314)); t116029; });
(void)({ const Value t116030 = Value(object()); set(self, NM(2524), t116030, SITE(78315)); t116030; });
(void)({ const Value t116031 = construct(global(NM(369), SITE(78316)), nullptr, uint32_t(0)); set(self, NM(1949), t116031, SITE(78317)); t116031; });
(void)({ const Value t116032 = construct(global(NM(369), SITE(78318)), nullptr, uint32_t(0)); set(self, NM(2709), t116032, SITE(78319)); t116032; });
(void)({ const Value t116033 = Value(array()); set(self, NM(1423), t116033, SITE(78320)); t116033; });
(void)({ const Value t116034 = Value(array()); set(self, NM(1299), t116034, SITE(78321)); t116034; });
(void)({ const double t116035 = 0.0; set(self, NM(86), Value(t116035), SITE(78322)); t116035; });
return self;
}
// puff 47686
Value w8342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52619 = c[0]; Value x_52620 = c[1]; Value y_52621 = c[2]; Value m3_52622 = c[3]; Value d_52623 = c[4]; Value X_52624 = c[5]; Value B8_52625 = c[6]; 
Value p_52626 = ({ const Value t117684 = get(B8_52625, NM(571), SITE(79651)); truthy(t117684) ? t117684 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t117685 = get(self, NM(1010), SITE(79652)); ({ const Value t117686[] = {K_52619, add(x_52620, Value(((num(d_52623) * num(({ Value t117687 = element(p_52626, 0.0); add(t117687, Value((less(get(B8_52625, NM(401), SITE(79653)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_52622)))), Value((num(y_52621) - (num(add(element(p_52626, 1.0), Value(0.12))) * num(m3_52622)))), m3_52622, d_52623, Value((num(X_52624) * 3.1)), Value((less(get(B8_52625, NM(401), SITE(79654)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t117685, NM(2720), SITE(79655), t117686, uint32_t(7)); }); });
return undefined;
}
// function 47834
Value w8357(const Call& c) { (void)c;   const Value R3_52690 = c.fn->held_()[0];  Value i_52745 = c[0]; 
return element(get(R3_52690, NM(1354), SITE(79902)), i_52745);
}
// sky_ 48171
Value w8377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53067 = c[0]; 
const Value t118535 = K_53067; needObject(t118535); Value box10_53068 = get(t118535, NM(204), SITE(80412)); Value f3_53069 = get(t118535, NM(154), SITE(80413)); Value dz_53070 = get(t118535, NM(249), SITE(80414)); Value PX_53071 = get(t118535, NM(260), SITE(80415)); Value PY_53072 = get(t118535, NM(261), SITE(80416)); Value here3_53073 = get(t118535, NM(91), SITE(80417)); double E2_53074 = 26.0; Value own8_53075 = get(get(K_53067, NM(92), SITE(80418)), NM(81), SITE(80419)); Value g_53076 = ({ const Value t118536 = get(here3_53073, NM(364), SITE(80420)); truthy(t118536) ? t118536 : Value(0.0); }); Value c0_53077 = ({ const Value t118537[] = {get(K_53067, NM(81), SITE(80421)), Value(1.0)}; call(PX_53071, undefined, t118537, uint32_t(2)); }); Value o_53081 = made(SHAPE(1427), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1428), {Value(function(w8382, "more", 1, {box10_53068, f3_53069, Value(E2_53074)}, 2)), Value(function(w8383, "at", 6, {f3_53069, dz_53070, o_53081, PX_53071, box10_53068, PY_53072, here3_53073, g_53076, own8_53075, Value(E2_53074), K_53067, c0_53077, self}, 2))});
}
// function 54742
Value w8596(const Call& c) { (void)c;     Value a2_54619 = c[0]; 
return listed({listed({a2_54619, Value((-2.9))}), listed({add(a2_54619, Value(0.04)), Value((-1.75))})});
}
// H5 54912
Value f8612(double u_54678, Value K_54666, Value i_54667, double d_54669) { 
return add(add(({ const Value t122181 = get(K_54666, NM(62), SITE(82665)); ({ const Value t122182[] = {f8611(u_54678, i_54667, d_54669), Value(f8610(u_54678))}; invoke(t122181, NM(6), SITE(82666), t122182, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_54678 * 21.0))))));
}
// function 55012
Value w8622(const Call& c) { (void)c;   const double a2_54730 = num(c.fn->held_()[0]);  Value __54731 = c[0]; Value e_54732 = c[1]; 
return listed({listed({Value(((a2_54730 + 0.3) + (num(e_54732) * 0.3))), Value(0.0)}), listed({Value(((a2_54730 + 0.22) + (num(e_54732) * 0.31))), Value(1.74)})});
}
// function 55196
Value w8658(const Call& c) { (void)c;   const Value c2_54847 = c.fn->held_()[0];   
return ({ const Value t122574 = c2_54847; invoke(t122574, NM(134), SITE(82895), nullptr, uint32_t(0)); });
}
// function 55856
Value w8722(const Call& c) { Globals& G = *now_; (void)c;   const double t_55131 = num(c.fn->held_()[0]);  Value e_55134 = c[0]; 
double u_55135 = (t_55131 + ((num(e_55134) * G.TAU6_260) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_55135) * 0.75))), Value((1.5 - (std::sin(u_55135) * 0.75)))}), listed({Value((3.0 + (std::cos(u_55135) * 0.75))), Value((1.5 + (std::sin(u_55135) * 0.75)))})});
}
// milkbench 55927
Value w8731(const Call& c) { Globals& G = *now_; (void)c;     Value K_55178 = c[0]; Value q2_55179 = c[1]; Value T4_55180 = c[2]; 
Value P14_55181 = f89(K_55178, T4_55180, undefined);
(void)({ const Value t123099 = P14_55181; ({ const Value t123100[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t123099, NM(204), SITE(83253), t123100, uint32_t(5)); }); });
(void)({ const Value t123101 = P14_55181; ({ const Value t123102[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P14_55181, NM(196), SITE(83254)), Value(1.2)}; invoke(t123101, NM(205), SITE(83255), t123102, uint32_t(3)); }); });
{ double e_55182 = 0.0;
for (; (e_55182 < 3.0); (e_55182 = (e_55182 + 1.0))) {
{
(void)({ const Value t123104 = P14_55181; ({ const Value t123105[] = {Value(((-1.4) + (e_55182 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t123104, NM(215), SITE(83256), t123105, uint32_t(5)); }); });
(void)({ const Value t123106 = P14_55181; ({ const Value t123107[] = {Value(((-1.27) + (e_55182 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t123106, NM(204), SITE(83257), t123107, uint32_t(5)); }); });
}
} }
(void)({ const Value t123108 = P14_55181; ({ const Value t123109[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t123108, NM(204), SITE(83258), t123109, uint32_t(5)); }); });
(void)({ const Value t123110[] = {P14_55181, TX(6596), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_1542, undefined, t123110, uint32_t(7)); });
return undefined;
}
// glow 56622
Value w8798(const Call& c) { (void)c;     Value K_55438 = c[0]; Value x_55439 = c[1]; Value y_55440 = c[2]; Value r_55441 = c[3]; Value col_55442 = c[4]; Value a2_55443 = c[5]; 
if (less(a2_55443, Value(0.02), 0)) {
return undefined;
}
const Value t123675 = K_55438; needObject(t123675); Value c2_55444 = get(t123675, NM(99), SITE(83603)); Value g_55445 = ({ const Value t123676 = c2_55444; ({ const Value t123677[] = {x_55439, y_55440, Value(0.0), x_55439, y_55440, r_55441}; invoke(t123676, NM(236), SITE(83604), t123677, uint32_t(6)); }); });
(void)({ const Value t123678 = g_55445; ({ const Value t123679[] = {Value(0.0), ({ const Value t123680 = K_55438; ({ const Value t123681[] = {col_55442, a2_55443}; invoke(t123680, NM(188), SITE(83605), t123681, uint32_t(2)); }); })}; invoke(t123678, NM(226), SITE(83606), t123679, uint32_t(2)); }); });
(void)({ const Value t123682 = g_55445; ({ const Value t123683[] = {Value(0.4), ({ const Value t123684 = K_55438; ({ const Value t123685[] = {col_55442, Value((num(a2_55443) * 0.34))}; invoke(t123684, NM(188), SITE(83607), t123685, uint32_t(2)); }); })}; invoke(t123682, NM(226), SITE(83608), t123683, uint32_t(2)); }); });
(void)({ const Value t123686 = g_55445; ({ const Value t123687[] = {Value(1.0), ({ const Value t123688 = K_55438; ({ const Value t123689[] = {col_55442, Value(0.0)}; invoke(t123688, NM(188), SITE(83609), t123689, uint32_t(2)); }); })}; invoke(t123686, NM(226), SITE(83610), t123687, uint32_t(2)); }); });
(void)({ const Value t123690 = g_55445; set(c2_55444, NM(49), t123690, SITE(83611)); t123690; });
(void)({ const Value t123691 = c2_55444; ({ const Value t123692[] = {Value((num(x_55439) - num(r_55441))), Value((num(y_55440) - num(r_55441))), Value((num(r_55441) * 2.0)), Value((num(r_55441) * 2.0))}; invoke(t123691, NM(235), SITE(83612), t123692, uint32_t(4)); }); });
return undefined;
}
// rider4 57763
Value w8881(const Call& c) { Globals& G = *now_; (void)c;     Value K_55950 = c[0]; Value X_55951 = c[1]; Value z_55952 = c[2]; Value dir_55953 = c[3]; Value seed2_55954 = c[4]; Value walk4_55955 = c[5]; 
double m3_55956 = ({ Value t125272 = get(K_55950, NM(154), SITE(84560)); (num(t125272) / num(add(z_55952, get(K_55950, NM(249), SITE(84561))))); }); Value x_55957 = ({ const Value t125273 = K_55950; ({ const Value t125274[] = {X_55951, z_55952}; invoke(t125273, NM(260), SITE(84562), t125274, uint32_t(2)); }); }); Value y_55958 = ({ const Value t125275 = K_55950; ({ const Value t125276[] = {({ const Value t125277 = get(K_55950, NM(62), SITE(84563)); ({ const Value t125278[] = {X_55951, z_55952}; invoke(t125277, NM(6), SITE(84564), t125278, uint32_t(2)); }); }), z_55952}; invoke(t125275, NM(261), SITE(84565), t125276, uint32_t(2)); }); }); Value P14_55959 = ({ const Value t125279[] = {K_55950, x_55957, y_55958, Value(m3_55956), ({ const Value t125280 = K_55950; ({ const Value t125281[] = {get(K_55950, NM(195), SITE(84566)), Value(0.85)}; invoke(t125280, NM(188), SITE(84567), t125281, uint32_t(2)); }); }), dir_55953}; call(G.pen3_1569, undefined, t125279, uint32_t(6)); }); Value o_55960 = ({ const Value t125282 = K_55950; ({ const Value t125283[] = {seed2_55954}; invoke(t125282, NM(323), SITE(84568), t125283, uint32_t(1)); }); }); double bob_55962 = (equal(walk4_55955, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk4_55955) * 2.0)))); const Value t125284 = K_55950; needObject(t125284); Value c2_55963 = get(t125284, NM(99), SITE(84569));
(void)({ const Value t125285 = K_55950; ({ const Value t125286[] = {TX(1799), X_55951, z_55952, made(SHAPE(434), {dir_55953, walk4_55955, Value(((equal(walk4_55955, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K_55950, NM(94), SITE(84570))) * 0.13)), seed2_55954))) > 0.3)) ? 1.0 : 0.0)), ({ Value t125287 = listed({TX(6663), TX(423), TX(6664), TX(6665)}); element(t125287, Jmod(num(seed2_55954), 4.0)); }), TX(6666), add(Value((num(get(K_55950, NM(94), SITE(84571))) * 1.4)), seed2_55954)})}; invoke(t125285, NM(914), SITE(84572), t125286, uint32_t(4)); }); });
(void)({ const Value t125288 = TX(70); set(c2_55963, NM(130), t125288, SITE(84573)); t125288; });
Value leg3_55964 = listed({listed({Value(0.02), Value((1.66 + bob_55962))}), listed({Value(0.26), Value((1.22 + bob_55962))}), listed({Value(0.14), Value((0.82 + bob_55962))}), listed({Value(0.3), Value((0.8 + bob_55962))})}); double w_55965 = Jmax(1.3, (0.15 * m3_55956));
(void)({ const Value t125289 = P14_55959; ({ const Value t125290[] = {listed({leg3_55964}), ({ const Value t125291 = K_55950; ({ const Value t125292[] = {get(K_55950, NM(195), SITE(84574)), Value(0.8)}; invoke(t125291, NM(188), SITE(84575), t125292, uint32_t(2)); }); }), Value((w_55965 + 1.4))}; invoke(t125289, NM(205), SITE(84576), t125290, uint32_t(3)); }); });
(void)({ const Value t125293 = P14_55959; ({ const Value t125294[] = {listed({leg3_55964}), f8882(get(o_55960, NM(103), SITE(84577)), K_55950, z_55952), Value(w_55965)}; invoke(t125293, NM(205), SITE(84578), t125294, uint32_t(3)); }); });
(void)({ const Value t125295 = P14_55959; ({ const Value t125296[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_55962))}), listed({Value(0.03), Value((2.2 + bob_55962))})})}), f8882(get(o_55960, NM(102), SITE(84579)), K_55950, z_55952), Value(Jmax(2.0, (0.26 * m3_55956)))}; invoke(t125295, NM(205), SITE(84580), t125296, uint32_t(3)); }); });
(void)({ const Value t125297 = P14_55959; ({ const Value t125298[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_55962))}), listed({Value(0.2), Value((1.86 + bob_55962))}), listed({Value(0.46), Value((1.84 + bob_55962))})})}), f8882(get(o_55960, NM(102), SITE(84581)), K_55950, z_55952), Value(Jmax(1.1, (0.1 * m3_55956)))}; invoke(t125297, NM(205), SITE(84582), t125298, uint32_t(3)); }); });
(void)({ const Value t125299 = P14_55959; ({ const Value t125300[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_55962))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t125301 = K_55950; ({ const Value t125302[] = {get(K_55950, NM(195), SITE(84583)), Value(0.6)}; invoke(t125301, NM(188), SITE(84584), t125302, uint32_t(2)); }); }), Value(0.7)}; invoke(t125299, NM(205), SITE(84585), t125300, uint32_t(3)); }); });
(void)({ const Value t125303 = P14_55959; ({ const Value t125304[] = {Value(0.05), Value((2.4 + bob_55962)), Value(0.125), f8882(get(o_55960, NM(105), SITE(84586)), K_55950, z_55952)}; invoke(t125303, NM(207), SITE(84587), t125304, uint32_t(4)); }); });
(void)({ const Value t125305 = P14_55959; ({ const Value t125306[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_55962))}), listed({Value((-0.08)), Value((2.47 + bob_55962))}), listed({Value((-0.06)), Value((2.66 + bob_55962))}), listed({Value(0.14), Value((2.66 + bob_55962))}), listed({Value(0.17), Value((2.47 + bob_55962))}), listed({Value(0.32), Value((2.45 + bob_55962))}), listed({Value(0.3), Value((2.42 + bob_55962))}), listed({Value((-0.18)), Value((2.42 + bob_55962))})}), f8882(({ Value t125307 = G.HATS2_1606; element(t125307, Jmod(num(seed2_55954), 4.0)); }), K_55950, z_55952), Value((m3_55956 > 6.0))}; invoke(t125305, NM(203), SITE(84588), t125306, uint32_t(3)); }); });
(void)({ const Value t125308 = TX(647); set(c2_55963, NM(130), t125308, SITE(84589)); t125308; });
return undefined;
}
// photo 57984
Value w8919(const Call& c) { (void)c;     Value K_56143 = c[0]; Value q2_56144 = c[1]; Value T4_56145 = c[2]; 
double len_56146 = 5.0;
(void)({ const Value t125791 = K_56143; ({ const Value t125792[] = {made(SHAPE(415), {({ Value t125795 = listed({TX(1913), TX(299), TX(191), TX(6048)}); element(t125795, double(i32((num(({ const Value t125793 = T4_56145; ({ const Value t125794[] = {Value(1.0)}; invoke(t125793, NM(97), SITE(84928), t125794, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_56144, NM(81), SITE(84929))) - 6.0)), Value(1.0), Value(0.0), Value(len_56146), ({ Value t125798 = listed({TX(6716), TX(6717), TX(6718), TX(6719)}); element(t125798, double(i32((num(({ const Value t125796 = T4_56145; ({ const Value t125797[] = {Value(2.0)}; invoke(t125796, NM(97), SITE(84930), t125797, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_56144, NM(74), SITE(84931)), get(get(K_56143, NM(90), SITE(84932)), NM(338), SITE(84933))}; invoke(t125791, NM(1442), SITE(84934), t125792, uint32_t(3)); }); });
{ double j_56147 = 0.0;
for (; ({ double t125802 = j_56147; (t125802 < (2.0 + double(i32((num(({ const Value t125800 = T4_56145; ({ const Value t125801[] = {Value(3.0)}; invoke(t125800, NM(97), SITE(84935), t125801, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_56147 = (j_56147 + 1.0))) {
(void)({ const Value t125803 = K_56143; ({ const Value t125804[] = {({ Value t125805 = get(q2_56144, NM(81), SITE(84936)); add(t125805, Value((j_56147 * 1.5))); }), ({ Value t125806 = get(q2_56144, NM(74), SITE(84937)); add(t125806, Value((0.3 * j_56147))); }), ({ Obj* t125807 = object(6); copyInto(t125807, ({ const Value t125808 = K_56143; ({ const Value t125809[] = {({ Value t125810 = get(q2_56144, NM(78), SITE(84938)); add(t125810, Value(j_56147)); })}; invoke(t125808, NM(323), SITE(84939), t125809, uint32_t(1)); }); })); t125807->put(NM(115), Value((less(({ const Value t125811 = T4_56145; ({ const Value t125812[] = {Value((6.0 + j_56147))}; invoke(t125811, NM(97), SITE(84940), t125812, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t125807->put(NM(116), TX(6720)); t125807->put(NM(84), ((j_56147 == 1.0) ? TX(940) : TX(48))); t125807->put(NM(10), ((j_56147 == 0.0) ? TX(607) : ({ 0.0; undefined; }))); t125807->put(NM(85), Value((truthy(j_56147) ? (-1.0) : 1.0))); Value{t125807}; })}; invoke(t125803, NM(96), SITE(84941), t125804, uint32_t(3)); }); });
} }
return undefined;
}
// shade3 60227
Value w9085(const Call& c) { (void)c;     Value K_56794 = c[0]; Value P14_56795 = c[1]; Value l_56796 = c[2]; Value d_56797 = c[3]; Value al_56798 = c[4]; 
Value c2_56799 = get(K_56794, NM(99), SITE(85599));
(void)({ const Value t126912 = c2_56799; invoke(t126912, NM(54), SITE(85600), nullptr, uint32_t(0)); });
(void)({ const Value t126913 = P14_56795; ({ const Value t126914[] = {l_56796}; invoke(t126913, NM(202), SITE(85601), t126914, uint32_t(1)); }); });
(void)({ const Value t126915 = c2_56799; invoke(t126915, NM(254), SITE(85602), nullptr, uint32_t(0)); });
(void)({ const Value t126916 = P14_56795; ({ const Value t126917[] = {d_56797, al_56798}; invoke(t126916, NM(210), SITE(85603), t126917, uint32_t(2)); }); });
(void)({ const Value t126918 = c2_56799; invoke(t126918, NM(61), SITE(85604), nullptr, uint32_t(0)); });
return undefined;
}
// function 60253
Value w9090(const Call& c) { (void)c;   const Value R3_56816 = c.fn->held_()[0];  Value p_56821 = c[0]; 
return ({ Arr* t126969 = array(1); spread(t126969, p_56821); const Value t126969r = call(R3_56816, undefined, t126969->a, uint32_t(t126969->n)); keep(t126969); t126969r; });
}
// speedrun 60286
Value w9095(const Call& c) { Globals& G = *now_; (void)c;     Value K_56843 = c[0]; Value i_56844 = c[1]; Value T4_56845 = c[2]; 
Value P14_56846 = ({ const Value t127016[] = {K_56843, T4_56845}; call(G.kit3_1717, undefined, t127016, uint32_t(2)); }); Value r_56847 = get(T4_56845, NM(97), SITE(85648));
if (!truthy(({ const Value t127017[] = {K_56843}; call(G.day6_1718, undefined, t127017, uint32_t(1)); }))) {
{
(void)({ const Value t127018 = P14_56846; ({ const Value t127019[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t127018, NM(204), SITE(85649), t127019, uint32_t(5)); }); });
(void)({ const Value t127020 = P14_56846; ({ const Value t127021[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_56844, NM(72), SITE(85650))}; invoke(t127020, NM(214), SITE(85651), t127021, uint32_t(9)); }); });
return undefined;
}
}
double w_56848 = 360.0; double u_56849 = Jmod(num(({ double t127023 = (num(get(K_56843, NM(94), SITE(85652))) * 0.055); add(Value(t127023), ({ const Value t127022[] = {Value(1.0)}; call(r_56847, undefined, t127022, uint32_t(1)); })); })), 1.0); double d_56850 = (less(({ const Value t127024[] = {Value(2.0)}; call(r_56847, undefined, t127024, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_56851 = ((d_56850 * ((u_56849 * 2.0) - 1.0)) * w_56848); double al_56852 = ({ Value t127027 = ({ const Value t127025[] = {Value(u_56849), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t127025, uint32_t(3)); }); (num(t127027) * (1.0 - num(({ const Value t127026[] = {Value(u_56849), Value(0.94), Value(1.0)}; call(G.ease_28, undefined, t127026, uint32_t(3)); })))); });
(void)({ const Value t127028 = P14_56846; ({ const Value t127029[] = {listed({listed({listed({Value((-w_56848)), Value((-1.2))}), listed({Value(w_56848), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t127028, NM(205), SITE(85653), t127029, uint32_t(3)); }); });
{ double e_56853 = (-5.0);
for (; (e_56853 < 6.0); (e_56853 = (e_56853 + 1.0))) {
{
(void)({ const Value t127031 = P14_56846; ({ const Value t127032[] = {listed({listed({listed({Value((e_56853 * 60.0)), Value((-1.2))}), listed({Value((e_56853 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t127031, NM(205), SITE(85654), t127032, uint32_t(3)); }); });
(void)({ const Value t127033 = P14_56846; ({ const Value t127034[] = {Value((e_56853 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t127033, NM(204), SITE(85655), t127034, uint32_t(6)); }); });
}
} }
{ double e_56854 = 0.0;
for (; (e_56854 < 3.0); (e_56854 = (e_56854 + 1.0))) {
{
double a2_56855 = ((-26.0) + (e_56854 * 9.0));
(void)({ const Value t127036 = P14_56846; ({ const Value t127037[] = {listed({listed({Value(a2_56855), Value(0.0)}), listed({Value(a2_56855), Value(2.4)}), listed({Value((a2_56855 + 3.0)), Value(4.0)}), listed({Value((a2_56855 + 6.0)), Value(2.4)}), listed({Value((a2_56855 + 6.0)), Value(0.0)})}), ({ Value t127038 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t127038, e_56854); })}; invoke(t127036, NM(203), SITE(85656), t127037, uint32_t(2)); }); });
}
} }
(void)({ const Value t127039 = get(K_56843, NM(99), SITE(85657)); const Value t127041 = get(t127039, NM(151), SITE(85658)); const double t127042 = (num(t127041) * al_56852); set(t127039, NM(151), Value(t127042), SITE(85659)); t127042; });
{ double e_56856 = 11.0;
for (; (e_56856 > 0.0); (e_56856 = (e_56856 - 1.0))) {
(void)({ Value t127051 = get(K_56843, NM(99), SITE(85660)); Value t127052 = ({ const Value t127044 = P14_56846; ({ const Value t127045[] = {Value((x_56851 - ((d_56850 * e_56856) * 6.5)))}; invoke(t127044, NM(76), SITE(85661), t127045, uint32_t(1)); }); }); Value t127053 = ({ const Value t127046 = P14_56846; ({ const Value t127047[] = {Value((0.4 + (e_56856 * 0.22)))}; invoke(t127046, NM(198), SITE(85662), t127047, uint32_t(1)); }); }); double t127054 = ({ double t127048 = (0.8 + (e_56856 * 0.34)); (t127048 * num(get(P14_56846, NM(191), SITE(85663)))); }); Value t127055 = ({ const Value t127049 = K_56843; ({ const Value t127050[] = {get(get(K_56843, NM(190), SITE(85664)), NM(62), SITE(85665)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K_56843, NM(190), SITE(85666)), NM(223), SITE(85667))))))}; invoke(t127049, NM(189), SITE(85668), t127050, uint32_t(3)); }); }); double t127056 = (0.4 * (1.0 - (e_56856 / 12.0))); f52(t127051, t127052, t127053, t127054, t127055, Value(t127056), Value(e_56856)); });
} }
(void)({ const Value t127057 = P14_56846; ({ const Value t127058[] = {({ const Value t127059 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t127060[] = {Value(function(w9096, "", 1, {Value(x_56851), Value(d_56850)}, 2))}; invoke(t127059, NM(41), SITE(85669), t127060, uint32_t(1)); }); }), ({ Value t127062 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t127062, double(i32((num(({ const Value t127061[] = {Value(3.0)}; call(r_56847, undefined, t127061, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t127057, NM(203), SITE(85670), t127058, uint32_t(2)); }); });
(void)({ const Value t127063 = P14_56846; ({ const Value t127064[] = {({ const Value t127065 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t127066[] = {Value(function(w9097, "", 1, {Value(x_56851), Value(d_56850)}, 2))}; invoke(t127065, NM(41), SITE(85671), t127066, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t127063, NM(203), SITE(85672), t127064, uint32_t(2)); }); });
(void)({ const Value t127067 = get(K_56843, NM(99), SITE(85673)); const Value t127069 = get(t127067, NM(151), SITE(85674)); const double t127070 = (num(t127069) / ({ const double t127071 = al_56852; truthy(t127071) ? t127071 : 1.0; })); set(t127067, NM(151), Value(t127070), SITE(85675)); t127070; });
(void)({ const Value t127072[] = {K_56843, i_56844, Value((num(get(i_56844, NM(74), SITE(85676))) - 1.0)), listed({listed({Value((-40.0)), TX(1267), element(G.PAINT_1727, 2.0)}), listed({Value(14.0), TX(1913), element(G.PAINT_1727, 3.0), Value((-1.0))}), listed({Value(22.0), TX(299), TX(6969), Value(1.0), Value(7.0)})})}; call(G.cars2_1724, undefined, t127072, uint32_t(4)); });
(void)({ const Value t127073[] = {K_56843, i_56844, Value((num(get(i_56844, NM(74), SITE(85677))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(2), {TX(46), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(2), {TX(940), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1490), {TX(48), Value(1.0), Value(2.0)})})})}; call(G.people3_1723, undefined, t127073, uint32_t(4)); });
return undefined;
}
// lakesail 61136
Value w9168(const Call& c) { Globals& G = *now_; (void)c;     Value K_57337 = c[0]; Value i_57338 = c[1]; Value T4_57339 = c[2]; 
if (less(get(({ const Value t128507 = get(K_57337, NM(90), SITE(86570)); ({ const Value t128508[] = {get(i_57338, NM(81), SITE(86571)), Value(13.0)}; invoke(t128507, NM(6), SITE(86572), t128508, uint32_t(2)); }); }), NM(70), SITE(86573)), Value(5.0), 0)) {
return undefined;
}
Value o_57340 = ({ const Value t128509[] = {K_57337, i_57338, T4_57339, Value(1.2), Value(420.0)}; call(G.afloat2_1449, undefined, t128509, uint32_t(5)); });
if (!truthy(o_57340)) {
return undefined;
}
Value P14_57341 = ({ const Value t128510[] = {K_57337, get(o_57340, NM(798), SITE(86574)), made(SHAPE(1437), {get(o_57340, NM(85), SITE(86575)), Value(Jmax(1.0, (1.6 / num(get(o_57340, NM(191), SITE(86576))))))})}; call(G.kit3_1717, undefined, t128510, uint32_t(3)); });
for (Walk t128511(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t128511.next();) { const Value t128512 = listOf(t128511.now()); Value a2_57342 = element(t128512, 0.0); Value k_57343 = element(t128512, 1.0); Value q2_57344 = element(t128512, 2.0);
{
double e_57345 = (0.04 * std::sin(num(add(Value((num(get(K_57337, NM(94), SITE(86577))) * 0.8)), a2_57342))));
(void)({ const Value t128513 = P14_57341; ({ const Value t128514[] = {listed({listed({Value((num(a2_57342) - (3.4 * num(k_57343)))), Value(0.0)}), listed({Value((num(a2_57342) - (3.7 * num(k_57343)))), Value((0.8 * num(k_57343)))}), listed({add(a2_57342, Value((3.6 * num(k_57343)))), Value((0.9 * num(k_57343)))}), listed({add(a2_57342, Value((2.8 * num(k_57343)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t128513, NM(203), SITE(86578), t128514, uint32_t(2)); }); });
(void)({ const Value t128515 = P14_57341; ({ const Value t128516[] = {listed({listed({Value(({ double t128517 = (num(a2_57342) - 0.1); (t128517 + ((10.0 * num(k_57343)) * e_57345)); })), Value((10.4 * num(k_57343)))}), listed({Value((num(a2_57342) - 0.1)), Value((1.4 * num(k_57343)))}), listed({Value((num(a2_57342) - (3.2 * num(k_57343)))), Value((1.5 * num(k_57343)))})}), q2_57344}; invoke(t128515, NM(203), SITE(86579), t128516, uint32_t(2)); }); });
(void)({ const Value t128518 = P14_57341; ({ const Value t128519[] = {listed({listed({({ Value t128520 = add(a2_57342, Value(0.2)); add(t128520, Value(((9.0 * num(k_57343)) * e_57345))); }), Value((9.0 * num(k_57343)))}), listed({add(a2_57342, Value(0.2)), Value((1.5 * num(k_57343)))}), listed({add(a2_57342, Value((3.2 * num(k_57343)))), Value((1.3 * num(k_57343)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t128518, NM(203), SITE(86580), t128519, uint32_t(2)); }); });
(void)({ const Value t128521[] = {K_57337, P14_57341, Value((num(a2_57342) - (3.0 * num(k_57343)))), add(a2_57342, Value((3.0 * num(k_57343)))), Value(1.1)}; call(G.mirror_273, undefined, t128521, uint32_t(5)); });
}
}
(void)({ const double t128522 = 1.0; set(get(K_57337, NM(99), SITE(86581)), NM(151), Value(t128522), SITE(86582)); t128522; });
return undefined;
}
// loghill 61449
Value w9198(const Call& c) { Globals& G = *now_; (void)c;     Value K_57538 = c[0]; Value i_57539 = c[1]; Value T4_57540 = c[2]; 
Value P14_57541 = ({ const Value t129074[] = {K_57538, T4_57540, made(SHAPE(171), {Value((less(({ const Value t129075 = T4_57540; ({ const Value t129076[] = {Value(1.0)}; invoke(t129075, NM(97), SITE(86869), t129076, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129074, uint32_t(3)); }); Value s2_57542 = get(i_57539, NM(72), SITE(86870));
(void)({ const Value t129077 = P14_57541; ({ const Value t129078[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t129079 = K_57538; ({ const Value t129080[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t129079, NM(245), SITE(86871), t129080, uint32_t(2)); }); })}; invoke(t129077, NM(203), SITE(86872), t129078, uint32_t(2)); }); });
(void)({ const Value t129081 = P14_57541; ({ const Value t129082[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t129081, NM(203), SITE(86873), t129082, uint32_t(3)); }); });
{ double e_57543 = 0.0;
for (; (e_57543 < 13.0); (e_57543 = (e_57543 + 1.0))) {
{
double a2_57544 = ({ double t129085 = ((-26.0) + (e_57543 * 4.4)); (t129085 + (2.0 * num(({ const Value t129084[] = {s2_57542, Value(e_57543)}; call(G.hash_29, undefined, t129084, uint32_t(2)); })))); }); double b_57545 = ((6.4 - (std::fabs(a2_57544) * 0.19)) * num(({ const Value t129086[] = {s2_57542, Value(e_57543), Value(1.0)}; call(G.hash_29, undefined, t129086, uint32_t(3)); }))); double len_57546 = (2.0 + (5.0 * num(({ const Value t129087[] = {s2_57542, Value(e_57543), Value(2.0)}; call(G.hash_29, undefined, t129087, uint32_t(3)); })))); double t_57547 = (0.7 + (0.5 * num(({ const Value t129088[] = {s2_57542, Value(e_57543), Value(3.0)}; call(G.hash_29, undefined, t129088, uint32_t(3)); })))); double u_57548 = (0.3 * (num(({ const Value t129089[] = {s2_57542, Value(e_57543), Value(4.0)}; call(G.hash_29, undefined, t129089, uint32_t(3)); })) - 0.5));
(void)({ const Value t129090 = P14_57541; ({ const Value t129091[] = {Value(a2_57544), Value((b_57545 + (t_57547 / 2.0))), Value((a2_57544 + len_57546)), Value(((b_57545 + (t_57547 / 2.0)) + (u_57548 * len_57546))), Value(t_57547), ({ Value t129092 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t129092, Jmod(e_57543, 3.0)); })}; invoke(t129090, NM(206), SITE(86874), t129091, uint32_t(6)); }); });
(void)({ const Value t129093 = P14_57541; ({ const Value t129094[] = {Value(a2_57544), Value((b_57545 + (t_57547 / 2.0))), Value((t_57547 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t129093, NM(207), SITE(86875), t129094, uint32_t(4)); }); });
(void)({ const Value t129095 = P14_57541; ({ const Value t129096[] = {Value(a2_57544), Value((b_57545 + (t_57547 / 2.0))), Value((t_57547 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t129095, NM(207), SITE(86876), t129096, uint32_t(5)); }); });
}
} }
(void)({ const Value t129097[] = {K_57538, i_57539, Value((num(get(i_57539, NM(74), SITE(86877))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(198), {TX(607), Value(1.0)})})})}; call(G.people3_1723, undefined, t129097, uint32_t(4)); });
return undefined;
}
// function 61501
Value w9203(const Call& c) { (void)c;     Value a2_57584 = c[0]; 
return listed({listed({a2_57584, Value(0.0)}), listed({a2_57584, Value(8.4)})});
}
// dep 63216
double f9401(double e_58699) { 
return (1.0 - (1.0 / (1.0 + (e_58699 * 0.62))));
}
// sausage 64404
Value w9493(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132909[] = {Value(5.0), Value(function(w9494, "", 1, {}, 2))}; call(G.set5_1792, undefined, t132909, uint32_t(2)); });
}
// tuft 64404
Value w9507(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132923[] = {({ const Value t132924[] = {Value(8.0), G.tuft_1810}; call(G.set5_1792, undefined, t132924, uint32_t(2)); })}; call(G.bare_1816, undefined, t132923, uint32_t(1)); });
}
// leopard 64855
Value w9574(const Call& c) { Globals& G = *now_; (void)c;     Value K_59460 = c[0]; Value q2_59461 = c[1]; Value T4_59462 = c[2]; 
Value P14_59463 = ({ const Value t133312[] = {K_59460, q2_59461, T4_59462}; call(G.straight2_1836, undefined, t133312, uint32_t(3)); }); Value wood4_59464 = ({ const Value t133313 = T4_59462; ({ const Value t133314[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t133313, NM(134), SITE(89385), t133314, uint32_t(1)); }); });
(void)({ const Value t133315 = P14_59463; ({ const Value t133316[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood4_59464, Value(Jmax(2.4, (0.3 * num(get(P14_59463, NM(191), SITE(89386))))))}; invoke(t133315, NM(205), SITE(89387), t133316, uint32_t(3)); }); });
(void)({ Value t133317 = get(q2_59461, NM(81), SITE(89388)); Value t133318 = add(get(q2_59461, NM(74), SITE(89389)), Value(0.5)); Value t133319 = get(q2_59461, NM(78), SITE(89390)); f2458(K_59460, TX(61), t133317, t133318, Value(6.6), t133319, Value(function(w9575, "", 1, {T4_59462}, 2)), undefined, undefined); });
(void)({ const Value t133320 = K_59460; ({ const Value t133321[] = {TX(7180), Value((num(get(q2_59461, NM(81), SITE(89391))) - 1.2)), get(q2_59461, NM(74), SITE(89392)), made(SHAPE(1582), {Value((-1.0)), ({ const Value t133322 = P14_59463; ({ const Value t133323[] = {Value(2.45)}; invoke(t133322, NM(198), SITE(89393), t133323, uint32_t(1)); }); }), Value((num(get(K_59460, NM(94), SITE(89394))) * 0.7))})}; invoke(t133320, NM(914), SITE(89395), t133321, uint32_t(4)); }); });
return undefined;
}
// on13 64901
Value f9583(Value q3_59512, Value c2_59504, Value e_59506) { 
(void)({ const Value t133412 = c2_59504; invoke(t133412, NM(132), SITE(89460), nullptr, uint32_t(0)); });
(void)({ const Value t133413 = e_59506; ({ const Value t133414[] = {Value(function(w9584, "", 2, {c2_59504}, 2))}; invoke(t133413, NM(12), SITE(89461), t133414, uint32_t(1)); }); });
(void)({ const Value t133415 = c2_59504; invoke(t133415, NM(137), SITE(89462), nullptr, uint32_t(0)); });
(void)({ const Value t133416 = q3_59512; set(c2_59504, NM(49), t133416, SITE(89463)); t133416; });
(void)({ const Value t133417 = c2_59504; invoke(t133417, NM(134), SITE(89464), nullptr, uint32_t(0)); });
return undefined;
}
// at5 65315
Value w9635(const Call& c) { Globals& G = *now_; (void)c;     Value K_59778 = c[0]; Value i_59779 = c[1]; Value T4_59780 = c[2]; Value t134312 = c[3]; if (t134312.undef()) t134312 = Value(0.0); Value a2_59781 = t134312; 
Value P14_59782 = ({ const Value t134313[] = {K_59778, add(get(i_59779, NM(81), SITE(90007)), a2_59781), get(i_59779, NM(74), SITE(90008)), get(T4_59780, NM(195), SITE(90009))}; call(G.spot_1830, undefined, t134313, uint32_t(4)); });
(void)({ const double t134314 = 0.9; set(get(K_59778, NM(99), SITE(90010)), NM(135), Value(t134314), SITE(90011)); t134314; });
(void)({ Value t134316 = get(K_59778, NM(99), SITE(90013)); ({ const Value t134315 = get(T4_59780, NM(195), SITE(90012)); set(t134316, NM(131), t134315, SITE(90014)); t134315; }); });
return P14_59782;
}
// taxirank 65904
Value w9699(const Call& c) { Globals& G = *now_; (void)c;     Value K_60168 = c[0]; Value i_60169 = c[1]; Value T4_60170 = c[2]; 
if (!truthy(({ const Value t135554[] = {K_60168, i_60169, Value((-30.0)), Value(30.0)}; call(G.wide2_1857, undefined, t135554, uint32_t(4)); }))) {
return undefined;
}
Value P14_60171 = ({ const Value t135555[] = {K_60168, i_60169, T4_60170}; call(G.at5_1856, undefined, t135555, uint32_t(3)); }); Value n3_60172 = ({ const Value t135556[] = {K_60168, get(i_60169, NM(72), SITE(90914))}; call(G.lamp3_1820, undefined, t135556, uint32_t(2)); });
{ double e_60173 = 0.0;
for (; (e_60173 < 7.0); (e_60173 = (e_60173 + 1.0))) {
(void)({ const Value t135558 = K_60168; ({ const Value t135559[] = {made(SHAPE(1600), {TX(1032), Value(({ double t135561 = ({ double t135560 = (num(get(i_60169, NM(81), SITE(90915))) - 21.0); (t135560 + (e_60173 * 6.4)); }); (t135561 + double(i32(e_60173) & i32(1.0))); })), Value(((Jmod(e_60173, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t135564 = listed({TX(6969), TX(6969), TX(7230), TX(7231)}); element(t135564, double(i32((num(({ const Value t135562 = T4_60170; ({ const Value t135563[] = {Value(e_60173)}; invoke(t135562, NM(97), SITE(90916), t135563, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t135565 = T4_60170; ({ const Value t135566[] = {Value((e_60173 + 10.0))}; invoke(t135565, NM(97), SITE(90917), t135566, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7205) : null)}), ({ Value t135567 = add(get(i_60169, NM(74), SITE(90918)), Value(1.0)); add(t135567, Value((Jmod(e_60173, 2.0) * 3.0))); }), get(get(K_60168, NM(90), SITE(90919)), NM(338), SITE(90920))}; invoke(t135558, NM(1442), SITE(90921), t135559, uint32_t(3)); }); });
} }
(void)({ const Value t135568 = P14_60171; ({ const Value t135569[] = {({ const Value t135570 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t135571[] = {Value(function(w9700, "", 1, {}, 2))}; invoke(t135570, NM(41), SITE(90922), t135571, uint32_t(1)); }); }), ({ const Value t135572 = T4_60170; ({ const Value t135573[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t135572, NM(197), SITE(90923), t135573, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_60171, NM(191), SITE(90924))))))}; invoke(t135568, NM(205), SITE(90925), t135569, uint32_t(3)); }); });
(void)({ const Value t135574 = P14_60171; ({ const Value t135575[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t135576 = T4_60170; ({ const Value t135577[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t135576, NM(197), SITE(90926), t135577, uint32_t(1)); }); })}; invoke(t135574, NM(203), SITE(90927), t135575, uint32_t(2)); }); });
if (less(n3_60172, Value(0.01), 1)) {
for (Walk t135578(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t135578.next();) { Value a2_60175 = t135578.now();
(void)({ const Value t135579[] = {K_60168, ({ const Value t135580 = P14_60171; ({ const Value t135581[] = {a2_60175}; invoke(t135580, NM(76), SITE(90928), t135581, uint32_t(1)); }); }), ({ const Value t135582 = P14_60171; ({ const Value t135583[] = {Value(4.1)}; invoke(t135582, NM(198), SITE(90929), t135583, uint32_t(1)); }); }), Value((4.0 * num(get(P14_60171, NM(191), SITE(90930))))), G.WARM9_1825, Value((0.4 * num(n3_60172)))}; call(G.glow_1570, undefined, t135579, uint32_t(6)); });
}
}
(void)({ const Value t135584 = P14_60171; ({ const Value t135585[] = {TX(7232), Value(0.0), Value(4.5), Value(0.66), ({ const Value t135586 = K_60168; ({ const Value t135587[] = {G.WHITE10_1824, Value(0.9)}; invoke(t135586, NM(188), SITE(90931), t135587, uint32_t(2)); }); })}; invoke(t135584, NM(60), SITE(90932), t135585, uint32_t(5)); }); });
{ double j_60176 = 0.0;
for (; (j_60176 < 9.0); (j_60176 = (j_60176 + 1.0))) {
(void)({ const Value t135589 = K_60168; ({ const Value t135590[] = {Value(({ double t135594 = ({ double t135591 = (num(get(i_60169, NM(81), SITE(90933))) - 22.0); (t135591 + (j_60176 * 5.2)); }); (t135594 + (num(({ const Value t135592 = T4_60170; ({ const Value t135593[] = {Value((30.0 + j_60176))}; invoke(t135592, NM(97), SITE(90934), t135593, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_60169, NM(74), SITE(90935))) - 1.0)), ({ Obj* t135595 = object(4); copyInto(t135595, ({ const Value t135596 = K_60168; ({ const Value t135597[] = {Value(Jmod(num(({ Value t135598 = get(i_60169, NM(72), SITE(90936)); add(t135598, Value(j_60176)); })), 97.0))}; invoke(t135596, NM(323), SITE(90937), t135597, uint32_t(1)); }); })); t135595->put(NM(84), ({ Value t135599 = listed({TX(48), TX(940), TX(46), TX(48), TX(847)}); element(t135599, Jmod(j_60176, 5.0)); })); t135595->put(NM(10), ((Jmod(j_60176, 4.0) == 3.0) ? TX(60) : ({ 0.0; undefined; }))); t135595->put(NM(85), Value((truthy(double(i32(j_60176) & i32(1.0))) ? (-1.0) : 1.0))); Value{t135595}; })}; invoke(t135589, NM(96), SITE(90938), t135590, uint32_t(3)); }); });
} }
return undefined;
}
// X 66542
double f9733(Value e_60372, Value i_60362, Value w_60364, double n3_60367) { 
return ({ double t136199 = (num(get(i_60362, NM(81), SITE(91308))) - num(w_60364)); (t136199 + (((2.0 * num(w_60364)) * num(e_60372)) / n3_60367)); });
}
// function 66557
Value w9736(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_60379 = c.fn->held_()[0]; const Value w_60377 = c.fn->held_()[1]; const Value g_60376 = c.fn->held_()[2]; const Value always_60378 = c.fn->held_()[3];  Value K_60380 = c[0]; Value i_60381 = c[1]; Value T4_60382 = c[2]; 
Value f3_60383 = (truthy(({ const Value t136208 = heap5_60379; !truthy(t136208) ? t136208 : call(heap5_60379, undefined, nullptr, uint32_t(0)); })) ? Value(function(w9737, "", 3, {w_60377, g_60376}, 2)) : g_60376);
if ((less(get(i_60381, NM(74), SITE(91315)), Value(92.0), 1) || (!truthy(always_60378) && !truthy(({ const Value t136209 = get(K_60380, NM(173), SITE(91316)); ({ const Value t136210[] = {Value(function(w9738, "", 1, {i_60381}, 2))}; invoke(t136209, NM(8), SITE(91317), t136210, uint32_t(1)); }); }))))) {
return ({ const Value t136211[] = {K_60380, i_60381, T4_60382}; call(f3_60383, undefined, t136211, uint32_t(3)); });
}
Value y_60385 = ({ const Value t136212 = K_60380; ({ const Value t136213[] = {({ const Value t136214 = get(K_60380, NM(90), SITE(91318)); ({ const Value t136215[] = {get(i_60381, NM(81), SITE(91319))}; invoke(t136214, NM(338), SITE(91320), t136215, uint32_t(1)); }); }), get(i_60381, NM(74), SITE(91321))}; invoke(t136212, NM(261), SITE(91322), t136213, uint32_t(2)); }); });
if (less(y_60385, Value(({ Value t136216 = get(T4_60382, NM(33), SITE(91323)); (num(t136216) - (0.1 * num(get(T4_60382, NM(191), SITE(91324))))); })), 1)) {
return ({ const Value t136217[] = {K_60380, i_60381, T4_60382}; call(f3_60383, undefined, t136217, uint32_t(3)); });
}
const Value t136218 = K_60380; needObject(t136218); Value c2_60386 = get(t136218, NM(99), SITE(91325)); Value Q_60388 = ({ const Value t136219 = global(NM(2), SITE(91326)); ({ const Value t136220[] = {K_60380}; invoke(t136219, NM(1454), SITE(91327), t136220, uint32_t(1)); }); }); Value mat5_60389 = ({ const Value t136221[] = {K_60380}; call(G.near5_1567, undefined, t136221, uint32_t(1)); });
(void)({ const Value t136222 = Value(function(w9741, "", 3, {K_60380, c2_60386, i_60381}, 2)); set(Q_60388, NM(96), t136222, SITE(91328)); t136222; });
(void)({ const Value t136223 = Value(function(w9743, "", 4, {K_60380, c2_60386, i_60381}, 2)); set(Q_60388, NM(914), t136223, SITE(91329)); t136223; });
(void)({ const Value t136224 = Value(function(w9745, "", 3, {K_60380, i_60381}, 2)); set(Q_60388, NM(1442), t136224, SITE(91330)); t136224; });
(void)({ const Value t136226 = ({ const Value t136225[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_60389, undefined, t136225, uint32_t(1)); }); set(c2_60386, NM(49), t136226, SITE(91331)); t136226; });
(void)({ const Value t136227 = c2_60386; ({ const Value t136228[] = {Value(({ Value t136229 = get(T4_60382, NM(76), SITE(91332)); (num(t136229) - (num(w_60377) * num(get(T4_60382, NM(191), SITE(91333))))); })), y_60385, Value(({ double t136230 = (2.0 * num(w_60377)); (t136230 * num(get(T4_60382, NM(191), SITE(91334)))); })), Value(((num(get(T4_60382, NM(33), SITE(91335))) - num(y_60385)) + 2.0))}; invoke(t136227, NM(235), SITE(91336), t136228, uint32_t(4)); }); });
(void)({ const Value t136232 = ({ const Value t136231[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_60389, undefined, t136231, uint32_t(1)); }); set(c2_60386, NM(49), t136232, SITE(91337)); t136232; });
(void)({ const Value t136233 = c2_60386; ({ const Value t136234[] = {Value(({ Value t136235 = get(T4_60382, NM(76), SITE(91338)); (num(t136235) - (num(w_60377) * num(get(T4_60382, NM(191), SITE(91339))))); })), y_60385, Value(({ double t136236 = (2.0 * num(w_60377)); (t136236 * num(get(T4_60382, NM(191), SITE(91340)))); })), Value(Jmax(1.0, (0.22 * num(get(T4_60382, NM(191), SITE(91341))))))}; invoke(t136233, NM(235), SITE(91342), t136234, uint32_t(4)); }); });
(void)({ const Value t136237[] = {Q_60388, i_60381, ({ Obj* t136238 = object(2); copyInto(t136238, T4_60382); t136238->put(NM(33), y_60385); Value{t136238}; })}; call(g_60376, undefined, t136237, uint32_t(3)); });
return undefined;
}
// buyers 66724
Value w9763(const Call& c) { (void)c;     Value S37_60456 = c[0]; Value l_60457 = c[1]; 
return ({ const Value t136364 = S37_60456; ({ const Value t136365[] = {Value(function(w9764, "", 0, {l_60457, S37_60456}, 2))}; invoke(t136364, NM(1003), SITE(91415), t136365, uint32_t(1)); }); });
}
// function 67054
Value w9814(const Call& c) { (void)c;   const Value P14_60613 = c.fn->held_()[0]; const Value mat5_60614 = c.fn->held_()[1]; const Value S37_60612 = c.fn->held_()[2];   
(void)({ const Value t136901 = P14_60613; ({ const Value t136902[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t136903[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_60614, undefined, t136903, uint32_t(1)); })}; invoke(t136901, NM(203), SITE(91725), t136902, uint32_t(2)); }); });
if (truthy(get(S37_60612, NM(349), SITE(91726)))) {
(void)({ const Value t136904 = P14_60613; ({ const Value t136905[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t136906[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_60614, undefined, t136906, uint32_t(1)); }), Value(1.1)}; invoke(t136904, NM(205), SITE(91727), t136905, uint32_t(3)); }); });
}
return undefined;
}
// banana2 67426
Value w9863(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60838 = c[0]; 
Value m3_60839 = Value(array()); double n3_60840 = (2.0 + double(i32((num(({ const Value t137342[] = {s2_60838, Value(1.0)}; call(G.hash_29, undefined, t137342, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_60842 = 0.0;
for (; (q2_60842 < n3_60840); (q2_60842 = (q2_60842 + 1.0))) {
{
double x_60843 = ((q2_60842 - ((n3_60840 - 1.0) / 2.0)) * 0.3); double h4_60844 = (0.42 + (0.16 * num(({ const Value t137344[] = {s2_60838, Value(q2_60842), Value(2.0)}; call(G.hash_29, undefined, t137344, uint32_t(3)); }))));
(void)({ const Value t137345 = m3_60839; ({ const Value t137346[] = {({ const Value t137347[] = {Value((x_60843 * 0.7)), Value(0.0), Value(x_60843), Value(h4_60844), Value(0.05), Value(0.035)}; call(G.stick3_1927, undefined, t137347, uint32_t(6)); })}; invoke(t137345, NM(5), SITE(91979), t137346, uint32_t(1)); }); });
{ double i_60845 = 0.0;
for (; (i_60845 < 6.0); (i_60845 = (i_60845 + 1.0))) {
{
Value a2_60846 = ({ Value t137351 = ({ const Value t137349[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_60845 / 5.0))}; call(G.mix_26, undefined, t137349, uint32_t(3)); }); add(t137351, Value((0.2 * (num(({ const Value t137350[] = {s2_60838, Value(q2_60842), Value(i_60845)}; call(G.hash_29, undefined, t137350, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t137352 = m3_60839; ({ const Value t137353[] = {({ const Value t137354[] = {Value(x_60843), Value(h4_60844), a2_60846, Value((0.42 + (0.12 * num(({ const Value t137355[] = {s2_60838, Value(i_60845), Value((q2_60842 + 5.0))}; call(G.hash_29, undefined, t137355, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_60846)))))), Value(0.1), Value(0.0)}; call(G.frond_1931, undefined, t137354, uint32_t(7)); })}; invoke(t137352, NM(5), SITE(91980), t137353, uint32_t(1)); }); });
}
} }
}
} }
Value g_60841 = ({ const Value t137356[] = {m3_60839}; call(G.many3_1926, undefined, t137356, uint32_t(1)); });
(void)({ const Value t137357 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_60841, NM(305), t137357, SITE(91981)); t137357; });
return g_60841;
}
// jungle 67456
Value w9865(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60862 = c[0]; 
Value m3_60863 = listed({listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.02)), Value(0.62)}), listed({Value(0.02), Value(0.62)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})})}); double n3_60864 = (5.0 + double(i32((num(({ const Value t137381[] = {s2_60862, Value(1.0)}; call(G.hash_29, undefined, t137381, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_60867 = 0.0;
for (; (i_60867 < n3_60864); (i_60867 = (i_60867 + 1.0))) {
{
double u_60868 = ((((i_60867 + 0.5) / n3_60864) * 2.0) - 1.0); double y_60869 = ({ double t137385 = (0.62 + ((0.26 * (1.0 - (u_60868 * u_60868))) * (0.6 + (0.6 * num(({ const Value t137383[] = {s2_60862, Value(i_60867), Value(2.0)}; call(G.hash_29, undefined, t137383, uint32_t(3)); })))))); (t137385 + (0.05 * (num(({ const Value t137384[] = {s2_60862, Value(i_60867), Value(7.0)}; call(G.hash_29, undefined, t137384, uint32_t(3)); })) - 0.5))); }); double rx_60870 = (0.15 + (0.08 * num(({ const Value t137386[] = {s2_60862, Value(i_60867), Value(3.0)}; call(G.hash_29, undefined, t137386, uint32_t(3)); }))));
(void)({ const Value t137387 = m3_60863; ({ const Value t137388[] = {({ const Value t137389[] = {Value(0.0), Value(0.5), Value((u_60868 * 0.3)), Value(y_60869), Value(0.012), Value(0.007)}; call(G.stick3_1927, undefined, t137389, uint32_t(6)); })}; invoke(t137387, NM(5), SITE(91987), t137388, uint32_t(1)); }); });
(void)({ const Value t137390 = m3_60863; ({ const Value t137391[] = {({ const Value t137392[] = {Value(({ double t137393 = (num(s2_60862) * 11.0); (t137393 + i_60867); })), Value((u_60868 * 0.34)), Value(y_60869), Value(rx_60870), Value((0.085 + (0.03 * num(({ const Value t137394[] = {s2_60862, Value(i_60867), Value(4.0)}; call(G.hash_29, undefined, t137394, uint32_t(3)); }))))), Value(13.0), Value(0.2)}; call(G.blob2_1930, undefined, t137392, uint32_t(7)); })}; invoke(t137390, NM(5), SITE(91988), t137391, uint32_t(1)); }); });
}
} }
(void)({ const Value t137395 = m3_60863; ({ const Value t137396[] = {({ const Value t137397[] = {Value((num(s2_60862) * 5.0)), Value(0.0), Value(0.9), Value(0.2), Value(0.1), Value(13.0), Value(0.2)}; call(G.blob2_1930, undefined, t137397, uint32_t(7)); })}; invoke(t137395, NM(5), SITE(91989), t137396, uint32_t(1)); }); });
Value bark2_60865 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.018)), Value(0.46)}), listed({Value((-0.2)), Value(0.69)}), listed({Value((-0.185)), Value(0.7)}), listed({Value((-0.012)), Value(0.55)}), listed({Value((-0.03)), Value(0.78)}), listed({Value((-0.015)), Value(0.78)}), listed({Value(0.006), Value(0.56)}), listed({Value(0.15), Value(0.72)}), listed({Value(0.168), Value(0.71)}), listed({Value(0.022), Value(0.47)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})});
{ double i_60871 = 0.0;
for (; (i_60871 < 3.0); (i_60871 = (i_60871 + 1.0))) {
{
double x_60872 = ((num(({ const Value t137399[] = {s2_60862, Value((30.0 + i_60871))}; call(G.hash_29, undefined, t137399, uint32_t(2)); })) - 0.5) * 0.56); double y02_60873 = 0.6;
(void)({ const Value t137400 = m3_60863; ({ const Value t137401[] = {({ const Value t137402[] = {Value(x_60872), Value(y02_60873), Value((x_60872 + (0.02 * (num(({ const Value t137403[] = {s2_60862, Value((40.0 + i_60871))}; call(G.hash_29, undefined, t137403, uint32_t(2)); })) - 0.5)))), Value(((y02_60873 - 0.14) - (0.3 * num(({ const Value t137404[] = {s2_60862, Value((50.0 + i_60871))}; call(G.hash_29, undefined, t137404, uint32_t(2)); }))))), Value(0.0035)}; call(G.stick3_1927, undefined, t137402, uint32_t(5)); })}; invoke(t137400, NM(5), SITE(91990), t137401, uint32_t(1)); }); });
}
} }
Value g_60866 = ({ const Value t137405[] = {m3_60863}; call(G.many3_1926, undefined, t137405, uint32_t(1)); });
(void)({ const Value t137406 = bark2_60865; set(g_60866, NM(185), t137406, SITE(91991)); t137406; });
(void)({ const double t137407 = 24.0; set(g_60866, NM(1392), Value(t137407), SITE(91992)); t137407; });
(void)({ const Value t137408 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((-0.02)), Value(0.5)}), listed({Value((-0.44)), Value(0.54)}), listed({Value((-0.5)), Value(0.68)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.08)), Value(1.0)}), listed({Value(0.16), Value(0.97)}), listed({Value(0.38), Value(0.82)}), listed({Value(0.5), Value(0.64)}), listed({Value(0.4), Value(0.54)}), listed({Value(0.02), Value(0.5)}), listed({Value(0.03), Value(0.0)})}); set(g_60866, NM(305), t137408, SITE(91993)); t137408; });
return g_60866;
}
// taro 67500
Value w9868(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60885 = c[0]; 
Value m3_60886 = Value(array()); double n3_60887 = 5.0;
{ double i_60888 = 0.0;
for (; (i_60888 < n3_60887); (i_60888 = (i_60888 + 1.0))) {
{
double u_60889 = (((i_60888 / (n3_60887 - 1.0)) * 2.0) - 1.0); double y_60890 = (0.5 + ((0.42 * num(({ const Value t137439[] = {s2_60885, Value(i_60888)}; call(G.hash_29, undefined, t137439, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_60889))))); double x_60891 = (u_60889 * 0.52); double d_60892 = ((u_60889 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t137440 = m3_60886; ({ const Value t137441[] = {({ const Value t137442[] = {Value(0.0), Value(0.0), Value((x_60891 * 0.9)), Value(y_60890), Value(0.014), Value(0.01)}; call(G.stick3_1927, undefined, t137442, uint32_t(6)); })}; invoke(t137440, NM(5), SITE(92001), t137441, uint32_t(1)); }); });
(void)({ const Value t137443 = m3_60886; ({ const Value t137444[] = {listed({listed({Value((x_60891 - (0.02 * d_60892))), Value((y_60890 + 0.1))}), listed({Value((x_60891 + (0.13 * d_60892))), Value((y_60890 + 0.11))}), listed({Value((x_60891 + (0.27 * d_60892))), Value((y_60890 - 0.04))}), listed({Value((x_60891 + (0.33 * d_60892))), Value((y_60890 - 0.24))}), listed({Value((x_60891 + (0.16 * d_60892))), Value((y_60890 - 0.14))}), listed({Value((x_60891 - (0.02 * d_60892))), Value((y_60890 - 0.1))}), listed({Value((x_60891 + (0.01 * d_60892))), Value(y_60890)})})}; invoke(t137443, NM(5), SITE(92002), t137444, uint32_t(1)); }); });
}
} }
return ({ const Value t137445[] = {m3_60886}; call(G.many3_1926, undefined, t137445, uint32_t(1)); });
}
// sheen 67546
Value w9884(const Call& c) { Globals& G = *now_; (void)c;     Value K_60909 = c[0]; 
const Value t137487 = K_60909; needObject(t137487); Value c2_60910 = get(t137487, NM(99), SITE(92008)); Value L2_60911 = get(t137487, NM(190), SITE(92009)); Value css11_60912 = get(t137487, NM(188), SITE(92010)); Value mixc12_60913 = get(t137487, NM(189), SITE(92011));
if (truthy(get(K_60909, NM(2809), SITE(92012)))) {
return get(K_60909, NM(2809), SITE(92013));
}
double w_60914 = ({ Value t137488 = get(K_60909, NM(264), SITE(92014)); (num(t137488) - num(get(get(K_60909, NM(204), SITE(92015)), NM(0), SITE(92016)))); }); Value o_60915 = (less(get(get(get(K_60909, NM(287), SITE(92025)), NM(222), SITE(92026)), NM(290), SITE(92027)), Value((-0.03)), 1) ? get(get(K_60909, NM(287), SITE(92017)), NM(222), SITE(92018)) : ((less(get(get(get(K_60909, NM(287), SITE(92021)), NM(291), SITE(92022)), NM(290), SITE(92023)), Value(0.0), 1) && less(get(L2_60911, NM(292), SITE(92024)), Value(0.4), 1)) ? get(get(K_60909, NM(287), SITE(92019)), NM(291), SITE(92020)) : null)); Value base9_60916 = ({ const Value t137489[] = {({ const Value t137490[] = {get(L2_60911, NM(238), SITE(92028)), get(L2_60911, NM(38), SITE(92029)), Value(0.3)}; call(mixc12_60913, undefined, t137490, uint32_t(3)); }), ({ const Value t137491 = L2_60911; ({ const Value t137492[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t137491, NM(229), SITE(92030), t137492, uint32_t(1)); }); }), Value(0.16)}; call(mixc12_60913, undefined, t137489, uint32_t(3)); });
double d_60917 = (truthy(o_60915) ? ({ Value t137495 = get(o_60915, NM(293), SITE(92031)); (num(t137495) - (num(({ const Value t137493 = get(K_60909, NM(90), SITE(92032)); ({ const Value t137494[] = {get(K_60909, NM(81), SITE(92033))}; invoke(t137493, NM(384), SITE(92034), t137494, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_60917 = ({ double t137498 = d_60917; (t137498 - ({ double t137497 = G.TAU36_1905; (t137497 * Jround(({ double t137496 = d_60917; (t137496 / G.TAU36_1905); }))); })); }));
if ((std::fabs(d_60917) > 1.2)) {
return ({ const Value t137500 = ({ const Value t137499[] = {base9_60916}; call(css11_60912, undefined, t137499, uint32_t(1)); }); set(K_60909, NM(2809), t137500, SITE(92035)); t137500; });
}
Value x_60918 = ({ Value t137503 = add(get(get(K_60909, NM(204), SITE(92036)), NM(0), SITE(92037)), Value((w_60914 / 2.0))); add(t137503, Value(({ Value t137502 = get(K_60909, NM(154), SITE(92038)); (num(t137502) * std::tan(num(({ const Value t137501[] = {Value(d_60917), Value((-1.2)), Value(1.2)}; call(G.clamp_25, undefined, t137501, uint32_t(3)); })))); }))); }); Value g_60919 = ({ const Value t137504 = c2_60910; ({ const Value t137505[] = {Value((num(x_60918) - 170.0)), Value(0.0), add(x_60918, Value(170.0)), Value(0.0)}; invoke(t137504, NM(225), SITE(92039), t137505, uint32_t(4)); }); }); double a2_60920 = ({ double t137506 = (1.0 - (0.9 * num(get(get(K_60909, NM(91), SITE(92040)), NM(159), SITE(92041))))); (t137506 * (equal(o_60915, get(get(K_60909, NM(287), SITE(92044)), NM(222), SITE(92045))) ? (0.3 + (0.6 * num(get(L2_60911, NM(1280), SITE(92042))))) : (0.4 * num(get(o_60915, NM(180), SITE(92043)))))); }); Value hot3_60921 = (equal(o_60915, get(get(K_60909, NM(287), SITE(92048)), NM(222), SITE(92049))) ? ({ const Value t137507[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L2_60911, NM(280), SITE(92046)), get(L2_60911, NM(1280), SITE(92047))}; call(mixc12_60913, undefined, t137507, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t137508 = g_60919; ({ const Value t137509[] = {Value(0.0), ({ const Value t137510[] = {base9_60916}; call(css11_60912, undefined, t137510, uint32_t(1)); })}; invoke(t137508, NM(226), SITE(92050), t137509, uint32_t(2)); }); });
(void)({ const Value t137511 = g_60919; ({ const Value t137512[] = {Value(0.36), ({ const Value t137513[] = {({ const Value t137514[] = {base9_60916, hot3_60921, Value((a2_60920 * 0.3))}; call(mixc12_60913, undefined, t137514, uint32_t(3)); })}; call(css11_60912, undefined, t137513, uint32_t(1)); })}; invoke(t137511, NM(226), SITE(92051), t137512, uint32_t(2)); }); });
(void)({ const Value t137515 = g_60919; ({ const Value t137516[] = {Value(0.5), ({ const Value t137517[] = {({ const Value t137518[] = {base9_60916, hot3_60921, Value(a2_60920)}; call(mixc12_60913, undefined, t137518, uint32_t(3)); })}; call(css11_60912, undefined, t137517, uint32_t(1)); })}; invoke(t137515, NM(226), SITE(92052), t137516, uint32_t(2)); }); });
(void)({ const Value t137519 = g_60919; ({ const Value t137520[] = {Value(0.64), ({ const Value t137521[] = {({ const Value t137522[] = {base9_60916, hot3_60921, Value((a2_60920 * 0.3))}; call(mixc12_60913, undefined, t137522, uint32_t(3)); })}; call(css11_60912, undefined, t137521, uint32_t(1)); })}; invoke(t137519, NM(226), SITE(92053), t137520, uint32_t(2)); }); });
(void)({ const Value t137523 = g_60919; ({ const Value t137524[] = {Value(1.0), ({ const Value t137525[] = {base9_60916}; call(css11_60912, undefined, t137525, uint32_t(1)); })}; invoke(t137523, NM(226), SITE(92054), t137524, uint32_t(2)); }); });
return ({ const Value t137526 = g_60919; set(K_60909, NM(2809), t137526, SITE(92055)); t137526; });
}
// netmenders 69401
Value w9980(const Call& c) { Globals& G = *now_; (void)c;     Value K_61852 = c[0]; Value q2_61853 = c[1]; Value T4_61854 = c[2]; 
Value P14_61855 = ({ const Value t140278[] = {K_61852, get(T4_61854, NM(0), SITE(93923)), get(T4_61854, NM(33), SITE(93924)), get(T4_61854, NM(191), SITE(93925)), get(T4_61854, NM(196), SITE(93926))}; call(G.pen4_1916, undefined, t140278, uint32_t(5)); });
(void)({ const Value t140279 = P14_61855; ({ const Value t140280[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t140281 = T4_61854; ({ const Value t140282[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t140281, NM(134), SITE(93927), t140282, uint32_t(1)); }); })}; invoke(t140279, NM(456), SITE(93928), t140280, uint32_t(2)); }); });
if (less(get(T4_61854, NM(191), SITE(93929)), Value(3.0), 1)) {
{
Value l_61856 = Value(array());
{ double e_61860 = 1.0;
for (; (e_61860 < 14.0); (e_61860 = (e_61860 + 1.0))) {
{
double a2_61861 = ((-1.6) + (e_61860 * 0.243)); Value b_61862 = ({ const Value t140284[] = {Value((a2_61861 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp_25, undefined, t140284, uint32_t(3)); }); Value d_61863 = ({ const Value t140285[] = {Value((a2_61861 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp_25, undefined, t140285, uint32_t(3)); });
(void)({ const Value t140286 = l_61856; ({ const Value t140287[] = {listed({listed({Value(a2_61861), Value(0.1)}), listed({Value((num(add(Value(a2_61861), b_61862)) / 2.0)), Value(Jmin(f9981((num(add(Value(a2_61861), b_61862)) / 2.0)), 0.55))})}), listed({listed({Value(a2_61861), Value(0.1)}), listed({Value((num(add(Value(a2_61861), d_61863)) / 2.0)), Value(Jmin(f9981((num(add(Value(a2_61861), d_61863)) / 2.0)), 0.55))})})}; invoke(t140286, NM(5), SITE(93930), t140287, uint32_t(2)); }); });
}
} }
(void)({ const Value t140288 = P14_61855; ({ const Value t140289[] = {l_61856, ({ const Value t140290 = K_61852; ({ const Value t140291[] = {G.BLACK10_1908, Value(0.22)}; invoke(t140290, NM(188), SITE(93931), t140291, uint32_t(2)); }); }), Value(0.6)}; invoke(t140288, NM(205), SITE(93932), t140289, uint32_t(3)); }); });
}
}
for (Walk t140292(listed({Value((-2.2)), Value(2.3)})); t140292.next();) { Value a2_61864 = t140292.now();
(void)({ const Value t140293[] = {K_61852, add(get(q2_61853, NM(81), SITE(93933)), a2_61864), get(q2_61853, NM(74), SITE(93934)), ({ Value t140294 = get(q2_61853, NM(78), SITE(93935)); add(t140294, Value((less(a2_61864, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(2), {TX(847), Value((less(a2_61864, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_1959, undefined, t140293, uint32_t(5)); });
}
return undefined;
}
// function 69742
Value w9996(const Call& c) { (void)c;   const Value a2_61942 = c.fn->held_()[0];  const Value t140569 = listOf(c[0]); Value x_61944 = element(t140569, 0.0); Value y_61945 = element(t140569, 1.0); 
return listed({({ Value t140570 = add(a2_61942, Value(0.1)); add(t140570, Value((num(x_61944) * 3.4))); }), Value((0.5 + (num(y_61945) * 3.2)))});
}
// r 70967
Value f10064(double e_62435, Value i_62415, Box* j_62423) { Globals& G = *now_; 
return ({ const Value t142010[] = {get(i_62415, NM(72), SITE(94956)), Value(((num(j_62423->v) * 9.0) + e_62435))}; call(G.hash_29, undefined, t142010, uint32_t(2)); });
}
// ringlight 72145
Value w10145(const Call& c) { Globals& G = *now_; (void)c;     Value K_63038 = c[0]; Value i_63039 = c[1]; Value T4_63040 = c[2]; 
Value P14_63041 = ({ const Value t143572[] = {K_63038, T4_63040}; call(G.P02_2024, undefined, t143572, uint32_t(2)); }); Value red_63042 = ({ const Value t143573 = T4_63040; ({ const Value t143574[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t143573, NM(197), SITE(95886), t143574, uint32_t(1)); }); }); Value w_63043 = ({ const Value t143575 = T4_63040; ({ const Value t143576[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t143575, NM(197), SITE(95887), t143576, uint32_t(1)); }); }); const Value t143577 = K_63038; needObject(t143577); Value L2_63044 = get(t143577, NM(190), SITE(95888)); Value c2_63045 = get(t143577, NM(99), SITE(95889));
{ double e_63048 = 0.0;
for (; (e_63048 < 5.0); (e_63048 = (e_63048 + 1.0))) {
{
double a2_63049 = (e_63048 * 4.0); double b_63050 = (a2_63049 + 4.0);
(void)({ const Value t143579 = P14_63041; ({ const Value t143580[] = {listed({listed({Value((-f10146(a2_63049))), Value(a2_63049)}), listed({Value((-f10146(b_63050))), Value(b_63050)}), listed({Value(f10146(b_63050)), Value(b_63050)}), listed({Value(f10146(a2_63049)), Value(a2_63049)})}), (truthy(double(i32(e_63048) & i32(1.0))) ? w_63043 : red_63042)}; invoke(t143579, NM(203), SITE(95890), t143580, uint32_t(2)); }); });
}
} }
(void)({ const Value t143581 = P14_63041; ({ const Value t143582[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t143583 = T4_63040; ({ const Value t143584[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t143583, NM(197), SITE(95891), t143584, uint32_t(1)); }); })}; invoke(t143581, NM(204), SITE(95892), t143582, uint32_t(5)); }); });
(void)({ const Value t143585 = P14_63041; ({ const Value t143586[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t143587 = K_63038; ({ const Value t143588[] = {({ const Value t143589 = K_63038; ({ const Value t143590[] = {({ const Value t143591 = L2_63044; ({ const Value t143592[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t143591, NM(229), SITE(95893), t143592, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L2_63044, NM(179), SITE(95894))}; invoke(t143589, NM(189), SITE(95895), t143590, uint32_t(3)); }); })}; invoke(t143587, NM(188), SITE(95896), t143588, uint32_t(1)); }); })}; invoke(t143585, NM(204), SITE(95897), t143586, uint32_t(5)); }); });
(void)({ const Value t143593 = P14_63041; ({ const Value t143594[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_63042}; invoke(t143593, NM(203), SITE(95898), t143594, uint32_t(2)); }); });
(void)({ const Value t143595 = P14_63041; ({ const Value t143596[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_63043}; invoke(t143595, NM(204), SITE(95899), t143596, uint32_t(5)); }); });
(void)({ const Value t143597 = P14_63041; ({ const Value t143598[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_63042}; invoke(t143597, NM(203), SITE(95900), t143598, uint32_t(2)); }); });
(void)({ const Value t143599 = P14_63041; ({ const Value t143600[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t143601[] = {K_63038, Value(0.3)}; call(G.pane3_1915, undefined, t143601, uint32_t(2)); })}; invoke(t143599, NM(204), SITE(95901), t143600, uint32_t(5)); }); });
(void)({ const Value t143602 = P14_63041; ({ const Value t143603[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t143604[] = {K_63038, Value(0.6)}; call(G.pane3_1915, undefined, t143604, uint32_t(2)); })}; invoke(t143602, NM(204), SITE(95902), t143603, uint32_t(5)); }); });
if (less(get(L2_63044, NM(179), SITE(95903)), Value(0.05), 1)) {
{
Value a2_63051 = ({ double t143605 = (num(get(K_63038, NM(94), SITE(95904))) * 0.8); add(Value(t143605), get(i_63039, NM(72), SITE(95905))); }); double k_63052 = std::cos(num(a2_63051)); Value x_63053 = ({ const Value t143606 = P14_63041; ({ const Value t143607[] = {Value(0.0)}; invoke(t143606, NM(76), SITE(95906), t143607, uint32_t(1)); }); }); Value y_63054 = ({ const Value t143608 = P14_63041; ({ const Value t143609[] = {Value(21.4)}; invoke(t143608, NM(198), SITE(95907), t143609, uint32_t(1)); }); });
(void)({ const Value t143610[] = {K_63038, x_63053, y_63054, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_63051))), 6.0))) * num(get(T4_63040, NM(191), SITE(95908))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L2_63044, NM(179), SITE(95909))}; call(G.glow2_1917, undefined, t143610, uint32_t(6)); });
Value g_63055 = ({ const Value t143611 = c2_63045; ({ const Value t143612[] = {x_63053, y_63054, add(x_63053, Value((k_63052 * 240.0))), y_63054}; invoke(t143611, NM(225), SITE(95910), t143612, uint32_t(4)); }); });
(void)({ const Value t143613 = g_63055; ({ const Value t143614[] = {Value(0.0), ({ const Value t143615 = K_63038; ({ const Value t143616[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L2_63044, NM(179), SITE(95911)))))}; invoke(t143615, NM(188), SITE(95912), t143616, uint32_t(2)); }); })}; invoke(t143613, NM(226), SITE(95913), t143614, uint32_t(2)); }); });
(void)({ const Value t143617 = g_63055; ({ const Value t143618[] = {Value(1.0), ({ const Value t143619 = K_63038; ({ const Value t143620[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t143619, NM(188), SITE(95914), t143620, uint32_t(2)); }); })}; invoke(t143617, NM(226), SITE(95915), t143618, uint32_t(2)); }); });
(void)({ const Value t143621 = g_63055; set(c2_63045, NM(49), t143621, SITE(95916)); t143621; });
(void)({ const Value t143622 = c2_63045; invoke(t143622, NM(132), SITE(95917), nullptr, uint32_t(0)); });
(void)({ const Value t143623 = c2_63045; ({ const Value t143624[] = {x_63053, Value((num(y_63054) - 1.0))}; invoke(t143623, NM(139), SITE(95918), t143624, uint32_t(2)); }); });
(void)({ const Value t143625 = c2_63045; ({ const Value t143626[] = {add(x_63053, Value((k_63052 * 240.0))), Value((num(y_63054) - 11.0))}; invoke(t143625, NM(138), SITE(95919), t143626, uint32_t(2)); }); });
(void)({ const Value t143627 = c2_63045; ({ const Value t143628[] = {add(x_63053, Value((k_63052 * 240.0))), add(y_63054, Value(9.0))}; invoke(t143627, NM(138), SITE(95920), t143628, uint32_t(2)); }); });
(void)({ const Value t143629 = c2_63045; ({ const Value t143630[] = {x_63053, add(y_63054, Value(1.0))}; invoke(t143629, NM(138), SITE(95921), t143630, uint32_t(2)); }); });
(void)({ const Value t143631 = c2_63045; invoke(t143631, NM(134), SITE(95922), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 72335
Value w10164(const Call& c) { (void)c;   const Value K_63168 = c.fn->held_()[0]; const Value i_63169 = c.fn->held_()[1];   
{ double e_63181 = 0.0;
for (; (e_63181 < 3.0); (e_63181 = (e_63181 + 1.0))) {
(void)({ Value t144031 = ({ Value t144029 = add(get(i_63169, NM(81), SITE(96155)), Value(27.0)); add(t144029, Value((e_63181 * 1.3))); }); double t144032 = (num(get(i_63169, NM(74), SITE(96156))) - 1.6); Value t144033 = ({ Value t144030 = get(i_63169, NM(72), SITE(96157)); add(t144030, Value(e_63181)); }); f2731(K_63168, t144031, Value(t144032), t144033, (truthy(double(i32(e_63181) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// teeth 72428
Value f10175(double a2_63259, double b_63260, double y_63261, Value P14_63254, Value col_63256) { 
{ double x_63262 = a2_63259;
for (; (x_63262 < (b_63260 - 0.4)); (void)(x_63262 = (x_63262 + 1.25))) {
(void)({ const Value t144267 = P14_63254; ({ const Value t144268[] = {listed({listed({Value(x_63262), Value(y_63261)}), listed({Value(x_63262), Value((y_63261 + 0.7))}), listed({Value((x_63262 + 0.35)), Value((y_63261 + 1.1))}), listed({Value((x_63262 + 0.7)), Value((y_63261 + 0.7))}), listed({Value((x_63262 + 0.7)), Value(y_63261)})}), col_63256}; invoke(t144267, NM(203), SITE(96276), t144268, uint32_t(2)); }); });
} }
return undefined;
}
// function 72663
Value w10197(const Call& c) { (void)c;     Value a2_63429 = c[0]; 
return listed({a2_63429, Value(4.0)});
}
// function 72851
Value w10219(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63554 = c.fn->held_()[0]; const Value q2_63555 = c.fn->held_()[1]; const double dir_63557 = num(c.fn->held_()[2]); const Value u_63558 = c.fn->held_()[3]; const double n3_63560 = num(c.fn->held_()[4]); const Value T4_63556 = c.fn->held_()[5]; const Value f3_63561 = c.fn->held_()[6];   
(void)({ Value t145236 = ({ Value t145235 = get(q2_63555, NM(81), SITE(96865)); add(t145235, Value((dir_63557 * num(add(u_63558, Value(3.0)))))); }); double t145237 = (num(get(q2_63555, NM(74), SITE(96866))) - 0.2); Value t145238 = get(q2_63555, NM(78), SITE(96867)); f2732(K_63554, t145236, Value(t145237), t145238, Value(dir_63557), Value((num(u_63558) * 4.0))); });
{ double j_63562 = 0.0;
for (; (j_63562 < n3_63560); (j_63562 = (j_63562 + 1.0))) {
{
Value X_63563 = ({ Value t145240 = get(q2_63555, NM(81), SITE(96868)); add(t145240, Value((dir_63557 * (num(u_63558) - (j_63562 * 4.0))))); }); const Value t145242 = listOf(({ const Value t145241[] = {K_63554, X_63563, get(q2_63555, NM(74), SITE(96869))}; call(G.foot4_1958, undefined, t145241, uint32_t(3)); })); Value x_63564 = element(t145242, 0.0); Value y_63565 = element(t145242, 1.0); Value m3_63566 = element(t145242, 2.0); Value P14_63567 = ({ const Value t145243[] = {K_63554, x_63564, y_63565, m3_63566, get(T4_63556, NM(196), SITE(96870)), Value(dir_63557)}; call(G.pen4_1916, undefined, t145243, uint32_t(6)); });
(void)({ const Value t145244 = K_63554; ({ const Value t145245[] = {TX(1829), X_63563, get(q2_63555, NM(74), SITE(96871)), made(SHAPE(1648), {Value(dir_63557), Value(({ double t145246 = (num(u_63558) * 1.2); (t145246 + j_63562); })), ({ Value t145247 = get(K_63554, NM(94), SITE(96872)); add(t145247, Value(j_63562)); }), ({ Value t145249 = listed({TX(7333), TX(7334), TX(7335), TX(7336)}); element(t145249, Jmod(double(i32(num(({ double t145248 = j_63562; add(Value(t145248), get(q2_63555, NM(78), SITE(96873))); }))) & i32(255.0)), 4.0)); })})}; invoke(t145244, NM(914), SITE(96874), t145245, uint32_t(4)); }); });
(void)({ const Value t145250 = P14_63567; ({ const Value t145251[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t145252[] = {({ Value t145253 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t145253, Jmod(j_63562, 3.0)); })}; call(f3_63561, undefined, t145252, uint32_t(1)); })}; invoke(t145250, NM(456), SITE(96875), t145251, uint32_t(2)); }); });
(void)({ const Value t145254 = P14_63567; ({ const Value t145255[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t145256[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_63561, undefined, t145256, uint32_t(1)); }), Value(1.0)}; invoke(t145254, NM(205), SITE(96876), t145255, uint32_t(3)); }); });
(void)({ const Value t145257 = P14_63567; ({ const Value t145258[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T4_63556, NM(196), SITE(96877)), Value(0.7)}; invoke(t145257, NM(205), SITE(96878), t145258, uint32_t(3)); }); });
}
} }
return undefined;
}
// byNorth 73097
Value w10262(const Call& c) { (void)c;     Value a2_63814 = c[0]; Value b_63815 = c[1]; Value t145726 = c[2]; if (t145726.undef()) t145726 = Value(1.0); Value most_63816 = t145726; 
return Value(function(w10263, "", 1, {a2_63814, b_63815, most_63816}, 2));
}
// ground 75087
Value w10403(const Call& c) { Globals& G = *now_; (void)c;     Value d_64214 = c[0]; 
return ({ const Value t146630[] = {d_64214, Value(26.0), Value(1.0)}; call(G.rice_1923, undefined, t146630, uint32_t(3)); });
}
// species 75469
Value w10414(const Call& c) { (void)c;     Value r_64225 = c[0]; 
return (less(r_64225, Value(0.5), 0) ? listed({TX(91), Value(10.0), Value(20.0)}) : (less(r_64225, Value(0.72), 0) ? listed({TX(7383), Value(2.6), Value(5.0)}) : listed({TX(7380), Value(8.0), Value(14.0)})));
}
// function 77208
Value w10543(const Call& c) { (void)c;     Value __65077 = c[0]; Value e_65078 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_65078) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_65078) * 0.18)))})});
}
// tarpon 77408
Value w10566(const Call& c) { Globals& G = *now_; (void)c;     Value K_65252 = c[0]; Value q2_65253 = c[1]; Value T4_65254 = c[2]; 
double t_65255 = Jmod(num(({ double t149620 = (num(get(K_65252, NM(94), SITE(99443))) * 0.16); add(Value(t149620), ({ const Value t149618 = T4_65254; ({ const Value t149619[] = {Value(1.0)}; invoke(t149618, NM(97), SITE(99444), t149619, uint32_t(1)); }); })); })), 1.0); double u_65256 = (t_65255 / 0.13);
if ((u_65256 > 1.0)) {
return undefined;
}
Value z_65257 = get(q2_65253, NM(74), SITE(99445)); double m3_65258 = ({ Value t149621 = get(K_65252, NM(154), SITE(99446)); (num(t149621) / num(add(z_65257, get(K_65252, NM(249), SITE(99447))))); }); const Value t149622 = K_65252; needObject(t149622); Value c2_65259 = get(t149622, NM(99), SITE(99448)); Value x_65260 = ({ const Value t149623 = K_65252; ({ const Value t149624[] = {add(get(q2_65253, NM(81), SITE(99449)), Value((u_65256 * 2.0))), z_65257}; invoke(t149623, NM(260), SITE(99450), t149624, uint32_t(2)); }); }); Value y_65261 = ({ const Value t149625 = K_65252; ({ const Value t149626[] = {Value(0.0), z_65257}; invoke(t149625, NM(261), SITE(99451), t149626, uint32_t(2)); }); });
(void)({ const Value t149627 = c2_65259; invoke(t149627, NM(54), SITE(99452), nullptr, uint32_t(0)); });
(void)({ const Value t149628 = c2_65259; invoke(t149628, NM(132), SITE(99453), nullptr, uint32_t(0)); });
(void)({ const Value t149629 = c2_65259; ({ const Value t149630[] = {Value((num(x_65260) - 60.0)), Value((num(y_65261) - 90.0)), Value(120.0), Value(90.0)}; invoke(t149629, NM(227), SITE(99454), t149630, uint32_t(4)); }); });
(void)({ const Value t149631 = c2_65259; invoke(t149631, NM(254), SITE(99455), nullptr, uint32_t(0)); });
(void)({ const Value t149632 = c2_65259; ({ const Value t149633[] = {x_65260, Value((num(y_65261) - (((std::sin((M_PI * u_65256)) * 1.7) - 0.3) * m3_65258)))}; invoke(t149632, NM(153), SITE(99456), t149633, uint32_t(2)); }); });
(void)({ const Value t149634 = c2_65259; ({ const Value t149635[] = {Value(((-1.1) * std::cos((M_PI * u_65256))))}; invoke(t149634, NM(526), SITE(99457), t149635, uint32_t(1)); }); });
Value P14_65262 = ({ const Value t149636[] = {K_65252, Value(0.0), Value(0.0), Value(m3_65258), get(T4_65254, NM(196), SITE(99458))}; call(G.pen4_1916, undefined, t149636, uint32_t(5)); });
(void)({ const Value t149637 = P14_65262; ({ const Value t149638[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t149639 = T4_65254; ({ const Value t149640[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t149639, NM(134), SITE(99459), t149640, uint32_t(1)); }); })}; invoke(t149637, NM(456), SITE(99460), t149638, uint32_t(2)); }); });
(void)({ const Value t149641 = c2_65259; invoke(t149641, NM(61), SITE(99461), nullptr, uint32_t(0)); });
(void)({ Value t149645 = get(K_65252, NM(99), SITE(99465)); ({ const Value t149644 = ({ const Value t149642 = K_65252; ({ const Value t149643[] = {G.WHITE15_2142, Value((0.5 * num(get(get(K_65252, NM(190), SITE(99462)), NM(223), SITE(99463)))))}; invoke(t149642, NM(188), SITE(99464), t149643, uint32_t(2)); }); }); set(t149645, NM(49), t149644, SITE(99466)); t149644; }); });
(void)({ const Value t149646 = get(K_65252, NM(99), SITE(99467)); ({ const Value t149647[] = {Value((num(x_65260) - m3_65258)), Value((num(y_65261) - 1.0)), Value((2.0 * m3_65258)), Value(1.4)}; invoke(t149646, NM(235), SITE(99468), t149647, uint32_t(4)); }); });
return undefined;
}
// ring5 79331
Value f10704(double k_66134, Value c2_66107, Value at11_66117, Value sd_66115, Value i_66105, double zn_66114, double zf_66113) { 
(void)({ const Value t152255 = c2_66107; invoke(t152255, NM(132), SITE(100993), nullptr, uint32_t(0)); });
{ double e_66135 = 0.0;
for (; (e_66135 <= 48.0); (e_66135 = (e_66135 + 1.0))) {
(void)({ const Value t152257 = c2_66107; const Value t152258 = element(t152257, (truthy(e_66135) ? TX(87) : TX(88))); ({ Arr* t152259 = array(1); spread(t152259, ({ Arr* t152260 = array(1); spread(t152260, f10703(k_66134, e_66135, sd_66115, i_66105, zn_66114, zf_66113)); const Value t152260r = call(at11_66117, undefined, t152260->a, uint32_t(t152260->n)); keep(t152260); t152260r; })); const Value t152259r = call(t152258, t152257, t152259->a, uint32_t(t152259->n)); keep(t152259); t152259r; }); });
} }
(void)({ const Value t152261 = c2_66107; invoke(t152261, NM(137), SITE(100994), nullptr, uint32_t(0)); });
return undefined;
}
// t 79803
Value f10753(Value x_66477, Value y_66478) { 
return listed({Value(({ double t153374 = (num(x_66477) * 0.998); (t153374 - (num(y_66478) * 0.05)); })), add(add(y_66478, Value((num(x_66477) * 0.05))), Value(3.4))});
}
// back2 80393
Value w10812(const Call& c) { Globals& G = *now_; (void)c;     Value K_66831 = c[0]; Value z_66832 = c[1]; 
if (!equal(z_66832, Value(95.0))) {
return undefined;
}
(void)({ const Value t154356[] = {K_66831, Value(88.0), Value(36.0), Value(function(w10813, "", 3, {K_66831}, 2))}; call(G.each3_2279, undefined, t154356, uint32_t(4)); });
return undefined;
}
// pipes 82343
Value w10988(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67440 = c[0]; Value w_67441 = c[1]; Value h4_67442 = c[2]; Value sd_67443 = c[3]; 
{ double i_67444 = 0.0;
for (; (i_67444 < 5.0); (i_67444 = (i_67444 + 1.0))) {
{
double y_67445 = (num(h4_67442) * (0.15 + (0.16 * i_67444))); Value q2_67446 = ({ Value t155411 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t155411, Jmod(num(add(sd_67443, Value(i_67444))), 3.0)); });
(void)({ const Value t155412 = B8_67440; ({ const Value t155413[] = {listed({listed({Value(((-num(w_67441)) / 2.0)), Value(y_67445)}), listed({Value((num(w_67441) / 2.0)), Value(y_67445)})}), q2_67446, Value((num(h4_67442) * 0.07))}; invoke(t155412, NM(195), SITE(102793), t155413, uint32_t(3)); }); });
(void)({ const Value t155414 = B8_67440; ({ const Value t155415[] = {listed({listed({Value(((-num(w_67441)) / 2.0)), Value((y_67445 + (num(h4_67442) * 0.02)))}), listed({Value((num(w_67441) / 2.0)), Value((y_67445 + (num(h4_67442) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_67442) * 0.012)), Value(0.6)}; invoke(t155414, NM(195), SITE(102794), t155415, uint32_t(4)); }); });
}
} }
{ double x_67447 = (((-num(w_67441)) / 2.0) + 3.0);
for (; ({ double t155418 = x_67447; (t155418 < (num(w_67441) / 2.0)); }); (void)(x_67447 = ({ double t155416 = x_67447; (t155416 + (num(w_67441) / 5.0)); }))) {
{
(void)({ const Value t155419 = B8_67440; ({ const Value t155420[] = {listed({listed({Value(x_67447), Value(0.0)}), listed({Value(x_67447), h4_67442})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t155419, NM(195), SITE(102795), t155420, uint32_t(3)); }); });
(void)({ const Value t155421 = B8_67440; ({ const Value t155422[] = {listed({listed({Value(x_67447), Value((num(h4_67442) * 0.9))}), listed({Value(({ double t155423 = x_67447; (t155423 + (num(w_67441) / 5.0)); })), Value((num(h4_67442) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t155421, NM(195), SITE(102796), t155422, uint32_t(3)); }); });
}
} }
(void)({ const Value t155424 = B8_67440; ({ const Value t155425[] = {Value(((-num(w_67441)) * 0.14)), Value((num(h4_67442) * 0.9)), Value((num(w_67441) * 0.3)), Value((num(h4_67442) * 0.16)), element(G.STONE3_2364, 3.0)}; invoke(t155424, NM(204), SITE(102797), t155425, uint32_t(5)); }); });
(void)({ const Value t155426 = B8_67440; ({ const Value t155427[] = {Value(((-num(w_67441)) * 0.12)), Value((num(h4_67442) * 0.93)), Value((num(w_67441) * 0.26)), Value((num(h4_67442) * 0.08)), ({ const Value t155428 = B8_67440; ({ const Value t155429[] = {G.WARM17_2357, Value(0.9), Value(0.3)}; invoke(t155428, NM(171), SITE(102798), t155429, uint32_t(3)); }); }), Value(0.0)}; invoke(t155426, NM(204), SITE(102799), t155427, uint32_t(6)); }); });
return undefined;
}
// haze 83385
Value w11118(const Call& c) { (void)c;     Value K_68000 = c[0]; Value col_68001 = c[1]; Value a2_68002 = c[2]; 
if (truthy(get(K_68000, NM(1557), SITE(103472)))) {
return undefined;
}
(void)({ Value t156660 = get(K_68000, NM(99), SITE(103474)); ({ const Value t156659 = ({ const Value t156657 = K_68000; ({ const Value t156658[] = {col_68001, a2_68002}; invoke(t156657, NM(188), SITE(103473), t156658, uint32_t(2)); }); }); set(t156660, NM(49), t156659, SITE(103475)); t156659; }); });
(void)({ const Value t156661 = get(K_68000, NM(99), SITE(103476)); ({ const Value t156662[] = {get(get(K_68000, NM(204), SITE(103477)), NM(0), SITE(103478)), get(get(K_68000, NM(204), SITE(103479)), NM(33), SITE(103480)), Value(({ Value t156663 = get(K_68000, NM(264), SITE(103481)); (num(t156663) - num(get(get(K_68000, NM(204), SITE(103482)), NM(0), SITE(103483)))); })), Value(({ Value t156664 = get(K_68000, NM(258), SITE(103484)); (num(t156664) - num(get(get(K_68000, NM(204), SITE(103485)), NM(33), SITE(103486)))); }))}; invoke(t156661, NM(235), SITE(103487), t156662, uint32_t(4)); }); });
return undefined;
}
// function 83595
Value w11119(const Call& c) { Globals& G = *now_; (void)c;     Value k_68003 = c[0]; 
return element(G.BEASTS_772, k_68003);
}
// s 84915
Value w11153(const Call& c) { (void)c;     Value X_68106 = c[0]; 
return X_68106;
}
// soft5 85406
Value w11173(const Call& c) { (void)c;     Value K_68144 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K_68144, NM(190), SITE(103664)), NM(179), SITE(103665))))));
}
// who 87098
Value w11296(const Call& c) { (void)c;     Value K_68809 = c[0]; Value X_68810 = c[1]; Value z_68811 = c[2]; Value o_68812 = c[3]; 
(void)({ const Value t158788 = o_68812; Value t158787 = get(t158788, NM(1), SITE(104719)); if (t158787.none()) { t158787 = Value(Jround(num(X_68810))); set(t158788, NM(1), t158787, SITE(104720)); } t158787; });
double m3_68813 = ({ Value t158789 = get(K_68809, NM(154), SITE(104721)); (num(t158789) / num(add(z_68811, get(K_68809, NM(249), SITE(104722))))); }); Value x_68814 = ({ const Value t158790 = K_68809; ({ const Value t158791[] = {X_68810, z_68811}; invoke(t158790, NM(260), SITE(104723), t158791, uint32_t(2)); }); });
if ((less(x_68814, Value((num(get(get(K_68809, NM(204), SITE(104724)), NM(0), SITE(104725))) - 30.0)), 0) || less(x_68814, add(get(K_68809, NM(264), SITE(104726)), Value(30.0)), 1))) {
return undefined;
}
Value y_68815 = add(({ const Value t158792 = K_68809; ({ const Value t158793[] = {(less(z_68811, Value(52.0), 0) ? ({ const Value t158794 = get(K_68809, NM(90), SITE(104727)); ({ const Value t158795[] = {X_68810}; invoke(t158794, NM(338), SITE(104728), t158795, uint32_t(1)); }); }) : ({ const Value t158796 = get(K_68809, NM(62), SITE(104729)); ({ const Value t158797[] = {X_68810, z_68811}; invoke(t158796, NM(6), SITE(104730), t158797, uint32_t(2)); }); })), z_68811}; invoke(t158792, NM(261), SITE(104731), t158793, uint32_t(2)); }); }), Value(1.0)); const Value t158798 = K_68809; needObject(t158798); Value c2_68816 = get(t158798, NM(99), SITE(104732)); Value L2_68817 = get(t158798, NM(190), SITE(104733));
if (less(get(L2_68817, NM(222), SITE(104734)), Value(0.05), 1)) {
(void)({ Value t158800 = add(x_68814, Value(((num(({ const Value t158799 = get(o_68812, NM(603), SITE(104735)); truthy(t158799) ? t158799 : Value(0.0); })) * m3_68813) * 0.3))); Value t158801 = Value(function(w11297, "", 1, {K_68809}, 2)); f57(c2_68816, t158800, y_68815, (0.42 * m3_68813), Value(Jmax(1.0, (0.06 * m3_68813))), t158801, (0.4 * num(get(L2_68817, NM(222), SITE(104736))))); });
}
(void)f3172(K_68809, x_68814, y_68815, m3_68813, o_68812);
return undefined;
}
// function 87375
Value w11305(const Call& c) { (void)c;   const Value K_68834 = c.fn->held_()[0];  Value q2_68838 = c[0]; 
return ({ const Value t158820 = K_68834; ({ const Value t158821[] = {({ const Value t158822 = get(K_68834, NM(190), SITE(104741)); ({ const Value t158823[] = {q2_68838}; invoke(t158822, NM(229), SITE(104742), t158823, uint32_t(1)); }); }), get(get(K_68834, NM(190), SITE(104743)), NM(62), SITE(104744)), Value((0.3 * num(get(get(K_68834, NM(190), SITE(104745)), NM(179), SITE(104746)))))}; invoke(t158820, NM(189), SITE(104747), t158821, uint32_t(3)); }); });
}
// suburb 89853
Value w11505(const Call& c) { Globals& G = *now_; (void)c;     Value K_69927 = c[0]; Value P14_69928 = c[1]; Value r_69929 = c[2]; Value i_69930 = c[3]; Value G14_69931 = c[4]; Value X_69932 = c[5]; 
Value u_69933 = ({ const Value t160998[] = {Value(1.0)}; call(r_69929, undefined, t160998, uint32_t(1)); }); double n3_69934 = ((std::fabs(num(i_69930)) * 4.0) + 7.0);
if (less(u_69933, Value(0.14), 0)) {
(void)({ const Value t160999[] = {K_69927, P14_69928, Value(0.5), Value((num(G14_69931) - 2.0)), Value(n3_69934), X_69932, Value((3.0 + double(i32((num(({ const Value t161000[] = {Value(2.0)}; call(r_69929, undefined, t161000, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_2717, undefined, t160999, uint32_t(7)); });
} else {
if (less(u_69933, Value(0.24), 0)) {
{
(void)f3336(K_69927, P14_69928, 0.4, (num(G14_69931) - 0.8), n3_69934, X_69932);
}
} else {
if (less(u_69933, Value(0.3), 0)) {
{
(void)({ const Value t161001[] = {K_69927, P14_69928, Value(0.0), Value((num(G14_69931) * 0.6)), Value(n3_69934), X_69932}; call(G.oldshop_2719, undefined, t161001, uint32_t(6)); });
(void)f3298(K_69927, P14_69928, Value((num(G14_69931) * 0.68)), Value(n3_69934), MISSING);
}
} else {
{
(void)({ const Value t161002[] = {K_69927, P14_69928, Value(0.4), Value((num(G14_69931) - 0.8)), Value(n3_69934), X_69932}; call(G.villa_2724, undefined, t161002, uint32_t(6)); });
}
}
}
}
return undefined;
}
// band5 96668
Value f12026(Value l_72880, Value oa_72881, Value ua_72882, Value ob_72883, Value ub_72884, Value col_72885, Value k_72886, Value F6_72862, Value L2_72853, Value pt_72864, Value W6_72865, Value cache2_72861, Value sc_72852, Value out7_72854, Value S03_72859) { 
{ double i_72887 = 0.0;
for (; ({ double t167844 = (i_72887 + 1.0); less(Value(t167844), lengthOf(l_72880, SITE(109972)), 0); }); (i_72887 = (i_72887 + 1.0))) {
{
Value a2_72888 = f12023(element(l_72880, i_72887), cache2_72861, sc_72852, out7_72854); Value b_72889 = f12023(element(l_72880, (i_72887 + 1.0)), cache2_72861, sc_72852, out7_72854); Value c2_72891 = (equal(Value(kindOf(col_72885)), TX(96)) ? ({ const Value t167845[] = {a2_72888, b_72889}; call(col_72885, undefined, t167845, uint32_t(2)); }) : col_72885);
if (!truthy(c2_72891)) {
continue;
}
Value va_72892 = ({ Value t167846 = f12027(oa_72881, a2_72888); add(t167846, Value((num(f12027(ua_72882, a2_72888)) * 0.7))); }); Value vb_72893 = ({ Value t167847 = f12027(ob_72883, a2_72888); add(t167847, Value((num(f12027(ub_72884, a2_72888)) * 0.7))); });
(void)({ const Value t167848 = L2_72853; ({ const Value t167849[] = {({ Value t167850 = f12027(oa_72881, a2_72888); f12024(a2_72888, t167850, f12027(ua_72882, a2_72888), out7_72854); }), ({ Value t167851 = f12027(oa_72881, b_72889); f12024(b_72889, t167851, f12027(ua_72882, b_72889), out7_72854); }), ({ Value t167852 = f12027(ob_72883, b_72889); f12024(b_72889, t167852, f12027(ub_72884, b_72889), out7_72854); }), ({ Value t167853 = f12027(ob_72883, a2_72888); f12024(a2_72888, t167853, f12027(ub_72884, a2_72888), out7_72854); }), c2_72891, k_72886, f12025(a2_72888, va_72892, S03_72859), f12025(b_72889, va_72892, S03_72859), f12025(b_72889, vb_72893, S03_72859), f12025(a2_72888, vb_72893, S03_72859)}; invoke(t167848, NM(1588), SITE(109973), t167849, uint32_t(10)); }); });
}
} }
return undefined;
}
Value w12026(const Call& c) { (void)c; const Value F6_72862 = c.fn->held_()[0]; const Value L2_72853 = c.fn->held_()[1]; const Value pt_72864 = c.fn->held_()[2]; const Value W6_72865 = c.fn->held_()[3]; const Value cache2_72861 = c.fn->held_()[4]; const Value sc_72852 = c.fn->held_()[5]; const Value out7_72854 = c.fn->held_()[6]; const Value S03_72859 = c.fn->held_()[7]; return Value(f12026(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_72862, L2_72853, pt_72864, W6_72865, cache2_72861, sc_72852, out7_72854, S03_72859)); }
// function 96885
Value w12094(const Call& c) { (void)c;     Value f3_73202 = c[0]; 
return add(get(f3_73202, NM(1630), SITE(110185)), Value(0.5));
}
// function 97202
Value w12199(const Call& c) { (void)c;   const Value k_73664 = c.fn->held_()[0];  Value p_73677 = c[0]; Value o2_73678 = c[1]; Value y_73679 = c[2]; 
return ({ const Value t168915 = k_73664; ({ const Value t168916[] = {p_73677, o2_73678, Value((num(y_73679) - num(get(p_73677, NM(176), SITE(110528)))))}; invoke(t168915, NM(2903), SITE(110529), t168916, uint32_t(3)); }); });
}
// P14 97267
Value f12214(double e_73801, double r_73802, double u_73803, Value pt_73796, Value f3_73797, Value o_73798, Value Q_73786, Value wd_73790) { 
Value p_73804 = ({ const Value t169043[] = {f3_73797, add(add(o_73798, Value((num(get(Q_73786, NM(77), SITE(110615))) * 9.0))), Value(((std::sin(e_73801) * r_73802) * 24.0))), Value(u_73803)}; call(pt_73796, undefined, t169043, uint32_t(3)); }); double d_73805 = (((std::cos(e_73801) * r_73802) * num(wd_73790)) * 1.15);
return listed({({ Value t169044 = element(p_73804, 0.0); add(t169044, Value((num(get(f3_73797, NM(86), SITE(110616))) * d_73805))); }), element(p_73804, 1.0), Value(({ Value t169045 = element(p_73804, 2.0); (num(t169045) - (num(get(f3_73797, NM(99), SITE(110617))) * d_73805)); }))});
}
// frost 100229
Value w12403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74595 = c[0]; Value t170593 = c[1]; if (t170593.undef()) t170593 = Value(1.0); Value k_74596 = t170593; 
return (less(get(self, NM(300), SITE(111858)), Value(0.01), 1) ? ({ const Value t170594[] = {c2_74595, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(300), SITE(111857))) * 0.88) * num(k_74596)))}; call(G.mixc6_3112, undefined, t170594, uint32_t(3)); }) : c2_74595);
}
// seaOf 100420
Value w12448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74782 = c[0]; 
Value W6_74783 = get(get(get(self, NM(32), SITE(112281)), NM(62), SITE(112282)), NM(302), SITE(112283)); const Value t170994 = listOf(({ const Value t170992 = get(self, NM(32), SITE(112284)); ({ const Value t170993[] = {s2_74782}; invoke(t170992, NM(373), SITE(112285), t170993, uint32_t(1)); }); })); Value a2_74784 = element(t170994, 0.0); Value b_74785 = element(t170994, 1.0);
return (truthy(W6_74783) ? ({ const Value t170997 = ({ const Value t170996 = ({ const Value t170995 = element(W6_74783, a2_74784); truthy(t170995) ? t170995 : element(W6_74783, b_74785); }); truthy(t170996) ? t170996 : element(W6_74783, TX(26)); }); truthy(t170997) ? t170997 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(38.0), Value(84.0), Value(100.0)}));
}
// R02 100437
Value w12455(const Call& c) { (void)c;   const Value at11_74813 = c.fn->held_()[0];  Value p_74827 = c[0]; Value o_74828 = c[1]; Value h4_74829 = c[2]; 
return ({ const Value t171268[] = {p_74827, o_74828, add(get(p_74827, NM(176), SITE(112448)), h4_74829)}; call(at11_74813, undefined, t171268, uint32_t(3)); });
}
// W6 100480
Value f12463(double a2_74877, Value b_74878, double y02_74879, double y12_74880, Value c3_74881, Value col_74871, Value L2_74811, Value R02_74823, Value p_74868) { if (missing(c3_74881)) c3_74881 = col_74871; 
return ({ const Value t171281 = L2_74811; ({ const Value t171282[] = {({ const Value t171283[] = {p_74868, Value(a2_74877), Value(y02_74879)}; call(R02_74823, undefined, t171283, uint32_t(3)); }), ({ const Value t171284[] = {p_74868, b_74878, Value(y02_74879)}; call(R02_74823, undefined, t171284, uint32_t(3)); }), ({ const Value t171285[] = {p_74868, b_74878, Value(y12_74880)}; call(R02_74823, undefined, t171285, uint32_t(3)); }), ({ const Value t171286[] = {p_74868, Value(a2_74877), Value(y12_74880)}; call(R02_74823, undefined, t171286, uint32_t(3)); }), c3_74881}; invoke(t171281, NM(1588), SITE(112470), t171282, uint32_t(5)); }); });
}
// function 101029
Value w12549(const Call& c) { (void)c;   const Value r0_75406 = c.fn->held_()[0];   
return r0_75406;
}
// step 101515
Value w12598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_75722 = c[0]; Value a2_75723 = c[1]; Value dt_75724 = c[2]; 
(void)({ const Value t173044 = self; ({ const Value t173045[] = {get(st4_75722, NM(81), SITE(114382)), a2_75723, dt_75724}; invoke(t173044, NM(1962), SITE(114383), t173045, uint32_t(3)); }); });
Value p_75725 = element(get(self, NM(107), SITE(114384)), 0.0); double far6_75726 = (truthy(p_75725) ? std::fabs(num(({ const Value t173046[] = {Value((num(a2_75723) - num(get(p_75725, NM(100), SITE(114385)))))}; call(G.wrap_3129, undefined, t173046, uint32_t(1)); }))) : 9.0); double room7_75727 = (truthy(p_75725) ? Jmax(0.12, (({ double t173048 = ({ double t173047 = (num(get(p_75725, NM(736), SITE(114386))) / 2.0); (t173047 / num(get(p_75725, NM(247), SITE(114387)))); }); (t173048 - num(get(self, NM(314), SITE(114388)))); }) * 0.7)) : 0.0);
(void)({ const Value t173049 = self; const Value t173051 = get(t173049, NM(1143), SITE(114389)); const Value t173052 = add(t173051, dt_75724); set(t173049, NM(1143), t173052, SITE(114390)); t173052; });
if (less(get(self, NM(93), SITE(114391)), Value(1.0), 0)) {
{
(void)({ const double t173054 = Jmin(1.0, num(({ Value t173053 = get(self, NM(93), SITE(114392)); add(t173053, Value((num(dt_75724) / num(get(self, NM(454), SITE(114393)))))); }))); set(self, NM(93), Value(t173054), SITE(114394)); t173054; });
if (less(get(self, NM(93), SITE(114395)), Value(1.0), 3)) {
{
(void)({ const Value t173055 = listed({element(get(self, NM(107), SITE(114396)), 1.0), null}); set(self, NM(107), t173055, SITE(114397)); t173055; });
}
}
return undefined;
}
}
Value soon2_75728 = ({ const Value t173057 = p_75725; !truthy(t173057) ? t173057 : ({ const Value t173056 = get(self, NM(2972), SITE(114398)); truthy(t173056) ? t173056 : Value((far6_75726 > room7_75727)); }); }); double way2_75729 = std::fabs(({ Value t173059 = get(st4_75722, NM(81), SITE(114399)); (num(t173059) - num(({ const Value t173058 = get(self, NM(81), SITE(114400)); !t173058.none() ? t173058 : get(st4_75722, NM(81), SITE(114401)); }))); })); bool on13_75730 = (({ Value t173060 = get(self, NM(1143), SITE(114402)); less(t173060, Value(G.GO2_3130), 1); }) || ((way2_75729 > G.WAY3_3131) && ({ Value t173061 = get(self, NM(2561), SITE(114403)); less(t173061, Value(G.SOON2_3132), 1); })));
(void)({ const Value t173063 = add(({ const Value t173062 = get(self, NM(2561), SITE(114404)); !t173062.none() ? t173062 : Value(0.0); }), dt_75724); set(self, NM(2561), t173063, SITE(114405)); t173063; });
if (truthy(({ const bool t173066 = !truthy(get(self, NM(2524), SITE(114406))); !t173066 ? Value(t173066) : ({ const Value t173065 = ({ const bool t173064 = !truthy(p_75725); t173064 ? Value(t173064) : soon2_75728; }); truthy(t173065) ? t173065 : Value(on13_75730); }); }))) {
{
double pace5_75731 = (way2_75729 / Jmax(0.1, num(get(self, NM(2561), SITE(114407)))));
(void)({ const double t173068 = (truthy(soon2_75728) ? 1.2 : ({ double t173067 = (G.SOON2_3132 - 0.5); Jmax(t173067, Jmin(14.0, (G.WAY3_3131 / Jmax(1.0, pace5_75731)))); })); set(self, NM(454), Value(t173068), SITE(114408)); t173068; });
(void)({ const double t173069 = 0.0; set(self, NM(2561), Value(t173069), SITE(114409)); t173069; });
(void)({ const Value t173070 = get(st4_75722, NM(81), SITE(114410)); set(self, NM(81), t173070, SITE(114411)); t173070; });
(void)({ const double t173075 = ({ const Value t173071 = self; const Value t173073 = get(t173071, NM(86), SITE(114412)); const double t173074 = (num(t173073) + 1.0); set(t173071, NM(86), Value(t173074), SITE(114413)); t173074; }); set(self, NM(2524), Value(t173075), SITE(114414)); t173075; });
(void)({ const bool t173076 = false; set(self, NM(2972), Value(t173076), SITE(114415)); t173076; });
Value k_75732 = ({ const Value t173078 = ({ const bool t173077 = !truthy(p_75725); !t173077 ? Value(t173077) : get(self, NM(1286), SITE(114416)); }); set(self, NM(2983), t173078, SITE(114417)); t173078; });
(void)({ const Value t173079 = self; ({ const Value t173080[] = {made(SHAPE(1857), {get(self, NM(2524), SITE(114418)), a2_75723, (truthy(k_75732) ? Value(double(i32(num(get(self, NM(736), SITE(114419)))) >> (u32(1.0) & 31))) : get(self, NM(736), SITE(114420))), (truthy(k_75732) ? Value(double(i32(num(get(self, NM(176), SITE(114421)))) >> (u32(1.0) & 31))) : get(self, NM(176), SITE(114422))), (truthy(k_75732) ? Value(({ double t173082 = ({ Value t173081 = get(self, NM(247), SITE(114423)); (num(t173081) * double(i32(num(get(self, NM(736), SITE(114424)))) >> (u32(1.0) & 31))); }); (t173082 / num(get(self, NM(736), SITE(114425)))); })) : get(self, NM(247), SITE(114426))), get(self, NM(1313), SITE(114427)), st4_75722})}; invoke(t173079, NM(492), SITE(114428), t173080, uint32_t(1)); }); });
(void)({ const bool t173083 = false; set(self, NM(1313), Value(t173083), SITE(114429)); t173083; });
}
}
return undefined;
}
// draw 101541
Value w12599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_75733 = c[0]; const Value t173084 = c[1]; needObject(t173084); Value yaw_75734 = get(t173084, NM(819), SITE(114430)); Value f3_75735 = get(t173084, NM(154), SITE(114431)); Value w_75736 = get(t173084, NM(32), SITE(114432)); Value h4_75737 = get(t173084, NM(155), SITE(114433)); Value yh_75738 = get(t173084, NM(574), SITE(114434)); Value t173085 = get(t173084, NM(516), SITE(114435)); if (t173085.undef()) t173085 = Value(0.0); Value roll4_75739 = t173085; Value t173086 = get(t173084, NM(523), SITE(114436)); if (t173086.undef()) t173086 = Value(0.0); Value mid6_75740 = t173086; Value hor_75741 = get(t173084, NM(238), SITE(114437)); Value t173087 = get(t173084, NM(1292), SITE(114438)); if (t173087.undef()) t173087 = Value(0.0); Value mist5_75742 = t173087; Value t173088 = get(t173084, NM(94), SITE(114439)); if (t173088.undef()) t173088 = Value(0.0); Value time_75743 = t173088; Value t173089 = get(t173084, NM(179), SITE(114440)); if (t173089.undef()) t173089 = Value(0.0); Value dark4_75744 = t173089; 
(void)({ const double t173090 = std::atan(((num(w_75736) / 2.0) / num(f3_75735))); set(self, NM(314), Value(t173090), SITE(114441)); t173090; });
const Value t173091 = listOf(get(self, NM(107), SITE(114442))); Value p_75745 = element(t173091, 0.0); Value q2_75746 = element(t173091, 1.0);
Value A3_75749 = ({ Value t173093; t173093 = ({ const Value t173094 = p_75745; if (t173094.none()) goto L173092; get(t173094, NM(93), SITE(114443)); }); L173092: t173093; }); Value B8_75750 = ({ Value t173096; t173096 = ({ const Value t173097 = q2_75746; if (t173097.none()) goto L173095; get(t173097, NM(93), SITE(114444)); }); L173095: t173096; });
if (!truthy(A3_75749)) {
return Value(false);
}
Value g_75751 = get(gl_75733, NM(192), SITE(114445)); Value lean5_75752 = listed({Value(std::sin(num(roll4_75739))), Value(std::cos(num(roll4_75739))), Value((num(w_75736) / num(h4_75737))), mid6_75740});
(void)({ const Value t173098 = g_75751; ({ const Value t173099[] = {get(g_75751, NM(2979), SITE(114446))}; invoke(t173098, NM(2978), SITE(114447), t173099, uint32_t(1)); }); });
(void)({ const Value t173100 = g_75751; ({ const Value t173101[] = {get(g_75751, NM(1675), SITE(114448))}; invoke(t173100, NM(2978), SITE(114449), t173101, uint32_t(1)); }); });
(void)({ const Value t173102 = gl_75733; ({ const Value t173103[] = {A3_75749, Value(0.0)}; invoke(t173102, NM(887), SITE(114450), t173103, uint32_t(2)); }); });
(void)({ const Value t173104 = gl_75733; ({ const Value t173105[] = {({ const Value t173106 = B8_75750; truthy(t173106) ? t173106 : A3_75749; }), Value(1.0)}; invoke(t173104, NM(887), SITE(114451), t173105, uint32_t(2)); }); });
(void)({ const Value t173107 = gl_75733; ({ const Value t173108[] = {TX(1251), made(SHAPE(1858), {Value(0.0), Value(1.0), (truthy(B8_75750) ? get(self, NM(93), SITE(114452)) : Value(0.0)), f12600(p_75745, yaw_75734), f12600((truthy(B8_75750) ? q2_75746 : p_75745), yaw_75734), listed({Value(f12601(p_75745)), Value(f12601((truthy(B8_75750) ? q2_75746 : p_75745)))}), listed({Value(((num(w_75736) / 2.0) / num(f3_75735))), Value(((num(h4_75737) / 2.0) / num(f3_75735))), Value((1.0 - ((2.0 * num(yh_75738)) / num(h4_75737))))}), hor_75741, listed({Value((1.0 - ((2.0 * num(yh_75738)) / num(h4_75737)))), mist5_75742}), lean5_75752})}; invoke(t173107, NM(568), SITE(114453), t173108, uint32_t(2)); }); });
(void)({ const Value t173109 = g_75751; ({ const Value t173110[] = {get(get(gl_75733, NM(1588), SITE(114454)), NM(141), SITE(114455))}; invoke(t173109, NM(2980), SITE(114456), t173110, uint32_t(1)); }); });
(void)({ const Value t173111 = g_75751; ({ const Value t173112[] = {get(g_75751, NM(2981), SITE(114457)), Value(0.0), Value(4.0)}; invoke(t173111, NM(2982), SITE(114458), t173112, uint32_t(3)); }); });
(void)({ const Value t173113 = g_75751; ({ const Value t173114[] = {get(g_75751, NM(1675), SITE(114459))}; invoke(t173113, NM(1676), SITE(114460), t173114, uint32_t(1)); }); });
(void)({ const Value t173115 = g_75751; ({ const Value t173116[] = {get(g_75751, NM(2989), SITE(114461)), get(g_75751, NM(2990), SITE(114462)), get(g_75751, NM(2991), SITE(114463)), get(g_75751, NM(2989), SITE(114464))}; invoke(t173115, NM(2992), SITE(114465), t173116, uint32_t(4)); }); });
Value see3_75753 = made(SHAPE(1859), {listed({Value(((num(w_75736) / 2.0) / num(f3_75735))), Value(((num(h4_75737) / 2.0) / num(f3_75735))), Value((1.0 - ((2.0 * num(yh_75738)) / num(h4_75737))))}), hor_75741, listed({Value((1.0 - ((2.0 * num(yh_75738)) / num(h4_75737)))), mist5_75742}), lean5_75752});
if (truthy(({ Value t173118; t173118 = ({ const Value t173119 = get(self, NM(2971), SITE(114466)); if (t173119.none()) goto L173117; get(t173119, NM(148), SITE(114467)); }); L173117: t173118; }))) {
{
Value net4_75756 = ({ const Value t173121 = self; Value t173120 = get(t173121, NM(1422), SITE(114468)); if (!truthy(t173120)) { t173120 = ({ const Value t173122 = Value(function(w12602, "", 0, {gl_75733}, 2)); call(t173122, undefined, nullptr, uint32_t(0)); }); set(t173121, NM(1422), t173120, SITE(114469)); } t173120; });
(void)({ const Value t173123 = gl_75733; ({ const Value t173124[] = {TX(6437), ({ Obj* t173125 = object(3); copyInto(t173125, see3_75753); t173125->put(NM(100), Value(0.0)); t173125->put(NM(169), Value(1.0)); Value{t173125}; })}; invoke(t173123, NM(568), SITE(114470), t173124, uint32_t(2)); }); });
for (Walk t173126(({ const Value t173129 = ({ Arr* t173127 = array(1); spread(t173127, ({ const Value t173128 = get(self, NM(2971), SITE(114471)); invoke(t173128, NM(1114), SITE(114472), nullptr, uint32_t(0)); })); Value{t173127}; }); ({ const Value t173130[] = {Value(function(w12603, "", 2, {}, 2))}; invoke(t173129, NM(21), SITE(114473), t173130, uint32_t(1)); }); })); t173126.next();) { Value e_75762 = t173126.now();
{
Value d_75763 = ({ const Value t173131[] = {Value((num(get(e_75762, NM(1353), SITE(114474))) - num(yaw_75734)))}; call(G.wrap_3129, undefined, t173131, uint32_t(1)); }); double g1_75764 = (0.8 + (0.2 * num(get(e_75762, NM(839), SITE(114475))))); double wide3_75765 = (({ Value t173132 = get(e_75762, NM(32), SITE(114476)); (num(t173132) / num(get(e_75762, NM(74), SITE(114477)))); }) * g1_75764); double o_75766 = ({ Value t173133 = get(e_75762, NM(80), SITE(114478)); (num(t173133) * num(get(e_75762, NM(839), SITE(114479)))); });
if (((o_75766 < 0.004) || less(Value((std::fabs(num(d_75763)) - (wide3_75765 / 2.0))), add(get(self, NM(314), SITE(114480)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t173134 = gl_75733; ({ const Value t173135[] = {get(e_75762, NM(93), SITE(114481)), Value(0.0)}; invoke(t173134, NM(887), SITE(114482), t173135, uint32_t(2)); }); });
(void)({ const Value t173136 = gl_75733; ({ const Value t173137[] = {({ const Value t173138 = get(e_75762, NM(2984), SITE(114483)); truthy(t173138) ? t173138 : get(e_75762, NM(93), SITE(114484)); }), Value(1.0)}; invoke(t173136, NM(887), SITE(114485), t173137, uint32_t(2)); }); });
(void)({ const Value t173139 = gl_75733; ({ const Value t173140[] = {TX(6437), made(SHAPE(1860), {listed({d_75763, Value(({ Value t173141 = get(e_75762, NM(1202), SITE(114486)); (num(t173141) / num(get(e_75762, NM(74), SITE(114487)))); })), Value(wide3_75765), Value((({ Value t173142 = get(e_75762, NM(155), SITE(114488)); (num(t173142) / num(get(e_75762, NM(74), SITE(114489)))); }) * g1_75764))}), get(e_75762, NM(191), SITE(114490)), Value(o_75766), (truthy(get(e_75762, NM(1181), SITE(114492))) ? ({ const Value t173143 = self; ({ const Value t173144[] = {e_75762, time_75743, dark4_75744}; invoke(t173143, NM(2929), SITE(114491), t173144, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t173139, NM(568), SITE(114493), t173140, uint32_t(2)); }); });
(void)({ const Value t173145 = gl_75733; ({ const Value t173146[] = {net4_75756}; invoke(t173145, NM(271), SITE(114494), t173146, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(p_75745, NM(155), SITE(114495)))) {
{
Value q22_75769 = (truthy(({ Value t173148; t173148 = ({ const Value t173149 = q2_75746; if (t173149.none()) goto L173147; get(t173149, NM(155), SITE(114496)); }); L173147: t173148; })) ? q2_75746 : p_75745);
(void)({ const Value t173150 = gl_75733; ({ const Value t173151[] = {get(p_75745, NM(155), SITE(114497)), Value(0.0)}; invoke(t173150, NM(887), SITE(114498), t173151, uint32_t(2)); }); });
(void)({ const Value t173152 = gl_75733; ({ const Value t173153[] = {get(q22_75769, NM(155), SITE(114499)), Value(1.0)}; invoke(t173152, NM(887), SITE(114500), t173153, uint32_t(2)); }); });
(void)({ const Value t173154 = gl_75733; ({ const Value t173155[] = {TX(7215), ({ Obj* t173156 = object(7); copyInto(t173156, see3_75753); t173156->put(NM(100), Value(0.0)); t173156->put(NM(169), Value(1.0)); t173156->put(NM(93), (truthy(q2_75746) ? get(self, NM(93), SITE(114501)) : Value(0.0))); t173156->put(NM(2194), f12604(p_75745, yaw_75734)); t173156->put(NM(2987), f12604(q22_75769, yaw_75734)); t173156->put(NM(2988), listed({Value(f12605(p_75745)), Value(f12605(q22_75769))})); Value{t173156}; })}; invoke(t173154, NM(568), SITE(114502), t173155, uint32_t(2)); }); });
(void)({ const Value t173157 = g_75751; ({ const Value t173158[] = {get(get(gl_75733, NM(1588), SITE(114503)), NM(141), SITE(114504))}; invoke(t173157, NM(2980), SITE(114505), t173158, uint32_t(1)); }); });
(void)({ const Value t173159 = g_75751; ({ const Value t173160[] = {get(g_75751, NM(2981), SITE(114506)), Value(0.0), Value(4.0)}; invoke(t173159, NM(2982), SITE(114507), t173160, uint32_t(3)); }); });
}
}
return Value(true);
}
// up6 101574
double f12605(Value e_75771) { 
return ({ double t173176 = ({ Value t173175 = get(e_75771, NM(574), SITE(114525)); (num(t173175) - num(get(e_75771, NM(38), SITE(114526)))); }); (t173176 / num(get(e_75771, NM(2967), SITE(114527)))); });
}
// mix7 101614
Value w12610(const Call& c) { (void)c;     Value a2_75788 = c[0]; Value b_75789 = c[1]; Value t_75790 = c[2]; 
return add(a2_75788, Value(((num(b_75789) - num(a2_75788)) * num(t_75790))));
}
// round8 101741
Value w12638(const Call& c) { Globals& G = *now_; (void)c;     Value g_75900 = c[0]; Value y_75901 = c[1]; 
double d_75902 = ({ double t173383 = (num(element(get(g_75900, NM(33), SITE(114633)), 0.0)) - num(y_75901)); Jmax(t173383, (num(y_75901) - num(element(get(g_75900, NM(33), SITE(114634)), 1.0)))); });
return ((d_75902 <= 0.0) ? Value(1.0) : ({ const Value t173384[] = {Value((d_75902 / 11.0))}; call(G.soft8_3149, undefined, t173384, uint32_t(1)); }));
}
// back 103974
Value w12752(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76244 = c[0]; 
(void)({ const Value t174650 = P14_76244; ({ const Value t174651[] = {TX(8095), Value(0.5), TX(2299), Value(0.6)}; invoke(t174650, NM(1709), SITE(115007), t174651, uint32_t(4)); }); });
(void)({ const Value t174652 = P14_76244; ({ const Value t174653[] = {TX(8096), Value(0.9), TX(2299), Value(0.7)}; invoke(t174652, NM(156), SITE(115008), t174653, uint32_t(4)); }); });
(void)({ const Value t174654 = P14_76244; ({ const Value t174655[] = {({ const Value t174656[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx_3162, undefined, t174656, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.8)}; invoke(t174654, NM(156), SITE(115009), t174655, uint32_t(4)); }); });
for (Walk t174657(listed({Value(80.0), Value(116.0), Value(160.0)})); t174657.next();) { Value y_76245 = t174657.now();
(void)({ const Value t174658 = P14_76244; ({ const Value t174659[] = {({ const Value t174660[] = {Value((-50.0)), y_76245, Value((-40.0)), add(y_76245, Value(5.0)), Value(1.0)}; call(G.bx_3162, undefined, t174660, uint32_t(5)); }), TX(2304), Value(0.85)}; invoke(t174658, NM(154), SITE(115010), t174659, uint32_t(3)); }); });
}
(void)({ const Value t174661[] = {P14_76244, ({ const Value t174662[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx_3162, undefined, t174662, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one5_3205, undefined, t174661, uint32_t(5)); });
(void)({ const Value t174663[] = {P14_76244, ({ const Value t174664[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx_3162, undefined, t174664, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane4_3204, undefined, t174663, uint32_t(5)); });
(void)({ const Value t174665[] = {P14_76244, Value(0.0), Value(108.0), Value(37.0), TX(2318)}; call(G.spare_3208, undefined, t174665, uint32_t(5)); });
(void)({ const Value t174666 = P14_76244; ({ const Value t174667[] = {({ const Value t174668[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx_3162, undefined, t174668, uint32_t(5)); }), TX(2304)}; invoke(t174666, NM(154), SITE(115011), t174667, uint32_t(2)); }); });
(void)({ const Value t174669[] = {P14_76244, Value(77.0), Value(4.8), listed({listed({TX(1711), Value(108.0)}), listed({TX(23), Value(94.0)})})}; call(G.discs_3224, undefined, t174669, uint32_t(4)); });
(void)({ const Value t174670 = P14_76244; ({ const Value t174671[] = {TX(2329), ({ const Value t174672[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov_3163, undefined, t174672, uint32_t(3)); })}; invoke(t174670, NM(217), SITE(115012), t174671, uint32_t(2)); }); });
(void)({ const Value t174673 = P14_76244; ({ const Value t174674[] = {({ const Value t174675[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3162, undefined, t174675, uint32_t(5)); }), TX(2304)}; invoke(t174673, NM(154), SITE(115013), t174674, uint32_t(2)); }); });
(void)({ const Value t174676 = P14_76244; ({ const Value t174677[] = {({ const Value t174678[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3162, undefined, t174678, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t174676, NM(192), SITE(115014), t174677, uint32_t(4)); }); });
(void)({ const Value t174679 = P14_76244; ({ const Value t174680[] = {({ const Value t174681[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx_3162, undefined, t174681, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t174679, NM(169), SITE(115015), t174680, uint32_t(2)); }); });
(void)({ const Value t174682 = P14_76244; ({ const Value t174683[] = {({ const Value t174684[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx_3162, undefined, t174684, uint32_t(5)); }), TX(2317), Value(0.8)}; invoke(t174682, NM(154), SITE(115016), t174683, uint32_t(3)); }); });
(void)({ const Value t174685[] = {P14_76244, Value(70.0), TX(1685), Value((-56.0))}; call(G.plate3_5882, undefined, t174685, uint32_t(4)); });
(void)({ const Value t174686[] = {P14_76244, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174686, uint32_t(4)); });
return undefined;
}
// lid 104151
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76262 = c[0]; 
(void)({ const Value t174875 = P14_76262; ({ const Value t174876[] = {({ const Value t174877[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx_3162, undefined, t174877, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t174875, NM(154), SITE(115067), t174876, uint32_t(3)); }); });
(void)({ const Value t174878 = P14_76262; ({ const Value t174879[] = {({ const Value t174880[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx_3162, undefined, t174880, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t174878, NM(154), SITE(115068), t174879, uint32_t(3)); }); });
return undefined;
}
// back 104350
Value w12780(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76300 = c[0]; 
(void)({ const Value t175080 = P14_76300; ({ const Value t175081[] = {({ const Value t175082[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx_3162, undefined, t175082, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.8)}; invoke(t175080, NM(156), SITE(115127), t175081, uint32_t(4)); }); });
(void)({ const Value t175083 = P14_76300; ({ const Value t175084[] = {({ const Value t175085[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx_3162, undefined, t175085, uint32_t(5)); }), TX(2304)}; invoke(t175083, NM(169), SITE(115128), t175084, uint32_t(2)); }); });
(void)({ const Value t175086[] = {P14_76300, Value(20.0), Value(104.0), Value(36.0), TX(2318)}; call(G.spare_3208, undefined, t175086, uint32_t(5)); });
(void)({ const Value t175087[] = {P14_76300, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(8117), Value(true), Value(1.2), TX(2304)}; call(G.lam_5878, undefined, t175087, uint32_t(6)); });
(void)({ const Value t175088 = P14_76300; ({ const Value t175089[] = {({ const Value t175090[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx_3162, undefined, t175090, uint32_t(5)); }), TX(2304)}; invoke(t175088, NM(154), SITE(115129), t175089, uint32_t(2)); }); });
(void)({ const Value t175091[] = {P14_76300, Value(92.0), TX(1685), Value((-46.0))}; call(G.plate3_5882, undefined, t175091, uint32_t(4)); });
(void)({ const Value t175092 = P14_76300; ({ const Value t175093[] = {({ const Value t175094[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx_3162, undefined, t175094, uint32_t(5)); }), TX(2317), Value(0.8)}; invoke(t175092, NM(154), SITE(115130), t175093, uint32_t(3)); }); });
(void)({ const Value t175095 = P14_76300; ({ const Value t175096[] = {TX(8126), Value(2.6), TX(2304), Value(1.0)}; invoke(t175095, NM(156), SITE(115131), t175096, uint32_t(4)); }); });
(void)({ const Value t175097[] = {P14_76300, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_3177, undefined, t175097, uint32_t(4)); });
return undefined;
}
// face 104522
Value w12793(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76330 = c[0]; 
(void)({ const Value t175327 = P14_76330; ({ const Value t175328[] = {({ const Value t175329[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3162, undefined, t175329, uint32_t(4)); }), TX(2349)}; invoke(t175327, NM(154), SITE(115196), t175328, uint32_t(2)); }); });
(void)({ const Value t175330 = P14_76330; ({ const Value t175331[] = {({ const Value t175332[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3162, undefined, t175332, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t175330, NM(154), SITE(115197), t175331, uint32_t(3)); }); });
return undefined;
}
// lamps 105315
Value w12856(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76450 = c[0]; 
(void)({ const Value t176030 = ({ const Value t176029[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_3247, undefined, t176029, uint32_t(5)); }); ({ const Value t176031[] = {P15_76450}; call(t176030, undefined, t176031, uint32_t(1)); }); });
(void)({ const Value t176032[] = {P15_76450, ({ const Value t176033[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan_3164, undefined, t176033, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_3187, undefined, t176032, uint32_t(4)); });
(void)({ const Value t176034[] = {P15_76450, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2318), Value(0.5), Value(1.4)}; call(G.slats_3186, undefined, t176034, uint32_t(9)); });
(void)({ const Value t176035 = P15_76450; ({ const Value t176036[] = {({ const Value t176037[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov_3163, undefined, t176037, uint32_t(3)); }), TX(1408)}; invoke(t176035, NM(169), SITE(115389), t176036, uint32_t(2)); }); });
(void)f4048(P15_76450, 84.0, 50.0, 4.6);
return undefined;
}
// first 106247
Value w12930(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76637 = c[0]; Value back4_76638 = c[1]; 
(void)({ const Value t177048 = P14_76637; ({ const Value t177049[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t177048, NM(513), SITE(115709), t177049, uint32_t(3)); }); });
(void)({ const Value t177050 = P14_76637; ({ const Value t177051[] = {({ const Value t177052[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx_3162, undefined, t177052, uint32_t(5)); }), TX(2336)}; invoke(t177050, NM(169), SITE(115710), t177051, uint32_t(2)); }); });
(void)({ const Value t177053 = P14_76637; ({ const Value t177054[] = {({ const Value t177055[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx_3162, undefined, t177055, uint32_t(5)); }), TX(2336)}; invoke(t177053, NM(169), SITE(115711), t177054, uint32_t(2)); }); });
(void)({ const Value t177056 = P14_76637; ({ const Value t177057[] = {({ const Value t177058[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3162, undefined, t177058, uint32_t(5)); }), TX(2336)}; invoke(t177056, NM(154), SITE(115712), t177057, uint32_t(2)); }); });
(void)({ const Value t177059 = P14_76637; ({ const Value t177060[] = {({ const Value t177061[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3162, undefined, t177061, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t177059, NM(192), SITE(115713), t177060, uint32_t(4)); }); });
(void)({ const Value t177062 = P14_76637; ({ const Value t177063[] = {({ const Value t177064[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_3161, undefined, t177064, uint32_t(4)); }), TX(2318)}; invoke(t177062, NM(169), SITE(115714), t177063, uint32_t(2)); }); });
(void)({ const Value t177065 = P14_76637; ({ const Value t177066[] = {({ const Value t177067[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx_3162, undefined, t177067, uint32_t(4)); }), TX(2336)}; invoke(t177065, NM(169), SITE(115715), t177066, uint32_t(2)); }); });
(void)({ const Value t177068 = P14_76637; ({ const Value t177069[] = {TX(8230), Value(0.9), TX(1408), Value(0.4)}; invoke(t177068, NM(1709), SITE(115716), t177069, uint32_t(4)); }); });
Value t_76639 = ({ const Value t177070[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan_3164, undefined, t177070, uint32_t(7)); });
(void)({ const Value t177071 = P14_76637; ({ const Value t177072[] = {t_76639, TX(1339)}; invoke(t177071, NM(154), SITE(115717), t177072, uint32_t(2)); }); });
(void)({ const Value t177073 = P14_76637; ({ const Value t177074[] = {t_76639, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t177073, NM(192), SITE(115718), t177074, uint32_t(4)); }); });
(void)({ const Value t177075 = P14_76637; ({ const Value t177076[] = {t_76639, Value(0.5), TX(2299), Value(0.6)}; invoke(t177075, NM(156), SITE(115719), t177076, uint32_t(4)); }); });
Value c2_76640 = ({ const Value t177077[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_3161, undefined, t177077, uint32_t(4)); });
(void)({ const Value t177078 = P14_76637; ({ const Value t177079[] = {c2_76640, TX(1339)}; invoke(t177078, NM(154), SITE(115720), t177079, uint32_t(2)); }); });
(void)({ const Value t177080 = P14_76637; ({ const Value t177081[] = {c2_76640, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t177080, NM(192), SITE(115721), t177081, uint32_t(4)); }); });
(void)({ const Value t177082 = P14_76637; ({ const Value t177083[] = {c2_76640, Value(0.5), TX(2299), Value(0.6)}; invoke(t177082, NM(156), SITE(115722), t177083, uint32_t(4)); }); });
(void)({ const Value t177084 = P14_76637; ({ const Value t177085[] = {({ const Value t177086[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_3164, undefined, t177086, uint32_t(5)); }), G.SKY3_3172, Value(0.85)}; invoke(t177084, NM(154), SITE(115723), t177085, uint32_t(3)); }); });
(void)({ const Value t177087 = P14_76637; ({ const Value t177088[] = {({ const Value t177089[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_3164, undefined, t177089, uint32_t(5)); }), Value(1.2), TX(2304), Value(0.9)}; invoke(t177087, NM(156), SITE(115724), t177088, uint32_t(4)); }); });
if (truthy(back4_76638)) {
{
(void)({ const Value t177090 = P14_76637; ({ const Value t177091[] = {({ const Value t177092[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3162, undefined, t177092, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t177090, NM(154), SITE(115725), t177091, uint32_t(2)); }); });
(void)({ const Value t177093 = P14_76637; ({ const Value t177094[] = {({ const Value t177095[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3162, undefined, t177095, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.5)}; invoke(t177093, NM(156), SITE(115726), t177094, uint32_t(4)); }); });
}
}
for (Walk t177096(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t177096.next();) { Value x_76641 = t177096.now();
(void)({ const Value t177097 = P14_76637; ({ const Value t177098[] = {glue({TX(2295), x_76641, TX(8231), Value((num(x_76641) * 1.3)), TX(8232)}), Value(2.0), TX(2304), Value(1.0)}; invoke(t177097, NM(156), SITE(115727), t177098, uint32_t(4)); }); });
}
return undefined;
}
// function 106955
Value w12969(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76785 = c.fn->held_()[0];   
(void)({ const Value t178061[] = {P14_76785, Value(28.0), Value(112.0), Value(0.8)}; call(G.seat_3173, undefined, t178061, uint32_t(4)); });
(void)f4025(P14_76785, Value((-28.0)), Value(126.0), Value(0.66), 0.5);
return undefined;
}
// back 107664
Value w13037(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76917 = c[0]; 
for (Walk t178758(listed({Value(0.0), Value(46.0), Value(92.0)})); t178758.next();) { Value x_76918 = t178758.now();
{
Value d_76919 = ({ const Value t178759[] = {listed({Value((num(x_76918) - (truthy(x_76918) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_76918, Value(5.0)), Value(121.0)}), listed({Value(((num(x_76918) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t178760 = (num(x_76918) * 1.24); (t178760 - (truthy(x_76918) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3161, undefined, t178759, uint32_t(4)); });
(void)({ const Value t178761 = P14_76917; ({ const Value t178762[] = {d_76919, TX(1400)}; invoke(t178761, NM(169), SITE(116265), t178762, uint32_t(2)); }); });
(void)({ const Value t178763 = P14_76917; ({ const Value t178764[] = {glue({TX(2295), add(x_76918, Value(5.5)), TX(8172), ({ const Value t178765[] = {Value(((num(x_76918) * 1.24) + 5.5))}; call(G.N4_3159, undefined, t178765, uint32_t(1)); }), TX(8336)}), Value(0.8), TX(1408), Value(0.5)}; invoke(t178763, NM(1709), SITE(116266), t178764, uint32_t(4)); }); });
}
}
(void)({ const Value t178766 = P14_76917; ({ const Value t178767[] = {({ const Value t178768[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3162, undefined, t178768, uint32_t(5)); }), TX(1339)}; invoke(t178766, NM(154), SITE(116267), t178767, uint32_t(2)); }); });
(void)({ const Value t178769 = P14_76917; ({ const Value t178770[] = {({ const Value t178771[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3162, undefined, t178771, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.7)}; invoke(t178769, NM(156), SITE(116268), t178770, uint32_t(4)); }); });
(void)({ const Value t178772 = P14_76917; ({ const Value t178773[] = {({ const Value t178774[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan_3164, undefined, t178774, uint32_t(5)); }), TX(1400)}; invoke(t178772, NM(154), SITE(116269), t178773, uint32_t(2)); }); });
(void)({ const Value t178775[] = {P14_76917, ({ const Value t178776[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_3161, undefined, t178776, uint32_t(4)); }), Value(function(w13038, "", 0, {P14_76917}, 2))}; call(G.inside7_3169, undefined, t178775, uint32_t(3)); });
(void)({ const Value t178777[] = {P14_76917, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_3284, undefined, t178777, uint32_t(5)); });
(void)({ const Value t178778[] = {P14_76917, Value(116.0), Value(92.0)}; call(G.moontail_3282, undefined, t178778, uint32_t(3)); });
return undefined;
}
// front 108353
Value w13072(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77071 = c[0]; 
Value B8_77072 = ({ const Value t180100[] = {G.S32_3301, TX(8643)}; call(G.hull4_3293, undefined, t180100, uint32_t(2)); });
(void)({ const Value t180101 = P14_77071; ({ const Value t180102[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t180101, NM(513), SITE(116725), t180102, uint32_t(3)); }); });
(void)({ const Value t180103 = P14_77071; ({ const Value t180104[] = {({ const Value t180105[] = {TX(8644)}; call(G.m_3292, undefined, t180105, uint32_t(1)); }), TX(1408)}; invoke(t180103, NM(154), SITE(116726), t180104, uint32_t(2)); }); });
(void)({ const Value t180106 = P14_77071; ({ const Value t180107[] = {B8_77072}; invoke(t180106, NM(154), SITE(116727), t180107, uint32_t(1)); }); });
(void)({ const Value t180108[] = {P14_77071, B8_77072, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round10_3296, undefined, t180108, uint32_t(6)); });
(void)({ const Value t180109 = P14_77071; ({ const Value t180110[] = {({ const Value t180111[] = {TX(8645)}; call(G.m_3292, undefined, t180111, uint32_t(1)); }), TX(1408)}; invoke(t180109, NM(154), SITE(116728), t180110, uint32_t(2)); }); });
(void)({ const Value t180112 = P14_77071; ({ const Value t180113[] = {({ const Value t180114[] = {TX(8646)}; call(G.m_3292, undefined, t180114, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t180112, NM(192), SITE(116729), t180113, uint32_t(4)); }); });
(void)({ const Value t180115 = P14_77071; ({ const Value t180116[] = {({ const Value t180117[] = {TX(8647)}; call(G.s_3291, undefined, t180117, uint32_t(1)); }), Value(0.6), TX(1408), Value(0.85)}; invoke(t180115, NM(156), SITE(116730), t180116, uint32_t(4)); }); });
(void)({ const Value t180118 = P14_77071; ({ const Value t180119[] = {({ const Value t180120[] = {TX(8648)}; call(G.m_3292, undefined, t180120, uint32_t(1)); }), TX(1408), Value(0.55)}; invoke(t180118, NM(154), SITE(116731), t180119, uint32_t(3)); }); });
(void)({ const Value t180121 = P14_77071; ({ const Value t180122[] = {({ const Value t180123[] = {TX(8649)}; call(G.s_3291, undefined, t180123, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t180121, NM(1709), SITE(116732), t180122, uint32_t(4)); }); });
Value K_77073 = ({ const Value t180124[] = {TX(8650)}; call(G.m_3292, undefined, t180124, uint32_t(1)); });
(void)({ const Value t180125 = P14_77071; ({ const Value t180126[] = {K_77073, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(1400), Value(0.12)}), listed({Value(0.4), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t180125, NM(192), SITE(116733), t180126, uint32_t(4)); }); });
(void)({ const Value t180127 = P14_77071; ({ const Value t180128[] = {({ const Value t180129[] = {TX(8651)}; call(G.s_3291, undefined, t180129, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.85)}; invoke(t180127, NM(156), SITE(116734), t180128, uint32_t(4)); }); });
(void)({ const Value t180130 = P14_77071; ({ const Value t180131[] = {({ const Value t180132[] = {TX(8652)}; call(G.s_3291, undefined, t180132, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.5)})})}; invoke(t180130, NM(1710), SITE(116735), t180131, uint32_t(4)); }); });
(void)({ const Value t180133 = P14_77071; ({ const Value t180134[] = {({ const Value t180135[] = {TX(8653)}; call(G.s_3291, undefined, t180135, uint32_t(1)); }), Value(0.5), TX(1339), Value(0.5)}; invoke(t180133, NM(1709), SITE(116736), t180134, uint32_t(4)); }); });
(void)({ const Value t180136 = P14_77071; ({ const Value t180137[] = {({ const Value t180138[] = {TX(8654)}; call(G.s_3291, undefined, t180138, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.14)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180136, NM(1710), SITE(116737), t180137, uint32_t(4)); }); });
(void)({ const Value t180139 = P14_77071; ({ const Value t180140[] = {({ const Value t180141[] = {TX(8655)}; call(G.s_3291, undefined, t180141, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t180139, NM(1709), SITE(116738), t180140, uint32_t(4)); }); });
Value L2_77074 = ({ const Value t180142[] = {TX(8656)}; call(G.s_3291, undefined, t180142, uint32_t(1)); });
(void)({ const Value t180143 = P14_77071; ({ const Value t180144[] = {L2_77074, TX(1408)}; invoke(t180143, NM(169), SITE(116739), t180144, uint32_t(2)); }); });
(void)({ const Value t180145 = P14_77071; ({ const Value t180146[] = {({ const Value t180147[] = {TX(8657)}; call(G.s_3291, undefined, t180147, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t180145, NM(169), SITE(116740), t180146, uint32_t(2)); }); });
(void)({ const Value t180148 = P14_77071; ({ const Value t180149[] = {({ const Value t180150[] = {TX(8657)}; call(G.s_3291, undefined, t180150, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t180148, NM(1710), SITE(116741), t180149, uint32_t(4)); }); });
(void)({ const Value t180151 = P14_77071; ({ const Value t180152[] = {TX(166), ({ const Value t180153[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring3_3294, undefined, t180153, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t180151, NM(217), SITE(116742), t180152, uint32_t(3)); }); });
(void)({ const Value t180154 = P14_77071; ({ const Value t180155[] = {TX(166), ({ const Value t180156[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring3_3294, undefined, t180156, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t180154, NM(217), SITE(116743), t180155, uint32_t(3)); }); });
(void)({ const Value t180157 = P14_77071; ({ const Value t180158[] = {TX(8000), ({ const Value t180159[] = {TX(8658)}; call(G.s_3291, undefined, t180159, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t180157, NM(217), SITE(116744), t180158, uint32_t(3)); }); });
(void)({ const Value t180160 = P14_77071; ({ const Value t180161[] = {TX(8000), ({ const Value t180162[] = {TX(8659)}; call(G.s_3291, undefined, t180162, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t180160, NM(217), SITE(116745), t180161, uint32_t(3)); }); });
(void)({ const Value t180163 = P14_77071; ({ const Value t180164[] = {TX(1711), ({ const Value t180165[] = {TX(8660)}; call(G.s_3291, undefined, t180165, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t180163, NM(217), SITE(116746), t180164, uint32_t(3)); }); });
(void)({ const Value t180166[] = {P14_77071, B8_77072, Value(32.0), Value(44.0), TX(1339), Value(0.3)}; call(G.band3_3297, undefined, t180166, uint32_t(6)); });
(void)({ const Value t180167 = P14_77071; ({ const Value t180168[] = {({ const Value t180169[] = {TX(8661)}; call(G.m_3292, undefined, t180169, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(1400), Value(0.32)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t180167, NM(192), SITE(116747), t180168, uint32_t(4)); }); });
(void)({ const Value t180170 = P14_77071; ({ const Value t180171[] = {({ const Value t180172[] = {TX(8662)}; call(G.s_3291, undefined, t180172, uint32_t(1)); }), Value(0.3), TX(1339), Value(0.45)}; invoke(t180170, NM(156), SITE(116748), t180171, uint32_t(4)); }); });
Value M6_77075 = ({ const Value t180173[] = {TX(8663)}; call(G.m_3292, undefined, t180173, uint32_t(1)); });
(void)({ const Value t180174 = P14_77071; ({ const Value t180175[] = {M6_77075, TX(1408)}; invoke(t180174, NM(154), SITE(116749), t180175, uint32_t(2)); }); });
(void)({ const Value t180176 = P14_77071; ({ const Value t180177[] = {M6_77075, Value(0.4), TX(2299), Value(0.8)}; invoke(t180176, NM(156), SITE(116750), t180177, uint32_t(4)); }); });
(void)({ const Value t180178 = P14_77071; ({ const Value t180179[] = {({ const Value t180180[] = {TX(8664)}; call(G.s_3291, undefined, t180180, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t180178, NM(1710), SITE(116751), t180179, uint32_t(4)); }); });
{ double r_77077 = 0.0;
for (; (r_77077 < 8.0); (r_77077 = (r_77077 + 1.0))) {
{ double q2_77078 = 0.0;
for (; (q2_77078 < 12.0); (q2_77078 = (q2_77078 + 1.0))) {
{
double x_77079 = (40.0 + (q2_77078 * 3.8)); double y_77080 = ({ double t180183 = (20.6 + (r_77077 * 2.2)); (t180183 + (truthy(double(i32(q2_77078) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_77080 < (28.6 - ((x_77079 - 38.0) * 0.47))) || (y_77080 > (29.4 + ((x_77079 - 38.0) * 0.2)))) || (x_77079 > (83.4 - (Jmax(0.0, (y_77080 - 25.0)) * 0.86)))) || (y_77080 < 21.6))) {
continue;
}
(void)({ const Value t180184 = P14_77071; ({ const Value t180185[] = {glue({TX(2295), Value((x_77079 - 1.4)), TX(25), Value((y_77080 + 1.1)), TX(2296), Value((x_77079 + 1.4)), TX(25), Value((y_77080 + 1.1)), TX(2296), Value((x_77079 + 2.4)), TX(25), Value(y_77080), TX(2296), Value((x_77079 + 1.4)), TX(25), Value((y_77080 - 1.1)), TX(2296), Value((x_77079 - 1.4)), TX(25), Value((y_77080 - 1.1)), TX(2296), Value((x_77079 - 2.4)), TX(25), Value(y_77080), TX(2297)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t180184, NM(1709), SITE(116752), t180185, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t180186 = P14_77071; ({ const Value t180187[] = {({ const Value t180188[] = {TX(8665)}; call(G.m_3292, undefined, t180188, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t180186, NM(154), SITE(116753), t180187, uint32_t(2)); }); });
{ double x_77081 = 2.0;
for (; (x_77081 < 32.0); (void)(x_77081 = (x_77081 + 3.0))) {
(void)({ const Value t180190 = P14_77071; ({ const Value t180191[] = {glue({TX(2295), Value(x_77081), TX(8666)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t180190, NM(1709), SITE(116754), t180191, uint32_t(4)); }); });
} }
(void)({ const Value t180192 = P14_77071; ({ const Value t180193[] = {({ const Value t180194[] = {TX(8667)}; call(G.s_3291, undefined, t180194, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t180192, NM(1709), SITE(116755), t180193, uint32_t(4)); }); });
{ double y_77082 = 17.0;
for (; (y_77082 < 24.6); (void)(y_77082 = (y_77082 + 2.2))) {
(void)({ const Value t180196 = P14_77071; ({ const Value t180197[] = {glue({TX(2295), Value((-(48.0 - ((y_77082 - 14.0) * 1.5)))), TX(25), Value(y_77082), TX(8427), Value((48.0 - ((y_77082 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t180196, NM(156), SITE(116756), t180197, uint32_t(4)); }); });
} }
{ double x_77083 = 3.0;
for (; (x_77083 < 44.0); (void)(x_77083 = (x_77083 + 4.0))) {
(void)({ const Value t180199 = P14_77071; ({ const Value t180200[] = {glue({TX(2295), Value(x_77083), TX(8668), Value(Jmin(24.4, (15.6 + ((46.0 - x_77083) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t180199, NM(1709), SITE(116757), t180200, uint32_t(4)); }); });
} }
Value F6_77076 = ({ const Value t180201[] = {TX(8669)}; call(G.s_3291, undefined, t180201, uint32_t(1)); });
(void)({ const Value t180202 = P14_77071; ({ const Value t180203[] = {F6_77076}; invoke(t180202, NM(169), SITE(116758), t180203, uint32_t(1)); }); });
(void)({ const Value t180204 = P14_77071; ({ const Value t180205[] = {F6_77076, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1400), Value(0.45)}), listed({Value(0.35), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t180204, NM(1710), SITE(116759), t180205, uint32_t(4)); }); });
(void)({ const Value t180206 = P14_77071; ({ const Value t180207[] = {({ const Value t180208[] = {TX(8670)}; call(G.s_3291, undefined, t180208, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t180206, NM(1709), SITE(116760), t180207, uint32_t(4)); }); });
(void)({ const Value t180209 = P14_77071; ({ const Value t180210[] = {({ const Value t180211[] = {TX(8671)}; call(G.s_3291, undefined, t180211, uint32_t(1)); }), Value(0.35), TX(1339), Value(0.5)}; invoke(t180209, NM(1709), SITE(116761), t180210, uint32_t(4)); }); });
(void)({ const Value t180212 = P14_77071; ({ const Value t180213[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t180212, NM(542), SITE(116762), t180213, uint32_t(4)); }); });
(void)({ const Value t180214 = P14_77071; ({ const Value t180215[] = {({ const Value t180216[] = {TX(8672)}; call(G.m_3292, undefined, t180216, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t180214, NM(154), SITE(116763), t180215, uint32_t(2)); }); });
(void)({ const Value t180217 = P14_77071; ({ const Value t180218[] = {({ const Value t180219[] = {TX(8673)}; call(G.s_3291, undefined, t180219, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t180217, NM(156), SITE(116764), t180218, uint32_t(4)); }); });
return undefined;
}
// function 108730
Value w13086(const Call& c) { (void)c;   const Value k_77187 = c.fn->held_()[0];  Value p_77190 = c[0]; 
if (equal(p_77190, TX(1375))) {
return p_77190;
}
Value h4_77191 = ({ const Value t180964 = p_77190; ({ const Value t180965[] = {TX(1380)}; invoke(t180964, NM(1028), SITE(117014), t180965, uint32_t(1)); }); }); const Value t180972 = listOf(({ const Value t180970 = ({ const Value t180968 = ({ const Value t180966 = p_77190; ({ const Value t180967[] = {TX(1380), TX(26)}; invoke(t180966, NM(1497), SITE(117015), t180967, uint32_t(2)); }); }); ({ const Value t180969[] = {TX(25)}; invoke(t180968, NM(45), SITE(117016), t180969, uint32_t(1)); }); }); ({ const Value t180971[] = {global(NM(1012), SITE(117017))}; invoke(t180970, NM(41), SITE(117018), t180971, uint32_t(1)); }); })); Value a2_77192 = element(t180972, 0.0); Value b_77193 = element(t180972, 1.0);
return glue({Value((num(a2_77192) * num(k_77187))), TX(25), b_77193, (truthy(h4_77191) ? TX(1380) : TX(26))});
}
// ov2 109959
Value w13132(const Call& c) { (void)c;     Value x_77526 = c[0]; Value y_77527 = c[1]; Value a2_77528 = c[2]; Value t183388 = c[3]; if (t183388.undef()) t183388 = a2_77528; Value b_77529 = t183388; 
return glue({TX(2295), Value((num(x_77526) - num(a2_77528))), TX(25), y_77527, TX(8007), a2_77528, TX(25), b_77529, TX(6182), Value((2.0 * num(a2_77528))), TX(8008), a2_77528, TX(25), b_77529, TX(6182), Value(((-2.0) * num(a2_77528))), TX(8009)});
}
// h4 109969
double f13137(double j_77559, double k3_77557, double k2_77556, Value p_77540, Value k_77555, Value A3_77547, Value q2_77541, Value B8_77548) { 
return ({ double t183419 = ({ double t183418 = ({ double t183417 = ((((2.0 * k3_77557) - (3.0 * k2_77556)) + 1.0) * num(element(p_77540, j_77559))); (t183417 + ({ Value t183416 = add(Value((k3_77557 - (2.0 * k2_77556))), k_77555); (num(t183416) * num(element(A3_77547, j_77559))); })); }); (t183418 + (((3.0 * k2_77556) - (2.0 * k3_77557)) * num(element(q2_77541, j_77559)))); }); (t183419 + ((k3_77557 - k2_77556) * num(element(B8_77548, j_77559)))); });
}
// mirror7 112377
Value w13245(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78116 = c[0]; Value x_78117 = c[1]; Value y_78118 = c[2]; Value t188263 = c[3]; if (t188263.undef()) t188263 = Value(34.0); Value w_78119 = t188263; Value t188264 = c[4]; if (t188264.undef()) t188264 = Value(9.0); Value h4_78120 = t188264; 
(void)(y_78118 = add(y_78118, Value(7.0)));
(void)({ const Value t188265 = P14_78116; ({ const Value t188266[] = {({ const Value t188267[] = {x_78117, add(({ Value t188268 = y_78118; add(t188268, Value((num(h4_78120) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box6_3371, undefined, t188267, uint32_t(4)); }), TX(1408)}; invoke(t188265, NM(154), SITE(119483), t188266, uint32_t(2)); }); });
(void)({ const Value t188269 = P14_78116; ({ const Value t188270[] = {({ const Value t188271[] = {x_78117, y_78118, w_78119, h4_78120, Value(3.0)}; call(G.box6_3371, undefined, t188271, uint32_t(5)); }), TX(1408)}; invoke(t188269, NM(154), SITE(119484), t188270, uint32_t(2)); }); });
(void)({ const Value t188272 = P14_78116; ({ const Value t188273[] = {({ const Value t188274[] = {x_78117, y_78118, Value((num(w_78119) - 2.4)), Value((num(h4_78120) - 2.4)), Value(2.0)}; call(G.box6_3371, undefined, t188274, uint32_t(5)); }), Value(({ Value t188275 = y_78118; (num(t188275) - (num(h4_78120) / 2.0)); })), ({ Value t188276 = y_78118; add(t188276, Value((num(h4_78120) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t188272, NM(192), SITE(119485), t188273, uint32_t(4)); }); });
return undefined;
}
// pillar 113994
Value w13325(const Call& c) { (void)c;     Value P14_78563 = c[0]; Value x02_78564 = c[1]; Value y02_78565 = c[2]; Value x12_78566 = c[3]; Value y12_78567 = c[4]; Value a2_78568 = c[5]; Value b_78569 = c[6]; Value t190976 = c[7]; if (t190976.undef()) t190976 = listed({Value(24.0), Value(26.0), Value(28.0)}); Value col_78570 = t190976; 
double m3_78571 = ({ double t190977 = (num(add(x02_78564, x12_78566)) / 2.0); (t190977 + ((num(x12_78566) - num(x02_78564)) * 0.08)); }); double h4_78572 = (num(add(y02_78565, y12_78567)) / 2.0); Value d_78573 = glue({TX(2295), Value((num(x02_78564) - (num(a2_78568) / 2.0))), TX(25), y02_78565, TX(8002), Value((m3_78571 - (num(add(a2_78568, b_78569)) / 4.0))), TX(25), Value(h4_78572), TX(183), Value((num(x12_78566) - (num(b_78569) / 2.0))), TX(25), y12_78567, TX(2296), add(x12_78566, Value((num(b_78569) / 2.0))), TX(25), y12_78567, TX(8002), Value((m3_78571 + (num(add(a2_78568, b_78569)) / 4.0))), TX(25), Value(h4_78572), TX(183), add(x02_78564, Value((num(a2_78568) / 2.0))), TX(25), y02_78565, TX(2297)}); double i_78574 = (less(x02_78564, x12_78566, 0) ? (-1.0) : 1.0);
(void)({ const Value t190978 = P14_78563; ({ const Value t190979[] = {d_78573, col_78570}; invoke(t190978, NM(154), SITE(120575), t190979, uint32_t(2)); }); });
(void)({ const Value t190980 = P14_78563; ({ const Value t190981[] = {glue({TX(2295), add(x02_78564, Value(((i_78574 * num(a2_78568)) / 2.0))), TX(25), y02_78565, TX(8002), Value((m3_78571 + ((i_78574 * num(add(a2_78568, b_78569))) / 4.0))), TX(25), Value(h4_78572), TX(183), add(x12_78566, Value(((i_78574 * num(b_78569)) / 2.0))), TX(25), y12_78567}), Value(0.6), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.7)}; invoke(t190980, NM(156), SITE(120576), t190981, uint32_t(4)); }); });
return undefined;
}
// front 116247
Value w13409(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79107 = c[0]; 
Value D9_79108 = ({ const Value t194874[] = {G.F38_3443}; call(G.sym_3368, undefined, t194874, uint32_t(1)); });
(void)({ const Value t194875 = P14_79107; ({ const Value t194876[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t194875, NM(513), SITE(122074), t194876, uint32_t(3)); }); });
(void)({ const Value t194877[] = {P14_79107, Value(100.0), Value(13.0), Value(26.0)}; call(G.under5_3374, undefined, t194877, uint32_t(4)); });
(void)({ const Value t194878 = P14_79107; ({ const Value t194879[] = {({ const Value t194880[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box6_3371, undefined, t194880, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t194878, NM(154), SITE(122075), t194879, uint32_t(2)); }); });
(void)({ const Value t194881 = P14_79107; ({ const Value t194882[] = {D9_79108}; invoke(t194881, NM(154), SITE(122076), t194882, uint32_t(1)); }); });
(void)({ const Value t194883[] = {P14_79107, D9_79108, Value(82.8), Value(24.0), Value(122.2)}; call(G.round11_3372, undefined, t194883, uint32_t(5)); });
Value W6_79109 = TX(11507);
(void)({ const Value t194884[] = {P14_79107, W6_79109, TX(11508), Value(86.0), Value(117.0), listed({listed({Value(33.0), Value(97.0), Value(18.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t194884, uint32_t(6)); });
(void)({ const Value t194885 = P14_79107; ({ const Value t194886[] = {W6_79109, Value(0.9), TX(1407), Value(0.95)}; invoke(t194885, NM(156), SITE(122077), t194886, uint32_t(4)); }); });
(void)({ const Value t194887 = P14_79107; ({ const Value t194888[] = {W6_79109, Value(0.25), TX(2299), Value(0.45)}; invoke(t194887, NM(156), SITE(122078), t194888, uint32_t(4)); }); });
(void)({ const Value t194889 = P14_79107; ({ const Value t194890[] = {({ const Value t194891[] = {Value(0.0), Value(108.4), Value(16.0), Value(5.0), Value(1.4)}; call(G.box6_3371, undefined, t194891, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t194889, NM(154), SITE(122079), t194890, uint32_t(3)); }); });
for (Walk t194892(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t194892.next();) { Value x_79116 = t194892.now();
{
(void)({ const Value t194893 = P14_79107; ({ const Value t194894[] = {glue({TX(2295), x_79116, TX(11509), Value((num(x_79116) - 21.0)), TX(11510)}), Value(0.7), TX(2336), Value(1.0)}; invoke(t194893, NM(156), SITE(122080), t194894, uint32_t(4)); }); });
(void)({ const Value t194895 = P14_79107; ({ const Value t194896[] = {glue({TX(2295), Value((num(x_79116) - 24.0)), TX(11511), Value((num(x_79116) - 2.0)), TX(11512)}), Value(0.5), TX(1408), Value(0.8)}; invoke(t194895, NM(156), SITE(122081), t194896, uint32_t(4)); }); });
}
}
Value N8_79110 = TX(11513);
(void)({ const Value t194897 = P14_79107; ({ const Value t194898[] = {N8_79110}; invoke(t194897, NM(154), SITE(122082), t194898, uint32_t(1)); }); });
(void)({ const Value t194899 = P14_79107; ({ const Value t194900[] = {N8_79110, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t194899, NM(192), SITE(122083), t194900, uint32_t(4)); }); });
(void)({ const Value t194901 = P14_79107; ({ const Value t194902[] = {TX(11514), Value(0.45), TX(2299), Value(0.55)}; invoke(t194901, NM(156), SITE(122084), t194902, uint32_t(4)); }); });
(void)({ const Value t194903 = P14_79107; ({ const Value t194904[] = {TX(11515), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1400), Value(0.04)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t194903, NM(1710), SITE(122085), t194904, uint32_t(4)); }); });
(void)({ const Value t194905 = P14_79107; ({ const Value t194906[] = {TX(11516), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(1400), Value(0.04)}), listed({Value(1.0), TX(1400), Value(0.26)})})}; invoke(t194905, NM(1710), SITE(122086), t194906, uint32_t(4)); }); });
(void)({ const Value t194907 = P14_79107; ({ const Value t194908[] = {TX(11517), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t194907, NM(192), SITE(122087), t194908, uint32_t(4)); }); });
(void)({ const Value t194909 = P14_79107; ({ const Value t194910[] = {TX(11518), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t194909, NM(1710), SITE(122088), t194910, uint32_t(4)); }); });
{ double i_79117 = 0.0;
for (; (i_79117 < 5.0); (i_79117 = (i_79117 + 1.0))) {
(void)({ const Value t194912 = P14_79107; ({ const Value t194913[] = {glue({TX(11519), Value((80.0 + (i_79117 * 1.0))), TX(11520), Value((79.0 + (i_79117 * 0.95)))}), Value(0.4), TX(1400), Value(0.75)}; invoke(t194912, NM(1709), SITE(122089), t194913, uint32_t(4)); }); });
} }
(void)({ const Value t194914 = P14_79107; ({ const Value t194915[] = {TX(11521), Value(0.3), TX(1400), Value(0.3)}; invoke(t194914, NM(1709), SITE(122090), t194915, uint32_t(4)); }); });
Value M6_79111 = TX(11522);
(void)({ const Value t194916 = P14_79107; ({ const Value t194917[] = {TX(11523), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(1339), Value(0.4)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.34)})})}; invoke(t194916, NM(192), SITE(122091), t194917, uint32_t(4)); }); });
(void)({ const Value t194918 = P14_79107; ({ const Value t194919[] = {M6_79111, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t194918, NM(154), SITE(122092), t194919, uint32_t(2)); }); });
(void)({ const Value t194920 = P14_79107; ({ const Value t194921[] = {M6_79111, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(1.0)})})}; invoke(t194920, NM(192), SITE(122093), t194921, uint32_t(4)); }); });
(void)({ const Value t194922 = P14_79107; ({ const Value t194923[] = {M6_79111, Value(0.5), TX(2299), Value(0.85)}; invoke(t194922, NM(156), SITE(122094), t194923, uint32_t(4)); }); });
(void)({ const Value t194924 = P14_79107; ({ const Value t194925[] = {TX(11524), TX(1407)}; invoke(t194924, NM(154), SITE(122095), t194925, uint32_t(2)); }); });
(void)({ const Value t194926 = P14_79107; ({ const Value t194927[] = {TX(11525), Value(0.3), TX(2299), Value(0.7)}; invoke(t194926, NM(156), SITE(122096), t194927, uint32_t(4)); }); });
(void)({ const Value t194928 = P14_79107; ({ const Value t194929[] = {({ const Value t194930[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3370, undefined, t194930, uint32_t(3)); }), TX(1407)}; invoke(t194928, NM(154), SITE(122097), t194929, uint32_t(2)); }); });
(void)({ const Value t194931 = P14_79107; ({ const Value t194932[] = {({ const Value t194933[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_3370, undefined, t194933, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t194931, NM(154), SITE(122098), t194932, uint32_t(2)); }); });
(void)({ const Value t194934 = P14_79107; ({ const Value t194935[] = {({ const Value t194936[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3370, undefined, t194936, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t194934, NM(156), SITE(122099), t194935, uint32_t(4)); }); });
Value G14_79112 = TX(11526);
(void)({ const Value t194937 = P14_79107; ({ const Value t194938[] = {G14_79112, TX(1407)}; invoke(t194937, NM(169), SITE(122100), t194938, uint32_t(2)); }); });
(void)({ const Value t194939 = P14_79107; ({ const Value t194940[] = {G14_79112, Value(0.4), TX(2299), Value(0.8)}; invoke(t194939, NM(1709), SITE(122101), t194940, uint32_t(4)); }); });
Value H5_79113 = TX(11527);
(void)({ const Value t194941 = P14_79107; ({ const Value t194942[] = {H5_79113, TX(1430)}; invoke(t194941, NM(169), SITE(122102), t194942, uint32_t(2)); }); });
(void)({ const Value t194943 = P14_79107; ({ const Value t194944[] = {H5_79113, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1400), Value(0.15)}), listed({Value(0.5), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t194943, NM(1710), SITE(122103), t194944, uint32_t(4)); }); });
(void)({ const Value t194945 = P14_79107; ({ const Value t194946[] = {({ const Value t194947[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3370, undefined, t194947, uint32_t(3)); }), TX(1407)}; invoke(t194945, NM(169), SITE(122104), t194946, uint32_t(2)); }); });
(void)({ const Value t194948 = P14_79107; ({ const Value t194949[] = {({ const Value t194950[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3370, undefined, t194950, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t194948, NM(1709), SITE(122105), t194949, uint32_t(4)); }); });
(void)({ const Value t194951 = P14_79107; ({ const Value t194952[] = {TX(166), ({ const Value t194953[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_3370, undefined, t194953, uint32_t(3)); })}; invoke(t194951, NM(217), SITE(122106), t194952, uint32_t(2)); }); });
{ double x_79118 = 52.0;
for (; (x_79118 < 64.0); (void)(x_79118 = (x_79118 + 1.7))) {
(void)({ const Value t194955 = P14_79107; ({ const Value t194956[] = {glue({TX(2295), Value(x_79118), TX(11528), Value(x_79118), TX(11529)}), Value(0.18), TX(2318), Value(0.55)}; invoke(t194955, NM(1709), SITE(122107), t194956, uint32_t(4)); }); });
} }
(void)({ const Value t194957 = P14_79107; ({ const Value t194958[] = {H5_79113, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(0.55), TX(1551), Value(0.06)}), listed({Value(0.6), TX(1551), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t194957, NM(1710), SITE(122108), t194958, uint32_t(4)); }); });
(void)({ const Value t194959 = P14_79107; ({ const Value t194960[] = {TX(11530), Value(0.5), TX(1551), Value(0.7)}; invoke(t194959, NM(1709), SITE(122109), t194960, uint32_t(4)); }); });
Value U2_79114 = TX(11531);
(void)({ const Value t194961 = P14_79107; ({ const Value t194962[] = {U2_79114, TX(1407)}; invoke(t194961, NM(169), SITE(122110), t194962, uint32_t(2)); }); });
(void)({ const Value t194963 = P14_79107; ({ const Value t194964[] = {U2_79114, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2299), Value(0.7)}), listed({Value(0.3), TX(2318), Value(0.5)}), listed({Value(0.6), TX(1551), Value(0.8)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t194963, NM(1710), SITE(122111), t194964, uint32_t(4)); }); });
(void)({ const Value t194965 = P14_79107; ({ const Value t194966[] = {U2_79114, Value(0.4), TX(2299), Value(0.7)}; invoke(t194965, NM(1709), SITE(122112), t194966, uint32_t(4)); }); });
Value I2_79115 = TX(11532);
(void)({ const Value t194967 = P14_79107; ({ const Value t194968[] = {I2_79115, TX(1407)}; invoke(t194967, NM(169), SITE(122113), t194968, uint32_t(2)); }); });
(void)({ const Value t194969 = P14_79107; ({ const Value t194970[] = {I2_79115, Value(0.35), TX(2299), Value(0.7)}; invoke(t194969, NM(1709), SITE(122114), t194970, uint32_t(4)); }); });
(void)({ const Value t194971 = P14_79107; ({ const Value t194972[] = {TX(1711), TX(11533), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t194971, NM(217), SITE(122115), t194972, uint32_t(3)); }); });
(void)({ const Value t194973 = P14_79107; ({ const Value t194974[] = {TX(8000), TX(11534)}; invoke(t194973, NM(217), SITE(122116), t194974, uint32_t(2)); }); });
(void)({ const Value t194975[] = {P14_79107, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_3444, undefined, t194975, uint32_t(4)); });
(void)({ const Value t194976 = P14_79107; ({ const Value t194977[] = {TX(11535), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1400), Value(0.05)})})}; invoke(t194976, NM(1710), SITE(122117), t194977, uint32_t(4)); }); });
(void)({ const Value t194978 = P14_79107; ({ const Value t194979[] = {({ const Value t194980[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box6_3371, undefined, t194980, uint32_t(5)); }), TX(1408)}; invoke(t194978, NM(154), SITE(122118), t194979, uint32_t(2)); }); });
(void)({ const Value t194981 = P14_79107; ({ const Value t194982[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t194981, NM(542), SITE(122119), t194982, uint32_t(4)); }); });
return undefined;
}
// rear 116870
Value w13426(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79267 = c[0]; 
Value D9_79268 = ({ const Value t195988[] = {G.B42_3445}; call(G.sym_3368, undefined, t195988, uint32_t(1)); });
(void)({ const Value t195989 = P14_79267; ({ const Value t195990[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t195989, NM(513), SITE(122517), t195990, uint32_t(3)); }); });
(void)({ const Value t195991[] = {P14_79267, Value(122.0), Value(13.0), Value(34.0)}; call(G.under5_3374, undefined, t195991, uint32_t(4)); });
(void)({ const Value t195992 = P14_79267; ({ const Value t195993[] = {D9_79268}; invoke(t195992, NM(154), SITE(122518), t195993, uint32_t(1)); }); });
(void)({ const Value t195994[] = {P14_79267, D9_79268, Value(91.0), Value(21.0), Value(113.6)}; call(G.round11_3372, undefined, t195994, uint32_t(5)); });
(void)({ const Value t195995[] = {P14_79267, D9_79268, Value(76.0), Value(84.0), Value(90.0), TX(1339), Value(0.4)}; call(G.band4_3373, undefined, t195995, uint32_t(7)); });
(void)({ const Value t195996 = P14_79267; ({ const Value t195997[] = {TX(11728), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t195996, NM(169), SITE(122519), t195997, uint32_t(2)); }); });
(void)({ const Value t195998 = P14_79267; ({ const Value t195999[] = {TX(11729), Value(0.5), TX(2299), Value(0.5)}; invoke(t195998, NM(1709), SITE(122520), t195999, uint32_t(4)); }); });
Value V3_79269 = TX(11730);
(void)({ const Value t196000 = P14_79267; ({ const Value t196001[] = {V3_79269, TX(1408)}; invoke(t196000, NM(169), SITE(122521), t196001, uint32_t(2)); }); });
(void)({ const Value t196002 = P14_79267; ({ const Value t196003[] = {V3_79269, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t196002, NM(1710), SITE(122522), t196003, uint32_t(4)); }); });
(void)({ const Value t196004 = P14_79267; ({ const Value t196005[] = {V3_79269, Value(0.7), TX(1408), Value(0.95)}; invoke(t196004, NM(1709), SITE(122523), t196005, uint32_t(4)); }); });
{ double y_79274 = 91.0;
for (; (y_79274 < 107.0); (void)(y_79274 = (y_79274 + 2.6))) {
(void)({ const Value t196007 = P14_79267; ({ const Value t196008[] = {glue({TX(2295), Value((12.0 - ((y_79274 - 89.0) * 0.16))), TX(25), Value(y_79274), TX(2296), Value((53.0 - ((y_79274 - 90.0) * 0.62))), TX(25), Value((y_79274 + 0.3))}), Value(0.2), TX(1408), Value(0.5)}; invoke(t196007, NM(1709), SITE(122524), t196008, uint32_t(4)); }); });
} }
Value K_79270 = TX(11731);
(void)({ const Value t196009 = P14_79267; ({ const Value t196010[] = {K_79270}; invoke(t196009, NM(154), SITE(122525), t196010, uint32_t(1)); }); });
(void)({ const Value t196011 = P14_79267; ({ const Value t196012[] = {K_79270, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196011, NM(192), SITE(122526), t196012, uint32_t(4)); }); });
(void)({ const Value t196013 = P14_79267; ({ const Value t196014[] = {TX(11732), Value(0.4), TX(2299), Value(0.6)}; invoke(t196013, NM(156), SITE(122527), t196014, uint32_t(4)); }); });
for (Walk t196015(listed({Value(95.0), Value(102.4)})); t196015.next();) { Value y_79275 = t196015.now();
(void)({ const Value t196016 = P14_79267; ({ const Value t196017[] = {glue({TX(11733), y_79275, TX(11734), y_79275, TX(11735), add(y_79275, Value(4.6)), TX(11736), add(y_79275, Value(4.6)), TX(2297)}), TX(1408), Value(0.92)}; invoke(t196016, NM(154), SITE(122528), t196017, uint32_t(3)); }); });
}
Value J4_79271 = TX(11737);
(void)({ const Value t196018 = P14_79267; ({ const Value t196019[] = {J4_79271, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t196018, NM(154), SITE(122529), t196019, uint32_t(2)); }); });
{ double x_79276 = (-23.0);
for (; (x_79276 < 24.0); (void)(x_79276 = (x_79276 + 1.8))) {
(void)({ const Value t196021 = P14_79267; ({ const Value t196022[] = {glue({TX(2295), Value(x_79276), TX(11738), Value((x_79276 * 1.03)), TX(11739)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t196021, NM(156), SITE(122530), t196022, uint32_t(4)); }); });
} }
(void)({ const Value t196023 = P14_79267; ({ const Value t196024[] = {J4_79271, Value(0.4), TX(2299), Value(0.7)}; invoke(t196023, NM(156), SITE(122531), t196024, uint32_t(4)); }); });
for (Walk t196025(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t196025.next();) { const Value t196026 = listOf(t196025.now()); Value a2_79277 = element(t196026, 0.0); Value b_79278 = element(t196026, 1.0);
(void)({ const Value t196027 = P14_79267; ({ const Value t196028[] = {glue({TX(2295), a2_79277, TX(11740), b_79278, TX(11741), Value((num(b_79278) - 1.0)), TX(11742), add(a2_79277, Value(1.0)), TX(11743)}), TX(1408), Value(0.85)}; invoke(t196027, NM(169), SITE(122532), t196028, uint32_t(3)); }); });
}
(void)({ const Value t196029 = P14_79267; ({ const Value t196030[] = {TX(11744), Value(0.55), TX(2299), Value(0.7)}; invoke(t196029, NM(156), SITE(122533), t196030, uint32_t(4)); }); });
Value G14_79272 = ({ const Value t196031[] = {TX(11745)}; call(G.sym_3368, undefined, t196031, uint32_t(1)); });
(void)({ const Value t196032 = P14_79267; ({ const Value t196033[] = {G14_79272, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t196032, NM(154), SITE(122534), t196033, uint32_t(2)); }); });
(void)({ const Value t196034 = P14_79267; ({ const Value t196035[] = {G14_79272, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(1.0)})})}; invoke(t196034, NM(192), SITE(122535), t196035, uint32_t(4)); }); });
{ double y_79279 = 64.0;
for (; (y_79279 < 80.0); (void)(y_79279 = (y_79279 + 1.5))) {
(void)({ const Value t196037 = P14_79267; ({ const Value t196038[] = {glue({TX(11746), Value(y_79279), TX(11079), Value(y_79279)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t196037, NM(156), SITE(122536), t196038, uint32_t(4)); }); });
} }
{ double x_79280 = 6.0;
for (; (x_79280 < 47.0); (void)(x_79280 = (x_79280 + 8.0))) {
(void)({ const Value t196040 = P14_79267; ({ const Value t196041[] = {glue({TX(2295), Value(x_79280), TX(11747), Value(x_79280), TX(11748)}), Value(0.4), TX(1408), Value(0.8)}; invoke(t196040, NM(1709), SITE(122537), t196041, uint32_t(4)); }); });
} }
(void)({ const Value t196042 = P14_79267; ({ const Value t196043[] = {G14_79272, Value(0.5), TX(2299), Value(0.8)}; invoke(t196042, NM(156), SITE(122538), t196043, uint32_t(4)); }); });
for (Walk t196044(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(23)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1711)})})); t196044.next();) { const Value t196045 = listOf(t196044.now()); Value x_79281 = element(t196045, 0.0); Value col_79282 = element(t196045, 1.0); Value on13_79283 = element(t196045, 2.0);
{
(void)({ const Value t196046 = P14_79267; ({ const Value t196047[] = {({ const Value t196048[] = {x_79281, Value(71.6), Value(7.9)}; call(G.ell_3370, undefined, t196048, uint32_t(3)); }), TX(1408)}; invoke(t196046, NM(169), SITE(122539), t196047, uint32_t(2)); }); });
(void)({ const Value t196049 = P14_79267; ({ const Value t196050[] = {on13_79283, ({ const Value t196051[] = {x_79281, Value(71.6), Value(7.3)}; call(G.ell_3370, undefined, t196051, uint32_t(3)); }), col_79282}; invoke(t196049, NM(217), SITE(122540), t196050, uint32_t(3)); }); });
if (equal(on13_79283, TX(1711))) {
(void)({ const Value t196052 = P14_79267; ({ const Value t196053[] = {TX(23), ({ const Value t196054[] = {x_79281, Value(71.6), Value(3.4)}; call(G.ell_3370, undefined, t196054, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t196052, NM(217), SITE(122541), t196053, uint32_t(3)); }); });
}
(void)({ const Value t196055 = P14_79267; ({ const Value t196056[] = {({ const Value t196057[] = {x_79281, Value(71.6), Value(7.3)}; call(G.ell_3370, undefined, t196057, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.55), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t196055, NM(1710), SITE(122542), t196056, uint32_t(4)); }); });
(void)({ const Value t196058 = P14_79267; ({ const Value t196059[] = {({ const Value t196060[] = {x_79281, Value(71.6), Value(7.3)}; call(G.ell_3370, undefined, t196060, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t196058, NM(1709), SITE(122543), t196059, uint32_t(4)); }); });
(void)({ const Value t196061 = P14_79267; ({ const Value t196062[] = {({ const Value t196063[] = {x_79281, Value(71.6), Value(4.6)}; call(G.ell_3370, undefined, t196063, uint32_t(3)); }), Value(0.25), TX(1408), Value(0.4)}; invoke(t196061, NM(1709), SITE(122544), t196062, uint32_t(4)); }); });
(void)({ const Value t196064 = P14_79267; ({ const Value t196065[] = {({ const Value t196066[] = {Value((num(x_79281) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_3370, undefined, t196066, uint32_t(4)); }), TX(1551), Value(0.3)}; invoke(t196064, NM(169), SITE(122545), t196065, uint32_t(3)); }); });
}
}
(void)({ const Value t196067 = P14_79267; ({ const Value t196068[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t196067, NM(542), SITE(122546), t196068, uint32_t(4)); }); });
for (Walk t196069(listed({Value(57.6), Value(52.0)})); t196069.next();) { Value y_79284 = t196069.now();
{
for (Walk t196070(listed({listed({Value(4.0), Value(40.0)}), listed({Value(45.0), Value(80.0)})})); t196070.next();) { const Value t196071 = listOf(t196070.now()); Value a2_79285 = element(t196071, 0.0); Value b_79286 = element(t196071, 1.0);
{
(void)({ const Value t196072 = P14_79267; ({ const Value t196073[] = {glue({TX(2295), add(a2_79285, Value(1.0)), TX(25), Value((num(y_79284) - 1.5)), TX(2296), Value((num(b_79286) - (less(y_79284, Value(55.0), 0) ? 1.6 : 0.6))), TX(25), Value((num(y_79284) - 1.5)), TX(2312), add(b_79286, Value(0.6)), TX(25), Value((num(y_79284) - 0.6)), TX(183), add(b_79286, Value(0.6)), TX(25), add(y_79284, Value(0.8)), TX(183), Value((num(b_79286) - 0.4)), TX(25), add(y_79284, Value(1.5)), TX(2296), add(a2_79285, Value(1.0)), TX(25), add(y_79284, Value(1.5)), TX(2312), Value((num(a2_79285) - 0.4)), TX(25), add(y_79284, Value(0.8)), TX(183), Value((num(a2_79285) - 0.4)), TX(25), Value((num(y_79284) - 0.8)), TX(183), add(a2_79285, Value(1.0)), TX(25), Value((num(y_79284) - 1.5)), TX(2297)}), TX(1408), Value(0.94)}; invoke(t196072, NM(169), SITE(122547), t196073, uint32_t(3)); }); });
(void)({ const Value t196074 = P14_79267; ({ const Value t196075[] = {glue({TX(2295), add(a2_79285, Value(1.0)), TX(25), Value((num(y_79284) - 1.7)), TX(2296), Value((num(b_79286) - 1.0)), TX(25), Value((num(y_79284) - 1.7))}), Value(0.35), TX(1339), Value(0.7)}; invoke(t196074, NM(1709), SITE(122548), t196075, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t196076 = P14_79267; ({ const Value t196077[] = {TX(2329), ({ const Value t196078[] = {Value(75.4), Value(57.6), Value(7.0), Value(2.0), Value(0.6)}; call(G.box6_3371, undefined, t196078, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t196076, NM(217), SITE(122549), t196077, uint32_t(3)); }); });
(void)({ const Value t196079 = P14_79267; ({ const Value t196080[] = {({ const Value t196081[] = {Value((-75.4)), Value(57.6), Value(7.0), Value(2.0), Value(0.6)}; call(G.box6_3371, undefined, t196081, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t196079, NM(154), SITE(122550), t196080, uint32_t(2)); }); });
(void)({ const Value t196082 = P14_79267; ({ const Value t196083[] = {({ const Value t196084[] = {Value(75.4), Value(52.0), Value(7.0), Value(2.0), Value(0.6)}; call(G.box6_3371, undefined, t196084, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t196082, NM(169), SITE(122551), t196083, uint32_t(2)); }); });
(void)({ const Value t196085 = P14_79267; ({ const Value t196086[] = {({ const Value t196087[] = {TX(11749)}; call(G.sym_3368, undefined, t196087, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t196085, NM(192), SITE(122552), t196086, uint32_t(4)); }); });
Value U2_79273 = ({ const Value t196088[] = {TX(11750)}; call(G.sym_3368, undefined, t196088, uint32_t(1)); });
(void)({ const Value t196089 = P14_79267; ({ const Value t196090[] = {U2_79273, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t196089, NM(154), SITE(122553), t196090, uint32_t(2)); }); });
(void)({ const Value t196091 = P14_79267; ({ const Value t196092[] = {U2_79273, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.9)})})}; invoke(t196091, NM(192), SITE(122554), t196092, uint32_t(4)); }); });
(void)({ const Value t196093 = P14_79267; ({ const Value t196094[] = {U2_79273, Value(0.5), TX(2299), Value(0.8)}; invoke(t196093, NM(156), SITE(122555), t196094, uint32_t(4)); }); });
for (Walk t196095(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t196095.next();) { Value x_79287 = t196095.now();
(void)({ const Value t196096 = P14_79267; ({ const Value t196097[] = {x_79287, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t196096, NM(709), SITE(122556), t196097, uint32_t(5)); }); });
}
for (Walk t196098(listed({Value(6.0), Value(38.0)})); t196098.next();) { Value x_79288 = t196098.now();
(void)({ const Value t196099 = P14_79267; ({ const Value t196100[] = {glue({TX(2295), x_79288, TX(11169), x_79288, TX(11751)}), Value(0.8), TX(1408), Value(0.9)}; invoke(t196099, NM(1709), SITE(122557), t196100, uint32_t(4)); }); });
}
(void)({ const Value t196101 = P14_79267; ({ const Value t196102[] = {TX(11752), Value(0.4), TX(2299), Value(0.28)}; invoke(t196101, NM(1709), SITE(122558), t196102, uint32_t(4)); }); });
return undefined;
}
// dash 118562
Value w13482(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79651 = c[0]; 
(void)({ const Value t199257[] = {P14_79651, Value(1.0), Value((-52.0)), Value((-80.0)), Value(120.0), Value(136.0)}; call(G.pillars_3332, undefined, t199257, uint32_t(6)); });
(void)({ const Value t199258 = P14_79651; ({ const Value t199259[] = {({ const Value t199260[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box5_3321, undefined, t199260, uint32_t(5)); }), TX(1408)}; invoke(t199258, NM(154), SITE(123659), t199259, uint32_t(2)); }); });
(void)({ const Value t199261 = P14_79651; ({ const Value t199262[] = {({ const Value t199263[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box5_3321, undefined, t199263, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t199261, NM(192), SITE(123660), t199262, uint32_t(4)); }); });
(void)({ const Value t199264 = P14_79651; ({ const Value t199265[] = {({ const Value t199266[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box5_3321, undefined, t199266, uint32_t(4)); }), TX(1408)}; invoke(t199264, NM(154), SITE(123661), t199265, uint32_t(2)); }); });
Value d_79652 = ({ const Value t199267[] = {TX(12351)}; call(G.shut_3318, undefined, t199267, uint32_t(1)); });
(void)({ const Value t199268 = P14_79651; ({ const Value t199269[] = {d_79652, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t199268, NM(154), SITE(123662), t199269, uint32_t(2)); }); });
(void)({ const Value t199270 = P14_79651; ({ const Value t199271[] = {d_79652, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t199270, NM(192), SITE(123663), t199271, uint32_t(4)); }); });
(void)({ const Value t199272 = P14_79651; ({ const Value t199273[] = {({ const Value t199274[] = {TX(12352)}; call(G.shut_3318, undefined, t199274, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t199272, NM(192), SITE(123664), t199273, uint32_t(4)); }); });
(void)({ const Value t199275 = P14_79651; ({ const Value t199276[] = {({ const Value t199277[] = {TX(12353)}; call(G.run4_3319, undefined, t199277, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.7)}; invoke(t199275, NM(156), SITE(123665), t199276, uint32_t(4)); }); });
(void)({ const Value t199278 = P14_79651; ({ const Value t199279[] = {({ const Value t199280[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box5_3321, undefined, t199280, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t199278, NM(154), SITE(123666), t199279, uint32_t(3)); }); });
(void)({ const Value t199281 = P14_79651; ({ const Value t199282[] = {({ const Value t199283[] = {TX(12354)}; call(G.shut_3318, undefined, t199283, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t199281, NM(154), SITE(123667), t199282, uint32_t(2)); }); });
(void)({ const Value t199284 = P14_79651; ({ const Value t199285[] = {({ const Value t199286[] = {TX(12355)}; call(G.shut_3318, undefined, t199286, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t199284, NM(192), SITE(123668), t199285, uint32_t(4)); }); });
(void)({ const Value t199287 = P14_79651; ({ const Value t199288[] = {({ const Value t199289[] = {TX(12356)}; call(G.run4_3319, undefined, t199289, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t199287, NM(156), SITE(123669), t199288, uint32_t(4)); }); });
for (Walk t199290(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t199290.next();) { const Value t199291 = listOf(t199290.now()); Value x_79654 = element(t199291, 0.0); Value k_79655 = element(t199291, 1.0);
{
(void)({ const Value t199292 = P14_79651; ({ const Value t199293[] = {({ const Value t199294[] = {Value((num(x_79654) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box5_3321, undefined, t199294, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t199292, NM(192), SITE(123670), t199293, uint32_t(4)); }); });
for (Walk t199295(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t199295.next();) { Value y_79656 = t199295.now();
(void)({ const Value t199296 = P14_79651; ({ const Value t199297[] = {({ const Value t199298[] = {Value((num(x_79654) - 3.2)), Value((num(y_79656) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box5_3321, undefined, t199298, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t199296, NM(154), SITE(123671), t199297, uint32_t(3)); }); });
}
(void)({ k_79655; undefined; });
}
}
Value c2_79653 = ({ const Value t199299[] = {TX(12357)}; call(G.shut_3318, undefined, t199299, uint32_t(1)); });
(void)({ const Value t199300 = P14_79651; ({ const Value t199301[] = {c2_79653, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t199300, NM(154), SITE(123672), t199301, uint32_t(2)); }); });
(void)({ const Value t199302 = P14_79651; ({ const Value t199303[] = {c2_79653, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t199302, NM(192), SITE(123673), t199303, uint32_t(4)); }); });
if (truthy(get(P14_79651, NM(1709), SITE(123674)))) { (void)({ const Value t199304 = P14_79651; ({ const Value t199305[] = {({ const Value t199306[] = {TX(12358)}; call(G.run4_3319, undefined, t199306, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t199304, NM(156), SITE(123675), t199305, uint32_t(4)); }); });
 }
(void)({ const Value t199307[] = {P14_79651, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t199307, uint32_t(7)); });
(void)({ const Value t199308[] = {P14_79651, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_3329, undefined, t199308, uint32_t(7)); });
(void)({ const Value t199309 = P14_79651; ({ const Value t199310[] = {({ const Value t199311[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box5_3321, undefined, t199311, uint32_t(5)); }), TX(1408)}; invoke(t199309, NM(154), SITE(123676), t199310, uint32_t(2)); }); });
(void)({ const Value t199312 = P14_79651; ({ const Value t199313[] = {({ const Value t199314[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box5_3321, undefined, t199314, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t199312, NM(154), SITE(123677), t199313, uint32_t(3)); }); });
(void)({ const Value t199315 = P14_79651; ({ const Value t199316[] = {({ const Value t199317[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box5_3321, undefined, t199317, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t199315, NM(154), SITE(123678), t199316, uint32_t(2)); }); });
{ double k_79657 = 0.0;
for (; (k_79657 < 6.0); (k_79657 = (k_79657 + 1.0))) {
(void)({ const Value t199319 = P14_79651; ({ const Value t199320[] = {({ const Value t199321[] = {Value((45.4 + (k_79657 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box5_3321, undefined, t199321, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t199319, NM(154), SITE(123679), t199320, uint32_t(2)); }); });
} }
(void)({ const Value t199322 = P14_79651; ({ const Value t199323[] = {({ const Value t199324[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box5_3321, undefined, t199324, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t199322, NM(154), SITE(123680), t199323, uint32_t(3)); }); });
(void)({ const Value t199325 = P14_79651; ({ const Value t199326[] = {({ const Value t199327[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov2_3320, undefined, t199327, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199325, NM(154), SITE(123681), t199326, uint32_t(2)); }); });
(void)({ const Value t199328 = P14_79651; ({ const Value t199329[] = {({ const Value t199330[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box5_3321, undefined, t199330, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t199328, NM(154), SITE(123682), t199329, uint32_t(2)); }); });
(void)({ const Value t199331 = P14_79651; ({ const Value t199332[] = {({ const Value t199333[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box5_3321, undefined, t199333, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t199331, NM(154), SITE(123683), t199332, uint32_t(3)); }); });
for (Walk t199334(listed({Value(46.8), Value(65.8)})); t199334.next();) { Value x_79658 = t199334.now();
{
(void)({ const Value t199335 = P14_79651; ({ const Value t199336[] = {({ const Value t199337[] = {x_79658, Value((-52.2)), Value(1.7)}; call(G.ov2_3320, undefined, t199337, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t199335, NM(154), SITE(123684), t199336, uint32_t(2)); }); });
(void)({ const Value t199338 = P14_79651; ({ const Value t199339[] = {({ const Value t199340[] = {x_79658, Value((-52.2)), Value(0.8)}; call(G.ov2_3320, undefined, t199340, uint32_t(3)); }), TX(1408)}; invoke(t199338, NM(154), SITE(123685), t199339, uint32_t(2)); }); });
}
}
(void)({ const Value t199341 = P14_79651; ({ const Value t199342[] = {({ const Value t199343[] = {TX(12359)}; call(G.shut_3318, undefined, t199343, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t199341, NM(192), SITE(123686), t199342, uint32_t(4)); }); });
(void)({ const Value t199344 = P14_79651; ({ const Value t199345[] = {TX(12360), Value(1.4), TX(2317), Value(1.0)}; invoke(t199344, NM(156), SITE(123687), t199345, uint32_t(4)); }); });
(void)({ const Value t199346 = P14_79651; ({ const Value t199347[] = {({ const Value t199348[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov2_3320, undefined, t199348, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t199346, NM(192), SITE(123688), t199347, uint32_t(4)); }); });
return undefined;
}
// draw 119388
Value w13531(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79976 = c[0]; Value L2_79977 = c[1]; Value X_79978 = c[2]; 
const Value t200785 = listOf(({ const Value t200784[] = {P14_79976, L2_79977, X_79978, made(SHAPE(1899), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_3494, undefined, t200784, uint32_t(4)); })); Value x_79979 = element(t200785, 0.0); Value y_79980 = element(t200785, 1.0);
(void)({ const Value t200786[] = {P14_79976, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(1900), {Value(44.0), Value(4.0)})}; call(G.swell_3480, undefined, t200786, uint32_t(8)); });
if (!truthy(get(get(P14_79976, NM(80), SITE(124171)), NM(355), SITE(124172)))) {
(void)({ const Value t200787 = P14_79976; ({ const Value t200788[] = {({ const Value t200789[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box7_3488, undefined, t200789, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(1408), Value(0.02)}), listed({Value(0.8), TX(1408), Value(0.16)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t200787, NM(192), SITE(124173), t200788, uint32_t(4)); }); });
}
(void)({ x_79979; undefined; });
(void)({ y_79980; undefined; });
return undefined;
}
// draw 119476
Value w13543(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80036 = c[0]; Value L2_80037 = c[1]; Value X_80038 = c[2]; 
Value q2_80039 = ({ const Value t200940[] = {Value((num(L2_80037) * 0.5))}; call(X_80038, undefined, t200940, uint32_t(1)); }); double y_80040 = (num(L2_80037) * 0.34);
(void)({ const Value t200941 = P14_80036; ({ const Value t200942[] = {({ const Value t200943[] = {Value(((-num(q2_80039)) * 0.52)), Value(y_80040), Value((num(q2_80039) * 0.52)), Value((y_80040 + (num(L2_80037) * 0.24))), Value(3.0)}; call(G.box7_3488, undefined, t200943, uint32_t(5)); }), TX(1408), Value(0.92)}; invoke(t200941, NM(154), SITE(124196), t200942, uint32_t(3)); }); });
{ double i_80041 = 0.0;
for (; (i_80041 < 6.0); (i_80041 = (i_80041 + 1.0))) {
(void)({ const Value t200945 = P14_80036; ({ const Value t200946[] = {glue({TX(2295), ({ const Value t200947[] = {Value(((-num(q2_80039)) * 0.5))}; call(G.N5_3479, undefined, t200947, uint32_t(1)); }), TX(25), ({ const Value t200948[] = {Value(((y_80040 + 3.0) + (({ double t200949 = i_80041; (t200949 * ((num(L2_80037) * 0.24) - 5.0)); }) / 5.4)))}; call(G.N5_3479, undefined, t200948, uint32_t(1)); }), TX(2296), ({ const Value t200950[] = {Value((num(q2_80039) * 0.5))}; call(G.N5_3479, undefined, t200950, uint32_t(1)); }), TX(25), ({ const Value t200951[] = {Value(((y_80040 + 3.0) + (({ double t200952 = i_80041; (t200952 * ((num(L2_80037) * 0.24) - 5.0)); }) / 5.4)))}; call(G.N5_3479, undefined, t200951, uint32_t(1)); })}), Value(1.5), TX(1430), Value(0.85)}; invoke(t200945, NM(156), SITE(124197), t200946, uint32_t(4)); }); });
} }
(void)({ const Value t200953[] = {P14_80036, Value((num(q2_80039) * 0.86)), Value((num(q2_80039) * 0.84)), Value(0.0), add(L2_80037, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t200953, uint32_t(8)); });
(void)({ const Value t200954[] = {P14_80036, glue({TX(2295), ({ const Value t200955[] = {Value((num(q2_80039) * 0.74))}; call(G.N5_3479, undefined, t200955, uint32_t(1)); }), TX(8003), ({ const Value t200956[] = {Value((num(q2_80039) * 0.62))}; call(G.N5_3479, undefined, t200956, uint32_t(1)); }), TX(25), ({ const Value t200957[] = {Value((num(L2_80037) - 12.0))}; call(G.N5_3479, undefined, t200957, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_3485, undefined, t200954, uint32_t(4)); });
(void)({ const Value t200958[] = {P14_80036, Value((num(q2_80039) * 0.44)), Value((num(q2_80039) * 0.8)), Value((num(L2_80037) * 0.7)), Value((num(L2_80037) * 0.9))}; call(G.lid4_3489, undefined, t200958, uint32_t(5)); });
return undefined;
}
// draw 119747
Value w13577(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80230 = c[0]; Value L2_80231 = c[1]; Value X_80232 = c[2]; 
const Value t201441 = listOf(({ const Value t201440[] = {P14_80230, L2_80231, X_80232, made(SHAPE(1895), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_3483, undefined, t201440, uint32_t(4)); })); Value x_80233 = element(t201441, 0.0); Value y_80234 = element(t201441, 1.0);
(void)({ const Value t201442[] = {P14_80230, ({ const Value t201443[] = {Value((num(x_80233) * 0.56)), Value(0.0), Value((num(x_80233) * 0.5)), Value((num(y_80234) - 3.0))}; call(G.between4_3493, undefined, t201443, uint32_t(4)); }), Value(0.0), y_80234, Value(0.08)}; call(G.raise_3486, undefined, t201442, uint32_t(5)); });
(void)({ const Value t201444[] = {P14_80230, ({ const Value t201445[] = {Value((num(x_80233) * 0.56)), Value(0.0), Value((num(x_80233) * 0.5)), Value((num(y_80234) - 3.0))}; call(G.two5_3491, undefined, t201445, uint32_t(4)); }), Value(0.34)}; call(G.fold_3485, undefined, t201444, uint32_t(3)); });
(void)({ const Value t201446[] = {P14_80230, Value((num(x_80233) * 0.34)), Value(14.0)}; call(G.jets_3490, undefined, t201446, uint32_t(3)); });
return undefined;
}
// function 120095
Value w13613(const Call& c) { (void)c;   const Value n3_80341 = c.fn->held_()[0]; Box* on13_80344 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_80343 = c.fn->held_()[2]; const Value q2_80342 = c.fn->held_()[3];  Value e_80345 = c[0]; 
for (Walk t201739(get(e_80345, NM(594), SITE(124610))); t201739.next();) { Value m3_80346 = t201739.now();
{
if (equal(element(m3_80346, 0.0), TX(191))) {
(void)(on13_80344->v = Value(equal(element(m3_80346, 1.0), n3_80341)));
} else {
if (truthy(on13_80344->v)) {
{
if (truthy(up6_80343)) {
(void)({ const bool t201740 = true; set(m3_80346, NM(603), Value(t201740), SITE(124611)); t201740; });
}
(void)({ const Value t201741 = q2_80342; ({ const Value t201742[] = {m3_80346}; invoke(t201741, NM(5), SITE(124612), t201742, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// car 120185
Value w13623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_80356 = c[0]; Value spec_80357 = c[1]; 
Value q2_80358 = ({ const Value t201829 = get(self, NM(1363), SITE(124712)); ({ const Value t201830[] = {key7_80356}; invoke(t201829, NM(147), SITE(124713), t201830, uint32_t(1)); }); });
if (!truthy(q2_80358)) {
{
(void)({ const Value t201831 = get(self, NM(1363), SITE(124714)); ({ const Value t201832[] = {key7_80356, (q2_80358 = made(SHAPE(1921), {null}))}; invoke(t201831, NM(150), SITE(124715), t201832, uint32_t(2)); }); });
Value m3_80359 = ({ Obj* t201833 = object(2); t201833->put(NM(167), key7_80356); copyInto(t201833, spec_80357); Value{t201833}; });
if (truthy(get(self, NM(107), SITE(124716)))) {
(void)({ const Value t201834 = get(self, NM(107), SITE(124717)); ({ const Value t201835[] = {made(SHAPE(1922), {m3_80359})}; invoke(t201834, NM(2300), SITE(124718), t201835, uint32_t(1)); }); });
} else {
(void)({ const Value t201836 = get(self, NM(191), SITE(124719)); ({ const Value t201837[] = {m3_80359}; invoke(t201836, NM(898), SITE(124720), t201837, uint32_t(1)); }); });
}
}
}
(void)({ Value t201840 = q2_80358; ({ const Value t201839 = ({ const Value t201838 = global(NM(997), SITE(124721)); invoke(t201838, NM(907), SITE(124722), nullptr, uint32_t(0)); }); set(t201840, NM(1094), t201839, SITE(124723)); t201839; }); });
return get(q2_80358, NM(506), SITE(124724));
}
// draw 120583
Value w13668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80530 = c[0]; Value w_80531 = c[1]; Value halls_80532 = c[2]; Value domes2_80533 = c[3]; Value s2_80534 = c[4]; Value time_80535 = c[5]; Value day17_80536 = c[6]; 
(void)({ const Value t202365 = listed({({ const Value t202362[] = {Value(255.0), Value(150.0), Value((num(day17_80536) * 0.75))}; call(G.mix_26, undefined, t202362, uint32_t(3)); }), ({ const Value t202363[] = {Value(230.0), Value(166.0), Value((num(day17_80536) * 0.75))}; call(G.mix_26, undefined, t202363, uint32_t(3)); }), ({ const Value t202364[] = {Value(188.0), Value(172.0), Value((num(day17_80536) * 0.75))}; call(G.mix_26, undefined, t202364, uint32_t(3)); })}); set(self, NM(2491), t202365, SITE(125206)); t202365; });
Value L2_80537 = get(self, NM(190), SITE(125207)); Value T4_80538 = get(A3_80530, NM(1405), SITE(125208)); Value E2_80539 = get(A3_80530, NM(772), SITE(125209));
(void)({ const double t202366 = 0.0; set(L2_80537, NM(86), Value(t202366), SITE(125210)); t202366; });
(void)({ const Value t202367 = Value(array()); set(self, NM(218), t202367, SITE(125211)); t202367; });
for (Walk t202368(({ Arr* t202370 = array(2); spread(t202370, ({ const Value t202371 = halls_80532; ({ const Value t202372[] = {Value(function(w13669, "", 1, {}, 2))}; invoke(t202371, NM(41), SITE(125212), t202372, uint32_t(1)); }); })); spread(t202370, ({ const Value t202373 = domes2_80533; ({ const Value t202374[] = {Value(function(w13670, "", 1, {}, 2))}; invoke(t202373, NM(41), SITE(125213), t202374, uint32_t(1)); }); })); Value{t202370}; })); t202368.next();) { const Value t202369 = listOf(t202368.now()); Value q2_80542 = element(t202369, 0.0); Value hall2_80543 = element(t202369, 1.0);
{
Value a2_80544 = (truthy(hall2_80543) ? get(q2_80542, NM(100), SITE(125214)) : Value(({ Value t202375 = get(q2_80542, NM(1027), SITE(125215)); (num(t202375) - num(get(q2_80542, NM(65), SITE(125216)))); }))); Value b_80545 = (truthy(hall2_80543) ? get(q2_80542, NM(169), SITE(125217)) : ({ Value t202376 = get(q2_80542, NM(1027), SITE(125218)); add(t202376, get(q2_80542, NM(65), SITE(125219))); }));
if ((less(b_80545, Value((num(s2_80534) - 60.0)), 0) || less(a2_80544, add(s2_80534, Value(2400.0)), 1))) {
continue;
}
for (Walk t202377(listed({Value((-1.0)), Value(1.0)})); t202377.next();) { Value side7_80546 = t202377.now();
{
const Value t202379 = ({ const Value t202378[] = {w_80531, q2_80542, side7_80546}; call(G.linesOf_2972, undefined, t202378, uint32_t(3)); }); needObject(t202379); Value Q_80547 = get(t202379, NM(1121), SITE(125220)); Value tubes2_80548 = get(t202379, NM(1013), SITE(125221)); Value tram2_80549 = get(t202379, NM(1574), SITE(125222)); Value run9_80550 = Value(function(w13671, "run9", 9, {Q_80547, s2_80534, T4_80538, side7_80546, w_80531, E2_80539, hall2_80543, self}, 2));
for (Walk t202380(tubes2_80548); t202380.next();) { const Value t202381 = t202380.now(); needObject(t202381); Value z_80570 = get(t202381, NM(74), SITE(125223)); Value H5_80571 = get(t202381, NM(176), SITE(125224)); Value many4_80572 = get(t202381, NM(184), SITE(125225));
{
double a0_80573 = ({ Value t202384 = ({ const Value t202382 = Q_80547; ({ const Value t202383[] = {z_80570}; invoke(t202382, NM(100), SITE(125226), t202383, uint32_t(1)); }); }); Jmax(num(t202384), num((truthy(hall2_80543) ? add(get(q2_80542, NM(100), SITE(125227)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_80574 = ({ Value t202387 = ({ const Value t202385 = Q_80547; ({ const Value t202386[] = {z_80570}; invoke(t202385, NM(169), SITE(125228), t202386, uint32_t(1)); }); }); Jmin(num(t202387), (truthy(hall2_80543) ? (num(get(q2_80542, NM(169), SITE(125229))) - 14.0) : 1000000000.0)); });
for (Walk t202388(({ const Value t202390[] = {Q_80547, z_80570, time_80535, many4_80572}; call(G.tubesAt_2418, undefined, t202390, uint32_t(4)); })); t202388.next();) { const Value t202389 = t202388.now(); needObject(t202389); Value X_80575 = get(t202389, NM(76), SITE(125230)); Value d_80576 = get(t202389, NM(755), SITE(125231)); Value j_80577 = get(t202389, NM(327), SITE(125232));
(void)({ const Value t202391[] = {G.TUBE_3531, z_80570, H5_80571, X_80575, d_80576, j_80577, Value(0.0), Value(a0_80573), Value(b0_80574)}; call(run9_80550, undefined, t202391, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t202392 = tram2_80549; !truthy(t202392) ? t202392 : Value(less(side7_80546, Value(0.0), 0)); }))) {
{
Value z_80578 = tram2_80549; double a0_80579 = ({ Value t202395 = ({ const Value t202393 = Q_80547; ({ const Value t202394[] = {z_80578}; invoke(t202393, NM(100), SITE(125233), t202394, uint32_t(1)); }); }); Jmax(num(t202395), num(add(a2_80544, Value(14.0)))); }); double b0_80580 = ({ Value t202398 = ({ const Value t202396 = Q_80547; ({ const Value t202397[] = {z_80578}; invoke(t202396, NM(169), SITE(125234), t202397, uint32_t(1)); }); }); Jmin(num(t202398), (num(b_80545) - 14.0)); });
for (Walk t202399(({ const Value t202401[] = {Q_80547, z_80578, time_80535}; call(G.tramsAt_2417, undefined, t202401, uint32_t(3)); })); t202399.next();) { const Value t202400 = t202399.now(); needObject(t202400); Value X_80581 = get(t202400, NM(76), SITE(125235)); Value d_80582 = get(t202400, NM(755), SITE(125236)); Value j_80583 = get(t202400, NM(327), SITE(125237));
(void)({ const Value t202402[] = {G.TRAM_3532, z_80578, Value(0.15), X_80581, d_80582, j_80583, Value((truthy(j_80583) ? (-G.TRACK2_2973) : G.TRACK2_2973)), Value(a0_80579), Value(b0_80580)}; call(run9_80550, undefined, t202402, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L2_80537, NM(86), SITE(125238));
}
// function 121694
Value w13748(const Call& c) { (void)c;   const Value o_81155 = c.fn->held_()[0];  Value p_81164 = c[0]; 
return listed({glue({TX(1417), get(o_81155, NM(107), SITE(126568)), TX(102), get(p_81164, NM(86), SITE(126569)), get(p_81164, NM(99), SITE(126570))}), made(SHAPE(1941), {get(o_81155, NM(107), SITE(126571)), ({ Obj* t204010 = object(1); copyInto(t204010, p_81164); Value{t204010}; })})});
}
// h4 121952
double f13780(double q3_81394, Box* i_81384, Value seed2_81378) { 
double s2_81395 = (std::sin(({ double t204422 = ((num(add(i_81384->v, Value(1.0))) * 12.99) + (q3_81394 * 78.23)); (t204422 + (num(seed2_81378) * 3.7)); })) * 43758.5);
return (s2_81395 - std::floor(s2_81395));
}
// function 122076
Value w13798(const Call& c) { (void)c;   const double q2_81463 = num(c.fn->held_()[0]);  Value k_81465 = c[0]; 
return Value((num(k_81465) * q2_81463));
}
// function 122328
Value w13816(const Call& c) { Globals& G = *now_; (void)c;     Value v2_81611 = c[0]; 
return ({ const Value t205314[] = {v2_81611, Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t205314, uint32_t(3)); });
}
// lcd 123546
Value w13951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82284 = c[0]; Value c2_82285 = c[1]; Value ink_82286 = c[2]; Value on13_82287 = c[3]; 
const Value t206705 = c2_82285; needObject(t206705); Value X_82288 = get(t206705, NM(0), SITE(129016)); Value Y_82289 = get(t206705, NM(198), SITE(129017)); Value w_82290 = get(t206705, NM(32), SITE(129018)); Value h4_82291 = get(t206705, NM(155), SITE(129019));
(void)({ const Value t206706 = p_82284; ({ const Value t206707[] = {Value((num(X_82288) - (num(w_82290) / 2.0))), Value((num(Y_82289) - (num(h4_82291) / 2.0))), w_82290, h4_82291, Value(0.3), (truthy(get(c2_82285, NM(180), SITE(129023))) ? ({ const Value t206708[] = {get(c2_82285, NM(1467), SITE(129020))}; call(ink_82286, undefined, t206708, uint32_t(1)); }) : (truthy(on13_82287) ? ({ const Value t206709[] = {get(c2_82285, NM(1467), SITE(129021)), get(c2_82285, NM(3126), SITE(129022))}; call(ink_82286, undefined, t206709, uint32_t(2)); }) : ({ const Value t206710[] = {TX(12732)}; call(ink_82286, undefined, t206710, uint32_t(1)); })))}; invoke(t206706, NM(204), SITE(129024), t206707, uint32_t(6)); }); });
(void)({ Value t206713 = get(p_82284, NM(0), SITE(129025)); ({ const Value t206712 = ({ const Value t206711[] = {TX(4778)}; call(ink_82286, undefined, t206711, uint32_t(1)); }); set(t206713, NM(131), t206712, SITE(129026)); t206712; }); });
(void)({ const double t206714 = 0.2; set(get(p_82284, NM(0), SITE(129027)), NM(135), Value(t206714), SITE(129028)); t206714; });
(void)({ const Value t206715 = get(p_82284, NM(0), SITE(129029)); invoke(t206715, NM(136), SITE(129030), nullptr, uint32_t(0)); });
(void)({ const Value t206719 = (truthy(get(c2_82285, NM(180), SITE(129033))) ? ({ const Value t206716[] = {({ const Value t206717[] = {get(c2_82285, NM(180), SITE(129031))}; call(G.rgb5_3601, undefined, t206717, uint32_t(1)); })}; call(G.css5_3602, undefined, t206716, uint32_t(1)); }) : ({ const Value t206718[] = {get(c2_82285, NM(3132), SITE(129032))}; call(ink_82286, undefined, t206718, uint32_t(1)); })); set(c2_82285, NM(199), t206719, SITE(129034)); t206719; });
return undefined;
}
// clamp12 125458
Value w14108(const Call& c) { (void)c;     Value x_82947 = c[0]; Value t209298 = c[1]; if (t209298.undef()) t209298 = Value(0.0); Value a2_82948 = t209298; Value t209299 = c[2]; if (t209299.undef()) t209299 = Value(1.0); Value b_82949 = t209299; 
return (less(x_82947, a2_82948, 0) ? a2_82948 : (less(x_82947, b_82949, 1) ? b_82949 : x_82947));
}
// state 125507
Value w14121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 125630
Value w14139(const Call& c) { (void)c;   const double u_83081 = num(c.fn->held_()[0]);  Value v_83082 = c[0]; 
return Value((num(v_83082) - u_83081));
}
// draw 125776
Value w14151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83131 = c[0]; Value box10_83132 = c[1]; Value q2_83133 = c[2]; 
if (({ Value t209734 = get(self, NM(77), SITE(130908)); !equal(t209734, get(q2_83133, NM(77), SITE(130909))); })) {
{
(void)({ const Value t209735 = get(q2_83133, NM(77), SITE(130910)); set(self, NM(77), t209735, SITE(130911)); t209735; });
(void)({ const Value t209736 = get(self, NM(827), SITE(130912)); ({ const Value t209737[] = {Value(0.0)}; invoke(t209736, NM(134), SITE(130913), t209737, uint32_t(1)); }); });
(void)({ const double t209740 = ({ const double t209739 = ({ const double t209738 = 0.0; set(self, NM(886), Value(t209738), SITE(130914)); t209738; }); set(self, NM(93), Value(t209739), SITE(130915)); t209739; }); set(self, NM(6), Value(t209740), SITE(130916)); t209740; });
}
}
(void)({ const Value t209741 = self; ({ const Value t209742[] = {q2_83133}; invoke(t209741, NM(370), SITE(130917), t209742, uint32_t(1)); }); });
Value D9_83134 = get(self, NM(827), SITE(130918)); Value k_83135 = get(q2_83133, NM(107), SITE(130919)); Value cx_83136 = ({ Value t209744 = get(box10_83132, NM(0), SITE(130920)); add(t209744, ({ const Value t209743 = get(q2_83133, NM(523), SITE(130921)); !t209743.none() ? t209743 : Value((num(get(box10_83132, NM(32), SITE(130922))) / 2.0)); })); }); Value cy_83137 = ({ Value t209745 = get(box10_83132, NM(33), SITE(130923)); add(t209745, get(q2_83133, NM(1732), SITE(130924))); }); Value L2_83138 = get(q2_83133, NM(233), SITE(130925)); Value sky2_83139 = ({ const Value t209746[] = {get(L2_83138, NM(238), SITE(130926)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L2_83138, NM(223), SITE(130927)))))}; call(G.mix10_3690, undefined, t209746, uint32_t(3)); }); Value lamp8_83140 = listed({Value(92.0), Value(90.0), Value(84.0)}); Value hi_83141 = ({ const Value t209747 = sky2_83139; ({ const Value t209748[] = {Value(function(w14152, "", 2, {lamp8_83140, q2_83133}, 2))}; invoke(t209747, NM(41), SITE(130928), t209748, uint32_t(1)); }); }); Value low9_83142 = ({ const Value t209749 = L2_83138; ({ const Value t209750[] = {listed({Value(54.0), Value(60.0), Value(58.0)})}; invoke(t209749, NM(229), SITE(130929), t209750, uint32_t(1)); }); });
(void)({ const Value t209751 = x_83131; invoke(t209751, NM(54), SITE(130930), nullptr, uint32_t(0)); });
(void)({ const Value t209752 = x_83131; invoke(t209752, NM(132), SITE(130931), nullptr, uint32_t(0)); });
(void)({ const Value t209753 = x_83131; ({ const Value t209754[] = {get(box10_83132, NM(0), SITE(130932)), get(box10_83132, NM(33), SITE(130933)), get(box10_83132, NM(32), SITE(130934)), get(box10_83132, NM(155), SITE(130935))}; invoke(t209753, NM(227), SITE(130936), t209754, uint32_t(4)); }); });
(void)({ const Value t209755 = x_83131; invoke(t209755, NM(254), SITE(130937), nullptr, uint32_t(0)); });

(void)f14153(Value(function(w14154, "", 4, {x_83131}, 2)), x_83131, D9_83134, cx_83136, k_83135, cy_83137);
(void)({ const Value t209757 = ({ const Value t209756[] = {low9_83142, Value(0.26)}; call(G.css6_3691, undefined, t209756, uint32_t(2)); }); set(x_83131, NM(49), t209757, SITE(130938)); t209757; });
(void)({ const Value t209758 = x_83131; invoke(t209758, NM(134), SITE(130939), nullptr, uint32_t(0)); });
(void)f14153(Value(function(w14155, "", 4, {x_83131}, 2)), x_83131, D9_83134, cx_83136, k_83135, cy_83137);
(void)({ const Value t209760 = ({ const Value t209759[] = {hi_83141, Value(0.56)}; call(G.css6_3691, undefined, t209759, uint32_t(2)); }); set(x_83131, NM(49), t209760, SITE(130940)); t209760; });
(void)({ const Value t209761 = x_83131; invoke(t209761, NM(134), SITE(130941), nullptr, uint32_t(0)); });
(void)f14153(Value(function(w14156, "", 4, {x_83131}, 2)), x_83131, D9_83134, cx_83136, k_83135, cy_83137);
(void)({ const Value t209765 = ({ const Value t209762[] = {({ const Value t209763 = low9_83142; ({ const Value t209764[] = {Value(function(w14157, "", 1, {}, 2))}; invoke(t209763, NM(41), SITE(130942), t209764, uint32_t(1)); }); }), Value(0.42)}; call(G.css6_3691, undefined, t209762, uint32_t(2)); }); set(x_83131, NM(131), t209765, SITE(130943)); t209765; });
(void)({ const double t209766 = 0.7; set(x_83131, NM(135), Value(t209766), SITE(130944)); t209766; });
(void)({ const Value t209767 = x_83131; invoke(t209767, NM(136), SITE(130945), nullptr, uint32_t(0)); });
if (truthy(({ const Value t209768 = get(self, NM(886), SITE(130946)); truthy(t209768) ? t209768 : Value(less(get(self, NM(463), SITE(130947)), Value(0.02), 1)); }))) {
for (Walk t209769(({ const Value t209771 = self; ({ const Value t209772[] = {get(q2_83133, NM(77), SITE(130948))}; invoke(t209771, NM(1074), SITE(130949), t209772, uint32_t(1)); }); })); t209769.next();) { const Value t209770 = listOf(t209769.now()); Value fx2_83162 = element(t209770, 0.0); Value fy2_83163 = element(t209770, 1.0); Value r0_83164 = element(t209770, 2.0); Value r12_83165 = element(t209770, 3.0); Value dir_83166 = element(t209770, 4.0); Value u0_83167 = element(t209770, 5.0); Value u1_83168 = element(t209770, 6.0);
{
double w_83169 = ({ Value t209774 = add(u0_83167, Value(({ double t209773 = (num(u1_83168) - num(u0_83167)); (t209773 * num(get(self, NM(6), SITE(130950)))); }))); (num(t209774) * G.RAD9_3689); });
(void)({ const Value t209775 = TX(70); set(x_83131, NM(130), t209775, SITE(130951)); t209775; });
(void)({ const Value t209776 = TX(12997); set(x_83131, NM(131), t209776, SITE(130952)); t209776; });
(void)({ const double t209777 = Jmax(1.2, (0.95 * num(k_83135))); set(x_83131, NM(135), Value(t209777), SITE(130953)); t209777; });
(void)({ const Value t209778 = x_83131; invoke(t209778, NM(132), SITE(130954), nullptr, uint32_t(0)); });
(void)({ const Value t209779 = x_83131; ({ const Value t209780[] = {f14158(r0_83164, cx_83136, fx2_83162, w_83169, dir_83166, k_83135), Value(f14159(r0_83164, cy_83137, fy2_83163, w_83169, k_83135))}; invoke(t209779, NM(139), SITE(130955), t209780, uint32_t(2)); }); });
(void)({ const Value t209781 = x_83131; ({ const Value t209782[] = {f14158(r12_83165, cx_83136, fx2_83162, w_83169, dir_83166, k_83135), Value(f14159(r12_83165, cy_83137, fy2_83163, w_83169, k_83135))}; invoke(t209781, NM(138), SITE(130956), t209782, uint32_t(2)); }); });
(void)({ const Value t209783 = x_83131; invoke(t209783, NM(136), SITE(130957), nullptr, uint32_t(0)); });
(void)({ const double t209784 = Jmax(1.6, (1.5 * num(k_83135))); set(x_83131, NM(135), Value(t209784), SITE(130958)); t209784; });
(void)({ const Value t209785 = x_83131; invoke(t209785, NM(132), SITE(130959), nullptr, uint32_t(0)); });
(void)({ const Value t209786 = x_83131; ({ const Value t209787[] = {f14158(Value(0.0), cx_83136, fx2_83162, w_83169, dir_83166, k_83135), Value(f14159(Value(0.0), cy_83137, fy2_83163, w_83169, k_83135))}; invoke(t209786, NM(139), SITE(130960), t209787, uint32_t(2)); }); });
(void)({ const Value t209788 = x_83131; ({ const Value t209789[] = {f14158(Value((num(add(r0_83164, r12_83165)) / 2.0)), cx_83136, fx2_83162, w_83169, dir_83166, k_83135), Value(f14159(Value((num(add(r0_83164, r12_83165)) / 2.0)), cy_83137, fy2_83163, w_83169, k_83135))}; invoke(t209788, NM(138), SITE(130961), t209789, uint32_t(2)); }); });
(void)({ const Value t209790 = x_83131; invoke(t209790, NM(136), SITE(130962), nullptr, uint32_t(0)); });
(void)({ const Value t209792 = ({ const Value t209791[] = {hi_83141, Value(0.16)}; call(G.css6_3691, undefined, t209791, uint32_t(2)); }); set(x_83131, NM(131), t209792, SITE(130963)); t209792; });
(void)({ const double t209793 = 0.7; set(x_83131, NM(135), Value(t209793), SITE(130964)); t209793; });
(void)({ const Value t209794 = x_83131; invoke(t209794, NM(132), SITE(130965), nullptr, uint32_t(0)); });
(void)({ const Value t209795 = x_83131; ({ const Value t209796[] = {f14158(Value(2.0), cx_83136, fx2_83162, w_83169, dir_83166, k_83135), Value(({ double t209797 = f14159(Value(2.0), cy_83137, fy2_83163, w_83169, k_83135); (t209797 - (0.45 * num(k_83135))); }))}; invoke(t209795, NM(139), SITE(130966), t209796, uint32_t(2)); }); });
(void)({ const Value t209798 = x_83131; ({ const Value t209799[] = {f14158(Value((num(add(r0_83164, r12_83165)) / 2.0)), cx_83136, fx2_83162, w_83169, dir_83166, k_83135), Value(({ double t209800 = f14159(Value((num(add(r0_83164, r12_83165)) / 2.0)), cy_83137, fy2_83163, w_83169, k_83135); (t209800 - (0.45 * num(k_83135))); }))}; invoke(t209798, NM(138), SITE(130967), t209799, uint32_t(2)); }); });
(void)({ const Value t209801 = x_83131; invoke(t209801, NM(136), SITE(130968), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t209802 = x_83131; invoke(t209802, NM(61), SITE(130969), nullptr, uint32_t(0)); });
return undefined;
}
// compressor 126038
Value w14198(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_3737;
}
// gearbox 126048
Value w14208(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_3729;
}
// at11 127287
Value f14390(double y_83688, Value x_83683, Value push_83684, double y12_83686, Value near11_83685) { Globals& G = *now_; 
return ({ Value t211159 = add(x_83683, Value((num(push_83684) * Jpow(std::sin((M_PI * num(({ const Value t211158[] = {Value((y_83688 / y12_83686))}; call(G.clamp16_3771, undefined, t211158, uint32_t(1)); })))), 0.7)))); add(t211159, Value((truthy(near11_83685) ? (-0.05) : 0.12))); });
}
// fy 128063
Value w14461(const Call& c) { Globals& G = *now_; (void)c;     Value y_84005 = c[0]; 
return Value(({ double t211840 = G.Fy_3857; (t211840 - (num(y_84005) * num(G.Fk_3858))); }));
}
// panelled 129674
Value w14553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84664 = c[0]; Value ox_84665 = c[1]; Value y_84666 = c[2]; Value k_84667 = c[3]; 
Value q2_84668 = get(self, NM(841), SITE(134106)); Value up6_84669 = get(q2_84668, NM(603), SITE(134107)); double a2_84670 = ({ double t214114 = ({ Value t214113 = get(self, NM(3187), SITE(134108)); (num(t214113) * (truthy(up6_84669) ? 58.0 : 64.0)); }); (t214114 * G.D5_3805); }); double C1_84671 = std::cos(a2_84670); double S110_84672 = std::sin(a2_84670); Value hx7_84673 = add(ox_84665, Value((num(get(q2_84668, NM(1736), SITE(134109))) * num(k_84667)))); double hy2_84674 = (num(y_84666) - ((truthy(up6_84669) ? (num(get(q2_84668, NM(625), SITE(134110))) - 0.12) : (num(({ Value t214115 = get(q2_84668, NM(503), SITE(134111)); add(t214115, get(q2_84668, NM(625), SITE(134112))); })) / 2.0)) * num(k_84667))); double g_84675 = (1.0 + (0.05 * S110_84672));
Box* m3_84676 = box(undefined);
if (truthy(up6_84669)) {
{
double s2_84682 = (0.82 + (0.18 * C1_84671));
(void)(m3_84676->v = listed({Value((C1_84671 * s2_84682)), Value((S110_84672 * s2_84682)), Value((-S110_84672)), Value(C1_84671), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_84676->v = listed({Value(C1_84671), Value(0.0), Value(0.0), Value(g_84675), Value(0.0), Value(0.0)}));
}
(void)({ Value t214118 = m3_84676->v; ({ const double t214117 = ({ double t214116 = (num(hx7_84673) - (num(element(m3_84676->v, 0.0)) * num(hx7_84673))); (t214116 - (num(element(m3_84676->v, 2.0)) * hy2_84674)); }); put(t214118, Value(4.0), Value(t214117)); t214117; }); });
(void)({ Value t214121 = m3_84676->v; ({ const double t214120 = ({ double t214119 = (hy2_84674 - (num(element(m3_84676->v, 1.0)) * num(hx7_84673))); (t214119 - (num(element(m3_84676->v, 3.0)) * hy2_84674)); }); put(t214121, Value(5.0), Value(t214120)); t214120; }); });
Value T4_84677 = Value(function(w14554, "T4", 1, {ox_84665, k_84667, y_84666, Value(reinterpret_cast<uint64_t>(m3_84676), 0)}, 2)); Value l_84678 = ({ const Value t214122 = get(q2_84668, NM(156), SITE(134113)); ({ const Value t214123[] = {T4_84677}; invoke(t214122, NM(41), SITE(134114), t214123, uint32_t(1)); }); }); Value r_84679 = ({ const Value t214124 = get(q2_84668, NM(97), SITE(134115)); ({ const Value t214125[] = {T4_84677}; invoke(t214124, NM(41), SITE(134116), t214125, uint32_t(1)); }); });
(void)({ const Value t214126 = x_84664; invoke(t214126, NM(54), SITE(134117), nullptr, uint32_t(0)); });
(void)({ const Value t214127 = TX(70); set(x_84664, NM(129), t214127, SITE(134118)); t214127; });
if (less(get(self, NM(913), SITE(134119)), Value(0.0), 1)) {
{
double f3_84688 = Jpow(Jmin(1.0, (num(get(self, NM(913), SITE(134120))) / 0.5)), 2.0); double z_84689 = (1.0 - (0.86 * f3_84688));
(void)({ const Value t214128 = x_84664; ({ const Value t214129[] = {Value((((-0.12) * f3_84688) * num(k_84667))), Value(({ double t214130 = (num(add(y_84666, Value((0.03 * num(k_84667))))) * (1.0 - z_84689)); (t214130 + (((num(get(q2_84668, NM(503), SITE(134121))) * num(k_84667)) * f3_84688) * z_84689)); }))}; invoke(t214128, NM(153), SITE(134122), t214129, uint32_t(2)); }); });
(void)({ const Value t214131 = x_84664; ({ const Value t214132[] = {Value(1.0), Value(z_84689)}; invoke(t214131, NM(128), SITE(134123), t214132, uint32_t(2)); }); });
}
}
if ((!truthy(up6_84669) && (S110_84672 > 0.1))) {
{
Value n3_84690 = ({ const Value t214133 = get(q2_84668, NM(156), SITE(134124)); ({ const Value t214134[] = {Value(function(w14556, "", 1, {q2_84668}, 2))}; invoke(t214133, NM(475), SITE(134125), t214134, uint32_t(1)); }); }); Value e_84691 = (less(n3_84690, Value(0.0), 0) ? lengthOf(l_84678, SITE(134126)) : n3_84690); double w_84692 = ((0.12 * S110_84672) * num(k_84667)); double f3_84693 = ((0.045 * S110_84672) * num(k_84667));
(void)({ const Value t214135 = x_84664; invoke(t214135, NM(132), SITE(134127), nullptr, uint32_t(0)); });
{ double i_84699 = 0.0;
for (; less(Value(i_84699), e_84691, 0); (i_84699 = (i_84699 + 1.0))) {
(void)({ const Value t214137 = x_84664; ({ const Value t214138[] = {element(element(l_84678, i_84699), 0.0), element(element(l_84678, i_84699), 1.0)}; invoke(t214137, NM(138), SITE(134128), t214138, uint32_t(2)); }); });
} }
{ Value i_84700 = e_84691;
for (; truthy(({ const double t214140 = num(i_84700); i_84700 = Value((t214140 - 1.0)); t214140; })); ) {
(void)({ const Value t214141 = x_84664; ({ const Value t214142[] = {Value((num(element(element(l_84678, i_84700), 0.0)) - w_84692)), element(element(l_84678, i_84700), 1.0)}; invoke(t214141, NM(138), SITE(134129), t214142, uint32_t(2)); }); });
} }
(void)({ const Value t214143 = x_84664; invoke(t214143, NM(137), SITE(134130), nullptr, uint32_t(0)); });
(void)({ const Value t214145 = ({ const Value t214144 = get(self, NM(990), SITE(134131)); truthy(t214144) ? t214144 : G.FILL2_3808; }); set(x_84664, NM(49), t214145, SITE(134132)); t214145; });
(void)({ const Value t214146 = x_84664; invoke(t214146, NM(134), SITE(134133), nullptr, uint32_t(0)); });
(void)({ const Value t214147 = TX(13258); set(x_84664, NM(49), t214147, SITE(134134)); t214147; });
(void)({ const Value t214148 = x_84664; invoke(t214148, NM(134), SITE(134135), nullptr, uint32_t(0)); });
(void)({ const Value t214150 = ({ const Value t214149 = self; invoke(t214149, NM(459), SITE(134136), nullptr, uint32_t(0)); }); set(x_84664, NM(131), t214150, SITE(134137)); t214150; });
(void)({ const double t214151 = 1.0; set(x_84664, NM(135), Value(t214151), SITE(134138)); t214151; });
(void)({ const Value t214152 = x_84664; invoke(t214152, NM(136), SITE(134139), nullptr, uint32_t(0)); });
if (less(e_84691, lengthOf(l_84678, SITE(134140)), 0)) {
{
(void)({ const Value t214153 = x_84664; invoke(t214153, NM(132), SITE(134141), nullptr, uint32_t(0)); });
{ double i_84701 = (num(e_84691) - 1.0);
for (; ({ double t214155 = i_84701; less(Value(t214155), lengthOf(l_84678, SITE(134142)), 0); }); (i_84701 = (i_84701 + 1.0))) {
(void)({ const Value t214156 = x_84664; ({ const Value t214157[] = {element(element(l_84678, i_84701), 0.0), element(element(l_84678, i_84701), 1.0)}; invoke(t214156, NM(138), SITE(134143), t214157, uint32_t(2)); }); });
} }
{ Value i_84702 = lengthOf(l_84678, SITE(134144));
for (; ({ double t214160 = ({ const double t214159 = num(i_84702); i_84702 = Value((t214159 - 1.0)); t214159; }); (t214160 > (num(e_84691) - 1.0)); }); ) {
(void)({ const Value t214161 = x_84664; ({ const Value t214162[] = {Value((num(element(element(l_84678, i_84702), 0.0)) - f3_84693)), element(element(l_84678, i_84702), 1.0)}; invoke(t214161, NM(138), SITE(134145), t214162, uint32_t(2)); }); });
} }
(void)({ const Value t214163 = x_84664; invoke(t214163, NM(137), SITE(134146), nullptr, uint32_t(0)); });
(void)({ const Value t214164 = TX(2519); set(x_84664, NM(49), t214164, SITE(134147)); t214164; });
(void)({ const Value t214165 = x_84664; invoke(t214165, NM(134), SITE(134148), nullptr, uint32_t(0)); });
(void)({ const Value t214166 = x_84664; invoke(t214166, NM(136), SITE(134149), nullptr, uint32_t(0)); });
}
}
Value lh_84694 = ({ const Value t214167[] = {get(q2_84668, NM(503), SITE(134150)), get(q2_84668, NM(625), SITE(134151)), Value(0.58)}; call(G.mix13_3811, undefined, t214167, uint32_t(3)); }); double li_84695 = Jmax(1.0, num(({ const Value t214168 = get(q2_84668, NM(156), SITE(134152)); ({ const Value t214169[] = {Value(function(w14557, "", 1, {lh_84694}, 2))}; invoke(t214168, NM(475), SITE(134153), t214169, uint32_t(1)); }); }))); Value lu_84696 = ({ const Value t214170[] = {Value(({ double t214173 = (num(lh_84694) - num(element(element(get(q2_84668, NM(156), SITE(134154)), (li_84695 - 1.0)), 1.0))); (t214173 / ({ const double t214172 = ({ Value t214171 = element(element(get(q2_84668, NM(156), SITE(134155)), li_84695), 1.0); (num(t214171) - num(element(element(get(q2_84668, NM(156), SITE(134156)), (li_84695 - 1.0)), 1.0))); }); truthy(t214172) ? t214172 : 1.0; })); }))}; call(G.clamp18_3810, undefined, t214170, uint32_t(1)); }); Value s2_84697 = listed({({ const Value t214174[] = {element(element(l_84678, (li_84695 - 1.0)), 0.0), element(element(l_84678, li_84695), 0.0), lu_84696}; call(G.mix13_3811, undefined, t214174, uint32_t(3)); }), ({ const Value t214175[] = {element(element(l_84678, (li_84695 - 1.0)), 1.0), element(element(l_84678, li_84695), 1.0), lu_84696}; call(G.mix13_3811, undefined, t214175, uint32_t(3)); })});
(void)({ const Value t214176 = TX(13259); set(x_84664, NM(49), t214176, SITE(134157)); t214176; });
(void)({ const Value t214177 = x_84664; ({ const Value t214178[] = {Value((num(element(s2_84697, 0.0)) - (w_84692 * 0.68))), Value(({ Value t214179 = element(s2_84697, 1.0); (num(t214179) - (0.045 * num(k_84667))); })), Value((w_84692 * 0.36)), Value((0.09 * num(k_84667)))}; invoke(t214177, NM(235), SITE(134158), t214178, uint32_t(4)); }); });
}
}
(void)({ const Value t214180 = x_84664; invoke(t214180, NM(54), SITE(134159), nullptr, uint32_t(0)); });
(void)f14555(x_84664, l_84678, r_84679);
(void)({ const Value t214181 = x_84664; invoke(t214181, NM(254), SITE(134160), nullptr, uint32_t(0)); });
(void)({ const Value t214182 = x_84664; ({ Arr* t214183 = array(1); spread(t214183, m3_84676->v); const Value t214183r = invoke(t214182, NM(1462), SITE(134161), t214183->a, uint32_t(t214183->n)); keep(t214183); t214183r; }); });
Value o_84681 = ({ Obj* t214184 = object(3); copyInto(t214184, get(self, NM(2159), SITE(134162))); t214184->put(NM(1072), Value(false)); t214184->put(NM(1058), Value(0.0)); Value{t214184}; });
(void)f1558(x_84664, get(self, NM(78), SITE(134163)), ox_84665, y_84666, k_84667, o_84681);
(void)({ const Value t214185 = x_84664; invoke(t214185, NM(61), SITE(134164), nullptr, uint32_t(0)); });
(void)f14555(x_84664, l_84678, r_84679);
(void)({ const Value t214186 = glue({TX(13260), Value((0.2 * S110_84672)), TX(74)}); set(x_84664, NM(49), t214186, SITE(134165)); t214186; });
(void)({ const Value t214187 = x_84664; invoke(t214187, NM(134), SITE(134166), nullptr, uint32_t(0)); });
(void)({ const Value t214189 = ({ const Value t214188 = self; invoke(t214188, NM(459), SITE(134167), nullptr, uint32_t(0)); }); set(x_84664, NM(131), t214189, SITE(134168)); t214189; });
(void)({ const double t214190 = 1.2; set(x_84664, NM(135), Value(t214190), SITE(134169)); t214190; });
(void)({ const Value t214191 = x_84664; invoke(t214191, NM(136), SITE(134170), nullptr, uint32_t(0)); });
(void)({ const Value t214192 = x_84664; invoke(t214192, NM(61), SITE(134171), nullptr, uint32_t(0)); });
return undefined;
}
// at11 131761
Value w14741(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t217054 = get(self, NM(204), SITE(136929)); ({ const Value t217055[] = {TX(13333)}; invoke(t217054, NM(2232), SITE(136930), t217055, uint32_t(1)); }); });
}
// constructor 132097
Value w14788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85858 = c[0]; Value per_85859 = c[1]; Value digits_85860 = c[2]; 
(void)({ const Value t217498 = l_85858; set(self, NM(156), t217498, SITE(137412)); t217498; });
(void)({ const Value t217499 = per_85859; set(self, NM(1651), t217499, SITE(137413)); t217499; });
(void)({ const Value t217500 = digits_85860; set(self, NM(2455), t217500, SITE(137414)); t217500; });
(void)({ const Value t217501 = null; set(self, NM(93), t217501, SITE(137415)); t217501; });
(void)({ const double t217502 = 0.0; set(self, NM(141), Value(t217502), SITE(137416)); t217502; });
return self;
}
// drop 132918
Value w14861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_86076 = c[0]; Value t218571 = c[1]; if (t218571.undef()) t218571 = Value(0.4); Value s2_86077 = t218571; 
(void)({ const double t218573 = ({ Value t218572 = get(v_86076, NM(479), SITE(138428)); Jmin(num(t218572), num(add(get(self, NM(93), SITE(138429)), s2_86077))); }); set(v_86076, NM(479), Value(t218573), SITE(138430)); t218573; });
(void)({ const Value t218578 = ({ Arr* t218574 = array(2); spread(t218574, ({ const Value t218576 = ({ const Value t218575 = get(self, NM(928), SITE(138431)); truthy(t218575) ? t218575 : Value(array()); }); ({ const Value t218577[] = {Value(function(w14862, "", 1, {v_86076, self}, 2))}; invoke(t218576, NM(4), SITE(138432), t218577, uint32_t(1)); }); })); t218574->push(v_86076); Value{t218574}; }); set(self, NM(928), t218578, SITE(138433)); t218578; });
(void)({ Value t218580; t218580 = ({ const Value t218581 = self; const Value t218582 = get(t218581, NM(1802), SITE(138434)); if (t218582.none()) goto L218579; ({ const Value t218583[] = {made(SHAPE(2079), {get(self, NM(93), SITE(138435)), get(v_86076, NM(1), SITE(138436)), s2_86077})}; call(t218582, t218581, t218583, uint32_t(1)); }); }); L218579: t218580; });
Value g_86078 = get(v_86076, NM(590), SITE(138437));
if (truthy(g_86078)) {
{
Value c2_86081 = get(self, NM(3375), SITE(138438)); Value a2_86082 = get(c2_86081, NM(3376), SITE(138439));
{ try {
(void)({ const Value t218585 = get(g_86078, NM(590), SITE(138440)); ({ const Value t218586[] = {a2_86082}; invoke(t218585, NM(3377), SITE(138441), t218586, uint32_t(1)); }); });
(void)({ const Value t218587 = get(g_86078, NM(590), SITE(138442)); ({ const Value t218588[] = {Value(0.0), a2_86082, Value((num(s2_86077) / 4.0))}; invoke(t218587, NM(3378), SITE(138443), t218588, uint32_t(3)); }); });
(void)({ const Value t218589 = get(v_86076, NM(814), SITE(138444)); ({ const Value t218590[] = {add(a2_86082, Value((num(s2_86077) * 1.2)))}; invoke(t218589, NM(912), SITE(138445), t218590, uint32_t(1)); }); });
}
 catch (Thrown& t218584) { (void)t218584; 
} }
}
} else {
(void)({ const bool t218591 = true; set(v_86076, NM(1993), Value(t218591), SITE(138446)); t218591; });
}
Value i_86079 = ({ const Value t218592 = get(self, NM(1323), SITE(138447)); ({ const Value t218593[] = {v_86076}; invoke(t218592, NM(328), SITE(138448), t218593, uint32_t(1)); }); });
if (less(i_86079, Value(0.0), 3)) {
(void)({ const Value t218594 = get(self, NM(1323), SITE(138449)); ({ const Value t218595[] = {i_86079, Value(1.0)}; invoke(t218594, NM(284), SITE(138450), t218595, uint32_t(2)); }); });
}
return undefined;
}
// loop 133127
static Sleeper g14889(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_86161 = c[0]; 
Value L2_86162 = ({ const Value t218873 = get(get(self, NM(1752), SITE(138734)), NM(540), SITE(138735)); ({ const Value t218874[] = {Value(function(w14890, "", 1, {kind3_86161, self}, 2))}; invoke(t218873, NM(4), SITE(138736), t218874, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86162, SITE(138737)))) {
co_return null;
}
Value m3_86163 = element(L2_86162, double(i32(({ Value t218876 = ({ const Value t218875 = self; invoke(t218875, NM(1274), SITE(138738), nullptr, uint32_t(0)); }); (num(t218876) * num(lengthOf(L2_86162, SITE(138739)))); })) | i32(0.0))); Value b_86164 = made(SHAPE(2081), {kind3_86161, get(m3_86163, NM(1), SITE(138740)), Value(true)});
if (!truthy(element(G.LAYER_3969, kind3_86161))) {
(void)({ const Value t218877 = get(m3_86163, NM(1), SITE(138741)); set(self, NM(3407), t218877, SITE(138742)); t218877; });
}
(void)({ const Value t218880 = ({ const Value t218878 = self; ({ const Value t218879[] = {get(m3_86163, NM(1), SITE(138743))}; invoke(t218878, NM(3398), SITE(138744), t218879, uint32_t(1)); }); }); ({ const Value t218881[] = {Value(function(w14891, "", 1, {b_86164, m3_86163, self}, 2))}; invoke(t218880, NM(1224), SITE(138745), t218881, uint32_t(1)); }); });
co_return b_86164;
}
Value w14889(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g14889(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 133303
Value w14959(const Call& c) { Globals& G = *now_; (void)c;     Value e_86266 = c[0]; 
return Value((({ double t219513 = ({ Value t219510 = ({ const Value t219507[] = {e_86266, TX(13504), TX(1618), TX(7656), TX(13506), TX(3895), TX(6206)}; call(G.at9_3975, undefined, t219507, uint32_t(7)); }); (num(t219510) * num(({ const Value t219508 = e_86266; ({ const Value t219509[] = {Value(2.0), Value(8.0)}; invoke(t219508, NM(350), SITE(139139), t219509, uint32_t(2)); }); }))); }); (t219513 * num(add(Value(0.2), ({ const Value t219511 = e_86266; ({ const Value t219512[] = {Value(275.0), Value(140.0)}; invoke(t219511, NM(368), SITE(139140), t219512, uint32_t(2)); }); })))); }) * 0.5));
}
// function 133408
Value w15057(const Call& c) { Globals& G = *now_; (void)c;     Value e_86364 = c[0]; 
return Value(({ double t220231 = ({ double t220230 = ({ double t220228 = (truthy(({ const Value t220225[] = {e_86364, TX(13494), TX(13542)}; call(G.at9_3975, undefined, t220225, uint32_t(3)); })) ? 0.0 : 1.0); (t220228 * num(({ const Value t220226 = e_86364; ({ const Value t220227[] = {Value(8.0), Value(16.0)}; invoke(t220226, NM(350), SITE(139456), t220227, uint32_t(2)); }); }))); }); (t220230 * (1.0 - num(({ const Value t220229[] = {get(e_86364, NM(237), SITE(139457)), Value(6.0), Value(9.0)}; call(G.up3_3973, undefined, t220229, uint32_t(3)); })))); }); (t220231 * ((equal(get(e_86364, NM(1789), SITE(139458)), Value(6.0)) || equal(get(e_86364, NM(1789), SITE(139459)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 133471
Value w15109(const Call& c) { Globals& G = *now_; (void)c;     Value e_86419 = c[0]; 
return Value(({ Value t220494 = get(e_86419, NM(816), SITE(139596)); (num(t220494) * num(({ const Value t220492 = ({ const Value t220491[] = {Value(14.5), Value(21.5)}; call(G.run6_3992, undefined, t220491, uint32_t(2)); }); ({ const Value t220493[] = {e_86419}; call(t220492, undefined, t220493, uint32_t(1)); }); }))); }));
}
// function 133553
Value w15142(const Call& c) { (void)c;     Value e_86457 = c[0]; 
return Value((({ Value t220643 = ({ const Value t220639 = e_86457; ({ const Value t220640[] = {TX(137)}; invoke(t220639, NM(6), SITE(139656), t220640, uint32_t(1)); }); }); (num(t220643) * num(add(({ const Value t220641 = e_86457; ({ const Value t220642[] = {Value((-7.0)), Value((-2.0))}; invoke(t220641, NM(350), SITE(139657), t220642, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 133572
Value w15161(const Call& c) { (void)c;     Value e_86476 = c[0]; 
return Value(({ double t220794 = ({ double t220793 = (equal(get(e_86476, NM(62), SITE(139739)), TX(11)) ? (0.02 + (0.6 * num(({ const Value t220788 = e_86476; ({ const Value t220789[] = {Value(2200.0)}; invoke(t220788, NM(173), SITE(139737), t220789, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t220790 = e_86476; ({ const Value t220791[] = {Value(2200.0)}; invoke(t220790, NM(173), SITE(139738), t220791, uint32_t(1)); }); }))))); (t220793 * ({ double t220792 = (0.7 + (0.8 * num(get(e_86476, NM(3415), SITE(139740))))); (t220792 + (0.5 * num(get(e_86476, NM(292), SITE(139741))))); })); }); (t220794 * double(less(get(e_86476, NM(155), SITE(139742)), Value(1900.0), 0))); }));
}
// function 133608
Value w15194(const Call& c) { (void)c;     Value e_86509 = c[0]; 
return Value(({ Value t221007 = ({ const Value t221003 = e_86509; ({ const Value t221004[] = {TX(1760)}; invoke(t221003, NM(6), SITE(139855), t221004, uint32_t(1)); }); }); (num(t221007) * num(({ Value t221006 = ({ Value t221005 = get(e_86509, NM(3415), SITE(139856)); add(t221005, get(e_86509, NM(292), SITE(139857))); }); add(t221006, Value((0.5 * num(get(e_86509, NM(223), SITE(139858)))))); }))); }));
}
// do 134080
Value w15328(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_86792 = c.fn->held_()[0]; const Value C3_86774 = c.fn->held_()[1]; const Value L2_86795 = c.fn->held_()[2]; const Value rate_86794 = c.fn->held_()[3];   
return ({ const Value t222344 = get(self, NM(80), SITE(140901)); ({ const Value t222345[] = {made(SHAPE(2094), {k_86792, TX(13472), get(C3_86774, NM(81), SITE(140902)), get(C3_86774, NM(74), SITE(140903)), Value(25.0), Value(({ Value t222349 = ({ const Value t222346 = self; ({ const Value t222347[] = {L2_86795, get(C3_86774, NM(81), SITE(140904)), get(C3_86774, NM(74), SITE(140905)), Value(25.0)}; invoke(t222346, NM(3443), SITE(140906), t222347, uint32_t(4)); }); }); (num(t222349) - (0.8 * num(({ const Value t222348 = self; invoke(t222348, NM(1274), SITE(140907), nullptr, uint32_t(0)); })))); })), rate_86794})}; invoke(t222344, NM(857), SITE(140908), t222345, uint32_t(1)); }); });
}
// R3 136420
double f15584(Box* s2_87780) { 
return (num((s2_87780->v = Value(Jmod((num(s2_87780->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// constructor 137078
Value w15623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_88117 = c[0]; 
(void)({ const Value t226613 = tour2_88117; set(self, NM(3275), t226613, SITE(144797)); t226613; });
(void)({ const double t226614 = 0.0; set(self, NM(94), Value(t226614), SITE(144798)); t226614; });
(void)({ const Value t226615 = null; set(self, NM(91), t226615, SITE(144799)); t226615; });
(void)({ const Value t226616 = construct(G.Lamp_1361, nullptr, uint32_t(0)); set(self, NM(217), t226616, SITE(144800)); t226616; });
(void)({ const double t226617 = 0.0; set(self, NM(86), Value(t226617), SITE(144801)); t226617; });
(void)({ const Value t226618 = null; set(self, NM(288), t226618, SITE(144802)); t226618; });
(void)({ const bool t226619 = true; set(self, NM(1167), Value(t226619), SITE(144803)); t226619; });
(void)({ const double t226620 = 1.0; set(self, NM(2619), Value(t226620), SITE(144804)); t226620; });
return self;
}
// warm 138022
Value w15703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3276), SITE(146048)))) {
(void)({ const Value t227829 = ({ const Value t227827 = global(NM(1742), SITE(146049)); ({ const Value t227828[] = {G.ride_exports_3523}; invoke(t227827, NM(1743), SITE(146050), t227828, uint32_t(1)); }); }); ({ const Value t227830[] = {Value(function(w15704, "", 1, {self}, 2)), Value(function(w15705, "", 0, {}, 2))}; invoke(t227829, NM(1224), SITE(146051), t227830, uint32_t(2)); }); });
}
return undefined;
}
// function 138033
Value w15708(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_88542 = c[0]; 
(void)({ const Value t227846 = null; set(self, NM(2509), t227846, SITE(146066)); t227846; });
if (!truthy(({ const Value t227847 = m3_88542; invoke(t227847, NM(3277), SITE(146067), nullptr, uint32_t(0)); }))) {
(void)({ const Value t227848 = G.CANNOT_20; set(self, NM(3276), t227848, SITE(146068)); t227848; });
} else {
if (truthy(get(self, NM(2236), SITE(146069)))) {
(void)({ const Value t227850 = ({ const Value t227849[] = {self}; construct(get(m3_88542, NM(3279), SITE(146070)), t227849, uint32_t(1)); }); set(self, NM(1441), t227850, SITE(146071)); t227850; });
}
}
return undefined;
}
// constructor 138545
Value w15767(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer2_88802 = c[0]; Value may_88803 = c[1]; 
(void)({ const Value t228688 = steer2_88802; set(self, NM(2606), t228688, SITE(147160)); t228688; });
(void)({ const Value t228689 = may_88803; set(self, NM(1560), t228689, SITE(147161)); t228689; });
(void)({ const Value t228690 = TX(26); set(self, NM(494), t228690, SITE(147162)); t228690; });
(void)({ const bool t228691 = false; set(self, NM(171), Value(t228691), SITE(147163)); t228691; });
(void)({ const Value t228692 = self; invoke(t228692, NM(2869), SITE(147164), nullptr, uint32_t(0)); });
(void)({ const Value t228693 = Value(function(w15768, "", 0, {self}, 2)); set(self, NM(3561), t228693, SITE(147165)); t228693; });
(void)({ const Value t228694 = Value(function(w15769, "", 1, {self}, 2)); set(self, NM(1859), t228694, SITE(147166)); t228694; });
return self;
}
// get 138632
Value w15779(const Call& c) { (void)c;      
return ({ const Value t228777 = ({ Value t228774; t228774 = ({ const Value t228775 = global(NM(2283), SITE(147250)); const Value t228776 = get(t228775, NM(3571), SITE(147251)); if (t228776.none()) goto L228773; call(t228776, t228775, nullptr, uint32_t(0)); }); L228773: t228774; }); truthy(t228777) ? t228777 : Value(array()); });
}
// function 138813
Value w15804(const Call& c) { (void)c;      
return undefined;
}
// whose 139663
Value w15849(const Call& c) { Globals& G = *now_; (void)c;     Value i_88987 = c[0]; Value f3_88988 = c[1]; 
return (truthy(({ const Value t229214 = listed({TX(2571), TX(2572)}); ({ const Value t229215[] = {get(element(G.FAULTS_4159, f3_88988), NM(1693), SITE(147605))}; invoke(t229214, NM(241), SITE(147606), t229215, uint32_t(1)); }); })) ? ({ const Value t229212[] = {i_88987}; call(G.engineOf_159, undefined, t229212, uint32_t(1)); }) : ({ const Value t229213[] = {i_88987}; call(G.bodyOf_158, undefined, t229213, uint32_t(1)); }));
}
// expected 139864
Value w15891(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89063 = c[0]; Value t229343 = c[1]; if (t229343.undef()) t229343 = Value(2.0); Value dist_89064 = t229343; 
Value l_89065 = ({ const Value t229344[] = {car3_89063, dist_89064}; call(G.lastRuns_4221, undefined, t229344, uint32_t(2)); });
if (less(lengthOf(l_89065, SITE(147718)), Value(2.0), 3)) {
return f15892(l_89065);
}
for (Walk t229345(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t229345.next();) { Value d_89071 = t229345.now();
if (!equal(d_89071, dist_89064)) {
{
Value o_89072 = ({ const Value t229346[] = {car3_89063, d_89071}; call(G.lastRuns_4221, undefined, t229346, uint32_t(2)); });
if (less(lengthOf(o_89072, SITE(147719)), Value(2.0), 3)) {
return Value((({ double t229350 = ({ Value t229348 = f15892(o_89072); (num(t229348) * num(element(get(({ Value t229347 = G.T3_4148; element(t229347, get(car3_89063, NM(78), SITE(147720))); }), NM(1774), SITE(147721)), dist_89064))); }); (t229350 / num(element(get(({ Value t229349 = G.T3_4148; element(t229349, get(car3_89063, NM(78), SITE(147722))); }), NM(1774), SITE(147723)), d_89071))); }) * 1.004));
}
}
}
}
if (truthy(lengthOf(l_89065, SITE(147724)))) {
return element(l_89065, 0.0);
}
double w_89067 = std::sin(({ double t229355 = ({ double t229353 = (num((equal(get(car3_89063, NM(1), SITE(147726)), TX(13799)) ? Value(7.0) : ({ const Value t229351 = get(car3_89063, NM(1), SITE(147725)); truthy(t229351) ? t229351 : Value(1.0); }))) * 12.9898); (t229353 + (num(lengthOf(({ const Value t229352[] = {car3_89063}; call(G.setting_4219, undefined, t229352, uint32_t(1)); }), SITE(147727))) * 4.1)); }); (t229355 + (num(({ const Value t229354 = get(car3_89063, NM(1811), SITE(147728)); truthy(t229354) ? t229354 : Value(1.0); })) * 31.0)); }));
return Value(({ double t229357 = f4384(car3_89063, dist_89064, undefined); (t229357 * (1.0 + ((0.01 + (0.02 * w_89067)) * (1.0 - (num(({ const Value t229356 = get(car3_89063, NM(1863), SITE(147729)); truthy(t229356) ? t229356 : Value(0.0); })) / 100.0))))); }));
}
// isRival 139920
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value id_89085 = c[0]; 
return Value(!!truthy(element(G.RIVALS_4186, id_89085)));
}
// classFor 140328
Value w15956(const Call& c) { (void)c;     Value s2_89183 = c[0]; 
Value c2_89184 = ({ const Value t229593 = element(({ const Value t229591 = ({ const Value t229589 = ({ const Value t229587 = get(s2_89183, NM(1363), SITE(147887)); ({ const Value t229588[] = {Value(function(w15957, "", 1, {}, 2))}; invoke(t229587, NM(4), SITE(147888), t229588, uint32_t(1)); }); }); ({ const Value t229590[] = {Value(function(w15958, "", 1, {}, 2))}; invoke(t229589, NM(41), SITE(147889), t229590, uint32_t(1)); }); }); ({ const Value t229592[] = {Value(function(w15959, "", 2, {}, 2))}; invoke(t229591, NM(21), SITE(147890), t229592, uint32_t(1)); }); }), 0.0); !t229593.none() ? t229593 : Value(15.0); });
return (less(c2_89184, Value(11.6), 0) ? TX(3296) : (less(c2_89184, Value(13.6), 0) ? TX(3079) : TX(13824)));
}
// work 140668
Value w16074(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89325 = c[0]; Value id_89326 = c[1]; Value what_89327 = c[2]; Value who4_89328 = c[3]; 
(void)({ const Value t229962[] = {s2_89325}; call(G.free2_4290, undefined, t229962, uint32_t(1)); });
Value c2_89329 = ({ const Value t229963[] = {s2_89325, id_89326}; call(G.own7_4226, undefined, t229963, uint32_t(2)); });
(void)({ const Value t229964[] = {c2_89329, TX(13912)}; call(G.need2_4289, undefined, t229964, uint32_t(2)); });
Value q2_89330 = f4456(s2_89325, c2_89329, what_89327, who4_89328);
(void)({ const Value t229965[] = {Value(!truthy(get(q2_89330, NM(820), SITE(148181)))), get(q2_89330, NM(820), SITE(148182))}; call(G.need2_4289, undefined, t229965, uint32_t(2)); });
(void)({ double t229966 = (-num(get(q2_89330, NM(500), SITE(148183)))); f4379(s2_89325, Value(t229966), (equal(who4_89328, TX(2701)) ? TX(2742) : TX(2755))); });
if (equal(who4_89328, TX(2701))) {
{
(void)({ const Value t229967 = made(SHAPE(620), {what_89327, get(q2_89330, NM(1849), SITE(148184)), get(q2_89330, NM(884), SITE(148185))}); set(c2_89329, NM(1804), t229967, SITE(148186)); t229967; });
(void)({ const Value t229968 = G.A2_4293; ({ const Value t229969[] = {s2_89325, id_89326}; invoke(t229968, NM(1869), SITE(148187), t229969, uint32_t(2)); }); });
return undefined;
}
}
Value t_89331 = f4458(s2_89325, c2_89329, what_89327, get(q2_89330, NM(884), SITE(148188)), who4_89328);
if (truthy(get(q2_89330, NM(1853), SITE(148189)))) {
{
(void)({ const Value t229972 = ({ Value t229971 = ({ const Value t229970[] = {s2_89325}; call(G.stamp2_4225, undefined, t229970, uint32_t(1)); }); add(t229971, get(q2_89330, NM(1853), SITE(148190))); }); set(c2_89329, NM(892), t229972, SITE(148191)); t229972; });
(void)({ const Value t229973 = listed({who4_89328, get(c2_89329, NM(892), SITE(148192))}); set(c2_89329, NM(6), t229973, SITE(148193)); t229973; });
(void)({ const Value t229975 = glue({get(element(G.HANDS_4167, who4_89328), NM(18), SITE(148194)), TX(13913), ({ const Value t229974[] = {get(c2_89329, NM(78), SITE(148195))}; call(G.the_4153, undefined, t229974, uint32_t(1)); }), TX(13914), t_89331}); set(c2_89329, NM(1765), t229975, SITE(148196)); t229975; });
(void)({ const Value t229976[] = {s2_89325, glue({({ const Value t229977[] = {get(c2_89329, NM(78), SITE(148197))}; call(G.The_4154, undefined, t229977, uint32_t(1)); }), TX(13915), get(element(G.HANDS_4167, who4_89328), NM(18), SITE(148198)), TX(2582), (truthy(element(G.JOBS_4283, what_89327)) ? get(element(G.JOBS_4283, what_89327), NM(18), SITE(148199)) : get(element(G.FAULTS_4159, what_89327), NM(18), SITE(148200))), TX(2677), ({ const Value t229978[] = {get(q2_89330, NM(500), SITE(148201))}; call(G.money_4132, undefined, t229978, uint32_t(1)); }), TX(2621)})}; call(G.note_4199, undefined, t229976, uint32_t(2)); });
}
} else {
(void)({ const Value t229979[] = {s2_89325, glue({get(element(G.HANDS_4167, who4_89328), NM(18), SITE(148202)), TX(13916), ({ const Value t229980[] = {get(q2_89330, NM(500), SITE(148203))}; call(G.money_4132, undefined, t229980, uint32_t(1)); }), TX(2582), t_89331})}; call(G.note_4199, undefined, t229979, uint32_t(2)); });
}
return undefined;
}
// horn 140782
Value w16082(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89365 = c[0]; Value id_89366 = c[1]; Value n3_89367 = c[2]; 
(void)({ const Value t230141[] = {s2_89365}; call(G.free2_4290, undefined, t230141, uint32_t(1)); });
Value c2_89368 = ({ const Value t230142[] = {s2_89365, id_89366}; call(G.own7_4226, undefined, t230142, uint32_t(2)); }); Value h4_89369 = ({ const Value t230143[] = {Value(num(n3_89367))}; call(G.hornAt_4238, undefined, t230143, uint32_t(1)); });
(void)({ const Value t230144[] = {({ const Value t230148 = ({ const Value t230145 = c2_89368; !truthy(t230145) ? t230145 : Value(!truthy(get(c2_89368, NM(1804), SITE(148317)))); }); !truthy(t230148) ? t230148 : Value(({ Value t230147 = get(c2_89368, NM(892), SITE(148318)); less(t230147, ({ const Value t230146[] = {s2_89365}; call(G.stamp2_4225, undefined, t230146, uint32_t(1)); }), 2); })); }), TX(2631)}; call(G.need2_4289, undefined, t230144, uint32_t(2)); });
(void)({ const Value t230149[] = {({ const Value t230153 = h4_89369; !truthy(t230153) ? t230153 : ({ const Value t230151 = ({ const Value t230150[] = {get(c2_89368, NM(78), SITE(148319))}; call(G.hornsFor_4240, undefined, t230150, uint32_t(1)); }); ({ const Value t230152[] = {h4_89369}; invoke(t230151, NM(241), SITE(148320), t230152, uint32_t(1)); }); }); }), TX(13936)}; call(G.need2_4289, undefined, t230149, uint32_t(2)); });
(void)({ const Value t230154[] = {Value(({ Value t230155 = get(c2_89368, NM(753), SITE(148321)); !equal(t230155, get(h4_89369, NM(86), SITE(148322))); })), TX(13937)}; call(G.need2_4289, undefined, t230154, uint32_t(2)); });
(void)({ const Value t230157 = s2_89365; Value t230156 = get(t230157, NM(3596), SITE(148323)); if (!truthy(t230156)) { t230156 = Value(array()); set(t230157, NM(3596), t230156, SITE(148324)); } t230156; });
Value k_89370 = ({ const Value t230158 = get(s2_89365, NM(3596), SITE(148325)); ({ const Value t230159[] = {get(h4_89369, NM(86), SITE(148326))}; invoke(t230158, NM(328), SITE(148327), t230159, uint32_t(1)); }); });
if (less(k_89370, Value(0.0), 0)) {
{
(void)({ const Value t230160[] = {s2_89365, get(h4_89369, NM(452), SITE(148328))}; call(G.cash_4292, undefined, t230160, uint32_t(2)); });
(void)f4379(s2_89365, Value((-num(get(h4_89369, NM(452), SITE(148329))))), TX(2742));
}
} else {
(void)({ const Value t230161 = get(s2_89365, NM(3596), SITE(148330)); ({ const Value t230162[] = {k_89370, Value(1.0)}; invoke(t230161, NM(284), SITE(148331), t230162, uint32_t(2)); }); });
}
if (truthy(({ const Value t230163[] = {c2_89368}; call(G.hornOf_4239, undefined, t230163, uint32_t(1)); }))) {
(void)({ const Value t230164 = get(s2_89365, NM(3596), SITE(148332)); ({ const Value t230165[] = {get(c2_89368, NM(753), SITE(148333))}; invoke(t230164, NM(5), SITE(148334), t230165, uint32_t(1)); }); });
}
(void)({ const Value t230166 = get(h4_89369, NM(86), SITE(148335)); set(c2_89368, NM(753), t230166, SITE(148336)); t230166; });
if (less(k_89370, Value(0.0), 0)) {
(void)({ const Value t230167[] = {s2_89365, (truthy(get(h4_89369, NM(1935), SITE(148345))) ? ({ const Value t230168[] = {s2_89365, TX(13938), listed({glue({get(h4_89369, NM(18), SITE(148337)), TX(13939), ({ const Value t230169[] = {get(c2_89368, NM(78), SITE(148338))}; call(G.the_4153, undefined, t230169, uint32_t(1)); }), TX(2582), ({ const Value t230170[] = {get(h4_89369, NM(452), SITE(148339))}; call(G.money_4132, undefined, t230170, uint32_t(1)); }), TX(13940)}), glue({TX(13941), ({ const Value t230171[] = {get(h4_89369, NM(18), SITE(148340))}; call(G.low6_4197, undefined, t230171, uint32_t(1)); }), TX(13942)})})}; call(G.say2_4141, undefined, t230168, uint32_t(3)); }) : ({ const Value t230172[] = {s2_89365, TX(302), listed({glue({TX(13943), ({ const Value t230173[] = {get(c2_89368, NM(78), SITE(148341))}; call(G.the_4153, undefined, t230173, uint32_t(1)); }), TX(2585), ({ const Value t230174[] = {get(h4_89369, NM(18), SITE(148342))}; call(G.low6_4197, undefined, t230174, uint32_t(1)); }), TX(13944)}), glue({get(h4_89369, NM(18), SITE(148343)), TX(2677), ({ const Value t230175[] = {get(h4_89369, NM(452), SITE(148344))}; call(G.money_4132, undefined, t230175, uint32_t(1)); }), TX(13945)})})}; call(G.say2_4141, undefined, t230172, uint32_t(3)); }))}; call(G.note_4199, undefined, t230167, uint32_t(2)); });
}
return undefined;
}
// event 142338
Value w16211(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89664 = c[0]; Value key7_89665 = c[1]; 
Value q2_89666 = f4466(s2_89664, key7_89665);
if (!truthy(q2_89666)) {
return ({ const Value t231170 = G.V2_4347; ({ const Value t231171[] = {s2_89664}; invoke(t231170, NM(1789), SITE(149244), t231171, uint32_t(1)); }); });
}
Value refs_89667 = ({ Arr* t231172 = array(3); spread(t231172, ({ const Value t231173 = get(s2_89664, NM(1363), SITE(149245)); ({ const Value t231174[] = {Value(function(w16212, "", 1, {}, 2))}; invoke(t231173, NM(41), SITE(149246), t231174, uint32_t(1)); }); })); spread(t231172, (truthy(get(s2_89664, NM(1890), SITE(149247))) ? listed({TX(3037)}) : Value(array()))); spread(t231172, ({ const Value t231175 = get(s2_89664, NM(1897), SITE(149248)); ({ const Value t231176[] = {Value(function(w16213, "", 2, {}, 2))}; invoke(t231175, NM(41), SITE(149249), t231176, uint32_t(1)); }); })); Value{t231172}; }); Value g_89668 = Value(array());
if (truthy(get(q2_89666, NM(878), SITE(149250)))) {
(void)({ const Value t231177 = g_89668; ({ const Value t231178[] = {made(SHAPE(2258), {get(q2_89666, NM(878), SITE(149251)), TX(26), listed({({ const Value t231179[] = {glue({TX(14143), ({ const Value t231180[] = {get(q2_89666, NM(878), SITE(149252))}; call(G.carName_4149, undefined, t231180, uint32_t(1)); })}), listed({TX(14144), key7_89665, TX(3060)}), made(SHAPE(2259), {TX(14145), Value(true)})}; call(G.ch_4341, undefined, t231179, uint32_t(3)); })})})}; invoke(t231177, NM(5), SITE(149253), t231178, uint32_t(1)); }); });
}
if (truthy(get(q2_89666, NM(192), SITE(149254)))) {
{
Value r_89672 = ({ Value t231181 = G.RIVALS_4186; element(t231181, get(get(q2_89666, NM(192), SITE(149255)), NM(1682), SITE(149256))); }); Value m3_89673 = ({ Value t231182 = get(s2_89664, NM(1841), SITE(149257)); element(t231182, get(get(q2_89666, NM(192), SITE(149258)), NM(1682), SITE(149259))); }); double k_89674 = num(element(({ const Value t231183 = key7_89665; ({ const Value t231184[] = {TX(102)}; invoke(t231183, NM(45), SITE(149260), t231184, uint32_t(1)); }); }), 1.0));
(void)({ const Value t231185 = g_89668; ({ const Value t231186[] = {made(SHAPE(2260), {get(r_89672, NM(86), SITE(149261)), glue({get(r_89672, NM(86), SITE(149262)), TX(2677), ({ const Value t231187[] = {get(r_89672, NM(78), SITE(149263))}; call(G.carName_4149, undefined, t231187, uint32_t(1)); })}), glue({get(r_89672, NM(195), SITE(149264)), TX(14146), ({ const Value t231188[] = {r_89672}; call(G.his_4195, undefined, t231188, uint32_t(1)); }), TX(14147), ({ const Value t231189[] = {get(get(q2_89666, NM(192), SITE(149265)), NM(1956), SITE(149266))}; call(G.sec4_4134, undefined, t231189, uint32_t(1)); }), TX(14148), (truthy(get(m3_89673, NM(1094), SITE(149276))) ? glue({TX(14149), ({ const Value t231190[] = {(({ Value t231196 = get(m3_89673, NM(1094), SITE(149273)); less(t231196, Value((num(element(get(({ Value t231195 = G.T3_4148; element(t231195, get(r_89672, NM(78), SITE(149274))); }), NM(1774), SITE(149275)), 0.0)) * 1.3)), 1); }) ? Value(({ double t231194 = ({ Value t231192 = get(m3_89673, NM(1094), SITE(149267)); (num(t231192) * num(element(get(({ Value t231191 = G.T3_4148; element(t231191, get(r_89672, NM(78), SITE(149268))); }), NM(1774), SITE(149269)), 0.0))); }); (t231194 / num(element(get(({ Value t231193 = G.T3_4148; element(t231193, get(r_89672, NM(78), SITE(149270))); }), NM(1774), SITE(149271)), 2.0))); })) : get(m3_89673, NM(1094), SITE(149272)))}; call(G.sec4_4134, undefined, t231190, uint32_t(1)); }), TX(2621)}) : TX(26)), TX(183), (truthy(({ Value t231197 = get(m3_89673, NM(32), SITE(149280)); add(t231197, get(m3_89673, NM(156), SITE(149281))); })) ? glue({TX(14150), get(m3_89673, NM(156), SITE(149277)), TX(2677), (equal(get(r_89672, NM(3593), SITE(149278)), TX(1330)) ? TX(13794) : TX(13795)), TX(183), get(m3_89673, NM(32), SITE(149279)), TX(2621)}) : TX(14151)), (truthy(get(m3_89673, NM(1912), SITE(149285))) ? add(({ Value t231203 = add(add(TX(183), ({ const Value t231198[] = {({ const Value t231199[] = {r_89672}; call(G.he_4194, undefined, t231199, uint32_t(1)); })}; call(G.cap2_4196, undefined, t231198, uint32_t(1)); })), TX(14152)); add(t231203, ({ const Value t231200[] = {Value(({ Value t231202 = element(get(({ Value t231201 = G.T3_4148; element(t231201, get(r_89672, NM(78), SITE(149282))); }), NM(1774), SITE(149283)), 0.0); (num(t231202) * num(get(r_89672, NM(820), SITE(149284)))); }))}; call(G.sec4_4134, undefined, t231200, uint32_t(1)); })); }), TX(2621)) : TX(26)), (truthy(get(get(q2_89666, NM(192), SITE(149288)), NM(1192), SITE(149289))) ? add(add(TX(14153), get(get(q2_89666, NM(192), SITE(149286)), NM(1192), SITE(149287))), TX(14154)) : TX(26))}), get(r_89672, NM(78), SITE(149290)), ({ Arr* t231204 = array(3); t231204->push(({ const Value t231205[] = {TX(14155), listed({TX(14156), Value(k_89674), TX(2570)}), made(SHAPE(644), {TX(14157), (less(get(get(q2_89666, NM(192), SITE(149291)), NM(1854), SITE(149292)), Value(2.0), 3) ? TX(14158) : TX(26))})}; call(G.ch_4341, undefined, t231205, uint32_t(3)); })); spread(t231204, (truthy(get(get(q2_89666, NM(192), SITE(149298)), NM(775), SITE(149299))) ? Value(array()) : listed({({ const Value t231206[] = {TX(14159), listed({TX(14156), Value(k_89674), TX(14160)}), made(SHAPE(700), {(less(get(get(q2_89666, NM(192), SITE(149296)), NM(1854), SITE(149297)), Value(2.0), 3) ? TX(14158) : (({ double t231207 = (num(get(get(q2_89666, NM(192), SITE(149293)), NM(1934), SITE(149294))) * 2.0); less(Value(t231207), get(m3_89673, NM(1882), SITE(149295)), 1); }) ? TX(14057) : TX(26)))})}; call(G.ch_4341, undefined, t231206, uint32_t(3)); })}))); t231204->push(({ const Value t231208[] = {TX(14161), listed({TX(2603), Value(k_89674)})}; call(G.ch_4341, undefined, t231208, uint32_t(2)); })); Value{t231204}; })})}; invoke(t231185, NM(5), SITE(149300), t231186, uint32_t(1)); }); });
}
}
for (Walk t231209((truthy(get(q2_89666, NM(878), SITE(149301))) ? Value(array()) : refs_89667)); t231209.next();) { Value ref_89675 = t231209.now();
{
Value m3_89676 = f4474(s2_89664, key7_89665, ref_89675);
if (truthy(({ const bool t231212 = !truthy(get(m3_89676, NM(898), SITE(149302))); t231212 ? Value(t231212) : ({ const Value t231210 = regex(TX(14162), ""); ({ const Value t231211[] = {get(m3_89676, NM(820), SITE(149303))}; invoke(t231210, NM(186), SITE(149304), t231211, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_89677 = get(m3_89676, NM(898), SITE(149305)); bool own__89678 = (!truthy(get(c2_89677, NM(1842), SITE(149306))) && !truthy(get(m3_89676, NM(1962), SITE(149307)))); Value l_89679 = ({ const Value t231213[] = {c2_89677, get(q2_89666, NM(1300), SITE(149308))}; call(G.lastRuns_4221, undefined, t231213, uint32_t(2)); }); Value txt_89680 = glue({(truthy(get(m3_89676, NM(1962), SITE(149314))) ? glue({get(({ Value t231214 = G.RIVALS_4186; element(t231214, get(get(m3_89676, NM(1962), SITE(149309)), NM(1682), SITE(149310))); }), NM(86), SITE(149311)), TX(14163), ({ const Value t231215[] = {get(get(m3_89676, NM(1962), SITE(149312)), NM(1891), SITE(149313))}; call(G.money_4132, undefined, t231215, uint32_t(1)); }), TX(14164)}) : TX(26)), TX(14165), ({ const Value t231216[] = {({ const Value t231217[] = {c2_89677, get(q2_89666, NM(1300), SITE(149315))}; call(G.expected_4222, undefined, t231217, uint32_t(2)); })}; call(G.sec4_4134, undefined, t231216, uint32_t(1)); }), (less(lengthOf(l_89679, SITE(149316)), Value(2.0), 0) ? TX(14166) : TX(26)), TX(14167), ({ const Value t231218[] = {get(c2_89677, NM(1780), SITE(149317))}; call(G.cond_4340, undefined, t231218, uint32_t(1)); }), TX(2677), ({ const Value t231220 = get(({ Value t231219 = G.TYRES2_4157; element(t231219, get(get(c2_89677, NM(1824), SITE(149318)), NM(9), SITE(149319))); }), NM(18), SITE(149320)); invoke(t231220, NM(1872), SITE(149321), nullptr, uint32_t(0)); }), TX(14168), Value(Jround(num(get(get(c2_89677, NM(1824), SITE(149322)), NM(37), SITE(149323))))), TX(14169), (truthy(({ const Value t231222 = get(q2_89666, NM(192), SITE(149328)); !truthy(t231222) ? t231222 : get(get(q2_89666, NM(192), SITE(149329)), NM(900), SITE(149330)); })) ? glue({TX(183), (less(get(get(q2_89666, NM(192), SITE(149324)), NM(900), SITE(149325)), Value(0.0), 1) ? TX(14170) : TX(14171)), TX(183), ({ const Value t231221[] = {Value(std::fabs(num(get(get(q2_89666, NM(192), SITE(149326)), NM(900), SITE(149327)))))}; call(G.sec4_4134, undefined, t231221, uint32_t(1)); }), TX(3153)}) : TX(26))}); Value ch__89681 = Value(array());
Value fee_89682 = (truthy(get(m3_89676, NM(1962), SITE(149332))) ? Value(0.0) : get(m3_89676, NM(1963), SITE(149331))); Value r_89683 = Value(toStr(ref_89675));
if (!truthy(get(m3_89676, NM(1964), SITE(149333)))) {
(void)({ const Value t231223 = ch__89681; ({ const Value t231224[] = {({ const Value t231225[] = {(truthy(({ const bool t231226 = equal(get(q2_89666, NM(223), SITE(149334)), TX(2985)); !t231226 ? Value(t231226) : get(q2_89666, NM(192), SITE(149335)); })) ? TX(14172) : TX(13436)), listed({TX(14144), key7_89665, r_89683}), made(SHAPE(2261), {fee_89682, get(m3_89676, NM(820), SITE(149336)), Value((equal(get(q2_89666, NM(223), SITE(149337)), TX(2985)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_89666, NM(192), SITE(149343))) ? (truthy(get(get(q2_89666, NM(192), SITE(149340)), NM(775), SITE(149341))) ? TX(14173) : glue({TX(14174), ({ const Value t231227[] = {get(get(q2_89666, NM(192), SITE(149338)), NM(1934), SITE(149339))}; call(G.money_4132, undefined, t231227, uint32_t(1)); }), TX(2621)})) : ({ const Value t231228[] = {get(m3_89676, NM(506), SITE(149342))}; call(G.partsText_4312, undefined, t231228, uint32_t(1)); }))})}; call(G.ch_4341, undefined, t231225, uint32_t(3)); })}; invoke(t231223, NM(5), SITE(149344), t231224, uint32_t(1)); }); });
}
if ((((own__89678 && !truthy(get(q2_89666, NM(192), SITE(149345)))) && !equal(get(q2_89666, NM(9), SITE(149346)), TX(2981))) && !truthy(({ const Value t231229 = regex(TX(14175), ""); ({ const Value t231230[] = {get(m3_89676, NM(820), SITE(149347))}; invoke(t231229, NM(186), SITE(149348), t231230, uint32_t(1)); }); })))) {
(void)({ const Value t231231 = ch__89681; ({ const Value t231232[] = {({ const Value t231233[] = {TX(14176), listed({TX(14144), key7_89665, r_89683, Value(1.0)}), made(SHAPE(2262), {add(fee_89682, ({ const Value t231234[] = {s2_89664, c2_89677}; call(G.premiumOf_4304, undefined, t231234, uint32_t(2)); })), get(m3_89676, NM(1964), SITE(149349)), ({ const Value t231237 = get(m3_89676, NM(820), SITE(149350)); truthy(t231237) ? t231237 : (({ Value t231236 = get(s2_89664, NM(1894), SITE(149351)); less(t231236, ({ const Value t231235[] = {s2_89664}; call(G.stamp2_4225, undefined, t231235, uint32_t(1)); }), 1); }) ? TX(3058) : TX(26)); }), glue({({ const Value t231238[] = {({ Arr* t231239 = array(2); spread(t231239, get(m3_89676, NM(506), SITE(149352))); t231239->push(listed({TX(14177), ({ const Value t231240[] = {s2_89664, c2_89677}; call(G.premiumOf_4304, undefined, t231240, uint32_t(2)); })})); Value{t231239}; })}; call(G.partsText_4312, undefined, t231238, uint32_t(1)); }), TX(2582), (truthy(get(m3_89676, NM(1964), SITE(149353))) ? TX(14178) : TX(26)), TX(14179), ({ const Value t231241[] = {({ const Value t231242[] = {s2_89664, c2_89677}; call(G.riskOf_4305, undefined, t231242, uint32_t(2)); })}; call(G.money_4132, undefined, t231241, uint32_t(1)); }), TX(14180)})})}; call(G.ch_4341, undefined, t231233, uint32_t(3)); })}; invoke(t231231, NM(5), SITE(149354), t231232, uint32_t(1)); }); });
}
for (Walk t231243((truthy(({ const Value t231244 = regex(TX(3367), ""); ({ const Value t231245[] = {get(m3_89676, NM(820), SITE(149356))}; invoke(t231244, NM(186), SITE(149357), t231245, uint32_t(1)); }); })) ? get(m3_89676, NM(1775), SITE(149355)) : Value(array()))); t231243.next();) { Value k_89684 = t231243.now();
(void)({ const Value t231246 = ch__89681; ({ const Value t231247[] = {({ const Value t231248[] = {get(element(G.GEAR_4227, k_89684), NM(18), SITE(149358)), listed({TX(2520), k_89684, get(c2_89677, NM(1), SITE(149359))}), made(SHAPE(2263), {get(element(G.GEAR_4227, k_89684), NM(452), SITE(149360)), ({ const Value t231249 = get(element(G.GEAR_4227, k_89684), NM(1849), SITE(149361)); truthy(t231249) ? t231249 : Value(0.0); }), glue({TX(14181), get(element(G.GEAR_4227, k_89684), NM(1922), SITE(149362)), TX(2621)})})}; call(G.ch_4341, undefined, t231248, uint32_t(3)); })}; invoke(t231246, NM(5), SITE(149363), t231247, uint32_t(1)); }); });
}
(void)({ const Value t231250 = g_89668; ({ const Value t231251[] = {made(SHAPE(2264), {get(c2_89677, NM(78), SITE(149364)), ({ const Value t231252[] = {c2_89677}; call(G.coatOf_4212, undefined, t231252, uint32_t(1)); }), get(c2_89677, NM(1), SITE(149365)), ({ const Value t231253[] = {get(c2_89677, NM(78), SITE(149366))}; call(G.ours2_4152, undefined, t231253, uint32_t(1)); }), add(txt_89680, (truthy(({ const Value t231254[] = {s2_89664, q2_89666, c2_89677}; call(G.isThere_4310, undefined, t231254, uint32_t(3)); })) ? TX(14182) : TX(26))), ch__89681})}; invoke(t231250, NM(5), SITE(149367), t231251, uint32_t(1)); }); });
}
}
if (truthy(get(q2_89666, NM(1420), SITE(149368)))) {
{
for (Walk t231255(get(s2_89664, NM(1363), SITE(149369))); t231255.next();) { Value c2_89685 = t231255.now();
if (truthy(({ const Value t231260 = ({ const Value t231258 = ({ const Value t231256[] = {get(c2_89685, NM(78), SITE(149370))}; call(G.roadable_4209, undefined, t231256, uint32_t(1)); }); !truthy(t231258) ? t231258 : ({ const Value t231257[] = {s2_89664, c2_89685}; call(G.ready5_4223, undefined, t231257, uint32_t(2)); }); }); !truthy(t231260) ? t231260 : Value(!truthy(({ const Value t231259[] = {s2_89664, q2_89666, c2_89685}; call(G.isThere_4310, undefined, t231259, uint32_t(3)); }))); }))) {
(void)({ Value t231262; t231262 = ({ const Value t231266 = ({ const Value t231265 = ({ const Value t231263 = g_89668; ({ const Value t231264[] = {Value(function(w16214, "", 1, {c2_89685}, 2))}; invoke(t231263, NM(326), SITE(149371), t231264, uint32_t(1)); }); }); if (t231265.none()) goto L231261; get(t231265, NM(1843), SITE(149372)); }); ({ const Value t231267[] = {made(SHAPE(2265), {TX(14183), get(c2_89685, NM(1), SITE(149373)), get(q2_89666, NM(1420), SITE(149374)), Value(1.0), glue({({ const Value t231268[] = {Value((num(get(q2_89666, NM(1463), SITE(149375))) * 2.0))}; call(G.kms_4339, undefined, t231268, uint32_t(1)); }), TX(14184), ({ const Value t231269[] = {({ const Value t231270[] = {s2_89664, c2_89685, Value((num(get(q2_89666, NM(1463), SITE(149376))) * 2.0)), get(q2_89666, NM(1420), SITE(149377))}; call(G.fuelBill_4264, undefined, t231270, uint32_t(4)); })}; call(G.money_4132, undefined, t231269, uint32_t(1)); }), TX(14185), ({ const Value t231271[] = {Value(6.0)}; call(G.kms_4339, undefined, t231271, uint32_t(1)); }), TX(14186)}), (truthy(get(s2_89664, NM(1849), SITE(149378))) ? TX(26) : TX(2749))})}; invoke(t231266, NM(5), SITE(149379), t231267, uint32_t(1)); }); }); L231261: t231262; });
}
}
}
}
if ((!truthy(lengthOf(g_89668, SITE(149380))) || (!truthy(lengthOf(refs_89667, SITE(149381))) && !truthy(get(q2_89666, NM(878), SITE(149382)))))) {
(void)({ const Value t231272 = g_89668; ({ const Value t231273[] = {made(SHAPE(634), {TX(14187), TX(14188), listed({({ const Value t231274[] = {TX(1791), listed({TX(3344)})}; call(G.go_4342, undefined, t231274, uint32_t(2)); }), ({ const Value t231275[] = {TX(14189), listed({TX(3344)})}; call(G.go_4342, undefined, t231275, uint32_t(2)); })})})}; invoke(t231272, NM(5), SITE(149383), t231273, uint32_t(1)); }); });
}
return made(SHAPE(2266), {TX(3369), get(q2_89666, NM(18), SITE(149384)), get(q2_89666, NM(223), SITE(149385)), ({ const Value t231277 = glue({get(q2_89666, NM(60), SITE(149386)), TX(183), ({ const Value t231276[] = {q2_89666, s2_89664}; call(G.paid_4346, undefined, t231276, uint32_t(2)); })}); invoke(t231277, NM(1025), SITE(149387), nullptr, uint32_t(0)); }), listed({listed({TX(14190), (truthy(get(q2_89666, NM(1881), SITE(149389))) ? ({ const Value t231278[] = {get(q2_89666, NM(1881), SITE(149388))}; call(G.money_4132, undefined, t231278, uint32_t(1)); }) : TX(189))}), listed({TX(3361), ({ const Value t231279[] = {get(s2_89664, NM(852), SITE(149390))}; call(G.money_4132, undefined, t231279, uint32_t(1)); })})}), g_89668});
}
// function 142401
Value w16231(const Call& c) { (void)c;   const Value k_89730 = c.fn->held_()[0];  Value d_89731 = c[0]; 
return Value(equal(element(d_89731, 0.0), k_89730));
}
// function 143392
Value w16413(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90087 = c.fn->held_()[0];  Value p2_90089 = c[0]; 
return ({ const Value t232776[] = {p2_90089, made(SHAPE(2325), {Value((num(get(c2_90087, NM(93), SITE(151062))) * 13.0)), get(c2_90087, NM(93), SITE(151063))})}; call(G.wallfan_3750, undefined, t232776, uint32_t(2)); });
}
// function 143524
Value w16445(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_90150 = c.fn->held_()[0]; const Value i_90143 = c.fn->held_()[1]; const Value s2_90139 = c.fn->held_()[2]; const Value n3_90149 = c.fn->held_()[3];  Value p2_90151 = c[0]; 
return ({ const Value t232953[] = {p2_90151, ({ Obj* t232954 = object(6); t232954->put(NM(97), Value((num(get(w_90150, NM(182), SITE(151277))) * 0.72))); t232954->put(NM(994), Value((num(get(w_90150, NM(97), SITE(151278))) * 0.98))); t232954->put(NM(510), get(({ const Value t232955[] = {i_90143, get(self, NM(990), SITE(151279))}; call(G.paintOf2_1073, undefined, t232955, uint32_t(2)); }), NM(510), SITE(151280))); t232954->put(NM(1089), Value(0.0)); t232954->put(NM(1041), Value(equal(get(get(self, NM(192), SITE(151281)), NM(9), SITE(151282)), TX(1209)))); copyInto(t232954, ({ const Value t232959 = ({ Value t232957; t232957 = ({ const Value t232958 = get(s2_90139, NM(2109), SITE(151283)); if (t232958.none()) goto L232956; element(t232958, n3_90149); }); L232956: t232957; }); truthy(t232959) ? t232959 : Value(0.0); })); Value{t232954}; })}; call(G.hub_3720, undefined, t232953, uint32_t(2)); });
}
// strokes 143978
Value w16496(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90329 = c[0]; Value b_90330 = c[1]; 
Value l_90331 = Value(array());
{ double q2_90332 = (M_PI / 18.0);
for (; ({ double t233388 = q2_90332; (t233388 < (num(b_90330) - 0.25)); }); (void)(q2_90332 = ({ double t233386 = q2_90332; (t233386 + G.TICK2_4398); }))) {
if (less(Value(q2_90332), a2_90329, 3)) {
(void)({ const Value t233389 = l_90331; ({ const Value t233390[] = {Value(q2_90332)}; invoke(t233389, NM(5), SITE(151676), t233390, uint32_t(1)); }); });
}
} }
return l_90331;
}
// stove 144066
Value w16540(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_4447;
}
// function 144083
Value w16549(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90379 = c[0]; 
(void)({ const Value t233457 = p2_90379; ({ const Value t233458[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t233457, NM(281), SITE(151742), t233458, uint32_t(3)); }); });
(void)({ const Value t233459[] = {p2_90379}; call(G.creeper_3723, undefined, t233459, uint32_t(1)); });
return undefined;
}
// function 145667
Value w16764(const Call& c) { (void)c;     Value c2_90831 = c[0]; 
double u_90832 = (Jmod(num(get(c2_90831, NM(93), SITE(152547))), 27.0) / 5.0); const Value t234634 = c2_90831; needObject(t234634); Value P14_90833 = get(t234634, NM(601), SITE(152548)); Value V3_90834 = get(t234634, NM(2067), SITE(152549)); Value X_90835 = get(t234634, NM(76), SITE(152550));
if (((u_90832 < 1.0) && !truthy(({ const Value t234635 = listed({TX(1823), TX(3061)}); ({ const Value t234636[] = {get(P14_90833, NM(897), SITE(152551))}; invoke(t234635, NM(241), SITE(152552), t234636, uint32_t(1)); }); })))) {
{
double L2_90836 = ({ Value t234637 = get(P14_90833, NM(264), SITE(152553)); (num(t234637) - num(get(P14_90833, NM(37), SITE(152554)))); });
(void)({ const Value t234638 = get(c2_90831, NM(0), SITE(152555)); invoke(t234638, NM(54), SITE(152556), nullptr, uint32_t(0)); });
(void)({ const Value t234639 = get(c2_90831, NM(0), SITE(152557)); invoke(t234639, NM(132), SITE(152558), nullptr, uint32_t(0)); });
Value z0_90837 = ({ const Value t234640[] = {Value(({ Value t234641 = element(get(P14_90833, NM(417), SITE(152559)), 0.0); (num(t234641) - (equal(get(P14_90833, NM(897), SITE(152560)), TX(1654)) ? 0.6 : 0.4)); }))}; call(X_90835, undefined, t234640, uint32_t(1)); }); Value bin_90838 = ({ const Value t234643 = get(get(P14_90833, NM(6), SITE(152561)), NM(3002), SITE(152562)); !truthy(t234643) ? t234643 : Value(Jmin(num(z0_90837), num(({ const Value t234642[] = {Value((num(get(get(get(P14_90833, NM(6), SITE(152563)), NM(3002), SITE(152564)), NM(0), SITE(152565))) - 0.04))}; call(X_90835, undefined, t234642, uint32_t(1)); })))); });
(void)({ const Value t234644 = get(c2_90831, NM(0), SITE(152566)); ({ const Value t234645[] = {Value(0.0), Value(0.0), ({ const Value t234646 = bin_90838; !t234646.none() ? t234646 : z0_90837; }), get(V3_90834, NM(799), SITE(152567))}; invoke(t234644, NM(227), SITE(152568), t234645, uint32_t(4)); }); });
if (truthy(({ const Value t234647 = bin_90838; !truthy(t234647) ? t234647 : Value(less(z0_90837, bin_90838, 1)); }))) {
(void)({ const Value t234648 = get(c2_90831, NM(0), SITE(152569)); ({ const Value t234649[] = {bin_90838, Value(0.0), Value((num(z0_90837) - num(bin_90838))), Value(({ Value t234650 = get(V3_90834, NM(799), SITE(152570)); (num(t234650) - (1.1 * num(get(V3_90834, NM(107), SITE(152571))))); }))}; invoke(t234648, NM(227), SITE(152572), t234649, uint32_t(4)); }); });
}
if (truthy(({ const Value t234651 = get(P14_90833, NM(2079), SITE(152573)); !truthy(t234651) ? t234651 : Value(!equal(get(P14_90833, NM(897), SITE(152574)), TX(1654))); }))) {
(void)({ const Value t234652 = get(c2_90831, NM(0), SITE(152575)); ({ const Value t234653[] = {({ const Value t234654[] = {add(element(get(P14_90833, NM(417), SITE(152576)), 1.0), Value(0.4))}; call(X_90835, undefined, t234654, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t234657 = ({ const Value t234655[] = {Value((num(get(P14_90833, NM(2079), SITE(152577))) - 0.12))}; call(X_90835, undefined, t234655, uint32_t(1)); }); (num(t234657) - num(({ const Value t234656[] = {add(element(get(P14_90833, NM(417), SITE(152578)), 1.0), Value(0.4))}; call(X_90835, undefined, t234656, uint32_t(1)); }))); }))), get(V3_90834, NM(799), SITE(152579))}; invoke(t234652, NM(227), SITE(152580), t234653, uint32_t(4)); }); });
}
(void)({ const Value t234658 = get(c2_90831, NM(0), SITE(152581)); invoke(t234658, NM(254), SITE(152582), nullptr, uint32_t(0)); });
(void)({ const Value t234659 = get(c2_90831, NM(571), SITE(152583)); ({ const Value t234660[] = {({ const Value t234661[] = {Value(0.0)}; call(X_90835, undefined, t234661, uint32_t(1)); }), Value(({ Value t234662 = get(V3_90834, NM(799), SITE(152584)); (num(t234662) - (0.55 * num(get(V3_90834, NM(107), SITE(152585))))); })), Value(function(w16765, "", 1, {c2_90831, P14_90833, Value(L2_90836), Value(u_90832)}, 2))}; invoke(t234659, NM(6), SITE(152586), t234660, uint32_t(3)); }); });
(void)({ const Value t234663 = TX(1427); set(get(c2_90831, NM(0), SITE(152587)), NM(49), t234663, SITE(152588)); t234663; });
(void)({ const Value t234664 = get(c2_90831, NM(0), SITE(152589)); invoke(t234664, NM(61), SITE(152590), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pinion 146012
Value w16821(const Call& c) { (void)c;     Value p_90991 = c[0]; 
(void)({ const Value t235144 = p_90991; ({ const Value t235145[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3740)}; invoke(t235144, NM(97), SITE(152943), t235145, uint32_t(5)); }); });
(void)({ const Value t235146 = p_90991; ({ const Value t235147[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(14827)}; invoke(t235146, NM(97), SITE(152944), t235147, uint32_t(5)); }); });
(void)({ const Value t235148 = p_90991; ({ const Value t235149[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(14823)}; invoke(t235148, NM(571), SITE(152945), t235149, uint32_t(2)); }); });
for (Walk t235150(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t235150.next();) { const Value t235151 = listOf(t235150.now()); Value a2_90992 = element(t235151, 0.0); Value b_90993 = element(t235151, 1.0);
(void)({ const Value t235152 = p_90991; ({ const Value t235153[] = {(truthy(b_90993) ? listed({listed({Value(0.132), add(a2_90992, Value(0.004))}), listed({Value(0.2), add(a2_90992, Value(0.01))}), listed({Value(0.2), add(a2_90992, Value(0.02))}), listed({Value(0.132), add(a2_90992, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_90992) - 0.006))}), listed({Value(0.19), Value((num(a2_90992) - 0.008))}), listed({Value(0.16), add(a2_90992, Value(0.004))})})), (truthy(b_90993) ? TX(2428) : TX(3690)), Value(1.0), Value(0.003)}; invoke(t235152, NM(571), SITE(152946), t235153, uint32_t(4)); }); });
}
(void)({ const Value t235154 = p_90991; ({ const Value t235155[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(3941), Value(0.008)}; invoke(t235154, NM(156), SITE(152947), t235155, uint32_t(3)); }); });
(void)({ const Value t235156 = p_90991; ({ const Value t235157[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(3939), Value(1.0), Value(0.004)}; invoke(t235156, NM(97), SITE(152948), t235157, uint32_t(7)); }); });
(void)({ const Value t235158 = p_90991; ({ const Value t235159[] = {TX(14828), Value(0.272), Value(0.063), Value(0.022), TX(4022)}; invoke(t235158, NM(93), SITE(152949), t235159, uint32_t(5)); }); });
(void)({ const Value t235160 = p_90991; ({ const Value t235161[] = {TX(14829), Value(0.272), Value(0.036), Value(0.022), TX(4022)}; invoke(t235160, NM(93), SITE(152950), t235161, uint32_t(5)); }); });
return undefined;
}
// function 146668
Value w16886(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91157 = c[0]; 
const Value t235590 = c2_91157; needObject(t235590); Value P14_91158 = get(t235590, NM(601), SITE(153291)); Value g_91159 = ({ const Value t235591[] = {TX(4050), ({ const Value t235592[] = {P14_91158}; call(G.door3_4555, undefined, t235592, uint32_t(1)); }), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t235591, uint32_t(3)); }); Value h4_91160 = ({ const Value t235593[] = {TX(2701), get(P14_91158, NM(420), SITE(153292))}; construct(G.Way2_4405, t235593, uint32_t(2)); }); double x_91161 = (num(get(P14_91158, NM(420), SITE(153293))) - 0.75);
(void)({ const Value t235596 = ({ const Value t235594 = g_91159; ({ const Value t235595[] = {Value(x_91161), Value(1.0)}; invoke(t235594, NM(886), SITE(153294), t235595, uint32_t(2)); }); }); ({ const Value t235597[] = {Value(1.0)}; invoke(t235596, NM(613), SITE(153295), t235597, uint32_t(1)); }); });
Value t0_91162 = get(g_91159, NM(93), SITE(153296));
(void)({ const Value t235600 = ({ const Value t235598 = g_91159; ({ const Value t235599[] = {TX(452), Value(2.6)}; invoke(t235598, NM(890), SITE(153297), t235599, uint32_t(2)); }); }); ({ const Value t235601[] = {TX(743), Value(1.6)}; invoke(t235600, NM(890), SITE(153298), t235601, uint32_t(2)); }); });
Value t1_91163 = get(g_91159, NM(93), SITE(153299));
(void)({ const Value t235605 = ({ const Value t235602 = g_91159; ({ const Value t235603[] = {({ const Value t235604[] = {P14_91158}; call(G.door3_4555, undefined, t235604, uint32_t(1)); }), Value(0.8), made(SHAPE(793), {made(SHAPE(73), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t235602, NM(886), SITE(153300), t235603, uint32_t(3)); }); }); ({ const Value t235606[] = {Value(1.0)}; invoke(t235605, NM(82), SITE(153301), t235606, uint32_t(1)); }); });
(void)({ const Value t235617 = ({ const Value t235615 = ({ const Value t235613 = ({ const Value t235611 = ({ const Value t235609 = ({ const Value t235607 = h4_91160; ({ const Value t235608[] = {Value((num(t0_91162) - 0.2))}; invoke(t235607, NM(903), SITE(153302), t235608, uint32_t(1)); }); }); ({ const Value t235610[] = {Value((-1.0))}; invoke(t235609, NM(613), SITE(153303), t235610, uint32_t(1)); }); }); ({ const Value t235612[] = {TX(48), Value(2.6)}; invoke(t235611, NM(890), SITE(153304), t235612, uint32_t(2)); }); }); ({ const Value t235614[] = {TX(907), Value(1.6)}; invoke(t235613, NM(890), SITE(153305), t235614, uint32_t(2)); }); }); ({ const Value t235616[] = {TX(940), Value(1.4)}; invoke(t235615, NM(890), SITE(153306), t235616, uint32_t(2)); }); }); invoke(t235617, NM(82), SITE(153307), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {({ const Value t235618[] = {g_91159, h4_91160}; call(G.longest_4406, undefined, t235618, uint32_t(2)); }), listed({listed({add(t0_91162, Value(0.2)), TX(4050), TX(14885)})}), listed({listed({t1_91163, TX(3647), Value((-10.0)), Value(0.3)})}), Value(function(w16887, "at", 1, {g_91159, h4_91160, t1_91163}, 2))});
}
// shadesOn 146911
Value w16943(const Call& c) { (void)c;     Value p_91270 = c[0]; Value t235931 = c[1]; if (t235931.undef()) t235931 = Value(1.0); Value s2_91271 = t235931; 
(void)({ const Value t235932 = p_91270; ({ const Value t235933[] = {Value(((-0.07) * num(s2_91271))), Value(0.0), Value((0.06 * num(s2_91271))), Value((0.034 * num(s2_91271))), TX(13643), Value(0.0), Value(0.01)}; invoke(t235932, NM(97), SITE(153511), t235933, uint32_t(7)); }); });
(void)({ const Value t235934 = p_91270; ({ const Value t235935[] = {Value((0.01 * num(s2_91271))), Value(0.0), Value((0.06 * num(s2_91271))), Value((0.034 * num(s2_91271))), TX(13643), Value(0.0), Value(0.01)}; invoke(t235934, NM(97), SITE(153512), t235935, uint32_t(7)); }); });
(void)({ const Value t235936 = p_91270; ({ const Value t235937[] = {listed({listed({Value(((-0.07) * num(s2_91271))), Value((0.03 * num(s2_91271)))}), listed({Value((0.07 * num(s2_91271))), Value((0.03 * num(s2_91271)))})}), TX(13643), Value((0.008 * num(s2_91271)))}; invoke(t235936, NM(156), SITE(153513), t235937, uint32_t(3)); }); });
return undefined;
}
// function 147033
Value w16958(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91325 = c[0]; 
(void)({ const Value t236169 = p3_91325; ({ const Value t236170[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t236169, NM(281), SITE(153630), t236170, uint32_t(3)); }); });
{ double n3_91326 = 0.0;
for (; (n3_91326 < 3.0); (n3_91326 = (n3_91326 + 1.0))) {
{
(void)({ const Value t236172 = p3_91325; ({ const Value t236173[] = {Value((-0.3)), Value((n3_91326 * 0.22)), Value(0.6), Value(0.21), TX(2477), G.INK14_4563, Value(0.08)}; invoke(t236172, NM(97), SITE(153631), t236173, uint32_t(7)); }); });
(void)({ const Value t236174 = p3_91325; ({ const Value t236175[] = {Value((-0.3)), Value(((n3_91326 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_91326) & i32(1.0))) ? TX(5076) : TX(4155)), Value(0.0)}; invoke(t236174, NM(97), SITE(153632), t236175, uint32_t(6)); }); });
(void)({ const Value t236176 = p3_91325; ({ const Value t236177[] = {Value((-0.13)), Value(((n3_91326 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_91326) & i32(1.0))) ? TX(4155) : TX(5076)), Value(0.0)}; invoke(t236176, NM(97), SITE(153633), t236177, uint32_t(6)); }); });
}
} }
(void)({ const Value t236178 = p3_91325; ({ const Value t236179[] = {TX(14946), Value(0.0), TX(2477), Value(0.05)}; invoke(t236178, NM(755), SITE(153634), t236179, uint32_t(4)); }); });
return undefined;
}
// close2 147917
Value w17061(const Call& c) { (void)c;     Value G14_91617 = c[0]; 
return Value(({ double t236820 = (Jmax(3.9, num(get(G14_91617, NM(11), SITE(154013)))) + 4.5); (t236820 / (({ Value t236819 = get(G14_91617, NM(11), SITE(154014)); Jmax(num(t236819), (num(get(G14_91617, NM(401), SITE(154015))) * 1.72)); }) + 1.75)); }));
}
// far6 148931
Value f17135(Value t_91818, Value a2_91812, double v_91813) { 
return add(a2_91812, Value(({ double t237163 = ((v_91813 * 1.9) * num(t_91818)); (t237163 * (1.0 - Jmin(0.12, (num(t_91818) * 0.02)))); })));
}
// function 148948
Value w17141(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91828 = c[0]; 
const Value t237178 = c2_91828; needObject(t237178); Value P14_91829 = get(t237178, NM(601), SITE(154301)); double x_91830 = (num(get(get(get(P14_91829, NM(6), SITE(154302)), NM(353), SITE(154303)), NM(0), SITE(154304))) - 0.3); Value w_91831 = ({ const Value t237179[] = {TX(2705), get(P14_91829, NM(420), SITE(154305)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237179, uint32_t(3)); }); Value h4_91832 = ({ const Value t237180[] = {TX(2705), get(P14_91829, NM(420), SITE(154306))}; construct(G.Way2_4405, t237180, uint32_t(2)); });
(void)({ const Value t237193 = ({ const Value t237191 = ({ const Value t237189 = ({ const Value t237187 = ({ const Value t237185 = ({ const Value t237183 = ({ const Value t237181 = w_91831; ({ const Value t237182[] = {Value(x_91830)}; invoke(t237181, NM(886), SITE(154307), t237182, uint32_t(1)); }); }); ({ const Value t237184[] = {Value(1.0)}; invoke(t237183, NM(613), SITE(154308), t237184, uint32_t(1)); }); }); ({ const Value t237186[] = {TX(743), Value(1.4)}; invoke(t237185, NM(890), SITE(154309), t237186, uint32_t(2)); }); }); ({ const Value t237188[] = {TX(771), Value(1.6), made(SHAPE(793), {made(SHAPE(1233), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t237187, NM(890), SITE(154310), t237188, uint32_t(3)); }); }); ({ const Value t237190[] = {TX(743), Value(2.0)}; invoke(t237189, NM(890), SITE(154311), t237190, uint32_t(2)); }); }); ({ const Value t237192[] = {get(P14_91829, NM(420), SITE(154312))}; invoke(t237191, NM(886), SITE(154313), t237192, uint32_t(1)); }); }); invoke(t237193, NM(82), SITE(154314), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91831, NM(93), SITE(154315)), listed({listed({Value((((x_91830 - num(get(P14_91829, NM(420), SITE(154316)))) / 1.15) + 3.4)), TX(2705), TX(15034)})}), Value(array()), Value(function(w17142, "at", 1, {w_91831, Value(x_91830), P14_91829}, 2))});
}
// function 149056
Value w17173(const Call& c) { (void)c;   const double a2_91921 = num(c.fn->held_()[0]); const Value f3_91927 = c.fn->held_()[1]; const double b_91928 = num(c.fn->held_()[2]);  Value p_91929 = c[0]; 
return ({ const Value t237448 = p_91929; ({ const Value t237449[] = {Value((a2_91921 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_91927) * num(f3_91927))))) + b_91928)), Value(function(w17174, "", 1, {f3_91927}, 2))}; invoke(t237448, NM(404), SITE(154515), t237449, uint32_t(3)); }); });
}
// function 149335
Value w17242(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_92068 = c.fn->held_()[0]; const Value d_92067 = c.fn->held_()[1];  Value f3_92071 = c[0]; Value k_92072 = c[1]; 
return (truthy(({ const Value t237815 = ({ const Value t237812 = want_92068; !truthy(t237812) ? t237812 : get(d_92067, NM(877), SITE(154827)); }); !truthy(t237815) ? t237815 : Value(!truthy(({ const Value t237813 = want_92068; ({ const Value t237814[] = {element(get(d_92067, NM(877), SITE(154828)), k_92072)}; invoke(t237813, NM(241), SITE(154829), t237814, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t237810 = self; ({ const Value t237811[] = {k_92072}; invoke(t237810, NM(1693), SITE(154826), t237811, uint32_t(1)); }); }));
}
// function 149694
Value w17283(const Call& c) { (void)c;      
return null;
}
// function 150511
Value w17402(const Call& c) { Globals& G = *now_; (void)c;     Value p3_92589 = c[0]; 
return ({ const Value t239698[] = {p3_92589}; call(G.brick_3769, undefined, t239698, uint32_t(1)); });
}
// back 150843
Value w17470(const Call& c) { Globals& G = *now_; (void)c;     Value p_92740 = c[0]; Value P14_92741 = c[1]; Value t_92742 = c[2]; 
(void)({ const Value t240143[] = {p_92740, Value((num(get(P14_92741, NM(99), SITE(157103))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4278), TX(4279)}), Value(0.03)}; call(G.card_4714, undefined, t240143, uint32_t(6)); });
(void)({ const Value t240144[] = {p_92740, Value((num(get(P14_92741, NM(99), SITE(157104))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4278), TX(4279)}), Value((-0.02))}; call(G.card_4714, undefined, t240144, uint32_t(6)); });
return undefined;
}
// haggle 151039
Value w17505(const Call& c) { Globals& G = *now_; (void)c;     Value d_92822 = c[0]; 
return made(SHAPE(2372), {({ Value t240270 = made(SHAPE(915), {TX(15160), TX(15161), TX(15162), TX(15163)}); element(t240270, get(d_92822, NM(82), SITE(157199))); }), listed({({ const Value t240271[] = {d_92822, Value(function(w17506, "", 1, {d_92822}, 2)), Value(15.6)}; call(G.scene2_4721, undefined, t240271, uint32_t(3)); })})});
}
// dataOf 151043
Value w17511(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92828 = c[0]; Value l_92829 = c[1]; Value coat3_92830 = c[2]; Value froms_92831 = c[3]; 
return made(SHAPE(2451), {get(l_92829, NM(1), SITE(157205)), get(get(l_92829, NM(898), SITE(157206)), NM(78), SITE(157207)), ({ const Value t240273[] = {get(l_92829, NM(898), SITE(157208))}; call(coat3_92830, undefined, t240273, uint32_t(1)); }), Value(Jmax(0.0, num(({ const Value t240274 = froms_92831; ({ const Value t240275[] = {get(l_92829, NM(127), SITE(157209))}; invoke(t240274, NM(328), SITE(157210), t240275, uint32_t(1)); }); })))), ({ const Value t240276[] = {get(l_92829, NM(898), SITE(157211))}; call(G.marks2_4710, undefined, t240276, uint32_t(1)); }), get(s2_92828, NM(1789), SITE(157212)), ({ double t240277 = ((num(get(s2_92828, NM(368), SITE(157213))) - 1.0) * 20.0); add(Value(t240277), get(s2_92828, NM(1789), SITE(157214))); })});
}
// page2 151155
Value w17521(const Call& c) { (void)c;     Value p_92860 = c[0]; Value x_92861 = c[1]; Value y_92862 = c[2]; Value d_92863 = c[3]; Value u_92864 = c[4]; 
(void)({ const Value t240321 = p_92860; ({ const Value t240322[] = {Value((num(x_92861) - 3.0)), Value((num(y_92862) - 1.3)), Value(6.0), Value(4.0), TX(15170), Value(0.0)}; invoke(t240321, NM(97), SITE(157239), t240322, uint32_t(6)); }); });
(void)({ const Value t240323 = p_92860; ({ const Value t240324[] = {x_92861, y_92862, Value(function(w17522, "", 1, {d_92863, u_92864}, 2)), Value((-0.03))}; invoke(t240323, NM(404), SITE(157240), t240324, uint32_t(4)); }); });
return undefined;
}
// function 152495
Value w17707(const Call& c) { (void)c;   const bool low9_93511 = truthy(c.fn->held_()[0]); const double col_93513 = num(c.fn->held_()[1]); const bool big3_93512 = truthy(c.fn->held_()[2]);  Value i_93518 = c[0]; 
return Value((low9_93511 ? ((num(add(i_93518, Value(0.27))) * col_93513) + (big3_93512 ? 0.0 : 4.0)) : ({ double t242216 = (num(add(i_93518, Value(0.5))) * col_93513); (t242216 + (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_93518)) * col_93513)); })));
}
// lamp 152906
Value w17739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242842 = self; needObject(t242842); Value x_93777 = get(t242842, NM(0), SITE(159138)); Value L2_93778 = get(t242842, NM(190), SITE(159139)); Value T4_93779 = get(t242842, NM(798), SITE(159140)); Value q2_93780 = get(L2_93778, NM(217), SITE(159141)); double y_93781 = ({ Value t242845 = get(q2_93780, NM(33), SITE(159142)); (num(t242845) - ({ Value t242844 = get(get(self, NM(1305), SITE(159143)), NM(818), SITE(159144)); (num(t242844) * num(({ Value t242843 = get(q2_93780, NM(33), SITE(159145)); add(t242843, Value((num(get(q2_93780, NM(97), SITE(159146))) * 2.2))); }))); })); }); double a2_93782 = ({ double t242846 = (0.0042 * std::sin((num(T4_93779) * 0.71))); (t242846 + (0.0028 * std::sin(((num(T4_93779) * 0.43) + 1.3)))); }); Value p_93783 = ({ const Value t242847[] = {x_93777, get(q2_93780, NM(97), SITE(159147))}; construct(G.Pen5_4812, t242847, uint32_t(2)); });
if ((y_93781 < ((-num(get(q2_93780, NM(97), SITE(159148)))) * 1.9))) {
return undefined;
}
(void)({ const Value t242848 = x_93777; invoke(t242848, NM(54), SITE(159149), nullptr, uint32_t(0)); });
(void)({ const Value t242849 = x_93777; ({ const Value t242850[] = {get(q2_93780, NM(0), SITE(159150)), Value((-40.0))}; invoke(t242849, NM(153), SITE(159151), t242850, uint32_t(2)); }); });
(void)({ const Value t242851 = x_93777; ({ const Value t242852[] = {Value(a2_93782)}; invoke(t242851, NM(526), SITE(159152), t242852, uint32_t(1)); }); });
(void)({ const Value t242853 = p_93783; ({ const Value t242854[] = {Value(0.0), Value((y_93781 + 40.0)), Value(function(w17740, "", 1, {Value(y_93781), q2_93780}, 2))}; invoke(t242853, NM(6), SITE(159153), t242854, uint32_t(3)); }); });
(void)({ const Value t242855 = x_93777; invoke(t242855, NM(61), SITE(159154), nullptr, uint32_t(0)); });
return undefined;
}
// count 153395
Value w17820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_94056 = c[0]; 
Value v_94057 = (truthy(get(self, NM(891), SITE(159575))) ? element(({ const Value t243466[] = {get(get(self, NM(601), SITE(159570)), NM(494), SITE(159571)), get(self, NM(93), SITE(159572))}; call(G.last_4859, undefined, t243466, uint32_t(2)); }), 1.0) : get(get(self, NM(755), SITE(159573)), NM(907), SITE(159574)));
if (truthy(({ const Value t243468 = ({ const Value t243467 = fresh4_94056; truthy(t243467) ? t243467 : Value(!equal(v_94057, get(self, NM(2201), SITE(159576)))); }); truthy(t243468) ? t243468 : Value(!truthy(get(self, NM(891), SITE(159577)))); }))) {
(void)({ Value t243470; t243470 = ({ const Value t243471 = get(self, NM(3283), SITE(159578)); const Value t243472 = get(t243471, NM(2147), SITE(159579)); if (t243472.none()) goto L243469; ({ const Value t243473[] = {({ const Value t243474 = v_94057; set(self, NM(2201), t243474, SITE(159580)); t243474; })}; call(t243472, t243471, t243473, uint32_t(1)); }); }); L243469: t243470; });
}
return undefined;
}
// function 153936
Value w17892(const Call& c) { Globals& G = *now_; (void)c;   const Value u_94371 = c.fn->held_()[0];  const Value t244294 = listOf(c[0]); Value a2_94372 = element(t244294, 0.0); 
return Value((less(u_94371, a2_94372, 1) ? ({ Value t244297 = ({ const Value t244295[] = {Value((num(u_94371) - num(a2_94372))), Value(0.0), Value(0.14)}; call(G.st3_4843, undefined, t244295, uint32_t(3)); }); (num(t244297) * (1.0 - num(({ const Value t244296[] = {Value((num(u_94371) - num(a2_94372))), Value(0.3), Value(1.8)}; call(G.st3_4843, undefined, t244296, uint32_t(3)); })))); }) : 0.0));
}
// counter 154081
Value w17914(const Call& c) { Globals& G = *now_; (void)c;     Value p_94495 = c[0]; Value w_94496 = c[1]; Value y02_94497 = c[2]; Value y12_94498 = c[3]; 
(void)({ const Value t244500 = p_94495; ({ const Value t244501[] = {Value((-0.1)), y02_94497, add(w_94496, Value(0.2)), Value(((num(y12_94498) - num(y02_94497)) + 0.1)), TX(15645), Value(0.0)}; invoke(t244500, NM(97), SITE(160209), t244501, uint32_t(6)); }); });
for (Walk t244502(listed({Value(1.2), Value(1.56)})); t244502.next();) { Value y_94499 = t244502.now();
{
(void)({ const Value t244503 = p_94495; ({ const Value t244504[] = {Value(0.2), y_94499, Value(2.3), Value(0.03), TX(15646)}; invoke(t244503, NM(97), SITE(160210), t244504, uint32_t(5)); }); });
{ double i_94500 = 0.0;
for (; (i_94500 < 15.0); (i_94500 = (i_94500 + 1.0))) {
(void)({ const Value t244506 = p_94495; ({ const Value t244507[] = {Value((0.25 + (i_94500 * 0.15))), add(y_94499, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t244508[] = {Value(double(i32((num(y_94499) * 9.0)) | i32(0.0))), Value(i_94500), Value(2.0)}; call(G.hash_29, undefined, t244508, uint32_t(3)); }))))), ({ Value t244510 = listed({TX(15633), TX(15634), TX(14892), TX(15635), TX(3565), TX(15636)}); element(t244510, double(i32((num(({ const Value t244509[] = {Value(i_94500), Value(double(i32((num(y_94499) * 5.0)) | i32(0.0)))}; call(G.hash_29, undefined, t244509, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_4886, Value(0.01)}; invoke(t244506, NM(97), SITE(160211), t244507, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t244511 = p_94495; ({ const Value t244512[] = {Value(3.5), Value(0.99), Value(function(w17915, "", 1, {}, 2))}; invoke(t244511, NM(404), SITE(160212), t244512, uint32_t(3)); }); });
return undefined;
}
// function 154857
Value w18039(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94844 = c[0]; 
return ({ const Value t245456[] = {p2_94844, made(SHAPE(2441), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_4900, undefined, t245456, uint32_t(6)); });
}
// function 155429
Value w18146(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_95085 = c.fn->held_()[0];   
return ({ const bool t246219 = !truthy(get(el2_95085, NM(919), SITE(161017))); !t246219 ? Value(t246219) : ({ const Value t246218 = self; invoke(t246218, NM(3708), SITE(161018), nullptr, uint32_t(0)); }); });
}
// function 155842
Value w18231(const Call& c) { (void)c;     Value c2_95267 = c[0]; 
return get(c2_95267, NM(1852), SITE(161894));
}
// function 156549
Value w18345(const Call& c) { Globals& G = *now_; (void)c;     Value t_95476 = c[0]; Value k_95477 = c[1]; 
Value r_95478 = get(G.S36_4966, NM(304), SITE(162677));
if (truthy(({ const Value t247832 = ({ const Value t247831 = r_95478; !truthy(t247831) ? t247831 : Value(less(get(t_95476, NM(1681), SITE(162678)), Value(1.0), 3)); }); !truthy(t247832) ? t247832 : Value(less(get(t_95476, NM(1681), SITE(162679)), Value(3.0), 2)); }))) {
{
Value q2_95479 = ({ const Value t247834 = r_95478; Value t247833 = get(t247834, NM(3779), SITE(162680)); if (!truthy(t247833)) { t247833 = listed({({ const Value t247835[] = {get(r_95478, NM(950), SITE(162682)), Value(10.0), Value(3.0)}; construct(G.Tape_3949, t247835, uint32_t(3)); }), ({ const Value t247836[] = {get(r_95478, NM(28), SITE(162683)), Value(20.0), Value(0.0)}; construct(G.Tape_3949, t247836, uint32_t(3)); }), ({ const Value t247837[] = {get(r_95478, NM(1751), SITE(162684)), Value(20.0), Value(2.0)}; construct(G.Tape_3949, t247837, uint32_t(3)); })}); set(t247834, NM(3779), t247833, SITE(162681)); } t247833; });
(void)({ const Value t247838 = element(q2_95479, 0.0); ({ const Value t247839[] = {get(t_95476, NM(25), SITE(162685)), get(t_95476, NM(1680), SITE(162686)), Value(1400.0)}; invoke(t247838, NM(432), SITE(162687), t247839, uint32_t(3)); }); });
(void)({ const Value t247840 = element(q2_95479, 1.0); ({ const Value t247841[] = {get(t_95476, NM(25), SITE(162688)), get(t_95476, NM(28), SITE(162689)), Value(2800.0)}; invoke(t247840, NM(432), SITE(162690), t247841, uint32_t(3)); }); });
(void)({ const Value t247842 = element(q2_95479, 2.0); ({ const Value t247843[] = {get(t_95476, NM(25), SITE(162691)), get(t_95476, NM(517), SITE(162692)), Value(2800.0)}; invoke(t247842, NM(432), SITE(162693), t247843, uint32_t(3)); }); });
}
}
return undefined;
}
// function 157228
Value w18457(const Call& c) { (void)c;     Value c2_95570 = c[0]; 
return glue({TX(13322), ({ const Value t248274 = c2_95570; ({ const Value t248275[] = {Value(0.0)}; invoke(t248274, NM(122), SITE(163118), t248275, uint32_t(1)); }); }), TX(1371)});
}
// inMenu 157875
Value w18604(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249075 = ({ const Value t249074 = ({ const bool t249073 = !truthy(get(G.S36_4966, NM(2198), SITE(163864))); t249073 ? Value(t249073) : call(G.away2_5128, undefined, nullptr, uint32_t(0)); }); truthy(t249074) ? t249074 : Value(!!truthy(G.sheet8_5089)); }); truthy(t249075) ? t249075 : call(G.open8_5138, undefined, nullptr, uint32_t(0)); });
}
// nav 157979
Value w18656(const Call& c) { Globals& G = *now_; (void)c;     Value d_95747 = c[0]; 
Value c2_95748 = call(G.here2_5144, undefined, nullptr, uint32_t(0));
if (!truthy(c2_95748)) {
return ({ const Value t249184[] = {call(G.first2_5145, undefined, nullptr, uint32_t(0))}; call(G.point_5143, undefined, t249184, uint32_t(1)); });
}
if ((equal(get(c2_95748, NM(67), SITE(163938)), TX(16635)) && (equal(d_95747, TX(35)) || equal(d_95747, TX(32))))) {
{
double st4_95750 = ({ const double t249185 = num(get(c2_95748, NM(370), SITE(163939))); truthy(t249185) ? t249185 : 1.0; });
(void)({ const double t249189 = ({ double t249188 = num(get(c2_95748, NM(470), SITE(163940))); (t249188 + ({ double t249187 = (equal(d_95747, TX(32)) ? 1.0 : (-1.0)); (t249187 * Jmax(st4_95750, (({ Value t249186 = get(c2_95748, NM(252), SITE(163941)); (num(t249186) - num(get(c2_95748, NM(251), SITE(163942)))); }) / 40.0))); })); }); set(c2_95748, NM(470), Value(t249189), SITE(163943)); t249189; });
(void)({ const Value t249190 = c2_95748; ({ const Value t249191[] = {({ const Value t249192[] = {TX(16600), made(SHAPE(2569), {Value(true)})}; construct(global(NM(3798), SITE(163944)), t249192, uint32_t(2)); })}; invoke(t249190, NM(2396), SITE(163945), t249191, uint32_t(1)); }); });
(void)({ const Value t249193 = c2_95748; ({ const Value t249194[] = {({ const Value t249195[] = {TX(16636), made(SHAPE(2569), {Value(true)})}; construct(global(NM(3798), SITE(163946)), t249195, uint32_t(2)); })}; invoke(t249193, NM(2396), SITE(163947), t249194, uint32_t(1)); }); });
return undefined;
}
}
Value n3_95749 = f4241(c2_95748, call(G.things19_5141, undefined, nullptr, uint32_t(0)), d_95747);
if (truthy(n3_95749)) {
(void)({ const Value t249196[] = {n3_95749}; call(G.point_5143, undefined, t249196, uint32_t(1)); });
} else {
(void)({ Value t249198; t249198 = ({ const Value t249201 = ({ const Value t249199 = call(G.room6_5140, undefined, nullptr, uint32_t(0)); ({ const Value t249200[] = {TX(4441)}; invoke(t249199, NM(2232), SITE(163948), t249200, uint32_t(1)); }); }); if (t249201.none()) goto L249197; ({ const Value t249202[] = {Value(0.0), Value((equal(d_95747, TX(2544)) ? 80.0 : (equal(d_95747, TX(771)) ? (-80.0) : 0.0)))}; invoke(t249201, NM(3799), SITE(163949), t249202, uint32_t(2)); }); }); L249197: t249198; });
}
return undefined;
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)f6, "roadshape.js:54 h4"},
{(const void*)f150, "waterface.js:40 body3"},
{(const void*)f198, "alpsview.js:14 q2"},
{(const void*)f202, "alpsview.js:27 X"},
{(const void*)w294, "road.js:138 function"},
{(const void*)f360, "road.js:179 tops2"}, {(const void*)w360, "road.js:179 tops2"},
{(const void*)f366, "road.js:184 lanes2"}, {(const void*)w366, "road.js:184 lanes2"},
{(const void*)f495, "figure.js:187 ln"},
{(const void*)f698, "stationroom.js:73 I2"}, {(const void*)w698, "stationroom.js:73 I2"},
{(const void*)w712, "stationroom.js:83 function"},
{(const void*)w793, "restplace.js:44 function"},
{(const void*)w1001, "stationlocal.js:159 function"},
{(const void*)g1018, "stationwild.js:8 police"}, {(const void*)w1018, "stationwild.js:8 police"},
{(const void*)w1175, "stationrest.js:45 function"},
{(const void*)g1210, "stationrest.js:60 function"}, {(const void*)w1210, "stationrest.js:60 function"},
{(const void*)w1326, "stationmoon.js:16 function"},
{(const void*)w1349, "stationmoon.js:25 function"},
{(const void*)g1370, "stationmoon.js:32 function"}, {(const void*)w1370, "stationmoon.js:32 function"},
{(const void*)w1542, "carart.js:1296 function"},
{(const void*)f1578, "carart.js:1369 seam"},
{(const void*)w1623, "roadcut.js:18 function"},
{(const void*)w1654, "groundwork.js:16 function"},
{(const void*)w1689, "roadpaint.js:41 function"},
{(const void*)w1716, "roadpaint.js:66 function"},
{(const void*)w1717, "roadpaint.js:66 function"},
{(const void*)w1732, "roadpaint.js:75 function"},
{(const void*)w1733, "roadpaint.js:80 function"},
{(const void*)f1798, "clouds.js:204 high4"},
{(const void*)f1881, "roadview.js:219 flyer"},
{(const void*)w2220, "alpsvillage.js:35 function"},
{(const void*)f2283, "nevadaview.js:127 wash2"},
{(const void*)f2403, "nevadacanyon.js:55 flush2"},
{(const void*)f2407, "nevadalittles.js:192 ride3"},
{(const void*)f2437, "nevadacity.js:160 h4"},
{(const void*)f2460, "africalittles.js:8 r"}, {(const void*)w2460, "africalittles.js:8 r"},
{(const void*)f2480, "africaview.js:87 door4"},
{(const void*)w2487, "africaview.js:97 function"},
{(const void*)w2518, "stalls.js:32 function"},
{(const void*)w2584, "asiaview.js:134 function"},
{(const void*)w2601, "asiaview.js:155 function"},
{(const void*)f2642, "asiaplaces.js:57 ranks"},
{(const void*)w2685, "asiaplaces.js:139 function"},
{(const void*)f2701, "africaplaces.js:58 either3"},
{(const void*)w2763, "floridaview.js:214 function"},
{(const void*)w2879, "moontown.js:138 function"},
{(const void*)f2978, "mooncity.js:128 works"}, {(const void*)w2978, "mooncity.js:128 works"},
{(const void*)w2987, "mooncity.js:129 function"},
{(const void*)f3010, "mooncity.js:172 r"},
{(const void*)f3072, "mooncity.js:234 add9"},
{(const void*)w3214, "dreamview.js:169 function"},
{(const void*)f3422, "japansights.js:46 stationfront"}, {(const void*)w3422, "japansights.js:46 stationfront"},
{(const void*)f3455, "japanplaces.js:8 farm"},
{(const void*)w3572, "form3.js:36 function"},
{(const void*)f3702, "houses.js:16 dl"},
{(const void*)w3767, "meet.js:9 across"},
{(const void*)w3843, "skin.js:24 function"},
{(const void*)w3860, "solid.js:8 wing"},
{(const void*)w3967, "solid.js:74 wide"},
{(const void*)f3981, "solid.js:84 tex3"}, {(const void*)w3981, "solid.js:84 tex3"},
{(const void*)w4200, "order.js:12 function"},
{(const void*)f4212, "rival.js:11 calm"},
{(const void*)w4272, "builder.js:104 function"},
{(const void*)w4407, "career.js:329 function"},
{(const void*)w4417, "career.js:339 pcar"},
{(const void*)w4432, "career.js:383 function"},
{(const void*)f4536, "career.js:793 endWeek"},
{(const void*)w4593, "career.js:866 view9"},
{(const void*)f4673, "shopcar.js:46 geo"},
{(const void*)w4704, "shopunder.js:19 function"},
{(const void*)w4724, "shopunder.js:39 function"},
{(const void*)w4780, "shopollie.js:93 function"},
{(const void*)w4802, "shopollie.js:144 function"},
{(const void*)w4873, "shophome.js:55 function"},
{(const void*)w4890, "shophome.js:64 function"},
{(const void*)w4899, "shophome.js:64 function"},
{(const void*)w4951, "shopshed.js:128 view"},
{(const void*)f4974, "shopshed.js:151 ribbonAt"},
{(const void*)w5147, "shopacts.js:31 function"},
{(const void*)f5190, "shopacts.js:87 pipe4"}, {(const void*)w5190, "shopacts.js:87 pipe4"},
{(const void*)w5200, "shopacts.js:98 function"},
{(const void*)f5247, "shopvoice.js:21 at11"},
{(const void*)w5255, "shopdeal.js:9 function"},
{(const void*)w5319, "shopbig.js:34 function"},
{(const void*)w5360, "main.js:19 function"},
{(const void*)w5376, "main.js:90 function"},
{(const void*)w5397, "main.js:191 function"},
{(const void*)f5429, "main.js:469 hud"},
{(const void*)w5464, "report.js:17 function"},
{(const void*)w5500, "ready.js:7 built"},
{(const void*)w5528, "roadshape.js:45 wantOf"},
{(const void*)w5558, "motion.js:102 whirlOf"},
{(const void*)w5746, "dials2.js:143 max"},
{(const void*)w5768, "dials2.js:197 live"},
{(const void*)w5898, "dials.js:66 path"},
{(const void*)w6013, "dials.js:323 live"},
{(const void*)w6019, "dials.js:334 X"},
{(const void*)f6090, "dials.js:406 col"},
{(const void*)w6208, "water.js:64 function"},
{(const void*)w6276, "germanyview.js:131 dykesheep"},
{(const void*)w6335, "germanydom.js:54 before"},
{(const void*)w6442, "alpsview.js:136 langlauf"},
{(const void*)w6445, "alpsview.js:139 sleigh"},
{(const void*)f6522, "germanysights.js:102 pil"},
{(const void*)w6637, "germanyland.js:164 function"},
{(const void*)w6705, "germanylittles.js:76 snackstand"},
{(const void*)w6894, "roadclose.js:13 lane"},
{(const void*)w6957, "roadhand.js:10 function"},
{(const void*)w7041, "massif.js:17 isMassif"},
{(const void*)w7169, "figure.js:134 torque"},
{(const void*)w7195, "fauna.js:119 function"},
{(const void*)w7310, "stationroom.js:22 path"},
{(const void*)w7361, "roadstop.js:98 shop"},
{(const void*)w7416, "stationlocal.js:5 steps"},
{(const void*)w7639, "stationlife.js:105 leave"},
{(const void*)w7715, "stationlife.js:198 inside"},
{(const void*)w7759, "stationlife.js:248 gasflask"},
{(const void*)w7907, "paint.js:80 draw"},
{(const void*)w7946, "carart.js:1267 bezierCurveTo"},
{(const void*)w8042, "roadage.js:85 marks"},
{(const void*)w8043, "roadage.js:85 function"},
{(const void*)w8083, "roadage.js:142 function"},
{(const void*)w8168, "cloudpaint.js:180 function"},
{(const void*)w8224, "weather.js:88 low9"},
{(const void*)f8231, "weather.js:137 edge5"},
{(const void*)w8251, "wild.js:27 constructor"},
{(const void*)w8342, "weatherview.js:59 puff"},
{(const void*)w8357, "weatherview.js:83 function"},
{(const void*)w8377, "weatherview.js:143 sky_"},
{(const void*)w8596, "alpsvillage.js:26 function"},
{(const void*)f8612, "alpsvillage.js:67 H5"},
{(const void*)w8622, "alpsvillage.js:82 function"},
{(const void*)w8658, "alpsland.js:34 function"},
{(const void*)w8722, "alpslittles.js:38 function"},
{(const void*)w8731, "alpslittles.js:51 milkbench"},
{(const void*)w8798, "nevadaview.js:17 glow"},
{(const void*)w8881, "nevadaview.js:249 rider4"},
{(const void*)w8919, "nevadaview.js:285 photo"},
{(const void*)w9085, "nevadasights.js:19 shade3"},
{(const void*)w9090, "nevadasights.js:22 function"},
{(const void*)w9095, "nevadasights.js:29 speedrun"},
{(const void*)w9168, "nevadasights.js:115 lakesail"},
{(const void*)w9198, "nevadasights.js:150 loghill"},
{(const void*)w9203, "nevadasights.js:155 function"},
{(const void*)f9401, "nevadacity.js:65 dep"},
{(const void*)w9493, "africaplants.js:32 sausage"},
{(const void*)w9507, "africaplants.js:32 tuft"},
{(const void*)w9574, "africalittles.js:48 leopard"},
{(const void*)f9583, "africalittles.js:56 on13"},
{(const void*)w9635, "africaview.js:6 at5"},
{(const void*)w9699, "africaview.js:65 taxirank"},
{(const void*)f9733, "stalls.js:9 X"},
{(const void*)w9736, "stalls.js:14 function"},
{(const void*)w9763, "africamarket.js:6 buyers"},
{(const void*)w9814, "africamarket.js:44 function"},
{(const void*)w9863, "asiaview.js:44 banana2"},
{(const void*)w9865, "asiaview.js:47 jungle"},
{(const void*)w9868, "asiaview.js:50 taro"},
{(const void*)w9884, "asiaview.js:77 sheen"},
{(const void*)w9980, "asiaview.js:361 netmenders"},
{(const void*)w9996, "asiaview.js:418 function"},
{(const void*)f10064, "asiaplaces.js:197 r"},
{(const void*)w10145, "africaplaces.js:124 ringlight"},
{(const void*)w10164, "africaplaces.js:142 function"},
{(const void*)f10175, "africaplaces.js:154 teeth"},
{(const void*)w10197, "africaplaces.js:178 function"},
{(const void*)w10219, "africaplaces.js:209 function"},
{(const void*)w10262, "africa.js:32 byNorth"},
{(const void*)w10403, "asia.js:50 ground"},
{(const void*)w10414, "asia.js:91 species"},
{(const void*)w10543, "floridaview.js:226 function"},
{(const void*)w10566, "floridaview.js:249 tarpon"},
{(const void*)f10704, "floridaplaces.js:197 ring5"},
{(const void*)f10753, "floridaplaces.js:240 t"},
{(const void*)w10812, "floridacity.js:23 back2"},
{(const void*)w10988, "moonstamp.js:75 pipes"},
{(const void*)w11118, "mooncity.js:43 haze"},
{(const void*)w11119, "mooncity.js:65 function"},
{(const void*)w11153, "mooncity.js:240 s"},
{(const void*)w11173, "moonlockview.js:8 soft5"},
{(const void*)w11296, "dreamview.js:23 who"},
{(const void*)w11305, "dreamview.js:93 function"},
{(const void*)w11505, "japantokyo.js:156 suburb"},
{(const void*)f12026, "moon.js:46 band5"}, {(const void*)w12026, "moon.js:46 band5"},
{(const void*)w12094, "moon.js:100 function"},
{(const void*)w12199, "moon.js:150 function"},
{(const void*)f12214, "moon.js:158 P14"},
{(const void*)w12403, "scene.js:66 frost"},
{(const void*)w12448, "scene.js:96 seaOf"},
{(const void*)w12455, "scene.js:101 R02"},
{(const void*)f12463, "scene.js:109 W6"},
{(const void*)w12549, "scene.js:213 function"},
{(const void*)w12598, "sky.js:55 step"},
{(const void*)w12599, "sky.js:61 draw"},
{(const void*)f12605, "sky.js:67 up6"},
{(const void*)w12610, "pen.js:13 mix7"},
{(const void*)w12638, "skin.js:8 round8"},
{(const void*)w12752, "traffic.js:227 back"},
{(const void*)w12762, "traffic.js:248 lid"},
{(const void*)w12780, "traffic.js:268 back"},
{(const void*)w12793, "traffic.js:283 face"},
{(const void*)w12856, "traffic.js:402 lamps"},
{(const void*)w12930, "traffic.js:514 first"},
{(const void*)w12969, "traffic.js:600 function"},
{(const void*)w13037, "traffic.js:675 back"},
{(const void*)w13072, "eight.js:251 front"},
{(const void*)w13086, "eight.js:378 function"},
{(const void*)w13132, "young.js:14 ov2"},
{(const void*)f13137, "young.js:17 h4"},
{(const void*)w13245, "street.js:16 mirror7"},
{(const void*)w13325, "icons.js:33 pillar"},
{(const void*)w13409, "cars3.js:181 front"},
{(const void*)w13426, "cars3.js:337 rear"},
{(const void*)w13482, "cars2.js:429 dash"},
{(const void*)w13531, "hoods.js:42 draw"},
{(const void*)w13543, "hoods.js:61 draw"},
{(const void*)w13577, "hoods.js:101 draw"},
{(const void*)w13613, "mirror.js:5 function"},
{(const void*)w13623, "mirror.js:19 car"},
{(const void*)w13668, "moonview.js:8 draw"},
{(const void*)w13748, "others.js:40 function"},
{(const void*)f13780, "fall.js:36 h4"},
{(const void*)w13798, "view.js:18 function"},
{(const void*)w13816, "view.js:61 function"},
{(const void*)w13951, "clocks.js:276 lcd"},
{(const void*)w14108, "cab.js:4 clamp12"},
{(const void*)w14121, "cab.js:18 state"},
{(const void*)w14139, "cab.js:46 function"},
{(const void*)w14151, "glass.js:17 draw"},
{(const void*)w14198, "shopthings.js:1 compressor"},
{(const void*)w14208, "shopthings.js:1 gearbox"},
{(const void*)f14390, "shopwrecks.js:105 at11"},
{(const void*)w14461, "scene.js:199 fy"},
{(const void*)w14553, "scene.js:587 panelled"},
{(const void*)w14741, "garage.js:33 at11"},
{(const void*)w14788, "rival.js:18 constructor"},
{(const void*)w14861, "crowd.js:249 drop"},
{(const void*)g14889, "crowd.js:288 loop"}, {(const void*)w14889, "crowd.js:288 loop"},
{(const void*)w14959, "surroundlife.js:68 function"},
{(const void*)w15057, "surroundlife.js:171 function"},
{(const void*)w15109, "surroundlife.js:210 function"},
{(const void*)w15142, "surround.js:50 function"},
{(const void*)w15161, "surround.js:69 function"},
{(const void*)w15194, "surround.js:104 function"},
{(const void*)w15328, "surround.js:253 do"},
{(const void*)f15584, "stage.js:98 R3"},
{(const void*)w15623, "venue.js:9 constructor"},
{(const void*)w15703, "tour.js:53 warm"},
{(const void*)w15708, "tour.js:55 function"},
{(const void*)w15767, "tilt.js:10 constructor"},
{(const void*)w15779, "pad.js:18 get"},
{(const void*)w15804, "pad.js:54 function"},
{(const void*)w15849, "career.js:105 whose"},
{(const void*)w15891, "career.js:225 expected"},
{(const void*)w15901, "career.js:254 isRival"},
{(const void*)w15956, "career.js:426 classFor"},
{(const void*)w16074, "career.js:526 work"},
{(const void*)w16082, "career.js:535 horn"},
{(const void*)w16211, "career.js:882 event"},
{(const void*)w16231, "career.js:910 function"},
{(const void*)w16413, "shoprudy.js:67 function"},
{(const void*)w16445, "shopcar.js:13 function"},
{(const void*)w16496, "shopway.js:13 strokes"},
{(const void*)w16540, "shopollie.js:1 stove"},
{(const void*)w16549, "shopunder.js:8 function"},
{(const void*)w16764, "shopdrive.js:58 function"},
{(const void*)w16821, "shophome.js:35 pinion"},
{(const void*)w16886, "shophome.js:131 function"},
{(const void*)w16943, "shopshed.js:36 shadesOn"},
{(const void*)w16958, "shopshed.js:52 function"},
{(const void*)w17061, "shoppaint.js:6 close2"},
{(const void*)f17135, "shoplife.js:28 far6"},
{(const void*)w17141, "shoplife.js:29 function"},
{(const void*)w17173, "shoplife.js:38 function"},
{(const void*)w17242, "shopvoice.js:41 function"},
{(const void*)w17283, "shopsound.js:33 function"},
{(const void*)w17402, "shop.js:112 function"},
{(const void*)w17470, "shopdeal.js:41 back"},
{(const void*)w17505, "shopdeal.js:105 haggle"},
{(const void*)w17511, "shopdeal.js:109 dataOf"},
{(const void*)w17521, "shopbig.js:47 page2"},
{(const void*)w17707, "firstevening.js:79 function"},
{(const void*)w17739, "firstevening.js:153 lamp"},
{(const void*)w17820, "tin.js:72 count"},
{(const void*)w17892, "lastweek.js:91 function"},
{(const void*)w17914, "weekcard.js:44 counter"},
{(const void*)w18039, "weekcard.js:143 function"},
{(const void*)w18146, "careerview.js:70 function"},
{(const void*)w18231, "careerview.js:183 function"},
{(const void*)w18345, "main.js:159 function"},
{(const void*)w18457, "main.js:288 function"},
{(const void*)w18604, "main.js:418 inMenu"},
{(const void*)w18656, "main.js:431 nav"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
