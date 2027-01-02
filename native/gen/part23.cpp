#include "game.hpp"
// at19 11384
Value f92(double u_9334, double v_9335, Value a2_9317, Value b_9318, Value d_9320, Value c2_9319) { Globals& G = *now_; 
return listed({({ const Value t987[] = {({ const Value t988[] = {element(a2_9317, 0.0), element(b_9318, 0.0), Value(u_9334)}; call(G.I_443, undefined, t988, uint32_t(3)); }), ({ const Value t989[] = {element(d_9320, 0.0), element(c2_9319, 0.0), Value(u_9334)}; call(G.I_443, undefined, t989, uint32_t(3)); }), Value(v_9335)}; call(G.I_443, undefined, t987, uint32_t(3)); }), ({ const Value t990[] = {({ const Value t991[] = {element(a2_9317, 1.0), element(b_9318, 1.0), Value(u_9334)}; call(G.I_443, undefined, t991, uint32_t(3)); }), ({ const Value t992[] = {element(d_9320, 1.0), element(c2_9319, 1.0), Value(u_9334)}; call(G.I_443, undefined, t992, uint32_t(3)); }), Value(v_9335)}; call(G.I_443, undefined, t990, uint32_t(3)); })});
}
// pipesOf 20215
Value f224(Value i_10269, Value d_10270) { Globals& G = *now_; 
Value out10_10271 = Value(object()); Value tips_10272 = Value(array()); Value tubes2_10273 = Value(array()); Value P15_10274 = element(G.PIPES_672, i_10269);
for (Walk t3061(({ const Value t3067 = ({ Value t3063; t3063 = ({ const Value t3065 = ({ const Value t3064 = P15_10274; if (t3064.none()) goto L3062; get(t3064, NM(304), SITE(1475)); }); if (t3065.none()) goto L3062; ({ const Value t3066[] = {TX(67)}; invoke(t3065, NM(20), SITE(1476), t3066, uint32_t(1)); }); }); L3062: t3063; }); truthy(t3067) ? t3067 : Value(array()); })); t3061.next();) { Value ref_10275 = t3061.now();
{
const Value t3070 = listOf(({ const Value t3068 = ref_10275; ({ const Value t3069[] = {TX(115)}; invoke(t3068, NM(20), SITE(1477), t3069, uint32_t(1)); }); })); Value k_10276 = element(t3070, 0.0); Value r4_10277 = element(t3070, 1.0); const Value t3075 = listOf(({ const Value t3073 = ({ const Value t3071 = r4_10277; ({ const Value t3072[] = {TX(114)}; invoke(t3071, NM(20), SITE(1478), t3072, uint32_t(1)); }); }); ({ const Value t3074[] = {global(NM(305), SITE(1479))}; invoke(t3073, NM(16), SITE(1480), t3074, uint32_t(1)); }); })); Value a2_10278 = element(t3075, 0.0); Value t3076 = element(t3075, 1.0); if (t3076.undef()) t3076 = a2_10278; Value b_10279 = t3076;
(void)({ const Value t3077 = construct(global(NM(306), SITE(1481)), nullptr, uint32_t(0)); put(out10_10271, k_10276, t3077); t3077; });
{ Value n3_10280 = a2_10278;
for (; less(n3_10280, b_10279, 2); (n3_10280 = Value((num(n3_10280) + 1.0)))) {
(void)({ const Value t3079 = element(out10_10271, k_10276); ({ const Value t3080[] = {n3_10280}; invoke(t3079, NM(307), SITE(1482), t3080, uint32_t(1)); }); });
} }
}
}
for (Walk t3081(({ const Value t3085 = ({ Value t3083; t3083 = ({ const Value t3084 = P15_10274; if (t3084.none()) goto L3082; get(t3084, NM(308), SITE(1483)); }); L3082: t3083; }); truthy(t3085) ? t3085 : Value(array()); })); t3081.next();) { Value t_10281 = t3081.now();
{
Value m3_10282 = ({ const Value t3086 = t_10281; ({ const Value t3087[] = {regex(TX(228), "")}; invoke(t3086, NM(309), SITE(1484), t3087, uint32_t(1)); }); });
(void)({ const Value t3088 = tubes2_10273; ({ const Value t3089[] = {made(SHAPE(27), {Value(num(element(m3_10282, 1.0))), element(m3_10282, 2.0), ({ const Value t3090[] = {element(m3_10282, 3.0)}; call(G.nums_674, undefined, t3090, uint32_t(1)); })})}; invoke(t3088, NM(2), SITE(1485), t3089, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_10270, NM(189), SITE(1486))) && !truthy(get(d_10270, NM(310), SITE(1487)))) && !truthy(get(d_10270, NM(311), SITE(1488))))) {
(void)({ const Value t3092 = ({ const Value t3091[] = {get(d_10270, NM(312), SITE(1489))}; call(G.split2_673, undefined, t3091, uint32_t(1)); }); ({ const Value t3093[] = {Value(function(w225, "", 2, {out10_10271, d_10270, tubes2_10273, tips_10272}, 2))}; invoke(t3092, NM(21), SITE(1490), t3093, uint32_t(1)); }); });
}
return made(SHAPE(28), {out10_10271, tips_10272, tubes2_10273});
}
// function 25213
Value w356(const Call& c) { (void)c;   const Value ctx_10778 = c.fn->held_()[0]; const Value rgb12_10816 = c.fn->held_()[1]; const Value base11_10806 = c.fn->held_()[2]; const double fin2_10793 = num(c.fn->held_()[3]); const double u_10804 = num(c.fn->held_()[4]);  Value q2_11165 = c[0]; 
return f323(q2_11165, 1.0, ctx_10778, rgb12_10816, base11_10806, fin2_10793, u_10804);
}
// function 25260
Value w362(const Call& c) { (void)c;     Value t_11179 = c[0]; 
return ({ const Value t5709[] = {element(({ const Value t5710 = t_11179; ({ const Value t5711[] = {TX(1)}; invoke(t5710, NM(20), SITE(3444), t5711, uint32_t(1)); }); }), 1.0)}; call(global(NM(352), SITE(3443)), undefined, t5709, uint32_t(1)); });
}
// moveTo 37871
Value w400(const Call& c) { (void)c; Value self = c.self;  Box* cur_11379 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11376 = c.fn->held_()[1]; Box* subs_11378 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11377 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11431 = c[0]; Value y_11432 = c[1]; 
(void)(cur_11379->v = null);
(void)f394(self, x_11431, y_11432, undefined, cur_11379, subs_11378, M7_11377);
(void)({ const Value t5972 = get(own9_11376, NM(326), SITE(3608)); ({ const Value t5973[] = {self, x_11431, y_11432}; invoke(t5972, NM(467), SITE(3609), t5973, uint32_t(3)); }); });
return undefined;
}
// quadraticCurveTo 37884
Value w403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_11379 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11376 = c.fn->held_()[1]; Box* M7_11377 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_11378 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_11435 = c[0]; Value b_11436 = c[1]; Value x_11437 = c[2]; Value y_11438 = c[3]; 
Value o_11439 = ({ Value t5979; t5979 = ({ const Value t5980 = cur_11379->v; if (t5980.none()) goto L5978; element(t5980, (num(lengthOf(cur_11379->v, SITE(3614))) - 1.0)); }); L5978: t5979; });
if (truthy(o_11439)) {
{
Value m3_11440 = f393(self, a2_11435, b_11436, M7_11377); Value e_11441 = f393(self, x_11437, y_11438, M7_11377);
if (({ Value t5981 = lengthOf(cur_11379->v, SITE(3615)); less(t5981, Value(G.MOST3_1004), 0); })) {
for (Walk t5982(listed({Value(0.33), Value(0.67), Value(1.0)})); t5982.next();) { Value t_11442 = t5982.now();
(void)({ const Value t5983 = cur_11379->v; ({ const Value t5984[] = {({ const Value t5985 = listed({Value(0.0), Value(1.0)}); ({ const Value t5986[] = {Value(function(w404, "", 1, {t_11442, o_11439, m3_11440, e_11441}, 2))}; invoke(t5985, NM(16), SITE(3616), t5986, uint32_t(1)); }); })}; invoke(t5983, NM(2), SITE(3617), t5984, uint32_t(1)); }); });
}
} else {
(void)({ const double t5987 = 1.0; set(cur_11379->v, NM(474), Value(t5987), SITE(3618)); t5987; });
}
(void)({ const double t5988 = 1.0; set(cur_11379->v, NM(15), Value(t5988), SITE(3619)); t5988; });
}
} else {
(void)f394(self, x_11437, y_11438, Value(1.0), cur_11379, subs_11378, M7_11377);
}
(void)({ const Value t5989 = get(own9_11376, NM(327), SITE(3620)); ({ const Value t5990[] = {self, a2_11435, b_11436, x_11437, y_11438}; invoke(t5989, NM(467), SITE(3621), t5990, uint32_t(5)); }); });
return undefined;
}
// lamp 38235
Value w442(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11532 = c.fn->held_()[0]; const Value css12_11530 = c.fn->held_()[1]; const Value c2_11529 = c.fn->held_()[2]; const Value X_11540 = c.fn->held_()[3]; const Value Y_11541 = c.fn->held_()[4]; const Value x_11536 = c.fn->held_()[5]; Box* ox_11546 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_11534 = num(c.fn->held_()[7]); const Value dir_11535 = c.fn->held_()[8]; const double y_11537 = num(c.fn->held_()[9]);  Value a2_11669 = c[0]; Value b_11670 = c[1]; Value t6286 = c[2]; if (t6286.undef()) t6286 = Value(1.5); Value r4_11671 = t6286; Value t6287 = c[3]; if (t6287.undef()) t6287 = G.WARM3_1031; Value q2_11672 = t6287; Value t6288 = c[4]; if (t6288.undef()) t6288 = Value(0.9); Value al_11673 = t6288; Value t6289 = c[5]; if (t6289.undef()) t6289 = Value(0.4); Value p_11674 = t6289; 
double v_11675 = (num(({ const Value t6290 = L5_11532; ({ const Value t6291[] = {p_11674, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6290, NM(220), SITE(3781), t6291, uint32_t(4)); }); })) * num(al_11673));
if ((v_11675 < 0.02)) {
return undefined;
}
(void)({ const Value t6293 = ({ const Value t6292[] = {q2_11672, Value(v_11675)}; call(css12_11530, undefined, t6292, uint32_t(2)); }); set(c2_11529, NM(27), t6293, SITE(3782)); t6293; });
(void)({ const Value t6294 = c2_11529; ({ const Value t6295[] = {Value(({ Value t6296 = f420(a2_11669, x_11536, ox_11546, m3_11534, dir_11535); (num(t6296) - (num(r4_11671) / 2.0)); })), Value(({ double t6297 = f421(b_11670, y_11537, m3_11534); (t6297 - (num(r4_11671) / 2.0)); })), r4_11671, r4_11671}; invoke(t6294, NM(46), SITE(3783), t6295, uint32_t(4)); }); });
return undefined;
}
// down5 47666
Value f625(Value x2_13296, Value Hb_13228, Box* peak3_13234, Box* top3_13235, Value run9_13292) { Globals& G = *now_; 
return add(Hb_13228, Value(({ double t9987 = (num(peak3_13234->v) - num(Hb_13228)); (t9987 * num(({ const Value t9984[] = {Value(({ double t9986 = (num(({ Value t9985 = top3_13235->v; add(t9985, element(run9_13292, 1.0)); })) - num(x2_13296)); (t9986 / num(element(run9_13292, 1.0))); }))}; call(G.clamp4_264, undefined, t9984, uint32_t(1)); }))); })));
}
// room9 47631
double f717(Value c2_13639, Box* REG_13156) { 
Value R6_13640 = element(REG_13156->v, get(c2_13639, NM(199), SITE(6381)));
return (truthy(get(R6_13640, NM(674), SITE(6386))) ? 1000000000.0 : ({ double t10379 = ((num((truthy(get(R6_13640, NM(366), SITE(6384))) ? Value(Jmin(num(get(R6_13640, NM(130), SITE(6382))), 4.5)) : get(R6_13640, NM(130), SITE(6383)))) / 100.0) * 0.7); (t10379 * Jmax(200.0, (num(get(c2_13639, NM(207), SITE(6385))) - 1300.0))); }));
}
// function 47634
Value w719(const Call& c) { (void)c;   Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_13642 = c[0]; 
return f693(c2_13642, TX(594), REG_13156);
}
// aboard 50655
Value f879(Value c2_14642, Value o_14643, Value q2_14644, Value T6_14645, double m3_14646) { Globals& G = *now_; 
if (truthy(({ const Value t11899 = get(o_14643, NM(172), SITE(7546)); truthy(t11899) ? t11899 : Value(!truthy(({ const Value t11897 = G.OPEN4_1658; ({ const Value t11898[] = {get(o_14643, NM(152), SITE(7547))}; invoke(t11897, NM(84), SITE(7548), t11898, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value look7_14647 = get(o_14643, NM(256), SITE(7549)); double id_14648 = double(i32(num(get(o_14643, NM(80), SITE(7550)))) | i32(0.0)); Value S44_14649 = get(q2_14644, NM(818), SITE(7551));
Value own9_14650 = ({ const Value t11900[] = {({ const Value t11901[] = {get(o_14643, NM(152), SITE(7552)), get(o_14643, NM(148), SITE(7553))}; call(G.sort_1654, undefined, t11901, uint32_t(2)); })}; call(G.rows2_1653, undefined, t11900, uint32_t(1)); });
if (truthy(own9_14650)) {
for (Walk t11902(({ const Value t11904 = ({ Arr* t11903 = array(1); spread(t11903, own9_14650); Value{t11903}; }); ({ const Value t11905[] = {Value(function(w880, "", 2, {}, 2))}; invoke(t11904, NM(78), SITE(7554), t11905, uint32_t(1)); }); })); t11902.next();) { Value p_14653 = t11902.now();
{
(void)({ const Value t11907 = p_14653; Value t11906 = get(t11907, NM(207), SITE(7555)); if (!truthy(t11906)) { t11906 = ({ const Value t11908[] = {get(p_14653, NM(817), SITE(7557)), made(SHAPE(142), {Value(1.0)})}; call(G.lines_646, undefined, t11908, uint32_t(2)); }); set(t11907, NM(207), t11906, SITE(7556)); } t11906; });
(void)({ Value t11911 = add(Value((id_14648 * 7.0)), ({ const Value t11909 = own9_14650; ({ const Value t11910[] = {p_14653}; invoke(t11909, NM(229), SITE(7558), t11910, uint32_t(1)); }); })); f878(c2_14642, T6_14645, Value(0.0), Value(0.0), t11911, look7_14647, made(SHAPE(143), {Value(0.0), p_14653, Value(m3_14646)})); });
}
}
} else {
(void)({ Value t11913; t11913 = ({ const Value t11915 = ({ Value t11914 = G.RIDE_ALONG_1657; element(t11914, get(o_14643, NM(152), SITE(7559))); }); if (t11915.none()) goto L11912; ({ const Value t11916[] = {Value(function(w881, "", 2, {Value(id_14648), c2_14642, T6_14645, look7_14647, Value(m3_14646)}, 2))}; invoke(t11915, NM(21), SITE(7560), t11916, uint32_t(1)); }); }); L11912: t11913; });
}
if (truthy(({ const Value t11918 = S44_14649; !truthy(t11918) ? t11918 : ({ const Value t11917 = get(q2_14644, NM(255), SITE(7561)); truthy(t11917) ? t11917 : Value(equal(get(o_14643, NM(152), SITE(7562)), TX(688))); }); }))) {
(void)({ Value t11919 = element(S44_14649, 0.0); Value t11920 = element(S44_14649, 1.0); f878(c2_14642, T6_14645, t11919, t11920, Value(id_14648), look7_14647, made(SHAPE(144), {Value(1.0), Value(m3_14646)})); });
}
return undefined;
}
// surf 58540
Value w1083(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15583 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value it_15596 = c.fn->held_()[3]; const Value line10_15587 = c.fn->held_()[4]; const Value w_15584 = c.fn->held_()[5];   
(void)({ const Value t14673 = c2_15583; invoke(t14673, NM(119), SITE(9411), nullptr, uint32_t(0)); });
(void)({ const Value t14674 = c2_15583; ({ const Value t14675[] = {add(x_15594, Value(0.02)), add(y_15595, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU16_1931)}; invoke(t14674, NM(324), SITE(9412), t14675, uint32_t(7)); }); });
(void)({ const Value t14676 = it_15596; set(c2_15583, NM(27), t14676, SITE(9413)); t14676; });
(void)({ const Value t14677 = c2_15583; invoke(t14677, NM(204), SITE(9414), nullptr, uint32_t(0)); });
(void)({ const Value t14678 = line10_15587; set(c2_15583, NM(289), t14678, SITE(9415)); t14678; });
(void)({ const double t14679 = (0.8 * num(w_15584)); set(c2_15583, NM(290), Value(t14679), SITE(9416)); t14679; });
(void)({ const Value t14680 = c2_15583; invoke(t14680, NM(291), SITE(9417), nullptr, uint32_t(0)); });
return undefined;
}
// limbs 59333
Value f1117(Box* c2_15675, Value nearLegs_15758, Value leg3_15734, Value lc_15765) { 
(void)({ const Value t15641 = c2_15675->v; invoke(t15641, NM(119), SITE(9967), nullptr, uint32_t(0)); });
(void)({ const Value t15642 = nearLegs_15758; ({ const Value t15643[] = {leg3_15734}; invoke(t15642, NM(21), SITE(9968), t15643, uint32_t(1)); }); });
(void)({ const Value t15644 = lc_15765; set(c2_15675->v, NM(27), t15644, SITE(9969)); t15644; });
(void)({ const Value t15645 = c2_15675->v; invoke(t15645, NM(204), SITE(9970), nullptr, uint32_t(0)); });
return undefined;
}
// function 59338
Value w1119(const Call& c) { (void)c;   Box* c2_15675 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_15943 = c.fn->held_()[1];  Value g2_15944 = c[0]; 
Value k2_15945 = c2_15675->v;
(void)(c2_15675->v = g2_15944);
(void)call(f3_15943, undefined, nullptr, uint32_t(0));
(void)(c2_15675->v = k2_15945);
return undefined;
}
// go4 60606
Value f1150(double off3_16298, double S44_16299, double up6_16300, Value going2_16269, Value f3_16286, double ph_16268) { Globals& G = *now_; 
if (!truthy(going2_16269)) {
return listed({Value((truthy(f3_16286) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_16301 = Jmod((ph_16268 + off3_16298), 1.0); double d_16302 = 0.62;
if ((p_16301 < d_16302)) {
return listed({Value((S44_16299 * (1.0 - ((2.0 * p_16301) / d_16302)))), Value(0.0)});
}
double u_16303 = ((p_16301 - d_16302) / (1.0 - d_16302)); double v_16304 = ((u_16303 * u_16303) * (3.0 - (2.0 * u_16303)));
return listed({Value((S44_16299 * ((-1.0) + (2.0 * v_16304)))), Value((up6_16300 * Jpow(num(({ const Value t17306[] = {Value((u_16303 * num(G.PI5_2011)))}; call(G.sin6_2006, undefined, t17306, uint32_t(1)); })), 1.2)))});
}
// leg3 61374
Value f1175(double i_16513, bool far8_16514, Value q2_16502, Value o_16501, Value c2_16496, Box* m3_16500, bool step5_16504, bool big4_16505) { 
const Value t18163 = listOf(element(get(q2_16502, NM(258), SITE(11513)), i_16513)); Value X_16515 = element(t18163, 0.0); Value H7_16516 = element(t18163, 1.0); Value T6_16517 = element(t18163, 2.0);
if (truthy(get(o_16501, NM(1009), SITE(11514)))) {
return undefined;
}
if (truthy(({ const Value t18164 = get(o_16501, NM(1007), SITE(11515)); !truthy(t18164) ? t18164 : Value((i_16513 < 2.0)); }))) {
{
(void)(H7_16516 = Value(({ Value t18165 = H7_16516; (num(t18165) * (1.0 - (0.42 * num(get(o_16501, NM(1007), SITE(11516)))))); })));
(void)(X_16515 = add(X_16515, Value(0.05)));
}
}
if (truthy(({ const Value t18166 = get(o_16501, NM(898), SITE(11517)); !truthy(t18166) ? t18166 : Value((i_16513 == 1.0)); }))) {
{
(void)({ const Value t18167 = c2_16496; invoke(t18167, NM(119), SITE(11518), nullptr, uint32_t(0)); });
(void)({ const Value t18168 = c2_16496; ({ const Value t18169[] = {X_16515, H7_16516}; invoke(t18168, NM(326), SITE(11519), t18169, uint32_t(2)); }); });
(void)({ const Value t18170 = c2_16496; ({ const Value t18171[] = {Value(({ Value t18172 = X_16515; (num(t18172) - (0.3 * num(H7_16516))); })), Value((num(H7_16516) * 1.08))}; invoke(t18170, NM(276), SITE(11520), t18171, uint32_t(2)); }); });
(void)({ const Value t18173 = c2_16496; ({ const Value t18174[] = {Value(({ Value t18175 = X_16515; (num(t18175) - (0.72 * num(H7_16516))); })), Value((num(H7_16516) * 0.72))}; invoke(t18173, NM(276), SITE(11521), t18174, uint32_t(2)); }); });
(void)({ const Value t18176 = get(o_16501, NM(204), SITE(11522)); set(c2_16496, NM(289), t18176, SITE(11523)); t18176; });
(void)({ const double t18177 = Jmax(num(T6_16517), (1.1 / num(m3_16500->v))); set(c2_16496, NM(290), Value(t18177), SITE(11524)); t18177; });
(void)({ const Value t18178 = c2_16496; invoke(t18178, NM(291), SITE(11525), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_16518 = (step5_16504 ? ({ Value t18179 = get(o_16501, NM(784), SITE(11526)); add(t18179, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_16513) & i32(3.0)))); }) : Value(0.0)); double sw_16519 = (step5_16504 ? ((std::sin(num(a2_16518)) * num(H7_16516)) * 0.3) : 0.0); double up6_16520 = (step5_16504 ? ((Jmax(0.0, std::cos(num(a2_16518))) * num(H7_16516)) * 0.12) : 0.0); Value kx2_16521 = ({ Value t18181 = add(X_16515, Value((sw_16519 * 0.45))); add(t18181, Value(({ double t18180 = (((i_16513 < 2.0) && less(lengthOf(get(q2_16502, NM(258), SITE(11527)), SITE(11528)), Value(2.0), 1)) ? (-0.05) : 0.02); (t18180 * num(H7_16516)); }))); });
(void)({ const Value t18182 = c2_16496; invoke(t18182, NM(119), SITE(11529), nullptr, uint32_t(0)); });
(void)({ const Value t18183 = c2_16496; ({ const Value t18184[] = {X_16515, H7_16516}; invoke(t18183, NM(326), SITE(11530), t18184, uint32_t(2)); }); });
(void)({ const Value t18185 = c2_16496; ({ const Value t18186[] = {kx2_16521, Value(((num(H7_16516) * 0.5) + up6_16520))}; invoke(t18185, NM(276), SITE(11531), t18186, uint32_t(2)); }); });
(void)({ const Value t18187 = c2_16496; ({ const Value t18188[] = {add(X_16515, Value(sw_16519)), Value((up6_16520 + 0.01))}; invoke(t18187, NM(276), SITE(11532), t18188, uint32_t(2)); }); });
(void)({ const Value t18190 = (far8_16514 ? ({ const Value t18189 = get(o_16501, NM(239), SITE(11533)); truthy(t18189) ? t18189 : get(o_16501, NM(204), SITE(11534)); }) : get(o_16501, NM(204), SITE(11535))); set(c2_16496, NM(289), t18190, SITE(11536)); t18190; });
(void)({ const double t18191 = Jmax(num(T6_16517), (1.1 / num(m3_16500->v))); set(c2_16496, NM(290), Value(t18191), SITE(11537)); t18191; });
(void)({ const Value t18192 = c2_16496; invoke(t18192, NM(291), SITE(11538), nullptr, uint32_t(0)); });
if (truthy(({ const Value t18193 = get(o_16501, NM(896), SITE(11539)); !truthy(t18193) ? t18193 : Value(big4_16505); }))) {
{
(void)({ const Value t18194 = c2_16496; invoke(t18194, NM(119), SITE(11540), nullptr, uint32_t(0)); });
(void)({ const Value t18195 = c2_16496; ({ const Value t18196[] = {add(X_16515, Value(sw_16519)), Value((up6_16520 + 0.012))}; invoke(t18195, NM(326), SITE(11541), t18196, uint32_t(2)); }); });
(void)({ const Value t18197 = c2_16496; ({ const Value t18198[] = {add(X_16515, Value(sw_16519)), Value((up6_16520 + (0.16 * num(H7_16516))))}; invoke(t18197, NM(276), SITE(11542), t18198, uint32_t(2)); }); });
(void)({ const Value t18199 = get(get(o_16501, NM(896), SITE(11543)), NM(408), SITE(11544)); set(c2_16496, NM(289), t18199, SITE(11545)); t18199; });
(void)({ const double t18200 = (Jmax(num(T6_16517), (1.1 / num(m3_16500->v))) * 1.25); set(c2_16496, NM(290), Value(t18200), SITE(11546)); t18200; });
(void)({ const Value t18201 = c2_16496; invoke(t18201, NM(291), SITE(11547), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// local 64146
Value f1341(Value P15_17476) { Globals& G = *now_; 
Value E2_17477 = listed({TX(49), TX(56)}); Value EU_17478 = listed({TX(49)}); Value AL_17479 = listed({TX(56)}); Value NV3_17480 = listed({TX(48)}); Value FL_17481 = listed({TX(47)}); Value AS2_17482 = listed({TX(527)}); Value AF_17483 = listed({TX(487)}); Value JP_17484 = listed({TX(531)}); Value MO_17485 = listed({TX(191)});
(void)({ const Value t20272[] = {TX(1117), Value(0.0), made(SHAPE(179), {listed({TX(1118), TX(624), TX(1119)}), E2_17477, TX(1120), Value(4.6), Value(9.0)}), call(G.picnic_2156, undefined, nullptr, uint32_t(0))}; call(P15_17476, undefined, t20272, uint32_t(4)); });
(void)({ const Value t20273[] = {TX(1121), Value(0.0), made(SHAPE(180), {E2_17477, listed({TX(1120), TX(638)}), Value(2.6)}), ({ const Value t20274[] = {listed({TX(53), TX(1122), TX(1123)}), listed({listed({TX(808), Value(2.0), Value(3.0), made(SHAPE(181), {TX(1078), TX(1124), Value((-30.0))})}), listed({TX(1125), Value(8.0), Value(14.0), made(SHAPE(182), {TX(1078)})}), listed({TX(1126), Value(8.0), Value(14.0), made(SHAPE(182), {TX(1127)})}), listed({TX(1125), Value(6.0), Value(10.0), made(SHAPE(182), {TX(1078)})})})}; call(G.steps_2149, undefined, t20274, uint32_t(2)); })}; call(P15_17476, undefined, t20273, uint32_t(4)); });
(void)({ const Value t20275[] = {TX(1128), Value(0.0), made(SHAPE(183), {listed({TX(49), TX(56), TX(48), TX(47), TX(527), TX(487), TX(531)}), TX(1129), TX(54), Value(3.5), Value(10.0)}), ({ const Value t20276[] = {listed({TX(1130), TX(1123)}), listed({listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(181), {TX(1131), TX(1132), Value((-22.0))})}), listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(181), {TX(1131), TX(1132), Value((-22.0))})}), listed({TX(1133), Value(2.0), Value(3.0)}), listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(181), {TX(1131), TX(1132), Value((-22.0))})})})}; call(G.steps_2149, undefined, t20276, uint32_t(2)); })}; call(P15_17476, undefined, t20275, uint32_t(4)); });
(void)({ const Value t20277[] = {TX(1134), Value(0.0), made(SHAPE(184), {listed({TX(1118), TX(624)}), E2_17477, TX(638)}), ({ const Value t20278[] = {TX(1135), listed({listed({TX(1126), Value(10.0), Value(20.0), made(SHAPE(185), {TX(1134), TX(1136)})}), listed({TX(1137), Value(1.5), Value(2.0)})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2149, undefined, t20278, uint32_t(3)); })}; call(P15_17476, undefined, t20277, uint32_t(4)); });
(void)({ const Value t20279[] = {TX(1138), Value(0.0), made(SHAPE(187), {listed({TX(1118), TX(624)}), E2_17477, TX(638), TX(54)}), ({ const Value t20280[] = {listed({TX(1139), TX(1130), TX(1123)}), listed({listed({TX(1126), Value(9.0), Value(16.0), made(SHAPE(185), {TX(1140), TX(1141)})}), listed({TX(1142), Value(1.5), Value(2.0), made(SHAPE(182), {TX(1143)})}), listed({TX(1125), Value(5.0), Value(8.0), made(SHAPE(182), {TX(1144)})})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2149, undefined, t20280, uint32_t(3)); })}; call(P15_17476, undefined, t20279, uint32_t(4)); });
(void)({ const Value t20281[] = {TX(1145), Value(1.0), made(SHAPE(180), {({ Arr* t20282 = array(2); spread(t20282, E2_17477); t20282->push(TX(47)); Value{t20282}; }), listed({TX(1120), TX(1129)}), Value(4.0)}), Value(function(w1342, "", 1, {}, 0))}; call(P15_17476, undefined, t20281, uint32_t(4)); });
(void)({ const Value t20283[] = {TX(1146), Value(1.0), made(SHAPE(180), {({ Arr* t20284 = array(2); spread(t20284, E2_17477); t20284->push(TX(487)); Value{t20284}; }), listed({TX(1120), TX(1129), TX(272)}), Value(4.0)}), Value(function(w1343, "", 1, {}, 0))}; call(P15_17476, undefined, t20283, uint32_t(4)); });
(void)({ const Value t20285[] = {TX(1147), Value(1.0), made(SHAPE(188), {({ Arr* t20286 = array(3); spread(t20286, E2_17477); t20286->push(TX(487)); t20286->push(TX(48)); Value{t20286}; }), listed({TX(1129), TX(272)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w1344, "", 1, {}, 0))}; call(P15_17476, undefined, t20285, uint32_t(4)); });
(void)({ const Value t20287[] = {TX(1148), Value(0.0), made(SHAPE(189), {E2_17477, TX(638), TX(54), Value(true)}), Value(function(w1352, "", 1, {}, 0))}; call(P15_17476, undefined, t20287, uint32_t(4)); });
(void)({ const Value t20288[] = {TX(185), Value(0.0), made(SHAPE(190), {E2_17477, TX(1149), Value(1.0), TX(1150)}), Value(function(w1353, "", 1, {}, 0))}; call(P15_17476, undefined, t20288, uint32_t(4)); });
(void)({ const Value t20289[] = {TX(1151), Value(0.0), made(SHAPE(191), {E2_17477, listed({TX(272), TX(1120), TX(1129)}), Value(1.0), Value(true)}), Value(function(w1354, "", 1, {}, 0))}; call(P15_17476, undefined, t20289, uint32_t(4)); });
(void)({ const Value t20290[] = {TX(1152), Value(0.0), made(SHAPE(192), {E2_17477, listed({TX(638), TX(1120)}), Value(3.0), Value(14.0)}), Value(function(w1359, "", 1, {}, 0))}; call(P15_17476, undefined, t20290, uint32_t(4)); });
(void)({ const Value t20291[] = {TX(1153), Value(1.0), made(SHAPE(192), {EU_17478, TX(1120), Value(4.0), Value(21.0)}), Value(function(w1360, "", 1, {}, 0))}; call(P15_17476, undefined, t20291, uint32_t(4)); });
(void)({ const Value t20292[] = {TX(1154), Value(0.0), made(SHAPE(180), {({ Arr* t20293 = array(3); spread(t20293, E2_17477); t20293->push(TX(48)); t20293->push(TX(47)); Value{t20293}; }), listed({TX(1120), TX(638)}), Value(5.5)}), Value(function(w1361, "", 1, {}, 0))}; call(P15_17476, undefined, t20292, uint32_t(4)); });
(void)({ const Value t20294[] = {TX(1155), Value(1.0), made(SHAPE(180), {({ Arr* t20295 = array(2); spread(t20295, E2_17477); t20295->push(TX(487)); Value{t20295}; }), listed({TX(1120), TX(272)}), Value(8.0)}), Value(function(w1366, "", 1, {}, 0))}; call(P15_17476, undefined, t20294, uint32_t(4)); });
(void)({ const Value t20296[] = {TX(1156), Value(0.0), made(SHAPE(193), {E2_17477, TX(1129), Value(1.0), Value(true)}), ({ const Value t20297[] = {TX(1135), listed({listed({TX(1142), Value(6.0), Value(10.0), made(SHAPE(182), {TX(1157)})}), listed({TX(1158), Value(2.0), Value(4.0)}), listed({TX(1142), Value(5.0), Value(8.0), made(SHAPE(182), {TX(1157)})}), listed({TX(1159), Value(1.5), Value(2.0), made(SHAPE(194), {TX(1159)})})})}; call(G.steps_2149, undefined, t20297, uint32_t(2)); })}; call(P15_17476, undefined, t20296, uint32_t(4)); });
(void)({ const Value t20298[] = {TX(1160), Value(0.0), made(SHAPE(195), {listed({TX(1118), TX(624), TX(1119), TX(1161)}), E2_17477, TX(638), Value(5.0), Value(true), Value(3.4), Value(function(w1369, "when", 1, {}, 2))}), ({ const Value t20299[] = {made(SHAPE(196), {made(SHAPE(197), {TX(1162), TX(1163), Value(1.0), listed({TX(1162), TX(1164)})}), TX(1165), TX(1078), TX(1135)}), TX(1125)}; call(G.stall_2152, undefined, t20299, uint32_t(2)); })}; call(P15_17476, undefined, t20298, uint32_t(4)); });
(void)({ const Value t20300[] = {TX(1166), Value(1.0), made(SHAPE(198), {({ Arr* t20301 = array(2); spread(t20301, E2_17477); t20301->push(TX(47)); Value{t20301}; }), TX(1149), Value(1.0), Value(17.0), TX(1150)}), Value(function(w1370, "", 1, {}, 0))}; call(P15_17476, undefined, t20300, uint32_t(4)); });
(void)({ const Value t20302[] = {TX(1167), Value(2.0), made(SHAPE(180), {E2_17477, listed({TX(1120), TX(638)}), Value(4.0)}), ({ const Value t20303[] = {TX(1168), made(SHAPE(199), {Value(0.8), TX(1169)})}; call(G.oddPet_2154, undefined, t20303, uint32_t(2)); })}; call(P15_17476, undefined, t20302, uint32_t(4)); });
(void)({ const Value t20304[] = {TX(1170), Value(2.0), made(SHAPE(180), {E2_17477, TX(1120), Value(4.0)}), ({ const Value t20305[] = {TX(1171), made(SHAPE(200), {Value(0.6), TX(1172), Value(1.0)})}; call(G.oddPet_2154, undefined, t20305, uint32_t(2)); })}; call(P15_17476, undefined, t20304, uint32_t(4)); });
(void)({ const Value t20306[] = {TX(1173), Value(1.0), made(SHAPE(201), {AL_17479, listed({TX(272), TX(1120)}), Value(1.0)}), ({ const Value t20307[] = {TX(910), made(SHAPE(202), {Value(function(w1376, "n", 1, {}, 2)), listed({TX(1174), TX(1175), TX(1176)}), listed({TX(1177), TX(910)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_2150, undefined, t20307, uint32_t(2)); })}; call(P15_17476, undefined, t20306, uint32_t(4)); });
(void)({ const Value t20308[] = {TX(1178), Value(1.0), made(SHAPE(203), {listed({TX(1161), TX(1179)}), AL_17479, listed({TX(1120), TX(1129), TX(638)}), Value(4.0), Value(true)}), Value(function(w1377, "", 1, {}, 0))}; call(P15_17476, undefined, t20308, uint32_t(4)); });
(void)({ const Value t20309[] = {TX(1180), Value(0.0), made(SHAPE(180), {AL_17479, listed({TX(1120), TX(1129)}), Value(4.0)}), Value(function(w1382, "", 1, {}, 0))}; call(P15_17476, undefined, t20309, uint32_t(4)); });
(void)({ const Value t20310[] = {TX(1181), Value(0.0), made(SHAPE(204), {AL_17479, listed({TX(1129), TX(638)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t20311[] = {Value(function(w1388, "", 1, {}, 2)), listed({listed({TX(1182), Value(3.0), Value(3.5)}), listed({TX(1125), Value(6.0), Value(9.0), made(SHAPE(182), {TX(1078)})}), listed({TX(1183), Value(2.0), Value(3.0), made(SHAPE(194), {TX(1184)})})}), made(SHAPE(205), {TX(1082), Value(0.0)})}; call(G.steps_2149, undefined, t20311, uint32_t(3)); })}; call(P15_17476, undefined, t20310, uint32_t(4)); });
(void)({ const Value t20312[] = {TX(1185), Value(2.0), made(SHAPE(206), {listed({TX(1161)}), AL_17479, listed({TX(1120), TX(272)}), Value(6.0)}), Value(function(w1389, "", 1, {}, 0))}; call(P15_17476, undefined, t20312, uint32_t(4)); });
(void)({ const Value t20313[] = {TX(1186), Value(2.0), made(SHAPE(206), {listed({TX(1161), TX(624)}), AL_17479, listed({TX(1120), TX(1129)}), Value(3.0)}), ({ const Value t20314[] = {Value(function(w1390, "", 1, {}, 2)), listed({listed({TX(1187), Value(0.1), Value(0.2)}), listed({TX(1188), Value(6.0), Value(9.0), made(SHAPE(207), {TX(1189), Value((-14.0))})}), listed({TX(637), Value(3.0), Value(4.0)}), listed({TX(1183), Value(2.0), Value(3.0), made(SHAPE(194), {TX(1184)})})})}; call(G.steps_2149, undefined, t20314, uint32_t(2)); })}; call(P15_17476, undefined, t20313, uint32_t(4)); });
(void)({ const Value t20315[] = {TX(1190), Value(2.0), made(SHAPE(201), {AL_17479, listed({TX(1129), TX(1120)}), Value(1.0)}), ({ const Value t20316[] = {TX(938), made(SHAPE(208), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_2150, undefined, t20316, uint32_t(2)); })}; call(P15_17476, undefined, t20315, uint32_t(4)); });
(void)({ const Value t20317[] = {TX(1191), Value(1.0), made(SHAPE(209), {E2_17477, listed({TX(272), TX(1120), TX(638)}), Value(1.0), Value(true), Value(true)}), Value(function(w1391, "", 1, {}, 0))}; call(P15_17476, undefined, t20317, uint32_t(4)); });
(void)({ const Value t20318[] = {TX(1192), Value(1.0), made(SHAPE(210), {E2_17477, listed({TX(1120), TX(638)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t20319[] = {TX(1193), made(SHAPE(211), {Value(0.25), listed({TX(1194)}), Value(4.0)})}; call(G.beastBy_2150, undefined, t20319, uint32_t(2)); })}; call(P15_17476, undefined, t20318, uint32_t(4)); });
(void)({ const Value t20320[] = {TX(1195), Value(1.0), made(SHAPE(212), {TX(1196), E2_17477, listed({TX(638), TX(1120)}), Value(6.0), Value(3.0)}), ({ const Value t20321[] = {made(SHAPE(213), {TX(53), made(SHAPE(214), {Value(2.0), TX(1197), TX(1198), ({ 0.0; undefined; })}), TX(1195), TX(1199), Value(false), TX(1195), TX(88)})}; call(G.busker_2153, undefined, t20321, uint32_t(1)); })}; call(P15_17476, undefined, t20320, uint32_t(4)); });
(void)({ const Value t20322[] = {TX(1200), Value(1.0), made(SHAPE(212), {TX(1196), NV3_17480, listed({TX(638), TX(1120)}), Value(6.5), Value(5.0)}), ({ const Value t20323[] = {made(SHAPE(215), {made(SHAPE(216), {Value(9.0), TX(1201), Value(1.0), TX(876), TX(1202), TX(1203)}), TX(1204), TX(1205), TX(1206), TX(1207), Value(1.0)})}; call(G.busker_2153, undefined, t20323, uint32_t(1)); })}; call(P15_17476, undefined, t20322, uint32_t(4)); });
(void)({ const Value t20324[] = {TX(1208), Value(2.0), made(SHAPE(212), {TX(1196), NV3_17480, listed({TX(638), TX(1120)}), Value(7.0), Value(5.0)}), Value(function(w1392, "", 1, {}, 0))}; call(P15_17476, undefined, t20324, uint32_t(4)); });
(void)({ const Value t20325[] = {TX(1209), Value(1.0), made(SHAPE(217), {TX(1196), NV3_17480, listed({TX(638), TX(1120)}), Value(4.5)}), ({ const Value t20326[] = {made(SHAPE(218), {TX(1210), made(SHAPE(182), {({ 0.0; undefined; })}), TX(1211), TX(1212), Value(false), TX(1209), Value(30.0), Value(60.0)})}; call(G.busker_2153, undefined, t20326, uint32_t(1)); })}; call(P15_17476, undefined, t20325, uint32_t(4)); });
(void)({ const Value t20327[] = {TX(1210), Value(0.0), made(SHAPE(180), {NV3_17480, listed({TX(638), TX(1120)}), Value(2.4)}), ({ const Value t20328[] = {TX(1210), listed({listed({TX(1213), Value(4.0), Value(7.0)}), listed({TX(1214), Value(8.0), Value(16.0), made(SHAPE(182), {TX(1215)})}), listed({TX(1216), Value(1.0), Value(1.5)}), listed({TX(1133), Value(3.0), Value(5.0)}), listed({TX(1217), Value(0.5), Value(0.8), made(SHAPE(219), {TX(1218), Value((-30.0)), Value(0.3)})})})}; call(G.steps_2149, undefined, t20328, uint32_t(2)); })}; call(P15_17476, undefined, t20327, uint32_t(4)); });
(void)({ const Value t20329[] = {TX(1219), Value(1.0), made(SHAPE(180), {NV3_17480, listed({TX(1120), TX(272), TX(1129)}), Value(5.0)}), Value(function(w1403, "", 1, {}, 0))}; call(P15_17476, undefined, t20329, uint32_t(4)); });
(void)({ const Value t20330[] = {TX(1220), Value(2.0), made(SHAPE(180), {NV3_17480, TX(1120), Value(6.0)}), Value(function(w1404, "", 1, {}, 0))}; call(P15_17476, undefined, t20330, uint32_t(4)); });
(void)({ const Value t20331[] = {TX(1221), Value(1.0), made(SHAPE(201), {NV3_17480, listed({TX(1120), TX(272), TX(1129)}), Value(1.0)}), ({ const Value t20332[] = {TX(1222), made(SHAPE(220), {Value(function(w1405, "n", 1, {}, 2)), listed({TX(1223)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(1224), TX(1225)})})}; call(G.beastBy_2150, undefined, t20332, uint32_t(2)); })}; call(P15_17476, undefined, t20331, uint32_t(4)); });
(void)({ const Value t20333[] = {TX(1226), Value(1.0), made(SHAPE(201), {NV3_17480, listed({TX(272), TX(1120)}), Value(1.0)}), ({ const Value t20334[] = {TX(1227), made(SHAPE(221), {Value(1.6), Value(2.0), listed({TX(1227)}), Value((-20.0))})}; call(G.beastBy_2150, undefined, t20334, uint32_t(2)); })}; call(P15_17476, undefined, t20333, uint32_t(4)); });
(void)({ const Value t20335[] = {TX(1228), Value(1.0), made(SHAPE(201), {NV3_17480, listed({TX(1129), TX(1120), TX(272)}), Value(1.0)}), ({ const Value t20336[] = {TX(1228), made(SHAPE(222), {Value(3.4), Value(2.0)})}; call(G.beastBy_2150, undefined, t20336, uint32_t(2)); })}; call(P15_17476, undefined, t20335, uint32_t(4)); });
(void)({ const Value t20337[] = {TX(1229), Value(2.0), made(SHAPE(192), {NV3_17480, listed({TX(1120), TX(1129)}), Value(4.0), Value(16.0)}), Value(function(w1406, "", 1, {}, 0))}; call(P15_17476, undefined, t20337, uint32_t(4)); });
(void)({ const Value t20338[] = {TX(1230), Value(0.0), made(SHAPE(223), {NV3_17480, listed({TX(1129), TX(638)}), Value(function(w1407, "when", 1, {}, 2))}), ({ const Value t20339[] = {TX(1135), listed({listed({TX(278), Value(3.0), Value(5.0)}), listed({TX(1142), Value(2.0), Value(3.0), made(SHAPE(182), {TX(1231)})}), listed({TX(1159), Value(1.5), Value(2.0), made(SHAPE(194), {TX(1159)})}), listed({TX(1137), Value(2.0), Value(3.0)})})}; call(G.steps_2149, undefined, t20339, uint32_t(2)); })}; call(P15_17476, undefined, t20338, uint32_t(4)); });
(void)({ const Value t20340[] = {TX(1232), Value(0.0), made(SHAPE(224), {NV3_17480, TX(638), TX(54)}), ({ const Value t20341[] = {listed({TX(1139), TX(1210), TX(1123)}), listed({listed({TX(1126), Value(8.0), Value(14.0), made(SHAPE(185), {TX(1140), TX(1233)})}), listed({TX(1125), Value(5.0), Value(9.0), made(SHAPE(225), {TX(1144), TX(1234)})})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2149, undefined, t20341, uint32_t(3)); })}; call(P15_17476, undefined, t20340, uint32_t(4)); });
(void)({ const Value t20342[] = {TX(1235), Value(0.0), made(SHAPE(180), {({ Arr* t20343 = array(2); spread(t20343, NV3_17480); t20343->push(TX(47)); Value{t20343}; }), TX(1129), Value(4.0)}), Value(function(w1408, "", 1, {}, 0))}; call(P15_17476, undefined, t20342, uint32_t(4)); });
(void)({ const Value t20344[] = {TX(1236), Value(2.0), made(SHAPE(180), {NV3_17480, listed({TX(638), TX(1120)}), Value(3.4)}), Value(function(w1412, "", 1, {}, 0))}; call(P15_17476, undefined, t20344, uint32_t(4)); });
(void)({ const Value t20345[] = {TX(1237), Value(1.0), made(SHAPE(180), {NV3_17480, listed({TX(1120), TX(272)}), Value(3.0)}), ({ const Value t20346[] = {Value(function(w1416, "", 1, {}, 2)), listed({listed({TX(1238), Value(2.0), Value(3.0)}), listed({TX(1239), Value(6.0), Value(10.0), made(SHAPE(182), {TX(88)})}), listed({TX(286), Value(1.5), Value(2.0)}), listed({TX(1240), Value(2.0), Value(3.0), made(SHAPE(219), {TX(1189), Value((-14.0)), Value(0.4)})}), listed({TX(1241), Value(2.0), Value(3.0)})})}; call(G.steps_2149, undefined, t20346, uint32_t(2)); })}; call(P15_17476, undefined, t20345, uint32_t(4)); });
(void)({ const Value t20347[] = {TX(1242), Value(2.0), made(SHAPE(180), {NV3_17480, TX(638), Value(5.0)}), Value(function(w1417, "", 1, {}, 0))}; call(P15_17476, undefined, t20347, uint32_t(4)); });
(void)({ const Value t20348[] = {TX(1243), Value(1.0), made(SHAPE(226), {({ Arr* t20349 = array(4); spread(t20349, FL_17481); t20349->push(TX(48)); t20349->push(TX(527)); t20349->push(TX(487)); Value{t20349}; }), listed({TX(1129), TX(638), TX(1120)}), Value(24.0), Value(3.0)}), Value(function(w1422, "", 1, {}, 0))}; call(P15_17476, undefined, t20348, uint32_t(4)); });
(void)({ const Value t20350[] = {TX(1244), Value(0.0), made(SHAPE(227), {FL_17481, listed({TX(638), TX(1129)}), Value(18.0)}), ({ const Value t20351[] = {Value(function(w1423, "", 1, {}, 2)), listed({listed({TX(1125), Value(7.0), Value(12.0), made(SHAPE(185), {TX(1078), TX(1245)})}), listed({TX(1246), Value(3.0), Value(5.0)}), listed({TX(636), Value(5.0), Value(9.0), made(SHAPE(182), {TX(636)})})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2149, undefined, t20351, uint32_t(3)); })}; call(P15_17476, undefined, t20350, uint32_t(4)); });
(void)({ const Value t20352[] = {TX(1247), Value(1.0), made(SHAPE(192), {FL_17481, listed({TX(1120), TX(272)}), Value(7.0), Value(12.0)}), Value(function(w1424, "", 1, {}, 0))}; call(P15_17476, undefined, t20352, uint32_t(4)); });
(void)({ const Value t20353[] = {TX(1248), Value(1.0), made(SHAPE(201), {FL_17481, listed({TX(1120), TX(272), TX(1129)}), Value(1.0)}), ({ const Value t20354[] = {TX(1248), made(SHAPE(228), {Value(function(w1425, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_2150, undefined, t20354, uint32_t(2)); })}; call(P15_17476, undefined, t20353, uint32_t(4)); });
(void)({ const Value t20355[] = {TX(1249), Value(1.0), made(SHAPE(192), {({ Arr* t20356 = array(2); spread(t20356, FL_17481); t20356->push(TX(49)); Value{t20356}; }), listed({TX(638), TX(1129)}), Value(4.0), Value(8.0)}), Value(function(w1426, "", 1, {}, 0))}; call(P15_17476, undefined, t20355, uint32_t(4)); });
(void)({ const Value t20357[] = {TX(1250), Value(1.0), made(SHAPE(229), {FL_17481, TX(1129), Value(1.0), TX(54)}), ({ const Value t20358[] = {TX(1251), made(SHAPE(230), {Value(1.0)})}; call(G.roofBird_2151, undefined, t20358, uint32_t(2)); })}; call(P15_17476, undefined, t20357, uint32_t(4)); });
(void)({ const Value t20359[] = {TX(1252), Value(0.0), made(SHAPE(231), {({ Arr* t20360 = array(2); spread(t20360, FL_17481); t20360->push(TX(49)); Value{t20360}; }), TX(1129), Value(1.0), TX(54), Value(true)}), Value(function(w1427, "", 1, {}, 0))}; call(P15_17476, undefined, t20359, uint32_t(4)); });
(void)({ const Value t20361[] = {TX(1055), Value(1.0), made(SHAPE(232), {({ Arr* t20362 = array(2); spread(t20362, FL_17481); t20362->push(TX(527)); Value{t20362}; }), listed({TX(638), TX(1120), TX(1129)}), Value(1.0), Value(16.0)}), ({ const Value t20363[] = {TX(1055), made(SHAPE(222), {Value(0.5), Value(5.0)})}; call(G.beastBy_2150, undefined, t20363, uint32_t(2)); })}; call(P15_17476, undefined, t20361, uint32_t(4)); });
(void)({ const Value t20364[] = {TX(1253), Value(0.0), made(SHAPE(191), {FL_17481, listed({TX(1120), TX(1129), TX(272)}), Value(1.0), Value(true)}), ({ const Value t20365[] = {TX(1019), made(SHAPE(228), {Value(function(w1428, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_2150, undefined, t20365, uint32_t(2)); })}; call(P15_17476, undefined, t20364, uint32_t(4)); });
(void)({ const Value t20366[] = {TX(1254), Value(1.0), made(SHAPE(233), {TX(1196), listed({TX(1255)}), FL_17481, listed({TX(638), TX(1120)}), Value(6.0), Value(14.0)}), ({ const Value t20367[] = {made(SHAPE(234), {TX(1123), made(SHAPE(235), {Value(2.0), TX(1256), TX(1257), Value(1.0), ({ 0.0; undefined; })}), TX(1258), TX(1109), TX(1254), TX(1259)})}; call(G.busker_2153, undefined, t20367, uint32_t(1)); })}; call(P15_17476, undefined, t20366, uint32_t(4)); });
(void)({ const Value t20368[] = {TX(1260), Value(1.0), made(SHAPE(212), {TX(1196), FL_17481, listed({TX(638), TX(1120)}), Value(5.5), Value(16.0)}), ({ const Value t20369[] = {made(SHAPE(234), {TX(1169), made(SHAPE(236), {TX(1261), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(1204), TX(1205), TX(1260), TX(88)})}; call(G.busker_2153, undefined, t20369, uint32_t(1)); })}; call(P15_17476, undefined, t20368, uint32_t(4)); });
(void)({ const Value t20370[] = {TX(1262), Value(0.0), made(SHAPE(192), {FL_17481, listed({TX(1129), TX(638)}), Value(3.0), Value(17.0)}), ({ const Value t20371[] = {Value(function(w1429, "", 1, {}, 2)), listed({listed({TX(1125), Value(6.0), Value(9.0), made(SHAPE(182), {TX(1263)})}), listed({TX(1264), Value(3.0), Value(5.0)}), listed({TX(1265), Value(1.5), Value(2.0)})}), made(SHAPE(205), {TX(1266), Value(0.0)})}; call(G.steps_2149, undefined, t20371, uint32_t(3)); })}; call(P15_17476, undefined, t20370, uint32_t(4)); });
(void)({ const Value t20372[] = {TX(1267), Value(0.0), made(SHAPE(237), {({ Arr* t20373 = array(3); spread(t20373, FL_17481); t20373->push(TX(48)); t20373->push(TX(49)); Value{t20373}; }), listed({TX(1129), TX(638)}), Value(3.0), Value(1.0)}), Value(function(w1430, "", 1, {}, 0))}; call(P15_17476, undefined, t20372, uint32_t(4)); });
(void)({ const Value t20374[] = {TX(1268), Value(0.0), made(SHAPE(192), {FL_17481, listed({TX(638), TX(1120)}), Value(4.0), Value(14.0)}), Value(function(w1432, "", 1, {}, 0))}; call(P15_17476, undefined, t20374, uint32_t(4)); });
(void)({ const Value t20375[] = {TX(1269), Value(1.0), made(SHAPE(192), {FL_17481, TX(1120), Value(5.0), Value(14.0)}), Value(function(w1440, "", 1, {}, 0))}; call(P15_17476, undefined, t20375, uint32_t(4)); });
(void)({ const Value t20376[] = {TX(1270), Value(0.0), made(SHAPE(192), {FL_17481, listed({TX(1129), TX(1120)}), Value(3.0), Value(22.0)}), Value(function(w1441, "", 1, {}, 0))}; call(P15_17476, undefined, t20376, uint32_t(4)); });
(void)({ const Value t20377[] = {TX(1271), Value(2.0), made(SHAPE(180), {FL_17481, listed({TX(638), TX(1129)}), Value(3.0)}), Value(function(w1442, "", 1, {}, 0))}; call(P15_17476, undefined, t20377, uint32_t(4)); });
(void)({ const Value t20378[] = {TX(1272), Value(1.0), made(SHAPE(192), {({ Arr* t20379 = array(3); spread(t20379, FL_17481); t20379->push(TX(48)); t20379->push(TX(487)); Value{t20379}; }), listed({TX(1129), TX(1120)}), Value(5.0), Value(14.0)}), Value(function(w1443, "", 1, {}, 0))}; call(P15_17476, undefined, t20378, uint32_t(4)); });
(void)({ const Value t20380[] = {TX(1273), Value(0.0), made(SHAPE(180), {FL_17481, TX(1129), Value(3.0)}), ({ const Value t20381[] = {Value(function(w1446, "", 1, {}, 2)), listed({listed({TX(929), Value(1.6), Value(2.0)}), listed({TX(635), Value(4.0), Value(6.0)}), listed({TX(1240), Value(1.0), Value(1.5), made(SHAPE(238), {Value(0.3)})}), listed({TX(1125), Value(5.0), Value(8.0), made(SHAPE(182), {TX(1144)})})}), made(SHAPE(205), {TX(82), Value(0.0)})}; call(G.steps_2149, undefined, t20381, uint32_t(3)); })}; call(P15_17476, undefined, t20380, uint32_t(4)); });
(void)({ const Value t20382[] = {TX(1274), Value(0.0), made(SHAPE(239), {FL_17481, TX(638), TX(1275), Value(3.0)}), Value(function(w1447, "", 1, {}, 0))}; call(P15_17476, undefined, t20382, uint32_t(4)); });
(void)({ const Value t20383[] = {TX(1276), Value(0.0), made(SHAPE(203), {listed({TX(1277), TX(1278), TX(1279), TX(1280)}), AS2_17482, TX(638), Value(5.0), Value(true)}), ({ const Value t20384[] = {made(SHAPE(240), {made(SHAPE(241), {TX(1281), Value(1.0), TX(1276), listed({TX(1282), TX(891), TX(869)})}), TX(1283), TX(1284)})}; call(G.stall_2152, undefined, t20384, uint32_t(1)); })}; call(P15_17476, undefined, t20383, uint32_t(4)); });
(void)({ const Value t20385[] = {TX(1285), Value(0.0), made(SHAPE(206), {listed({TX(1277), TX(1278), TX(1279)}), AS2_17482, listed({TX(638), TX(1129)}), Value(5.0)}), ({ const Value t20386[] = {made(SHAPE(242), {made(SHAPE(243), {TX(1286), TX(1285), listed({TX(1287), TX(1288), TX(869), TX(1289)})}), TX(1122), TX(1290)})}; call(G.stall_2152, undefined, t20386, uint32_t(1)); })}; call(P15_17476, undefined, t20385, uint32_t(4)); });
(void)({ const Value t20387[] = {TX(1291), Value(0.0), made(SHAPE(179), {listed({TX(1277), TX(1278)}), AS2_17482, TX(638), Value(5.0), Value(18.0)}), ({ const Value t20388[] = {made(SHAPE(244), {made(SHAPE(243), {TX(1292), TX(1293), listed({TX(1294), TX(1295)})}), TX(1169), Value(function(w1448, "guest", 1, {}, 2)), TX(1078)}), TX(1125)}; call(G.stall_2152, undefined, t20388, uint32_t(2)); })}; call(P15_17476, undefined, t20387, uint32_t(4)); });
(void)({ const Value t20389[] = {TX(1296), Value(0.0), made(SHAPE(203), {listed({TX(1297), TX(1280), TX(1298), TX(1299), TX(1300), TX(1301)}), ({ Arr* t20390 = array(2); spread(t20390, AS2_17482); spread(t20390, AF_17483); Value{t20390}; }), TX(638), Value(5.0), Value(true)}), ({ const Value t20391[] = {made(SHAPE(242), {made(SHAPE(241), {TX(657), Value(1.0), TX(1293), listed({TX(812), TX(1302), TX(1303)})}), TX(1123), TX(1078)}), TX(1125)}; call(G.stall_2152, undefined, t20391, uint32_t(2)); })}; call(P15_17476, undefined, t20389, uint32_t(4)); });
(void)({ const Value t20392[] = {TX(1304), Value(1.0), made(SHAPE(245), {listed({TX(1278), TX(1279), TX(1280)}), AS2_17482, listed({TX(1129), TX(638), TX(272)}), Value(5.0), Value(1.0), Value(function(w1449, "when", 1, {}, 2))}), Value(function(w1450, "", 1, {}, 0))}; call(P15_17476, undefined, t20392, uint32_t(4)); });
(void)({ const Value t20393[] = {TX(1305), Value(1.0), made(SHAPE(206), {listed({TX(1277), TX(1278), TX(1279), TX(1298)}), AS2_17482, TX(1129), Value(4.0)}), Value(function(w1456, "", 1, {}, 0))}; call(P15_17476, undefined, t20393, uint32_t(4)); });
(void)({ const Value t20394[] = {TX(1306), Value(1.0), made(SHAPE(206), {listed({TX(1277), TX(1278)}), AS2_17482, listed({TX(638), TX(1120)}), Value(5.0)}), Value(function(w1461, "", 1, {}, 0))}; call(P15_17476, undefined, t20394, uint32_t(4)); });
(void)({ const Value t20395[] = {TX(1307), Value(0.0), made(SHAPE(206), {listed({TX(1277)}), AS2_17482, listed({TX(1120), TX(272)}), Value(5.0)}), Value(function(w1466, "", 1, {}, 0))}; call(P15_17476, undefined, t20395, uint32_t(4)); });
(void)({ const Value t20396[] = {TX(1308), Value(1.0), made(SHAPE(206), {listed({TX(1278), TX(1297), TX(1298)}), AS2_17482, listed({TX(638), TX(1129)}), Value(5.0)}), Value(function(w1471, "", 1, {}, 0))}; call(P15_17476, undefined, t20396, uint32_t(4)); });
(void)({ const Value t20397[] = {TX(1309), Value(0.0), made(SHAPE(191), {AS2_17482, listed({TX(1129), TX(638), TX(1120)}), Value(1.0), Value(true)}), Value(function(w1473, "", 1, {}, 0))}; call(P15_17476, undefined, t20397, uint32_t(4)); });
(void)({ const Value t20398[] = {TX(1310), Value(0.0), made(SHAPE(180), {AS2_17482, listed({TX(638)}), Value(3.0)}), Value(function(w1479, "", 1, {}, 0))}; call(P15_17476, undefined, t20398, uint32_t(4)); });
(void)({ const Value t20399[] = {TX(1311), Value(1.0), made(SHAPE(206), {listed({TX(1278), TX(1280), TX(1279)}), AS2_17482, listed({TX(1120), TX(272)}), Value(5.0)}), Value(function(w1480, "", 1, {}, 0))}; call(P15_17476, undefined, t20399, uint32_t(4)); });
(void)({ const Value t20400[] = {TX(1312), Value(1.0), made(SHAPE(246), {TX(1196), listed({TX(1277), TX(1297)}), AS2_17482, listed({TX(638), TX(1120)}), Value(5.0)}), ({ const Value t20401[] = {made(SHAPE(234), {TX(53), made(SHAPE(247), {Value(4.0), TX(1201), ({ 0.0; undefined; })}), TX(1313), TX(1212), TX(1312), TX(1259)})}; call(G.busker_2153, undefined, t20401, uint32_t(1)); })}; call(P15_17476, undefined, t20400, uint32_t(4)); });
(void)({ const Value t20402[] = {TX(1314), Value(2.0), made(SHAPE(246), {TX(1196), listed({TX(1298)}), AS2_17482, listed({TX(638), TX(1120)}), Value(6.0)}), ({ const Value t20403[] = {made(SHAPE(234), {TX(1123), made(SHAPE(248), {TX(876), TX(1315), ({ 0.0; undefined; })}), TX(1316), TX(1109), TX(1314), TX(1259)})}; call(G.busker_2153, undefined, t20403, uint32_t(1)); })}; call(P15_17476, undefined, t20402, uint32_t(4)); });
(void)({ const Value t20404[] = {TX(1317), Value(0.0), made(SHAPE(203), {listed({TX(1277), TX(1278), TX(1279), TX(1298)}), AS2_17482, listed({TX(638), TX(1120)}), Value(3.0), Value(true)}), ({ const Value t20405[] = {Value(function(w1481, "", 1, {}, 2)), listed({listed({TX(636), Value(6.0), Value(10.0), made(SHAPE(182), {TX(636)})}), listed({TX(1125), Value(6.0), Value(9.0), made(SHAPE(182), {TX(1078)})}), listed({TX(1182), Value(3.0), Value(3.5)})})}; call(G.steps_2149, undefined, t20405, uint32_t(2)); })}; call(P15_17476, undefined, t20404, uint32_t(4)); });
(void)({ const Value t20406[] = {TX(1318), Value(2.0), made(SHAPE(206), {listed({TX(1277)}), AS2_17482, listed({TX(1129), TX(1120), TX(272)}), Value(7.0)}), Value(function(w1482, "", 1, {}, 0))}; call(P15_17476, undefined, t20406, uint32_t(4)); });
(void)({ const Value t20407[] = {TX(1319), Value(0.0), made(SHAPE(206), {listed({TX(1277), TX(1278)}), AS2_17482, listed({TX(638), TX(1129)}), Value(3.0)}), Value(function(w1488, "", 1, {}, 0))}; call(P15_17476, undefined, t20407, uint32_t(4)); });
(void)({ const Value t20408[] = {TX(1320), Value(1.0), made(SHAPE(246), {TX(1196), listed({TX(1301)}), AF_17483, listed({TX(638), TX(1120)}), Value(6.0)}), ({ const Value t20409[] = {made(SHAPE(234), {TX(1123), made(SHAPE(249), {TX(1164), TX(1321)}), TX(1109), TX(1109), TX(1320), TX(1259)})}; call(G.busker_2153, undefined, t20409, uint32_t(1)); })}; call(P15_17476, undefined, t20408, uint32_t(4)); });
(void)({ const Value t20410[] = {TX(1322), Value(1.0), made(SHAPE(246), {TX(1196), listed({TX(1323), TX(1300)}), AF_17483, listed({TX(638), TX(1120)}), Value(5.0)}), ({ const Value t20411[] = {made(SHAPE(250), {TX(53), made(SHAPE(182), {({ 0.0; undefined; })}), TX(178), TX(1324), TX(1322), Value((-15.0))})}; call(G.busker_2153, undefined, t20411, uint32_t(1)); })}; call(P15_17476, undefined, t20410, uint32_t(4)); });
(void)({ const Value t20412[] = {TX(1325), Value(2.0), made(SHAPE(246), {TX(1196), listed({TX(1323)}), AF_17483, listed({TX(638), TX(1120)}), Value(7.0)}), Value(function(w1489, "", 1, {}, 0))}; call(P15_17476, undefined, t20412, uint32_t(4)); });
(void)({ const Value t20413[] = {TX(1326), Value(0.0), made(SHAPE(251), {listed({TX(1300), TX(1327), TX(1323), TX(1301)}), AF_17483, listed({TX(1129), TX(272), TX(638)}), Value(1.0), Value(true)}), Value(function(w1495, "", 1, {}, 0))}; call(P15_17476, undefined, t20413, uint32_t(4)); });
(void)({ const Value t20414[] = {TX(1328), Value(0.0), made(SHAPE(180), {AF_17483, listed({TX(638), TX(1129)}), Value(5.0)}), Value(function(w1496, "", 1, {}, 0))}; call(P15_17476, undefined, t20414, uint32_t(4)); });
(void)({ const Value t20415[] = {TX(1329), Value(0.0), made(SHAPE(251), {listed({TX(1300), TX(1323), TX(1330), TX(1301)}), AF_17483, listed({TX(1129), TX(1120), TX(272)}), Value(1.0), Value(true)}), ({ const Value t20416[] = {TX(1331), made(SHAPE(252), {Value(function(w1498, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(1331)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_2150, undefined, t20416, uint32_t(2)); })}; call(P15_17476, undefined, t20415, uint32_t(4)); });
(void)({ const Value t20417[] = {TX(1332), Value(1.0), made(SHAPE(253), {listed({TX(1300), TX(1323), TX(1330)}), AF_17483, listed({TX(1120), TX(272), TX(1129)}), Value(1.0)}), ({ const Value t20418[] = {TX(1333), made(SHAPE(254), {Value(function(w1499, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(1334)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_2150, undefined, t20418, uint32_t(2)); })}; call(P15_17476, undefined, t20417, uint32_t(4)); });
(void)({ const Value t20419[] = {TX(1335), Value(1.0), made(SHAPE(253), {listed({TX(1300), TX(1323), TX(1330)}), AF_17483, listed({TX(272), TX(1120), TX(1129)}), Value(1.0)}), Value(function(w1500, "", 1, {}, 0))}; call(P15_17476, undefined, t20419, uint32_t(4)); });
(void)({ const Value t20420[] = {TX(1336), Value(1.0), made(SHAPE(255), {listed({TX(1300), TX(1323), TX(1330)}), AF_17483, TX(1129), Value(1.0), TX(54)}), ({ const Value t20421[] = {TX(1337), made(SHAPE(194), {listed({TX(1338)})})}; call(G.roofBird_2151, undefined, t20421, uint32_t(2)); })}; call(P15_17476, undefined, t20420, uint32_t(4)); });
(void)({ const Value t20422[] = {TX(1339), Value(1.0), made(SHAPE(256), {listed({TX(1300)}), AF_17483, TX(1129), Value(1.0), TX(54), Value(true)}), ({ const Value t20423[] = {TX(1340), made(SHAPE(230), {Value(1.0)})}; call(G.roofBird_2151, undefined, t20423, uint32_t(2)); })}; call(P15_17476, undefined, t20422, uint32_t(4)); });
(void)({ const Value t20424[] = {TX(1341), Value(1.0), made(SHAPE(255), {listed({TX(1300), TX(1323), TX(1330), TX(1301), TX(623)}), ({ Arr* t20425 = array(2); spread(t20425, AF_17483); t20425->push(TX(48)); Value{t20425}; }), TX(1129), Value(1.0), TX(54)}), ({ const Value t20426[] = {TX(1342), made(SHAPE(230), {Value(1.0)})}; call(G.roofBird_2151, undefined, t20426, uint32_t(2)); })}; call(P15_17476, undefined, t20424, uint32_t(4)); });
(void)({ const Value t20427[] = {TX(1343), Value(1.0), made(SHAPE(253), {listed({TX(1323), TX(1330)}), AF_17483, listed({TX(1120), TX(272)}), Value(1.0)}), ({ const Value t20428[] = {TX(1344), made(SHAPE(257), {Value(function(w1502, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_2150, undefined, t20428, uint32_t(2)); })}; call(P15_17476, undefined, t20427, uint32_t(4)); });
(void)({ const Value t20429[] = {TX(688), Value(0.0), made(SHAPE(206), {listed({TX(1300), TX(1323), TX(1330)}), AF_17483, listed({TX(1129), TX(638)}), Value(5.0)}), Value(function(w1503, "", 1, {}, 0))}; call(P15_17476, undefined, t20429, uint32_t(4)); });
(void)({ const Value t20430[] = {TX(1345), Value(0.0), made(SHAPE(258), {AF_17483, TX(1129), Value(3.0), Value(true)}), ({ const Value t20431[] = {listed({TX(1123), TX(1130), TX(1346)}), listed({listed({TX(117), Value(4.0), Value(7.0)}), listed({TX(1142), Value(2.0), Value(3.0)}), listed({TX(117), Value(4.0), Value(6.0)}), listed({TX(1133), Value(2.0), Value(3.0)})}), made(SHAPE(182), {TX(1347)})}; call(G.steps_2149, undefined, t20431, uint32_t(3)); })}; call(P15_17476, undefined, t20430, uint32_t(4)); });
(void)({ const Value t20432[] = {TX(1348), Value(1.0), made(SHAPE(259), {listed({TX(1300), TX(1327), TX(1323)}), AF_17483, TX(1149), Value(1.0), TX(1150)}), Value(function(w1509, "", 1, {}, 0))}; call(P15_17476, undefined, t20432, uint32_t(4)); });
(void)({ const Value t20433[] = {TX(1349), Value(1.0), made(SHAPE(180), {({ Arr* t20434 = array(2); spread(t20434, AF_17483); t20434->push(TX(527)); Value{t20434}; }), TX(638), Value(3.0)}), Value(function(w1513, "", 1, {}, 0))}; call(P15_17476, undefined, t20433, uint32_t(4)); });
Value moonhop_17486 = Value(function(w1514, "moonhop", 3, {}, 0));
Value CREW_17487 = made(SHAPE(260), {TX(1350), TX(1351), Value(1.0), TX(1352), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_17488 = listed({TX(1353), TX(1354), TX(1355), TX(1356), TX(1357)});
(void)({ const Value t20435[] = {TX(1358), Value(0.0), made(SHAPE(261), {JP_17484, TX(1129), TX(54), Value(3.4), Value(true)}), Value(function(w1515, "", 1, {CREW_17487}, 0))}; call(P15_17476, undefined, t20435, uint32_t(4)); });
(void)({ const Value t20436[] = {TX(1359), Value(0.0), made(SHAPE(261), {JP_17484, listed({TX(1129), TX(638)}), TX(54), Value(3.4), Value(true)}), Value(function(w1516, "", 1, {CREW_17487}, 0))}; call(P15_17476, undefined, t20436, uint32_t(4)); });
(void)({ const Value t20437[] = {TX(1360), Value(0.0), made(SHAPE(262), {JP_17484, TX(638), Value(true), Value(1.0)}), Value(function(w1517, "", 1, {}, 0))}; call(P15_17476, undefined, t20437, uint32_t(4)); });
(void)({ const Value t20438[] = {TX(1361), Value(1.0), made(SHAPE(180), {JP_17484, listed({TX(638), TX(1129)}), Value(3.0)}), Value(function(w1518, "", 1, {}, 0))}; call(P15_17476, undefined, t20438, uint32_t(4)); });
(void)({ const Value t20439[] = {TX(1362), Value(1.0), made(SHAPE(263), {Value(false), JP_17484, listed({TX(1129), TX(1120), TX(272)}), Value(4.6)}), Value(function(w1519, "", 1, {}, 0))}; call(P15_17476, undefined, t20439, uint32_t(4)); });
(void)({ const Value t20440[] = {TX(1363), Value(1.0), made(SHAPE(192), {JP_17484, TX(638), Value(3.0), Value(8.0)}), Value(function(w1525, "", 1, {KIMONO_17488}, 0))}; call(P15_17476, undefined, t20440, uint32_t(4)); });
(void)({ const Value t20441[] = {TX(1364), Value(0.0), made(SHAPE(264), {JP_17484, TX(638), Value(3.4), Value(false)}), Value(function(w1527, "", 1, {}, 0))}; call(P15_17476, undefined, t20441, uint32_t(4)); });
(void)({ const Value t20442[] = {TX(1365), Value(1.0), made(SHAPE(258), {JP_17484, listed({TX(638), TX(272)}), Value(2.4), Value(true)}), Value(function(w1532, "", 1, {}, 0))}; call(P15_17476, undefined, t20442, uint32_t(4)); });
(void)({ const Value t20443[] = {TX(1366), Value(0.0), made(SHAPE(258), {JP_17484, listed({TX(638), TX(1129)}), Value(3.0), Value(true)}), ({ const Value t20444[] = {listed({TX(1130), TX(1122), TX(1367)}), listed({listed({TX(588), Value(9.0), Value(15.0), made(SHAPE(181), {TX(1081), TX(588), Value((-25.0))})}), listed({TX(117), Value(2.0), Value(3.0)}), listed({TX(588), Value(6.0), Value(10.0), made(SHAPE(181), {TX(1081), TX(588), Value((-26.0))})}), listed({TX(1368), Value(1.7), Value(1.7)})}), made(SHAPE(265), {TX(78), TX(78)})}; call(G.steps_2149, undefined, t20444, uint32_t(3)); })}; call(P15_17476, undefined, t20443, uint32_t(4)); });
(void)({ const Value t20445[] = {TX(1369), Value(0.0), made(SHAPE(201), {JP_17484, listed({TX(638), TX(1120), TX(272)}), Value(1.0)}), ({ const Value t20446[] = {TX(1370), made(SHAPE(222), {Value(0.6), Value(7.0)})}; call(G.beastBy_2150, undefined, t20446, uint32_t(2)); })}; call(P15_17476, undefined, t20445, uint32_t(4)); });
(void)({ const Value t20447[] = {TX(1371), Value(0.0), made(SHAPE(266), {JP_17484, listed({TX(638), TX(272)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t20448[] = {listed({TX(1139), TX(1372), TX(1130), TX(1169)}), listed({listed({TX(1126), Value(14.0), Value(24.0), made(SHAPE(181), {TX(1283), TX(1373), Value((-24.0))})}), listed({TX(637), Value(2.0), Value(3.0)}), listed({TX(1125), Value(3.0), Value(5.0), made(SHAPE(182), {TX(1078)})})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2149, undefined, t20448, uint32_t(3)); })}; call(P15_17476, undefined, t20447, uint32_t(4)); });
(void)({ const Value t20449[] = {TX(1374), Value(0.0), made(SHAPE(267), {JP_17484, listed({TX(1120), TX(272), TX(1129)}), TX(55), Value(3.4), Value(false)}), Value(function(w1533, "", 1, {}, 0))}; call(P15_17476, undefined, t20449, uint32_t(4)); });
(void)({ const Value t20450[] = {TX(1375), Value(0.0), made(SHAPE(268), {MO_17485, listed({TX(1129), TX(1120), TX(638)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1534, "", 1, {moonhop_17486}, 0))}; call(P15_17476, undefined, t20450, uint32_t(4)); });
(void)({ const Value t20451[] = {TX(1376), Value(1.0), made(SHAPE(269), {MO_17485, TX(1120), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1535, "", 1, {}, 0))}; call(P15_17476, undefined, t20451, uint32_t(4)); });
(void)({ const Value t20452[] = {TX(1377), Value(1.0), made(SHAPE(269), {MO_17485, TX(1120), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1536, "", 1, {}, 0))}; call(P15_17476, undefined, t20452, uint32_t(4)); });
(void)({ const Value t20453[] = {TX(1378), Value(0.0), made(SHAPE(269), {MO_17485, listed({TX(1120), TX(1129), TX(272)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t20454[] = {TX(1123), listed({listed({TX(1239), Value(4.0), Value(7.0)}), listed({TX(1379), Value(4.0), Value(6.0), made(SHAPE(182), {TX(178)})}), listed({TX(1380), Value(4.0), Value(6.0), made(SHAPE(182), {TX(1143)})}), listed({TX(929), Value(2.0), Value(3.0)})}), made(SHAPE(270), {made(SHAPE(271), {Value(0.8)})})}; call(G.steps_2149, undefined, t20454, uint32_t(3)); })}; call(P15_17476, undefined, t20453, uint32_t(4)); });
(void)({ const Value t20455[] = {TX(1381), Value(0.0), made(SHAPE(269), {MO_17485, listed({TX(638), TX(1129)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1537, "", 1, {}, 0))}; call(P15_17476, undefined, t20455, uint32_t(4)); });
return undefined;
}
// function 64558
Value w1411(const Call& c) { (void)c;     Value a2_17637 = c[0]; 
return ({ const Value t21335 = a2_17637; ({ const Value t21336[] = {Value(1.0)}; invoke(t21335, NM(143), SITE(13484), t21336, uint32_t(1)); }); });
}
// function 64582
Value w1419(const Call& c) { (void)c;     Value b_17651 = c[0]; 
return Value(({ const double t21426 = (-1.0); set(b_17651, NM(370), Value(t21426), SITE(13535)); t21426; }));
}
// function 65099
Value w1504(const Call& c) { (void)c;     Value S45_17826 = c[0]; 
return ({ Obj* t22521 = object(6); copyInto(t22521, ({ const Value t22522 = S45_17826; ({ const Value t22523[] = {({ const Value t22524 = S45_17826; ({ const Value t22525[] = {TX(1123), TX(1346), TX(53), TX(1122)}; invoke(t22524, NM(1137), SITE(14327), t22525, uint32_t(4)); }); })}; invoke(t22522, NM(425), SITE(14328), t22523, uint32_t(1)); }); })); t22521->put(NM(297), Value(2.0)); t22521->put(NM(597), TX(1505)); t22521->put(NM(588), TX(1506)); t22521->put(NM(258), TX(1507)); t22521->put(NM(590), Value(1.0)); Value{t22521}; });
}
// cuff 65340
static Sleeper g1541(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17908 = c[0]; Value c2_17909 = c[1]; Value r4_17910 = c[2]; 
(void)(co_await Each{({ const Value t23016 = c2_17909; ({ const Value t23017[] = {Value(({ Value t23018 = get(r4_17910, NM(7), SITE(14634)); (num(t23018) - (num(get(r4_17910, NM(370), SITE(14635))) * 0.55)); })), get(r4_17910, NM(522), SITE(14636)), made(SHAPE(282), {Value(true)})}; invoke(t23016, NM(1136), SITE(14637), t23017, uint32_t(3)); }); })});
(void)({ const double t23020 = (({ Value t23019 = get(r4_17910, NM(7), SITE(14638)); less(t23019, get(c2_17909, NM(7), SITE(14639)), 1); }) ? 1.0 : (-1.0)); set(c2_17909, NM(370), Value(t23020), SITE(14640)); t23020; });
(void)({ const Value t23021 = get(c2_17909, NM(370), SITE(14641)); set(r4_17910, NM(370), t23021, SITE(14642)); t23021; });
(void)({ const Value t23022 = S44_17908; ({ const Value t23023[] = {TX(1520), Value((-16.0)), r4_17910}; invoke(t23022, NM(1122), SITE(14643), t23023, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23024 = S44_17908; ({ const Value t23025[] = {({ const Value t23026 = c2_17909; ({ const Value t23027[] = {TX(1521), Value(3.0)}; invoke(t23026, NM(1140), SITE(14644), t23027, uint32_t(2)); }); }), ({ const Value t23028 = r4_17910; ({ const Value t23029[] = {TX(1522), Value(3.0)}; invoke(t23028, NM(1140), SITE(14645), t23029, uint32_t(2)); }); })}; invoke(t23024, NM(292), SITE(14646), t23025, uint32_t(2)); }); })});
(void)({ const Value t23031 = ({ const Value t23030 = TX(1522); set(r4_17910, NM(361), t23030, SITE(14647)); t23030; }); set(r4_17910, NM(698), t23031, SITE(14648)); t23031; });
(void)({ const double t23032 = 0.0; set(r4_17910, NM(912), Value(t23032), SITE(14649)); t23032; });
co_return undefined;
}
Value w1541(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1541(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65659
static Sleeper g1580(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18003 = c[0]; 
Value v_18004 = (co_await Each{({ const Value t23810 = S44_18003; ({ const Value t23811[] = {made(SHAPE(319), {TX(1565)})}; invoke(t23810, NM(1146), SITE(15137), t23811, uint32_t(1)); }); })});
if (!truthy(v_18004)) {
co_return undefined;
}
Value a2_18005 = ({ const Value t23812 = v_18004; ({ const Value t23813[] = {TX(1135)}; invoke(t23812, NM(143), SITE(15138), t23813, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23814 = a2_18005; ({ const Value t23815[] = {add(get(v_18004, NM(158), SITE(15139)), Value(0.5)), get(v_18004, NM(271), SITE(15140))}; invoke(t23814, NM(1136), SITE(15141), t23815, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23816 = a2_18005; ({ const Value t23817[] = {TX(490), Value(14.0), made(SHAPE(299), {TX(1539), Value((-1.0))})}; invoke(t23816, NM(1140), SITE(15142), t23817, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23818 = a2_18005; ({ const Value t23819[] = {Value(8.0)}; invoke(t23818, NM(606), SITE(15143), t23819, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23820 = v_18004; ({ const Value t23821[] = {a2_18005}; invoke(t23820, NM(1147), SITE(15144), t23821, uint32_t(1)); }); })});
(void)({ const Value t23822 = v_18004; invoke(t23822, NM(1148), SITE(15145), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23823 = S44_18003; ({ const Value t23824[] = {Value(1.0)}; invoke(t23823, NM(859), SITE(15146), t23824, uint32_t(1)); }); })});
Value b_18006 = ({ const Value t23825 = S44_18003; ({ const Value t23826[] = {TX(1367), TX(78)}; invoke(t23825, NM(1138), SITE(15147), t23826, uint32_t(2)); }); });
(void)({ const Value t23827 = S44_18003; ({ const Value t23828[] = {TX(1510), Value((-10.0)), b_18006}; invoke(t23827, NM(1122), SITE(15148), t23828, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23829 = b_18006; ({ const Value t23830[] = {add(get(v_18004, NM(149), SITE(15149)), Value(1.4)), get(v_18004, NM(271), SITE(15150)), made(SHAPE(282), {Value(true)})}; invoke(t23829, NM(1136), SITE(15151), t23830, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23831 = b_18006; ({ const Value t23832[] = {TX(286), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t23831, NM(1140), SITE(15152), t23832, uint32_t(3)); }); })});
Value c2_18007 = ({ const Value t23833 = v_18004; ({ const Value t23834[] = {get(a2_18005, NM(83), SITE(15153))}; invoke(t23833, NM(143), SITE(15154), t23834, uint32_t(1)); }); });
(void)({ const Value t23835 = global(NM(50), SITE(15155)); ({ const Value t23836[] = {c2_18007, made(SHAPE(326), {get(a2_18005, NM(588), SITE(15156)), get(a2_18005, NM(258), SITE(15157)), get(a2_18005, NM(283), SITE(15158)), get(a2_18005, NM(284), SITE(15159)), get(a2_18005, NM(152), SITE(15160)), get(a2_18005, NM(297), SITE(15161)), get(a2_18005, NM(597), SITE(15162)), get(a2_18005, NM(282), SITE(15163)), get(a2_18005, NM(151), SITE(15164))})}; invoke(t23835, NM(55), SITE(15165), t23836, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23837 = c2_18007; ({ const Value t23838[] = {add(get(v_18004, NM(158), SITE(15166)), Value(0.5)), get(v_18004, NM(271), SITE(15167))}; invoke(t23837, NM(1136), SITE(15168), t23838, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23839 = c2_18007; ({ const Value t23840[] = {TX(1386), Value(2.0)}; invoke(t23839, NM(1140), SITE(15169), t23840, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23841 = c2_18007; ({ const Value t23842[] = {TX(490), Value(2.0), made(SHAPE(299), {TX(1539), Value((-1.0))})}; invoke(t23841, NM(1140), SITE(15170), t23842, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23843 = S44_18003; ({ const Value t23844[] = {({ const Value t23845 = c2_18007; ({ const Value t23846[] = {TX(1183), Value(2.0)}; invoke(t23845, NM(1140), SITE(15171), t23846, uint32_t(2)); }); }), ({ const Value t23847 = b_18006; ({ const Value t23848[] = {TX(1133), Value(3.0)}; invoke(t23847, NM(1140), SITE(15172), t23848, uint32_t(2)); }); })}; invoke(t23843, NM(292), SITE(15173), t23844, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23849 = S44_18003; ({ const Value t23850[] = {({ const Value t23851 = v_18004; ({ const Value t23852[] = {c2_18007}; invoke(t23851, NM(1147), SITE(15174), t23852, uint32_t(1)); }); }), ({ const Value t23853 = b_18006; invoke(t23853, NM(690), SITE(15175), nullptr, uint32_t(0)); })}; invoke(t23849, NM(292), SITE(15176), t23850, uint32_t(2)); }); })});
(void)({ const Value t23854 = v_18004; invoke(t23854, NM(1148), SITE(15177), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23855 = S44_18003; ({ const Value t23856[] = {Value(1.2)}; invoke(t23855, NM(859), SITE(15178), t23856, uint32_t(1)); }); })});
(void)({ const Value t23857 = v_18004; invoke(t23857, NM(1149), SITE(15179), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1580(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1580(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65769
Value w1596(const Call& c) { (void)c;     Value r4_18039 = c[0]; 
return Value(({ const double t24051 = 0.0; set(r4_18039, NM(1006), Value(t24051), SITE(15323)); t24051; }));
}
// function 66196
static Sleeper g1634(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_18128 = c.fn->held_()[0]; const Value s2_18125 = c.fn->held_()[1]; const Value S44_18124 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24927 = g_18128; ({ const Value t24928[] = {(less(s2_18125, Value(0.0), 1) ? Value((num(element(get(S44_18124, NM(545), SITE(15925)), 0.0)) - 4.0)) : add(element(get(S44_18124, NM(545), SITE(15926)), 1.0), Value(4.0))), get(g_18128, NM(522), SITE(15927)), made(SHAPE(271), {Value(4.4)})}; invoke(t24927, NM(1136), SITE(15928), t24928, uint32_t(3)); }); })});
(void)({ const bool t24929 = true; set(g_18128, NM(1144), Value(t24929), SITE(15929)); t24929; });
co_return undefined;
}
Value w1634(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1634(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// via 69587
Value f1917(Value t_18941, Value x2_18942, Value z2_18943) { 
return (less(z2_18943, Value(25.42), 1) ? listed({listed({add(t_18941, Value((less(x2_18942, t_18941, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_18941, Value((less(x2_18942, t_18941, 0) ? (-2.12) : 2.12))), z2_18943})}) : listed({listed({x2_18942, Value(24.3)})}));
}
// neck 72163
Value f1949(double T6_19197, Value q2_19145, Value o_19144, Value c2_19139) { 
double L5_19198 = (({ Value t30399 = get(q2_19145, NM(226), SITE(19665)); (num(t30399) - num(element(get(q2_19145, NM(124), SITE(19666)), 1.0))); }) * 0.96); Value e_19199 = ({ const Value t30400 = get(o_19144, NM(1006), SITE(19667)); truthy(t30400) ? t30400 : Value(0.0); }); Value a2_19200 = (truthy(get(q2_19145, NM(162), SITE(19668))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L5_19198 * 0.12))}), listed({Value(0.1), Value((L5_19198 * 0.55))}), listed({Value(0.14), Value((L5_19198 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L5_19198 * 0.22))}), listed({Value(0.1), Value((L5_19198 * 0.62))}), listed({Value(0.16), Value(L5_19198)})}));
(void)({ const Value t30401 = c2_19139; invoke(t30401, NM(119), SITE(19669), nullptr, uint32_t(0)); });
(void)({ const Value t30402 = c2_19139; ({ Arr* t30403 = array(1); spread(t30403, element(a2_19200, 0.0)); const Value t30403r = invoke(t30402, NM(326), SITE(19670), t30403->a, uint32_t(t30403->n)); keep(t30403); t30403r; }); });
if (truthy(({ const bool t30404 = less(e_19199, Value(0.5), 1); !t30404 ? Value(t30404) : get(q2_19145, NM(162), SITE(19671)); }))) {
{
(void)({ const Value t30405 = c2_19139; ({ const Value t30406[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_19145, NM(124), SITE(19672)), 1.0))) + 0.14))}; invoke(t30405, NM(338), SITE(19673), t30406, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t30407 = c2_19139; ({ const Value t30408[] = {element(element(a2_19200, 1.0), 0.0), element(element(a2_19200, 1.0), 1.0), element(element(a2_19200, 2.0), 0.0), element(element(a2_19200, 2.0), 1.0)}; invoke(t30407, NM(327), SITE(19674), t30408, uint32_t(4)); }); });
(void)({ const Value t30409 = c2_19139; ({ const Value t30410[] = {Value((num(element(element(a2_19200, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_19200, 3.0), 1.0)) * 0.86)), element(element(a2_19200, 3.0), 0.0), element(element(a2_19200, 3.0), 1.0)}; invoke(t30409, NM(327), SITE(19675), t30410, uint32_t(4)); }); });
}
}
(void)({ const double t30411 = T6_19197; set(c2_19139, NM(290), Value(t30411), SITE(19676)); t30411; });
(void)({ const Value t30412 = c2_19139; invoke(t30412, NM(291), SITE(19677), nullptr, uint32_t(0)); });
return (truthy(({ const bool t30413 = less(e_19199, Value(0.5), 1); !t30413 ? Value(t30413) : get(q2_19145, NM(162), SITE(19679)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_19145, NM(124), SITE(19678)), 1.0))) + 0.1))}) : element(a2_19200, 3.0));
}
// mean 73874
double f1993(double i_19833, double j_19834, double r__19786, Value Q6_19785) { Globals& G = *now_; 
double a3_19835 = Jmax(0.0, (i_19833 - r__19786)); double b_19836 = Jmin(G.GW_2316, ((i_19833 + r__19786) + 1.0)); double e_19837 = Jmax(0.0, (j_19834 - r__19786)); double g_19838 = Jmin(G.GH_2317, ((j_19834 + r__19786) + 1.0)); double W_2_19839 = (G.GW_2316 + 1.0);
return (num(({ double t31829 = ({ double t31828 = ({ Value t31827 = element(Q6_19785, ((g_19838 * W_2_19839) + b_19836)); (num(t31827) - num(element(Q6_19785, ((e_19837 * W_2_19839) + b_19836)))); }); (t31828 - num(element(Q6_19785, ((g_19838 * W_2_19839) + a3_19835)))); }); add(Value(t31829), element(Q6_19785, ((e_19837 * W_2_19839) + a3_19835))); })) / ((b_19836 - a3_19835) * (g_19838 - e_19837)));
}
// function 79122
Value w2074(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_20644 = c.fn->held_()[0]; const Value A3_20645 = c.fn->held_()[1]; const Value o_20643 = c.fn->held_()[2];  Value p_20646 = c[0]; 
return ({ const Value t33305 = get(G.W3_2518, NM(1402), SITE(21469)); const Value t33306 = element(t33305, element(q2_20644, 0.0)); ({ const Value t33307[] = {p_20646, made(SHAPE(405), {get(A3_20645, NM(166), SITE(21470)), get(A3_20645, NM(394), SITE(21471)), get(element(get(A3_20645, NM(236), SITE(21472)), 0.0), NM(61), SITE(21473))}), ({ const Value t33308 = get(o_20643, NM(380), SITE(21474)); truthy(t33308) ? t33308 : Value(0.0); }), Value(0.0), made(SHAPE(406), {Value(!!truthy(get(o_20643, NM(563), SITE(21475)))), ({ const Value t33309 = get(o_20643, NM(174), SITE(21476)); truthy(t33309) ? t33309 : Value(0.0); }), Value(1.0), get(o_20643, NM(1232), SITE(21477)), ({ const Value t33310 = get(o_20643, NM(164), SITE(21478)); truthy(t33310) ? t33310 : Value(0.0); }), get(o_20643, NM(294), SITE(21479))})}; call(t33306, t33305, t33307, uint32_t(5)); }); });
}
// function 79307
Value w2088(const Call& c) { Globals& G = *now_; (void)c;   const double v_20746 = num(c.fn->held_()[0]); const Value sd_20721 = c.fn->held_()[1]; const Value m3_20711 = c.fn->held_()[2];  Value p_20749 = c[0]; 
return Value(({ Value t33681 = element(p_20749, 1.0); (num(t33681) - (((v_20746 + 1.7) + (0.5 * num(({ const Value t33680[] = {sd_20721, Value(1012.0), Value((num(element(p_20749, 3.0)) / 15.0))}; call(G.noise_269, undefined, t33680, uint32_t(3)); })))) * num(m3_20711))); }));
}
// function 79329
Value w2097(const Call& c) { (void)c;   const Value c2_20700 = c.fn->held_()[0]; Box* e_20775 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_20711 = c.fn->held_()[2]; const Value q2_20698 = c.fn->held_()[3]; const double mid6_20724 = num(c.fn->held_()[4]); const Value dip2_20723 = c.fn->held_()[5]; const Value sd_20721 = c.fn->held_()[6];  Value p_20778 = c[0]; Value i_20779 = c[1]; 
return ({ const Value t33707 = c2_20700; const Value t33708 = element(t33707, (truthy(i_20779) ? TX(257) : TX(258))); ({ const Value t33709[] = {element(p_20778, 0.0), Value(({ Value t33711 = element(p_20778, 1.0); (num(t33711) - (({ Value t33710 = e_20775->v; f2095(t33710, element(p_20778, 3.0), q2_20698, mid6_20724, dip2_20723, sd_20721); }) * num(m3_20711))); }))}; call(t33708, t33707, t33709, uint32_t(2)); }); });
}
// function 80083
Value w2144(const Call& c) { (void)c;     Value v_21166 = c[0]; 
return Value(Jround((num(v_21166) * 24.0)));
}
// run9 80409
Value f2217(Value f3_21486, Value z0_21487, Value z1_21488, double a2_21489, double b_21490, Value c2_21314, Value Q6_21326, Value PX_21315, Value X0_21328, Value dX_21330, Value PY_21316, Value P15_21331, Value M7_21327) { 
(void)({ const Value t34687 = c2_21314; invoke(t34687, NM(119), SITE(22340), nullptr, uint32_t(0)); });
Box* l_21491 = box(Value(array()));

{ double i_21498 = 0.0;
for (; less(Value(i_21498), M7_21327, 2); (i_21498 = (i_21498 + 1.0))) {
if (truthy(({ const Value t34689[] = {element(Q6_21326, i_21498)}; call(f3_21486, undefined, t34689, uint32_t(1)); }))) {
(void)({ const Value t34690 = l_21491->v; ({ const Value t34691[] = {Value(i_21498)}; invoke(t34690, NM(2), SITE(22341), t34691, uint32_t(1)); }); });
} else {
(void)f2218(l_21491, z0_21487, Q6_21326, c2_21314, PX_21315, X0_21328, dX_21330, PY_21316, P15_21331, a2_21489, z1_21488, b_21490);
}
} }
(void)f2218(l_21491, z0_21487, Q6_21326, c2_21314, PX_21315, X0_21328, dX_21330, PY_21316, P15_21331, a2_21489, z1_21488, b_21490);
return undefined;
}
// within5 83301
bool f2316(Value P16_22755, Value x_22756, Value y_22757) { 
bool on14_22758 = false;
{ double i_22759 = 0.0; double j_22760 = (num(lengthOf(P16_22755, SITE(24338))) - 1.0);
for (; ({ double t37975 = i_22759; less(Value(t37975), lengthOf(P16_22755, SITE(24339)), 0); }); (void)(j_22760 = ({ const double t37973 = i_22759; i_22759 = (t37973 + 1.0); t37973; }))) {
if ((({ bool t37976 = less(element(element(P16_22755, i_22759), 1.0), y_22757, 1); !(t37976 == less(element(element(P16_22755, j_22760), 1.0), y_22757, 1)); }) && less(x_22756, ({ double t37981 = ({ double t37980 = ({ double t37978 = ({ Value t37977 = element(element(P16_22755, j_22760), 0.0); (num(t37977) - num(element(element(P16_22755, i_22759), 0.0))); }); (t37978 * (num(y_22757) - num(element(element(P16_22755, i_22759), 1.0)))); }); (t37980 / ({ Value t37979 = element(element(P16_22755, j_22760), 1.0); (num(t37979) - num(element(element(P16_22755, i_22759), 1.0))); })); }); add(Value(t37981), element(element(P16_22755, i_22759), 0.0)); }), 0))) {
(void)(on14_22758 = !on14_22758);
}
} }
return on14_22758;
}
// down5 83387
Value f2324(Value j_22843, double u_22844, double i0_22764, double dx_22763, Value way4_22815, Value from4_22770, Value world_22189, double n3_22761, Value x02_22766, Box* SP_22290, Box* PX_22223, Value z2_22778, Value Y2_22767, Box* PY_22224, Value R6_22771, Box* land3_22205, Box* f3_22208, Value z_22762, Value R22_22780, double dx2_22779, double G23_22822, Box* carX_22218, Box* s2_22210, Box* dz_22200, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; 
double X_22845 = (num(add(Value(i0_22764), j_22843)) * dx_22763); Value own10_22846 = ({ const Value t38204[] = {Value(f2321(X_22845, j_22843, way4_22815, R6_22771, land3_22205, n3_22761, f3_22208, i0_22764, dx_22763, z_22762, z2_22778, R22_22780, dx2_22779, world_22189)), Value(0.12), Value((num(from4_22770) * 0.8))}; call(G.ease_267, undefined, t38204, uint32_t(3)); }); double k2_22847 = ({ double t38207 = ({ double t38205 = (u_22844 * num(own10_22846)); (t38205 * (0.62 + (0.38 * num(f2323(X_22845, G23_22822, way4_22815, R6_22771, land3_22205, n3_22761, f3_22208, dx_22763, z_22762, z2_22778, R22_22780, dx2_22779, world_22189))))); }); (t38207 * (1.0 + (0.22 * num(({ const Value t38206[] = {get(world_22189, NM(516), SITE(24433)), Value((1747.0 + n3_22761)), Value((X_22845 / 7.0))}; call(G.noise_269, undefined, t38206, uint32_t(3)); }))))); });
return listed({({ const Value t38208[] = {add(x02_22766, Value((num(j_22843) * num(SP_22290->v)))), f2592(Value(X_22845), z2_22778, carX_22218, s2_22210, f3_22208, dz_22200), Value(k2_22847)}; call(G.mix3_265, undefined, t38208, uint32_t(3)); }), ({ const Value t38209[] = {element(Y2_22767, j_22843), Value(({ Value t38210 = element(Y2_22767, j_22843); Jmax(num(t38210), f2593(f2318(X_22845, R22_22780, land3_22205, n3_22761, f3_22208, dx2_22779, world_22189), z2_22778, yh_22220, H0_22217, f3_22208, dz_22200)); })), Value(k2_22847)}; call(G.mix3_265, undefined, t38209, uint32_t(3)); })});
}
// all6 84392
Value f2413(double most2_23525, Box* c2_22187, Value l_23521, Value draw5_23522) { 
(void)({ const Value t39759 = c2_22187->v; invoke(t39759, NM(119), SITE(25283), nullptr, uint32_t(0)); });
{ double i_23526 = 0.0;
for (; ({ double t39761 = i_23526; less(Value(t39761), lengthOf(l_23521, SITE(25284)), 0); }); (void)(i_23526 = (i_23526 + 5.0))) {
if (less(element(l_23521, (i_23526 + 3.0)), Value(most2_23525), 2)) {
(void)({ const Value t39762[] = {Value(i_23526)}; call(draw5_23522, undefined, t39762, uint32_t(1)); });
}
} }
return undefined;
}
// h5 85285
Value f2466(Value n3_23961, Value world_22189, Value i_23952) { Globals& G = *now_; 
return ({ const Value t41068[] = {get(world_22189, NM(516), SITE(26040)), add(Value(975.0), n3_23961), i_23952}; call(G.hash_268, undefined, t41068, uint32_t(3)); });
}
Value w2466(const Call& c) { (void)c; const Value world_22189 = c.fn->held_()[0]; const Value i_23952 = c.fn->held_()[1]; return Value(f2466(c[0], world_22189, i_23952)); }
// function 86051
Value w2699(const Call& c) { (void)c;   const Value X_25252 = c.fn->held_()[0];  Value i_25253 = c[0]; 
return Value(((equal(get(i_25253, NM(83), SITE(27621)), TX(486)) && less(X_25252, get(i_25253, NM(103), SITE(27622)), 1)) && less(X_25252, get(i_25253, NM(101), SITE(27623)), 0)));
}
// lay6 86860
Value f2714(Value q2_25339, Value dir_25303, double up6_25321, double lean6_25322, Value x_25310, double y_25311) { 
(void)({ const Value t43874 = q2_25339; ({ const Value t43875[] = {dir_25303, Value(up6_25321), Value(lean6_25322), Value(1.0), x_25310, Value(y_25311)}; invoke(t43874, NM(1536), SITE(27751), t43875, uint32_t(6)); }); });
(void)({ const bool t43876 = true; set(q2_25339, NM(1263), Value(t43876), SITE(27752)); t43876; });
return undefined;
}
// function 87120
Value w2745(const Call& c) { (void)c;   const Value m4_25498 = c.fn->held_()[0]; const double half6_25495 = num(c.fn->held_()[1]);  Value q2_25499 = c[0]; 
return Value((std::fabs((num(q2_25499) - num(m4_25498))) < (half6_25495 + 9.0)));
}
// function 88731
Value w2772(const Call& c) { Globals& G = *now_; (void)c;   const double X_25646 = num(c.fn->held_()[0]);  Value q2_25647 = c[0]; 
return ({ const Value t44597 = ({ const bool t44594 = equal(get(q2_25647, NM(83), SITE(28299)), TX(587)); !t44594 ? Value(t44594) : ({ Value t44593 = G.ROOM5_2749; element(t44593, get(q2_25647, NM(603), SITE(28300))); }); }); !truthy(t44597) ? t44597 : Value(({ double t44596 = std::fabs((X_25646 - num(get(q2_25647, NM(103), SITE(28301))))); less(Value(t44596), add(({ Value t44595 = G.ROOM5_2749; element(t44595, get(q2_25647, NM(603), SITE(28302))); }), Value(8.0)), 0); })); });
}
// function 91599
Value w2832(const Call& c) { Globals& G = *now_; (void)c;   const double X_26034 = num(c.fn->held_()[0]);  Value q3_26040 = c[0]; 
return Value((((equal(get(q3_26040, NM(83), SITE(28768)), TX(587)) && less(get(q3_26040, NM(522), SITE(28769)), Value(90.0), 0)) && ((X_26034 + 14.0) > ({ Value t45317 = get(q3_26040, NM(103), SITE(28770)); (num(t45317) - num(element(({ const Value t45316 = ({ Value t45315 = G.WIDE6_2897; element(t45315, get(q3_26040, NM(603), SITE(28771))); }); truthy(t45316) ? t45316 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_26034), ({ Value t45320 = get(q3_26040, NM(103), SITE(28772)); add(t45320, element(({ const Value t45319 = ({ Value t45318 = G.WIDE6_2897; element(t45318, get(q3_26040, NM(603), SITE(28773))); }); truthy(t45319) ? t45319 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// top3 93288
Value f2932(Value i_26722, Value h4_26723, Value K2_26676, Value D11_26697, double sh4_26698, Value z_26678, double m3_26693, Value sd_26692, Value i0_26679, Value dx_26682) { Globals& G = *now_; 
return ({ Value t46974 = ({ const Value t46969 = K2_26676; ({ const Value t46970[] = {add(add(h4_26723, D11_26697), Value(sh4_26698)), z_26678}; invoke(t46969, NM(524), SITE(29687), t46970, uint32_t(2)); }); }); add(t46974, Value(({ double t46973 = (m3_26693 * ((num(z_26678) * 0.0014) + 3.0)); (t46973 * num(({ const Value t46971[] = {sd_26692, Value((1700.0 + Jmod(double(i32(num(h4_26723)) | i32(0.0)), 61.0))), Value(({ double t46972 = (num(add(i0_26679, i_26722)) * num(dx_26682)); (t46972 / ((num(z_26678) * 0.016) + 14.0)); }))}; call(G.noise_269, undefined, t46971, uint32_t(3)); }))); }))); });
}
// hut5 99781
Value w3034(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27409 = c[0]; Value x_27410 = c[1]; Value y_27411 = c[2]; Value m3_27412 = c[3]; const Value t48358 = c[4]; needObject(t48358); Value i_27413 = get(t48358, NM(532), SITE(30530)); Value n3_27414 = get(t48358, NM(126), SITE(30531)); Value lit8_27415 = get(t48358, NM(66), SITE(30532)); Value z_27416 = get(t48358, NM(522), SITE(30533)); 
Value P15_27417 = ({ const Value t48359[] = {K2_27409, x_27410, y_27411, m3_27412, ({ const Value t48360 = K2_27409; ({ const Value t48361[] = {({ const Value t48362 = K2_27409; ({ const Value t48363[] = {({ const Value t48364 = K2_27409; ({ const Value t48365[] = {get(get(K2_27409, NM(207), SITE(30534)), NM(104), SITE(30535)), G.BLACK10_3111, Value(0.5)}; invoke(t48364, NM(480), SITE(30536), t48365, uint32_t(3)); }); }), get(get(K2_27409, NM(207), SITE(30537)), NM(506), SITE(30538)), ({ const Value t48366 = K2_27409; ({ const Value t48367[] = {z_27416}; invoke(t48366, NM(519), SITE(30539), t48367, uint32_t(1)); }); })}; invoke(t48362, NM(480), SITE(30540), t48363, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t48368 = K2_27409; ({ const Value t48369[] = {z_27416}; invoke(t48368, NM(519), SITE(30541), t48369, uint32_t(1)); }); })))))}; invoke(t48360, NM(479), SITE(30542), t48361, uint32_t(2)); }); })}; call(G.pen4_2849, undefined, t48359, uint32_t(5)); }); Value mat5_27418 = Value(function(w3035, "mat5", 1, {K2_27409, z_27416}, 2)); Value h4_27419 = ({ const Value t48370[] = {get(get(K2_27409, NM(515), SITE(30543)), NM(516), SITE(30544)), Value(765.0), i_27413}; call(G.hash_268, undefined, t48370, uint32_t(3)); });
(void)({ Value t48372 = get(K2_27409, NM(186), SITE(30546)); ({ const Value t48371 = get(P15_27417, NM(190), SITE(30545)); set(t48372, NM(289), t48371, SITE(30547)); t48371; }); });
(void)({ const double t48373 = 0.7; set(get(K2_27409, NM(186), SITE(30548)), NM(290), Value(t48373), SITE(30549)); t48373; });
{ double e_27421 = 0.0;
for (; ({ double t48375 = e_27421; (t48375 < (1.0 + double(i32((num(h4_27419) * 3.0)) | i32(0.0)))); }); (e_27421 = (e_27421 + 1.0))) {
if (less(({ const Value t48376[] = {i_27413, Value(e_27421), n3_27414}; call(G.hash_268, undefined, t48376, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t48377[] = {K2_27409, P15_27417, mat5_27418, Value(({ double t48378 = (num(i_27413) * 5.0); (t48378 + e_27421); })), made(SHAPE(523), {Value((e_27421 * 6.4)), lit8_27415})}; call(G.rondavel_7711, undefined, t48377, uint32_t(5)); });
 } else { (void)({ const Value t48379[] = {K2_27409, P15_27417, mat5_27418, Value(({ double t48380 = (num(i_27413) * 5.0); (t48380 + e_27421); })), made(SHAPE(524), {Value(((e_27421 * 6.4) - 2.0)), Value(5.6), lit8_27415, Value(false)})}; call(G.tinhouse_7712, undefined, t48379, uint32_t(5)); });
 }
} }
return undefined;
}
// function 101677
Value w3129(const Call& c) { (void)c;   const Value c2_28168 = c.fn->held_()[0];  const Value t49960 = listOf(c[0]); Value x_28199 = element(t49960, 0.0); Value y_28200 = element(t49960, 1.0); Value e_28201 = c[1]; 
return ({ const Value t49961 = c2_28168; const Value t49962 = element(t49961, (truthy(e_28201) ? TX(257) : TX(258))); ({ const Value t49963[] = {x_28199, y_28200}; call(t49962, t49961, t49963, uint32_t(2)); }); });
}
// function 101719
Value w3136(const Call& c) { (void)c;     Value q2_28252 = c[0]; 
return element(q2_28252, 1.0);
}
// r4 104295
Value f3227(Value n3_29123, Value world_29097, Box* i_29117) { Globals& G = *now_; 
return ({ const Value t51995[] = {get(world_29097, NM(516), SITE(32632)), add(Value(2450.0), n3_29123), i_29117->v}; call(G.hash_268, undefined, t51995, uint32_t(3)); });
}
Value w3227(const Call& c) { (void)c; const Value world_29097 = c.fn->held_()[0]; Box* i_29117 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3227(c[0], world_29097, i_29117)); }
// fronts9 105906
Value f3275(Value K2_29510) { Globals& G = *now_; 
Value t_29511 = ({ const Value t52803 = get(K2_29510, NM(450), SITE(33039)); ({ const Value t52804[] = {Value(function(w3276, "", 1, {K2_29510}, 2))}; invoke(t52803, NM(208), SITE(33040), t52804, uint32_t(1)); }); }); Value look7_29512 = ({ const Value t52808 = t_29511; !truthy(t52808) ? t52808 : get(get(({ const Value t52805 = get(K2_29510, NM(515), SITE(33041)); ({ const Value t52806[] = {Value((num(({ Value t52807 = get(t_29511, NM(103), SITE(33042)); add(t52807, get(t_29511, NM(101), SITE(33043))); })) / 2.0))}; invoke(t52805, NM(455), SITE(33044), t52806, uint32_t(1)); }); }), NM(329), SITE(33045)), NM(256), SITE(33046)); });
if (equal(look7_29512, TX(2232))) {
(void)f3266(K2_29510, 7.4, G.medinahouse_7778, 0.95, G.ROOM7_3337);
} else {
if (equal(look7_29512, TX(2233))) {
(void)f3266(K2_29510, 8.2, G.coralhouse_7779, 0.94, G.ROOM7_3337);
} else {
if (equal(look7_29512, TX(572))) {
(void)f3266(K2_29510, 25.0, G.cityblock_7780, 0.97, G.ROOM7_3337);
} else {
if (equal(look7_29512, TX(2180))) {
(void)f3266(K2_29510, 10.4, G.bazaar_7740, 0.97, G.ROOM7_3337);
} else {
if (equal(look7_29512, TX(2181))) {
(void)f3266(K2_29510, 8.6, G.clayhouse_7782, 0.95, G.ROOM7_3337);
} else {
(void)({ const Value t52809 = G.view4_3156; ({ const Value t52810[] = {K2_29510}; invoke(t52809, NM(1491), SITE(33047), t52810, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w3275(const Call& c) { (void)c;  return Value(f3275(c[0])); }
// function 111689
Value w3330(const Call& c) { (void)c;   const double cx_30057 = num(c.fn->held_()[0]); const double y02_30040 = num(c.fn->held_()[1]); const double top3_30041 = num(c.fn->held_()[2]); const double H7_30058 = num(c.fn->held_()[3]);  Value x_30074 = c[0]; 
return listed({listed({add(Value(cx_30057), x_30074), Value((y02_30040 + 0.2))}), listed({add(Value(cx_30057), x_30074), Value((top3_30041 + (H7_30058 * 0.7)))})});
}
// r4 117156
Value f3437(double i_30990, Value Q6_30982, Value z_30983, double j_30984) { Globals& G = *now_; 
return ({ const Value t56113[] = {({ const Value t56114 = get(Q6_30982, NM(1733), SITE(35013)); !t56114.none() ? t56114 : get(Q6_30982, NM(516), SITE(35014)); }), Value((7100.0 + i_30990)), Value(double(i32(num(z_30983)) | i32(0.0))), Value(j_30984)}; call(G.hash_268, undefined, t56113, uint32_t(4)); });
}
// function 117711
Value w3497(const Call& c) { (void)c;   const double X_31404 = num(c.fn->held_()[0]); const Value K2_31316 = c.fn->held_()[1]; const Value Q6_31317 = c.fn->held_()[2]; const double z_31406 = num(c.fn->held_()[3]); const Value r4_31403 = c.fn->held_()[4]; const Value busy3_31323 = c.fn->held_()[5];   
{ double e_31414 = 0.0;
for (; (e_31414 < 2.0); (e_31414 = (e_31414 + 1.0))) {
{
double x_31415 = ((X_31404 + (e_31414 * 3.0)) - 1.5);
(void)f3516(K2_31316, Q6_31317, x_31415, z_31406, less(({ const Value t57070[] = {Value((5.0 + e_31414))}; call(r4_31403, undefined, t57070, uint32_t(1)); }), busy3_31323, 0));
}
} }
return undefined;
}
// crane 118359
Value f3572(Value K2_31838, Value Q6_31839, double z_31840, double H7_31841) { Globals& G = *now_; 
if (truthy(get(K2_31838, NM(1728), SITE(36265)))) {
{
(void)({ const Value t58217 = K2_31838; ({ const Value t58218[] = {TX(2345), made(SHAPE(565), {Value(z_31840), Value(H7_31841)})}; invoke(t58217, NM(1728), SITE(36266), t58218, uint32_t(2)); }); });
return undefined;
}
}
const Value t58219 = K2_31838; needObject(t58219); Value c2_31842 = get(t58219, NM(186), SITE(36267)); Value f3_31843 = get(t58219, NM(116), SITE(36268)); Value dz_31844 = get(t58219, NM(517), SITE(36269)); Value time_31845 = get(t58219, NM(507), SITE(36270)); double m3_31846 = (num(f3_31843) / num(add(Value(z_31840), dz_31844))); const Value t58221 = listOf(({ const Value t58220[] = {K2_31838, Value(z_31840), Value(40.0)}; call(G.span3_3705, undefined, t58220, uint32_t(3)); })); Value x02_31847 = element(t58221, 0.0); Value x12_31848 = element(t58221, 1.0); double a2_31849 = Jmax(num(x02_31847), num(add(({ const Value t58222 = Q6_31839; ({ const Value t58223[] = {Value(z_31840)}; invoke(t58222, NM(60), SITE(36271), t58223, uint32_t(1)); }); }), Value(4.0)))); double b_31850 = Jmin(num(x12_31848), (num(({ const Value t58224 = Q6_31839; ({ const Value t58225[] = {Value(z_31840)}; invoke(t58224, NM(129), SITE(36272), t58225, uint32_t(1)); }); })) - 4.0));
if ((b_31850 <= a2_31849)) {
return undefined;
}

(void)({ const Value t58226 = f3574(listed({Value(146.0), Value(148.0), Value(148.0)}), K2_31838); set(c2_31842, NM(289), t58226, SITE(36273)); t58226; });
(void)({ const double t58227 = Jmax(1.4, (1.5 * m3_31846)); set(c2_31842, NM(290), Value(t58227), SITE(36274)); t58227; });
(void)({ const Value t58228 = c2_31842; invoke(t58228, NM(119), SITE(36275), nullptr, uint32_t(0)); });
(void)({ const Value t58229 = c2_31842; ({ const Value t58230[] = {({ const Value t58231 = K2_31838; ({ const Value t58232[] = {Value(a2_31849), Value(z_31840)}; invoke(t58231, NM(523), SITE(36276), t58232, uint32_t(2)); }); }), f3573(a2_31849, H7_31841, K2_31838, Q6_31839, z_31840)}; invoke(t58229, NM(326), SITE(36277), t58230, uint32_t(2)); }); });
(void)({ const Value t58233 = c2_31842; ({ const Value t58234[] = {({ const Value t58235 = K2_31838; ({ const Value t58236[] = {Value(b_31850), Value(z_31840)}; invoke(t58235, NM(523), SITE(36278), t58236, uint32_t(2)); }); }), f3573(b_31850, H7_31841, K2_31838, Q6_31839, z_31840)}; invoke(t58233, NM(276), SITE(36279), t58234, uint32_t(2)); }); });
{ double X_31857 = (std::ceil((a2_31849 / 64.0)) * 64.0);
for (; (X_31857 < b_31850); (void)(X_31857 = (X_31857 + 64.0))) {
{
(void)({ const Value t58238 = c2_31842; ({ const Value t58239[] = {({ const Value t58240 = K2_31838; ({ const Value t58241[] = {Value(X_31857), Value(z_31840)}; invoke(t58240, NM(523), SITE(36280), t58241, uint32_t(2)); }); }), f3573(X_31857, H7_31841, K2_31838, Q6_31839, z_31840)}; invoke(t58238, NM(326), SITE(36281), t58239, uint32_t(2)); }); });
(void)({ const Value t58242 = c2_31842; ({ const Value t58243[] = {({ const Value t58244 = K2_31838; ({ const Value t58245[] = {Value(X_31857), Value(z_31840)}; invoke(t58244, NM(523), SITE(36282), t58245, uint32_t(2)); }); }), f3573(X_31857, 0.0, K2_31838, Q6_31839, z_31840)}; invoke(t58242, NM(276), SITE(36283), t58243, uint32_t(2)); }); });
}
} }
(void)({ const Value t58246 = c2_31842; invoke(t58246, NM(291), SITE(36284), nullptr, uint32_t(0)); });
double G23_31853 = 230.0;
{ double i_31858 = std::floor((num(x02_31847) / G23_31853));
for (; ({ double t58248 = i_31858; (t58248 <= std::ceil((num(x12_31848) / G23_31853))); }); (i_31858 = (i_31858 + 1.0))) {
{
Value r4_31859 = ({ const Value t58249[] = {get(Q6_31839, NM(516), SITE(36285)), Value(7670.0), Value(double(i32(z_31840) | i32(0.0))), Value(i_31858)}; call(G.hash_268, undefined, t58249, uint32_t(4)); }); double u_31860 = std::sin(({ double t58250 = (num(time_31845) * 0.07); (t58250 + (num(r4_31859) * 20.0)); })); double X_31861 = (((i_31858 + 0.5) * G23_31853) + (74.0 * u_31860)); double drop4_31862 = (H7_31841 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t58251 = (num(time_31845) * 0.11); (t58251 + (num(r4_31859) * 9.0)); })))))));
if ((less(Value(X_31861), add(({ const Value t58252 = Q6_31839; ({ const Value t58253[] = {Value(z_31840)}; invoke(t58252, NM(60), SITE(36286), t58253, uint32_t(1)); }); }), Value(12.0)), 0) || (X_31861 > (num(({ const Value t58254 = Q6_31839; ({ const Value t58255[] = {Value(z_31840)}; invoke(t58254, NM(129), SITE(36287), t58255, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P15_31863 = ({ const Value t58256[] = {K2_31838, ({ const Value t58257 = K2_31838; ({ const Value t58258[] = {Value(X_31861), Value(z_31840)}; invoke(t58257, NM(523), SITE(36288), t58258, uint32_t(2)); }); }), f3573(X_31861, H7_31841, K2_31838, Q6_31839, z_31840), Value(m3_31846), ({ const Value t58259 = K2_31838; ({ const Value t58260[] = {get(K2_31838, NM(49), SITE(36289)), Value(0.7)}; invoke(t58259, NM(479), SITE(36290), t58260, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t58256, uint32_t(5)); });
(void)({ const double t58261 = 0.8; set(c2_31842, NM(290), Value(t58261), SITE(36291)); t58261; });
(void)({ const Value t58262 = P15_31863; ({ const Value t58263[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3574(listed({Value(222.0), Value(160.0), Value(62.0)}), K2_31838)}; invoke(t58262, NM(488), SITE(36292), t58263, uint32_t(5)); }); });
(void)({ const Value t58264 = P15_31863; ({ const Value t58265[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop4_31862))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop4_31862))})})}), null, Value(1.0)}; invoke(t58264, NM(210), SITE(36293), t58265, uint32_t(3)); }); });
(void)({ const Value t58266 = P15_31863; ({ const Value t58267[] = {Value((-3.4)), Value(((-drop4_31862) - 2.8)), Value(6.8), Value(2.8), f3574(({ Value t58268 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t58268, Jmod(std::fabs(i_31858), 3.0)); }), K2_31838)}; invoke(t58266, NM(488), SITE(36294), t58267, uint32_t(5)); }); });
bool on__31864 = (Jmod(num(add(Value((num(time_31845) * 0.8)), r4_31859)), 1.0) < 0.3);
(void)({ const Value t58271 = ({ const Value t58269 = K2_31838; ({ const Value t58270[] = {G.AMBER_3652, Value((on__31864 ? 1.0 : 0.3))}; invoke(t58269, NM(479), SITE(36295), t58270, uint32_t(2)); }); }); set(c2_31842, NM(27), t58271, SITE(36296)); t58271; });
(void)({ const Value t58272 = c2_31842; ({ const Value t58273[] = {Value((num(({ const Value t58274 = P15_31863; ({ const Value t58275[] = {Value(0.0)}; invoke(t58274, NM(481), SITE(36297), t58275, uint32_t(1)); }); })) - 1.2)), ({ const Value t58276 = P15_31863; ({ const Value t58277[] = {Value(1.8)}; invoke(t58276, NM(485), SITE(36298), t58277, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t58272, NM(46), SITE(36299), t58273, uint32_t(4)); }); });
if (on__31864) {
(void)({ const Value t58278[] = {K2_31838, ({ const Value t58279 = P15_31863; ({ const Value t58280[] = {Value(0.0)}; invoke(t58279, NM(481), SITE(36300), t58280, uint32_t(1)); }); }), ({ const Value t58281 = P15_31863; ({ const Value t58282[] = {Value(1.8)}; invoke(t58281, NM(485), SITE(36301), t58282, uint32_t(1)); }); }), Value(9.0), G.AMBER_3652, Value(0.6)}; call(G.glow3_3199, undefined, t58278, uint32_t(6)); });
}
}
} }
return undefined;
}
// y 122603
double f3771(double h4_33326, Value base11_33309, double u_33306) { 
return (num(base11_33309) - ((h4_33326 / 1000.0) * u_33306));
}
// function 123228
Value w3829(const Call& c) { (void)c;   const Value c2_33765 = c.fn->held_()[0];   
return ({ const Value t62347 = c2_33765; invoke(t62347, NM(204), SITE(38865), nullptr, uint32_t(0)); });
}
// function 123944
Value w3907(const Call& c) { (void)c;     Value q2_34324 = c[0]; 
return Value(equal(({ Value t63772; t63772 = ({ const Value t63773 = q2_34324; if (t63773.none()) goto L63771; get(t63773, NM(256), SITE(39459)); }); L63771: t63772; }), TX(2394)));
}
// function 124140
Value w3923(const Call& c) { (void)c;     Value q3_34475 = c[0]; 
return Value(((equal(get(q3_34475, NM(256), SITE(39640)), TX(2111)) || equal(get(q3_34475, NM(256), SITE(39641)), TX(2394))) ? 1.0 : 0.0));
}
// function 124855
Value w3982(const Call& c) { (void)c;   const double a2_34880 = num(c.fn->held_()[0]); const double w_34875 = num(c.fn->held_()[1]);  Value __34884 = c[0]; Value k_34885 = c[1]; 
return listed({listed({Value((a2_34880 + 0.2)), Value((0.4 + (num(k_34885) * 0.4)))}), listed({Value(((a2_34880 + w_34875) - 0.2)), Value((0.4 + (num(k_34885) * 0.4)))})});
}
// h4 129537
Value f4073(double q2_35681, Value w_35672, double k_35677, Value n3_35673) { Globals& G = *now_; 
return ({ const Value t67085[] = {get(w_35672, NM(516), SITE(41125)), Value((1400.0 + q2_35681)), Value(k_35677), n3_35673}; call(G.hash_268, undefined, t67085, uint32_t(4)); });
}
// function 129599
Value w4082(const Call& c) { (void)c;     Value v_35752 = c[0]; 
return Value((num(v_35752) * 0.93));
}
// function 130064
Value w4142(const Call& c) { (void)c;     Value l_36235 = c[0]; 
return ({ const Value t68045 = l_36235; ({ const Value t68046[] = {Value(function(w4143, "", 1, {}, 2))}; invoke(t68045, NM(16), SITE(41781), t68046, uint32_t(1)); }); });
}
// scrub2 130666
Value w4273(const Call& c) { Globals& G = *now_; (void)c;     Value sc_37030 = c[0]; Value out10_37031 = c[1]; Value S03_37032 = c[2]; Value S110_37033 = c[3]; Value all6_37034 = c[4]; const Value t69312 = c[5]; needObject(t69312); Value tun_37035 = get(t69312, NM(1797), SITE(42796)); Value bri_37036 = get(t69312, NM(1813), SITE(42797)); Value town2_37037 = get(t69312, NM(462), SITE(42798)); Value stops2_37038 = get(t69312, NM(1814), SITE(42799)); Value rl2_37039 = c[6]; 
Value w_37040 = get(sc_37030, NM(4), SITE(42800)); Value land3_37041 = get(sc_37030, NM(104), SITE(42801)); Value sd_37042 = get(w_37040, NM(516), SITE(42802)); Value mid6_37043 = ({ const Value t69313[] = {w_37040, Value((num(add(S03_37032, S110_37033)) / 2.0))}; call(G.shrubsAt_1499, undefined, t69313, uint32_t(2)); });
if (!truthy(mid6_37043)) {
return undefined;
}
Value keep4_37044 = ({ const Value t69322 = ({ const Value t69316 = ({ const Value t69315 = out10_37031; Value t69314 = get(t69315, NM(400), SITE(42803)); if (!truthy(t69314)) { t69314 = construct(global(NM(653), SITE(42805)), nullptr, uint32_t(0)); set(t69315, NM(400), t69314, SITE(42804)); } t69314; }); ({ const Value t69317[] = {S03_37032}; invoke(t69316, NM(75), SITE(42806), t69317, uint32_t(1)); }); }); truthy(t69322) ? t69322 : ({ const Value t69320 = ({ const Value t69318 = get(out10_37031, NM(400), SITE(42807)); ({ const Value t69319[] = {S03_37032, f4245(sc_37030, S03_37032, S110_37033)}; invoke(t69318, NM(76), SITE(42808), t69319, uint32_t(2)); }); }); ({ const Value t69321[] = {S03_37032}; invoke(t69320, NM(75), SITE(42809), t69321, uint32_t(1)); }); }); }); Value look7_37045 = ({ Value t69324 = (less(get(sc_37030, NM(559), SITE(42810)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t69324, ({ const Value t69323 = get(get(sc_37030, NM(268), SITE(42811)), NM(1468), SITE(42812)); truthy(t69323) ? t69323 : TX(2); })); });
{ Box* j_37046 = box(Value(0.0)); double d_37047 = 2.6;
for (bool t69325 = false;; t69325 = true) { if (t69325) { j_37046 = box(j_37046->v); (j_37046->v = Value((num(j_37046->v) + 1.0)));
 } if (!(d_37047 < 78.0)) break;
{
double G23_37048 = ({ Value t69326 = element(mid6_37043, 0.0); (num(t69326) * (1.0 + (d_37047 * 0.035))); });
(void)(d_37047 = (d_37047 + (G23_37048 * 0.9)));
for (Walk t69327(listed({Value((-1.0)), Value(1.0)})); t69327.next();) { Value side8_37049 = t69327.now();
{ Box* i_37050 = box(Value(std::ceil((num(S03_37032) / G23_37048))));
for (bool t69328 = false;; t69328 = true) { if (t69328) { i_37050 = box(i_37050->v); (i_37050->v = Value((num(i_37050->v) + 1.0)));
 } if (!less(Value((num(i_37050->v) * G23_37048)), S110_37033, 0)) break;
{
if (less(({ const Value t69329 = get(out10_37031, NM(1810), SITE(42813)); truthy(t69329) ? t69329 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
double X_37052 = ({ double t69332 = (num(S110_37033) - 0.01); Jmin(t69332, (num(({ Value t69331 = ({ Value t69330 = i_37050->v; add(t69330, Value((double(i32(num(j_37046->v)) & i32(1.0)) * 0.5))); }); add(t69331, Value((0.55 * (num(f4274(Value(0.0), sd_37042, i_37050, j_37046, side8_37049)) - 0.5)))); })) * G23_37048)); }); double D11_37053 = ({ double t69333 = d_37047; (t69333 + ((0.55 * G23_37048) * (num(f4274(Value(1.0), sd_37042, i_37050, j_37046, side8_37049)) - 0.5))); }); Value T6_37054 = ({ const Value t69334[] = {w_37040, Value(X_37052)}; call(G.shrubsAt_1499, undefined, t69334, uint32_t(2)); });
if ((((!truthy(T6_37054) || less(Value(X_37052), S03_37032, 0)) || (D11_37053 < 2.3)) || less(f4274(Value(2.0), sd_37042, i_37050, j_37046, side8_37049), Value(0.9), 1))) {
continue;
}
if (truthy(({ const Value t69355 = ({ const Value t69349 = ({ const Value t69347 = ({ const Value t69343 = ({ const Value t69339 = ({ const Value t69335 = tun_37035; ({ const Value t69336[] = {Value(function(w4275, "", 1, {Value(X_37052)}, 2))}; invoke(t69335, NM(73), SITE(42814), t69336, uint32_t(1)); }); }); truthy(t69339) ? t69339 : ({ const Value t69337 = bri_37036; ({ const Value t69338[] = {Value(function(w4276, "", 1, {Value(X_37052)}, 2))}; invoke(t69337, NM(73), SITE(42815), t69338, uint32_t(1)); }); }); }); truthy(t69343) ? t69343 : ({ const bool t69342 = less(side8_37049, Value(0.0), 1); !t69342 ? Value(t69342) : ({ const Value t69340 = stops2_37038; ({ const Value t69341[] = {Value(function(w4277, "", 1, {Value(X_37052)}, 2))}; invoke(t69340, NM(73), SITE(42816), t69341, uint32_t(1)); }); }); }); }); truthy(t69347) ? t69347 : ({ const bool t69346 = (D11_37053 < 60.0); !t69346 ? Value(t69346) : ({ const Value t69344 = town2_37037; ({ const Value t69345[] = {Value(function(w4278, "", 1, {Value(X_37052)}, 2))}; invoke(t69344, NM(73), SITE(42817), t69345, uint32_t(1)); }); }); }); }); truthy(t69349) ? t69349 : ({ const Value t69348[] = {keep4_37044, Value(X_37052), Value(D11_37053), side8_37049}; call(G.held3_4266, undefined, t69348, uint32_t(4)); }); }); truthy(t69355) ? t69355 : Value(less(({ const Value t69354 = ({ Value t69351; t69351 = ({ const Value t69352 = get(sc_37030, NM(271), SITE(42818)); if (t69352.none()) goto L69350; ({ const Value t69353[] = {Value(X_37052), side8_37049}; invoke(t69352, NM(1508), SITE(42819), t69353, uint32_t(2)); }); }); L69350: t69351; }); truthy(t69354) ? t69354 : Value(0.0); }), Value(0.0), 1)); }))) {
continue;
}
Value p_37055 = ({ const Value t69356 = sc_37030; ({ const Value t69357[] = {Value(X_37052), out10_37031}; invoke(t69356, NM(178), SITE(42820), t69357, uint32_t(2)); }); }); Value o_37056 = add((less(side8_37049, Value(0.0), 0) ? get(p_37055, NM(768), SITE(42821)) : get(p_37055, NM(774), SITE(42822))), Value(D11_37053)); Value z_37057 = ({ const Value t69358 = sc_37030; ({ const Value t69359[] = {p_37055, Value((num(side8_37049) * num(o_37056)))}; invoke(t69358, NM(776), SITE(42823), t69359, uint32_t(2)); }); }); Value h4_37058 = ({ const Value t69360 = sc_37030; ({ const Value t69361[] = {p_37055, side8_37049, o_37056, Value(X_37052)}; invoke(t69360, NM(775), SITE(42824), t69361, uint32_t(4)); }); });
if (truthy(({ const bool t69370 = (less(({ const Value t69362 = land3_37041; ({ const Value t69363[] = {Value(X_37052), z_37057, side8_37049}; invoke(t69362, NM(531), SITE(42825), t69363, uint32_t(3)); }); }), Value(1.4), 1) || !equal(({ const Value t69364 = sc_37030; ({ const Value t69365[] = {Value(X_37052), z_37057, h4_37058}; invoke(t69364, NM(777), SITE(42826), t69365, uint32_t(3)); }); }), null)); t69370 ? Value(t69370) : ({ const Value t69369 = ({ const bool t69366 = less(side8_37049, Value(0.0), 0); !t69366 ? Value(t69366) : lengthOf(rl2_37039, SITE(42827)); }); !truthy(t69369) ? t69369 : Value(less(({ const Value t69367 = get(sc_37030, NM(342), SITE(42828)); ({ const Value t69368[] = {rl2_37039, Value(X_37052), add(Value(30.0), o_37056)}; invoke(t69367, NM(478), SITE(42829), t69368, uint32_t(3)); }); }), Value(3.0), 0)); }); }))) {
continue;
}
double hx7_37059 = (num(({ const Value t69371 = sc_37030; ({ const Value t69372[] = {({ const Value t69373 = sc_37030; ({ const Value t69374[] = {Value((X_37052 + 2.0)), out10_37031}; invoke(t69373, NM(178), SITE(42830), t69374, uint32_t(2)); }); }), side8_37049, o_37056, Value((X_37052 + 2.0))}; invoke(t69371, NM(775), SITE(42831), t69372, uint32_t(4)); }); })) - num(h4_37058)); double hd_37060 = (num(({ const Value t69375 = sc_37030; ({ const Value t69376[] = {p_37055, side8_37049, add(o_37056, Value(2.0)), Value(X_37052)}; invoke(t69375, NM(775), SITE(42832), t69376, uint32_t(4)); }); })) - num(h4_37058));
if ((Jhypot(hx7_37059, hd_37060) > 1.3)) {
continue;
}
Value u_37061 = f4274(Value(4.0), sd_37042, i_37050, j_37046, side8_37049); Value q2_37062 = ({ const Value t69377 = element(T6_37054, 1.0); ({ const Value t69378[] = {Value(function(w4279, "", 1, {u_37061}, 2))}; invoke(t69377, NM(208), SITE(42833), t69378, uint32_t(1)); }); });
if (((D11_37053 < 7.0) && less(element(q2_37062, 3.0), Value(2.3), 1))) {
continue;
}
(void)({ Value t69380 = get(sc_37030, NM(268), SITE(42834)); Value t69381 = element(q2_37062, 0.0); Value t69382 = ({ const Value t69379[] = {element(q2_37062, 2.0), element(q2_37062, 3.0), f4274(Value(5.0), sd_37042, i_37050, j_37046, side8_37049)}; call(G.mix3_265, undefined, t69379, uint32_t(3)); }); Value t69383 = Value(function(w4280, "", 1, {sd_37042, Value(reinterpret_cast<uint64_t>(i_37050), 0), Value(reinterpret_cast<uint64_t>(j_37046), 0), side8_37049}, 2)); f4249(out10_37031, all6_37034, t69380, p_37055, side8_37049, o_37056, Value(X_37052), h4_37058, (hx7_37059 * 0.8), (hd_37060 * 0.8), t69381, t69382, Value(0.03), t69383, num(i_37050->v), look7_37045, Value(0.0), Value(true), Value((D11_37053 < 17.0))); });
}
} }
}
}
} }
return undefined;
}
// function 131027
Value w4337(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37506 = c.fn->held_()[0]; const Value S03_37507 = c.fn->held_()[1]; const Value list5_37509 = c.fn->held_()[2]; const Value S110_37508 = c.fn->held_()[3];  Value d_37514 = c[0]; 
return ({ const Value t70136 = ({ const Value t70134[] = {w_37506, add(S03_37507, Value(5.0)), list5_37509, d_37514}; call(G.deckOn_1470, undefined, t70134, uint32_t(4)); }); truthy(t70136) ? t70136 : ({ const Value t70135[] = {w_37506, Value((num(S110_37508) - 5.0)), list5_37509, d_37514}; call(G.deckOn_1470, undefined, t70135, uint32_t(4)); }); });
}
// bar4 131408
Value f4355(double x_37649, double y_37650, double w_37651, double h4_37652, double d_37653, Value c3_37654, Value e_37638, Value a2_37624, Value dock_37621, Value L5_37619) { 
return f4353(listed({listed({Value(x_37649), Value(y_37650)}), listed({Value((x_37649 + w_37651)), Value(y_37650)}), listed({Value((x_37649 + w_37651)), Value((y_37650 + h4_37652))}), listed({Value(x_37649), Value((y_37650 + h4_37652))})}), d_37653, c3_37654, e_37638, a2_37624, dock_37621, L5_37619);
}
// f3 132284
Value f4391(double t2_37996, Value yy_37997, Value hh_37998, Value a2_37977, Value b_37978, Value side8_37962, Value out10_37851) { 
return ({ Value t70900 = f4388(a2_37977, Value(Jmin(num(yy_37997), num(hh_37998))), MISSING, side8_37962, out10_37851); f4389(t70900, f4388(b_37978, Value(Jmin(num(yy_37997), num(hh_37998))), MISSING, side8_37962, out10_37851), t2_37996); });
}
// at 138701
Value w4764(const Call& c) { (void)c;   const Value at19_40532 = c.fn->held_()[0]; const double y02_40560 = num(c.fn->held_()[1]); const Value off3_40525 = c.fn->held_()[2]; const Value cols3_40530 = c.fn->held_()[3]; const Value sc_40521 = c.fn->held_()[4]; const Value mid6_40524 = c.fn->held_()[5]; const double sg_40526 = num(c.fn->held_()[6]); const Value out10_40523 = c.fn->held_()[7];  Value x_40561 = c[0]; Value y_40562 = c[1]; Value b_40563 = c[2]; 
Value q2_40564 = f4760(x_40561, b_40563, off3_40525, cols3_40530, sc_40521, mid6_40524, sg_40526, out10_40523);
return listed({element(q2_40564, 0.0), add(Value(y02_40560), y_40562), element(q2_40564, 1.0)});
}
// across 139843
Value w4827(const Call& c) { (void)c;   const Value WAY7_40954 = c.fn->held_()[0];   
return WAY7_40954;
}
// made 139848
Value w4832(const Call& c) { (void)c;      
return TX(52);
}
// W9 140926
Value f4975(double i2_41970, double j_41971, double s0_41912, Value l_41924, Value P15_41907, Value N8_41958) { 
return listed({Value((f4973(i2_41970, s0_41912, l_41924, P15_41907) * 0.9)), Value((num(f4974(i2_41970, j_41971, l_41924, N8_41958)) * 1.5))});
}
// function 144170
Value w5021(const Call& c) { (void)c;   const Value poly2_42195 = c.fn->held_()[0]; const Value v_42197 = c.fn->held_()[1]; const Value a2_42198 = c.fn->held_()[2]; const Value b_42199 = c.fn->held_()[3];  Value q2_42203 = c[0]; Value i_42204 = c[1]; 
Value r4_42205 = element(poly2_42195, ({ Value t77816 = add(i_42204, Value(1.0)); Jmod(num(t77816), num(lengthOf(poly2_42195, SITE(48377)))); })); Value s2_42206 = element(v_42197, i_42204); Value t_42207 = element(v_42197, ({ Value t77817 = add(i_42204, Value(1.0)); Jmod(num(t77817), num(lengthOf(poly2_42195, SITE(48378)))); }));
if (less(s2_42206, Value(0.0), 2)) {
(void)({ const Value t77818 = a2_42198; ({ const Value t77819[] = {q2_42203}; invoke(t77818, NM(2), SITE(48379), t77819, uint32_t(1)); }); });
}
if (less(s2_42206, Value(0.0), 3)) {
(void)({ const Value t77820 = b_42199; ({ const Value t77821[] = {q2_42203}; invoke(t77820, NM(2), SITE(48380), t77821, uint32_t(1)); }); });
}
if (((num(s2_42206) * num(t_42207)) < 0.0)) {
{
double k_42208 = (num(s2_42206) / (num(s2_42206) - num(t_42207))); Value m3_42209 = made(SHAPE(741), {({ const Value t77822 = get(q2_42203, NM(124), SITE(48381)); ({ const Value t77823[] = {Value(function(w5022, "", 2, {r4_42205, Value(k_42208)}, 2))}; invoke(t77822, NM(16), SITE(48382), t77823, uint32_t(1)); }); }), ({ const Value t77824 = get(q2_42203, NM(126), SITE(48383)); ({ const Value t77825[] = {Value(function(w5023, "", 2, {r4_42205, Value(k_42208)}, 2))}; invoke(t77824, NM(16), SITE(48384), t77825, uint32_t(1)); }); })});
(void)({ const Value t77826 = a2_42198; ({ const Value t77827[] = {m3_42209}; invoke(t77826, NM(2), SITE(48385), t77827, uint32_t(1)); }); });
(void)({ const Value t77828 = b_42199; ({ const Value t77829[] = {m3_42209}; invoke(t77828, NM(2), SITE(48386), t77829, uint32_t(1)); }); });
}
}
return undefined;
}
// function 144325
Value w5049(const Call& c) { (void)c;   const Value y_42397 = c.fn->held_()[0]; const Value trim__42240 = c.fn->held_()[1]; const Value two11_42225 = c.fn->held_()[2]; const Value body__42239 = c.fn->held_()[3];  Value v_42401 = c[0]; Value e_42402 = c[1]; 
return Value((num(element(f5029(add(y_42397, Value(2.0)), trim__42240, two11_42225, body__42239), e_42402)) - num(v_42401)));
}
// function 144327
Value w5050(const Call& c) { (void)c;     Value v_42403 = c[0]; 
return Value((equal(v_42403, null) ? 0.0 : 1.0));
}
// function 144839
Value w5139(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42555 = c.fn->held_()[0]; const Value len3_42570 = c.fn->held_()[1];  Value a2_42909 = c[0]; 
return Value(less(({ const Value t79482[] = {get(E2_42555, NM(142), SITE(49357)), Value((num(get(a2_42909, NM(7), SITE(49358))) / num(len3_42570)))}; call(G.line6_4765, undefined, t79482, uint32_t(2)); }), Value(0.8), 0));
}
// metal 145227
Value f5227(double t_43408, Value T6_43394, double S44_42564, double N8_43395, double TT_42566) { 
return listed({Value(((equal(get(T6_43394, NM(152), SITE(49523)), Value(6.0)) ? 71.0 : 58.0) / S44_42564)), Value((((S44_42564 - 6.0) - (std::sin((((t_43408 / N8_43395) * 2.0) * M_PI)) * 5.0)) / TT_42566))});
}
// e 145242
double f5230(double v_43438) { 
return (Jsign(v_43438) * Jpow(std::fabs(v_43438), 0.62));
}
// wheel6 145293
Value w5248(const Call& c) { Globals& G = *now_; (void)c;   const Value at__43488 = c.fn->held_()[0]; const Value V32_43489 = c.fn->held_()[1]; const Value N36_43490 = c.fn->held_()[2]; const Value put7_42612 = c.fn->held_()[3]; const Value names6_43484 = c.fn->held_()[4]; const Value c2_42577 = c.fn->held_()[5]; const double S44_42564 = num(c.fn->held_()[6]); const double TT_42566 = num(c.fn->held_()[7]); const Value V5_42611 = c.fn->held_()[8]; const Value len3_42570 = c.fn->held_()[9];  Value a2_43532 = restArgs(c, 0); 
return ({ Arr* t79910 = array(2); spread(t79910, a2_43532); t79910->push(f5241(Value(object()), Value(0.0), at__43488, V32_43489, N36_43490, put7_42612, names6_43484, c2_42577, S44_42564, TT_42566, V5_42611, len3_42570)); const Value t79910r = call(G.wheelMesh_7333, undefined, t79910->a, uint32_t(t79910->n)); keep(t79910); t79910r; });
}
// function 145294
Value w5250(const Call& c) { (void)c;   const Value l_43533 = c.fn->held_()[0];  Value q2_43534 = c[0]; Value i_43535 = c[1]; 
return listed({listed({element(l_43533, 0.0), element(l_43533, add(i_43535, Value(1.0))), q2_43534})});
}
// strip6 151249
Value f5356(Value r4_44244, Value w_44245, double a0_44246, double a1_44247, Value fill_44248, double side8_44249, double inner_44250, Value x_44214, Value P15_44222, Value B14_44217) { if (missing(side8_44249)) side8_44249 = 1.0; if (missing(inner_44250)) inner_44250 = 0.0; 
(void)({ const Value t81384 = x_44214; invoke(t81384, NM(119), SITE(50615), nullptr, uint32_t(0)); });
{ double a2_44251 = a0_44246;
for (; (a2_44251 <= (a1_44247 + 0.1)); (void)(a2_44251 = (a2_44251 + 4.0))) {
{
const Value t81386 = listOf(f5355(r4_44244, a2_44251, B14_44217)); Value h4_44252 = element(t81386, 0.0); Value z_44253 = element(t81386, 1.0);
(void)({ const Value t81387 = x_44214; ({ Arr* t81388 = array(1); spread(t81388, ({ const Value t81389[] = {Value((side8_44249 * num(w_44245))), h4_44252, z_44253}; call(P15_44222, undefined, t81389, uint32_t(3)); })); const Value t81388r = invoke(t81387, NM(276), SITE(50616), t81388->a, uint32_t(t81388->n)); keep(t81388); t81388r; }); });
}
} }
{ double a2_44254 = a1_44247;
for (; (a2_44254 >= (a0_44246 - 0.1)); (void)(a2_44254 = (a2_44254 - 4.0))) {
{
const Value t81391 = listOf(f5355(r4_44244, a2_44254, B14_44217)); Value h4_44255 = element(t81391, 0.0); Value z_44256 = element(t81391, 1.0);
(void)({ const Value t81392 = x_44214; ({ Arr* t81393 = array(1); spread(t81393, ({ const Value t81394[] = {Value(((side8_44249 * inner_44250) - num((truthy(inner_44250) ? Value(0.0) : w_44245)))), h4_44255, z_44256}; call(P15_44222, undefined, t81394, uint32_t(3)); })); const Value t81393r = invoke(t81392, NM(276), SITE(50617), t81393->a, uint32_t(t81393->n)); keep(t81393); t81393r; }); });
}
} }
(void)({ const Value t81395 = x_44214; invoke(t81395, NM(277), SITE(50618), nullptr, uint32_t(0)); });
(void)({ const Value t81396 = fill_44248; set(x_44214, NM(27), t81396, SITE(50619)); t81396; });
(void)({ const Value t81397 = x_44214; invoke(t81397, NM(204), SITE(50620), nullptr, uint32_t(0)); });
return undefined;
}
// function 165341
Value w5492(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_45317 = c.fn->held_()[0];  Value k_45324 = c[0]; 
return listed({({ const Value t83424[] = {L5_45317, k_45324}; call(G.of3_5490, undefined, t83424, uint32_t(2)); })});
}
// function 171204
Value w5546(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_45641 = c.fn->held_()[0];  Value c2_45642 = c[0]; 
return ({ const Value t84042[] = {get(q3_45641, NM(186), SITE(52560)), c2_45642}; call(G.unlike2_5696, undefined, t84042, uint32_t(2)); });
}
// safety 172134
Value f5665(Value s2_46061, Value c2_46062, Value place9_46063, Box* needs2_45705, Box* par_45704, Value K2_45667, Box* sec7_45703, Box* GEAR2_45671) { 
Value l_46064 = ({ const Value t85014[] = {s2_46061, ({ Obj* t85015 = object(4); copyInto(t85015, c2_46062); t85015->put(NM(532), place9_46063); t85015->put(NM(1845), get(c2_46062, NM(1845), SITE(53599))); t85015->put(NM(2104), Value(array())); Value{t85015}; }), ({ const Value t85016[] = {place9_46063}; call(par_45704->v, undefined, t85016, uint32_t(1)); }), ({ const Value t85017 = K2_45667; ({ const Value t85018[] = {place9_46063}; invoke(t85017, NM(2023), SITE(53600), t85018, uint32_t(1)); }); })}; call(needs2_45705->v, undefined, t85014, uint32_t(4)); });
return (truthy(lengthOf(l_46064, SITE(53603))) ? glue({TX(3225), ({ const Value t85019[] = {({ const Value t85020[] = {place9_46063}; call(par_45704->v, undefined, t85020, uint32_t(1)); })}; call(sec7_45703->v, undefined, t85019, uint32_t(1)); }), TX(3226), ({ const Value t85023 = ({ const Value t85021 = l_46064; ({ const Value t85022[] = {Value(function(w5666, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_45671), 0)}, 2))}; invoke(t85021, NM(16), SITE(53601), t85022, uint32_t(1)); }); }); ({ const Value t85024[] = {TX(2835)}; invoke(t85023, NM(17), SITE(53602), t85024, uint32_t(1)); }); }), TX(2884)}) : TX(2));
}
// rivalFor 173413
Value f5728(Value s2_46288, Value c2_46289, Value q2_46290, Value speedOf_46251, Value RIVALS2_46230, Value stamp3_46231, Value D11_46228, Value CARS7_46229) { Globals& G = *now_; 
if (!truthy(get(q2_46290, NM(457), SITE(53983)))) {
return TX(2);
}
Value v_46291 = f5718(c2_46289, D11_46228); Value l_46292 = ({ const Value t85385 = ({ const Value t85383 = global(NM(50), SITE(53984)); ({ const Value t85384[] = {RIVALS2_46230}; invoke(t85383, NM(112), SITE(53985), t85384, uint32_t(1)); }); }); ({ const Value t85386[] = {Value(function(w5729, "", 1, {s2_46288, stamp3_46231, RIVALS2_46230, c2_46289, v_46291, CARS7_46229}, 2))}; invoke(t85385, NM(70), SITE(53986), t85386, uint32_t(1)); }); });
return (truthy(lengthOf(l_46292, SITE(53990))) ? element(l_46292, std::floor(({ Value t85389 = ({ const Value t85387[] = {({ const Value t85388 = get(s2_46288, NM(516), SITE(53987)); truthy(t85388) ? t85388 : Value(1.0); }), get(q2_46290, NM(4), SITE(53988)), Value(4150.0), Value(3.0)}; call(G.hash_268, undefined, t85387, uint32_t(4)); }); (num(t85389) * num(lengthOf(l_46292, SITE(53989)))); }))) : TX(2));
}
// scene3 173419
Value f5731(Value s2_46295, Value when2_46296, Value x_46297) { Globals& G = *now_; if (missing(x_46297)) x_46297 = Value(object()); 
Value W9_46298 = get(s2_46295, NM(2090), SITE(54006)); Value q2_46299 = ({ Obj* t85412 = object(5); t85412->put(NM(103), s2_46295); t85412->put(NM(1013), W9_46298); t85412->put(NM(116), ({ const Value t85416 = ({ Value t85414; t85414 = ({ const Value t85415 = get(s2_46295, NM(2212), SITE(54007)); if (t85415.none()) goto L85413; get(t85415, NM(116), SITE(54008)); }); L85413: t85414; }); truthy(t85416) ? t85416 : Value(object()); })); t85412->put(NM(1878), Value(!!truthy(({ Value t85418; t85418 = ({ const Value t85419 = get(s2_46295, NM(2212), SITE(54009)); if (t85419.none()) goto L85417; get(t85419, NM(49), SITE(54010)); }); L85417: t85418; })))); copyInto(t85412, x_46297); Value{t85412}; }); Value k_46300 = ({ const Value t85422 = ({ const Value t85420 = global(NM(50), SITE(54011)); ({ const Value t85421[] = {G.BEATS_5735}; invoke(t85420, NM(112), SITE(54012), t85421, uint32_t(1)); }); }); ({ const Value t85423[] = {Value(function(w5732, "", 1, {W9_46298, when2_46296, q2_46299}, 2))}; invoke(t85422, NM(208), SITE(54013), t85423, uint32_t(1)); }); });
return (truthy(k_46300) ? made(SHAPE(889), {k_46300, ({ const Value t85424 = element(G.BEATS_5735, k_46300); ({ const Value t85425[] = {q2_46299}; invoke(t85424, NM(210), SITE(54014), t85425, uint32_t(1)); }); })}) : null);
}
// sponsorOffers 174506
Value f5851(Value s2_46721) { Globals& G = *now_; 
double k_46722 = (1.0 + (num(get(s2_46721, NM(91), SITE(55231))) / 28.0)); Value list5_46723 = ({ const Value t86807[] = {s2_46721, ({ const Value t86808 = G.SPONSORS_5826; ({ const Value t86809[] = {Value(function(w5852, "", 1, {s2_46721}, 2))}; invoke(t86808, NM(70), SITE(55232), t86809, uint32_t(1)); }); })}; call(G.shuffle_5764, undefined, t86807, uint32_t(2)); }); Value easy2_46724 = ({ const Value t86810[] = {s2_46721, listed({TX(771), TX(3499), TX(3500)})}; call(G.pick4_5761, undefined, t86810, uint32_t(2)); }); Value hard_46725 = ({ const Value t86811[] = {s2_46721, listed({TX(3501), TX(264), TX(3502), TX(3503)})}; call(G.pick4_5761, undefined, t86811, uint32_t(2)); });
if (less(lengthOf(list5_46723, SITE(55233)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5854(element(list5_46723, 0.0), easy2_46724, 150.0, s2_46721, k_46722), ({ Value t86812 = element(list5_46723, 1.0); f5854(t86812, hard_46725, (equal(hard_46725, TX(264)) ? 420.0 : 330.0), s2_46721, k_46722); })});
}
Value w5851(const Call& c) { (void)c;  return Value(f5851(c[0])); }
// function 177698
Value w6049(const Call& c) { (void)c;   const Value s2_47420 = c.fn->held_()[0];  Value p4_47464 = c[0]; 
return ({ const Value t89558 = p4_47464; ({ const Value t89559[] = {Value((truthy(get(s2_47420, NM(2411), SITE(57832))) ? 0.42 : 0.0)), Value(0.0), Value(function(w6050, "", 1, {s2_47420}, 2)), Value((truthy(get(s2_47420, NM(2411), SITE(57833))) ? M_PI : 0.0))}; invoke(t89558, NM(638), SITE(57834), t89559, uint32_t(4)); }); });
}
// function 177747
Value w6068(const Call& c) { (void)c;     Value p2_47489 = c[0]; 
(void)({ const Value t89622 = p2_47489; ({ const Value t89623[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t89622, NM(239), SITE(57869), t89623, uint32_t(3)); }); });
(void)({ const Value t89624 = p2_47489; ({ const Value t89625[] = {Value(0.32), Value(0.0), Value(function(w6069, "", 1, {}, 2))}; invoke(t89624, NM(638), SITE(57870), t89625, uint32_t(3)); }); });
return undefined;
}
// function 178948
Value w6159(const Call& c) { (void)c;   const Value w_47824 = c.fn->held_()[0]; const Value k_47821 = c.fn->held_()[1]; const double top3_47829 = num(c.fn->held_()[2]); const Value X_47822 = c.fn->held_()[3]; const Value P15_47819 = c.fn->held_()[4];  Value p2_47842 = c[0]; 
double L5_47843 = (num(w_47824) / num(k_47821)); double up6_47844 = (top3_47829 / num(k_47821));
{ double a2_47845 = (Jmod((num(({ const Value t90354[] = {get(P15_47819, NM(186), SITE(58336))}; call(X_47822, undefined, t90354, uint32_t(1)); })) / num(k_47821)), 1.5) - 1.5);
for (; (a2_47845 < L5_47843); (void)(a2_47845 = (a2_47845 + 1.5))) {
{
(void)({ const Value t90355 = p2_47842; ({ const Value t90356[] = {Value(a2_47845), Value(0.0), Value(0.12), Value(up6_47844), TX(4279), Value(0.0)}; invoke(t90355, NM(61), SITE(58337), t90356, uint32_t(6)); }); });
if ((up6_47844 > 0.5)) {
(void)({ const Value t90357 = p2_47842; ({ const Value t90358[] = {listed({listed({Value((a2_47845 + 0.06)), Value(0.0)}), listed({Value((a2_47845 + 0.8)), Value(Jmin(up6_47844, 0.8))}), listed({Value((a2_47845 + 1.56)), Value(0.0)})}), TX(4280), Value(0.06)}; invoke(t90357, NM(117), SITE(58338), t90358, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 180377
Value w6278(const Call& c) { (void)c;     Value q3_48252 = c[0]; 
return listed({get(q3_48252, NM(80), SITE(58929)), q3_48252});
}
// function 180830
Value w6323(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_48256 = c.fn->held_()[0]; const Value H7_48266 = c.fn->held_()[1];  Value p2_48355 = c[0]; 
(void)({ const Value t91975 = p2_48355; ({ const Value t91976[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t91975, NM(239), SITE(59168), t91976, uint32_t(3)); }); });
for (Walk t91977(listed({Value(0.02), Value(0.36), Value(0.7)})); t91977.next();) { Value a2_48360 = t91977.now();
(void)({ const Value t91978 = p2_48355; ({ const Value t91979[] = {a2_48360, Value(0.0), Value(0.08), Value(0.09), TX(4298)}; invoke(t91978, NM(61), SITE(59169), t91979, uint32_t(5)); }); });
}
(void)({ const Value t91980 = p2_48355; ({ const Value t91981[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4362)}; invoke(t91980, NM(61), SITE(59170), t91981, uint32_t(5)); }); });
Value e_48356 = ({ const Value t91982 = get(s2_48256, NM(2460), SITE(59171)); !t91982.none() ? t91982 : Value(7.0); }); const Value t91984 = listOf(({ const Value t91983[] = {e_48356}; call(G.engineSize_2449, undefined, t91983, uint32_t(1)); })); Value W9_48357 = element(t91984, 0.0); Value Hh_48358 = element(t91984, 1.0); double z_48359 = ({ double t91985 = (0.72 / num(W9_48357)); Jmin(Jmin(1.0, t91985), (0.72 / num(Hh_48358))); });
(void)({ const Value t91986 = p2_48355; ({ const Value t91987[] = {Value(0.4), Value(0.12), Value(function(w6324, "", 1, {e_48356}, 2)), Value(0.0), Value(z_48359)}; invoke(t91986, NM(638), SITE(59172), t91987, uint32_t(5)); }); });
(void)({ const Value t91988 = p2_48355; ({ const Value t91989[] = {glue({TX(4597), Value((0.2 + (num(Hh_48358) * z_48359))), TX(4013), Value((0.22 + (num(Hh_48358) * z_48359))), TX(4598), Value((0.2 + (num(Hh_48358) * z_48359))), TX(4599)}), TX(4600), TX(4601), Value(0.006)}; invoke(t91988, NM(473), SITE(59173), t91989, uint32_t(4)); }); });
(void)({ const Value t91990 = p2_48355; ({ const Value t91991[] = {Value(0.62), Value(0.3), Value(function(w6325, "", 1, {}, 2)), Value((-0.08))}; invoke(t91990, NM(638), SITE(59174), t91991, uint32_t(4)); }); });
if (less(lengthOf(get(H7_48266, NM(2199), SITE(59175)), SITE(59176)), Value(1.0), 1)) {
(void)({ const Value t91992 = p2_48355; ({ const Value t91993[] = {glue({TX(4602), Value((num(lengthOf(get(H7_48266, NM(2199), SITE(59177)), SITE(59178))) - 1.0)), TX(4603)}), Value(0.4), Value(0.025), Value(0.036), TX(4310)}; invoke(t91992, NM(174), SITE(59179), t91993, uint32_t(5)); }); });
}
return undefined;
}
// function 182256
Value w6487(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48840 = c[0]; 
return ({ const Value t93002[] = {p2_48840, Value(0.44)}; call(G.sack_2512, undefined, t93002, uint32_t(2)); });
}
// filmOf 182397
Value f6527(Value a2_48951, Value s2_48952, Value n3_48953, Value coat3_48954) { Globals& G = *now_; 
Value d0_48955 = ({ Value t93226; t93226 = ({ const Value t93227 = get(s2_48952, NM(2158), SITE(59948)); if (t93227.none()) goto L93225; get(t93227, NM(2161), SITE(59949)); }); L93225: t93226; }); Value d1_48956 = ({ Value t93229; t93229 = ({ const Value t93230 = get(n3_48953, NM(2158), SITE(59950)); if (t93230.none()) goto L93228; get(t93230, NM(2161), SITE(59951)); }); L93228: t93229; }); Value k_48957 = ({ const Value t93237 = ({ Value t93232; t93232 = ({ const Value t93233 = d1_48956; if (t93233.none()) goto L93231; get(t93233, NM(152), SITE(59952)); }); L93231: t93232; }); truthy(t93237) ? t93237 : ({ Value t93235; t93235 = ({ const Value t93236 = d0_48955; if (t93236.none()) goto L93234; get(t93236, NM(152), SITE(59953)); }); L93234: t93235; }); }); Value c2_48958 = ({ const Value t93242 = ({ const Value t93238 = get(n3_48953, NM(1516), SITE(59954)); ({ const Value t93239[] = {Value(function(w6528, "", 1, {d1_48956, d0_48955}, 2))}; invoke(t93238, NM(208), SITE(59955), t93239, uint32_t(1)); }); }); truthy(t93242) ? t93242 : ({ const Value t93240 = get(s2_48952, NM(1516), SITE(59956)); ({ const Value t93241[] = {Value(function(w6529, "", 1, {d1_48956, d0_48955}, 2))}; invoke(t93240, NM(208), SITE(59957), t93241, uint32_t(1)); }); }); }); Value was_48959 = ({ const Value t93243 = get(s2_48952, NM(1516), SITE(59958)); ({ const Value t93244[] = {Value(function(w6530, "", 1, {c2_48958}, 2))}; invoke(t93243, NM(208), SITE(59959), t93244, uint32_t(1)); }); }); Value base11_48960 = ({ const Value t93247 = c2_48958; !truthy(t93247) ? t93247 : made(SHAPE(1095), {k_48957, get(c2_48958, NM(532), SITE(59960)), ({ const Value t93245[] = {c2_48958}; call(coat3_48954, undefined, t93245, uint32_t(1)); }), get(n3_48953, NM(2136), SITE(59961)), ({ double t93246 = ((num(get(n3_48953, NM(652), SITE(59962))) - 1.0) * 20.0); add(Value(t93246), get(n3_48953, NM(2136), SITE(59963))); })}); });
if (!truthy(k_48957)) {
return null;
}
if ((equal(({ Value t93249; t93249 = ({ const Value t93250 = get(n3_48953, NM(244), SITE(59964)); if (t93250.none()) goto L93248; get(t93250, NM(152), SITE(59965)); }); L93248: t93249; }), TX(3043)) && !equal(({ Value t93252; t93252 = ({ const Value t93253 = get(s2_48952, NM(244), SITE(59966)); if (t93253.none()) goto L93251; get(t93253, NM(152), SITE(59967)); }); L93251: t93252; }), TX(3043)))) {
return made(SHAPE(1096), {TX(4244), base11_48960});
}
if ((equal(({ Value t93255; t93255 = ({ const Value t93256 = get(s2_48952, NM(244), SITE(59968)); if (t93256.none()) goto L93254; get(t93256, NM(152), SITE(59969)); }); L93254: t93255; }), TX(3043)) && equal(({ Value t93258; t93258 = ({ const Value t93259 = d1_48956; if (t93259.none()) goto L93257; get(t93259, NM(1621), SITE(59970)); }); L93257: t93258; }), TX(3059)))) {
return (truthy(({ const Value t93260[] = {made(SHAPE(230), {k_48957})}; call(G.kin4_6246, undefined, t93260, uint32_t(1)); })) ? made(SHAPE(1096), {TX(3059), base11_48960}) : null);
}
if ((equal(({ Value t93262; t93262 = ({ const Value t93263 = get(n3_48953, NM(244), SITE(59971)); if (t93263.none()) goto L93261; get(t93263, NM(152), SITE(59972)); }); L93261: t93262; }), TX(3045)) && !equal(({ Value t93265; t93265 = ({ const Value t93266 = get(s2_48952, NM(244), SITE(59973)); if (t93266.none()) goto L93264; get(t93266, NM(152), SITE(59974)); }); L93264: t93265; }), TX(3045)))) {
return made(SHAPE(1096), {TX(4762), base11_48960});
}
if (truthy(({ const Value t93275 = ({ const Value t93274 = ({ const Value t93273 = ({ Value t93268; t93268 = ({ const Value t93269 = c2_48958; if (t93269.none()) goto L93267; get(t93269, NM(2161), SITE(59975)); }); L93267: t93268; }); !truthy(t93273) ? t93273 : ({ Value t93271; t93271 = ({ const Value t93272 = was_48959; if (t93272.none()) goto L93270; get(t93272, NM(2161), SITE(59976)); }); L93270: t93271; }); }); !truthy(t93274) ? t93274 : get(was_48959, NM(143), SITE(59977)); }); !truthy(t93275) ? t93275 : Value(!truthy(get(c2_48958, NM(143), SITE(59978)))); }))) {
return made(SHAPE(1096), {TX(4763), base11_48960});
}
if ((equal(({ Value t93277; t93277 = ({ const Value t93278 = d0_48955; if (t93278.none()) goto L93276; get(t93278, NM(1621), SITE(59979)); }); L93276: t93277; }), TX(272)) && equal(({ Value t93280; t93280 = ({ const Value t93281 = d1_48956; if (t93281.none()) goto L93279; get(t93281, NM(1621), SITE(59980)); }); L93279: t93280; }), TX(3030)))) {
return made(SHAPE(1096), {TX(3030), ({ Obj* t93282 = object(2); copyInto(t93282, base11_48960); t93282->put(NM(2237), (equal(a2_48951, TX(4764)) ? TX(3063) : (equal(a2_48951, TX(3011)) ? TX(3011) : (truthy(({ const Value t93283 = listed({TX(3179), TX(597)}); ({ const Value t93284[] = {a2_48951}; invoke(t93283, NM(443), SITE(59981), t93284, uint32_t(1)); }); })) ? TX(3179) : (equal(a2_48951, TX(3356)) ? TX(52) : TX(3063)))))); Value{t93282}; })});
}
if ((equal(({ Value t93286; t93286 = ({ const Value t93287 = get(n3_48953, NM(244), SITE(59982)); if (t93287.none()) goto L93285; get(t93287, NM(152), SITE(59983)); }); L93285: t93286; }), TX(3058)) && !equal(({ Value t93289; t93289 = ({ const Value t93290 = get(s2_48952, NM(244), SITE(59984)); if (t93290.none()) goto L93288; get(t93290, NM(152), SITE(59985)); }); L93288: t93289; }), TX(3058)))) {
return made(SHAPE(1096), {TX(4765), base11_48960});
}
if (truthy(({ const Value t93292 = ({ const Value t93291 = d0_48955; !truthy(t93291) ? t93291 : Value(!truthy(d1_48956)); }); !truthy(t93292) ? t93292 : Value(equal(get(d0_48955, NM(1621), SITE(59986)), TX(3030))); }))) {
return made(SHAPE(1096), {TX(4766), base11_48960});
}
return null;
}
// function 182593
Value w6554(const Call& c) { (void)c;   const Value wx_49092 = c.fn->held_()[0]; const Value h4_49089 = c.fn->held_()[1]; const Value y_49097 = c.fn->held_()[2]; const Value k_49096 = c.fn->held_()[3]; const double l_49099 = num(c.fn->held_()[4]); const double W9_49101 = num(c.fn->held_()[5]); const double r4_49100 = num(c.fn->held_()[6]); const Value t_49094 = c.fn->held_()[7];  Value p2_49111 = c[0]; 
(void)({ const Value t93531 = p2_49111; ({ const Value t93532[] = {wx_49092, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t93531, NM(61), SITE(60165), t93532, uint32_t(8)); }); });
double deep4_49112 = (((num(h4_49089) - num(y_49097)) / num(k_49096)) + 0.1);
(void)({ const Value t93533 = p2_49111; ({ const Value t93534[] = {Value(l_49099), Value((-deep4_49112)), Value(W9_49101), Value(deep4_49112), TX(4799), Value(0.0)}; invoke(t93533, NM(61), SITE(60166), t93534, uint32_t(6)); }); });
(void)({ const Value t93535 = p2_49111; ({ const Value t93536[] = {Value(l_49099), Value((-0.42)), Value(W9_49101), Value(0.13), ({ const Value t93537 = p2_49111; ({ const Value t93538[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(4138)}), listed({Value(1.0), TX(4800)})}; invoke(t93537, NM(127), SITE(60167), t93538, uint32_t(6)); }); }), Value(1.0)}; invoke(t93535, NM(61), SITE(60168), t93536, uint32_t(6)); }); });
{ double a2_49114 = (std::floor((l_49099 / 0.09)) * 0.09);
for (; (a2_49114 < r4_49100); (void)(a2_49114 = (a2_49114 + 0.09))) {
(void)({ const Value t93540 = p2_49111; ({ const Value t93541[] = {listed({listed({Value(a2_49114), Value((-0.41))}), listed({Value((a2_49114 + 0.045)), Value((-0.3))})}), TX(4801), Value(0.008)}; invoke(t93540, NM(117), SITE(60169), t93541, uint32_t(3)); }); });
} }
(void)({ const Value t93542 = p2_49111; ({ const Value t93543[] = {Value(l_49099), Value((-0.1)), Value(W9_49101), Value(0.1), TX(1843), Value(1.0)}; invoke(t93542, NM(61), SITE(60170), t93543, uint32_t(6)); }); });
{ double a2_49115 = (std::floor((l_49099 / 0.075)) * 0.075);
for (; (a2_49115 < r4_49100); (void)(a2_49115 = (a2_49115 + 0.075))) {
(void)({ const Value t93545 = p2_49111; ({ const Value t93546[] = {Value((a2_49115 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4799), Value(0.0)}; invoke(t93545, NM(61), SITE(60171), t93546, uint32_t(6)); }); });
} }
(void)({ const Value t93547 = p2_49111; ({ const Value t93548[] = {listed({listed({Value(l_49099), Value(0.0)}), listed({Value(r4_49100), Value(0.0)})}), TX(1867), Value(0.014)}; invoke(t93547, NM(117), SITE(60172), t93548, uint32_t(3)); }); });
{ double a2_49116 = ((std::floor((l_49099 / 1.5)) * 1.5) + 0.4);
for (; (a2_49116 < r4_49100); (void)(a2_49116 = (a2_49116 + 1.5))) {
(void)({ const Value t93550 = p2_49111; ({ const Value t93551[] = {Value(a2_49116), Value((-0.29)), Value(0.07), Value(0.19), TX(23), Value(1.0)}; invoke(t93550, NM(61), SITE(60173), t93551, uint32_t(6)); }); });
} }
double f3_49113 = Jmod((num(t_49094) * 0.9), 1.0);
{ double a2_49117 = (std::floor((l_49099 / 0.8)) * 0.8); double n3_49118 = 0.0;
for (; (a2_49117 < r4_49100); (void)(a2_49117 = (a2_49117 + 0.8)), (n3_49118 = (n3_49118 + 1.0))) {
{
double u_49119 = Jmod((f3_49113 + (n3_49118 * 0.37)), 1.0);
(void)({ const Value t93553 = p2_49111; ({ const Value t93554[] = {listed({listed({Value((a2_49117 + 0.3)), Value(((-0.14) - (u_49119 * 0.1)))}), listed({Value((a2_49117 + 0.3)), Value(((-0.2) - (u_49119 * 0.1)))})}), glue({TX(4802), Value((0.28 * std::sin((u_49119 * M_PI)))), TX(22)}), Value(0.01)}; invoke(t93553, NM(117), SITE(60174), t93554, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 184014
Value w6673(const Call& c) { (void)c;   const Value st6_49584 = c.fn->held_()[0]; const Value q2_49586 = c.fn->held_()[1]; const Value id_49585 = c.fn->held_()[2];   
return ({ const bool t94341 = equal(get(st6_49584, NM(2253), SITE(60608)), q2_49586); !t94341 ? Value(t94341) : f6672(0.0, id_49585, st6_49584, q2_49586); });
}
// function 185243
Value w6676(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_49601 = c.fn->held_()[0]; const double x12_49602 = num(c.fn->held_()[1]); const Value G23_49594 = c.fn->held_()[2]; const Value R6_49599 = c.fn->held_()[3];  Value a2_49606 = c[0]; Value r4_49607 = c[1]; 
return listed({({ const Value t94380[] = {x02_49601, Value(x12_49602), Value(((num(a2_49606) - 0.3) / 2.4))}; call(G.mix29_6383, undefined, t94380, uint32_t(3)); }), Value((num(add(get(G23_49594, NM(813), SITE(60634)), r4_49607)) - num(R6_49599)))});
}
// function 185482
Value w6697(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49715 = c.fn->held_()[0]; const Value what_49713 = c.fn->held_()[1];  Value p_49718 = c[0]; 
return ({ const Value t94599[] = {p_49718, x_49715, Value(1.13), what_49713}; call(G.over23_6404, undefined, t94599, uint32_t(4)); });
}
// at 185519
Value w6704(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49748 = c.fn->held_()[0]; const Value go4_49760 = c.fn->held_()[1]; const Value z_49753 = c.fn->held_()[2]; const Value a2_49749 = c.fn->held_()[3]; const Value t1_49756 = c.fn->held_()[4]; const Value kick_49755 = c.fn->held_()[5]; const Value t2_49757 = c.fn->held_()[6]; const bool back6_49758 = truthy(c.fn->held_()[7]); const bool dealer2_49750 = truthy(c.fn->held_()[8]); const Value len0_49759 = c.fn->held_()[9]; const Value d_49746 = c.fn->held_()[10]; const Value f3_49752 = c.fn->held_()[11]; const bool girls_49763 = truthy(c.fn->held_()[12]); const Value foot8_49762 = c.fn->held_()[13]; const Value b_49751 = c.fn->held_()[14]; const Value P15_49747 = c.fn->held_()[15];  Value t_49765 = c[0]; 
Value g_49766 = ({ const Value t94681[] = {G23_49748, Value((num(t_49765) - num(go4_49760)))}; call(G.away_6402, undefined, t94681, uint32_t(2)); }); Value m3_49767 = ({ const Value t94682 = z_49753; ({ const Value t94683[] = {t_49765}; invoke(t94682, NM(81), SITE(60906), t94683, uint32_t(1)); }); }); Value y_49768 = made(SHAPE(1079), {TX(3155), add(a2_49749, Value(1.0)), Value((-1.0)), (less(t_49765, Value((num(t1_49756) - 1.0)), 0) ? ((less(t_49765, kick_49755, 1) && less(t_49765, add(kick_49755, Value(1.6)), 0)) ? TX(1133) : TX(1400)) : TX(509)), t_49765}); Value it_49769 = Value(array());
if (truthy(({ const Value t94685 = ({ const Value t94684 = m3_49767; !truthy(t94684) ? t94684 : Value(less(t_49765, Value((num(t1_49756) - 0.6)), 1)); }); !truthy(t94685) ? t94685 : Value(less(t_49765, add(t2_49757, Value(1.6)), 0)); }))) {
{
(void)({ const Value t94686 = it_49769; ({ const Value t94687[] = {f6696(m3_49767, y_49768, t_49765, t1_49756, TX(3344)), f6696(y_49768, m3_49767, t_49765, t2_49757, TX(4879))}; invoke(t94686, NM(2), SITE(60907), t94687, uint32_t(2)); }); });
if (truthy(({ const Value t94688[] = {t_49765, add(t1_49756, Value(1.6)), Value((num(t2_49757) - 0.6))}; call(G.on11_6387, undefined, t94688, uint32_t(3)); }))) {
{
(void)({ const Value t94689 = TX(3344); set(y_49768, NM(84), t94689, SITE(60908)); t94689; });
(void)({ const Value t94690 = made(SHAPE(165), {listed({Value((0.3 + (0.03 * std::sin((num(t_49765) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_49768, NM(892), t94690, SITE(60909)); t94690; });
}
}
}
}
if (less(t_49765, go4_49760, 1)) {
{
(void)({ const Value t94691 = ((back6_49758 && less(t_49765, add(go4_49760, Value(2.0)), 0)) ? TX(509) : ((less(t_49765, add(go4_49760, Value(1.4)), 1) && !dealer2_49750) ? (back6_49758 ? TX(1386) : TX(1446)) : TX(1417))); set(y_49768, NM(361), t94691, SITE(60910)); t94691; });
if ((back6_49758 && less(t_49765, add(go4_49760, Value(2.0)), 0))) {
(void)({ const Value t94692 = made(SHAPE(1090), {listed({Value(0.34), Value(0.3)})}); set(y_49768, NM(892), t94692, SITE(60911)); t94692; });
}
}
}
if (truthy(({ const Value t94693 = m3_49767; !truthy(t94693) ? t94693 : Value(less(t_49765, len0_49759, 1)); }))) {
(void)({ const double t94694 = 1.0; set(m3_49767, NM(522), Value(t94694), SITE(60912)); t94694; });
}
Value girl_49770 = ((equal(get(d_49746, NM(425), SITE(60914)), TX(1172)) && less(t_49765, add(len0_49759, Value(1.0)), 0)) ? made(SHAPE(1169), {TX(1172), add(get(G23_49748, NM(166), SITE(60913)), Value(0.02)), Value((-1.0)), TX(4670), t_49765, Value(1.0)}) : null);
return made(SHAPE(1161), {made(SHAPE(1170), {g_49766, Value((num(g_49766) / num(get(f3_49752, NM(61), SITE(60915))))), Value((num(g_49766) / num(get(f3_49752, NM(61), SITE(60916))))), Value(0.0), Value(((less(t_49765, go4_49760, 1) || (girls_49763 && less(t_49765, add(kick_49755, Value(2.2)), 1))) && !truthy(foot8_49762))), Value((less(t_49765, add(kick_49755, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_49765) - num(kick_49755))) * 0.06))) : ((girls_49763 && less(t_49765, add(kick_49755, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_49765) * 90.0))) : 0.0))), Value(((less(t_49765, get(z_49753, NM(174), SITE(60917)), 1) && !truthy(foot8_49762)) ? 1.0 : 0.0))}), ({ Arr* t94695 = array(4); spread(t94695, (truthy(({ const Value t94697 = foot8_49762; !truthy(t94697) ? t94697 : Value(less(t_49765, get(z_49753, NM(174), SITE(60918)), 1)); })) ? listed({({ const Value t94696[] = {b_49751, G23_49748, t_49765, g_49766}; call(G.leads_6403, undefined, t94696, uint32_t(4)); })}) : Value(array()))); spread(t94695, (truthy(girl_49770) ? listed({girl_49770}) : Value(array()))); t94695->push(y_49768); spread(t94695, (truthy(m3_49767) ? listed({m3_49767}) : Value(array()))); Value{t94695}; }), (dealer2_49750 ? listed({Value(function(w6705, "", 1, {P15_49747}, 2))}) : Value(array())), listed({Value(function(w6707, "", 1, {G23_49748, d_49746}, 2))}), ({ Arr* t94698 = array(3); t94698->push(Value(function(w6708, "", 1, {g_49766, G23_49748, d_49746, t_49765}, 2))); spread(t94698, ({ const Value t94699 = it_49769; ({ const Value t94700[] = {global(NM(332), SITE(60919))}; invoke(t94699, NM(70), SITE(60920), t94700, uint32_t(1)); }); })); spread(t94698, (truthy(({ const bool t94702 = back6_49758; !t94702 ? Value(t94702) : ({ const Value t94701[] = {t_49765, go4_49760, add(go4_49760, Value(2.0))}; call(G.on11_6387, undefined, t94701, uint32_t(3)); }); })) ? listed({Value(function(w6710, "", 1, {y_49768}, 2))}) : Value(array()))); Value{t94698}; })});
}
// function 185537
Value w6710(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49768 = c.fn->held_()[0];  Value p_49776 = c[0]; 
return ({ const Value t94712[] = {p_49776, Value((num(get(y_49768, NM(7), SITE(60928))) - 0.36)), Value(1.72), TX(4879)}; call(G.over23_6404, undefined, t94712, uint32_t(4)); });
}
// home 185612
Value f6729(Value c2_49821, Value d_49822) { Globals& G = *now_; 
const Value t94810 = c2_49821; needObject(t94810); Value P15_49823 = get(t94810, NM(892), SITE(61009)); Value G23_49824 = get(t94810, NM(678), SITE(61010)); bool first4_49825 = equal(get(d_49822, NM(83), SITE(61011)), TX(4897)); Value a2_49826 = ({ const Value t94811[] = {P15_49823, Value(1.7)}; call(G.spot6_6418, undefined, t94811, uint32_t(2)); }); double stop2_49827 = 3.2; double len3_49828 = 6.6; Value small11_49830 = ({ const Value t94812 = get(G23_49824, NM(589), SITE(61012)); truthy(t94812) ? t94812 : Value(equal(get(G23_49824, NM(83), SITE(61013)), TX(776))); }); Value who3_49831 = (first4_49825 ? listed({listed({TX(3159), Value(0.0)})}) : G.crew2_6417);
return made(SHAPE(1074), {Value(len3_49828), listed({Value(0.62)}), Value(4.1), Value(function(w6731, "view", 1, {G23_49824, a2_49826}, 2)), Value(array()), (first4_49825 ? listed({listed({Value(1.0), TX(1423), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4898), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4898), Value((-1.0)), Value(0.3)})})), Value(function(w6732, "at", 1, {G23_49824, small11_49830, who3_49831, a2_49826, d_49822, Value(first4_49825), Value(stop2_49827)}, 0))});
}
Value w6729(const Call& c) { (void)c;  return Value(f6729(c[0], c[1])); }
// ourCar 192718
Value f6803(Value sim_50152, Value info_50153, Value body3_50154) { Globals& G = *now_; 
Value b_50155 = ({ const Value t95485[] = {get(sim_50152, NM(532), SITE(61512))}; call(G.bodyOf_127, undefined, t95485, uint32_t(1)); }); double up6_50157 = (truthy(({ const Value t95489 = ({ const Value t95488 = ({ const bool t95487 = !equal(b_50155, get(sim_50152, NM(532), SITE(61513))); !t95487 ? Value(t95487) : body3_50154; }); !truthy(t95488) ? t95488 : f6804(body3_50154); }); !truthy(t95489) ? t95489 : f6804(info_50153); })) ? ({ Value t95486 = f6804(info_50153); (num(t95486) / num(f6804(body3_50154))); }) : 1.0);
return made(SHAPE(1207), {b_50155, ({ const Value t95496 = ({ Value t95491; t95491 = ({ const Value t95492 = get(info_50153, NM(1274), SITE(61514)); if (t95492.none()) goto L95490; get(t95492, NM(2529), SITE(61515)); }); L95490: t95491; }); truthy(t95496) ? t95496 : ({ Value t95494; t95494 = ({ const Value t95495 = f5453(b_50155); if (t95495.none()) goto L95493; get(t95495, NM(2011), SITE(61516)); }); L95493: t95494; }); }), Value((Jround(((({ Value t95501 = get(sim_50152, NM(449), SITE(61517)); (num(t95501) * num(({ const Value t95500 = ({ Value t95498; t95498 = ({ const Value t95499 = get(sim_50152, NM(76), SITE(61518)); if (t95499.none()) goto L95497; get(t95499, NM(2070), SITE(61519)); }); L95497: t95498; }); truthy(t95500) ? t95500 : Value(1.0); }))); }) * up6_50157) * 1000.0)) / 1000.0)), get(sim_50152, NM(91), SITE(61520))});
}
// lineUp 197493
Value f6895(Value h4_50420, Value t_50421) { Globals& G = *now_; 
Value now5_50422 = ({ const Value t96732 = global(NM(218), SITE(62850)); invoke(t96732, NM(219), SITE(62851), nullptr, uint32_t(0)); }); Value L5_50423 = G.onGrid2_6864; Value e_50424 = call(G.early2_7155, undefined, nullptr, uint32_t(0)); double hold4_50425 = (truthy(({ const Value t96733 = e_50424; !truthy(t96733) ? t96733 : Value(!truthy(call(G.mine6_7156, undefined, nullptr, uint32_t(0)))); })) ? 1.0 : 0.0);
if (truthy(e_50424)) {
{
Value on14_50427 = ({ const bool t96734 = less(get(h4_50420, NM(507), SITE(62852)), Value(0.3), 1); !t96734 ? Value(t96734) : call(G.seen3_7157, undefined, nullptr, uint32_t(0)); });
if ((((!truthy(on14_50427) || ({ Value t96735 = get(L5_50423, NM(4), SITE(62853)); !equal(t96735, global(NM(9), SITE(62854))); })) || ({ Value t96736 = get(L5_50423, NM(140), SITE(62855)); !equal(t96736, global(NM(10), SITE(62856))); })) || ((num(now5_50422) - num(get(L5_50423, NM(81), SITE(62857)))) > 1000.0))) {
(void)({ const Value t96737 = h4_50420; invoke(t96737, NM(1763), SITE(62858), nullptr, uint32_t(0)); });
}
(void)({ Value t96739 = get(h4_50420, NM(219), SITE(62859)); ({ const bool t96738 = !truthy(on14_50427); set(t96739, NM(1576), Value(t96738), SITE(62860)); t96738; }); });
(void)({ const Value t96740 = global(NM(9), SITE(62861)); set(L5_50423, NM(4), t96740, SITE(62862)); t96740; });
(void)({ const Value t96741 = global(NM(10), SITE(62863)); set(L5_50423, NM(140), t96741, SITE(62864)); t96741; });
}
}
(void)({ const Value t96742 = now5_50422; set(L5_50423, NM(81), t96742, SITE(62865)); t96742; });
if (truthy(hold4_50425)) {
{
if (truthy(({ const Value t96743 = G.handOn_6909; !truthy(t96743) ? t96743 : Value(!less(G.drawn_6931, Value(0.0), 1)); }))) {
{
(void)(G.handSelf_6912 = (G.pulled_6914 = false));
(void)({ const Value t96744[] = {Value(false)}; call(G.hand6_6913, undefined, t96744, uint32_t(1)); });
}
}
if ((((((num(now5_50422) - num(get(L5_50423, NM(751), SITE(62866)))) > 900.0) && less(get(t_50421, NM(2001), SITE(62867)), Value(0.0), 1)) && !truthy(get(t_50421, NM(2608), SITE(62868)))) && !(less(get(t_50421, NM(2543), SITE(62869)), Value(0.0), 1) && equal(get(t_50421, NM(38), SITE(62870)), Value(1.0))))) {
{
(void)({ const Value t96745 = now5_50422; set(L5_50423, NM(751), t96745, SITE(62871)); t96745; });
if (less(get(t_50421, NM(2543), SITE(62872)), Value(0.0), 1)) {
(void)({ const Value t96746 = G.host4_6791; ({ const Value t96747[] = {TX(5200), made(SHAPE(1238), {Value((less(get(t_50421, NM(38), SITE(62873)), Value(1.0), 1) ? (-1.0) : 1.0)), Value(1.0)})}; invoke(t96746, NM(2539), SITE(62874), t96747, uint32_t(2)); }); });
} else {
(void)({ const Value t96748 = G.host4_6791; ({ const Value t96749[] = {TX(3503), made(SHAPE(1212), {Value(true)})}; invoke(t96748, NM(2539), SITE(62875), t96749, uint32_t(2)); }); });
}
}
}
}
}
double free4_50426 = (truthy(({ const double t96750 = hold4_50425; !truthy(t96750) ? Value(t96750) : Value(!truthy(get(get(h4_50420, NM(219), SITE(62876)), NM(1576), SITE(62877)))); })) ? 1.0 : 0.0);
if ((!equal(Value(hold4_50425), get(L5_50423, NM(1576), SITE(62878))) || !equal(Value(free4_50426), get(L5_50423, NM(710), SITE(62879))))) {
{
(void)({ const double t96751 = hold4_50425; set(L5_50423, NM(1576), Value(t96751), SITE(62880)); t96751; });
(void)({ const double t96752 = free4_50426; set(L5_50423, NM(710), Value(t96752), SITE(62881)); t96752; });
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// tank 30
Value w6953(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_233;
}
// tankOf 121
Value w6968(const Call& c) { (void)c;     Value v_50633 = c[0]; 
double max13_50634 = (less(get(v_50633, NM(2529), SITE(64337)), Value(7000.0), 1) ? 300.0 : (less(get(v_50633, NM(755), SITE(64336)), Value(25.0), 1) ? 180.0 : (less(get(v_50633, NM(2529), SITE(64335)), Value(140.0), 0) ? 6.0 : (less(get(v_50633, NM(2529), SITE(64334)), Value(420.0), 0) ? 17.0 : (less(get(v_50633, NM(2529), SITE(64333)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1258), {({ const Value t98063 = get(v_50633, NM(752), SITE(64338)); truthy(t98063) ? t98063 : Value(max13_50634); }), Value(Jmin(num(({ const Value t98064 = get(v_50633, NM(752), SITE(64339)); truthy(t98064) ? t98064 : Value(max13_50634); })), Jround((max13_50634 * 0.25))))});
}
// channels 548
Value w7006(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50754 = c[0]; 
return ({ const Value t98507 = ({ const Value t98506[] = {car3_50754}; call(G.metric_61, undefined, t98506, uint32_t(1)); }); ({ const Value t98508[] = {Value(function(w7007, "", 1, {}, 2))}; invoke(t98507, NM(16), SITE(64802), t98508, uint32_t(1)); }); });
}
// live 2320
Value w7229(const Call& c) { (void)c; Value self = c.self;  const Value water5_51415 = c.fn->held_()[0]; const Value oilP2_51413 = c.fn->held_()[1]; const Value fuel2_51416 = c.fn->held_()[2]; const Value TAU90_51420 = c.fn->held_()[3]; const Value clk2_51410 = c.fn->held_()[4]; const Value SOFT11_51428 = c.fn->held_()[5]; const Value TOP17_51432 = c.fn->held_()[6]; const Value bodyOf3_51422 = c.fn->held_()[7]; const Value clamp67_51412 = c.fn->held_()[8]; const Value U2_51421 = c.fn->held_()[9];  Value p_51874 = c[0]; Value S44_51875 = c[1]; Value D11_51876 = c[2]; Value v_51877 = c[3]; 
Value t_51878 = get(v_51877, NM(174), SITE(66741)); Value N8_51879 = TX(5819); Value d_51880 = construct(global(NM(745), SITE(66742)), nullptr, uint32_t(0));
(void)({ const Value t101084 = listed({({ const Value t101081[] = {t_51878}; call(water5_51415, undefined, t101081, uint32_t(1)); }), ({ const Value t101082[] = {t_51878}; call(oilP2_51413, undefined, t101082, uint32_t(1)); }), ({ const Value t101083[] = {t_51878, D11_51876}; call(fuel2_51416, undefined, t101083, uint32_t(2)); }), Value((truthy(get(t_51878, NM(2543), SITE(66744))) ? 0.56 : (truthy(get(v_51877, NM(220), SITE(66743))) ? 0.36 : 0.5)))}); ({ const Value t101085[] = {Value(function(w7230, "", 2, {p_51874, N8_51879, self}, 2))}; invoke(t101084, NM(21), SITE(66745), t101085, uint32_t(1)); }); });
double h4_51881 = ({ double t101088 = Jmod(num(({ const Value t101086 = d_51880; invoke(t101086, NM(1389), SITE(66746), nullptr, uint32_t(0)); })), 12.0); (t101088 + (num(({ const Value t101087 = d_51880; invoke(t101087, NM(1390), SITE(66747), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_51882 = ({ const Value t101089 = d_51880; invoke(t101089, NM(1390), SITE(66748), nullptr, uint32_t(0)); });
(void)({ const Value t101090 = p_51874; ({ const Value t101091[] = {Value(70.0), Value(6.0), Value((((h4_51881 / 12.0) * num(TAU90_51420)) - (M_PI / 2.0))), TX(5537), Value(8.4), Value(2.0), N8_51879, Value(0.0)}; invoke(t101090, NM(1520), SITE(66749), t101091, uint32_t(8)); }); });
(void)({ const Value t101092 = p_51874; ({ const Value t101093[] = {Value(70.0), Value(6.0), Value((((num(m3_51882) / 60.0) * num(TAU90_51420)) - (M_PI / 2.0))), TX(5537), Value(12.6), Value(1.6), N8_51879, Value(0.0)}; invoke(t101092, NM(1520), SITE(66750), t101093, uint32_t(8)); }); });
(void)f7162(p_51874, get(v_51877, NM(1119), SITE(66751)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT11_51428);
(void)({ Value t101096 = get(v_51877, NM(38), SITE(66752)); f7162(p_51874, t101096, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t101094 = v_51877; ({ const Value t101095[] = {TX(5515), TX(5536)}; invoke(t101094, NM(190), SITE(66753), t101095, uint32_t(2)); }); }), undefined, SOFT11_51428); });
for (Walk t101097(listed({listed({Value((-70.0)), ({ const Value t101099[] = {Value(((-130.0) + (260.0 * num(f7167(v_51877, f7163(D11_51876, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t101099, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t101100 = p_51874; ({ const Value t101101[] = {S44_51875, get(v_51877, NM(0), SITE(66754))}; invoke(t101100, NM(1510), SITE(66755), t101101, uint32_t(2)); }); })})})); t101097.next();) { const Value t101098 = listOf(t101097.now()); Value X_51885 = element(t101098, 0.0); Value w_51886 = element(t101098, 1.0);
{
(void)({ const Value t101102 = p_51874; ({ const Value t101103[] = {X_51885, Value((-30.0)), w_51886, TX(5613), Value(54.0), Value(3.4), N8_51879, Value(10.0)}; invoke(t101102, NM(1520), SITE(66756), t101103, uint32_t(8)); }); });
(void)({ const Value t101104 = p_51874; ({ const Value t101105[] = {X_51885, Value((-30.0)), Value(7.4), TX(5820)}; invoke(t101104, NM(349), SITE(66757), t101105, uint32_t(4)); }); });
(void)({ const Value t101106 = p_51874; ({ const Value t101107[] = {X_51885, Value((-30.0)), Value(3.0), TX(5821)}; invoke(t101106, NM(349), SITE(66758), t101107, uint32_t(4)); }); });
}
}
return undefined;
}
// live 2802
Value w7269(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51410 = c.fn->held_()[0]; const Value clamp67_51412 = c.fn->held_()[1]; const Value fuel2_51416 = c.fn->held_()[2]; const Value SOFT11_51428 = c.fn->held_()[3]; const Value U2_51421 = c.fn->held_()[4];  Value p_52172 = c[0]; Value S44_52173 = c[1]; Value D11_52174 = c[2]; Value v_52175 = c[3]; 
Value t_52176 = get(v_52175, NM(174), SITE(67174)); Value O2_52177 = TX(5944); const Value t101812 = listOf(get(self, NM(207), SITE(67175))); Value l_52178 = element(t101812, 0.0); Value m3_52179 = element(t101812, 1.0); Value q2_52180 = element(t101812, 2.0); const Value t101813 = listOf(get(self, NM(329), SITE(67176))); Value a2_52181 = element(t101813, 0.0); Value b_52182 = element(t101813, 1.0); Value r4_52183 = element(t101813, 2.0);
(void)({ const Value t101819 = listed({listed({TX(5833), ({ const Value t101814 = get(v_52175, NM(220), SITE(67177)); !truthy(t101814) ? t101814 : Value(!truthy(get(t_52176, NM(2543), SITE(67178)))); })}), listed({TX(5833), ({ const Value t101817 = ({ const Value t101815 = get(v_52175, NM(220), SITE(67179)); !truthy(t101815) ? t101815 : get(t_52176, NM(2543), SITE(67180)); }); !truthy(t101817) ? t101817 : Value(less(({ const Value t101816 = get(t_52176, NM(2711), SITE(67181)); truthy(t101816) ? t101816 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101818 = get(v_52175, NM(220), SITE(67182)); !truthy(t101818) ? t101818 : Value(!!truthy(get(t_52176, NM(2712), SITE(67183)))); })})}); ({ const Value t101820[] = {Value(function(w7270, "", 2, {p_52172, l_52178, m3_52179}, 2))}; invoke(t101819, NM(21), SITE(67184), t101820, uint32_t(1)); }); });
(void)({ Value t101821 = get(v_52175, NM(1119), SITE(67185)); double t101822 = (num(a2_52181) - 1.0); f7162(p_52172, t101821, Value(t101822), add(b_52182, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT11_51428); });
(void)({ Value t101825 = get(v_52175, NM(38), SITE(67186)); f7162(p_52172, t101825, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t101823 = v_52175; ({ const Value t101824[] = {TX(5515), TX(5945)}; invoke(t101823, NM(190), SITE(67187), t101824, uint32_t(2)); }); }), undefined, SOFT11_51428); });
(void)({ const Value t101826 = p_52172; ({ const Value t101827[] = {l_52178, m3_52179, ({ const Value t101828[] = {Value((218.0 - (76.0 * num(({ const Value t101829[] = {({ const Value t101830[] = {t_52176, D11_52174}; call(fuel2_51416, undefined, t101830, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp67_51412, undefined, t101829, uint32_t(3)); })))))}; call(clk2_51410, undefined, t101828, uint32_t(1)); }), TX(5537), Value((num(q2_52180) - 5.0)), Value(3.4), O2_52177, Value(10.0)}; invoke(t101826, NM(1520), SITE(67188), t101827, uint32_t(8)); }); });
(void)({ const Value t101831 = p_52172; ({ const Value t101832[] = {l_52178, m3_52179, Value(6.4), TX(5946)}; invoke(t101831, NM(349), SITE(67189), t101832, uint32_t(4)); }); });
(void)({ const Value t101833 = p_52172; ({ const Value t101834[] = {l_52178, m3_52179, Value(6.4), Value(0.8), TX(5947)}; invoke(t101833, NM(48), SITE(67190), t101834, uint32_t(5)); }); });
for (Walk t101835(listed({listed({a2_52181, b_52182, ({ const Value t101837[] = {Value(((-162.0) + (290.0 * num(f7167(v_52175, Value(200.0), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t101837, uint32_t(1)); }), Value((num(r4_52183) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t101838 = p_52172; ({ const Value t101839[] = {S44_52173, get(v_52175, NM(0), SITE(67191))}; invoke(t101838, NM(1510), SITE(67192), t101839, uint32_t(2)); }); }), Value(66.0)})})); t101835.next();) { const Value t101836 = listOf(t101835.now()); Value X_52187 = element(t101836, 0.0); Value y_52188 = element(t101836, 1.0); Value w_52189 = element(t101836, 2.0); Value n3_52190 = element(t101836, 3.0);
{
(void)({ const Value t101840 = p_52172; ({ const Value t101841[] = {X_52187, y_52188, w_52189, TX(5537), n3_52190, Value(4.6), O2_52177, Value(16.0)}; invoke(t101840, NM(1520), SITE(67193), t101841, uint32_t(8)); }); });
(void)({ const Value t101842 = p_52172; ({ const Value t101843[] = {X_52187, y_52188, Value(8.4), TX(5946)}; invoke(t101842, NM(349), SITE(67194), t101843, uint32_t(4)); }); });
(void)({ const Value t101844 = p_52172; ({ const Value t101845[] = {X_52187, y_52188, Value(8.4), Value(1.0), TX(5947)}; invoke(t101844, NM(48), SITE(67195), t101845, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2852
Value w7274(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_51410 = c.fn->held_()[0]; const Value clamp67_51412 = c.fn->held_()[1]; const Value p_52209 = c.fn->held_()[2]; const Value N8_52214 = c.fn->held_()[3];  const Value t101926 = listOf(c[0]); Value f3_52217 = element(t101926, 0.0); Value i_52218 = element(t101926, 1.0); Value d_52219 = element(t101926, 2.0); 
const Value t101927 = listOf(element(get(self, NM(1262), SITE(67242)), i_52218)); Value X_52220 = element(t101927, 0.0); Value y_52221 = element(t101927, 1.0); Value w_52222 = ({ const Value t101928[] = {Value((num(d_52219) * (130.0 - (80.0 * num(({ const Value t101929[] = {f3_52217, Value((-0.02)), Value(1.02)}; call(clamp67_51412, undefined, t101929, uint32_t(3)); }))))))}; call(clk2_51410, undefined, t101928, uint32_t(1)); });
(void)({ const Value t101930 = p_52209; ({ const Value t101931[] = {N8_52214, Value(2.0), add(X_52220, Value((std::cos(num(w_52222)) * 5.0))), add(y_52221, Value((std::sin(num(w_52222)) * 5.0))), add(X_52220, Value((std::cos(num(w_52222)) * 23.0))), add(y_52221, Value((std::sin(num(w_52222)) * 23.0)))}; invoke(t101930, NM(49), SITE(67243), t101931, uint32_t(6)); }); });
return undefined;
}
// live 3040
Value w7289(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51414 = c.fn->held_()[0]; const Value water5_51415 = c.fn->held_()[1]; const Value oilP2_51413 = c.fn->held_()[2]; const Value clamp67_51412 = c.fn->held_()[3]; const Value press3_51417 = c.fn->held_()[4]; const Value fuel2_51416 = c.fn->held_()[5]; const Value clk2_51410 = c.fn->held_()[6]; const Value SANS3_51424 = c.fn->held_()[7]; const Value SOFT11_51428 = c.fn->held_()[8]; const Value TOP17_51432 = c.fn->held_()[9]; const Value bodyOf3_51422 = c.fn->held_()[10]; const Value U2_51421 = c.fn->held_()[11];  Value p_52326 = c[0]; Value S44_52327 = c[1]; Value D11_52328 = c[2]; Value v_52329 = c[3]; 
Value t_52330 = get(v_52329, NM(174), SITE(67395)); Value N8_52331 = TX(6017); Value hub2_52332 = TX(685);
(void)({ const Value t102199 = listed({({ const Value t102193[] = {t_52330}; call(oilT2_51414, undefined, t102193, uint32_t(1)); }), ({ const Value t102194[] = {t_52330}; call(water5_51415, undefined, t102194, uint32_t(1)); }), ({ const Value t102195[] = {t_52330}; call(oilP2_51413, undefined, t102195, uint32_t(1)); }), ({ const Value t102196[] = {({ const Value t102197[] = {t_52330, D11_52328}; call(press3_51417, undefined, t102197, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp67_51412, undefined, t102196, uint32_t(3)); }), ({ const Value t102198[] = {t_52330, D11_52328}; call(fuel2_51416, undefined, t102198, uint32_t(2)); })}); ({ const Value t102200[] = {Value(function(w7290, "", 2, {p_52326, clk2_51410, clamp67_51412, N8_52331, hub2_52332, self}, 2))}; invoke(t102199, NM(21), SITE(67396), t102200, uint32_t(1)); }); });
(void)({ const Value t102206 = listed({listed({TX(5833), ({ const Value t102201 = get(v_52329, NM(220), SITE(67397)); !truthy(t102201) ? t102201 : Value(!truthy(get(t_52330, NM(2543), SITE(67398)))); })}), listed({TX(5833), ({ const Value t102204 = ({ const Value t102202 = get(v_52329, NM(220), SITE(67399)); !truthy(t102202) ? t102202 : get(t_52330, NM(2543), SITE(67400)); }); !truthy(t102204) ? t102204 : Value(less(({ const Value t102203 = get(t_52330, NM(2711), SITE(67401)); truthy(t102203) ? t102203 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102205 = get(v_52329, NM(220), SITE(67402)); !truthy(t102205) ? t102205 : Value(!!truthy(get(t_52330, NM(2712), SITE(67403)))); })}), listed({TX(5833), Value(!!truthy(get(t_52330, NM(1520), SITE(67404))))})}); ({ const Value t102207[] = {Value(function(w7291, "", 2, {p_52326}, 2))}; invoke(t102206, NM(21), SITE(67405), t102207, uint32_t(1)); }); });
(void)f7162(p_52326, get(v_52329, NM(1119), SITE(67406)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT11_51428);
(void)({ const Value t102208 = p_52326; ({ const Value t102209[] = {get(v_52329, NM(38), SITE(67407)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t102210 = v_52329; ({ const Value t102211[] = {TX(5772), TX(5958)}; invoke(t102210, NM(190), SITE(67408), t102211, uint32_t(2)); }); }), ({ Obj* t102212 = object(2); copyInto(t102212, SANS3_51424); t102212->put(NM(1961), Value(15.0)); Value{t102212}; })}; invoke(t102208, NM(2747), SITE(67409), t102209, uint32_t(6)); }); });
for (Walk t102213(listed({listed({Value((-58.0)), ({ const Value t102215[] = {Value(((-125.0) + (250.0 * num(f7167(v_52329, f7163(D11_52328, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t102215, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t102216 = p_52326; ({ const Value t102217[] = {S44_52327, get(v_52329, NM(0), SITE(67410))}; invoke(t102216, NM(1510), SITE(67411), t102217, uint32_t(2)); }); })})})); t102213.next();) { const Value t102214 = listOf(t102213.now()); Value X_52344 = element(t102214, 0.0); Value w_52345 = element(t102214, 1.0);
{
(void)({ const Value t102218 = p_52326; ({ const Value t102219[] = {X_52344, Value(4.0), w_52345, TX(5537), Value(51.0), Value(2.8), N8_52331, Value(0.0)}; invoke(t102218, NM(1520), SITE(67412), t102219, uint32_t(8)); }); });
(void)({ const Value t102220 = p_52326; ({ const Value t102221[] = {X_52344, Value(4.0), Value(9.6), hub2_52332}; invoke(t102220, NM(349), SITE(67413), t102221, uint32_t(4)); }); });
(void)({ const Value t102222 = p_52326; ({ const Value t102223[] = {X_52344, Value(4.0), Value(9.6), Value(0.9), TX(6018)}; invoke(t102222, NM(48), SITE(67414), t102223, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3180
Value w7303(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52422 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1]; const Value clamp67_51412 = c.fn->held_()[2]; const Value N8_52427 = c.fn->held_()[3]; const Value H7_52428 = c.fn->held_()[4];  Value f3_52429 = c[0]; Value i_52430 = c[1]; 
const Value t102438 = listOf(element(get(self, NM(1262), SITE(67528)), i_52430)); Value x_52431 = element(t102438, 0.0); Value y_52432 = element(t102438, 1.0); double r4_52433 = (less(i_52430, Value(3.0), 1) ? 13.4 : (truthy(i_52430) ? 9.2 : 12.6));
(void)({ const Value t102439 = p_52422; ({ const Value t102440[] = {x_52431, y_52432, ({ const Value t102441[] = {Value(((-52.0) + (104.0 * num(({ const Value t102442[] = {f3_52429, Value((-0.03)), Value(1.05)}; call(clamp67_51412, undefined, t102442, uint32_t(3)); })))))}; call(clk2_51410, undefined, t102441, uint32_t(1)); }), TX(5566), Value(r4_52433), Value(1.9), N8_52427, Value(3.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102439, NM(1520), SITE(67529), t102440, uint32_t(9)); }); });
(void)({ const Value t102443 = p_52422; ({ const Value t102444[] = {x_52431, y_52432, Value(2.6), H7_52428}; invoke(t102443, NM(349), SITE(67530), t102444, uint32_t(4)); }); });
return undefined;
}
// back 3470
Value w7333(const Call& c) { (void)c; Value self = c.self;  const Value figured_51440 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1]; const Value TOP17_51432 = c.fn->held_()[2]; const Value bodyOf3_51422 = c.fn->held_()[3]; const Value U2_51421 = c.fn->held_()[4];  Value p_52609 = c[0]; Value S44_52610 = c[1]; Value D11_52611 = c[2]; 
Value W9_52612 = TX(6092); Value R6_52613 = TX(6093); Value Y_52614 = TX(6094); Value st6_52615 = made(SHAPE(1271), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t102855 = p_52609; ({ const Value t102856[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t102857 = p_52609; ({ const Value t102858[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(6095), TX(6096), TX(5725)}; invoke(t102857, NM(335), SITE(67773), t102858, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102855, NM(488), SITE(67774), t102856, uint32_t(8)); }); });
(void)({ const Value t102859 = p_52609; ({ const Value t102860[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5699), TX(5517), Value(1.2)}; invoke(t102859, NM(488), SITE(67775), t102860, uint32_t(8)); }); });
for (Walk t102861(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t102861.next();) { const Value t102862 = listOf(t102861.now()); Value l_52617 = element(t102862, 0.0); Value w_52618 = element(t102862, 1.0);
(void)({ const Value t102863 = p_52609; ({ const Value t102864[] = {l_52617, Value((-75.0)), w_52618, Value(150.0), Value(2.0), (equal(l_52617, Value((-5.0))) ? TX(5597) : ({ const Value t102865 = p_52609; ({ const Value t102866[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(6097), TX(5905)}; invoke(t102865, NM(335), SITE(67776), t102866, uint32_t(6)); }); })), TX(1916), Value(0.8)}; invoke(t102863, NM(488), SITE(67777), t102864, uint32_t(8)); }); });
}
(void)({ const Value t102867 = p_52609; ({ const Value t102868[] = {S44_52610, Value(58.0), made(SHAPE(1300), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W9_52612, W9_52612, W9_52612})})}; invoke(t102867, NM(2748), SITE(67778), t102868, uint32_t(3)); }); });

(void)({ double t102869 = (num(get(S44_52610, NM(24), SITE(67779))) - 1000.0); f7334(Value(t102869), get(S44_52610, NM(24), SITE(67780)), Y_52614, p_52609, S44_52610); });
(void)({ Value t102870 = get(S44_52610, NM(24), SITE(67781)); f7334(t102870, get(S44_52610, NM(130), SITE(67782)), R6_52613, p_52609, S44_52610); });
(void)({ const Value t102871 = p_52609; ({ const Value t102872[] = {S44_52610, Value(42.5), Value(10.0), W9_52612, made(SHAPE(1313), {st6_52615})}; invoke(t102871, NM(2749), SITE(67783), t102872, uint32_t(5)); }); });
(void)({ const Value t102873 = p_52609; ({ const Value t102874[] = {TX(5532), Value((-67.0)), Value((-15.0)), Value(6.8), W9_52612}; invoke(t102873, NM(440), SITE(67784), t102874, uint32_t(5)); }); });
(void)({ const Value t102875 = p_52609; ({ const Value t102876[] = {add(TX(5534), get(S44_52610, NM(2750), SITE(67785))), Value((-67.0)), Value((-7.0)), Value(6.2), W9_52612}; invoke(t102875, NM(440), SITE(67786), t102876, uint32_t(5)); }); });
(void)({ const Value t102877 = p_52609; ({ const Value t102878[] = {TX(6098), Value((-67.0)), Value(56.0), Value(5.4), W9_52612, made(SHAPE(1316), {Value(62.0), Value(5.0)})}; invoke(t102877, NM(440), SITE(67787), t102878, uint32_t(6)); }); });
(void)({ const Value t102879[] = {p_52609, Value(67.0), Value(6.0), Value(58.0), f7163(D11_52611, TOP17_51432, bodyOf3_51422), made(SHAPE(1324), {Value((-118.0)), Value(118.0), Value(8.8), st6_52615, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_51440, undefined, t102879, uint32_t(6)); });
if (f7165(U2_51421)) {
{
Value a2_52623 = ({ const Value t102880[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f7166(f7163(D11_52611, TOP17_51432, bodyOf3_51422), U2_51421)))))}; call(clk2_51410, undefined, t102880, uint32_t(1)); }); double c2_52624 = std::cos(num(a2_52623)); double s2_52625 = std::sin(num(a2_52623));
(void)({ const Value t102881 = p_52609; ({ const Value t102882[] = {R6_52613, Value(3.0), Value((67.0 + (c2_52624 * 58.0))), Value((6.0 + (s2_52625 * 58.0))), Value((67.0 + (c2_52624 * 50.0))), Value((6.0 + (s2_52625 * 50.0)))}; invoke(t102881, NM(49), SITE(67788), t102882, uint32_t(6)); }); });
}
}
(void)({ const Value t102883 = p_52609; ({ const Value t102884[] = {(f7165(U2_51421) ? TX(6099) : TX(6100)), Value(67.0), Value(29.0), Value(6.8), W9_52612}; invoke(t102883, NM(440), SITE(67789), t102884, uint32_t(5)); }); });
for (Walk t102885(get(self, NM(1262), SITE(67790))); t102885.next();) { const Value t102886 = listOf(t102885.now()); Value X_52626 = element(t102886, 0.0); Value y_52627 = element(t102886, 1.0); Value d_52628 = element(t102886, 2.0); Value hi_52629 = element(t102886, 3.0); Value lo_52630 = element(t102886, 4.0); Value n3_52631 = element(t102886, 5.0);
{
{ double k_52632 = 0.0;
for (; (k_52632 <= 8.0); (k_52632 = (k_52632 + 1.0))) {
{
Value w_52633 = ({ const Value t102888[] = {Value((num(d_52628) * (46.0 + (11.0 * k_52632))))}; call(clk2_51410, undefined, t102888, uint32_t(1)); }); double c2_52634 = std::cos(num(w_52633)); double s2_52635 = std::sin(num(w_52633)); bool e_52636 = ((k_52632 == 0.0) || (k_52632 == 8.0)); bool hot3_52637 = (equal(n3_52631, TX(1829)) ? ((k_52632 == 8.0) || (k_52632 == 0.0)) : (equal(n3_52631, TX(5514)) ? (k_52632 == 0.0) : (k_52632 == 8.0)));
(void)({ const Value t102889 = p_52609; ({ const Value t102890[] = {(hot3_52637 ? R6_52613 : W9_52612), Value((e_52636 ? 2.4 : 1.2)), add(X_52626, Value((c2_52634 * 33.0))), add(y_52627, Value((s2_52635 * 33.0))), add(X_52626, Value((c2_52634 * (e_52636 ? 27.5 : (truthy(Jmod(k_52632, 4.0)) ? 30.5 : 28.5))))), add(y_52627, Value((s2_52635 * (e_52636 ? 27.5 : (truthy(Jmod(k_52632, 4.0)) ? 30.5 : 28.5)))))}; invoke(t102889, NM(49), SITE(67791), t102890, uint32_t(6)); }); });
}
} }
(void)({ const Value t102891 = p_52609; ({ const Value t102892[] = {hi_52629, add(X_52626, Value((num(d_52628) * 32.0))), Value((num(y_52627) - 29.0)), Value(5.2), W9_52612, st6_52615}; invoke(t102891, NM(2747), SITE(67792), t102892, uint32_t(6)); }); });
(void)({ const Value t102893 = p_52609; ({ const Value t102894[] = {lo_52630, add(X_52626, Value((num(d_52628) * 32.0))), add(y_52627, Value(29.0)), Value(5.2), W9_52612, st6_52615}; invoke(t102893, NM(2747), SITE(67793), t102894, uint32_t(6)); }); });
(void)({ const Value t102895 = p_52609; ({ const Value t102896[] = {n3_52631, add(X_52626, Value((num(d_52628) * 40.0))), add(y_52627, Value(2.0)), Value(5.2), TX(6101), made(SHAPE(1316), {Value(12.0), Value(5.0)})}; invoke(t102895, NM(440), SITE(67794), t102896, uint32_t(6)); }); });
}
}
return undefined;
}
// disc 4612
Value w7387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52990 = c[0]; Value py2_52991 = c[1]; Value r4_52992 = c[2]; Value c2_52993 = c[3]; 
if (truthy(({ const Value t103596 = self; ({ const Value t103597[] = {px3_52990, py2_52991}; invoke(t103596, NM(1144), SITE(68233), t103597, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52994 = get(self, NM(7), SITE(68234));
(void)({ const Value t103598 = c2_52993; set(x_52994, NM(27), t103598, SITE(68235)); t103598; });
(void)({ const Value t103599 = x_52994; invoke(t103599, NM(119), SITE(68236), nullptr, uint32_t(0)); });
(void)({ const Value t103600 = x_52994; ({ const Value t103601[] = {px3_52990, py2_52991, r4_52992, Value(0.0), Value(G.TAU2_135)}; invoke(t103600, NM(275), SITE(68237), t103601, uint32_t(5)); }); });
(void)({ const Value t103602 = x_52994; invoke(t103602, NM(204), SITE(68238), nullptr, uint32_t(0)); });
return undefined;
}
// steel 4701
Value w7399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53049 = c[0]; Value py2_53050 = c[1]; Value r4_53051 = c[2]; 
if (truthy(get(self, NM(549), SITE(68304)))) {
return TX(5798);
}
Value g_53052 = ({ const Value t103686 = get(self, NM(7), SITE(68305)); ({ const Value t103687[] = {px3_53049, Value((num(py2_53050) - num(r4_53051))), px3_53049, add(py2_53050, r4_53051)}; invoke(t103686, NM(301), SITE(68306), t103687, uint32_t(4)); }); });
(void)({ const Value t103688 = listed({listed({Value(0.0), TX(5740)}), listed({Value(0.5), TX(668)}), listed({Value(1.0), TX(4418)})}); ({ const Value t103689[] = {Value(function(w7400, "", 1, {g_53052}, 2))}; invoke(t103688, NM(21), SITE(68307), t103689, uint32_t(1)); }); });
return g_53052;
}
// live 5035
Value w7454(const Call& c) { Globals& G = *now_; (void)c;     Value p_53311 = c[0]; Value S44_53312 = c[1]; Value D11_53313 = c[2]; Value v_53314 = c[3]; 
(void)({ const Value t104165 = p_53311; ({ const Value t104166[] = {Value(0.0), Value(0.0), ({ const Value t104167 = p_53311; ({ const Value t104168[] = {S44_53312, get(v_53314, NM(0), SITE(68634))}; invoke(t104167, NM(1510), SITE(68635), t104168, uint32_t(2)); }); }), TX(5537), Value(88.0), Value(6.0), TX(6169), Value(16.0)}; invoke(t104165, NM(1520), SITE(68636), t104166, uint32_t(8)); }); });
(void)({ const Value t104169 = p_53311; ({ const Value t104170[] = {Value(0.0), Value(0.0), Value(9.0), TX(6170)}; invoke(t104169, NM(349), SITE(68637), t104170, uint32_t(4)); }); });
(void)({ const Value t104171 = p_53311; ({ const Value t104172[] = {get(v_53314, NM(38), SITE(68638)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t104173 = v_53314; ({ const Value t104174[] = {TX(441), TX(6167)}; invoke(t104173, NM(190), SITE(68639), t104174, uint32_t(2)); }); }), G.DIN_167}; invoke(t104171, NM(2747), SITE(68640), t104172, uint32_t(6)); }); });
(void)({ const Value t104175[] = {p_53311, get(v_53314, NM(1119), SITE(68641)), Value(0.0), Value(72.0), Value(24.0), TX(441), Value(54.0)}; call(G.num2_173, undefined, t104175, uint32_t(7)); });
(void)({ const Value t104176 = p_53311; ({ const Value t104177[] = {get(v_53314, NM(2755), SITE(68642)), Value(0.0), Value(90.0), Value(8.0), TX(6168)}; invoke(t104176, NM(39), SITE(68643), t104177, uint32_t(5)); }); });
return undefined;
}
// max 5803
Value w7508(const Call& c) { (void)c;     Value r4_53615 = c[0]; 
return Value((less(r4_53615, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// X 6722
Value w7605(const Call& c) { (void)c;     Value f3_54054 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_54054))));
}
// function 7076
Value w7641(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_54271 = c.fn->held_()[0]; const Value quiet4_54241 = c.fn->held_()[1]; const Value none2_54243 = c.fn->held_()[2]; const Value D11_54233 = c.fn->held_()[3]; const Value S44_54234 = c.fn->held_()[4];  Value k_54272 = c[0]; 
Value p_54273 = ({ const Value t107375[] = {b_54271, k_54272}; construct(G.Pen_147, t107375, uint32_t(2)); });
(void)({ const Value t107376 = get(self, NM(219), SITE(70903)); set(p_54273, NM(382), t107376, SITE(70904)); t107376; });
(void)({ const Value t107377 = quiet4_54241; set(p_54273, NM(2349), t107377, SITE(70905)); t107377; });
(void)({ const Value t107378 = none2_54243; set(p_54273, NM(1891), t107378, SITE(70906)); t107378; });
(void)({ const Value t107379 = get(D11_54233, NM(158), SITE(70907)); ({ const Value t107380[] = {D11_54233, p_54273, S44_54234, self}; invoke(t107379, NM(467), SITE(70908), t107380, uint32_t(4)); }); });
return undefined;
}
// function 7096
Value w7643(const Call& c) { (void)c;   const double m3_54276 = num(c.fn->held_()[0]);  Value n3_54277 = c[0]; 
return Value(Jround(((9.0 * num(n3_54277)) / m3_54276)));
}
// lamps 7343
Value w7659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54376 = c[0]; Value t_54377 = c[1]; Value L5_54378 = c[2]; Value all6_54379 = c[3]; 
bool on14_54380 = less(get(t_54377, NM(449), SITE(71126)), Value(0.0), 1); Value left_54381 = ({ const Value t107584 = listed({({ const Value t107579 = ({ const Value t107577 = G.DRY_5; ({ const Value t107578[] = {get(get(self, NM(1146), SITE(71127)), NM(532), SITE(71128))}; invoke(t107577, NM(84), SITE(71129), t107578, uint32_t(1)); }); }); truthy(t107579) ? t107579 : listed({TX(4147), Value((less(get(t_54377, NM(2711), SITE(71130)), Value(0.7), 0) || less(get(t_54377, NM(2544), SITE(71131)), Value(135.0), 1))), get(G.C_30, NM(24), SITE(71132))}); }), listed({TX(6696), Value(!truthy(get(t_54377, NM(2543), SITE(71133)))), get(G.C_30, NM(24), SITE(71134))}), ({ const Value t107582 = ({ const Value t107580 = G.AIR_4; ({ const Value t107581[] = {get(get(self, NM(1146), SITE(71135)), NM(532), SITE(71136))}; invoke(t107580, NM(84), SITE(71137), t107581, uint32_t(1)); }); }); truthy(t107582) ? t107582 : listed({TX(5492), Value(less(get(t_54377, NM(2710), SITE(71138)), Value(108.0), 1)), get(G.C_30, NM(24), SITE(71139))}); }), ({ const bool t107583 = less(get(t_54377, NM(1520), SITE(71140)), Value(0.05), 1); !t107583 ? Value(t107583) : listed({TX(6666), Value(true), get(G.C_30, NM(24), SITE(71141))}); })}); ({ const Value t107585[] = {get(global(NM(122), SITE(71142)), NM(773), SITE(71143))}; invoke(t107584, NM(70), SITE(71144), t107585, uint32_t(1)); }); }); Value right3_54382 = listed({listed({TX(6697), Value(less(get(t_54377, NM(2544), SITE(71145)), Value(50.0), 0)), get(G.C_30, NM(1119), SITE(71146))}), listed({TX(5491), ({ const Value t107591 = get(t_54377, NM(2712), SITE(71147)); !t107591.none() ? t107591 : Value(({ Value t107590 = get(t_54377, NM(2596), SITE(71148)); less(t107590, Value(Jmax(0.4, (num(({ const Value t107589 = ({ Value t107587; t107587 = ({ const Value t107588 = get(get(self, NM(1146), SITE(71149)), NM(752), SITE(71150)); if (t107588.none()) goto L107586; get(t107588, NM(130), SITE(71151)); }); L107586: t107587; }); truthy(t107589) ? t107589 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(32), SITE(71152))}), listed({TX(6668), Value(less(get(t_54377, NM(1845), SITE(71153)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(71154))})}); double y_54383 = (num(get(L5_54378, NM(2096), SITE(71155))) - 3.5); double gap3_54384 = (less(get(L5_54378, NM(295), SITE(71156)), Value(130.0), 1) ? 7.0 : 5.0); Value few2_54385 = ({ const Value t107593 = ({ const bool t107592 = less(get(L5_54378, NM(295), SITE(71157)), Value(84.0), 0); t107592 ? Value(t107592) : get(self, NM(1547), SITE(71158)); }); truthy(t107593) ? t107593 : Value(!!truthy(get(L5_54378, NM(417), SITE(71159)))); });
(void)({ const Value t107595 = ({ const Value t107594[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t107594, uint32_t(2)); }); set(x_54376, NM(26), t107595, SITE(71160)); t107595; });
(void)({ const Value t107596 = TX(13); set(x_54376, NM(31), t107596, SITE(71161)); t107596; });
(void)({ const Value t107597 = TX(2630); set(x_54376, NM(1897), t107597, SITE(71162)); t107597; });

Value p_54388 = Value(({ Value t107598 = get(L5_54378, NM(331), SITE(71163)); (num(t107598) - num(get(L5_54378, NM(295), SITE(71164)))); }));
for (Walk t107599(left_54381); t107599.next();) { Value i_54392 = t107599.now();
if (truthy(({ const double t107600 = f7661(i_54392, p_54388, few2_54385, on14_54380, all6_54379, x_54376, y_54383); truthy(t107600) ? Value(t107600) : Value(!truthy(few2_54385)); }))) {
(void)(p_54388 = ({ Value t107601 = p_54388; add(t107601, add(f7660(i_54392, x_54376), Value(gap3_54384))); }));
}
}
(void)({ const Value t107602 = p_54388; set(self, NM(1427), t107602, SITE(71165)); t107602; });
(void)(p_54388 = ({ Value t107603 = get(L5_54378, NM(331), SITE(71166)); add(t107603, get(L5_54378, NM(295), SITE(71167))); }));
for (Walk t107604(({ const Value t107605 = right3_54382; invoke(t107605, NM(59), SITE(71168), nullptr, uint32_t(0)); })); t107604.next();) { Value i_54393 = t107604.now();
if (truthy(({ const Value t107610 = ({ const bool t107609 = (!truthy(few2_54385) || ({ double t107607 = ({ Value t107606 = p_54388; (num(t107606) - num(f7660(i_54393, x_54376))); }); less(Value(t107607), add(get(self, NM(1427), SITE(71169)), Value(1.0)), 1); })); !t107609 ? Value(t107609) : Value(f7661(i_54393, Value(({ Value t107608 = p_54388; (num(t107608) - num(f7660(i_54393, x_54376))); })), few2_54385, on14_54380, all6_54379, x_54376, y_54383)); }); truthy(t107610) ? t107610 : Value(!truthy(few2_54385)); }))) {
(void)(p_54388 = Value(({ Value t107611 = p_54388; (num(t107611) - num(add(f7660(i_54393, x_54376), Value(gap3_54384)))); })));
}
}
(void)({ const Value t107612 = p_54388; set(self, NM(2717), t107612, SITE(71170)); t107612; });
return undefined;
}
// function 8006
Value w7740(const Call& c) { (void)c;     Value c2_54701 = c[0]; 
return element(c2_54701, 1.0);
}
// function 8076
Value w7756(const Call& c) { (void)c;   const Value gone2_54757 = c.fn->held_()[0];  Value c2_54759 = c[0]; 
return Value((equal(get(c2_54759, NM(152), SITE(71791)), TX(5463)) && !equal(c2_54759, gone2_54757)));
}
// warm 10170
Value w7946(const Call& c) { (void)c;     Value t_55777 = c[0]; 
return Value((Jmod(num(get(t_55777, NM(85), SITE(73814))), 2.0) < 1.0));
}
// draw 10412
Value w7965(const Call& c) { Globals& G = *now_; (void)c;     Value x_55837 = c[0]; Value w_55838 = c[1]; Value h4_55839 = c[2]; Value r4_55840 = c[3]; 
(void)({ const Value t110761 = TX(6840); set(x_55837, NM(27), t110761, SITE(73923)); t110761; });
(void)({ const Value t110762 = x_55837; ({ const Value t110763[] = {Value(0.0), Value(0.0), w_55838, h4_55839}; invoke(t110762, NM(46), SITE(73924), t110763, uint32_t(4)); }); });
(void)({ const Value t110764[] = {x_55837, w_55838, h4_55839, r4_55840, listed({TX(6841), TX(6842), TX(6843), TX(6844)}), Value(26.0), Value(0.35)}; call(G.cloudy_373, undefined, t110764, uint32_t(7)); });
{ double i_55841 = 0.0;
for (; (i_55841 < 150.0); (i_55841 = (i_55841 + 1.0))) {
{
Value t_55842 = call(r4_55840, undefined, nullptr, uint32_t(0)); double X_55843 = (num(w_55838) * num(t_55842)); double Y_55844 = ({ double t110768 = (num(h4_55839) * (0.62 - (0.3 * num(t_55842)))); (t110768 + ({ double t110767 = ({ double t110766 = (num(h4_55839) * 0.3); (t110766 * (num(call(r4_55840, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t110767 * num(call(r4_55840, undefined, nullptr, uint32_t(0)))); })); }); double R6_55845 = (num(h4_55839) * (0.05 + (0.16 * num(call(r4_55840, undefined, nullptr, uint32_t(0)))))); Value g_55846 = ({ const Value t110769 = x_55837; ({ const Value t110770[] = {Value(X_55843), Value(Y_55844), Value(0.0), Value(X_55843), Value(Y_55844), Value(R6_55845)}; invoke(t110769, NM(44), SITE(73925), t110770, uint32_t(6)); }); });
(void)({ const Value t110771 = g_55846; ({ const Value t110772[] = {Value(0.0), TX(6845)}; invoke(t110771, NM(45), SITE(73926), t110772, uint32_t(2)); }); });
(void)({ const Value t110773 = g_55846; ({ const Value t110774[] = {Value(1.0), TX(6846)}; invoke(t110773, NM(45), SITE(73927), t110774, uint32_t(2)); }); });
(void)({ const Value t110775 = g_55846; set(x_55837, NM(27), t110775, SITE(73928)); t110775; });
(void)({ const Value t110776 = x_55837; ({ const Value t110777[] = {Value((X_55843 - R6_55845)), Value((Y_55844 - R6_55845)), Value((2.0 * R6_55845)), Value((2.0 * R6_55845))}; invoke(t110776, NM(46), SITE(73929), t110777, uint32_t(4)); }); });
}
} }
{ double i_55847 = 0.0;
for (; (i_55847 < 520.0); (i_55847 = (i_55847 + 1.0))) {
{
(void)({ const double t110779 = (0.3 + (0.7 * num(call(r4_55840, undefined, nullptr, uint32_t(0))))); set(x_55837, NM(30), Value(t110779), SITE(73930)); t110779; });
(void)({ const Value t110781 = ({ Value t110780 = listed({TX(309), TX(6847), TX(6848)}); element(t110780, Jmod(i_55847, 3.0)); }); set(x_55837, NM(27), t110781, SITE(73931)); t110781; });
double s2_55848 = ((Jpow(num(call(r4_55840, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t110782 = x_55837; invoke(t110782, NM(119), SITE(73932), nullptr, uint32_t(0)); });
(void)({ const Value t110783 = x_55837; ({ const Value t110784[] = {Value((num(call(r4_55840, undefined, nullptr, uint32_t(0))) * num(w_55838))), Value((num(call(r4_55840, undefined, nullptr, uint32_t(0))) * num(h4_55839))), Value(s2_55848), Value(0.0), Value(7.0)}; invoke(t110783, NM(275), SITE(73933), t110784, uint32_t(5)); }); });
(void)({ const Value t110785 = x_55837; invoke(t110785, NM(204), SITE(73934), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t110786 = 1.0; set(x_55837, NM(30), Value(t110786), SITE(73935)); t110786; });
return undefined;
}
// function 10434
Value w7967(const Call& c) { (void)c;   const Value r4_55852 = c.fn->held_()[0];   
return listed({Value((num(call(r4_55852, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r4_55852, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r4_55852, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r4_55852, undefined, nullptr, uint32_t(0)))});
}
// flat 11030
Value w8036(const Call& c) { (void)c;     Value K2_56146 = c[0]; Value l_56147 = c[1]; Value k_56148 = c[2]; Value n3_56149 = c[3]; 
return ({ const Value t111220 = K2_56146; ({ const Value t111221[] = {l_56147, k_56148, n3_56149}; invoke(t111220, NM(775), SITE(74122), t111221, uint32_t(3)); }); });
}
// function 11133
Value w8057(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56239 = c.fn->held_()[0];  Value s2_56247 = c[0]; 
return ({ const Value t111380[] = {K2_56239, Value((-40.0)), Value(34.0), Value((less(s2_56247, Value(0.0), 1) ? 58.0 : (-63.0))), Value(84.0), Value(45.0), Value((less(s2_56247, Value(0.0), 1) ? 63.0 : (-58.0))), TX(120)}; call(G.box2_432, undefined, t111380, uint32_t(8)); });
}
// seat 11379
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56367 = c[0]; Value x_56368 = c[1]; Value y_56369 = c[2]; Value t111699 = c[3]; if (t111699.undef()) t111699 = Value(1.0); Value s2_56370 = t111699; Value t111700 = c[4]; if (t111700.undef()) t111700 = Value(0.45); Value a2_56371 = t111700; 
return ({ const Value t111701 = P15_56367; ({ const Value t111702[] = {({ const Value t111703[] = {listed({Value((num(x_56368) - (11.0 * num(s2_56370)))), Value((num(y_56369) - (14.0 * num(s2_56370)))), Value(3.0)}), listed({add(x_56368, Value((11.0 * num(s2_56370)))), Value((num(y_56369) - (14.0 * num(s2_56370)))), Value(3.0)}), listed({add(x_56368, Value((9.0 * num(s2_56370)))), add(y_56369, Value((7.0 * num(s2_56370)))), Value(5.0)}), listed({Value((num(x_56368) - (9.0 * num(s2_56370)))), add(y_56369, Value((7.0 * num(s2_56370)))), Value(5.0)})}; call(G.pp_444, undefined, t111703, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_56371}; invoke(t111701, NM(129), SITE(74243), t111702, uint32_t(3)); }); });
}
// over 11725
Value w8117(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56432 = c[0]; 
(void)({ const Value t111902 = P15_56432; ({ const Value t111903[] = {({ const Value t111904[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx3_445, undefined, t111904, uint32_t(5)); }), TX(119)}; invoke(t111902, NM(129), SITE(74305), t111903, uint32_t(2)); }); });
return undefined;
}
// over 11964
Value w8136(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56474 = c[0]; 
(void)({ const Value t112136[] = {P15_56474, Value(52.0), Value(150.0), Value(159.0), G.BLU_480}; call(G.beam_479, undefined, t112136, uint32_t(5)); });
return undefined;
}
// nose 12794
Value w8194(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56618 = c[0]; 
(void)({ Value t113041 = ({ const Value t113040[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_444, undefined, t113040, uint32_t(4)); }); f97(P15_56618, t113041, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t113042 = P15_56618; ({ const Value t113043[] = {TX(143), ({ const Value t113044[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_444, undefined, t113044, uint32_t(4)); })}; invoke(t113042, NM(133), SITE(74632), t113043, uint32_t(2)); }); });
Value d_56619 = ({ const Value t113045[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t113045, uint32_t(7)); });
(void)({ const Value t113046[] = {P15_56618, d_56619, Value(74.0), Value(94.0)}; call(G.hole_470, undefined, t113046, uint32_t(4)); });
(void)({ const Value t113047[] = {P15_56618, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(116), Value(0.85), Value(2.0)}; call(G.slats_469, undefined, t113047, uint32_t(9)); });
(void)({ const Value t113048[] = {P15_56618, ({ const Value t113049[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t113049, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole_470, undefined, t113048, uint32_t(4)); });
(void)({ const Value t113050 = P15_56618; ({ const Value t113051[] = {({ const Value t113052[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t113052, uint32_t(4)); }), TX(70)}; invoke(t113050, NM(129), SITE(74633), t113051, uint32_t(2)); }); });
(void)f107(P15_56618, 72.0, 52.0, 4.0);
return undefined;
}
// first 12911
Value w8203(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56637 = c[0]; Value back6_56638 = c[1]; 
Value t_56639 = TX(7047);
if (truthy(back6_56638)) {
(void)({ const Value t113168[] = {P15_56637, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(119), Value(true)}; call(G.ears_461, undefined, t113168, uint32_t(7)); });
}
(void)({ const Value t113169 = P15_56637; ({ const Value t113170[] = {TX(7048), Value(2.6), TX(119), Value(1.0)}; invoke(t113169, NM(128), SITE(74669), t113170, uint32_t(4)); }); });
Value men_56640 = (truthy(back6_56638) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_56641 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t113171 = men_56640; ({ const Value t113172[] = {Value(function(w8204, "", 2, {P15_56637, back6_56638, hats_56641}, 2))}; invoke(t113171, NM(21), SITE(74670), t113172, uint32_t(1)); }); });
if (truthy(back6_56638)) {
for (Walk t113173(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t113173.next();) { Value x_56647 = t113173.now();
{
(void)({ const Value t113174 = P15_56637; ({ const Value t113175[] = {({ const Value t113176[] = {Value((num(x_56647) - 22.0)), Value(136.0), add(x_56647, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx3_445, undefined, t113176, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t113174, NM(116), SITE(74671), t113175, uint32_t(2)); }); });
(void)({ const Value t113177 = P15_56637; ({ const Value t113178[] = {({ const Value t113179[] = {Value((num(x_56647) - 22.0)), Value(136.0), add(x_56647, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx3_445, undefined, t113179, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t113177, NM(127), SITE(74672), t113178, uint32_t(4)); }); });
}
}
}
(void)({ const Value t113180 = P15_56637; ({ const Value t113181[] = {t_56639, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t113180, NM(116), SITE(74673), t113181, uint32_t(2)); }); });
(void)({ const Value t113182 = P15_56637; ({ const Value t113183[] = {t_56639, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113182, NM(127), SITE(74674), t113183, uint32_t(4)); }); });
(void)({ const Value t113184 = P15_56637; ({ const Value t113185[] = {t_56639, Value(0.5), TX(70), Value(0.5)}; invoke(t113184, NM(117), SITE(74675), t113185, uint32_t(4)); }); });
return undefined;
}
// flat2 14990
Value w8366(const Call& c) { (void)c;     Value q2_57048 = c[0]; 
return ({ Obj* t115368 = object(7); t115368->put(NM(4), get(q2_57048, NM(4), SITE(75348))); t115368->put(NM(140), get(q2_57048, NM(140), SITE(75349))); t115368->put(NM(138), ({ const Value t115369 = get(q2_57048, NM(138), SITE(75350)); truthy(t115369) ? t115369 : Value(100.0); })); t115368->put(NM(212), Value(true)); copyInto(t115368, ({ const Value t115370 = get(q2_57048, NM(147), SITE(75351)); truthy(t115370) ? t115370 : Value(object()); })); t115368->put(NM(148), get(q2_57048, NM(148), SITE(75352))); t115368->put(NM(149), get(q2_57048, NM(149), SITE(75353))); Value{t115368}; });
}
// dust 15710
Value w8410(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57170 = c[0]; Value x02_57171 = c[1]; Value y02_57172 = c[2]; Value x12_57173 = c[3]; Value y12_57174 = c[4]; 
return ({ const Value t116251 = P15_57170; ({ const Value t116252[] = {({ const Value t116253[] = {x02_57171, y02_57172, x12_57173, y12_57174}; call(G.bx3_445, undefined, t116253, uint32_t(4)); }), y02_57172, y12_57174, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t116251, NM(127), SITE(75686), t116252, uint32_t(4)); }); });
}
// first 15736
Value w8413(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57184 = c[0]; 
(void)({ const Value t116263[] = {P15_57184, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire_562, undefined, t116263, uint32_t(4)); });
Value d_57185 = ({ const Value t116264[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx3_445, undefined, t116264, uint32_t(5)); });
(void)({ const Value t116265 = P15_57184; ({ const Value t116266[] = {d_57185, TX(129)}; invoke(t116265, NM(116), SITE(75690), t116266, uint32_t(2)); }); });
(void)({ const Value t116267 = P15_57184; ({ const Value t116268[] = {d_57185, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116267, NM(127), SITE(75691), t116268, uint32_t(4)); }); });
(void)({ const Value t116269 = P15_57184; ({ const Value t116270[] = {d_57185, Value(0.6), TX(70), Value(0.7)}; invoke(t116269, NM(117), SITE(75692), t116270, uint32_t(4)); }); });
(void)({ const Value t116271 = P15_57184; ({ const Value t116272[] = {({ const Value t116273[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx3_445, undefined, t116273, uint32_t(4)); }), TX(152)}; invoke(t116271, NM(129), SITE(75693), t116272, uint32_t(2)); }); });
(void)({ const Value t116274 = P15_57184; ({ const Value t116275[] = {({ const Value t116276[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov3_446, undefined, t116276, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t116274, NM(129), SITE(75694), t116275, uint32_t(3)); }); });
return undefined;
}
// lid 16091
Value w8446(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57246 = c[0]; 
(void)({ const Value t116666 = P15_57246; ({ const Value t116667[] = {({ const Value t116668[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx3_445, undefined, t116668, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116666, NM(116), SITE(75806), t116667, uint32_t(3)); }); });
return undefined;
}
// face2 19995
Value w8602(const Call& c) { Globals& G = *now_; (void)c;     Value x_58030 = c[0]; Value y_58031 = c[1]; 
return listed({listed({({ const Value t121601[] = {Value((num(x_58030) - 2.6)), add(y_58031, Value(2.4)), Value(8.7)}; call(G.st2_657, undefined, t121601, uint32_t(3)); }), ({ const Value t121602[] = {add(x_58030, Value(0.7)), add(y_58031, Value(3.0)), Value(8.3)}; call(G.st2_657, undefined, t121602, uint32_t(3)); })}), listed({({ const Value t121603[] = {add(x_58030, Value(1.0)), Value((num(y_58031) - 1.4)), Value(7.6)}; call(G.st2_657, undefined, t121603, uint32_t(3)); }), ({ const Value t121604[] = {add(x_58030, Value(4.4)), Value((num(y_58031) - 7.4)), Value(4.1)}; call(G.st2_657, undefined, t121604, uint32_t(3)); })}), listed({({ const Value t121605[] = {Value((num(x_58030) - 3.0)), Value((num(y_58031) - 2.0)), Value(7.0)}; call(G.st2_657, undefined, t121605, uint32_t(3)); }), ({ const Value t121606[] = {Value((num(x_58030) - 2.6)), Value((num(y_58031) - 8.0)), Value(5.4)}; call(G.st2_657, undefined, t121606, uint32_t(3)); })}), listed({({ const Value t121607[] = {add(x_58030, Value(6.6)), add(y_58031, Value(0.6)), Value(2.4)}; call(G.st2_657, undefined, t121607, uint32_t(3)); }), ({ const Value t121608[] = {add(x_58030, Value(9.4)), Value((num(y_58031) - 2.0)), Value(1.5)}; call(G.st2_657, undefined, t121608, uint32_t(3)); })})});
}
// function 24024
Value w8685(const Call& c) { (void)c;     Value t_58272 = c[0]; 
return ({ const Value t122141 = regex(TX(466), ""); ({ const Value t122142[] = {t_58272}; invoke(t122141, NM(72), SITE(77922), t122142, uint32_t(1)); }); });
}
// secOf 25434
Value w8720(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58366 = c[0]; Value t122303 = c[1]; if (t122303.undef()) t122303 = Value(1.0); Value from4_58367 = t122303; 
Value a2_58368 = ({ const Value t122304[] = {s2_58366}; call(G.list_734, undefined, t122304, uint32_t(1)); }); Value out10_58369 = Value(array());
{ Value i_58370 = from4_58367;
for (; ({ Value t122306 = i_58370; less(t122306, lengthOf(a2_58368, SITE(77979)), 0); }); (i_58370 = Value((num(i_58370) + 1.0)))) {
{
Value p_58371 = element(a2_58368, i_58370); Value q2_58372 = element(a2_58368, add(i_58370, Value(1.0)));
(void)({ const Value t122307 = out10_58369; ({ const Value t122308[] = {listed({element(p_58371, 0.0), element(p_58371, 1.0)})}; invoke(t122307, NM(2), SITE(77980), t122308, uint32_t(1)); }); });
if (!truthy(q2_58372)) {
break;
}
Value u_58373 = ({ const Value t122309 = element(a2_58368, (num(i_58370) - 1.0)); truthy(t122309) ? t122309 : p_58371; }); Value v_58374 = ({ const Value t122310 = element(a2_58368, add(i_58370, Value(2.0))); truthy(t122310) ? t122310 : listed({Value((-num(element(p_58371, 0.0)))), element(p_58371, 1.0)}); }); double l_58376 = f8721(p_58371, q2_58372); Value A3_58378 = f8722(u_58373, p_58371, q2_58372, element(p_58371, 2.0), q2_58372, p_58371, l_58376); Value B14_58379 = f8722(p_58371, q2_58372, v_58374, element(q2_58372, 2.0), q2_58372, p_58371, l_58376);
if (!truthy(({ const Value t122311 = element(p_58371, 2.0); !truthy(t122311) ? t122311 : element(q2_58372, 2.0); }))) {
for (Walk t122312(listed({Value(0.33), Value(0.67)})); t122312.next();) { Value k_58386 = t122312.now();
{
double k2_58387 = (num(k_58386) * num(k_58386)); double k3_58388 = (k2_58387 * num(k_58386));
(void)({ const Value t122313 = out10_58369; ({ const Value t122314[] = {listed({({ const Value t122315[] = {Value(f8723(0.0, k3_58388, k2_58387, p_58371, k_58386, A3_58378, q2_58372, B14_58379))}; call(G.R_733, undefined, t122315, uint32_t(1)); }), ({ const Value t122316[] = {Value(f8723(1.0, k3_58388, k2_58387, p_58371, k_58386, A3_58378, q2_58372, B14_58379))}; call(G.R_733, undefined, t122316, uint32_t(1)); })})}; invoke(t122313, NM(2), SITE(77981), t122314, uint32_t(1)); }); });
}
}
}
}
} }
return out10_58369;
}
// function 27361
Value w8809(const Call& c) { (void)c;     Value t_58779 = c[0]; 
(void)(t_58779 = ({ const Value t126209 = t_58779; invoke(t126209, NM(328), SITE(79278), nullptr, uint32_t(0)); }));
if (equal(t_58779, TX(8887))) {
return made(SHAPE(1464), {Value(true)});
}
Value m3_58780 = ({ const Value t126210 = regex(TX(8888), ""); ({ const Value t126211[] = {t_58779}; invoke(t126210, NM(476), SITE(79279), t126211, uint32_t(1)); }); });
if (!truthy(m3_58780)) {
throw Thrown{({ const Value t126212[] = {add(TX(8889), t_58779)}; call(global(NM(1619), SITE(79280)), undefined, t126212, uint32_t(1)); })};
}
const Value t126213 = listOf(m3_58780); Value where_58781 = element(t126213, 1.0); Value lamp8_58782 = element(t126213, 2.0); Value what_58783 = element(t126213, 3.0); Value w_58784 = element(t126213, 4.0); Value side8_58785 = element(t126213, 5.0); Value rest5_58786 = element(t126213, 6.0);
return made(SHAPE(1465), {where_58781, Value(!!truthy(lamp8_58782)), what_58783, Value(({ const double t126214 = num(w_58784); truthy(t126214) ? t126214 : 0.0; })), Value(!!truthy(side8_58785)), ({ const Value t126217 = ({ const Value t126215 = rest5_58786; ({ const Value t126216[] = {TX(8890)}; invoke(t126215, NM(20), SITE(79281), t126216, uint32_t(1)); }); }); ({ const Value t126218[] = {Value(function(w8810, "", 1, {where_58781, lamp8_58782, w_58784}, 2))}; invoke(t126217, NM(16), SITE(79282), t126218, uint32_t(1)); }); })});
}
// dash 29509
Value w8910(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59284 = c[0]; 
(void)({ const Value t129035 = P15_59284; ({ const Value t129036[] = {TX(9457), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t129035, NM(116), SITE(80398), t129036, uint32_t(2)); }); });
(void)({ const Value t129037 = P15_59284; ({ const Value t129038[] = {TX(9458), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t129037, NM(127), SITE(80399), t129038, uint32_t(4)); }); });
Value H7_59285 = TX(9459);
(void)({ const Value t129039 = P15_59284; ({ const Value t129040[] = {H7_59285, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t129039, NM(116), SITE(80400), t129040, uint32_t(2)); }); });
(void)({ const Value t129041 = P15_59284; ({ const Value t129042[] = {H7_59285, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t129041, NM(127), SITE(80401), t129042, uint32_t(4)); }); });
(void)({ const Value t129043 = P15_59284; ({ const Value t129044[] = {H7_59285, Value(0.4), TX(70), Value(0.7)}; invoke(t129043, NM(117), SITE(80402), t129044, uint32_t(4)); }); });
(void)({ const Value t129045 = P15_59284; ({ const Value t129046[] = {TX(9460), TX(70)}; invoke(t129045, NM(116), SITE(80403), t129046, uint32_t(2)); }); });
(void)({ const Value t129047 = P15_59284; ({ const Value t129048[] = {TX(9461), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t129047, NM(117), SITE(80404), t129048, uint32_t(4)); }); });
(void)({ const Value t129049 = P15_59284; ({ const Value t129050[] = {({ const Value t129051[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_805, undefined, t129051, uint32_t(3)); }), TX(59)}; invoke(t129049, NM(116), SITE(80405), t129050, uint32_t(2)); }); });
(void)({ const Value t129052 = P15_59284; ({ const Value t129053[] = {({ const Value t129054[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_805, undefined, t129054, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t129052, NM(117), SITE(80406), t129053, uint32_t(4)); }); });
for (Walk t129055(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t129055.next();) { const Value t129056 = listOf(t129055.now()); Value x_59286 = element(t129056, 0.0); Value y_59287 = element(t129056, 1.0); Value r4_59288 = element(t129056, 2.0);
{
(void)({ const Value t129057 = P15_59284; ({ const Value t129058[] = {({ const Value t129059[] = {x_59286, y_59287, r4_59288}; call(G.ell_805, undefined, t129059, uint32_t(3)); }), TX(70)}; invoke(t129057, NM(116), SITE(80407), t129058, uint32_t(2)); }); });
(void)({ const Value t129060 = P15_59284; ({ const Value t129061[] = {({ const Value t129062[] = {x_59286, y_59287, r4_59288}; call(G.ell_805, undefined, t129062, uint32_t(3)); }), Value(0.35), TX(129), Value(0.8)}; invoke(t129060, NM(117), SITE(80408), t129061, uint32_t(4)); }); });
(void)({ const Value t129063 = P15_59284; ({ const Value t129064[] = {glue({TX(89), x_59286, TX(1), y_59287, TX(2727), Value((num(r4_59288) - 0.5))}), Value(0.4), TX(152), Value(0.7)}; invoke(t129063, NM(117), SITE(80409), t129064, uint32_t(4)); }); });
}
}
for (Walk t129065(listed({Value((-19.4)), Value((-21.4))})); t129065.next();) { Value y_59289 = t129065.now();
(void)({ const Value t129066 = P15_59284; ({ const Value t129067[] = {({ const Value t129068[] = {Value((-24.0)), y_59289, Value(4.0), Value(1.3), Value(0.3)}; call(G.box5_806, undefined, t129068, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t129066, NM(116), SITE(80410), t129067, uint32_t(3)); }); });
}
(void)({ const Value t129069[] = {P15_59284, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_832, undefined, t129069, uint32_t(6)); });
(void)({ const Value t129070 = P15_59284; ({ const Value t129071[] = {TX(9462), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t129070, NM(116), SITE(80411), t129071, uint32_t(2)); }); });
(void)({ const Value t129072 = P15_59284; ({ const Value t129073[] = {TX(9463), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t129072, NM(117), SITE(80412), t129073, uint32_t(4)); }); });
(void)({ const Value t129074[] = {P15_59284, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_832, undefined, t129074, uint32_t(6)); });
(void)({ const Value t129075[] = {P15_59284, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_832, undefined, t129075, uint32_t(6)); });
(void)({ const Value t129076 = P15_59284; ({ const Value t129077[] = {({ const Value t129078[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box5_806, undefined, t129078, uint32_t(5)); }), TX(70)}; invoke(t129076, NM(116), SITE(80413), t129077, uint32_t(2)); }); });
(void)({ const Value t129079 = P15_59284; ({ const Value t129080[] = {TX(9464), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t129079, NM(117), SITE(80414), t129080, uint32_t(4)); }); });
(void)({ const Value t129081 = P15_59284; ({ const Value t129082[] = {TX(9465), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t129081, NM(117), SITE(80415), t129082, uint32_t(4)); }); });
for (Walk t129083(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t129083.next();) { Value x_59290 = t129083.now();
(void)({ const Value t129084 = P15_59284; ({ const Value t129085[] = {({ const Value t129086[] = {x_59290, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box5_806, undefined, t129086, uint32_t(5)); }), TX(119)}; invoke(t129084, NM(116), SITE(80416), t129085, uint32_t(2)); }); });
}
(void)({ const Value t129087 = P15_59284; ({ const Value t129088[] = {({ const Value t129089[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box5_806, undefined, t129089, uint32_t(5)); }), TX(70)}; invoke(t129087, NM(116), SITE(80417), t129088, uint32_t(2)); }); });
(void)({ const Value t129090 = P15_59284; ({ const Value t129091[] = {({ const Value t129092[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t129092, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t129090, NM(116), SITE(80418), t129091, uint32_t(3)); }); });
for (Walk t129093(listed({Value(36.0), Value(58.0)})); t129093.next();) { Value x_59291 = t129093.now();
(void)({ const Value t129094 = P15_59284; ({ const Value t129095[] = {({ const Value t129096[] = {x_59291, Value((-45.0)), Value(1.8)}; call(G.ell_805, undefined, t129096, uint32_t(3)); }), TX(119)}; invoke(t129094, NM(116), SITE(80419), t129095, uint32_t(2)); }); });
}
for (Walk t129097(listed({Value(36.0), Value(58.0)})); t129097.next();) { Value x_59292 = t129097.now();
(void)({ const Value t129098 = P15_59284; ({ const Value t129099[] = {({ const Value t129100[] = {x_59292, Value((-45.0)), Value(1.8)}; call(G.ell_805, undefined, t129100, uint32_t(3)); }), Value(0.35), TX(129), Value(0.8)}; invoke(t129098, NM(117), SITE(80420), t129099, uint32_t(4)); }); });
}
(void)({ const Value t129101 = P15_59284; ({ const Value t129102[] = {({ const Value t129103[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box5_806, undefined, t129103, uint32_t(5)); }), TX(70)}; invoke(t129101, NM(116), SITE(80421), t129102, uint32_t(2)); }); });
(void)({ const Value t129104 = P15_59284; ({ const Value t129105[] = {TX(9466), Value(0.6), TX(129), Value(0.8)}; invoke(t129104, NM(117), SITE(80422), t129105, uint32_t(4)); }); });
(void)({ const Value t129106 = P15_59284; ({ const Value t129107[] = {TX(9467), Value(0.5), TX(70), Value(0.6)}; invoke(t129106, NM(117), SITE(80423), t129107, uint32_t(4)); }); });
(void)({ const Value t129108[] = {P15_59284, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror_811, undefined, t129108, uint32_t(5)); });
return undefined;
}
// rim2 29826
Value w8940(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59451 = c[0]; Value r4_59452 = c[1]; Value t_59453 = c[2]; Value t129590 = c[3]; if (t129590.undef()) t129590 = TX(9539); Value col_59454 = t129590; Value t129591 = c[4]; if (t129591.undef()) t129591 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit8_59455 = t129591; 
Value e_59456 = ({ const Value t129592[] = {Value(0.0), Value(0.0), r4_59452}; call(G.el_838, undefined, t129592, uint32_t(3)); });
(void)({ const Value t129593 = P15_59451; ({ const Value t129594[] = {e_59456, t_59453, col_59454, Value(1.0)}; invoke(t129593, NM(117), SITE(80620), t129594, uint32_t(4)); }); });
(void)({ const Value t129595 = P15_59451; ({ const Value t129596[] = {({ const Value t129597[] = {Value(0.0), Value(0.0), Value((num(r4_59452) - (num(t_59453) * 0.32)))}; call(G.el_838, undefined, t129597, uint32_t(3)); }), Value((num(t_59453) * 0.3)), TX(70), Value(0.5)}; invoke(t129595, NM(117), SITE(80621), t129596, uint32_t(4)); }); });
(void)({ const Value t129598 = P15_59451; ({ const Value t129599[] = {glue({TX(89), Value(((-num(r4_59452)) * 0.82)), TX(1), Value(({ double t129600 = (num(r4_59452) * 0.57); (t129600 + (num(t_59453) * 0.2)); })), TX(6902), add(r4_59452, Value((num(t_59453) * 0.2))), TX(1), add(r4_59452, Value((num(t_59453) * 0.2))), TX(8180), Value((num(r4_59452) * 0.82)), TX(1), Value(({ double t129601 = (num(r4_59452) * 0.57); (t129601 + (num(t_59453) * 0.2)); }))}), Value((num(t_59453) * 0.22)), lit8_59455, Value(0.55)}; invoke(t129598, NM(117), SITE(80622), t129599, uint32_t(4)); }); });
return undefined;
}
// draw 30284
Value w8958(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59536 = c[0]; 
(void)({ const Value t130414[] = {P15_59536, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim2_848, undefined, t130414, uint32_t(5)); });
(void)({ const Value t130415 = P15_59536; ({ const Value t130416[] = {TX(9721), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t130415, NM(128), SITE(80935), t130416, uint32_t(4)); }); });
(void)({ const Value t130417 = P15_59536; ({ const Value t130418[] = {TX(9722), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t130417, NM(128), SITE(80936), t130418, uint32_t(4)); }); });
(void)({ const Value t130419 = P15_59536; ({ const Value t130420[] = {TX(9723), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t130419, NM(129), SITE(80937), t130420, uint32_t(2)); }); });
(void)({ const Value t130421 = P15_59536; ({ const Value t130422[] = {TX(9724), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t130421, NM(128), SITE(80938), t130422, uint32_t(4)); }); });
(void)({ const Value t130423 = P15_59536; ({ const Value t130424[] = {TX(9725), Value(0.4), TX(70), Value(0.9)}; invoke(t130423, NM(128), SITE(80939), t130424, uint32_t(4)); }); });
(void)({ const Value t130425 = P15_59536; ({ const Value t130426[] = {TX(9726), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t130425, NM(116), SITE(80940), t130426, uint32_t(2)); }); });
Value h4_59537 = TX(9727);
(void)({ const Value t130427 = P15_59536; ({ const Value t130428[] = {h4_59537, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t130427, NM(127), SITE(80941), t130428, uint32_t(4)); }); });
(void)({ const Value t130429 = P15_59536; ({ const Value t130430[] = {h4_59537, Value(0.4), TX(70), Value(0.9)}; invoke(t130429, NM(117), SITE(80942), t130430, uint32_t(4)); }); });
(void)({ const Value t130431 = P15_59536; ({ const Value t130432[] = {({ const Value t130433[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_838, undefined, t130433, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130431, NM(116), SITE(80943), t130432, uint32_t(2)); }); });
(void)({ const Value t130434 = P15_59536; ({ const Value t130435[] = {({ const Value t130436[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_838, undefined, t130436, uint32_t(3)); }), TX(128)}; invoke(t130434, NM(116), SITE(80944), t130435, uint32_t(2)); }); });
(void)({ const Value t130437 = P15_59536; ({ const Value t130438[] = {({ const Value t130439[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_838, undefined, t130439, uint32_t(3)); }), TX(70)}; invoke(t130437, NM(116), SITE(80945), t130438, uint32_t(2)); }); });
return undefined;
}
// oil 31510
Value w9001(const Call& c) { (void)c;     Value t_59815 = c[0]; 
return Value(less(({ const Value t132509 = get(t_59815, NM(2711), SITE(81747)); truthy(t132509) ? t132509 : Value(0.0); }), Value(0.7), 0));
}
// front 31667
Value w9018(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59901 = c[0]; 
Value D11_59902 = ({ const Value t132680[] = {G.F36_870}; call(G.sym_803, undefined, t132680, uint32_t(1)); });
(void)({ const Value t132681 = P15_59901; ({ const Value t132682[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t132681, NM(150), SITE(81817), t132682, uint32_t(3)); }); });
(void)({ const Value t132683[] = {P15_59901, Value(130.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t132683, uint32_t(4)); });
(void)({ const Value t132684 = P15_59901; ({ const Value t132685[] = {D11_59902}; invoke(t132684, NM(116), SITE(81818), t132685, uint32_t(1)); }); });
(void)({ const Value t132686[] = {P15_59901, D11_59902, Value(97.3), Value(39.0), Value(135.1)}; call(G.round6_807, undefined, t132686, uint32_t(5)); });
Value W9_59903 = TX(10150);
(void)({ const Value t132687[] = {P15_59901, W9_59903, TX(10151), Value(95.0), Value(129.0)}; call(G.pane3_810, undefined, t132687, uint32_t(5)); });
(void)({ const Value t132688 = P15_59901; ({ const Value t132689[] = {W9_59903, Value(0.9), TX(116), Value(0.95)}; invoke(t132688, NM(117), SITE(81819), t132689, uint32_t(4)); }); });
(void)({ const Value t132690 = P15_59901; ({ const Value t132691[] = {W9_59903, Value(0.3), TX(123), Value(0.4)}; invoke(t132690, NM(117), SITE(81820), t132691, uint32_t(4)); }); });
(void)({ const Value t132692 = P15_59901; ({ const Value t132693[] = {TX(10152), Value(0.8), TX(152), Value(0.9)}; invoke(t132692, NM(117), SITE(81821), t132693, uint32_t(4)); }); });
Value N8_59904 = TX(10153);
(void)({ const Value t132694 = P15_59901; ({ const Value t132695[] = {N8_59904, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t132694, NM(127), SITE(81822), t132695, uint32_t(4)); }); });
(void)({ const Value t132696 = P15_59901; ({ const Value t132697[] = {TX(10154), Value(0.5), TX(123), Value(0.85)}; invoke(t132696, NM(128), SITE(81823), t132697, uint32_t(4)); }); });
(void)({ const Value t132698 = P15_59901; ({ const Value t132699[] = {TX(10155), Value(0.7), TX(281), Value(0.3)}; invoke(t132698, NM(117), SITE(81824), t132699, uint32_t(4)); }); });
(void)({ const Value t132700 = P15_59901; ({ const Value t132701[] = {TX(10156), Value(1.4), TX(281), Value(0.2)}; invoke(t132700, NM(128), SITE(81825), t132701, uint32_t(4)); }); });

(void)({ const Value t132702 = P15_59901; ({ const Value t132703[] = {f9019(1.0), TX(116)}; invoke(t132702, NM(116), SITE(81826), t132703, uint32_t(2)); }); });
(void)({ const Value t132704 = P15_59901; ({ const Value t132705[] = {f9019(1.1), Value(0.4), TX(123), Value(0.8)}; invoke(t132704, NM(117), SITE(81827), t132705, uint32_t(4)); }); });
(void)({ const Value t132706 = P15_59901; ({ const Value t132707[] = {f9019(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t132706, NM(116), SITE(81828), t132707, uint32_t(2)); }); });
(void)({ const Value t132708 = P15_59901; ({ const Value t132709[] = {f9019(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t132708, NM(127), SITE(81829), t132709, uint32_t(4)); }); });
(void)({ const Value t132710 = P15_59901; ({ const Value t132711[] = {TX(10157), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t132710, NM(135), SITE(81830), t132711, uint32_t(4)); }); });

(void)({ const Value t132712 = P15_59901; ({ const Value t132713[] = {f9020(1.0), TX(116)}; invoke(t132712, NM(129), SITE(81831), t132713, uint32_t(2)); }); });
(void)({ const Value t132714 = P15_59901; ({ const Value t132715[] = {f9020(1.1), Value(0.35), TX(123), Value(0.8)}; invoke(t132714, NM(128), SITE(81832), t132715, uint32_t(4)); }); });
(void)({ const Value t132716 = P15_59901; ({ const Value t132717[] = {f9020(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132716, NM(129), SITE(81833), t132717, uint32_t(2)); }); });
for (Walk t132718(listed({Value(54.4), Value(68.6)})); t132718.next();) { Value x_59912 = t132718.now();
(void)({ const Value t132719 = P15_59901; ({ const Value t132720[] = {TX(117), ({ const Value t132721[] = {x_59912, Value(71.0), Value(6.4)}; call(G.ell_805, undefined, t132721, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132719, NM(133), SITE(81834), t132720, uint32_t(3)); }); });
}
{ double x_59913 = 12.2;
for (; (x_59913 < 77.0); (void)(x_59913 = (x_59913 + 1.7))) {
(void)({ const Value t132723 = P15_59901; ({ const Value t132724[] = {glue({TX(89), Value(x_59913), TX(10158), Value(x_59913), TX(10159)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t132723, NM(128), SITE(81835), t132724, uint32_t(4)); }); });
} }
{ double y_59914 = 66.4;
for (; (y_59914 < 77.0); (void)(y_59914 = (y_59914 + 2.6))) {
(void)({ const Value t132726 = P15_59901; ({ const Value t132727[] = {glue({TX(10160), Value(y_59914), TX(10161), Value(y_59914)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t132726, NM(128), SITE(81836), t132727, uint32_t(4)); }); });
} }
(void)({ const Value t132728 = P15_59901; ({ const Value t132729[] = {TX(10162), Value(0.6), TX(70), Value(1.0)}; invoke(t132728, NM(128), SITE(81837), t132729, uint32_t(4)); }); });
(void)({ const Value t132730 = P15_59901; ({ const Value t132731[] = {TX(10163), Value(0.25), TX(152), Value(0.6)}; invoke(t132730, NM(128), SITE(81838), t132731, uint32_t(4)); }); });
Value s2_59907 = ({ const Value t132732[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box5_806, undefined, t132732, uint32_t(5)); });
(void)({ const Value t132733 = P15_59901; ({ const Value t132734[] = {s2_59907, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t132733, NM(127), SITE(81839), t132734, uint32_t(4)); }); });
(void)({ const Value t132735 = P15_59901; ({ const Value t132736[] = {s2_59907, Value(0.3), TX(123), Value(0.5)}; invoke(t132735, NM(117), SITE(81840), t132736, uint32_t(4)); }); });
for (Walk t132737(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t132737.next();) { Value x_59915 = t132737.now();
{
(void)({ const Value t132738 = P15_59901; ({ const Value t132739[] = {({ const Value t132740[] = {x_59915, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box5_806, undefined, t132740, uint32_t(5)); }), TX(70)}; invoke(t132738, NM(116), SITE(81841), t132739, uint32_t(2)); }); });
(void)({ const Value t132741 = P15_59901; ({ const Value t132742[] = {({ const Value t132743[] = {x_59915, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box5_806, undefined, t132743, uint32_t(5)); }), Value(0.25), TX(152), Value(0.8)}; invoke(t132741, NM(117), SITE(81842), t132742, uint32_t(4)); }); });
}
}
Value V5_59908 = ({ const Value t132744[] = {TX(10164)}; call(G.sym_803, undefined, t132744, uint32_t(1)); });
(void)({ const Value t132745 = P15_59901; ({ const Value t132746[] = {V5_59908, TX(120)}; invoke(t132745, NM(116), SITE(81843), t132746, uint32_t(2)); }); });
(void)({ const Value t132747 = P15_59901; ({ const Value t132748[] = {V5_59908, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132747, NM(127), SITE(81844), t132748, uint32_t(4)); }); });
(void)({ const Value t132749 = P15_59901; ({ const Value t132750[] = {TX(10165), TX(70), Value(0.92)}; invoke(t132749, NM(129), SITE(81845), t132750, uint32_t(3)); }); });
(void)({ const Value t132751 = P15_59901; ({ const Value t132752[] = {TX(10166), Value(0.3), TX(129), Value(0.5)}; invoke(t132751, NM(128), SITE(81846), t132752, uint32_t(4)); }); });
(void)({ const Value t132753 = P15_59901; ({ const Value t132754[] = {({ const Value t132755[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_805, undefined, t132755, uint32_t(3)); }), TX(120)}; invoke(t132753, NM(129), SITE(81847), t132754, uint32_t(2)); }); });
(void)({ const Value t132756 = P15_59901; ({ const Value t132757[] = {({ const Value t132758[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_805, undefined, t132758, uint32_t(3)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t132756, NM(128), SITE(81848), t132757, uint32_t(4)); }); });
(void)({ const Value t132759 = P15_59901; ({ const Value t132760[] = {({ const Value t132761[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_805, undefined, t132761, uint32_t(3)); }), TX(116)}; invoke(t132759, NM(129), SITE(81849), t132760, uint32_t(2)); }); });
(void)({ const Value t132762 = P15_59901; ({ const Value t132763[] = {TX(143), ({ const Value t132764[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_805, undefined, t132764, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t132762, NM(133), SITE(81850), t132763, uint32_t(3)); }); });
(void)({ const Value t132765 = P15_59901; ({ const Value t132766[] = {({ const Value t132767[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_805, undefined, t132767, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t132765, NM(128), SITE(81851), t132766, uint32_t(4)); }); });
(void)({ const Value t132768 = P15_59901; ({ const Value t132769[] = {({ const Value t132770[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box5_806, undefined, t132770, uint32_t(5)); }), TX(70)}; invoke(t132768, NM(116), SITE(81852), t132769, uint32_t(2)); }); });
(void)({ const Value t132771 = P15_59901; ({ const Value t132772[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t132771, NM(136), SITE(81853), t132772, uint32_t(4)); }); });
Value M7_59909 = ({ const Value t132773[] = {TX(10167)}; call(G.sym_803, undefined, t132773, uint32_t(1)); });
(void)({ const Value t132774 = P15_59901; ({ const Value t132775[] = {M7_59909, TX(116)}; invoke(t132774, NM(116), SITE(81854), t132775, uint32_t(2)); }); });
(void)({ const Value t132776 = P15_59901; ({ const Value t132777[] = {M7_59909, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(123), Value(0.8)}), listed({Value(0.2), TX(129), Value(0.6)}), listed({Value(0.4), TX(123), Value(0.4)}), listed({Value(0.54), TX(129), Value(0.3)}), listed({Value(0.66), TX(92), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132776, NM(127), SITE(81855), t132777, uint32_t(4)); }); });
(void)({ const Value t132778 = P15_59901; ({ const Value t132779[] = {M7_59909, Value(0.4), TX(123), Value(0.8)}; invoke(t132778, NM(117), SITE(81856), t132779, uint32_t(4)); }); });
(void)({ const Value t132780 = P15_59901; ({ const Value t132781[] = {TX(10168), Value(0.4), TX(123), Value(0.4)}; invoke(t132780, NM(128), SITE(81857), t132781, uint32_t(4)); }); });
(void)({ const Value t132782 = P15_59901; ({ const Value t132783[] = {TX(10169), TX(116)}; invoke(t132782, NM(129), SITE(81858), t132783, uint32_t(2)); }); });
(void)({ const Value t132784 = P15_59901; ({ const Value t132785[] = {TX(10170), Value(0.4), TX(123), Value(0.7)}; invoke(t132784, NM(128), SITE(81859), t132785, uint32_t(4)); }); });
(void)({ const Value t132786 = P15_59901; ({ const Value t132787[] = {TX(10171), Value(0.5), TX(129), Value(0.7)}; invoke(t132786, NM(128), SITE(81860), t132787, uint32_t(4)); }); });
return undefined;
}
// bonnet 32406
Value w9040(const Call& c) { (void)c;     Value P15_60091 = c[0]; 
Value N8_60092 = TX(10439);
(void)({ const Value t134013 = P15_60091; ({ const Value t134014[] = {N8_60092, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134013, NM(127), SITE(82348), t134014, uint32_t(4)); }); });
(void)({ const Value t134015 = P15_60091; ({ const Value t134016[] = {TX(10440), Value(0.4), TX(123), Value(0.6)}; invoke(t134015, NM(117), SITE(82349), t134016, uint32_t(4)); }); });
(void)({ const Value t134017 = P15_60091; ({ const Value t134018[] = {TX(10441), Value(0.5), TX(281), Value(0.5)}; invoke(t134017, NM(117), SITE(82350), t134018, uint32_t(4)); }); });
for (Walk t134019(listed({Value(14.6), Value(35.4)})); t134019.next();) { Value x_60093 = t134019.now();
{
Value V5_60094 = glue({TX(89), Value((num(x_60093) - 6.4)), TX(10281), add(x_60093, Value(6.4)), TX(10281), add(x_60093, Value(7.6)), TX(10184), Value((num(x_60093) - 7.6)), TX(10185)});
(void)({ const Value t134020 = P15_60091; ({ const Value t134021[] = {V5_60094, TX(281)}; invoke(t134020, NM(116), SITE(82351), t134021, uint32_t(2)); }); });
(void)({ const Value t134022 = P15_60091; ({ const Value t134023[] = {glue({TX(89), Value((num(x_60093) - 6.0)), TX(10442), add(x_60093, Value(6.0)), TX(10442), add(x_60093, Value(7.0)), TX(10184), Value((num(x_60093) - 7.0)), TX(10185)}), TX(70)}; invoke(t134022, NM(116), SITE(82352), t134023, uint32_t(2)); }); });
}
}
(void)({ const Value t134024 = P15_60091; ({ const Value t134025[] = {TX(10443), TX(70), Value(0.85)}; invoke(t134024, NM(116), SITE(82353), t134025, uint32_t(3)); }); });
return undefined;
}
// dash 32418
Value w9041(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60095 = c[0]; 
(void)({ const Value t134026 = P15_60095; ({ const Value t134027[] = {TX(10444), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t134026, NM(116), SITE(82354), t134027, uint32_t(2)); }); });
(void)({ const Value t134028 = P15_60095; ({ const Value t134029[] = {TX(10445), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(70), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t134028, NM(127), SITE(82355), t134029, uint32_t(4)); }); });
Value H7_60096 = TX(10446);
(void)({ const Value t134030 = P15_60095; ({ const Value t134031[] = {H7_60096, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t134030, NM(116), SITE(82356), t134031, uint32_t(2)); }); });
(void)({ const Value t134032 = P15_60095; ({ const Value t134033[] = {TX(10447), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t134032, NM(117), SITE(82357), t134033, uint32_t(4)); }); });
Value Z7_60097 = TX(10448);
(void)({ const Value t134034 = P15_60095; ({ const Value t134035[] = {Z7_60097, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t134034, NM(127), SITE(82358), t134035, uint32_t(4)); }); });
(void)({ const Value t134036 = P15_60095; ({ const Value t134037[] = {Z7_60097, Value(0.3), TX(70), Value(0.7)}; invoke(t134036, NM(117), SITE(82359), t134037, uint32_t(4)); }); });
(void)({ const Value t134038 = P15_60095; ({ const Value t134039[] = {TX(10449), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t134038, NM(116), SITE(82360), t134039, uint32_t(2)); }); });
for (Walk t134040(listed({Value((-6.2)), Value(7.6)})); t134040.next();) { Value x_60100 = t134040.now();
(void)({ const Value t134041 = P15_60095; ({ const Value t134042[] = {glue({TX(89), Value((num(x_60100) - 1.2)), TX(10450)}), TX(70), Value(0.85)}; invoke(t134041, NM(116), SITE(82361), t134042, uint32_t(3)); }); });
}
Value M7_60098 = TX(10451);
(void)({ const Value t134043 = P15_60095; ({ const Value t134044[] = {M7_60098, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t134043, NM(127), SITE(82362), t134044, uint32_t(4)); }); });
(void)({ const Value t134045 = P15_60095; ({ const Value t134046[] = {M7_60098, Value(0.4), TX(70), Value(0.7)}; invoke(t134045, NM(117), SITE(82363), t134046, uint32_t(4)); }); });
for (Walk t134047(listed({Value(35.6), Value(48.4)})); t134047.next();) { Value x_60101 = t134047.now();
{
(void)({ const Value t134048 = P15_60095; ({ const Value t134049[] = {({ const Value t134050[] = {x_60101, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box5_806, undefined, t134050, uint32_t(5)); }), TX(70)}; invoke(t134048, NM(116), SITE(82364), t134049, uint32_t(2)); }); });
{ double k_60102 = 0.0;
for (; (k_60102 < 5.0); (k_60102 = (k_60102 + 1.0))) {
(void)({ const Value t134052 = P15_60095; ({ const Value t134053[] = {glue({TX(89), Value((num(x_60101) - 5.2)), TX(1), Value(((-27.0) + (k_60102 * 1.2))), TX(69), add(x_60101, Value(5.2)), TX(1), Value(((-27.0) + (k_60102 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t134052, NM(117), SITE(82365), t134053, uint32_t(4)); }); });
} }
(void)({ const Value t134054 = P15_60095; ({ const Value t134055[] = {glue({TX(89), x_60101, TX(10452), x_60101, TX(10453)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t134054, NM(117), SITE(82366), t134055, uint32_t(4)); }); });
}
}
(void)({ const Value t134056 = P15_60095; ({ const Value t134057[] = {({ const Value t134058[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box5_806, undefined, t134058, uint32_t(5)); }), TX(70)}; invoke(t134056, NM(116), SITE(82367), t134057, uint32_t(2)); }); });
(void)({ const Value t134059 = P15_60095; ({ const Value t134060[] = {({ const Value t134061[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t134061, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t134059, NM(116), SITE(82368), t134060, uint32_t(2)); }); });
(void)({ const Value t134062 = P15_60095; ({ const Value t134063[] = {({ const Value t134064[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_805, undefined, t134064, uint32_t(3)); }), TX(70)}; invoke(t134062, NM(116), SITE(82369), t134063, uint32_t(2)); }); });
(void)({ const Value t134065 = P15_60095; ({ const Value t134066[] = {TX(10454), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t134065, NM(116), SITE(82370), t134066, uint32_t(3)); }); });
(void)({ const Value t134067 = P15_60095; ({ const Value t134068[] = {({ const Value t134069[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box5_806, undefined, t134069, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t134067, NM(116), SITE(82371), t134068, uint32_t(2)); }); });
for (Walk t134070(listed({Value(35.4), Value(42.4), Value(49.4)})); t134070.next();) { Value x_60103 = t134070.now();
{
(void)({ const Value t134071 = P15_60095; ({ const Value t134072[] = {({ const Value t134073[] = {x_60103, Value((-36.4)), Value(2.7)}; call(G.ell_805, undefined, t134073, uint32_t(3)); }), TX(70)}; invoke(t134071, NM(116), SITE(82372), t134072, uint32_t(2)); }); });
(void)({ const Value t134074 = P15_60095; ({ const Value t134075[] = {({ const Value t134076[] = {x_60103, Value((-36.4)), Value(2.7)}; call(G.ell_805, undefined, t134076, uint32_t(3)); }), Value(0.35), TX(152), Value(0.7)}; invoke(t134074, NM(117), SITE(82373), t134075, uint32_t(4)); }); });
(void)({ const Value t134077 = P15_60095; ({ const Value t134078[] = {glue({TX(89), x_60103, TX(10455)}), Value(0.5), TX(152), Value(0.9)}; invoke(t134077, NM(117), SITE(82374), t134078, uint32_t(4)); }); });
}
}
(void)({ const Value t134079 = P15_60095; ({ const Value t134080[] = {({ const Value t134081[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box5_806, undefined, t134081, uint32_t(5)); }), TX(70)}; invoke(t134079, NM(116), SITE(82375), t134080, uint32_t(2)); }); });
(void)({ const Value t134082 = P15_60095; ({ const Value t134083[] = {({ const Value t134084[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box5_806, undefined, t134084, uint32_t(5)); }), Value(0.3), TX(129), Value(0.7)}; invoke(t134082, NM(117), SITE(82376), t134083, uint32_t(4)); }); });
for (Walk t134085(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t134085.next();) { const Value t134086 = listOf(t134085.now()); Value x_60104 = element(t134086, 0.0); Value w_60105 = element(t134086, 1.0);
{
(void)({ const Value t134087 = P15_60095; ({ const Value t134088[] = {({ const Value t134089[] = {x_60104, Value((-31.0)), add(w_60105, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box5_806, undefined, t134089, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t134087, NM(116), SITE(82377), t134088, uint32_t(2)); }); });
for (Walk t134090(listed({Value((-27.4)), Value((-34.4))})); t134090.next();) { Value y_60106 = t134090.now();
{
(void)({ const Value t134091 = P15_60095; ({ const Value t134092[] = {({ const Value t134093[] = {x_60104, y_60106, w_60105, Value(6.0), Value(0.8)}; call(G.box5_806, undefined, t134093, uint32_t(5)); }), TX(70)}; invoke(t134091, NM(116), SITE(82378), t134092, uint32_t(2)); }); });
{ double k_60107 = 0.0;
for (; (k_60107 < 4.0); (k_60107 = (k_60107 + 1.0))) {
(void)({ const Value t134095 = P15_60095; ({ const Value t134096[] = {glue({TX(89), Value(((num(x_60104) - (num(w_60105) / 2.0)) + 0.6)), TX(1), Value(({ double t134097 = (num(y_60106) - 2.0); (t134097 + (k_60107 * 1.3)); })), TX(69), Value((num(add(x_60104, Value((num(w_60105) / 2.0)))) - 0.6)), TX(1), Value(({ double t134098 = (num(y_60106) - 2.0); (t134098 + (k_60107 * 1.3)); }))}), Value(0.4), TX(129), Value(0.8)}; invoke(t134095, NM(117), SITE(82379), t134096, uint32_t(4)); }); });
} }
}
}
}
}
Value G23_60099 = TX(10456);
(void)({ const Value t134099 = P15_60095; ({ const Value t134100[] = {G23_60099, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t134099, NM(127), SITE(82380), t134100, uint32_t(4)); }); });
(void)({ const Value t134101 = P15_60095; ({ const Value t134102[] = {G23_60099, Value(0.45), TX(70), Value(0.85)}; invoke(t134101, NM(117), SITE(82381), t134102, uint32_t(4)); }); });
(void)({ const Value t134103 = P15_60095; ({ const Value t134104[] = {TX(10457), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t134103, NM(117), SITE(82382), t134104, uint32_t(4)); }); });
(void)({ const Value t134105[] = {P15_60095, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror_811, undefined, t134105, uint32_t(5)); });
return undefined;
}
// X 32523
Value f9044(double y_60126, double f3_60127) { 
Value o_60128 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_60129 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_60130 = (truthy(f3_60127) ? o_60128 : i_60129);
double k_60131 = 0.0;
while ((({ double t134248 = k_60131; (t134248 < (num(lengthOf(t_60130, SITE(82442))) - 2.0)); }) && less(Value(y_60126), element(element(t_60130, (k_60131 + 1.0)), 0.0), 1))) {
(k_60131 = (k_60131 + 1.0));
}
const Value t134249 = listOf(listed({element(t_60130, k_60131), element(t_60130, (k_60131 + 1.0))})); Value a2_60132 = element(t134249, 0.0); Value b_60133 = element(t134249, 1.0);
return ({ Value t134254 = element(a2_60132, 1.0); add(t134254, Value(({ double t134253 = ({ double t134251 = ({ Value t134250 = element(b_60133, 1.0); (num(t134250) - num(element(a2_60132, 1.0))); }); (t134251 * (y_60126 - num(element(a2_60132, 0.0)))); }); (t134253 / ({ Value t134252 = element(b_60133, 0.0); (num(t134252) - num(element(a2_60132, 0.0))); })); }))); });
}
// rear 32939
Value w9058(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60257 = c[0]; 
Value D11_60258 = ({ const Value t134930[] = {G.B43_887}; call(G.sym_803, undefined, t134930, uint32_t(1)); });
(void)({ const Value t134931 = P15_60257; ({ const Value t134932[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t134931, NM(150), SITE(82705), t134932, uint32_t(3)); }); });
(void)({ const Value t134933[] = {P15_60257, Value(128.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t134933, uint32_t(4)); });
(void)({ const Value t134934 = P15_60257; ({ const Value t134935[] = {D11_60258}; invoke(t134934, NM(116), SITE(82706), t134935, uint32_t(1)); }); });
(void)({ const Value t134936[] = {P15_60257, D11_60258, Value(94.7), Value(16.0), Value(121.8)}; call(G.round6_807, undefined, t134936, uint32_t(5)); });
if (!truthy(get(get(P15_60257, NM(171), SITE(82707)), NM(1194), SITE(82708)))) {
(void)({ const Value t134937 = P15_60257; ({ const Value t134938[] = {TX(10589), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t134937, NM(129), SITE(82709), t134938, uint32_t(2)); }); });
}
(void)({ const Value t134939 = P15_60257; ({ const Value t134940[] = {TX(10590), Value(0.5), TX(123), Value(0.5)}; invoke(t134939, NM(128), SITE(82710), t134940, uint32_t(4)); }); });
Value W9_60259 = TX(10591);
(void)({ const Value t134941[] = {P15_60257, W9_60259, TX(10592), Value(97.0), Value(117.0)}; call(G.pane3_810, undefined, t134941, uint32_t(5)); });
(void)({ const Value t134942 = P15_60257; ({ const Value t134943[] = {W9_60259, Value(0.5), TX(119), Value(0.85)}; invoke(t134942, NM(117), SITE(82711), t134943, uint32_t(4)); }); });
{ double y_60266 = 99.4;
for (; (y_60266 < 115.0); (void)(y_60266 = (y_60266 + 2.4))) {
(void)({ const Value t134945 = P15_60257; ({ const Value t134946[] = {glue({TX(89), Value((-(54.0 - ((y_60266 - 97.0) * 0.7)))), TX(1), Value(y_60266), TX(125), Value((y_60266 + 1.4)), TX(67), Value((54.0 - ((y_60266 - 97.0) * 0.7))), TX(1), Value(y_60266)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t134945, NM(117), SITE(82712), t134946, uint32_t(4)); }); });
} }
(void)({ const Value t134947 = P15_60257; ({ const Value t134948[] = {TX(10593), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134947, NM(127), SITE(82713), t134948, uint32_t(4)); }); });
(void)({ const Value t134949 = P15_60257; ({ const Value t134950[] = {TX(10594), Value(0.9), TX(70), Value(0.85)}; invoke(t134949, NM(117), SITE(82714), t134950, uint32_t(4)); }); });
(void)({ const Value t134951 = P15_60257; ({ const Value t134952[] = {TX(10595), Value(0.5), TX(123), Value(0.7)}; invoke(t134951, NM(128), SITE(82715), t134952, uint32_t(4)); }); });
(void)({ const Value t134953 = P15_60257; ({ const Value t134954[] = {TX(287), TX(10596), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t134953, NM(133), SITE(82716), t134954, uint32_t(3)); }); });
(void)({ const Value t134955 = P15_60257; ({ const Value t134956[] = {TX(10597), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134955, NM(135), SITE(82717), t134956, uint32_t(4)); }); });
(void)({ const Value t134957 = P15_60257; ({ const Value t134958[] = {TX(10598), Value(0.5), TX(123), Value(0.6)}; invoke(t134957, NM(128), SITE(82718), t134958, uint32_t(4)); }); });
(void)({ const Value t134959 = P15_60257; ({ const Value t134960[] = {({ const Value t134961[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_805, undefined, t134961, uint32_t(4)); }), TX(116)}; invoke(t134959, NM(116), SITE(82719), t134960, uint32_t(2)); }); });
(void)({ const Value t134962 = P15_60257; ({ const Value t134963[] = {({ const Value t134964[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_805, undefined, t134964, uint32_t(4)); }), TX(120)}; invoke(t134962, NM(116), SITE(82720), t134963, uint32_t(2)); }); });
(void)({ const Value t134965 = P15_60257; ({ const Value t134966[] = {({ const Value t134967[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_805, undefined, t134967, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134965, NM(117), SITE(82721), t134966, uint32_t(4)); }); });
(void)({ const Value t134968 = P15_60257; ({ const Value t134969[] = {({ const Value t134970[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_805, undefined, t134970, uint32_t(4)); }), TX(116)}; invoke(t134968, NM(116), SITE(82722), t134969, uint32_t(2)); }); });
Value R6_60260 = TX(10599);
(void)({ const Value t134971 = P15_60257; ({ const Value t134972[] = {R6_60260, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.14)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t134971, NM(127), SITE(82723), t134972, uint32_t(4)); }); });
(void)({ const Value t134973 = P15_60257; ({ const Value t134974[] = {R6_60260, Value(0.4), TX(123), Value(0.45)}; invoke(t134973, NM(117), SITE(82724), t134974, uint32_t(4)); }); });
(void)({ const Value t134975 = P15_60257; ({ const Value t134976[] = {({ const Value t134977[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box5_806, undefined, t134977, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t134975, NM(116), SITE(82725), t134976, uint32_t(3)); }); });
(void)({ const Value t134978 = P15_60257; ({ const Value t134979[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t134978, NM(136), SITE(82726), t134979, uint32_t(4)); }); });
(void)({ const Value t134980 = P15_60257; ({ const Value t134981[] = {TX(10600), Value(0.4), TX(123), Value(0.5)}; invoke(t134980, NM(117), SITE(82727), t134981, uint32_t(4)); }); });
(void)({ const Value t134982 = P15_60257; ({ const Value t134983[] = {TX(10601), Value(0.35), TX(123), Value(0.4)}; invoke(t134982, NM(128), SITE(82728), t134983, uint32_t(4)); }); });
Value L5_60261 = TX(10602);
(void)({ const Value t134984 = P15_60257; ({ const Value t134985[] = {L5_60261, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t134984, NM(129), SITE(82729), t134985, uint32_t(2)); }); });
(void)({ const Value t134986 = P15_60257; ({ const Value t134987[] = {TX(60), TX(10603), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t134986, NM(133), SITE(82730), t134987, uint32_t(3)); }); });
(void)({ const Value t134988 = P15_60257; ({ const Value t134989[] = {TX(60), TX(10604), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t134988, NM(133), SITE(82731), t134989, uint32_t(3)); }); });
(void)({ const Value t134990 = P15_60257; ({ const Value t134991[] = {TX(143), TX(10605), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t134990, NM(133), SITE(82732), t134991, uint32_t(3)); }); });
{ double x_60267 = 57.0;
for (; (x_60267 < 80.0); (void)(x_60267 = (x_60267 + 2.2))) {
(void)({ const Value t134993 = P15_60257; ({ const Value t134994[] = {glue({TX(89), Value(x_60267), TX(10606), Value((x_60267 - 0.6)), TX(10607)}), Value(0.22), TX(70), Value(0.4)}; invoke(t134993, NM(128), SITE(82733), t134994, uint32_t(4)); }); });
} }
(void)({ const Value t134995 = P15_60257; ({ const Value t134996[] = {L5_60261, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t134995, NM(135), SITE(82734), t134996, uint32_t(4)); }); });
(void)({ const Value t134997 = P15_60257; ({ const Value t134998[] = {L5_60261, Value(0.5), TX(123), Value(0.85)}; invoke(t134997, NM(128), SITE(82735), t134998, uint32_t(4)); }); });
Value M7_60262 = TX(10608);
(void)({ const Value t134999 = P15_60257; ({ const Value t135000[] = {M7_60262, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t134999, NM(129), SITE(82736), t135000, uint32_t(2)); }); });
for (Walk t135001(listed({M7_60262})); t135001.next();) { Value q2_60268 = t135001.now();
{
(void)({ const Value t135002[] = {P15_60257, q2_60268, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_889, undefined, t135002, uint32_t(10)); });
}
}
if (truthy(({ const bool t135003 = !truthy(get(get(P15_60257, NM(171), SITE(82737)), NM(1194), SITE(82738))); t135003 ? Value(t135003) : Value(1.0); }))) {
{
Value N8_60269 = TX(10609);
(void)({ const Value t135004[] = {P15_60257, N8_60269, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_889, undefined, t135004, uint32_t(10)); });
}
}
(void)({ const Value t135005 = P15_60257; ({ const Value t135006[] = {TX(10610), TX(70)}; invoke(t135005, NM(129), SITE(82739), t135006, uint32_t(2)); }); });
(void)({ const Value t135007 = P15_60257; ({ const Value t135008[] = {TX(10610), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t135007, NM(128), SITE(82740), t135008, uint32_t(4)); }); });
(void)({ const Value t135009 = P15_60257; ({ const Value t135010[] = {M7_60262, Value(0.55), TX(123), Value(0.85)}; invoke(t135009, NM(128), SITE(82741), t135010, uint32_t(4)); }); });
Value U2_60263 = ({ const Value t135011[] = {TX(10611)}; call(G.sym_803, undefined, t135011, uint32_t(1)); });
(void)({ const Value t135012 = P15_60257; ({ const Value t135013[] = {U2_60263, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t135012, NM(116), SITE(82742), t135013, uint32_t(2)); }); });
(void)({ const Value t135014[] = {P15_60257, U2_60263, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_889, undefined, t135014, uint32_t(10)); });
(void)({ const Value t135015 = P15_60257; ({ const Value t135016[] = {U2_60263, Value(0.5), TX(123), Value(0.8)}; invoke(t135015, NM(117), SITE(82743), t135016, uint32_t(4)); }); });
Value T6_60264 = ({ const Value t135017[] = {TX(10612)}; call(G.sym_803, undefined, t135017, uint32_t(1)); });
(void)({ const Value t135018 = P15_60257; ({ const Value t135019[] = {T6_60264, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t135018, NM(116), SITE(82744), t135019, uint32_t(2)); }); });
(void)({ const Value t135020 = P15_60257; ({ const Value t135021[] = {T6_60264, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t135020, NM(127), SITE(82745), t135021, uint32_t(4)); }); });
(void)({ const Value t135022 = P15_60257; ({ const Value t135023[] = {T6_60264, Value(0.35), TX(70), Value(0.9)}; invoke(t135022, NM(117), SITE(82746), t135023, uint32_t(4)); }); });
(void)({ const Value t135024 = P15_60257; ({ const Value t135025[] = {TX(144), TX(10613), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t135024, NM(133), SITE(82747), t135025, uint32_t(3)); }); });
(void)({ const Value t135026 = P15_60257; ({ const Value t135027[] = {TX(10613), Value(0.35), TX(70), Value(0.9)}; invoke(t135026, NM(128), SITE(82748), t135027, uint32_t(4)); }); });
Value Q6_60265 = TX(10614);
(void)({ const Value t135028 = P15_60257; ({ const Value t135029[] = {Q6_60265, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135028, NM(116), SITE(82749), t135029, uint32_t(2)); }); });
(void)({ const Value t135030 = P15_60257; ({ const Value t135031[] = {Q6_60265, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t135030, NM(127), SITE(82750), t135031, uint32_t(4)); }); });
(void)({ const Value t135032 = P15_60257; ({ const Value t135033[] = {Q6_60265, Value(0.4), TX(70), Value(0.9)}; invoke(t135032, NM(117), SITE(82751), t135033, uint32_t(4)); }); });
for (Walk t135034(listed({listed({Value((-6.8)), Value(41.4)}), listed({Value(6.8), Value(41.4)}), listed({Value(0.0), Value(32.4)})})); t135034.next();) { const Value t135035 = listOf(t135034.now()); Value x_60270 = element(t135035, 0.0); Value y_60271 = element(t135035, 1.0);
(void)({ const Value t135036 = P15_60257; ({ const Value t135037[] = {x_60270, y_60271, Value(4.7), Value(4.7), Value(false)}; invoke(t135036, NM(153), SITE(82752), t135037, uint32_t(5)); }); });
}
(void)({ const Value t135038 = P15_60257; ({ const Value t135039[] = {TX(10615), Value(0.4), TX(123), Value(0.26)}; invoke(t135038, NM(128), SITE(82753), t135039, uint32_t(4)); }); });
return undefined;
}
// front 33005
Value w9059(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60272 = c[0]; 
Value D11_60273 = ({ const Value t135040[] = {G.F43_888}; call(G.sym_803, undefined, t135040, uint32_t(1)); });
(void)({ const Value t135041 = P15_60272; ({ const Value t135042[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t135041, NM(150), SITE(82754), t135042, uint32_t(3)); }); });
(void)({ const Value t135043[] = {P15_60272, Value(126.0), Value(12.0), Value(18.0)}; call(G.under2_809, undefined, t135043, uint32_t(4)); });
(void)({ const Value t135044 = P15_60272; ({ const Value t135045[] = {D11_60273}; invoke(t135044, NM(116), SITE(82755), t135045, uint32_t(1)); }); });
(void)({ const Value t135046[] = {P15_60272, D11_60273, Value(94.8), Value(14.0), Value(121.8)}; call(G.round6_807, undefined, t135046, uint32_t(5)); });
(void)({ const Value t135047[] = {P15_60272, D11_60273, Value(24.0), Value(34.0), Value(48.0), TX(281), Value(0.1)}; call(G.band3_808, undefined, t135047, uint32_t(7)); });
Value W9_60274 = TX(10616);
(void)({ const Value t135048[] = {P15_60272, W9_60274, TX(10617), Value(87.0), Value(117.0)}; call(G.pane3_810, undefined, t135048, uint32_t(5)); });
(void)({ const Value t135049 = P15_60272; ({ const Value t135050[] = {TX(10618), Value(1.2), TX(70), Value(1.0)}; invoke(t135049, NM(117), SITE(82756), t135050, uint32_t(4)); }); });
(void)({ const Value t135051 = P15_60272; ({ const Value t135052[] = {W9_60274, Value(0.5), TX(119), Value(0.9)}; invoke(t135051, NM(117), SITE(82757), t135052, uint32_t(4)); }); });
Value N8_60275 = TX(10619);
(void)({ const Value t135053 = P15_60272; ({ const Value t135054[] = {N8_60275, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.55), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t135053, NM(127), SITE(82758), t135054, uint32_t(4)); }); });
(void)({ const Value t135055 = P15_60272; ({ const Value t135056[] = {TX(10620), Value(0.5), TX(123), Value(0.75)}; invoke(t135055, NM(128), SITE(82759), t135056, uint32_t(4)); }); });
(void)({ const Value t135057 = P15_60272; ({ const Value t135058[] = {TX(10621), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t135057, NM(135), SITE(82760), t135058, uint32_t(4)); }); });
Value V5_60276 = TX(10622);
(void)({ const Value t135059 = P15_60272; ({ const Value t135060[] = {V5_60276, TX(70)}; invoke(t135059, NM(129), SITE(82761), t135060, uint32_t(2)); }); });
{ double x_60280 = 26.0;
for (; (x_60280 < 43.0); (void)(x_60280 = (x_60280 + 1.8))) {
(void)({ const Value t135062 = P15_60272; ({ const Value t135063[] = {glue({TX(89), Value(x_60280), TX(10623), Value(x_60280), TX(10624)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t135062, NM(128), SITE(82762), t135063, uint32_t(4)); }); });
} }
(void)({ const Value t135064 = P15_60272; ({ const Value t135065[] = {V5_60276, Value(0.45), TX(123), Value(0.8)}; invoke(t135064, NM(128), SITE(82763), t135065, uint32_t(4)); }); });
(void)({ const Value t135066 = P15_60272; ({ const Value t135067[] = {TX(10625), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t135066, NM(135), SITE(82764), t135067, uint32_t(4)); }); });
(void)({ const Value t135068 = P15_60272; ({ const Value t135069[] = {TX(10626), TX(70)}; invoke(t135068, NM(116), SITE(82765), t135069, uint32_t(2)); }); });
(void)({ const Value t135070 = P15_60272; ({ const Value t135071[] = {TX(10627), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t135070, NM(127), SITE(82766), t135071, uint32_t(4)); }); });
(void)({ const Value t135072 = P15_60272; ({ const Value t135073[] = {({ const Value t135074[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_805, undefined, t135074, uint32_t(4)); }), TX(116)}; invoke(t135072, NM(116), SITE(82767), t135073, uint32_t(2)); }); });
(void)({ const Value t135075 = P15_60272; ({ const Value t135076[] = {({ const Value t135077[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_805, undefined, t135077, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135075, NM(116), SITE(82768), t135076, uint32_t(2)); }); });
(void)({ const Value t135078 = P15_60272; ({ const Value t135079[] = {({ const Value t135080[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_805, undefined, t135080, uint32_t(4)); }), TX(116)}; invoke(t135078, NM(116), SITE(82769), t135079, uint32_t(2)); }); });
(void)({ const Value t135081 = P15_60272; ({ const Value t135082[] = {({ const Value t135083[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_805, undefined, t135083, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t135081, NM(117), SITE(82770), t135082, uint32_t(4)); }); });
Value L5_60277 = TX(10628);
(void)({ const Value t135084 = P15_60272; ({ const Value t135085[] = {L5_60277, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t135084, NM(129), SITE(82771), t135085, uint32_t(2)); }); });
(void)({ const Value t135086 = P15_60272; ({ const Value t135087[] = {L5_60277, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t135086, NM(135), SITE(82772), t135087, uint32_t(4)); }); });
(void)({ const Value t135088 = P15_60272; ({ const Value t135089[] = {({ const Value t135090[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_805, undefined, t135090, uint32_t(3)); }), TX(70)}; invoke(t135088, NM(129), SITE(82773), t135089, uint32_t(2)); }); });
(void)({ const Value t135091 = P15_60272; ({ const Value t135092[] = {({ const Value t135093[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_805, undefined, t135093, uint32_t(3)); }), TX(116)}; invoke(t135091, NM(129), SITE(82774), t135092, uint32_t(2)); }); });
(void)({ const Value t135094 = P15_60272; ({ const Value t135095[] = {TX(117), ({ const Value t135096[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_805, undefined, t135096, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t135094, NM(133), SITE(82775), t135095, uint32_t(3)); }); });
(void)({ const Value t135097 = P15_60272; ({ const Value t135098[] = {({ const Value t135099[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_805, undefined, t135099, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t135097, NM(129), SITE(82776), t135098, uint32_t(3)); }); });
(void)({ const Value t135100 = P15_60272; ({ const Value t135101[] = {TX(10629), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t135100, NM(129), SITE(82777), t135101, uint32_t(2)); }); });
(void)({ const Value t135102 = P15_60272; ({ const Value t135103[] = {TX(143), TX(10630), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t135102, NM(133), SITE(82778), t135103, uint32_t(3)); }); });
(void)({ const Value t135104 = P15_60272; ({ const Value t135105[] = {TX(7020), TX(10631), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t135104, NM(133), SITE(82779), t135105, uint32_t(3)); }); });
(void)({ const Value t135106 = P15_60272; ({ const Value t135107[] = {L5_60277, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t135106, NM(135), SITE(82780), t135107, uint32_t(4)); }); });
(void)({ const Value t135108 = P15_60272; ({ const Value t135109[] = {L5_60277, Value(0.5), TX(123), Value(0.85)}; invoke(t135108, NM(128), SITE(82781), t135109, uint32_t(4)); }); });
Value O2_60278 = TX(10632);
(void)({ const Value t135110 = P15_60272; ({ const Value t135111[] = {TX(10633), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.4), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t135110, NM(135), SITE(82782), t135111, uint32_t(4)); }); });
(void)({ const Value t135112 = P15_60272; ({ const Value t135113[] = {O2_60278, TX(70)}; invoke(t135112, NM(129), SITE(82783), t135113, uint32_t(2)); }); });
(void)({ const Value t135114[] = {P15_60272, O2_60278, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_889, undefined, t135114, uint32_t(10)); });
(void)({ const Value t135115[] = {P15_60272, TX(10634), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_889, undefined, t135115, uint32_t(10)); });
(void)({ const Value t135116 = P15_60272; ({ const Value t135117[] = {O2_60278, Value(0.55), TX(123), Value(0.8)}; invoke(t135116, NM(128), SITE(82784), t135117, uint32_t(4)); }); });
(void)({ const Value t135118 = P15_60272; ({ const Value t135119[] = {TX(10635), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t135118, NM(135), SITE(82785), t135119, uint32_t(4)); }); });
Value G23_60279 = TX(10636);
(void)({ const Value t135120 = P15_60272; ({ const Value t135121[] = {G23_60279, TX(70)}; invoke(t135120, NM(116), SITE(82786), t135121, uint32_t(2)); }); });
(void)({ const Value t135122[] = {P15_60272, G23_60279, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_889, undefined, t135122, uint32_t(10)); });
(void)({ const Value t135123 = P15_60272; ({ const Value t135124[] = {G23_60279, Value(0.55), TX(123), Value(0.8)}; invoke(t135123, NM(117), SITE(82787), t135124, uint32_t(4)); }); });
(void)({ const Value t135125 = P15_60272; ({ const Value t135126[] = {TX(10637), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135125, NM(116), SITE(82788), t135126, uint32_t(2)); }); });
(void)({ const Value t135127 = P15_60272; ({ const Value t135128[] = {TX(10638), Value(0.4), TX(70), Value(0.8)}; invoke(t135127, NM(117), SITE(82789), t135128, uint32_t(4)); }); });
(void)({ const Value t135129 = P15_60272; ({ const Value t135130[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t135129, NM(136), SITE(82790), t135130, uint32_t(4)); }); });
return undefined;
}
// draw 35267
Value w9171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60947 = c[0]; Value L5_60948 = c[1]; Value X_60949 = c[2]; 
const Value t139325 = listOf(({ const Value t139324[] = {P15_60947, L5_60948, X_60949, made(SHAPE(1479), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap_926, undefined, t139324, uint32_t(4)); })); Value x_60950 = element(t139325, 0.0); Value y_60951 = element(t139325, 1.0);
for (Walk t139326(listed({Value(0.24)})); t139326.next();) { Value s2_60952 = t139326.now();
{
(void)({ const Value t139327[] = {P15_60947, Value((num(x_60950) * num(add(s2_60952, Value(0.32))))), Value((num(x_60950) * num(add(s2_60952, Value(0.26))))), Value((num(y_60951) * 0.22)), Value((num(y_60951) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(1491), {Value(8.0)})}; call(G.swell_923, undefined, t139327, uint32_t(8)); });
(void)({ const Value t139328[] = {P15_60947, Value((num(x_60950) * num(s2_60952))), Value((num(x_60950) * num(add(s2_60952, Value(0.02))))), Value((num(y_60951) * 0.22)), Value((num(y_60951) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(1491), {Value(8.0)})}; call(G.swell_923, undefined, t139328, uint32_t(8)); });
if (!truthy(get(get(P15_60947, NM(171), SITE(84206)), NM(628), SITE(84207)))) {
(void)({ const Value t139329 = P15_60947; ({ const Value t139330[] = {glue({TX(89), ({ const Value t139331[] = {Value((num(x_60950) * num(s2_60952)))}; call(G.N3_922, undefined, t139331, uint32_t(1)); }), TX(1), ({ const Value t139332[] = {Value((num(y_60951) * 0.22))}; call(G.N3_922, undefined, t139332, uint32_t(1)); }), TX(69), ({ const Value t139333[] = {Value((num(x_60950) * num(add(s2_60952, Value(0.32)))))}; call(G.N3_922, undefined, t139333, uint32_t(1)); }), TX(1), ({ const Value t139334[] = {Value((num(y_60951) * 0.22))}; call(G.N3_922, undefined, t139334, uint32_t(1)); }), TX(69), ({ const Value t139335[] = {Value((num(x_60950) * num(add(s2_60952, Value(0.26)))))}; call(G.N3_922, undefined, t139335, uint32_t(1)); }), TX(1), ({ const Value t139336[] = {Value((num(y_60951) - 10.0))}; call(G.N3_922, undefined, t139336, uint32_t(1)); }), TX(69), ({ const Value t139337[] = {Value((num(x_60950) * num(add(s2_60952, Value(0.02)))))}; call(G.N3_922, undefined, t139337, uint32_t(1)); }), TX(1), ({ const Value t139338[] = {Value((num(y_60951) - 10.0))}; call(G.N3_922, undefined, t139338, uint32_t(1)); }), TX(91)}), TX(70), Value(0.16)}; invoke(t139329, NM(129), SITE(84208), t139330, uint32_t(3)); }); });
}
(void)({ const Value t139339[] = {P15_60947, glue({TX(89), ({ const Value t139340[] = {Value((num(x_60950) * num(add(s2_60952, Value(0.32)))))}; call(G.N3_922, undefined, t139340, uint32_t(1)); }), TX(1), ({ const Value t139341[] = {Value((num(y_60951) * 0.22))}; call(G.N3_922, undefined, t139341, uint32_t(1)); }), TX(69), ({ const Value t139342[] = {Value((num(x_60950) * num(add(s2_60952, Value(0.26)))))}; call(G.N3_922, undefined, t139342, uint32_t(1)); }), TX(1), ({ const Value t139343[] = {Value((num(y_60951) - 10.0))}; call(G.N3_922, undefined, t139343, uint32_t(1)); })}), Value(0.3)}; call(G.fold_928, undefined, t139339, uint32_t(3)); });
}
}
(void)({ const Value t139344[] = {P15_60947, Value(0.0), Value(0.0), Value(0.0), add(L5_60948, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_924, undefined, t139344, uint32_t(7)); });
if (!truthy(get(get(P15_60947, NM(171), SITE(84209)), NM(628), SITE(84210)))) {
(void)({ const Value t139345 = P15_60947; ({ const Value t139346[] = {glue({TX(11325), ({ const Value t139347[] = {add(y_60951, Value(4.0))}; call(G.N3_922, undefined, t139347, uint32_t(1)); })}), Value(1.6), TX(92), Value(0.28)}; invoke(t139345, NM(117), SITE(84211), t139346, uint32_t(4)); }); });
}
return undefined;
}
// draw 35335
Value w9179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60992 = c[0]; Value L5_60993 = c[1]; Value X_60994 = c[2]; 
const Value t139435 = listOf(({ const Value t139434[] = {P15_60992, L5_60993, X_60994, made(SHAPE(1479), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap_926, undefined, t139434, uint32_t(4)); })); Value x_60995 = element(t139435, 0.0); Value y_60996 = element(t139435, 1.0);
(void)({ const Value t139436[] = {P15_60992, ({ const Value t139437[] = {Value((num(x_60995) * 0.6)), Value(0.0), Value((num(x_60995) * 0.36)), y_60996}; call(G.between_937, undefined, t139437, uint32_t(4)); }), Value(0.0), y_60996, Value(0.07)}; call(G.raise_929, undefined, t139436, uint32_t(5)); });
(void)({ const Value t139438[] = {P15_60992, ({ const Value t139439[] = {Value((num(x_60995) * 0.6)), Value(0.0), Value((num(x_60995) * 0.36)), y_60996}; call(G.two3_935, undefined, t139439, uint32_t(4)); }), Value(0.36)}; call(G.fold_928, undefined, t139438, uint32_t(3)); });
(void)({ const Value t139440[] = {P15_60992, Value((num(x_60995) * 0.3)), Value((num(L5_60993) * 0.36))}; call(G.jets_934, undefined, t139440, uint32_t(3)); });
return undefined;
}
// ground 35714
Value w9246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_61321 = c[0]; Value t140071 = c[1]; if (t140071.undef()) t140071 = Value(1.0); Value a2_61322 = t140071; 
Value e_61323 = Value(array()); Value down5_61324 = ({ const Value t140072[] = {get(self, NM(1009), SITE(84361))}; call(G.list2_948, undefined, t140072, uint32_t(1)); });
{ Value u_61326 = get(self, NM(2901), SITE(84362));
for (; less(u_61326, Value(100.0), 0); (void)(u_61326 = add(u_61326, Value(4.0)))) {
(void)({ const Value t140074 = e_61323; ({ const Value t140075[] = {listed({u_61326, ({ const Value t140076 = self; ({ const Value t140077[] = {u_61326}; invoke(t140076, NM(13), SITE(84363), t140077, uint32_t(1)); }); }), Value(({ Value t140078 = u_61326; equal(t140078, get(self, NM(2901), SITE(84364))); }))})}; invoke(t140074, NM(2), SITE(84365), t140075, uint32_t(1)); }); });
} }
Value d_61325 = ({ const Value t140079[] = {({ const Value t140088 = ({ Arr* t140080 = array(5); spread(t140080, e_61323); t140080->push(listed({Value(100.0), ({ const Value t140081 = self; ({ const Value t140082[] = {Value(100.0)}; invoke(t140081, NM(13), SITE(84366), t140082, uint32_t(1)); }); }), Value(true)})); t140080->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t140080->push(listed({element(({ const Value t140083 = down5_61324; ({ const Value t140084[] = {Value((-1.0))}; invoke(t140083, NM(81), SITE(84367), t140084, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t140080, ({ const Value t140087 = ({ const Value t140085 = down5_61324; ({ const Value t140086[] = {Value(1.0)}; invoke(t140085, NM(74), SITE(84368), t140086, uint32_t(1)); }); }); invoke(t140087, NM(59), SITE(84369), nullptr, uint32_t(0)); })); Value{t140080}; }); ({ const Value t140089[] = {Value(function(w9247, "", 1, {self}, 2))}; invoke(t140088, NM(16), SITE(84370), t140089, uint32_t(1)); }); }), Value(true)}; call(G.curve2_949, undefined, t140079, uint32_t(2)); });
(void)({ const Value t140090 = d_61325; set(self, NM(192), t140090, SITE(84371)); t140090; });
(void)({ const Value t140091 = get(self, NM(892), SITE(84372)); ({ const Value t140092[] = {d_61325, col_61321, a2_61322}; invoke(t140091, NM(116), SITE(84373), t140092, uint32_t(3)); }); });
return d_61325;
}
// draw 40125
Value w9547(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62704 = c[0]; Value r4_62705 = c[1]; Value s2_62706 = c[2]; 
(void)({ const Value t144263 = P15_62704; ({ const Value t144264[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_1121}; invoke(t144263, NM(496), SITE(86862), t144264, uint32_t(5)); }); });
(void)({ const Value t144265 = P15_62704; ({ const Value t144266[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t144267 = P15_62704; ({ const Value t144268[] = {G.COPPER_1123}; invoke(t144267, NM(491), SITE(86863), t144268, uint32_t(1)); }); })}; invoke(t144265, NM(487), SITE(86864), t144266, uint32_t(2)); }); });
(void)({ const Value t144269 = P15_62704; ({ const Value t144270[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_62706, made(SHAPE(511), {Value(1.0), Value(0.3)})}; invoke(t144269, NM(495), SITE(86865), t144270, uint32_t(10)); }); });
(void)({ const Value t144271 = P15_62704; ({ const Value t144272[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_1121}; invoke(t144271, NM(496), SITE(86866), t144272, uint32_t(5)); }); });
(void)({ const Value t144273 = P15_62704; ({ const Value t144274[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_62706, Value(1.0)), made(SHAPE(511), {Value(1.0), Value(0.3)})}; invoke(t144273, NM(495), SITE(86867), t144274, uint32_t(10)); }); });
Value l_62707 = Value(array());
{ double e_62708 = 0.0;
for (; (e_62708 <= 10.0); (e_62708 = (e_62708 + 1.0))) {
{
double t_62709 = (M_PI * (1.0 - (e_62708 / 10.0)));
(void)({ const Value t144276 = l_62707; ({ const Value t144277[] = {listed({Value((20.0 + (12.5 * std::cos(t_62709)))), Value((24.3 + (7.6 * std::sin(t_62709))))})}; invoke(t144276, NM(2), SITE(86868), t144277, uint32_t(1)); }); });
}
} }
(void)({ const Value t144278 = P15_62704; ({ const Value t144279[] = {l_62707, ({ const Value t144280 = P15_62704; ({ const Value t144281[] = {G.COPPER_1123}; invoke(t144280, NM(491), SITE(86869), t144281, uint32_t(1)); }); })}; invoke(t144278, NM(487), SITE(86870), t144279, uint32_t(2)); }); });
(void)({ const Value t144282 = P15_62704; ({ const Value t144283[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_1121}; invoke(t144282, NM(488), SITE(86871), t144283, uint32_t(5)); }); });
(void)({ const Value t144284[] = {P15_62704, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_1123, Value(0.2)}; call(G.tri_1127, undefined, t144284, uint32_t(7)); });
(void)({ const Value t144285[] = {P15_62704, Value(20.0), Value(36.0)}; call(G.cross2_1129, undefined, t144285, uint32_t(3)); });
(void)({ const Value t144286 = P15_62704; ({ const Value t144287[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_1121}; invoke(t144286, NM(488), SITE(86872), t144287, uint32_t(5)); }); });
(void)({ const Value t144288 = P15_62704; ({ const Value t144289[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_1121}; invoke(t144288, NM(487), SITE(86873), t144289, uint32_t(2)); }); });
for (Walk t144290(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t144290.next();) { Value a2_62710 = t144290.now();
(void)({ const Value t144291 = P15_62704; ({ const Value t144292[] = {a2_62710, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t144291, NM(496), SITE(86874), t144292, uint32_t(5)); }); });
}
(void)({ const Value t144293 = P15_62704; ({ const Value t144294[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t144293, NM(488), SITE(86875), t144294, uint32_t(5)); }); });
return undefined;
}
// shop 41320
Value w9708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63347 = c[0]; Value i_63348 = c[1]; Value B14_63349 = c[2]; Value T6_63350 = c[3]; 
Value P15_63351 = get(T6_63350, NM(892), SITE(87849)); Value c2_63352 = get(T6_63350, NM(1089), SITE(87850)); Value tile2_63353 = (truthy(double(i32(num(get(i_63348, NM(516), SITE(87851)))) & i32(1.0))) ? listed({Value(122.0), Value(63.0), Value(50.0)}) : listed({Value(214.0), Value(212.0), Value(202.0)}));
(void)({ const Value t145765 = B14_63349; ({ const Value t145766[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(4.2), ({ const Value t145767[] = {G.CREAM3_1222}; call(P15_63351, undefined, t145767, uint32_t(1)); })}; invoke(t145765, NM(120), SITE(87852), t145766, uint32_t(5)); }); });
(void)({ const Value t145768 = B14_63349; ({ const Value t145769[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(0.42), ({ const Value t145770[] = {tile2_63353}; call(P15_63351, undefined, t145770, uint32_t(1)); }), Value(false)}; invoke(t145768, NM(120), SITE(87853), t145769, uint32_t(6)); }); });
if (less(get(B14_63349, NM(302), SITE(87854)), Value(6.0), 1)) {
(void)({ const Value t145771 = B14_63349; ({ const Value t145772[] = {({ const Value t145775 = ({ const Value t145773 = global(NM(122), SITE(87855)); ({ const Value t145774[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w9709, "", 2, {}, 2))}; invoke(t145773, NM(123), SITE(87856), t145774, uint32_t(2)); }); }); ({ const Value t145776[] = {listed({listed({listed({Value((-4.8)), Value(0.21)}), listed({Value(4.8), Value(0.21)})})})}; invoke(t145775, NM(358), SITE(87857), t145776, uint32_t(1)); }); }), Value(0.5), Value(0.35)}; invoke(t145771, NM(210), SITE(87858), t145772, uint32_t(3)); }); });
}
(void)({ const Value t145777 = T6_63350; ({ const Value t145778[] = {B14_63349}; invoke(t145777, NM(647), SITE(87859), t145778, uint32_t(1)); }); });
(void)({ const Value t145779 = B14_63349; ({ const Value t145780[] = {Value((-5.7)), Value(4.15), Value(11.1), Value(0.3), ({ const Value t145781[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_63351, undefined, t145781, uint32_t(1)); })}; invoke(t145779, NM(120), SITE(87860), t145780, uint32_t(5)); }); });
(void)({ const Value t145782 = B14_63349; ({ const Value t145783[] = {Value((-5.7)), Value(4.25), Value(11.1), Value(0.1), ({ const Value t145784[] = {K2_63347, T6_63350, c2_63352, Value(0.95)}; call(G.glow_1269, undefined, t145784, uint32_t(4)); }), Value(false)}; invoke(t145782, NM(120), SITE(87861), t145783, uint32_t(6)); }); });
(void)({ const Value t145785 = B14_63349; ({ const Value t145786[] = {Value((-4.8)), Value(2.78), Value(9.6), Value(0.12), ({ const Value t145787[] = {c2_63352}; call(P15_63351, undefined, t145787, uint32_t(1)); }), Value(false)}; invoke(t145785, NM(120), SITE(87862), t145786, uint32_t(6)); }); });
(void)({ const Value t145788 = B14_63349; ({ const Value t145789[] = {Value(4.8), Value(0.0), Value(8.4), Value(3.5), ({ const Value t145790[] = {G.CREAM3_1222}; call(P15_63351, undefined, t145790, uint32_t(1)); })}; invoke(t145788, NM(120), SITE(87863), t145789, uint32_t(5)); }); });
(void)({ const Value t145791 = B14_63349; ({ const Value t145792[] = {Value(4.6), Value(3.5), Value(8.8), Value(0.24), ({ const Value t145793[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_63351, undefined, t145793, uint32_t(1)); })}; invoke(t145791, NM(120), SITE(87864), t145792, uint32_t(5)); }); });
(void)({ const Value t145794 = B14_63349; ({ const Value t145795[] = {Value(4.8), Value(0.0), Value(8.4), Value(0.5), ({ const Value t145796[] = {tile2_63353}; call(P15_63351, undefined, t145796, uint32_t(1)); }), Value(false)}; invoke(t145794, NM(120), SITE(87865), t145795, uint32_t(6)); }); });
for (Walk t145797(listed({Value(5.4), Value(9.3)})); t145797.next();) { Value x_63356 = t145797.now();
{
(void)({ const Value t145798 = B14_63349; ({ const Value t145799[] = {x_63356, Value(0.0), Value(3.3), Value(2.95), ({ const Value t145800[] = {(less(x_63356, Value(9.0), 1) ? c2_63352 : listed({Value(54.0), Value(58.0), Value(60.0)}))}; call(P15_63351, undefined, t145800, uint32_t(1)); })}; invoke(t145798, NM(120), SITE(87866), t145799, uint32_t(5)); }); });
if (less(x_63356, Value(9.0), 1)) {
{
{ double u_63357 = 0.0;
for (; (u_63357 < 4.0); (u_63357 = (u_63357 + 1.0))) {
{ double v_63358 = 0.0;
for (; (v_63358 < 2.0); (v_63358 = (v_63358 + 1.0))) {
(void)({ const Value t145803 = B14_63349; ({ const Value t145804[] = {({ Value t145805 = add(x_63356, Value(0.14)); add(t145805, Value((u_63357 * 0.79))); }), Value((1.55 + (v_63358 * 0.66))), Value(0.64), Value(0.54), ({ const Value t145806 = K2_63347; ({ const Value t145807[] = {({ const Value t145808 = K2_63347; ({ const Value t145809[] = {({ const Value t145810[] = {G.GLASS3_1265}; call(P15_63351, undefined, t145810, uint32_t(1)); }), G.WARM5_1266, Value((0.5 * num(get(get(K2_63347, NM(207), SITE(87867)), NM(65), SITE(87868)))))}; invoke(t145808, NM(480), SITE(87869), t145809, uint32_t(3)); }); })}; invoke(t145806, NM(479), SITE(87870), t145807, uint32_t(1)); }); }), Value(false)}; invoke(t145803, NM(120), SITE(87871), t145804, uint32_t(6)); }); });
} }
} }
(void)({ const Value t145811 = B14_63349; ({ const Value t145812[] = {listed({listed({listed({add(x_63356, Value(1.65)), Value(0.0)}), listed({add(x_63356, Value(1.65)), Value(2.95)})})}), Value(0.9)}; invoke(t145811, NM(210), SITE(87872), t145812, uint32_t(2)); }); });
}
}
}
}
if (!truthy(get(T6_63350, NM(656), SITE(87873)))) {
{
Value q2_63359 = ({ const Value t145813[] = {({ Value t145814 = listed({listed({Value(126.0), Value(150.0), Value(146.0)}), listed({Value(168.0), Value(74.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}); element(t145814, Jmod(num(get(i_63348, NM(516), SITE(87874))), 3.0)); })}; call(P15_63351, undefined, t145813, uint32_t(1)); });
(void)({ const Value t145815 = B14_63349; ({ const Value t145816[] = {listed({listed({Value(6.0), Value(0.34)}), listed({Value(5.92), Value(0.8)}), listed({Value(6.15), Value(1.05)}), listed({Value(6.4), Value(1.5)}), listed({Value(6.8), Value(1.62)}), listed({Value(7.4), Value(1.62)}), listed({Value(7.8), Value(1.5)}), listed({Value(8.05), Value(1.05)}), listed({Value(8.28), Value(0.8)}), listed({Value(8.2), Value(0.34)})}), q2_63359}; invoke(t145815, NM(509), SITE(87875), t145816, uint32_t(2)); }); });
(void)({ const Value t145817 = B14_63349; ({ const Value t145818[] = {listed({listed({Value(6.5), Value(1.1)}), listed({Value(6.65), Value(1.45)}), listed({Value(7.55), Value(1.45)}), listed({Value(7.7), Value(1.1)})}), ({ const Value t145819[] = {listed({Value(70.0), Value(82.0), Value(88.0)})}; call(P15_63351, undefined, t145819, uint32_t(1)); })}; invoke(t145817, NM(509), SITE(87876), t145818, uint32_t(2)); }); });
for (Walk t145820(listed({Value(6.12), Value(7.82)})); t145820.next();) { Value x_63360 = t145820.now();
{
(void)({ const Value t145821 = B14_63349; ({ const Value t145822[] = {x_63360, Value(0.1), Value(0.3), Value(0.3), ({ const Value t145823[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_63351, undefined, t145823, uint32_t(1)); }), Value(false)}; invoke(t145821, NM(120), SITE(87877), t145822, uint32_t(6)); }); });
(void)({ const Value t145824 = B14_63349; ({ const Value t145825[] = {add(x_63360, Value(0.02)), Value(0.78), Value(0.2), Value(0.13), ({ const Value t145826[] = {listed({Value(176.0), Value(50.0), Value(42.0)})}; call(P15_63351, undefined, t145826, uint32_t(1)); }), Value(false)}; invoke(t145824, NM(120), SITE(87878), t145825, uint32_t(6)); }); });
}
}
(void)({ const Value t145827 = B14_63349; ({ const Value t145828[] = {Value(6.75), Value(0.5), Value(0.7), Value(0.16), ({ const Value t145829[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_63351, undefined, t145829, uint32_t(1)); }), Value(false)}; invoke(t145827, NM(120), SITE(87879), t145828, uint32_t(6)); }); });
}
}
(void)({ const Value t145830[] = {K2_63347, B14_63349, T6_63350, TX(11670), Value(9.0), Value(3.02), Value(0.36), listed({Value(90.0), Value(84.0), Value(74.0)})}; call(G.word_1268, undefined, t145830, uint32_t(8)); });
(void)({ const Value t145831 = B14_63349; ({ const Value t145832[] = {Value((-6.9)), Value(0.0), Value(1.3), Value(0.55), ({ const Value t145833[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(P15_63351, undefined, t145833, uint32_t(1)); })}; invoke(t145831, NM(120), SITE(87880), t145832, uint32_t(5)); }); });
{ double e_63361 = 0.0;
for (; (e_63361 < 6.0); (e_63361 = (e_63361 + 1.0))) {
(void)({ const Value t145835 = B14_63349; ({ const Value t145836[] = {Value(((-6.75) + (e_63361 * 0.2))), Value((0.68 + (0.08 * double(i32(e_63361) & i32(1.0))))), Value(0.13), ({ const Value t145837[] = {(truthy(Jmod(e_63361, 3.0)) ? listed({Value(94.0), Value(122.0), Value(72.0)}) : listed({Value(196.0), Value(70.0), Value(62.0)}))}; call(P15_63351, undefined, t145837, uint32_t(1)); })}; invoke(t145835, NM(349), SITE(87881), t145836, uint32_t(4)); }); });
} }
(void)({ const Value t145838 = B14_63349; ({ const Value t145839[] = {Value((-8.1)), Value(0.0), Value(0.42), Value(1.25), ({ const Value t145840[] = {c2_63352}; call(P15_63351, undefined, t145840, uint32_t(1)); })}; invoke(t145838, NM(120), SITE(87882), t145839, uint32_t(5)); }); });
(void)({ const Value t145841 = B14_63349; ({ const Value t145842[] = {Value((-7.89)), Value(1.42), Value(0.24), ({ const Value t145843[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; call(P15_63351, undefined, t145843, uint32_t(1)); })}; invoke(t145841, NM(349), SITE(87883), t145842, uint32_t(4)); }); });
(void)({ const Value t145844 = B14_63349; ({ const Value t145845[] = {listed({listed({listed({Value((-7.7)), Value(0.9)}), listed({Value((-7.45)), Value(0.4)}), listed({Value((-7.7)), Value(0.25)})})}), Value(1.2), Value(0.8)}; invoke(t145844, NM(210), SITE(87884), t145845, uint32_t(3)); }); });
return undefined;
}
// function 42285
Value w9820(const Call& c) { (void)c;   const Value K2_63864 = c.fn->held_()[0]; const Value i_63865 = c.fn->held_()[1]; const double w_63875 = num(c.fn->held_()[2]);  Value a2_63897 = c[0]; 
return Value((f9816(a2_63897, K2_63864, i_63865, w_63875) - 1.5));
}
// function 44784
Value w9953(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65032 = c[0]; Value i_65033 = c[1]; Value T6_65034 = c[2]; 
Value g_65035 = ({ const Value t150914 = K2_65032; ({ const Value t150915[] = {Value(0.5), get(T6_65034, NM(302), SITE(91269))}; invoke(t150914, NM(34), SITE(91270), t150915, uint32_t(2)); }); }); double m3_65036 = (num(get(T6_65034, NM(302), SITE(91271))) * num(g_65035)); double n3_65037 = (9.0 + double(i32((num(({ const Value t150916 = T6_65034; ({ const Value t150917[] = {Value(1.0)}; invoke(t150916, NM(61), SITE(91272), t150917, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_65038 = ({ const Value t150918[] = {K2_65032, i_65033}; call(G.regionAt_1325, undefined, t150918, uint32_t(2)); }); Value l_65039 = Value(array());
{ double e_65043 = 0.0;
for (; (e_65043 < n3_65037); (e_65043 = (e_65043 + 1.0))) {
{
double back6_65044 = double(i32(e_65043) & i32(1.0)); double a2_65045 = ({ double t150922 = ((e_65043 - (n3_65037 / 2.0)) * 10.5); (t150922 + (4.0 * (num(({ const Value t150920 = T6_65034; ({ const Value t150921[] = {Value(2.0), Value(e_65043)}; invoke(t150920, NM(61), SITE(91273), t150921, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back6_65044) && (a2_65045 > (-14.0))) && (a2_65045 < 24.0))) {
continue;
}
(void)({ const Value t150923 = l_65039; ({ const Value t150924[] = {listed({Value(a2_65045), Value((truthy(back6_65044) ? 3.4 : 0.0)), Value(e_65043)})}; invoke(t150923, NM(2), SITE(91274), t150924, uint32_t(1)); }); });
}
} }
(void)({ const Value t150925 = l_65039; ({ const Value t150926[] = {Value(function(w9954, "", 2, {}, 2))}; invoke(t150925, NM(78), SITE(91275), t150926, uint32_t(1)); }); });
Value P15_65040 = f419(K2_65032, T6_65034, made(SHAPE(965), {g_65035})); Value P1_65041 = f419(K2_65032, T6_65034, made(SHAPE(1553), {g_65035, Value(1.6)})); Value house7_65042 = Value(function(w9955, "house7", 1, {K2_65032, T6_65034, Value(m3_65036), i_65033}, 2));
(void)({ const Value t150927 = P15_65040; ({ const Value t150928[] = {listed({listed({Value((((-n3_65037) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_65037) * 5.6)), Value(3.6)}), listed({Value((n3_65037 * 5.6)), Value(3.6)}), listed({Value(((n3_65037 * 5.6) + 16.0)), Value((-2.0))})}), get(T6_65034, NM(1413), SITE(91276)), Value(false)}; invoke(t150927, NM(487), SITE(91277), t150928, uint32_t(3)); }); });
(void)({ const Value t150929 = P15_65040; ({ const Value t150930[] = {Value((((-n3_65037) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(225), Value(Jmod(num(get(i_65033, NM(516), SITE(91278))), 5.0))}; invoke(t150929, NM(500), SITE(91279), t150930, uint32_t(5)); }); });
for (Walk t150931(l_65039); t150931.next();) { Value q2_65051 = t150931.now();
if (truthy(element(q2_65051, 1.0))) {
(void)({ const Value t150932[] = {q2_65051}; call(house7_65042, undefined, t150932, uint32_t(1)); });
}
}
{ double e_65052 = 0.0;
for (; (e_65052 < 3.0); (e_65052 = (e_65052 + 1.0))) {
(void)({ const Value t150934 = P15_65040; ({ const Value t150935[] = {Value(({ double t150938 = (((-n3_65037) * 4.0) + ((e_65052 * n3_65037) * 3.7)); (t150938 + (6.0 * num(({ const Value t150936 = T6_65034; ({ const Value t150937[] = {Value(7.0), Value(e_65052)}; invoke(t150936, NM(61), SITE(91280), t150937, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t150939 = T6_65034; ({ const Value t150940[] = {Value(8.0), Value(e_65052)}; invoke(t150939, NM(61), SITE(91281), t150940, uint32_t(2)); }); }))))), TX(225), Value(({ double t150941 = e_65052; (t150941 + Jmod(num(get(i_65033, NM(516), SITE(91282))), 4.0)); }))}; invoke(t150934, NM(500), SITE(91283), t150935, uint32_t(5)); }); });
} }
(void)({ const Value t150942 = P1_65041; ({ const Value t150943[] = {Value((-6.0)), Value(function(w9956, "", 0, {P1_65041, i_65033, type_65038}, 2))}; invoke(t150942, NM(224), SITE(91284), t150943, uint32_t(2)); }); });
for (Walk t150944(l_65039); t150944.next();) { Value q2_65053 = t150944.now();
if (!truthy(element(q2_65053, 1.0))) {
(void)({ const Value t150945[] = {q2_65053}; call(house7_65042, undefined, t150945, uint32_t(1)); });
}
}
(void)({ const Value t150946 = P15_65040; ({ const Value t150947[] = {Value(((n3_65037 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(225), Value(3.0)}; invoke(t150946, NM(500), SITE(91285), t150947, uint32_t(5)); }); });
return undefined;
}
// pit 44941
Value w9971(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65138 = c[0]; Value X_65139 = c[1]; 
return ({ const Value t151287[] = {({ const Value t151288[] = {sd_65138, Value(1680.0), Value((num(X_65139) / 2900.0))}; call(G.noise_269, undefined, t151288, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_267, undefined, t151287, uint32_t(3)); });
}
// fountain 45740
Value w10038(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65540 = c[0]; Value X_65541 = c[1]; Value z_65542 = c[2]; Value h4_65543 = c[3]; 
double m3_65544 = ({ Value t152035 = get(K2_65540, NM(116), SITE(91924)); (num(t152035) / num(add(z_65542, get(K2_65540, NM(517), SITE(91925))))); }); Value P15_65545 = f419(K2_65540, made(SHAPE(76), {({ const Value t152036 = K2_65540; ({ const Value t152037[] = {X_65541, z_65542}; invoke(t152036, NM(523), SITE(91926), t152037, uint32_t(2)); }); }), add(({ const Value t152038 = K2_65540; ({ const Value t152039[] = {({ const Value t152040 = get(K2_65540, NM(515), SITE(91927)); ({ const Value t152041[] = {X_65541}; invoke(t152040, NM(42), SITE(91928), t152041, uint32_t(1)); }); }), z_65542}; invoke(t152038, NM(524), SITE(91929), t152039, uint32_t(2)); }); }), Value(2.0)), Value(m3_65544), ({ const Value t152042[] = {K2_65540}; call(G.near_1101, undefined, t152042, uint32_t(1)); }), get(K2_65540, NM(190), SITE(91930)), Value(function(w10039, "r", 0, {h4_65543}, 2))}), undefined);
(void)({ const Value t152043 = P15_65545; ({ const Value t152044[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t152043, NM(488), SITE(91931), t152044, uint32_t(5)); }); });
(void)({ const Value t152045 = P15_65545; ({ const Value t152046[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t152045, NM(496), SITE(91932), t152046, uint32_t(5)); }); });
(void)({ const Value t152047 = P15_65545; ({ const Value t152048[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t152047, NM(488), SITE(91933), t152048, uint32_t(5)); }); });
(void)({ const Value t152049 = P15_65545; ({ const Value t152050[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_65544)))}; invoke(t152049, NM(210), SITE(91934), t152050, uint32_t(3)); }); });
(void)({ const Value t152051 = P15_65545; ({ const Value t152052[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t152051, NM(487), SITE(91935), t152052, uint32_t(2)); }); });
(void)({ const Value t152053 = P15_65545; ({ const Value t152054[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t152053, NM(487), SITE(91936), t152054, uint32_t(2)); }); });
(void)({ const Value t152055 = P15_65545; ({ const Value t152056[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t152055, NM(349), SITE(91937), t152056, uint32_t(4)); }); });
if (less(get(get(K2_65540, NM(504), SITE(91938)), NM(608), SITE(91939)), Value(1.0), 1)) {
for (Walk t152057(listed({Value((-1.0)), Value(1.0)})); t152057.next();) { Value d_65546 = t152057.now();
{
(void)({ const Value t152058 = get(P15_65545, NM(186), SITE(91940)); invoke(t152058, NM(119), SITE(91941), nullptr, uint32_t(0)); });
(void)({ const Value t152059 = get(P15_65545, NM(186), SITE(91942)); ({ const Value t152060[] = {({ const Value t152061 = P15_65545; ({ const Value t152062[] = {Value((num(d_65546) * 0.5))}; invoke(t152061, NM(481), SITE(91943), t152062, uint32_t(1)); }); }), ({ const Value t152063 = P15_65545; ({ const Value t152064[] = {Value(3.6)}; invoke(t152063, NM(485), SITE(91944), t152064, uint32_t(1)); }); })}; invoke(t152059, NM(326), SITE(91945), t152060, uint32_t(2)); }); });
(void)({ const Value t152065 = get(P15_65545, NM(186), SITE(91946)); ({ const Value t152066[] = {({ const Value t152067 = P15_65545; ({ const Value t152068[] = {Value((num(d_65546) * 1.7))}; invoke(t152067, NM(481), SITE(91947), t152068, uint32_t(1)); }); }), ({ const Value t152069 = P15_65545; ({ const Value t152070[] = {Value(3.8)}; invoke(t152069, NM(485), SITE(91948), t152070, uint32_t(1)); }); }), ({ const Value t152071 = P15_65545; ({ const Value t152072[] = {Value((num(d_65546) * 2.1))}; invoke(t152071, NM(481), SITE(91949), t152072, uint32_t(1)); }); }), ({ const Value t152073 = P15_65545; ({ const Value t152074[] = {Value(1.1)}; invoke(t152073, NM(485), SITE(91950), t152074, uint32_t(1)); }); })}; invoke(t152065, NM(327), SITE(91951), t152066, uint32_t(4)); }); });
(void)({ Value t152080 = get(P15_65545, NM(186), SITE(91956)); ({ const Value t152079 = ({ const Value t152075 = K2_65540; ({ const Value t152076[] = {({ const Value t152077 = K2_65540; ({ const Value t152078[] = {get(get(K2_65540, NM(207), SITE(91952)), NM(506), SITE(91953)), G.WHITE3_1030, Value(0.5)}; invoke(t152077, NM(480), SITE(91954), t152078, uint32_t(3)); }); }), Value(0.7)}; invoke(t152075, NM(479), SITE(91955), t152076, uint32_t(2)); }); }); set(t152080, NM(289), t152079, SITE(91957)); t152079; }); });
(void)({ const double t152081 = 1.2; set(get(P15_65545, NM(186), SITE(91958)), NM(290), Value(t152081), SITE(91959)); t152081; });
(void)({ const Value t152082 = get(P15_65545, NM(186), SITE(91960)); invoke(t152082, NM(291), SITE(91961), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 45825
Value w10052(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65598 = c.fn->held_()[0];  Value K2_65599 = c[0]; Value i_65600 = c[1]; Value T6_65601 = c[2]; 
if ((!truthy(({ const Value t152208[] = {K2_65599}; call(G.dug_1374, undefined, t152208, uint32_t(1)); })) || less(({ const Value t152209[] = {K2_65599, i_65600}; call(G.inPit_1373, undefined, t152209, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t152210 = G.sights3_1321; const Value t152211 = element(t152210, k_65598); ({ const Value t152212[] = {K2_65599, i_65600, T6_65601}; call(t152211, t152210, t152212, uint32_t(3)); }); });
} else {
if (less(({ const Value t152213[] = {K2_65599, i_65600}; call(G.inPit_1373, undefined, t152213, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t152214 = G.sights3_1321; ({ Arr* t152215 = array(2); t152215->push(K2_65599); spread(t152215, ({ const Value t152216[] = {K2_65599, i_65600, T6_65601, Value((520.0 + (90.0 * num(({ const Value t152217 = T6_65601; ({ const Value t152218[] = {Value(40.0)}; invoke(t152217, NM(61), SITE(92056), t152218, uint32_t(1)); }); })))))}; call(G.move_1371, undefined, t152216, uint32_t(4)); })); const Value t152215r = invoke(t152214, NM(2934), SITE(92057), t152215->a, uint32_t(t152215->n)); keep(t152215); t152215r; }); });
}
}
return undefined;
}
// species 46240
Value w10074(const Call& c) { (void)c;     Value r4_65623 = c[0]; 
return (less(r4_65623, Value(0.5), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : (less(r4_65623, Value(0.62), 0) ? listed({TX(1982), Value(13.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// storknest 46645
Value w10113(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65857 = c[0]; Value q2_65858 = c[1]; Value T6_65859 = c[2]; 
Value P15_65860 = f419(K2_65857, T6_65859, undefined); Value doy_65861 = ({ const Value t152783[] = {K2_65857}; call(G.doyOf_1039, undefined, t152783, uint32_t(1)); }); bool here3_65862 = (less(doy_65861, Value(84.0), 1) && less(doy_65861, Value(238.0), 0));
(void)({ const Value t152784 = P15_65860; ({ const Value t152785[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T6_65859, NM(302), SITE(92417))))))}; invoke(t152784, NM(210), SITE(92418), t152785, uint32_t(3)); }); });
(void)({ const Value t152786 = P15_65860; ({ const Value t152787[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t152786, NM(487), SITE(92419), t152787, uint32_t(2)); }); });
(void)({ const Value t152788 = P15_65860; ({ const Value t152789[] = {({ const Value t152790 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t152791[] = {Value(function(w10114, "", 1, {}, 2))}; invoke(t152790, NM(16), SITE(92420), t152791, uint32_t(1)); }); }), get(P15_65860, NM(190), SITE(92421)), Value(0.7)}; invoke(t152788, NM(210), SITE(92422), t152789, uint32_t(3)); }); });
if (!here3_65862) {
return undefined;
}
for (Walk t152792(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t152792.next();) { const Value t152793 = listOf(t152792.now()); Value a2_65864 = element(t152793, 0.0); Value d_65865 = element(t152793, 1.0);
{
(void)({ const Value t152794 = P15_65860; ({ const Value t152795[] = {listed({listed({listed({a2_65864, Value(9.4)}), listed({a2_65864, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t152794, NM(210), SITE(92423), t152795, uint32_t(3)); }); });
(void)({ const Value t152796 = P15_65860; ({ const Value t152797[] = {a2_65864, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t152796, NM(490), SITE(92424), t152797, uint32_t(5)); }); });
(void)({ const Value t152798 = P15_65860; ({ const Value t152799[] = {listed({listed({Value((num(a2_65864) - (0.42 * num(d_65865)))), Value(10.2)}), listed({Value((num(a2_65864) - (0.72 * num(d_65865)))), Value(10.0)}), listed({Value((num(a2_65864) - (0.2 * num(d_65865)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t152798, NM(487), SITE(92425), t152799, uint32_t(3)); }); });
(void)({ const Value t152800 = P15_65860; ({ const Value t152801[] = {listed({listed({listed({add(a2_65864, Value((0.3 * num(d_65865)))), Value(10.3)}), listed({add(a2_65864, Value((0.36 * num(d_65865)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t152800, NM(210), SITE(92426), t152801, uint32_t(3)); }); });
(void)({ const Value t152802 = P15_65860; ({ const Value t152803[] = {listed({listed({listed({add(a2_65864, Value((0.38 * num(d_65865)))), Value(10.78)}), listed({add(a2_65864, Value((0.85 * num(d_65865)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t152802, NM(210), SITE(92427), t152803, uint32_t(3)); }); });
}
}
return undefined;
}
// function 48532
Value w10200(const Call& c) { (void)c;   const Value k_66240 = c.fn->held_()[0];  Value v_66241 = c[0]; 
return Value((num(v_66241) * num(k_66240)));
}
// paved 48738
Value w10212(const Call& c) { (void)c;     Value q2_66278 = c[0]; Value side8_66279 = c[1]; 
return (less(side8_66279, Value(0.0), 0) ? get(q2_66278, NM(57), SITE(93044)) : get(q2_66278, NM(203), SITE(93045)));
}
// function 49896
Value w10356(const Call& c) { (void)c;   const Value c2_67003 = c.fn->held_()[0];   
return ({ const Value t155223 = c2_67003; invoke(t155223, NM(204), SITE(94068), nullptr, uint32_t(0)); });
}
// at4 50277
Value w10380(const Call& c) { (void)c;     Value C7_67154 = c[0]; Value u_67155 = c[1]; 
const Value t155334 = listOf(get(C7_67154, NM(186), SITE(94094))); Value c42_67156 = element(t155334, 0.0); Value c5_67157 = element(t155334, 1.0); Value c6_67158 = element(t155334, 2.0); Value c7_67159 = element(t155334, 3.0); Value T6_67160 = get(C7_67154, NM(807), SITE(94095));
return listed({Value((num(u_67155) * num(({ Value t155337 = get(C7_67154, NM(296), SITE(94096)); add(t155337, Value((num(u_67155) * ({ double t155336 = (num(get(C7_67154, NM(60), SITE(94097))) / 2.0); (t155336 + (num(u_67155) * ({ double t155335 = (num(get(C7_67154, NM(580), SITE(94098))) / 6.0); (t155335 + (num(u_67155) * num(add(c42_67156, Value((num(u_67155) * num(add(c5_67157, Value((num(u_67155) * num(add(c6_67158, Value((num(u_67155) * num(c7_67159))))))))))))))); }))); })))); })))), Value((num(({ Value t155343 = get(C7_67154, NM(296), SITE(94099)); add(t155343, Value((num(u_67155) * num(({ Value t155342 = get(C7_67154, NM(60), SITE(94100)); add(t155342, Value((num(u_67155) * ({ double t155341 = (num(get(C7_67154, NM(580), SITE(94101))) / 2.0); (t155341 + (num(u_67155) * ({ double t155340 = (4.0 * num(c42_67156)); (t155340 + (num(u_67155) * ({ double t155339 = (5.0 * num(c5_67157)); (t155339 + (num(u_67155) * ({ double t155338 = (6.0 * num(c6_67158)); (t155338 + ((num(u_67155) * 7.0) * num(c7_67159))); }))); }))); }))); })))); }))))); })) / num(T6_67160))), Value(((num(({ Value t155348 = get(C7_67154, NM(60), SITE(94102)); add(t155348, Value((num(u_67155) * num(({ Value t155347 = get(C7_67154, NM(580), SITE(94103)); add(t155347, Value((num(u_67155) * ({ double t155346 = (12.0 * num(c42_67156)); (t155346 + (num(u_67155) * ({ double t155345 = (20.0 * num(c5_67157)); (t155345 + (num(u_67155) * ({ double t155344 = (30.0 * num(c6_67158)); (t155344 + ((num(u_67155) * 42.0) * num(c7_67159))); }))); }))); })))); }))))); })) / num(T6_67160)) / num(T6_67160))), Value((((num(({ Value t155352 = get(C7_67154, NM(580), SITE(94104)); add(t155352, Value((num(u_67155) * ({ double t155351 = (24.0 * num(c42_67156)); (t155351 + (num(u_67155) * ({ double t155350 = (60.0 * num(c5_67157)); (t155350 + (num(u_67155) * ({ double t155349 = (120.0 * num(c6_67158)); (t155349 + ((num(u_67155) * 210.0) * num(c7_67159))); }))); }))); })))); })) / num(T6_67160)) / num(T6_67160)) / num(T6_67160)))});
}
// PANES2 50769
Value w10425(const Call& c) { (void)c;     Value a2_67254 = c[0]; Value b_67255 = c[1]; Value n3_67256 = c[2]; 
return ({ const Value t155527 = ({ const Value t155525 = global(NM(122), SITE(94188)); ({ const Value t155526[] = {made(SHAPE(6), {add(n3_67256, Value(1.0))}), Value(function(w10426, "", 2, {a2_67254, b_67255, n3_67256}, 2))}; invoke(t155525, NM(123), SITE(94189), t155526, uint32_t(2)); }); }); ({ const Value t155528[] = {TX(2)}; invoke(t155527, NM(17), SITE(94190), t155528, uint32_t(1)); }); });
}
// W0 51981
double f10499(Value moto2_67494, Box* free4_67496, Value T6_67484, Value here3_67482, double wild3_67497, double lim9_67493, Box* over25_67495, double cap5_67490) { 
return ({ Value t156183 = (truthy(moto2_67494) ? free4_67496->v : Value((num(({ const Value t156181 = T6_67484; ({ const Value t156182[] = {here3_67482}; invoke(t156181, NM(721), SITE(94805), t156182, uint32_t(1)); }); })) * wild3_67497))); Jmin(Jmin(num(t156183), (truthy(lim9_67493) ? (lim9_67493 * num(over25_67495->v)) : 1000000000.0)), cap5_67490); });
}
// slope 52293
Value w10546(const Call& c) { Globals& G = *now_; (void)c;     Value d_67683 = c[0]; Value u_67684 = c[1]; 
return Value(std::atan(({ Value t156700 = ({ const Value t156698[] = {add(d_67683, Value(0.5)), u_67684}; call(G.lat_1751, undefined, t156698, uint32_t(2)); }); (num(t156700) - num(({ const Value t156699[] = {Value((num(d_67683) - 0.5)), u_67684}; call(G.lat_1751, undefined, t156699, uint32_t(2)); }))); })));
}
// function 53033
Value w10613(const Call& c) { (void)c;     Value e_68001 = c[0]; Value n3_68002 = c[1]; Value l_68003 = c[2]; 
Value off3_68004 = (truthy(n3_68002) ? element(get(element(l_68003, 0.0), NM(418), SITE(96193)), 0.0) : Value(0.0)); Value a2_68005 = add(off3_68004, get(e_68001, NM(166), SITE(96194))); Value b_68006 = add(off3_68004, get(e_68001, NM(158), SITE(96195)));
return made(SHAPE(1650), {Value((num(a2_68005) - num(b_68006))), Value((num(add(a2_68005, b_68006)) / 2.0))});
}
// sane 55244
Value w10799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69091 = c[0]; Value s2_69092 = c[1]; 
Value v_69093 = ({ const Value t160595 = self; ({ const Value t160596[] = {o_69091, ({ const Value t160597 = get(self, NM(762), SITE(99304)); ({ const Value t160598[] = {s2_69092}; invoke(t160597, NM(81), SITE(99305), t160598, uint32_t(1)); }); })}; invoke(t160595, NM(1521), SITE(99306), t160596, uint32_t(2)); }); });
{ double q2_69094 = 1.0;
for (; ({ double t160602 = q2_69094; (t160602 < (6.0 + ({ double t160601 = (({ Value t160600 = v_69093; (num(t160600) * num(v_69093)); }) / 1.6); (t160601 / G.STEP3_1728); }))); }); (q2_69094 = (q2_69094 + 1.0))) {
{
Value x_69095 = ({ const Value t160603 = self; ({ const Value t160604[] = {o_69091, ({ const Value t160605 = get(self, NM(762), SITE(99307)); ({ const Value t160606[] = {add(s2_69092, Value(({ double t160608 = ({ Value t160607 = get(o_69091, NM(370), SITE(99308)); (num(t160607) * q2_69094); }); (t160608 * G.STEP3_1728); })))}; invoke(t160605, NM(81), SITE(99309), t160606, uint32_t(1)); }); })}; invoke(t160603, NM(1521), SITE(99310), t160604, uint32_t(2)); }); });
if (less(x_69095, v_69093, 0)) {
(void)(v_69093 = Value(({ Value t160611 = v_69093; Jmin(num(t160611), std::sqrt(({ double t160610 = (num(x_69095) * num(x_69095)); (t160610 + ({ double t160609 = (1.6 * (q2_69094 - 1.0)); (t160609 * G.STEP3_1728); })); }))); })));
}
}
} }
return v_69093;
}
// function 56175
Value w10850(const Call& c) { (void)c;   const Value o_69411 = c.fn->held_()[0]; const Value q2_69414 = c.fn->held_()[1];  Value x_69479 = c[0]; 
if (truthy(({ const Value t162083 = ({ const Value t162081 = ({ const bool t162079 = (equal(x_69479, o_69411) || ({ Value t162078 = get(x_69479, NM(370), SITE(101243)); !equal(t162078, get(o_69411, NM(370), SITE(101244))); })); t162079 ? Value(t162079) : get(x_69479, NM(757), SITE(101245)); }); truthy(t162081) ? t162081 : Value(({ Value t162080 = get(x_69479, NM(296), SITE(101246)); less(t162080, add(get(o_69411, NM(296), SITE(101247)), Value(2.0)), 0); })); }); truthy(t162083) ? t162083 : Value(less((less(get(x_69479, NM(370), SITE(101251)), Value(0.0), 1) ? get(x_69479, NM(81), SITE(101248)) : ({ Value t162082 = get(x_69479, NM(81), SITE(101249)); add(t162082, get(q2_69414, NM(302), SITE(101250))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_69480 = ({ double t162087 = ({ double t162085 = ({ Value t162084 = get(o_69411, NM(103), SITE(101252)); (num(t162084) - num(get(x_69479, NM(103), SITE(101253)))); }); (t162085 * num(get(o_69411, NM(370), SITE(101254)))); }); (t162087 - (num(({ Value t162086 = get(o_69411, NM(85), SITE(101255)); add(t162086, get(x_69479, NM(85), SITE(101256))); })) / 2.0)); });
return Value(((g_69480 > (-1.0)) && ((g_69480 / ({ Value t162088 = get(x_69479, NM(296), SITE(101257)); (num(t162088) - num(get(o_69411, NM(296), SITE(101258)))); })) < 3.2)));
}
// function 57250
Value w10951(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69983 = c.fn->held_()[0]; const Value someLane_69988 = c.fn->held_()[1]; const Value on14_69986 = c.fn->held_()[2]; const Value line10_69987 = c.fn->held_()[3];  Value h4_69989 = c[0]; 
Value X_69990 = add(S03_69983, Value(({ Value t163117 = ({ const Value t163116[] = {Value(0.0)}; call(h4_69989, undefined, t163116, uint32_t(1)); }); (num(t163117) * G.CELL8_1903); }))); double l_69991 = (9.0 + (22.0 * num(({ const Value t163118[] = {Value(1.0)}; call(h4_69989, undefined, t163118, uint32_t(1)); })))); Value c2_69992 = ({ const Value t163119[] = {X_69990, ({ const Value t163120[] = {Value(2.0)}; call(h4_69989, undefined, t163120, uint32_t(1)); })}; call(someLane_69988, undefined, t163119, uint32_t(2)); }); double k_69993 = ((num(({ const Value t163121[] = {Value(3.0)}; call(h4_69989, undefined, t163121, uint32_t(1)); })) - 0.5) * 1.5); double b_69994 = (less(({ const Value t163122[] = {Value(4.0)}; call(h4_69989, undefined, t163122, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t163123[] = {X_69990, add(X_69990, Value(l_69991))}; call(on14_69986, undefined, t163123, uint32_t(2)); }))) {
return undefined;
}
for (Walk t163124(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t163124.next();) { Value u_69995 = t163124.now();
{
Value p_69996 = Value(array()); double e_69997 = (less(u_69995, Value(0.0), 1) ? (l_69991 * b_69994) : l_69991);
{ double i_69998 = 0.0;
for (; (i_69998 <= 5.0); (i_69998 = (i_69998 + 1.0))) {
{
Value s2_69999 = add(X_69990, Value(((e_69997 * i_69998) / 5.0))); Value q2_70000 = ({ const Value t163126 = get(self, NM(4), SITE(101974)); ({ const Value t163127[] = {s2_69999}; invoke(t163126, NM(661), SITE(101975), t163127, uint32_t(1)); }); });
(void)({ const Value t163128 = p_69996; ({ const Value t163129[] = {listed({s2_69999, ({ const Value t163130[] = {({ Value t163131 = add(c2_69992, u_69995); add(t163131, Value((k_69993 * Jpow((((i_69998 / 5.0) * e_69997) / l_69991), 2.0)))); }), Value((({ Value t163133 = ({ const Value t163132[] = {q2_70000}; call(G.nearOf_298, undefined, t163132, uint32_t(1)); }); (num(t163133) - G.OURS_289); }) + 0.2)), Value((({ Value t163135 = ({ const Value t163134[] = {q2_70000}; call(G.farOf_299, undefined, t163134, uint32_t(1)); }); (num(t163135) - G.OURS_289); }) - 0.2))}; call(G.clamp4_264, undefined, t163130, uint32_t(3)); })})}; invoke(t163128, NM(2), SITE(101976), t163129, uint32_t(1)); }); });
}
} }
(void)({ const Value t163136[] = {p_69996, Value(0.19), Value(0.7), made(SHAPE(1701), {Value(1.0)})}; call(line10_69987, undefined, t163136, uint32_t(4)); });
}
}
return undefined;
}
// hold 57572
Value w11060(const Call& c) { (void)c;      
return made(SHAPE(714), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// kind 58670
Value w11128(const Call& c) { Globals& G = *now_; (void)c;     Value b_70397 = c[0]; Value h4_70398 = c[1]; Value o_70399 = c[2]; 
return ({ Obj* t163848 = object(5); t163848->put(NM(6), element(G.BODY2_1975, b_70397)); copyInto(t163848, ({ Value t163849 = G.LEGS3_1976; element(t163849, (truthy(get(element(G.HEAD2_1977, h4_70398), NM(1011), SITE(102162))) ? TX(11867) : TX(11868))); })); copyInto(t163848, element(G.HEAD2_1977, h4_70398)); t163848->put(NM(655), Value(0.24)); copyInto(t163848, o_70399); Value{t163848}; });
}
// function 58776
Value w11139(const Call& c) { Globals& G = *now_; (void)c;     Value __70450 = c[0]; Value i_70451 = c[1]; 
double x_70452 = ({ double t163913 = ((-0.56) + ((0.94 * ({ double t163911 = Jmod(num(i_70451), 10.0); (t163911 + (0.5 * double(i32(num(({ const Value t163910[] = {Value((num(i_70451) / 10.0))}; call(G.floor2_1962, undefined, t163910, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t163913 + (0.02 * num(({ const Value t163912[] = {Value(3.0), i_70451}; call(G.hash_268, undefined, t163912, uint32_t(2)); })))); }); double y_70453 = ({ double t163916 = (0.92 - (0.085 * num(({ const Value t163914[] = {Value((num(i_70451) / 10.0))}; call(G.floor2_1962, undefined, t163914, uint32_t(1)); })))); (t163916 + (0.02 * num(({ const Value t163915[] = {Value(4.0), i_70451}; call(G.hash_268, undefined, t163915, uint32_t(2)); })))); }); double r4_70454 = (0.013 + (0.006 * num(({ const Value t163917[] = {Value(8.0), i_70451}; call(G.hash_268, undefined, t163917, uint32_t(2)); }))));
return glue({TX(89), Value((x_70452 - r4_70454)), TX(67), Value(y_70453), TX(72), Value(r4_70454), TX(67), Value(r4_70454), TX(2758), Value((2.0 * r4_70454)), TX(11869), Value(r4_70454), TX(67), Value(r4_70454), TX(2758), Value(((-2.0) * r4_70454)), TX(11870)});
}
// ready 60584
Value w11151(const Call& c) { Globals& G = *now_; (void)c;     Value q2_70526 = c[0]; 
if (!truthy(get(q2_70526, NM(1336), SITE(102228)))) {
{
(void)({ const double t164016 = 1.0; set(q2_70526, NM(1336), Value(t164016), SITE(102229)); t164016; });
(void)({ const Value t164020 = ({ const Value t164017[] = {(truthy(get(q2_70526, NM(1022), SITE(102232))) ? ({ const Value t164018[] = {get(q2_70526, NM(244), SITE(102230)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_2017, undefined, t164018, uint32_t(5)); }) : ({ const Value t164019[] = {get(q2_70526, NM(244), SITE(102231)), Value(0.55)}; call(G.smooth_1969, undefined, t164019, uint32_t(2)); }))}; call(G.P6_2014, undefined, t164017, uint32_t(1)); }); set(q2_70526, NM(863), t164020, SITE(102233)); t164020; });
(void)({ const Value t164024 = ({ const Value t164021[] = {(truthy(get(q2_70526, NM(1022), SITE(102236))) ? ({ const Value t164022[] = {get(q2_70526, NM(784), SITE(102234)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_2017, undefined, t164022, uint32_t(5)); }) : ({ const Value t164023[] = {get(q2_70526, NM(784), SITE(102235)), Value(0.55)}; call(G.smooth_1969, undefined, t164023, uint32_t(2)); }))}; call(G.P6_2014, undefined, t164021, uint32_t(1)); }); set(q2_70526, NM(1013), t164024, SITE(102237)); t164024; });
(void)({ const Value t164027 = ({ const Value t164025[] = {({ const Value t164026[] = {get(q2_70526, NM(3134), SITE(102238)), Value(0.55)}; call(G.smooth_1969, undefined, t164026, uint32_t(2)); })}; call(G.P6_2014, undefined, t164025, uint32_t(1)); }); set(q2_70526, NM(552), t164027, SITE(102239)); t164027; });
(void)({ const Value t164029 = ({ const Value t164028[] = {get(q2_70526, NM(169), SITE(102240))}; call(G.P6_2014, undefined, t164028, uint32_t(1)); }); set(q2_70526, NM(514), t164029, SITE(102241)); t164029; });
(void)({ const Value t164032 = ({ const Value t164031 = get(q2_70526, NM(1022), SITE(102242)); !truthy(t164031) ? t164031 : ({ const Value t164030[] = {G.RUFF_2023}; call(G.P6_2014, undefined, t164030, uint32_t(1)); }); }); set(q2_70526, NM(329), t164032, SITE(102243)); t164032; });
}
}
return q2_70526;
}
// function 61895
Value w11219(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(3138), SITE(102666))));
}
// function 63289
Value w11315(const Call& c) { (void)c;   const Value i_71187 = c.fn->held_()[0];  Value g2_71199 = c[0]; 
return Value((equal(get(g2_71199, NM(753), SITE(103606)), TX(1565)) && (std::fabs(({ Value t166124 = get(g2_71199, NM(103), SITE(103607)); (num(t166124) - num(get(i_71187, NM(103), SITE(103608)))); })) < 60.0)));
}
// stop 68656
Value w11454(const Call& c) { (void)c;      
return Value(false);
}
// function 70126
Value w11544(const Call& c) { (void)c;   const Value k_71963 = c.fn->held_()[0];  Value n3_71964 = c[0]; 
double v_71965 = (std::sin(({ double t169986 = (num(n3_71964) * 91.7); (t169986 + (num(k_71963) * 1000.0)); })) * 43758.5453);
return Value((v_71965 - std::floor(v_71965)));
}
// pet 70165
Value w11549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71983 = c[0]; Value owner_71984 = c[1]; Value t170030 = c[2]; if (t170030.undef()) t170030 = Value(object()); Value o_71985 = t170030; 
Value c2_71986 = element(G.COATS_2191, kind3_71983); Value a2_71987 = ({ const Value t170031 = self; ({ const Value t170032[] = {({ Obj* t170033 = object(10); t170033->put(NM(1161), kind3_71983); t170033->put(NM(178), (truthy(c2_71986) ? element(c2_71986, double(i32(({ Value t170035 = ({ const Value t170034 = self; invoke(t170034, NM(61), SITE(106680), nullptr, uint32_t(0)); }); (num(t170035) * num(lengthOf(c2_71986, SITE(106681)))); })) | i32(0.0))) : TX(517))); t170033->put(NM(1002), element(G.MARKS2_2192, kind3_71983)); t170033->put(NM(152), ({ const Value t170036 = self; ({ const Value t170037[] = {Value(0.92), Value(1.08)}; invoke(t170036, NM(126), SITE(106682), t170037, uint32_t(2)); }); })); t170033->put(NM(1172), owner_71984); t170033->put(NM(1143), ({ const Value t170038 = get(o_71985, NM(1143), SITE(106683)); !t170038.none() ? t170038 : Value(!!truthy(owner_71984)); })); t170033->put(NM(1154), (truthy(owner_71984) ? ({ const Value t170039 = self; ({ const Value t170040[] = {Value(0.8), Value(1.15)}; invoke(t170039, NM(126), SITE(106684), t170040, uint32_t(2)); }); }) : Value(0.0))); t170033->put(NM(1119), Value(1.25)); t170033->put(NM(1001), Value(!!truthy(get(o_71985, NM(178), SITE(106685))))); copyInto(t170033, o_71985); Value{t170033}; }), ({ const Value t170042 = get(o_71985, NM(7), SITE(106686)); !t170042.none() ? t170042 : (truthy(owner_71984) ? Value(({ Value t170041 = get(owner_71984, NM(7), SITE(106687)); (num(t170041) - (num(get(owner_71984, NM(370), SITE(106688))) * 0.9)); })) : get(self, NM(7), SITE(106689))); }), ({ const Value t170044 = get(o_71985, NM(522), SITE(106690)); !t170044.none() ? t170044 : (truthy(owner_71984) ? ({ const Value t170043[] = {Value(10.0), Value((num(get(owner_71984, NM(522), SITE(106691))) - 0.12))}; call(G.max9_2213, undefined, t170043, uint32_t(2)); }) : get(self, NM(522), SITE(106692))); })}; invoke(t170031, NM(691), SITE(106693), t170032, uint32_t(3)); }); });
(void)({ const Value t170046 = a2_71987; Value t170045 = get(t170046, NM(178), SITE(106694)); if (!truthy(t170045)) { t170045 = (truthy(c2_71986) ? element(c2_71986, 0.0) : TX(517)); set(t170046, NM(178), t170045, SITE(106695)); } t170045; });
if (truthy(owner_71984)) {
(void)({ const Value t170047 = get(owner_71984, NM(370), SITE(106696)); set(a2_71987, NM(370), t170047, SITE(106697)); t170047; });
}
return a2_71987;
}
// stream 71013
Value w11699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72504 = c[0]; Value a2_72505 = c[1]; Value x_72506 = c[2]; Value y_72507 = c[3]; Value m3_72508 = c[4]; Value t_72509 = c[5]; 
Value P15_72510 = ({ const Value t171391[] = {K2_72504, a2_72505, x_72506, y_72507, m3_72508}; call(G.pen2_2236, undefined, t171391, uint32_t(5)); });
(void)({ const Value t171392 = P15_72510; ({ const Value t171393[] = {listed({listed({Value(0.0), ({ const Value t171394 = get(a2_72505, NM(140), SITE(107896)); truthy(t171394) ? t171394 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t171395 = get(a2_72505, NM(140), SITE(107897)); truthy(t171395) ? t171395 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t171396 = K2_72504; ({ const Value t171397[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t171396, NM(479), SITE(107898), t171397, uint32_t(2)); }); }), Value(0.012)}; invoke(t171392, NM(49), SITE(107899), t171393, uint32_t(3)); }); });
return undefined;
}
// cone 71101
Value w11720(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72676 = c[0]; Value a2_72677 = c[1]; Value x_72678 = c[2]; Value y_72679 = c[3]; Value m3_72680 = c[4]; Value t_72681 = c[5]; Value line10_72682 = c[6]; 
return ({ const Value t171556 = ({ const Value t171555[] = {K2_72676, a2_72677, x_72678, y_72679, m3_72680, line10_72682}; call(G.pen2_2236, undefined, t171555, uint32_t(6)); }); ({ const Value t171557[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t171558[] = {TX(11999)}; call(t_72681, undefined, t171558, uint32_t(1)); })}; invoke(t171556, NM(509), SITE(107961), t171557, uint32_t(2)); }); });
}
// pram 71158
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72757 = c[0]; Value a2_72758 = c[1]; Value x_72759 = c[2]; Value y_72760 = c[3]; Value m3_72761 = c[4]; Value t_72762 = c[5]; Value line10_72763 = c[6]; 
Value P15_72764 = ({ const Value t171658[] = {K2_72757, a2_72758, x_72759, y_72760, m3_72761, line10_72763}; call(G.pen2_2236, undefined, t171658, uint32_t(6)); });
(void)({ const Value t171659[] = {P15_72764, t_72762, Value((-0.26)), Value(0.13)}; call(G.wheel3_2237, undefined, t171659, uint32_t(4)); });
(void)({ const Value t171660[] = {P15_72764, t_72762, Value(0.26), Value(0.13)}; call(G.wheel3_2237, undefined, t171660, uint32_t(4)); });
(void)({ const Value t171661 = P15_72764; ({ const Value t171662[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t171663[] = {({ const Value t171664 = get(a2_72758, NM(792), SITE(108002)); truthy(t171664) ? t171664 : TX(11925); })}; call(t_72762, undefined, t171663, uint32_t(1)); })}; invoke(t171661, NM(509), SITE(108003), t171662, uint32_t(2)); }); });
(void)({ const Value t171665 = P15_72764; ({ const Value t171666[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t171667[] = {TX(655)}; call(t_72762, undefined, t171667, uint32_t(1)); }), Value(0.03)}; invoke(t171665, NM(49), SITE(108004), t171666, uint32_t(3)); }); });
(void)({ const Value t171668 = get(P15_72764, NM(186), SITE(108005)); invoke(t171668, NM(119), SITE(108006), nullptr, uint32_t(0)); });
(void)({ const Value t171669 = get(P15_72764, NM(186), SITE(108007)); ({ const Value t171670[] = {({ const Value t171671 = P15_72764; ({ const Value t171672[] = {Value(0.1)}; invoke(t171671, NM(481), SITE(108008), t171672, uint32_t(1)); }); }), ({ const Value t171673 = P15_72764; ({ const Value t171674[] = {Value(0.7)}; invoke(t171673, NM(485), SITE(108009), t171674, uint32_t(1)); }); }), Value((0.28 * num(m3_72761))), (less(get(a2_72758, NM(370), SITE(108010)), Value(0.0), 1) ? Value(((-num(G.PI8_2216)) / 2.0)) : G.PI8_2216), Value((less(get(a2_72758, NM(370), SITE(108011)), Value(0.0), 1) ? 0.0 : (num(G.PI8_2216) * 1.5)))}; invoke(t171669, NM(275), SITE(108012), t171670, uint32_t(5)); }); });
(void)({ const Value t171675 = get(P15_72764, NM(186), SITE(108013)); ({ const Value t171676[] = {({ const Value t171677 = P15_72764; ({ const Value t171678[] = {Value(0.1)}; invoke(t171677, NM(481), SITE(108014), t171678, uint32_t(1)); }); }), ({ const Value t171679 = P15_72764; ({ const Value t171680[] = {Value(0.7)}; invoke(t171679, NM(485), SITE(108015), t171680, uint32_t(1)); }); })}; invoke(t171675, NM(276), SITE(108016), t171676, uint32_t(2)); }); });
(void)({ Value t171684 = get(P15_72764, NM(186), SITE(108018)); ({ const Value t171683 = ({ const Value t171681[] = {({ const Value t171682 = get(a2_72758, NM(792), SITE(108017)); truthy(t171682) ? t171682 : TX(11925); })}; call(t_72762, undefined, t171681, uint32_t(1)); }); set(t171684, NM(27), t171683, SITE(108019)); t171683; }); });
(void)({ const Value t171685 = get(P15_72764, NM(186), SITE(108020)); invoke(t171685, NM(204), SITE(108021), nullptr, uint32_t(0)); });
return undefined;
}
// handcart 71193
Value w11734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72788 = c[0]; Value a2_72789 = c[1]; Value x_72790 = c[2]; Value y_72791 = c[3]; Value m3_72792 = c[4]; Value t_72793 = c[5]; Value line10_72794 = c[6]; 
Value P15_72795 = ({ const Value t171726[] = {K2_72788, a2_72789, x_72790, y_72791, m3_72792, line10_72794}; call(G.pen2_2236, undefined, t171726, uint32_t(6)); });
(void)({ const Value t171727 = P15_72795; ({ const Value t171728[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t171729[] = {TX(1162)}; call(t_72793, undefined, t171729, uint32_t(1)); }), Value(0.045)}; invoke(t171727, NM(49), SITE(108042), t171728, uint32_t(3)); }); });
(void)({ const Value t171730[] = {P15_72795, t_72793, Value((-0.08)), Value(0.12)}; call(G.wheel3_2237, undefined, t171730, uint32_t(4)); });
{ double i_72796 = 0.0;
for (; ({ double t171733 = i_72796; less(Value(t171733), ({ const Value t171732 = get(a2_72789, NM(126), SITE(108043)); truthy(t171732) ? t171732 : Value(3.0); }), 0); }); (i_72796 = (i_72796 + 1.0))) {
(void)({ const Value t171734 = P15_72795; ({ const Value t171735[] = {Value(((-0.08) + (i_72796 * 0.02))), Value((0.1 + (i_72796 * 0.31))), Value(0.4), Value(0.3), ({ const Value t171736[] = {({ Value t171737 = listed({TX(889), TX(514), TX(12004)}); element(t171737, Jmod(i_72796, 3.0)); })}; call(t_72793, undefined, t171736, uint32_t(1)); })}; invoke(t171734, NM(488), SITE(108044), t171735, uint32_t(5)); }); });
} }
return undefined;
}
// blink 71270
Value w11741(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72852 = c[0]; Value a2_72853 = c[1]; Value x_72854 = c[2]; Value y_72855 = c[3]; Value m3_72856 = c[4]; 
if ((Jmod((num(get(K2_72852, NM(507), SITE(108126))) * 2.4), 1.0) < 0.5)) {
{
Value P15_72857 = ({ const Value t171856[] = {K2_72852, a2_72853, x_72854, y_72855, m3_72856}; call(G.pen2_2236, undefined, t171856, uint32_t(5)); });
for (Walk t171857(listed({Value((-num(({ const Value t171858 = get(a2_72853, NM(62), SITE(108127)); truthy(t171858) ? t171858 : Value(2.1); })))), ({ const Value t171859 = get(a2_72853, NM(62), SITE(108128)); truthy(t171859) ? t171859 : Value(2.1); })})); t171857.next();) { Value u_72858 = t171857.now();
(void)({ const Value t171860 = P15_72857; ({ const Value t171861[] = {u_72858, Value(0.7), Value(0.22), ({ const Value t171862 = K2_72852; ({ const Value t171863[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t171862, NM(479), SITE(108129), t171863, uint32_t(2)); }); }), Value(false)}; invoke(t171860, NM(349), SITE(108130), t171861, uint32_t(5)); }); });
}
}
}
return undefined;
}
// soon2 72599
Value w11795(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_73166 = c.fn->held_()[0]; const Value v_73167 = c.fn->held_()[1]; const Value len3_73168 = c.fn->held_()[2]; const Value cars6_73169 = c.fn->held_()[3];  Value X_73178 = c[0]; Value own9_73179 = c[1]; 
Box* t_73180 = box(Value(99.0));

if (!equal(own9_73179, get(self, NM(159), SITE(108956)))) {
(void)f11796((({ double t172884 = ({ double t172883 = (num(X_73178) - num(s2_73166)); (t172883 * Jsign(num(({ const Value t172882 = v_73167; truthy(t172882) ? t172882 : Value(1.0); })))); }); (t172884 - (num(len3_73168) / 2.0)); }) - 1.2), Value(std::fabs(num(v_73167))), len3_73168, t_73180);
}
for (Walk t172885(cars6_73169); t172885.next();) { Value o_73186 = t172885.now();
if (((!truthy(get(o_73186, NM(757), SITE(108957))) && equal(Value((less(get(o_73186, NM(370), SITE(108958)), Value(0.0), 1) && less(({ const Value t172886 = get(o_73186, NM(81), SITE(108959)); truthy(t172886) ? t172886 : Value(0.0); }), Value((-0.5)), 1))), own9_73179)) && (std::fabs((num(get(o_73186, NM(103), SITE(108960))) - num(X_73178))) < 420.0))) {
(void)({ double t172889 = (({ double t172888 = ({ double t172887 = (num(X_73178) - num(get(o_73186, NM(103), SITE(108961)))); (t172887 * num(get(o_73186, NM(370), SITE(108962)))); }); (t172888 - (num(get(o_73186, NM(85), SITE(108963))) / 2.0)); }) - 1.2); Value t172890 = get(o_73186, NM(296), SITE(108964)); f11796(t172889, t172890, get(o_73186, NM(85), SITE(108965)), t_73180); });
}
}
return t_73180->v;
}
// med 73319
Value w11905(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73416 = c[0]; Value seed2_73417 = c[1]; Value r4_73418 = c[2]; 
Value l_73419 = Value(array()); double foot8_73420 = 0.07; double n3_73421 = (2.0 + double(i32((num(call(r4_73418, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top3_73422 = double(i32((num(call(r4_73418, undefined, nullptr, uint32_t(0))) * n3_73421)) | i32(0.0));
(void)({ const Value t173224[] = {l_73419, r4_73418, Value((num(W9_73416) * 0.08)), Value((num(W9_73416) * 0.92)), Value(foot8_73420), ({ const Value t173225[] = {Value(0.12), Value(0.2)}; call(r4_73418, undefined, t173225, uint32_t(2)); }), Value((std::ceil((num(W9_73416) * 6.0)) + 3.0))}; call(G.bank3_2298, undefined, t173224, uint32_t(7)); });
{ double i_73423 = 0.0;
for (; (i_73423 < n3_73421); (i_73423 = (i_73423 + 1.0))) {
{
double at19_73424 = (num(W9_73416) * (0.17 + ((0.66 * num(({ double t173228 = i_73423; add(Value(t173228), ({ const Value t173227[] = {Value(0.15), Value(0.85)}; call(r4_73418, undefined, t173227, uint32_t(2)); })); }))) / n3_73421))); Value t_73425 = ((i_73423 == top3_73422) ? ({ const Value t173229[] = {Value(0.54), Value(0.69)}; call(r4_73418, undefined, t173229, uint32_t(2)); }) : ({ const Value t173230[] = {Value(0.25), Value(0.5)}; call(r4_73418, undefined, t173230, uint32_t(2)); })); double wa_73426 = ({ double t173232 = ((num(W9_73416) * num(({ const Value t173231[] = {Value(0.13), Value(0.24)}; call(r4_73418, undefined, t173231, uint32_t(2)); }))) * std::sqrt((2.6 / n3_73421))); double t173233 = (num(W9_73416) * 0.28); Jmin(Jmin(t173232, t173233), (num(t_73425) * 2.2)); });
(void)({ Value t173238 = ({ const Value t173234[] = {W9_73416, Value(at19_73424), Value(wa_73426)}; call(G.within3_2297, undefined, t173234, uint32_t(3)); }); Value t173239 = ({ const Value t173235[] = {Value(1.4), Value(2.3)}; call(r4_73418, undefined, t173235, uint32_t(2)); }); Value t173240 = ({ const Value t173236[] = {Value((-0.25)), Value(0.04)}; call(r4_73418, undefined, t173236, uint32_t(2)); }); f1980(l_73419, r4_73418, t173238, Value(foot8_73420), t_73425, Value(wa_73426), t173239, t173240, ({ const Value t173237[] = {Value((-0.05)), Value(0.08)}; call(r4_73418, undefined, t173237, uint32_t(2)); })); });
}
} }
return listed({l_73419, made(SHAPE(1829), {Value(3.0), Value(6.0), Value(foot8_73420), Value(1.15)}), made(SHAPE(1828), {Value(foot8_73420), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// constructor 74240
Value w11966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_73938 = c[0]; 
(void)({ const Value t173874 = world_73938; set(self, NM(4), t173874, SITE(109133)); t173874; });
(void)({ const double t173880 = double(i32(num(({ Value t173879 = ({ Value t173878 = get(world_73938, NM(516), SITE(109134)); add(t173878, Value(Jmod((7919.0 * num(({ const Value t173876 = ({ Arr* t173875 = array(1); spread(t173875, get(get(world_73938, NM(104), SITE(109135)), NM(80), SITE(109136))); Value{t173875}; }); ({ const Value t173877[] = {Value(function(w11967, "", 2, {}, 2)), Value(7.0)}; invoke(t173876, NM(132), SITE(109137), t173877, uint32_t(2)); }); }))), 1000000.0))); }); add(t173879, Value((104729.0 * double(i32(num(get(world_73938, NM(576), SITE(109138)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(516), Value(t173880), SITE(109139)); t173880; });
(void)({ const Value t173881 = construct(global(NM(653), SITE(109140)), nullptr, uint32_t(0)); set(self, NM(637), t173881, SITE(109141)); t173881; });
(void)({ const Value t173882 = Value(array()); set(self, NM(446), t173882, SITE(109142)); t173882; });
(void)({ const Value t173883 = Value(array()); set(self, NM(1295), t173883, SITE(109143)); t173883; });
(void)({ const Value t173884 = Value(array()); set(self, NM(1312), t173884, SITE(109144)); t173884; });
(void)({ const Value t173885 = Value(array()); set(self, NM(1298), t173885, SITE(109145)); t173885; });
(void)({ const Value t173886 = Value(array()); set(self, NM(1299), t173886, SITE(109146)); t173886; });
(void)({ const double t173887 = 0.0; set(self, NM(126), Value(t173887), SITE(109147)); t173887; });
(void)({ const double t173888 = 0.0; set(self, NM(1576), Value(t173888), SITE(109148)); t173888; });
(void)({ const Value t173889 = null; set(self, NM(2148), t173889, SITE(109149)); t173889; });
(void)({ const Value t173890 = null; set(self, NM(3177), t173890, SITE(109150)); t173890; });
(void)({ const Value t173891 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1308), t173891, SITE(109151)); t173891; });
(void)({ const Value t173892 = null; set(self, NM(507), t173892, SITE(109152)); t173892; });
(void)({ const Value t173893 = null; set(self, NM(329), t173893, SITE(109153)); t173893; });
(void)({ const Value t173894 = null; set(self, NM(3178), t173894, SITE(109154)); t173894; });
(void)({ const double t173895 = 0.0; set(self, NM(2537), Value(t173895), SITE(109155)); t173895; });
(void)({ const Value t173896 = null; set(self, NM(584), t173896, SITE(109156)); t173896; });
(void)({ const double t173897 = 0.0; set(self, NM(1245), Value(t173897), SITE(109157)); t173897; });
(void)({ const bool t173898 = false; set(self, NM(1141), Value(t173898), SITE(109158)); t173898; });
(void)({ const double t173899 = G.ROWS__2284; set(self, NM(3179), Value(t173899), SITE(109159)); t173899; });
(void)({ const Value t173900 = construct(global(NM(653), SITE(109160)), nullptr, uint32_t(0)); set(self, NM(769), t173900, SITE(109161)); t173900; });
(void)({ const Value t173901 = construct(global(NM(653), SITE(109162)), nullptr, uint32_t(0)); set(self, NM(1327), t173901, SITE(109163)); t173901; });
(void)({ const Value t173902 = construct(global(NM(653), SITE(109164)), nullptr, uint32_t(0)); set(self, NM(1317), t173902, SITE(109165)); t173902; });
(void)({ const Value t173903 = Value(array()); set(self, NM(780), t173903, SITE(109166)); t173903; });
(void)({ const Value t173904 = Value(array()); set(self, NM(563), t173904, SITE(109167)); t173904; });
(void)({ const Value t173905 = Value(array()); set(self, NM(643), t173905, SITE(109168)); t173905; });
(void)({ const double t173906 = 0.0; set(self, NM(610), Value(t173906), SITE(109169)); t173906; });
(void)({ const double t173907 = 0.0; set(self, NM(1315), Value(t173907), SITE(109170)); t173907; });
(void)({ const bool t173908 = true; set(self, NM(460), Value(t173908), SITE(109171)); t173908; });
(void)({ const double t173909 = (-1000000000.0); set(self, NM(1538), Value(t173909), SITE(109172)); t173909; });
(void)({ const double t173910 = 0.0; set(self, NM(1091), Value(t173910), SITE(109173)); t173910; });
(void)({ const double t173911 = 0.0; set(self, NM(1322), Value(t173911), SITE(109174)); t173911; });
(void)({ const Value t173912 = null; set(self, NM(1294), t173912, SITE(109175)); t173912; });
(void)({ const Value t173914 = ({ const Value t173913[] = {Value(768.0)}; construct(global(NM(77), SITE(109176)), t173913, uint32_t(1)); }); set(self, NM(3180), t173914, SITE(109177)); t173914; });
return self;
}
// gusty 75547
Value w12027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74254 = c[0]; 
Value W9_74255 = get(self, NM(96), SITE(110433)); Value k_74256 = get(self, NM(1543), SITE(110434));
return Value(({ double t175134 = ({ Value t175130 = element(k_74256, 0.0); (num(t175130) * std::sin(({ Value t175129 = element(W9_74255, 0.0); (num(t175129) - ({ double t175128 = (num(x_74254) * num(element(G.GUSTS_2374, 0.0))); (t175128 / num(get(self, NM(563), SITE(110435)))); })); }))); }); (t175134 + ({ Value t175133 = element(k_74256, 1.0); (num(t175133) * std::sin(({ Value t175132 = element(W9_74255, 1.0); (num(t175132) - ({ double t175131 = (num(x_74254) * num(element(G.GUSTS_2374, 1.0))); (t175131 / num(get(self, NM(563), SITE(110436)))); })); }))); })); }));
}
// holes 75684
Value w12032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_74309 = c[0]; Value b_74310 = c[1]; 
return (truthy(get(get(self, NM(515), SITE(110691)), NM(661), SITE(110692))) ? ({ const Value t175398 = ({ const Value t175396 = ({ const Value t175395[] = {get(self, NM(515), SITE(110688))}; call(G.ageOf_1930, undefined, t175395, uint32_t(1)); }); ({ const Value t175397[] = {a2_74309, b_74310}; invoke(t175396, NM(1975), SITE(110689), t175397, uint32_t(2)); }); }); ({ const Value t175399[] = {Value(function(w12033, "", 1, {}, 2))}; invoke(t175398, NM(70), SITE(110690), t175399, uint32_t(1)); }); }) : Value(array()));
}
// paper 76151
Value w12077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74507 = c[0]; Value e_74508 = c[1]; Value c2_74509 = c[2]; Value P15_74510 = c[3]; Value t_74511 = c[4]; 
(void)({ const Value t175950 = ({ const Value t175949[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P15_74510, undefined, t175949, uint32_t(1)); }); set(c2_74509, NM(27), t175950, SITE(111124)); t175950; });
{ double i_74512 = 0.0;
for (; (i_74512 < 3.0); (i_74512 = (i_74512 + 1.0))) {
{
double a2_74513 = ({ double t175952 = (num(t_74511) * (5.0 + i_74512)); (t175952 + (i_74512 * 2.0)); }); double x_74514 = (((-i_74512) * 1.1) + (0.4 * std::sin((a2_74513 * 0.5)))); double y_74515 = (0.5 * std::sin(((a2_74513 * 0.7) + i_74512)));
(void)({ const Value t175953 = c2_74509; invoke(t175953, NM(119), SITE(111125), nullptr, uint32_t(0)); });
(void)({ const Value t175954 = c2_74509; ({ const Value t175955[] = {Value((x_74514 - (0.24 * std::cos(a2_74513)))), Value((y_74515 - 0.15))}; invoke(t175954, NM(326), SITE(111126), t175955, uint32_t(2)); }); });
(void)({ const Value t175956 = c2_74509; ({ const Value t175957[] = {Value((x_74514 + (0.24 * std::cos(a2_74513)))), Value(((y_74515 - 0.15) + (0.2 * std::sin(a2_74513))))}; invoke(t175956, NM(276), SITE(111127), t175957, uint32_t(2)); }); });
(void)({ const Value t175958 = c2_74509; ({ const Value t175959[] = {Value((x_74514 + (0.2 * std::cos(a2_74513)))), Value((y_74515 + 0.2))}; invoke(t175958, NM(276), SITE(111128), t175959, uint32_t(2)); }); });
(void)({ const Value t175960 = c2_74509; ({ const Value t175961[] = {Value((x_74514 - (0.24 * std::cos(a2_74513)))), Value(((y_74515 + 0.16) - (0.2 * std::sin(a2_74513))))}; invoke(t175960, NM(276), SITE(111129), t175961, uint32_t(2)); }); });
(void)({ const Value t175962 = c2_74509; invoke(t175962, NM(277), SITE(111130), nullptr, uint32_t(0)); });
(void)({ const Value t175963 = c2_74509; invoke(t175963, NM(204), SITE(111131), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// swarm 76822
Value w12133(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_74794 = num(c.fn->held_()[0]); const Value css12_74770 = c.fn->held_()[1]; const Value mixc18_74771 = c.fn->held_()[2]; const Value L5_74772 = c.fn->held_()[3]; const Value air_74786 = c.fn->held_()[4]; const Value c2_74769 = c.fn->held_()[5]; const Value time_74774 = c.fn->held_()[6]; const Value q2_74768 = c.fn->held_()[7]; const double slim4_74783 = num(c.fn->held_()[8]); const double m3_74777 = num(c.fn->held_()[9]); const Value K2_74767 = c.fn->held_()[10]; const Value z_74776 = c.fn->held_()[11]; const Value G23_74778 = c.fn->held_()[12];  Value front7_74808 = c[0]; 
if ((dusty2_74794 < 0.05)) {
return undefined;
}
double n3_74809 = Jround(((34.0 * num(get(get(self, NM(296), SITE(111969)), NM(819), SITE(111970)))) + 8.0));
(void)({ const Value t177055 = ({ const Value t177053[] = {({ const Value t177054[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L5_74772, NM(506), SITE(111971)), Value((num(air_74786) * 0.6))}; call(mixc18_74771, undefined, t177054, uint32_t(3)); }), Value((0.95 * dusty2_74794))}; call(css12_74770, undefined, t177053, uint32_t(2)); }); set(c2_74769, NM(27), t177055, SITE(111972)); t177055; });
(void)({ const Value t177056 = c2_74769; invoke(t177056, NM(119), SITE(111973), nullptr, uint32_t(0)); });
{ double i_74810 = 0.0;
for (; (i_74810 < n3_74809); (i_74810 = (i_74810 + 1.0))) {
{
double w_74811 = (1.9 / (1.0 + (0.5 * num(({ const Value t177058[] = {Value(i_74810), Value(81.0)}; call(G.hash_268, undefined, t177058, uint32_t(2)); }))))); double a2_74812 = ({ double t177061 = (num(time_74774) * w_74811); (t177061 + ({ Value t177060 = ({ const Value t177059[] = {Value(i_74810), Value(82.0)}; call(G.hash_268, undefined, t177059, uint32_t(2)); }); (num(t177060) * G.TAU27_2404); })); }); bool F6_74813 = (std::sin(a2_74812) > 0.0);
if (!equal(Value(F6_74813), front7_74808)) {
continue;
}
double h4_74814 = ({ double t177064 = (150.0 * Jpow(num(({ const Value t177062[] = {Value(i_74810), Value(83.0)}; call(G.hash_268, undefined, t177062, uint32_t(2)); })), 1.7)); (t177064 + (12.0 * std::sin(({ double t177063 = (num(time_74774) * 0.8); (t177063 + i_74810); })))); }); double R6_74815 = (((({ Value t177066 = get(q2_74768, NM(61), SITE(111974)); (num(t177066) * (1.2 + (1.5 * num(({ const Value t177065[] = {Value(i_74810), Value(84.0)}; call(G.hash_268, undefined, t177065, uint32_t(2)); }))))); }) + (0.16 * h4_74814)) * slim4_74783) + 6.0); Value x_74816 = add(f12127(Value(h4_74814), K2_74767, q2_74768, time_74774, z_74776), Value(((std::cos(a2_74812) * R6_74815) * m3_74777))); double y_74817 = (num(f12128(Value(h4_74814), K2_74767, G23_74778, z_74776)) - (((std::sin(a2_74812) * R6_74815) * 0.16) * m3_74777)); double s2_74818 = Jmax(0.7, ({ double t177068 = ((1.2 + (3.0 * num(({ const Value t177067[] = {Value(i_74810), Value(85.0)}; call(G.hash_268, undefined, t177067, uint32_t(2)); })))) * m3_74777); (t177068 * (less(get(q2_74768, NM(522), SITE(111975)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_74819 = ({ double t177069 = (num(time_74774) * 5.0); (t177069 + i_74810); });
(void)({ const Value t177070 = c2_74769; ({ const Value t177071[] = {add(x_74816, Value((std::cos(b_74819) * s2_74818))), Value((y_74817 + (std::sin(b_74819) * s2_74818)))}; invoke(t177070, NM(326), SITE(111976), t177071, uint32_t(2)); }); });
(void)({ const Value t177072 = c2_74769; ({ const Value t177073[] = {Value((num(x_74816) - ((std::sin(b_74819) * s2_74818) * 0.4))), Value((y_74817 + ((std::cos(b_74819) * s2_74818) * 0.4)))}; invoke(t177072, NM(276), SITE(111977), t177073, uint32_t(2)); }); });
(void)({ const Value t177074 = c2_74769; ({ const Value t177075[] = {Value((num(x_74816) - (std::cos(b_74819) * s2_74818))), Value((y_74817 - (std::sin(b_74819) * s2_74818)))}; invoke(t177074, NM(276), SITE(111978), t177075, uint32_t(2)); }); });
(void)({ const Value t177076 = c2_74769; invoke(t177076, NM(277), SITE(111979), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t177077 = c2_74769; invoke(t177077, NM(204), SITE(111980), nullptr, uint32_t(0)); });
if (truthy(({ const Value t177078 = front7_74808; !truthy(t177078) ? t177078 : Value(less(get(q2_74768, NM(522), SITE(111981)), Value(460.0), 0)); }))) {
{
Value a2_74820 = ({ double t177079 = (num(time_74774) * 0.9); add(Value(t177079), get(q2_74768, NM(516), SITE(111982))); }); double F6_74821 = std::sin(num(a2_74820));
if ((F6_74821 > 0.0)) {
{
double h4_74822 = (34.0 + (18.0 * std::sin((num(time_74774) * 0.5)))); Value x_74823 = ({ Value t177080 = f12127(Value(h4_74822), K2_74767, q2_74768, time_74774, z_74776); add(t177080, Value(((std::cos(num(a2_74820)) * ((num(get(q2_74768, NM(61), SITE(111983))) * 1.8) + 8.0)) * m3_74777))); }); double k_74824 = Jmax(3.4, (m3_74777 * 1.7));
(void)({ const Value t177081 = c2_74769; invoke(t177081, NM(35), SITE(111984), nullptr, uint32_t(0)); });
(void)({ const Value t177082 = c2_74769; ({ const Value t177083[] = {x_74823, Value((num(f12128(Value(h4_74822), K2_74767, G23_74778, z_74776)) - ((F6_74821 * 5.0) * m3_74777)))}; invoke(t177082, NM(187), SITE(111985), t177083, uint32_t(2)); }); });
(void)({ const Value t177084 = c2_74769; ({ const Value t177085[] = {Value((0.4 * std::sin(num(time_74774))))}; invoke(t177084, NM(279), SITE(111986), t177085, uint32_t(1)); }); });
Value col_74825 = ({ const Value t177086[] = {({ const Value t177087[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L5_74772, NM(506), SITE(111987)), Value((num(air_74786) * 0.5))}; call(mixc18_74771, undefined, t177087, uint32_t(3)); })}; call(css12_74770, undefined, t177086, uint32_t(1)); });
(void)({ const Value t177088 = K2_74767; ({ const Value t177089[] = {c2_74769, TX(910), Value(0.0), Value(k_74824), Value(k_74824), made(SHAPE(1866), {Value(((std::cos(num(a2_74820)) > 0.0) ? (-1.0) : 1.0)), time_74774, col_74825, col_74825, ({ const Value t177090[] = {({ const Value t177091[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L5_74772, NM(506), SITE(111988)), Value((num(air_74786) * 0.5))}; call(mixc18_74771, undefined, t177091, uint32_t(3)); })}; call(css12_74770, undefined, t177090, uint32_t(1)); }), ({ const Value t177092[] = {({ const Value t177093[] = {get(L5_74772, NM(49), SITE(111989)), get(L5_74772, NM(506), SITE(111990)), air_74786}; call(mixc18_74771, undefined, t177093, uint32_t(3)); }), Value(0.5)}; call(css12_74770, undefined, t177092, uint32_t(2)); }), time_74774, Value(0.5)})}; invoke(t177088, NM(1613), SITE(111991), t177089, uint32_t(6)); }); });
(void)({ const Value t177094 = c2_74769; invoke(t177094, NM(40), SITE(111992), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// foot8 76850
Value w12134(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_74768 = c.fn->held_()[0]; const double slim4_74783 = num(c.fn->held_()[1]); const Value time_74774 = c.fn->held_()[2]; const Value c2_74769 = c.fn->held_()[3]; const Value K2_74767 = c.fn->held_()[4]; const Value z_74776 = c.fn->held_()[5]; const double m3_74777 = num(c.fn->held_()[6]); const Value soil_74788 = c.fn->held_()[7]; const double dusty2_74794 = num(c.fn->held_()[8]); const Value G23_74778 = c.fn->held_()[9];  Value front7_74826 = c[0]; Value a2_74827 = c[1]; 
double R6_74828 = (num(get(q2_74768, NM(61), SITE(111993))) * slim4_74783);
{ double i_74829 = 0.0;
for (; (i_74829 < 14.0); (i_74829 = (i_74829 + 1.0))) {
{
const Value t177096 = listOf(f380(time_74774, Value(0.45), Value(i_74829), Value(86.0))); Value u_74830 = element(t177096, 0.0); Value r4_74831 = element(t177096, 1.0); double an2_74832 = ({ double t177099 = ({ Value t177098 = ({ const Value t177097[] = {Value(1.0)}; call(r4_74831, undefined, t177097, uint32_t(1)); }); (num(t177098) * G.TAU27_2404); }); (t177099 + (num(time_74774) * 1.7)); }); bool F6_74833 = (std::sin(an2_74832) > 0.0);
if (!equal(Value(F6_74833), front7_74826)) {
continue;
}
double d_74834 = ((R6_74828 * (1.1 + (1.6 * num(u_74830)))) + 6.0);
(void)({ const Value t177100 = get(self, NM(296), SITE(111994)); ({ const Value t177101[] = {c2_74769, add(({ const Value t177102 = K2_74767; ({ const Value t177103[] = {get(q2_74768, NM(481), SITE(111995)), z_74776}; invoke(t177102, NM(523), SITE(111996), t177103, uint32_t(2)); }); }), Value(((std::cos(an2_74832) * d_74834) * m3_74777))), f12128(Value((4.0 + ((34.0 * num(u_74830)) * (1.0 + (R6_74828 / 40.0))))), K2_74767, G23_74778, z_74776), Value(((((R6_74828 * 1.1) + 20.0) * m3_74777) * (0.7 + (0.8 * num(u_74830))))), Value((((15.0 + (R6_74828 * 0.7)) * m3_74777) * num(add(Value(0.6), u_74830)))), soil_74788, Value(((num(a2_74827) * (1.0 - num(u_74830))) * dusty2_74794))}; invoke(t177100, NM(211), SITE(111997), t177101, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 76864
Value w12136(const Call& c) { (void)c;   const Value c2_74769 = c.fn->held_()[0];  Value p_74841 = c[0]; Value i_74842 = c[1]; 
return ({ const Value t177114 = c2_74769; const Value t177115 = element(t177114, (truthy(i_74842) ? TX(257) : TX(258))); ({ const Value t177116[] = {element(p_74841, 0.0), element(p_74841, 1.0)}; call(t177115, t177114, t177116, uint32_t(2)); }); });
}
// veilOver 77064
Value w12148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74931 = c[0]; Value z_74932 = c[1]; 
const Value t177280 = K2_74931; needObject(t177280); Value c2_74933 = get(t177280, NM(186), SITE(112169)); Value box11_74934 = get(t177280, NM(488), SITE(112170)); Value right3_74935 = get(t177280, NM(526), SITE(112171)); Value css12_74936 = get(t177280, NM(479), SITE(112172)); Value L5_74937 = get(t177280, NM(207), SITE(112173)); Value yh_74938 = get(t177280, NM(872), SITE(112174)); Value bot_74939 = get(t177280, NM(521), SITE(112175)); Value here3_74940 = get(t177280, NM(504), SITE(112176)); double a2_74941 = (1.0 - std::exp(({ double t177281 = ((-2.1) * num(z_74932)); (t177281 / num(get(here3_74940, NM(730), SITE(112177)))); })));
if ((a2_74941 < 0.03)) {
return undefined;
}
Value g_74942 = ({ const Value t177282 = c2_74933; ({ const Value t177283[] = {Value(0.0), get(box11_74934, NM(8), SITE(112178)), Value(0.0), add(yh_74938, Value(2.0))}; invoke(t177282, NM(301), SITE(112179), t177283, uint32_t(4)); }); });
(void)({ const Value t177284 = g_74942; ({ const Value t177285[] = {Value(0.0), ({ const Value t177286[] = {get(L5_74937, NM(13), SITE(112180)), Value(a2_74941)}; call(css12_74936, undefined, t177286, uint32_t(2)); })}; invoke(t177284, NM(45), SITE(112181), t177285, uint32_t(2)); }); });
(void)({ const Value t177287 = g_74942; ({ const Value t177288[] = {Value(1.0), ({ const Value t177289[] = {get(L5_74937, NM(506), SITE(112182)), Value(a2_74941)}; call(css12_74936, undefined, t177289, uint32_t(2)); })}; invoke(t177287, NM(45), SITE(112183), t177288, uint32_t(2)); }); });
(void)({ const Value t177290 = g_74942; set(c2_74933, NM(27), t177290, SITE(112184)); t177290; });
(void)({ const Value t177291 = c2_74933; ({ const Value t177292[] = {get(box11_74934, NM(7), SITE(112185)), get(box11_74934, NM(8), SITE(112186)), Value((num(right3_74935) - num(get(box11_74934, NM(7), SITE(112187))))), Value((num(bot_74939) - num(get(box11_74934, NM(8), SITE(112188)))))}; invoke(t177291, NM(46), SITE(112189), t177292, uint32_t(4)); }); });
return undefined;
}
// w 77920
Value w12209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_75740 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t178669 = c[0]; if (t178669.undef()) t178669 = Value(0.0); Value m3_75757 = t178669; 
return Value(Jmax(num(m3_75757), ({ double t178670 = (0.9 / num(get(self, NM(152), SITE(113357)))); (t178670 / std::sqrt(num(get(_Pen_75740->v, NM(522), SITE(113358))))); })));
}
// l 77941
Value w12212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75770 = c[0]; Value s2_75771 = c[1]; Value w_75772 = c[2]; 
Value x_75773 = get(self, NM(7), SITE(113371));
(void)({ const Value t178687 = x_75773; invoke(t178687, NM(119), SITE(113372), nullptr, uint32_t(0)); });
(void)({ const Value t178688 = q2_75770; ({ const Value t178689[] = {Value(function(w12213, "", 2, {x_75773}, 2))}; invoke(t178688, NM(21), SITE(113373), t178689, uint32_t(1)); }); });
(void)({ const Value t178690 = self; ({ const Value t178691[] = {s2_75771, w_75772}; invoke(t178690, NM(190), SITE(113374), t178691, uint32_t(2)); }); });
return undefined;
}
// silencer 78281
Value w12247(const Call& c) { Globals& G = *now_; (void)c;     Value p_75921 = c[0]; Value t178994 = c[1]; if (t178994.undef()) t178994 = Value(object()); Value s2_75922 = t178994; 
Value C7_75923 = (truthy(get(s2_75922, NM(1398), SITE(113559))) ? TX(1867) : TX(4132));
(void)({ const Value t178995 = p_75921; ({ const Value t178996[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_75922, NM(1398), SITE(113560))) ? TX(4613) : G.RUST_2431), Value(0.05)}; invoke(t178995, NM(496), SITE(113561), t178996, uint32_t(3)); }); });
(void)({ const Value t178997 = p_75921; ({ const Value t178998[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t178999 = p_75921; ({ const Value t179000[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(12104)}), listed({Value(0.6), C7_75923}), listed({Value(1.0), (truthy(get(s2_75922, NM(1398), SITE(113562))) ? TX(12105) : TX(12106))})}; invoke(t178999, NM(127), SITE(113563), t179000, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t178997, NM(61), SITE(113564), t178998, uint32_t(7)); }); });
(void)({ const Value t179001 = p_75921; ({ const Value t179002[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C7_75923, Value(0.055)}; invoke(t179001, NM(496), SITE(113565), t179002, uint32_t(3)); }); });
if (!truthy(get(s2_75922, NM(1398), SITE(113566)))) {
{
(void)({ const Value t179003 = p_75921; ({ const Value t179004[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(12107), Value(0.0)}; invoke(t179003, NM(171), SITE(113567), t179004, uint32_t(5)); }); });
(void)({ const Value t179005 = p_75921; ({ const Value t179006[] = {Value(0.12), Value(0.06), Value(0.016), TX(12107), Value(0.0)}; invoke(t179005, NM(171), SITE(113568), t179006, uint32_t(5)); }); });
}
}
return undefined;
}
// function 78389
Value w12260(const Call& c) { (void)c;   const Value s2_75967 = c.fn->held_()[0]; const Value p_75966 = c.fn->held_()[1];  Value n3_75970 = c[0]; Value i_75971 = c[1]; 
double X_75972 = (0.1 + (num(i_75971) * 0.083)); double L5_75973 = (0.11 + (num(n3_75970) * 0.0078));
if ((equal(n3_75970, Value(10.0)) && !truthy(get(s2_75967, NM(2410), SITE(113657))))) {
{
(void)({ const Value t179195 = get(p_75966, NM(7), SITE(113658)); ({ const Value t179196[] = {listed({Value(0.018), Value(0.014)})}; invoke(t179195, NM(445), SITE(113659), t179196, uint32_t(1)); }); });
(void)({ const Value t179197 = p_75966; ({ const Value t179198[] = {listed({listed({Value((X_75972 - 0.025)), Value((0.7 - L5_75973))}), listed({Value((X_75972 - 0.025)), Value(0.72)}), listed({Value((X_75972 + 0.025)), Value(0.72)}), listed({Value((X_75972 + 0.025)), Value((0.7 - L5_75973))}), listed({Value((X_75972 - 0.025)), Value((0.7 - L5_75973))})}), TX(4352), Value(0.007)}; invoke(t179197, NM(117), SITE(113660), t179198, uint32_t(3)); }); });
(void)({ const Value t179199 = get(p_75966, NM(7), SITE(113661)); ({ const Value t179200[] = {Value(array())}; invoke(t179199, NM(445), SITE(113662), t179200, uint32_t(1)); }); });
}
} else {
(void)({ const Value t179201 = p_75966; ({ const Value t179202[] = {Value(X_75972), Value((0.7 - L5_75973)), Value(function(w12261, "", 1, {Value(L5_75973), n3_75970}, 2))}; invoke(t179201, NM(638), SITE(113663), t179202, uint32_t(3)); }); });
}
(void)({ const Value t179203 = p_75966; ({ const Value t179204[] = {Value(toStr(n3_75970)), Value(X_75972), Value(0.33), Value(0.035), (equal(n3_75970, Value(10.0)) ? TX(12127) : TX(4349)), TX(11), Value(600.0)}; invoke(t179203, NM(174), SITE(113664), t179204, uint32_t(7)); }); });
return undefined;
}
// function 78395
Value w12261(const Call& c) { Globals& G = *now_; (void)c;   const double L5_75973 = num(c.fn->held_()[0]); const Value n3_75970 = c.fn->held_()[1];  Value p2_75974 = c[0]; 
return ({ const Value t179205[] = {p2_75974, Value(L5_75973), (equal(n3_75970, Value(10.0)) ? TX(4387) : TX(4354))}; call(G.spanner_2463, undefined, t179205, uint32_t(3)); });
}
// mug 78407
Value w12262(const Call& c) { Globals& G = *now_; (void)c;     Value p_75975 = c[0]; Value t179206 = c[1]; if (t179206.undef()) t179206 = Value(object()); Value s2_75976 = t179206; 
(void)({ const Value t179207 = p_75975; ({ const Value t179208[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t179209 = get(s2_75976, NM(186), SITE(113665)); truthy(t179209) ? t179209 : TX(4166); }), Value(1.0), Value(0.008)}; invoke(t179207, NM(61), SITE(113666), t179208, uint32_t(7)); }); });
if (!equal(get(s2_75976, NM(2492), SITE(113667)), Value(0.0))) {
(void)({ const Value t179210 = p_75975; ({ const Value t179211[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t179212 = get(s2_75976, NM(186), SITE(113668)); truthy(t179212) ? t179212 : TX(4166); }), Value(0.014)}; invoke(t179210, NM(275), SITE(113669), t179211, uint32_t(7)); }); });
}
if (truthy(get(s2_75976, NM(121), SITE(113670)))) {
{
(void)({ const Value t179213 = p_75975; ({ const Value t179214[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t179215 = get(s2_75976, NM(186), SITE(113671)); truthy(t179215) ? t179215 : TX(4166); }), Value(0.014)}; invoke(t179213, NM(275), SITE(113672), t179214, uint32_t(7)); }); });
for (Walk t179216(listed({Value(0.017), Value(0.08)})); t179216.next();) { Value y_75977 = t179216.now();
{
(void)({ const Value t179217 = p_75975; ({ const Value t179218[] = {listed({listed({Value((-0.043)), y_75977}), listed({Value(0.05), y_75977})}), TX(461), Value(0.011)}; invoke(t179217, NM(117), SITE(113673), t179218, uint32_t(3)); }); });
(void)({ const Value t179219 = p_75975; ({ const Value t179220[] = {listed({listed({Value((-0.042)), add(y_75977, Value(0.002))}), listed({Value(0.05), add(y_75977, Value(0.002))})}), TX(4069), Value(0.005)}; invoke(t179219, NM(117), SITE(113674), t179220, uint32_t(3)); }); });
(void)({ const Value t179221 = p_75975; ({ const Value t179222[] = {Value((-0.014)), Value((num(y_75977) - 0.008)), Value(0.028), Value(0.016), TX(1867), Value(0.8)}; invoke(t179221, NM(61), SITE(113675), t179222, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_75976, NM(2416), SITE(113676)))) {
(void)({ const Value t179223 = p_75975; ({ const Value t179224[] = {TX(12128), Value(0.0), Value(0.035), Value(0.03), G.RED8_2436}; invoke(t179223, NM(174), SITE(113677), t179224, uint32_t(5)); }); });
}
return undefined;
}
// function 78467
Value w12268(const Call& c) { (void)c;   const Value s2_75991 = c.fn->held_()[0];  Value p2_75995 = c[0]; 
Value q2_75996 = ({ const Value t179291 = get(s2_75991, NM(1962), SITE(113714)); !t179291.none() ? t179291 : Value(0.7); }); Value u_75997 = get(s2_75991, NM(174), SITE(113715));
(void)({ const Value t179292 = p2_75995; ({ const Value t179293[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(12150), Value(0.0)}; invoke(t179292, NM(61), SITE(113716), t179293, uint32_t(6)); }); });
(void)({ const Value t179294 = p2_75995; ({ const Value t179295[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(12151), Value(0.0)}; invoke(t179294, NM(61), SITE(113717), t179295, uint32_t(6)); }); });
(void)({ const Value t179296 = p2_75995; ({ const Value t179297[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(12152), Value(0.0)}; invoke(t179296, NM(61), SITE(113718), t179297, uint32_t(6)); }); });
{ double n3_76002 = 0.0;
for (; (n3_76002 < 9.0); (n3_76002 = (n3_76002 + 1.0))) {
{
double X_76003 = ((0.05 + Jmod((Jmod(({ double t179299 = (n3_76002 * 0.06); (t179299 - (num(u_75997) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t179300 = p2_75995; ({ const Value t179301[] = {Value(X_76003), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_76002) & i32(1.0))) ? TX(1838) : TX(1835)), Value(0.0)}; invoke(t179300, NM(61), SITE(113719), t179301, uint32_t(6)); }); });
}
} }
(void)({ const Value t179302 = p2_75995; ({ const Value t179303[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(12153), Value(0.006)}; invoke(t179302, NM(117), SITE(113720), t179303, uint32_t(3)); }); });
double a2_75998 = (0.16 + (0.03 * std::sin((num(u_75997) * 0.7)))); double b_75999 = (0.15 + (0.04 * std::sin(((num(u_75997) * 0.53) + 1.0))));
(void)({ const Value t179304 = p2_75995; ({ const Value t179305[] = {({ const Value t179306 = get(s2_75991, NM(129), SITE(113721)); !t179306.none() ? t179306 : Value(36.0); }), Value(b_75999), Value(0.2), Value(0.055), made(SHAPE(1873), {({ const Value t179307 = get(s2_75991, NM(3254), SITE(113722)); !t179307.none() ? t179307 : Value(0.0); }), Value(1.0), Value(((-num(u_75997)) * 30.0))})}; invoke(t179304, NM(1146), SITE(113723), t179305, uint32_t(5)); }); });
(void)({ const Value t179308 = p2_75995; ({ const Value t179309[] = {({ const Value t179310 = get(s2_75991, NM(60), SITE(113724)); !t179310.none() ? t179310 : Value(0.0); }), Value(a2_75998), Value(0.125), Value(0.068), made(SHAPE(1873), {({ const Value t179311 = get(s2_75991, NM(3174), SITE(113725)); !t179311.none() ? t179311 : Value(0.0); }), Value(1.0), Value(((-num(u_75997)) * 30.0))})}; invoke(t179308, NM(1146), SITE(113726), t179309, uint32_t(5)); }); });
if (truthy(get(s2_75991, NM(459), SITE(113727)))) {
{
(void)({ const Value t179312 = p2_75995; ({ const Value t179313[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(12154), Value(0.0)}; invoke(t179312, NM(61), SITE(113728), t179313, uint32_t(6)); }); });
(void)({ const Value t179314 = p2_75995; ({ const Value t179315[] = {get(s2_75991, NM(459), SITE(113729)), Value(0.16), Value(0.355), Value(0.036), TX(328)}; invoke(t179314, NM(174), SITE(113730), t179315, uint32_t(5)); }); });
}
}
double bad_76000 = (1.0 - num(q2_75996));
{ double n3_76004 = 0.0;
for (; (n3_76004 < (70.0 * bad_76000)); (n3_76004 = (n3_76004 + 1.0))) {
{
double r4_76005 = Jmod(std::fabs((std::sin(({ double t179317 = (n3_76004 * 91.7); (t179317 + (std::floor((num(u_75997) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_76006 = Jmod(std::fabs((std::sin(({ double t179318 = (n3_76004 * 47.3); (t179318 + (std::floor((num(u_75997) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t179319 = p2_75995; ({ const Value t179320[] = {Value((0.05 + (r4_76005 * 0.39))), Value((0.095 + (z_76006 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_76004) & i32(1.0))) ? TX(12155) : TX(12156)), Value(0.0)}; invoke(t179319, NM(61), SITE(113731), t179320, uint32_t(6)); }); });
}
} }
double y_76001 = (0.095 + (0.31 - Jmod((num(u_75997) * (0.05 + (0.2 * bad_76000))), 0.31)));
(void)({ const Value t179321 = p2_75995; ({ const Value t179322[] = {Value(0.05), Value(y_76001), Value(0.39), Value((0.02 + (0.03 * bad_76000))), TX(5764), Value(0.0)}; invoke(t179321, NM(61), SITE(113732), t179322, uint32_t(6)); }); });
if (less(get(p2_75995, NM(152), SITE(113733)), Value(55.0), 1)) {
{ double n3_76007 = 0.0;
for (; (n3_76007 < 15.0); (n3_76007 = (n3_76007 + 1.0))) {
(void)({ const Value t179324 = p2_75995; ({ const Value t179325[] = {Value(0.05), Value((0.1 + (n3_76007 * 0.0205))), Value(0.39), Value(0.006), TX(949), Value(0.0)}; invoke(t179324, NM(61), SITE(113734), t179325, uint32_t(6)); }); });
} }
}
return undefined;
}
// brick 78690
Value w12305(const Call& c) { (void)c;     Value p_76113 = c[0]; Value t179672 = c[1]; if (t179672.undef()) t179672 = TX(4089); Value c2_76114 = t179672; 
(void)({ const Value t179673 = p_76113; ({ const Value t179674[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_76114}; invoke(t179673, NM(61), SITE(113928), t179674, uint32_t(5)); }); });
(void)({ const Value t179675 = p_76113; ({ const Value t179676[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5764), Value(0.008)}; invoke(t179675, NM(117), SITE(113929), t179676, uint32_t(3)); }); });
return undefined;
}
// function 78706
Value w12316(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_76125 = c.fn->held_()[0]; const Value r4_76122 = c.fn->held_()[1];  Value p2_76126 = c[0]; 
if (equal(n3_76125, Value(0.0))) {
(void)({ const Value t179685 = p2_76126; ({ const Value t179686[] = {({ const Value t179687[] = {r4_76122}; call(G.hex4_2501, undefined, t179687, uint32_t(1)); }), TX(1867), G.INK5_2494, Value(0.003)}; invoke(t179685, NM(124), SITE(113934), t179686, uint32_t(4)); }); });
}
if (equal(n3_76125, Value(1.0))) {
{
(void)({ const Value t179688 = p2_76126; ({ const Value t179689[] = {Value(0.0), Value(0.0), r4_76122, TX(1842), G.INK5_2494, Value(0.003)}; invoke(t179688, NM(171), SITE(113935), t179689, uint32_t(6)); }); });
(void)({ const Value t179690 = p2_76126; ({ const Value t179691[] = {({ const Value t179692[] = {Value((num(r4_76122) * 0.48))}; call(G.hex4_2501, undefined, t179692, uint32_t(1)); }), TX(4655), Value(0.0)}; invoke(t179690, NM(124), SITE(113936), t179691, uint32_t(3)); }); });
}
}
if (equal(n3_76125, Value(2.0))) {
{
(void)({ const Value t179693 = p2_76126; ({ const Value t179694[] = {Value(0.0), Value(0.0), r4_76122, TX(1866), G.INK5_2494, Value(0.003)}; invoke(t179693, NM(171), SITE(113937), t179694, uint32_t(6)); }); });
(void)({ const Value t179695 = p2_76126; ({ const Value t179696[] = {listed({listed({Value(((-num(r4_76122)) * 0.7)), Value(((-num(r4_76122)) * 0.3))}), listed({Value((num(r4_76122) * 0.7)), Value((num(r4_76122) * 0.3))})}), TX(4658), Value((num(r4_76122) * 0.34))}; invoke(t179695, NM(117), SITE(113938), t179696, uint32_t(3)); }); });
}
}
if (equal(n3_76125, Value(3.0))) {
{
(void)({ const Value t179697 = p2_76126; ({ const Value t179698[] = {Value(0.0), Value(0.0), Value((num(r4_76122) * 0.6)), TX(4656), G.INK5_2494, Value(0.003)}; invoke(t179697, NM(171), SITE(113939), t179698, uint32_t(6)); }); });
for (Walk t179699(listed({Value((-1.0)), Value(1.0)})); t179699.next();) { Value d_76127 = t179699.now();
(void)({ const Value t179700 = p2_76126; ({ const Value t179701[] = {Value(((num(d_76127) * num(r4_76122)) * 1.12)), Value((num(r4_76122) * 0.3)), Value((num(r4_76122) * 0.7)), Value((num(r4_76122) * 0.45)), TX(4657), G.INK5_2494, Value(0.003)}; invoke(t179700, NM(472), SITE(113940), t179701, uint32_t(7)); }); });
}
}
}
return undefined;
}
// mixc2 79136
Value w12369(const Call& c) { Globals& G = *now_; (void)c;     Value a2_76285 = c[0]; Value b_76286 = c[1]; Value t_76287 = c[2]; 
return listed({({ const Value t180029[] = {element(a2_76285, 0.0), element(b_76286, 0.0), t_76287}; call(G.mix3_265, undefined, t180029, uint32_t(3)); }), ({ const Value t180030[] = {element(a2_76285, 1.0), element(b_76286, 1.0), t_76287}; call(G.mix3_265, undefined, t180030, uint32_t(3)); }), ({ const Value t180031[] = {element(a2_76285, 2.0), element(b_76286, 2.0), t_76287}; call(G.mix3_265, undefined, t180031, uint32_t(3)); })});
}
// stutter 81088
Value w12464(const Call& c) { Globals& G = *now_; (void)c;     Value u_76831 = c[0]; 
return Value((less(u_76831, Value(0.0), 2) ? 0.0 : (less(u_76831, Value(1.0), 3) ? 1.0 : (less(u_76831, Value(0.22), 0) ? (num(({ const Value t180973[] = {Value((num(u_76831) / 0.22))}; call(G.S12_2615, undefined, t180973, uint32_t(1)); })) * 0.5) : (less(u_76831, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t180974[] = {Value(((num(u_76831) - 0.22) / 0.18))}; call(G.S12_2615, undefined, t180974, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t180975[] = {Value(((num(u_76831) - 0.4) / 0.6))}; call(G.S12_2615, undefined, t180975, uint32_t(1)); })))))))));
}
// spiky 82046
Value w12536(const Call& c) { Globals& G = *now_; (void)c;     Value x_77276 = c[0]; Value y_77277 = c[1]; Value r4_77278 = c[2]; Value s2_77279 = c[3]; Value t181943 = c[4]; if (t181943.undef()) t181943 = Value(9.0); Value n3_77280 = t181943; 
Value l_77281 = Value(array());
{ double i_77282 = 0.0;
for (; ({ double t181945 = i_77282; (t181945 < (num(n3_77280) * 2.0)); }); (i_77282 = (i_77282 + 1.0))) {
{
double a2_77283 = ((i_77282 / num(n3_77280)) * M_PI); double q2_77284 = (truthy(double(i32(i_77282) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t181946[] = {s2_77279, Value(i_77282)}; call(G.hash_268, undefined, t181946, uint32_t(2)); })))));
(void)({ const Value t181947 = l_77281; ({ const Value t181948[] = {listed({add(x_77276, Value(((std::cos(a2_77283) * num(r4_77278)) * q2_77284))), add(y_77277, Value(((std::sin(a2_77283) * num(r4_77278)) * q2_77284)))})}; invoke(t181947, NM(2), SITE(115347), t181948, uint32_t(1)); }); });
}
} }
return l_77281;
}
// function 88021
Value w12637(const Call& c) { (void)c;   const Value K2_77991 = c.fn->held_()[0]; const Value mat5_77997 = c.fn->held_()[1]; const Value css12_77993 = c.fn->held_()[2]; const Value mixc18_77994 = c.fn->held_()[3]; const Value z_77992 = c.fn->held_()[4]; const Value L5_77995 = c.fn->held_()[5]; const double dark5_77996 = num(c.fn->held_()[6]);  Value q2_78000 = c[0]; 
return (less(get(K2_77991, NM(559), SITE(116452)), Value(0.3), 1) ? f12636(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_77993, mixc18_77994, K2_77991, z_77992, L5_77995, dark5_77996) : ({ const Value t183818[] = {({ const Value t183819[] = {({ const Value t183820 = K2_77991; ({ const Value t183821[] = {z_77992, ({ const Value t183822 = L5_77995; ({ const Value t183823[] = {q2_78000}; invoke(t183822, NM(624), SITE(116449), t183823, uint32_t(1)); }); })}; invoke(t183820, NM(372), SITE(116450), t183821, uint32_t(2)); }); }), get(L5_77995, NM(104), SITE(116451)), Value(dark5_77996)}; call(mixc18_77994, undefined, t183819, uint32_t(3)); })}; call(css12_77993, undefined, t183818, uint32_t(1)); }));
}
// strip2 88490
Value w12708(const Call& c) { (void)c;     Value K2_78314 = c[0]; Value l_78315 = c[1]; Value T6_78316 = c[2]; 
const Value t184540 = K2_78314; needObject(t184540); Value c2_78317 = get(t184540, NM(186), SITE(116892)); double h4_78318 = (1.9 * num(get(T6_78316, NM(302), SITE(116893)))); double full_78319 = (1.0 - (0.8 * num(get(K2_78314, NM(294), SITE(116894)))));
(void)({ const Value t184541 = c2_78317; invoke(t184541, NM(119), SITE(116895), nullptr, uint32_t(0)); });
(void)({ const Value t184542 = l_78315; ({ const Value t184543[] = {Value(function(w12709, "", 2, {c2_78317, Value(h4_78318), Value(full_78319)}, 2))}; invoke(t184542, NM(21), SITE(116896), t184543, uint32_t(1)); }); });
for (Walk t184544(({ const Value t184546 = ({ const Value t184545 = l_78315; invoke(t184545, NM(74), SITE(116897), nullptr, uint32_t(0)); }); invoke(t184546, NM(59), SITE(116898), nullptr, uint32_t(0)); })); t184544.next();) { Value p_78322 = t184544.now();
(void)({ const Value t184547 = c2_78317; ({ const Value t184548[] = {get(p_78322, NM(7), SITE(116899)), Value((num(get(p_78322, NM(8), SITE(116900))) - (0.25 * h4_78318)))}; invoke(t184547, NM(276), SITE(116901), t184548, uint32_t(2)); }); });
}
(void)({ const Value t184549 = c2_78317; invoke(t184549, NM(277), SITE(116902), nullptr, uint32_t(0)); });
(void)({ const Value t184562 = ({ const Value t184550 = K2_78314; ({ const Value t184551[] = {({ const Value t184552 = K2_78314; ({ const Value t184553[] = {get(T6_78316, NM(522), SITE(116903)), ({ const Value t184554 = K2_78314; ({ const Value t184555[] = {({ const Value t184556 = get(K2_78314, NM(207), SITE(116904)); ({ const Value t184557[] = {({ const Value t184558 = K2_78314; ({ const Value t184559[] = {({ Value t184561 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t184561, ({ double t184560 = Jmod(num(get(T6_78316, NM(127), SITE(116905))), 3.0); (t184560 + ((Jmod(num(get(T6_78316, NM(127), SITE(116906))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K2_78314, NM(511), SITE(116907))}; invoke(t184558, NM(480), SITE(116908), t184559, uint32_t(3)); }); })}; invoke(t184556, NM(193), SITE(116909), t184557, uint32_t(1)); }); }), Value(0.5)}; invoke(t184554, NM(512), SITE(116910), t184555, uint32_t(2)); }); })}; invoke(t184552, NM(372), SITE(116911), t184553, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_78319)))}; invoke(t184550, NM(479), SITE(116912), t184551, uint32_t(2)); }); }); set(c2_78317, NM(27), t184562, SITE(116913)); t184562; });
(void)({ const Value t184563 = c2_78317; invoke(t184563, NM(204), SITE(116914), nullptr, uint32_t(0)); });
(void)({ const Value t184564 = c2_78317; invoke(t184564, NM(119), SITE(116915), nullptr, uint32_t(0)); });
for (Walk t184565(l_78315); t184565.next();) { Value p_78323 = t184565.now();
{
(void)({ const Value t184566 = c2_78317; ({ const Value t184567[] = {get(p_78323, NM(7), SITE(116916)), get(p_78323, NM(8), SITE(116917))}; invoke(t184566, NM(326), SITE(116918), t184567, uint32_t(2)); }); });
(void)({ const Value t184568 = c2_78317; ({ const Value t184569[] = {get(p_78323, NM(7), SITE(116919)), Value((num(get(p_78323, NM(8), SITE(116920))) - h4_78318))}; invoke(t184568, NM(276), SITE(116921), t184569, uint32_t(2)); }); });
}
}
(void)({ const Value t184572 = ({ const Value t184570 = T6_78316; ({ const Value t184571[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t184570, NM(204), SITE(116922), t184571, uint32_t(1)); }); }); set(c2_78317, NM(289), t184572, SITE(116923)); t184572; });
(void)({ const double t184573 = 0.7; set(c2_78317, NM(290), Value(t184573), SITE(116924)); t184573; });
(void)({ const Value t184574 = c2_78317; invoke(t184574, NM(291), SITE(116925), nullptr, uint32_t(0)); });
return undefined;
}
// function 88507
Value w12711(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_78324 = c.fn->held_()[0];  Value K2_78325 = c[0]; Value n3_78326 = c[1]; Value z_78327 = c[2]; Value i0_78328 = c[3]; Value N8_78329 = c[4]; Value x02_78330 = c[5]; Value dx_78331 = c[6]; Value SP_78332 = c[7]; Value Y_78333 = c[8]; 
(void)({ const Value t184579[] = {K2_78325, n3_78326, z_78327, i0_78328, N8_78329, x02_78330, dx_78331, SP_78332, Y_78333}; call(first4_78324, undefined, t184579, uint32_t(9)); });
Value sd_78334 = get(get(K2_78325, NM(515), SITE(116929)), NM(516), SITE(116930)); const Value t184580 = K2_78325; needObject(t184580); Value c2_78335 = get(t184580, NM(186), SITE(116931)); Value css12_78336 = get(t184580, NM(479), SITE(116932)); double m3_78337 = ({ Value t184581 = get(K2_78325, NM(116), SITE(116933)); (num(t184581) / num(add(z_78327, get(K2_78325, NM(517), SITE(116934))))); });
if (truthy(({ const Value t184583 = ({ const Value t184582[] = {K2_78325, TX(1803)}; call(G.has4_2779, undefined, t184582, uint32_t(2)); }); !truthy(t184583) ? t184583 : Value((equal(z_78327, Value(900.0)) || equal(z_78327, Value(1800.0)))); }))) {
(void)f451(K2_78325, n3_78326, z_78327, i0_78328, N8_78329, x02_78330, dx_78331, SP_78332, Y_78333, made(SHAPE(1570), {Value(function(w12712, "share", 2, {K2_78325, sd_78334, n3_78326}, 2)), Value((equal(z_78327, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_78327, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t184585 = ({ const Value t184584[] = {K2_78325, TX(1813)}; call(G.has4_2779, undefined, t184584, uint32_t(2)); }); !truthy(t184585) ? t184585 : Value(equal(z_78327, Value(1800.0))); }))) {
(void)f451(K2_78325, n3_78326, z_78327, i0_78328, N8_78329, x02_78330, dx_78331, SP_78332, Y_78333, made(SHAPE(1570), {Value(function(w12714, "share", 1, {sd_78334, K2_78325}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t184588 = ({ const Value t184587 = ({ const Value t184586[] = {K2_78325, TX(1813)}; call(G.has4_2779, undefined, t184586, uint32_t(2)); }); !truthy(t184587) ? t184587 : Value(less(get(K2_78325, NM(559), SITE(116935)), Value(0.5), 0)); }); !truthy(t184588) ? t184588 : Value((((equal(z_78327, Value(260.0)) || equal(z_78327, Value(480.0))) || equal(z_78327, Value(900.0))) || equal(z_78327, Value(1800.0)))); }))) {
{
double G23_78344 = (num(z_78327) * 0.2); double a2_78345 = (std::floor(((num(i0_78328) * num(dx_78331)) / G23_78344)) - 1.0); double b_78346 = (std::ceil(((num(add(i0_78328, N8_78329)) * num(dx_78331)) / G23_78344)) + 1.0); Value y02_78347 = ({ Value t184589 = get(get(K2_78325, NM(488), SITE(116936)), NM(8), SITE(116937)); add(t184589, get(get(K2_78325, NM(488), SITE(116938)), NM(140), SITE(116939))); });
(void)({ const Value t184590 = c2_78335; invoke(t184590, NM(119), SITE(116940), nullptr, uint32_t(0)); });
double any2_78348 = 0.0;
{ Box* g_78349 = box(Value(a2_78345));
for (bool t184591 = false;; t184591 = true) { if (t184591) { g_78349 = box(g_78349->v); (g_78349->v = Value((num(g_78349->v) + 1.0)));
 } if (!less(g_78349->v, Value(b_78346), 2)) break;
{
double X_78351 = (num(({ Value t184592 = g_78349->v; add(t184592, f12716(1.0, sd_78334, g_78349, n3_78326)); })) * G23_78344);
if ((less(f12716(0.0, sd_78334, g_78349, n3_78326), Value(0.5), 1) || less(({ const Value t184593 = get(K2_78325, NM(515), SITE(116941)); ({ const Value t184594[] = {Value(X_78351), Value(function(w12717, "", 1, {}, 2))}; invoke(t184593, NM(267), SITE(116942), t184594, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_78352 = ({ const Value t184595 = K2_78325; ({ const Value t184596[] = {Value(X_78351), z_78327}; invoke(t184595, NM(523), SITE(116943), t184596, uint32_t(2)); }); }); Value y_78353 = ({ Value t184601 = ({ const Value t184597 = K2_78325; ({ const Value t184598[] = {({ const Value t184599 = get(K2_78325, NM(104), SITE(116944)); ({ const Value t184600[] = {Value(X_78351), z_78327}; invoke(t184599, NM(81), SITE(116945), t184600, uint32_t(2)); }); }), z_78327}; invoke(t184597, NM(524), SITE(116946), t184598, uint32_t(2)); }); }); add(t184601, Value(((num(z_78327) * (0.02 + (0.045 * num(f12716(2.0, sd_78334, g_78349, n3_78326))))) * m3_78337))); }); double w_78354 = ((num(z_78327) * (0.03 + (0.05 * num(f12716(3.0, sd_78334, g_78349, n3_78326))))) * m3_78337); double h4_78355 = (w_78354 * (0.1 + (0.1 * num(f12716(4.0, sd_78334, g_78349, n3_78326)))));
if ((less(y_78353, y02_78347, 1) || (h4_78355 < 0.8))) {
continue;
}
(void)(any2_78348 = 1.0);
{ double e_78358 = 0.0;
for (; (e_78358 <= 9.0); (e_78358 = (e_78358 + 1.0))) {
{
double t_78359 = ({ double t184603 = (e_78358 / 9.0); (t184603 * G.TAU7_1029); }); double k_78360 = (0.8 + (0.35 * num(({ const Value t184604[] = {sd_78334, g_78349->v, Value(Jmod(e_78358, 9.0))}; call(G.hash_268, undefined, t184604, uint32_t(3)); }))));
(void)({ const Value t184605 = c2_78335; const Value t184606 = element(t184605, (truthy(e_78358) ? TX(257) : TX(258))); ({ const Value t184607[] = {add(add(x_78352, Value(((std::cos(t_78359) * w_78354) * k_78360))), Value((h4_78355 * std::sin(t_78359)))), add(y_78353, Value(((std::sin(t_78359) * h4_78355) * k_78360)))}; call(t184606, t184605, t184607, uint32_t(2)); }); });
}
} }
(void)({ const Value t184608 = c2_78335; invoke(t184608, NM(277), SITE(116947), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_78348)) {
{
(void)({ const Value t184614 = ({ const Value t184609[] = {({ const Value t184610 = K2_78325; ({ const Value t184611[] = {z_78327, ({ const Value t184612 = get(K2_78325, NM(207), SITE(116948)); ({ const Value t184613[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t184612, NM(193), SITE(116949), t184613, uint32_t(1)); }); })}; invoke(t184610, NM(372), SITE(116950), t184611, uint32_t(2)); }); }), Value(0.85)}; call(css12_78336, undefined, t184609, uint32_t(2)); }); set(c2_78335, NM(27), t184614, SITE(116951)); t184614; });
(void)({ const Value t184615 = c2_78335; invoke(t184615, NM(204), SITE(116952), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t184617 = ({ const Value t184616[] = {K2_78325, TX(12356)}; call(G.has4_2779, undefined, t184616, uint32_t(2)); }); !truthy(t184617) ? t184617 : Value((((equal(z_78327, Value(260.0)) || equal(z_78327, Value(480.0))) || equal(z_78327, Value(900.0))) || equal(z_78327, Value(1800.0)))); }))) {
{
Value l_78361 = Value(array()); double gap3_78362 = (num(element(made(SHAPE(1897), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_78327)) * m3_78337); double rows6_78363 = (equal(z_78327, Value(260.0)) ? 5.0 : 7.0);
{ double q2_78364 = 0.0;
for (; (q2_78364 < rows6_78363); (q2_78364 = (q2_78364 + 1.0))) {
{
double G23_78365 = 14.0;
bool on14_78366 = false;
{ double i_78367 = 0.0;
for (; less(Value(i_78367), N8_78329, 0); (i_78367 = (i_78367 + 1.0))) {
{
double X_78368 = (num(add(i0_78328, Value(i_78367))) * num(dx_78331)); double g_78369 = std::floor((num(add(i0_78328, Value(i_78367))) / G23_78365)); bool yes_78370 = (less(({ const Value t184620[] = {sd_78334, Value((1680.0 + q2_78364)), Value(g_78369), n3_78326}; call(G.hash_268, undefined, t184620, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t184621 = get(K2_78325, NM(515), SITE(116953)); ({ const Value t184622[] = {Value(X_78368), Value(function(w12718, "", 1, {}, 2))}; invoke(t184621, NM(267), SITE(116954), t184622, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_78370) {
{
(void)(on14_78366 = false);
continue;
}
}
Value x_78371 = add(x02_78330, Value((i_78367 * num(SP_78332)))); Value y_78372 = ({ Value t184627 = ({ Value t184625 = element(Y_78333, i_78367); add(t184625, Value((gap3_78362 * ({ double t184624 = (q2_78364 + 0.6); (t184624 + (0.3 * num(({ const Value t184623[] = {sd_78334, Value(1685.0), Value(g_78369), Value(q2_78364)}; call(G.hash_268, undefined, t184623, uint32_t(4)); })))); })))); }); add(t184627, Value((1.6 * num(({ const Value t184626[] = {sd_78334, Value((1690.0 + q2_78364)), Value((X_78368 / (num(z_78327) * 0.1)))}; call(G.noise_269, undefined, t184626, uint32_t(3)); }))))); });
(void)({ const Value t184628 = l_78361; ({ const Value t184629[] = {listed({x_78371, y_78372, Value(on14_78366)})}; invoke(t184628, NM(2), SITE(116955), t184629, uint32_t(1)); }); });
(void)(on14_78366 = true);
}
} }
}
} }
(void)({ const Value t184630 = c2_78335; invoke(t184630, NM(119), SITE(116956), nullptr, uint32_t(0)); });
for (Walk t184631(l_78361); t184631.next();) { const Value t184632 = listOf(t184631.now()); Value x_78374 = element(t184632, 0.0); Value y_78375 = element(t184632, 1.0); Value on14_78376 = element(t184632, 2.0);
(void)({ const Value t184633 = c2_78335; const Value t184634 = element(t184633, (truthy(on14_78376) ? TX(257) : TX(258))); ({ const Value t184635[] = {x_78374, y_78375}; call(t184634, t184633, t184635, uint32_t(2)); }); });
}
(void)({ const Value t184643 = ({ const Value t184636[] = {({ const Value t184637 = K2_78325; ({ const Value t184638[] = {z_78327, ({ const Value t184639 = K2_78325; ({ const Value t184640[] = {({ const Value t184641 = get(K2_78325, NM(207), SITE(116957)); ({ const Value t184642[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t184641, NM(193), SITE(116958), t184642, uint32_t(1)); }); }), Value(0.5)}; invoke(t184639, NM(512), SITE(116959), t184640, uint32_t(2)); }); })}; invoke(t184637, NM(372), SITE(116960), t184638, uint32_t(2)); }); }), Value(0.62)}; call(css12_78336, undefined, t184636, uint32_t(2)); }); set(c2_78335, NM(289), t184643, SITE(116961)); t184643; });
(void)({ const double t184644 = Jmax(0.7, (1.1 * m3_78337)); set(c2_78335, NM(290), Value(t184644), SITE(116962)); t184644; });
(void)({ const Value t184645 = c2_78335; invoke(t184645, NM(291), SITE(116963), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t184647 = ({ const Value t184646[] = {K2_78325, TX(12356)}; call(G.has4_2779, undefined, t184646, uint32_t(2)); }); !truthy(t184647) ? t184647 : Value((equal(z_78327, Value(260.0)) || equal(z_78327, Value(150.0)))); }))) {
for (Walk t184648(({ const Value t184650 = (equal(z_78327, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t184650, NM(71), SITE(116964), nullptr, uint32_t(0)); })); t184648.next();) { const Value t184649 = listOf(t184648.now()); Value e_78377 = element(t184649, 0.0); Value zz_78378 = element(t184649, 1.0);
(void)f454(K2_78325, made(SHAPE(1569), {zz_78378, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_78378) / 46.0)) | i32(0.0)))), Value(function(w12719, "has", 1, {}, 2)), G.strip2_2783}));
}
}
if (truthy(({ const Value t184652 = ({ const Value t184651[] = {K2_78325, TX(12356)}; call(G.has4_2779, undefined, t184651, uint32_t(2)); }); !truthy(t184652) ? t184652 : Value((equal(z_78327, Value(95.0)) || equal(z_78327, Value(68.0)))); }))) {
for (Walk t184653((equal(z_78327, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t184653.next();) { Value zz_78380 = t184653.now();
(void)f454(K2_78325, made(SHAPE(1569), {zz_78380, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_78327, Value(68.0)) ? 1.0 : 0.0))), Value(function(w12720, "has", 1, {}, 2)), G.strip2_2783}));
}
}
if (truthy(({ const Value t184655 = ({ const Value t184654[] = {K2_78325, TX(2562)}; call(G.has4_2779, undefined, t184654, uint32_t(2)); }); !truthy(t184655) ? t184655 : Value(((equal(z_78327, Value(480.0)) || equal(z_78327, Value(900.0))) || equal(z_78327, Value(1800.0)))); }))) {
{
Value d_78383 = Value(array()); Value D11_78384 = Value(array());
{ double i_78390 = 0.0;
for (; less(Value(i_78390), N8_78329, 0); (i_78390 = (i_78390 + 1.0))) {
{
double X_78391 = (num(add(i0_78328, Value(i_78390))) * num(dx_78331)); Value w_78392 = f12721(X_78391, K2_78325); double v_78393 = (truthy(w_78392) ? Jmax(0.0, (num(add(({ Value t184659 = ({ const Value t184657[] = {sd_78334, add(Value(1700.0), n3_78326), Value((X_78391 / (num(z_78327) * 0.34)))}; call(G.noise_269, undefined, t184657, uint32_t(3)); }); add(t184659, Value((0.5 * num(({ const Value t184658[] = {sd_78334, add(Value(1705.0), n3_78326), Value((X_78391 / (num(z_78327) * 0.1)))}; call(G.noise_269, undefined, t184658, uint32_t(3)); }))))); }), w_78392)) - 0.42)) : 0.0);
(void)({ const Value t184660 = d_78383; ({ const Value t184661[] = {Value(v_78393)}; invoke(t184660, NM(2), SITE(116965), t184661, uint32_t(1)); }); });
(void)({ const Value t184662 = D11_78384; ({ const Value t184663[] = {Value(((((Jmin(1.0, (v_78393 * 1.7)) * (0.72 + (0.5 * num(({ const Value t184664[] = {sd_78334, add(Value(1707.0), n3_78326), Value((X_78391 / (num(z_78327) * 0.07)))}; call(G.noise_269, undefined, t184664, uint32_t(3)); }))))) * num(z_78327)) * 0.07) * m3_78337))}; invoke(t184662, NM(2), SITE(116966), t184663, uint32_t(1)); }); });
}
} }
Value base11_78385 = ({ const Value t184665 = K2_78325; ({ const Value t184666[] = {({ const Value t184667 = get(K2_78325, NM(207), SITE(116967)); ({ const Value t184668[] = {(truthy(({ const Value t184673[] = {K2_78325, TX(12357)}; call(G.has4_2779, undefined, t184673, uint32_t(2)); })) ? ({ const Value t184669 = K2_78325; ({ const Value t184670[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K2_78325, NM(511), SITE(116968))) * 0.7))}; invoke(t184669, NM(480), SITE(116969), t184670, uint32_t(3)); }); }) : ({ const Value t184671 = K2_78325; ({ const Value t184672[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K2_78325, NM(511), SITE(116970))) * 0.35))}; invoke(t184671, NM(480), SITE(116971), t184672, uint32_t(3)); }); }))}; invoke(t184667, NM(193), SITE(116972), t184668, uint32_t(1)); }); }), Value(0.45)}; invoke(t184665, NM(512), SITE(116973), t184666, uint32_t(2)); }); }); double R6_78386 = (equal(z_78327, Value(480.0)) ? 5.0 : (equal(z_78327, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_78396 = box(Value(0.0));
for (bool t184674 = false;; t184674 = true) { if (t184674) { e_78396 = box(e_78396->v); (e_78396->v = Value((num(e_78396->v) + 1.0)));
 } if (!less(e_78396->v, Value(R6_78386), 0)) break;
{
double a2_78397 = (-1.0);

(void)({ const Value t184675 = c2_78335; invoke(t184675, NM(119), SITE(116974), nullptr, uint32_t(0)); });
{ double i_78402 = 0.0;
for (; less(Value(i_78402), N8_78329, 2); (i_78402 = (i_78402 + 1.0))) {
{
if ((f12724(i_78402, N8_78329, d_78383, e_78396) && (a2_78397 < 0.0))) {
(void)(a2_78397 = i_78402);
}
if ((f12724(i_78402, N8_78329, d_78383, e_78396) || (a2_78397 < 0.0))) {
continue;
}
if ((({ double t184677 = i_78402; (t184677 - a2_78397); }) > 2.0)) {
{
(void)({ const Value t184678 = c2_78335; ({ const Value t184679[] = {add(x02_78330, Value((a2_78397 * num(SP_78332)))), f12725(a2_78397, Y_78333, D11_78384, e_78396, R6_78386)}; invoke(t184678, NM(326), SITE(116975), t184679, uint32_t(2)); }); });
{ double q2_78403 = (a2_78397 + 1.0);
for (; ({ double t184681 = q2_78403; (t184681 < i_78402); }); (q2_78403 = (q2_78403 + 1.0))) {
(void)({ const Value t184682 = c2_78335; ({ const Value t184683[] = {add(x02_78330, Value(((q2_78403 - 0.5) * num(SP_78332)))), Value(({ double t184686 = (num(({ Value t184684 = f12725(q2_78403, Y_78333, D11_78384, e_78396, R6_78386); add(t184684, f12725((q2_78403 - 1.0), Y_78333, D11_78384, e_78396, R6_78386)); })) / 2.0); (t184686 - (1.6 * ({ double t184685 = q2_78403; f12723(t184685, num(e_78396->v), d_78383, sd_78334, i0_78328, m3_78337); }))); })), add(x02_78330, Value((q2_78403 * num(SP_78332)))), Value(({ Value t184688 = f12725(q2_78403, Y_78333, D11_78384, e_78396, R6_78386); (num(t184688) - (0.2 * ({ double t184687 = q2_78403; f12723(t184687, num(e_78396->v), d_78383, sd_78334, i0_78328, m3_78337); }))); }))}; invoke(t184682, NM(327), SITE(116976), t184683, uint32_t(4)); }); });
} }
{ double q2_78404 = (i_78402 - 1.0);
for (; ({ double t184690 = q2_78404; (t184690 >= a2_78397); }); (q2_78404 = (q2_78404 - 1.0))) {
(void)({ const Value t184691 = c2_78335; ({ const Value t184692[] = {add(x02_78330, Value((q2_78404 * num(SP_78332)))), ({ Value t184695 = ({ Value t184693 = f12725(q2_78404, Y_78333, D11_78384, e_78396, R6_78386); add(t184693, Value((num(element(D11_78384, q2_78404)) / R6_78386))); }); add(t184695, Value(((0.5 + (2.4 * num(({ const Value t184694[] = {sd_78334, Value(1708.0), add(i0_78328, Value(q2_78404)), e_78396->v}; call(G.hash_268, undefined, t184694, uint32_t(4)); })))) * m3_78337))); })}; invoke(t184691, NM(276), SITE(116977), t184692, uint32_t(2)); }); });
} }
(void)({ const Value t184696 = c2_78335; invoke(t184696, NM(277), SITE(116978), nullptr, uint32_t(0)); });
}
}
(void)(a2_78397 = (-1.0));
}
} }
(void)({ const Value t184703 = ({ const Value t184697[] = {({ const Value t184698 = K2_78325; ({ const Value t184699[] = {z_78327, ({ const Value t184700 = K2_78325; ({ const Value t184701[] = {base11_78385, (truthy(double(i32(num(e_78396->v)) & i32(1.0))) ? G.BLACK3_1032 : G.WHITE3_1030), Value((truthy(double(i32(num(e_78396->v)) & i32(1.0))) ? 0.1 : ({ double t184702 = (0.035 * (R6_78386 - num(e_78396->v))); (t184702 * num(get(get(K2_78325, NM(207), SITE(116979)), NM(502), SITE(116980)))); })))}; invoke(t184700, NM(480), SITE(116981), t184701, uint32_t(3)); }); })}; invoke(t184698, NM(372), SITE(116982), t184699, uint32_t(2)); }); })}; call(css12_78336, undefined, t184697, uint32_t(1)); }); set(c2_78335, NM(27), t184703, SITE(116983)); t184703; });
(void)({ const Value t184704[] = {Value(function(w12726, "", 0, {c2_78335}, 2))}; call(G.plain2_1077, undefined, t184704, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t184706 = ({ const Value t184705[] = {K2_78325, TX(12357)}; call(G.has4_2779, undefined, t184705, uint32_t(2)); }); !truthy(t184706) ? t184706 : Value(equal(z_78327, Value(53.0))); }))) {
(void)f454(K2_78325, made(SHAPE(1522), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w12727, "has", 1, {}, 2)), G.shore_2782}));
}
return undefined;
}
// stall2 89075
Value w12775(const Call& c) { (void)c;     Value P15_78533 = c[0]; Value a2_78534 = c[1]; Value w_78535 = c[2]; Value q1_78536 = c[3]; Value q2_78537 = c[4]; Value t184919 = c[5]; if (t184919.undef()) t184919 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood5_78538 = t184919; 
(void)({ const Value t184920 = P15_78533; ({ const Value t184921[] = {listed({listed({listed({a2_78534, Value(0.0)}), listed({a2_78534, Value(2.4)})}), listed({listed({add(a2_78534, w_78535), Value(0.0)}), listed({add(a2_78534, w_78535), Value(2.4)})})}), get(P15_78533, NM(190), SITE(117174)), Value(1.1)}; invoke(t184920, NM(210), SITE(117175), t184921, uint32_t(3)); }); });
(void)({ const Value t184922 = P15_78533; ({ const Value t184923[] = {Value((num(a2_78534) - 0.1)), Value(0.35), add(w_78535, Value(0.2)), Value(0.6), wood5_78538}; invoke(t184922, NM(488), SITE(117176), t184923, uint32_t(5)); }); });
{ double e_78539 = 0.0;
for (; (e_78539 < 6.0); (e_78539 = (e_78539 + 1.0))) {
(void)({ const Value t184925 = P15_78533; ({ const Value t184926[] = {listed({listed({Value(({ double t184928 = (num(a2_78534) - 0.2); (t184928 + (({ Value t184927 = add(w_78535, Value(0.4)); (num(t184927) * e_78539); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t184930 = (num(a2_78534) - 0.2); (t184930 + (({ Value t184929 = add(w_78535, Value(0.4)); (num(t184929) * (e_78539 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t184932 = (num(a2_78534) - 0.5); (t184932 + (({ Value t184931 = add(w_78535, Value(1.0)); (num(t184931) * (e_78539 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t184934 = (num(a2_78534) - 0.5); (t184934 + (({ Value t184933 = add(w_78535, Value(1.0)); (num(t184933) * e_78539); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_78539) & i32(1.0))) ? q1_78536 : q2_78537), Value(false)}; invoke(t184925, NM(487), SITE(117177), t184926, uint32_t(3)); }); });
} }
(void)({ const Value t184935 = P15_78533; ({ const Value t184936[] = {listed({listed({listed({Value((num(a2_78534) - 0.5)), Value(2.25)}), listed({add(add(a2_78534, w_78535), Value(0.5)), Value(2.25)})})}), get(P15_78533, NM(190), SITE(117178)), Value(0.8)}; invoke(t184935, NM(210), SITE(117179), t184936, uint32_t(3)); }); });
return undefined;
}
// drivein 91007
Value w12937(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79375 = c[0]; Value i_79376 = c[1]; Value T6_79377 = c[2]; 
const Value t186996 = T6_79377; needObject(t186996); Value r4_79378 = get(t186996, NM(61), SITE(118327)); const Value t186997 = K2_79375; needObject(t186997); Value c2_79379 = get(t186997, NM(186), SITE(118328)); Value css12_79380 = get(t186997, NM(479), SITE(118329)); Value L5_79381 = get(t186997, NM(207), SITE(118330)); Value time_79382 = get(t186997, NM(507), SITE(118331)); Value P15_79383 = ({ const Value t186998[] = {K2_79375, get(T6_79377, NM(481), SITE(118332)), add(get(T6_79377, NM(8), SITE(118333)), Value(1.0)), get(T6_79377, NM(302), SITE(118334)), get(T6_79377, NM(49), SITE(118335))}; call(G.pen4_2849, undefined, t186998, uint32_t(5)); }); double W9_79384 = 24.0; double H7_79385 = 11.0; double b_79386 = 5.0; double on14_79387 = ({ Value t187000 = ({ const Value t186999[] = {get(L5_79381, NM(65), SITE(118336)), Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t186999, uint32_t(3)); }); (num(t187000) * (less(get(get(K2_79375, NM(504), SITE(118337)), NM(542), SITE(118338)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t187001 = 0.9; set(c2_79379, NM(290), Value(t187001), SITE(118339)); t187001; });
(void)({ const Value t187002 = P15_79383; ({ const Value t187003[] = {({ const Value t187006 = ({ const Value t187004 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t187005[] = {Value(function(w12938, "", 1, {Value(b_79386)}, 2))}; invoke(t187004, NM(16), SITE(118340), t187005, uint32_t(1)); }); }); ({ const Value t187007[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_79386)})}), listed({listed({Value(5.0), Value(b_79386)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t187006, NM(358), SITE(118341), t187007, uint32_t(1)); }); }), get(T6_79377, NM(49), SITE(118342)), Value(1.0)}; invoke(t187002, NM(210), SITE(118343), t187003, uint32_t(3)); }); });
(void)({ const Value t187008 = P15_79383; ({ const Value t187009[] = {Value(((-W9_79384) / 2.0)), Value(b_79386), Value(W9_79384), Value(H7_79385), (truthy(on14_79387) ? ({ const Value t187010[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_79380, undefined, t187010, uint32_t(1)); }) : ({ const Value t187011 = T6_79377; ({ const Value t187012[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t187011, NM(484), SITE(118344), t187012, uint32_t(1)); }); }))}; invoke(t187008, NM(488), SITE(118345), t187009, uint32_t(5)); }); });
if ((on14_79387 > 0.05)) {
{
(void)({ const Value t187013 = c2_79379; invoke(t187013, NM(35), SITE(118346), nullptr, uint32_t(0)); });
(void)({ const Value t187014 = c2_79379; invoke(t187014, NM(119), SITE(118347), nullptr, uint32_t(0)); });
(void)({ const Value t187015 = c2_79379; ({ const Value t187016[] = {add(({ const Value t187017 = P15_79383; ({ const Value t187018[] = {Value(((-W9_79384) / 2.0))}; invoke(t187017, NM(481), SITE(118348), t187018, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t187019 = P15_79383; ({ const Value t187020[] = {Value((b_79386 + H7_79385))}; invoke(t187019, NM(485), SITE(118349), t187020, uint32_t(1)); }); }), Value(1.0)), Value(((W9_79384 * num(get(T6_79377, NM(302), SITE(118350)))) - 2.0)), Value(((H7_79385 * num(get(T6_79377, NM(302), SITE(118351)))) - 2.0))}; invoke(t187015, NM(120), SITE(118352), t187016, uint32_t(4)); }); });
(void)({ const Value t187021 = c2_79379; invoke(t187021, NM(121), SITE(118353), nullptr, uint32_t(0)); });
Value n3_79389 = ({ double t187022 = std::floor((num(time_79382) / 7.0)); add(Value(t187022), get(i_79376, NM(516), SITE(118354))); }); double k_79390 = Jmod(num(n3_79389), 4.0); double u_79391 = Jmod((num(time_79382) / 7.0), 1.0); Value g_79392 = ({ const Value t187023 = c2_79379; ({ const Value t187024[] = {Value(0.0), ({ const Value t187025 = P15_79383; ({ const Value t187026[] = {Value((b_79386 + H7_79385))}; invoke(t187025, NM(485), SITE(118355), t187026, uint32_t(1)); }); }), Value(0.0), ({ const Value t187027 = P15_79383; ({ const Value t187028[] = {Value(b_79386)}; invoke(t187027, NM(485), SITE(118356), t187028, uint32_t(1)); }); })}; invoke(t187023, NM(301), SITE(118357), t187024, uint32_t(4)); }); }); Value col_79393 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_79390);
(void)({ const Value t187029 = g_79392; ({ const Value t187030[] = {Value(0.0), ({ const Value t187031[] = {element(col_79393, 0.0), Value(on14_79387)}; call(css12_79380, undefined, t187031, uint32_t(2)); })}; invoke(t187029, NM(45), SITE(118358), t187030, uint32_t(2)); }); });
(void)({ const Value t187032 = g_79392; ({ const Value t187033[] = {Value(1.0), ({ const Value t187034[] = {element(col_79393, 1.0), Value(on14_79387)}; call(css12_79380, undefined, t187034, uint32_t(2)); })}; invoke(t187032, NM(45), SITE(118359), t187033, uint32_t(2)); }); });
(void)({ const Value t187035 = g_79392; set(c2_79379, NM(27), t187035, SITE(118360)); t187035; });
(void)({ const Value t187036 = c2_79379; ({ const Value t187037[] = {({ const Value t187038 = P15_79383; ({ const Value t187039[] = {Value((-12.0))}; invoke(t187038, NM(481), SITE(118361), t187039, uint32_t(1)); }); }), ({ const Value t187040 = P15_79383; ({ const Value t187041[] = {Value((b_79386 + H7_79385))}; invoke(t187040, NM(485), SITE(118362), t187041, uint32_t(1)); }); }), Value((W9_79384 * num(get(T6_79377, NM(302), SITE(118363))))), Value((H7_79385 * num(get(T6_79377, NM(302), SITE(118364)))))}; invoke(t187036, NM(46), SITE(118365), t187037, uint32_t(4)); }); });
Value B14_79394 = ({ const Value t187042[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_79380, undefined, t187042, uint32_t(2)); });
if ((k_79390 == 0.0)) {
{
(void)({ const Value t187043 = P15_79383; ({ const Value t187044[] = {listed({listed({Value((-12.0)), Value(b_79386)}), listed({Value((-12.0)), Value((b_79386 + 3.0))}), listed({Value((-6.0)), Value((b_79386 + 5.5))}), listed({Value((-3.0)), Value((b_79386 + 3.0))}), listed({Value(2.0), Value((b_79386 + 6.4))}), listed({Value(6.0), Value((b_79386 + 3.0))}), listed({Value(12.0), Value((b_79386 + 4.4))}), listed({Value(12.0), Value(b_79386)})}), B14_79394, Value(false)}; invoke(t187043, NM(487), SITE(118366), t187044, uint32_t(3)); }); });
(void)({ const Value t187045 = P15_79383; ({ const Value t187046[] = {Value(4.0), Value((b_79386 + 8.0)), Value(1.2), ({ const Value t187047[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on14_79387)}; call(css12_79380, undefined, t187047, uint32_t(2)); })}; invoke(t187045, NM(349), SITE(118367), t187046, uint32_t(4)); }); });
}
} else {
if ((k_79390 == 1.0)) {
{
(void)({ const Value t187048 = P15_79383; ({ const Value t187049[] = {Value(((-3.4) + u_79391)), Value((b_79386 + 6.0)), Value(1.7), B14_79394}; invoke(t187048, NM(349), SITE(118368), t187049, uint32_t(4)); }); });
(void)({ const Value t187050 = P15_79383; ({ const Value t187051[] = {Value((2.6 - u_79391)), Value((b_79386 + 5.6)), Value(1.6), B14_79394}; invoke(t187050, NM(349), SITE(118369), t187051, uint32_t(4)); }); });
(void)({ const Value t187052 = P15_79383; ({ const Value t187053[] = {listed({listed({Value(((-6.0) + u_79391)), Value(b_79386)}), listed({Value(((-5.0) + u_79391)), Value((b_79386 + 4.4))}), listed({Value(((-1.6) + u_79391)), Value((b_79386 + 4.4))}), listed({Value(((-1.0) + u_79391)), Value(b_79386)})}), B14_79394, Value(false)}; invoke(t187052, NM(487), SITE(118370), t187053, uint32_t(3)); }); });
(void)({ const Value t187054 = P15_79383; ({ const Value t187055[] = {listed({listed({Value((0.6 - u_79391)), Value(b_79386)}), listed({Value((1.2 - u_79391)), Value((b_79386 + 4.0))}), listed({Value((4.4 - u_79391)), Value((b_79386 + 4.0))}), listed({Value((5.4 - u_79391)), Value(b_79386)})}), B14_79394, Value(false)}; invoke(t187054, NM(487), SITE(118371), t187055, uint32_t(3)); }); });
}
} else {
if ((k_79390 == 2.0)) {
{
(void)({ const Value t187056 = B14_79394; set(c2_79379, NM(27), t187056, SITE(118372)); t187056; });
(void)({ const Value t187057 = c2_79379; ({ const Value t187058[] = {({ const Value t187059 = P15_79383; ({ const Value t187060[] = {Value((-12.0))}; invoke(t187059, NM(481), SITE(118373), t187060, uint32_t(1)); }); }), ({ const Value t187061 = P15_79383; ({ const Value t187062[] = {Value((b_79386 + 2.0))}; invoke(t187061, NM(485), SITE(118374), t187062, uint32_t(1)); }); }), Value((W9_79384 * num(get(T6_79377, NM(302), SITE(118375))))), Value((2.0 * num(get(T6_79377, NM(302), SITE(118376)))))}; invoke(t187057, NM(46), SITE(118377), t187058, uint32_t(4)); }); });
(void)({ Value t187067 = ({ const Value t187063 = P15_79383; ({ const Value t187064[] = {Value(((-9.0) + (17.0 * u_79391)))}; invoke(t187063, NM(481), SITE(118378), t187064, uint32_t(1)); }); }); Value t187068 = ({ const Value t187065 = P15_79383; ({ const Value t187066[] = {Value((b_79386 + 1.8))}; invoke(t187065, NM(485), SITE(118379), t187066, uint32_t(1)); }); }); double t187069 = (2.2 * num(get(T6_79377, NM(302), SITE(118380)))); f1173(c2_79379, TX(1435), t187067, t187068, Value(t187069), made(SHAPE(1930), {Value(1.0), Value((num(time_79382) * 9.0)), B14_79394, B14_79394})); });
(void)({ const Value t187070 = P15_79383; ({ const Value t187071[] = {Value(((-8.9) + (17.0 * u_79391))), Value((b_79386 + 7.4)), Value(0.6), B14_79394}; invoke(t187070, NM(349), SITE(118381), t187071, uint32_t(4)); }); });
(void)({ const Value t187072 = P15_79383; ({ const Value t187073[] = {listed({listed({Value(((-9.5) + (17.0 * u_79391))), Value((b_79386 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_79391))), Value((b_79386 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_79391))), Value((b_79386 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_79391))), Value((b_79386 + 5.0))})}), B14_79394, Value(false)}; invoke(t187072, NM(487), SITE(118382), t187073, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t187074 = P15_79383; ({ const Value t187075[] = {listed({listed({Value(((-3.0) + (2.0 * u_79391))), Value((b_79386 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_79391))), Value((b_79386 + 8.4))}), listed({Value((1.0 + (2.0 * u_79391))), Value((b_79386 + 8.4))}), listed({Value((3.0 + (2.0 * u_79391))), Value((b_79386 + 7.0))}), listed({Value((1.0 + (2.0 * u_79391))), Value((b_79386 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_79391))), Value((b_79386 + 6.4))})}), B14_79394, Value(false)}; invoke(t187074, NM(487), SITE(118383), t187075, uint32_t(3)); }); });
(void)({ const Value t187076 = P15_79383; ({ const Value t187077[] = {listed({listed({Value(((-1.0) + (2.0 * u_79391))), Value((b_79386 + 6.4))}), listed({Value((1.0 + (2.0 * u_79391))), Value((b_79386 + 6.4))}), listed({Value((3.0 + (2.0 * u_79391))), Value(b_79386)}), listed({Value(((-3.0) + (2.0 * u_79391))), Value(b_79386)})}), ({ const Value t187078[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_79380, undefined, t187078, uint32_t(2)); }), Value(false)}; invoke(t187076, NM(487), SITE(118384), t187077, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t187079 = c2_79379; invoke(t187079, NM(40), SITE(118385), nullptr, uint32_t(0)); });
(void)({ const Value t187080[] = {K2_79375, get(T6_79377, NM(481), SITE(118386)), ({ const Value t187081 = P15_79383; ({ const Value t187082[] = {Value(b_79386)}; invoke(t187081, NM(485), SITE(118387), t187082, uint32_t(1)); }); }), Value((26.0 * num(get(T6_79377, NM(302), SITE(118388))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on14_79387) * (0.8 + (0.2 * num(({ const Value t187083[] = {Value(4.0), Value(1.0), Value((num(time_79382) * 5.0))}; call(G.noise_269, undefined, t187083, uint32_t(3)); }))))))}; call(G.glow2_2850, undefined, t187080, uint32_t(6)); });
}
}
if ((on14_79387 > 0.3)) {
{
{ double e_79395 = 0.0;
for (; (e_79395 < 7.0); (e_79395 = (e_79395 + 1.0))) {
if (less(({ const Value t187085[] = {Value((20.0 + e_79395))}; call(r4_79378, undefined, t187085, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_79396 = ({ double t187086 = (num(get(i_79376, NM(103), SITE(118389))) - 22.0); (t187086 + (e_79395 * 7.0)); });
(void)({ const Value t187087 = K2_79375; ({ const Value t187088[] = {made(SHAPE(1548), {({ Value t187090 = listed({TX(139), TX(1738), TX(186), TX(187), TX(11707)}); element(t187090, double(i32((num(({ const Value t187089[] = {Value((30.0 + e_79395))}; call(r4_79378, undefined, t187089, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_79396), Value(((e_79395 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t187092 = listed({TX(2161), TX(2158), TX(824), TX(12506)}); element(t187092, double(i32((num(({ const Value t187091[] = {Value((40.0 + e_79395))}; call(r4_79378, undefined, t187091, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_79376, NM(522), SITE(118390))) - 9.0)), Value(function(w12939, "", 1, {K2_79375, i_79376}, 2))}; invoke(t187087, NM(1604), SITE(118391), t187088, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t187093 = P15_79383; ({ const Value t187094[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t187095 = T6_79377; ({ const Value t187096[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t187095, NM(484), SITE(118392), t187096, uint32_t(1)); }); })}; invoke(t187093, NM(488), SITE(118393), t187094, uint32_t(5)); }); });
(void)({ const Value t187097 = P15_79383; ({ const Value t187098[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t187099 = T6_79377; ({ const Value t187100[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t187099, NM(484), SITE(118394), t187100, uint32_t(1)); }); })}; invoke(t187097, NM(488), SITE(118395), t187098, uint32_t(5)); }); });
(void)({ const Value t187101[] = {K2_79375, P15_79383, TX(12516), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_2846, NM(1116), SITE(118396)), ({ const Value t187102[] = {K2_79375, get(i_79376, NM(516), SITE(118397))}; call(G.flick2_2853, undefined, t187102, uint32_t(2)); })}; call(G.neonText_2852, undefined, t187101, uint32_t(8)); });
return undefined;
}
// function 92187
Value w13065(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_80014 = c.fn->held_()[0]; const Value water5_80015 = c.fn->held_()[1];  Value K2_80016 = c[0]; Value n3_80017 = c[1]; Value z_80018 = c[2]; Value i0_80019 = c[3]; Value N8_80020 = c[4]; Value x02_80021 = c[5]; Value dx_80022 = c[6]; Value SP_80023 = c[7]; Value Y_80024 = c[8]; 
(void)({ const Value t188672[] = {K2_80016, n3_80017, z_80018, i0_80019, N8_80020, x02_80021, dx_80022, SP_80023, Y_80024}; call(first4_80014, undefined, t188672, uint32_t(9)); });
if (truthy(({ const bool t188674 = equal(z_80018, Value(260.0)); !t188674 ? Value(t188674) : ({ const Value t188673[] = {K2_80016, TX(6766)}; call(G.has5_2916, undefined, t188673, uint32_t(2)); }); }))) {
(void)f2849(K2_80016);
}
(void)({ const Value t188675[] = {K2_80016, n3_80017, z_80018, i0_80019, N8_80020, x02_80021, dx_80022, SP_80023, Y_80024}; call(water5_80015, undefined, t188675, uint32_t(9)); });
Value sd_80025 = get(get(K2_80016, NM(515), SITE(119418)), NM(516), SITE(119419));
if (truthy(({ const Value t188676[] = {K2_80016, TX(2100)}; call(G.has5_2916, undefined, t188676, uint32_t(2)); }))) {
{
if ((less(z_80018, Value(1800.0), 2) && less(z_80018, Value(68.0), 3))) {
(void)f2858(K2_80016, i0_80019, N8_80020, x02_80021, dx_80022, SP_80023, Y_80024, z_80018);
}
if (equal(z_80018, Value(53.0))) {
(void)f2855(K2_80016);
}
}
}
if (truthy(({ const Value t188679 = ({ const Value t188678 = ({ const Value t188677[] = {K2_80016, TX(12356)}; call(G.has5_2916, undefined, t188677, uint32_t(2)); }); !truthy(t188678) ? t188678 : Value(less(z_80018, Value(480.0), 3)); }); !truthy(t188679) ? t188679 : Value(less(z_80018, Value(3600.0), 2)); }))) {
(void)f451(K2_80016, n3_80017, z_80018, i0_80019, N8_80020, x02_80021, dx_80022, SP_80023, Y_80024, made(SHAPE(1938), {Value(function(w13066, "share", 2, {sd_80025, K2_80016}, 2)), element(made(SHAPE(1939), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_80018), ({ Value t188680 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t188680, Jmod(num(n3_80017), 4.0)); }), Value((less(z_80018, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1939), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_80018), Value(30.0)}));
}
if (truthy(({ const Value t188683 = ({ const Value t188682 = ({ const Value t188681[] = {K2_80016, TX(12608)}; call(G.has5_2916, undefined, t188681, uint32_t(2)); }); !truthy(t188682) ? t188682 : Value(less(z_80018, Value(1800.0), 2)); }); !truthy(t188683) ? t188683 : Value(less(z_80018, Value(95.0), 3)); }))) {
{
Value th2_80028 = element(made(SHAPE(607), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_80018); Value top3_80029 = element(made(SHAPE(607), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_80018); double e0_80030 = std::floor((((num(get(K2_80016, NM(873), SITE(119420))) - 8.0) / num(th2_80028)) / 2.0)); Value l_80031 = Value(array());
{ double e_80032 = e0_80030;
for (; ({ double t188685 = ((e_80032 * num(th2_80028)) * 2.0); less(Value(t188685), add(get(K2_80016, NM(873), SITE(119421)), top3_80029), 0); }); (e_80032 = (e_80032 + 1.0))) {
(void)({ const Value t188686 = l_80031; ({ const Value t188687[] = {listed({Value(({ double t188689 = ((e_80032 * num(th2_80028)) * 2.0); (t188689 + (num(({ const Value t188688[] = {sd_80025, Value(e_80032), n3_80017}; call(G.hash_268, undefined, t188688, uint32_t(3)); })) * num(th2_80028))); })), Value(({ double t188691 = ((e_80032 * num(th2_80028)) * 2.0); (t188691 + (num(th2_80028) * (1.0 + (0.9 * num(({ const Value t188690[] = {sd_80025, Value(e_80032), add(n3_80017, Value(9.0))}; call(G.hash_268, undefined, t188690, uint32_t(3)); })))))); })), ({ Value t188692 = G.CLAY2_2933; element(t188692, Jmod((Jmod(num(add(Value((e_80032 * 3.0)), n3_80017)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_80032) & i32(63.0)) + 5.0))})}; invoke(t188686, NM(2), SITE(119422), t188687, uint32_t(1)); }); });
} }
(void)f2846(K2_80016, z_80018, i0_80019, N8_80020, x02_80021, dx_80022, SP_80023, Y_80024, Value(function(w13067, "", 1, {}, 2)), l_80031, 0.8, MISSING);
}
}
if (truthy(({ const Value t188695 = ({ const Value t188694 = ({ const Value t188693[] = {K2_80016, TX(6766)}; call(G.has5_2916, undefined, t188693, uint32_t(2)); }); !truthy(t188694) ? t188694 : Value(less(z_80018, Value(900.0), 3)); }); !truthy(t188695) ? t188695 : Value(less(z_80018, Value(3600.0), 2)); }))) {
(void)f451(K2_80016, n3_80017, z_80018, i0_80019, N8_80020, x02_80021, dx_80022, SP_80023, Y_80024, made(SHAPE(1938), {Value(function(w13068, "share", 1, {K2_80016, sd_80025, n3_80017, z_80018}, 2)), element(made(SHAPE(1940), {Value(16.0), Value(40.0), Value(80.0)}), z_80018), ({ Value t188696 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t188696, Jmod(num(n3_80017), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1940), {Value(10.0), Value(24.0), Value(48.0)}), z_80018), Value(34.0)}));
}
if (truthy(({ const Value t188698 = ({ const Value t188697[] = {K2_80016, TX(2102)}; call(G.has5_2916, undefined, t188697, uint32_t(2)); }); !truthy(t188698) ? t188698 : Value(((equal(z_80018, Value(480.0)) || equal(z_80018, Value(900.0))) || equal(z_80018, Value(1800.0)))); }))) {
(void)f2863(K2_80016, n3_80017, z_80018, i0_80019, N8_80020, x02_80021, dx_80022);
}
if (truthy(({ const Value t188699[] = {K2_80016, TX(2101)}; call(G.has5_2916, undefined, t188699, uint32_t(2)); }))) {
(void)f2861(K2_80016, n3_80017, z_80018, i0_80019, N8_80020, x02_80021, dx_80022, SP_80023, Y_80024);
}
if (((equal(get(({ Value t188700 = get(K2_80016, NM(619), SITE(119423)); element(t188700, get(K2_80016, NM(620), SITE(119424))); }), NM(845), SITE(119425)), TX(12609)) && !truthy(({ const Value t188701[] = {K2_80016, TX(2103)}; call(G.has5_2916, undefined, t188701, uint32_t(2)); }))) && (((equal(z_80018, Value(480.0)) || equal(z_80018, Value(900.0))) || equal(z_80018, Value(1800.0))) || equal(z_80018, Value(3600.0))))) {
(void)f2866(K2_80016, n3_80017, z_80018, i0_80019, N8_80020, x02_80021, dx_80022, SP_80023, Y_80024);
}
if (truthy(({ const Value t188703 = ({ const Value t188702[] = {K2_80016, TX(2104)}; call(G.has5_2916, undefined, t188702, uint32_t(2)); }); !truthy(t188703) ? t188703 : Value(((equal(z_80018, Value(900.0)) || equal(z_80018, Value(1800.0))) || equal(z_80018, Value(3600.0)))); }))) {
(void)f2869(K2_80016, n3_80017, z_80018, i0_80019, N8_80020, x02_80021, dx_80022, SP_80023, Y_80024);
}
if (truthy(({ const Value t188705 = ({ const Value t188704[] = {K2_80016, TX(2105)}; call(G.has5_2916, undefined, t188704, uint32_t(2)); }); !truthy(t188705) ? t188705 : Value((equal(z_80018, Value(1800.0)) || equal(z_80018, Value(900.0)))); }))) {
(void)f2872(K2_80016, n3_80017, z_80018, i0_80019, N8_80020, x02_80021, dx_80022);
}
if (truthy(({ const Value t188707 = ({ const Value t188706[] = {K2_80016, TX(2111)}; call(G.has5_2916, undefined, t188706, uint32_t(2)); }); !truthy(t188707) ? t188707 : Value(((equal(z_80018, Value(480.0)) || equal(z_80018, Value(260.0))) || equal(z_80018, Value(150.0)))); }))) {
{
(void)f2891(K2_80016, z_80018);
if (!equal(z_80018, Value(150.0))) {
(void)f2889(K2_80016, z_80018);
}
}
}
if (truthy(({ const Value t188709 = ({ const Value t188708[] = {K2_80016, TX(2139)}; call(G.has5_2916, undefined, t188708, uint32_t(2)); }); !truthy(t188709) ? t188709 : Value(equal(z_80018, Value(95.0))); }))) {
(void)f2926(K2_80016);
}
return undefined;
}
// day6 93756
Value w13154(const Call& c) { (void)c;     Value K2_80296 = c[0]; 
return Value((less(get(get(K2_80296, NM(207), SITE(119668)), NM(577), SITE(119669)), Value((-3.0)), 1) && less(get(get(K2_80296, NM(504), SITE(119670)), NM(542), SITE(119671)), Value(0.3), 0)));
}
// cars2 93768
Value w13157(const Call& c) { (void)c;     Value K2_80304 = c[0]; Value i_80305 = c[1]; Value z_80306 = c[2]; Value l_80307 = c[3]; 
for (Walk t189090(l_80307); t189090.next();) { const Value t189091 = listOf(t189090.now()); Value d_80308 = element(t189091, 0.0); Value k_80309 = element(t189091, 1.0); Value paint4_80310 = element(t189091, 2.0); Value t189092 = element(t189091, 3.0); if (t189092.undef()) t189092 = Value(1.0); Value dir_80311 = t189092; Value t189093 = element(t189091, 4.0); if (t189093.undef()) t189093 = Value(4.7); Value len3_80312 = t189093;
(void)({ const Value t189094 = K2_80304; ({ const Value t189095[] = {made(SHAPE(521), {k_80309, add(get(i_80305, NM(103), SITE(119681)), d_80308), dir_80311, Value(0.0), len3_80312, paint4_80310, Value(0.0), Value(1.0), Value(true)}), z_80306, Value(function(w13158, "", 1, {K2_80304, z_80306}, 2))}; invoke(t189094, NM(1604), SITE(119682), t189095, uint32_t(3)); }); });
}
return undefined;
}
// of4 94225
Value f13209(Value a2_80650) { Globals& G = *now_; 
return ({ const Value t189979[] = {Value(Jround((num(add(a2_80650, Value(32.0))) / 13.0))), Value(0.0), Value(5.0)}; call(G.clamp4_264, undefined, t189979, uint32_t(3)); });
}
// function 94405
Value w13224(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80745 = c.fn->held_()[0]; const Value T6_80747 = c.fn->held_()[1]; const Value i_80746 = c.fn->held_()[2];   
Value P15_80748 = ({ const Value t190271[] = {K2_80745, T6_80747}; call(G.kit3_3002, undefined, t190271, uint32_t(2)); });
(void)({ const Value t190272 = P15_80748; ({ const Value t190273[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t190272, NM(487), SITE(120371), t190273, uint32_t(2)); }); });
(void)({ const Value t190274 = P15_80748; ({ const Value t190275[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t190276 = P15_80748; ({ const Value t190277[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t190276, NM(491), SITE(120372), t190277, uint32_t(1)); }); })}; invoke(t190274, NM(487), SITE(120373), t190275, uint32_t(2)); }); });
(void)({ const Value t190278 = P15_80748; ({ const Value t190279[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t190280 = K2_80745; ({ const Value t190281[] = {({ const Value t190282 = K2_80745; ({ const Value t190283[] = {({ const Value t190284 = get(K2_80745, NM(207), SITE(120374)); ({ const Value t190285[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t190284, NM(193), SITE(120375), t190285, uint32_t(1)); }); }), G.WARM3_1031, Value((0.6 * num(({ const Value t190286 = get(K2_80745, NM(207), SITE(120376)); ({ const Value t190287[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t190286, NM(220), SITE(120377), t190287, uint32_t(4)); }); }))))}; invoke(t190282, NM(480), SITE(120378), t190283, uint32_t(3)); }); })}; invoke(t190280, NM(479), SITE(120379), t190281, uint32_t(1)); }); })}; invoke(t190278, NM(487), SITE(120380), t190279, uint32_t(2)); }); });
(void)({ const Value t190288 = P15_80748; ({ const Value t190289[] = {({ const Value t190290 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t190291[] = {Value(function(w13225, "", 1, {}, 2))}; invoke(t190290, NM(16), SITE(120381), t190291, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t190288, NM(210), SITE(120382), t190289, uint32_t(3)); }); });
(void)({ const Value t190292 = P15_80748; ({ const Value t190293[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t190292, NM(487), SITE(120383), t190293, uint32_t(2)); }); });
(void)({ const Value t190294 = P15_80748; ({ const Value t190295[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t190294, NM(210), SITE(120384), t190295, uint32_t(3)); }); });
(void)({ const Value t190296 = P15_80748; ({ const Value t190297[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_80746, NM(516), SITE(120385))}; invoke(t190296, NM(495), SITE(120386), t190297, uint32_t(9)); }); });
for (Walk t190298(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t190298.next();) { Value a2_80750 = t190298.now();
(void)({ const Value t190299[] = {P15_80748, a2_80750, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_80750)) & i32(15.0)))}; call(G.palm2_2727, undefined, t190299, uint32_t(5)); });
}
return undefined;
}
// streamliner 95381
Value w13330(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81383 = c[0]; Value q2_81384 = c[1]; Value T6_81385 = c[2]; 
Value P15_81386 = f419(K2_81383, T6_81385, undefined); Value c2_81387 = ({ Value t192007 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t192007, Jmod(std::fabs(num(get(q2_81384, NM(532), SITE(121452)))), 3.0)); });
(void)({ const Value t192008 = T6_81385; ({ const Value t192009[] = {get(T6_81385, NM(7), SITE(121453)), get(T6_81385, NM(8), SITE(121454)), Value(4.0)}; invoke(t192008, NM(239), SITE(121455), t192009, uint32_t(3)); }); });
(void)({ const Value t192010 = P15_81386; ({ const Value t192011[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_81387}; invoke(t192010, NM(487), SITE(121456), t192011, uint32_t(2)); }); });
(void)({ const Value t192012 = P15_81386; ({ const Value t192013[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t192012, NM(487), SITE(121457), t192013, uint32_t(2)); }); });
(void)({ const Value t192014 = P15_81386; ({ const Value t192015[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t192014, NM(487), SITE(121458), t192015, uint32_t(2)); }); });
(void)({ const Value t192016 = P15_81386; ({ const Value t192017[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_81384, NM(532), SITE(121459)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t192016, NM(39), SITE(121460), t192017, uint32_t(5)); }); });
for (Walk t192018(listed({Value((-3.2)), Value(2.6)})); t192018.next();) { Value a2_81388 = t192018.now();
(void)({ const Value t192019 = P15_81386; ({ const Value t192020[] = {a2_81388, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192019, NM(349), SITE(121461), t192020, uint32_t(4)); }); });
}
if (!truthy(({ const Value t192021[] = {K2_81383}; call(G.out5_3025, undefined, t192021, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t192022[] = {K2_81383, q2_81384, Value((-6.0)), made(SHAPE(124), {TX(1080), Value(1.0)})}; call(G.one7_3028, undefined, t192022, uint32_t(4)); });
(void)({ const Value t192023[] = {K2_81383, q2_81384, Value(1.6), made(SHAPE(1949), {TX(1080), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one7_3028, undefined, t192023, uint32_t(5)); });
(void)({ const Value t192024[] = {K2_81383, q2_81384, Value(6.6), made(SHAPE(1963), {Value((-1.0)), TX(1078), TX(11993)}), Value(2.0)}; call(G.one7_3028, undefined, t192024, uint32_t(5)); });
return undefined;
}
// balloons 95615
Value w13355(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81517 = c[0]; Value q2_81518 = c[1]; Value T6_81519 = c[2]; 
Value h0_81520 = get(K2_81517, NM(633), SITE(121664)); double calm2_81521 = ({ double t192331 = ({ Value t192327 = ({ const Value t192325[] = {h0_81520, Value(5.0), Value(5.6)}; call(G.ease_267, undefined, t192325, uint32_t(3)); }); (num(t192327) * (1.0 - num(({ const Value t192326[] = {h0_81520, Value(10.0), Value(11.0)}; call(G.ease_267, undefined, t192326, uint32_t(3)); })))); }); (t192331 + ({ Value t192330 = ({ const Value t192328[] = {h0_81520, Value(16.4), Value(17.2)}; call(G.ease_267, undefined, t192328, uint32_t(3)); }); (num(t192330) * (1.0 - num(({ const Value t192329[] = {h0_81520, Value(20.0), Value(20.8)}; call(G.ease_267, undefined, t192329, uint32_t(3)); })))); })); });
if ((calm2_81521 < 0.03)) {
return undefined;
}
(void)({ const Value t192332 = get(K2_81517, NM(186), SITE(121665)); const Value t192334 = get(t192332, NM(30), SITE(121666)); const double t192335 = (num(t192334) * calm2_81521); set(t192332, NM(30), Value(t192335), SITE(121667)); t192335; });
Value P15_81522 = f419(K2_81517, T6_81519, undefined); Value t_81523 = get(K2_81517, NM(507), SITE(121668));
{ Box* e_81524 = box(Value(0.0));
for (bool t192336 = false;; t192336 = true) { if (t192336) { e_81524 = box(e_81524->v); (e_81524->v = Value((num(e_81524->v) + 1.0)));
 } if (!less(e_81524->v, Value(6.0), 0)) break;
{
double a2_81526 = ({ double t192338 = ((-110.0) + (220.0 * num(f13356(1.0, q2_81518, e_81524)))); (t192338 + (9.0 * std::sin(num(({ double t192337 = (num(t_81523) * 0.03); add(Value(t192337), e_81524->v); }))))); }); double b_81527 = ({ double t192340 = (22.0 + (70.0 * num(f13356(2.0, q2_81518, e_81524)))); (t192340 + (3.0 * std::sin(({ double t192339 = (num(t_81523) * 0.08); (t192339 + (num(e_81524->v) * 2.0)); })))); }); double r4_81528 = (7.6 + (2.0 * num(f13356(3.0, q2_81518, e_81524)))); Value c1_81529 = ({ Value t192341 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t192341, e_81524->v); }); Value c2_81530 = ({ Value t192342 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t192342, Jmod(num(e_81524->v), 3.0)); });
Value L5_81531 = Value(array());
{ double k_81534 = 0.0;
for (; (k_81534 <= 14.0); (k_81534 = (k_81534 + 1.0))) {
{
double u_81535 = ((-0.62) + (((M_PI + 1.24) * k_81534) / 14.0));
(void)({ const Value t192344 = L5_81531; ({ const Value t192345[] = {listed({Value((a2_81526 + (r4_81528 * std::cos(u_81535)))), Value((b_81527 + ((r4_81528 * 1.04) * std::sin(u_81535))))})}; invoke(t192344, NM(2), SITE(121669), t192345, uint32_t(1)); }); });
}
} }
(void)({ const Value t192346 = L5_81531; ({ const Value t192347[] = {listed({Value((a2_81526 - (r4_81528 * 0.16))), Value((b_81527 - (r4_81528 * 1.28)))}), listed({Value((a2_81526 + (r4_81528 * 0.16))), Value((b_81527 - (r4_81528 * 1.28)))})}; invoke(t192346, NM(2), SITE(121670), t192347, uint32_t(2)); }); });
(void)({ const Value t192348 = P15_81522; ({ const Value t192349[] = {L5_81531, c1_81529}; invoke(t192348, NM(487), SITE(121671), t192349, uint32_t(2)); }); });
(void)({ const Value t192350 = P15_81522; ({ const Value t192351[] = {listed({listed({Value((a2_81526 - (r4_81528 * 0.36))), Value((b_81527 + (r4_81528 * 0.96)))}), listed({Value((a2_81526 + (r4_81528 * 0.36))), Value((b_81527 + (r4_81528 * 0.96)))}), listed({Value((a2_81526 + (r4_81528 * 0.44))), Value(b_81527)}), listed({Value((a2_81526 + (r4_81528 * 0.08))), Value((b_81527 - (r4_81528 * 1.26)))}), listed({Value((a2_81526 - (r4_81528 * 0.08))), Value((b_81527 - (r4_81528 * 1.26)))}), listed({Value((a2_81526 - (r4_81528 * 0.44))), Value(b_81527)})}), c2_81530, Value(false)}; invoke(t192350, NM(487), SITE(121672), t192351, uint32_t(3)); }); });
(void)({ const Value t192352 = P15_81522; ({ const Value t192353[] = {listed({listed({Value((a2_81526 + (r4_81528 * 0.4))), Value((b_81527 + (r4_81528 * 0.9)))}), listed({Value((a2_81526 + r4_81528)), Value(b_81527)}), listed({Value((a2_81526 + (r4_81528 * 0.7))), Value((b_81527 - (r4_81528 * 0.6)))}), listed({Value((a2_81526 + (r4_81528 * 0.16))), Value((b_81527 - (r4_81528 * 1.28)))}), listed({Value((a2_81526 + (r4_81528 * 0.7))), Value(b_81527)})}), Value(0.16)}; invoke(t192352, NM(215), SITE(121673), t192353, uint32_t(2)); }); });
(void)({ const Value t192354 = P15_81522; ({ const Value t192355[] = {listed({listed({listed({Value((a2_81526 - 0.8)), Value((b_81527 - (r4_81528 * 1.26)))}), listed({Value((a2_81526 - 0.6)), Value((b_81527 - (r4_81528 * 1.7)))})}), listed({listed({Value((a2_81526 + 0.8)), Value((b_81527 - (r4_81528 * 1.26)))}), listed({Value((a2_81526 + 0.6)), Value((b_81527 - (r4_81528 * 1.7)))})})}), get(P15_81522, NM(190), SITE(121674)), Value(0.7)}; invoke(t192354, NM(210), SITE(121675), t192355, uint32_t(3)); }); });
(void)({ const Value t192356 = P15_81522; ({ const Value t192357[] = {Value((a2_81526 - 0.8)), Value(((b_81527 - (r4_81528 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t192356, NM(488), SITE(121676), t192357, uint32_t(5)); }); });
double on14_81532 = (Jmax(0.0, (std::sin(({ double t192358 = (num(t_81523) * 0.5); (t192358 + (num(e_81524->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on14_81532 > 0.02)) {
(void)({ const Value t192359 = P15_81522; ({ const Value t192360[] = {Value(a2_81526), Value((b_81527 - (r4_81528 * 1.1))), Value((r4_81528 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on14_81532) * (0.4 + (0.6 * num(get(get(K2_81517, NM(207), SITE(121677)), NM(65), SITE(121678)))))))}; invoke(t192359, NM(498), SITE(121679), t192360, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 99547
Value w13788(const Call& c) { (void)c;     Value a2_83796 = c[0]; 
return listed({listed({a2_83796, Value(0.0)}), listed({a2_83796, Value(4.4)})});
}
// mosque 99553
Value w13789(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83799 = c[0]; Value i_83800 = c[1]; Value T6_83801 = c[2]; 
if (!truthy(({ const Value t197955[] = {K2_83799, i_83800, Value((-16.0)), Value(16.0)}; call(G.wide2_3142, undefined, t197955, uint32_t(4)); }))) {
return undefined;
}
Value P15_83802 = ({ const Value t197956[] = {K2_83799, i_83800, T6_83801}; call(G.at9_3141, undefined, t197956, uint32_t(3)); }); Value w_83803 = ({ const Value t197957 = T6_83801; ({ const Value t197958[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t197957, NM(484), SITE(125120), t197958, uint32_t(1)); }); }); Value g_83804 = ({ const Value t197959 = T6_83801; ({ const Value t197960[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t197959, NM(484), SITE(125121), t197960, uint32_t(1)); }); }); Value lit8_83805 = ({ const Value t197961 = get(K2_83799, NM(207), SITE(125122)); ({ const Value t197962[] = {({ const Value t197963[] = {get(i_83800, NM(516), SITE(125123)), Value(772.0)}; call(G.hash_268, undefined, t197963, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t197961, NM(220), SITE(125124), t197962, uint32_t(4)); }); });
(void)({ const Value t197964 = P15_83802; ({ const Value t197965[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_83803}; invoke(t197964, NM(488), SITE(125125), t197965, uint32_t(5)); }); });
(void)({ const Value t197966 = P15_83802; ({ const Value t197967[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_83804}; invoke(t197966, NM(488), SITE(125126), t197967, uint32_t(5)); }); });
{ double e_83807 = 0.0;
for (; (e_83807 < 5.0); (e_83807 = (e_83807 + 1.0))) {
{
double x_83808 = ((-8.0) + (e_83807 * 2.6));
(void)({ const Value t197969 = P15_83802; ({ const Value t197970[] = {listed({listed({Value(x_83808), Value(0.0)}), listed({Value(x_83808), Value(2.4)}), listed({Value((x_83808 + 0.7)), Value(3.4)}), listed({Value((x_83808 + 1.4)), Value(2.4)}), listed({Value((x_83808 + 1.4)), Value(0.0)})}), ({ const Value t197971 = T6_83801; ({ const Value t197972[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t197971, NM(484), SITE(125127), t197972, uint32_t(1)); }); })}; invoke(t197969, NM(487), SITE(125128), t197970, uint32_t(2)); }); });
if (less(lit8_83805, Value(0.02), 1)) {
(void)({ const Value t197973 = P15_83802; ({ const Value t197974[] = {listed({listed({Value(x_83808), Value(0.0)}), listed({Value(x_83808), Value(2.4)}), listed({Value((x_83808 + 0.7)), Value(3.4)}), listed({Value((x_83808 + 1.4)), Value(2.4)}), listed({Value((x_83808 + 1.4)), Value(0.0)})}), ({ const Value t197975 = K2_83799; ({ const Value t197976[] = {G.WARM13_3110, Value((0.7 * num(lit8_83805)))}; invoke(t197975, NM(479), SITE(125129), t197976, uint32_t(2)); }); }), Value(false)}; invoke(t197973, NM(487), SITE(125130), t197974, uint32_t(3)); }); });
}
}
} }

(void)f13790((-2.0), 5.4, 2.9, P15_83802, g_83804);
(void)({ const Value t197977 = P15_83802; ({ const Value t197978[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_83803}; invoke(t197977, NM(488), SITE(125131), t197978, uint32_t(5)); }); });
(void)({ const Value t197979 = P15_83802; ({ const Value t197980[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_83804}; invoke(t197979, NM(488), SITE(125132), t197980, uint32_t(5)); }); });
(void)({ const Value t197981 = P15_83802; ({ const Value t197982[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_83804}; invoke(t197981, NM(488), SITE(125133), t197982, uint32_t(5)); }); });
(void)f13790(7.1, 13.4, 1.1, P15_83802, g_83804);
if (less(lit8_83805, Value(0.2), 1)) {
(void)({ const Value t197983 = P15_83802; ({ const Value t197984[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t197985 = K2_83799; ({ const Value t197986[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit8_83805}; invoke(t197985, NM(479), SITE(125134), t197986, uint32_t(2)); }); })}; invoke(t197983, NM(349), SITE(125135), t197984, uint32_t(4)); }); });
}
{ double j_83815 = 0.0;
for (; (j_83815 < 4.0); (j_83815 = (j_83815 + 1.0))) {
(void)({ const Value t197988 = K2_83799; ({ const Value t197989[] = {Value(({ double t197990 = (num(get(i_83800, NM(103), SITE(125136))) - 11.0); (t197990 - (j_83815 * 1.4)); })), Value((num(get(i_83800, NM(522), SITE(125137))) - 1.0)), ({ Obj* t197991 = object(5); copyInto(t197991, ({ const Value t197992 = K2_83799; ({ const Value t197993[] = {Value(Jmod(num(({ Value t197994 = get(i_83800, NM(516), SITE(125138)); add(t197994, Value(j_83815)); })), 47.0))}; invoke(t197992, NM(578), SITE(125139), t197993, uint32_t(1)); }); })); t197991->put(NM(588), TX(820)); t197991->put(NM(258), TX(820)); t197991->put(NM(297), Value(1.0)); t197991->put(NM(597), TX(802)); Value{t197991}; })}; invoke(t197988, NM(579), SITE(125140), t197989, uint32_t(3)); }); });
} }
(void)({ Value t197995 = add(get(i_83800, NM(103), SITE(125141)), Value(12.0)); Value t197996 = get(i_83800, NM(522), SITE(125142)); Value t197997 = get(i_83800, NM(516), SITE(125143)); f3003(K2_83799, TX(13092), t197995, t197996, Value(9.0), t197997, get(T6_83801, NM(484), SITE(125144)), undefined, undefined); });
return undefined;
}
// function 100599
Value w13889(const Call& c) { (void)c;   const Value P15_84193 = c.fn->held_()[0]; const Value mat5_84194 = c.fn->held_()[1];   
{ double e_84203 = 0.0;
for (; (e_84203 < 3.0); (e_84203 = (e_84203 + 1.0))) {
(void)({ const Value t199159 = P15_84193; ({ const Value t199160[] = {listed({listed({Value((2.1 + (e_84203 * 0.06))), Value((0.2 * e_84203))}), listed({Value((1.9 + (e_84203 * 0.06))), Value(((0.2 * e_84203) + 0.24))}), listed({Value((2.7 + (e_84203 * 0.06))), Value(((0.2 * e_84203) + 0.24))}), listed({Value((2.5 + (e_84203 * 0.06))), Value((0.2 * e_84203))})}), ({ const Value t199161[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_84194, undefined, t199161, uint32_t(1)); })}; invoke(t199159, NM(487), SITE(125855), t199160, uint32_t(2)); }); });
} }
return undefined;
}
// function 101153
Value w13961(const Call& c) { (void)c;   const Value leafy_84531 = c.fn->held_()[0]; const double x_84547 = num(c.fn->held_()[1]); const double l_84549 = num(c.fn->held_()[2]); Box* y_84552 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value d_84553 = c[0]; 
return ({ const Value t199878 = leafy_84531; ({ const Value t199879[] = {Value(function(w13962, "", 1, {Value(x_84547), Value(l_84549), Value(reinterpret_cast<uint64_t>(y_84552), 0), d_84553}, 2))}; invoke(t199878, NM(73), SITE(126215), t199879, uint32_t(1)); }); });
}
// mirrorOf 102011
Value w14011(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84727 = c[0]; Value x_84728 = c[1]; Value y_84729 = c[2]; Value w_84730 = c[3]; Value h4_84731 = c[4]; Value t200201 = c[5]; if (t200201.undef()) t200201 = Value(0.3); Value a2_84732 = t200201; 
const Value t200202 = K2_84727; needObject(t200202); Value c2_84733 = get(t200202, NM(186), SITE(126373)); double r4_84734 = (num(w_84730) / 2.0);
(void)(h4_84731 = Value(Jmax(1.0, num(h4_84731))));
(void)({ const Value t200207 = ({ const Value t200203 = K2_84727; ({ const Value t200204[] = {({ const Value t200205 = K2_84727; ({ const Value t200206[] = {get(get(K2_84727, NM(207), SITE(126374)), NM(104), SITE(126375)), G.BLACK12_3190, Value(0.2)}; invoke(t200205, NM(480), SITE(126376), t200206, uint32_t(3)); }); }), a2_84732}; invoke(t200203, NM(479), SITE(126377), t200204, uint32_t(2)); }); }); set(c2_84733, NM(27), t200207, SITE(126378)); t200207; });
(void)({ const Value t200208 = c2_84733; invoke(t200208, NM(119), SITE(126379), nullptr, uint32_t(0)); });
(void)({ const Value t200209 = c2_84733; ({ const Value t200210[] = {Value((num(x_84728) - r4_84734)), y_84729}; invoke(t200209, NM(326), SITE(126380), t200210, uint32_t(2)); }); });
(void)({ const Value t200211 = c2_84733; ({ const Value t200212[] = {Value((num(x_84728) - (r4_84734 * 0.94))), add(y_84729, Value((num(h4_84731) * 0.9))), Value((num(x_84728) - (r4_84734 * 0.62))), add(y_84729, h4_84731)}; invoke(t200211, NM(327), SITE(126381), t200212, uint32_t(4)); }); });
(void)({ const Value t200213 = c2_84733; ({ const Value t200214[] = {add(x_84728, Value((r4_84734 * 0.62))), add(y_84729, h4_84731)}; invoke(t200213, NM(276), SITE(126382), t200214, uint32_t(2)); }); });
(void)({ const Value t200215 = c2_84733; ({ const Value t200216[] = {add(x_84728, Value((r4_84734 * 0.94))), add(y_84729, Value((num(h4_84731) * 0.9))), add(x_84728, Value(r4_84734)), y_84729}; invoke(t200215, NM(327), SITE(126383), t200216, uint32_t(4)); }); });
(void)({ const Value t200217 = c2_84733; invoke(t200217, NM(277), SITE(126384), nullptr, uint32_t(0)); });
(void)({ const Value t200218 = c2_84733; invoke(t200218, NM(204), SITE(126385), nullptr, uint32_t(0)); });
return undefined;
}
// function 102657
Value w14056(const Call& c) { (void)c;   const double a2_85211 = num(c.fn->held_()[0]); const double h4_85212 = num(c.fn->held_()[1]);  Value __85214 = c[0]; Value e_85215 = c[1]; 
return listed({listed({Value((a2_85211 - 12.0)), Value(((h4_85212 * num(e_85215)) / 7.0))}), listed({Value((a2_85211 + 12.0)), Value(((h4_85212 * num(e_85215)) / 7.0))})});
}
// tarp2 102726
Value w14060(const Call& c) { (void)c;     Value K2_85254 = c[0]; Value P15_85255 = c[1]; Value a2_85256 = c[2]; Value w_85257 = c[3]; Value h4_85258 = c[4]; Value col_85259 = c[5]; Value t201883 = c[6]; if (t201883.undef()) t201883 = Value(0.25); Value sag_85260 = t201883; 
(void)({ const Value t201884 = P15_85255; ({ const Value t201885[] = {listed({listed({a2_85256, h4_85258}), listed({add(a2_85256, Value((num(w_85257) / 2.0))), Value((num(h4_85258) - num(sag_85260))), add(a2_85256, w_85257), add(h4_85258, Value(0.15))}), listed({add(a2_85256, Value((num(w_85257) * 0.96))), add(h4_85258, Value(0.32))}), listed({add(a2_85256, Value((num(w_85257) / 2.0))), add(h4_85258, Value(0.06)), add(a2_85256, Value((num(w_85257) * 0.04))), add(h4_85258, Value(0.18))})}), col_85259}; invoke(t201884, NM(722), SITE(127451), t201885, uint32_t(2)); }); });
return undefined;
}
// planters 102956
Value w14081(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85438 = c[0]; Value q2_85439 = c[1]; Value T6_85440 = c[2]; 
Value k_85441 = element(f3096(({ const Value t202400[] = {K2_85438}; call(G.dayOf_3196, undefined, t202400, uint32_t(1)); }), undefined), 0.0); bool gold2_85442 = (equal(k_85441, TX(2182)) || equal(k_85441, TX(2183))); double n3_85443 = (4.0 + double(i32((num(({ const Value t202401 = T6_85440; ({ const Value t202402[] = {Value(1.0)}; invoke(t202401, NM(61), SITE(127806), t202402, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_85444 = 0.0;
for (; (j_85444 < n3_85443); (j_85444 = (j_85444 + 1.0))) {
{
Value X_85445 = ({ Value t202407 = ({ Value t202404 = get(q2_85439, NM(103), SITE(127807)); add(t202404, Value(((j_85444 - (n3_85443 / 2.0)) * 2.4))); }); add(t202407, Value((0.5 * num(({ const Value t202405 = T6_85440; ({ const Value t202406[] = {Value((3.0 + j_85444))}; invoke(t202405, NM(61), SITE(127808), t202406, uint32_t(1)); }); }))))); }); bool up6_85446 = (std::sin(({ double t202408 = (num(get(K2_85438, NM(507), SITE(127809))) * 0.21); (t202408 + (j_85444 * 1.9)); })) > 0.82);
(void)({ const Value t202409[] = {K2_85438, X_85445, ({ Value t202410 = get(q2_85439, NM(522), SITE(127810)); add(t202410, Value(double(i32(j_85444) & i32(1.0)))); }), Value(({ double t202411 = (num(get(q2_85439, NM(532), SITE(127811))) * 3.0); (t202411 + j_85444); })), made(SHAPE(1956), {(up6_85446 ? TX(509) : TX(1080)), Value((truthy(Jmod(j_85444, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_3251, undefined, t202409, uint32_t(5)); });
const Value t202413 = listOf(({ const Value t202412[] = {K2_85438, add(X_85445, Value(0.9)), get(q2_85439, NM(522), SITE(127812))}; call(G.foot4_3249, undefined, t202412, uint32_t(3)); })); Value x_85447 = element(t202413, 0.0); Value y_85448 = element(t202413, 1.0); Value m3_85449 = element(t202413, 2.0); Value P15_85450 = ({ const Value t202414[] = {K2_85438, x_85447, y_85448, m3_85449, get(T6_85440, NM(190), SITE(127813))}; call(G.pen5_3198, undefined, t202414, uint32_t(5)); });
if ((less(m3_85449, Value(3.0), 1) && (Jmod(j_85444, 2.0) == 0.0))) {
(void)({ const Value t202415 = P15_85450; ({ const Value t202416[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t202417 = T6_85440; ({ const Value t202418[] = {(gold2_85442 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t202417, NM(204), SITE(127814), t202418, uint32_t(1)); }); })}; invoke(t202415, NM(487), SITE(127815), t202416, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 104419
Value w14150(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_85896 = c.fn->held_()[0]; const Value K2_85892 = c.fn->held_()[1]; const Value T6_85894 = c.fn->held_()[2];  const Value t203704 = listOf(c[0]); Value a2_85925 = element(t203704, 0.0); Value b_85926 = element(t203704, 1.0); Value e_85927 = c[1]; 
return ({ const Value t203710 = e_85927; !truthy(t203710) ? t203710 : ({ const Value t203705 = P15_85896; ({ const Value t203706[] = {listed({listed({Value((num(a2_85925) - 0.3)), b_85926}), listed({add(a2_85925, Value(0.3)), b_85926}), listed({add(a2_85925, Value((0.04 * std::sin(num(add(Value((num(get(K2_85892, NM(507), SITE(128700))) * 3.0)), e_85927)))))), Value((num(b_85926) - 0.6))})}), ({ const Value t203707 = T6_85894; ({ const Value t203708[] = {({ Value t203709 = G.FRUIT3_3260; element(t203709, Jmod(num(e_85927), 5.0)); })}; invoke(t203707, NM(484), SITE(128701), t203708, uint32_t(1)); }); }), Value(false)}; invoke(t203705, NM(487), SITE(128702), t203706, uint32_t(3)); }); }); });
}
// ridge4 105441
Value w14246(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86665 = c[0]; Value k_86666 = c[1]; Value x_86667 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t205905[] = {sd_86665, k_86666, x_86667}; call(G.noise_269, undefined, t205905, uint32_t(3)); })))));
}
// cape 105442
Value w14247(const Call& c) { Globals& G = *now_; (void)c;     Value X_86668 = c[0]; Value z_86669 = c[1]; Value base11_86670 = c[2]; Value k_86671 = c[3]; Value sd_86672 = c[4]; Value w_86673 = c[5]; Value land3_86674 = c[6]; 
Value n3_86675 = ({ const Value t205906[] = {sd_86672, k_86671, X_86668, z_86669}; call(G.roll2_3321, undefined, t205906, uint32_t(4)); }); double off3_86676 = Jmax(0.0, (num(z_86669) - 45.0)); Value side8_86677 = ({ const Value t205907[] = {sd_86672, Value(616.0), Value((num(X_86668) / 5200.0))}; call(G.noise_269, undefined, t205907, uint32_t(3)); }); Value low9_86678 = ({ Value t205909 = add(base11_86670, Value(((num(({ const Value t205908[] = {Value(off3_86676), Value(10.0), Value(220.0)}; call(G.ease_267, undefined, t205908, uint32_t(3)); })) * 3.0) * num(n3_86675)))); add(t205909, Value(((Jmin(off3_86676, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_86675)))))); });
if (less(z_86669, Value(2400.0), 0)) {
return low9_86678;
}
Value a2_86679 = ({ const Value t205910[] = {sd_86672, k_86671, Value((num(X_86668) / ((num(z_86669) * 0.2) + 700.0)))}; call(G.ridge4_3322, undefined, t205910, uint32_t(3)); }); Value b_86680 = ({ const Value t205911[] = {sd_86672, add(k_86671, Value(40.0)), Value((num(X_86668) / ((num(z_86669) * 0.06) + 190.0)))}; call(G.ridge4_3322, undefined, t205911, uint32_t(3)); }); double high4_86681 = (less(z_86669, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side8_86677))));
double top3_86682 = high4_86681; double most2_86683 = 9999.0;
if (less(z_86669, Value(20000.0), 0)) {
{
for (Walk t205912(({ const Value t205913 = get(land3_86674, NM(561), SITE(130039)); ({ const Value t205914[] = {Value((num(X_86668) - 6000.0)), add(X_86668, Value(6000.0))}; invoke(t205913, NM(100), SITE(130040), t205914, uint32_t(2)); }); })); t205912.next();) { Value q2_86684 = t205912.now();
if (equal(get(q2_86684, NM(83), SITE(130041)), TX(2275))) {
{
double a3_86685 = ({ double t205915 = std::fabs((num(X_86668) - num(get(q2_86684, NM(103), SITE(130042))))); (t205915 / num(get(q2_86684, NM(295), SITE(130043)))); });
if (less(z_86669, get(q2_86684, NM(58), SITE(130044)), 0)) {
(void)(most2_86683 = ({ double t205920 = most2_86683; Jmin(t205920, num(({ Value t205919 = ({ Value t205917 = ({ Value t205916 = add(get(q2_86684, NM(207), SITE(130045)), Value(0.6)); add(t205916, Value(((num(get(q2_86684, NM(58), SITE(130046))) - num(z_86669)) * 0.07))); }); add(t205917, Value(((Jmax(0.0, (a3_86685 - 1.0)) * num(get(q2_86684, NM(295), SITE(130047)))) * 0.22))); }); add(t205919, Value((1800.0 * num(({ const Value t205918[] = {Value(a3_86685), Value(1.6), Value(3.2)}; call(G.ease_267, undefined, t205918, uint32_t(3)); }))))); }))); }));
} else {
(void)(top3_86682 = ({ double t205922 = top3_86682; (t205922 * num(({ const Value t205921[] = {Value(a3_86685), Value(0.85), Value(1.55)}; call(G.ease_267, undefined, t205921, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t205927 = most2_86683; Jmin(t205927, num(add(low9_86678, Value(({ double t205926 = ({ double t205924 = top3_86682; (t205924 * num(({ const Value t205923[] = {Value(std::log(num(z_86669))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_267, undefined, t205923, uint32_t(3)); }))); }); (t205926 * ({ double t205925 = (0.34 + (0.56 * Jpow(num(a2_86679), 1.6))); (t205925 + (((0.22 * num(b_86680)) * num(b_86680)) * num(a2_86679))); })); }))))); }));
}
// dryDay2 106883
Value w14367(const Call& c) { Globals& G = *now_; (void)c;     Value e_87485 = c[0]; 
return ({ const Value t208235 = ({ const Value t208234[] = {e_87485}; call(G.day11_3351, undefined, t208234, uint32_t(1)); }); !truthy(t208235) ? t208235 : Value(less(get(get(e_87485, NM(504), SITE(131413)), NM(542), SITE(131414)), Value(0.1), 0)); });
}
// harvest 106942
Value w14387(const Call& c) { Globals& G = *now_; (void)c;     Value e_87592 = c[0]; 
return ({ const Value t208353 = ({ const Value t208351[] = {e_87592}; call(G.dryDay2_3353, undefined, t208351, uint32_t(1)); }); !truthy(t208353) ? t208353 : Value((({ Value t208352 = get(e_87592, NM(560), SITE(131431)); equal(t208352, ({ 0.0; undefined; })); }) || (less(get(e_87592, NM(560), SITE(131432)), Value(22.0), 1) && less(get(e_87592, NM(560), SITE(131433)), Value(105.0), 0)))); });
}
// function 108670
Value w14500(const Call& c) { (void)c;     Value e_87901 = c[0]; 
return Value(less(get(e_87901, NM(65), SITE(131888)), Value(0.5), 0));
}
// eve2 108682
Value w14505(const Call& c) { (void)c;     Value e_87906 = c[0]; 
return Value(less(get(e_87906, NM(65), SITE(131895)), Value(0.3), 1));
}
// id 108742
Value w14524(const Call& c) { (void)c;      
return listed({listed({TX(13306), TX(13307), TX(13308)}), listed({TX(13309), TX(13310), TX(13311), TX(13312)})});
}
// species 109050
Value w14536(const Call& c) { (void)c;     Value r4_87995 = c[0]; 
return (less(r4_87995, Value(0.74), 0) ? listed({TX(12610), Value(7.0), Value(14.0)}) : (less(r4_87995, Value(0.86), 0) ? listed({TX(1494), Value(2.4), Value(4.0)}) : listed({TX(34), Value(5.0), Value(9.0)})));
}
// function 110483
Value w14628(const Call& c) { (void)c;     Value x_88493 = c[0]; 
return listed({listed({x_88493, Value(2.3)}), listed({add(x_88493, Value(0.3)), Value(3.4)}), listed({x_88493, Value(4.3)})});
}
// chickees 110562
Value w14634(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88537 = c[0]; Value i_88538 = c[1]; Value T6_88539 = c[2]; 
const Value t210697 = T6_88539; needObject(t210697); Value r4_88540 = get(t210697, NM(61), SITE(132745)); Value P15_88541 = ({ const Value t210698[] = {K2_88537, i_88538, T6_88539}; call(G.begin_3445, undefined, t210698, uint32_t(3)); }); Value straw3_88542 = ({ const Value t210699 = T6_88539; ({ const Value t210700[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t210699, NM(484), SITE(132746), t210700, uint32_t(1)); }); }); Value dk_88543 = ({ const Value t210701 = T6_88539; ({ const Value t210702[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t210701, NM(484), SITE(132747), t210702, uint32_t(1)); }); }); Value wood5_88544 = ({ const Value t210703 = T6_88539; ({ const Value t210704[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t210703, NM(484), SITE(132748), t210704, uint32_t(1)); }); });
for (Walk t210705(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t210705.next();) { const Value t210706 = listOf(t210705.now()); Value a2_88545 = element(t210706, 0.0); Value w_88546 = element(t210706, 1.0); Value h4_88547 = element(t210706, 2.0);
{
(void)({ const Value t210707 = P15_88541; ({ const Value t210708[] = {listed({listed({listed({Value((num(a2_88545) - (num(w_88546) * 0.4))), Value(0.0)}), listed({Value((num(a2_88545) - (num(w_88546) * 0.4))), Value(3.0)})}), listed({listed({add(a2_88545, Value((num(w_88546) * 0.4))), Value(0.0)}), listed({add(a2_88545, Value((num(w_88546) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_88545) - (num(w_88546) * 0.12))), Value(0.0)}), listed({Value((num(a2_88545) - (num(w_88546) * 0.12))), Value(3.0)})}), listed({listed({add(a2_88545, Value((num(w_88546) * 0.16))), Value(0.0)}), listed({add(a2_88545, Value((num(w_88546) * 0.16))), Value(3.0)})})}), wood5_88544, Value(Jmax(1.2, (0.2 * num(get(P15_88541, NM(302), SITE(132749))))))}; invoke(t210707, NM(210), SITE(132750), t210708, uint32_t(3)); }); });
(void)({ const Value t210709 = P15_88541; ({ const Value t210710[] = {Value((num(a2_88545) - (num(w_88546) * 0.42))), Value(0.7), Value((num(w_88546) * 0.84)), Value(0.2), wood5_88544}; invoke(t210709, NM(488), SITE(132751), t210710, uint32_t(5)); }); });
(void)({ const Value t210711 = P15_88541; ({ const Value t210712[] = {listed({listed({Value((num(a2_88545) - (num(w_88546) * 0.62))), Value((2.4 * num(h4_88547)))}), listed({Value((num(a2_88545) - (num(w_88546) * 0.3))), Value((4.6 * num(h4_88547)))}), listed({Value((num(a2_88545) - (num(w_88546) * 0.12))), Value((5.7 * num(h4_88547)))}), listed({add(a2_88545, Value((num(w_88546) * 0.12))), Value((5.7 * num(h4_88547)))}), listed({add(a2_88545, Value((num(w_88546) * 0.3))), Value((4.6 * num(h4_88547)))}), listed({add(a2_88545, Value((num(w_88546) * 0.62))), Value((2.4 * num(h4_88547)))})}), straw3_88542}; invoke(t210711, NM(487), SITE(132752), t210712, uint32_t(2)); }); });
if (less(get(P15_88541, NM(302), SITE(132753)), Value(2.0), 1)) {
(void)({ const Value t210713 = P15_88541; ({ const Value t210714[] = {({ const Value t210717 = ({ const Value t210715 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t210716[] = {Value(function(w14635, "", 1, {a2_88545, w_88546, h4_88547}, 2))}; invoke(t210715, NM(16), SITE(132754), t210716, uint32_t(1)); }); }); ({ const Value t210718[] = {({ const Value t210719 = global(NM(122), SITE(132755)); ({ const Value t210720[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14636, "", 2, {a2_88545, w_88546, h4_88547}, 2))}; invoke(t210719, NM(123), SITE(132756), t210720, uint32_t(2)); }); })}; invoke(t210717, NM(358), SITE(132757), t210718, uint32_t(1)); }); }), dk_88543, Value(0.7)}; invoke(t210713, NM(210), SITE(132758), t210714, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t210721[] = {Value(1.0)}; call(r4_88540, undefined, t210721, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t210722 = K2_88537; ({ const Value t210723[] = {Value((num(get(i_88538, NM(103), SITE(132759))) - 2.0)), Value((num(get(i_88538, NM(522), SITE(132760))) - 1.0)), ({ Obj* t210724 = object(2); copyInto(t210724, ({ const Value t210725 = K2_88537; ({ const Value t210726[] = {get(i_88538, NM(516), SITE(132761))}; invoke(t210725, NM(578), SITE(132762), t210726, uint32_t(1)); }); })); t210724->put(NM(361), TX(1324)); Value{t210724}; })}; invoke(t210722, NM(579), SITE(132763), t210723, uint32_t(3)); }); });
(void)({ const Value t210727 = K2_88537; ({ const Value t210728[] = {add(get(i_88538, NM(103), SITE(132764)), Value(5.0)), Value((num(get(i_88538, NM(522), SITE(132765))) - 1.0)), ({ Obj* t210729 = object(2); copyInto(t210729, ({ const Value t210730 = K2_88537; ({ const Value t210731[] = {add(get(i_88538, NM(516), SITE(132766)), Value(1.0))}; invoke(t210730, NM(578), SITE(132767), t210731, uint32_t(1)); }); })); t210729->put(NM(361), TX(1080)); Value{t210729}; })}; invoke(t210727, NM(579), SITE(132768), t210728, uint32_t(3)); }); });
}
}
{ double e_88551 = 0.0;
for (; (e_88551 < 3.0); (e_88551 = (e_88551 + 1.0))) {
{
Value u_88552 = ({ Value t210733 = get(K2_88537, NM(507), SITE(132769)); f379(t210733, 0.1, e_88551, Value(3.0), undefined); });
(void)({ Value t210741 = get(K2_88537, NM(186), SITE(132770)); Value t210742 = ({ const Value t210734 = P15_88541; ({ const Value t210735[] = {Value((4.6 + (num(u_88552) * 3.0)))}; invoke(t210734, NM(481), SITE(132771), t210735, uint32_t(1)); }); }); Value t210743 = ({ const Value t210736 = P15_88541; ({ const Value t210737[] = {Value((0.8 + (num(u_88552) * 5.0)))}; invoke(t210736, NM(485), SITE(132772), t210737, uint32_t(1)); }); }); double t210744 = ({ double t210738 = (0.25 + (0.8 * num(u_88552))); (t210738 * num(get(P15_88541, NM(302), SITE(132773)))); }); Value t210745 = ({ const Value t210739 = K2_88537; ({ const Value t210740[] = {get(get(K2_88537, NM(207), SITE(132774)), NM(506), SITE(132775)), G.WHITE17_3434, Value(0.25)}; invoke(t210739, NM(480), SITE(132776), t210740, uint32_t(3)); }); }); double t210746 = (0.4 * (1.0 - num(u_88552))); f417(t210741, t210742, t210743, t210744, t210745, Value(t210746), Value(e_88551)); });
}
} }
if (less(get(get(K2_88537, NM(207), SITE(132777)), NM(65), SITE(132778)), Value(0.02), 1)) {
(void)({ const Value t210747[] = {K2_88537, ({ const Value t210748 = P15_88541; ({ const Value t210749[] = {Value(4.6)}; invoke(t210748, NM(481), SITE(132779), t210749, uint32_t(1)); }); }), ({ const Value t210750 = P15_88541; ({ const Value t210751[] = {Value(0.4)}; invoke(t210750, NM(485), SITE(132780), t210751, uint32_t(1)); }); }), Value((4.6 * num(get(P15_88541, NM(302), SITE(132781))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K2_88537, NM(207), SITE(132782)), NM(65), SITE(132783)))))}; call(G.glow3_3199, undefined, t210747, uint32_t(6)); });
}
(void)({ const Value t210752[] = {K2_88537, P15_88541, Value(19.0), Value(6.0), wood5_88544, made(SHAPE(575), {Value(0.5)})}; call(G.boat2_3432, undefined, t210752, uint32_t(6)); });
return undefined;
}
// tarpon 111234
Value w14693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89012 = c[0]; Value q2_89013 = c[1]; Value T6_89014 = c[2]; 
double t_89015 = Jmod(num(({ double t212211 = (num(get(K2_89012, NM(507), SITE(133691))) * 0.16); add(Value(t212211), ({ const Value t212209 = T6_89014; ({ const Value t212210[] = {Value(1.0)}; invoke(t212209, NM(61), SITE(133692), t212210, uint32_t(1)); }); })); })), 1.0); double u_89016 = (t_89015 / 0.13);
if ((u_89016 > 1.0)) {
return undefined;
}
Value z_89017 = get(q2_89013, NM(522), SITE(133693)); double m3_89018 = ({ Value t212212 = get(K2_89012, NM(116), SITE(133694)); (num(t212212) / num(add(z_89017, get(K2_89012, NM(517), SITE(133695))))); }); const Value t212213 = K2_89012; needObject(t212213); Value c2_89019 = get(t212213, NM(186), SITE(133696)); Value x_89020 = ({ const Value t212214 = K2_89012; ({ const Value t212215[] = {add(get(q2_89013, NM(103), SITE(133697)), Value((u_89016 * 2.0))), z_89017}; invoke(t212214, NM(523), SITE(133698), t212215, uint32_t(2)); }); }); Value y_89021 = ({ const Value t212216 = K2_89012; ({ const Value t212217[] = {Value(0.0), z_89017}; invoke(t212216, NM(524), SITE(133699), t212217, uint32_t(2)); }); });
(void)({ const Value t212218 = c2_89019; invoke(t212218, NM(35), SITE(133700), nullptr, uint32_t(0)); });
(void)({ const Value t212219 = c2_89019; invoke(t212219, NM(119), SITE(133701), nullptr, uint32_t(0)); });
(void)({ const Value t212220 = c2_89019; ({ const Value t212221[] = {Value((num(x_89020) - 60.0)), Value((num(y_89021) - 90.0)), Value(120.0), Value(90.0)}; invoke(t212220, NM(120), SITE(133702), t212221, uint32_t(4)); }); });
(void)({ const Value t212222 = c2_89019; invoke(t212222, NM(121), SITE(133703), nullptr, uint32_t(0)); });
(void)({ const Value t212223 = c2_89019; ({ const Value t212224[] = {x_89020, Value((num(y_89021) - (((std::sin((M_PI * u_89016)) * 1.7) - 0.3) * m3_89018)))}; invoke(t212223, NM(187), SITE(133704), t212224, uint32_t(2)); }); });
(void)({ const Value t212225 = c2_89019; ({ const Value t212226[] = {Value(((-1.1) * std::cos((M_PI * u_89016))))}; invoke(t212225, NM(279), SITE(133705), t212226, uint32_t(1)); }); });
Value P15_89022 = ({ const Value t212227[] = {K2_89012, Value(0.0), Value(0.0), Value(m3_89018), get(T6_89014, NM(190), SITE(133706))}; call(G.pen5_3198, undefined, t212227, uint32_t(5)); });
(void)({ const Value t212228 = P15_89022; ({ const Value t212229[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t212230 = T6_89014; ({ const Value t212231[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t212230, NM(204), SITE(133707), t212231, uint32_t(1)); }); })}; invoke(t212228, NM(722), SITE(133708), t212229, uint32_t(2)); }); });
(void)({ const Value t212232 = c2_89019; invoke(t212232, NM(40), SITE(133709), nullptr, uint32_t(0)); });
(void)({ Value t212236 = get(K2_89012, NM(186), SITE(133713)); ({ const Value t212235 = ({ const Value t212233 = K2_89012; ({ const Value t212234[] = {G.WHITE17_3434, Value((0.5 * num(get(get(K2_89012, NM(207), SITE(133710)), NM(502), SITE(133711)))))}; invoke(t212233, NM(479), SITE(133712), t212234, uint32_t(2)); }); }); set(t212236, NM(27), t212235, SITE(133714)); t212235; }); });
(void)({ const Value t212237 = get(K2_89012, NM(186), SITE(133715)); ({ const Value t212238[] = {Value((num(x_89020) - m3_89018)), Value((num(y_89021) - 1.0)), Value((2.0 * m3_89018)), Value(1.4)}; invoke(t212237, NM(46), SITE(133716), t212238, uint32_t(4)); }); });
return undefined;
}
// man4 111279
Value f14698(double a2_89050, double b_89051, Value col_89052, Value P15_89047, Value f3_89048, double m3_89046) { 
(void)({ const Value t212323 = P15_89047; ({ const Value t212324[] = {listed({listed({listed({Value(a2_89050), Value(b_89051)}), listed({Value(a2_89050), Value((b_89051 + 0.8))})})}), ({ const Value t212325[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_89048, undefined, t212325, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_89046)))}; invoke(t212323, NM(210), SITE(133773), t212324, uint32_t(3)); }); });
(void)({ const Value t212326 = P15_89047; ({ const Value t212327[] = {listed({listed({listed({Value(a2_89050), Value((b_89051 + 0.8))}), listed({Value((a2_89050 + 0.05)), Value((b_89051 + 1.4))})})}), ({ const Value t212328[] = {col_89052}; call(f3_89048, undefined, t212328, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_89046)))}; invoke(t212326, NM(210), SITE(133774), t212327, uint32_t(3)); }); });
(void)({ const Value t212329 = P15_89047; ({ const Value t212330[] = {Value((a2_89050 + 0.06)), Value((b_89051 + 1.62)), Value(0.15), ({ const Value t212331[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_89048, undefined, t212331, uint32_t(1)); }), Value(false)}; invoke(t212329, NM(349), SITE(133775), t212330, uint32_t(5)); }); });
(void)({ const Value t212332 = P15_89047; ({ const Value t212333[] = {Value((a2_89050 - 0.16)), Value((b_89051 + 1.7)), Value(0.5), Value(0.08), ({ const Value t212334[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_89048, undefined, t212334, uint32_t(1)); }), Value(false)}; invoke(t212332, NM(488), SITE(133776), t212333, uint32_t(6)); }); });
return undefined;
}
// function 111458
Value w14723(const Call& c) { (void)c;     Value y_89199 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_89199) * 0.294))), y_89199}), listed({Value((num(y_89199) * 0.294)), y_89199})});
}
// PT3 111938
Value w14749(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89331 = c[0]; Value i_89332 = c[1]; Value T6_89333 = c[2]; Value t213205 = c[3]; if (t213205.undef()) t213205 = Value(1.0); Value dir_89334 = t213205; 
(void)({ const double t213206 = 0.9; set(get(K2_89331, NM(186), SITE(134380)), NM(290), Value(t213206), SITE(134381)); t213206; });
return ({ const Value t213207[] = {K2_89331, get(T6_89333, NM(481), SITE(134382)), add(({ const Value t213208 = K2_89331; ({ const Value t213209[] = {({ const Value t213210 = get(K2_89331, NM(515), SITE(134383)); ({ const Value t213211[] = {get(i_89332, NM(103), SITE(134384))}; invoke(t213210, NM(42), SITE(134385), t213211, uint32_t(1)); }); }), get(i_89332, NM(522), SITE(134386))}; invoke(t213208, NM(524), SITE(134387), t213209, uint32_t(2)); }); }), Value(2.0)), get(T6_89333, NM(302), SITE(134388)), get(T6_89333, NM(49), SITE(134389)), dir_89334}; call(G.pen5_3198, undefined, t213207, uint32_t(6)); });
}
// ring7 113615
Value f14877(double k_90219, double R6_90208, double H7_90209) { 
return listed({({ const Value t215902 = global(NM(122), SITE(135789)); ({ const Value t215903[] = {made(SHAPE(6), {Value(49.0)}), Value(function(w14878, "", 2, {Value(k_90219), Value(R6_90208), Value(H7_90209)}, 2))}; invoke(t215902, NM(123), SITE(135790), t215903, uint32_t(2)); }); })});
}
// S02 113736
Value w14889(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90291 = c[0]; Value T6_90292 = c[1]; Value t216176 = c[2]; if (t216176.undef()) t216176 = Value(1.0); Value dir_90293 = t216176; 
(void)({ const double t216177 = 0.9; set(get(K2_90291, NM(186), SITE(135936)), NM(290), Value(t216177), SITE(135937)); t216177; });
return ({ const Value t216178[] = {K2_90291, get(T6_90292, NM(7), SITE(135938)), get(T6_90292, NM(8), SITE(135939)), get(T6_90292, NM(302), SITE(135940)), get(T6_90292, NM(190), SITE(135941)), dir_90293}; call(G.pen5_3198, undefined, t216178, uint32_t(6)); });
}
// back3 114224
Value w14939(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90591 = c[0]; Value z_90592 = c[1]; 
if (!equal(z_90592, Value(95.0))) {
return undefined;
}
(void)({ const Value t216947[] = {K2_90591, Value(88.0), Value(36.0), Value(function(w14940, "", 3, {K2_90591}, 2))}; call(G.each3_3570, undefined, t216947, uint32_t(4)); });
return undefined;
}
// underAt 115706
Value w15056(const Call& c) { Globals& G = *now_; (void)c;     Value w_90892 = c[0]; Value s2_90893 = c[1]; 
Value t_90894 = get(({ const Value t217463[] = {w_90892, s2_90893}; call(G.chapter_3629, undefined, t217463, uint32_t(2)); }), NM(176), SITE(136759));
return (truthy(({ const Value t217465 = ({ const Value t217464 = t_90894; !truthy(t217464) ? t217464 : Value(less(s2_90893, get(t_90894, NM(103), SITE(136760)), 3)); }); !truthy(t217465) ? t217465 : Value(less(s2_90893, get(t_90894, NM(101), SITE(136761)), 2)); })) ? t_90894 : null);
}
// airNow 115726
Value w15063(const Call& c) { Globals& G = *now_; (void)c;     Value w_90911 = c[0]; Value s2_90912 = c[1]; 
return f3394(w_90911, s2_90912, G.airAt_3634);
}
// ground 117135
Value w15232(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91733 = c.fn->held_()[0]; const Value h4_91734 = c.fn->held_()[1];  Value X_91738 = c[0]; 
return Value((num(({ const Value t219235 = w_91733; ({ const Value t219236[] = {({ const Value t219237[] = {X_91738, get(h4_91734, NM(60), SITE(137696)), get(h4_91734, NM(129), SITE(137697))}; call(G.clamp4_264, undefined, t219237, uint32_t(3)); })}; invoke(t219235, NM(42), SITE(137698), t219236, uint32_t(1)); }); })) - 0.3));
}
// more 117813
Value w15258(const Call& c) { (void)c;     Value K2_91806 = c[0]; Value Q6_91807 = c[1]; Value U2_91808 = c[2]; 
return f3522(K2_91806, Q6_91807, 57.4, U2_91808);
}
// lockHull 119920
Value w15344(const Call& c) { Globals& G = *now_; (void)c;     Value i_92083 = c[0]; Value B14_92084 = c[1]; 
return ({ const Value t219935[] = {B14_92084, Value(12.0), Value(3.2), i_92083}; call(G.ROOF3_3798, undefined, t219935, uint32_t(4)); });
}
// function 122121
Value w15508(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_93043 = c.fn->held_()[0]; const Value K2_93040 = c.fn->held_()[1]; const Value P15_93046 = c.fn->held_()[2];  Value t_93047 = c[0]; Value a2_93048 = c[1]; Value b_93049 = c[2]; Value h4_93050 = c[3]; Value col_93051 = c[4]; Value t222539 = c[5]; if (t222539.undef()) t222539 = TX(11); Value al_93052 = t222539; Value t222540 = c[6]; if (t222540.undef()) t222540 = Value(700.0); Value w_93053 = t222540; 
if (((num(h4_93050) * num(m3_93043)) < 3.2)) {
return undefined;
}
const Value t222541 = K2_93040; needObject(t222541); Value c2_93054 = get(t222541, NM(186), SITE(139663));
(void)({ const Value t222543 = ({ const Value t222542[] = {Value((num(h4_93050) * num(m3_93043))), w_93053}; call(G.JF_3918, undefined, t222542, uint32_t(2)); }); set(c2_93054, NM(26), t222543, SITE(139664)); t222543; });
(void)({ const Value t222544 = al_93052; set(c2_93054, NM(31), t222544, SITE(139665)); t222544; });
(void)({ const Value t222545 = col_93051; set(c2_93054, NM(27), t222545, SITE(139666)); t222545; });
(void)({ const Value t222546 = c2_93054; ({ const Value t222547[] = {t_93047, ({ const Value t222548 = P15_93046; ({ const Value t222549[] = {a2_93048}; invoke(t222548, NM(481), SITE(139667), t222549, uint32_t(1)); }); }), ({ const Value t222550 = P15_93046; ({ const Value t222551[] = {b_93049}; invoke(t222550, NM(485), SITE(139668), t222551, uint32_t(1)); }); })}; invoke(t222546, NM(33), SITE(139669), t222547, uint32_t(3)); }); });
(void)({ const Value t222552 = TX(13); set(c2_93054, NM(31), t222552, SITE(139670)); t222552; });
return undefined;
}
// ume 122135
Value w15511(const Call& c) { Globals& G = *now_; (void)c;     Value d_93061 = c[0]; 
return ({ const Value t222557[] = {d_93061, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_3920, undefined, t222557, uint32_t(5)); });
}
// koi 122145
Value w15521(const Call& c) { (void)c;     Value d_93071 = c[0]; 
return Value((less(d_93071, Value(104.0), 1) && less(d_93071, Value(127.0), 0)));
}
// mod2 123025
Value w15597(const Call& c) { (void)c;     Value a2_93520 = c[0]; Value n3_93521 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_93520), num(n3_93521))), n3_93521)), num(n3_93521)));
}
// nightTex 123129
Value w15612(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93605 = c[0]; Value px3_93606 = c[1]; Value a2_93607 = c[2]; Value b_93608 = c[3]; Value d_93609 = c[4]; 
double key7_93610 = ({ Value t223504 = add(Value(({ double t223503 = ({ double t223502 = (num(px3_93606) * 1000.0); (t223502 + (num(a2_93607) * 100.0)); }); (t223503 + (num(b_93608) * 10.0)); })), d_93609); (num(t223504) * (equal(get(get(K2_93605, NM(186), SITE(140106)), NM(537), SITE(140107)), Value(true)) ? (-1.0) : 1.0)); });
Value t_93611 = ({ const Value t223505 = G.NIGHT2_3995; ({ const Value t223506[] = {Value(key7_93610)}; invoke(t223505, NM(75), SITE(140108), t223506, uint32_t(1)); }); });
if (({ Value t223507 = t_93611; !equal(t223507, ({ 0.0; undefined; })); })) {
return t_93611;
}
Value o_93612 = ({ const Value t223508[] = {Value((16.0 * num(px3_93606))), Value((32.0 * num(px3_93606)))}; call(G.can3_3992, undefined, t223508, uint32_t(2)); }); Value g_93613 = ({ Value t223510; t223510 = ({ const Value t223511 = o_93612; if (t223511.none()) goto L223509; const Value t223512 = get(t223511, NM(43), SITE(140109)); if (t223512.none()) goto L223509; ({ const Value t223513[] = {TX(20)}; call(t223512, t223511, t223513, uint32_t(1)); }); }); L223509: t223510; });
if ((!truthy(g_93613) || !truthy(get(get(K2_93605, NM(186), SITE(140110)), NM(3263), SITE(140111))))) {
return null;
}

{ double e_93618 = 0.0;
for (; (e_93618 < 32.0); (e_93618 = (e_93618 + 1.0))) {
{ double k_93619 = 0.0;
for (; (k_93619 < 16.0); (k_93619 = (k_93619 + 1.0))) {
{
Value v_93620 = ({ double t223516 = e_93618; f15613(t223516, k_93619, 1.0); }); Value al_93621 = (less(v_93620, Value(0.3), 0) ? a2_93607 : (less(v_93620, Value(0.62), 0) ? b_93608 : (less(v_93620, Value(0.74), 0) ? d_93609 : Value(0.0)))); Value u_93622 = ({ double t223517 = e_93618; f15613(t223517, k_93619, 3.0); }); Value col_93623 = (less(v_93620, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_93622)))), Value(110.0)}) : (less(u_93622, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_93622, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row9_93624 = ((less(v_93620, Value(0.3), 3) && less(v_93620, Value(0.62), 0)) && less(f15613(e_93618, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t223521 = (truthy(al_93621) ? glue({TX(218), ({ const Value t223518 = col_93623; ({ const Value t223519[] = {Value(function(w15614, "", 1, {}, 2))}; invoke(t223518, NM(16), SITE(140112), t223519, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t223520 = e_93618; f15613(t223520, k_93619, 4.0); })))) * num(al_93621)) / 6.0)), TX(22)}) : TX(13673)); set(g_93613, NM(27), t223521, SITE(140113)); t223521; });
(void)({ const Value t223522 = g_93613; ({ const Value t223523[] = {Value(({ double t223524 = (k_93619 * num(px3_93606)); (t223524 + (row9_93624 ? 0.0 : (num(px3_93606) * 0.14))); })), Value(({ double t223525 = (e_93618 * num(px3_93606)); (t223525 + (num(px3_93606) * 0.24)); })), (row9_93624 ? px3_93606 : Value((num(px3_93606) * 0.72))), Value((num(px3_93606) * 0.56))}; invoke(t223522, NM(46), SITE(140114), t223523, uint32_t(4)); }); });
}
} }
} }
(void)(t_93611 = ({ const Value t223526 = get(K2_93605, NM(186), SITE(140115)); ({ const Value t223527[] = {o_93612, TX(12329)}; invoke(t223526, NM(3263), SITE(140116), t223527, uint32_t(2)); }); }));
(void)({ const Value t223528 = G.NIGHT2_3995; ({ const Value t223529[] = {Value(key7_93610), t_93611}; invoke(t223528, NM(76), SITE(140117), t223529, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3995, NM(111), SITE(140118)), Value(70.0), 1)) {
(void)({ const Value t223530 = G.NIGHT2_3995; ({ const Value t223531[] = {get(({ const Value t223533 = ({ const Value t223532 = G.NIGHT2_3995; invoke(t223532, NM(112), SITE(140119), nullptr, uint32_t(0)); }); invoke(t223533, NM(113), SITE(140120), nullptr, uint32_t(0)); }), NM(114), SITE(140121))}; invoke(t223530, NM(115), SITE(140122), t223531, uint32_t(1)); }); });
}
return t_93611;
}
// function 125318
Value w15683(const Call& c) { (void)c;   const Value k_93986 = c.fn->held_()[0];  Value q2_93988 = c[0]; Value e_93989 = c[1]; 
return Value(((num(q2_93988) - ((num(k_93986) * (num(e_93989) - 15.0)) * 100.0)) - 2.0));
}
// function 126848
Value w15828(const Call& c) { (void)c;   const double n3_95001 = num(c.fn->held_()[0]); const Value K2_94998 = c.fn->held_()[1]; const Value q2_94999 = c.fn->held_()[2];  Value X_95002 = c[0]; Value d_95003 = c[1]; Value u_95004 = c[2]; 
{ double j_95005 = 0.0;
for (; (j_95005 < n3_95001); (j_95005 = (j_95005 + 1.0))) {
(void)({ const Value t227127 = K2_94998; ({ const Value t227128[] = {TX(13759), Value((num(X_95002) - ((num(d_95003) * j_95005) * 0.9))), get(q2_94999, NM(522), SITE(141998)), made(SHAPE(2226), {d_95003, Value(({ double t227129 = (num(u_95004) * 8.0); (t227129 + j_95005); })), TX(13760), TX(13761), Value((truthy(j_95005) ? 0.8 : 1.0))})}; invoke(t227127, NM(1161), SITE(141999), t227128, uint32_t(4)); }); });
} }
return undefined;
}
// one11 126916
Value f15836(Value X_95063, Value j_95064, Value dir_95065, Value u_95066, Value K2_95055, Value q2_95056, Value summer3_95059, bool par_95061, Value T6_95057) { Globals& G = *now_; 
(void)({ Value t227274 = get(q2_95056, NM(522), SITE(142086)); Value t227275 = add(Value((num(get(q2_95056, NM(532), SITE(142087))) * 3.0)), j_95064); f4033(K2_95055, X_95063, t227274, t227275, made(SHAPE(2227), {summer3_95059, dir_95065, (equal(u_95066, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t227273[] = {u_95066}; call(G.step3_4080, undefined, t227273, uint32_t(1)); })) * 1.25)), j_95064)), Value((equal(j_95064, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_95061 && !truthy(j_95064))) {
{
Value P15_95067 = ({ const Value t227276[] = {K2_95055, ({ const Value t227277 = K2_95055; ({ const Value t227278[] = {X_95063, get(q2_95056, NM(522), SITE(142088))}; invoke(t227277, NM(523), SITE(142089), t227278, uint32_t(2)); }); }), ({ const Value t227279 = K2_95055; ({ const Value t227280[] = {({ const Value t227281 = get(K2_95055, NM(515), SITE(142090)); ({ const Value t227282[] = {X_95063}; invoke(t227281, NM(42), SITE(142091), t227282, uint32_t(1)); }); }), get(q2_95056, NM(522), SITE(142092))}; invoke(t227279, NM(524), SITE(142093), t227280, uint32_t(2)); }); }), get(T6_95057, NM(302), SITE(142094)), get(T6_95057, NM(190), SITE(142095)), dir_95065}; call(G.pen6_3919, undefined, t227276, uint32_t(6)); }); Value f3_95068 = ({ const Value t227283[] = {K2_95055}; call(G.near6_3195, undefined, t227283, uint32_t(1)); }); Value c2_95069 = ({ Value t227285 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t227285, ({ const Value t227284[] = {get(q2_95056, NM(532), SITE(142096)), Value(3.0)}; call(G.mod2_3982, undefined, t227284, uint32_t(2)); })); });
(void)({ const Value t227286 = P15_95067; ({ const Value t227287[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t227288[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_95068, undefined, t227288, uint32_t(1)); }), Value(1.0)}; invoke(t227286, NM(210), SITE(142097), t227287, uint32_t(3)); }); });
(void)({ const Value t227289 = P15_95067; ({ const Value t227290[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t227291[] = {c2_95069}; call(f3_95068, undefined, t227291, uint32_t(1)); })}; invoke(t227289, NM(722), SITE(142098), t227290, uint32_t(2)); }); });
(void)({ const Value t227292 = P15_95067; ({ const Value t227293[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t227294[] = {({ const Value t227295[] = {c2_95069, G.WHITE25_3908, Value(0.4)}; call(G.rgb9_3923, undefined, t227295, uint32_t(3)); })}; call(f3_95068, undefined, t227294, uint32_t(1)); }), Value(0.8)}; invoke(t227292, NM(210), SITE(142099), t227293, uint32_t(3)); }); });
}
}
return undefined;
}
Value w15836(const Call& c) { (void)c; const Value K2_95055 = c.fn->held_()[0]; const Value q2_95056 = c.fn->held_()[1]; const Value summer3_95059 = c.fn->held_()[2]; const bool par_95061 = truthy(c.fn->held_()[3]); const Value T6_95057 = c.fn->held_()[4]; return Value(f15836(c[0], c[1], c[2], c[3], K2_95055, q2_95056, summer3_95059, par_95061, T6_95057)); }
// fair4 127894
Value w15931(const Call& c) { Globals& G = *now_; (void)c;     Value e_95598 = c[0]; 
return ({ const Value t228773 = ({ const Value t228772[] = {e_95598}; call(G.day16_4118, undefined, t228772, uint32_t(1)); }); !truthy(t228773) ? t228773 : Value(less(get(get(e_95598, NM(504), SITE(142937)), NM(542), SITE(142938)), Value(0.15), 0)); });
}
// function 128506
Value w15971(const Call& c) { Globals& G = *now_; (void)c;     Value e_95731 = c[0]; 
return ({ const Value t228896 = ({ const Value t228894[] = {e_95731}; call(G.white_4122, undefined, t228894, uint32_t(1)); }); !truthy(t228896) ? t228896 : ({ const Value t228895[] = {e_95731}; call(G.day16_4118, undefined, t228895, uint32_t(1)); }); });
}
// steer2 128645
Value w15980(const Call& c) { Globals& G = *now_; (void)c;     Value a0_95749 = c[0]; Value want_95750 = c[1]; Value was_95751 = c[2]; 
return ({ const Value t228918[] = {({ double t228921 = ({ double t228919 = (num(want_95750) - num(was_95751)); (t228919 / G.STEP10_4154); }); add(Value(t228921), ({ const Value t228920[] = {Value(((num(was_95751) - num(a0_95749)) * 0.004)), Value((-0.002)), Value(0.002)}; call(G.clamp4_264, undefined, t228920, uint32_t(3)); })); }), Value((-G.SHARP3_4161)), Value(G.SHARP3_4161)}; call(G.clamp4_264, undefined, t228918, uint32_t(3)); });
}
// aside 128925
Value w16006(const Call& c) { Globals& G = *now_; (void)c;     Value p_95906 = c[0]; Value o_95907 = c[1]; 
return (truthy(get(p_95906, NM(1856), SITE(143260))) ? ({ const Value t229365[] = {p_95906, o_95907}; call(G.lay3_4171, undefined, t229365, uint32_t(2)); }) : listed({Value((num(get(p_95906, NM(186), SITE(143258))) * num(o_95907))), Value((num(get(p_95906, NM(126), SITE(143259))) * num(o_95907)))}));
}
// function 129284
Value w16060(const Call& c) { (void)c;     Value o_96152 = c[0]; 
return o_96152;
}
// mul 130708
Value w16118(const Call& c) { (void)c;     Value c2_96326 = c[0]; Value k_96327 = c[1]; 
return listed({Value((num(element(c2_96326, 0.0)) * num(k_96327))), Value((num(element(c2_96326, 1.0)) * num(k_96327))), Value((num(element(c2_96326, 2.0)) * num(k_96327)))});
}
// up 133936
Value w16378(const Call& c) { (void)c;     Value X_98040 = c[0]; 
return (less(X_98040, Value(170.0), 0) ? TX(13860) : TX(2600));
}
// function 134399
Value w16401(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_98144 = c.fn->held_()[0]; const Value SHEET4_98152 = c.fn->held_()[1]; const Value PAINTS2_98154 = c.fn->held_()[2];  Value q2_98192 = c[0]; 
(void)({ const Value t233582 = K2_98144; ({ const Value t233583[] = {q2_98192, Value(3.2), Value(2.8), element(SHEET4_98152, 1.0), made(SHAPE(2256), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t233584[] = {element(PAINTS2_98154, 3.0), Value(0.95)}; call(G.dim10_4391, undefined, t233584, uint32_t(2)); })})}; invoke(t233582, NM(1840), SITE(145632), t233583, uint32_t(5)); }); });
(void)({ const Value t233585 = K2_98144; ({ const Value t233586[] = {add(q2_98192, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_4392, NM(1848), SITE(145633))}; invoke(t233585, NM(349), SITE(145634), t233586, uint32_t(5)); }); });
(void)({ const Value t233587 = K2_98144; ({ const Value t233588[] = {add(q2_98192, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_4392, NM(65), SITE(145635))}; invoke(t233587, NM(349), SITE(145636), t233588, uint32_t(5)); }); });
{ double i_98193 = 0.0;
for (; (i_98193 < 7.0); (i_98193 = (i_98193 + 1.0))) {
(void)({ const Value t233590 = K2_98144; ({ const Value t233591[] = {({ Value t233592 = add(q2_98192, Value(3.0)); add(t233592, Value((i_98193 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t233593 = add(q2_98192, Value(3.3)); add(t233593, Value((i_98193 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t233590, NM(146), SITE(145637), t233591, uint32_t(8)); }); });
} }
return undefined;
}
// plant 135980
Value w16479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_98492 = c[0]; Value name_98493 = c[1]; Value pick7_98494 = c[2]; 
Value G23_98495 = element(get(K2_98492, NM(508), SITE(146073)), name_98493);
if (!truthy(G23_98495)) {
return null;
}
return ({ const Value t234280 = ({ const Value t234276 = self; ({ const Value t234277[] = {add(TX(2594), name_98493), pick7_98494, Value(function(w16480, "", 1, {G23_98495, pick7_98494, K2_98492, name_98493, self}, 2))}; invoke(t234276, NM(1734), SITE(146074), t234277, uint32_t(3)); }); }); !truthy(t234280) ? t234280 : ({ const Value t234278 = self; ({ const Value t234279[] = {name_98493, pick7_98494}; invoke(t234278, NM(2357), SITE(146075), t234279, uint32_t(2)); }); }); });
}
// function 136334
Value w16538(const Call& c) { (void)c;     Value p_98823 = c[0]; Value q2_98824 = c[1]; 
return Value(({ Value t234850 = get(p_98823, NM(60), SITE(146541)); (num(t234850) - num(get(q2_98824, NM(60), SITE(146542)))); }));
}
// function 136490
Value w16577(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_98992 = c.fn->held_()[0]; const Value h4_98974 = c.fn->held_()[1]; const Value F6_98979 = c.fn->held_()[2]; const Value side8_99000 = c.fn->held_()[3];  Value s2_99003 = c[0]; 
return ({ const Value t235283 = lats_98992; ({ const Value t235284[] = {Value(function(w16578, "", 1, {h4_98974, F6_98979, s2_99003, side8_99000, self}, 2))}; invoke(t235283, NM(16), SITE(146712), t235284, uint32_t(1)); }); });
}
// at19 136702
Value f16627(double i_99313, double j_99314, double nu_99261, Value pts3_99272, double nv_99262, Value d_99245, Value F6_99248, Value pt_99249, Value G23_99260, Value out10_99253) { 
double n3_99315 = ((Jmod(i_99313, nu_99261) * 10.0) + j_99314);
Value p_99316 = ({ const Value t235624 = pts3_99272; ({ const Value t235625[] = {Value(n3_99315)}; invoke(t235624, NM(75), SITE(146874), t235625, uint32_t(1)); }); });
if (!truthy(p_99316)) {
(void)({ const Value t235626 = pts3_99272; ({ const Value t235627[] = {Value(n3_99315), (p_99316 = f16620(Jmod(i_99313, nu_99261), j_99314, nu_99261, nv_99262, d_99245, F6_99248, pt_99249, G23_99260, out10_99253))}; invoke(t235626, NM(76), SITE(146875), t235627, uint32_t(2)); }); });
}
return p_99316;
}
// function 136869
Value w16681(const Call& c) { (void)c;   const Value o_99565 = c.fn->held_()[0];  Value f3_99569 = c[0]; 
return Value((num(({ const Value t235927[] = {f3_99569}; call(o_99565, undefined, t235927, uint32_t(1)); })) - 3.0));
}
// put7 137339
Value w16769(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D11_99992 = c.fn->held_()[0]; const Value V5_99988 = c.fn->held_()[1];  Value key7_100002 = c[0]; Value A3_100003 = c[1]; Value B14_100004 = c[2]; Value C7_100005 = c[3]; Value E2_100006 = c[4]; Value t236579 = c[5]; if (t236579.undef()) t236579 = Value(1.0); Value sh4_100007 = t236579; Value t236580 = c[6]; if (t236580.undef()) t236580 = Value((-1.0)); Value m0_100008 = t236580; Value t236581 = c[7]; if (t236581.undef()) t236581 = Value(1.0); Value m1_100009 = t236581; 
Value d_100010 = ({ const Value t236582 = D11_99992; ({ const Value t236583[] = {key7_100002}; invoke(t236582, NM(75), SITE(147721), t236583, uint32_t(1)); }); });
if (({ Value t236587 = ({ Value t236585; t236585 = ({ const Value t236586 = d_100010; if (t236586.none()) goto L236584; get(t236586, NM(7), SITE(147722)); }); L236584: t236585; }); equal(t236587, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_100011 = ({ Value t236588 = add(get(d_100010, NM(7), SITE(147723)), Value(0.5)); (num(t236588) / num(get(self, NM(3453), SITE(147724)))); }); double u1_100012 = ({ double t236590 = (num(({ Value t236589 = get(d_100010, NM(7), SITE(147725)); add(t236589, get(d_100010, NM(1013), SITE(147726))); })) - 0.5); (t236590 / num(get(self, NM(3453), SITE(147727)))); }); double v0_100013 = ({ double t236592 = (num(({ Value t236591 = get(d_100010, NM(8), SITE(147728)); add(t236591, get(d_100010, NM(552), SITE(147729))); })) - 0.5); (t236592 / num(get(self, NM(3454), SITE(147730)))); }); double v1_100014 = ({ Value t236593 = add(get(d_100010, NM(8), SITE(147731)), Value(0.5)); (num(t236593) / num(get(self, NM(3454), SITE(147732)))); });
for (Walk t236594(listed({listed({A3_100003, m0_100008, Value(v0_100013)}), listed({B14_100004, m1_100009, Value(v0_100013)}), listed({C7_100005, m1_100009, Value(v1_100014)}), listed({A3_100003, m0_100008, Value(v0_100013)}), listed({C7_100005, m1_100009, Value(v1_100014)}), listed({E2_100006, m0_100008, Value(v1_100014)})})); t236594.next();) { const Value t236595 = listOf(t236594.now()); Value p_100017 = element(t236595, 0.0); Value u_100018 = element(t236595, 1.0); Value v_100019 = element(t236595, 2.0);
(void)({ const Value t236596 = V5_99988; ({ const Value t236597[] = {element(p_100017, 0.0), element(p_100017, 1.0), element(p_100017, 2.0), Value(f16770(u_100018, u0_100011, u1_100012)), v_100019, Value(0.0), sh4_100007}; invoke(t236596, NM(2), SITE(147733), t236597, uint32_t(7)); }); });
}
return undefined;
}
// function 138482
Value w16821(const Call& c) { (void)c;     Value s2_100227 = c[0]; 
return Value((less(get(s2_100227, NM(4), SITE(147977)), Value(1.6), 1) && less(get(s2_100227, NM(140), SITE(147978)), Value(1.4), 1)));
}
// function 141892
Value w17044(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_101213 = c.fn->held_()[0]; const Value b_101214 = c.fn->held_()[1]; const Value u_101212 = c.fn->held_()[2]; const Value m__101197 = c.fn->held_()[3];  Value v_101216 = c[0]; Value i_101217 = c[1]; 
return ({ const Value t239404[] = {v_101216, ({ const Value t239405[] = {element(get(a2_101213, NM(124), SITE(149931)), i_101217), element(get(b_101214, NM(124), SITE(149932)), i_101217), u_101212}; call(G.mix3_265, undefined, t239405, uint32_t(3)); }), m__101197}; call(G.mix3_265, undefined, t239404, uint32_t(3)); });
}
// function 142452
Value w17146(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101672 = c.fn->held_()[0];  Value i_101677 = c[0]; 
return Value(((equal(get(i_101677, NM(83), SITE(150526)), TX(54)) || (equal(get(i_101677, NM(83), SITE(150527)), TX(55)) && ({ Value t240084 = get(i_101677, NM(516), SITE(150528)); !equal(t240084, ({ 0.0; undefined; })); }))) && ({ double t240085 = std::fabs((num(s2_101672) - num(get(i_101677, NM(103), SITE(150529))))); less(Value(t240085), add(get(G.STOP_1423, NM(123), SITE(150530)), Value(40.0)), 0); })));
}
// function 142589
Value w17181(const Call& c) { (void)c;   const Value X_101841 = c.fn->held_()[0]; const Value side8_101828 = c.fn->held_()[1]; const Value zt_101846 = c.fn->held_()[2];  Value q3_101870 = c[0]; 
return Value((std::fabs(({ double t240423 = ({ double t240422 = (num(X_101841) - num(get(q3_101870, NM(331), SITE(150827)))); Jhypot(t240422, ({ Value t240421 = (less(side8_101828, Value(0.0), 0) ? zt_101846 : Value((63.7 - num(zt_101846)))); (num(t240421) - num(get(q3_101870, NM(1753), SITE(150828)))); })); }); (t240423 - num(get(q3_101870, NM(329), SITE(150829)))); })) < 16.0));
}
// STREET2 142847
Value f17215(Value q2_102137, Value out10_102122, Value i_102121) { 
return ({ const bool t241286 = less(get(q2_102137, NM(522), SITE(151811)), Value(60.0), 0); !t241286 ? Value(t241286) : ({ const Value t241284 = get(out10_102122, NM(100), SITE(151812)); ({ const Value t241285[] = {Value(function(w17216, "", 1, {i_102121}, 2))}; invoke(t241284, NM(73), SITE(151813), t241285, uint32_t(1)); }); }); });
}
// function 142953
Value w17234(const Call& c) { (void)c;   const Value w_102130 = c.fn->held_()[0]; const Value X2_102179 = c.fn->held_()[1]; const Value H8_102182 = c.fn->held_()[2];  Value x_102187 = c[0]; 
return Value((num(({ const Value t241337 = w_102130; ({ const Value t241338[] = {add(X2_102179, x_102187)}; invoke(t241337, NM(42), SITE(151881), t241338, uint32_t(1)); }); })) - num(H8_102182)));
}
// reset 143640
Value w17301(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t242274 = 0.0; set(self, NM(2867), Value(t242274), SITE(152897)); t242274; });
(void)({ const Value t242275 = null; set(self, NM(1757), t242275, SITE(152898)); t242275; });
(void)({ const Value t242276 = null; set(self, NM(3539), t242276, SITE(152899)); t242276; });
(void)({ const Value t242277 = listed({null, null}); set(self, NM(152), t242277, SITE(152900)); t242277; });
(void)({ const double t242278 = 1.0; set(self, NM(174), Value(t242278), SITE(152901)); t242278; });
(void)({ const double t242279 = 0.0; set(self, NM(1245), Value(t242279), SITE(152902)); t242279; });
(void)({ const bool t242280 = true; set(self, NM(1398), Value(t242280), SITE(152903)); t242280; });
(void)({ const double t242281 = 0.0; set(self, NM(2989), Value(t242281), SITE(152904)); t242281; });
return undefined;
}
// wears 145667
Value w17437(const Call& c) { Globals& G = *now_; (void)c;     Value o_103303 = c[0]; 
return ((equal(get(o_103303, NM(152), SITE(153806)), TX(1618)) && ({ Value t243451 = get(o_103303, NM(80), SITE(153807)); !equal(t243451, ({ 0.0; undefined; })); })) ? ({ const Value t243450[] = {o_103303}; call(G.clad2_1665, undefined, t243450, uint32_t(1)); }) : ({ 0.0; undefined; }));
}
// function 146790
Value w17575(const Call& c) { Globals& G = *now_; (void)c;     Value e_103871 = c[0]; 
return ({ Value t245003 = G.BOARD3_3806; element(t245003, get(e_103871, NM(152), SITE(155299))); });
}
// function 146889
Value w17585(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_103951 = c.fn->held_()[0]; const Value S44_103967 = c.fn->held_()[1]; const Value time_103954 = c.fn->held_()[2]; const Value spot7_103955 = c.fn->held_()[3]; const double jr_103968 = num(c.fn->held_()[4]);  Value g_103969 = c[0]; Value k_103970 = c[1]; 
if ((less(g_103969, Value((num(s2_103951) - 4.0)), 0) || less(g_103969, add(s2_103951, Value(900.0)), 1))) {
return undefined;
}
Value o_103971 = element(get(S44_103967, NM(171), SITE(155385)), k_103970); bool move3_103972 = (std::fabs(num(element(get(S44_103967, NM(296), SITE(155386)), k_103970))) > 0.01); double n3_103973 = (less(o_103971, Value(0.97), 1) ? 0.0 : ((move3_103972 || less(o_103971, Value(0.0), 1)) ? 1.0 : 2.0)); bool on14_103974 = (!(n3_103973 == 1.0) || (Jmod((num(time_103954) * 3.0), 1.0) < 0.6)); Value C7_103975 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_103973); double near14_103976 = (1.0 - num(({ const Value t245161[] = {Value((num(g_103969) - num(s2_103951))), Value(40.0), Value(300.0)}; call(G.ease_267, undefined, t245161, uint32_t(3)); })));
{ double j_103977 = 0.0;
for (; (j_103977 < 3.0); (j_103977 = (j_103977 + 1.0))) {
{
bool lit8_103978 = ((j_103977 == n3_103973) && on14_103974); Value c2_103979 = ({ Value t245163 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t245163, j_103977); });
(void)({ const Value t245164[] = {Value((num(g_103969) - 1.17)), Value(((j_103977 - 1.0) * 0.58)), Value(5.9), Value((lit8_103978 ? 0.24 : 0.17)), c2_103979, Value((lit8_103978 ? 1.0 : 0.1))}; call(spot7_103955, undefined, t245164, uint32_t(6)); });
(void)({ const Value t245165[] = {Value((num(g_103969) - 1.06)), Value((jr_103968 - 0.02)), Value((2.4 + (j_103977 * 0.56))), Value((lit8_103978 ? 0.22 : 0.15)), c2_103979, Value((lit8_103978 ? 1.0 : 0.1))}; call(spot7_103955, undefined, t245165, uint32_t(6)); });
if (lit8_103978) {
{
(void)({ const Value t245166[] = {Value((num(g_103969) - 1.2)), Value(((j_103977 - 1.0) * 0.58)), Value(5.9), ({ const Value t245167[] = {Value(1.6), Value(0.8), Value(near14_103976)}; call(G.mix3_265, undefined, t245167, uint32_t(3)); }), c2_103979, Value(0.5)}; call(spot7_103955, undefined, t245166, uint32_t(6)); });
(void)({ const Value t245168[] = {Value((num(g_103969) - 1.1)), Value((jr_103968 - 0.02)), Value((2.4 + (j_103977 * 0.56))), Value(1.1), c2_103979, Value(0.4)}; call(spot7_103955, undefined, t245168, uint32_t(6)); });
}
}
}
} }
(void)({ C7_103975; undefined; });
return undefined;
}
// function 148359
Value w17668(const Call& c) { (void)c;     Value l2_104557 = c[0]; 
return Value(equal(get(l2_104557, NM(83), SITE(156957)), TX(143)));
}
// function 148424
Value w17679(const Call& c) { (void)c;     Value v_104618 = c[0]; 
return Value((num(v_104618) / 255.0));
}
// roofed_ 149931
Value w17807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105354 = c[0]; Value z_105355 = c[1]; 
Value l_105356 = get(self, NM(2100), SITE(158948)); Value e_105357 = get(self, NM(287), SITE(158949));
double k_105358 = 1000000.0;
if (!truthy(l_105356)) {
return Value((-1.0));
}
for (Walk t249149(l_105356); t249149.next();) { Value q2_105359 = t249149.now();
{ double n3_105360 = 0.0;
for (; (n3_105360 < 3.0); (n3_105360 = (n3_105360 + 1.0))) {
(void)(k_105358 = ({ double t249155 = k_105358; Jmin(t249155, num(({ double t249154 = ({ double t249153 = ({ Value t249151 = element(q2_105359, (n3_105360 * 4.0)); (num(t249151) * (num(x_105354) - num(element(e_105357, 0.0)))); }); (t249153 + ({ Value t249152 = element(q2_105359, ((n3_105360 * 4.0) + 1.0)); (num(t249152) * (num(z_105355) - num(element(e_105357, 2.0)))); })); }); add(Value(t249154), element(q2_105359, ((n3_105360 * 4.0) + 2.0))); }))); }));
} }
}
return Value(k_105358);
}
// clip 152087
Value w17994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106484 = c[0]; Value u_106485 = c[1]; 
Value K2_106486 = get(p_106484, NM(112), SITE(160996)); Value n3_106487 = lengthOf(K2_106486, SITE(160997));
double i_106488 = 0.0;
while ((({ double t251718 = i_106488; (t251718 < (num(n3_106487) - 2.0)); }) && less(get(element(K2_106486, (i_106488 + 1.0)), NM(174), SITE(160998)), u_106485, 2))) {
(i_106488 = (i_106488 + 1.0));
}
Value a2_106489 = element(K2_106486, i_106488); Value b_106490 = element(K2_106486, (i_106488 + 1.0)); double h4_106491 = ({ Value t251719 = get(b_106490, NM(174), SITE(160999)); (num(t251719) - num(get(a2_106489, NM(174), SITE(161000)))); }); Value f3_106492 = ({ const Value t251720[] = {Value(((num(u_106485) - num(get(a2_106489, NM(174), SITE(161001)))) / h4_106491))}; call(G.clamp21_5037, undefined, t251720, uint32_t(1)); }); Value z_106493 = element(K2_106486, (i_106488 - 1.0)); Value e_106494 = element(K2_106486, (i_106488 + 2.0)); double f22_106495 = (num(f3_106492) * num(f3_106492)); double f32_106496 = (f22_106495 * num(f3_106492));
{ double j_106497 = 0.0;
for (; (j_106497 < 15.0); (j_106497 = (j_106497 + 1.0))) {
{
Value v0_106498 = ({ Value t251722 = get(a2_106489, NM(296), SITE(161002)); element(t251722, j_106497); }); Value v1_106499 = ({ Value t251723 = get(b_106490, NM(296), SITE(161003)); element(t251723, j_106497); }); double d_106500 = ((num(v1_106499) - num(v0_106498)) / h4_106491);
double m0_106501 = 0.0; double m1_106502 = 0.0;
if (truthy(z_106493)) {
{
double q2_106504 = ({ double t251726 = (num(v0_106498) - num(({ Value t251724 = get(z_106493, NM(296), SITE(161004)); element(t251724, j_106497); }))); (t251726 / ({ Value t251725 = get(a2_106489, NM(174), SITE(161005)); (num(t251725) - num(get(z_106493, NM(174), SITE(161006)))); })); });
if (((q2_106504 * d_106500) > 0.0)) {
(void)(m0_106501 = (((2.0 * q2_106504) * d_106500) / (q2_106504 + d_106500)));
}
}
}
if (truthy(e_106494)) {
{
double q2_106505 = ({ double t251729 = (num(({ Value t251727 = get(e_106494, NM(296), SITE(161007)); element(t251727, j_106497); })) - num(v1_106499)); (t251729 / ({ Value t251728 = get(e_106494, NM(174), SITE(161008)); (num(t251728) - num(get(b_106490, NM(174), SITE(161009)))); })); });
if (((q2_106505 * d_106500) > 0.0)) {
(void)(m1_106502 = (((2.0 * q2_106505) * d_106500) / (q2_106505 + d_106500)));
}
}
}
double v_106503 = ({ double t251733 = ({ double t251732 = ({ double t251731 = ((((2.0 * f32_106496) - (3.0 * f22_106495)) + 1.0) * num(v0_106498)); (t251731 + ({ double t251730 = (num(add(Value((f32_106496 - (2.0 * f22_106495))), f3_106492)) * h4_106491); (t251730 * m0_106501); })); }); (t251732 + (((3.0 * f22_106495) - (2.0 * f32_106496)) * num(v1_106499))); }); (t251733 + (((f32_106496 - f22_106495) * h4_106491) * m1_106502)); });
if (({ double t251734 = j_106497; (t251734 < G.N6_5069); })) {
(void)({ Value t251736 = get(self, NM(126), SITE(161010)); ({ const double t251735 = v_106503; put(t251736, Value(j_106497), Value(t251735)); t251735; }); });
} else {
if ((j_106497 == 13.0)) {
(void)({ const Value t251737 = add(get(p_106484, NM(7), SITE(161011)), Value(v_106503)); set(self, NM(7), t251737, SITE(161012)); t251737; });
} else {
(void)({ const double t251738 = v_106503; set(self, NM(169), Value(t251738), SITE(161013)); t251738; });
}
}
}
} }
(void)({ Value t251740 = get(self, NM(126), SITE(161014)); ({ const double t251739 = 0.0; put(t251740, Value(G.N6_5069), Value(t251739)); t251739; }); });
if (truthy(get(p_106484, NM(177), SITE(161015)))) {
(void)({ const Value t251741 = get(self, NM(103), SITE(161016)); ({ const Value t251742[] = {get(self, NM(126), SITE(161017))}; invoke(t251741, NM(76), SITE(161018), t251742, uint32_t(1)); }); });
} else {
(void)({ const Value t251743 = self; ({ const Value t251744[] = {Value((num(u_106485) / 0.25))}; invoke(t251743, NM(658), SITE(161019), t251744, uint32_t(1)); }); });
}
(void)({ const Value t251745 = (less(f3_106492, Value(0.5), 0) ? get(a2_106489, NM(1964), SITE(161020)) : get(b_106490, NM(1964), SITE(161021))); set(self, NM(1964), t251745, SITE(161022)); t251745; });
return undefined;
}
// constructor 152461
Value w18011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t251796 = 2.0; set(self, NM(677), Value(t251796), SITE(161050)); t251796; });
(void)({ const Value t251797 = Value(object()); set(self, NM(1294), t251797, SITE(161051)); t251797; });
(void)({ const Value t251798 = Value(array()); set(self, NM(200), t251798, SITE(161052)); t251798; });
(void)({ const Value t251799 = made(SHAPE(2460), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1464), t251799, SITE(161053)); t251799; });
(void)({ const Value t251800 = Value(object()); set(self, NM(2069), t251800, SITE(161054)); t251800; });
(void)({ const Value t251802 = ({ const Value t251801[] = {Value(6.0)}; construct(global(NM(205), SITE(161055)), t251801, uint32_t(1)); }); set(self, NM(3462), t251802, SITE(161056)); t251802; });
(void)({ const Value t251803 = listed({Value(0.0), Value(0.0)}); set(self, NM(855), t251803, SITE(161057)); t251803; });
(void)({ const Value t251804 = construct(G.Rubber_4877, nullptr, uint32_t(0)); set(self, NM(1972), t251804, SITE(161058)); t251804; });
(void)({ const double t251807 = ({ const double t251806 = ({ const double t251805 = 0.0; set(self, NM(610), Value(t251805), SITE(161059)); t251805; }); set(self, NM(271), Value(t251806), SITE(161060)); t251806; }); set(self, NM(295), Value(t251807), SITE(161061)); t251807; });
(void)({ const Value t251808 = null; set(self, NM(1512), t251808, SITE(161062)); t251808; });
(void)({ const Value t251809 = construct(G.Heat_5031, nullptr, uint32_t(0)); set(self, NM(2540), t251809, SITE(161063)); t251809; });
(void)({ const Value t251810 = made(SHAPE(2461), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2040), t251810, SITE(161064)); t251810; });
(void)({ const Value t251811 = null; set(self, NM(3464), t251811, SITE(161065)); t251811; });
(void)({ const double t251812 = 0.0; set(self, NM(166), Value(t251812), SITE(161066)); t251812; });
(void)({ const double t251813 = 0.0; set(self, NM(296), Value(t251813), SITE(161067)); t251813; });
(void)({ const double t251814 = 0.0; set(self, NM(507), Value(t251814), SITE(161068)); t251814; });
(void)({ const double t251815 = (-0.5); set(self, NM(505), Value(t251815), SITE(161069)); t251815; });
(void)({ const Value t251816 = Value(object()); set(self, NM(219), t251816, SITE(161070)); t251816; });
(void)({ const Value t251817 = null; set(self, NM(3761), t251817, SITE(161071)); t251817; });
(void)({ const double t251818 = 0.0; set(self, NM(3762), Value(t251818), SITE(161072)); t251818; });
(void)({ const Value t251819 = self; invoke(t251819, NM(2665), SITE(161073), nullptr, uint32_t(0)); });
return self;
}
// riderFlies 152732
Value w18030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_106652 = get(self, NM(2210), SITE(161507)); Value X_106653 = ({ const Value t252217 = get(self, NM(101), SITE(161508)); truthy(t252217) ? t252217 : get(self, NM(166), SITE(161509)); }); Value S44_106654 = element(get(self, NM(818), SITE(161510)), 1.0); Value l_106655 = get(get(self, NM(186), SITE(161511)), NM(245), SITE(161512)); Value x_106656 = ({ double t252218 = (num(X_106653) - num(get(get(self, NM(3464), SITE(161513)), NM(166), SITE(161514)))); add(Value(t252218), element(get(self, NM(818), SITE(161515)), 0.0)); }); Value a2_106657 = ({ const Value t252219 = self; ({ const Value t252220[] = {x_106656, Value(1.0)}; invoke(t252219, NM(362), SITE(161516), t252220, uint32_t(2)); }); }); Value deep4_106658 = ({ const Value t252221[] = {Value(({ double t252223 = ({ Value t252222 = get(c2_106652, NM(296), SITE(161517)); (num(t252222) * num(get(c2_106652, NM(296), SITE(161518)))); }); (t252223 / ((2.0 * 11.0) * G.G16_5034)); })), Value(0.25), Value(1.9)}; call(G.clamp21_5037, undefined, t252221, uint32_t(3)); }); double T6_106659 = Jmax(0.12, ({ double t252224 = (2.0 * num(add(Value(1.2), deep4_106658))); (t252224 / Jmax(3.0, num(get(c2_106652, NM(296), SITE(161519))))); })); double land3_106660 = (num(add(X_106653, deep4_106658)) - 0.25); double sit2_106661 = (num(X_106653) - 0.35); Value W9_106662 = get(get(self, NM(186), SITE(161520)), NM(214), SITE(161521));
(void)({ const bool t252225 = false; set(get(self, NM(2040), SITE(161522)), NM(362), Value(t252225), SITE(161523)); t252225; });
(void)({ const bool t252226 = true; set(self, NM(2251), Value(t252226), SITE(161524)); t252226; });
(void)({ const Value t252227 = a2_106657; ({ const Value t252228[] = {({ Arr* t252229 = array(2); t252229->push(({ const Value t252230[] = {Value(0.0), listed({({ const Value t252231[] = {Value(0.0), x_106656, S44_106654, l_106655, Value(0.0), listed({Value(0.2), Value((num(S44_106654) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S44_106654) - 0.53)), Value((-10.0))}), W9_106662, W9_106662, Value(0.0)}; call(G.key3_5078, undefined, t252231, uint32_t(10)); }), ({ const Value t252232[] = {Value((T6_106659 * 0.5)), ({ const Value t252233[] = {x_106656, Value(land3_106660), Value(0.5)}; call(G.mix12_5038, undefined, t252233, uint32_t(3)); }), add(S44_106654, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S44_106654) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S44_106654) - 0.28)), Value((-60.0))}), TX(929), TX(3021), Value(0.0)}; call(G.key3_5078, undefined, t252232, uint32_t(10)); }), ({ const Value t252234[] = {Value(T6_106659), Value(land3_106660), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(14031), TX(1400), Value(0.0)}; call(G.key3_5078, undefined, t252234, uint32_t(10)); }), ({ const Value t252235[] = {Value((T6_106659 + 0.4)), ({ const Value t252236[] = {Value(land3_106660), Value(sit2_106661), Value(0.35)}; call(G.mix12_5038, undefined, t252236, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(3021), TX(3021), Value(40.0)}; call(G.key3_5078, undefined, t252235, uint32_t(10)); }), ({ const Value t252237[] = {Value((T6_106659 + 1.0)), Value((sit2_106661 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_5052), Value(0.0)}), TX(14033), TX(14033), Value(150.0)}; call(G.key3_5078, undefined, t252237, uint32_t(10)); }), ({ const Value t252238[] = {Value((T6_106659 + 1.3)), Value(sit2_106661), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_5052), Value(34.0)}), listed({Value(0.44), Value(G.AN_5052), Value(6.0)}), TX(14033), TX(14033), Value(180.0)}; call(G.key3_5078, undefined, t252238, uint32_t(10)); })}), Value(true)}; call(G.clip_5093, undefined, t252230, uint32_t(3)); })); spread(t252229, (truthy(({ const Value t252255 = self; ({ const Value t252256[] = {get(self, NM(219), SITE(161531))}; invoke(t252255, NM(3796), SITE(161532), t252256, uint32_t(1)); }); })) ? ({ Arr* t252239 = array(3); t252239->push(({ const Value t252240[] = {TX(1324), Value(0.35)}; call(G.act_5091, undefined, t252240, uint32_t(2)); })); t252239->push(({ const Value t252241[] = {Value(sit2_106661), ({ const Value t252242 = self; ({ const Value t252243[] = {Value(1.55)}; invoke(t252242, NM(3797), SITE(161525), t252243, uint32_t(1)); }); }), Value(false)}; call(G.clip_5093, undefined, t252241, uint32_t(3)); })); spread(t252239, ({ const Value t252244 = self; ({ const Value t252245[] = {TX(13564), get(self, NM(219), SITE(161526)), Value(true)}; invoke(t252244, NM(1449), SITE(161527), t252245, uint32_t(3)); }); })); Value{t252239}; }) : ({ Arr* t252246 = array(4); t252246->push(({ const Value t252247[] = {TX(1324), Value((less(get(c2_106652, NM(2178), SITE(161528)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_5091, undefined, t252247, uint32_t(2)); })); t252246->push(({ const Value t252248[] = {Value(sit2_106661), ({ const Value t252249 = self; ({ const Value t252250[] = {Value(1.0)}; invoke(t252249, NM(3797), SITE(161529), t252250, uint32_t(1)); }); }), Value(false)}; call(G.clip_5093, undefined, t252248, uint32_t(3)); })); t252246->push(({ const Value t252251[] = {TX(1824), ({ const Value t252252[] = {Value(1.6), Value(2.6)}; call(G.between4_4578, undefined, t252252, uint32_t(2)); })}; call(G.act_5091, undefined, t252251, uint32_t(2)); })); spread(t252246, ({ const Value t252253 = self; ({ const Value t252254[] = {TX(13564)}; invoke(t252253, NM(1449), SITE(161530), t252254, uint32_t(1)); }); })); Value{t252246}; }))); Value{t252229}; })}; invoke(t252227, NM(3798), SITE(161533), t252228, uint32_t(1)); }); });
return undefined;
}
// front 154144
Value w18114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107354 = c[0]; Value v_107355 = c[1]; 
if ((!truthy(get(self, NM(677), SITE(163485))) || !truthy(get(self, NM(3464), SITE(163486))))) {
return undefined;
}
Value k_107356 = get(v_107355, NM(152), SITE(163487)); Value y_107357 = get(v_107355, NM(8), SITE(163488)); Value K2_107358 = get(self, NM(1204), SITE(163489));
(void)({ const Value t254566 = x_107354; invoke(t254566, NM(35), SITE(163490), nullptr, uint32_t(0)); });
(void)({ const Value t254567 = TX(225); set(x_107354, NM(303), t254567, SITE(163491)); t254567; });
if (less(get(self, NM(1326), SITE(163492)), Value(0.02), 1)) {
(void)({ const Value t254568 = self; ({ const Value t254569[] = {x_107354, v_107355}; invoke(t254568, NM(3833), SITE(163493), t254569, uint32_t(2)); }); });
}
(void)({ const Value t254570 = self; ({ const Value t254571[] = {x_107354, v_107355, Value(1.0)}; invoke(t254570, NM(3259), SITE(163494), t254571, uint32_t(3)); }); });
{ double i_107359 = 0.0;
for (; ({ double t254573 = i_107359; less(Value(t254573), lengthOf(get(self, NM(200), SITE(163495)), SITE(163496)), 0); }); (i_107359 = (i_107359 + 1.0))) {
if (truthy(({ const Value t254578 = get(({ Value t254574 = get(self, NM(200), SITE(163497)); element(t254574, i_107359); }), NM(1964), SITE(163498)); !truthy(t254578) ? t254578 : ({ const Value t254575 = self; ({ const Value t254576[] = {({ Value t254577 = get(self, NM(200), SITE(163499)); element(t254577, i_107359); })}; invoke(t254575, NM(3834), SITE(163500), t254576, uint32_t(1)); }); }); }))) {
(void)({ const Value t254579 = self; ({ const Value t254580[] = {x_107354, v_107355, ({ Value t254581 = get(self, NM(200), SITE(163501)); element(t254581, i_107359); })}; invoke(t254579, NM(764), SITE(163502), t254580, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t254582 = less(get(self, NM(3771), SITE(163503)), Value(0.02), 1); !t254582 ? Value(t254582) : get(self, NM(1082), SITE(163504)); }))) {
(void)({ const Value t254583 = self; ({ const Value t254584[] = {x_107354, ({ const Value t254585 = v_107355; ({ const Value t254586[] = {get(self, NM(321), SITE(163505))}; invoke(t254585, NM(481), SITE(163506), t254586, uint32_t(1)); }); }), y_107357, k_107356}; invoke(t254583, NM(3835), SITE(163507), t254584, uint32_t(4)); }); });
}
{ double i_107360 = 0.0;
for (; ({ double t254588 = i_107360; less(Value(t254588), lengthOf(get(self, NM(200), SITE(163508)), SITE(163509)), 0); }); (i_107360 = (i_107360 + 1.0))) {
if (truthy(({ const Value t254593 = get(({ Value t254589 = get(self, NM(200), SITE(163510)); element(t254589, i_107360); }), NM(1964), SITE(163511)); !truthy(t254593) ? t254593 : Value(!truthy(({ const Value t254590 = self; ({ const Value t254591[] = {({ Value t254592 = get(self, NM(200), SITE(163512)); element(t254592, i_107360); })}; invoke(t254590, NM(3834), SITE(163513), t254591, uint32_t(1)); }); }))); }))) {
(void)({ const Value t254594 = self; ({ const Value t254595[] = {x_107354, v_107355, ({ Value t254596 = get(self, NM(200), SITE(163514)); element(t254596, i_107360); })}; invoke(t254594, NM(764), SITE(163515), t254595, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t254597 = get(self, NM(1804), SITE(163516)); !truthy(t254597) ? t254597 : get(self, NM(1531), SITE(163517)); }))) {
{
const Value t254598 = listOf(get(self, NM(1531), SITE(163518))); Value a2_107361 = element(t254598, 0.0); Value b_107362 = element(t254598, 1.0); Value c2_107363 = element(t254598, 2.0); Value d_107364 = element(t254598, 3.0); Value X_107365 = ({ const Value t254599 = v_107355; ({ const Value t254600[] = {a2_107361}; invoke(t254599, NM(481), SITE(163519), t254600, uint32_t(1)); }); }); double Y_107366 = (num(y_107357) - (num(b_107362) * num(k_107356))); Value U2_107367 = ({ const Value t254601 = v_107355; ({ const Value t254602[] = {c2_107363}; invoke(t254601, NM(481), SITE(163520), t254602, uint32_t(1)); }); }); double W9_107368 = (num(y_107357) - (num(d_107364) * num(k_107356))); double w_107369 = (0.2 * num(k_107356)); Value G23_107370 = ({ const Value t254603 = x_107354; ({ const Value t254604[] = {X_107365, Value(Y_107366), U2_107367, Value(W9_107368)}; invoke(t254603, NM(301), SITE(163521), t254604, uint32_t(4)); }); });
(void)({ const Value t254605 = G23_107370; ({ const Value t254606[] = {Value(0.0), TX(14072)}; invoke(t254605, NM(45), SITE(163522), t254606, uint32_t(2)); }); });
(void)({ const Value t254607 = G23_107370; ({ const Value t254608[] = {Value(1.0), TX(14073)}; invoke(t254607, NM(45), SITE(163523), t254608, uint32_t(2)); }); });
(void)({ const Value t254609 = G23_107370; set(x_107354, NM(27), t254609, SITE(163524)); t254609; });
(void)({ const Value t254610 = x_107354; invoke(t254610, NM(119), SITE(163525), nullptr, uint32_t(0)); });
(void)({ const Value t254611 = x_107354; ({ const Value t254612[] = {X_107365, Value((Y_107366 - (0.02 * num(k_107356))))}; invoke(t254611, NM(326), SITE(163526), t254612, uint32_t(2)); }); });
(void)({ const Value t254613 = x_107354; ({ const Value t254614[] = {U2_107367, Value((W9_107368 - w_107369))}; invoke(t254613, NM(276), SITE(163527), t254614, uint32_t(2)); }); });
(void)({ const Value t254615 = x_107354; ({ const Value t254616[] = {U2_107367, Value((W9_107368 + w_107369))}; invoke(t254615, NM(276), SITE(163528), t254616, uint32_t(2)); }); });
(void)({ const Value t254617 = x_107354; ({ const Value t254618[] = {X_107365, Value((Y_107366 + (0.02 * num(k_107356))))}; invoke(t254617, NM(276), SITE(163529), t254618, uint32_t(2)); }); });
(void)({ const Value t254619 = x_107354; invoke(t254619, NM(277), SITE(163530), nullptr, uint32_t(0)); });
(void)({ const Value t254620 = x_107354; invoke(t254620, NM(204), SITE(163531), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254621 = self; ({ const Value t254622[] = {x_107354, v_107355}; invoke(t254621, NM(802), SITE(163532), t254622, uint32_t(2)); }); });
(void)({ const Value t254623 = self; ({ const Value t254624[] = {x_107354, v_107355}; invoke(t254623, NM(3680), SITE(163533), t254624, uint32_t(2)); }); });
(void)({ const Value t254625 = x_107354; invoke(t254625, NM(40), SITE(163534), nullptr, uint32_t(0)); });
return undefined;
}
// start 154363
Value w18133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107463 = c[0]; 
Value C7_107464 = get(self, NM(186), SITE(163774)); Value L5_107465 = ({ const Value t254888 = ({ const Value t254887 = construct(G.Loose_4595, nullptr, uint32_t(0)); set(self, NM(744), t254887, SITE(163775)); t254887; }); set(self, NM(459), t254888, SITE(163776)); t254888; });
(void)({ const Value t254889 = self; invoke(t254889, NM(478), SITE(163777), nullptr, uint32_t(0)); });
(void)({ const Value t254891 = ({ const Value t254890 = L5_107465; set(self, NM(744), t254890, SITE(163778)); t254890; }); set(self, NM(459), t254891, SITE(163779)); t254891; });
(void)({ const Value t254892 = global(NM(50), SITE(163780)); ({ const Value t254893[] = {L5_107465, made(SHAPE(2481), {made(SHAPE(2482), {get(C7_107464, NM(140), SITE(163781)), Value(({ Value t254894 = get(C7_107464, NM(149), SITE(163782)); (num(t254894) - num(get(C7_107464, NM(148), SITE(163783)))); })), Value(0.0), get(C7_107464, NM(61), SITE(163784)), Value(({ double t254895 = (num(get(C7_107464, NM(85), SITE(163785))) / 2.0); (t254895 - num(get(C7_107464, NM(148), SITE(163786)))); })), Value(({ double t254896 = ((-num(get(C7_107464, NM(85), SITE(163787)))) / 2.0); (t254896 - num(get(C7_107464, NM(148), SITE(163788)))); }))}), get(C7_107464, NM(83), SITE(163789)), Value((num(get(C7_107464, NM(85), SITE(163790))) / 2.0)), Value((-0.4))})}; invoke(t254892, NM(55), SITE(163791), t254893, uint32_t(2)); }); });
(void)({ const Value t254897 = get(q2_107463, NM(83), SITE(163792)); set(self, NM(83), t254897, SITE(163793)); t254897; });
(void)({ const double t254898 = 0.0; set(self, NM(174), Value(t254898), SITE(163794)); t254898; });
(void)({ const Value t254900 = ({ Obj* t254899 = object(4); t254899->put(NM(12), Value(1000000000.0)); t254899->put(NM(526), Value(1000000000.0)); t254899->put(NM(656), Value(1000000000.0)); copyInto(t254899, q2_107463); Value{t254899}; }); set(self, NM(779), t254900, SITE(163795)); t254900; });
Value n3_107466 = ({ const Value t254901 = get(q2_107463, NM(516), SITE(163796)); !t254901.none() ? t254901 : Value(1.0); });
(void)({ const Value t254904 = ({ const Value t254902 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t254903[] = {Value(function(w18134, "", 1, {n3_107466}, 2))}; invoke(t254902, NM(16), SITE(163797), t254903, uint32_t(1)); }); }); set(self, NM(516), t254904, SITE(163798)); t254904; });
if ((std::fabs(num(element(get(self, NM(516), SITE(163799)), 0.0))) < 0.25)) {
(void)({ Value t254906 = get(self, NM(516), SITE(163801)); ({ const double t254905 = (less(element(get(self, NM(516), SITE(163800)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t254906, Value(0.0), Value(t254905)); t254905; }); });
}
double v_107467 = (num(get(q2_107463, NM(1992), SITE(163802))) / 3.6);
(void)({ const Value t254908 = ({ const Value t254907[] = {Value((num(get(q2_107463, NM(1992), SITE(163803))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp22_5110, undefined, t254907, uint32_t(3)); }); set(self, NM(203), t254908, SITE(163804)); t254908; });
(void)({ const Value t254909 = made(SHAPE(2483), {Value(0.0), Value(0.0), Value(0.0), Value(v_107467), Value(0.0), Value(0.0), Value((equal(get(q2_107463, NM(83), SITE(163805)), TX(14078)) ? 0.55 : 0.0)), Value((equal(get(q2_107463, NM(83), SITE(163806)), TX(14078)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(302), t254909, SITE(163807)); t254909; });
Value m3_107468 = get(self, NM(302), SITE(163808)); double way4_107469 = (less(element(get(self, NM(516), SITE(163809)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_107463, NM(83), SITE(163810)), TX(2788))) {
{
(void)({ const Value t254911 = ({ const Value t254910[] = {get(q2_107463, NM(1992), SITE(163811)), get(C7_107464, NM(83), SITE(163812))}; call(G.blow_4590, undefined, t254910, uint32_t(2)); }); set(self, NM(196), t254911, SITE(163813)); t254911; });
}
}
if (equal(get(q2_107463, NM(83), SITE(163814)), TX(5321))) {
{
(void)({ const double t254913 = (way4_107469 * num(({ const Value t254912[] = {Value((1.1 + (v_107467 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp22_5110, undefined, t254912, uint32_t(3)); }))); set(m3_107468, NM(4), Value(t254913), SITE(163815)); t254913; });
(void)({ const double t254914 = ((way4_107469 * v_107467) * 0.05); set(m3_107468, NM(3838), Value(t254914), SITE(163816)); t254914; });
}
}
if (equal(get(q2_107463, NM(83), SITE(163817)), TX(1535))) {
{
double s2_107471 = (({ Value t254915 = get(q2_107463, NM(12), SITE(163818)); less(t254915, get(q2_107463, NM(526), SITE(163819)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t254916 = (s2_107471 * 0.1); set(m3_107468, NM(60), Value(t254916), SITE(163820)); t254916; });
(void)({ const double t254917 = ((s2_107471 * v_107467) * 0.1); set(m3_107468, NM(3838), Value(t254917), SITE(163821)); t254917; });
}
}
if (equal(get(q2_107463, NM(83), SITE(163822)), TX(1567))) {
{ double i_107472 = 0.0;
for (; (i_107472 < 16.0); (i_107472 = (i_107472 + 1.0))) {
(void)({ const Value t254919 = L5_107465; ({ const Value t254920[] = {Value(3.0), ({ Value t254922 = get(C7_107464, NM(2149), SITE(163823)); add(t254922, Value(((num(({ const Value t254921[] = {Value(i_107472)}; call(G.rand_5116, undefined, t254921, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C7_107464, NM(140), SITE(163824))) * 0.5)), Value(((v_107467 + (num(({ const Value t254923[] = {Value((i_107472 + 50.0))}; call(G.rand_5116, undefined, t254923, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t254924[] = {Value((i_107472 + 90.0))}; call(G.rand_5116, undefined, t254924, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t254925[] = {Value((i_107472 + 20.0))}; call(G.rand_5116, undefined, t254925, uint32_t(1)); })), Value(1.2)}; invoke(t254919, NM(1033), SITE(163825), t254920, uint32_t(7)); }); });
} }
}
if (equal(get(q2_107463, NM(83), SITE(163826)), TX(1567))) {
{
(void)({ const Value t254926 = L5_107465; ({ const Value t254927[] = {get(G.BIT_4584, NM(961), SITE(163827)), get(C7_107464, NM(2149), SITE(163828)), Value(0.4), Value((v_107467 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t254926, NM(3465), SITE(163829), t254927, uint32_t(7)); }); });
{ double i_107473 = 0.0;
for (; (i_107473 < 6.0); (i_107473 = (i_107473 + 1.0))) {
(void)({ const Value t254929 = L5_107465; ({ const Value t254930[] = {get(G.BIT_4584, NM(3466), SITE(163830)), get(C7_107464, NM(2149), SITE(163831)), Value(0.4), Value((v_107467 * (0.6 + (0.4 * num(({ const Value t254931[] = {Value(i_107473)}; call(G.rand_5116, undefined, t254931, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t254932[] = {Value((i_107473 + 9.0))}; call(G.rand_5116, undefined, t254932, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t254929, NM(3465), SITE(163832), t254930, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_107463, NM(83), SITE(163833)), TX(11935))) {
{ double i_107474 = 0.0;
for (; (i_107474 < 9.0); (i_107474 = (i_107474 + 1.0))) {
(void)({ const Value t254934 = L5_107465; ({ const Value t254935[] = {get(G.BIT_4584, NM(1274), SITE(163834)), get(C7_107464, NM(148), SITE(163835)), Value(0.3), Value((v_107467 * (0.4 + (0.5 * num(({ const Value t254936[] = {Value(i_107474)}; call(G.rand_5116, undefined, t254936, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t254937[] = {Value((i_107474 + 5.0))}; call(G.rand_5116, undefined, t254937, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t254938[] = {Value((i_107474 + 7.0))}; call(G.rand_5116, undefined, t254938, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t254934, NM(3465), SITE(163836), t254935, uint32_t(7)); }); });
} }
}
return undefined;
}
// look 154554
Value w18142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_107587 = c[0]; Value e_107588 = c[1]; Value t255235 = c[2]; if (t255235.undef()) t255235 = Value(object()); Value q2_107589 = t255235; 
Value p_107590 = get(self, NM(124), SITE(164089)); Value C7_107591 = get(self, NM(186), SITE(164090)); double u_107592 = Jmax(0.0, num(get(self, NM(174), SITE(164091)))); Value o_107593 = ({ const Value t255237 = self; Value t255236 = get(t255237, NM(580), SITE(164092)); if (!truthy(t255236)) { t255236 = Value(object()); set(t255237, NM(580), t255236, SITE(164093)); } t255236; });
(void)({ const Value t255238 = global(NM(50), SITE(164094)); ({ const Value t255239[] = {o_107593, made(SHAPE(2485), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t255238, NM(55), SITE(164095), t255239, uint32_t(2)); }); });
if ((less(get(self, NM(174), SITE(164096)), Value(0.0), 0) && !truthy(get(p_107590, NM(380), SITE(164097))))) {
return null;
}
Value crash2_107594 = ({ const bool t255243 = equal(get(self, NM(83), SITE(164098)), TX(2788)); t255243 ? Value(t255243) : ({ const Value t255242 = get(self, NM(459), SITE(164099)); !truthy(t255242) ? t255242 : ({ const Value t255240 = listed({TX(5321), TX(1535), TX(14078)}); ({ const Value t255241[] = {get(self, NM(83), SITE(164100))}; invoke(t255240, NM(443), SITE(164101), t255241, uint32_t(1)); }); }); }); });
if (equal(eye5_107587, TX(765))) {
{
if (!truthy(crash2_107594)) {
return null;
}
bool k_107612 = equal(get(self, NM(83), SITE(164102)), TX(2788)); Value s2_107613 = ({ const Value t255244[] = {Value(((u_107592 - (k_107612 ? 0.04 : 0.25)) / (k_107612 ? 1.05 : 2.2)))}; call(G.ease11_5112, undefined, t255244, uint32_t(1)); }); Value free4_107614 = ({ const Value t255245 = get(q2_107589, NM(710), SITE(164103)); truthy(t255245) ? t255245 : Value((-1.0)); }); Value deep4_107615 = (k_107612 ? ({ const Value t255246[] = {Value(((num(get(p_107590, NM(615), SITE(164104))) - 0.9) / 2.0))}; call(G.clamp22_5110, undefined, t255246, uint32_t(1)); }) : Value(0.0)); double al_107616 = (({ double t255247 = (num(s2_107613) * (k_107612 ? (64.0 - (26.0 * num(deep4_107615))) : 34.0)); (t255247 * G.D7_5114); }) * num(free4_107614)); Value far8_107617 = ({ const Value t255248[] = {Value((-num(element(e_107588, 2.0)))), Value((k_107612 ? (2.9 + (num(get(C7_107591, NM(85), SITE(164105))) * 0.5)) : (6.2 + (num(get(C7_107591, NM(85), SITE(164106))) * 0.25)))), s2_107613}; call(G.mix13_5111, undefined, t255248, uint32_t(3)); }); Value high4_107618 = ({ const Value t255249[] = {element(e_107588, 1.0), Value((k_107612 ? ({ double t255250 = (1.2 + (num(get(C7_107591, NM(140), SITE(164107))) * 0.55)); (t255250 + (1.0 * num(deep4_107615))); }) : 2.5)), s2_107613}; call(G.mix13_5111, undefined, t255249, uint32_t(3)); }); Value tz_107619 = ({ const Value t255251[] = {Value(0.0), Value((k_107612 ? (num(get(C7_107591, NM(85), SITE(164108))) * 0.2) : 0.0)), s2_107613}; call(G.mix13_5111, undefined, t255251, uint32_t(3)); });
(void)({ const double t255253 = ({ double t255252 = (num(tz_107619) - (std::cos(al_107616) * num(far8_107617))); (t255252 - num(element(e_107588, 2.0))); }); set(o_107593, NM(116), Value(t255253), SITE(164109)); t255253; });
(void)({ const double t255255 = ({ double t255254 = (std::sin(al_107616) * num(far8_107617)); (t255254 + (num(get(p_107590, NM(271), SITE(164110))) * (k_107612 ? 0.5 : 1.0))); }); set(o_107593, NM(61), Value(t255255), SITE(164111)); t255255; });
(void)({ const double t255256 = (num(high4_107618) - num(element(e_107588, 1.0))); set(o_107593, NM(125), Value(t255256), SITE(164112)); t255256; });
double df_107620 = (num(tz_107619) - num(({ Value t255257 = element(e_107588, 2.0); add(t255257, get(o_107593, NM(116), SITE(164113))); }))); double dr_107621 = ({ Value t255258 = get(p_107590, NM(271), SITE(164114)); (num(t255258) - num(get(o_107593, NM(61), SITE(164115)))); });
(void)({ const double t255259 = (num(s2_107613) * std::atan2(dr_107621, Jmax(0.5, df_107620))); set(o_107593, NM(857), Value(t255259), SITE(164116)); t255259; });
(void)({ const double t255261 = (({ double t255260 = (-num(s2_107613)); (t255260 * std::atan2((num(high4_107618) - (num(get(C7_107591, NM(140), SITE(164117))) * 0.45)), Jhypot(df_107620, dr_107621))); }) * 0.62); set(o_107593, NM(380), Value(t255261), SITE(164118)); t255261; });
return o_107593;
}
}
Value a2_107595 = get(p_107590, NM(857), SITE(164119)); double ca_107596 = std::cos(num(a2_107595)); double sa_107597 = std::sin(num(a2_107595)); double cp_107598 = std::cos(num(get(p_107590, NM(380), SITE(164120)))); double sp_107599 = std::sin(num(get(p_107590, NM(380), SITE(164121)))); double cr_107600 = std::cos(num(get(p_107590, NM(374), SITE(164122)))); double sr_107601 = std::sin(num(get(p_107590, NM(374), SITE(164123))));
const Value t255262 = listOf(e_107588); Value x_107602 = element(t255262, 0.0); Value y_107603 = element(t255262, 1.0); Value z_107604 = element(t255262, 2.0); double head6_107605 = 0.0; double hp_107606 = 0.0; double hy2_107607 = 0.0;
if (truthy(({ const Value t255263 = crash2_107594; !truthy(t255263) ? t255263 : Value(equal(eye5_107587, TX(13995))); }))) {
{
double T6_107622 = (truthy(get(self, NM(196), SITE(164126))) ? Jmax(0.09, (num(get(get(self, NM(196), SITE(164124)), NM(807), SITE(164125))) * 1.15)) : 0.12); double h4_107623 = Jmin(1.0, num(get(self, NM(203), SITE(164127)))); double w_107624 = (u_107592 - T6_107622);
(void)(head6_107605 = ((u_107592 < T6_107622) ? std::sin((((u_107592 / T6_107622) * M_PI) / 2.0)) : (std::exp(((-w_107624) * 5.5)) * std::cos((w_107624 * 7.5)))));
if (!truthy(get(self, NM(196), SITE(164128)))) {
(void)(head6_107605 = (head6_107605 * 0.25));
}
(void)(hp_107606 = (((-head6_107605) * 0.3) * h4_107623));
(void)(hy2_107607 = ((({ double t255264 = head6_107605; (t255264 * num(element(get(self, NM(516), SITE(164129)), 2.0))); }) * 0.1) * h4_107623));
(void)(head6_107605 = (head6_107605 * (0.24 * std::sqrt(h4_107623))));
(void)(z_107604 = ({ Value t255265 = z_107604; add(t255265, Value(head6_107605)); }));
(void)(y_107603 = Value(({ Value t255266 = y_107603; (num(t255266) - (std::fabs(head6_107605) * 0.25)); })));
}
}
double X_107608 = ({ double t255267 = (num(x_107602) * cr_107600); (t255267 - (num(y_107603) * sr_107601)); }); double Y_107609 = ({ double t255268 = (num(x_107602) * sr_107601); (t255268 + (num(y_107603) * cr_107600)); }); double F6_107610 = ((num(z_107604) * cp_107598) - (Y_107609 * sp_107599)); double U2_107611 = ((num(z_107604) * sp_107599) + (Y_107609 * cp_107598));
(void)({ const double t255269 = (((F6_107610 * ca_107596) - (X_107608 * sa_107597)) - num(element(e_107588, 2.0))); set(o_107593, NM(116), Value(t255269), SITE(164130)); t255269; });
(void)({ const double t255271 = ({ Value t255270 = add(Value(((F6_107610 * sa_107597) + (X_107608 * ca_107596))), get(p_107590, NM(271), SITE(164131))); (num(t255270) - num(element(e_107588, 0.0))); }); set(o_107593, NM(61), Value(t255271), SITE(164132)); t255271; });
(void)({ const double t255273 = ({ Value t255272 = add(Value(U2_107611), get(p_107590, NM(145), SITE(164133))); (num(t255272) - num(element(e_107588, 1.0))); }); set(o_107593, NM(125), Value(t255273), SITE(164134)); t255273; });
(void)({ const Value t255274 = add(a2_107595, Value(hy2_107607)); set(o_107593, NM(857), t255274, SITE(164135)); t255274; });
(void)({ const Value t255277 = ({ const Value t255275[] = {({ Value t255276 = get(p_107590, NM(380), SITE(164136)); add(t255276, Value(hp_107606)); }), Value((-1.15)), Value(1.15)}; call(G.clamp22_5110, undefined, t255275, uint32_t(3)); }); set(o_107593, NM(380), t255277, SITE(164137)); t255277; });
(void)({ const Value t255279 = ({ const Value t255278[] = {get(p_107590, NM(374), SITE(164138)), Value((-0.5)), Value(0.5)}; call(G.clamp22_5110, undefined, t255278, uint32_t(3)); }); set(o_107593, NM(374), t255279, SITE(164139)); t255279; });
if ((equal(eye5_107587, TX(2593)) && equal(get(self, NM(83), SITE(164140)), TX(2788)))) {
{
(void)({ const Value t255280 = o_107593; const Value t255282 = get(t255280, NM(125), SITE(164141)); const Value t255283 = add(t255282, Value((0.15 * num(get(p_107590, NM(1991), SITE(164142)))))); set(t255280, NM(125), t255283, SITE(164143)); t255283; });
(void)({ const Value t255284 = o_107593; const Value t255286 = get(t255284, NM(380), SITE(164144)); const double t255287 = (num(t255286) - (0.03 * num(get(p_107590, NM(1991), SITE(164145))))); set(t255284, NM(380), Value(t255287), SITE(164146)); t255287; });
}
}
(void)({ const Value t255289 = made(SHAPE(2486), {Value((-hy2_107607)), Value((-hp_107606)), Value(head6_107605), Value((truthy(crash2_107594) ? ((({ double t255288 = (num(element(get(self, NM(516), SITE(164147)), 3.0)) * 1.5); (t255288 * Jmin(1.0, num(get(self, NM(203), SITE(164148))))); }) * (1.0 - std::exp(((-u_107592) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_107592) * 3.0))))) : 0.0))}); set(o_107593, NM(1582), t255289, SITE(164149)); t255289; });
return o_107593;
}
// function 156474
Value w18339(const Call& c) { (void)c;     const Value t258112 = listOf(c[0]); Value n3_108544 = element(t258112, 0.0); Value k_108545 = c[1]; 
return listed({k_108545, n3_108544});
}
// leave 157396
Value w18417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(450), SITE(167612)))) {
return undefined;
}
(void)({ const Value t258800 = self; ({ const Value t258801[] = {get(G.SAY4_5229, NM(3930), SITE(167613))}; invoke(t258800, NM(1182), SITE(167614), t258801, uint32_t(1)); }); });
(void)({ const bool t258802 = false; set(self, NM(450), Value(t258802), SITE(167615)); t258802; });
return undefined;
}
// safeAt 158526
Value w18491(const Call& c) { Globals& G = *now_; (void)c;     Value k_109255 = c[0]; 
return Value(({ double t260031 = G.TOP11_5321; Jmin(t260031, std::sqrt((G.G22_5320 / Jmax(1e-9, std::fabs(num(k_109255)))))); }));
}
// function 159840
Value w18621(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t261681 = listOf(c[0]); Value s2_109644 = element(t261681, 0.0); Value n3_109645 = element(t261681, 1.0); 
return Value(less(lengthOf(({ const Value t261682 = get(self, NM(4005), SITE(170474)); ({ const Value t261683[] = {Value(function(w18622, "", 1, {s2_109644, self}, 2))}; invoke(t261682, NM(70), SITE(170475), t261683, uint32_t(1)); }); }), SITE(170476)), n3_109645, 3));
}
// function 160230
Value w18685(const Call& c) { (void)c;     Value e_109836 = c[0]; 
return Value(({ double t262367 = (({ double t262366 = ({ Value t262363 = ({ const Value t262359 = e_109836; ({ const Value t262360[] = {TX(2057), TX(179), TX(14445), TX(486)}; invoke(t262359, NM(81), SITE(171167), t262360, uint32_t(4)); }); }); (num(t262363) * num(({ const Value t262361 = e_109836; ({ const Value t262362[] = {Value((-3.0)), Value(3.0)}; invoke(t262361, NM(624), SITE(171168), t262362, uint32_t(2)); }); }))); }); (t262366 * num(({ const Value t262364 = e_109836; ({ const Value t262365[] = {Value(94.0), Value(202.0)}; invoke(t262364, NM(652), SITE(171169), t262365, uint32_t(2)); }); }))); }) * 0.8); (t262367 * double(less(get(e_109836, NM(140), SITE(171170)), Value(1500.0), 0))); }));
}
// function 160239
Value w18694(const Call& c) { Globals& G = *now_; (void)c;     Value e_109845 = c[0]; 
return Value((({ Value t262447 = ({ const double t262444 = ({ Value t262442 = get(e_109845, NM(1751), SITE(171205)); (num(t262442) * double(less(get(e_109845, NM(140), SITE(171206)), Value(1000.0), 0))); }); truthy(t262444) ? Value(t262444) : ({ const Value t262443[] = {e_109845, TX(2215), TX(2077), TX(14447)}; call(G.at16_5367, undefined, t262443, uint32_t(4)); }); }); (num(t262447) * num(({ Value t262446 = ({ Value t262445 = get(e_109845, NM(502), SITE(171207)); add(t262445, get(e_109845, NM(426), SITE(171208))); }); add(t262446, Value((0.3 * num(get(e_109845, NM(549), SITE(171209)))))); }))); }) * 0.7));
}
// function 160241
Value w18696(const Call& c) { (void)c;     Value e_109847 = c[0]; 
return Value((({ Value t262463 = ({ const Value t262459 = get(e_109847, NM(1751), SITE(171214)); truthy(t262459) ? t262459 : ({ const Value t262457 = e_109847; ({ const Value t262458[] = {TX(634)}; invoke(t262457, NM(81), SITE(171215), t262458, uint32_t(1)); }); }); }); (num(t262463) * num(({ Value t262462 = ({ Value t262461 = ({ Value t262460 = get(e_109847, NM(426), SITE(171216)); add(t262460, get(e_109847, NM(4086), SITE(171217))); }); add(t262461, Value((0.3 * num(get(e_109847, NM(502), SITE(171218)))))); }); add(t262462, Value((0.3 * num(get(e_109847, NM(549), SITE(171219)))))); }))); }) * 0.35));
}
// function 160281
Value w18733(const Call& c) { Globals& G = *now_; (void)c;     Value e_109884 = c[0]; 
return Value(({ double t262767 = ({ double t262764 = ({ Value t262761 = ({ const Value t262759[] = {e_109884, TX(12805), TX(14458), TX(14456), TX(1951)}; call(G.at16_5367, undefined, t262759, uint32_t(5)); }); (num(t262761) * (truthy(({ const Value t262760 = get(e_109884, NM(1449), SITE(171366)); truthy(t262760) ? t262760 : Value(less(get(e_109884, NM(542), SITE(171367)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t262764 * num(({ Value t262763 = ({ Value t262762 = get(e_109884, NM(549), SITE(171368)); add(t262762, get(e_109884, NM(426), SITE(171369))); }); add(t262763, Value((0.5 * num(get(e_109884, NM(502), SITE(171370)))))); }))); }); (t262767 * num(({ const Value t262765 = e_109884; ({ const Value t262766[] = {Value(95.0), Value(255.0)}; invoke(t262765, NM(652), SITE(171371), t262766, uint32_t(2)); }); }))); }));
}
// eve5 160431
Value w18875(const Call& c) { (void)c;     Value e_110028 = c[0]; 
return Value(({ Value t263745 = ({ Value t263744 = get(e_110028, NM(426), SITE(171826)); add(t263744, get(e_110028, NM(549), SITE(171827))); }); (num(t263745) * double((less(get(e_110028, NM(633), SITE(171828)), Value(4.0), 1) || less(get(e_110028, NM(633), SITE(171829)), Value(1.0), 0)))); }));
}
// function 160458
Value w18892(const Call& c) { (void)c;     Value e_110046 = c[0]; 
return Value(1.0);
}
// function 160540
Value w18925(const Call& c) { (void)c;     Value e_110084 = c[0]; 
return Value((({ double t263957 = ({ double t263954 = ({ bool t263951 = less(get(e_110084, NM(140), SITE(171916)), Value(1500.0), 1); (double(t263951) * num(({ const Value t263949 = e_110084; ({ const Value t263950[] = {TX(14450)}; invoke(t263949, NM(81), SITE(171917), t263950, uint32_t(1)); }); }))); }); (t263954 * num(({ const Value t263952 = e_110084; ({ const Value t263953[] = {Value(4.0), Value(12.0)}; invoke(t263952, NM(624), SITE(171918), t263953, uint32_t(2)); }); }))); }); (t263957 * num(({ const Value t263955 = e_110084; ({ const Value t263956[] = {Value(118.0), Value(272.0)}; invoke(t263955, NM(652), SITE(171919), t263956, uint32_t(2)); }); }))); }) * 1.5));
}
// function 160559
Value w18943(const Call& c) { (void)c;     Value e_110102 = c[0]; 
return Value((({ double t264106 = ({ bool t264103 = equal(get(e_110102, NM(623), SITE(172002)), TX(11895)); (double(t264103) * num(({ const Value t264101 = e_110102; ({ const Value t264102[] = {Value((-3.0)), Value(2.0)}; invoke(t264101, NM(624), SITE(172003), t264102, uint32_t(2)); }); }))); }); (t264106 * num(({ const Value t264104 = e_110102; ({ const Value t264105[] = {Value(105.0), Value(245.0)}; invoke(t264104, NM(652), SITE(172004), t264105, uint32_t(2)); }); }))); }) * 1.2));
}
// function 160576
Value w18958(const Call& c) { (void)c;     Value e_110117 = c[0]; 
return Value(({ double t264207 = ({ Value t264204 = ({ const Value t264200 = e_110117; ({ const Value t264201[] = {TX(24), TX(13078), TX(179)}; invoke(t264200, NM(81), SITE(172054), t264201, uint32_t(3)); }); }); (num(t264204) * (truthy(({ const Value t264202 = e_110117; ({ const Value t264203[] = {TX(1952)}; invoke(t264202, NM(81), SITE(172055), t264203, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t264207 * num(({ Value t264206 = ({ Value t264205 = get(e_110117, NM(4086), SITE(172056)); add(t264205, Value((num(get(e_110117, NM(426), SITE(172057))) * 1.4))); }); add(t264206, Value((0.3 * num(get(e_110117, NM(502), SITE(172058)))))); }))); }));
}
// function 160634
Value w19012(const Call& c) { (void)c;     Value e_110171 = c[0]; 
return Value((({ Value t264552 = ({ const Value t264548 = e_110171; ({ const Value t264549[] = {TX(618), TX(14457), TX(486)}; invoke(t264548, NM(81), SITE(172253), t264549, uint32_t(3)); }); }); (num(t264552) * num(({ const Value t264550 = e_110171; ({ const Value t264551[] = {Value(0.0), Value(5.0)}; invoke(t264550, NM(624), SITE(172254), t264551, uint32_t(2)); }); }))); }) * 0.7));
}
// function 161751
Value w19177(const Call& c) { (void)c;   const Value late3_110694 = c.fn->held_()[0];  Value k2_110709 = c[0]; 
return Value(!truthy(({ const Value t266727 = late3_110694; ({ const Value t266728[] = {k2_110709}; invoke(t266727, NM(443), SITE(174181), t266728, uint32_t(1)); }); })));
}
// eddies 162029
Value w19209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110800 = c[0]; Value seed2_110801 = c[1]; Value t267084 = c[2]; if (t267084.undef()) t267084 = Value(0.0); Value h4_110802 = t267084; 
Value t_110803 = get(self, NM(174), SITE(174599)); double n3_110804 = ({ double t267089 = ({ double t267087 = (std::sin(({ double t267085 = (num(t_110803) * 1.27); (t267085 + (num(seed2_110801) * 5.0)); })) * 0.4); (t267087 + (std::sin(({ double t267086 = (num(t_110803) * 3.1); (t267086 + (num(seed2_110801) * 11.0)); })) * 0.3)); }); (t267089 + (std::sin(({ double t267088 = (num(t_110803) * 0.43); (t267088 + (num(seed2_110801) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t267094 = Jmin(1.0, (num(d_110800) / 800.0)); (t267094 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t267093 = ({ Value t267091; t267091 = ({ const Value t267092 = get(get(self, NM(4128), SITE(174600)), NM(472), SITE(174601)); if (t267092.none()) goto L267090; get(t267092, NM(505), SITE(174602)); }); L267090: t267091; }); !t267093.none() ? t267093 : Value(3.0); })))))); }) * ((0.9 * n3_110804) - 0.35))));
}
// constructor 162667
Value w19266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_111096 = c[0]; Value t267986 = c[1]; if (t267986.undef()) t267986 = get(global(NM(14), SITE(175437)), NM(1392), SITE(175438)); Value rnd5_111097 = t267986; 
(void)({ const Value t267987 = host5_111096; set(self, NM(140), t267987, SITE(175439)); t267987; });
(void)({ const Value t267988 = rnd5_111097; set(self, NM(1391), t267988, SITE(175440)); t267988; });
(void)({ const Value t267989 = made(SHAPE(2652), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(76), t267989, SITE(175441)); t267989; });
(void)({ const Value t267990 = Value(array()); set(self, NM(1195), t267990, SITE(175442)); t267990; });
(void)({ const Value t267991 = Value(object()); set(self, NM(296), t267991, SITE(175443)); t267991; });
(void)({ const Value t267992 = self; invoke(t267992, NM(4175), SITE(175444), nullptr, uint32_t(0)); });
(void)({ const double t267993 = 0.0; set(self, NM(1151), Value(t267993), SITE(175445)); t267993; });
(void)({ const Value t267995 = ({ const Value t267994 = global(NM(218), SITE(175446)); invoke(t267994, NM(219), SITE(175447), nullptr, uint32_t(0)); }); set(self, NM(2349), t267995, SITE(175448)); t267995; });
(void)({ const Value t267996 = Value(array()); set(self, NM(2104), t267996, SITE(175449)); t267996; });
return self;
}
// of4 162814
Value f19297(Value n3_111186, Value all6_111184) { 
return ({ const Value t268313 = all6_111184; ({ const Value t268314[] = {Value(function(w19298, "", 1, {n3_111186}, 2))}; invoke(t268313, NM(70), SITE(175695), t268314, uint32_t(1)); }); });
}
// function 162977
Value w19350(const Call& c) { (void)c;     Value c2_111322 = c[0]; 
return get(c2_111322, NM(39), SITE(175953));
}
// function 163388
Value w19406(const Call& c) { (void)c;   const Value l_111493 = c.fn->held_()[0];  Value n3_111499 = c[0]; 
return ({ const Value t269189 = l_111493; ({ const Value t269190[] = {Value(function(w19407, "", 3, {n3_111499}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t269189, NM(132), SITE(176508), t269190, uint32_t(2)); }); });
}
// dim14 164281
Value w19454(const Call& c) { (void)c;     Value c2_111878 = c[0]; Value f3_111879 = c[1]; 
return listed({Value((num(element(c2_111878, 0.0)) * num(f3_111879))), Value((num(element(c2_111878, 1.0)) * num(f3_111879))), Value((num(element(c2_111878, 2.0)) * num(f3_111879)))});
}
// function 165256
Value w19592(const Call& c) { (void)c;     Value q2_112600 = c[0]; 
return element(q2_112600, 1.0);
}
// step 165779
Value w19628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272272 = c[0]; needObject(t272272); Value s2_112720 = get(t272272, NM(103), SITE(179067)); Value v_112721 = get(t272272, NM(296), SITE(179068)); Value dt_112722 = get(t272272, NM(2649), SITE(179069)); Value t272273 = get(t272272, NM(737), SITE(179070)); if (t272273.undef()) t272273 = Value(0.92); Value hold4_112723 = t272273; Value t272274 = get(t272272, NM(751), SITE(179071)); if (t272274.undef()) t272274 = Value(false); Value ask2_112724 = t272274; Value t272275 = get(t272272, NM(1520), SITE(179072)); if (t272275.undef()) t272275 = Value(1.0); Value hand7_112725 = t272275; Value t272276 = get(t272272, NM(647), SITE(179073)); if (t272276.undef()) t272276 = Value(0.0); Value room9_112726 = t272276; Value t272277 = get(t272272, NM(752), SITE(179074)); if (t272277.undef()) t272277 = Value(60.0); Value tank4_112727 = t272277; Value t272278 = get(t272272, NM(1230), SITE(179075)); if (t272278.undef()) t272278 = Value(1.0); Value mode_112728 = t272278; Value t272279 = get(t272272, NM(433), SITE(179076)); if (t272279.undef()) t272279 = Value(false); Value low9_112729 = t272279; Value t272280 = get(t272272, NM(85), SITE(179077)); if (t272280.undef()) t272280 = Value(4.5); Value len3_112730 = t272280; Value t272281 = get(t272272, NM(1485), SITE(179078)); if (t272281.undef()) t272281 = Value(array()); Value things21_112731 = t272281; Value t272282 = get(t272272, NM(579), SITE(179079)); if (t272282.undef()) t272282 = Value(array()); Value folk4_112732 = t272282; 
Value w_112733 = get(self, NM(4), SITE(179080)); Value tap_112734 = ({ const Value t272283 = ask2_112724; !truthy(t272283) ? t272283 : Value(!truthy(get(self, NM(1313), SITE(179081)))); }); Value span7_112735 = ({ const Value t272287 = ({ const Value t272284 = w_112733; ({ const Value t272285[] = {Value((num(s2_112720) - 1600.0)), ({ Value t272286 = add(s2_112720, get(G.FUEL_1430, NM(626), SITE(179082))); add(t272286, get(G.STOP_1423, NM(123), SITE(179083))); })}; invoke(t272284, NM(100), SITE(179084), t272285, uint32_t(2)); }); }); ({ const Value t272288[] = {Value(function(w19629, "", 1, {}, 2))}; invoke(t272287, NM(70), SITE(179085), t272288, uint32_t(1)); }); });
(void)({ const Value t272289 = ask2_112724; set(self, NM(1313), t272289, SITE(179086)); t272289; });
Value ahead3_112736 = ({ const Value t272294 = element(({ const Value t272292 = ({ const Value t272290 = span7_112735; ({ const Value t272291[] = {Value(function(w19630, "", 1, {s2_112720}, 2))}; invoke(t272290, NM(70), SITE(179087), t272291, uint32_t(1)); }); }); ({ const Value t272293[] = {Value(function(w19631, "", 2, {}, 2))}; invoke(t272292, NM(78), SITE(179088), t272293, uint32_t(1)); }); }), 0.0); truthy(t272294) ? t272294 : null; }); Value behind6_112737 = ({ const Value t272300 = ({ const Value t272299 = ({ const Value t272297 = ({ const Value t272295 = span7_112735; ({ const Value t272296[] = {Value(function(w19632, "", 1, {s2_112720}, 2))}; invoke(t272295, NM(70), SITE(179089), t272296, uint32_t(1)); }); }); ({ const Value t272298[] = {Value(function(w19633, "", 2, {}, 2))}; invoke(t272297, NM(78), SITE(179090), t272298, uint32_t(1)); }); }); invoke(t272299, NM(79), SITE(179091), nullptr, uint32_t(0)); }); truthy(t272300) ? t272300 : null; }); Value here3_112738 = ({ const Value t272303 = ({ const Value t272301 = span7_112735; ({ const Value t272302[] = {Value(function(w19634, "", 1, {s2_112720}, 2))}; invoke(t272301, NM(208), SITE(179092), t272302, uint32_t(1)); }); }); truthy(t272303) ? t272303 : null; });
Value back6_112739 = (truthy(({ const Value t272309 = ({ const Value t272306 = ({ const Value t272305 = ({ const Value t272304 = tap_112734; !truthy(t272304) ? t272304 : Value(less(v_112721, Value(0.3), 0)); }); !truthy(t272305) ? t272305 : behind6_112737; }); !truthy(t272306) ? t272306 : Value(((num(s2_112720) - num(get(behind6_112737, NM(103), SITE(179093)))) < 1500.0)); }); !truthy(t272309) ? t272309 : Value(!truthy(({ const Value t272308 = ahead3_112736; !truthy(t272308) ? t272308 : Value(({ double t272307 = (num(get(ahead3_112736, NM(103), SITE(179094))) - num(s2_112720)); (t272307 < (num(s2_112720) - num(get(behind6_112737, NM(103), SITE(179095))))); })); }))); })) ? behind6_112737 : null);
Value i_112740 = ({ const Value t272319 = ({ const Value t272312 = ({ const Value t272311 = here3_112738; truthy(t272311) ? t272311 : ({ const bool t272310 = less(v_112721, Value((-0.3)), 0); !t272310 ? Value(t272310) : behind6_112737; }); }); truthy(t272312) ? t272312 : back6_112739; }); truthy(t272319) ? t272319 : (truthy(({ const Value t272318 = ({ const Value t272316 = ({ const Value t272313 = behind6_112737; !truthy(t272313) ? t272313 : Value(equal(behind6_112737, get(self, NM(1294), SITE(179096)))); }); !truthy(t272316) ? t272316 : ({ const Value t272315 = get(self, NM(610), SITE(179097)); truthy(t272315) ? t272315 : ({ const Value t272314 = low9_112729; !truthy(t272314) ? t272314 : Value(equal(get(behind6_112737, NM(83), SITE(179098)), TX(54))); }); }); }); !truthy(t272318) ? t272318 : Value(({ double t272317 = (num(s2_112720) - num(get(behind6_112737, NM(103), SITE(179099)))); (t272317 < (truthy(ahead3_112736) ? 500.0 : 1500.0)); })); })) ? behind6_112737 : ahead3_112736); });
if (truthy(({ const Value t272320 = i_112740; !truthy(t272320) ? t272320 : Value(!equal(i_112740, get(self, NM(1294), SITE(179100)))); }))) {
{
(void)({ const Value t272321 = i_112740; set(self, NM(1294), t272321, SITE(179101)); t272321; });
(void)({ const Value t272324 = ({ const bool t272323 = less(v_112721, Value((-0.3)), 0); !t272323 ? Value(t272323) : ({ const Value t272322 = get(self, NM(610), SITE(179102)); truthy(t272322) ? t272322 : get(self, NM(3178), SITE(179103)); }); }); set(self, NM(610), t272324, SITE(179104)); t272324; });
(void)({ const bool t272325 = false; set(self, NM(3178), Value(t272325), SITE(179105)); t272325; });
}
}
if (equal(({ Value t272327; t272327 = ({ const Value t272328 = i_112740; if (t272328.none()) goto L272326; get(t272328, NM(83), SITE(179106)); }); L272326: t272327; }), TX(55))) {
(void)(mode_112728 = Value(1.0));
}
if (!equal(i_112740, get(self, NM(81), SITE(179107)))) {
{
(void)({ const Value t272329 = i_112740; set(self, NM(81), t272329, SITE(179108)); t272329; });
(void)({ const Value t272332 = (truthy(({ const Value t272331 = i_112740; !truthy(t272331) ? t272331 : get(w_112733, NM(104), SITE(179111)); })) ? ({ const Value t272330[] = {get(get(w_112733, NM(104), SITE(179109)), NM(80), SITE(179110)), i_112740}; call(G.bayOf_5503, undefined, t272330, uint32_t(2)); }) : Value(0.0)); set(self, NM(1508), t272332, SITE(179112)); t272332; });
}
}
if (!truthy(i_112740)) {
{
(void)({ const bool t272333 = false; set(self, NM(638), Value(t272333), SITE(179113)); t272333; });
(void)({ const Value t272334 = self; ({ const Value t272335[] = {Value(0.0), v_112721, dt_112722, hold4_112723, s2_112720, Value(false)}; invoke(t272334, NM(1308), SITE(179114), t272335, uint32_t(6)); }); });
(void)({ const Value t272336 = self; ({ const Value t272337[] = {s2_112720, v_112721, dt_112722, Value(0.0), len3_112730, Value(array()), TX(54)}; invoke(t272336, NM(3036), SITE(179115), t272337, uint32_t(7)); }); });
(void)({ const bool t272338 = false; set(self, NM(610), Value(t272338), SITE(179116)); t272338; });
return ({ const Value t272339 = made(SHAPE(2700), {TX(305), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(685), t272339, SITE(179117)); t272339; });
}
}
double d_112741 = (num(s2_112720) - num(get(i_112740, NM(103), SITE(179118)))); double a2_112742 = std::fabs(d_112741); double gate3_112743 = (-Jmax(95.0, ({ double t272340 = (num(get(G.STOP_1423, NM(123), SITE(179119))) - 12.0); Jmin(t272340, (26.0 + (num(v_112721) * 2.6))); })));
if (truthy(({ const Value t272341 = tap_112734; !truthy(t272341) ? t272341 : Value(!truthy(get(self, NM(638), SITE(179120)))); }))) {
{
(void)({ const bool t272342 = !truthy(get(self, NM(610), SITE(179121))); set(self, NM(610), Value(t272342), SITE(179122)); t272342; });
if (truthy(({ const Value t272344 = ({ const Value t272343 = get(self, NM(610), SITE(179123)); !truthy(t272343) ? t272343 : Value(less(v_112721, Value(1.0), 1)); }); !truthy(t272344) ? t272344 : Value((d_112741 > gate3_112743)); }))) {
(void)({ const Value t272345 = self; invoke(t272345, NM(674), SITE(179124), nullptr, uint32_t(0)); });
} else {
(void)({ const bool t272346 = false; set(self, NM(3178), Value(t272346), SITE(179125)); t272346; });
}
}
}
if (truthy(({ const Value t272349 = ({ const Value t272348 = ({ const Value t272347 = get(self, NM(610), SITE(179126)); !truthy(t272347) ? t272347 : Value(!truthy(get(self, NM(638), SITE(179127)))); }); !truthy(t272348) ? t272348 : Value(less(v_112721, Value(1.0), 1)); }); !truthy(t272349) ? t272349 : Value((d_112741 > gate3_112743)); }))) {
(void)({ const Value t272350 = self; invoke(t272350, NM(674), SITE(179128), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t272351 = get(self, NM(3178), SITE(179129)); !truthy(t272351) ? t272351 : Value(less(v_112721, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t272352 = true; set(self, NM(610), Value(t272352), SITE(179130)); t272352; });
(void)({ const bool t272353 = false; set(self, NM(3178), Value(t272353), SITE(179131)); t272353; });
}
}
Value wants_112744 = ({ const Value t272354 = get(self, NM(610), SITE(179132)); truthy(t272354) ? t272354 : get(self, NM(3178), SITE(179133)); });
if (less(Value(a2_112742), get(G.STOP_1423, NM(123), SITE(179134)), 1)) {
{
if (truthy(({ const Value t272355 = get(self, NM(638), SITE(179135)); !truthy(t272355) ? t272355 : Value(less(v_112721, Value(0.0), 1)); }))) {
(void)({ const bool t272356 = false; set(self, NM(610), Value(t272356), SITE(179136)); t272356; });
}
(void)({ const bool t272357 = false; set(self, NM(638), Value(t272357), SITE(179137)); t272357; });
}
} else {
if (!truthy(get(self, NM(638), SITE(179138)))) {
{
if (((less(v_112721, Value(0.0), 1) && (d_112741 < gate3_112743)) && !truthy(get(self, NM(1291), SITE(179139))))) {
{
if (truthy(get(self, NM(610), SITE(179140)))) {
(void)({ const bool t272358 = true; set(self, NM(638), Value(t272358), SITE(179141)); t272358; });
}
}
} else {
if (truthy(({ const bool t272359 = (less(v_112721, Value(0.0), 0) && (d_112741 > 95.0)); !t272359 ? Value(t272359) : wants_112744; }))) {
(void)({ const bool t272360 = true; set(self, NM(638), Value(t272360), SITE(179142)); t272360; });
}
}
}
}
}
(void)({ const double t272361 = d_112741; set(self, NM(473), Value(t272361), SITE(179143)); t272361; });
(void)({ const double t272363 = (truthy(({ const Value t272362 = tap_112734; !truthy(t272362) ? t272362 : get(self, NM(638), SITE(179145)); })) ? 4.0 : Jmax(0.0, (num(get(self, NM(2251), SITE(179144))) - num(dt_112722)))); set(self, NM(2251), Value(t272363), SITE(179146)); t272363; });
if (truthy(({ const Value t272365 = ({ const Value t272364 = get(self, NM(638), SITE(179147)); !truthy(t272364) ? t272364 : Value((d_112741 > (num(get(G.STOP_1423, NM(123), SITE(179148))) - 8.0))); }); !truthy(t272365) ? t272365 : Value(less(v_112721, Value(0.0), 1)); }))) {
{
(void)({ const bool t272366 = false; set(self, NM(610), Value(t272366), SITE(179149)); t272366; });
}
}
(void)({ const Value t272367 = self; ({ const Value t272368[] = {Value(d_112741), v_112721, dt_112722, hold4_112723, s2_112720, ({ const Value t272372 = get(self, NM(638), SITE(179150)); truthy(t272372) ? t272372 : ({ const Value t272371 = ({ const Value t272370 = ({ const Value t272369 = get(self, NM(610), SITE(179151)); !truthy(t272369) ? t272369 : Value(!truthy(get(self, NM(1291), SITE(179152)))); }); !truthy(t272370) ? t272370 : Value(less(v_112721, Value(0.0), 1)); }); !truthy(t272371) ? t272371 : Value((d_112741 < gate3_112743)); }); })}; invoke(t272367, NM(1308), SITE(179153), t272368, uint32_t(6)); }); });
(void)({ const Value t272373 = self; ({ const Value t272374[] = {s2_112720, v_112721, dt_112722, Value(d_112741), len3_112730, things21_112731, get(i_112740, NM(83), SITE(179154)), folk4_112732}; invoke(t272373, NM(3036), SITE(179155), t272374, uint32_t(8)); }); });
double near14_112745 = (truthy(({ const Value t272375 = get(self, NM(638), SITE(179157)); truthy(t272375) ? t272375 : Value((a2_112742 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_112742 - 20.0)) / 230.0))) * (truthy(get(self, NM(638), SITE(179156))) ? 1.0 : 0.6)) : 0.0); Value out10_112746 = made(SHAPE(2701), {TX(305), Value(0.0), Value(near14_112745), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_112740, NM(103), SITE(179158))) - num(s2_112720))), i_112740, get(self, NM(442), SITE(179159)), get(self, NM(1102), SITE(179160))});
(void)({ const Value t272376 = out10_112746; set(self, NM(685), t272376, SITE(179161)); t272376; });
if (equal(mode_112728, Value(0.0))) {
{
Value at19_112756 = ({ const bool t272377 = less(Value(std::fabs(num(v_112721))), get(G.FUEL_1430, NM(757), SITE(179162)), 0); !t272377 ? Value(t272377) : get(self, NM(638), SITE(179163)); });
(void)({ const Value t272378 = (truthy(at19_112756) ? add(get(self, NM(174), SITE(179164)), dt_112722) : Value(0.0)); set(self, NM(174), t272378, SITE(179165)); t272378; });
Value f3_112757 = ({ const Value t272379[] = {w_112733, Value((num(s2_112720) - (num(v_112721) * num(dt_112722)))), s2_112720, dt_112722, made(SHAPE(2702), {({ const Value t272381 = ({ const Value t272380 = at19_112756; !truthy(t272380) ? t272380 : Value(less(get(self, NM(174), SITE(179166)), Value(0.7), 1)); }); !truthy(t272381) ? t272381 : Value(!truthy(get(out10_112746, NM(57), SITE(179167)))); }), room9_112726, tank4_112727})}; call(G.fuelStop_7414, undefined, t272379, uint32_t(5)); });
(void)({ const Value t272386 = (truthy(({ const Value t272385 = get(self, NM(638), SITE(179172)); !truthy(t272385) ? t272385 : Value((d_112741 < (-num(get(G.FUEL_1430, NM(753), SITE(179173)))))); })) ? TX(3025) : (truthy(({ const Value t272384 = ({ const Value t272383 = wants_112744; !truthy(t272383) ? t272383 : Value(!truthy(get(self, NM(638), SITE(179171)))); }); !truthy(t272384) ? t272384 : Value((d_112741 > gate3_112743)); })) ? TX(14411) : (truthy(({ const Value t272382 = get(out10_112746, NM(57), SITE(179169)); !truthy(t272382) ? t272382 : Value(equal(get(f3_112757, NM(754), SITE(179170)), TX(622))); })) ? TX(40) : get(f3_112757, NM(754), SITE(179168))))); set(out10_112746, NM(754), t272386, SITE(179174)); t272386; });
(void)({ const Value t272387 = get(f3_112757, NM(755), SITE(179175)); set(out10_112746, NM(755), t272387, SITE(179176)); t272387; });
(void)({ const bool t272388 = less(get(f3_112757, NM(755), SITE(179177)), Value(0.0), 1); set(out10_112746, NM(4130), Value(t272388), SITE(179178)); t272388; });
if (!equal(get(f3_112757, NM(754), SITE(179179)), TX(305))) {
(void)({ const Value t272389 = get(f3_112757, NM(12), SITE(179180)); set(out10_112746, NM(12), t272389, SITE(179181)); t272389; });
}
(void)({ const Value t272393 = (truthy(({ const bool t272392 = (equal(get(out10_112746, NM(754), SITE(179184)), TX(265)) || equal(get(out10_112746, NM(754), SITE(179185)), TX(63))); t272392 ? Value(t272392) : ({ const Value t272391 = ({ const Value t272390 = get(self, NM(610), SITE(179186)); !truthy(t272390) ? t272390 : Value(!truthy(get(self, NM(638), SITE(179187)))); }); !truthy(t272391) ? t272391 : Value((d_112741 < (-num(get(G.STOP_1423, NM(123), SITE(179188)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_1423, NM(123), SITE(179182)))) - d_112741))) : get(f3_112757, NM(12), SITE(179183))); set(out10_112746, NM(3978), t272393, SITE(179189)); t272393; });
(void)({ const Value t272394 = get(f3_112757, NM(758), SITE(179190)); set(out10_112746, NM(758), t272394, SITE(179191)); t272394; });
if (truthy(get(f3_112757, NM(756), SITE(179192)))) {
(void)({ const Value t272395 = get(f3_112757, NM(756), SITE(179193)); set(out10_112746, NM(756), t272395, SITE(179194)); t272395; });
}
return out10_112746;
}
}
if (truthy(({ const Value t272396 = get(self, NM(638), SITE(179195)); !truthy(t272396) ? t272396 : Value(equal(get(i_112740, NM(83), SITE(179196)), TX(55))); }))) {
{
(void)({ const double t272397 = 0.0; set(out10_112746, NM(1107), Value(t272397), SITE(179197)); t272397; });
{ double q2_112758 = 1.0;
for (; ({ double t272399 = q2_112758; less(Value(t272399), get(G.STOP_1423, NM(1099), SITE(179198)), 0); }); (q2_112758 = (q2_112758 + 1.0))) {
if (({ double t272402 = std::fabs((num(({ const Value t272400[] = {i_112740, Value(q2_112758)}; call(G.dockAt_1429, undefined, t272400, uint32_t(2)); })) - num(s2_112720))); (t272402 < std::fabs((num(({ const Value t272401[] = {i_112740, get(out10_112746, NM(1107), SITE(179199))}; call(G.dockAt_1429, undefined, t272401, uint32_t(2)); })) - num(s2_112720)))); })) {
(void)({ const double t272403 = q2_112758; set(out10_112746, NM(1107), Value(t272403), SITE(179200)); t272403; });
}
} }
(void)({ const Value t272404 = ((d_112741 < (-num(get(G.STOP_1423, NM(428), SITE(179204))))) ? TX(3025) : (less(Value(d_112741), get(G.STOP_1423, NM(428), SITE(179203)), 1) ? TX(5031) : ((((std::fabs(num(v_112721)) < 0.3) && less(Value(std::fabs(d_112741)), get(G.REST6_5504, NM(450), SITE(179201)), 2)) && less(get(self, NM(442), SITE(179202)), Value(7.0), 1)) ? TX(55) : TX(40)))); set(out10_112746, NM(754), t272404, SITE(179205)); t272404; });
(void)({ const double t272405 = ((d_112741 < (-num(get(G.REST6_5504, NM(450), SITE(179209))))) ? ((-num(get(G.REST6_5504, NM(450), SITE(179206)))) - d_112741) : (less(Value(d_112741), get(G.REST6_5504, NM(450), SITE(179208)), 1) ? (num(get(G.REST6_5504, NM(450), SITE(179207))) - d_112741) : 0.0)); set(out10_112746, NM(3978), Value(t272405), SITE(179210)); t272405; });
return out10_112746;
}
}
if (truthy(get(self, NM(638), SITE(179211)))) {
{
Value on__112759 = get(self, NM(615), SITE(179212));
double n3_112760 = (-1.0); double best2_112761 = 1000000000.0;
{ double q2_112764 = 0.0;
for (; ({ double t272407 = q2_112764; less(Value(t272407), get(G.STOP_1423, NM(1099), SITE(179213)), 0); }); (q2_112764 = (q2_112764 + 1.0))) {
{
double e_112765 = (num(add(({ const Value t272408[] = {i_112740, Value(q2_112764)}; call(G.dockAt_1429, undefined, t272408, uint32_t(2)); }), on__112759)) - num(s2_112720));
if (((e_112765 > (-num(get(G.STOP_1423, NM(450), SITE(179214))))) && (e_112765 < best2_112761))) {
{
(void)(best2_112761 = e_112765);
(void)(n3_112760 = q2_112764);
}
}
}
} }
if ((n3_112760 < 0.0)) {
{
(void)(n3_112760 = (num(get(G.STOP_1423, NM(1099), SITE(179215))) - 1.0));
(void)(best2_112761 = (num(add(({ const Value t272409[] = {i_112740, Value(n3_112760)}; call(G.dockAt_1429, undefined, t272409, uint32_t(2)); }), on__112759)) - num(s2_112720)));
}
}
(void)({ const double t272410 = n3_112760; set(out10_112746, NM(1107), Value(t272410), SITE(179216)); t272410; });
(void)({ const double t272411 = best2_112761; set(out10_112746, NM(3978), Value(t272411), SITE(179217)); t272411; });
bool still13_112762 = (std::fabs(num(v_112721)) < 0.15); bool on14_112763 = ((still13_112762 && ({ double t272412 = std::fabs(best2_112761); less(Value(t272412), get(G.STOP_1423, NM(450), SITE(179218)), 2); })) && ((std::fabs(({ Value t272413 = get(self, NM(442), SITE(179219)); (num(t272413) - num(get(G.YARD_1743, NM(1510), SITE(179220)))); })) < 0.7) || (std::fabs(({ Value t272414 = get(self, NM(442), SITE(179221)); (num(t272414) - num(get(G.YARD_1743, NM(365), SITE(179222)))); })) < 0.7)));
(void)({ const Value t272415 = ((d_112741 < (-num(get(G.STOP_1423, NM(428), SITE(179224))))) ? TX(3025) : (less(Value(d_112741), get(G.STOP_1423, NM(428), SITE(179223)), 1) ? TX(5031) : TX(40))); set(out10_112746, NM(754), t272415, SITE(179225)); t272415; });
if (on14_112763) {
{
(void)({ const Value t272416 = (less(hand7_112725, Value(0.5), 1) ? (less(room9_112726, Value(0.05), 0) ? TX(1108) : TX(490)) : TX(1107)); set(out10_112746, NM(754), t272416, SITE(179226)); t272416; });
(void)({ const Value t272417 = (less(hand7_112725, Value(0.5), 1) ? add(get(self, NM(174), SITE(179227)), dt_112722) : Value(0.0)); set(self, NM(174), t272417, SITE(179228)); t272417; });
if ((equal(get(out10_112746, NM(754), SITE(179229)), TX(490)) && ({ Value t272418 = get(self, NM(174), SITE(179230)); less(t272418, get(G.STOP_1423, NM(1148), SITE(179231)), 1); }))) {
{
(void)({ const double t272419 = Jmin(num(room9_112726), (num(get(G.FUEL_1430, NM(1163), SITE(179232))) * num(dt_112722))); set(out10_112746, NM(755), Value(t272419), SITE(179233)); t272419; });
(void)({ const bool t272420 = true; set(out10_112746, NM(4130), Value(t272420), SITE(179234)); t272420; });
(void)({ const double t272422 = ({ Value t272421 = get(out10_112746, NM(755), SITE(179235)); (num(t272421) * num(get(i_112740, NM(718), SITE(179236)))); }); set(out10_112746, NM(758), Value(t272422), SITE(179237)); t272422; });
}
}
}
} else {
(void)({ const double t272423 = 0.0; set(self, NM(174), Value(t272423), SITE(179238)); t272423; });
}
return out10_112746;
}
}
(void)({ const double t272424 = 0.0; set(self, NM(174), Value(t272424), SITE(179239)); t272424; });
double to2_112747 = ((-num(get(G.STOP_1423, NM(123), SITE(179240)))) - d_112741);
if (((d_112741 > gate3_112743) && (d_112741 < 1500.0))) {
{
(void)({ const Value t272426 = (truthy(({ const bool t272425 = (d_112741 > 0.0); t272425 ? Value(t272425) : wants_112744; })) ? TX(14411) : TX(305)); set(out10_112746, NM(754), t272426, SITE(179241)); t272426; });
(void)({ const double t272427 = (d_112741 - gate3_112743); set(out10_112746, NM(3978), Value(t272427), SITE(179242)); t272427; });
if ((((d_112741 > 0.0) && (!truthy(low9_112729) || equal(get(i_112740, NM(83), SITE(179243)), TX(55)))) && !truthy(wants_112744))) {
(void)({ const Value t272428 = TX(305); set(out10_112746, NM(754), t272428, SITE(179244)); t272428; });
}
}
} else {
if (less(Value(to2_112747), (equal(get(i_112740, NM(83), SITE(179247)), TX(55)) ? get(G.REST6_5504, NM(626), SITE(179245)) : get(G.FUEL_1430, NM(626), SITE(179246))), 0)) {
{
(void)({ const Value t272429 = (less(Value(to2_112747), get(G.FUEL_1430, NM(137), SITE(179248)), 0) ? TX(265) : TX(63)); set(out10_112746, NM(754), t272429, SITE(179249)); t272429; });
(void)({ const double t272430 = Jmax(0.0, to2_112747); set(out10_112746, NM(3978), Value(t272430), SITE(179250)); t272430; });
}
}
}
return out10_112746;
}
// air 166025
Value w19649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112825 = c[0]; 
double q2_112826 = (num(v_112825) / Jmax(6.0, num(({ const Value t272567 = get(self, NM(4205), SITE(179383)); truthy(t272567) ? t272567 : Value(20.0); }))));
return Value(({ double t272570 = ({ double t272569 = Jmin(num(get(self, NM(2071), SITE(179384))), 0.35); (t272569 * num(({ const Value t272568[] = {Value((num(v_112825) / 6.0))}; call(G.clamp32_5520, undefined, t272568, uint32_t(1)); }))); }); (t272570 + (Jmax(0.0, (num(get(self, NM(2071), SITE(179385))) - 0.35)) * Jmin(1.2, (q2_112826 * q2_112826)))); }));
}
// rival 166511
Value w19677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113013 = c[0]; Value n3_113014 = c[1]; 
Value k_113015 = ({ const Value t273248[] = {get(f3_113013, NM(532), SITE(180024))}; call(G.bodyOf_127, undefined, t273248, uint32_t(1)); }); Value A3_113016 = ({ const Value t273249 = element(G.ART2_708, k_113015); truthy(t273249) ? t273249 : element(G.ART2_708, 21.0); });
Value coat3_113017 = ({ const Value t273252 = get(f3_113013, NM(1232), SITE(180025)); truthy(t273252) ? t273252 : ({ const Value t273250[] = {k_113015, ({ double t273251 = (num(n3_113014) * 3.0); add(Value(t273251), get(f3_113013, NM(532), SITE(180026))); })}; call(G.other_387, undefined, t273250, uint32_t(2)); }); });
return made(SHAPE(2711), {Value(true), k_113015, add(Value(G.IDS_5538), n3_113014), Value(1.0), Value(true), get(f3_113013, NM(91), SITE(180027)), coat3_113017, get(coat3_113017, NM(186), SITE(180028)), lengthOf(A3_113016, SITE(180029)), Value(0.0), Value(0.0), get(f3_113013, NM(103), SITE(180030)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t273256 = ({ Value t273254; t273254 = ({ const Value t273255 = element(G.CAN_1716, k_113015); if (t273255.none()) goto L273253; element(t273255, 0.0); }); L273253: t273254; }); truthy(t273256) ? t273256 : Value(150.0); }), Value((num(({ const Value t273260 = ({ Value t273258; t273258 = ({ const Value t273259 = element(G.CAN_1716, k_113015); if (t273259.none()) goto L273257; element(t273259, 1.0); }); L273257: t273258; }); truthy(t273260) ? t273260 : Value(220.0); })) / 3.6)), Value(true)});
}
// hold 166723
Value w19693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value src_113092 = c[0]; Value x_113093 = c[1]; 
(void)({ Value t273508 = get(self, NM(2537), SITE(180274)); ({ const Value t273507 = ({ const Value t273506[] = {x_113093, Value((-1.0)), Value(1.0)}; call(G.clamp34_5549, undefined, t273506, uint32_t(3)); }); put(t273508, src_113092, t273507); t273507; }); });
return undefined;
}
// guide 168436
Value w19831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far8_113723 = c[0]; 
if (truthy(get(self, NM(203), SITE(182973)))) {
return null;
}
Value auto3_113724 = ({ const Value t276080 = ({ const Value t276077 = ({ const Value t276072[] = {get(({ const Value t276073 = get(self, NM(3876), SITE(182974)); invoke(t276073, NM(4223), SITE(182975), nullptr, uint32_t(0)); }), NM(2548), SITE(182976))}; call(G.helps_5527, undefined, t276072, uint32_t(1)); }); !truthy(t276077) ? t276077 : Value(!truthy(({ Value t276075; t276075 = ({ const Value t276076 = get(self, NM(4250), SITE(182977)); if (t276076.none()) goto L276074; get(t276076, NM(1892), SITE(182978)); }); L276074: t276075; }))); }); !truthy(t276080) ? t276080 : Value(!truthy(({ const Value t276078 = regex(TX(14675), ""); ({ const Value t276079[] = {get(get(get(self, NM(1107), SITE(182979)), NM(2467), SITE(182980)), NM(690), SITE(182981))}; invoke(t276078, NM(72), SITE(182982), t276079, uint32_t(1)); }); }))); }); Value D11_113725 = get(self, NM(1107), SITE(182983)); Value f3_113726 = get(self, NM(685), SITE(182984)); Value n3_113727 = get(self, NM(781), SITE(182985)); Value fresh5_113728 = ({ const Value t276083 = n3_113727; !truthy(t276083) ? t276083 : Value(({ double t276082 = ({ Value t276081 = get(self, NM(507), SITE(182986)); (num(t276081) - num(get(n3_113727, NM(174), SITE(182987)))); }); less(Value(t276082), get(n3_113727, NM(282), SITE(182988)), 0); })); }); Value booked_113729 = ({ const Value t276085 = ({ const Value t276084 = get(D11_113725, NM(610), SITE(182989)); !truthy(t276084) ? t276084 : Value(!truthy(get(D11_113725, NM(638), SITE(182990)))); }); !truthy(t276085) ? t276085 : Value(!equal(get(f3_113726, NM(754), SITE(182991)), TX(14411))); }); bool rest5_113730 = equal(({ Value t276087; t276087 = ({ const Value t276088 = get(f3_113726, NM(756), SITE(182992)); if (t276088.none()) goto L276086; get(t276088, NM(83), SITE(182993)); }); L276086: t276087; }), TX(55)); Value key7_113731 = (rest5_113730 ? TX(14699) : TX(14700));
Value k_113733 = (truthy(({ const Value t276091 = booked_113729; !truthy(t276091) ? t276091 : Value(!truthy(({ const Value t276090 = fresh5_113728; !truthy(t276090) ? t276090 : Value(equal(get(n3_113727, NM(152), SITE(182996)), TX(117))); }))); })) ? TX(3298) : (truthy(({ const Value t276089 = fresh5_113728; !truthy(t276089) ? t276089 : Value(!equal(get(n3_113727, NM(152), SITE(182995)), TX(2613))); })) ? get(n3_113727, NM(152), SITE(182994)) : TX(2)));
if (!truthy(k_113733)) {
return null;
}
Value next3_113734 = (equal(k_113733, TX(305)) ? ({ const Value t276092 = get(self, NM(515), SITE(182997)); ({ const Value t276093[] = {get(self, NM(1912), SITE(182998)), TX(54)}; invoke(t276092, NM(656), SITE(182999), t276093, uint32_t(2)); }); }) : (equal(k_113733, TX(14697)) ? ({ const Value t276094 = get(self, NM(515), SITE(183000)); ({ const Value t276095[] = {add(get(n3_113727, NM(123), SITE(183001)), Value(1.0)), get(n3_113727, NM(83), SITE(183002))}; invoke(t276094, NM(656), SITE(183003), t276095, uint32_t(2)); }); }) : null));
if (equal(k_113733, TX(14697))) {
return f19832(glue({TX(14701), (truthy(next3_113734) ? glue({TX(14702), ({ const Value t276096[] = {Value(({ double t276098 = ({ Value t276097 = get(next3_113734, NM(103), SITE(183004)); (num(t276097) - num(get(G.STOP_1423, NM(123), SITE(183005)))); }); (t276098 - num(get(self, NM(1912), SITE(183006)))); }))}; call(far8_113723, undefined, t276096, uint32_t(1)); })}) : TX(14703))}), TX(5299), undefined, rest5_113730, n3_113727);
}
if (equal(k_113733, TX(117))) {
return f19832(TX(14704), TX(3062), undefined, rest5_113730, n3_113727);
}
if (truthy(({ const Value t276100 = ({ const Value t276099 = booked_113729; !truthy(t276099) ? t276099 : fresh5_113728; }); !truthy(t276100) ? t276100 : Value(equal(get(n3_113727, NM(152), SITE(183007)), TX(2613))); }))) {
return f19832((truthy(({ const Value t276101 = get(self, NM(1850), SITE(183009)); !truthy(t276101) ? t276101 : Value(!truthy(get(self, NM(2600), SITE(183010)))); })) ? glue({TX(14705), (truthy(get(self, NM(2641), SITE(183008))) ? TX(13) : TX(9)), TX(14706)}) : glue({TX(14707), key7_113731, TX(14708)})), TX(3062), undefined, rest5_113730, n3_113727);
}
if (equal(k_113733, TX(3298))) {
return f19832(glue({TX(14709), ({ const Value t276102[] = {get(f3_113726, NM(3978), SITE(183011))}; call(far8_113723, undefined, t276102, uint32_t(1)); }), (truthy(({ Value t276104; t276104 = ({ const Value t276105 = get(self, NM(4253), SITE(183012)); if (t276105.none()) goto L276103; get(t276105, NM(460), SITE(183013)); }); L276103: t276104; })) ? TX(14710) : TX(2))}), TX(3062), undefined, rest5_113730, n3_113727);
}
return (equal(k_113733, TX(1297)) ? f19832(glue({TX(14711), (truthy(auto3_113724) ? (rest5_113730 ? TX(14712) : TX(14713)) : (rest5_113730 ? TX(14714) : TX(14715)))}), TX(3062), Value(false), rest5_113730, n3_113727) : (equal(k_113733, TX(3561)) ? f19832(TX(14716), TX(2), undefined, rest5_113730, n3_113727) : f19832(glue({TX(14717), (truthy(next3_113734) ? glue({TX(14718), ({ const Value t276106[] = {Value(({ Value t276107 = get(next3_113734, NM(103), SITE(183014)); (num(t276107) - num(get(self, NM(1912), SITE(183015)))); }))}; call(far8_113723, undefined, t276106, uint32_t(1)); })}) : TX(14719))}), TX(2), undefined, rest5_113730, n3_113727)));
}
// side8 168616
Value f19850(Value n3_113834) { 
return ({ Value t276418; t276418 = ({ const Value t276421 = ({ const Value t276419 = global(NM(5), SITE(183471)); ({ const Value t276420[] = {n3_113834}; invoke(t276419, NM(2586), SITE(183472), t276420, uint32_t(1)); }); }); if (t276421.none()) goto L276417; invoke(t276421, NM(11), SITE(183473), nullptr, uint32_t(0)); }); L276417: t276418; });
}
// rgb10 171192
Value w20095(const Call& c) { (void)c;     Value c2_114936 = c[0]; 
Value n3_114937 = ({ const Value t279731[] = {({ const Value t279732 = c2_114936; ({ const Value t279733[] = {Value(1.0)}; invoke(t279732, NM(74), SITE(186819), t279733, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(186818)), undefined, t279731, uint32_t(2)); });
return listed({Value(double(i32(num(n3_114937)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(n3_114937)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(n3_114937)) & i32(255.0)))});
}
// constructor 171227
Value w20097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114944 = c[0]; 
Value seed2_114945 = ({ const Value t279746 = ({ const Value t279745 = get(o_114944, NM(516), SITE(186820)); !t279745.none() ? t279745 : Value(1.0); }); set(self, NM(516), t279746, SITE(186821)); t279746; });
(void)({ const bool t279747 = !!truthy(get(o_114944, NM(1520), SITE(186822))); set(self, NM(1520), Value(t279747), SITE(186823)); t279747; });
Box* n3_114946 = box(Value(0.0));
(void)({ const Value t279748 = Value(function(w20098, "", 0, {seed2_114945, Value(reinterpret_cast<uint64_t>(n3_114946), 0)}, 2)); set(self, NM(61), t279748, SITE(186824)); t279748; });
(void)({ const double t279751 = double(i32(num(({ const Value t279749[] = {({ const Value t279750 = get(o_114944, NM(677), SITE(186825)); !t279750.none() ? t279750 : Value(1.0); }), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t279749, uint32_t(3)); }))) | i32(0.0)); set(self, NM(677), Value(t279751), SITE(186826)); t279751; });
(void)({ const Value t279754 = ({ const Value t279753 = get(o_114944, NM(3904), SITE(186827)); !t279753.none() ? t279753 : ({ Value t279752 = G.DAMAGE2_5684; element(t279752, get(self, NM(677), SITE(186828))); }); }); set(self, NM(3904), t279754, SITE(186829)); t279754; });
Value X_114947 = ({ const Value t279756 = ({ const Value t279755[] = {get(o_114944, NM(1831), SITE(186830)), get(o_114944, NM(515), SITE(186831)), made(SHAPE(2792), {get(o_114944, NM(2020), SITE(186832))})}; construct(G.Track2_5656, t279755, uint32_t(3)); }); set(self, NM(1565), t279756, SITE(186833)); t279756; });
(void)({ const Value t279757 = get(o_114944, NM(1831), SITE(186834)); set(self, NM(1831), t279757, SITE(186835)); t279757; });
Value L5_114948 = ({ const Value t279759 = ({ const Value t279758 = get(o_114944, NM(2609), SITE(186836)); truthy(t279758) ? t279758 : null; }); set(self, NM(2609), t279759, SITE(186837)); t279759; }); bool fed_114949 = (!!truthy(L5_114948) && !truthy(get(L5_114948, NM(2428), SITE(186838))));
Value q2_114950 = f5453(get(get(o_114944, NM(1146), SITE(186839)), NM(532), SITE(186840))); Value kg_114951 = ({ const Value t279764 = ({ const Value t279763 = get(get(o_114944, NM(1146), SITE(186841)), NM(2011), SITE(186842)); truthy(t279763) ? t279763 : ({ Value t279761; t279761 = ({ const Value t279762 = q2_114950; if (t279762.none()) goto L279760; get(t279762, NM(2011), SITE(186843)); }); L279760: t279761; }); }); truthy(t279764) ? t279764 : Value(1400.0); }); double count_114952 = double(i32(num(({ const Value t279765[] = {({ const Value t279766 = get(o_114944, NM(2181), SITE(186844)); !t279766.none() ? t279766 : Value(3.0); }), Value((truthy(L5_114948) ? 0.0 : 1.0)), Value(5.0)}; call(G.clamp4_264, undefined, t279765, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t279771 = ({ const Value t279770 = get(o_114944, NM(2601), SITE(186845)); truthy(t279770) ? t279770 : ({ Value t279767 = made(SHAPE(2793), {get(get(o_114944, NM(1146), SITE(186846)), NM(532), SITE(186847)), kg_114951, get(get(o_114944, NM(1146), SITE(186848)), NM(449), SITE(186849)), get(get(o_114944, NM(1146), SITE(186850)), NM(507), SITE(186851))}); Value t279768 = get(o_114944, NM(1516), SITE(186852)); Value t279769 = get(self, NM(677), SITE(186853)); f5456(t279767, X_114947, t279768, count_114952, t279769, get(self, NM(61), SITE(186854))); }); }); set(self, NM(2601), t279771, SITE(186855)); t279771; });
(void)({ const Value t279774 = (truthy(L5_114948) ? ({ const Value t279772 = get(o_114944, NM(200), SITE(186856)); ({ const Value t279773[] = {Value(function(w20099, "", 1, {X_114947}, 2))}; invoke(t279772, NM(16), SITE(186857), t279773, uint32_t(1)); }); }) : Value(array())); set(self, NM(200), t279774, SITE(186858)); t279774; });
(void)({ const Value t279777 = (fed_114949 ? ({ const Value t279775 = get(self, NM(2601), SITE(186859)); ({ const Value t279776[] = {Value(function(w20100, "", 1, {X_114947}, 2))}; invoke(t279775, NM(16), SITE(186860), t279776, uint32_t(1)); }); }) : Value(array())); set(self, NM(3938), t279777, SITE(186861)); t279777; });
(void)({ const Value t279781 = (fed_114949 ? ({ const Value t279778 = get(self, NM(3938), SITE(186862)); invoke(t279778, NM(74), SITE(186863), nullptr, uint32_t(0)); }) : ({ const Value t279779 = get(self, NM(2601), SITE(186864)); ({ const Value t279780[] = {Value(function(w20101, "", 1, {X_114947, self}, 2))}; invoke(t279779, NM(16), SITE(186865), t279780, uint32_t(1)); }); })); set(self, NM(2181), t279781, SITE(186866)); t279781; });
if (truthy(({ const Value t279782 = L5_114948; !truthy(t279782) ? t279782 : Value(!fed_114949); }))) {
(void)({ const Value t279783 = get(self, NM(2181), SITE(186867)); ({ const Value t279784[] = {Value(function(w20102, "", 2, {}, 2))}; invoke(t279783, NM(21), SITE(186868), t279784, uint32_t(1)); }); });
}
Value of4_114953 = add(({ Value t279785 = lengthOf(get(self, NM(2181), SITE(186869)), SITE(186870)); add(t279785, lengthOf(get(self, NM(200), SITE(186871)), SITE(186872))); }), Value(1.0));
Value me_114954 = ({ const Value t279800 = made(SHAPE(2794), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t279789 = ({ Value t279787; t279787 = ({ const Value t279788 = q2_114950; if (t279788.none()) goto L279786; get(t279788, NM(85), SITE(186873)); }); L279786: t279787; }); truthy(t279789) ? t279789 : Value(4.5); }), ({ const Value t279793 = ({ Value t279791; t279791 = ({ const Value t279792 = q2_114950; if (t279792.none()) goto L279790; get(t279792, NM(62), SITE(186874)); }); L279790: t279791; }); truthy(t279793) ? t279793 : Value(1.84); }), kg_114951, Value(100.0), Value(true), Value(true), G.NONE10_5693, null, TX(2625), ({ const Value t279798 = ({ const Value t279797 = get(get(o_114944, NM(1146), SITE(186875)), NM(91), SITE(186876)); truthy(t279797) ? t279797 : ({ Value t279795; t279795 = ({ const Value t279796 = q2_114950; if (t279796.none()) goto L279794; get(t279796, NM(91), SITE(186877)); }); L279794: t279795; }); }); truthy(t279798) ? t279798 : TX(2); }), get(get(o_114944, NM(1146), SITE(186878)), NM(532), SITE(186879)), ({ const Value t279799[] = {get(get(o_114944, NM(1146), SITE(186880)), NM(532), SITE(186881))}; call(G.softOf_5306, undefined, t279799, uint32_t(1)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1077), t279800, SITE(186882)); t279800; });
(void)({ const Value t279803 = (truthy(L5_114948) ? ({ Arr* t279801 = array(3); t279801->push(me_114954); spread(t279801, get(self, NM(200), SITE(186883))); spread(t279801, get(self, NM(2181), SITE(186884))); Value{t279801}; }) : ({ Arr* t279802 = array(2); t279802->push(me_114954); spread(t279802, get(self, NM(2181), SITE(186885))); Value{t279802}; })); set(self, NM(3927), t279803, SITE(186886)); t279803; });
if (truthy(L5_114948)) {
(void)({ const Value t279804 = get(L5_114948, NM(1291), SITE(186887)); set(me_114954, NM(1291), t279804, SITE(186888)); t279804; });
}
for (Walk t279805(get(self, NM(3927), SITE(186889))); t279805.next();) { Value b_114966 = t279805.now();
(void)({ const Value t279807 = ({ Value t279806 = G.DEAREST_5683; element(t279806, get(self, NM(677), SITE(186890))); }); set(b_114966, NM(3), t279807, SITE(186891)); t279807; });
}
if (truthy(q2_114950)) {
(void)({ const Value t279808 = f5454(q2_114950, X_114947, Value(0.87), Value(0.7), kg_114951, get(X_114947, NM(2020), SITE(186892)), undefined); set(me_114954, NM(142), t279808, SITE(186893)); t279808; });
} else {
(void)({ const Value t279812 = ({ const Value t279810 = ({ const Value t279809[] = {add(get(X_114947, NM(126), SITE(186894)), Value(2.0))}; construct(global(NM(205), SITE(186895)), t279809, uint32_t(1)); }); ({ const Value t279811[] = {Value(999.0)}; invoke(t279810, NM(204), SITE(186896), t279811, uint32_t(1)); }); }); set(me_114954, NM(142), t279812, SITE(186897)); t279812; });
}
double slot_114955 = double(i32(num(({ const Value t279813[] = {({ const Value t279814 = get(o_114944, NM(1755), SITE(186898)); !t279814.none() ? t279814 : Value(2.0); }), Value(0.0), Value((num(of4_114953) - 1.0))}; call(G.clamp4_264, undefined, t279813, uint32_t(3)); }))) | i32(0.0)); double longest2_114956 = num(({ const Value t279815 = global(NM(14), SITE(186899)); ({ Arr* t279816 = array(1); spread(t279816, ({ const Value t279817 = get(self, NM(3927), SITE(186900)); ({ const Value t279818[] = {Value(function(w20103, "", 1, {}, 2))}; invoke(t279817, NM(16), SITE(186901), t279818, uint32_t(1)); }); })); const Value t279816r = invoke(t279815, NM(130), SITE(186902), t279816->a, uint32_t(t279816->n)); keep(t279816); t279816r; }); }));
double p_114957 = 0.0;
Value taken2_114958 = (truthy(L5_114948) ? ({ const Value t279819 = get(o_114944, NM(200), SITE(186903)); ({ const Value t279820[] = {Value(function(w20104, "", 1, {}, 2))}; invoke(t279819, NM(16), SITE(186904), t279820, uint32_t(1)); }); }) : null);
for (Walk t279821(get(self, NM(2181), SITE(186905))); t279821.next();) { Value b_114969 = t279821.now();
{
while (truthy(({ const bool t279826 = (p_114957 == slot_114955); t279826 ? Value(t279826) : ({ Value t279823; t279823 = ({ const Value t279824 = taken2_114958; if (t279824.none()) goto L279822; ({ const Value t279825[] = {Value(p_114957)}; invoke(t279824, NM(443), SITE(186906), t279825, uint32_t(1)); }); }); L279822: t279823; }); }))) {
(p_114957 = (p_114957 + 1.0));
}
(void)({ const Value t279827 = self; ({ const Value t279828[] = {b_114969, Value(({ const double t279829 = p_114957; p_114957 = (t279829 + 1.0); t279829; })), Value(longest2_114956)}; invoke(t279827, NM(891), SITE(186907), t279828, uint32_t(3)); }); });
}
}
(void)({ const Value t279830 = get(self, NM(200), SITE(186908)); ({ const Value t279831[] = {Value(function(w20105, "", 2, {taken2_114958, Value(longest2_114956), self}, 2))}; invoke(t279830, NM(21), SITE(186909), t279831, uint32_t(1)); }); });
(void)({ const Value t279832 = self; ({ const Value t279833[] = {me_114954, Value(slot_114955), Value(longest2_114956)}; invoke(t279832, NM(891), SITE(186910), t279833, uint32_t(3)); }); });
(void)({ const Value t279834 = made(SHAPE(2546), {get(me_114954, NM(103), SITE(186911)), get(me_114954, NM(8), SITE(186912))}); set(self, NM(1145), t279834, SITE(186913)); t279834; });
(void)({ const Value t279835 = get(me_114954, NM(8), SITE(186914)); set(self, NM(1173), t279835, SITE(186915)); t279835; });
(void)({ const Value t279837 = ({ const Value t279836[] = {X_114947, get(self, NM(677), SITE(186916)), seed2_114945, made(SHAPE(2795), {get(o_114944, NM(87), SITE(186917)), get(o_114944, NM(65), SITE(186918)), get(o_114944, NM(1126), SITE(186919))})}; construct((fed_114949 ? G.FedOthers_5681 : G.Others2_5668), t279836, uint32_t(4)); }); set(self, NM(1195), t279837, SITE(186920)); t279837; });
(void)({ const Value t279840 = ({ const Value t279838[] = {Value((std::ceil(({ Value t279839 = get(X_114947, NM(85), SITE(186921)); (num(t279839) / G.MARK3_5686); })) + 1.0))}; construct(global(NM(213), SITE(186922)), t279838, uint32_t(1)); }); set(self, NM(1588), t279840, SITE(186923)); t279840; });
(void)({ const double t279841 = 0.0; set(self, NM(1002), Value(t279841), SITE(186924)); t279841; });
(void)({ const double t279848 = ({ Value t279847 = ({ const Value t279845 = ({ Value t279843; t279843 = ({ const Value t279844 = q2_114950; if (t279844.none()) goto L279842; get(t279844, NM(13), SITE(186925)); }); L279842: t279843; }); truthy(t279845) ? t279845 : Value(60.0); }); (num(t279847) * Jcbrt(num(({ const Value t279846 = get(get(o_114944, NM(1146), SITE(186926)), NM(449), SITE(186927)); truthy(t279846) ? t279846 : Value(1.0); })))); }); set(self, NM(2086), Value(t279848), SITE(186928)); t279848; });
(void)({ const double t279849 = 1.0; set(self, NM(2361), Value(t279849), SITE(186929)); t279849; });
(void)({ const double t279850 = 0.0; set(self, NM(777), Value(t279850), SITE(186930)); t279850; });
(void)({ const double t279851 = G.START4_5690; set(self, NM(710), Value(t279851), SITE(186931)); t279851; });
(void)({ const Value t279852 = Value(array()); set(self, NM(292), t279852, SITE(186932)); t279852; });
(void)({ const double t279853 = 0.0; set(self, NM(126), Value(t279853), SITE(186933)); t279853; });
(void)({ const bool t279854 = false; set(self, NM(1136), Value(t279854), SITE(186934)); t279854; });
(void)({ const double t279855 = 0.0; set(self, NM(757), Value(t279855), SITE(186935)); t279855; });
(void)({ const double t279856 = 0.0; set(self, NM(2227), Value(t279856), SITE(186936)); t279856; });
(void)({ const double t279858 = (0.5 + (2.1 * num(({ const Value t279857 = self; invoke(t279857, NM(61), SITE(186937), nullptr, uint32_t(0)); })))); set(self, NM(737), Value(t279858), SITE(186938)); t279858; });
(void)({ const Value t279859 = made(SHAPE(2796), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), G.NONE10_5693}); set(self, NM(860), t279859, SITE(186939)); t279859; });
(void)({ const Value t279860 = null; set(self, NM(440), t279860, SITE(186940)); t279860; });
(void)({ const double t279861 = 0.0; set(self, NM(4330), Value(t279861), SITE(186941)); t279861; });
(void)({ const Value t279863 = ({ const Value t279862 = get(self, NM(3927), SITE(186942)); invoke(t279862, NM(74), SITE(186943), nullptr, uint32_t(0)); }); set(self, NM(3754), t279863, SITE(186944)); t279863; });
(void)({ const bool t279864 = false; set(self, NM(446), Value(t279864), SITE(186945)); t279864; });
(void)({ const double t279865 = 0.0; set(self, NM(3203), Value(t279865), SITE(186946)); t279865; });
(void)({ const Value t279879 = (fed_114949 ? ({ const Value t279866 = get(self, NM(2601), SITE(186947)); ({ const Value t279867[] = {Value(function(w20106, "", 1, {}, 2))}; invoke(t279866, NM(16), SITE(186948), t279867, uint32_t(1)); }); }) : ({ Value t279876 = ({ const Value t279868 = get(self, NM(2601), SITE(186949)); ({ const Value t279869[] = {Value(function(w20107, "", 1, {}, 2))}; invoke(t279868, NM(16), SITE(186950), t279869, uint32_t(1)); }); }); Value t279877 = ({ const Value t279873 = ({ const Value t279872 = get(get(o_114944, NM(1146), SITE(186951)), NM(1232), SITE(186952)); truthy(t279872) ? t279872 : ({ const Value t279870[] = {({ const Value t279871[] = {get(get(o_114944, NM(1146), SITE(186953)), NM(532), SITE(186954))}; call(G.bodyOf_127, undefined, t279871, uint32_t(1)); })}; call(G.worn_383, undefined, t279870, uint32_t(1)); }); }); truthy(t279873) ? t279873 : element(G.PLAIN2_376, 13.0); }); Value t279878 = get(self, NM(61), SITE(186955)); f5543(t279876, t279877, t279878, (truthy(L5_114948) ? ({ const Value t279874 = get(o_114944, NM(200), SITE(186956)); ({ const Value t279875[] = {Value(function(w20108, "", 1, {}, 2))}; invoke(t279874, NM(16), SITE(186957), t279875, uint32_t(1)); }); }) : null)); })); set(self, NM(1000), t279879, SITE(186958)); t279879; });
(void)({ const Value t279880 = made(SHAPE(2797), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(148), t279880, SITE(186959)); t279880; });
Value wears2_114959 = Value(function(w20109, "wears2", 1, {self}, 2)); Value row9_114960 = Value(function(w20110, "row9", 1, {wears2_114959, self}, 2));
(void)({ const Value t279883 = made(SHAPE(2798), {TX(2398), Value(false), Value(0.0), Value(0.0), Value((slot_114955 + 1.0)), of4_114953, get(X_114947, NM(85), SITE(186960)), null, null, Value(100.0), Value(false), Value(0.0), made(SHAPE(2799), {Value(1.0), Value(0.0), Value(false)}), G.NONE10_5693, ({ const Value t279881 = get(self, NM(3927), SITE(186961)); ({ const Value t279882[] = {row9_114960}; invoke(t279881, NM(16), SITE(186962), t279882, uint32_t(1)); }); }), get(get(self, NM(1195), SITE(186963)), NM(117), SITE(186964)), null}); set(self, NM(219), t279883, SITE(186965)); t279883; });
(void)({ const Value t279884 = made(SHAPE(2800), {G.NONE10_5693, Value(0.0), Value(0.0)}); set(self, NM(60), t279884, SITE(186966)); t279884; });
(void)({ const Value t279885 = made(SHAPE(2800), {G.NONE10_5693, Value(0.0), Value(0.0)}); set(self, NM(129), t279885, SITE(186967)); t279885; });
(void)({ const Value t279886 = Value(function(w20111, "", 5, {self}, 2)); set(self, NM(4332), t279886, SITE(186968)); t279886; });
(void)({ const Value t279887 = self; invoke(t279887, NM(1702), SITE(186969), nullptr, uint32_t(0)); });
return self;
}
// pull 171563
Value w20123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_115064 = c[0]; 
double t_115065 = 0.0;
{ double i_115066 = 0.0;
for (; ({ double t280252 = i_115066; less(Value(t280252), get(self, NM(126), SITE(187431)), 0); }); (i_115066 = (i_115066 + 1.0))) {
{
Value b_115067 = ({ Value t280253 = get(self, NM(292), SITE(187432)); element(t280253, i_115066); });
if (equal(b_115067, m3_115064)) {
continue;
}
double g_115068 = ({ double t280256 = ({ Value t280254 = get(b_115067, NM(103), SITE(187433)); (num(t280254) - num(get(m3_115064, NM(103), SITE(187434)))); }); (t280256 - (num(({ Value t280255 = get(b_115067, NM(85), SITE(187435)); add(t280255, get(m3_115064, NM(85), SITE(187436))); })) / 2.0)); }); double d_115069 = std::fabs(({ Value t280257 = get(b_115067, NM(8), SITE(187437)); (num(t280257) - num(get(m3_115064, NM(8), SITE(187438)))); }));
if ((((g_115068 > 0.0) && (g_115068 < 60.0)) && (d_115069 < 1.6))) {
(void)(t_115065 = ({ double t280264 = t_115065; Jmax(t280264, (({ double t280263 = ({ double t280261 = ({ double t280259 = (less(get(b_115067, NM(2011), SITE(187439)), Value(6000.0), 1) ? 0.42 : 0.3); (t280259 * num(({ const Value t280258[] = {Value((1.6 - d_115069))}; call(G.clamp4_264, undefined, t280258, uint32_t(1)); }))); }); (t280261 * Jmin(1.0, (({ Value t280260 = get(b_115067, NM(4), SITE(187440)); (num(t280260) * num(get(b_115067, NM(85), SITE(187441)))); }) / 7.5))); }); (t280263 * num(({ const Value t280262[] = {Value((num(get(b_115067, NM(296), SITE(187442))) / 30.0))}; call(G.clamp4_264, undefined, t280262, uint32_t(1)); }))); }) * (1.0 - (g_115068 / 62.0)))); }));
}
}
} }
(void)({ const Value t280265 = m3_115064; const Value t280267 = get(t280265, NM(2270), SITE(187443)); const Value t280268 = add(t280267, Value((({ double t280269 = t_115065; (t280269 - num(get(m3_115064, NM(2270), SITE(187444)))); }) * 0.08))); set(t280265, NM(2270), t280268, SITE(187445)); t280268; });
return undefined;
}
// ask 172664
Value w20279(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(15446), listed({listed({TX(3232), TX(15447), glue({({ const Value t280465[] = {G.FOOT4_5710}; call(G.cap2_5712, undefined, t280465, uint32_t(1)); }), TX(2884)})}), listed({TX(2681), TX(15243), TX(15448)})})});
}
// ok 174565
Value w20648(const Call& c) { (void)c;      
return Value(true);
}
// title 174566
Value w20653(const Call& c) { (void)c;      
return TX(16002);
}
// ok 174571
Value w20670(const Call& c) { (void)c;     Value s2_115777 = c[0]; 
return Value((less(get(s2_115777, NM(2136), SITE(188462)), Value(3.0), 1) && looseEqual(get(get(s2_115777, NM(2158), SITE(188463)), NM(2327), SITE(188464)), null)));
}
// stage 175422
Value w20791(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116066 = c[0]; Value v_116067 = c[1]; 
Value e_116068 = get(s2_116066, NM(2255), SITE(189344));
(void)({ const Value t282405[] = {({ const Value t282406 = e_116068; !truthy(t282406) ? t282406 : Value(equal(get(e_116068, NM(1913), SITE(189345)), TX(3638))); }), TX(16071)}; call(G.need2_5943, undefined, t282405, uint32_t(2)); });
if (truthy(({ const bool t282407 = !looseEqual(v_116067, null); !t282407 ? Value(t282407) : get(e_116068, NM(2305), SITE(189346)); }))) {
(void)({ const Value t282408 = G.A2_5947; ({ const Value t282409[] = {s2_116066, v_116067}; invoke(t282408, NM(2306), SITE(189347), t282409, uint32_t(2)); }); });
}
(void)({ const Value t282410 = TX(3356); set(e_116068, NM(1230), t282410, SITE(189348)); t282410; });
(void)({ const Value t282411 = TX(969); set(e_116068, NM(1913), t282411, SITE(189349)); t282411; });
return undefined;
}
// buyback 175445
Value w20793(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116076 = c[0]; 
Value e_116077 = get(s2_116076, NM(2255), SITE(189373));
(void)({ const Value t282433[] = {({ const bool t282437 = equal(({ Value t282435; t282435 = ({ const Value t282436 = e_116077; if (t282436.none()) goto L282434; get(t282436, NM(1913), SITE(189374)); }); L282434: t282435; }), TX(3306)); !t282437 ? Value(t282437) : get(e_116077, NM(2375), SITE(189375)); }), TX(16230)}; call(G.need2_5943, undefined, t282433, uint32_t(2)); });
(void)({ const Value t282438[] = {s2_116076, get(e_116077, NM(2341), SITE(189376))}; call(G.cash_5946, undefined, t282438, uint32_t(2)); });
(void)f5776(s2_116076, Value((-num(get(e_116077, NM(2341), SITE(189377))))), TX(3299));
(void)({ const bool t282439 = false; set(e_116077, NM(2375), Value(t282439), SITE(189378)); t282439; });
(void)({ const Value t282441 = ({ const Value t282440[] = {s2_116076, get(e_116077, NM(2347), SITE(189379))}; call(G.nameOf2_5876, undefined, t282440, uint32_t(2)); }); set(e_116077, NM(2362), t282441, SITE(189380)); t282441; });
(void)({ const Value t282442 = get(e_116077, NM(1870), SITE(189381)); set(e_116077, NM(4367), t282442, SITE(189382)); t282442; });
(void)({ const Value t282444 = add(({ const Value t282443 = get(e_116077, NM(2334), SITE(189383)); truthy(t282443) ? t282443 : Value(0.0); }), Value(1.0)); set(e_116077, NM(2334), t282444, SITE(189384)); t282444; });
(void)({ const Value t282445 = get(e_116077, NM(2253), SITE(189385)); ({ const Value t282446[] = {TX(16231)}; invoke(t282445, NM(2), SITE(189386), t282446, uint32_t(1)); }); });
(void)({ const bool t282447 = true; set(e_116077, NM(2354), Value(t282447), SITE(189387)); t282447; });
(void)({ const Value t282448 = TX(3307); set(e_116077, NM(1913), t282448, SITE(189388)); t282448; });
(void)f5898(s2_116076);
return undefined;
}
// finalPrice 175499
Value w20808(const Call& c) { Globals& G = *now_; (void)c;     Value i_116097 = c[0]; Value t282481 = c[1]; if (t282481.undef()) t282481 = TX(3155); Value who3_116098 = t282481; 
return ({ const Value t282482[] = {({ Value t282489 = ({ const Value t282483[] = {Value((num(({ Value t282485; t282485 = ({ const Value t282486 = element(G.CARS6_5767, i_116097); if (t282486.none()) goto L282484; get(t282486, NM(488), SITE(189418)); }); L282484: t282485; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp43_5752, undefined, t282483, uint32_t(3)); }); add(t282489, Value((equal(who3_116098, TX(3155)) ? 0.0 : ({ double t282488 = (truthy(({ const Value t282487[] = {i_116097}; call(G.bikey_5781, undefined, t282487, uint32_t(1)); })) ? 1.0 : 3.0); (t282488 * num(get(element(G.HANDS_5801, who3_116098), NM(1723), SITE(189419)))); })))); })}; call(G.round52_5757, undefined, t282482, uint32_t(1)); });
}
// function 177019
Value w21070(const Call& c) { (void)c;   const Value v_116619 = c.fn->held_()[0];  Value l2_116621 = c[0]; 
return Value(equal(get(l2_116621, NM(80), SITE(191390)), v_116619));
}
// function 177887
Value w21145(const Call& c) { (void)c;     Value c2_116806 = c[0]; 
return ({ const Value t284930 = c2_116806; ({ const Value t284931[] = {TX(4103), Value(function(w21146, "", 1, {c2_116806}, 2))}; invoke(t284930, NM(2445), SITE(192112), t284931, uint32_t(2)); }); });
}
// function 178490
Value w21235(const Call& c) { (void)c;   const Value t_117058 = c.fn->held_()[0];  Value q2_117061 = c[0]; 
return Value((less(t_117058, q2_117061, 0) ? ((num(q2_117061) - num(t_117058)) / 0.09) : ((num(t_117058) - num(q2_117061)) / 0.2)));
}
// S24 178576
Value w21280(const Call& c) { Globals& G = *now_; (void)c;     Value t_117083 = c[0]; Value a2_117084 = c[1]; Value b_117085 = c[2]; 
return ({ const Value t285616[] = {Value(({ double t285617 = (num(t_117083) - num(a2_117084)); (t285617 / (num(b_117085) - num(a2_117084))); }))}; call(G.ease19_6088, undefined, t285616, uint32_t(1)); });
}
// wood3 178590
Value w21287(const Call& c) { (void)c;     Value p_117102 = c[0]; Value y_117103 = c[1]; 
return ({ const Value t285630 = p_117102; ({ const Value t285631[] = {Value((-0.1)), y_117103, Value(0.14), Value(0.035), TX(4362)}; invoke(t285630, NM(61), SITE(192815), t285631, uint32_t(5)); }); });
}
// function 179151
Value w21318(const Call& c) { (void)c;   const Value id_117200 = c.fn->held_()[0];  Value z_117205 = c[0]; 
return Value(equal(element(z_117205, 0.0), id_117200));
}
// mixc16 179242
Value w21333(const Call& c) { (void)c;     Value a2_117251 = c[0]; Value b_117252 = c[1]; Value u_117253 = c[2]; 
return ({ const Value t286081 = a2_117251; ({ const Value t286082[] = {Value(function(w21334, "", 2, {b_117252, u_117253}, 2))}; invoke(t286081, NM(16), SITE(193047), t286082, uint32_t(1)); }); });
}
// at 179678
Value w21417(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117475 = c.fn->held_()[0]; const Value t0_117476 = c.fn->held_()[1]; const double x_117474 = num(c.fn->held_()[2]);  Value t_117477 = c[0]; 
return made(SHAPE(2943), {({ const Value t286591 = w_117475; ({ const Value t286592[] = {t_117477}; invoke(t286591, NM(81), SITE(193475), t286592, uint32_t(1)); }); }), made(SHAPE(2949), {Value((less(t_117477, add(t0_117476, Value(1.6)), 0) && less(t_117477, Value(0.1), 1)))}), (truthy(({ const Value t286593[] = {t_117477, t0_117476, add(t0_117476, Value(2.0))}; call(G.on5_6106, undefined, t286593, uint32_t(3)); })) ? listed({Value(function(w21418, "", 1, {Value(x_117474)}, 2))}) : Value(array()))});
}
// things 179783
Value w21470(const Call& c) { Globals& G = *now_; (void)c;      
return G.things19_6228;
}
// key6 180872
Value w21564(const Call& c) { (void)c;     Value s2_117735 = c[0]; 
return ({ const Value t287402 = listed({get(s2_117735, NM(2412), SITE(194062)), get(s2_117735, NM(2460), SITE(194063)), get(s2_117735, NM(2461), SITE(194064)), get(s2_117735, NM(4412), SITE(194065)), get(s2_117735, NM(4413), SITE(194066)), get(s2_117735, NM(2456), SITE(194067))}); invoke(t287402, NM(17), SITE(194068), nullptr, uint32_t(0)); });
}
// function 180874
Value w21568(const Call& c) { (void)c;   const Value d_117741 = c.fn->held_()[0];  Value q2_117747 = c[0]; 
return Value((num(q2_117747) * (0.2 + (0.8 * num(d_117741)))));
}
// answer2 181035
Value w21609(const Call& c) { (void)c;     Value shop2_117848 = c[0]; Value id_117849 = c[1]; Value n3_117850 = c[2]; Value S44_117851 = c[3]; 
if (equal(id_117849, TX(4492))) {
{
(void)({ const Value t287692[] = {TX(1442), Value((-6.0))}; call(S44_117851, undefined, t287692, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_117849, TX(77))) {
{
(void)({ const Value t287693[] = {TX(1390)}; call(S44_117851, undefined, t287693, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117849, TX(1784))) {
{
(void)({ const Value t287694[] = {TX(751)}; call(S44_117851, undefined, t287694, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117849, TX(4092))) {
{
(void)({ const Value t287695[] = {TX(1524)}; call(S44_117851, undefined, t287695, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117849, TX(1737))) {
{
(void)({ const Value t287696[] = {TX(4247), Value((-8.0))}; call(S44_117851, undefined, t287696, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_117849, TX(4494))) {
{
(void)({ const Value t287697[] = {TX(1589), Value((-6.0))}; call(S44_117851, undefined, t287697, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// function 181203
Value w21630(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117904 = c[0]; 
const Value t287844 = c2_117904; needObject(t287844); Value P15_117905 = get(t287844, NM(892), SITE(194418)); Value w_117906 = ({ const Value t287845[] = {TX(3155), get(P15_117905, NM(690), SITE(194419))}; construct(G.Way2_6083, t287845, uint32_t(2)); });
(void)({ const Value t287860 = ({ const Value t287858 = ({ const Value t287856 = ({ const Value t287854 = ({ const Value t287852 = ({ const Value t287850 = ({ const Value t287848 = ({ const Value t287846 = w_117906; ({ const Value t287847[] = {Value(1.0)}; invoke(t287846, NM(169), SITE(194420), t287847, uint32_t(1)); }); }); ({ const Value t287849[] = {TX(1385), Value(3.4), made(SHAPE(185), {TX(4621), TX(4378)})}; invoke(t287848, NM(1140), SITE(194421), t287849, uint32_t(3)); }); }); ({ const Value t287851[] = {TX(1446), Value(1.6)}; invoke(t287850, NM(1140), SITE(194422), t287851, uint32_t(2)); }); }); ({ const Value t287853[] = {TX(1385), Value(2.6), made(SHAPE(2967), {TX(4621), TX(4378), made(SHAPE(1065), {Value(0.6)})})}; invoke(t287852, NM(1140), SITE(194423), t287853, uint32_t(3)); }); }); ({ const Value t287855[] = {TX(1386), Value(1.4)}; invoke(t287854, NM(1140), SITE(194424), t287855, uint32_t(2)); }); }); ({ const Value t287857[] = {TX(1385), Value(2.4), made(SHAPE(185), {TX(4621), TX(4378)})}; invoke(t287856, NM(1140), SITE(194425), t287857, uint32_t(3)); }); }); ({ const Value t287859[] = {TX(1265), Value(1.4)}; invoke(t287858, NM(1140), SITE(194426), t287859, uint32_t(2)); }); }); invoke(t287860, NM(101), SITE(194427), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117906, NM(174), SITE(194428)), Value(array()), Value(array()), Value(function(w21631, "at", 1, {w_117906, P15_117905}, 2))});
}
// function 181506
Value w21688(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_118010 = truthy(c.fn->held_()[0]); const Value shop2_117998 = c.fn->held_()[1];  Value p3_118038 = c[0]; 
(void)({ const Value t288292 = p3_118038; ({ const Value t288293[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t288292, NM(239), SITE(194680), t288293, uint32_t(3)); }); });
(void)({ const Value t288294 = p3_118038; ({ const Value t288295[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(17164), G.INK14_6241, Value(0.03)}; invoke(t288294, NM(61), SITE(194681), t288295, uint32_t(7)); }); });
(void)({ const Value t288296 = p3_118038; ({ const Value t288297[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4412), Value(0.0)}; invoke(t288296, NM(61), SITE(194682), t288297, uint32_t(6)); }); });
(void)({ const Value t288298 = p3_118038; ({ const Value t288299[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1843), Value(0.0)}; invoke(t288298, NM(61), SITE(194683), t288299, uint32_t(6)); }); });
(void)({ const Value t288300 = p3_118038; ({ const Value t288301[] = {TX(13569), Value(0.5), Value(0.4), Value(0.13), TX(1837), TX(11), Value(600.0)}; invoke(t288300, NM(174), SITE(194684), t288301, uint32_t(7)); }); });
(void)({ const Value t288302 = p3_118038; ({ const Value t288303[] = {TX(17165), Value(0.5), Value(0.3), Value(0.055), TX(4133)}; invoke(t288302, NM(174), SITE(194685), t288303, uint32_t(5)); }); });
(void)({ const Value t288304 = p3_118038; ({ const Value t288305[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(17166), G.INK14_6241, Value(0.004)}; invoke(t288304, NM(61), SITE(194686), t288305, uint32_t(7)); }); });
(void)({ const Value t288306 = p3_118038; ({ const Value t288307[] = {Value(0.3), Value(0.855), Value(function(w21689, "", 1, {}, 2))}; invoke(t288306, NM(638), SITE(194687), t288307, uint32_t(3)); }); });
if (truck3_118010) {
{
(void)({ const Value t288308 = p3_118038; ({ const Value t288309[] = {TX(17167), TX(17168)}; invoke(t288308, NM(473), SITE(194688), t288309, uint32_t(2)); }); });
(void)({ const Value t288310 = p3_118038; ({ const Value t288311[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4378), Value(0.02)}; invoke(t288310, NM(117), SITE(194689), t288311, uint32_t(3)); }); });
(void)({ const Value t288312 = p3_118038; ({ const Value t288313[] = {TX(17169), TX(4761), Value(0.0)}; invoke(t288312, NM(473), SITE(194690), t288313, uint32_t(3)); }); });
}
} else {
(void)({ const Value t288314 = p3_118038; ({ const Value t288315[] = {Value(0.82), Value(0.82), Value(function(w21690, "", 1, {}, 2))}; invoke(t288314, NM(638), SITE(194691), t288315, uint32_t(3)); }); });
}
(void)({ const Value t288316 = p3_118038; ({ const Value t288317[] = {({ const Value t288319 = ({ Value t288318 = made(SHAPE(2971), {TX(17170), TX(17171), TX(17172)}); element(t288318, get(get(shop2_117998, NM(779), SITE(194692)), NM(2161), SITE(194693))); }); truthy(t288319) ? t288319 : TX(17173); }), Value(0.27), Value(0.828), Value(0.026), TX(17174)}; invoke(t288316, NM(174), SITE(194694), t288317, uint32_t(5)); }); });
return undefined;
}
// hose 182460
Value w21803(const Call& c) { (void)c;     Value m3_118361 = c[0]; Value to2_118362 = c[1]; Value y_118363 = c[2]; Value col_118364 = c[3]; 
return Value(function(w21804, "", 1, {m3_118361, col_118364, to2_118362, y_118363}, 2));
}
// at 183557
Value w21908(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_118647 = c.fn->held_()[0]; const Value h4_118645 = c.fn->held_()[1]; const Value k_118644 = c.fn->held_()[2]; const double a2_118643 = num(c.fn->held_()[3]);  Value t_118648 = c[0]; 
Value f3_118649 = ({ const Value t289613[] = {Value(((num(t_118648) - num(t0_118647)) / 0.34))}; call(G.clamp55_6323, undefined, t289613, uint32_t(1)); }); double b_118650 = (less(t_118648, add(t0_118647, Value(0.34)), 1) ? ({ double t289614 = (std::fabs(std::sin((((num(t_118648) - num(t0_118647)) - 0.34) * 11.0))) * 0.16); (t289614 * std::exp(((-((num(t_118648) - num(t0_118647)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2962), {({ const Value t289615 = h4_118645; ({ const Value t289616[] = {t_118648}; invoke(t289615, NM(81), SITE(195586), t289616, uint32_t(1)); }); }), listed({({ const Value t289617 = k_118644; ({ const Value t289618[] = {t_118648}; invoke(t289617, NM(81), SITE(195587), t289618, uint32_t(1)); }); })}), (truthy(({ const Value t289619[] = {t_118648, t0_118647, add(t0_118647, Value(2.0))}; call(G.on10_6328, undefined, t289619, uint32_t(3)); })) ? listed({Value(function(w21909, "", 1, {Value(a2_118643), f3_118649, Value(b_118650)}, 2))}) : Value(array()))});
}
// layout 184743
Value w22094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_119113 = c[0]; Value h4_119114 = c[1]; 
if (truthy(({ const Value t291256 = ({ const Value t291255 = get(self, NM(142), SITE(197122)); !truthy(t291255) ? t291255 : Value(equal(get(self, NM(1063), SITE(197123)), w_119113)); }); !truthy(t291256) ? t291256 : Value(equal(get(self, NM(4446), SITE(197124)), h4_119114)); }))) {
return undefined;
}
(void)({ const Value t291257 = w_119113; set(self, NM(1063), t291257, SITE(197125)); t291257; });
(void)({ const Value t291258 = h4_119114; set(self, NM(4446), t291258, SITE(197126)); t291258; });
(void)({ const Value t291259 = Value(object()); set(self, NM(4293), t291259, SITE(197127)); t291259; });
(void)({ const Value t291260 = global(NM(50), SITE(197128)); ({ const Value t291261[] = {get(self, NM(1464), SITE(197129)), made(SHAPE(619), {w_119113, h4_119114})}; invoke(t291260, NM(55), SITE(197130), t291261, uint32_t(2)); }); });
if (equal(get(get(self, NM(1464), SITE(197131)), NM(522), SITE(197132)), Value(1.0))) {
(void)({ const Value t291262 = global(NM(50), SITE(197133)); ({ const Value t291263[] = {get(self, NM(1464), SITE(197134)), made(SHAPE(33), {Value((num(w_119113) / 2.0)), Value((num(h4_119114) / 2.0))})}; invoke(t291262, NM(55), SITE(197135), t291263, uint32_t(2)); }); });
}
Value i_119115 = get(get(self, NM(779), SITE(197136)), NM(532), SITE(197137)); Value A3_119116 = element(G.ART2_708, i_119115);
if (equal(get(self, NM(647), SITE(197138)), TX(3161))) {
{
(void)({ const Value t291264 = get(self, NM(1717), SITE(197139)); ({ const Value t291265[] = {i_119115, ({ const Value t291266 = get(get(self, NM(779), SITE(197140)), NM(3763), SITE(197141)); truthy(t291266) ? t291266 : Value(object()); }), w_119113, h4_119114}; invoke(t291264, NM(691), SITE(197142), t291265, uint32_t(4)); }); });
(void)({ const Value t291267 = get(self, NM(1717), SITE(197143)); ({ const Value t291268[] = {({ const Value t291270 = self; Value t291269 = get(t291270, NM(575), SITE(197144)); if (!truthy(t291269)) { t291269 = ({ const Value t291273 = ({ const Value t291271 = global(NM(5), SITE(197146)); ({ const Value t291272[] = {TX(19)}; invoke(t291271, NM(41), SITE(197147), t291272, uint32_t(1)); }); }); ({ const Value t291274[] = {TX(20)}; invoke(t291273, NM(43), SITE(197148), t291274, uint32_t(1)); }); }); set(t291270, NM(575), t291269, SITE(197145)); } t291269; }), w_119113, h4_119114}; invoke(t291267, NM(647), SITE(197149), t291268, uint32_t(3)); }); });
Value v_119127 = get(get(self, NM(1717), SITE(197150)), NM(296), SITE(197151));
(void)({ const Value t291275 = made(SHAPE(3030), {get(v_119127, NM(481), SITE(197152)), get(v_119127, NM(8), SITE(197153)), get(v_119127, NM(152), SITE(197154)), w_119113, h4_119114, get(get(self, NM(1717), SITE(197155)), NM(456), SITE(197156)), get(get(self, NM(1717), SITE(197157)), NM(158), SITE(197158)), get(get(self, NM(1717), SITE(197159)), NM(331), SITE(197160))}); set(self, NM(806), t291275, SITE(197161)); t291275; });
(void)({ const Value t291277 = ({ Value t291276 = get(self, NM(806), SITE(197162)); f6098(i_119115, t291276, get(self, NM(1717), SITE(197163))); }); set(self, NM(142), t291277, SITE(197164)); t291277; });
(void)({ Value t291279 = get(self, NM(142), SITE(197166)); ({ const Value t291278 = add(get(A3_119116, NM(166), SITE(197165)), Value(0.4)); set(t291279, NM(4426), t291278, SITE(197167)); t291278; }); });
(void)({ Value t291281 = get(self, NM(806), SITE(197169)); ({ const double t291280 = (num(get(v_119127, NM(152), SITE(197168))) * 0.1); set(t291281, NM(433), Value(t291280), SITE(197170)); t291280; }); });
return undefined;
}
}
Value R6_119117 = ({ const Value t291283 = ({ Value t291282 = G.PLACE5_6283; element(t291282, get(self, NM(647), SITE(197171))); }); truthy(t291283) ? t291283 : G.shoprudy_exports_6036; }); Value D11_119118 = ({ const Value t291284 = get(R6_119117, NM(4447), SITE(197172)); truthy(t291284) ? t291284 : listed({Value(1.72), Value(2.36), Value(G.TOP13_6370)}); }); double c2_119119 = (num(({ Value t291285 = get(A3_119116, NM(394), SITE(197173)); add(t291285, get(A3_119116, NM(166), SITE(197174))); })) / 2.0); double half6_119120 = Jmax(1.95, (num(lengthOf(A3_119116, SITE(197175))) / 2.0)); Value need3_119121 = ({ Value t291286 = add(Value(((2.0 * half6_119120) + 0.42)), element(D11_119118, 0.0)); add(t291286, element(D11_119118, 1.0)); }); double k_119122 = ({ double t291287 = (num(w_119113) / num(need3_119121)); Jmin(t291287, (num(h4_119114) / num(element(D11_119118, 2.0)))); }); double y_119123 = Jround((num(h4_119114) - ({ double t291288 = (num(get(R6_119117, NM(4448), SITE(197176))) * k_119122); Jmin(t291288, (num(h4_119114) * 0.36)); }))); double wide4_119124 = ((num(w_119113) / k_119122) - num(need3_119121)); double l_119125 = (((c2_119119 - half6_119120) - 0.22) - num(element(D11_119118, 0.0))); double cx_119126 = (((Jmin(0.5, 0.36) * wide4_119124) * k_119122) - (l_119125 * k_119122));
(void)({ const Value t291289 = made(SHAPE(3031), {Value(function(w22095, "X", 1, {Value(cx_119126), Value(k_119122)}, 2)), Value(y_119123), Value(k_119122), w_119113, h4_119114, Value((y_119123 - (0.42 * k_119122))), Value((y_119123 - (0.42 * k_119122))), Value(cx_119126), Value((0.2 * k_119122))}); set(self, NM(806), t291289, SITE(197177)); t291289; });
(void)({ const Value t291292 = ({ const Value t291290 = R6_119117; ({ const Value t291291[] = {i_119115, Value(wide4_119124), get(self, NM(678), SITE(197178)), get(self, NM(779), SITE(197179))}; invoke(t291290, NM(142), SITE(197180), t291291, uint32_t(4)); }); }); set(self, NM(142), t291292, SITE(197181)); t291292; });
(void)({ const double t291293 = ((-cx_119126) / k_119122); set(get(self, NM(142), SITE(197182)), NM(12), Value(t291293), SITE(197183)); t291293; });
(void)({ Value t291295 = get(self, NM(142), SITE(197184)); ({ const double t291294 = ((num(w_119113) - cx_119126) / k_119122); set(t291295, NM(526), Value(t291294), SITE(197185)); t291294; }); });
(void)({ const Value t291297 = get(self, NM(142), SITE(197188)); Value t291296 = get(t291297, NM(690), SITE(197186)); if (t291296.none()) { t291296 = Value((num(get(get(self, NM(142), SITE(197189)), NM(117), SITE(197190))) - 0.34)); set(t291297, NM(690), t291296, SITE(197187)); } t291296; });
return undefined;
}
// function 184925
Value w22122(const Call& c) { (void)c;   const Value f3_119235 = c.fn->held_()[0];  Value p2_119236 = c[0]; 
return ({ const Value t291696 = p2_119236; ({ const Value t291697[] = {TX(247), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_119235)))), glue({TX(17100), Value((1.0 - num(f3_119235))), TX(22)})}; invoke(t291696, NM(174), SITE(197554), t291697, uint32_t(5)); }); });
}
// play 185160
Value w22179(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_119382 = c[0]; Value id_119383 = c[1]; Value room9_119384 = c[2]; Value act5_119385 = c[3]; Value o_119386 = c[4]; 
return ({ const Value t292115 = global(NM(50), SITE(197985)); ({ const Value t292116[] = {Value(function(w22180, "", 0, {room9_119384, next3_119382, id_119383, act5_119385, o_119386, self}, 2)), made(SHAPE(3044), {Value(num(id_119383)), room9_119384, act5_119385, o_119386})}; invoke(t292115, NM(55), SITE(197986), t292116, uint32_t(2)); }); });
}
// function 185391
Value w22218(const Call& c) { (void)c;   const Value q2_119490 = c.fn->held_()[0]; const Value c2_119491 = c.fn->held_()[1]; const Value t_119492 = c.fn->held_()[2];  Value p_119494 = c[0]; 
return ({ Value t292377; t292377 = ({ const Value t292378 = q2_119490; const Value t292379 = get(t292378, NM(158), SITE(198229)); if (t292379.none()) goto L292376; ({ const Value t292380[] = {p_119494, get(c2_119491, NM(892), SITE(198230)), t_119492}; call(t292379, t292378, t292380, uint32_t(3)); }); }); L292376: t292377; });
}
// over23 185467
Value w22235(const Call& c) { (void)c;     Value p_119538 = c[0]; Value x_119539 = c[1]; Value y_119540 = c[2]; Value what_119541 = c[3]; 
return (equal(what_119541, TX(3344)) ? ({ const Value t292433 = p_119538; ({ const Value t292434[] = {x_119539, y_119540, Value(function(w22236, "", 1, {}, 2))}; invoke(t292433, NM(638), SITE(198276), t292434, uint32_t(3)); }); }) : ({ const Value t292435 = p_119538; ({ const Value t292436[] = {x_119539, y_119540, Value(function(w22238, "", 1, {}, 2))}; invoke(t292435, NM(638), SITE(198277), t292436, uint32_t(3)); }); }));
}
// puff2 185567
Value w22250(const Call& c) { (void)c;     Value x_119563 = c[0]; Value X_119564 = c[1]; Value Y_119565 = c[2]; Value r4_119566 = c[3]; Value col_119567 = c[4]; Value a2_119568 = c[5]; 
Value G23_119569 = ({ const Value t292462 = x_119563; ({ const Value t292463[] = {X_119564, Y_119565, Value(0.0), X_119564, Y_119565, Value(Jmax(1.0, num(r4_119566)))}; invoke(t292462, NM(44), SITE(198300), t292463, uint32_t(6)); }); });
(void)({ const Value t292464 = G23_119569; ({ const Value t292465[] = {Value(0.0), glue({TX(218), element(col_119567, 0.0), TX(1), element(col_119567, 1.0), TX(1), element(col_119567, 2.0), TX(1), a2_119568, TX(22)})}; invoke(t292464, NM(45), SITE(198301), t292465, uint32_t(2)); }); });
(void)({ const Value t292466 = G23_119569; ({ const Value t292467[] = {Value(1.0), glue({TX(218), element(col_119567, 0.0), TX(1), element(col_119567, 1.0), TX(1), element(col_119567, 2.0), TX(469)})}; invoke(t292466, NM(45), SITE(198302), t292467, uint32_t(2)); }); });
(void)({ const Value t292468 = G23_119569; set(x_119563, NM(27), t292468, SITE(198303)); t292468; });
(void)({ const Value t292469 = x_119563; ({ const Value t292470[] = {Value((num(X_119564) - num(r4_119566))), Value((num(Y_119565) - num(r4_119566))), Value((2.0 * num(r4_119566))), Value((2.0 * num(r4_119566)))}; invoke(t292469, NM(46), SITE(198304), t292470, uint32_t(4)); }); });
return undefined;
}
// flash3 185606
Value w22255(const Call& c) { Globals& G = *now_; (void)c;     Value x_119579 = c[0]; Value V5_119580 = c[1]; Value t_119581 = c[2]; Value at19_119582 = c[3]; 
for (Walk t292496(at19_119582); t292496.next();) { Value a2_119583 = t292496.now();
if (truthy(({ const Value t292497[] = {t_119581, a2_119583, add(a2_119583, Value(0.16))}; call(G.on12_6413, undefined, t292497, uint32_t(3)); }))) {
{
(void)({ const Value t292498 = glue({TX(400), Value((0.75 * (1.0 - ((num(t_119581) - num(a2_119583)) / 0.16)))), TX(22)}); set(x_119579, NM(27), t292498, SITE(198319)); t292498; });
(void)({ const Value t292499 = x_119579; ({ const Value t292500[] = {Value(0.0), Value(0.0), get(V5_119580, NM(4), SITE(198320)), get(V5_119580, NM(140), SITE(198321))}; invoke(t292499, NM(46), SITE(198322), t292500, uint32_t(4)); }); });
}
}
}
return undefined;
}
// done 185924
Value w22300(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t292847 = self; invoke(t292847, NM(113), SITE(198598), nullptr, uint32_t(0)); });
}
// function 186385
Value w22362(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_119981 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_119982 = c[0]; 
Value A3_119983 = ({ Value t293447 = G.ART2_708; element(t293447, get(q2_119982, NM(532), SITE(198890))); }); double x_119984 = ({ Value t293448 = a2_119981->v; (num(t293448) - num(get(A3_119983, NM(394), SITE(198891)))); }); Value m3_119985 = ({ Value t293449 = a2_119981->v; add(t293449, Value((num(lengthOf(A3_119983, SITE(198892))) / 2.0))); });
(void)(a2_119981->v = ({ Value t293450 = a2_119981->v; add(t293450, add(lengthOf(A3_119983, SITE(198893)), Value(1.05))); }));
return ({ Obj* t293451 = object(4); copyInto(t293451, q2_119982); t293451->put(NM(7), Value(x_119984)); t293451->put(NM(302), m3_119985); t293451->put(NM(1510), A3_119983); Value{t293451}; });
}
// wall 187093
Value w22456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294491 = self; needObject(t294491); Value L5_120307 = get(t294491, NM(207), SITE(199738)); Value w_120308 = get(t294491, NM(4), SITE(199739)); Value pd_120309 = get(t294491, NM(4207), SITE(199740)); double s2_120310 = ({ double t294492 = (1700.0 / (num(w_120308) * num(pd_120309))); Jmin(t294492, num((truthy(get(self, NM(433), SITE(199742))) ? Value(1.0) : get(L5_120307, NM(2), SITE(199741))))); }); Value c2_120311 = ({ const Value t294493 = self; ({ const Value t294494[] = {Value(((num(w_120308) * num(pd_120309)) * s2_120310)), Value(((num(get(L5_120307, NM(807), SITE(199743))) * num(pd_120309)) * s2_120310))}; invoke(t294493, NM(1626), SITE(199744), t294494, uint32_t(2)); }); }); Value x_120312 = ({ const Value t294495 = c2_120311; ({ const Value t294496[] = {TX(20)}; invoke(t294495, NM(43), SITE(199745), t294496, uint32_t(1)); }); }); Value P15_120313 = get(L5_120307, NM(2962), SITE(199746)); Value R6_120314 = ({ const Value t294497[] = {Value(5.0)}; call(G.rng8_6502, undefined, t294497, uint32_t(1)); }); Value r4_120315 = get(L5_120307, NM(647), SITE(199747));
(void)({ const Value t294498 = x_120312; ({ const Value t294499[] = {Value((num(pd_120309) * s2_120310)), Value((num(pd_120309) * s2_120310))}; invoke(t294498, NM(188), SITE(199748), t294499, uint32_t(2)); }); });
(void)({ const Value t294500 = TX(17630); set(x_120312, NM(27), t294500, SITE(199749)); t294500; });
(void)({ const Value t294501 = x_120312; ({ const Value t294502[] = {Value(0.0), Value(0.0), w_120308, get(L5_120307, NM(807), SITE(199750))}; invoke(t294501, NM(46), SITE(199751), t294502, uint32_t(4)); }); });
{ double a2_120325 = 0.0;
for (; less(Value(a2_120325), w_120308, 0); (void)(a2_120325 = ({ double t294503 = a2_120325; (t294503 + (num(r4_120315) * 0.11)); }))) {
{
(void)({ const Value t294505 = TX(17631); set(x_120312, NM(27), t294505, SITE(199752)); t294505; });
(void)({ const Value t294506 = x_120312; ({ const Value t294507[] = {Value(a2_120325), Value(0.0), Value((num(r4_120315) * 0.05)), get(L5_120307, NM(807), SITE(199753))}; invoke(t294506, NM(46), SITE(199754), t294507, uint32_t(4)); }); });
}
} }
{ double i_120326 = 0.0;
for (; ({ double t294509 = i_120326; (t294509 < ((num(w_120308) * num(get(L5_120307, NM(807), SITE(199755)))) / 900.0)); }); (i_120326 = (i_120326 + 1.0))) {
{
(void)({ const Value t294510 = (less(call(R6_120314, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17632) : TX(17633)); set(x_120312, NM(27), t294510, SITE(199756)); t294510; });
(void)({ const Value t294511 = x_120312; ({ const Value t294512[] = {Value((num(call(R6_120314, undefined, nullptr, uint32_t(0))) * num(w_120308))), Value(({ Value t294513 = call(R6_120314, undefined, nullptr, uint32_t(0)); (num(t294513) * num(get(L5_120307, NM(807), SITE(199757)))); })), Value((2.0 + (5.0 * num(call(R6_120314, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t294511, NM(46), SITE(199758), t294512, uint32_t(4)); }); });
}
} }
double q2_120316 = (num(r4_120315) * 0.1); Value y02_120317 = ({ Value t294515 = ({ Value t294514 = get(P15_120313, NM(8), SITE(199759)); add(t294514, get(P15_120313, NM(140), SITE(199760))); }); add(t294515, Value((num(r4_120315) * 0.07))); });
(void)({ const Value t294516 = TX(17634); set(x_120312, NM(27), t294516, SITE(199761)); t294516; });
(void)({ const Value t294517 = x_120312; ({ const Value t294518[] = {Value(0.0), y02_120317, w_120308, Value((num(get(L5_120307, NM(807), SITE(199762))) - num(y02_120317)))}; invoke(t294517, NM(46), SITE(199763), t294518, uint32_t(4)); }); });
{ Value y2_120327 = y02_120317; double n3_120328 = 0.0;
for (; ({ Value t294520 = y2_120327; less(t294520, get(L5_120307, NM(807), SITE(199764)), 0); }); (void)(y2_120327 = add(y2_120327, Value(q2_120316))), (n3_120328 = (n3_120328 + 1.0))) {
{ double a2_120329 = (-Jmod((num(w_120308) / 2.0), q2_120316));
for (; less(Value(a2_120329), w_120308, 0); (void)(a2_120329 = (a2_120329 + q2_120316))) {
{
(void)({ const Value t294524 = glue({TX(218), (less(call(R6_120314, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17635) : TX(17636)), TX(1), ({ const Value t294522 = Value((0.12 * num(call(R6_120314, undefined, nullptr, uint32_t(0))))); ({ const Value t294523[] = {Value(3.0)}; invoke(t294522, NM(437), SITE(199765), t294523, uint32_t(1)); }); }), TX(22)}); set(x_120312, NM(27), t294524, SITE(199766)); t294524; });
(void)({ const Value t294525 = x_120312; ({ const Value t294526[] = {Value(a2_120329), y2_120327, Value(q2_120316), Value(q2_120316)}; invoke(t294525, NM(46), SITE(199767), t294526, uint32_t(4)); }); });
(void)({ const Value t294527 = TX(17637); set(x_120312, NM(289), t294527, SITE(199768)); t294527; });
(void)({ const double t294528 = 1.0; set(x_120312, NM(290), Value(t294528), SITE(199769)); t294528; });
(void)({ const Value t294529 = x_120312; ({ const Value t294530[] = {Value(a2_120329), y2_120327, Value(q2_120316), Value(q2_120316)}; invoke(t294529, NM(607), SITE(199770), t294530, uint32_t(4)); }); });
if (!truthy(n3_120328)) {
{
(void)({ const Value t294531 = TX(4449); set(x_120312, NM(27), t294531, SITE(199771)); t294531; });
(void)({ const Value t294532 = x_120312; ({ const Value t294533[] = {Value((a2_120329 + 1.0)), y2_120327, Value((q2_120316 - 2.0)), Value((num(r4_120315) * 0.022))}; invoke(t294532, NM(46), SITE(199772), t294533, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_120318 = (num(r4_120315) * 0.062); double g_120319 = (num(r4_120315) * 0.045);
(void)({ const Value t294534 = TX(17140); set(x_120312, NM(27), t294534, SITE(199773)); t294534; });
(void)({ const Value t294535 = x_120312; ({ const Value t294536[] = {Value((((num(get(P15_120313, NM(7), SITE(199774))) - f3_120318) - g_120319) + 3.0)), Value((((num(get(P15_120313, NM(8), SITE(199775))) - f3_120318) - g_120319) + 4.0)), add(get(P15_120313, NM(4), SITE(199776)), Value((2.0 * (f3_120318 + g_120319)))), add(get(P15_120313, NM(140), SITE(199777)), Value((2.0 * (f3_120318 + g_120319))))}; invoke(t294535, NM(46), SITE(199778), t294536, uint32_t(4)); }); });
(void)({ double t294537 = ((num(get(P15_120313, NM(7), SITE(199779))) - f3_120318) - g_120319); double t294538 = ((num(get(P15_120313, NM(8), SITE(199780))) - f3_120318) - g_120319); Value t294539 = add(get(P15_120313, NM(4), SITE(199781)), Value((2.0 * (f3_120318 + g_120319)))); f22457(Value(t294537), Value(t294538), t294539, add(add(add(get(P15_120313, NM(140), SITE(199782)), Value(f3_120318)), Value(g_120319)), Value(g_120319)), TX(17638), x_120312); });
(void)({ double t294540 = (num(get(P15_120313, NM(7), SITE(199783))) - g_120319); double t294541 = (num(get(P15_120313, NM(8), SITE(199784))) - g_120319); Value t294542 = add(get(P15_120313, NM(4), SITE(199785)), Value((2.0 * g_120319))); f22457(Value(t294540), Value(t294541), t294542, add(get(P15_120313, NM(140), SITE(199786)), Value((2.0 * g_120319))), TX(17639), x_120312); });
(void)({ const Value t294543 = TX(17640); set(x_120312, NM(27), t294543, SITE(199787)); t294543; });
(void)({ const Value t294544 = x_120312; ({ const Value t294545[] = {Value((num(get(P15_120313, NM(7), SITE(199788))) - g_120319)), Value((num(get(P15_120313, NM(8), SITE(199789))) - g_120319)), add(get(P15_120313, NM(4), SITE(199790)), Value((2.0 * g_120319))), Value((g_120319 * 0.35))}; invoke(t294544, NM(46), SITE(199791), t294545, uint32_t(4)); }); });
(void)({ Value t294548 = add(({ Value t294546 = get(P15_120313, NM(7), SITE(199792)); add(t294546, get(P15_120313, NM(4), SITE(199793))); }), Value((g_120319 * 0.22))); Value t294549 = ({ Value t294547 = get(P15_120313, NM(8), SITE(199794)); add(t294547, Value((num(get(P15_120313, NM(140), SITE(199795))) * 0.46))); }); f22457(t294548, t294549, Value((g_120319 * 0.5)), Value((num(r4_120315) * 0.05)), TX(17577), x_120312); });
(void)({ const Value t294550 = x_120312; invoke(t294550, NM(119), SITE(199796), nullptr, uint32_t(0)); });
(void)({ const Value t294551 = x_120312; ({ const Value t294552[] = {add(({ Value t294553 = get(P15_120313, NM(7), SITE(199797)); add(t294553, get(P15_120313, NM(4), SITE(199798))); }), Value((g_120319 * 0.3))), ({ Value t294555 = ({ Value t294554 = get(P15_120313, NM(8), SITE(199799)); add(t294554, Value((num(get(P15_120313, NM(140), SITE(199800))) * 0.46))); }); add(t294555, Value((num(r4_120315) * 0.01))); }), Value((g_120319 * 0.34)), Value((num(r4_120315) * 0.13)), Value(2.0)}; invoke(t294551, NM(1634), SITE(199801), t294552, uint32_t(5)); }); });
(void)({ const Value t294556 = TX(432); set(x_120312, NM(27), t294556, SITE(199802)); t294556; });
(void)({ const Value t294557 = x_120312; invoke(t294557, NM(204), SITE(199803), nullptr, uint32_t(0)); });
(void)({ const Value t294558 = x_120312; invoke(t294558, NM(291), SITE(199804), nullptr, uint32_t(0)); });
(void)({ double t294562 = ({ double t294559 = ((num(get(P15_120313, NM(7), SITE(199805))) - f3_120318) - g_120319); (t294559 - (num(r4_120315) * 0.05)); }); Value t294563 = add(({ Value t294560 = get(P15_120313, NM(8), SITE(199806)); add(t294560, get(P15_120313, NM(140), SITE(199807))); }), Value(g_120319)); Value t294564 = ({ Value t294561 = add(get(P15_120313, NM(4), SITE(199808)), Value((2.0 * (f3_120318 + g_120319)))); add(t294561, Value((num(r4_120315) * 0.1))); }); f22457(Value(t294562), t294563, t294564, Value((num(r4_120315) * 0.05)), TX(17641), x_120312); });
(void)({ const Value t294565 = TX(17642); set(x_120312, NM(27), t294565, SITE(199809)); t294565; });
(void)({ const Value t294566 = x_120312; ({ const Value t294567[] = {Value(({ double t294568 = ((num(get(P15_120313, NM(7), SITE(199810))) - f3_120318) - g_120319); (t294568 - (num(r4_120315) * 0.05)); })), ({ Value t294570 = add(({ Value t294569 = get(P15_120313, NM(8), SITE(199811)); add(t294569, get(P15_120313, NM(140), SITE(199812))); }), Value(g_120319)); add(t294570, Value((num(r4_120315) * 0.05))); }), ({ Value t294571 = add(get(P15_120313, NM(4), SITE(199813)), Value((2.0 * (f3_120318 + g_120319)))); add(t294571, Value((num(r4_120315) * 0.1))); }), Value((num(r4_120315) * 0.02))}; invoke(t294566, NM(46), SITE(199814), t294567, uint32_t(4)); }); });
Value m3_120321 = ({ const Value t294572 = self; ({ const Value t294573[] = {Value((num(w_120308) / 4.0)), Value((num(get(L5_120307, NM(807), SITE(199815))) / 4.0))}; invoke(t294572, NM(1626), SITE(199816), t294573, uint32_t(2)); }); }); Value y_120322 = ({ const Value t294574 = m3_120321; ({ const Value t294575[] = {TX(20)}; invoke(t294574, NM(43), SITE(199817), t294575, uint32_t(1)); }); });
(void)({ const Value t294576 = y_120322; ({ const Value t294577[] = {Value(0.25), Value(0.25)}; invoke(t294576, NM(188), SITE(199818), t294577, uint32_t(2)); }); });
(void)({ const Value t294578 = TX(17643); set(y_120322, NM(27), t294578, SITE(199819)); t294578; });
(void)({ const Value t294579 = y_120322; ({ const Value t294580[] = {Value(0.0), Value(0.0), w_120308, get(L5_120307, NM(807), SITE(199820))}; invoke(t294579, NM(46), SITE(199821), t294580, uint32_t(4)); }); });
(void)({ const Value t294581 = TX(751); set(y_120322, NM(468), t294581, SITE(199822)); t294581; });
Value lx2_120323 = get(get(L5_120307, NM(133), SITE(199823)), NM(7), SITE(199824)); double D11_120324 = Jmax(num(w_120308), num(get(L5_120307, NM(807), SITE(199825))));
(void)({ Value t294582 = add(get(L5_120307, NM(807), SITE(199826)), Value((D11_120324 * 0.04))); f2046(y_120322, lx2_120323, t294582, Value((D11_120324 * 0.62)), Value((D11_120324 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t294584 = ({ Value t294583 = get(get(L5_120307, NM(133), SITE(199827)), NM(8), SITE(199828)); add(t294583, get(get(L5_120307, NM(133), SITE(199829)), NM(61), SITE(199830))); }); f2046(y_120322, lx2_120323, t294584, Value((D11_120324 * 0.3)), Value((D11_120324 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t294587 = ({ Value t294585 = get(get(L5_120307, NM(438), SITE(199831)), NM(7), SITE(199832)); add(t294585, Value((num(get(get(L5_120307, NM(438), SITE(199833)), NM(4), SITE(199834))) / 2.0))); }); Value t294588 = ({ Value t294586 = get(get(L5_120307, NM(438), SITE(199835)), NM(8), SITE(199836)); add(t294586, Value((num(get(get(L5_120307, NM(438), SITE(199837)), NM(4), SITE(199838))) * 0.7))); }); double t294589 = (num(get(get(L5_120307, NM(438), SITE(199839)), NM(4), SITE(199840))) * 1.3); double t294590 = (num(get(get(L5_120307, NM(438), SITE(199841)), NM(4), SITE(199842))) * 1.5); f2046(y_120322, t294587, t294588, Value(t294589), Value(t294590), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t294591 = TX(2070); set(x_120312, NM(468), t294591, SITE(199843)); t294591; });
(void)({ const Value t294592 = x_120312; ({ const Value t294593[] = {m3_120321, Value(1.0), Value(1.0), Value((num(get(m3_120321, NM(29), SITE(199844))) - 2.0)), Value((num(get(m3_120321, NM(42), SITE(199845))) - 2.0)), Value(0.0), Value(0.0), w_120308, get(L5_120307, NM(807), SITE(199846))}; invoke(t294592, NM(47), SITE(199847), t294593, uint32_t(9)); }); });
(void)({ const Value t294594 = TX(493); set(x_120312, NM(468), t294594, SITE(199848)); t294594; });
(void)({ const Value t294595 = x_120312; ({ const Value t294596[] = {get(P15_120313, NM(7), SITE(199849)), get(P15_120313, NM(8), SITE(199850)), get(P15_120313, NM(4), SITE(199851)), get(P15_120313, NM(140), SITE(199852))}; invoke(t294595, NM(1928), SITE(199853), t294596, uint32_t(4)); }); });
return made(SHAPE(1035), {c2_120311});
}
// function 187380
Value w22471(const Call& c) { (void)c;     Value p2_120475 = c[0]; 
return ({ const Value t294972 = p2_120475; ({ const Value t294973[] = {Value(0.0), Value(0.0), Value(1.02), TX(17670), Value(0.0)}; invoke(t294972, NM(171), SITE(200218), t294973, uint32_t(5)); }); });
}
// function 187566
Value w22504(const Call& c) { (void)c;   const double w_120601 = num(c.fn->held_()[0]); const double h4_120602 = num(c.fn->held_()[1]); const Value col_120626 = c.fn->held_()[2]; const Value line10_120627 = c.fn->held_()[3];  Value p2_120629 = c[0]; 
(void)({ const Value t295313 = p2_120629; ({ const Value t295314[] = {listed({listed({Value(((-w_120601) / 2.0)), Value((((-h4_120602) / 2.0) + 0.003))}), listed({Value((((-w_120601) / 2.0) + 0.004)), Value(((-h4_120602) / 2.0))}), listed({Value(((w_120601 / 2.0) - 0.003)), Value(((-h4_120602) / 2.0))}), listed({Value((w_120601 / 2.0)), Value((((-h4_120602) / 2.0) + 0.004))}), listed({Value((w_120601 / 2.0)), Value((h4_120602 / 2.0))}), listed({Value(((-w_120601) / 2.0)), Value((h4_120602 / 2.0))})}), col_120626, line10_120627, Value(0.001)}; invoke(t295313, NM(124), SITE(200422), t295314, uint32_t(4)); }); });
return undefined;
}
// function 187825
Value w22547(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at19_120744 = c.fn->held_()[0];   
return Value((num(at19_120744) - num(get(self, NM(174), SITE(200593)))));
}
// function 188558
Value w22648(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_121199 = c.fn->held_()[0];  Value p2_121200 = c[0]; 
return ({ const Value t296607[] = {p2_121200, made(SHAPE(1035), {c2_121199})}; call(G.mug_2465, undefined, t296607, uint32_t(2)); });
}
// function 189009
Value w22712(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121408 = c.fn->held_()[0];  Value p2_121418 = c[0]; 
return ({ const Value t297227[] = {p2_121418, Value(2.2), TX(1092), made(SHAPE(1202), {t_121408, TX(635)})}; call(G.man2_6577, undefined, t297227, uint32_t(4)); });
}
// live 189149
Value w22735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_121474 = c.fn->held_()[0];  Value p_121482 = c[0]; Value t_121483 = c[1]; 
double a2_121484 = 4.9; double l_121485 = ((a2_121484 - (num(({ const Value t297370[] = {get(q2_121474, NM(2938), SITE(201612))}; call(G.long3_6579, undefined, t297370, uint32_t(1)); })) / 2.0)) - 0.25); double up6_121486 = (num(({ const Value t297371[] = {t_121483, Value(4.6), Value(5.4)}; call(G.st5_6524, undefined, t297371, uint32_t(3)); })) * 0.75); Value c2_121487 = ({ const Value t297372[] = {self, get(q2_121474, NM(2938), SITE(201613)), get(p_121482, NM(152), SITE(201614))}; call(G.sheeted_6602, undefined, t297372, uint32_t(3)); });
(void)({ const Value t297373 = p_121482; ({ const Value t297374[] = {Value(a2_121484), Value((num(({ const Value t297375[] = {get(q2_121474, NM(2938), SITE(201615))}; call(G.long3_6579, undefined, t297375, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t297373, NM(239), SITE(201616), t297374, uint32_t(4)); }); });
if (truthy(up6_121486)) {
(void)({ const Value t297376[] = {p_121482, get(q2_121474, NM(2938), SITE(201617)), Value(a2_121484), Value(1.0)}; call(G.auto_6581, undefined, t297376, uint32_t(4)); });
}
double lift6_121488 = ((l_121485 + 0.1) + (0.9 * up6_121486));
if (truthy(up6_121486)) {
{
(void)({ const Value t297377 = get(p_121482, NM(7), SITE(201618)); invoke(t297377, NM(35), SITE(201619), nullptr, uint32_t(0)); });
(void)({ const Value t297378 = get(p_121482, NM(7), SITE(201620)); invoke(t297378, NM(119), SITE(201621), nullptr, uint32_t(0)); });
(void)({ const Value t297379 = get(p_121482, NM(7), SITE(201622)); ({ const Value t297380[] = {Value((lift6_121488 + (0.3 * up6_121486))), Value((-0.3))}; invoke(t297379, NM(326), SITE(201623), t297380, uint32_t(2)); }); });
(void)({ const Value t297381 = get(p_121482, NM(7), SITE(201624)); ({ const Value t297382[] = {Value((lift6_121488 + (0.75 * up6_121486))), Value(0.55)}; invoke(t297381, NM(276), SITE(201625), t297382, uint32_t(2)); }); });
(void)({ const Value t297383 = get(p_121482, NM(7), SITE(201626)); ({ const Value t297384[] = {Value((l_121485 + 0.2)), Value(1.05)}; invoke(t297383, NM(276), SITE(201627), t297384, uint32_t(2)); }); });
(void)({ const Value t297385 = get(p_121482, NM(7), SITE(201628)); ({ const Value t297386[] = {Value((l_121485 - 0.4)), Value(2.6)}; invoke(t297385, NM(276), SITE(201629), t297386, uint32_t(2)); }); });
(void)({ const Value t297387 = get(p_121482, NM(7), SITE(201630)); ({ const Value t297388[] = {Value(11.0), Value(2.6)}; invoke(t297387, NM(276), SITE(201631), t297388, uint32_t(2)); }); });
(void)({ const Value t297389 = get(p_121482, NM(7), SITE(201632)); ({ const Value t297390[] = {Value(11.0), Value((-0.3))}; invoke(t297389, NM(276), SITE(201633), t297390, uint32_t(2)); }); });
(void)({ const Value t297391 = get(p_121482, NM(7), SITE(201634)); invoke(t297391, NM(277), SITE(201635), nullptr, uint32_t(0)); });
(void)({ const Value t297392 = get(p_121482, NM(7), SITE(201636)); invoke(t297392, NM(121), SITE(201637), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t297393[] = {p_121482, Value(a2_121484), Value(0.0), Value(function(w22736, "", 2, {c2_121487}, 2))}; call(G.px2_6449, undefined, t297393, uint32_t(4)); });
if (truthy(up6_121486)) {
{
(void)({ const Value t297394 = get(p_121482, NM(7), SITE(201638)); invoke(t297394, NM(40), SITE(201639), nullptr, uint32_t(0)); });
(void)({ const Value t297395 = p_121482; ({ const Value t297396[] = {listed({listed({Value((lift6_121488 + (0.3 * up6_121486))), Value((-0.02))}), listed({Value((lift6_121488 + (0.75 * up6_121486))), Value(0.55)}), listed({Value((l_121485 + 0.25)), Value(1.05)}), listed({Value((l_121485 + 0.12)), Value(0.92)}), listed({Value((l_121485 + 0.3)), Value(0.62)})}), TX(17965), G.INK21_6567}; invoke(t297395, NM(124), SITE(201640), t297396, uint32_t(3)); }); });
}
}
double f3_121489 = ({ double t297398 = (0.05 * num(({ const Value t297397[] = {Value((num(t_121483) * 3.1))}; call(G.sin10_6572, undefined, t297397, uint32_t(1)); }))); (t297398 * (less(t_121483, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t297399 = p_121482; ({ const Value t297400[] = {listed({listed({Value(((a2_121484 + (num(({ const Value t297401[] = {get(q2_121474, NM(2938), SITE(201641))}; call(G.long3_6579, undefined, t297401, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_121484 + (num(({ const Value t297402[] = {get(q2_121474, NM(2938), SITE(201642))}; call(G.long3_6579, undefined, t297402, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_121484 + (num(({ const Value t297403[] = {get(q2_121474, NM(2938), SITE(201643))}; call(G.long3_6579, undefined, t297403, uint32_t(1)); })) / 2.0)) + 0.42) + f3_121489)), Value((0.14 + f3_121489))}), listed({Value(((a2_121484 + (num(({ const Value t297404[] = {get(q2_121474, NM(2938), SITE(201644))}; call(G.long3_6579, undefined, t297404, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17966), G.INK21_6567}; invoke(t297399, NM(124), SITE(201645), t297400, uint32_t(3)); }); });
(void)({ const Value t297405[] = {p_121482, t_121483, TX(3637), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_121485 - 0.32))}), listed({Value(9.0), Value((l_121485 - 0.32))})}), (less(t_121483, Value(4.4), 0) ? made(SHAPE(636), {TX(637)}) : made(SHAPE(1041), {made(SHAPE(1720), {listed({({ const Value t297406[] = {Value(0.2), Value(0.5), Value((up6_121486 / 0.75))}; call(G.mix37_6569, undefined, t297406, uint32_t(3)); }), ({ const Value t297407[] = {Value((-0.5)), Value((-0.36)), Value((up6_121486 / 0.75))}; call(G.mix37_6569, undefined, t297407, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk4_6578, undefined, t297405, uint32_t(5)); });
return undefined;
}
// back 189182
Value w22738(const Call& c) { Globals& G = *now_; (void)c;     Value p_121493 = c[0]; Value w_121494 = c[1]; Value h4_121495 = c[2]; 
return ({ const Value t297411[] = {p_121493, w_121494, h4_121495, made(SHAPE(3103), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_6593, undefined, t297411, uint32_t(4)); });
}
// FLAT3 190588
Value w22942(const Call& c) { (void)c;     Value w_122129 = c[0]; Value low9_122130 = c[1]; Value back6_122131 = c[2]; Value t299032 = c[3]; if (t299032.undef()) t299032 = Value(object()); Value o_122132 = t299032; 
return made(SHAPE(3138), {w_122129, low9_122130, Value(1.0), ({ const Value t299033 = get(o_122132, NM(1252), SITE(202405)); truthy(t299033) ? t299033 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_122132, NM(197), SITE(202406)), get(o_122132, NM(2358), SITE(202407)), back6_122131, ({ const Value t299034 = get(o_122132, NM(780), SITE(202408)); truthy(t299034) ? t299034 : Value(function(w22943, "", 0, {}, 2)); }), get(o_122132, NM(159), SITE(202409))});
}
// page 190606
Value w22949(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299052[] = {Value(0.62), Value(0.04), Value(function(w22950, "", 3, {}, 2)), made(SHAPE(3140), {Value(function(w22954, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(1143), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT3_6665, undefined, t299052, uint32_t(4)); });
}
// tower 190798
Value w22985(const Call& c) { (void)c;      
return made(SHAPE(3149), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4898), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(5031), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w22986, "back", 3, {}, 2)), Value(function(w22987, "live", 3, {}, 2)), Value(function(w22988, "over", 1, {}, 2))});
}
// tint 191096
Value w23036(const Call& c) { (void)c;     Value c2_122342 = c[0]; 
return c2_122342;
}
// live 191897
Value w23185(const Call& c) { Globals& G = *now_; (void)c;     Value p_122792 = c[0]; Value t_122793 = c[1]; Value q3_122794 = c[2]; 
double y_122795 = (num(get(q3_122794, NM(552), SITE(203233))) * 0.44);
(void)({ const Value t300911 = p_122792; ({ const Value t300912[] = {Value((-0.1)), Value(y_122795), Value(function(w23186, "", 1, {}, 2)), Value(0.02)}; invoke(t300911, NM(638), SITE(203234), t300912, uint32_t(4)); }); });
(void)({ const Value t300913 = p_122792; ({ const Value t300914[] = {listed({listed({Value(0.4), Value((y_122795 + 0.07))}), listed({Value(0.405), Value((num(get(q3_122794, NM(552), SITE(203235))) * 0.7))})}), TX(4333), Value(0.012)}; invoke(t300913, NM(117), SITE(203236), t300914, uint32_t(3)); }); });
(void)f6788(p_122792, TX(5017), Value(0.14), Value((y_122795 - 0.12)), Value(0.55), 1.1, get(G.CUFF_6675, NM(2214), SITE(203237)));
(void)({ const Value t300915 = p_122792; ({ const Value t300916[] = {listed({listed({Value((-0.1)), Value((y_122795 - 0.32))}), listed({Value(0.12), Value((y_122795 - 0.19))}), listed({Value(0.1), Value((y_122795 - 0.1))}), listed({Value((-0.1)), Value((y_122795 - 0.16))})}), TX(4996), G.INK22_6622, Value(0.003)}; invoke(t300915, NM(124), SITE(203238), t300916, uint32_t(4)); }); });
(void)f6788(p_122792, TX(5017), Value(0.62), Value((y_122795 + 0.24)), Value(0.64), 1.0, ({ Obj* t300917 = object(2); copyInto(t300917, get(G.CUFF_6675, NM(2214), SITE(203239))); t300917->put(NM(370), Value((-1.0))); Value{t300917}; }));
(void)({ const Value t300918 = p_122792; ({ const Value t300919[] = {Value(0.415), Value(((num(get(q3_122794, NM(552), SITE(203240))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4333), G.INK22_6622, Value(0.002), Value(0.001)}; invoke(t300918, NM(61), SITE(203241), t300919, uint32_t(8)); }); });
(void)({ const Value t300920[] = {p_122792, t_122793, Value(0.9), get(q3_122794, NM(552), SITE(203242)), Value(26.0)}; call(G.drops2_6644, undefined, t300920, uint32_t(5)); });
return undefined;
}
// menu 192025
Value w23215(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122880 = c[0]; 
return ({ const Value t301115[] = {Value(0.84), Value(0.0), Value(function(w23216, "", 4, {}, 2)), made(SHAPE(3186), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(1143), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4709), Value((-12.0)), Value(0.7)})}), Value(function(w23219, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301115, uint32_t(4)); });
}
// bake 192445
Value w23294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_123122 = get(self, NM(679), SITE(203691)); bool flat12_123123 = (less(get(self, NM(227), SITE(203692)), Value(0.5), 0) && !truthy(get(E2_123122, NM(285), SITE(203693)))); Value low9_123124 = (flat12_123123 ? Value(Jmin(num(({ const Value t301723 = get(E2_123122, NM(433), SITE(203694)); !t301723.none() ? t301723 : Value(0.5); })), 0.2)) : ({ const Value t301724 = get(E2_123122, NM(433), SITE(203695)); !t301724.none() ? t301724 : Value(0.5); })); Value W9_123125 = (flat12_123123 ? Value(({ Value t301729 = get(E2_123122, NM(4), SITE(203696)); Jmax(num(t301729), ({ Value t301728 = add(({ const Value t301727 = ({ const Value t301726 = get(E2_123122, NM(13), SITE(203697)); truthy(t301726) ? t301726 : ({ Value t301725 = G.TOPS4_6687; element(t301725, get(self, NM(91), SITE(203698))); }); }); truthy(t301727) ? t301727 : Value(1.88); }), low9_123124); (num(t301728) / num(get(self, NM(227), SITE(203699)))); })); })) : (truthy(({ const bool t301734 = less(get(self, NM(227), SITE(203704)), Value(0.5), 0); !t301734 ? Value(t301734) : ({ Value t301733 = G.TOPS4_6687; element(t301733, get(self, NM(91), SITE(203705))); }); })) ? Value(({ Value t301732 = get(E2_123122, NM(4), SITE(203700)); Jmax(num(t301732), ({ Value t301731 = add(({ Value t301730 = G.TOPS4_6687; element(t301730, get(self, NM(91), SITE(203701))); }), low9_123124); (num(t301731) / num(get(self, NM(227), SITE(203702)))); })); })) : get(E2_123122, NM(4), SITE(203703)))); const Value t301737 = listOf(({ const Value t301735 = self; ({ const Value t301736[] = {get(self, NM(227), SITE(203706)), Value(0.0)}; invoke(t301735, NM(2810), SITE(203707), t301736, uint32_t(2)); }); })); Value b_123126 = element(t301737, 0.0); Value l_123127 = element(t301737, 1.0); double M7_123128 = ({ const double t301738 = (num(get(get(self, NM(186), SITE(203708)), NM(29), SITE(203709))) / num(W9_123125)); set(self, NM(1424), Value(t301738), SITE(203710)); t301738; }); double h4_123129 = ({ const double t301739 = ((num(get(get(self, NM(186), SITE(203711)), NM(42), SITE(203712))) / M7_123128) - num(low9_123124)); set(self, NM(552), Value(t301739), SITE(203713)); t301739; });
(void)({ const double t301741 = Jround(({ Value t301740 = get(get(self, NM(186), SITE(203714)), NM(42), SITE(203715)); (num(t301740) - (num(low9_123124) * M7_123128)); })); set(self, NM(368), Value(t301741), SITE(203716)); t301741; });
Value p_123130 = ({ const Value t301742[] = {({ const Value t301743 = b_123126; ({ const Value t301744[] = {TX(20)}; invoke(t301743, NM(43), SITE(203717), t301744, uint32_t(1)); }); }), Value(M7_123128)}; construct(G.Pen9_6620, t301742, uint32_t(2)); });
if (truthy(get(E2_123122, NM(285), SITE(203718)))) {
(void)({ const bool t301745 = true; set(p_123130, NM(285), Value(t301745), SITE(203719)); t301745; });
}
(void)({ const Value t301746 = p_123130; ({ const Value t301747[] = {Value(0.0), get(self, NM(368), SITE(203720)), Value(function(w23295, "", 1, {E2_123122, W9_123125, Value(h4_123129), self}, 2))}; invoke(t301746, NM(81), SITE(203721), t301747, uint32_t(3)); }); });
Value y_123131 = ({ const Value t301748 = l_123127; ({ const Value t301749[] = {TX(20)}; invoke(t301748, NM(43), SITE(203722), t301749, uint32_t(1)); }); });
(void)({ const Value t301750 = glue({TX(470), get(E2_123122, NM(1252), SITE(203723)), TX(22)}); set(y_123131, NM(27), t301750, SITE(203724)); t301750; });
(void)({ const Value t301751 = y_123131; ({ const Value t301752[] = {Value(0.0), Value(0.0), get(l_123127, NM(29), SITE(203725)), get(l_123127, NM(42), SITE(203726))}; invoke(t301751, NM(46), SITE(203727), t301752, uint32_t(4)); }); });
(void)({ const Value t301753 = TX(751); set(y_123131, NM(468), t301753, SITE(203728)); t301753; });
for (Walk t301754(({ const Value t301756 = get(E2_123122, NM(197), SITE(203729)); truthy(t301756) ? t301756 : Value(array()); })); t301754.next();) { const Value t301755 = listOf(t301754.now()); Value a2_123133 = element(t301755, 0.0); Value b2_123134 = element(t301755, 1.0); Value r4_123135 = element(t301755, 2.0); Value q2_123136 = element(t301755, 3.0); Value c2_123137 = element(t301755, 4.0); Value al_123138 = element(t301755, 5.0);
(void)({ double t301758 = (num(a2_123133) * M7_123128); double t301759 = ({ Value t301757 = get(self, NM(368), SITE(203730)); (num(t301757) - (num(b2_123134) * M7_123128)); }); double t301760 = (num(r4_123135) * M7_123128); f2046(y_123131, Value(t301758), Value(t301759), Value(t301760), Value((num(q2_123136) * M7_123128)), c2_123137, al_123138); });
}
return undefined;
}
// constructor 192533
Value w23303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_123156 = c[0]; Value app_123157 = c[1]; 
(void)({ const Value t301837 = el2_123156; set(self, NM(547), t301837, SITE(203808)); t301837; });
(void)({ const Value t301838 = app_123157; set(self, NM(3876), t301838, SITE(203809)); t301838; });
Value h4_123158 = get(app_123157, NM(477), SITE(203810)); Value b_123159 = ({ const Value t301841 = ({ const Value t301839 = global(NM(5), SITE(203811)); ({ const Value t301840[] = {TX(17426)}; invoke(t301839, NM(41), SITE(203812), t301840, uint32_t(1)); }); }); set(self, NM(488), t301841, SITE(203813)); t301841; });
(void)({ const Value t301842 = h4_123158; set(self, NM(140), t301842, SITE(203814)); t301842; });
(void)({ const Value t301843 = TX(18641); set(b_123159, NM(2566), t301843, SITE(203815)); t301843; });
(void)({ const Value t301844 = TX(18642); set(b_123159, NM(108), t301844, SITE(203816)); t301844; });
(void)({ const Value t301846 = ({ const Value t301845[] = {app_123157, TX(18643), Value(0.62)}; construct(G.StoryArt_6688, t301845, uint32_t(3)); }); set(self, NM(1518), t301846, SITE(203817)); t301846; });
(void)({ const double t301847 = (-1.0); set(get(get(self, NM(1518), SITE(203818)), NM(488), SITE(203819)), NM(4486), Value(t301847), SITE(203820)); t301847; });
(void)({ const Value t301848 = b_123159; ({ const Value t301849[] = {get(get(self, NM(1518), SITE(203821)), NM(488), SITE(203822))}; invoke(t301848, NM(2565), SITE(203823), t301849, uint32_t(1)); }); });
(void)({ const Value t301851 = ({ const Value t301850[] = {app_123157, TX(18644), Value(0.4)}; construct(G.StoryArt_6688, t301850, uint32_t(3)); }); set(self, NM(4271), t301851, SITE(203824)); t301851; });
(void)({ const bool t301852 = true; set(get(self, NM(4271), SITE(203825)), NM(778), Value(t301852), SITE(203826)); t301852; });
(void)({ const Value t301855 = ({ const Value t301853 = b_123159; ({ const Value t301854[] = {TX(13986)}; invoke(t301853, NM(2586), SITE(203827), t301854, uint32_t(1)); }); }); set(self, NM(107), t301855, SITE(203828)); t301855; });
(void)({ const Value t301858 = ({ const Value t301856 = b_123159; ({ const Value t301857[] = {TX(18645)}; invoke(t301856, NM(2586), SITE(203829), t301857, uint32_t(1)); }); }); set(self, NM(2338), t301858, SITE(203830)); t301858; });
(void)({ const Value t301861 = ({ const Value t301859 = b_123159; ({ const Value t301860[] = {TX(18646)}; invoke(t301859, NM(2586), SITE(203831), t301860, uint32_t(1)); }); }); set(self, NM(191), t301861, SITE(203832)); t301861; });
(void)({ const Value t301864 = ({ const Value t301862 = b_123159; ({ const Value t301863[] = {TX(18647)}; invoke(t301862, NM(2586), SITE(203833), t301863, uint32_t(1)); }); }); set(self, NM(7), t301864, SITE(203834)); t301864; });
(void)({ const Value t301865 = b_123159; ({ const Value t301866[] = {TX(4714), Value(function(w23304, "", 1, {self}, 2))}; invoke(t301865, NM(2572), SITE(203835), t301866, uint32_t(2)); }); });
return self;
}
// function 193129
Value w23410(const Call& c) { (void)c;   const Value a2_123527 = c.fn->held_()[0];  const Value t302884 = listOf(c[0]); Value x_123532 = element(t302884, 0.0); Value y_123533 = element(t302884, 1.0); 
return listed({Value(({ double t302885 = (num(a2_123527) - 0.66); (t302885 + (num(x_123532) * 1.32)); })), Value((0.76 + ((1.0 - num(y_123533)) * 0.86)))});
}
// pack 193138
Value w23411(const Call& c) { (void)c;     Value p_123536 = c[0]; Value a2_123537 = c[1]; Value y_123538 = c[2]; 
return ({ const Value t302886 = p_123536; ({ const Value t302887[] = {a2_123537, y_123538, Value(function(w23412, "", 1, {}, 2)), Value(0.1)}; invoke(t302886, NM(638), SITE(204671), t302887, uint32_t(4)); }); });
}
// function 193138
Value w23412(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123539 = c[0]; 
(void)({ const Value t302888 = p2_123539; ({ const Value t302889[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.12), TX(18851), G.INK23_6705, Value(0.006)}; invoke(t302888, NM(61), SITE(204672), t302889, uint32_t(7)); }); });
(void)({ const Value t302890 = p2_123539; ({ const Value t302891[] = {listed({listed({Value((-0.1)), Value(0.06)}), listed({Value(0.0), Value((-0.01))}), listed({Value(0.1), Value(0.06)})}), TX(18852), Value(0.008)}; invoke(t302890, NM(117), SITE(204673), t302891, uint32_t(3)); }); });
return undefined;
}
// function 193557
Value w23497(const Call& c) { (void)c;   const Value E2_123765 = c.fn->held_()[0]; const Value t_123767 = c.fn->held_()[1];  Value p2_123772 = c[0]; 
return ({ const Value t303409 = E2_123765; ({ const Value t303410[] = {p2_123772, t_123767}; invoke(t303409, NM(159), SITE(204927), t303410, uint32_t(2)); }); });
}
// event_ 194072
Value w23573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123892 = c[0]; 
Value s2_123893 = get(self, NM(103), SITE(205703)); Value e_123894 = get(s2_123893, NM(244), SITE(205704));
if ((!truthy(e_123894) || !truthy(({ const Value t304084[] = {get(e_123894, NM(152), SITE(205705))}; call(G.shows3_6605, undefined, t304084, uint32_t(1)); })))) {
return TX(2);
}
Value mine7_123895 = ({ const Value t304085 = get(s2_123893, NM(1516), SITE(205706)); ({ const Value t304086[] = {Value(function(w23574, "", 1, {}, 2))}; invoke(t304085, NM(70), SITE(205707), t304086, uint32_t(1)); }); }); Value named_123896 = ({ const Value t304087 = mine7_123895; ({ const Value t304088[] = {Value(function(w23575, "", 1, {e_123894}, 2))}; invoke(t304087, NM(70), SITE(205708), t304088, uint32_t(1)); }); }); Value own9_123897 = ({ const Value t304101 = ({ const Value t304100 = ({ const Value t304099 = ({ const Value t304095 = ({ const Value t304091 = get(e_123894, NM(127), SITE(205709)); !truthy(t304091) ? t304091 : ({ const Value t304089 = mine7_123895; ({ const Value t304090[] = {Value(function(w23576, "", 1, {e_123894}, 2))}; invoke(t304089, NM(208), SITE(205710), t304090, uint32_t(1)); }); }); }); truthy(t304095) ? t304095 : ({ const Value t304094 = ({ const Value t304092 = listed({TX(3344), TX(5077)}); ({ const Value t304093[] = {get(e_123894, NM(152), SITE(205711))}; invoke(t304092, NM(443), SITE(205712), t304093, uint32_t(1)); }); }); !truthy(t304094) ? t304094 : element(named_123896, 0.0); }); }); truthy(t304099) ? t304099 : ({ const bool t304098 = equal(get(e_123894, NM(152), SITE(205713)), TX(16146)); !t304098 ? Value(t304098) : ({ const Value t304096 = mine7_123895; ({ const Value t304097[] = {Value(function(w23577, "", 1, {}, 2))}; invoke(t304096, NM(208), SITE(205714), t304097, uint32_t(1)); }); }); }); }); truthy(t304100) ? t304100 : get(f5972(s2_123893), NM(1146), SITE(205715)); }); truthy(t304101) ? t304101 : element(mine7_123895, 0.0); });
Value way4_123899 = ({ const Value t304111 = get(e_123894, NM(391), SITE(205716)); !truthy(t304111) ? t304111 : ({ const Value t304109 = ({ const Value t304102 = global(NM(50), SITE(205717)); ({ const Value t304103[] = {({ const Value t304108 = ({ Value t304105; t304105 = ({ const Value t304107 = ({ Value t304106 = G.KITS_130; element(t304106, get(e_123894, NM(391), SITE(205718))); }); if (t304107.none()) goto L304104; get(t304107, NM(2131), SITE(205719)); }); L304104: t304105; }); truthy(t304108) ? t304108 : Value(object()); })}; invoke(t304102, NM(112), SITE(205720), t304103, uint32_t(1)); }); }); ({ const Value t304110[] = {Value(function(w23579, "", 1, {e_123894}, 2))}; invoke(t304109, NM(208), SITE(205721), t304110, uint32_t(1)); }); }); }); Value id_123900 = ({ const Value t304118 = ({ const Value t304117 = get(e_123894, NM(80), SITE(205722)); truthy(t304117) ? t304117 : ({ const bool t304116 = equal(way4_123899, TX(3077)); !t304116 ? Value(t304116) : ({ const Value t304114 = ({ const Value t304112 = global(NM(50), SITE(205723)); ({ const Value t304113[] = {G.RIVALS_5820}; invoke(t304112, NM(112), SITE(205724), t304113, uint32_t(1)); }); }); ({ const Value t304115[] = {Value(function(w23581, "", 1, {e_123894}, 2))}; invoke(t304114, NM(208), SITE(205725), t304115, uint32_t(1)); }); }); }); }); truthy(t304118) ? t304118 : null; }); Value r4_123901 = element(G.RIVALS_5820, id_123900); Value job3_123902 = get(e_123894, NM(580), SITE(205726)); bool joke_123903 = (equal(get(e_123894, NM(152), SITE(205727)), TX(3377)) && !truthy(({ const Value t304119 = regex(TX(18943), ""); ({ const Value t304120[] = {get(e_123894, NM(39), SITE(205728))}; invoke(t304119, NM(72), SITE(205729), t304120, uint32_t(1)); }); })));
(void)({ const Value t304121 = get(self, NM(219), SITE(205730)); ({ const Value t304122[] = {made(SHAPE(3263), {({ const Value t304123 = listed({get(s2_123893, NM(516), SITE(205731)), get(s2_123893, NM(652), SITE(205732)), get(s2_123893, NM(2136), SITE(205733)), get(e_123894, NM(152), SITE(205734)), get(e_123894, NM(391), SITE(205735)), get(e_123894, NM(2161), SITE(205736)), id_123900}); invoke(t304123, NM(17), SITE(205737), nullptr, uint32_t(0)); }), get(e_123894, NM(152), SITE(205738)), way4_123899, id_123900, get(e_123894, NM(391), SITE(205739)), ({ Value t304125; t304125 = ({ const Value t304127 = ({ Value t304126 = G.KITS_130; element(t304126, get(e_123894, NM(391), SITE(205740))); }); if (t304127.none()) goto L304124; get(t304127, NM(6), SITE(205741)); }); L304124: t304125; }), ({ const Value t304128 = regex(TX(18944), ""); ({ const Value t304129[] = {get(e_123894, NM(39), SITE(205742))}; invoke(t304128, NM(72), SITE(205743), t304129, uint32_t(1)); }); }), Value(Jmod(num(get(s2_123893, NM(516), SITE(205744))), 997.0)), get(s2_123893, NM(2136), SITE(205745)), Value(joke_123903), Value(!truthy(own9_123897)), (truthy(own9_123897) ? f23578(own9_123897) : made(SHAPE(1201), {Value(9.0), Value(0.0)})), (truthy(get(e_123894, NM(117), SITE(205751))) ? f23578(get(get(e_123894, NM(117), SITE(205746)), NM(1146), SITE(205747))) : (truthy(r4_123901) ? made(SHAPE(3264), {get(r4_123901, NM(532), SITE(205748)), ({ const Value t304130[] = {get(r4_123901, NM(532), SITE(205749)), ({ const Value t304131[] = {get(r4_123901, NM(126), SITE(205750))}; call(G.idOf_384, undefined, t304131, uint32_t(1)); }), null}; call(G.other_387, undefined, t304130, uint32_t(3)); })}) : made(SHAPE(1201), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t304132 = regex(TX(3071), "i"); ({ const Value t304133[] = {get(e_123894, NM(107), SITE(205752))}; invoke(t304132, NM(72), SITE(205753), t304133, uint32_t(1)); }); })) ? TX(3071) : TX(3052)), get(e_123894, NM(2161), SITE(205754)), ({ const Value t304135 = job3_123902; !truthy(t304135) ? t304135 : made(SHAPE(3265), {(equal(get(job3_123902, NM(152), SITE(205756)), TX(2744)) ? get(job3_123902, NM(532), SITE(205755)) : null), ({ const Value t304134[] = {get(job3_123902, NM(1085), SITE(205757))}; call(G.__2_6770, undefined, t304134, uint32_t(1)); }), (equal(get(job3_123902, NM(152), SITE(205758)), TX(2744)) ? TX(18945) : TX(18946))}); }), ({ const Value t304136[] = {s2_123893}; call(G.homeOf_6203, undefined, t304136, uint32_t(1)); }), ({ const Value t304137[] = {get(s2_123893, NM(2136), SITE(205759))}; call(G.seasonOf_5699, undefined, t304137, uint32_t(1)); }), get(g_123892, NM(107), SITE(205760))})}; invoke(t304121, NM(691), SITE(205761), t304122, uint32_t(1)); }); });
return TX(18947);
}
// function 194083
Value w23590(const Call& c) { (void)c;   const Value span7_123921 = c.fn->held_()[0]; const Value pts3_123919 = c.fn->held_()[1];  Value p_123932 = c[0]; 
return listed({Value((({ Value t304217 = element(p_123932, 0.0); (num(t304217) - f23584(Value(0.0), pts3_123919)); }) / num(span7_123921))), Value((({ Value t304218 = element(p_123932, 1.0); (num(t304218) - f23584(Value(1.0), pts3_123919)); }) / num(span7_123921)))});
}
// pits 194187
Value w23640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124040 = c[0]; 
Value e_124041 = get(get(self, NM(103), SITE(206185)), NM(2255), SITE(206186)); Value out10_124042 = listed({({ const Value t304578 = self; invoke(t304578, NM(2323), SITE(206187), nullptr, uint32_t(0)); }), (truthy(({ const Value t304581 = listed({TX(3307), TX(3306), TX(2896)}); ({ const Value t304582[] = {get(e_124041, NM(1913), SITE(206191))}; invoke(t304581, NM(443), SITE(206192), t304582, uint32_t(1)); }); })) ? ({ const Value t304579 = self; ({ const Value t304580[] = {(equal(get(e_124041, NM(1913), SITE(206189)), TX(3307)) ? TX(225) : (truthy(get(e_124041, NM(2266), SITE(206188))) ? TX(19020) : TX(3021))), Value(object())}; invoke(t304579, NM(4489), SITE(206190), t304580, uint32_t(2)); }); }) : TX(2))}); Value main_124043 = ({ const Value t304587 = ({ const Value t304585 = ({ const Value t304583 = get(v_124040, NM(2186), SITE(206193)); ({ const Value t304584[] = {Value(function(w23641, "", 1, {}, 2))}; invoke(t304583, NM(70), SITE(206194), t304584, uint32_t(1)); }); }); ({ const Value t304586[] = {Value(function(w23642, "", 1, {}, 2))}; invoke(t304585, NM(206), SITE(206195), t304586, uint32_t(1)); }); }); ({ const Value t304588[] = {Value(function(w23643, "", 1, {}, 2))}; invoke(t304587, NM(208), SITE(206196), t304588, uint32_t(1)); }); });
if (truthy(get(v_124040, NM(39), SITE(206197)))) {
(void)({ const Value t304589 = out10_124042; ({ const Value t304590[] = {glue({TX(18697), ({ const Value t304591[] = {get(v_124040, NM(39), SITE(206198))}; call(G.h3_6769, undefined, t304591, uint32_t(1)); }), TX(2804)})}; invoke(t304589, NM(2), SITE(206199), t304590, uint32_t(1)); }); });
}
Value say6_124044 = (truthy(({ const Value t304594 = ({ const Value t304592 = listed({TX(3307), TX(3306), TX(2896)}); ({ const Value t304593[] = {get(e_124041, NM(1913), SITE(206202))}; invoke(t304592, NM(443), SITE(206203), t304593, uint32_t(1)); }); }); truthy(t304594) ? t304594 : get(e_124041, NM(2265), SITE(206204)); })) ? get(e_124041, NM(2265), SITE(206200)) : get(e_124041, NM(2275), SITE(206201)));
if (truthy(({ const Value t304595 = say6_124044; !truthy(t304595) ? t304595 : get(e_124041, NM(2347), SITE(206205)); }))) {
{
(void)({ const Value t304596 = out10_124042; ({ const Value t304597[] = {({ const Value t304598 = self; ({ const Value t304599[] = {get(e_124041, NM(2347), SITE(206206)), say6_124044}; invoke(t304598, NM(69), SITE(206207), t304599, uint32_t(2)); }); })}; invoke(t304596, NM(2), SITE(206208), t304597, uint32_t(1)); }); });
(void)({ Value t304601; t304601 = ({ const Value t304602 = get(get(self, NM(3876), SITE(206209)), NM(2398), SITE(206210)); if (t304602.none()) goto L304600; ({ const Value t304603[] = {TX(11921), get(e_124041, NM(2347), SITE(206211)), say6_124044}; invoke(t304602, NM(423), SITE(206212), t304603, uint32_t(3)); }); }); L304600: t304601; });
}
}
(void)({ const Value t304604 = out10_124042; ({ const Value t304605[] = {({ const Value t304606 = self; ({ const Value t304607[] = {({ const Value t304608 = get(v_124040, NM(1998), SITE(206213)); ({ const Value t304609[] = {Value(function(w23644, "", 1, {}, 2))}; invoke(t304608, NM(70), SITE(206214), t304609, uint32_t(1)); }); })}; invoke(t304606, NM(1998), SITE(206215), t304607, uint32_t(1)); }); })}; invoke(t304604, NM(2), SITE(206216), t304605, uint32_t(1)); }); });
if (truthy(({ const Value t304610 = listed({TX(3307), TX(3306), TX(2896)}); ({ const Value t304611[] = {get(e_124041, NM(1913), SITE(206217))}; invoke(t304610, NM(443), SITE(206218), t304611, uint32_t(1)); }); }))) {
{
Value l_124051 = get(element(get(v_124040, NM(2186), SITE(206219)), 0.0), NM(2183), SITE(206220)); Value m3_124052 = ({ const Value t304614 = ({ const Value t304612 = l_124051; ({ const Value t304613[] = {Value(function(w23645, "", 1, {}, 2))}; invoke(t304612, NM(208), SITE(206221), t304613, uint32_t(1)); }); }); truthy(t304614) ? t304614 : element(l_124051, 0.0); }); Value o_124053 = ({ const Value t304615 = l_124051; ({ const Value t304616[] = {Value(function(w23646, "", 1, {m3_124052}, 2))}; invoke(t304615, NM(70), SITE(206222), t304616, uint32_t(1)); }); });
return made(SHAPE(3233), {get(v_124040, NM(107), SITE(206223)), get(e_124041, NM(91), SITE(206224)), ({ const Value t304617 = out10_124042; ({ const Value t304618[] = {TX(2)}; invoke(t304617, NM(17), SITE(206225), t304618, uint32_t(1)); }); }), ({ Value t304627 = ({ const Value t304621 = ({ const Value t304619 = o_124053; ({ const Value t304620[] = {Value(function(w23647, "", 1, {self}, 2))}; invoke(t304619, NM(16), SITE(206226), t304620, uint32_t(1)); }); }); ({ const Value t304622[] = {TX(2)}; invoke(t304621, NM(17), SITE(206227), t304622, uint32_t(1)); }); }); add(t304627, ({ const Value t304623 = self; ({ const Value t304624[] = {m3_124052, ((equal(element(get(m3_124052, NM(1140), SITE(206229)), 0.0), TX(3336)) && !truthy(({ const Value t304625 = regex(TX(1), ""); ({ const Value t304626[] = {get(m3_124052, NM(717), SITE(206230))}; invoke(t304625, NM(72), SITE(206231), t304626, uint32_t(1)); }); }))) ? TX(2) : get(m3_124052, NM(717), SITE(206228)))}; invoke(t304623, NM(2191), SITE(206232), t304624, uint32_t(2)); }); })); })});
}
}
Value foot8_124045 = TX(2);
Value home2_124046 = ({ const Value t304630 = ({ const Value t304628 = get(v_124040, NM(2186), SITE(206233)); ({ const Value t304629[] = {Value(function(w23648, "", 1, {}, 2))}; invoke(t304628, NM(206), SITE(206234), t304629, uint32_t(1)); }); }); ({ const Value t304631[] = {Value(function(w23649, "", 1, {}, 2))}; invoke(t304630, NM(208), SITE(206235), t304631, uint32_t(1)); }); });
for (Walk t304632(get(v_124040, NM(2186), SITE(206236))); t304632.next();) { Value g_124059 = t304632.now();
{
if (truthy(get(g_124059, NM(2306), SITE(206237)))) {
{
(void)({ const Value t304634 = self; Value t304633 = get(t304634, NM(2306), SITE(206238)); if (t304633.none()) { t304633 = ({ const Value t304638 = get(({ const Value t304637 = ({ const Value t304635 = get(g_124059, NM(2183), SITE(206240)); ({ const Value t304636[] = {Value(function(w23650, "", 1, {}, 2))}; invoke(t304635, NM(208), SITE(206241), t304636, uint32_t(1)); }); }); truthy(t304637) ? t304637 : Value(object()); }), NM(2306), SITE(206242)); !t304638.none() ? t304638 : get(get(g_124059, NM(2306), SITE(206243)), NM(114), SITE(206244)); }); set(t304634, NM(2306), t304633, SITE(206239)); } t304633; });
Value q2_124061 = get(self, NM(2306), SITE(206245)); Value near14_124062 = ({ const Value t304639 = get(g_124059, NM(2183), SITE(206246)); ({ const Value t304640[] = {Value(function(w23651, "", 2, {q2_124061}, 2))}; invoke(t304639, NM(132), SITE(206247), t304640, uint32_t(1)); }); });
(void)({ const Value t304641 = out10_124042; ({ const Value t304642[] = {glue({TX(19021), get(g_124059, NM(220), SITE(206248)), TX(18986), ({ const Value t304643[] = {get(g_124059, NM(39), SITE(206249))}; call(G.h3_6769, undefined, t304643, uint32_t(1)); }), TX(19022), ({ const Value t304644 = q2_124061; ({ const Value t304645[] = {Value(2.0)}; invoke(t304644, NM(437), SITE(206250), t304645, uint32_t(1)); }); }), TX(19023), ({ const Value t304648 = ({ const Value t304646 = get(g_124059, NM(2183), SITE(206251)); ({ const Value t304647[] = {Value(function(w23652, "", 1, {q2_124061}, 2))}; invoke(t304646, NM(16), SITE(206252), t304647, uint32_t(1)); }); }); ({ const Value t304649[] = {TX(2)}; invoke(t304648, NM(17), SITE(206253), t304649, uint32_t(1)); }); }), TX(18681), ({ const Value t304650[] = {get(near14_124062, NM(717), SITE(206254))}; call(G.h3_6769, undefined, t304650, uint32_t(1)); }), TX(18684)})}; invoke(t304641, NM(2), SITE(206255), t304642, uint32_t(1)); }); });
(void)(foot8_124045 = glue({TX(19024), (truthy(main_124043) ? TX(19025) : TX(5093)), TX(19026), ({ const Value t304651 = q2_124061; ({ const Value t304652[] = {Value(2.0)}; invoke(t304651, NM(437), SITE(206256), t304652, uint32_t(1)); }); }), TX(16132), get(g_124059, NM(220), SITE(206257)), TX(14231), (truthy(main_124043) ? ({ const Value t304653 = self; ({ const Value t304654[] = {main_124043, TX(19027)}; invoke(t304653, NM(2191), SITE(206258), t304654, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_124059, NM(532), SITE(206259)), null)) {
{
(void)({ const Value t304655 = out10_124042; ({ const Value t304656[] = {glue({TX(19028), ({ const Value t304657[] = {g_124059}; call(G.pic3_6762, undefined, t304657, uint32_t(1)); }), TX(19029), ({ const Value t304658[] = {get(g_124059, NM(107), SITE(206260))}; call(G.h3_6769, undefined, t304658, uint32_t(1)); }), TX(18986), ({ const Value t304659[] = {get(g_124059, NM(39), SITE(206261))}; call(G.h3_6769, undefined, t304659, uint32_t(1)); }), TX(18684)})}; invoke(t304655, NM(2), SITE(206262), t304656, uint32_t(1)); }); });
continue;
}
}
Value l_124060 = ({ const Value t304660 = get(g_124059, NM(2183), SITE(206263)); ({ const Value t304661[] = {Value(function(w23653, "", 1, {main_124043, home2_124046}, 2))}; invoke(t304660, NM(70), SITE(206264), t304661, uint32_t(1)); }); });
if (truthy(get(g_124059, NM(2359), SITE(206265)))) {
{
(void)({ const Value t304662 = out10_124042; ({ const Value t304663[] = {({ const Value t304664 = self; ({ const Value t304665[] = {TX(3010), TX(19030), TX(2), TX(2), Value(function(w23654, "", 0, {l_124060, self}, 2))}; invoke(t304664, NM(4511), SITE(206266), t304665, uint32_t(5)); }); })}; invoke(t304662, NM(2), SITE(206267), t304663, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t304671 = get(g_124059, NM(107), SITE(206268)); !truthy(t304671) ? t304671 : ({ const Value t304670 = lengthOf(l_124060, SITE(206269)); truthy(t304670) ? t304670 : ({ const Value t304669 = ({ const Value t304668 = get(g_124059, NM(39), SITE(206270)); !truthy(t304668) ? t304668 : ({ const Value t304666 = get(g_124059, NM(2183), SITE(206271)); ({ const Value t304667[] = {main_124043}; invoke(t304666, NM(443), SITE(206272), t304667, uint32_t(1)); }); }); }); !truthy(t304669) ? t304669 : Value(less(lengthOf(get(v_124040, NM(2186), SITE(206273)), SITE(206274)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t304672 = out10_124042; ({ const Value t304673[] = {({ const Value t304674 = self; ({ const Value t304675[] = {g_124059, l_124060}; invoke(t304674, NM(488), SITE(206275), t304675, uint32_t(2)); }); })}; invoke(t304672, NM(2), SITE(206276), t304673, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t304676 = !truthy(foot8_124045); !t304676 ? Value(t304676) : main_124043; }))) {
(void)(foot8_124045 = ({ const Value t304677 = self; ({ const Value t304678[] = {main_124043}; invoke(t304677, NM(2191), SITE(206277), t304678, uint32_t(1)); }); }));
}
return made(SHAPE(3233), {get(v_124040, NM(107), SITE(206278)), ({ const Value t304679[] = {get(self, NM(103), SITE(206279))}; call(G.dayOf3_6001, undefined, t304679, uint32_t(1)); }), ({ Value t304684 = ({ const Value t304680 = out10_124042; ({ const Value t304681[] = {TX(2)}; invoke(t304680, NM(17), SITE(206280), t304681, uint32_t(1)); }); }); add(t304684, (truthy(home2_124046) ? glue({TX(18692), ({ const Value t304682 = self; ({ const Value t304683[] = {home2_124046}; invoke(t304682, NM(1502), SITE(206281), t304683, uint32_t(1)); }); }), TX(2849)}) : TX(2))); }), foot8_124045});
}
// back_ 194267
Value w23673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124129 = c[0]; 
Value p_124130 = get(get(self, NM(103), SITE(206430)), NM(2222), SITE(206431)); const Value t304827 = listOf(({ const Value t304825 = self; ({ const Value t304826[] = {v_124129}; invoke(t304825, NM(4513), SITE(206432), t304826, uint32_t(1)); }); })); Value tin_124131 = element(t304827, 0.0); Value facts_124132 = element(t304827, 1.0);
return made(SHAPE(3233), {get(v_124129, NM(107), SITE(206433)), ({ const Value t304828[] = {get(p_124130, NM(532), SITE(206434))}; call(G.ours2_5776, undefined, t304828, uint32_t(1)); }), glue({(truthy(get(p_124130, NM(2329), SITE(206437))) ? glue({TX(19004), ({ const Value t304829[] = {get(get(p_124130, NM(2329), SITE(206435)), NM(174), SITE(206436))}; call(G.h3_6769, undefined, t304829, uint32_t(1)); }), TX(19106)}) : TX(2)), (truthy(get(v_124129, NM(2201), SITE(206440))) ? ({ const Value t304830 = self; ({ const Value t304831[] = {get(v_124129, NM(2201), SITE(206438))}; invoke(t304830, NM(2201), SITE(206439), t304831, uint32_t(1)); }); }) : TX(2)), ({ const Value t304834 = ({ const Value t304832 = get(p_124130, NM(1339), SITE(206441)); ({ const Value t304833[] = {Value(function(w23674, "", 1, {}, 2))}; invoke(t304832, NM(16), SITE(206442), t304833, uint32_t(1)); }); }); ({ const Value t304835[] = {TX(2)}; invoke(t304834, NM(17), SITE(206443), t304835, uint32_t(1)); }); }), tin_124131, ({ const Value t304838 = ({ const Value t304836 = get(p_124130, NM(210), SITE(206444)); ({ const Value t304837[] = {Value(function(w23675, "", 1, {}, 2))}; invoke(t304836, NM(16), SITE(206445), t304837, uint32_t(1)); }); }); ({ const Value t304839[] = {TX(2)}; invoke(t304838, NM(17), SITE(206446), t304839, uint32_t(1)); }); }), ({ const Value t304840 = self; ({ const Value t304841[] = {facts_124132}; invoke(t304840, NM(1998), SITE(206447), t304841, uint32_t(1)); }); }), (looseEqual(get(p_124130, NM(2201), SITE(206452)), null) ? TX(2) : glue({TX(19107), ({ const Value t304842 = self; ({ const Value t304843[] = {get(v_124129, NM(2138), SITE(206448))}; invoke(t304842, NM(2818), SITE(206449), t304843, uint32_t(1)); }); }), (less(lengthOf(get(p_124130, NM(2138), SITE(206450)), SITE(206451)), Value(6.0), 0) ? TX(19108) : TX(2))}))}), ({ const Value t304844 = self; ({ const Value t304845[] = {element(get(element(get(v_124129, NM(2186), SITE(206453)), 0.0), NM(2183), SITE(206454)), 0.0)}; invoke(t304844, NM(2191), SITE(206455), t304845, uint32_t(1)); }); })});
}
// function 194287
Value w23689(const Call& c) { Globals& G = *now_; (void)c;     const Value t304907 = listOf(c[0]); Value a2_124161 = element(t304907, 0.0); Value b_124162 = element(t304907, 1.0); 
return glue({TX(18749), (equal(a2_124161, TX(16515)) ? TX(1087) : TX(2)), TX(19128), ({ const Value t304908[] = {a2_124161}; call(G.h3_6769, undefined, t304908, uint32_t(1)); }), TX(19129), ({ const Value t304909[] = {b_124162}; call(G.h3_6769, undefined, t304909, uint32_t(1)); }), TX(2857)});
}
// function 194350
Value w23720(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_124217 = c[0]; 
return ({ const Value t305181 = self; ({ const Value t305182[] = {c2_124217}; invoke(t305181, NM(1502), SITE(206797), t305182, uint32_t(1)); }); });
}
// function 196271
Value w23952(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycBox_7015, undefined, nullptr, uint32_t(0));
(void)({ const Value t306621[] = {({ const Value t306624 = ({ Value t306622 = G.BOXES4_7020; element(t306622, get(call(G.ruled2_6894, undefined, nullptr, uint32_t(0)), NM(488), SITE(208182))); }); truthy(t306624) ? t306624 : ({ Value t306623 = G.AUTOS_7021; element(t306623, get(call(G.ruled2_6894, undefined, nullptr, uint32_t(0)), NM(1495), SITE(208183))); }); })}; call(G.spellOut_7022, undefined, t306621, uint32_t(1)); });
return undefined;
}
// function 196631
Value w24073(const Call& c) { (void)c;     Value k_124702 = c[0]; 
return Value((!equal(k_124702, TX(14320)) && !equal(k_124702, TX(14686))));
}
// function 197832
Value w24286(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_6952, undefined, nullptr, uint32_t(0));
}
// spoken 198013
Value w24319(const Call& c) { Globals& G = *now_; (void)c;     Value s2_124939 = c[0]; 
for (Walk t308629(G.KEYS3_7203); t308629.next();) { const Value t308630 = listOf(t308629.now()); Value q2_124940 = element(t308630, 0.0); Value a2_124941 = element(t308630, 1.0); Value w_124942 = element(t308630, 2.0); Value t308631 = element(t308630, 3.0); if (t308631.undef()) t308631 = TX(2); Value z_124943 = t308631;
if (truthy(({ const Value t308632 = q2_124940; ({ const Value t308633[] = {s2_124939}; invoke(t308632, NM(72), SITE(209787), t308633, uint32_t(1)); }); }))) {
{
Value n3_124944 = ({ const Value t308634 = G.pad2_7200; ({ const Value t308635[] = {element(({ const Value t308636[] = {element(get(G.pad2_7200, NM(16), SITE(209788)), a2_124941)}; call(G.codes_5630, undefined, t308636, uint32_t(1)); }), 0.0)}; invoke(t308634, NM(91), SITE(209789), t308635, uint32_t(1)); }); });
return (truthy(n3_124944) ? ({ const Value t308637 = s2_124939; ({ const Value t308638[] = {q2_124940, add(add(w_124942, n3_124944), z_124943)}; invoke(t308637, NM(1662), SITE(209790), t308638, uint32_t(2)); }); }) : s2_124939);
}
}
}
return s2_124939;
}
// function 198628
Value w24337(const Call& c) { Globals& G = *now_; (void)c;     Value e_124988 = c[0]; 
Value l_124989 = ({ const Value t308776 = get(e_124988, NM(677), SITE(209975)); truthy(t308776) ? t308776 : Value(0.0); }); Value k_124990 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_124989);
(void)({ const Value t308777[] = {get(G.WARM_37, NM(2177), SITE(209977))}; call(global(NM(1335), SITE(209976)), undefined, t308777, uint32_t(1)); });
if (less(k_124990, get(G.WARM_37, NM(152), SITE(209978)), 2)) {
(void)({ const Value t308778 = k_124990; set(G.WARM_37, NM(152), t308778, SITE(209979)); t308778; });
} else {
(void)({ Value t308781 = G.WARM_37; ({ const Value t308780 = ({ const Value t308779[] = {Value(function(w24338, "", 0, {k_124990}, 2)), Value(60000.0)}; call(global(NM(223), SITE(209980)), undefined, t308779, uint32_t(2)); }); set(t308781, NM(2177), t308780, SITE(209981)); t308780; }); });
}
return undefined;
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)f92, "traffic.js:26 at19"},
{(const void*)f224, "carpipes.js:20 pipesOf"},
{(const void*)w356, "carart.js:1639 function"},
{(const void*)w362, "carart.js:1650 function"},
{(const void*)w400, "mould.js:34 moveTo"},
{(const void*)w403, "mould.js:35 quadraticCurveTo"},
{(const void*)w442, "germanykit.js:29 lamp"},
{(const void*)f625, "road.js:63 down5"},
{(const void*)f717, "road.js:43 room9"},
{(const void*)w719, "road.js:43 function"},
{(const void*)f879, "roadfine.js:60 aboard"},
{(const void*)w1083, "figure.js:215 surf"},
{(const void*)f1117, "fauna.js:196 limbs"},
{(const void*)w1119, "fauna.js:196 function"},
{(const void*)f1150, "wildkin.js:38 go4"},
{(const void*)f1175, "roadbeasts.js:47 leg3"},
{(const void*)f1341, "stationlocal.js:42 local"},
{(const void*)w1411, "stationlocal.js:92 function"},
{(const void*)w1419, "stationlocal.js:95 function"},
{(const void*)w1504, "stationlocal.js:149 function"},
{(const void*)g1541, "stationwild.js:11 cuff"}, {(const void*)w1541, "stationwild.js:11 cuff"},
{(const void*)g1580, "stationwild.js:29 function"}, {(const void*)w1580, "stationwild.js:29 function"},
{(const void*)w1596, "stationwild.js:33 function"},
{(const void*)g1634, "stationwild.js:54 function"}, {(const void*)w1634, "stationwild.js:54 function"},
{(const void*)f1917, "stationway.js:28 via"},
{(const void*)f1949, "africabeasts.js:97 neck"},
{(const void*)f1993, "skylight.js:26 mean"},
{(const void*)w2074, "outside.js:17 function"},
{(const void*)w2088, "roadcut.js:18 function"},
{(const void*)w2097, "roadcut.js:26 function"},
{(const void*)w2144, "roadpaint.js:27 function"},
{(const void*)f2217, "roadpaint.js:87 run9"},
{(const void*)f2316, "roadview.js:387 within5"},
{(const void*)f2324, "roadview.js:397 down5"},
{(const void*)f2413, "roadview.js:563 all6"},
{(const void*)f2466, "roadview.js:651 h5"}, {(const void*)w2466, "roadview.js:651 h5"},
{(const void*)w2699, "roadview.js:775 function"},
{(const void*)f2714, "roadview.js:911 lay6"},
{(const void*)w2745, "roadview.js:968 function"},
{(const void*)w2772, "alpsland.js:81 function"},
{(const void*)w2832, "nevadaview.js:320 function"},
{(const void*)f2932, "nevadacanyon.js:37 top3"},
{(const void*)w3034, "africaview.js:100 hut5"},
{(const void*)w3129, "asiaview.js:163 function"},
{(const void*)w3136, "asiaview.js:172 function"},
{(const void*)f3227, "asiaplaces.js:137 r4"}, {(const void*)w3227, "asiaplaces.js:137 r4"},
{(const void*)f3275, "africaplaces.js:115 fronts9"}, {(const void*)w3275, "africaplaces.js:115 fronts9"},
{(const void*)w3330, "floridaview.js:331 function"},
{(const void*)f3437, "mooncity.js:26 r4"},
{(const void*)w3497, "mooncity.js:108 function"},
{(const void*)f3572, "mooncity.js:185 crane"},
{(const void*)f3771, "japankit.js:126 y"},
{(const void*)w3829, "japantokyo.js:61 function"},
{(const void*)w3907, "japantokyo.js:197 function"},
{(const void*)w3923, "japantokyo.js:222 function"},
{(const void*)w3982, "japansights.js:56 function"},
{(const void*)f4073, "coarse.js:59 h4"},
{(const void*)w4082, "coarse.js:79 function"},
{(const void*)w4142, "earth.js:47 function"},
{(const void*)w4273, "stand.js:25 scrub2"},
{(const void*)w4337, "shuto.js:6 function"},
{(const void*)f4355, "roofs.js:106 bar4"},
{(const void*)f4391, "portal.js:54 f3"},
{(const void*)w4764, "houses.js:43 at"},
{(const void*)w4827, "meet.js:10 across"},
{(const void*)w4832, "meet.js:10 made"},
{(const void*)f4975, "cliffs.js:15 W9"},
{(const void*)w5021, "skin.js:15 function"},
{(const void*)w5049, "skin.js:34 function"},
{(const void*)w5050, "skin.js:35 function"},
{(const void*)w5139, "solid.js:71 function"},
{(const void*)f5227, "solid.js:137 metal"},
{(const void*)f5230, "solid.js:140 e"},
{(const void*)w5248, "solid.js:147 wheel6"},
{(const void*)w5250, "solid.js:147 function"},
{(const void*)f5356, "fork.js:17 strip6"},
{(const void*)w5492, "board.js:55 function"},
{(const void*)w5546, "heat.js:28 function"},
{(const void*)f5665, "builder.js:99 safety"},
{(const void*)f5728, "careerroad.js:24 rivalFor"},
{(const void*)f5731, "careerroad.js:26 scene3"},
{(const void*)f5851, "career.js:467 sponsorOffers"}, {(const void*)w5851, "career.js:467 sponsorOffers"},
{(const void*)w6049, "shoprudy.js:31 function"},
{(const void*)w6068, "shoprudy.js:39 function"},
{(const void*)w6159, "shopollie.js:55 function"},
{(const void*)w6278, "shophome.js:22 function"},
{(const void*)w6323, "shophome.js:67 function"},
{(const void*)w6487, "shopshed.js:263 function"},
{(const void*)f6527, "shopshed.js:300 filmOf"},
{(const void*)w6554, "shoppaint.js:67 function"},
{(const void*)w6673, "shopvoice.js:79 function"},
{(const void*)w6676, "shopdeal.js:9 function"},
{(const void*)w6697, "shopdeal.js:84 function"},
{(const void*)w6704, "shopdeal.js:97 at"},
{(const void*)w6710, "shopdeal.js:100 function"},
{(const void*)f6729, "shopbig.js:22 home"}, {(const void*)w6729, "shopbig.js:22 home"},
{(const void*)f6803, "careerfield.js:9 ourCar"},
{(const void*)f6895, "main.js:573 lineUp"},
{(const void*)w6953, "clocks.js:1 tank"},
{(const void*)w6968, "tune.js:28 tankOf"},
{(const void*)w7006, "draw.js:119 channels"},
{(const void*)w7229, "dials2.js:171 live"},
{(const void*)w7269, "dials2.js:276 live"},
{(const void*)w7274, "dials2.js:288 function"},
{(const void*)w7289, "dials2.js:327 live"},
{(const void*)w7303, "dials2.js:353 function"},
{(const void*)w7333, "dials2.js:418 back"},
{(const void*)w7387, "dials.js:77 disc"},
{(const void*)w7399, "dials.js:87 steel"},
{(const void*)w7454, "dials.js:162 live"},
{(const void*)w7508, "dials.js:307 max"},
{(const void*)w7605, "dials.js:445 X"},
{(const void*)w7641, "dials.js:533 function"},
{(const void*)w7643, "dials.js:537 function"},
{(const void*)w7659, "dials.js:587 lamps"},
{(const void*)w7740, "clocks.js:215 function"},
{(const void*)w7756, "clocks.js:233 function"},
{(const void*)w7946, "shelter.js:8 warm"},
{(const void*)w7965, "paint.js:78 draw"},
{(const void*)w7967, "paint.js:79 function"},
{(const void*)w8036, "threewheel.js:11 flat"},
{(const void*)w8057, "threewheel.js:38 function"},
{(const void*)w8096, "traffic.js:22 seat"},
{(const void*)w8117, "traffic.js:93 over"},
{(const void*)w8136, "traffic.js:132 over"},
{(const void*)w8194, "traffic.js:254 nose"},
{(const void*)w8203, "traffic.js:267 first"},
{(const void*)w8366, "traffic.js:545 flat2"},
{(const void*)w8410, "traffic.js:628 dust"},
{(const void*)w8413, "traffic.js:633 first"},
{(const void*)w8446, "traffic.js:666 lid"},
{(const void*)w8602, "dusk.js:21 face2"},
{(const void*)w8685, "carart.js:1497 function"},
{(const void*)w8720, "young.js:16 secOf"},
{(const void*)w8809, "bikes.js:12 function"},
{(const void*)w8910, "street.js:464 dash"},
{(const void*)w8940, "icons.js:27 rim2"},
{(const void*)w8958, "icons.js:239 draw"},
{(const void*)w9001, "tells.js:5 oil"},
{(const void*)w9018, "cars3.js:63 front"},
{(const void*)w9040, "cars3.js:259 bonnet"},
{(const void*)w9041, "cars3.js:261 dash"},
{(const void*)f9044, "cars3.js:291 X"},
{(const void*)w9058, "cars3.js:405 rear"},
{(const void*)w9059, "cars3.js:424 front"},
{(const void*)w9171, "hoods.js:59 draw"},
{(const void*)w9179, "hoods.js:71 draw"},
{(const void*)w9246, "room.js:39 ground"},
{(const void*)w9547, "germanchurches.js:38 draw"},
{(const void*)w9708, "germanystation.js:25 shop"},
{(const void*)w9820, "alpsview.js:86 function"},
{(const void*)w9953, "germanysights.js:149 function"},
{(const void*)w9971, "germanyland.js:7 pit"},
{(const void*)w10038, "germanyland.js:162 fountain"},
{(const void*)w10052, "germanyland.js:178 function"},
{(const void*)w10074, "germanyregions.js:58 species"},
{(const void*)w10113, "germanylittles.js:67 storknest"},
{(const void*)w10200, "gallery.js:4 function"},
{(const void*)w10212, "roadside.js:17 paved"},
{(const void*)w10356, "townside.js:87 function"},
{(const void*)w10380, "roadlean.js:13 at4"},
{(const void*)w10425, "roadcars.js:23 PANES2"},
{(const void*)f10499, "roadfast.js:29 W0"},
{(const void*)w10546, "roadyard.js:25 slope"},
{(const void*)w10613, "roadsolid.js:17 function"},
{(const void*)w10799, "traffic.js:51 sane"},
{(const void*)w10850, "traffic.js:225 function"},
{(const void*)w10951, "roadage.js:141 function"},
{(const void*)w11060, "figure.js:81 hold"},
{(const void*)w11128, "fauna.js:49 kind"},
{(const void*)w11139, "fauna.js:118 function"},
{(const void*)w11151, "wildkin.js:30 ready"},
{(const void*)w11219, "stationroom.js:52 function"},
{(const void*)w11315, "roadstop.js:140 function"},
{(const void*)w11454, "stationplays.js:104 stop"},
{(const void*)w11544, "stationlife.js:80 function"},
{(const void*)w11549, "stationlife.js:90 pet"},
{(const void*)w11699, "stationlife.js:259 stream"},
{(const void*)w11720, "stationlife.js:263 cone"},
{(const void*)w11730, "stationlife.js:264 pram"},
{(const void*)w11734, "stationlife.js:264 handcart"},
{(const void*)w11741, "stationlife.js:267 blink"},
{(const void*)w11795, "roadherd.js:40 soon2"},
{(const void*)w11905, "cloudpaint.js:106 med"},
{(const void*)w11966, "clouds.js:125 constructor"},
{(const void*)w12027, "weather.js:150 gusty"},
{(const void*)w12032, "weather.js:196 holes"},
{(const void*)w12077, "wild.js:65 paper"},
{(const void*)w12133, "wild.js:149 swarm"},
{(const void*)w12134, "wild.js:150 foot8"},
{(const void*)w12136, "wild.js:152 function"},
{(const void*)w12148, "weatherview.js:58 veilOver"},
{(const void*)w12209, "shopthings.js:23 w"},
{(const void*)w12212, "shopthings.js:26 l"},
{(const void*)w12247, "shopthings.js:87 silencer"},
{(const void*)w12260, "shopthings.js:103 function"},
{(const void*)w12261, "shopthings.js:103 function"},
{(const void*)w12262, "shopthings.js:104 mug"},
{(const void*)w12268, "shopthings.js:110 function"},
{(const void*)w12305, "shopthings.js:140 brick"},
{(const void*)w12316, "shopwrecks.js:8 function"},
{(const void*)w12369, "crops.js:15 mixc2"},
{(const void*)w12464, "light.js:150 stutter"},
{(const void*)w12536, "roadview.js:147 spiky"},
{(const void*)w12637, "alpsvillage.js:5 function"},
{(const void*)w12708, "alpsland.js:25 strip2"},
{(const void*)w12711, "alpsland.js:27 function"},
{(const void*)w12775, "alpslittles.js:7 stall2"},
{(const void*)w12937, "nevadaview.js:221 drivein"},
{(const void*)w13065, "nevadaland.js:72 function"},
{(const void*)w13154, "nevadasights.js:6 day6"},
{(const void*)w13157, "nevadasights.js:8 cars2"},
{(const void*)f13209, "nevadasights.js:62 of4"},
{(const void*)w13224, "nevadasights.js:81 function"},
{(const void*)w13330, "nevadalittles.js:35 streamliner"},
{(const void*)w13355, "nevadalittles.js:74 balloons"},
{(const void*)w13788, "africaview.js:66 function"},
{(const void*)w13789, "africaview.js:67 mosque"},
{(const void*)w13889, "africamarket.js:33 function"},
{(const void*)w13961, "asiaview.js:50 function"},
{(const void*)w14011, "asiaview.js:231 mirrorOf"},
{(const void*)w14056, "asiaview.js:332 function"},
{(const void*)w14060, "asiaview.js:340 tarp2"},
{(const void*)w14081, "asiaview.js:372 planters"},
{(const void*)w14150, "asiaplaces.js:159 function"},
{(const void*)w14246, "africaplaces.js:17 ridge4"},
{(const void*)w14247, "africaplaces.js:19 cape"},
{(const void*)w14367, "africa.js:9 dryDay2"},
{(const void*)w14387, "africa.js:32 harvest"},
{(const void*)w14500, "asiabazaar.js:82 function"},
{(const void*)w14505, "asia.js:5 eve2"},
{(const void*)w14524, "asia.js:34 id"},
{(const void*)w14536, "asia.js:69 species"},
{(const void*)w14628, "floridaview.js:175 function"},
{(const void*)w14634, "floridaview.js:184 chickees"},
{(const void*)w14693, "floridaview.js:251 tarpon"},
{(const void*)f14698, "floridaview.js:256 man4"},
{(const void*)w14723, "floridaview.js:282 function"},
{(const void*)w14749, "floridaplaces.js:7 PT3"},
{(const void*)f14877, "floridaplaces.js:238 ring7"},
{(const void*)w14889, "floridaplaces.js:251 S02"},
{(const void*)w14939, "floridacity.js:23 back3"},
{(const void*)w15056, "moonplace.js:26 underAt"},
{(const void*)w15063, "moonplace.js:35 airNow"},
{(const void*)w15232, "mooncity.js:15 ground"},
{(const void*)w15258, "mooncity.js:123 more"},
{(const void*)w15344, "moonlockview.js:122 lockHull"},
{(const void*)w15508, "japankit.js:10 function"},
{(const void*)w15511, "japankit.js:15 ume"},
{(const void*)w15521, "japankit.js:16 koi"},
{(const void*)w15597, "japantokyo.js:7 mod2"},
{(const void*)w15612, "japantokyo.js:32 nightTex"},
{(const void*)w15683, "japanplaces.js:22 function"},
{(const void*)w15828, "japanlittles.js:81 function"},
{(const void*)f15836, "japanlittles.js:89 one11"}, {(const void*)w15836, "japanlittles.js:89 one11"},
{(const void*)w15931, "japan.js:4 fair4"},
{(const void*)w15971, "japan.js:91 function"},
{(const void*)w15980, "track.js:10 steer2"},
{(const void*)w16006, "track.js:66 aside"},
{(const void*)w16060, "stamps.js:59 function"},
{(const void*)w16118, "sown.js:3 mul"},
{(const void*)w16378, "sites.js:171 up"},
{(const void*)w16401, "sites.js:228 function"},
{(const void*)w16479, "close.js:19 plant"},
{(const void*)w16538, "moon.js:53 function"},
{(const void*)w16577, "moon.js:91 function"},
{(const void*)f16627, "moon.js:130 at19"},
{(const void*)w16681, "moon.js:158 function"},
{(const void*)w16769, "moon.js:238 put7"},
{(const void*)w16821, "houses.js:8 function"},
{(const void*)w17044, "scene.js:198 function"},
{(const void*)w17146, "scene.js:289 function"},
{(const void*)w17181, "scene.js:313 function"},
{(const void*)f17215, "scene.js:373 STREET2"},
{(const void*)w17234, "scene.js:384 function"},
{(const void*)w17301, "sky.js:29 reset"},
{(const void*)w17437, "fleet.js:15 wears"},
{(const void*)w17575, "moonview.js:75 function"},
{(const void*)w17585, "moonview.js:96 function"},
{(const void*)w17668, "others.js:70 function"},
{(const void*)w17679, "fall.js:18 function"},
{(const void*)w17807, "view.js:152 roofed_"},
{(const void*)w17994, "scene.js:182 clip"},
{(const void*)w18011, "scene.js:268 constructor"},
{(const void*)w18030, "scene.js:345 riderFlies"},
{(const void*)w18114, "scene.js:649 front"},
{(const void*)w18133, "crash.js:32 start"},
{(const void*)w18142, "crash.js:68 look"},
{(const void*)w18339, "garage.js:58 function"},
{(const void*)w18417, "link.js:59 leave"},
{(const void*)w18491, "courses.js:12 safeAt"},
{(const void*)w18621, "crowd.js:227 function"},
{(const void*)w18685, "surroundlife.js:15 function"},
{(const void*)w18694, "surroundlife.js:24 function"},
{(const void*)w18696, "surroundlife.js:26 function"},
{(const void*)w18733, "surroundlife.js:65 function"},
{(const void*)w18875, "surroundlife.js:206 eve5"},
{(const void*)w18892, "surroundlife.js:210 function"},
{(const void*)w18925, "surround.js:56 function"},
{(const void*)w18943, "surround.js:75 function"},
{(const void*)w18958, "surround.js:91 function"},
{(const void*)w19012, "surround.js:148 function"},
{(const void*)w19177, "station.js:127 function"},
{(const void*)w19209, "station.js:175 eddies"},
{(const void*)w19266, "announcer.js:21 constructor"},
{(const void*)f19297, "announcer.js:62 of4"},
{(const void*)w19350, "announcer.js:103 function"},
{(const void*)w19406, "stage.js:75 function"},
{(const void*)w19454, "venue.js:9 dim14"},
{(const void*)w19592, "board.js:39 function"},
{(const void*)w19628, "roaddock.js:31 step"},
{(const void*)w19649, "roadaid.js:15 air"},
{(const void*)w19677, "cast.js:12 rival"},
{(const void*)w19693, "reins.js:11 hold"},
{(const void*)w19831, "tour.js:154 guide"},
{(const void*)f19850, "tour.js:220 side8"},
{(const void*)w20095, "heat.js:25 rgb10"},
{(const void*)w20097, "heat.js:32 constructor"},
{(const void*)w20123, "heat.js:83 pull"},
{(const void*)w20279, "story.js:268 ask"},
{(const void*)w20648, "career.js:494 ok"},
{(const void*)w20653, "career.js:495 title"},
{(const void*)w20670, "career.js:500 ok"},
{(const void*)w20791, "career.js:631 stage"},
{(const void*)w20793, "career.js:633 buyback"},
{(const void*)w20808, "career.js:644 finalPrice"},
{(const void*)w21070, "careerrun.js:48 function"},
{(const void*)w21145, "shoprudy.js:66 function"},
{(const void*)w21235, "shopway.js:17 function"},
{(const void*)w21280, "shopunder.js:4 S24"},
{(const void*)w21287, "shopunder.js:10 wood3"},
{(const void*)w21318, "shopollie.js:77 function"},
{(const void*)w21333, "shopollie.js:87 mixc16"},
{(const void*)w21417, "shopollie.js:182 at"},
{(const void*)w21470, "shophome.js:1 things"},
{(const void*)w21564, "shophome.js:74 key6"},
{(const void*)w21568, "shophome.js:77 function"},
{(const void*)w21609, "shophome.js:105 answer2"},
{(const void*)w21630, "shophome.js:134 function"},
{(const void*)w21688, "shopshed.js:52 function"},
{(const void*)w21803, "shoppaint.js:23 hose"},
{(const void*)w21908, "shoplife.js:38 at"},
{(const void*)w22094, "shop.js:67 layout"},
{(const void*)w22122, "shop.js:96 function"},
{(const void*)w22179, "shopview.js:40 play"},
{(const void*)w22218, "shopdeal.js:54 function"},
{(const void*)w22235, "shopdeal.js:83 over23"},
{(const void*)w22250, "shopbig.js:5 puff2"},
{(const void*)w22255, "shopbig.js:21 flash3"},
{(const void*)w22300, "shopfilm.js:44 done"},
{(const void*)w22362, "firstplaces.js:101 function"},
{(const void*)w22456, "firstevening.js:99 wall"},
{(const void*)w22471, "firstevening.js:145 function"},
{(const void*)w22504, "firstevening.js:178 function"},
{(const void*)w22547, "tin.js:51 function"},
{(const void*)w22648, "weekcard.js:33 function"},
{(const void*)w22712, "weekcard.js:108 function"},
{(const void*)w22735, "weekcard.js:123 live"},
{(const void*)w22738, "weekcard.js:124 back"},
{(const void*)w22942, "storyart.js:84 FLAT3"},
{(const void*)w22949, "storyart.js:91 page"},
{(const void*)w22985, "storyart.js:103 tower"},
{(const void*)w23036, "storyart.js:131 tint"},
{(const void*)w23185, "storyart.js:201 live"},
{(const void*)w23215, "storyart.js:212 menu"},
{(const void*)w23294, "storyart.js:263 bake"},
{(const void*)w23303, "storyview.js:26 constructor"},
{(const void*)w23410, "roadcards.js:55 function"},
{(const void*)w23411, "roadcards.js:56 pack"},
{(const void*)w23412, "roadcards.js:56 function"},
{(const void*)w23497, "roadcards.js:119 function"},
{(const void*)w23573, "careerview.js:145 event_"},
{(const void*)w23590, "careerview.js:153 function"},
{(const void*)w23640, "careerview.js:209 pits"},
{(const void*)w23673, "careerview.js:251 back_"},
{(const void*)w23689, "careerview.js:263 function"},
{(const void*)w23720, "careerview.js:283 function"},
{(const void*)w23952, "main.js:352 function"},
{(const void*)w24073, "main.js:465 function"},
{(const void*)w24286, "main.js:634 function"},
{(const void*)w24319, "main.js:651 spoken"},
{(const void*)w24337, "main.js:781 function"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
