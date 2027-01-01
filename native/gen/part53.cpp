#include "game.hpp"
// function 9434
Value w38(const Call& c) { (void)c;   const Value x02_8900 = c.fn->held_()[0]; const double G23_8904 = num(c.fn->held_()[1]); const Value y02_8902 = c.fn->held_()[2];  const Value t527 = listOf(c[0]); Value i_8930 = element(t527, 0.0); Value j_8931 = element(t527, 1.0); 
return listed({add(x02_8900, Value(((num(i_8930) - 1.0) * G23_8904))), add(y02_8902, Value(((num(j_8931) - 1.0) * G23_8904)))});
}
// function 11481
Value w103(const Call& c) { (void)c;   const Value q2_9347 = c.fn->held_()[0]; const Value P15_9356 = c.fn->held_()[1];   
return ({ Value t1110; t1110 = ({ const Value t1111 = q2_9347; const Value t1112 = get(t1111, NM(160), SITE(528)); if (t1112.none()) goto L1109; ({ const Value t1113[] = {P15_9356}; call(t1112, t1111, t1113, uint32_t(1)); }); }); L1109: t1110; });
}
// crease 24242
Value f322(Value q2_10902, double al_10903, Value lit8_10780, Value ctx_10745, Value lum2_10766, double u_10771, Value base11_10773, Value topL_10776, Value footL_10777, Value fill_10765, Value d_10752) { 
if ((!truthy(q2_10902) || !truthy(lengthOf(lit8_10780, SITE(2602))))) {
return undefined;
}
(void)({ const Value t4577 = TX(371); set(ctx_10745, NM(289), t4577, SITE(2603)); t4577; });
(void)f303(Value(1.0), Value((al_10903 * 0.8)), u_10771, ctx_10745, base11_10773);
(void)({ const Value t4578 = ctx_10745; ({ const Value t4579[] = {q2_10902}; invoke(t4578, NM(291), SITE(2604), t4579, uint32_t(1)); }); });
(void)f320(q2_10902, 0.9, (al_10903 * (less(lum2_10766, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit8_10780, ctx_10745, u_10771, topL_10776, footL_10777, lum2_10766, fill_10765, d_10752, base11_10773);
return undefined;
}
// polish 24476
Value f330(double turn8_10950, double bright3_10951, Value ctx_10745) { Globals& G = *now_; 
Value g_10952 = ({ const Value t4849 = ctx_10745; ({ const Value t4850[] = {Value(turn8_10950), Value(0.0), Value(0.0)}; invoke(t4849, NM(436), SITE(2861), t4850, uint32_t(3)); }); }); double a3_10953 = (0.18 + (0.42 * bright3_10951));
{ double n3_10954 = 0.0;
for (; (n3_10954 <= 12.0); (n3_10954 = (n3_10954 + 1.0))) {
{
double v_10955 = ({ double t4854 = (std::cos(((({ double t4852 = (n3_10954 / 12.0); (t4852 * G.TAU6_678); }) * 2.0) - 2.2)) * 0.75); (t4854 + (0.25 * std::cos((({ double t4853 = (n3_10954 / 12.0); (t4853 * G.TAU6_678); }) - 1.6)))); });
(void)({ const Value t4855 = g_10952; ({ const Value t4856[] = {Value((n3_10954 / 12.0)), ((v_10955 > 0.0) ? glue({TX(400), ({ const Value t4857 = Value((v_10955 * a3_10953)); ({ const Value t4858[] = {Value(3.0)}; invoke(t4857, NM(437), SITE(2862), t4858, uint32_t(1)); }); }), TX(22)}) : glue({TX(401), ({ const Value t4859 = Value(((-v_10955) * 0.55)); ({ const Value t4860[] = {Value(3.0)}; invoke(t4859, NM(437), SITE(2863), t4860, uint32_t(1)); }); }), TX(22)}))}; invoke(t4855, NM(45), SITE(2864), t4856, uint32_t(2)); }); });
}
} }
return g_10952;
}
// function 25244
Value w359(const Call& c) { (void)c;   const Value g_11137 = c.fn->held_()[0]; const Value L5_11136 = c.fn->held_()[1]; const Value tone3_10763 = c.fn->held_()[2];  Value c2_11138 = c[0]; Value n3_11139 = c[1]; 
return ({ const Value t5703 = g_11137; ({ const Value t5704[] = {Value((num(n3_11139) / (num(lengthOf(L5_11136, SITE(3439))) - 1.0))), ({ const Value t5705[] = {c2_11138}; call(tone3_10763, undefined, t5705, uint32_t(1)); })}; invoke(t5703, NM(45), SITE(3440), t5704, uint32_t(2)); }); });
}
// inset 35846
Value f366(Value a2_11224, Value e_11225) { 
if (!truthy(e_11225)) {
return a2_11224;
}
Value n3_11226 = lengthOf(a2_11224, SITE(3468));
return ({ const Value t5757 = a2_11224; ({ const Value t5758[] = {Value(function(w367, "", 2, {a2_11224, n3_11226, e_11225}, 2))}; invoke(t5757, NM(16), SITE(3469), t5758, uint32_t(1)); }); });
}
// sides 37305
Value f368(Value i_11234, Value C7_11235, Value P15_11236, Value O2_11237) { Globals& G = *now_; 
Value q2_11238 = element(G.SIDES_971, i_11234);
if (!truthy(q2_11238)) {
return null;
}
double s2_11239 = (equal(get(C7_11235, NM(271), SITE(3470)), TX(9)) ? 1.0 : (-1.0)); Value near14_11240 = ({ const Value t5764[] = {P15_11236, O2_11237, Value(s2_11239), get(q2_11238, NM(450), SITE(3471))}; construct(G.Wall_950, t5764, uint32_t(4)); }); Value far8_11241 = ({ const Value t5766 = get(q2_11238, NM(57), SITE(3472)); !truthy(t5766) ? t5766 : ({ const Value t5765[] = {P15_11236, O2_11237, Value((-s2_11239)), (equal(get(q2_11238, NM(57), SITE(3475)), TX(472)) ? get(q2_11238, NM(450), SITE(3473)) : get(q2_11238, NM(57), SITE(3474)))}; construct(G.Wall_950, t5765, uint32_t(4)); }); });
return made(SHAPE(53), {near14_11240, far8_11241, Value(function(w373, "clip", 2, {q2_11238, near14_11240, Value(s2_11239), far8_11241}, 0)), Value(function(w374, "draw", 1, {near14_11240, far8_11241, q2_11238, P15_11236}, 0))});
}
// panes 39718
Value w495(const Call& c) { Globals& G = *now_; (void)c;   const double m3_11913 = num(c.fn->held_()[0]); const Value X_11919 = c.fn->held_()[1]; const Value dir_11914 = c.fn->held_()[2]; const Value Y_11920 = c.fn->held_()[3]; const Value c2_11908 = c.fn->held_()[4]; const Value css12_11909 = c.fn->held_()[5]; const Value mixc18_11910 = c.fn->held_()[6]; const Value L5_11911 = c.fn->held_()[7]; const Value col_11924 = c.fn->held_()[8]; const Value x_11915 = c.fn->held_()[9]; Box* ox_11925 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_11916 = num(c.fn->held_()[11]); const Value mat5_11918 = c.fn->held_()[12];  Value a2_12003 = c[0]; Value b_12004 = c[1]; Value nx_12005 = c[2]; Value ny_12006 = c[3]; Value dx_12007 = c[4]; Value dy_12008 = c[5]; Value w_12009 = c[6]; Value h4_12010 = c[7]; Value t6836 = c[8]; if (t6836.undef()) t6836 = Value(1.0); Value seed2_12011 = t6836; Value t6837 = c[9]; if (t6837.undef()) t6837 = Value(object()); Value q2_12012 = t6837; 
if (((m3_11913 * num(w_12009)) < 0.34)) {
return undefined;
}
bool big4_12013 = ((num(nx_12005) * num(ny_12006)) > 14.0); double G23_12014 = (big4_12013 ? 7.0 : (num(nx_12005) * num(ny_12006))); double W9_12015 = Jmax(0.9, (num(w_12009) * m3_11913)); double H7_12016 = Jmax(0.9, (num(h4_12010) * m3_11913)); Value at19_12017 = Value(array());
{ double e_12018 = 0.0;
for (; ({ double t6839 = e_12018; (t6839 < (num(nx_12005) * num(ny_12006))); }); (e_12018 = (e_12018 + 1.0))) {
if ((!truthy(get(q2_12012, NM(87), SITE(4264))) || ({ Value t6841 = ({ const Value t6840[] = {seed2_12011, Value(500.0), Value(e_12018)}; call(G.hash_268, undefined, t6840, uint32_t(3)); }); less(t6841, get(q2_12012, NM(87), SITE(4265)), 0); }))) {
(void)({ const Value t6842 = at19_12017; ({ const Value t6843[] = {listed({f478(({ Value t6844 = add(a2_12003, Value((Jmod(e_12018, num(nx_12005)) * num(dx_12007)))); add(t6844, (less(dir_11914, Value(0.0), 0) ? w_12009 : Value(0.0))); }), x_11915, ox_11925, m3_11913, dir_11914), Value(f479(add(add(b_12004, Value((double(i32((e_12018 / num(nx_12005))) | i32(0.0)) * num(dy_12008)))), h4_12010), y_11916, m3_11913)), Value((big4_12013 ? double(i32((num(({ const Value t6845[] = {seed2_12011, Value(501.0), Value(e_12018)}; call(G.hash_268, undefined, t6845, uint32_t(3)); })) * G23_12014)) | i32(0.0)) : e_12018))})}; invoke(t6842, NM(2), SITE(4266), t6843, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at19_12017, SITE(4267)))) {
return undefined;
}
(void)({ const Value t6846 = c2_11908; invoke(t6846, NM(119), SITE(4268), nullptr, uint32_t(0)); });
for (Walk t6847(at19_12017); t6847.next();) { const Value t6848 = listOf(t6847.now()); Value u_12019 = element(t6848, 0.0); Value v_12020 = element(t6848, 1.0);
(void)({ const Value t6849 = c2_11908; ({ const Value t6850[] = {u_12019, v_12020, Value(W9_12015), Value(H7_12016)}; invoke(t6849, NM(120), SITE(4269), t6850, uint32_t(4)); }); });
}
(void)({ const Value t6856 = ({ const Value t6851[] = {({ const Value t6852[] = {({ const Value t6853 = L5_11911; ({ const Value t6854[] = {({ const Value t6855 = get(q2_12012, NM(228), SITE(4270)); truthy(t6855) ? t6855 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t6853, NM(193), SITE(4271), t6854, uint32_t(1)); }); }), get(L5_11911, NM(104), SITE(4272)), Value(0.3)}; call(mixc18_11910, undefined, t6852, uint32_t(3)); })}; call(css12_11909, undefined, t6851, uint32_t(1)); }); set(c2_11908, NM(27), t6856, SITE(4273)); t6856; });
(void)({ const Value t6857 = c2_11908; invoke(t6857, NM(204), SITE(4274), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6858 = get(q2_12012, NM(386), SITE(4275)); !truthy(t6858) ? t6858 : Value(((m3_11913 * num(w_12009)) > 5.0)); }))) {
{
(void)({ const Value t6859 = f480(get(q2_12012, NM(386), SITE(4276)), mat5_11918); set(c2_11908, NM(289), t6859, SITE(4277)); t6859; });
(void)({ const double t6860 = Jmax(0.7, (0.09 * m3_11913)); set(c2_11908, NM(290), Value(t6860), SITE(4278)); t6860; });
(void)({ const Value t6861 = c2_11908; invoke(t6861, NM(291), SITE(4279), nullptr, uint32_t(0)); });
}
}
if (less(get(L5_11911, NM(65), SITE(4280)), Value(0.01), 0)) {
return undefined;
}
{ double g_12021 = 0.0;
for (; (g_12021 < G23_12014); (g_12021 = (g_12021 + 1.0))) {
{
Value on14_12022 = (truthy(get(q2_12012, NM(292), SITE(4283))) ? ({ const Value t6863 = L5_11911; ({ const Value t6864[] = {({ const Value t6865[] = {seed2_12011, Value(502.0)}; call(G.hash_268, undefined, t6865, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t6863, NM(220), SITE(4281), t6864, uint32_t(4)); }); }) : ({ const Value t6866 = L5_11911; ({ const Value t6867[] = {({ const Value t6868[] = {seed2_12011, Value(503.0), Value(g_12021)}; call(G.hash_268, undefined, t6868, uint32_t(3)); }), ({ const Value t6869[] = {seed2_12011, Value(504.0), Value(g_12021)}; call(G.hash_268, undefined, t6869, uint32_t(3)); })}; invoke(t6866, NM(154), SITE(4282), t6867, uint32_t(2)); }); }));
if (less(on14_12022, Value(0.02), 0)) {
continue;
}
(void)({ const Value t6870 = c2_11908; invoke(t6870, NM(119), SITE(4284), nullptr, uint32_t(0)); });
for (Walk t6871(at19_12017); t6871.next();) { const Value t6872 = listOf(t6871.now()); Value u_12023 = element(t6872, 0.0); Value v_12024 = element(t6872, 1.0); Value e_12025 = element(t6872, 2.0);
if (equal(e_12025, Value(g_12021))) {
(void)({ const Value t6873 = c2_11908; ({ const Value t6874[] = {u_12023, v_12024, Value(W9_12015), Value(H7_12016)}; invoke(t6873, NM(120), SITE(4285), t6874, uint32_t(4)); }); });
}
}
(void)({ const Value t6878 = ({ const Value t6875[] = {({ const Value t6876 = get(q2_12012, NM(189), SITE(4286)); truthy(t6876) ? t6876 : G.WARM4_1157; }), Value((num(({ const Value t6877 = get(q2_12012, NM(265), SITE(4287)); truthy(t6877) ? t6877 : Value(0.9); })) * num(on14_12022)))}; call(css12_11909, undefined, t6875, uint32_t(2)); }); set(c2_11908, NM(27), t6878, SITE(4288)); t6878; });
(void)({ const Value t6879 = c2_11908; invoke(t6879, NM(204), SITE(4289), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 40396
Value w535(const Call& c) { (void)c;   const Value c2_12357 = c.fn->held_()[0];  Value p_12442 = c[0]; Value i_12443 = c[1]; 
return ({ const Value t7729 = c2_12357; const Value t7730 = element(t7729, (truthy(i_12443) ? TX(257) : TX(258))); ({ const Value t7731[] = {element(p_12442, 2.0), element(p_12442, 3.0)}; call(t7730, t7729, t7731, uint32_t(2)); }); });
}
// P15 42190
Value f578(Value c2_12790, Value K2_12784) { 
return ({ const Value t8375 = K2_12784; ({ const Value t8376[] = {({ const Value t8377 = get(K2_12784, NM(207), SITE(5238)); ({ const Value t8378[] = {c2_12790}; invoke(t8377, NM(193), SITE(5239), t8378, uint32_t(1)); }); }), get(get(K2_12784, NM(207), SITE(5240)), NM(104), SITE(5241)), Value(0.1)}; invoke(t8375, NM(556), SITE(5242), t8376, uint32_t(3)); }); });
}
// pressure 49107
double f807(Value h4_14071) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_14071)) / 288.15)), 5.25588));
}
// manners 50981
Value f879(Value land2_14697) { Globals& G = *now_; 
Value T6_14698 = get(land2_14697, NM(827), SITE(7964)); Value D11_14699 = ({ const Value t12306 = ({ Value t12305 = G.PLACES2_1633; element(t12305, get(T6_14698, NM(828), SITE(7965))); }); truthy(t12306) ? t12306 : get(G.PLACES2_1633, NM(799), SITE(7966)); }); Value out10_14700 = ({ Obj* t12307 = object(2); copyInto(t12307, D11_14699); copyInto(t12307, T6_14698); Value{t12307}; });
for (Walk t12308(listed({TX(751), TX(752), TX(753), TX(754), TX(755), TX(756)})); t12308.next();) { Value k_14701 = t12308.now();
if (truthy(({ const Value t12309 = element(D11_14699, k_14701); !truthy(t12309) ? t12309 : Value(!equal(element(T6_14698, k_14701), null)); }))) {
(void)({ const Value t12311 = ({ Obj* t12310 = object(2); copyInto(t12310, element(D11_14699, k_14701)); copyInto(t12310, element(T6_14698, k_14701)); Value{t12310}; }); put(out10_14700, k_14701, t12311); t12311; });
}
}
if (truthy(({ const Value t12312 = get(out10_14700, NM(829), SITE(7967)); !truthy(t12312) ? t12312 : get(out10_14700, NM(830), SITE(7968)); }))) {
{
Value C7_14702 = get(out10_14700, NM(830), SITE(7969)); Value mix40_14703 = Value(object());
for (Keys t12313(get(out10_14700, NM(829), SITE(7970))); t12313.next();) { Value k_14704 = t12313.now();
{
Value l_14705 = ({ const Value t12314 = element(get(out10_14700, NM(829), SITE(7971)), k_14704); ({ const Value t12315[] = {Value(function(w880, "", 1, {}, 2))}; invoke(t12314, NM(70), SITE(7972), t12315, uint32_t(1)); }); }); Value all6_14706 = ({ const Value t12316 = l_14705; ({ const Value t12317[] = {Value(function(w881, "", 2, {}, 2)), Value(0.0)}; invoke(t12316, NM(132), SITE(7973), t12317, uint32_t(2)); }); }); Value q2_14707 = (equal(k_14704, TX(622)) ? get(C7_14702, NM(699), SITE(7974)) : (equal(k_14704, TX(492)) ? Value((num(get(C7_14702, NM(87), SITE(7975))) * 0.5)) : get(C7_14702, NM(87), SITE(7976))));
(void)({ const Value t12320 = ({ Arr* t12318 = array(2); spread(t12318, l_14705); t12318->push(listed({TX(757), Value(({ double t12319 = (num(all6_14706) * num(q2_14707)); (t12319 / (1.0 - num(q2_14707))); })), Value((equal(k_14704, TX(622)) ? 0.82 : 0.93))})); Value{t12318}; }); put(mix40_14703, k_14704, t12320); t12320; });
}
}
(void)({ const Value t12321 = mix40_14703; set(out10_14700, NM(829), t12321, SITE(7977)); t12321; });
}
}
if (!truthy(get(land2_14697, NM(735), SITE(7978)))) {
{
(void)({ const Value t12323 = ({ const Value t12322 = get(T6_14698, NM(831), SITE(7979)); truthy(t12322) ? t12322 : null; }); set(out10_14700, NM(831), t12323, SITE(7980)); t12323; });
(void)({ const Value t12324 = null; set(out10_14700, NM(832), t12324, SITE(7981)); t12324; });
}
}
return out10_14700;
}
// peak2 55577
Value f903(Value sd_14870, Value n3_14871, Value i_14872, Value R6_14873, Value dx_14874) { Globals& G = *now_; 
double X_14876 = (Jround((({ Value t12667 = ({ Value t12666 = add(i_14872, Value(0.22)); add(t12666, Value((0.56 * num(f904(0.0, sd_14870, n3_14871, i_14872))))); }); (num(t12667) * num(get(R6_14873, NM(359), SITE(8238)))); }) / num(dx_14874))) * num(dx_14874)); Value kind3_14877 = ((!truthy(get(R6_14873, NM(15), SITE(8241))) && less(f904(6.0, sd_14870, n3_14871, i_14872), Value(0.07), 0)) ? TX(773) : ((!truthy(get(R6_14873, NM(15), SITE(8240))) && less(f904(6.0, sd_14870, n3_14871, i_14872), Value(0.17), 0)) ? TX(774) : (truthy(({ const Value t12668 = get(R6_14873, NM(15), SITE(8239)); !truthy(t12668) ? t12668 : Value(less(f904(6.0, sd_14870, n3_14871, i_14872), Value(0.5), 0)); })) ? TX(775) : TX(2))));
return made(SHAPE(155), {Value(X_14876), ({ Value t12670 = ({ const Value t12669[] = {get(R6_14873, NM(433), SITE(8242)), get(R6_14873, NM(227), SITE(8243)), Value(Jpow(num(f904(1.0, sd_14870, n3_14871, i_14872)), 1.15))}; call(G.mix3_265, undefined, t12669, uint32_t(3)); }); add(t12670, Value((equal(kind3_14877, TX(774)) ? 260.0 : 0.0))); }), Value(({ double t12673 = ({ Value t12672 = get(R6_14873, NM(359), SITE(8244)); (num(t12672) * num(({ const Value t12671[] = {Value(0.62), Value(1.02), f904(2.0, sd_14870, n3_14871, i_14872)}; call(G.mix3_265, undefined, t12671, uint32_t(3)); }))); }); (t12673 * (equal(kind3_14877, TX(774)) ? 0.8 : 1.0)); })), Value(({ double t12676 = ({ Value t12675 = get(R6_14873, NM(359), SITE(8245)); (num(t12675) * num(({ const Value t12674[] = {Value(0.62), Value(1.02), f904(3.0, sd_14870, n3_14871, i_14872)}; call(G.mix3_265, undefined, t12674, uint32_t(3)); }))); }); (t12676 * (equal(kind3_14877, TX(774)) ? 0.72 : 1.0)); })), (equal(kind3_14877, TX(774)) ? Value(0.72) : (truthy(get(R6_14873, NM(15), SITE(8246))) ? Value(1.5) : ({ const Value t12677[] = {Value(0.82), Value(1.05), f904(4.0, sd_14870, n3_14871, i_14872)}; call(G.mix3_265, undefined, t12677, uint32_t(3)); }))), kind3_14877, i_14872, f904(5.0, sd_14870, n3_14871, i_14872)});
}
// cane 57518
Value w1009(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value line10_15354 = c.fn->held_()[3]; const Value c2_15350 = c.fn->held_()[4]; const Value w_15351 = c.fn->held_()[5];   
(void)({ Value t14062 = listed({listed({Value((num(x_15361) - 0.04)), add(y_15362, Value(0.03))}), listed({add(x_15361, Value(0.03)), add(y_15362, Value(0.04))}), listed({add(x_15361, Value(0.07)), Value(0.02)})}); f964(t14062, 0.028, ({ const Value t14061[] = {TX(840)}; call(tint4_15353, undefined, t14061, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
return undefined;
}
// eye 59705
Value w1120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_15986 = num(c.fn->held_()[0]); Box* c2_15981 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_15996 = truthy(c.fn->held_()[2]);  Value X_16007 = c[0]; Value Y_16008 = c[1]; Value r4_16009 = c[2]; Value iris_16010 = c[3]; 
if (((num(r4_16009) * m3_15986) < 0.2)) {
return undefined;
}
Value R6_16011 = ({ const Value t16682[] = {Value((num(r4_16009) * 1.5)), ({ const Value t16683[] = {r4_16009, Value((0.5 / m3_15986))}; call(G.max5_1918, undefined, t16683, uint32_t(2)); })}; call(G.min5_1919, undefined, t16682, uint32_t(2)); });
(void)({ const Value t16684 = c2_15981->v; invoke(t16684, NM(119), SITE(10600), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(1051), SITE(10601)))) {
{
(void)({ const Value t16685 = c2_15981->v; ({ const Value t16686[] = {Value((num(X_16007) - num(R6_16011))), Y_16008}; invoke(t16685, NM(326), SITE(10602), t16686, uint32_t(2)); }); });
(void)({ const Value t16687 = c2_15981->v; ({ const Value t16688[] = {X_16007, Value((num(Y_16008) - (num(R6_16011) * 0.7))), add(X_16007, R6_16011), Y_16008}; invoke(t16687, NM(327), SITE(10603), t16688, uint32_t(4)); }); });
(void)({ const Value t16689 = self; ({ const Value t16690[] = {TX(1020), Value((num(R6_16011) * 0.5))}; invoke(t16689, NM(451), SITE(10604), t16690, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t16691 = c2_15981->v; ({ const Value t16692[] = {X_16007, Y_16008, R6_16011, Value(0.0), Value(G.TAU18_1915)}; invoke(t16691, NM(275), SITE(10605), t16692, uint32_t(5)); }); });
if (truthy(({ const Value t16693 = iris_16010; !truthy(t16693) ? t16693 : Value(close3_15996); }))) {
{
(void)({ const Value t16694 = self; ({ const Value t16695[] = {iris_16010}; invoke(t16694, NM(204), SITE(10606), t16695, uint32_t(1)); }); });
(void)({ const Value t16696 = c2_15981->v; invoke(t16696, NM(119), SITE(10607), nullptr, uint32_t(0)); });
(void)({ const Value t16697 = c2_15981->v; ({ const Value t16698[] = {add(X_16007, Value((num(r4_16009) * 0.12))), Y_16008, Value((num(r4_16009) * 0.62)), Value(0.0), Value(G.TAU18_1915)}; invoke(t16697, NM(275), SITE(10608), t16698, uint32_t(5)); }); });
}
}
(void)({ const Value t16699 = self; ({ const Value t16700[] = {TX(1020)}; invoke(t16699, NM(204), SITE(10609), t16700, uint32_t(1)); }); });
if (((num(r4_16009) * m3_15986) > 1.1)) {
{
(void)({ const Value t16701 = c2_15981->v; invoke(t16701, NM(119), SITE(10610), nullptr, uint32_t(0)); });
(void)({ const Value t16702 = c2_15981->v; ({ const Value t16703[] = {add(X_16007, Value((num(r4_16009) * 0.3))), add(Y_16008, Value((num(r4_16009) * 0.36))), Value((num(r4_16009) * 0.28)), Value(0.0), Value(G.TAU18_1915)}; invoke(t16702, NM(275), SITE(10611), t16703, uint32_t(5)); }); });
(void)({ const Value t16704 = self; ({ const Value t16705[] = {TX(1021)}; invoke(t16704, NM(204), SITE(10612), t16705, uint32_t(1)); }); });
}
}
return undefined;
}
// function 64090
Value w1348(const Call& c) { (void)c;   const Value S44_17444 = c.fn->held_()[0];  Value a2_17457 = c[0]; Value i_17458 = c[1]; 
return ({ const Value t20574 = Value(function(w1349, "", 0, {S44_17444, i_17458, a2_17457}, 0)); call(t20574, undefined, nullptr, uint32_t(0)); });
}
// function 64255
Value w1377(const Call& c) { (void)c;     Value a2_17522 = c[0]; 
return Value(({ const double t20949 = (-1.0); set(a2_17522, NM(370), Value(t20949), SITE(13212)); t20949; }));
}
// function 64429
Value w1414(const Call& c) { (void)c;     Value S44_17590 = c[0]; 
return ({ Obj* t21320 = object(5); copyInto(t21320, ({ const Value t21321 = S44_17590; ({ const Value t21322[] = {TX(53)}; invoke(t21321, NM(425), SITE(13456), t21322, uint32_t(1)); }); })); t21320->put(NM(506), Value(2.0)); t21320->put(NM(297), Value(2.0)); t21320->put(NM(469), TX(1446)); t21320->put(NM(84), ({ 0.0; undefined; })); Value{t21320}; });
}
// function 64835
static Sleeper g1480(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17727 = c[0]; 
Value o_17728 = ({ const Value t22159 = S44_17727; ({ const Value t22160[] = {({ Obj* t22161 = object(3); copyInto(t22161, ({ const Value t22162 = S44_17727; ({ const Value t22163[] = {TX(53)}; invoke(t22162, NM(425), SITE(14063), t22163, uint32_t(1)); }); })); t22161->put(NM(297), Value(6.0)); t22161->put(NM(469), TX(510)); Value{t22161}; }), TX(13)}; invoke(t22159, NM(1133), SITE(14064), t22160, uint32_t(2)); }); });
(void)({ const Value t22164 = TX(1389); set(o_17728, NM(84), t22164, SITE(14065)); t22164; });
Value l_17729 = Value(array());
{ double i_17730 = 0.0;
for (; (i_17730 < 9.0); (i_17730 = (i_17730 + 1.0))) {
(void)({ const Value t22166 = l_17729; ({ const Value t22167[] = {({ const Value t22168 = S44_17727; ({ const Value t22169[] = {TX(1484), null, made(SHAPE(298), {({ Value t22170 = add(get(o_17728, NM(7), SITE(14066)), Value(1.0)); add(t22170, Value((i_17730 * 0.42))); }), ({ double t22173 = (num(get(S44_17727, NM(493), SITE(14067))) - 0.1); add(Value(t22173), ({ const Value t22171 = S44_17727; ({ const Value t22172[] = {Value((-0.2)), Value(0.2)}; invoke(t22171, NM(126), SITE(14068), t22172, uint32_t(2)); }); })); }), TX(519), ({ const Value t22174 = S44_17727; ({ const Value t22175[] = {Value(0.9), Value(1.1)}; invoke(t22174, NM(126), SITE(14069), t22175, uint32_t(2)); }); })})}; invoke(t22168, NM(1134), SITE(14070), t22169, uint32_t(3)); }); })}; invoke(t22166, NM(2), SITE(14071), t22167, uint32_t(1)); }); });
} }
(void)({ const Value t22176 = S44_17727; ({ const Value t22177[] = {TX(1485), Value((-18.0)), element(l_17729, 5.0)}; invoke(t22176, NM(1117), SITE(14072), t22177, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22178 = S44_17727; ({ Arr* t22179 = array(2); t22179->push(({ const Value t22180 = o_17728; ({ const Value t22181[] = {Value((num(get(S44_17727, NM(7), SITE(14073))) - 3.0)), get(S44_17727, NM(493), SITE(14074)), made(SHAPE(271), {Value(0.8)})}; invoke(t22180, NM(1131), SITE(14075), t22181, uint32_t(3)); }); })); spread(t22179, ({ const Value t22182 = l_17729; ({ const Value t22183[] = {Value(function(w1481, "", 2, {S44_17727}, 2))}; invoke(t22182, NM(16), SITE(14076), t22183, uint32_t(1)); }); })); const Value t22179r = invoke(t22178, NM(292), SITE(14077), t22179->a, uint32_t(t22179->n)); keep(t22179); t22179r; }); })});
(void)(co_await Each{({ const Value t22184 = S44_17727; ({ Arr* t22185 = array(2); t22185->push(({ const Value t22186 = o_17728; ({ const Value t22187[] = {TX(1183), Value(5.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t22186, NM(1135), SITE(14078), t22187, uint32_t(3)); }); })); spread(t22185, ({ const Value t22188 = l_17729; ({ const Value t22189[] = {Value(function(w1482, "", 1, {S44_17727}, 2))}; invoke(t22188, NM(16), SITE(14079), t22189, uint32_t(1)); }); })); const Value t22185r = invoke(t22184, NM(292), SITE(14080), t22185->a, uint32_t(t22185->n)); keep(t22185); t22185r; }); })});
(void)(co_await Each{({ const Value t22190 = S44_17727; ({ Arr* t22191 = array(2); spread(t22191, ({ const Value t22192 = l_17729; ({ const Value t22193[] = {Value(function(w1484, "", 1, {S44_17727}, 2))}; invoke(t22192, NM(16), SITE(14081), t22193, uint32_t(1)); }); })); t22191->push(({ const Value t22194 = o_17728; ({ const Value t22195[] = {Value(1.0), made(SHAPE(271), {Value(0.9)})}; invoke(t22194, NM(143), SITE(14082), t22195, uint32_t(2)); }); })); const Value t22191r = invoke(t22190, NM(292), SITE(14083), t22191->a, uint32_t(t22191->n)); keep(t22191); t22191r; }); })});
co_return undefined;
}
Value w1480(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1480(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65299
Value w1557(const Call& c) { (void)c;     Value b_17889 = c[0]; 
return Value(({ const double t23280 = (-1.0); set(b_17889, NM(370), Value(t23280), SITE(14764)); t23280; }));
}
// function 66632
static Sleeper g1701(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18234 = c[0]; 
Value a2_18235 = ({ const Value t25929 = S44_18234; ({ const Value t25930[] = {({ const Value t25931 = S44_18234; ({ const Value t25932[] = {TX(1135), TX(1119), TX(1342)}; invoke(t25931, NM(1132), SITE(16584), t25932, uint32_t(3)); }); }), ({ const Value t25933 = S44_18234; ({ const Value t25934[] = {TX(13), TX(9)}; invoke(t25933, NM(1132), SITE(16585), t25934, uint32_t(2)); }); })}; invoke(t25929, NM(1133), SITE(16586), t25930, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25935 = a2_18235; ({ const Value t25936[] = {add(get(G.WC_2119, NM(129), SITE(16587)), Value(0.85)), get(G.Z_2163, NM(621), SITE(16588))}; invoke(t25935, NM(1131), SITE(16589), t25936, uint32_t(2)); }); })});
(void)({ const double t25937 = (-1.0); set(a2_18235, NM(370), Value(t25937), SITE(16590)); t25937; });
(void)(co_await Each{({ const Value t25938 = a2_18235; ({ const Value t25939[] = {TX(117), Value(2.0)}; invoke(t25938, NM(1135), SITE(16591), t25939, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25940 = a2_18235; ({ const Value t25941[] = {TX(1122), ({ const Value t25942 = S44_18234; ({ const Value t25943[] = {Value(7.0), Value(12.0)}; invoke(t25942, NM(126), SITE(16592), t25943, uint32_t(2)); }); }), made(SHAPE(182), {TX(1211)})}; invoke(t25940, NM(1135), SITE(16593), t25941, uint32_t(3)); }); })});
(void)({ const Value t25944 = S44_18234; ({ const Value t25945[] = {TX(1437), Value((-26.0)), a2_18235}; invoke(t25944, NM(1117), SITE(16594), t25945, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25946 = a2_18235; ({ const Value t25947[] = {TX(1234), Value(1.8)}; invoke(t25946, NM(1135), SITE(16595), t25947, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25948 = a2_18235; ({ const Value t25949[] = {TX(1138), Value(1.6), made(SHAPE(182), {TX(1227)})}; invoke(t25948, NM(1135), SITE(16596), t25949, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25950 = a2_18235; invoke(t25950, NM(143), SITE(16597), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1701(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1701(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67389
Value w1788(const Call& c) { (void)c;     Value a2_18499 = c[0]; Value i_18500 = c[1]; 
return Value(({ const double t27592 = (truthy(i_18500) ? (-1.0) : 1.0); set(a2_18499, NM(370), Value(t27592), SITE(17657)); t27592; }));
}
// function 69164
static Sleeper g1870(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18751 = c.fn->held_()[0]; const Value i_18759 = c.fn->held_()[1]; const Value a2_18758 = c.fn->held_()[2]; const Value p_18757 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t29189 = S44_18751; ({ const Value t29190[] = {Value((num(i_18759) * 0.3))}; invoke(t29189, NM(1074), SITE(18696), t29190, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29191 = a2_18758; ({ const Value t29192[] = {p_18757, Value((4.2 - (num(i_18759) * 0.3))), made(SHAPE(273), {Value(1.0)})}; invoke(t29191, NM(1135), SITE(18697), t29192, uint32_t(3)); }); })});
co_return undefined;
}
Value w1870(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1870(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69281
Value w1889(const Call& c) { (void)c;     Value a2_18807 = c[0]; 
return ({ const Value t29473 = a2_18807; ({ const Value t29474[] = {Value(1.0)}; invoke(t29473, NM(143), SITE(18892), t29474, uint32_t(1)); }); });
}
// round8 69441
Value f1912(Value x02_18871, Value z0_18872, Value pts3_18873) { Globals& G = *now_; 
{
Value last4_18878 = ({ Value t29693 = pts3_18873; element(t29693, (num(lengthOf(pts3_18873, SITE(19043))) - 1.0)); }); Value t0_18880 = f1913(x02_18871, z0_18872); Value t1_18881 = ({ Value t29694 = element(last4_18878, 0.0); f1913(t29694, element(last4_18878, 1.0)); });
if (((!equal(t0_18880, ({ 0.0; undefined; })) || !equal(t1_18881, ({ 0.0; undefined; }))) && !(equal(t0_18880, t1_18881) && less(({ const Value t29695[] = {Value((num(element(last4_18878, 0.0)) - num(x02_18871))), Value((num(element(last4_18878, 1.0)) - num(z0_18872)))}; call(G.hypot4_2185, undefined, t29695, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_18873 = ({ const Value t29696 = pts3_18873; invoke(t29696, NM(74), SITE(19044), nullptr, uint32_t(0)); }));
if (!equal(t1_18881, ({ 0.0; undefined; }))) {
(void)({ const Value t29697 = pts3_18873; ({ Arr* t29698 = array(3); t29698->push(Value((-1.0))); t29698->push(Value(0.0)); spread(t29698, ({ Value t29699 = element(last4_18878, 0.0); f1915(t1_18881, t29699, element(last4_18878, 1.0)); })); const Value t29698r = invoke(t29697, NM(526), SITE(19045), t29698->a, uint32_t(t29698->n)); keep(t29698); t29698r; }); });
}
if (!equal(t0_18880, ({ 0.0; undefined; }))) {
(void)({ const Value t29700 = pts3_18873; ({ Arr* t29701 = array(1); spread(t29701, ({ const Value t29702 = f1915(t0_18880, x02_18871, z0_18872); invoke(t29702, NM(59), SITE(19046), nullptr, uint32_t(0)); })); const Value t29701r = invoke(t29700, NM(1185), SITE(19047), t29701->a, uint32_t(t29701->n)); keep(t29701); t29701r; }); });
}
}
}
}
{
Value l_18889 = Value(array());
Box* x2_18890 = box(x02_18871); Value z2_18891 = z0_18872;
for (Walk t29703(pts3_18873); t29703.next();) { const Value t29704 = listOf(t29703.now()); Value X_18892 = element(t29704, 0.0); Value Z7_18893 = element(t29704, 1.0); Value o_18894 = tail(t29704, 2);
{
if (((((less(({ const Value t29705[] = {z2_18891, Z7_18893}; call(G.min8_2183, undefined, t29705, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t29706[] = {z2_18891, Z7_18893}; call(G.max8_2184, undefined, t29706, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t29707[] = {Value((num(X_18892) - num(x2_18890->v)))}; call(G.abs7_2182, undefined, t29707, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t29708[] = {x2_18890->v, X_18892}; call(G.min8_2183, undefined, t29708, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t29709[] = {x2_18890->v, X_18892}; call(G.max8_2184, undefined, t29709, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_18895 = ({ const Value t29710 = G.GAPS_2191; ({ const Value t29711[] = {Value(function(w1916, "", 2, {Value(reinterpret_cast<uint64_t>(x2_18890), 0), X_18892}, 2))}; invoke(t29710, NM(132), SITE(19048), t29711, uint32_t(1)); }); });
(void)({ const Value t29712 = l_18889; ({ const Value t29713[] = {listed({g_18895, z2_18891}), listed({g_18895, Z7_18893})}; invoke(t29712, NM(2), SITE(19049), t29713, uint32_t(2)); }); });
}
}
(void)({ const Value t29714 = l_18889; ({ const Value t29715[] = {({ Arr* t29716 = array(3); t29716->push(X_18892); t29716->push(Z7_18893); spread(t29716, o_18894); Value{t29716}; })}; invoke(t29714, NM(2), SITE(19050), t29715, uint32_t(1)); }); });
(void)(x2_18890->v = X_18892);
(void)(z2_18891 = Z7_18893);
}
}
(void)(pts3_18873 = l_18889);
}
Value out10_18874 = Value(array());
Box* x_18876 = box(x02_18871); Box* z_18877 = box(z0_18872);
for (Walk t29717(pts3_18873); t29717.next();) { Value p_18899 = t29717.now();
{
const Value t29718 = listOf(p_18899); Value X_18900 = element(t29718, 0.0); Value Z7_18901 = element(t29718, 1.0); Value lo_18902 = ({ const Value t29719[] = {x_18876->v, X_18900}; call(G.min8_2183, undefined, t29719, uint32_t(2)); }); Value hi_18903 = ({ const Value t29720[] = {x_18876->v, X_18900}; call(G.max8_2184, undefined, t29720, uint32_t(2)); });
if ((((less(z_18877->v, Value(24.75), 1) || less(Z7_18901, Value(24.75), 1)) && less(hi_18903, add(get(G.H_2192, NM(60), SITE(19051)), Value(0.1)), 1)) && less(lo_18902, Value((num(get(G.H_2192, NM(129), SITE(19052))) - 0.1)), 0))) {
{

if (less(({ const Value t29721[] = {f1918(get(G.H_2192, NM(60), SITE(19053)), X_18900, x_18876, z_18877, Z7_18901), f1918(get(G.H_2192, NM(129), SITE(19054)), X_18900, x_18876, z_18877, Z7_18901), ((({ Value t29722 = x_18876->v; less(t29722, get(G.H_2192, NM(60), SITE(19055)), 1); }) && ({ Value t29723 = x_18876->v; less(t29723, get(G.H_2192, NM(129), SITE(19056)), 0); })) ? z_18877->v : Value(0.0)), ((less(X_18900, get(G.H_2192, NM(60), SITE(19057)), 1) && less(X_18900, get(G.H_2192, NM(129), SITE(19058)), 0)) ? Z7_18901 : Value(0.0))}; call(G.max8_2184, undefined, t29721, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_18906 = f1917(x_18876->v); Value q2_18907 = f1917(X_18900);
if ((less(z_18877->v, Value(24.75), 1) && (!equal(p2_18906, q2_18907) || (({ Value t29724 = x_18876->v; less(t29724, get(G.H_2192, NM(60), SITE(19059)), 1); }) && ({ Value t29725 = x_18876->v; less(t29725, get(G.H_2192, NM(129), SITE(19060)), 0); }))))) {
(void)({ const Value t29726 = out10_18874; ({ const Value t29727[] = {listed({p2_18906, get(G.H_2192, NM(493), SITE(19061))})}; invoke(t29726, NM(2), SITE(19062), t29727, uint32_t(1)); }); });
}
if ((less(Z7_18901, Value(24.75), 1) && (!equal(p2_18906, q2_18907) || (less(z_18877->v, Value(24.75), 2) && (({ Value t29728 = x_18876->v; less(t29728, get(G.H_2192, NM(60), SITE(19063)), 1); }) && ({ Value t29729 = x_18876->v; less(t29729, get(G.H_2192, NM(129), SITE(19064)), 0); })))))) {
(void)({ const Value t29730 = out10_18874; ({ const Value t29731[] = {listed({q2_18907, get(G.H_2192, NM(493), SITE(19065))})}; invoke(t29730, NM(2), SITE(19066), t29731, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t29732 = out10_18874; ({ const Value t29733[] = {p_18899}; invoke(t29732, NM(2), SITE(19067), t29733, uint32_t(1)); }); });
(void)(x_18876->v = X_18900);
(void)(z_18877->v = Z7_18901);
}
}
return out10_18874;
}
// function 69611
Value w1929(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_18944 = c.fn->held_()[0];  Value n3_19006 = c[0]; 
return Value((less(({ const Value t29937[] = {Value(({ Value t29938 = element(n3_19006, 0.0); (num(t29938) - num(get(a2_18944, NM(7), SITE(19217)))); }))}; call(G.abs7_2182, undefined, t29937, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t29939[] = {Value(({ Value t29940 = element(n3_19006, 1.0); (num(t29940) - num(get(a2_18944, NM(493), SITE(19218)))); }))}; call(G.abs7_2182, undefined, t29939, uint32_t(1)); }), Value(0.9), 0)));
}
// function 79166
Value w2088(const Call& c) { Globals& G = *now_; (void)c;   const double base11_20697 = num(c.fn->held_()[0]); const double mid6_20669 = num(c.fn->held_()[1]); const Value dip2_20668 = c.fn->held_()[2]; const Value sd_20666 = c.fn->held_()[3]; Box* e_20696 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_20656 = c.fn->held_()[5];  Value p_20699 = c[0]; 
return Value(({ Value t33622 = element(p_20699, 1.0); (num(t33622) - (({ double t33621 = (base11_20697 + ((num(element(p_20699, 3.0)) - mid6_20669) * num(dip2_20668))); (t33621 + (0.5 * num(({ const Value t33619[] = {sd_20666, Value(995.0), Value(({ double t33620 = (num(element(p_20699, 3.0)) / 14.0); (t33620 + (num(e_20696->v) * 0.3)); }))}; call(G.noise_269, undefined, t33619, uint32_t(3)); })))); }) * num(m3_20656))); }));
}
// function 80201
Value w2180(const Call& c) { (void)c;   const Value loose3_21288 = c.fn->held_()[0]; const Value S44_21271 = c.fn->held_()[1];  Value q2_21363 = c[0]; 
return Value((less(get(q2_21363, NM(452), SITE(22242)), Value(0.3), 1) && !truthy(f2176(q2_21363, S44_21271))));
}
// function 80208
Value w2185(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21368 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t34563 = G.OURS_289; (t34563 + ({ double t34562 = G.LANE_288; (t34562 * (num(l_21368->v) - 0.5)); })); }));
}
// function 80257
Value w2211(const Call& c) { (void)c;   const Value Q6_21264 = c.fn->held_()[0];  Value i_21422 = c[0]; 
return Value(f2208(element(Q6_21264, i_21422)));
}
// w 80968
Value f2261(double x_21888, double n3_21889) { 
double i_21890 = Jmin((n3_21889 - 2.0), std::floor(x_21888)); double t_21891 = (x_21888 - i_21890); double u_21892 = (1.0 - t_21891);
return listed({Value(i_21890), Value(((((-0.5) * t_21891) * u_21892) * u_21892)), Value((1.0 + ((t_21891 * t_21891) * ((1.5 * t_21891) - 2.5)))), Value((1.0 + ((u_21892 * u_21892) * ((1.5 * u_21892) - 2.5)))), Value(((((-0.5) * u_21892) * t_21891) * t_21891))});
}
// red 84431
Value f2438(Value x_23632, Value yy_23633, Value a2_23634, Box* L5_22183, double m3_23605, double haze2_23609, Box* c2_22125, Box* X_23606, Box* y_23607) { Globals& G = *now_; if (missing(a2_23634)) a2_23634 = Value(1.0); 
if (less(get(L5_22183->v, NM(65), SITE(25719)), Value(0.02), 0)) {
return undefined;
}
Value q2_23635 = ({ const Value t40555[] = {Value(((1.6 * m3_23605) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_264, undefined, t40555, uint32_t(3)); });
(void)({ Value t40558 = c2_22125->v; ({ const Value t40557 = ({ const Value t40556[] = {G.RED9_2644, Value(((num(get(L5_22183->v, NM(65), SITE(25720))) * num(a2_23634)) * (0.9 - (0.5 * haze2_23609))))}; call(G.css2_2566, undefined, t40556, uint32_t(2)); }); set(t40558, NM(27), t40557, SITE(25721)); t40557; }); });
(void)({ const Value t40559 = c2_22125->v; ({ const Value t40560[] = {Value(({ Value t40562 = ({ Value t40561 = X_23606->v; add(t40561, Value((num(x_23632) * m3_23605))); }); (num(t40562) - (num(q2_23635) / 2.0)); })), Value(({ double t40564 = ({ Value t40563 = y_23607->v; (num(t40563) - (num(yy_23633) * m3_23605)); }); (t40564 - (num(q2_23635) / 2.0)); })), q2_23635, q2_23635}; invoke(t40559, NM(46), SITE(25722), t40560, uint32_t(4)); }); });
return undefined;
}
Value w2438(const Call& c) { (void)c; Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_23605 = num(c.fn->held_()[1]); const double haze2_23609 = num(c.fn->held_()[2]); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_23606 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_23607 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2438(c[0], c[1], c[2], L5_22183, m3_23605, haze2_23609, c2_22125, X_23606, y_23607)); }
// function 84931
Value w2449(const Call& c) { (void)c;     Value q2_23794 = c[0]; Value r4_23795 = c[1]; 
return add(q2_23794, element(r4_23795, 1.0));
}
// ok2 85547
bool f2484(double X_24059, Box* near14_22277, Box* blocked_22283, Value bridges_22278, Box* stop2_22281, Box* tunnels_22279, Box* stations_22280) { Globals& G = *now_; 
return ((((!truthy(({ const Value t41413 = near14_22277->v; ({ const Value t41414[] = {Value(function(w2485, "", 1, {Value(X_24059)}, 2))}; invoke(t41413, NM(73), SITE(26223), t41414, uint32_t(1)); }); })) && !f2645(Value(X_24059), tunnels_22279, stations_22280)) && !truthy(({ const Value t41415 = bridges_22278; ({ const Value t41416[] = {Value(function(w2486, "", 1, {Value(X_24059)}, 2))}; invoke(t41415, NM(73), SITE(26224), t41416, uint32_t(1)); }); }))) && !truthy(({ const Value t41418 = stop2_22281->v; !truthy(t41418) ? t41418 : Value(({ double t41417 = std::fabs((X_24059 - num(get(stop2_22281->v, NM(103), SITE(26225))))); less(Value(t41417), add(get(G.STOP_1480, NM(123), SITE(26226)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t41419 = near14_22277->v; ({ const Value t41420[] = {Value(function(w2487, "", 1, {Value(X_24059)}, 2))}; invoke(t41419, NM(73), SITE(26227), t41420, uint32_t(1)); }); })));
}
// fan2 82136
Value f2592(Value x_24762, Value y_24763, Value ux_24764, Value uy_24765, Value most2_24766, Box* facing_22170, Box* sunX_22167, Box* yh_22158) { Globals& G = *now_; 
return ((less(facing_22170->v, Value(0.0), 1) && less(uy_24765, Value(0.0), 1)) ? ({ const Value t43200[] = {ux_24764, ({ const Value t43201[] = {Value(({ double t43202 = (num(uy_24765) * (num(x_24762) - num(sunX_22167->v))); (t43202 / Jmax(6.0, (num(y_24763) - num(yh_22158->v)))); })), Value((-num(most2_24766))), most2_24766}; call(G.clamp4_264, undefined, t43201, uint32_t(3)); }), facing_22170->v}; call(G.mix3_265, undefined, t43200, uint32_t(3)); }) : ux_24764);
}
// isSea 82146
bool f2603(Value q2_24780, Box* RG_22139) { 
return !!truthy(get(element(RG_22139->v, q2_24780), NM(724), SITE(27287)));
}
// fore2 82907
Value f2669(Value k2_25048, Value R22_25037, Box* land2_22143, Box* n3_25000, Box* f3_22146, double u2_25041, double q2_25042) { 
return ({ Value t43589 = get(R22_25037, NM(724), SITE(27526)); element(t43589, ({ const Value t43587 = land2_22143->v; ({ const Value t43588[] = {add(n3_25000->v, Value(1.0)), f3_22146->v, Value(Jround((u2_25041 + (num(k2_25048) * q2_25042))))}; invoke(t43587, NM(1498), SITE(27527), t43588, uint32_t(3)); }); })); });
}
// Y 86815
double f2720(Value m3_25363, double base11_25329, Box* lo_25324, double span7_25328, Value h4_25311, Value air_25326) { 
return ((base11_25329 - 2.0) - ({ double t44068 = ((num(m3_25363) - num(lo_25324->v)) / span7_25328); (t44068 * (num(h4_25311) - (truthy(air_25326) ? 29.0 : 45.0))); }));
}
// function 86884
Value w2736(const Call& c) { (void)c;   const Value marks5_25339 = c.fn->held_()[0]; const double per_25334 = num(c.fn->held_()[1]);  Value q2_25410 = c[0]; 
return ({ const Value t44106 = get(q2_25410, NM(1627), SITE(27961)); !truthy(t44106) ? t44106 : Value(f2726(q2_25410, marks5_25339, per_25334)); });
}
// function 88002
Value w2745(const Call& c) { (void)c;     Value p_25458 = c[0]; 
return element(p_25458, 0.0);
}
// tint4 90110
Value f2783(Value q2_25663, Value mixc18_25644, Value L5_25642, Value glowK_25650, Value K2_25635, Value z_25647) { 
return f2782(({ const Value t44699[] = {({ const Value t44700[] = {({ const Value t44701 = L5_25642; ({ const Value t44702[] = {q2_25663}; invoke(t44701, NM(193), SITE(28359), t44702, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_25650)))}; call(mixc18_25644, undefined, t44700, uint32_t(3)); }), get(L5_25642, NM(104), SITE(28360)), Value((0.24 * (1.0 - num(get(L5_25642, NM(576), SITE(28361))))))}; call(mixc18_25644, undefined, t44699, uint32_t(3)); }), mixc18_25644, L5_25642, K2_25635, z_25647);
}
// function 91994
Value w2867(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26285 = c.fn->held_()[0]; const Value x02_26281 = c.fn->held_()[1]; const Value SP_26283 = c.fn->held_()[2]; const Value Y_26284 = c.fn->held_()[3]; const Value d_26291 = c.fn->held_()[4]; const Value sd_26288 = c.fn->held_()[5]; const Value i0_26279 = c.fn->held_()[6]; const double m3_26289 = num(c.fn->held_()[7]); const Value K2_26276 = c.fn->held_()[8]; const Value z_26278 = c.fn->held_()[9];  Value a2_26295 = c[0]; Value b_26296 = c[1]; 
{ Value e_26297 = a2_26295;
for (; less(e_26297, b_26296, 2); (e_26297 = Value((num(e_26297) + 1.0)))) {
(void)({ const Value t45903 = c2_26285; const Value t45904 = element(t45903, (equal(e_26297, a2_26295) ? TX(258) : TX(257))); ({ const Value t45905[] = {add(x02_26281, Value((num(e_26297) * num(SP_26283)))), Value(({ Value t45908 = element(Y_26284, e_26297); (num(t45908) - (({ double t45907 = Jmin(1.0, (num(element(d_26291, e_26297)) * 5.0)); (t45907 * (9.0 + (17.0 * num(({ const Value t45906[] = {sd_26288, Value(1826.0), add(i0_26279, e_26297)}; call(G.hash_268, undefined, t45906, uint32_t(3)); }))))); }) * m3_26289)); }))}; call(t45904, t45903, t45905, uint32_t(2)); }); });
} }
{ Value e_26298 = b_26296;
for (; less(e_26298, a2_26295, 3); (e_26298 = Value((num(e_26298) - 1.0)))) {
(void)({ const Value t45910 = c2_26285; ({ const Value t45911[] = {add(x02_26281, Value((num(e_26298) * num(SP_26283)))), Value(({ Value t45915 = ({ const Value t45912 = K2_26276; ({ const Value t45913[] = {add(get(G.LEVEL5_2894, NM(1653), SITE(29083)), Value(1.5)), z_26278}; invoke(t45912, NM(593), SITE(29084), t45913, uint32_t(2)); }); }); Jmin(num(t45915), num(({ Value t45914 = element(Y_26284, e_26298); add(t45914, Value((((Jmin(1.0, (num(element(d_26291, e_26298)) * 2.0)) * num(z_26278)) * 0.1) * m3_26289))); }))); }))}; invoke(t45910, NM(276), SITE(29085), t45911, uint32_t(2)); }); });
} }
(void)({ const Value t45916 = c2_26285; invoke(t45916, NM(277), SITE(29086), nullptr, uint32_t(0)); });
return undefined;
}
// plant3 98018
Value f2999(Value K2_27143, Value name_27144, Value X_27145, Value z_27146, Value h4_27147, Value i_27148, Value mat5_27149, Value wood5_27150, Value y_27151) { Globals& G = *now_; 
Value l_27152 = element(get(K2_27143, NM(580), SITE(30189)), name_27144); Value g_27153 = ({ Value t47816; t47816 = ({ const Value t47817 = l_27152; if (t47817.none()) goto L47815; element(t47817, Jmod(std::floor(num(i_27148)), num(lengthOf(l_27152, SITE(30190))))); }); L47815: t47816; });
if (!truthy(g_27153)) {
return undefined;
}
Value was_27154 = ({ const Value t47818[] = {Value(true)}; call(G.still3_1149, undefined, t47818, uint32_t(1)); }); const Value t47819 = K2_27143; needObject(t47819); Value c2_27155 = get(t47819, NM(186), SITE(30191)); Value x_27156 = ({ const Value t47820 = K2_27143; ({ const Value t47821[] = {X_27145, z_27146}; invoke(t47820, NM(592), SITE(30192), t47821, uint32_t(2)); }); }); double m3_27157 = (({ Value t47822 = get(K2_27143, NM(116), SITE(30193)); (num(t47822) / num(add(z_27146, get(K2_27143, NM(587), SITE(30194))))); }) * num(h4_27147)); Value Y_27158 = ({ const Value t47824 = y_27151; !t47824.none() ? t47824 : ({ const Value t47823[] = {K2_27143, X_27145, z_27146}; call(G.floor5_3102, undefined, t47823, uint32_t(3)); }); });
if (truthy(get(g_27153, NM(53), SITE(30195)))) {
{
(void)({ const Value t47825 = c2_27155; invoke(t47825, NM(119), SITE(30196), nullptr, uint32_t(0)); });
for (Walk t47826(get(g_27153, NM(53), SITE(30197))); t47826.next();) { Value q2_27159 = t47826.now();
(void)({ const Value t47827 = K2_27143; ({ const Value t47828[] = {c2_27155, q2_27159, x_27156, Y_27158, Value(m3_27157)}; invoke(t47827, NM(581), SITE(30198), t47828, uint32_t(5)); }); });
}
(void)({ const Value t47832 = ({ const Value t47829[] = {({ const Value t47831 = ({ const Value t47830 = wood5_27150; truthy(t47830) ? t47830 : element(get(get(get(K2_27143, NM(500), SITE(30199)), NM(104), SITE(30200)), NM(1113), SITE(30201)), name_27144); }); truthy(t47831) ? t47831 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_27149, undefined, t47829, uint32_t(1)); }); set(c2_27155, NM(27), t47832, SITE(30202)); t47832; });
(void)({ const Value t47833 = c2_27155; invoke(t47833, NM(204), SITE(30203), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47834 = c2_27155; invoke(t47834, NM(119), SITE(30204), nullptr, uint32_t(0)); });
(void)({ const Value t47835[] = {c2_27155, x_27156, Y_27158, Value(m3_27157), g_27153}; call(G.grown2_1150, undefined, t47835, uint32_t(5)); });
(void)({ const Value t47836 = K2_27143; ({ const Value t47837[] = {c2_27155, g_27153, x_27156, Y_27158, Value(m3_27157)}; invoke(t47836, NM(581), SITE(30205), t47837, uint32_t(5)); }); });
(void)({ const Value t47838 = get(K2_27143, NM(190), SITE(30206)); set(c2_27155, NM(289), t47838, SITE(30207)); t47838; });
(void)({ const double t47839 = 1.4; set(c2_27155, NM(290), Value(t47839), SITE(30208)); t47839; });
(void)({ const Value t47840 = c2_27155; invoke(t47840, NM(35), SITE(30209), nullptr, uint32_t(0)); });
(void)({ const Value t47841 = c2_27155; const Value t47843 = get(t47841, NM(30), SITE(30210)); const double t47844 = (num(t47843) * 0.5); set(t47841, NM(30), Value(t47844), SITE(30211)); t47844; });
(void)({ const Value t47845 = c2_27155; invoke(t47845, NM(291), SITE(30212), nullptr, uint32_t(0)); });
(void)({ const Value t47846 = c2_27155; invoke(t47846, NM(40), SITE(30213), nullptr, uint32_t(0)); });
(void)({ const Value t47849 = ({ const Value t47847[] = {({ const Value t47848 = element(get(get(get(K2_27143, NM(500), SITE(30214)), NM(104), SITE(30215)), NM(1067), SITE(30216)), name_27144); truthy(t47848) ? t47848 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_27149, undefined, t47847, uint32_t(1)); }); set(c2_27155, NM(27), t47849, SITE(30217)); t47849; });
(void)({ const Value t47850 = c2_27155; invoke(t47850, NM(204), SITE(30218), nullptr, uint32_t(0)); });
if (truthy(({ const Value t47851 = get(g_27153, NM(51), SITE(30219)); !truthy(t47851) ? t47851 : Value((m3_27157 > 12.0)); }))) {
{
(void)({ const Value t47852 = c2_27155; invoke(t47852, NM(119), SITE(30220), nullptr, uint32_t(0)); });
for (Walk t47853(get(g_27153, NM(51), SITE(30221))); t47853.next();) { Value q2_27160 = t47853.now();
if (less(lengthOf(q2_27160, SITE(30222)), Value(14.0), 0)) {
{
const Value t47854 = listOf(element(q2_27160, 0.0)); Value a2_27161 = element(t47854, 0.0); Value b_27162 = element(t47854, 1.0); double n3_27163 = double(i32(num(lengthOf(q2_27160, SITE(30223)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t47855 = element(element(q2_27160, 1.0), 0.0); (num(t47855) - num(element(element(q2_27160, (num(lengthOf(q2_27160, SITE(30224))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t47856 = element(element(q2_27160, 1.0), 1.0); (num(t47856) - num(element(element(q2_27160, (num(lengthOf(q2_27160, SITE(30225))) - 1.0)), 1.0))); })) < 0.02)) && (n3_27163 > 4.0))) {
{
(void)({ const Value t47857 = c2_27155; ({ const Value t47858[] = {add(x_27156, Value((num(a2_27161) * m3_27157))), Value((num(Y_27158) - (num(b_27162) * m3_27157)))}; invoke(t47857, NM(326), SITE(30226), t47858, uint32_t(2)); }); });
{ double e_27164 = 1.0;
for (; (e_27164 <= n3_27163); (e_27164 = (e_27164 + 1.0))) {
(void)({ const Value t47860 = c2_27155; ({ const Value t47861[] = {add(x_27156, Value((num(element(element(q2_27160, e_27164), 0.0)) * m3_27157))), Value((num(Y_27158) - (num(element(element(q2_27160, e_27164), 1.0)) * m3_27157)))}; invoke(t47860, NM(276), SITE(30227), t47861, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t47864 = ({ const Value t47862 = K2_27143; ({ const Value t47863[] = {G.BLACK10_3099, Value(0.22)}; invoke(t47862, NM(555), SITE(30228), t47863, uint32_t(2)); }); }); set(c2_27155, NM(289), t47864, SITE(30229)); t47864; });
(void)({ const double t47865 = 1.0; set(c2_27155, NM(290), Value(t47865), SITE(30230)); t47865; });
(void)({ const Value t47866 = c2_27155; invoke(t47866, NM(291), SITE(30231), nullptr, uint32_t(0)); });
(void)({ const Value t47867 = c2_27155; invoke(t47867, NM(35), SITE(30232), nullptr, uint32_t(0)); });
(void)({ const Value t47868 = c2_27155; invoke(t47868, NM(121), SITE(30233), nullptr, uint32_t(0)); });
(void)({ const Value t47871 = ({ const Value t47869 = K2_27143; ({ const Value t47870[] = {G.BLACK10_3099, Value(0.13)}; invoke(t47869, NM(555), SITE(30234), t47870, uint32_t(2)); }); }); set(c2_27155, NM(27), t47871, SITE(30235)); t47871; });
for (Walk t47872(get(g_27153, NM(51), SITE(30236))); t47872.next();) { Value q2_27165 = t47872.now();
{
double lo_27166 = 9.0; double hi_27167 = (-9.0); double l2_27168 = 9.0; double r4_27169 = (-9.0); double A3_27170 = 0.0;
{ double e_27171 = 0.0;
for (; ({ double t47874 = e_27171; less(Value(t47874), lengthOf(q2_27165, SITE(30237)), 0); }); (e_27171 = (e_27171 + 1.0))) {
{
const Value t47875 = listOf(element(q2_27165, e_27171)); Value a2_27172 = element(t47875, 0.0); Value b_27173 = element(t47875, 1.0); const Value t47877 = listOf(element(q2_27165, ({ double t47876 = (e_27171 + 1.0); Jmod(t47876, num(lengthOf(q2_27165, SITE(30238)))); }))); Value u_27174 = element(t47877, 0.0); Value v_27175 = element(t47877, 1.0);
(void)(A3_27170 = ({ double t47879 = A3_27170; (t47879 + ({ double t47878 = (num(a2_27172) * num(v_27175)); (t47878 - (num(u_27174) * num(b_27173))); })); }));
(void)(lo_27166 = Jmin(lo_27166, num(b_27173)));
(void)(hi_27167 = Jmax(hi_27167, num(b_27173)));
(void)(l2_27168 = Jmin(l2_27168, num(a2_27172)));
(void)(r4_27169 = Jmax(r4_27169, num(a2_27172)));
}
} }
if ((((({ double t47880 = r4_27169; (t47880 - l2_27168); }) < 0.09) || (({ double t47881 = hi_27167; (t47881 - lo_27166); }) < 0.05)) || ({ double t47885 = std::fabs(A3_27170); (t47885 < (({ double t47884 = ({ double t47882 = r4_27169; (t47882 - l2_27168); }); (t47884 * ({ double t47883 = hi_27167; (t47883 - lo_27166); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t47886 = c2_27155; invoke(t47886, NM(119), SITE(30239), nullptr, uint32_t(0)); });
(void)({ const Value t47887 = c2_27155; ({ const Value t47888[] = {add(x_27156, Value(((({ double t47889 = l2_27168; (t47889 + r4_27169); }) / 2.0) * m3_27157))), Value((num(Y_27158) - (({ double t47891 = lo_27166; (t47891 + (({ double t47890 = hi_27167; (t47890 - lo_27166); }) * 0.12)); }) * m3_27157))), Value(((({ double t47892 = r4_27169; (t47892 - l2_27168); }) * 0.5) * m3_27157)), Value(((({ double t47893 = hi_27167; (t47893 - lo_27166); }) * 0.3) * m3_27157)), Value(0.0), Value(0.0), Value(G.TAU39_3096)}; invoke(t47887, NM(324), SITE(30240), t47888, uint32_t(7)); }); });
(void)({ const Value t47894 = c2_27155; invoke(t47894, NM(204), SITE(30241), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47895 = c2_27155; invoke(t47895, NM(40), SITE(30242), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47896[] = {was_27154}; call(G.still3_1149, undefined, t47896, uint32_t(1)); });
return undefined;
}
// smoke3 100191
Value f3069(Value S44_27709, double x_27710, double y_27711, double tall2_27712, double al_27713) { Globals& G = *now_; if (missing(tall2_27712)) tall2_27712 = 4.0; if (missing(al_27713)) al_27713 = 0.18; 
const Value t48945 = S44_27709; needObject(t48945); Value K2_27714 = get(t48945, NM(1199), SITE(30892)); Value P15_27715 = get(t48945, NM(876), SITE(30893)); Value c2_27716 = get(K2_27714, NM(186), SITE(30894)); double w_27717 = ((-num(({ const Value t48946 = get(get(K2_27714, NM(501), SITE(30895)), NM(578), SITE(30896)); truthy(t48946) ? t48946 : Value(0.0); }))) * 0.22);
if (less(get(S44_27709, NM(143), SITE(30897)), Value(0.1), 0)) {
return undefined;
}
{ double e_27718 = 0.0;
for (; (e_27718 < 5.0); (e_27718 = (e_27718 + 1.0))) {
{
const Value t48949 = listOf(({ Value t48948 = get(K2_27714, NM(502), SITE(30898)); f418(t48948, Value(0.16), Value(e_27718), Value(((x_27710 * 13.0) + 400.0))); })); Value u_27719 = element(t48949, 0.0); Value r4_27720 = element(t48949, 1.0);
(void)({ Value t48964 = ({ const Value t48950 = P15_27715; ({ const Value t48951[] = {Value(({ double t48955 = ({ double t48953 = (x_27710 + (((w_27717 * num(u_27719)) * num(u_27719)) * 2.0)); (t48953 + ((0.3 * (num(({ const Value t48952[] = {Value(1.0)}; call(r4_27720, undefined, t48952, uint32_t(1)); })) - 0.5)) * num(u_27719))); }); (t48955 + (0.25 * num(({ const Value t48954[] = {Value(e_27718), Value(3.0), Value((num(get(K2_27714, NM(502), SITE(30899))) * 0.5))}; call(G.noise_269, undefined, t48954, uint32_t(3)); })))); }))}; invoke(t48950, NM(477), SITE(30900), t48951, uint32_t(1)); }); }); Value t48965 = ({ const Value t48956 = P15_27715; ({ const Value t48957[] = {Value((y_27711 + (num(u_27719) * tall2_27712)))}; invoke(t48956, NM(560), SITE(30901), t48957, uint32_t(1)); }); }); double t48966 = ({ double t48959 = (0.2 + (num(u_27719) * (0.6 + (0.5 * num(({ const Value t48958[] = {Value(2.0)}; call(r4_27720, undefined, t48958, uint32_t(1)); })))))); (t48959 * num(get(S44_27709, NM(302), SITE(30902)))); }); Value t48967 = ({ const Value t48960 = K2_27714; ({ const Value t48961[] = {get(get(K2_27714, NM(207), SITE(30903)), NM(579), SITE(30904)), G.WHITE13_3147, Value((0.4 * num(get(get(K2_27714, NM(207), SITE(30905)), NM(576), SITE(30906)))))}; invoke(t48960, NM(556), SITE(30907), t48961, uint32_t(3)); }); }); double t48968 = ({ double t48963 = ({ double t48962 = ((1.3 * al_27713) * num(get(S44_27709, NM(143), SITE(30908)))); (t48962 * Jmin(1.0, (num(u_27719) * 6.0))); }); (t48963 * Jpow((1.0 - num(u_27719)), 1.3)); }); f425(c2_27716, t48964, t48965, t48966, t48967, Value(t48968), Value(e_27718)); });
}
} }
return undefined;
}
// shrine 103596
Value f3174(Value K2_28584, Value P15_28585, double a2_28586, Value h4_28587, Value kind3_28588, Value mat5_28589, Value r4_28590, double u_28591, bool fine2_28592) { Globals& G = *now_; 
Value br_28593 = ({ const Value t50895[] = {({ Value t50897 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t50897, double(i32((num(({ const Value t50896[] = {Value(u_28591)}; call(r4_28590, undefined, t50896, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28589, undefined, t50895, uint32_t(1)); }); Value pale2_28594 = ({ const Value t50898[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_28589, undefined, t50898, uint32_t(1)); }); Value gold2_28595 = ({ const Value t50899[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_28589, undefined, t50899, uint32_t(1)); }); Value body3_28596 = (equal(kind3_28588, Value(3.0)) ? pale2_28594 : br_28593); double w_28597 = (num(h4_28587) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_28588))); Value dk_28599 = ({ const Value t50900[] = {K2_28584, Value(0.5)}; call(G.shade7_3267, undefined, t50900, uint32_t(2)); });
if (equal(kind3_28588, Value(0.0))) {
{
(void)f3175(0.0, 0.1, 1.0, P15_28585, a2_28586, w_28597, h4_28587, body3_28596, fine2_28592);
(void)f3175(0.1, 0.2, 0.84, P15_28585, a2_28586, w_28597, h4_28587, body3_28596, fine2_28592);
(void)f3175(0.2, 0.3, 0.7, P15_28585, a2_28586, w_28597, h4_28587, body3_28596, fine2_28592);
(void)f3176(0.3, 0.82, 0.52, body3_28596, P15_28585, a2_28586, w_28597, h4_28587, fine2_28592);
(void)({ const Value t50901 = P15_28585; ({ const Value t50902[] = {listed({listed({Value((a2_28586 - (w_28597 * 0.09))), Value((num(h4_28587) * 0.74))}), listed({Value(a2_28586), h4_28587}), listed({Value((a2_28586 + (w_28597 * 0.09))), Value((num(h4_28587) * 0.74))})}), (less(({ const Value t50903[] = {Value((u_28591 + 1.0))}; call(r4_28590, undefined, t50903, uint32_t(1)); }), Value(0.4), 0) ? gold2_28595 : body3_28596), Value(fine2_28592)}; invoke(t50901, NM(562), SITE(32033), t50902, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_28588, Value(1.0)) || equal(kind3_28588, Value(3.0)))) {
{
(void)f3175(0.0, 0.34, 0.9, P15_28585, a2_28586, w_28597, h4_28587, body3_28596, fine2_28592);
(void)f3175(0.34, 0.42, 0.74, P15_28585, a2_28586, w_28597, h4_28587, body3_28596, fine2_28592);
(void)f3175(0.42, 0.5, 0.58, P15_28585, a2_28586, w_28597, h4_28587, body3_28596, fine2_28592);
(void)({ const Value t50904 = P15_28585; ({ const Value t50905[] = {listed({listed({Value((a2_28586 - (w_28597 * 0.4))), Value((num(h4_28587) * 0.5))}), listed({Value((a2_28586 - (w_28597 * 0.4))), Value((num(h4_28587) * 0.74)), Value((a2_28586 - (w_28597 * 0.1))), Value((num(h4_28587) * 0.88))}), listed({Value(a2_28586), h4_28587}), listed({Value((a2_28586 + (w_28597 * 0.1))), Value((num(h4_28587) * 0.88))}), listed({Value((a2_28586 + (w_28597 * 0.4))), Value((num(h4_28587) * 0.74)), Value((a2_28586 + (w_28597 * 0.4))), Value((num(h4_28587) * 0.5))})}), (equal(kind3_28588, Value(3.0)) ? gold2_28595 : body3_28596), Value(fine2_28592)}; invoke(t50904, NM(747), SITE(32034), t50905, uint32_t(3)); }); });
for (Walk t50906(listed({Value((-1.0)), Value(1.0)})); t50906.next();) { Value d_28610 = t50906.now();
{
(void)({ const Value t50907 = P15_28585; ({ const Value t50908[] = {listed({listed({Value((a2_28586 + ((num(d_28610) * w_28597) * 0.86))), Value((num(h4_28587) * 0.34))}), listed({Value((a2_28586 + ((num(d_28610) * w_28597) * 0.8))), Value((num(h4_28587) * 0.46))}), listed({Value((a2_28586 + ((num(d_28610) * w_28597) * 0.72))), Value((num(h4_28587) * 0.34))})}), body3_28596, Value(fine2_28592)}; invoke(t50907, NM(562), SITE(32035), t50908, uint32_t(3)); }); });
(void)({ const Value t50909 = P15_28585; ({ const Value t50910[] = {listed({listed({Value((a2_28586 + ((num(d_28610) * w_28597) * 0.62))), Value((num(h4_28587) * 0.42))}), listed({Value((a2_28586 + ((num(d_28610) * w_28597) * 0.56))), Value((num(h4_28587) * 0.54))}), listed({Value((a2_28586 + ((num(d_28610) * w_28597) * 0.5))), Value((num(h4_28587) * 0.42))})}), body3_28596, Value(fine2_28592)}; invoke(t50909, NM(562), SITE(32036), t50910, uint32_t(3)); }); });
}
}
(void)({ const Value t50911 = P15_28585; ({ const Value t50912[] = {listed({listed({Value((a2_28586 - (w_28597 * 0.3))), Value(0.0)}), listed({Value((a2_28586 - (w_28597 * 0.3))), Value((num(h4_28587) * 0.24))}), listed({Value(a2_28586), Value((num(h4_28587) * 0.38))}), listed({Value((a2_28586 + (w_28597 * 0.3))), Value((num(h4_28587) * 0.24))}), listed({Value((a2_28586 + (w_28597 * 0.3))), Value(0.0)})}), body3_28596, Value(fine2_28592)}; invoke(t50911, NM(562), SITE(32037), t50912, uint32_t(3)); }); });
}
} else {
if (equal(kind3_28588, Value(2.0))) {
{
(void)f3175(0.0, 0.4, 0.8, P15_28585, a2_28586, w_28597, h4_28587, body3_28596, fine2_28592);
(void)({ const Value t50913 = P15_28585; ({ const Value t50914[] = {listed({listed({Value((a2_28586 - (w_28597 * 0.92))), Value((num(h4_28587) * 0.4))}), listed({Value((a2_28586 - (w_28597 * 0.3))), Value((num(h4_28587) * 0.62))}), listed({Value((a2_28586 + (w_28597 * 0.3))), Value((num(h4_28587) * 0.62))}), listed({Value((a2_28586 + (w_28597 * 0.92))), Value((num(h4_28587) * 0.4))})}), body3_28596, Value(fine2_28592)}; invoke(t50913, NM(562), SITE(32038), t50914, uint32_t(3)); }); });
(void)f3176(0.6, 1.0, 0.34, body3_28596, P15_28585, a2_28586, w_28597, h4_28587, fine2_28592);
}
} else {
{
(void)f3175(0.0, 0.3, 1.0, P15_28585, a2_28586, w_28597, h4_28587, body3_28596, fine2_28592);
(void)f3175(0.3, 0.44, 0.8, P15_28585, a2_28586, w_28597, h4_28587, body3_28596, fine2_28592);
(void)({ const Value t50915 = P15_28585; ({ const Value t50916[] = {listed({listed({Value((a2_28586 - (w_28597 * 0.66))), Value((num(h4_28587) * 0.44))}), listed({Value((a2_28586 - (w_28597 * 0.6))), Value((num(h4_28587) * 0.78))}), listed({Value((a2_28586 - (w_28597 * 0.3))), Value((num(h4_28587) * 0.7))}), listed({Value((a2_28586 - (w_28597 * 0.1))), Value((num(h4_28587) * 0.9))}), listed({Value((a2_28586 + (w_28597 * 0.3))), Value((num(h4_28587) * 0.74))}), listed({Value((a2_28586 + (w_28597 * 0.5))), Value((num(h4_28587) * 0.8))}), listed({Value((a2_28586 + (w_28597 * 0.66))), Value((num(h4_28587) * 0.44))})}), body3_28596, Value(fine2_28592)}; invoke(t50915, NM(562), SITE(32039), t50916, uint32_t(3)); }); });
if (fine2_28592) {
(void)({ const Value t50917 = P15_28585; ({ const Value t50918[] = {({ const Value t50919[] = {Value(((u_28591 * 7.0) + 3.0)), Value(a2_28586), Value((num(h4_28587) * 0.84)), Value((w_28597 * 0.34)), Value((num(h4_28587) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_3199, undefined, t50919, uint32_t(7)); }), ({ const Value t50920[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_28589, undefined, t50920, uint32_t(1)); }), Value(false)}; invoke(t50917, NM(562), SITE(32040), t50918, uint32_t(3)); }); });
}
}
}
}
}
if (!fine2_28592) {
return undefined;
}
double door5_28601 = (w_28597 * 0.13);
if (!equal(kind3_28588, Value(0.0))) {
{
(void)({ const Value t50921 = P15_28585; ({ const Value t50922[] = {listed({listed({Value((a2_28586 - door5_28601)), Value(0.0)}), listed({Value((a2_28586 - door5_28601)), Value((num(h4_28587) * 0.13))}), listed({Value((a2_28586 - door5_28601)), Value((num(h4_28587) * 0.2)), Value(a2_28586), Value((num(h4_28587) * 0.22))}), listed({Value((a2_28586 + door5_28601)), Value((num(h4_28587) * 0.2)), Value((a2_28586 + door5_28601)), Value((num(h4_28587) * 0.13))}), listed({Value((a2_28586 + door5_28601)), Value(0.0)})}), dk_28599}; invoke(t50921, NM(747), SITE(32041), t50922, uint32_t(2)); }); });
if (!equal(kind3_28588, Value(2.0))) {
for (Walk t50923(listed({Value((-0.58)), Value(0.58)})); t50923.next();) { Value d_28611 = t50923.now();
(void)({ const Value t50924 = P15_28585; ({ const Value t50925[] = {listed({listed({Value(((a2_28586 + (num(d_28611) * w_28597)) - (door5_28601 * 0.6))), Value((num(h4_28587) * 0.06))}), listed({Value(((a2_28586 + (num(d_28611) * w_28597)) - (door5_28601 * 0.6))), Value((num(h4_28587) * 0.14))}), listed({Value((a2_28586 + (num(d_28611) * w_28597))), Value((num(h4_28587) * 0.2)), Value(((a2_28586 + (num(d_28611) * w_28597)) + (door5_28601 * 0.6))), Value((num(h4_28587) * 0.14))}), listed({Value(((a2_28586 + (num(d_28611) * w_28597)) + (door5_28601 * 0.6))), Value((num(h4_28587) * 0.06))})}), dk_28599, Value(false)}; invoke(t50924, NM(747), SITE(32042), t50925, uint32_t(3)); }); });
}
}
}
}
Value l_28602 = Value(array());
{ double e_28612 = 1.0;
for (; ({ double t50927 = e_28612; (t50927 < (((num(h4_28587) * num(get(P15_28585, NM(302), SITE(32043)))) > 90.0) ? 9.0 : 5.0)); }); (e_28612 = (e_28612 + 1.0))) {
{
double y_28613 = ({ double t50929 = ({ double t50928 = (num(h4_28587) * (equal(kind3_28588, Value(0.0)) ? 0.3 : 0.34)); (t50928 * e_28612); }); (t50929 / (((num(h4_28587) * num(get(P15_28585, NM(302), SITE(32044)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t50930 = l_28602; ({ const Value t50931[] = {listed({listed({Value((a2_28586 - (w_28597 * 0.84))), Value(y_28613)}), listed({Value((a2_28586 + (w_28597 * 0.84))), Value(y_28613)})})}; invoke(t50930, NM(2), SITE(32045), t50931, uint32_t(1)); }); });
}
} }
(void)({ const Value t50932 = P15_28585; ({ const Value t50933[] = {l_28602, ({ const Value t50934[] = {K2_28584, Value(0.13)}; call(G.shade7_3267, undefined, t50934, uint32_t(2)); }), Value(0.6)}; invoke(t50932, NM(210), SITE(32046), t50933, uint32_t(3)); }); });
if (less(get(get(K2_28584, NM(207), SITE(32047)), NM(575), SITE(32048)), Value(0.1), 1)) {
(void)({ const Value t50935[] = {({ const Value t50936[] = {K2_28584}; call(G.sunSide_1153, undefined, t50936, uint32_t(1)); }), Value(function(w3177, "", 2, {P15_28585, Value(a2_28586), Value(w_28597), h4_28587, K2_28584}, 2))}; call(G.halves_1154, undefined, t50935, uint32_t(2)); });
}
return undefined;
}
// q2 108278
Value f3277(double n3_29500, Value sd_29482, double b_29484) { Globals& G = *now_; 
return ({ const Value t52918[] = {sd_29482, Value((3300.0 + n3_29500)), Value(b_29484)}; call(G.hash_268, undefined, t52918, uint32_t(3)); });
}
// r4 109616
Value f3281(double n3_29538, Value sd_29523, Box* e_29526, Box* i_29531) { Globals& G = *now_; 
return ({ const Value t52950[] = {sd_29523, add(Value((1630.0 + (n3_29538 * 9.0))), e_29526->v), i_29531->v}; call(G.hash_268, undefined, t52950, uint32_t(3)); });
}
// coastline 109659
Value f3284(Value K2_29567, Value n3_29568, Value z_29569, Value i0_29570, Value N8_29571, Value x02_29572, Value dx_29573, Value SP_29574, Value Y_29575) { Globals& G = *now_; 
const Value t53015 = K2_29567; needObject(t53015); Value c2_29576 = get(t53015, NM(186), SITE(33143)); Value css12_29577 = get(t53015, NM(555), SITE(33144)); Value mixc18_29578 = get(t53015, NM(556), SITE(33145)); Value L5_29579 = get(t53015, NM(207), SITE(33146)); Value f3_29580 = get(t53015, NM(116), SITE(33147)); Value dz_29581 = get(t53015, NM(587), SITE(33148)); Value land2_29582 = get(t53015, NM(104), SITE(33149)); Value world_29583 = get(t53015, NM(500), SITE(33150)); Value PY_29584 = get(t53015, NM(593), SITE(33151)); double m3_29585 = (num(f3_29580) / num(add(z_29569, dz_29581))); double G23_29586 = (less(z_29569, Value(5000.0), 1) ? 90.0 : 62.0); Value col_29587 = ({ const Value t53016 = K2_29567; ({ const Value t53017[] = {z_29569, ({ const Value t53018 = L5_29579; ({ const Value t53019[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t53018, NM(193), SITE(33152), t53019, uint32_t(1)); }); })}; invoke(t53016, NM(372), SITE(33153), t53017, uint32_t(2)); }); }); Value side8_29588 = ({ const Value t53020[] = {col_29587, get(L5_29579, NM(104), SITE(33154)), Value(0.28)}; call(mixc18_29578, undefined, t53020, uint32_t(3)); }); Value one11_29589 = Value(array()); Value two11_29590 = Value(array()); Value lit8_29591 = listed({Value(array()), Value(array()), Value(array())}); double a2_29592 = std::floor(((num(i0_29570) * num(dx_29573)) / G23_29586)); double b_29593 = std::ceil(((num(add(i0_29570, N8_29571)) * num(dx_29573)) / G23_29586));
{ Box* i_29595 = box(Value(a2_29592));
for (bool t53021 = false;; t53021 = true) { if (t53021) { i_29595 = box(i_29595->v); (i_29595->v = Value((num(i_29595->v) + 1.0)));
 } if (!less(i_29595->v, Value(b_29593), 2)) break;
{
double X_29597 = (num(i_29595->v) * G23_29586);
if ((((less(f3285(0.0, world_29583, n3_29568, i_29595), Value(0.72), 1) || (less(({ const Value t53022[] = {K2_29567, Value(X_29597), TX(646)}; call(G.share5_3457, undefined, t53022, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t53023[] = {K2_29567, TX(492)}; call(G.either_3456, undefined, t53023, uint32_t(2)); })))) || less(({ const Value t53024[] = {K2_29567, Value(X_29597), TX(2234)}; call(G.share5_3457, undefined, t53024, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t53025[] = {K2_29567, Value(X_29597), TX(2236)}; call(G.share5_3457, undefined, t53025, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_29598 = ({ Value t53028 = get(element(get(land2_29582, NM(855), SITE(33155)), n3_29568), NM(140), SITE(33156)); element(t53028, ({ const Value t53026 = land2_29582; ({ const Value t53027[] = {n3_29568, f3_29580, Value(Jround((X_29597 / num(dx_29573))))}; invoke(t53026, NM(1498), SITE(33157), t53027, uint32_t(3)); }); })); });
if (less(h0_29598, Value(1.0), 0)) {
continue;
}
double much2_29599 = (0.3 + (0.9 * num(({ const Value t53029[] = {({ const Value t53030[] = {get(world_29583, NM(492), SITE(33158)), Value(1669.0), Value((X_29597 / 2600.0))}; call(G.noise_269, undefined, t53030, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t53029, uint32_t(3)); })))); double w_29600 = ((18.0 + (26.0 * num(f3285(1.0, world_29583, n3_29568, i_29595)))) * m3_29585); double h4_29601 = ((16.0 + ((95.0 * Jpow(num(f3285(2.0, world_29583, n3_29568, i_29595)), 1.6)) * much2_29599)) * m3_29585); Value x_29602 = ({ const Value t53031 = K2_29567; ({ const Value t53032[] = {Value(X_29597), z_29569}; invoke(t53031, NM(592), SITE(33159), t53032, uint32_t(2)); }); }); Value y_29603 = ({ const Value t53033[] = {h0_29598, z_29569}; call(PY_29584, undefined, t53033, uint32_t(2)); });
if ((h4_29601 < 2.0)) {
continue;
}
(void)({ const Value t53034 = (less(f3285(3.0, world_29583, n3_29568, i_29595), Value(0.5), 0) ? one11_29589 : two11_29590); ({ const Value t53035[] = {listed({x_29602, y_29603, Value(w_29600), Value(h4_29601)})}; invoke(t53034, NM(2), SITE(33160), t53035, uint32_t(1)); }); });
if (less(get(L5_29579, NM(65), SITE(33161)), Value(0.02), 1)) {
{ double e_29605 = 0.0;
for (; (e_29605 < Jmin(9.0, ((h4_29601 * w_29600) / 26.0))); (e_29605 = (e_29605 + 1.0))) {
{
Value g_29606 = ({ const Value t53037[] = {i_29595->v, Value(e_29605), n3_29568}; call(G.hash_268, undefined, t53037, uint32_t(3)); }); Value on14_29607 = (less(g_29606, Value(0.55), 0) ? ({ const Value t53038 = L5_29579; ({ const Value t53039[] = {g_29606, ({ const Value t53040[] = {i_29595->v, Value(e_29605), Value(5.0)}; call(G.hash_268, undefined, t53040, uint32_t(3)); })}; invoke(t53038, NM(154), SITE(33162), t53039, uint32_t(2)); }); }) : Value(0.0));
if (less(on14_29607, Value(0.06), 1)) {
(void)({ const Value t53041 = element(lit8_29591, Jmin(2.0, double(i32((num(on14_29607) * 3.0)) | i32(0.0)))); ({ const Value t53042[] = {({ Value t53044 = add(x_29602, Value(1.0)); add(t53044, Value(((w_29600 - 2.0) * num(({ const Value t53043[] = {i_29595->v, Value(e_29605), Value(7.0)}; call(G.hash_268, undefined, t53043, uint32_t(3)); }))))); }), Value(({ double t53046 = ((num(y_29603) - h4_29601) + 1.0); (t53046 + ((h4_29601 - 2.0) * num(({ const Value t53045[] = {i_29595->v, Value(e_29605), Value(8.0)}; call(G.hash_268, undefined, t53045, uint32_t(3)); })))); }))}; invoke(t53041, NM(2), SITE(33163), t53042, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_29594 = ({ Arr* t53047 = array(2); spread(t53047, one11_29589); spread(t53047, two11_29590); Value{t53047}; });
if (!truthy(lengthOf(all6_29594, SITE(33164)))) {
return undefined;
}
for (Walk t53048(listed({listed({one11_29589, col_29587}), listed({two11_29590, ({ const Value t53050[] = {col_29587, get(L5_29579, NM(579), SITE(33165)), Value(0.2)}; call(mixc18_29578, undefined, t53050, uint32_t(3)); })})})); t53048.next();) { const Value t53049 = listOf(t53048.now()); Value l_29608 = element(t53049, 0.0); Value q2_29609 = element(t53049, 1.0);
{
(void)({ const Value t53051 = c2_29576; invoke(t53051, NM(119), SITE(33166), nullptr, uint32_t(0)); });
for (Walk t53052(l_29608); t53052.next();) { const Value t53053 = listOf(t53052.now()); Value x_29610 = element(t53053, 0.0); Value y_29611 = element(t53053, 1.0); Value w_29612 = element(t53053, 2.0); Value h4_29613 = element(t53053, 3.0);
(void)({ const Value t53054 = c2_29576; ({ const Value t53055[] = {x_29610, Value((num(y_29611) - num(h4_29613))), w_29612, add(h4_29613, Value(1.0))}; invoke(t53054, NM(120), SITE(33167), t53055, uint32_t(4)); }); });
}
(void)({ const Value t53057 = ({ const Value t53056[] = {q2_29609}; call(css12_29577, undefined, t53056, uint32_t(1)); }); set(c2_29576, NM(27), t53057, SITE(33168)); t53057; });
(void)({ const Value t53058 = c2_29576; invoke(t53058, NM(204), SITE(33169), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53059 = c2_29576; invoke(t53059, NM(119), SITE(33170), nullptr, uint32_t(0)); });
for (Walk t53060(all6_29594); t53060.next();) { const Value t53061 = listOf(t53060.now()); Value x_29614 = element(t53061, 0.0); Value y_29615 = element(t53061, 1.0); Value w_29616 = element(t53061, 2.0); Value h4_29617 = element(t53061, 3.0);
(void)({ const Value t53062 = c2_29576; ({ const Value t53063[] = {add(x_29614, Value((num(w_29616) * 0.72))), Value((num(y_29615) - num(h4_29617))), Value((num(w_29616) * 0.28)), h4_29617}; invoke(t53062, NM(120), SITE(33171), t53063, uint32_t(4)); }); });
}
(void)({ const Value t53065 = ({ const Value t53064[] = {side8_29588, Value(0.8)}; call(css12_29577, undefined, t53064, uint32_t(2)); }); set(c2_29576, NM(27), t53065, SITE(33172)); t53065; });
(void)({ const Value t53066 = c2_29576; invoke(t53066, NM(204), SITE(33173), nullptr, uint32_t(0)); });
if (less(z_29569, Value(5000.0), 0)) {
{
(void)({ const Value t53067 = c2_29576; invoke(t53067, NM(119), SITE(33174), nullptr, uint32_t(0)); });
for (Walk t53068(all6_29594); t53068.next();) { const Value t53069 = listOf(t53068.now()); Value x_29618 = element(t53069, 0.0); Value y_29619 = element(t53069, 1.0); Value w_29620 = element(t53069, 2.0); Value h4_29621 = element(t53069, 3.0);
{
(void)({ const Value t53070 = c2_29576; ({ const Value t53071[] = {x_29618, y_29619}; invoke(t53070, NM(326), SITE(33175), t53071, uint32_t(2)); }); });
(void)({ const Value t53072 = c2_29576; ({ const Value t53073[] = {x_29618, Value((num(y_29619) - num(h4_29621)))}; invoke(t53072, NM(276), SITE(33176), t53073, uint32_t(2)); }); });
(void)({ const Value t53074 = c2_29576; ({ const Value t53075[] = {add(x_29618, w_29620), Value((num(y_29619) - num(h4_29621)))}; invoke(t53074, NM(276), SITE(33177), t53075, uint32_t(2)); }); });
(void)({ const Value t53076 = c2_29576; ({ const Value t53077[] = {add(x_29618, w_29620), y_29619}; invoke(t53076, NM(276), SITE(33178), t53077, uint32_t(2)); }); });
}
}
(void)({ const double t53078 = 0.7; set(c2_29576, NM(290), Value(t53078), SITE(33179)); t53078; });
(void)({ const Value t53083 = ({ const Value t53079[] = {({ const Value t53080[] = {get(K2_29567, NM(49), SITE(33180)), get(L5_29579, NM(579), SITE(33181)), Value((0.3 + (0.7 * num(({ const Value t53081 = K2_29567; ({ const Value t53082[] = {z_29569}; invoke(t53081, NM(589), SITE(33182), t53082, uint32_t(1)); }); })))))}; call(mixc18_29578, undefined, t53080, uint32_t(3)); }), Value(0.55)}; call(css12_29577, undefined, t53079, uint32_t(2)); }); set(c2_29576, NM(289), t53083, SITE(33183)); t53083; });
(void)({ const Value t53084 = c2_29576; invoke(t53084, NM(291), SITE(33184), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53085 = lit8_29591; ({ const Value t53086[] = {Value(function(w3286, "", 2, {c2_29576, css12_29577, mixc18_29578}, 2))}; invoke(t53085, NM(21), SITE(33185), t53086, uint32_t(1)); }); });
return undefined;
}
// function 115406
Value w3407(const Call& c) { (void)c;   const Value q2_30645 = c.fn->held_()[0]; Box* k_30734 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_30735 = c[0]; 
return Value(({ double t55733 = ({ double t55730 = ({ double t55729 = ({ Value t55728 = ({ Value t55727 = get(q2_30645, NM(1715), SITE(34723)); element(t55727, k_30734->v); }); (num(t55728) - num(get(o_30735, NM(103), SITE(34724)))); }); (t55729 * num(get(o_30735, NM(370), SITE(34725)))); }); (t55730 - (num(get(o_30735, NM(85), SITE(34726))) / 2.0)); }); (t55733 < ({ double t55732 = (14.0 + (num(get(o_30735, NM(296), SITE(34727))) * 2.0)); (t55732 + (({ Value t55731 = get(o_30735, NM(296), SITE(34728)); (num(t55731) * num(get(o_30735, NM(296), SITE(34729)))); }) / 3.0)); })); }));
}
// function 117542
Value w3489(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31254 = c.fn->held_()[0]; const Value Q6_31255 = c.fn->held_()[1]; const Value U2_31269 = c.fn->held_()[2]; const Value st6_31256 = c.fn->held_()[3]; const double C7_31347 = num(c.fn->held_()[4]); const Value r4_31341 = c.fn->held_()[5]; const Value i_31340 = c.fn->held_()[6];   
return ({ Value t56990 = get(st6_31256, NM(34), SITE(35575)); f3418(K2_31254, Q6_31255, U2_31269, t56990, C7_31347, 54.0, r4_31341, i_31340, G.KIOSK_3717); });
}
// t 117871
Value f3541(Value q2_31571, Value K2_31553) { 
return ({ const Value t57636 = K2_31553; ({ const Value t57637[] = {({ const Value t57638 = K2_31553; ({ const Value t57639[] = {({ const Value t57640 = get(K2_31553, NM(207), SITE(35896)); ({ const Value t57641[] = {q2_31571}; invoke(t57640, NM(193), SITE(35897), t57641, uint32_t(1)); }); }), get(get(K2_31553, NM(207), SITE(35898)), NM(104), SITE(35899)), Value(0.1)}; invoke(t57638, NM(556), SITE(35900), t57639, uint32_t(3)); }); })}; invoke(t57636, NM(555), SITE(35901), t57637, uint32_t(1)); }); });
}
// r4 118063
Value f3557(double n3_31688, Value Q6_31672, Value z_31673, Box* i_31679) { Globals& G = *now_; 
return ({ const Value t57884[] = {get(Q6_31672, NM(492), SITE(36034)), Value((7620.0 + n3_31688)), Value(double(i32(num(z_31673)) | i32(0.0))), i_31679->v}; call(G.hash_268, undefined, t57884, uint32_t(4)); });
}
// molten 118241
Value f3571(Value K2_31803, Value Q6_31804, double z_31805) { Globals& G = *now_; 
if (truthy(get(K2_31803, NM(1725), SITE(36242)))) {
{
(void)({ const Value t58219 = K2_31803; ({ const Value t58220[] = {TX(2344), made(SHAPE(561), {Value(z_31805)})}; invoke(t58219, NM(1725), SITE(36243), t58220, uint32_t(2)); }); });
return undefined;
}
}
const Value t58221 = K2_31803; needObject(t58221); Value c2_31806 = get(t58221, NM(186), SITE(36244)); Value time_31807 = get(t58221, NM(502), SITE(36245)); const Value t58223 = listOf(({ const Value t58222[] = {K2_31803, Value(z_31805), Value(9.0)}; call(G.span3_3693, undefined, t58222, uint32_t(3)); })); Value x02_31808 = element(t58223, 0.0); Value x12_31809 = element(t58223, 1.0); double a2_31810 = Jmax(num(x02_31808), num(add(({ const Value t58224 = Q6_31804; ({ const Value t58225[] = {Value(z_31805)}; invoke(t58224, NM(60), SITE(36246), t58225, uint32_t(1)); }); }), Value(6.0)))); double b_31811 = Jmin(num(x12_31809), (num(({ const Value t58226 = Q6_31804; ({ const Value t58227[] = {Value(z_31805)}; invoke(t58226, NM(129), SITE(36247), t58227, uint32_t(1)); }); })) - 6.0));
if ((b_31811 <= a2_31810)) {
return undefined;
}
double m3_31813 = ({ Value t58228 = get(K2_31803, NM(116), SITE(36248)); (num(t58228) / num(add(Value(z_31805), get(K2_31803, NM(587), SITE(36249))))); }); double h4_31814 = Jmax(2.4, (2.2 * m3_31813)); Value g_31815 = ({ const Value t58229 = c2_31806; ({ const Value t58230[] = {Value(0.0), Value((num(f3572(get(K2_31803, NM(103), SITE(36250)), K2_31803, Q6_31804, z_31805)) - (26.0 * m3_31813))), Value(0.0), add(f3572(get(K2_31803, NM(103), SITE(36251)), K2_31803, Q6_31804, z_31805), Value(h4_31814))}; invoke(t58229, NM(301), SITE(36252), t58230, uint32_t(4)); }); });
(void)({ const Value t58231 = g_31815; ({ const Value t58232[] = {Value(0.0), ({ const Value t58233 = K2_31803; ({ const Value t58234[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t58233, NM(555), SITE(36253), t58234, uint32_t(2)); }); })}; invoke(t58231, NM(45), SITE(36254), t58232, uint32_t(2)); }); });
(void)({ const Value t58235 = g_31815; ({ const Value t58236[] = {Value(1.0), ({ const Value t58237 = K2_31803; ({ const Value t58238[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t58237, NM(555), SITE(36255), t58238, uint32_t(2)); }); })}; invoke(t58235, NM(45), SITE(36256), t58236, uint32_t(2)); }); });
(void)({ const Value t58239 = g_31815; set(c2_31806, NM(27), t58239, SITE(36257)); t58239; });
(void)({ const Value t58240 = c2_31806; ({ const Value t58241[] = {({ const Value t58242 = K2_31803; ({ const Value t58243[] = {Value(a2_31810), Value(z_31805)}; invoke(t58242, NM(592), SITE(36258), t58243, uint32_t(2)); }); }), Value((num(f3572(get(K2_31803, NM(103), SITE(36259)), K2_31803, Q6_31804, z_31805)) - (26.0 * m3_31813))), Value(({ Value t58248 = ({ const Value t58244 = K2_31803; ({ const Value t58245[] = {Value(b_31811), Value(z_31805)}; invoke(t58244, NM(592), SITE(36260), t58245, uint32_t(2)); }); }); (num(t58248) - num(({ const Value t58246 = K2_31803; ({ const Value t58247[] = {Value(a2_31810), Value(z_31805)}; invoke(t58246, NM(592), SITE(36261), t58247, uint32_t(2)); }); }))); })), Value(((26.0 * m3_31813) + h4_31814))}; invoke(t58240, NM(46), SITE(36262), t58241, uint32_t(4)); }); });
(void)({ const Value t58249 = c2_31806; invoke(t58249, NM(119), SITE(36263), nullptr, uint32_t(0)); });
(void)({ const Value t58250 = c2_31806; ({ const Value t58251[] = {({ const Value t58252 = K2_31803; ({ const Value t58253[] = {Value(a2_31810), Value(z_31805)}; invoke(t58252, NM(592), SITE(36264), t58253, uint32_t(2)); }); }), f3572(Value(a2_31810), K2_31803, Q6_31804, z_31805)}; invoke(t58250, NM(326), SITE(36265), t58251, uint32_t(2)); }); });
(void)({ const Value t58254 = c2_31806; ({ const Value t58255[] = {({ const Value t58256 = K2_31803; ({ const Value t58257[] = {Value(b_31811), Value(z_31805)}; invoke(t58256, NM(592), SITE(36266), t58257, uint32_t(2)); }); }), f3572(Value(b_31811), K2_31803, Q6_31804, z_31805)}; invoke(t58254, NM(276), SITE(36267), t58255, uint32_t(2)); }); });
(void)({ const Value t58258 = c2_31806; ({ const Value t58259[] = {({ const Value t58260 = K2_31803; ({ const Value t58261[] = {Value(b_31811), Value(z_31805)}; invoke(t58260, NM(592), SITE(36268), t58261, uint32_t(2)); }); }), add(f3572(Value(b_31811), K2_31803, Q6_31804, z_31805), Value(h4_31814))}; invoke(t58258, NM(276), SITE(36269), t58259, uint32_t(2)); }); });
(void)({ const Value t58262 = c2_31806; ({ const Value t58263[] = {({ const Value t58264 = K2_31803; ({ const Value t58265[] = {Value(a2_31810), Value(z_31805)}; invoke(t58264, NM(592), SITE(36270), t58265, uint32_t(2)); }); }), add(f3572(Value(a2_31810), K2_31803, Q6_31804, z_31805), Value(h4_31814))}; invoke(t58262, NM(276), SITE(36271), t58263, uint32_t(2)); }); });
(void)({ const Value t58268 = ({ const Value t58266 = K2_31803; ({ const Value t58267[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t58266, NM(555), SITE(36272), t58267, uint32_t(1)); }); }); set(c2_31806, NM(27), t58268, SITE(36273)); t58268; });
(void)({ const Value t58269 = c2_31806; invoke(t58269, NM(204), SITE(36274), nullptr, uint32_t(0)); });
(void)({ const Value t58272 = ({ const Value t58270 = K2_31803; ({ const Value t58271[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t58270, NM(555), SITE(36275), t58271, uint32_t(2)); }); }); set(c2_31806, NM(27), t58272, SITE(36276)); t58272; });
double off3_31816 = (num(time_31807) * 1.6);
{ double i_31818 = std::floor(((a2_31810 - off3_31816) / 7.0));
for (; (i_31818 < ((b_31811 - off3_31816) / 7.0)); (i_31818 = (i_31818 + 1.0))) {
{
Value r4_31819 = ({ const Value t58274[] = {Value(3.0), Value(i_31818)}; call(G.hash_268, undefined, t58274, uint32_t(2)); });
if (less(r4_31819, Value(0.6), 1)) {
continue;
}
double X_31820 = ((i_31818 * 7.0) + off3_31816);
if (((X_31820 < a2_31810) || ((X_31820 + 4.0) > b_31811))) {
continue;
}
(void)({ const Value t58275 = c2_31806; ({ const Value t58276[] = {({ const Value t58277 = K2_31803; ({ const Value t58278[] = {Value(X_31820), Value(z_31805)}; invoke(t58277, NM(592), SITE(36277), t58278, uint32_t(2)); }); }), ({ Value t58280 = f3572(Value(X_31820), K2_31803, Q6_31804, z_31805); add(t58280, Value((h4_31814 * (0.2 + (0.5 * num(({ const Value t58279[] = {Value(4.0), Value(i_31818)}; call(G.hash_268, undefined, t58279, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r4_31819))) * m3_31813)), Value(Jmax(1.0, (0.4 * m3_31813)))}; invoke(t58275, NM(46), SITE(36278), t58276, uint32_t(4)); }); });
}
} }
return undefined;
}
// squeeze2 118905
double f3647(double az_32281, double k_32282, double view10_32276) { Globals& G = *now_; if (missing(k_32282)) k_32282 = 0.3; 
double d_32283 = (az_32281 - view10_32276);
(void)(d_32283 = ({ double t59199 = d_32283; (t59199 - ({ double t59198 = G.TAU50_3738; (t59198 * Jround(({ double t59197 = d_32283; (t59197 / G.TAU50_3738); }))); })); }));
return (view10_32276 + (d_32283 * k_32282));
}
// function 119018
Value w3653(const Call& c) { (void)c;   const Value c2_32318 = c.fn->held_()[0];  Value p_32367 = c[0]; Value i_32368 = c[1]; 
return ({ const Value t59341 = c2_32318; const Value t59342 = element(t59341, (truthy(i_32368) ? TX(257) : TX(258))); ({ const Value t59343[] = {element(p_32367, 0.0), element(p_32367, 1.0)}; call(t59342, t59341, t59343, uint32_t(2)); }); });
}
// function 119582
Value w3671(const Call& c) { (void)c;   const Value K2_32573 = c.fn->held_()[0]; const Value q2_32577 = c.fn->held_()[1]; const Value S44_32578 = c.fn->held_()[2]; Box* k_32579 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3680(K2_32573, q2_32577, S44_32578, num(k_32579->v));
}
// trail 120926
Value f3731(Value K2_33018, Value o_33019, Value x_33020, Value y_33021, Value m3_33022) { Globals& G = *now_; 
double v_33023 = std::fabs(num(({ const Value t60781 = get(o_33019, NM(296), SITE(37855)); truthy(t60781) ? t60781 : Value(0.0); })));
if (truthy(({ const Value t60783 = ({ const bool t60782 = (v_33023 < 4.0); t60782 ? Value(t60782) : get(o_33019, NM(442), SITE(37856)); }); truthy(t60783) ? t60783 : get(K2_33018, NM(503), SITE(37857)); }))) {
return undefined;
}
Value X_33024 = get(o_33019, NM(103), SITE(37858)); Value roof6_33025 = ({ const Value t60784[] = {get(K2_33018, NM(500), SITE(37859)), X_33024}; call(G.roofOver_3621, undefined, t60784, uint32_t(2)); });
if (truthy(({ const Value t60794 = ({ const Value t60791 = ({ const Value t60787 = roof6_33025; truthy(t60787) ? t60787 : ({ const Value t60785 = G.FLOATS_3804; ({ const Value t60786[] = {get(o_33019, NM(152), SITE(37860))}; invoke(t60785, NM(84), SITE(37861), t60786, uint32_t(1)); }); }); }); truthy(t60791) ? t60791 : get(({ Value t60790 = get(K2_33018, NM(646), SITE(37862)); element(t60790, get(({ const Value t60788 = get(K2_33018, NM(500), SITE(37863)); ({ const Value t60789[] = {X_33024}; invoke(t60788, NM(480), SITE(37864), t60789, uint32_t(1)); }); }), NM(199), SITE(37865))); }), NM(487), SITE(37866)); }); truthy(t60794) ? t60794 : ({ const Value t60792 = get(K2_33018, NM(450), SITE(37867)); ({ const Value t60793[] = {Value(function(w3732, "", 1, {X_33024}, 2))}; invoke(t60792, NM(73), SITE(37868), t60793, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t60795 = K2_33018; needObject(t60795); Value c2_33026 = get(t60795, NM(186), SITE(37869)); Value L5_33027 = get(t60795, NM(207), SITE(37870)); Value css12_33028 = get(t60795, NM(555), SITE(37871)); Value mixc18_33029 = get(t60795, NM(556), SITE(37872)); Value time_33030 = get(t60795, NM(502), SITE(37873)); Value len3_33031 = ({ const Value t60796 = get(o_33019, NM(85), SITE(37874)); truthy(t60796) ? t60796 : Value(4.5); }); Value d_33032 = ({ const Value t60797 = get(o_33019, NM(370), SITE(37875)); truthy(t60797) ? t60797 : Value(1.0); }); double much2_33033 = ({ Value t60800 = ({ const Value t60798[] = {Value((v_33023 / 32.0))}; call(G.clamp4_264, undefined, t60798, uint32_t(1)); }); (num(t60800) * (0.55 + (0.45 * num(({ const Value t60799[] = {get(get(K2_33018, NM(500), SITE(37876)), NM(492), SITE(37877)), Value(3600.0), Value((num(X_33024) / 90.0))}; call(G.noise_269, undefined, t60799, uint32_t(3)); }))))); }); Value col_33034 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_33035 = (Jsign(num(({ const Value t60801 = get(o_33019, NM(296), SITE(37878)); truthy(t60801) ? t60801 : Value(1.0); }))) * num(d_33032)); Value H7_33036 = get(get(K2_33018, NM(500), SITE(37879)), NM(42), SITE(37880)); bool own9_33037 = !!truthy(get(o_33019, NM(484), SITE(37881))); Value l_33038 = ({ const Value t60802[] = {get(K2_33018, NM(500), SITE(37882)), (own9_33037 ? TX(195) : ({ const Value t60803 = get(o_33019, NM(80), SITE(37883)); !t60803.none() ? t60803 : Value(5.0); })), Value((num(X_33024) - ((dir_33035 * num(len3_33031)) * 0.36))), Value((dir_33035 * v_33023)), time_33030, made(SHAPE(601), {Value((own9_33037 ? 90.0 : 36.0)), Value((own9_33037 ? 40.0 : 22.0)), Value(function(w3733, "much", 1, {Value(v_33023), K2_33018}, 2)), Value(function(w3734, "r", 2, {o_33019}, 2))})}; call(G.fly2_7789, undefined, t60802, uint32_t(6)); }); Value y02_33039 = ({ const Value t60804[] = {X_33024}; call(H7_33036, undefined, t60804, uint32_t(1)); });
(void)({ const Value t60805 = c2_33026; invoke(t60805, NM(119), SITE(37884), nullptr, uint32_t(0)); });
for (Walk t60806(l_33038); t60806.next();) { Value g_33044 = t60806.now();
{
const Value t60808 = listOf(({ const Value t60807[] = {g_33044, time_33030}; call(G.place3_3591, undefined, t60807, uint32_t(2)); })); Value gx_33045 = element(t60808, 0.0); Value gh_33046 = element(t60808, 1.0); double e_33047 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_33044, NM(549), SITE(37885))))) * num(m3_33022)));
(void)({ const Value t60809 = c2_33026; ({ const Value t60810[] = {Value((num(add(x_33020, Value(((num(gx_33045) - num(X_33024)) * num(m3_33022))))) - (e_33047 / 2.0))), Value(((num(y_33021) - ((num(add(({ const Value t60811[] = {gx_33045}; call(H7_33036, undefined, t60811, uint32_t(1)); }), gh_33046)) - num(y02_33039)) * num(m3_33022))) - (e_33047 / 2.0))), Value((e_33047 * 1.3)), Value(e_33047)}; invoke(t60809, NM(120), SITE(37886), t60810, uint32_t(4)); }); });
}
}
(void)({ const Value t60816 = ({ const Value t60812[] = {({ const Value t60813[] = {({ const Value t60814 = L5_33027; ({ const Value t60815[] = {col_33034}; invoke(t60814, NM(193), SITE(37887), t60815, uint32_t(1)); }); }), G.WHITE24_3840, Value(0.1)}; call(mixc18_33029, undefined, t60813, uint32_t(3)); }), Value(0.8)}; call(css12_33028, undefined, t60812, uint32_t(2)); }); set(c2_33026, NM(27), t60816, SITE(37888)); t60816; });
(void)({ const Value t60817 = c2_33026; invoke(t60817, NM(204), SITE(37889), nullptr, uint32_t(0)); });
return undefined;
}
Value w3731(const Call& c) { (void)c;  return Value(f3731(c[0], c[1], c[2], c[3], c[4])); }
// baybridge 123207
Value f3833(Value K2_33822, Value X_33823, double D11_33824) { Globals& G = *now_; if (missing(D11_33824)) D11_33824 = 960.0; 
const Value t62415 = K2_33822; needObject(t62415); Value L5_33825 = get(t62415, NM(207), SITE(38890)); Value mixc18_33826 = get(t62415, NM(556), SITE(38891)); Value css12_33827 = get(t62415, NM(555), SITE(38892)); Value tone3_33828 = get(t62415, NM(372), SITE(38893)); double m3_33829 = ({ Value t62416 = get(K2_33822, NM(116), SITE(38894)); (num(t62416) / num(add(Value(D11_33824), get(K2_33822, NM(587), SITE(38895))))); }); Value x_33830 = ({ const Value t62417 = K2_33822; ({ const Value t62418[] = {X_33823, Value(D11_33824)}; invoke(t62417, NM(592), SITE(38896), t62418, uint32_t(2)); }); }); double W9_33831 = 760.0;
if ((less(x_33830, Value((num(get(get(K2_33822, NM(476), SITE(38897)), NM(7), SITE(38898))) - (W9_33831 * m3_33829))), 0) || less(x_33830, add(get(K2_33822, NM(595), SITE(38899)), Value((W9_33831 * m3_33829))), 1))) {
return undefined;
}
Value n3_33832 = ({ const Value t62419[] = {K2_33822}; call(G.eve3_3916, undefined, t62419, uint32_t(1)); }); double dim15_33833 = (0.3 * (1.0 - num(get(L5_33825, NM(576), SITE(38900))))); Value pale2_33834 = ({ const Value t62420[] = {({ const Value t62421[] = {({ const Value t62422[] = {({ const Value t62423[] = {Value(D11_33824), ({ const Value t62424 = L5_33825; ({ const Value t62425[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t62424, NM(193), SITE(38901), t62425, uint32_t(1)); }); })}; call(tone3_33828, undefined, t62423, uint32_t(2)); }), get(L5_33825, NM(104), SITE(38902)), Value(dim15_33833)}; call(mixc18_33826, undefined, t62422, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_33832)))}; call(mixc18_33826, undefined, t62421, uint32_t(3)); })}; call(css12_33827, undefined, t62420, uint32_t(1)); }); Value steel_33835 = ({ const Value t62426[] = {({ const Value t62427[] = {({ const Value t62428[] = {({ const Value t62429[] = {Value(D11_33824), ({ const Value t62430 = L5_33825; ({ const Value t62431[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t62430, NM(193), SITE(38903), t62431, uint32_t(1)); }); })}; call(tone3_33828, undefined, t62429, uint32_t(2)); }), get(L5_33825, NM(104), SITE(38904)), Value(dim15_33833)}; call(mixc18_33826, undefined, t62428, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_33832)))}; call(mixc18_33826, undefined, t62427, uint32_t(3)); })}; call(css12_33827, undefined, t62426, uint32_t(1)); }); Value P15_33836 = ({ const Value t62432[] = {K2_33822, x_33830, ({ const Value t62433 = K2_33822; ({ const Value t62434[] = {Value(0.0), Value(D11_33824)}; invoke(t62433, NM(593), SITE(38905), t62434, uint32_t(2)); }); }), Value(m3_33829), TX(308)}; call(G.pen6_3907, undefined, t62432, uint32_t(5)); }); double T6_33837 = 285.0; Value cab3_33838 = Value(array()); Value han_33839 = Value(array()); Value beads_33840 = Value(array());
{ double a2_33845 = (-399.0);
for (; (a2_33845 <= 399.0); (void)(a2_33845 = (a2_33845 + 14.25))) {
{
(void)({ const Value t62436 = cab3_33838; ({ const Value t62437[] = {listed({Value(a2_33845), f3834(a2_33845, T6_33837)})}; invoke(t62436, NM(2), SITE(38906), t62437, uint32_t(1)); }); });
if ((std::fabs(a2_33845) < 392.0)) {
{
(void)({ const Value t62438 = han_33839; ({ const Value t62439[] = {listed({listed({Value(a2_33845), f3834(a2_33845, T6_33837)}), listed({Value(a2_33845), Value(55.0)})})}; invoke(t62438, NM(2), SITE(38907), t62439, uint32_t(1)); }); });
(void)({ const Value t62440 = beads_33840; ({ const Value t62441[] = {listed({Value(a2_33845), f3834(a2_33845, T6_33837)})}; invoke(t62440, NM(2), SITE(38908), t62441, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t62442 = P15_33836; ({ const Value t62443[] = {listed({listed({Value((-W9_33831)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W9_33831), Value(4.0)}), listed({Value(W9_33831), Value(0.0)}), listed({Value((W9_33831 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W9_33831) + 40.0)), Value(0.0)}), listed({Value((-W9_33831)), Value(0.0)})}), steel_33835, Value(false)}; invoke(t62442, NM(562), SITE(38909), t62443, uint32_t(3)); }); });
(void)({ const Value t62444 = P15_33836; ({ const Value t62445[] = {listed({listed({listed({Value((-W9_33831)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W9_33831), Value(8.0)})})}), pale2_33834, Value(Jmax(1.0, (3.0 * m3_33829)))}; invoke(t62444, NM(210), SITE(38910), t62445, uint32_t(3)); }); });
{ double a2_33846 = ((-W9_33831) + 90.0);
for (; (a2_33846 < W9_33831); (void)(a2_33846 = (a2_33846 + 60.0))) {
if ((std::fabs(a2_33846) > 405.0)) {
(void)({ const Value t62447 = P15_33836; ({ const Value t62448[] = {Value((a2_33846 - 3.0)), Value(0.0), Value(6.0), ({ const Value t62449[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_33846) - 399.0) / (W9_33831 - 399.0)))}; call(G.mix3_265, undefined, t62449, uint32_t(3)); }), steel_33835, Value(false)}; invoke(t62447, NM(476), SITE(38911), t62448, uint32_t(6)); }); });
}
} }
Value tr_33842 = Value(array());
{ double a2_33847 = (-399.0);
for (; (a2_33847 < 399.0); (void)(a2_33847 = (a2_33847 + 14.25))) {
(void)({ const Value t62451 = tr_33842; ({ const Value t62452[] = {listed({listed({Value(a2_33847), Value(44.0)}), listed({Value((a2_33847 + 7.0)), Value(52.0)}), listed({Value((a2_33847 + 14.25)), Value(44.0)})})}; invoke(t62451, NM(2), SITE(38912), t62452, uint32_t(1)); }); });
} }
(void)({ const Value t62453 = P15_33836; ({ const Value t62454[] = {tr_33842, ({ const Value t62455[] = {({ const Value t62456[] = {get(L5_33825, NM(104), SITE(38913)), get(L5_33825, NM(579), SITE(38914)), Value(0.4)}; call(mixc18_33826, undefined, t62456, uint32_t(3)); }), Value(0.5)}; call(css12_33827, undefined, t62455, uint32_t(2)); }), Value(0.5)}; invoke(t62453, NM(210), SITE(38915), t62454, uint32_t(3)); }); });
(void)({ const Value t62457 = P15_33836; ({ const Value t62458[] = {han_33839, pale2_33834, Value(0.45)}; invoke(t62457, NM(210), SITE(38916), t62458, uint32_t(3)); }); });
(void)({ const Value t62459 = P15_33836; ({ const Value t62460[] = {listed({cab3_33838}), pale2_33834, Value(Jmax(1.0, (2.2 * m3_33829)))}; invoke(t62459, NM(210), SITE(38917), t62460, uint32_t(3)); }); });
for (Walk t62461(listed({Value((-1.0)), Value(1.0)})); t62461.next();) { Value d_33848 = t62461.now();
{
(void)({ const Value t62462 = P15_33836; ({ const Value t62463[] = {listed({listed({Value(((num(d_33848) * T6_33837) - 9.0)), Value(0.0)}), listed({Value(((num(d_33848) * T6_33837) - 5.0)), Value(126.0)}), listed({Value(((num(d_33848) * T6_33837) - 1.6)), Value(126.0)}), listed({Value(((num(d_33848) * T6_33837) - 3.6)), Value(0.0)})}), pale2_33834, Value(false)}; invoke(t62462, NM(562), SITE(38918), t62463, uint32_t(3)); }); });
(void)({ const Value t62464 = P15_33836; ({ const Value t62465[] = {listed({listed({Value(((num(d_33848) * T6_33837) + 9.0)), Value(0.0)}), listed({Value(((num(d_33848) * T6_33837) + 5.0)), Value(126.0)}), listed({Value(((num(d_33848) * T6_33837) + 1.6)), Value(126.0)}), listed({Value(((num(d_33848) * T6_33837) + 3.6)), Value(0.0)})}), pale2_33834, Value(false)}; invoke(t62464, NM(562), SITE(38919), t62465, uint32_t(3)); }); });
for (Walk t62466(listed({Value(62.0), Value(96.0), Value(118.0)})); t62466.next();) { Value h4_33849 = t62466.now();
(void)({ const Value t62467 = P15_33836; ({ const Value t62468[] = {Value(((num(d_33848) * T6_33837) - 6.0)), h4_33849, Value(12.0), Value(4.0), pale2_33834, Value(false)}; invoke(t62467, NM(476), SITE(38920), t62468, uint32_t(6)); }); });
}
(void)({ const Value t62469 = P15_33836; ({ const Value t62470[] = {Value(((num(d_33848) * T6_33837) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_33835, Value(false)}; invoke(t62469, NM(476), SITE(38921), t62470, uint32_t(6)); }); });
}
}
if (less(n3_33832, Value(0.03), 1)) {
{
Value d_33850 = ({ const Value t62471[] = {K2_33822}; call(G.dayOf2_3904, undefined, t62471, uint32_t(1)); }); Value q2_33851 = ((less(d_33850, Value(80.0), 1) && less(d_33850, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_33852 = ({ Value t62473 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t62473, Jmod(std::floor((num(({ const Value t62472[] = {K2_33822}; call(G.hourOf_3905, undefined, t62472, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t62474[] = {K2_33822, P15_33836, ({ const Value t62475 = beads_33840; ({ const Value t62476[] = {Value(function(w3835, "", 2, {}, 2))}; invoke(t62475, NM(70), SITE(38922), t62476, uint32_t(1)); }); }), ((less(d_33850, Value(334.0), 1) || less(d_33850, Value(6.0), 0)) ? q22_33852 : q2_33851), n3_33832, Value(1.1)}; call(G.lampRow_3246, undefined, t62474, uint32_t(6)); });
const Value t62477 = K2_33822; needObject(t62477); Value c2_33853 = get(t62477, NM(186), SITE(38923));
(void)({ const Value t62479 = ({ const Value t62478[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_33832)))}; call(css12_33827, undefined, t62478, uint32_t(2)); }); set(c2_33853, NM(27), t62479, SITE(38924)); t62479; });
{ double e_33856 = 0.0;
for (; (e_33856 < 26.0); (e_33856 = (e_33856 + 1.0))) {
{
double u_33857 = (Jmod((Jmod(({ double t62484 = ({ double t62482 = ({ Value t62481 = get(K2_33822, NM(502), SITE(38925)); (num(t62481) * (truthy(double(i32(e_33856) & i32(1.0))) ? 17.0 : (-15.0))); }); (t62482 + (e_33856 * 61.0)); }); (t62484 + (9.0 * num(({ const Value t62483[] = {Value(4.0), Value(e_33856)}; call(G.hash_268, undefined, t62483, uint32_t(2)); })))); }), (2.0 * W9_33831)) + (2.0 * W9_33831)), (2.0 * W9_33831)) - W9_33831);
(void)({ const Value t62488 = ({ const Value t62485[] = {(truthy(double(i32(e_33856) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t62487 = (0.85 * num(n3_33832)); (t62487 * num(({ const Value t62486[] = {Value(((W9_33831 - std::fabs(u_33857)) / 80.0))}; call(G.clamp4_264, undefined, t62486, uint32_t(1)); }))); }))}; call(css12_33827, undefined, t62485, uint32_t(2)); }); set(c2_33853, NM(27), t62488, SITE(38926)); t62488; });
(void)({ const Value t62489 = c2_33853; ({ const Value t62490[] = {({ const Value t62491 = P15_33836; ({ const Value t62492[] = {Value(u_33857)}; invoke(t62491, NM(477), SITE(38927), t62492, uint32_t(1)); }); }), Value((num(({ const Value t62493 = P15_33836; ({ const Value t62494[] = {({ const Value t62495[] = {Value(54.0), Value(10.0), ({ const Value t62496[] = {Value(std::fabs(u_33857)), Value(399.0), Value(W9_33831)}; call(G.ease_267, undefined, t62496, uint32_t(3)); })}; call(G.mix3_265, undefined, t62495, uint32_t(3)); })}; invoke(t62493, NM(560), SITE(38928), t62494, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t62489, NM(46), SITE(38929), t62490, uint32_t(4)); }); });
}
} }
for (Walk t62497(listed({Value((-1.0)), Value(1.0)})); t62497.next();) { Value e_33858 = t62497.now();
{
(void)({ const Value t62498[] = {K2_33822, ({ const Value t62499 = P15_33836; ({ const Value t62500[] = {Value((num(e_33858) * T6_33837))}; invoke(t62499, NM(477), SITE(38930), t62500, uint32_t(1)); }); }), ({ const Value t62501 = P15_33836; ({ const Value t62502[] = {Value(90.0)}; invoke(t62501, NM(560), SITE(38931), t62502, uint32_t(1)); }); }), Value((60.0 * m3_33829)), G.WHITE25_3896, Value((0.3 * num(n3_33832)))}; call(G.glow3_3187, undefined, t62498, uint32_t(6)); });
(void)({ const Value t62503[] = {K2_33822, ({ const Value t62504 = P15_33836; ({ const Value t62505[] = {Value((num(e_33858) * T6_33837))}; invoke(t62504, NM(477), SITE(38932), t62505, uint32_t(1)); }); }), ({ const Value t62506 = K2_33822; ({ const Value t62507[] = {Value(0.0), Value(D11_33824)}; invoke(t62506, NM(593), SITE(38933), t62507, uint32_t(2)); }); }), Value((12.0 * m3_33829)), Value(26.0), G.WHITE25_3896, Value((0.3 * num(n3_33832)))}; call(G.mirror8_3991, undefined, t62503, uint32_t(7)); });
}
}
}
}
return undefined;
}
// pagodas 124667
Value f3974(Value K2_34782, Value i_34783, Value T6_34784) { Globals& G = *now_; 
Value P15_34785 = ({ const Value t65084[] = {K2_34782, T6_34784}; call(G.at10_4024, undefined, t65084, uint32_t(2)); }); Value s2_34786 = get(i_34783, NM(492), SITE(40074)); double n3_34787 = (truthy(Jmod(num(s2_34786), 3.0)) ? 5.0 : 3.0); double H7_34788 = ((n3_34787 == 5.0) ? (34.0 + (14.0 * num(({ const Value t65085 = T6_34784; ({ const Value t65086[] = {Value(1.0)}; invoke(t65085, NM(61), SITE(40075), t65086, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t65087[] = {K2_34782, P15_34785, listed({listed({Value((-14.0)), Value(10.0), TX(2477)}), listed({Value(15.0), Value(12.0), TX(1820)}), listed({Value((-20.0)), Value(14.0), TX(2445)}), listed({Value(21.0), Value(9.0), TX(2439)})}), s2_34786}; call(G.trees_4029, undefined, t65087, uint32_t(4)); });
(void)f3938(K2_34782, P15_34785, 0.0, H7_34788, n3_34787, made(SHAPE(640), {Value(less(({ const Value t65088 = T6_34784; ({ const Value t65089[] = {Value(2.0)}; invoke(t65088, NM(61), SITE(40076), t65089, uint32_t(1)); }); }), Value(0.5), 0)), s2_34786}));
if ((less(({ const Value t65090[] = {K2_34782}; call(G.eve3_3916, undefined, t65090, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t65091 = T6_34784; ({ const Value t65092[] = {Value(3.0)}; invoke(t65091, NM(61), SITE(40077), t65092, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t65093[] = {K2_34782, P15_34785, Value(((-H7_34788) * 0.16)), Value(0.0), Value((H7_34788 * 0.32)), Value((H7_34788 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_3921, undefined, t65093, uint32_t(8)); });
}
}
return undefined;
}
Value w3974(const Call& c) { (void)c;  return Value(f3974(c[0], c[1], c[2])); }
// farm 125062
Value f4005(Value K2_35079, Value P15_35080, double x_35081, Value s2_35082, Value o_35083) { Globals& G = *now_; if (missing(o_35083)) o_35083 = Value(object()); 
Value f3_35084 = ({ const Value t66026[] = {K2_35079}; call(G.near6_3183, undefined, t66026, uint32_t(1)); }); Value tile2_35086 = ({ const Value t66027[] = {({ Value t66029 = G.TILE5_4012; element(t66029, ({ const Value t66028[] = {s2_35082, Value(3.0)}; call(G.mod2_3970, undefined, t66028, uint32_t(2)); })); })}; call(f3_35084, undefined, t66027, uint32_t(1)); }); Value wood5_35087 = ({ const Value t66030[] = {({ Value t66032 = G.WOOD5_4013; element(t66032, ({ const Value t66031[] = {add(s2_35082, Value(1.0)), Value(3.0)}; call(G.mod2_3970, undefined, t66031, uint32_t(2)); })); })}; call(f3_35084, undefined, t66030, uint32_t(1)); }); double w_35088 = 15.0;
(void)({ const Value t66033 = P15_35080; ({ const Value t66034[] = {Value((x_35081 - (w_35088 / 2.0))), Value(0.0), Value(w_35088), Value(3.4), ({ const Value t66035[] = {G.PLASTER4_4014}; call(f3_35084, undefined, t66035, uint32_t(1)); })}; invoke(t66033, NM(476), SITE(40541), t66034, uint32_t(5)); }); });
(void)({ const Value t66036[] = {K2_35079, P15_35080, Value((x_35081 - (w_35088 * 0.44))), Value(0.7), Value((w_35088 * 0.42)), Value(1.9), Value(6.0), s2_35082, wood5_35087}; call(G.shoji_4016, undefined, t66036, uint32_t(9)); });
(void)({ const Value t66037[] = {K2_35079, P15_35080, Value((x_35081 + (w_35088 * 0.04))), Value(0.7), Value((w_35088 * 0.26)), Value(1.9), Value(4.0), add(s2_35082, Value(1.0)), wood5_35087}; call(G.shoji_4016, undefined, t66037, uint32_t(9)); });
(void)({ const Value t66038 = P15_35080; ({ const Value t66039[] = {Value((x_35081 + (w_35088 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood5_35087}; invoke(t66038, NM(476), SITE(40542), t66039, uint32_t(5)); }); });
(void)({ const Value t66040 = P15_35080; ({ const Value t66041[] = {Value((x_35081 - (w_35088 / 2.0))), Value(0.0), Value(w_35088), Value(0.6), wood5_35087, Value(false)}; invoke(t66040, NM(476), SITE(40543), t66041, uint32_t(6)); }); });
(void)({ const Value t66042[] = {K2_35079, P15_35080, Value(x_35081), Value(w_35088), Value(3.3), Value(2.2), tile2_35086, made(SHAPE(648), {Value(1.3), TX(607), Value(false)})}; call(G.roof4_3925, undefined, t66042, uint32_t(8)); });
(void)({ const Value t66043 = P15_35080; ({ const Value t66044[] = {Value((x_35081 - (w_35088 * 0.27))), Value(4.9), Value((w_35088 * 0.54)), Value(1.7), ({ const Value t66045[] = {G.PLASTER4_4014}; call(f3_35084, undefined, t66045, uint32_t(1)); })}; invoke(t66043, NM(476), SITE(40544), t66044, uint32_t(5)); }); });
(void)({ const Value t66046[] = {K2_35079, P15_35080, Value((x_35081 - (w_35088 * 0.22))), Value(5.2), Value((w_35088 * 0.44)), Value(1.1), Value(6.0), add(s2_35082, Value(2.0)), wood5_35087}; call(G.shoji_4016, undefined, t66046, uint32_t(9)); });
(void)({ const Value t66047[] = {K2_35079, P15_35080, Value(x_35081), Value((w_35088 * 0.54)), Value(6.5), Value(2.4), tile2_35086, made(SHAPE(623), {Value(1.0)})}; call(G.roof4_3925, undefined, t66047, uint32_t(8)); });
(void)({ const Value t66048[] = {K2_35079, P15_35080, Value((x_35081 + (w_35088 * 0.72))), Value(6.0), add(s2_35082, Value(1.0))}; call(G.storehouse_4023, undefined, t66048, uint32_t(5)); });
(void)({ const Value t66049 = P15_35080; ({ const Value t66050[] = {Value(((x_35081 - w_35088) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t66051[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_35084, undefined, t66051, uint32_t(1)); })}; invoke(t66049, NM(476), SITE(40545), t66050, uint32_t(5)); }); });
(void)({ const Value t66052 = P15_35080; ({ const Value t66053[] = {Value(((x_35081 - w_35088) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t66054[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_35084, undefined, t66054, uint32_t(1)); })}; invoke(t66052, NM(476), SITE(40546), t66053, uint32_t(5)); }); });
(void)({ const Value t66055 = P15_35080; ({ const Value t66056[] = {listed({listed({Value(((x_35081 - w_35088) - 3.6)), Value(3.1)}), listed({Value(((x_35081 - w_35088) - 3.0)), Value(4.2)}), listed({Value(((x_35081 - w_35088) + 5.0)), Value(4.4)}), listed({Value(((x_35081 - w_35088) + 5.6)), Value(3.1)})}), ({ const Value t66057[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_35084, undefined, t66057, uint32_t(1)); })}; invoke(t66055, NM(562), SITE(40547), t66056, uint32_t(2)); }); });
(void)({ const Value t66058[] = {K2_35079, P15_35080, Value((x_35081 - (w_35088 * 0.56))), Value(4.4), TX(2538), ({ const Value t66059[] = {s2_35082, Value(6.0)}; call(G.mod2_3970, undefined, t66059, uint32_t(2)); })}; call(G.grow2_3957, undefined, t66058, uint32_t(6)); });
(void)({ const Value t66060[] = {K2_35079, P15_35080, Value((x_35081 + (w_35088 * 1.24))), Value(5.4), TX(2439), ({ const Value t66061[] = {add(s2_35082, Value(2.0)), Value(6.0)}; call(G.mod2_3970, undefined, t66061, uint32_t(2)); })}; call(G.grow2_3957, undefined, t66060, uint32_t(6)); });
if (truthy(({ const Value t66066 = ({ const bool t66065 = !equal(get(o_35083, NM(1780), SITE(40548)), Value(false)); !t66065 ? Value(t66065) : ({ const Value t66062 = G.WHEN_3909; ({ const Value t66063[] = {({ const Value t66064[] = {K2_35079}; call(G.dayOf2_3904, undefined, t66064, uint32_t(1)); })}; invoke(t66062, NM(1780), SITE(40549), t66063, uint32_t(1)); }); }); }); !truthy(t66066) ? t66066 : Value(less(f4006(5.0, s2_35082), Value(0.55), 0)); }))) {
(void)f4007(K2_35079, P15_35080, (x_35081 - (w_35088 * 0.8)), 11.0, s2_35082);
}
return undefined;
}
// farms 129480
Value f4079(Value sc_35702, Value L5_35703, Value out10_35704, double S03_35705, Value len3_35706, Value free4_35707) { Globals& G = *now_; 
Value w_35708 = get(sc_35702, NM(4), SITE(41191)); Value F6_35709 = ({ Value t67158 = G.FORM3_4187; element(t67158, get(get(w_35708, NM(104), SITE(41192)), NM(80), SITE(41193))); }); Value sd_35710 = get(w_35708, NM(492), SITE(41194));
if (truthy(({ const bool t67159 = !truthy(F6_35709); t67159 ? Value(t67159) : get(w_35708, NM(482), SITE(41195)); }))) {
return undefined;
}
Value snow2_35713 = (less(get(sc_35702, NM(613), SITE(41196)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t67160(listed({Value((-1.0)), Value(1.0)})); t67160.next();) { Value side8_35718 = t67160.now();
{ double n3_35719 = 5.0;
for (; (n3_35719 <= 7.0); (n3_35719 = (n3_35719 + 1.0))) {
{
Value z_35720 = ({ Value t67162 = G.Z4_4172; element(t67162, n3_35719); }); Value G23_35721 = ({ const Value t67163[] = {z_35720, Value(1.0)}; call(G.HOME4_4186, undefined, t67163, uint32_t(2)); });
{ double i_35722 = std::ceil((S03_35705 / num(G23_35721)));
for (; ({ double t67165 = (i_35722 * num(G23_35721)); less(Value(t67165), add(Value(S03_35705), len3_35706), 0); }); (i_35722 = (i_35722 + 1.0))) {
{
double X_35723 = (i_35722 * num(G23_35721)); double k_35724 = ({ double t67166 = i_35722; (t67166 + (less(side8_35718, Value(0.0), 1) ? G.OTHER2_4173 : 0.0)); }); Value r4_35725 = ({ const Value t67167[] = {sd_35710, Value((760.0 + n3_35719)), Value(k_35724)}; call(G.hash_268, undefined, t67167, uint32_t(3)); }); double p_35726 = (num(({ const Value t67168 = w_35708; ({ const Value t67169[] = {Value(X_35723), Value(function(w4082, "", 1, {}, 2))}; invoke(t67168, NM(267), SITE(41197), t67169, uint32_t(2)); }); })) * 0.8);
if (((((less(r4_35725, Value(0.85), 1) || less(r4_35725, Value(p_35726), 1)) || ({ Value t67170 = f833(w_35708, Value(X_35723), side8_35718); less(t67170, Value((num(z_35720) - 20.0)), 0); })) || !truthy(({ const Value t67171[] = {Value(X_35723), Value(30.0)}; call(free4_35707, undefined, t67171, uint32_t(2)); }))) || !truthy(({ const Value t67172 = get(sc_35702, NM(104), SITE(41198)); ({ const Value t67173[] = {Value(X_35723), z_35720, side8_35718}; invoke(t67172, NM(1540), SITE(41199), t67173, uint32_t(3)); }); })))) {
continue;
}
Value q0_35727 = ({ const Value t67174 = sc_35702; ({ const Value t67175[] = {Value(X_35723), out10_35704}; invoke(t67174, NM(178), SITE(41200), t67175, uint32_t(2)); }); }); double o_35728 = (num(side8_35718) * (less(side8_35718, Value(0.0), 0) ? (num(z_35720) - 30.0) : (num(add(get(q0_35727, NM(1788), SITE(41201)), z_35720)) - 47.5))); Value q2_35729 = ({ const Value t67176[] = {q0_35727, Value(o_35728)}; call(G.square_4161, undefined, t67176, uint32_t(2)); });
if ((less(side8_35718, Value(0.0), 0) && !equal(({ const Value t67177 = sc_35702; ({ const Value t67178[] = {Value(X_35723), z_35720, ({ const Value t67179 = sc_35702; ({ const Value t67180[] = {q2_35729, side8_35718, Value(std::fabs(o_35728)), Value(X_35723)}; invoke(t67179, NM(1268), SITE(41202), t67180, uint32_t(4)); }); })}; invoke(t67177, NM(1597), SITE(41203), t67178, uint32_t(3)); }); }), null))) {
continue;
}
const Value t67181 = listOf(F6_35709); Value walls2_35731 = element(t67181, 0.0); Value roofs_35732 = element(t67181, 1.0); Value H7_35733 = element(t67181, 2.0); Value R6_35734 = element(t67181, 3.0); Value w0_35735 = element(t67181, 4.0); Value w1_35736 = element(t67181, 5.0); Value eaves_35737 = element(t67181, 6.0); Value wood5_35738 = element(t67181, 7.0); bool big4_35739 = less(r4_35725, Value((p_35726 * 0.5)), 0);
Value v_35740 = ({ const Value t67182[] = {q2_35729, Value(o_35728)}; call(G.bow2_4163, undefined, t67182, uint32_t(2)); });
Box* y02_35742 = box(Value(0.0));
{
double lo_35756 = 1000000000.0; double hi_35757 = (-1000000000.0);
for (Walk t67183(listed({Value((-8.0)), add(w0_35735, Value(6.0)), Value(((2.0 * num(w0_35735)) + 12.0))})); t67183.next();) { Value a2_35758 = t67183.now();
for (Walk t67184(listed({Value((-10.0)), Value(4.0), Value(20.0)})); t67184.next();) { Value b_35759 = t67184.now();
{
Value g_35760 = f4084(a2_35758, b_35759, sc_35702, out10_35704, q2_35729, v_35740, side8_35718, X_35723);
(void)(lo_35756 = Jmin(lo_35756, num(g_35760)));
(void)(hi_35757 = Jmax(hi_35757, num(g_35760)));
}
}
}
if (({ double t67186 = ({ double t67185 = hi_35757; (t67185 - lo_35756); }); (t67186 > (equal(get(get(w_35708, NM(104), SITE(41204)), NM(80), SITE(41205)), TX(56)) ? 13.0 : 7.5)); })) {
continue;
}
}

Value W9_35746 = add(w0_35735, Value((num(w1_35736) * num(f4083(0.0, sd_35710, k_35724))))); Value u_35747 = f4083(1.0, sd_35710, k_35724); Value wall6_35748 = f4080(walls2_35731, u_35747); Value roof6_35749 = f4080(roofs_35732, f4083(2.0, sd_35710, k_35724)); double deep4_35750 = (truthy(eaves_35737) ? 8.0 : 11.0);
(void)f4087(Value(0.0), W9_35746, 0.0, deep4_35750, H7_35733, R6_35734, wall6_35748, roof6_35749, eaves_35737, snow2_35713, y02_35742, out10_35704, L5_35703, wood5_35738, sc_35702, q2_35729, v_35740, side8_35718, X_35723);
Value lamp8_35751 = f4085(Value((num(W9_35746) * 0.3)), (-0.3), Value(1.7), q2_35729, v_35740, side8_35718, y02_35742, out10_35704);
if ((big4_35739 && !equal(get(get(w_35708, NM(104), SITE(41206)), NM(80), SITE(41207)), TX(493)))) {
(void)({ Value t67188 = add(W9_35746, Value(3.0)); Value t67189 = ({ Value t67187 = add(W9_35746, Value(3.0)); add(t67187, Value((num(W9_35746) * 1.1))); }); double t67190 = (num(H7_35733) * 0.8); f4087(t67188, t67189, 2.0, 11.0, Value(t67190), Value(2.2), ((equal(get(get(w_35708, NM(104), SITE(41208)), NM(80), SITE(41209)), TX(49)) && less(u_35747, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f4081(wall6_35748, 0.86)), roof6_35749, Value(1.0), snow2_35713, y02_35742, out10_35704, L5_35703, wood5_35738, sc_35702, q2_35729, v_35740, side8_35718, X_35723); });
} else {
if (big4_35739) {
(void)({ Value t67191 = add(W9_35746, Value(3.0)); Value t67192 = add(W9_35746, Value(7.5)); f4087(t67191, t67192, 1.0, 6.0, Value(2.5), Value(2.0), f4081(wall6_35748, 0.96), roof6_35749, eaves_35737, snow2_35713, y02_35742, out10_35704, L5_35703, wood5_35738, sc_35702, q2_35729, v_35740, side8_35718, X_35723); });
}
}
if (less(({ const Value t67193[] = {sd_35710, Value(761.0), Value(k_35724), Value(n3_35719)}; call(G.hash_268, undefined, t67193, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t67194 = get(out10_35704, NM(197), SITE(41210)); ({ const Value t67195[] = {made(SHAPE(660), {lamp8_35751, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t67194, NM(2), SITE(41211), t67195, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// function 130264
Value w4225(const Call& c) { (void)c;   const Value L5_36533 = c.fn->held_()[0]; const Value w_36550 = c.fn->held_()[1];  Value v_36574 = c[0]; Value n3_36575 = c[1]; 
return ({ const Value t68578 = L5_36533; ({ const Value t68579[] = {element(v_36574, 0.0), element(v_36574, 1.0), Value(0.0), element(element(w_36550, n3_36575), 0.0), element(element(w_36550, n3_36575), 1.0)}; invoke(t68578, NM(716), SITE(42289), t68579, uint32_t(5)); }); });
}
// dress7 130330
Value f4229(Value sc_36619, Value out10_36620, Value S03_36621, Value S110_36622, Value all6_36623, Value bri_36624) { Globals& G = *now_; 
Value w_36625 = get(sc_36619, NM(4), SITE(42321)); Value st6_36626 = get(sc_36619, NM(268), SITE(42322)); Value sd_36627 = get(w_36625, NM(492), SITE(42323)); const Value t68647 = listOf(({ const Value t68646 = ({ Value t68645 = G.ON_4241; element(t68645, get(get(w_36625, NM(104), SITE(42324)), NM(80), SITE(42325))); }); truthy(t68646) ? t68646 : get(G.ON_4241, NM(799), SITE(42326)); })); Value green5_36628 = element(t68647, 0.0); Value land2_36629 = get(sc_36619, NM(104), SITE(42327)); Value g_36630 = ({ const Value t68648 = st6_36626; ({ const Value t68649[] = {Value(9.0), add(S03_36621, Value(50.0))}; invoke(t68648, NM(1807), SITE(42328), t68649, uint32_t(2)); }); }); Value look7_36631 = ({ Value t68651 = (less(get(sc_36619, NM(613), SITE(42329)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t68651, ({ const Value t68650 = get(st6_36626, NM(1464), SITE(42330)); truthy(t68650) ? t68650 : TX(2); })); }); double thin4_36632 = (equal(get(get(w_36625, NM(104), SITE(42333)), NM(80), SITE(42334)), TX(48)) ? 0.8 : (equal(get(get(w_36625, NM(104), SITE(42331)), NM(80), SITE(42332)), TX(493)) ? 0.5 : 1.0)); bool sand__36633 = (equal(get(get(w_36625, NM(104), SITE(42335)), NM(80), SITE(42336)), TX(48)) && !truthy(get(sc_36619, NM(606), SITE(42337)))); double near14_36634 = (((equal(get(get(w_36625, NM(104), SITE(42338)), NM(80), SITE(42339)), TX(509)) || equal(get(get(w_36625, NM(104), SITE(42340)), NM(80), SITE(42341)), TX(560))) || sand__36633) ? 0.72 : 1.0);
for (Walk t68652(bri_36624); t68652.next();) { Value b_36635 = t68652.now();
{
const Value t68656 = listOf(({ const Value t68653 = w_36625; ({ const Value t68654[] = {Value((num(({ Value t68655 = get(b_36635, NM(103), SITE(42342)); add(t68655, get(b_36635, NM(101), SITE(42343))); })) / 2.0))}; invoke(t68653, NM(684), SITE(42344), t68654, uint32_t(1)); }); })); Value wa_36636 = element(t68656, 0.0); Value wb_36637 = element(t68656, 1.0); Value wt_36638 = element(t68656, 2.0); Value wash__36639 = (less(wt_36638, Value(0.5), 0) ? wa_36636 : wb_36637); bool hill__36640 = (equal(get(get(w_36625, NM(104), SITE(42345)), NM(80), SITE(42346)), TX(509)) && !!truthy(get(element(get(land2_36629, NM(646), SITE(42347)), wash__36639), NM(1676), SITE(42348))));
if (truthy(({ const Value t68659 = ({ const Value t68658 = ({ const Value t68657 = get(b_36635, NM(137), SITE(42349)); truthy(t68657) ? t68657 : Value(less(get(b_36635, NM(718), SITE(42350)), Value(7.0), 0)); }); truthy(t68658) ? t68658 : Value(less(S110_36622, Value((num(get(b_36635, NM(103), SITE(42351))) - 150.0)), 0)); }); truthy(t68659) ? t68659 : Value(less(S03_36621, add(get(b_36635, NM(101), SITE(42352)), Value(150.0)), 1)); }))) {
continue;
}
{ Box* j_36641 = box(Value(0.0)); double d_36642 = 5.0;
for (bool t68661 = false;; t68661 = true) { if (t68661) { j_36641 = box(j_36641->v); (j_36641->v = Value((num(j_36641->v) + 1.0)));
(void)(d_36642 = ({ double t68660 = d_36642; (t68660 + ((5.0 + (d_36642 * 0.05)) * near14_36634)); }));
 } if (!(d_36642 < 330.0)) break;
for (Walk t68662(listed({Value((-1.0)), Value(1.0)})); t68662.next();) { Value side8_36643 = t68662.now();
{
double G23_36644 = ((5.0 + (d_36642 * 0.045)) * near14_36634);
{ Box* i_36645 = box(Value(std::ceil((num(S03_36621) / G23_36644))));
for (bool t68663 = false;; t68663 = true) { if (t68663) { i_36645 = box(i_36645->v); (i_36645->v = Value((num(i_36645->v) + 1.0)));
 } if (!less(Value((num(i_36645->v) * G23_36644)), S110_36622, 0)) break;
{
if (less(({ const Value t68664 = get(out10_36620, NM(1808), SITE(42353)); truthy(t68664) ? t68664 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r4_36646 = Value(function(w4230, "r4", 1, {sd_36627, Value(reinterpret_cast<uint64_t>(i_36645), 0), Value(reinterpret_cast<uint64_t>(j_36641), 0), side8_36643}, 2)); double X_36647 = ({ double t68666 = (num(S110_36622) - 0.01); Jmin(t68666, (num(({ Value t68665 = i_36645->v; add(t68665, Value((0.9 * num(f4230(Value(0.0), sd_36627, i_36645, j_36641, side8_36643))))); })) * G23_36644)); }); double D11_36648 = ({ double t68667 = d_36642; (t68667 * (1.0 + (0.1 * (num(f4230(Value(1.0), sd_36627, i_36645, j_36641, side8_36643)) - 0.5)))); }); double z_36649 = ((less(side8_36643, Value(0.0), 0) ? 36.0 : 49.0) + D11_36648); Value own__36650 = ({ const Value t68668 = land2_36629; ({ const Value t68669[] = {Value(X_36647), Value(z_36649), side8_36643}; invoke(t68668, NM(599), SITE(42354), t68669, uint32_t(3)); }); });
if ((less(own__36650, Value(1.5), 0) && (((near14_36634 == 1.0) || (D11_36648 > 45.0)) || ({ double t68671 = std::fabs((X_36647 - (num(({ Value t68670 = get(b_36635, NM(103), SITE(42355)); add(t68670, get(b_36635, NM(101), SITE(42356))); })) / 2.0))); (t68671 > ((num(get(b_36635, NM(85), SITE(42357))) / 2.0) + 40.0)); })))) {
continue;
}
Value p_36651 = ({ const Value t68672 = sc_36619; ({ const Value t68673[] = {Value(X_36647), out10_36620}; invoke(t68672, NM(178), SITE(42358), t68673, uint32_t(2)); }); }); Value edge8_36652 = (less(side8_36643, Value(0.0), 0) ? get(p_36651, NM(1070), SITE(42359)) : get(p_36651, NM(1788), SITE(42360))); Value o_36653 = add(edge8_36652, Value(D11_36648));
if (((((X_36647 > (num(get(b_36635, NM(103), SITE(42361))) - 2.0)) && less(Value(X_36647), add(get(b_36635, NM(101), SITE(42362)), Value(2.0)), 0)) && (D11_36648 < 4.0)) || ((D11_36648 < 13.0) && ({ Value t68674 = f4230(Value(8.0), sd_36627, i_36645, j_36641, side8_36643); less(t68674, Value(((equal(get(get(w_36625, NM(104), SITE(42363)), NM(80), SITE(42364)), TX(509)) || equal(get(get(w_36625, NM(104), SITE(42365)), NM(80), SITE(42366)), TX(560))) ? 0.4 : 0.75)), 0); })))) {
continue;
}
Value h4_36654 = ({ const Value t68675 = sc_36619; ({ const Value t68676[] = {p_36651, side8_36643, o_36653, Value(X_36647)}; invoke(t68675, NM(1268), SITE(42367), t68676, uint32_t(4)); }); }); Value v_36655 = ((near14_36634 == 1.0) ? own__36650 : Value(Jmax(num(own__36650), ((D11_36648 < 45.0) ? ((num(get(p_36651, NM(542), SITE(42368))) - num(h4_36654)) - 1.0) : 0.0))));
if ((less(v_36655, Value(1.5), 0) || !equal(({ const Value t68677 = sc_36619; ({ const Value t68678[] = {Value(X_36647), ({ const Value t68679 = sc_36619; ({ const Value t68680[] = {p_36651, Value((num(side8_36643) * num(o_36653)))}; invoke(t68679, NM(1809), SITE(42369), t68680, uint32_t(2)); }); }), h4_36654}; invoke(t68677, NM(1597), SITE(42370), t68678, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_36656 = (num(({ const Value t68681 = sc_36619; ({ const Value t68682[] = {({ const Value t68683 = sc_36619; ({ const Value t68684[] = {Value((X_36647 + 3.0)), out10_36620}; invoke(t68683, NM(178), SITE(42371), t68684, uint32_t(2)); }); }), side8_36643, o_36653, Value((X_36647 + 3.0))}; invoke(t68681, NM(1268), SITE(42372), t68682, uint32_t(4)); }); })) - num(h4_36654)); double hd_36657 = (num(({ const Value t68685 = sc_36619; ({ const Value t68686[] = {p_36651, side8_36643, add(o_36653, Value(3.0)), Value(X_36647)}; invoke(t68685, NM(1268), SITE(42373), t68686, uint32_t(4)); }); })) - num(h4_36654)); double steep3_36658 = (Jhypot(hx7_36656, hd_36657) / 3.0); double deep__36659 = ({ double t68688 = (num(get(b_36635, NM(718), SITE(42374))) - num(v_36655)); Jmax(t68688, (num(h4_36654) - ({ Value t68687 = get(p_36651, NM(542), SITE(42375)); (num(t68687) - num(get(b_36635, NM(718), SITE(42376)))); }))); }); Value foot8_36660 = ({ const Value t68689[] = {v_36655, Value((num(get(b_36635, NM(718), SITE(42377))) * 0.5)), Value((num(get(b_36635, NM(718), SITE(42378))) * 0.9))}; call(G.ease_267, undefined, t68689, uint32_t(3)); }); Value fan2_36661 = (((steep3_36658 > 0.45) && (steep3_36658 < 0.95)) ? ({ const Value t68690 = sc_36619; ({ const Value t68691[] = {Value(X_36647), Value(z_36649), side8_36643, v_36655}; invoke(t68690, NM(191), SITE(42379), t68691, uint32_t(4)); }); }) : Value(0.0)); bool wall6_36662 = (steep3_36658 > 0.75); bool hollow_36663 = ((wall6_36662 && (steep3_36658 < 1.7)) && ({ Value t68701 = add(h4_36654, Value(1.2)); less(t68701, Value((0.5 * num(({ Value t68700 = ({ const Value t68692 = sc_36619; ({ const Value t68693[] = {({ const Value t68694 = sc_36619; ({ const Value t68695[] = {Value((X_36647 + 7.0)), out10_36620}; invoke(t68694, NM(178), SITE(42380), t68695, uint32_t(2)); }); }), side8_36643, o_36653, Value((X_36647 + 7.0))}; invoke(t68692, NM(1268), SITE(42381), t68693, uint32_t(4)); }); }); add(t68700, ({ const Value t68696 = sc_36619; ({ const Value t68697[] = {({ const Value t68698 = sc_36619; ({ const Value t68699[] = {Value((X_36647 - 7.0)), out10_36620}; invoke(t68698, NM(178), SITE(42382), t68699, uint32_t(2)); }); }), side8_36643, o_36653, Value((X_36647 - 7.0))}; invoke(t68696, NM(1268), SITE(42383), t68697, uint32_t(4)); }); })); })))), 0); })); bool humid_36664 = (equal(get(get(w_36625, NM(104), SITE(42384)), NM(80), SITE(42385)), TX(509)) || equal(get(get(w_36625, NM(104), SITE(42386)), NM(80), SITE(42387)), TX(560))); Value at__36665 = (humid_36664 ? f4105(land2_36629, b_36635, z_36649, side8_36643) : ({ double t68705 = (num(({ Value t68702 = get(b_36635, NM(103), SITE(42388)); add(t68702, get(b_36635, NM(101), SITE(42389))); })) / 2.0); add(Value(t68705), ({ const Value t68703 = land2_36629; ({ const Value t68704[] = {b_36635, Value(z_36649), side8_36643}; invoke(t68703, NM(245), SITE(42390), t68704, uint32_t(3)); }); })); })); double brook_36666 = (equal(at__36665, null) ? 99.0 : std::fabs((X_36647 - num(at__36665))));
if ((brook_36666 < 9.0)) {
continue;
}
double patch6_36667 = (0.55 + (0.75 * num(({ const Value t68706[] = {sd_36627, Value(1660.0), Value((X_36647 / 21.0)), Value((z_36649 / 17.0))}; call(G.noise2_270, undefined, t68706, uint32_t(4)); })))); double wood5_36668 = ((equal(get(get(w_36625, NM(104), SITE(42391)), NM(80), SITE(42392)), TX(56)) || equal(get(get(w_36625, NM(104), SITE(42393)), NM(80), SITE(42394)), TX(49))) ? ({ double t68709 = (1.0 - num(({ const Value t68707[] = {Value(steep3_36658), Value(0.85), Value(1.1)}; call(G.ease_267, undefined, t68707, uint32_t(3)); }))); (t68709 * num(({ const Value t68708[] = {v_36655, Value(5.0), Value(16.0)}; call(G.ease_267, undefined, t68708, uint32_t(3)); }))); }) : 0.0); double roof6_36669 = ((humid_36664 && (d_36642 < 300.0)) ? ({ double t68717 = ({ double t68715 = ({ double t68713 = ({ Value t68712 = ({ const Value t68710[] = {v_36655, Value(2.0), Value(7.0)}; call(G.ease_267, undefined, t68710, uint32_t(3)); }); (num(t68712) * num(({ const Value t68711[] = {Value(steep3_36658), Value(0.16), Value(0.36)}; call(G.ease_267, undefined, t68711, uint32_t(3)); }))); }); Jmax(t68713, ((D11_36648 < 185.0) ? f4055(sc_36619, Value(X_36647), Value(z_36649), Value(D11_36648), Value(steep3_36658)) : 0.0)); }); (t68715 * (1.0 - num(({ const Value t68714[] = {Value(steep3_36658), Value(2.5), Value(3.2)}; call(G.ease_267, undefined, t68714, uint32_t(3)); })))); }); (t68717 * num(({ const Value t68716[] = {Value(deep__36659), Value(2.5), Value(5.5)}; call(G.ease_267, undefined, t68716, uint32_t(3)); }))); }) : 0.0); double pStone_36670 = ({ double t68727 = (({ double t68723 = ((roof6_36669 > 0.3) ? (0.12 * (1.0 - num(({ const Value t68718[] = {Value(deep__36659), Value(5.0), Value(9.0)}; call(G.ease_267, undefined, t68718, uint32_t(3)); })))) : 1.0); (t68723 * ({ double t68722 = (0.05 + ({ double t68720 = (0.4 * num(foot8_36660)); (t68720 * num(({ const Value t68719[] = {Value(steep3_36658), Value(0.12), Value(0.5)}; call(G.ease_267, undefined, t68719, uint32_t(3)); }))); })); (t68722 + ({ double t68721 = (1.1 * num(fan2_36661)); (t68721 * (0.4 + (0.6 * num(foot8_36660)))); })); })); }) * patch6_36667); (t68727 + ((equal(get(get(w_36625, NM(104), SITE(42397)), NM(80), SITE(42398)), TX(56)) && (steep3_36658 < 0.4)) ? ({ double t68726 = (0.55 * num(({ const Value t68724[] = {v_36655, Value((num(get(b_36635, NM(718), SITE(42395))) * 0.7)), Value((num(get(b_36635, NM(718), SITE(42396))) * 0.92))}; call(G.ease_267, undefined, t68724, uint32_t(3)); }))); (t68726 * (1.0 - num(({ const Value t68725[] = {Value(brook_36666), Value(14.0), Value(34.0)}; call(G.ease_267, undefined, t68725, uint32_t(3)); })))); }) : 0.0)); }); double pGreen_36671 = (!truthy(green5_36628) ? 0.0 : ((roof6_36669 > 0.3) ? (((0.94 * roof6_36669) * num((hill__36640 ? ({ const Value t68728[] = {Value(0.66), Value(0.2), ({ const Value t68729[] = {Value(steep3_36658), Value(0.65), Value(1.25)}; call(G.ease_267, undefined, t68729, uint32_t(3)); })}; call(G.mix3_265, undefined, t68728, uint32_t(3)); }) : Value(1.0)))) - pStone_36670) : (wall6_36662 ? ((hollow_36663 || (humid_36664 && (steep3_36658 < 1.25))) ? ((humid_36664 ? 0.7 : 0.4) * thin4_36632) : 0.0) : ({ double t68735 = ((thin4_36632 * (0.85 + (0.5 * wood5_36668))) * (1.25 - num(({ const Value t68730[] = {Value((steep3_36658 * 0.42))}; call(G.clamp4_264, undefined, t68730, uint32_t(1)); })))); (t68735 * num(({ const Value t68731[] = {({ Value t68734 = ({ const Value t68732[] = {sd_36627, Value(1661.0), Value((X_36647 / 26.0)), Value((z_36649 / 22.0))}; call(G.noise2_270, undefined, t68732, uint32_t(4)); }); add(t68734, Value((0.5 * num(({ const Value t68733[] = {sd_36627, Value(1662.0), Value((X_36647 / 9.0)), Value((z_36649 / 8.0))}; call(G.noise2_270, undefined, t68733, uint32_t(4)); }))))); }), Value((-0.15)), Value(0.75)}; call(G.ease_267, undefined, t68731, uint32_t(3)); }))); })))); Value q2_36672 = f4230(Value(2.0), sd_36627, i_36645, j_36641, side8_36643);
Value name_36673 = undefined; Value high4_36674 = undefined;
if (sand__36633) {
{
bool edge__36702 = ((less(v_36655, Value((num(get(b_36635, NM(718), SITE(42399))) * 0.72)), 1) && (steep3_36658 < 0.45)) && ({ double t68741 = ({ Value t68740 = ({ const Value t68736 = land2_36629; ({ const Value t68737[] = {Value((X_36647 - 8.0)), Value(z_36649), side8_36643}; invoke(t68736, NM(599), SITE(42400), t68737, uint32_t(3)); }); }); Jmin(num(t68740), num(({ const Value t68738 = land2_36629; ({ const Value t68739[] = {Value((X_36647 + 8.0)), Value(z_36649), side8_36643}; invoke(t68738, NM(599), SITE(42401), t68739, uint32_t(3)); }); }))); }); (t68741 < (num(own__36650) - 1.6)); })); bool slope__36703 = (((steep3_36658 >= 0.3) && (steep3_36658 < 1.0)) && less(v_36655, Value(1.5), 1));
if (((D11_36648 > 6.0) && (edge__36702 ? less(q2_36672, Value((0.92 * num(({ const Value t68742[] = {Value(patch6_36667), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t68742, uint32_t(3)); })))), 0) : (slope__36703 && less(q2_36672, Value(0.72), 0))))) {
{
Value m__36704 = ({ const Value t68743 = element(G.WASH2_4242, wash__36639); truthy(t68743) ? t68743 : get(G.WASH2_4242, NM(1810), SITE(42402)); });
(void)(name_36673 = ({ const Value t68744[] = {(edge__36702 ? element(m__36704, 0.0) : element(m__36704, 1.0)), f4230(Value(4.0), sd_36627, i_36645, j_36641, side8_36643)}; call(G.pickOf4_4243, undefined, t68744, uint32_t(2)); }));
(void)(high4_36674 = (edge__36702 ? Value((2.1 + (2.0 * num(f4230(Value(5.0), sd_36627, i_36645, j_36641, side8_36643))))) : add(Value(1.1), f4230(Value(5.0), sd_36627, i_36645, j_36641, side8_36643))));
}
} else {
if (!less(q2_36672, Value((1.0 - (pStone_36670 * ((steep3_36658 < 0.15) ? 0.15 : 0.55)))), 1)) {
continue;
}
}
}
}
if (((sand__36633 && !truthy(name_36673)) || (!sand__36633 && less(q2_36672, Value(pStone_36670), 0)))) {
{
if (((D11_36648 < 170.0) && (steep3_36658 < 0.95))) {
{ Box* m3_36705 = box(Value(0.0)); double M7_36706 = (less(f4230(Value(9.0), sd_36627, i_36645, j_36641, side8_36643), Value(0.4), 0) ? (2.0 + double(i32((num(f4230(Value(31.0), sd_36627, i_36645, j_36641, side8_36643)) * 2.0)) | i32(0.0))) : 1.0);
for (bool t68745 = false;; t68745 = true) { if (t68745) { m3_36705 = box(m3_36705->v); (m3_36705->v = Value((num(m3_36705->v) + 1.0)));
 } if (!less(m3_36705->v, Value(M7_36706), 0)) break;
(void)({ double t68748 = ({ double t68747 = ({ double t68746 = (sand__36633 ? (0.5 + (1.3 * Jpow(num(f4230(Value(3.0), sd_36627, i_36645, j_36641, side8_36643)), 3.0))) : (0.6 + (2.6 * Jpow(num(f4230(Value(3.0), sd_36627, i_36645, j_36641, side8_36643)), 4.0)))); (t68746 * (1.0 + ((0.5 * num(fan2_36661)) * num(foot8_36660)))); }); (t68747 * (truthy(m3_36705->v) ? 0.55 : 1.0)); }); Value t68749 = (truthy(m3_36705->v) ? Value(function(w4231, "", 1, {r4_36646, Value(reinterpret_cast<uint64_t>(m3_36705), 0), sd_36627, Value(reinterpret_cast<uint64_t>(i_36645), 0), Value(reinterpret_cast<uint64_t>(j_36641), 0), side8_36643}, 2)) : r4_36646); f4218(sc_36619, out10_36620, p_36651, side8_36643, o_36653, X_36647, z_36649, h4_36654, Value((hx7_36656 / 3.0)), Value((hd_36657 / 3.0)), t68748, null, t68749, num(m3_36705->v)); });
} }
}
continue;
}
}
if ((!sand__36633 && less(q2_36672, Value((pStone_36670 + pGreen_36671)), 3))) {
continue;
}
Value o__36675 = (sand__36633 ? made(SHAPE(667), {name_36673, high4_36674}) : ((roof6_36669 > 0.3) ? (less(f4230(Value(4.0), sd_36627, i_36645, j_36641, side8_36643), Value(0.93), 0) ? made(SHAPE(667), {({ const Value t68750[] = {({ const Value t68751[] = {sc_36619, Value(X_36647), Value(z_36649), f4230(Value(12.0), sd_36627, i_36645, j_36641, side8_36643), ({ Value t68752 = G.CROWNS_4244; element(t68752, (hill__36640 ? TX(1289) : get(get(w_36625, NM(104), SITE(42403)), NM(80), SITE(42404)))); })}; call(G.kindAt2_4253, undefined, t68751, uint32_t(5)); }), ({ const Value t68753[] = {Value(D11_36648), Value((num(get(p_36651, NM(542), SITE(42405))) - num(h4_36654)))}; call(G.stood_4251, undefined, t68753, uint32_t(2)); }), ({ Value t68754 = G.LOW8_4247; element(t68754, (hill__36640 ? TX(1289) : get(get(w_36625, NM(104), SITE(42406)), NM(80), SITE(42407)))); }), Value(D11_36648), Value((num(get(p_36651, NM(542), SITE(42408))) - num(h4_36654)))}; call(G.young_4252, undefined, t68750, uint32_t(5)); }), Value(0.0)}) : null) : (truthy(({ const bool t68757 = ((steep3_36658 < 1.7) && less(f4230(Value(4.0), sd_36627, i_36645, j_36641, side8_36643), Value(((0.34 + (0.3 * wood5_36668)) * thin4_36632)), 0)); !t68757 ? Value(t68757) : g_36630; })) ? ({ const Value t68755[] = {({ double t68756 = (num(i_36645->v) * 17.0); add(Value(t68756), j_36641->v); })}; call(g_36630, undefined, t68755, uint32_t(1)); }) : null)));
double sunk_36676 = 0.0;
if ((humid_36664 && !truthy(({ const Value t68759 = ({ const Value t68758 = o__36675; !truthy(t68758) ? t68758 : get(o__36675, NM(91), SITE(42409)); }); !truthy(t68759) ? t68759 : Value((D11_36648 > ((roof6_36669 > 0.3) ? 9.0 : 13.0))); })))) {
{
if ((((steep3_36658 > 1.6) || (deep__36659 < 3.0)) || ((D11_36648 < 9.0) && less(h4_36654, Value((num(get(p_36651, NM(542), SITE(42410))) - 1.5)), 1)))) {
continue;
}
(void)(name_36673 = ({ Value t68760 = G.LOW8_4247; element(t68760, (hill__36640 ? TX(1289) : get(get(w_36625, NM(104), SITE(42411)), NM(80), SITE(42412)))); }));
(void)(sunk_36676 = 0.16);
(void)(high4_36674 = Value(((2.0 + (1.7 * num(f4230(Value(5.0), sd_36627, i_36645, j_36641, side8_36643)))) * ((D11_36648 < 9.0) ? 0.7 : 1.0))));
}
} else {
if (truthy(({ const Value t68762 = ({ const Value t68761 = o__36675; !truthy(t68761) ? t68761 : get(o__36675, NM(91), SITE(42413)); }); !truthy(t68762) ? t68762 : Value((D11_36648 > (sand__36633 ? 6.0 : ((roof6_36669 > 0.3) ? 9.0 : 13.0)))); }))) {
{
(void)(name_36673 = get(o__36675, NM(91), SITE(42414)));
(void)(high4_36674 = (sand__36633 ? high4_36674 : ((roof6_36669 > 0.3) ? ({ const Value t68763[] = {name_36673, f4230(Value(5.0), sd_36627, i_36645, j_36641, side8_36643), Value(steep3_36658), ({ const Value t68764[] = {Value(D11_36648), Value((num(get(p_36651, NM(542), SITE(42415))) - num(h4_36654)))}; call(G.stood_4251, undefined, t68764, uint32_t(2)); })}; call(G.grown4_4249, undefined, t68763, uint32_t(4)); }) : Value(({ Value t68765 = get(o__36675, NM(227), SITE(42416)); (num(t68765) * ((0.45 + (0.1 * wood5_36668)) + (0.35 * num(f4230(Value(5.0), sd_36627, i_36645, j_36641, side8_36643))))); })))));
}
} else {
{
if ((D11_36648 < 190.0)) {
{ Box* m3_36708 = box(Value(0.0)); double M7_36709 = (1.0 + double(i32((num(f4230(Value(9.0), sd_36627, i_36645, j_36641, side8_36643)) * 3.4)) | i32(0.0)));
for (bool t68766 = false;; t68766 = true) { if (t68766) { m3_36708 = box(m3_36708->v); (m3_36708->v = Value((num(m3_36708->v) + 1.0)));
 } if (!less(m3_36708->v, Value(M7_36709), 0)) break;
(void)({ double t68769 = ({ double t68768 = (num(((D11_36648 < 25.0) ? add(Value(0.7), f4230(Value(3.0), sd_36627, i_36645, j_36641, side8_36643)) : Value((1.0 + ({ double t68767 = (2.0 * num(f4230(Value(3.0), sd_36627, i_36645, j_36641, side8_36643))); (t68767 * num(f4230(Value(3.0), sd_36627, i_36645, j_36641, side8_36643))); }))))) * ((thin4_36632 < 1.0) ? 0.5 : 1.0)); (t68768 * (truthy(m3_36708->v) ? (0.5 + (0.4 * num(f4230(add(Value(32.0), m3_36708->v), sd_36627, i_36645, j_36641, side8_36643)))) : 1.0)); }); Value t68770 = (truthy(m3_36708->v) ? Value(function(w4232, "", 1, {r4_36646, Value(reinterpret_cast<uint64_t>(m3_36708), 0), sd_36627, Value(reinterpret_cast<uint64_t>(i_36645), 0), Value(reinterpret_cast<uint64_t>(j_36641), 0), side8_36643}, 2)) : r4_36646); f4218(sc_36619, out10_36620, p_36651, side8_36643, o_36653, X_36647, z_36649, h4_36654, Value((hx7_36656 / 3.0)), Value((hd_36657 / 3.0)), t68769, green5_36628, t68770, num(m3_36708->v)); });
} }
}
continue;
}
}
}
if (((roof6_36669 > 0.3) && less(({ const Value t68771[] = {Value(D11_36648), Value((num(get(p_36651, NM(542), SITE(42417))) - num(h4_36654)))}; call(G.stood_4251, undefined, t68771, uint32_t(2)); }), Value(30.0), 0))) {
{ Box* m3_36711 = box(Value(1.0));
for (bool t68772 = false;; t68772 = true) { if (t68772) { m3_36711 = box(m3_36711->v); (m3_36711->v = Value((num(m3_36711->v) + 1.0)));
 } if (!less(m3_36711->v, Value(3.0), 0)) break;
{
Value X2_36712 = ({ const Value t68773[] = {Value((X_36647 + (((num(f4230(add(Value(20.0), m3_36711->v), sd_36627, i_36645, j_36641, side8_36643)) - 0.5) * 1.7) * G23_36644))), S03_36621, Value((num(S110_36622) - 0.01))}; call(G.clamp4_264, undefined, t68773, uint32_t(3)); }); Value o2_36713 = add(o_36653, Value((((num(f4230(add(Value(24.0), m3_36711->v), sd_36627, i_36645, j_36641, side8_36643)) - 0.5) * 1.5) * G23_36644)));
if ((less(o2_36713, add(edge8_36652, Value(3.5)), 0) || ((less(X2_36712, Value((num(get(b_36635, NM(103), SITE(42418))) - 1.5)), 1) && less(X2_36712, add(get(b_36635, NM(101), SITE(42419)), Value(1.5)), 0)) && less(o2_36713, add(edge8_36652, Value(6.0)), 0)))) {
continue;
}
Value p2_36714 = ({ const Value t68774 = sc_36619; ({ const Value t68775[] = {X2_36712, out10_36620}; invoke(t68774, NM(178), SITE(42420), t68775, uint32_t(2)); }); }); Value h22_36715 = ({ const Value t68776 = sc_36619; ({ const Value t68777[] = {p2_36714, side8_36643, o2_36713, X2_36712}; invoke(t68776, NM(1811), SITE(42421), t68777, uint32_t(4)); }); });
if (((!equal(h22_36715, null) && equal(({ const Value t68778 = sc_36619; ({ const Value t68779[] = {X2_36712, ({ const Value t68780 = sc_36619; ({ const Value t68781[] = {p2_36714, Value((num(side8_36643) * num(o2_36713)))}; invoke(t68780, NM(1809), SITE(42422), t68781, uint32_t(2)); }); }), h22_36715}; invoke(t68778, NM(1597), SITE(42423), t68779, uint32_t(3)); }); }), null)) && (std::fabs((num(h22_36715) - num(h4_36654))) < 9.0))) {
(void)({ Value t68785 = name_36673; double t68786 = ({ Value t68782 = high4_36674; (num(t68782) * (0.75 + (0.5 * num(f4230(add(Value(28.0), m3_36711->v), sd_36627, i_36645, j_36641, side8_36643))))); }); Value t68787 = ({ const Value t68783[] = {name_36673, Value(D11_36648)}; call(G.below3_4250, undefined, t68783, uint32_t(2)); }); Value t68788 = Value(function(w4233, "", 1, {r4_36646, Value(reinterpret_cast<uint64_t>(m3_36711), 0), sd_36627, Value(reinterpret_cast<uint64_t>(i_36645), 0), Value(reinterpret_cast<uint64_t>(j_36641), 0), side8_36643}, 2)); f4245(out10_36620, all6_36623, st6_36626, p2_36714, side8_36643, o2_36713, X2_36712, h22_36715, hx7_36656, hd_36657, t68785, Value(t68786), t68787, t68788, num(({ Value t68784 = i_36645->v; add(t68784, m3_36711->v); })), look7_36631, undefined, undefined, undefined); });
}
}
} }
}
Value c2_36677 = ({ const Value t68789 = st6_36626; ({ const Value t68790[] = {name_36673, Value(std::floor((num(f4230(Value(6.0), sd_36627, i_36645, j_36641, side8_36643)) * 4.0))), Value(double(i32(num(i_36645->v)) & i32(1.0))), look7_36631}; invoke(t68789, NM(574), SITE(42424), t68790, uint32_t(4)); }); });
Value hb_36678 = ({ const Value t68791 = sc_36619; ({ const Value t68792[] = {p_36651, side8_36643, o_36653, Value(X_36647)}; invoke(t68791, NM(1811), SITE(42425), t68792, uint32_t(4)); }); });
if ((!truthy(c2_36677) || equal(hb_36678, null))) {
continue;
}
double half6_36679 = ({ double t68793 = (num(high4_36674) * 0.5); (t68793 / num(get(c2_36677, NM(111), SITE(42426)))); }); Value lb_36680 = ({ const Value t68794[] = {p_36651, Value((num(side8_36643) * num(o_36653)))}; call(G.lay3_4159, undefined, t68794, uint32_t(2)); }); Value x_36681 = ({ Value t68795 = get(p_36651, NM(7), SITE(42427)); add(t68795, element(lb_36680, 0.0)); }); double y02_36682 = ({ double t68803 = (({ double t68797 = (num(hb_36678) - num(get(out10_36620, NM(8), SITE(42428)))); (t68797 - ({ double t68796 = (num(high4_36674) * 0.06); (t68796 / num(get(c2_36677, NM(111), SITE(42429)))); })); }) - 0.15); (t68803 - (truthy(({ const double t68802 = sunk_36676; truthy(t68802) ? Value(t68802) : Value((roof6_36669 > 0.3)); })) ? ({ Value t68801 = ({ const double t68800 = sunk_36676; truthy(t68800) ? Value(t68800) : ({ const Value t68798[] = {name_36673, ({ const Value t68799[] = {Value(D11_36648), Value((num(get(p_36651, NM(542), SITE(42430))) - num(h4_36654)))}; call(G.stood_4251, undefined, t68799, uint32_t(2)); })}; call(G.below3_4250, undefined, t68798, uint32_t(2)); }); }); (num(t68801) * num(high4_36674)); }) : ((Jmin(0.45, (steep3_36658 * 0.3)) * half6_36679) + (sand__36633 ? 0.2 : 0.0)))); }); double y12_36683 = (y02_36682 + ({ Value t68804 = high4_36674; (num(t68804) / num(get(c2_36677, NM(111), SITE(42431)))); })); Value zq_36684 = ({ Value t68805 = get(p_36651, NM(493), SITE(42432)); add(t68805, element(lb_36680, 1.0)); }); bool f3_36685 = less(f4230(Value(7.0), sd_36627, i_36645, j_36641, side8_36643), Value(0.5), 0); Value u0_36686 = add(get(c2_36677, NM(125), SITE(42433)), Value((f3_36685 ? 0.001 : 0.124))); Value u1_36687 = add(get(c2_36677, NM(125), SITE(42434)), Value((f3_36685 ? 0.124 : 0.001))); Value v0_36688 = add(get(c2_36677, NM(296), SITE(42435)), Value(0.124)); Value v1_36689 = add(get(c2_36677, NM(296), SITE(42436)), Value(0.001)); double ec_36690 = ({ double t68808 = ({ Value t68806 = get(p_36651, NM(186), SITE(42437)); (num(t68806) * G.COS_4236); }); (t68808 - ({ double t68807 = (num(side8_36643) * num(get(p_36651, NM(126), SITE(42438)))); (t68807 * G.SIN_4237); })); }); double en_36691 = ({ double t68811 = ({ Value t68809 = get(p_36651, NM(126), SITE(42439)); (num(t68809) * G.COS_4236); }); (t68811 + ({ double t68810 = (num(side8_36643) * num(get(p_36651, NM(186), SITE(42440)))); (t68810 * G.SIN_4237); })); }); double tl_36692 = (truthy(({ const double t68813 = sunk_36676; truthy(t68813) ? Value(t68813) : Value((roof6_36669 > 0.3)); })) ? ({ const double t68812 = Jhypot(hx7_36656, hd_36657); truthy(t68812) ? t68812 : 1.0; }) : 1.0); double kc_36693 = (({ double t68814 = ((num(side8_36643) * num(get(p_36651, NM(186), SITE(42441)))) * hx7_36656); (t68814 - (num(get(p_36651, NM(126), SITE(42442))) * hd_36657)); }) / tl_36692); double kn_36694 = (({ double t68815 = ((num(side8_36643) * num(get(p_36651, NM(126), SITE(42443)))) * hx7_36656); (t68815 + (num(get(p_36651, NM(186), SITE(42444))) * hd_36657)); }) / tl_36692); double ks_36695 = (truthy(({ const double t68816 = sunk_36676; truthy(t68816) ? Value(t68816) : Value((roof6_36669 > 0.3)); })) ? ((((kc_36693 * ec_36690) + (kn_36694 * en_36691)) < 0.0) ? (-0.8) : 0.8) : 0.0); double kl_36696 = Jhypot((ec_36690 + (ks_36695 * kc_36693)), (en_36691 + (ks_36695 * kn_36694))); double tc_36697 = ((ec_36690 + (ks_36695 * kc_36693)) / kl_36696); double tn_36698 = ((en_36691 + (ks_36695 * kn_36694)) / kl_36696); Value A3_36699 = listed({Value((num(x_36681) - (tc_36697 * half6_36679))), Value(y02_36682), Value((num(zq_36684) - (tn_36698 * half6_36679)))}); Value B14_36700 = listed({add(x_36681, Value((tc_36697 * half6_36679))), Value(y02_36682), add(zq_36684, Value((tn_36698 * half6_36679)))});
(void)({ const Value t68818 = add(({ const Value t68817 = get(out10_36620, NM(1808), SITE(42445)); truthy(t68817) ? t68817 : Value(0.0); }), Value(1.0)); set(out10_36620, NM(1808), t68818, SITE(42446)); t68818; });
(void)({ const Value t68819 = all6_36623; ({ const Value t68820[] = {listed({Value(X_36647), ({ Arr* t68821 = array(24); spread(t68821, A3_36699); t68821->push(u0_36686); t68821->push(v0_36688); spread(t68821, B14_36700); t68821->push(u1_36687); t68821->push(v0_36688); t68821->push(element(B14_36700, 0.0)); t68821->push(Value(y12_36683)); t68821->push(element(B14_36700, 2.0)); t68821->push(u1_36687); t68821->push(v1_36689); spread(t68821, A3_36699); t68821->push(u0_36686); t68821->push(v0_36688); t68821->push(element(B14_36700, 0.0)); t68821->push(Value(y12_36683)); t68821->push(element(B14_36700, 2.0)); t68821->push(u1_36687); t68821->push(v1_36689); t68821->push(element(A3_36699, 0.0)); t68821->push(Value(y12_36683)); t68821->push(element(A3_36699, 2.0)); t68821->push(u0_36686); t68821->push(v1_36689); Value{t68821}; })})}; invoke(t68819, NM(2), SITE(42447), t68820, uint32_t(1)); }); });
}
} }
}
}
} }
}
}
return undefined;
}
// function 132130
Value w4386(const Call& c) { Globals& G = *now_; (void)c;   const Value r5_37926 = c.fn->held_()[0]; const double t2_37927 = num(c.fn->held_()[1]);  Value z2_37928 = c[0]; Value j2_37929 = c[1]; 
return ({ const Value t70825[] = {z2_37928, element(r5_37926, j2_37929), Value(t2_37927)}; call(G.mix3_265, undefined, t70825, uint32_t(3)); });
}
// x 132643
Value f4439(double t_38402, Value a2_38393, Value b_38394) { 
return ({ Value t71511 = element(a2_38393, 0.0); add(t71511, Value((({ Value t71510 = element(b_38394, 0.0); (num(t71510) - num(element(a2_38393, 0.0))); }) * t_38402))); });
}
// stake 135294
Value f4538(Value S44_39113, Value L5_39114, Value p_39115, Value at19_39116, double o_39117, Value side8_39118, Value kind3_39119, Value out10_39120, Value q2_39121) { Globals& G = *now_; 
if (equal(kind3_39119, TX(761))) {
{
Value e_39128 = (less(side8_39118, Value(0.0), 0) ? get(p_39115, NM(1070), SITE(44438)) : get(p_39115, NM(1788), SITE(44439)));
if (truthy(({ Value t72516; t72516 = ({ const Value t72517 = q2_39121; if (t72517.none()) goto L72515; get(t72517, NM(34), SITE(44440)); }); L72515: t72516; }))) {
(void)({ double t72519 = (o_39117 + ({ double t72518 = (num(side8_39118) * 0.38); (t72518 * (num(get(q2_39121, NM(34), SITE(44441))) - 1.0)); })); Value t72520 = get(q2_39121, NM(34), SITE(44442)); Value t72521 = get(q2_39121, NM(256), SITE(44443)); f4542(S44_39113, L5_39114, p_39115, at19_39116, t72519, side8_39118, out10_39120, t72520, t72521, get(q2_39121, NM(1055), SITE(44444))); });
} else {
(void)f4542(S44_39113, L5_39114, p_39115, at19_39116, (num(side8_39118) * Jmax(num(add(e_39128, Value(0.5))), (std::fabs(o_39117) - 0.35))), side8_39118, out10_39120, undefined, undefined, undefined);
}
return undefined;
}
}
Value K2_39122 = ({ const Value t72522 = element(G.POST_1663, kind3_39119); truthy(t72522) ? t72522 : get(G.POST_1663, NM(1231), SITE(44445)); }); Value w_39123 = get(K2_39122, NM(4), SITE(44446)); Value H7_39124 = get(K2_39122, NM(227), SITE(44447)); Value face7_39125 = (less(side8_39118, Value(0.0), 1) ? get(K2_39122, NM(484), SITE(44448)) : get(K2_39122, NM(57), SITE(44449))); Value f3_39126 = ({ const Value t72523 = S44_39113; ({ const Value t72524[] = {p_39115, Value(0.03)}; invoke(t72523, NM(158), SITE(44450), t72524, uint32_t(2)); }); });
if (truthy(get(K2_39122, NM(255), SITE(44451)))) {
{
bool top3_39131 = ({ Value t72525 = element(get(K2_39122, NM(255), SITE(44452)), 1.0); less(t72525, Value((num(H7_39124) - 0.01)), 3); });
(void)({ const Value t72526 = S44_39113; ({ const Value t72527[] = {L5_39114, p_39115, at19_39116, Value(o_39117), w_39123, (top3_39131 ? element(get(K2_39122, NM(255), SITE(44453)), 0.0) : H7_39124), Value((num(w_39123) * 0.8)), get(K2_39122, NM(6), SITE(44454))}; invoke(t72526, NM(1068), SITE(44455), t72527, uint32_t(8)); }); });
(void)({ double t72528 = (num(w_39123) * 1.12); double t72529 = (num(w_39123) * 0.9); Value t72530 = element(get(K2_39122, NM(255), SITE(44456)), 0.0); Value t72531 = element(get(K2_39122, NM(255), SITE(44457)), 1.0); Value t72532 = get(K2_39122, NM(1232), SITE(44458)); f4536(S44_39113, L5_39114, p_39115, at19_39116, o_39117, t72528, t72529, t72530, t72531, t72532, get(K2_39122, NM(178), SITE(44459))); });
if (top3_39131) {
{
Value a2_39132 = ({ const Value t72533 = S44_39113; ({ const Value t72534[] = {p_39115, Value(0.02)}; invoke(t72533, NM(158), SITE(44460), t72534, uint32_t(2)); }); }); Value b_39133 = ({ const Value t72535 = S44_39113; ({ const Value t72536[] = {p_39115, Value(((-num(w_39123)) * 0.9))}; invoke(t72535, NM(158), SITE(44461), t72536, uint32_t(2)); }); }); double l_39134 = (o_39117 - (num(w_39123) * 0.56)); double r4_39135 = (o_39117 + (num(w_39123) * 0.56));
(void)({ const Value t72537 = L5_39114; ({ const Value t72538[] = {({ const Value t72539[] = {a2_39132, Value(l_39134), add(get(p_39115, NM(542), SITE(44462)), H7_39124)}; call(at19_39116, undefined, t72539, uint32_t(3)); }), ({ const Value t72540[] = {a2_39132, Value(r4_39135), add(get(p_39115, NM(542), SITE(44463)), H7_39124)}; call(at19_39116, undefined, t72540, uint32_t(3)); }), ({ const Value t72541[] = {b_39133, Value(r4_39135), add(get(p_39115, NM(542), SITE(44464)), H7_39124)}; call(at19_39116, undefined, t72541, uint32_t(3)); }), ({ const Value t72542[] = {b_39133, Value(l_39134), add(get(p_39115, NM(542), SITE(44465)), H7_39124)}; call(at19_39116, undefined, t72542, uint32_t(3)); }), ({ const Value t72543[] = {get(K2_39122, NM(178), SITE(44466)), Value(1.06)}; call(G.dim11_4438, undefined, t72543, uint32_t(2)); }), Value(3.0)}; invoke(t72537, NM(1069), SITE(44467), t72538, uint32_t(6)); }); });
}
}
}
} else {
(void)({ const Value t72544 = S44_39113; ({ const Value t72545[] = {L5_39114, p_39115, at19_39116, Value(o_39117), w_39123, H7_39124, Value((num(w_39123) * 0.8)), get(K2_39122, NM(6), SITE(44468))}; invoke(t72544, NM(1068), SITE(44469), t72545, uint32_t(8)); }); });
}
if (truthy(({ const Value t72546 = face7_39125; !truthy(t72546) ? t72546 : get(K2_39122, NM(15), SITE(44470)); }))) {
{
Value R6_39136 = get(K2_39122, NM(15), SITE(44471)); double n3_39137 = 8.0; Value y_39138 = get(K2_39122, NM(287), SITE(44472)); Value q3_39139 = ({ const Value t72547 = global(NM(122), SITE(44473)); ({ const Value t72548[] = {made(SHAPE(6), {Value(n3_39137)}), Value(function(w4540, "", 2, {Value(o_39117), R6_39136, Value(n3_39137), y_39138, at19_39116, f3_39126, p_39115}, 2))}; invoke(t72547, NM(123), SITE(44474), t72548, uint32_t(2)); }); });
{ double i_39142 = 1.0;
for (; ((i_39142 + 2.0) < n3_39137); (void)(i_39142 = (i_39142 + 2.0))) {
(void)({ const Value t72550 = L5_39114; ({ const Value t72551[] = {element(q3_39139, 0.0), element(q3_39139, i_39142), element(q3_39139, (i_39142 + 1.0)), element(q3_39139, (i_39142 + 2.0)), face7_39125, Value(3.0)}; invoke(t72550, NM(1069), SITE(44475), t72551, uint32_t(6)); }); });
} }
}
} else {
if (truthy(({ const Value t72552 = face7_39125; !truthy(t72552) ? t72552 : Value(equal(kind3_39119, TX(758))); }))) {
{
(void)({ const Value t72553 = S44_39113; ({ const Value t72554[] = {L5_39114, ({ const Value t72555 = S44_39113; ({ const Value t72556[] = {p_39115, Value(0.03)}; invoke(t72555, NM(158), SITE(44476), t72556, uint32_t(2)); }); }), at19_39116, Value(o_39117), Value(0.11), Value(0.13), Value(0.05), face7_39125, Value(1.05)}; invoke(t72553, NM(1068), SITE(44477), t72554, uint32_t(9)); }); });
}
} else {
if (truthy(face7_39125)) {
{
Value y_39143 = get(K2_39122, NM(287), SITE(44478));
if ((((!equal(kind3_39119, TX(759)) && !equal(kind3_39119, TX(760))) && !equal(kind3_39119, TX(452))) && less(side8_39118, Value(0.0), 0))) {
{
(void)f4541(add(y_39143, Value(0.055)), 0.032, L5_39114, o_39117, w_39123, face7_39125, at19_39116, f3_39126, p_39115);
(void)f4541(Value((num(y_39143) - 0.055)), 0.032, L5_39114, o_39117, w_39123, face7_39125, at19_39116, f3_39126, p_39115);
}
} else {
(void)f4541(y_39143, 0.085, L5_39114, o_39117, w_39123, face7_39125, at19_39116, f3_39126, p_39115);
}
}
}
}
}
(void)({ const Value t72557 = get(out10_39120, NM(1093), SITE(44479)); ({ const Value t72558[] = {made(SHAPE(693), {({ const Value t72559[] = {({ const Value t72560 = S44_39113; ({ const Value t72561[] = {p_39115, Value(0.14)}; invoke(t72560, NM(158), SITE(44480), t72561, uint32_t(2)); }); }), Value(o_39117), ({ Value t72562 = get(p_39115, NM(542), SITE(44481)); add(t72562, get(K2_39122, NM(287), SITE(44482))); })}; call(at19_39116, undefined, t72559, uint32_t(3)); }), side8_39118, ({ const Value t72564 = ({ const Value t72563[] = {face7_39125}; call(G.shine4_4439, undefined, t72563, uint32_t(1)); }); truthy(t72564) ? t72564 : (equal(kind3_39119, TX(25)) ? listed({Value(1.0), Value(0.42), Value(0.34)}) : null); })})}; invoke(t72557, NM(2), SITE(44483), t72558, uint32_t(1)); }); });
return undefined;
}
// x 135549
double f4558(double q2_39357) { 
return ((-16.0) + (q2_39357 * 2.35));
}
// function 137860
Value w4646(const Call& c) { (void)c;     Value v_39847 = c[0]; 
return Value((Jround((num(v_39847) * 20.0)) / 20.0));
}
// uv 137865
Value f4651(Value t_39856, double y2_39857, Value w2_39858, Value U2_39701, double xs_39832, Value tube8_39831, Value card5_39690, double W9_39699, double T6_39700) { 
double k_39859 = (std::fabs((Jmod((Jmod(((num(t_39856) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_39859 = (-k_39859));
return f4624(Value((xs_39832 + (((truthy(tube8_39831) ? ((-0.04) + (0.15 * k_39859)) : ((0.97 * k_39859) * 0.5)) * 2.0) * num(w2_39858)))), Value(y2_39857), card5_39690, W9_39699, T6_39700);
}
// r5 137995
Value f4677(double k_40014, Value s2_39711, Value sx_40003) { Globals& G = *now_; 
return ({ const Value t74311[] = {add(get(s2_39711, NM(126), SITE(45950)), Value(k_40014)), Value(({ double t74312 = Jround((num(get(s2_39711, NM(4), SITE(45951))) * 9.0)); (t74312 + (less(sx_40003, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_268, undefined, t74311, uint32_t(2)); });
}
// M7 138219
Value f4715(Value v_40237, Value card5_40161, double q2_40173, double k_40167) { 
return ({ Value t74690 = get(card5_40161, NM(321), SITE(46268)); add(t74690, Value(((num(v_40237) * q2_40173) / k_40167))); });
}
// U2 138599
double f4772(Value x_40582, Value c2_40568) { 
return ({ double t75117 = (num(x_40582) - num(get(c2_40568, NM(321), SITE(46700)))); (t75117 / ({ Value t75116 = get(c2_40568, NM(322), SITE(46701)); (num(t75116) - num(get(c2_40568, NM(321), SITE(46702)))); })); });
}
// lamp8 138695
Value f4780(Value px3_40627, Value py2_40628, Value lit8_40629, Value c2_40630, double k_40631, Value x_40610, double r4_40617) { Globals& G = *now_; if (missing(k_40631)) k_40631 = 1.0; 
if (truthy(lit8_40629)) {
{
Value g_40632 = ({ const Value t75225 = x_40610; ({ const Value t75226[] = {px3_40627, py2_40628, Value(0.0), px3_40627, py2_40628, Value(((r4_40617 * 2.1) * k_40631))}; invoke(t75225, NM(44), SITE(46777), t75226, uint32_t(6)); }); });
(void)({ const Value t75227 = g_40632; ({ const Value t75228[] = {Value(0.0), add(c2_40630, TX(2630))}; invoke(t75227, NM(45), SITE(46778), t75228, uint32_t(2)); }); });
(void)({ const Value t75229 = g_40632; ({ const Value t75230[] = {Value(1.0), add(c2_40630, TX(2631))}; invoke(t75229, NM(45), SITE(46779), t75230, uint32_t(2)); }); });
(void)({ const Value t75231 = g_40632; set(x_40610, NM(27), t75231, SITE(46780)); t75231; });
(void)({ const Value t75232 = x_40610; invoke(t75232, NM(119), SITE(46781), nullptr, uint32_t(0)); });
(void)({ const Value t75233 = x_40610; ({ const Value t75234[] = {px3_40627, py2_40628, Value(((r4_40617 * 2.1) * k_40631)), Value(0.0), Value(G.TAU57_4544)}; invoke(t75233, NM(275), SITE(46782), t75234, uint32_t(5)); }); });
(void)({ const Value t75235 = x_40610; invoke(t75235, NM(204), SITE(46783), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75236 = x_40610; invoke(t75236, NM(119), SITE(46784), nullptr, uint32_t(0)); });
(void)({ const Value t75237 = x_40610; ({ const Value t75238[] = {px3_40627, py2_40628, Value((r4_40617 * k_40631)), Value(0.0), Value(G.TAU57_4544)}; invoke(t75237, NM(275), SITE(46785), t75238, uint32_t(5)); }); });
(void)({ const Value t75239 = (truthy(lit8_40629) ? c2_40630 : TX(688)); set(x_40610, NM(27), t75239, SITE(46786)); t75239; });
(void)({ const Value t75240 = x_40610; invoke(t75240, NM(204), SITE(46787), nullptr, uint32_t(0)); });
(void)({ const Value t75241 = (truthy(lit8_40629) ? TX(200) : TX(2632)); set(x_40610, NM(289), t75241, SITE(46788)); t75241; });
(void)({ const double t75242 = (truthy(lit8_40629) ? 0.8 : 1.1); set(x_40610, NM(290), Value(t75242), SITE(46789)); t75242; });
(void)({ const Value t75243 = x_40610; invoke(t75243, NM(291), SITE(46790), nullptr, uint32_t(0)); });
return undefined;
}
// function 139287
Value w4799(const Call& c) { (void)c;   const Value X_40759 = c.fn->held_()[0]; const Value d_40760 = c.fn->held_()[1]; const double e_40764 = num(c.fn->held_()[2]);  const Value t75551 = listOf(c[0]); Value a2_40767 = element(t75551, 0.0); Value y_40768 = element(t75551, 1.0); 
return listed({add(X_40759, a2_40767), y_40768, Value((num(d_40760) - e_40764))});
}
// helper 140143
Value f4886(Value A3_41316, Value st6_41317, Value lit8_41318) { Globals& G = *now_; 
Value q2_41319 = get(st6_41317, NM(482), SITE(47655)); Value H7_41320 = ({ Value t76661; t76661 = ({ const Value t76662 = q2_41319; if (t76662.none()) goto L76660; get(t76662, NM(1924), SITE(47656)); }); L76660: t76661; });
if (!truthy(H7_41320)) {
return undefined;
}
Value gl_41321 = get(A3_41316, NM(522), SITE(47657)); Value g_41322 = get(gl_41321, NM(127), SITE(47658)); Value T6_41323 = ({ const Value t76664 = A3_41316; Value t76663 = get(t76664, NM(1925), SITE(47659)); if (!truthy(t76663)) { t76663 = ({ const Value t76665 = gl_41321; ({ const Value t76666[] = {Value(G.CW_4626), Value(G.CH_4627)}; invoke(t76665, NM(1438), SITE(47661), t76666, uint32_t(2)); }); }); set(t76664, NM(1925), t76663, SITE(47660)); } t76663; }); Value c2_41324 = ({ const Value t76668 = A3_41316; Value t76667 = get(t76668, NM(1926), SITE(47662)); if (!truthy(t76667)) { t76667 = ({ const Value t76673 = ({ const Value t76669 = global(NM(50), SITE(47664)); ({ const Value t76670[] = {({ const Value t76671 = global(NM(5), SITE(47665)); ({ const Value t76672[] = {TX(19)}; invoke(t76671, NM(41), SITE(47666), t76672, uint32_t(1)); }); }), made(SHAPE(726), {Value(G.CW_4626), Value(G.CH_4627)})}; invoke(t76669, NM(55), SITE(47667), t76670, uint32_t(2)); }); }); ({ const Value t76674[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t76673, NM(43), SITE(47668), t76674, uint32_t(2)); }); }); set(t76668, NM(1926), t76667, SITE(47663)); } t76667; }); double m3_41325 = ({ double t76675 = G.CH_4627; (t76675 / G.TALL9_4628); });
if ((!truthy(get(A3_41316, NM(1927), SITE(47669))) || (Jmod(({ const Value t76676 = A3_41316; const double t76678 = num(get(t76676, NM(1927), SITE(47670))); const double t76679 = (t76678 + 1.0); set(t76676, NM(1927), Value(t76679), SITE(47671)); t76678; }), 2.0) == 0.0))) {
{
(void)({ const Value t76681 = A3_41316; Value t76680 = get(t76681, NM(1927), SITE(47672)); if (!truthy(t76680)) { t76680 = Value(1.0); set(t76681, NM(1927), t76680, SITE(47673)); } t76680; });
(void)({ const Value t76682 = c2_41324; ({ const Value t76683[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t76682, NM(118), SITE(47674), t76683, uint32_t(6)); }); });
(void)({ const Value t76684 = c2_41324; ({ const Value t76685[] = {Value(0.0), Value(0.0), Value(G.CW_4626), Value(G.CH_4627)}; invoke(t76684, NM(1928), SITE(47675), t76685, uint32_t(4)); }); });
(void)({ const Value t76686 = c2_41324; ({ const Value t76687[] = {Value((G.CW_4626 / 2.0)), Value((G.CH_4627 - 6.0))}; invoke(t76686, NM(187), SITE(47676), t76687, uint32_t(2)); }); });
(void)f4784(c2_41324, m3_41325, H7_41320, undefined);
(void)({ const Value t76688 = gl_41321; ({ const Value t76689[] = {T6_41323, get(c2_41324, NM(1623), SITE(47677))}; invoke(t76688, NM(204), SITE(47678), t76689, uint32_t(2)); }); });
}
}
Value p_41326 = ({ const Value t76690 = get(A3_41316, NM(1561), SITE(47679)); ({ const Value t76691[] = {({ Value t76692 = get(get(get(A3_41316, NM(4), SITE(47680)), NM(482), SITE(47681)), NM(103), SITE(47682)); add(t76692, get(H7_41320, NM(103), SITE(47683))); }), get(H7_41320, NM(171), SITE(47684)), Value(0.0)}; invoke(t76690, NM(1044), SITE(47685), t76691, uint32_t(3)); }); }); Value e_41327 = get(A3_41316, NM(287), SITE(47686)); Value X_41328 = get(A3_41316, NM(1596), SITE(47687)); double w_41329 = (({ double t76694 = ({ double t76693 = G.TALL9_4628; (t76693 * G.CW_4626); }); (t76694 / G.CH_4627); }) / 2.0); Value d_41331 = Value(array());
for (Walk t76695(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76695.next();) { const Value t76696 = listOf(t76695.now()); Value u_41337 = element(t76696, 0.0); Value v_41338 = element(t76696, 1.0);
(void)({ const Value t76697 = d_41331; ({ Arr* t76698 = array(1); spread(t76698, f4887(u_41337, v_41338, p_41326, e_41327, X_41328, w_41329, m3_41325)); const Value t76698r = invoke(t76697, NM(2), SITE(47688), t76698->a, uint32_t(t76698->n)); keep(t76698); t76698r; }); });
}
Value S44_41332 = ({ const Value t76700 = A3_41316; Value t76699 = get(t76700, NM(1929), SITE(47689)); if (!truthy(t76699)) { t76699 = ({ const Value t76701[] = {Value(54.0)}; construct(global(NM(205), SITE(47691)), t76701, uint32_t(1)); }); set(t76700, NM(1929), t76699, SITE(47690)); } t76699; }); Value k_41333 = listed({Value(({ Value t76702 = element(p_41326, 0.0); (num(t76702) - num(element(e_41327, 0.0))); })), Value((({ Value t76703 = element(p_41326, 1.0); (num(t76703) - num(element(e_41327, 1.0))); }) + 0.03)), Value(({ Value t76704 = element(p_41326, 2.0); (num(t76704) - num(element(e_41327, 2.0))); }))});
double j_41334 = 0.0;
for (Walk t76705(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76705.next();) { const Value t76706 = listOf(t76705.now()); Value u_41339 = element(t76706, 0.0); Value v_41340 = element(t76706, 1.0);
{
(void)({ double t76710 = ({ const double t76708 = j_41334; j_41334 = (t76708 + 1.0); t76708; }); ({ const Value t76709 = ({ Value t76707 = element(k_41333, 0.0); add(t76707, Value((num(u_41339) * 0.34))); }); put(S44_41332, Value(t76710), t76709); t76709; }); });
(void)({ double t76713 = ({ const double t76711 = j_41334; j_41334 = (t76711 + 1.0); t76711; }); ({ const Value t76712 = element(k_41333, 1.0); put(S44_41332, Value(t76713), t76712); t76712; }); });
(void)({ double t76717 = ({ const double t76715 = j_41334; j_41334 = (t76715 + 1.0); t76715; }); ({ const Value t76716 = ({ Value t76714 = element(k_41333, 2.0); add(t76714, Value((num(v_41340) * 0.34))); }); put(S44_41332, Value(t76717), t76716); t76716; }); });
(void)({ const Value t76719 = u_41339; put(S44_41332, Value(({ const double t76718 = j_41334; j_41334 = (t76718 + 1.0); t76718; })), t76719); t76719; });
(void)({ const Value t76721 = v_41340; put(S44_41332, Value(({ const double t76720 = j_41334; j_41334 = (t76720 + 1.0); t76720; })), t76721); t76721; });
(void)({ const double t76723 = 0.02; put(S44_41332, Value(({ const double t76722 = j_41334; j_41334 = (t76722 + 1.0); t76722; })), Value(t76723)); t76723; });
(void)({ const double t76725 = 0.02; put(S44_41332, Value(({ const double t76724 = j_41334; j_41334 = (t76724 + 1.0); t76724; })), Value(t76725)); t76725; });
(void)({ const double t76727 = 0.025; put(S44_41332, Value(({ const double t76726 = j_41334; j_41334 = (t76726 + 1.0); t76726; })), Value(t76727)); t76727; });
(void)({ const double t76729 = 0.5; put(S44_41332, Value(({ const double t76728 = j_41334; j_41334 = (t76728 + 1.0); t76728; })), Value(t76729)); t76729; });
}
}
(void)({ const Value t76730 = g_41322; ({ const Value t76731[] = {get(g_41322, NM(1826), SITE(47692))}; invoke(t76730, NM(1827), SITE(47693), t76731, uint32_t(1)); }); });
(void)({ const Value t76732 = g_41322; ({ const Value t76733[] = {Value(false)}; invoke(t76732, NM(1828), SITE(47694), t76733, uint32_t(1)); }); });
(void)({ const Value t76734 = gl_41321; ({ const Value t76735[] = {TX(2575)}; invoke(t76734, NM(839), SITE(47695), t76735, uint32_t(1)); }); });
(void)({ const Value t76736 = g_41322; ({ const Value t76737[] = {element(get(get(get(get(gl_41321, NM(124), SITE(47696)), NM(211), SITE(47697)), NM(125), SITE(47698)), NM(81), SITE(47699)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76736, NM(1829), SITE(47700), t76737, uint32_t(4)); }); });
(void)({ const Value t76738 = gl_41321; ({ const Value t76739[] = {TX(2575), S44_41332, Value(54.0)}; invoke(t76738, NM(1015), SITE(47701), t76739, uint32_t(3)); }); });
(void)({ const Value t76740 = g_41322; ({ const Value t76741[] = {Value(true)}; invoke(t76740, NM(1828), SITE(47702), t76741, uint32_t(1)); }); });
(void)({ const Value t76742 = gl_41321; ({ const Value t76743[] = {TX(2617), made(SHAPE(727), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t76744 = lit8_41318; ({ const Value t76745[] = {Value(function(w4888, "", 1, {A3_41316}, 2))}; invoke(t76744, NM(16), SITE(47703), t76745, uint32_t(1)); }); })})}; invoke(t76742, NM(839), SITE(47704), t76743, uint32_t(2)); }); });
(void)({ const Value t76746 = gl_41321; ({ const Value t76747[] = {T6_41323}; invoke(t76746, NM(1132), SITE(47705), t76747, uint32_t(1)); }); });
(void)({ const Value t76748 = g_41322; ({ const Value t76749[] = {element(get(get(get(get(gl_41321, NM(124), SITE(47706)), NM(1821), SITE(47707)), NM(125), SITE(47708)), NM(81), SITE(47709)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76748, NM(1829), SITE(47710), t76749, uint32_t(4)); }); });
(void)({ const Value t76750 = gl_41321; ({ const Value t76751[] = {TX(2617), ({ const Value t76752[] = {d_41331}; construct(global(NM(205), SITE(47711)), t76752, uint32_t(1)); }), Value(30.0)}; invoke(t76750, NM(1015), SITE(47712), t76751, uint32_t(3)); }); });
return undefined;
}
Value w4886(const Call& c) { (void)c;  return Value(f4886(c[0], c[1], c[2])); }
// h4 140278
Value f4899(double a2_41408, Value w_41386, Value e_41394, Value side8_41396, Box* n3_41397, Box* r4_41405, Box* i_41406) { Globals& G = *now_; 
return ({ const Value t76867[] = {get(w_41386, NM(492), SITE(47797)), add(Value((num(e_41394) * 7.0)), side8_41396), ({ double t76869 = ({ double t76868 = (num(n3_41397->v) * 9.0); (t76868 + (num(r4_41405->v) * 4.0)); }); add(Value(t76869), i_41406->v); }), Value(a2_41408)}; call(G.hash_268, undefined, t76867, uint32_t(4)); });
}
// pt 140490
Value f4930(double t_41618, Value a2_41612, Value b_41613, Value sag_41614) { 
return listed({({ Value t77125 = element(a2_41612, 0.0); add(t77125, Value((({ Value t77124 = element(b_41613, 0.0); (num(t77124) - num(element(a2_41612, 0.0))); }) * t_41618))); }), Value(({ Value t77128 = ({ Value t77127 = element(a2_41612, 1.0); add(t77127, Value((({ Value t77126 = element(b_41613, 1.0); (num(t77126) - num(element(a2_41612, 1.0))); }) * t_41618))); }); (num(t77128) - (((4.0 * num(sag_41614)) * t_41618) * (1.0 - t_41618))); })), ({ Value t77130 = element(a2_41612, 2.0); add(t77130, Value((({ Value t77129 = element(b_41613, 2.0); (num(t77129) - num(element(a2_41612, 2.0))); }) * t_41618))); })});
}
// function 140738
Value w4963(const Call& c) { (void)c;   const Value w_41848 = c.fn->held_()[0]; const Value name_41851 = c.fn->held_()[1];  Value p_41854 = c[0]; 
return ({ const Value t77468 = w_41848; ({ const Value t77469[] = {get(p_41854, NM(103), SITE(48181)), Value(function(w4964, "", 1, {name_41851}, 2))}; invoke(t77468, NM(267), SITE(48182), t77469, uint32_t(2)); }); });
}
// out10 144299
Value f5079(Value q2_42484, Value sec7_42480) { 
return add(add(TX(89), ({ const Value t78229 = ({ const Value t78227 = ({ Arr* t78220 = array(2); spread(t78220, ({ const Value t78221 = sec7_42480; ({ const Value t78222[] = {Value(function(w5080, "", 1, {}, 2))}; invoke(t78221, NM(16), SITE(48610), t78222, uint32_t(1)); }); })); spread(t78220, ({ const Value t78225 = ({ const Value t78224 = ({ const Value t78223 = sec7_42480; invoke(t78223, NM(74), SITE(48611), nullptr, uint32_t(0)); }); invoke(t78224, NM(59), SITE(48612), nullptr, uint32_t(0)); }); ({ const Value t78226[] = {Value(function(w5081, "", 1, {}, 2))}; invoke(t78225, NM(16), SITE(48613), t78226, uint32_t(1)); }); })); Value{t78220}; }); ({ const Value t78228[] = {Value(function(w5082, "", 1, {}, 2))}; invoke(t78227, NM(16), SITE(48614), t78228, uint32_t(1)); }); }); ({ const Value t78230[] = {TX(69)}; invoke(t78229, NM(17), SITE(48615), t78230, uint32_t(1)); }); })), TX(91));
}
// lid7 144545
Value f5110(double z_42686, Value E2_42493, Value Ol_42516, Value len3_42508) { Globals& G = *now_; 
return (truthy(({ const Value t79298 = get(E2_42493, NM(1248), SITE(49239)); !truthy(t79298) ? t79298 : Value(less(Value(z_42686), element(({ const Value t79296 = get(E2_42493, NM(1248), SITE(49240)); ({ const Value t79297[] = {Value((-1.0))}; invoke(t79296, NM(81), SITE(49241), t79297, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t79295[] = {get(E2_42493, NM(1248), SITE(49238)), Value(z_42686)}; call(G.line6_4753, undefined, t79295, uint32_t(2)); }) : f5099(Value(z_42686), Ol_42516, len3_42508));
}
// face7 144667
Value w5138(const Call& c) { Globals& G = *now_; (void)c;   const Value open11_42772 = c.fn->held_()[0]; const Value E2_42493 = c.fn->held_()[1]; const Value tub_42757 = c.fn->held_()[2]; const Value len3_42508 = c.fn->held_()[3]; const Value w_42506 = c.fn->held_()[4]; const Value big4_42496 = c.fn->held_()[5]; const Value side8_42492 = c.fn->held_()[6]; Box* trim2_42495 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value bay4_42755 = c.fn->held_()[8]; const Value Hd_42529 = c.fn->held_()[9]; const double zH_42531 = num(c.fn->held_()[10]); const Value uH_42536 = c.fn->held_()[11]; const Value put7_42550 = c.fn->held_()[12]; const Value pz_42769 = c.fn->held_()[13]; const Value py2_42770 = c.fn->held_()[14]; const Value V5_42549 = c.fn->held_()[15]; const double tw_42512 = num(c.fn->held_()[16]); const double kE_42514 = num(c.fn->held_()[17]); const double S44_42502 = num(c.fn->held_()[18]); const double sideY_42511 = num(c.fn->held_()[19]); const double th2_42513 = num(c.fn->held_()[20]); const double TT_42504 = num(c.fn->held_()[21]); const double kS_42510 = num(c.fn->held_()[22]);  Value a2_42851 = c[0]; Value b_42852 = c[1]; Value c__42853 = c[2]; Value d_42854 = c[3]; Value na_42855 = c[4]; Value nb_42856 = c[5]; Value nc_42857 = c[6]; Value nd_42858 = c[7]; Value sx_42859 = c[8]; 
Value N8_42860 = ({ const Value t79413[] = {listed({({ Value t79416 = ({ Value t79415 = ({ Value t79414 = element(na_42855, 0.0); add(t79414, element(nb_42856, 0.0)); }); add(t79415, element(nc_42857, 0.0)); }); add(t79416, element(nd_42858, 0.0)); }), ({ Value t79419 = ({ Value t79418 = ({ Value t79417 = element(na_42855, 1.0); add(t79417, element(nb_42856, 1.0)); }); add(t79418, element(nc_42857, 1.0)); }); add(t79419, element(nd_42858, 1.0)); }), ({ Value t79422 = ({ Value t79421 = ({ Value t79420 = element(na_42855, 2.0); add(t79420, element(nb_42856, 2.0)); }); add(t79421, element(nc_42857, 2.0)); }); add(t79422, element(nd_42858, 2.0)); })})}; call(G.norm2_4754, undefined, t79413, uint32_t(1)); }); double s2_42861 = std::fabs(num(element(N8_42860, 0.0))); double back7_42862 = (-num(element(N8_42860, 2.0))); Value fore2_42863 = element(N8_42860, 2.0); double y_42864 = (num(({ Value t79425 = ({ Value t79424 = ({ Value t79423 = element(a2_42851, 1.0); add(t79423, element(b_42852, 1.0)); }); add(t79424, element(c__42853, 1.0)); }); add(t79425, element(d_42854, 1.0)); })) / 4.0); Value free4_42865 = ({ const Value t79428 = ({ const Value t79426 = lengthOf(open11_42772, SITE(49295)); !truthy(t79426) ? t79426 : Value((s2_42861 > 0.35)); }); !truthy(t79428) ? t79428 : f5136((num(({ Value t79427 = element(a2_42851, 2.0); add(t79427, element(c__42853, 2.0)); })) / 2.0), y_42864, open11_42772); });
double k_42866 = 0.0; Value f3_42867 = undefined; double mode_42868 = 0.0;
double zm_42869 = (num(({ Value t79429 = element(a2_42851, 2.0); add(t79429, element(c__42853, 2.0)); })) / 2.0); Value g_42870 = get(E2_42493, NM(1942), SITE(49296)); Value pit3_42871 = ({ const Value t79439 = ({ const Value t79436 = ({ const Value t79431 = ({ const Value t79430 = tub_42757; !truthy(t79430) ? t79430 : Value((s2_42861 < 0.9)); }); !truthy(t79431) ? t79431 : f5129(y_42864, zm_42869, tub_42757); }); !truthy(t79436) ? t79436 : Value(({ double t79435 = ({ double t79432 = std::fabs(num(element(a2_42851, 0.0))); Jmax(t79432, std::fabs(num(element(c__42853, 0.0)))); }); (t79435 < (({ double t79434 = ((num(({ const Value t79433[] = {get(E2_42493, NM(142), SITE(49297)), Value((zm_42869 / num(len3_42508)))}; call(G.line6_4753, undefined, t79433, uint32_t(2)); })) * num(w_42506)) / 2.0); (t79434 * num(get(tub_42757, NM(4), SITE(49298)))); }) + 2.0)); })); }); !truthy(t79439) ? t79439 : ({ const Value t79437 = listed({a2_42851, b_42852, c__42853, d_42854}); ({ const Value t79438[] = {Value(function(w5139, "", 1, {tub_42757}, 2))}; invoke(t79437, NM(73), SITE(49299), t79438, uint32_t(1)); }); }); }); double turn8_42872 = (truthy(({ const Value t79453 = ({ const Value t79452 = ({ const Value t79451 = ({ const Value t79450 = ({ const Value t79449 = g_42870; !truthy(t79449) ? t79449 : Value(less(Value(zm_42869), element(({ const Value t79447 = get(g_42870, NM(81), SITE(49303)); ({ const Value t79448[] = {Value((-1.0))}; invoke(t79447, NM(81), SITE(49304), t79448, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t79450) ? t79450 : Value(less(Value(y_42864), element(get(g_42870, NM(8), SITE(49305)), 0.0), 1)); }); !truthy(t79451) ? t79451 : Value(less(Value(y_42864), element(get(g_42870, NM(8), SITE(49306)), 1.0), 0)); }); !truthy(t79452) ? t79452 : Value(less(element(N8_42860, 1.0), Value(0.92), 0)); }); !truthy(t79453) ? t79453 : Value(less(fore2_42863, Value(0.5), 0)); })) ? ((({ double t79446 = std::fabs(({ Value t79444 = ({ const Value t79440[] = {get(g_42870, NM(81), SITE(49300)), Value(({ Value t79441 = element(a2_42851, 2.0); Jmax(num(t79441), num(element(c__42853, 2.0))); }))}; call(G.line6_4753, undefined, t79440, uint32_t(2)); }); (num(t79444) - num(({ const Value t79442[] = {get(g_42870, NM(81), SITE(49301)), Value(({ Value t79443 = element(a2_42851, 2.0); Jmin(num(t79443), num(element(c__42853, 2.0))); }))}; call(G.line6_4753, undefined, t79442, uint32_t(2)); }))); })); (t79446 > (std::fabs(({ Value t79445 = element(a2_42851, 2.0); (num(t79445) - num(element(c__42853, 2.0))); })) * 0.85)); }) || less(Value(zm_42869), element(element(get(g_42870, NM(81), SITE(49302)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(pit3_42871)) {
{
(void)(k_42866 = 4.0);
(void)(f3_42867 = Value(function(w5140, "f3", 0, {}, 2)));
}
} else {
if (truthy(turn8_42872)) {
{
(void)(f3_42867 = ((turn8_42872 == 1.0) ? Value(function(w5141, "", 1, {Value(tw_42512), Value(kE_42514), Value(S44_42502), Value(sideY_42511), Value(th2_42513), Value(TT_42504)}, 2)) : Value(function(w5142, "", 1, {Value(kS_42510), Value(S44_42502), Value(sideY_42511), Value(TT_42504)}, 2))));
(void)(mode_42868 = ((turn8_42872 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t79454 = free4_42865; !truthy(t79454) ? t79454 : Value((s2_42861 > Jmax(back7_42862, num(fore2_42863)))); }))) {
{
(void)(k_42866 = (({ Value t79455 = get(free4_42865, NM(7), SITE(49307)); less(t79455, Value((num(len3_42508) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_42867 = Value(function(w5143, "f3", 0, {}, 2)));
}
} else {
if ((((s2_42861 > Jmax(back7_42862, num(fore2_42863))) && (s2_42861 > (truthy(({ const Value t79456 = big4_42496; !truthy(t79456) ? t79456 : lengthOf(open11_42772, SITE(49308)); })) ? 0.62 : 0.35))) && !f5134((num(({ Value t79457 = element(a2_42851, 2.0); add(t79457, element(c__42853, 2.0)); })) / 2.0), y_42864, pz_42769, py2_42770))) {
(void)(f3_42867 = Value(function(w5144, "f3", 1, {Value(kS_42510), Value(S44_42502), Value(sideY_42511), Value(TT_42504)}, 2)));
} else {
if (less(Value(back7_42862), (less(Value(y_42864), add(({ const Value t79459 = get(E2_42493, NM(138), SITE(49310)); truthy(t79459) ? t79459 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t79458 = get(E2_42493, NM(245), SITE(49309)); truthy(t79458) ? t79458 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_42867 = Value(function(w5145, "f3", 1, {Value(tw_42512), Value(kE_42514), Value(S44_42502), Value(sideY_42511), Value(th2_42513), Value(TT_42504)}, 2)));
(void)(mode_42868 = 1.0);
}
} else {
if ((less(fore2_42863, Value((less(Value(y_42864), add(({ const Value t79460 = get(E2_42493, NM(138), SITE(49311)); truthy(t79460) ? t79460 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_42863, Value((num(element(N8_42860, 1.0)) * 0.9)), 1) || less(Value(y_42864), add(({ const Value t79461 = get(E2_42493, NM(138), SITE(49312)); truthy(t79461) ? t79461 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_42867 = Value(function(w5146, "f3", 1, {Value(tw_42512), Value(kE_42514), Value(S44_42502), Value(sideY_42511), Value(th2_42513), Value(TT_42504)}, 2)));
(void)(mode_42868 = 2.0);
}
} else {
{
(void)(k_42866 = (truthy(({ const Value t79468 = ({ const Value t79466 = get(side8_42492, NM(294), SITE(49315)); !truthy(t79466) ? t79466 : Value((y_42864 < (num(({ const Value t79465 = get(E2_42493, NM(138), SITE(49316)); truthy(t79465) ? t79465 : Value(90.0); })) * 0.62))); }); truthy(t79468) ? t79468 : Value(less(Value(y_42864), ({ const Value t79467 = get(E2_42493, NM(386), SITE(49317)); truthy(t79467) ? t79467 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t79464 = trim2_42495->v; !truthy(t79464) ? t79464 : Value(less(Value(y_42864), ({ const Value t79463 = ({ const Value t79462 = get(E2_42493, NM(760), SITE(49313)); truthy(t79462) ? t79462 : get(E2_42493, NM(138), SITE(49314)); }); truthy(t79463) ? t79463 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_42867 = Value(function(w5147, "f3", 0, {}, 2)));
if (truthy(({ const Value t79474 = ({ const Value t79471 = bay4_42755; !truthy(t79471) ? t79471 : Value(({ double t79470 = (num(({ Value t79469 = element(a2_42851, 2.0); add(t79469, element(c__42853, 2.0)); })) / 2.0); (t79470 > (num(element(bay4_42755, 0.0)) - 2.0)); })); }); !truthy(t79474) ? t79474 : Value(({ double t79473 = (num(({ Value t79472 = element(a2_42851, 2.0); add(t79472, element(c__42853, 2.0)); })) / 2.0); less(Value(t79473), element(bay4_42755, 1.0), 0); })); }))) {
(void)(k_42866 = 4.0);
}
if (truthy(({ const Value t79479 = ({ const Value t79475 = Hd_42529; !truthy(t79475) ? t79475 : Value((k_42866 < 3.0)); }); !truthy(t79479) ? t79479 : Value((({ Value t79476 = element(a2_42851, 2.0); Value t79477 = element(b_42852, 2.0); Value t79478 = element(c__42853, 2.0); Jmin(Jmin(Jmin(num(t79476), num(t79477)), num(t79478)), num(element(d_42854, 2.0))); }) > (zH_42531 - 4.0))); }))) {
{
(void)(k_42866 = (truthy(({ const Value t79482 = trim2_42495->v; !truthy(t79482) ? t79482 : Value(less(Value(y_42864), (truthy(({ const Value t79481 = get(get(E2_42493, NM(164), SITE(49321)), NM(760), SITE(49322)); !truthy(t79481) ? t79481 : Value(less(element(N8_42860, 1.0), Value(0.45), 1)); })) ? get(get(E2_42493, NM(164), SITE(49318)), NM(760), SITE(49319)) : ({ const Value t79480 = get(E2_42493, NM(760), SITE(49320)); truthy(t79480) ? t79480 : Value(999.0); })), 1)); })) ? 2.0 : 1.0));
(void)(f3_42867 = uH_42536);
}
}
}
}
}
}
}
}
}
(void)({ sx_42859; undefined; });
Value T6_42873 = listed({listed({a2_42851, na_42855}), listed({b_42852, nb_42856}), listed({c__42853, nc_42857}), listed({a2_42851, na_42855}), listed({c__42853, nc_42857}), listed({d_42854, nd_42858})});
for (Walk t79483((less(sx_42859, Value(0.0), 1) ? T6_42873 : ({ const Value t79485 = T6_42873; invoke(t79485, NM(59), SITE(49323), nullptr, uint32_t(0)); }))); t79483.next();) { const Value t79484 = listOf(t79483.now()); Value p_42880 = element(t79484, 0.0); Value q2_42881 = element(t79484, 1.0);
(void)({ Value t79487 = ({ const Value t79486[] = {p_42880}; call(f3_42867, undefined, t79486, uint32_t(1)); }); double t79488 = k_42866; f5115(p_42880, t79487, Value(t79488), Value(mode_42868), q2_42881, V5_42549, len3_42508); });
}
return undefined;
}
// function 144786
Value w5171(const Call& c) { (void)c;   const Value base11_42753 = c.fn->held_()[0];  Value __42968 = c[0]; Value i_42969 = c[1]; 
return add(base11_42753, i_42969);
}
// flip4 144833
Value f5183(Value p_43020) { 
return listed({Value((-num(element(p_43020, 0.0)))), element(p_43020, 1.0), element(p_43020, 2.0)});
}
Value w5183(const Call& c) { (void)c;  return Value(f5183(c[0])); }
// quad2 144884
Value f5197(Value q2_43113, Value f3_43114, double k_43115, double md_43116, Value n4_43117, Value put7_42550, Value V5_42549, Value len3_42508) { 
for (Walk t79700(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79700.next();) { Value i_43118 = t79700.now();
(void)({ Value t79702 = element(q2_43113, i_43118); f5115(t79702, ({ const Value t79701[] = {element(q2_43113, i_43118)}; call(f3_43114, undefined, t79701, uint32_t(1)); }), Value(k_43115), Value(md_43116), n4_43117, V5_42549, len3_42508); });
}
return undefined;
}
// function 145109
Value w5238(const Call& c) { (void)c;   const Value wear5_43440 = c.fn->held_()[0]; const Value at__43426 = c.fn->held_()[1]; const Value V32_43427 = c.fn->held_()[2]; const Value x03_43441 = c.fn->held_()[3]; const Value N36_43428 = c.fn->held_()[4]; const Value put7_42550 = c.fn->held_()[5]; const Value names6_43422 = c.fn->held_()[6]; const Value c2_42515 = c.fn->held_()[7]; const double S44_42502 = num(c.fn->held_()[8]); const double TT_42504 = num(c.fn->held_()[9]); const Value V5_42549 = c.fn->held_()[10]; const Value len3_42508 = c.fn->held_()[11];  Value a2_43442 = c[0]; Value b_43443 = c[1]; Value e_43444 = c[2]; Value na_43445 = c[3]; Value nb_43446 = c[4]; Value ne_43447 = c[5]; Value k_43448 = c[6]; 
bool paint4_43449 = equal(k_43448, TX(120)); Value uv_43450 = (paint4_43449 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t79802 = at__43426; const Value t79803 = ({ const Value t79804 = element(wear5_43440, k_43448); truthy(t79804) ? t79804 : k_43448; }); Value t79801 = element(t79802, t79803); if (!truthy(t79801)) { t79801 = f5233(k_43448, ({ const Value t79805 = element(wear5_43440, k_43448); truthy(t79805) ? t79805 : k_43448; }), names6_43422, c2_42515, S44_42502, TT_42504); put(t79802, t79803, t79801); } t79801; })); Value A3_43451 = ({ const Value t79808 = ({ const Value t79806 = listed({a2_43442, b_43443, e_43444}); ({ const Value t79807[] = {V32_43427}; invoke(t79806, NM(16), SITE(49472), t79807, uint32_t(1)); }); }); ({ const Value t79809[] = {Value(function(w5239, "", 1, {x03_43441}, 2))}; invoke(t79808, NM(16), SITE(49473), t79809, uint32_t(1)); }); }); Value M32_43452 = ({ const Value t79810 = listed({na_43445, nb_43446, ne_43447}); ({ const Value t79811[] = {N36_43428}; invoke(t79810, NM(16), SITE(49474), t79811, uint32_t(1)); }); }); Value m3_43453 = ({ const Value t79812 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t79813[] = {Value(function(w5240, "", 1, {M32_43452}, 2))}; invoke(t79812, NM(16), SITE(49475), t79813, uint32_t(1)); }); });
Value u_43454 = ({ const Value t79814 = element(A3_43451, 1.0); ({ const Value t79815[] = {Value(function(w5241, "", 2, {A3_43451}, 2))}; invoke(t79814, NM(16), SITE(49476), t79815, uint32_t(1)); }); }); Value w2_43455 = ({ const Value t79816 = element(A3_43451, 2.0); ({ const Value t79817[] = {Value(function(w5242, "", 2, {A3_43451}, 2))}; invoke(t79816, NM(16), SITE(49477), t79817, uint32_t(1)); }); });
for (Walk t79818(((({ double t79832 = ({ double t79827 = ({ double t79822 = ({ double t79821 = ({ Value t79819 = element(u_43454, 1.0); (num(t79819) * num(element(w2_43455, 2.0))); }); (t79821 - ({ Value t79820 = element(u_43454, 2.0); (num(t79820) * num(element(w2_43455, 1.0))); })); }); (t79822 * num(element(m3_43453, 0.0))); }); (t79827 + ({ double t79826 = ({ double t79825 = ({ Value t79823 = element(u_43454, 2.0); (num(t79823) * num(element(w2_43455, 0.0))); }); (t79825 - ({ Value t79824 = element(u_43454, 0.0); (num(t79824) * num(element(w2_43455, 2.0))); })); }); (t79826 * num(element(m3_43453, 1.0))); })); }); (t79832 + ({ double t79831 = ({ double t79830 = ({ Value t79828 = element(u_43454, 0.0); (num(t79828) * num(element(w2_43455, 1.0))); }); (t79830 - ({ Value t79829 = element(u_43454, 1.0); (num(t79829) * num(element(w2_43455, 0.0))); })); }); (t79831 * num(element(m3_43453, 2.0))); })); }) >= 0.0) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t79818.next();) { Value i_43462 = t79818.now();
(void)({ Value t79833 = element(A3_43451, i_43462); f5115(t79833, uv_43450, Value((paint4_43449 ? 1.0 : 0.0)), Value(0.0), element(M32_43452, i_43462), V5_42549, len3_42508); });
}
return undefined;
}
// sit2 145161
Value f5259(double x02_43518, double y02_43519, double dir_43520, Value kind3_43521, Value V5_42549, Value len3_42508, Value E2_42493) { 
{ double s2_43522 = 0.0;
for (; (s2_43522 < 26.0); (s2_43522 = (s2_43522 + 1.0))) {
for (Walk t79877(listed({Value(0.0), Value(0.02), Value((-0.02))})); t79877.next();) { Value dy_43523 = t79877.now();
{
double x_43524 = Jmax(0.0, (std::fabs(x02_43518) - (s2_43522 * 0.015))); double y_43525 = (y02_43519 + (num(dy_43523) * ((s2_43522 > 3.0) ? 2.0 : 1.0)));
Value z_43526 = null;
{ double i_43527 = 0.0;
for (; ({ double t79879 = i_43527; less(Value(t79879), lengthOf(V5_42549, SITE(49489)), 0); }); (void)(i_43527 = (i_43527 + 30.0))) {
{
Value ax2_43528 = element(V5_42549, i_43527); Value ay2_43529 = element(V5_42549, (i_43527 + 1.0)); Value bx4_43530 = element(V5_42549, (i_43527 + 10.0)); Value by3_43531 = element(V5_42549, (i_43527 + 11.0)); Value cx_43532 = element(V5_42549, (i_43527 + 20.0)); Value cy_43533 = element(V5_42549, (i_43527 + 21.0));
if (((((Jmax(Jmax(num(ax2_43528), num(bx4_43530)), num(cx_43532)) < x_43524) || (Jmin(Jmin(num(ax2_43528), num(bx4_43530)), num(cx_43532)) > x_43524)) || (Jmax(Jmax(num(ay2_43529), num(by3_43531)), num(cy_43533)) < y_43525)) || (Jmin(Jmin(num(ay2_43529), num(by3_43531)), num(cy_43533)) > y_43525))) {
continue;
}
double D11_43534 = ({ double t79882 = ({ double t79880 = (num(by3_43531) - num(cy_43533)); (t79880 * (num(ax2_43528) - num(cx_43532))); }); (t79882 + ({ double t79881 = (num(cx_43532) - num(bx4_43530)); (t79881 * (num(ay2_43529) - num(cy_43533))); })); });
if ((std::fabs(D11_43534) < 1e-7)) {
continue;
}
double u_43535 = (({ double t79885 = ({ double t79883 = (num(by3_43531) - num(cy_43533)); (t79883 * (x_43524 - num(cx_43532))); }); (t79885 + ({ double t79884 = (num(cx_43532) - num(bx4_43530)); (t79884 * (y_43525 - num(cy_43533))); })); }) / D11_43534); double v_43536 = (({ double t79888 = ({ double t79886 = (num(cy_43533) - num(ay2_43529)); (t79886 * (x_43524 - num(cx_43532))); }); (t79888 + ({ double t79887 = (num(ax2_43528) - num(cx_43532)); (t79887 * (y_43525 - num(cy_43533))); })); }) / D11_43534);
if ((((u_43535 < 0.0) || (v_43536 < 0.0)) || ((u_43535 + v_43536) > 1.0))) {
continue;
}
double Z7_43537 = ({ double t79890 = ({ double t79889 = (u_43535 * num(element(V5_42549, (i_43527 + 2.0)))); (t79889 + (v_43536 * num(element(V5_42549, (i_43527 + 12.0))))); }); (t79890 + (((1.0 - u_43535) - v_43536) * num(element(V5_42549, (i_43527 + 22.0))))); });
if ((equal(z_43526, null) || (((Z7_43537 - num(z_43526)) * dir_43520) > 0.0))) {
(void)(z_43526 = Value(Z7_43537));
}
}
} }
if ((!equal(z_43526, null) && ({ double t79891 = (num(z_43526) * dir_43520); (t79891 > (equal(kind3_43521, TX(287)) ? ((-num(len3_42508)) / 200.0) : ((num(len3_42508) / 200.0) - 1.2))); }))) {
return listed({Value(x_43524), Value(y_43525), z_43526});
}
if (truthy(({ const bool t79893 = (!truthy(s2_43522) && equal(dy_43523, Value(0.0))); !t79893 ? Value(t79893) : ({ const Value t79892 = get(E2_42493, NM(212), SITE(49490)); truthy(t79892) ? t79892 : get(E2_42493, NM(1952), SITE(49491)); }); }))) {
return listed({Value(x_43524), Value(y_43525), Value(((dir_43520 * num(len3_42508)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_43518)), Value(y02_43519), Value(((dir_43520 * num(len3_42508)) / 200.0))});
}
// function 148544
Value w5334(const Call& c) { (void)c;     Value c2_44050 = c[0]; 
return Value(Jmin(255.0, ((num(c2_44050) * 1.12) + 14.0)));
}
// shred 152003
Value f5364(Value x_44382, double a2_44383, double b_44384, Value turn8_44385, double seed2_44386, Value k_44387, Value T6_44388, Value indoor_44389) { 
Value body3_44391 = ({ const Value t81578[] = {TX(2777)}; call(T6_44388, undefined, t81578, uint32_t(1)); }); Value edge8_44392 = (truthy(indoor_44389) ? TX(362) : ({ const Value t81579[] = {TX(362)}; call(T6_44388, undefined, t81579, uint32_t(1)); })); Value light5_44393 = ({ const Value t81580[] = {TX(421)}; call(T6_44388, undefined, t81580, uint32_t(1)); });
(void)({ const Value t81581 = TX(225); set(x_44382, NM(303), t81581, SITE(50691)); t81581; });
(void)({ const Value t81582 = body3_44391; set(x_44382, NM(27), t81582, SITE(50692)); t81582; });
(void)({ const Value t81583 = edge8_44392; set(x_44382, NM(289), t81583, SITE(50693)); t81583; });
(void)({ const double t81584 = 0.6; set(x_44382, NM(290), Value(t81584), SITE(50694)); t81584; });
if ((a2_44383 < (0.15 * num(k_44387)))) {
{
double c2_44400 = Jmax(1.6, (a2_44383 * 0.5)); double d2_44401 = Jmax(1.1, (b_44384 * 0.55));
(void)({ const Value t81585 = x_44382; invoke(t81585, NM(119), SITE(50695), nullptr, uint32_t(0)); });
(void)({ const Value t81586 = x_44382; ({ const Value t81587[] = {Value((-c2_44400)), Value((d2_44401 * 0.6))}; invoke(t81586, NM(326), SITE(50696), t81587, uint32_t(2)); }); });
(void)({ const Value t81588 = x_44382; ({ const Value t81589[] = {Value(((-c2_44400) * 0.7)), Value(((-d2_44401) * (0.5 + (0.5 * f5365(1.0, seed2_44386)))))}; invoke(t81588, NM(276), SITE(50697), t81589, uint32_t(2)); }); });
(void)({ const Value t81590 = x_44382; ({ const Value t81591[] = {Value((c2_44400 * 0.2)), Value((-d2_44401))}; invoke(t81590, NM(276), SITE(50698), t81591, uint32_t(2)); }); });
(void)({ const Value t81592 = x_44382; ({ const Value t81593[] = {Value(c2_44400), Value((((-d2_44401) * 0.2) * f5365(2.0, seed2_44386)))}; invoke(t81592, NM(276), SITE(50699), t81593, uint32_t(2)); }); });
(void)({ const Value t81594 = x_44382; ({ const Value t81595[] = {Value((c2_44400 * (0.5 + (0.4 * f5365(3.0, seed2_44386))))), Value((d2_44401 * 0.6))}; invoke(t81594, NM(276), SITE(50700), t81595, uint32_t(2)); }); });
(void)({ const Value t81596 = x_44382; invoke(t81596, NM(277), SITE(50701), nullptr, uint32_t(0)); });
(void)({ const Value t81597 = x_44382; invoke(t81597, NM(204), SITE(50702), nullptr, uint32_t(0)); });
(void)({ const Value t81598 = x_44382; invoke(t81598, NM(291), SITE(50703), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_44394 = Jmax(1.5, (b_44384 * 0.5)); double bow4_44395 = Jmin((a2_44383 * 0.2), ((a2_44383 * a2_44383) / (2.6 * num(k_44387)))); double N8_44397 = Jmax(4.0, Jmin(12.0, Jround((a2_44383 / Jmax(3.2, (0.05 * num(k_44387)))))));
{
double l_44403 = ((bow4_44395 * (1.0 - std::cos(num(turn8_44385)))) * 0.5);
(void)({ const Value t81599 = x_44382; ({ const Value t81600[] = {Value((l_44403 * std::sin(num(turn8_44385)))), Value(((-l_44403) * std::cos(num(turn8_44385))))}; invoke(t81599, NM(187), SITE(50704), t81600, uint32_t(2)); }); });
}
(void)({ const Value t81602 = ({ const Value t81601[] = {TX(2778)}; call(T6_44388, undefined, t81601, uint32_t(1)); }); set(x_44382, NM(289), t81602, SITE(50705)); t81602; });
(void)({ const double t81603 = 0.6; set(x_44382, NM(290), Value(t81603), SITE(50706)); t81603; });
(void)({ const Value t81604 = x_44382; invoke(t81604, NM(119), SITE(50707), nullptr, uint32_t(0)); });
for (Walk t81605(listed({Value((-1.0)), Value(1.0)})); t81605.next();) { Value e_44404 = t81605.now();
{ double n3_44405 = 0.0;
for (; (n3_44405 < 3.0); (n3_44405 = (n3_44405 + 1.0))) {
{
double u_44406 = (num(e_44404) * 0.48); double l_44407 = ((0.04 + (0.05 * f5365(({ double t81607 = n3_44405; (t81607 + (num(e_44404) * 5.0)); }), seed2_44386))) * num(k_44387));
(void)({ const Value t81608 = x_44382; ({ const Value t81609[] = {Value((u_44406 * a2_44383)), Value(({ double t81610 = f5366(u_44406, bow4_44395); (t81610 + (((n3_44405 - 1.0) * d_44394) * 0.5)); }))}; invoke(t81608, NM(326), SITE(50708), t81609, uint32_t(2)); }); });
(void)({ const Value t81611 = x_44382; ({ const Value t81612[] = {Value(((u_44406 * a2_44383) + (num(e_44404) * l_44407))), Value(({ double t81614 = f5366(u_44406, bow4_44395); (t81614 + ({ double t81613 = ((n3_44405 - 1.0) * d_44394); (t81613 * (0.7 + f5365((n3_44405 + 9.0), seed2_44386))); })); }))}; invoke(t81611, NM(276), SITE(50709), t81612, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t81615 = x_44382; invoke(t81615, NM(291), SITE(50710), nullptr, uint32_t(0)); });
(void)({ const Value t81616 = x_44382; invoke(t81616, NM(119), SITE(50711), nullptr, uint32_t(0)); });
{ double n3_44408 = 0.0;
for (; (n3_44408 <= N8_44397); (n3_44408 = (n3_44408 + 1.0))) {
{
double u_44409 = ((n3_44408 / N8_44397) - 0.5);
(void)({ const Value t81618 = x_44382; ({ const Value t81619[] = {Value(((u_44409 * a2_44383) * (((n3_44408 == 0.0) || (n3_44408 == N8_44397)) ? (0.9 + (0.1 * f5365(4.0, seed2_44386))) : 1.0))), Value((f5366(u_44409, bow4_44395) - d_44394))}; invoke(t81618, NM(276), SITE(50712), t81619, uint32_t(2)); }); });
}
} }
(void)({ const Value t81620 = x_44382; ({ const Value t81621[] = {Value((a2_44383 * 0.5)), Value((f5366(0.5, bow4_44395) - (d_44394 * 0.1)))}; invoke(t81620, NM(276), SITE(50713), t81621, uint32_t(2)); }); });
(void)({ const Value t81622 = x_44382; ({ const Value t81623[] = {Value((a2_44383 * 0.455)), Value((f5366(0.455, bow4_44395) + (d_44394 * 0.3)))}; invoke(t81622, NM(276), SITE(50714), t81623, uint32_t(2)); }); });
(void)({ const Value t81624 = x_44382; ({ const Value t81625[] = {Value((a2_44383 * 0.485)), Value((f5366(0.485, bow4_44395) + (d_44394 * 0.8)))}; invoke(t81624, NM(276), SITE(50715), t81625, uint32_t(2)); }); });
{ double n3_44410 = N8_44397;
for (; (n3_44410 >= 0.0); (n3_44410 = (n3_44410 - 1.0))) {
{
double u_44411 = (((n3_44410 / N8_44397) - 0.5) * 0.94);
(void)({ const Value t81627 = x_44382; ({ const Value t81628[] = {Value((u_44411 * a2_44383)), Value((f5366(u_44411, bow4_44395) + (d_44394 * 0.85)))}; invoke(t81627, NM(276), SITE(50716), t81628, uint32_t(2)); }); });
}
} }
(void)({ const Value t81629 = x_44382; ({ const Value t81630[] = {Value(((-a2_44383) * 0.5)), Value((f5366(0.5, bow4_44395) + (d_44394 * 0.2)))}; invoke(t81629, NM(276), SITE(50717), t81630, uint32_t(2)); }); });
(void)({ const Value t81631 = x_44382; ({ const Value t81632[] = {Value(((-a2_44383) * 0.46)), Value((f5366(0.46, bow4_44395) - (d_44394 * 0.4)))}; invoke(t81631, NM(276), SITE(50718), t81632, uint32_t(2)); }); });
(void)({ const Value t81633 = x_44382; invoke(t81633, NM(277), SITE(50719), nullptr, uint32_t(0)); });
(void)({ const Value t81634 = x_44382; invoke(t81634, NM(204), SITE(50720), nullptr, uint32_t(0)); });
(void)({ const Value t81635 = edge8_44392; set(x_44382, NM(289), t81635, SITE(50721)); t81635; });
(void)({ const double t81636 = 0.7; set(x_44382, NM(290), Value(t81636), SITE(50722)); t81636; });
(void)({ const Value t81637 = x_44382; invoke(t81637, NM(291), SITE(50723), nullptr, uint32_t(0)); });
(void)({ const Value t81638 = light5_44393; set(x_44382, NM(289), t81638, SITE(50724)); t81638; });
(void)({ const double t81639 = Jmax(0.7, (d_44394 * 0.34)); set(x_44382, NM(290), Value(t81639), SITE(50725)); t81639; });
(void)({ const Value t81640 = TX(241); set(x_44382, NM(325), t81640, SITE(50726)); t81640; });
(void)({ const Value t81641 = x_44382; invoke(t81641, NM(119), SITE(50727), nullptr, uint32_t(0)); });
{ double n3_44412 = 0.0;
for (; (n3_44412 < N8_44397); (n3_44412 = (n3_44412 + 1.0))) {
{
double u_44413 = (((n3_44412 + 0.16) / N8_44397) - 0.5); double w_44414 = (((n3_44412 + 0.8) / N8_44397) - 0.5);
(void)({ const Value t81643 = x_44382; ({ const Value t81644[] = {Value((u_44413 * a2_44383)), Value((f5366(u_44413, bow4_44395) - (d_44394 * 0.8)))}; invoke(t81643, NM(326), SITE(50728), t81644, uint32_t(2)); }); });
(void)({ const Value t81645 = x_44382; ({ const Value t81646[] = {Value((w_44414 * a2_44383)), Value((f5366(w_44414, bow4_44395) - (d_44394 * 0.8)))}; invoke(t81645, NM(276), SITE(50729), t81646, uint32_t(2)); }); });
}
} }
(void)({ const Value t81647 = x_44382; invoke(t81647, NM(291), SITE(50730), nullptr, uint32_t(0)); });
return undefined;
}
// weigh 157810
Value f5455(Value q2_45076, Value track3_45077, double want_45078) { Globals& G = *now_; 
Value own9_45079 = get(q2_45076, NM(2011), SITE(51691));
double a2_45080 = (num(own9_45079) * 0.88); double b_45081 = (num(own9_45079) * 1.2);
{ double k_45085 = 0.0;
for (; (k_45085 < 8.0); (k_45085 = (k_45085 + 1.0))) {
{
double m3_45086 = (({ double t82999 = a2_45080; (t82999 + b_45081); }) / 2.0);
if (less(({ const Value t83000[] = {get(q2_45076, NM(495), SITE(51692)), track3_45077, Value(m3_45086)}; call(G.taken_5285, undefined, t83000, uint32_t(3)); }), Value(want_45078), 0)) {
(void)(a2_45080 = m3_45086);
} else {
(void)(b_45081 = m3_45086);
}
}
} }
double kg_45082 = (Jround((({ double t83001 = a2_45080; (t83001 + b_45081); }) / 20.0)) * 10.0); Value t_45083 = ({ const Value t83002[] = {get(q2_45076, NM(495), SITE(51693)), track3_45077, Value(kg_45082)}; call(G.taken_5285, undefined, t83002, uint32_t(3)); }); double d_45084 = (kg_45082 - num(own9_45079));
return made(SHAPE(808), {get(q2_45076, NM(495), SITE(51694)), Value(kg_45082), t_45083, Value(1.0), ((std::fabs(d_45084) < 10.0) ? TX(2) : ((d_45084 < 0.0) ? glue({Value(Jround((-d_45084))), TX(2877)}) : glue({Value(Jround(d_45084)), TX(2878)}))), Value(((num(t_45083) / want_45078) - 1.0))});
}
// W9 165084
Value f5496(Value q2_45302, Value z_45303, Value short2_45304, Value x_45293) { Globals& G = *now_; 
(void)({ const Value t83378 = ({ const Value t83377[] = {z_45303, Value(500.0)}; call(G.F_31, undefined, t83377, uint32_t(2)); }); set(x_45293, NM(26), t83378, SITE(51978)); t83378; });
Value a2_45305 = get(({ const Value t83379 = x_45293; ({ const Value t83380[] = {(truthy(({ const Value t83381 = short2_45304; !truthy(t83381) ? t83381 : get(q2_45302, NM(302), SITE(51981)); })) ? get(q2_45302, NM(302), SITE(51979)) : get(q2_45302, NM(126), SITE(51980)))}; invoke(t83379, NM(28), SITE(51982), t83380, uint32_t(1)); }); }), NM(29), SITE(51983)); double more8_45306 = (truthy(get(q2_45302, NM(997), SITE(51987))) ? Jmax(0.0, (num(get(({ const Value t83382 = x_45293; ({ const Value t83383[] = {get(q2_45302, NM(529), SITE(51984))}; invoke(t83382, NM(28), SITE(51985), t83383, uint32_t(1)); }); }), NM(29), SITE(51986))) - num(a2_45305))) : 0.0); Value u_45307 = (truthy(get(q2_45302, NM(125), SITE(51991))) ? add(get(({ const Value t83384 = x_45293; ({ const Value t83385[] = {get(q2_45302, NM(125), SITE(51988))}; invoke(t83384, NM(28), SITE(51989), t83385, uint32_t(1)); }); }), NM(29), SITE(51990)), Value(2.5)) : Value(0.0));
(void)({ const Value t83387 = ({ const Value t83386[] = {add(z_45303, Value(0.5)), Value(600.0)}; call(G.F_31, undefined, t83386, uint32_t(2)); }); set(x_45293, NM(26), t83387, SITE(51992)); t83387; });
return listed({a2_45305, get(({ const Value t83388 = x_45293; ({ const Value t83389[] = {get(q2_45302, NM(4), SITE(51993))}; invoke(t83388, NM(28), SITE(51994), t83389, uint32_t(1)); }); }), NM(29), SITE(51995)), u_45307, Value(more8_45306)});
}
// safety 171631
Value f5661(Value s2_45994, Value c2_45995, Value place9_45996, Box* needs2_45638, Box* par_45637, Value K2_45600, Box* sec7_45636, Box* GEAR2_45604) { 
Value l_45997 = ({ const Value t84922[] = {s2_45994, ({ Obj* t84923 = object(4); copyInto(t84923, c2_45995); t84923->put(NM(495), place9_45996); t84923->put(NM(1845), get(c2_45995, NM(1845), SITE(53528))); t84923->put(NM(2103), Value(array())); Value{t84923}; }), ({ const Value t84924[] = {place9_45996}; call(par_45637->v, undefined, t84924, uint32_t(1)); }), ({ const Value t84925 = K2_45600; ({ const Value t84926[] = {place9_45996}; invoke(t84925, NM(2023), SITE(53529), t84926, uint32_t(1)); }); })}; call(needs2_45638->v, undefined, t84922, uint32_t(4)); });
return (truthy(lengthOf(l_45997, SITE(53532))) ? glue({TX(3224), ({ const Value t84927[] = {({ const Value t84928[] = {place9_45996}; call(par_45637->v, undefined, t84928, uint32_t(1)); })}; call(sec7_45636->v, undefined, t84927, uint32_t(1)); }), TX(3225), ({ const Value t84931 = ({ const Value t84929 = l_45997; ({ const Value t84930[] = {Value(function(w5662, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_45604), 0)}, 2))}; invoke(t84929, NM(16), SITE(53530), t84930, uint32_t(1)); }); }); ({ const Value t84932[] = {TX(2834)}; invoke(t84931, NM(17), SITE(53531), t84932, uint32_t(1)); }); }), TX(2883)}) : TX(2));
}
// theirRun 173558
Value w5784(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46450 = c[0]; Value id_46451 = c[1]; Value dist_46452 = c[2]; Value t85996 = c[3]; if (t85996.undef()) t85996 = Value(object()); const Value t85997 = t85996; needObject(t85997); Value t85998 = get(t85997, NM(2304), SITE(54570)); if (t85998.undef()) t85998 = Value(true); Value bracket_46453 = t85998; Value t85999 = get(t85997, NM(2308), SITE(54571)); if (t85999.undef()) t85999 = Value(false); Value vsYou_46454 = t85999; Value t86000 = get(t85997, NM(1563), SITE(54572)); if (t86000.undef()) t86000 = Value(1.0); Value field5_46455 = t86000; 
Value p_46456 = ({ const Value t86001[] = {s2_46450, id_46451}; call(G.person5_5847, undefined, t86001, uint32_t(2)); }); Value m3_46457 = (truthy(({ const Value t86003 = vsYou_46454; !truthy(t86003) ? t86003 : ({ const Value t86002[] = {id_46451}; call(G.isRival_5846, undefined, t86002, uint32_t(1)); }); })) ? element(get(s2_46450, NM(2180), SITE(54573)), id_46451) : null); Value hot3_46458 = (truthy(m3_46457) ? ({ const Value t86004[] = {get(m3_46457, NM(617), SITE(54574)), Value((-3.0)), Value(3.0)}; call(G.clamp41_5724, undefined, t86004, uint32_t(3)); }) : Value(0.0)); double base11_46459 = ({ double t86011 = ({ double t86009 = (({ Value t86006 = element(get(({ Value t86005 = G.T5_5744; element(t86005, get(p_46456, NM(495), SITE(54575))); }), NM(2022), SITE(54576)), dist_46452); (num(t86006) * num(get(p_46456, NM(442), SITE(54577)))); }) * num(field5_46455)); (t86009 * num(({ const Value t86007[] = {get(p_46456, NM(495), SITE(54578)), dist_46452, ({ const Value t86008[] = {get(s2_46450, NM(2254), SITE(54579))}; call(G.groundOf_5829, undefined, t86008, uint32_t(1)); })}; call(G.over22_5828, undefined, t86007, uint32_t(3)); }))); }); (t86011 * num(({ const Value t86010[] = {s2_46450, get(s2_46450, NM(2254), SITE(54580)), get(p_46456, NM(495), SITE(54581)), dist_46452}; call(G.flatK_5834, undefined, t86010, uint32_t(4)); }))); }); double scale_46460 = std::sqrt((num(element(get(({ Value t86012 = G.T5_5744; element(t86012, get(p_46456, NM(495), SITE(54582))); }), NM(2022), SITE(54583)), dist_46452)) / 13.5));
double rt_46461 = ({ double t86018 = ({ Value t86015 = ({ Value t86014 = get(p_46456, NM(1596), SITE(54584)); add(t86014, ({ Value t86013 = G.LEVELHAND_5780; element(t86013, get(s2_46450, NM(702), SITE(54585))); })); }); (num(t86015) - (0.006 * num(hot3_46458))); }); (t86018 + ({ double t86017 = (num(get(p_46456, NM(2300), SITE(54586))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_46458))))); (t86017 * num(({ const Value t86016[] = {s2_46450}; call(G.bell4_5732, undefined, t86016, uint32_t(1)); }))); })); });
Value et_46462 = Value(({ double t86022 = (base11_46459 + ({ double t86020 = (num(get(p_46456, NM(540), SITE(54587))) * scale_46460); (t86020 * num(({ const Value t86019[] = {s2_46450}; call(G.bell4_5732, undefined, t86019, uint32_t(1)); }))); })); (t86022 + (std::fabs(num(({ const Value t86021[] = {s2_46450}; call(G.bell4_5732, undefined, t86021, uint32_t(1)); }))) * 0.01)); })); Value dial_46463 = ({ const Value t86023[] = {({ Value t86025 = add(Value(base11_46459), get(p_46456, NM(211), SITE(54588))); add(t86025, Value((truthy(({ const Value t86024[] = {s2_46450, Value(0.5)}; call(G.hit_5735, undefined, t86024, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_5725, undefined, t86023, uint32_t(1)); });
if (truthy(({ const Value t86026[] = {s2_46450, Value(0.012)}; call(G.hit_5735, undefined, t86026, uint32_t(2)); }))) {
return made(SHAPE(918), {({ const Value t86027[] = {Value(rt_46461)}; call(G.r3_5726, undefined, t86027, uint32_t(1)); }), null, dial_46463});
}
if (truthy(({ const Value t86032 = ({ const Value t86028 = bracket_46453; !truthy(t86028) ? t86028 : Value(less(et_46462, dial_46463, 0)); }); !truthy(t86032) ? t86032 : ({ const Value t86029[] = {s2_46450, ({ const Value t86031 = get(p_46456, NM(882), SITE(54589)); !t86031.none() ? t86031 : Value((truthy(({ const Value t86030[] = {id_46451}; call(G.isRival_5846, undefined, t86030, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_5735, undefined, t86029, uint32_t(2)); }); }))) {
(void)(et_46462 = add(dial_46463, ({ const Value t86033[] = {s2_46450, Value(0.0), Value(0.025)}; call(G.between5_5734, undefined, t86033, uint32_t(3)); })));
}
return made(SHAPE(918), {({ const Value t86034[] = {Value(rt_46461)}; call(G.r3_5726, undefined, t86034, uint32_t(1)); }), ({ const Value t86035[] = {et_46462}; call(G.r3_5726, undefined, t86035, uint32_t(1)); }), dial_46463});
}
// function 173685
Value w5797(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46492 = c.fn->held_()[0];  Value i2_46501 = c[0]; 
return Value((((equal(get(element(G.CARS6_5739, i2_46501), NM(83), SITE(54649)), TX(2743)) && less(get(element(G.CARS6_5739, i2_46501), NM(2260), SITE(54650)), Value(15000.0), 1)) && ({ Value t86154 = get(element(G.CARS6_5739, i2_46501), NM(2177), SITE(54651)); less(t86154, add(({ const Value t86153[] = {s2_46492}; call(G.tier_5898, undefined, t86153, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t86155 = get(s2_46492, NM(1512), SITE(54652)); ({ const Value t86156[] = {Value(function(w5798, "", 1, {i2_46501}, 2))}; invoke(t86155, NM(73), SITE(54653), t86156, uint32_t(1)); }); }))));
}
// function 173853
Value w5821(const Call& c) { (void)c;     Value x_46576 = c[0]; 
return get(x_46576, NM(2321), SITE(54964));
}
// nextRound 175257
Value f5894(Value s2_46816) { Globals& G = *now_; 
Value e_46817 = get(s2_46816, NM(2254), SITE(55744));
if (truthy(({ const Value t87334 = ({ const Value t87333 = get(e_46817, NM(15), SITE(55745)); !truthy(t87333) ? t87333 : Value(!equal(get(e_46817, NM(83), SITE(55746)), TX(3554))); }); !truthy(t87334) ? t87334 : Value(!equal(get(e_46817, NM(83), SITE(55747)), TX(767))); }))) {
{
(void)({ const Value t87335 = f5899(s2_46816, e_46817, (truthy(get(e_46817, NM(2353), SITE(55749))) ? get(e_46817, NM(2346), SITE(55748)) : TX(3154))); set(e_46817, NM(2347), t87335, SITE(55750)); t87335; });
if (truthy(get(e_46817, NM(2353), SITE(55751)))) {
{
Value k2_46819 = ({ const Value t87341 = ({ const Value t87339 = ({ const Value t87336[] = {s2_46816, ({ const Value t87337 = get(e_46817, NM(2347), SITE(55752)); ({ const Value t87338[] = {Value(function(w5895, "", 2, {}, 2))}; invoke(t87337, NM(16), SITE(55753), t87338, uint32_t(1)); }); })}; call(G.shuffle_5736, undefined, t87336, uint32_t(2)); }); ({ const Value t87340[] = {Value(function(w5896, "", 2, {e_46817}, 2))}; invoke(t87339, NM(78), SITE(55754), t87340, uint32_t(1)); }); }); ({ const Value t87342[] = {Value(function(w5897, "", 1, {e_46817}, 2))}; invoke(t87341, NM(70), SITE(55755), t87342, uint32_t(1)); }); }); Value at19_46820 = ({ const Value t87345 = ({ const Value t87343 = k2_46819; ({ const Value t87344[] = {Value(function(w5898, "", 1, {e_46817}, 2))}; invoke(t87343, NM(208), SITE(55756), t87344, uint32_t(1)); }); }); !t87345.none() ? t87345 : element(k2_46819, 0.0); });
(void)({ const Value t87346 = TX(3154); put(get(e_46817, NM(2347), SITE(55757)), at19_46820, t87346); t87346; });
(void)({ const bool t87347 = false; set(e_46817, NM(2353), Value(t87347), SITE(55758)); t87347; });
}
}
}
}
({ const Value t87348 = e_46817; const Value t87350 = get(t87348, NM(15), SITE(55759)); const double t87351 = (num(t87350) + 1.0); set(t87348, NM(15), Value(t87351), SITE(55760)); t87351; });
Value k_46818 = ({ const Value t87352 = get(e_46817, NM(2347), SITE(55761)); ({ const Value t87353[] = {TX(3154)}; invoke(t87352, NM(229), SITE(55762), t87353, uint32_t(1)); }); });
if (!equal(get(e_46817, NM(83), SITE(55763)), TX(3554))) {
(void)({ const Value t87356 = ({ const Value t87355 = ({ Value t87354 = get(e_46817, NM(2347), SITE(55764)); element(t87354, double(i32(num(k_46818)) ^ i32(1.0))); }); !t87355.none() ? t87355 : null; }); set(e_46817, NM(2346), t87356, SITE(55765)); t87356; });
}
(void)({ const Value t87357 = TX(3637); set(e_46817, NM(1913), t87357, SITE(55766)); t87357; });
(void)({ const Value t87358 = TX(2); set(e_46817, NM(1225), t87358, SITE(55767)); t87358; });
(void)({ const Value t87359 = null; set(e_46817, NM(2137), t87359, SITE(55768)); t87359; });
(void)({ const Value t87363 = ({ const Value t87362 = ({ const Value t87361 = ({ const Value t87360 = null; set(e_46817, NM(2073), t87360, SITE(55769)); t87360; }); set(e_46817, NM(2064), t87361, SITE(55770)); t87361; }); set(e_46817, NM(2354), t87362, SITE(55771)); t87362; }); set(e_46817, NM(2355), t87363, SITE(55772)); t87363; });
(void)({ const Value t87364 = (truthy(get(e_46817, NM(2346), SITE(55773))) ? f5902(s2_46816, e_46817, undefined) : null); set(e_46817, NM(2210), t87364, SITE(55774)); t87364; });
(void)({ const Value t87371 = (truthy(({ const Value t87370 = ({ const Value t87369[] = {get(e_46817, NM(2346), SITE(55780))}; call(G.isRival_5846, undefined, t87369, uint32_t(1)); }); !truthy(t87370) ? t87370 : Value(!truthy(get(e_46817, NM(2035), SITE(55781)))); })) ? ({ const Value t87365 = G.TALE_5997; ({ const Value t87366[] = {s2_46816, get(e_46817, NM(2346), SITE(55775)), TX(74), ({ Obj* t87367 = object(2); copyInto(t87367, ({ Value t87368 = get(s2_46816, NM(2180), SITE(55776)); element(t87368, get(e_46817, NM(2346), SITE(55777))); })); t87367->put(NM(1454), get(e_46817, NM(1454), SITE(55778))); Value{t87367}; })}; invoke(t87365, NM(69), SITE(55779), t87366, uint32_t(4)); }); }) : TX(2)); set(e_46817, NM(2274), t87371, SITE(55782)); t87371; });
(void)({ const Value t87372 = TX(2); set(e_46817, NM(2264), t87372, SITE(55783)); t87372; });
return undefined;
}
// won 175344
Value f5912(Value s2_46881) { 
return ({ const bool t87539 = equal(({ Value t87534; t87534 = ({ const Value t87535 = get(s2_46881, NM(2254), SITE(55976)); if (t87535.none()) goto L87533; get(t87535, NM(1913), SITE(55977)); }); L87533: t87534; }), TX(3306)); t87539 ? Value(t87539) : ({ Value t87537; t87537 = ({ const Value t87538 = get(s2_46881, NM(2254), SITE(55978)); if (t87538.none()) goto L87536; get(t87538, NM(2265), SITE(55979)); }); L87536: t87537; }); });
}
// function 176100
Value w5997(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47103 = c.fn->held_()[0];  Value c2_47159 = c[0]; 
return ({ const Value t88889[] = {s2_47103, ({ Obj* t88890 = object(1); copyInto(t88890, c2_47159); Value{t88890}; })}; call(G.guard_5987, undefined, t88889, uint32_t(2)); });
}
// function 177253
Value w6070(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47428 = c[0]; 
return ({ const Value t89544[] = {p3_47428}; call(G.can_2454, undefined, t89544, uint32_t(1)); });
}
// function 178186
Value w6144(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47715 = c.fn->held_()[0];  Value p2_47722 = c[0]; 
(void)({ const Value t90117 = p2_47722; ({ const Value t90118[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t90117, NM(239), SITE(58184), t90118, uint32_t(3)); }); });
(void)({ const Value t90119[] = {p2_47722, Value(Jmax(0.14, (num(y_47715) - 0.035))), Value(0.3)}; call(G.jack_2431, undefined, t90119, uint32_t(3)); });
(void)({ const Value t90120[] = {p2_47722, Value(Jmax(0.14, (num(y_47715) - 0.035)))}; call(G.wood3_6067, undefined, t90120, uint32_t(2)); });
return undefined;
}
// function 178578
Value w6173(const Call& c) { (void)c;     Value p2_47834 = c[0]; 
return ({ const Value t90407 = p2_47834; ({ const Value t90408[] = {Value(0.2), Value(0.28), Value(function(w6174, "", 1, {}, 2)), Value((-0.03))}; invoke(t90407, NM(664), SITE(58336), t90408, uint32_t(4)); }); });
}
// function 180269
Value w6305(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48268 = c[0]; 
(void)({ const Value t91795 = p2_48268; ({ const Value t91796[] = {TX(4579), TX(4568)}; invoke(t91795, NM(550), SITE(59057), t91796, uint32_t(2)); }); });
(void)({ const Value t91797 = p2_48268; ({ const Value t91798[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_6164, Value(0.005)}; invoke(t91797, NM(117), SITE(59058), t91798, uint32_t(3)); }); });
(void)({ const Value t91799 = p2_48268; ({ const Value t91800[] = {TX(4580), Value(0.15), Value(0.003), Value(0.017), TX(4550)}; invoke(t91799, NM(174), SITE(59059), t91800, uint32_t(5)); }); });
return undefined;
}
// hot3 181633
double f6429(Value t_48623, double dies_48618) { Globals& G = *now_; 
return ({ double t92664 = (0.9 * num(({ const Value t92662[] = {t_48623, Value(2.6), Value(dies_48618)}; call(G.S37_6214, undefined, t92662, uint32_t(3)); }))); (t92664 * (1.0 - (0.75 * num(({ const Value t92663[] = {t_48623, Value(dies_48618), Value((dies_48618 + 5.0))}; call(G.S37_6214, undefined, t92663, uint32_t(3)); }))))); });
}
// x 181709
Value f6462(Value t_48726, double hit3_48720) { Globals& G = *now_; 
return (less(t_48726, Value(hit3_48720), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_48726) / hit3_48720)), 1.35)) + 0.5)) : ({ const Value t92824[] = {Value(0.5), Value(0.0), ({ const Value t92825[] = {t_48726, Value(hit3_48720), Value((hit3_48720 + 0.35))}; call(G.S37_6214, undefined, t92825, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92824, uint32_t(3)); }));
}
// view 181713
Value w6463(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48718 = c.fn->held_()[0];  Value t_48727 = c[0]; 
return listed({({ const Value t92826[] = {add(get(P15_48718, NM(186), SITE(59661)), Value(0.6)), Value((num(get(P15_48718, NM(186), SITE(59662))) - 0.1)), ({ const Value t92827[] = {t_48727, Value(1.0), Value(3.0)}; call(G.S37_6214, undefined, t92827, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92826, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// view 181800
Value w6498(const Call& c) { (void)c;   const Value P15_48809 = c.fn->held_()[0];  Value t_48818 = c[0]; 
return (less(t_48818, Value(6.8), 0) ? listed({Value((num(get(P15_48809, NM(186), SITE(59788))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P15_48809, NM(186), SITE(59789))) - 0.1)), Value(1.25), Value(1.42)}));
}
// function 181886
Value w6521(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48881 = c[0]; 
return ({ const Value t93130 = p2_48881; ({ const Value t93131[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4760), G.INK14_6213, Value(0.005)}; invoke(t93130, NM(124), SITE(59876), t93131, uint32_t(4)); }); });
}
// on52 182131
Value f6555(double n4_49085, bool one11_49064) { Globals& G = *now_; 
return (one11_49064 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t93507[] = {({ Value t93509 = G.STAR2_6277; element(t93509, double(i32(num(({ const Value t93508[] = {Value(n4_49085), Value(0.0), Value(4.0)}; call(G.clamp52_6269, undefined, t93508, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_6276, undefined, t93507, uint32_t(1)); }));
}
// function 182443
Value w6633(const Call& c) { (void)c;     Value p_49347 = c[0]; 
return Value(0.0);
}
// function 185458
Value w6764(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49901 = c.fn->held_()[0]; const Value s2_49902 = c.fn->held_()[1]; const Value n3_49903 = c.fn->held_()[2];   
return f6707(a2_49901, s2_49902, n3_49903, G.coatOf2_5818);
}
// placeOn 196751
Value f6879() { Globals& G = *now_; 
if (truthy(get(G.tour_7099, NM(2539), SITE(62624)))) {
return undefined;
}
if (truthy(({ const bool t96505 = equal(get(G.S43_6782, NM(603), SITE(62625)), TX(3062)); !t96505 ? Value(t96505) : get(G.tour_7099, NM(143), SITE(62626)); }))) {
{
(void)({ const Value t96506 = get(G.tour_7099, NM(1088), SITE(62627)); invoke(t96506, NM(715), SITE(62628), nullptr, uint32_t(0)); });
return ({ const Value t96507[] = {Value(10.0)}; call(G.buzz_6821, undefined, t96507, uint32_t(1)); });
}
}
if (truthy(({ const bool t96508 = equal(get(G.S43_6782, NM(603), SITE(62629)), TX(3062)); !t96508 ? Value(t96508) : get(G.tour_7099, NM(2597), SITE(62630)); }))) {
{
(void)({ const Value t96509[] = {G.holdOut_7102}; call(global(NM(1331), SITE(62631)), undefined, t96509, uint32_t(1)); });
(void)(G.holdOut_7102 = ({ const Value t96510[] = {Value(function(w6880, "", 0, {}, 2)), Value(450.0)}; call(global(NM(223), SITE(62632)), undefined, t96510, uint32_t(2)); }));
return undefined;
}
}
(void)f6876();
return undefined;
}
// moved 198315
Value w6925(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t97853[] = {(truthy(get(G.pad2_7170, NM(220), SITE(64160))) ? call(G.first3_7155, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7151, undefined, t97853, uint32_t(1)); });
}
// small 29
Value w6948(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_231;
}
// stoop 677
Value w7018(const Call& c) { Globals& G = *now_; (void)c;     Value race2_50757 = c[0]; 
Value B14_50758 = get(get(global(NM(5), SITE(64823)), NM(6), SITE(64824)), NM(18), SITE(64825));
return (((!truthy(get(G.upright_67, NM(2578), SITE(64835))) || !truthy(({ const Value t98535 = B14_50758; ({ const Value t98536[] = {TX(1949)}; invoke(t98535, NM(2096), SITE(64836), t98536, uint32_t(1)); }); }))) || !truthy(({ const Value t98537 = B14_50758; ({ const Value t98538[] = {TX(5116)}; invoke(t98537, NM(2096), SITE(64837), t98538, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_71, NM(551), SITE(64834)), Value(2.0), 1) ? Value((truthy(({ const Value t98529 = B14_50758; ({ const Value t98530[] = {TX(3015)}; invoke(t98529, NM(2096), SITE(64830), t98530, uint32_t(1)); }); })) ? ({ double t98526 = (less(global(NM(10), SITE(64826)), Value(680.0), 2) ? 44.0 : 60.0); (t98526 + Jmin(246.0, Jmax(184.0, (num(global(NM(10), SITE(64827))) * 0.246)))); }) : (truthy(({ const Value t98527 = B14_50758; ({ const Value t98528[] = {TX(5117)}; invoke(t98527, NM(2096), SITE(64829), t98528, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(64828)), Value(680.0), 2) ? 140.0 : 0.0)))) : (truthy(race2_50757) ? Value(({ double t98533 = (truthy(get(G.HUD_71, NM(551), SITE(64831))) ? 220.0 : 82.0); (t98533 + (truthy(({ const Value t98531 = B14_50758; ({ const Value t98532[] = {TX(3015)}; invoke(t98531, NM(2096), SITE(64832), t98532, uint32_t(1)); }); })) ? 32.0 : 0.0)); })) : ({ Value t98534 = listed({Value(0.0), Value(156.0), Value(222.0)}); element(t98534, get(G.HUD_71, NM(551), SITE(64833))); }))));
}
// back 1754
Value w7188(const Call& c) { (void)c;   const Value TALL10_51357 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value TOP17_51364 = c.fn->held_()[2]; const Value bodyOf3_51354 = c.fn->held_()[3]; const Value figured_51372 = c.fn->held_()[4]; const Value LEAN0_51362 = c.fn->held_()[5];  Value p_51539 = c[0]; Value S44_51540 = c[1]; Value D11_51541 = c[2]; 
(void)({ const Value t100180 = p_51539; ({ const Value t100181[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t100182 = p_51539; ({ const Value t100183[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5615), TX(5616), TX(5617)}; invoke(t100182, NM(335), SITE(66202), t100183, uint32_t(7)); }); }), TX(5618), Value(1.6)}; invoke(t100180, NM(581), SITE(66203), t100181, uint32_t(5)); }); });
(void)({ const Value t100184 = p_51539; ({ const Value t100185[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5619), TX(15)}; invoke(t100184, NM(581), SITE(66204), t100185, uint32_t(4)); }); });
for (Walk t100186(listed({Value((-1.0)), Value(1.0)})); t100186.next();) { Value m3_51542 = t100186.now();
{
(void)({ const Value t100187 = p_51539; ({ const Value t100188[] = {Value(((num(m3_51542) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5620), TX(5621), Value(1.2)}; invoke(t100187, NM(476), SITE(66205), t100188, uint32_t(8)); }); });
(void)({ const Value t100189 = p_51539; ({ const Value t100190[] = {Value((num(m3_51542) * 68.0)), Value((-12.0)), Value(63.0), TX(676), TX(5622)}; invoke(t100189, NM(914), SITE(66206), t100190, uint32_t(5)); }); });
}
}
(void)({ const Value t100191 = p_51539; ({ const Value t100192[] = {S44_51540, get(S44_51540, NM(24), SITE(66207)), get(S44_51540, NM(130), SITE(66208)), Value(58.0), Value(6.0), TX(5623)}; invoke(t100191, NM(1116), SITE(66209), t100192, uint32_t(6)); }); });
(void)({ const Value t100193 = p_51539; ({ const Value t100194[] = {S44_51540, Value(61.0), made(SHAPE(1300), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5624), TX(5624), TX(5625)})})}; invoke(t100193, NM(2747), SITE(66210), t100194, uint32_t(3)); }); });
(void)({ const Value t100195 = p_51539; ({ const Value t100196[] = {S44_51540, Value(42.0), Value(13.0), TX(5624), made(SHAPE(1298), {TALL10_51357, TX(5626)})}; invoke(t100195, NM(2748), SITE(66211), t100196, uint32_t(5)); }); });
(void)({ const Value t100197 = p_51539; ({ const Value t100198[] = {add(TX(5627), get(S44_51540, NM(2749), SITE(66212))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5628)}; invoke(t100197, NM(440), SITE(66213), t100198, uint32_t(5)); }); });
(void)({ Value t100199 = f7159(D11_51541, TOP17_51364, bodyOf3_51354); f7170(p_51539, 68.0, (-12.0), 66.0, t100199, made(SHAPE(647), {TX(5624)}), figured_51372, LEAN0_51362, U2_51353); });
(void)({ const Value t100200 = p_51539; ({ const Value t100201[] = {get(U2_51353, NM(126), SITE(66214)), Value(68.0), Value((-31.0)), Value(8.0), TX(5628)}; invoke(t100200, NM(440), SITE(66215), t100201, uint32_t(5)); }); });
(void)({ const Value t100202 = listed({TX(5629), TX(5630), TX(5631), TX(5632)}); ({ const Value t100203[] = {Value(function(w7189, "", 2, {p_51539}, 2))}; invoke(t100202, NM(21), SITE(66216), t100203, uint32_t(1)); }); });
return undefined;
}
// has10 4563
double f7379(Value k_52897, Value ch2_52888) { Globals& G = *now_; 
return (truthy(({ Value t103456; t103456 = ({ const Value t103457 = element(G.STAR_143, ch2_52888); if (t103457.none()) goto L103455; ({ const Value t103458[] = {k_52897}; invoke(t103457, NM(443), SITE(68131), t103458, uint32_t(1)); }); }); L103455: t103456; })) ? 1.0 : 0.0);
}
// back 5721
Value w7499(const Call& c) { (void)c;     Value p_53516 = c[0]; Value S44_53517 = c[1]; 
(void)({ const Value t105162 = p_53516; ({ const Value t105163[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6386), TX(6387)}; invoke(t105162, NM(53), SITE(69241), t105163, uint32_t(7)); }); });
(void)({ const Value t105164 = p_53516; ({ const Value t105165[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6388), Value(1.2)}; invoke(t105164, NM(476), SITE(69242), t105165, uint32_t(8)); }); });
for (Walk t105166(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t105166.next();) { const Value t105167 = listOf(t105166.now()); Value a2_53519 = element(t105167, 0.0); Value b_53520 = element(t105167, 1.0);
(void)({ const Value t105168 = p_53516; ({ const Value t105169[] = {a2_53519, b_53520, Value(4.4), add(a2_53519, b_53520)}; invoke(t105168, NM(2758), SITE(69243), t105169, uint32_t(4)); }); });
}
(void)({ const Value t105170 = p_53516; ({ const Value t105171[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t105172 = p_53516; ({ const Value t105173[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t105172, NM(312), SITE(69244), t105173, uint32_t(3)); }); })}; invoke(t105170, NM(349), SITE(69245), t105171, uint32_t(4)); }); });
(void)({ const Value t105174 = p_53516; ({ const Value t105175[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5543)}; invoke(t105174, NM(349), SITE(69246), t105175, uint32_t(4)); }); });
(void)({ const Value t105176 = p_53516; ({ const Value t105177[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6389), TX(6390)}; invoke(t105176, NM(914), SITE(69247), t105177, uint32_t(5)); }); });
Value S210_53518 = get(S44_53517, NM(24), SITE(69248));
(void)({ const Value t105178 = p_53516; ({ const Value t105179[] = {S44_53517, Value((num(S210_53518) * 0.47)), Value((num(S210_53518) * 0.72)), Value(77.5), Value(7.0), TX(6391)}; invoke(t105178, NM(1116), SITE(69249), t105179, uint32_t(6)); }); });
(void)({ const Value t105180 = p_53516; ({ const Value t105181[] = {S44_53517, Value((num(S210_53518) * 0.72)), Value((num(S210_53518) * 0.93)), Value(77.5), Value(7.0), TX(6392)}; invoke(t105180, NM(1116), SITE(69250), t105181, uint32_t(6)); }); });
(void)({ const Value t105182 = p_53516; ({ const Value t105183[] = {S44_53517, Value((num(S210_53518) * 0.93)), get(S44_53517, NM(130), SITE(69251)), Value(77.5), Value(7.0), TX(6393)}; invoke(t105182, NM(1116), SITE(69252), t105183, uint32_t(6)); }); });
(void)({ const Value t105184 = p_53516; ({ const Value t105185[] = {S44_53517, Value(73.0), made(SHAPE(1357), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(6016), Value(0.0), TX(6394)})})}; invoke(t105184, NM(2747), SITE(69253), t105185, uint32_t(3)); }); });
(void)({ const Value t105186 = p_53516; ({ const Value t105187[] = {S44_53517, Value(49.0), Value(14.0), TX(6016), made(SHAPE(1313), {made(SHAPE(1271), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t105186, NM(2748), SITE(69254), t105187, uint32_t(5)); }); });
(void)({ const Value t105188 = p_53516; ({ const Value t105189[] = {add(TX(5780), get(S44_53517, NM(2749), SITE(69255))), Value((-36.0)), Value(20.5), Value(7.8), TX(6395), made(SHAPE(1344), {TX(5978), Value(700.0)})}; invoke(t105188, NM(440), SITE(69256), t105189, uint32_t(6)); }); });
(void)({ const Value t105190 = p_53516; ({ const Value t105191[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5550), TX(6350)}; invoke(t105190, NM(154), SITE(69257), t105191, uint32_t(7)); }); });
(void)({ const Value t105192 = p_53516; ({ const Value t105193[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5550), TX(6350)}; invoke(t105192, NM(154), SITE(69258), t105193, uint32_t(7)); }); });
for (Walk t105194(listed({listed({Value((-60.0)), TX(4146)}), listed({Value(0.0), TX(5494)}), listed({Value(60.0), TX(5490)})})); t105194.next();) { const Value t105195 = listOf(t105194.now()); Value y_53521 = element(t105195, 0.0); Value n3_53522 = element(t105195, 1.0);
{
(void)({ const Value t105196 = p_53516; ({ const Value t105197[] = {Value(94.0), y_53521, Value(28.5), ({ const Value t105198 = p_53516; ({ const Value t105199[] = {Value(94.0), y_53521, Value(28.5)}; invoke(t105198, NM(312), SITE(69259), t105199, uint32_t(3)); }); })}; invoke(t105196, NM(349), SITE(69260), t105197, uint32_t(4)); }); });
(void)({ const Value t105200 = p_53516; ({ const Value t105201[] = {Value(94.0), y_53521, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1363), {Value(4.0), n3_53522, TX(5543), (equal(y_53521, Value(0.0)) ? TX(6393) : null), Value(8.0)})}; invoke(t105200, NM(461), SITE(69261), t105201, uint32_t(6)); }); });
}
}
return undefined;
}
// function 6429
Value w7564(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53841 = c.fn->held_()[0]; const Value S44_53839 = c.fn->held_()[1]; const Value p_53838 = c.fn->held_()[2];  Value i_53843 = c[0]; Value f4_53844 = c[1]; 
if (truthy(({ const Value t106194 = v_53841; ({ const Value t106195[] = {Value((num(f4_53844) * num(get(S44_53839, NM(130), SITE(69894)))))}; invoke(t106194, NM(66), SITE(69895), t106195, uint32_t(1)); }); }))) {
(void)({ const Value t106196 = self; ({ const Value t106197[] = {p_53838, f4_53844, (({ double t106198 = (num(f4_53844) * num(get(S44_53839, NM(130), SITE(69896)))); less(Value(t106198), get(S44_53839, NM(24), SITE(69897)), 3); }) ? TX(6562) : TX(6570))}; invoke(t106196, NM(1731), SITE(69898), t106197, uint32_t(3)); }); });
}
return undefined;
}
// function 6880
Value w7617(const Call& c) { (void)c;   const Value S44_54056 = c.fn->held_()[0];  Value f3_54057 = c[0]; 
return (less(f3_54057, get(S44_54056, NM(24), SITE(70344)), 3) ? TX(6684) : TX(6685));
}
// function 8003
Value w7731(const Call& c) { (void)c;     Value c2_54622 = c[0]; 
return ({ Value t108035 = get(c2_54622, NM(7), SITE(71545)); add(t108035, f7729(c2_54622)); });
}
// function 8661
Value w7822(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_55040 = c[0]; 
return ({ const Value t109106 = self; ({ const Value t109107[] = {TX(6817), v_55040}; invoke(t109106, NM(2254), SITE(72606), t109107, uint32_t(2)); }); });
}
// turn 8664
Value w7824(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_55041 = c[0]; 
(void)({ const bool t109108 = (!!truthy(on14_55041) && !!truthy(get(self, NM(474), SITE(72607)))); set(self, NM(220), Value(t109108), SITE(72608)); t109108; });
{ try {
(void)({ Value t109111; t109111 = ({ const Value t109112 = get(self, NM(288), SITE(72609)); if (t109112.none()) goto L109110; ({ const Value t109113[] = {made(SHAPE(613), {Value(!!truthy(on14_55041))})}; invoke(t109112, NM(2818), SITE(72610), t109113, uint32_t(1)); }); }); L109110: t109111; });
}
 catch (Thrown& t109109) { (void)t109109; 
} }
if (!truthy(get(self, NM(220), SITE(72611)))) {
{
(void)({ const double t109114 = 0.0; set(get(self, NM(855), SITE(72612)), NM(82), Value(t109114), SITE(72613)); t109114; });
(void)({ const Value t109115 = self; invoke(t109115, NM(530), SITE(72614), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 10457
Value w7965(const Call& c) { (void)c;   const Value g_55805 = c.fn->held_()[0];  const Value t110725 = listOf(c[0]); Value c2_55806 = element(t110725, 0.0); Value p_55807 = element(t110725, 1.0); 
return ({ const Value t110726 = g_55805; ({ const Value t110727[] = {p_55807, c2_55806}; invoke(t110726, NM(45), SITE(73877), t110727, uint32_t(2)); }); });
}
// side 10714
Value w8009(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55982 = c[0]; Value w_55983 = c[1]; Value h4_55984 = c[2]; 
(void)({ const Value t111015 = P15_55982; ({ const Value t111016[] = {({ const Value t111017[] = {Value((-4.0)), Value((-4.0)), add(w_55983, Value(4.0)), add(h4_55984, Value(4.0))}; call(G.bx_400, undefined, t111017, uint32_t(4)); }), listed({Value(196.0), Value(201.0), Value(202.0)})}; invoke(t111015, NM(116), SITE(73995), t111016, uint32_t(2)); }); });
(void)({ const Value t111018 = P15_55982; ({ const Value t111019[] = {({ const Value t111020[] = {Value((-4.0)), Value((-4.0)), add(w_55983, Value(4.0)), add(h4_55984, Value(4.0))}; call(G.bx_400, undefined, t111020, uint32_t(4)); }), Value(0.0), h4_55984, listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t111018, NM(127), SITE(73996), t111019, uint32_t(4)); }); });
(void)({ const Value t111021 = P15_55982; ({ const Value t111022[] = {({ const Value t111023[] = {Value((-4.0)), Value((-4.0)), add(w_55983, Value(4.0)), Value(7.0)}; call(G.bx_400, undefined, t111023, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t111021, NM(116), SITE(73997), t111022, uint32_t(2)); }); });
(void)({ const Value t111024 = P15_55982; ({ const Value t111025[] = {glue({TX(6907), w_55983, TX(6908)}), Value(1.4), TX(70), Value(0.4)}; invoke(t111024, NM(117), SITE(73998), t111025, uint32_t(4)); }); });
(void)({ const Value t111026 = P15_55982; ({ const Value t111027[] = {({ const Value t111028[] = {Value(1.0), Value(1.0), Value((num(w_55983) - 1.0)), Value((num(h4_55984) - 1.0))}; call(G.bx_400, undefined, t111028, uint32_t(4)); }), Value(1.2), TX(70), Value(0.35)}; invoke(t111026, NM(117), SITE(73999), t111027, uint32_t(4)); }); });
(void)f64(P15_55982, w_55983);
return undefined;
}
// lamps 11069
Value w8044(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56154 = c[0]; Value x_56155 = c[1]; Value y_56156 = c[2]; Value w_56157 = c[3]; Value h4_56158 = c[4]; 
(void)({ const Value t111194 = P15_56154; ({ const Value t111195[] = {({ const Value t111196[] = {Value((num(x_56155) - 1.4)), Value((num(y_56156) - 1.4)), add(add(x_56155, w_56157), Value(1.4)), add(add(y_56156, h4_56158), Value(1.4))}; call(G.bx2_415, undefined, t111196, uint32_t(4)); }), TX(116)}; invoke(t111194, NM(129), SITE(74055), t111195, uint32_t(2)); }); });
(void)({ const Value t111197 = P15_56154; ({ const Value t111198[] = {TX(60), ({ const Value t111199[] = {x_56155, add(y_56156, Value((num(h4_56158) * 0.34))), add(x_56155, w_56157), add(y_56156, h4_56158)}; call(G.bx2_415, undefined, t111199, uint32_t(4)); })}; invoke(t111197, NM(133), SITE(74056), t111198, uint32_t(2)); }); });
(void)({ const Value t111200 = P15_56154; ({ const Value t111201[] = {TX(143), ({ const Value t111202[] = {x_56155, y_56156, add(x_56155, w_56157), add(y_56156, Value((num(h4_56158) * 0.3)))}; call(G.bx2_415, undefined, t111202, uint32_t(4)); })}; invoke(t111200, NM(133), SITE(74057), t111201, uint32_t(2)); }); });
return undefined;
}
// built 11185
Value w8057(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56187 = c[0]; 

(void)({ const Value t111331 = K2_56187; ({ const Value t111332[] = {listed({Value(44.0), Value(53.0), Value(10.0)}), listed({Value(236.0), Value(0.0), Value(9.0)})}; invoke(t111331, NM(1854), SITE(74095), t111332, uint32_t(2)); }); });
(void)({ const Value t111333[] = {K2_56187, Value(100.0), Value(21.0), Value(0.0), Value(9.0), TX(6927)}; call(G.roll_435, undefined, t111333, uint32_t(6)); });
(void)({ const Value t111334[] = {Value(function(w8060, "", 1, {K2_56187}, 2))}; call(G.both_434, undefined, t111334, uint32_t(1)); });
(void)({ const Value t111335[] = {Value(function(w8061, "", 1, {K2_56187}, 2))}; call(G.both_434, undefined, t111335, uint32_t(1)); });
(void)({ const Value t111336 = K2_56187; ({ const Value t111337[] = {listed({listed({Value(78.0), Value(44.0), Value(0.0), Value(4.0), Value(8.0)}), listed({Value(100.0), Value(46.0), Value(0.0), Value(4.0), Value(8.0)}), listed({Value(118.0), Value(38.0), Value(0.0), Value(3.0), Value(8.0)})}), G.GREEN_424, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111336, NM(570), SITE(74096), t111337, uint32_t(5)); }); });
(void)({ const Value t111338 = K2_56187; ({ const Value t111339[] = {listed({listed({Value(104.0), Value(44.0), Value(0.0), Value(14.0), Value(16.0)}), listed({Value(101.0), Value(56.0), Value(0.0), Value(20.0), Value(34.0)}), listed({Value(92.0), Value(74.0), Value(0.0), Value(24.0), Value(50.0)}), listed({Value(78.0), Value(94.0), Value(0.0), Value(18.0), Value(60.0)}), listed({Value(74.0), Value(100.0), Value(0.0), Value(14.0), Value(60.0)})}), G.GREEN_424, Value(18.0), Value(1.0), Value(0.25)}; invoke(t111338, NM(570), SITE(74097), t111339, uint32_t(5)); }); });
(void)({ const Value t111340 = K2_56187; ({ const Value t111341[] = {listed({listed({Value(112.0), Value(74.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(121.0), Value(74.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t111340, NM(570), SITE(74098), t111341, uint32_t(5)); }); });
(void)({ const Value t111342 = K2_56187; ({ const Value t111343[] = {listed({listed({Value(122.4), Value(65.0), Value((-9.0))}), listed({Value(122.4), Value(65.0), Value(9.0)}), listed({Value(122.4), Value(83.0), Value(9.0)}), listed({Value(122.4), Value(83.0), Value((-9.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t111342, NM(1962), SITE(74099), t111343, uint32_t(3)); }); });
(void)({ const Value t111344[] = {Value(function(w8062, "", 1, {K2_56187}, 2))}; call(G.both_434, undefined, t111344, uint32_t(1)); });
(void)({ const Value t111345 = K2_56187; ({ const Value t111346[] = {listed({listed({Value(86.0), Value(100.0), Value((-57.0))}), listed({Value(86.0), Value(100.0), Value(57.0)}), listed({Value(68.0), Value(152.0), Value(54.0)}), listed({Value(68.0), Value(152.0), Value((-54.0))})}), TX(132), ({ const Value t111347[] = {listed({Value(0.94), Value(0.33), Value(0.0)})}; call(G.unit_430, undefined, t111347, uint32_t(1)); })}; invoke(t111345, NM(1962), SITE(74100), t111346, uint32_t(3)); }); });
(void)({ const Value t111348[] = {Value(function(w8063, "", 1, {K2_56187}, 2))}; call(G.both_434, undefined, t111348, uint32_t(1)); });
(void)({ const Value t111349[] = {K2_56187, listed({Value(87.0), Value(100.0), Value((-58.0))}), listed({Value(87.0), Value(100.0), Value(58.0)}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111349, uint32_t(5)); });
(void)({ const Value t111350[] = {K2_56187, Value((-132.0)), Value(30.0), Value((-56.0)), Value(78.0), Value(34.0), Value(56.0), G.FLOOR_422}; call(G.box2_432, undefined, t111350, uint32_t(8)); });
(void)({ const Value t111351[] = {Value(function(w8064, "", 1, {K2_56187}, 2))}; call(G.both_434, undefined, t111351, uint32_t(1)); });
(void)({ const Value t111352[] = {K2_56187, Value((-134.0)), Value(34.0), Value((-58.0)), Value((-130.0)), Value(92.0), Value(58.0), G.GREEN_424}; call(G.box2_432, undefined, t111352, uint32_t(8)); });
Value side8_56190 = f8065(171.0, 63.0);
(void)({ const Value t111353[] = {K2_56187, listed({listed({Value((-134.0)), f8065(166.0, 61.0)}), listed({Value((-120.0)), side8_56190}), listed({Value((-84.0)), side8_56190})}), G.YELLOW_425, listed({Value((-100.0)), Value(100.0)})}; call(G.skin_436, undefined, t111353, uint32_t(4)); });
(void)({ const Value t111354[] = {K2_56187, listed({listed({Value((-84.0)), ({ const Value t111355 = side8_56190; ({ const Value t111356[] = {Value(2.0), Value(12.0)}; invoke(t111355, NM(74), SITE(74101), t111356, uint32_t(2)); }); })}), listed({Value(40.0), ({ const Value t111357 = f8065(173.0, 62.0); ({ const Value t111358[] = {Value(2.0), Value(12.0)}; invoke(t111357, NM(74), SITE(74102), t111358, uint32_t(2)); }); })}), listed({Value(76.0), ({ const Value t111359 = f8065(163.0, 58.0); ({ const Value t111360[] = {Value(2.0), Value(12.0)}; invoke(t111359, NM(74), SITE(74103), t111360, uint32_t(2)); }); })})}), G.YELLOW_425, listed({Value(0.0), Value(100.0)})}; call(G.skin_436, undefined, t111354, uint32_t(4)); });
Value E2_56191 = f8065(166.0, 61.0); Value pc_56192 = listed({Value((-134.6)), Value(95.0), Value(0.0)});
{ double i_56209 = 0.0;
for (; ({ double t111362 = i_56209; (t111362 < ((num(lengthOf(E2_56191, SITE(74104))) / 2.0) - 1.0)); }); (i_56209 = (i_56209 + 1.0))) {
{
const Value t111363 = listOf(element(E2_56191, i_56209)); Value z_56210 = element(t111363, 0.0); Value y_56211 = element(t111363, 1.0); const Value t111364 = listOf(element(E2_56191, (i_56209 + 1.0))); Value z1_56212 = element(t111364, 0.0); Value y12_56213 = element(t111364, 1.0);
(void)({ const Value t111365 = K2_56187; ({ const Value t111366[] = {listed({listed({element(pc_56192, 0.0), y_56211, Value((-num(z_56210)))}), listed({element(pc_56192, 0.0), y_56211, z_56210}), listed({element(pc_56192, 0.0), y12_56213, z1_56212}), listed({element(pc_56192, 0.0), y12_56213, Value((-num(z1_56212)))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111365, NM(1962), SITE(74105), t111366, uint32_t(3)); }); });
}
} }
(void)({ const Value t111367 = K2_56187; ({ const Value t111368[] = {listed({listed({Value((-134.6)), Value(35.0), Value((-64.0))}), listed({Value((-134.6)), Value(35.0), Value(64.0)}), listed({Value((-134.6)), Value(95.0), Value(64.0)}), listed({Value((-134.6)), Value(95.0), Value((-64.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111367, NM(1962), SITE(74106), t111368, uint32_t(3)); }); });
(void)({ const Value t111369 = K2_56187; ({ const Value t111370[] = {listed({listed({Value((-52.0)), Value(60.0), Value((-56.0)), Value(6.0), Value(22.0)}), listed({Value((-52.0)), Value(60.0), Value(56.0), Value(6.0), Value(22.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111369, NM(570), SITE(74107), t111370, uint32_t(5)); }); });
(void)({ const Value t111371 = K2_56187; ({ const Value t111372[] = {listed({listed({Value((-80.0)), Value(66.0), Value(0.0), Value(6.0), Value(54.0)}), listed({Value((-86.0)), Value(112.0), Value(0.0), Value(5.0), Value(54.0)})}), G.DARK3_418, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111371, NM(570), SITE(74108), t111372, uint32_t(5)); }); });
(void)({ const Value t111373[] = {K2_56187, Value(8.0), Value(34.0), Value((-16.0)), Value(40.0), Value(58.0), Value(16.0), G.DARK3_418}; call(G.box2_432, undefined, t111373, uint32_t(8)); });
(void)({ const Value t111374 = K2_56187; ({ const Value t111375[] = {listed({listed({Value(4.0), Value(64.0), Value(0.0), Value(5.0), Value(24.0)}), listed({Value(42.0), Value(64.0), Value(0.0), Value(5.0), Value(22.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111374, NM(570), SITE(74109), t111375, uint32_t(5)); }); });
(void)({ const Value t111376[] = {K2_56187, listed({Value(84.0), Value(74.0), Value(0.0)}), listed({Value(70.0), Value(97.0), Value(0.0)}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111376, uint32_t(5)); });
(void)({ const Value t111377[] = {K2_56187, listed({Value(66.0), Value(97.0), Value((-30.0))}), listed({Value(66.0), Value(97.0), Value(30.0)}), Value(1.7), G.DARK3_418}; call(G.rod_433, undefined, t111377, uint32_t(5)); });
(void)({ const Value t111378[] = {K2_56187, listed({Value((-138.0)), Value(33.0), Value((-56.0))}), listed({Value((-138.0)), Value(33.0), Value(56.0)}), Value(2.6), G.DARK3_418, Value(8.0)}; call(G.rod_433, undefined, t111378, uint32_t(6)); });
return undefined;
}
// nose 12266
Value w8156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56469 = c[0]; 
Value d_56470 = ({ const Value t112307[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx3_445, undefined, t112307, uint32_t(5)); });
(void)({ const Value t112308[] = {P15_56469, d_56470, Value(68.0), Value(88.0)}; call(G.hole_470, undefined, t112308, uint32_t(4)); });
(void)({ const Value t112309[] = {P15_56469, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(129), Value(0.7), Value(1.2)}; call(G.slats_469, undefined, t112309, uint32_t(9)); });
(void)({ Value t112311 = ({ const Value t112310[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx3_445, undefined, t112310, uint32_t(5)); }); f97(P15_56469, t112311, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112312 = P15_56469; ({ const Value t112313[] = {TX(143), ({ const Value t112314[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx3_445, undefined, t112314, uint32_t(5)); })}; invoke(t112312, NM(133), SITE(74384), t112313, uint32_t(2)); }); });
(void)({ const Value t112315 = P15_56469; ({ const Value t112316[] = {d_56470, Value(0.7), TX(119), Value(1.0)}; invoke(t112315, NM(117), SITE(74385), t112316, uint32_t(4)); }); });
(void)({ const Value t112317 = P15_56469; ({ const Value t112318[] = {({ const Value t112319[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t112319, uint32_t(5)); }), TX(70)}; invoke(t112317, NM(129), SITE(74386), t112318, uint32_t(2)); }); });
(void)({ const Value t112320[] = {P15_56469, ({ const Value t112321[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan_447, undefined, t112321, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole_470, undefined, t112320, uint32_t(4)); });
return undefined;
}
// back 14215
Value w8296(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56793 = c[0]; 
(void)f117(P15_56793, 117.0, 114.0, 364.0, made(SHAPE(1421), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t114369[] = {P15_56793, ({ const Value t114370[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx3_445, undefined, t114370, uint32_t(5)); }), Value(function(w8297, "", 0, {P15_56793}, 2))}; call(G.inside3_452, undefined, t114369, uint32_t(3)); });
(void)({ const Value t114371 = P15_56793; ({ const Value t114372[] = {({ const Value t114373[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx3_445, undefined, t114373, uint32_t(5)); }), Value(2.4), TX(116), Value(0.9)}; invoke(t114371, NM(117), SITE(74976), t114372, uint32_t(4)); }); });
(void)({ const Value t114374 = P15_56793; ({ const Value t114375[] = {TX(7116), Value(1.4), TX(70), Value(0.7)}; invoke(t114374, NM(117), SITE(74977), t114375, uint32_t(4)); }); });
{ double x_56801 = 10.0;
for (; (x_56801 < 120.0); (void)(x_56801 = (x_56801 + 20.0))) {
(void)({ const Value t114377 = P15_56793; ({ const Value t114378[] = {({ const Value t114379[] = {Value(x_56801), Value(368.0), Value(2.6)}; call(G.ov3_446, undefined, t114379, uint32_t(3)); }), TX(149)}; invoke(t114377, NM(129), SITE(74978), t114378, uint32_t(2)); }); });
} }
{ double y_56802 = 122.0;
for (; (y_56802 < 360.0); (void)(y_56802 = (y_56802 + 20.0))) {
(void)({ const Value t114381 = P15_56793; ({ const Value t114382[] = {({ const Value t114383[] = {Value(120.6), Value(y_56802), Value(2.2)}; call(G.ov3_446, undefined, t114383, uint32_t(3)); }), TX(149)}; invoke(t114381, NM(129), SITE(74979), t114382, uint32_t(2)); }); });
} }
Value d_56794 = ({ const Value t114384[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t114384, uint32_t(5)); });
(void)({ const Value t114385 = P15_56793; ({ const Value t114386[] = {d_56794, TX(116)}; invoke(t114385, NM(116), SITE(74980), t114386, uint32_t(2)); }); });
(void)({ const Value t114387 = P15_56793; ({ const Value t114388[] = {d_56794, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(0.55), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t114387, NM(127), SITE(74981), t114388, uint32_t(4)); }); });
for (Walk t114389(listed({Value(58.0), Value(80.0), Value(102.0)})); t114389.next();) { Value x_56803 = t114389.now();
(void)f96(P15_56793, (equal(x_56803, Value(58.0)) ? TX(144) : (equal(x_56803, Value(80.0)) ? TX(143) : TX(60))), x_56803, 86.0, 8.4, TX(119), undefined);
}
{ double x_56804 = 10.0;
for (; (x_56804 < 120.0); (void)(x_56804 = (x_56804 + 16.0))) {
(void)({ const Value t114391 = P15_56793; ({ const Value t114392[] = {({ const Value t114393[] = {Value(x_56804), Value(67.0), Value(2.4)}; call(G.ov3_446, undefined, t114393, uint32_t(3)); }), TX(59)}; invoke(t114391, NM(129), SITE(74982), t114392, uint32_t(2)); }); });
} }
(void)({ const Value t114394 = P15_56793; ({ const Value t114395[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t114394, NM(136), SITE(74983), t114395, uint32_t(4)); }); });
(void)({ const Value t114396 = P15_56793; ({ const Value t114397[] = {({ const Value t114398[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx3_445, undefined, t114398, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t114396, NM(116), SITE(74984), t114397, uint32_t(2)); }); });
Value m3_56795 = ({ const Value t114399[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_444, undefined, t114399, uint32_t(4)); });
(void)({ const Value t114400 = P15_56793; ({ const Value t114401[] = {m3_56795, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t114400, NM(129), SITE(74985), t114401, uint32_t(2)); }); });
(void)({ const Value t114402 = P15_56793; ({ const Value t114403[] = {m3_56795, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t114402, NM(135), SITE(74986), t114403, uint32_t(4)); }); });
(void)({ const Value t114404 = P15_56793; ({ const Value t114405[] = {TX(7117), Value(1.4), TX(116), Value(0.7)}; invoke(t114404, NM(128), SITE(74987), t114405, uint32_t(4)); }); });
return undefined;
}
// L5 14573
Value w8330(const Call& c) { (void)c;   const Value P15_56875 = c.fn->held_()[0]; const Value dx_56878 = c.fn->held_()[1]; const Value y_56879 = c.fn->held_()[2]; const Value c2_56880 = c.fn->held_()[3];  Value q2_56884 = restArgs(c, 0); 
return ({ const Value t114785 = P15_56875; ({ const Value t114786[] = {add(TX(89), ({ const Value t114789 = ({ const Value t114787 = q2_56884; ({ const Value t114788[] = {Value(function(w8331, "", 1, {dx_56878, y_56879}, 2))}; invoke(t114787, NM(16), SITE(75102), t114788, uint32_t(1)); }); }); ({ const Value t114790[] = {TX(69)}; invoke(t114789, NM(17), SITE(75103), t114790, uint32_t(1)); }); })), Value(3.0), c2_56880, Value(1.0)}; invoke(t114785, NM(117), SITE(75104), t114786, uint32_t(4)); }); });
}
// face 14762
Value w8343(const Call& c) { (void)c;     Value P15_56909 = c[0]; 
(void)({ const Value t114979 = P15_56909; ({ const Value t114980[] = {TX(7147), TX(165), Value(0.92)}; invoke(t114979, NM(116), SITE(75165), t114980, uint32_t(3)); }); });
(void)({ const Value t114981 = P15_56909; ({ const Value t114982[] = {TX(7148), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t114981, NM(116), SITE(75166), t114982, uint32_t(3)); }); });
return undefined;
}
// back 15901
Value w8423(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57143 = c[0]; 
Value d_57144 = ({ const Value t116365[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t116365, uint32_t(7)); });
(void)({ const Value t116366 = P15_57143; ({ const Value t116367[] = {d_57144, Value(0.8), TX(123), Value(0.8)}; invoke(t116366, NM(117), SITE(75671), t116367, uint32_t(4)); }); });
(void)({ const Value t116368 = P15_57143; ({ const Value t116369[] = {d_57144, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116368, NM(127), SITE(75672), t116369, uint32_t(4)); }); });
for (Walk t116370(listed({Value(100.0), Value(136.0)})); t116370.next();) { Value y_57146 = t116370.now();
(void)({ const Value t116371 = P15_57143; ({ const Value t116372[] = {glue({TX(7236), y_57146, TX(7237), y_57146}), Value(1.2), TX(123), Value(0.7)}; invoke(t116371, NM(117), SITE(75673), t116372, uint32_t(4)); }); });
}
(void)({ const Value t116373 = P15_57143; ({ const Value t116374[] = {({ const Value t116375[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t116375, uint32_t(5)); }), TX(119)}; invoke(t116373, NM(116), SITE(75674), t116374, uint32_t(2)); }); });
(void)({ const Value t116376 = P15_57143; ({ const Value t116377[] = {({ const Value t116378[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx3_445, undefined, t116378, uint32_t(5)); }), TX(165)}; invoke(t116376, NM(129), SITE(75675), t116377, uint32_t(2)); }); });
Value h4_57145 = TX(7238);
(void)({ const Value t116379 = P15_57143; ({ const Value t116380[] = {h4_57145, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t116379, NM(117), SITE(75676), t116380, uint32_t(4)); }); });
(void)({ const Value t116381 = P15_57143; ({ const Value t116382[] = {h4_57145, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t116381, NM(117), SITE(75677), t116382, uint32_t(4)); }); });
(void)({ const Value t116383[] = {P15_57143, TX(60), ({ const Value t116384[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t116384, uint32_t(5)); })}; call(G.strip_564, undefined, t116383, uint32_t(3)); });
(void)({ const Value t116385[] = {P15_57143, TX(143), ({ const Value t116386[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx3_445, undefined, t116386, uint32_t(5)); })}; call(G.strip_564, undefined, t116385, uint32_t(3)); });
(void)({ const Value t116387[] = {P15_57143, ({ const Value t116388[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx3_445, undefined, t116388, uint32_t(4)); }), Value(function(w8424, "", 0, {P15_57143}, 2))}; call(G.inside3_452, undefined, t116387, uint32_t(3)); });
(void)({ const Value t116389 = P15_57143; ({ const Value t116390[] = {({ const Value t116391[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan_447, undefined, t116391, uint32_t(5)); }), TX(119)}; invoke(t116389, NM(116), SITE(75678), t116390, uint32_t(2)); }); });
(void)({ const Value t116392[] = {P15_57143, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents_508, undefined, t116392, uint32_t(6)); });
(void)f147(P15_57143);
return undefined;
}
// nose 16072
Value w8440(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57176 = c[0]; 
(void)({ const Value t116563[] = {P15_57176, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_569, undefined, t116563, uint32_t(5)); });
(void)({ const Value t116564[] = {P15_57176, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_566, undefined, t116564, uint32_t(5)); });
return undefined;
}
// first 16087
Value w8441(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57177 = c[0]; 
(void)({ const Value t116565 = P15_57177; ({ const Value t116566[] = {TX(7246), Value(2.8), TX(152), Value(1.0)}; invoke(t116565, NM(117), SITE(75727), t116566, uint32_t(4)); }); });
(void)({ const Value t116567 = P15_57177; ({ const Value t116568[] = {({ const Value t116569[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_444, undefined, t116569, uint32_t(4)); }), TX(119)}; invoke(t116567, NM(129), SITE(75728), t116568, uint32_t(2)); }); });
return undefined;
}
// rear 17897
Value w8519(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57617 = c[0]; 
Value B14_57618 = ({ const Value t120090[] = {G.S8_590, TX(7953)}; call(G.hull_578, undefined, t120090, uint32_t(2)); });
(void)({ const Value t120091 = P15_57617; ({ const Value t120092[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t120091, NM(150), SITE(76948), t120092, uint32_t(3)); }); });
(void)({ const Value t120093 = P15_57617; ({ const Value t120094[] = {({ const Value t120095[] = {TX(7954)}; call(G.m_577, undefined, t120095, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120093, NM(116), SITE(76949), t120094, uint32_t(2)); }); });
(void)({ const Value t120096 = P15_57617; ({ const Value t120097[] = {({ const Value t120098[] = {TX(7954)}; call(G.m_577, undefined, t120098, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t120096, NM(127), SITE(76950), t120097, uint32_t(4)); }); });
(void)({ const Value t120099 = P15_57617; ({ const Value t120100[] = {B14_57618}; invoke(t120099, NM(116), SITE(76951), t120100, uint32_t(1)); }); });
(void)({ const Value t120101[] = {P15_57617, B14_57618, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round3_581, undefined, t120101, uint32_t(6)); });
(void)({ const Value t120102 = P15_57617; ({ const Value t120103[] = {({ const Value t120104[] = {TX(7955)}; call(G.m_577, undefined, t120104, uint32_t(1)); }), TX(70)}; invoke(t120102, NM(116), SITE(76952), t120103, uint32_t(2)); }); });
(void)({ const Value t120105 = P15_57617; ({ const Value t120106[] = {({ const Value t120107[] = {TX(7956)}; call(G.m_577, undefined, t120107, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t120105, NM(127), SITE(76953), t120106, uint32_t(4)); }); });
(void)({ const Value t120108 = P15_57617; ({ const Value t120109[] = {({ const Value t120110[] = {TX(7957)}; call(G.s_576, undefined, t120110, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.28)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120108, NM(135), SITE(76954), t120109, uint32_t(4)); }); });
Value G23_57619 = ({ const Value t120111[] = {TX(7958)}; call(G.s_576, undefined, t120111, uint32_t(1)); });
(void)({ const Value t120112 = P15_57617; ({ const Value t120113[] = {G23_57619, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t120112, NM(129), SITE(76955), t120113, uint32_t(2)); }); });
(void)({ const Value t120114 = P15_57617; ({ const Value t120115[] = {G23_57619, Value(0.35), TX(70), Value(0.7)}; invoke(t120114, NM(128), SITE(76956), t120115, uint32_t(4)); }); });
(void)({ const Value t120116 = P15_57617; ({ const Value t120117[] = {({ const Value t120118[] = {TX(7959)}; call(G.s_576, undefined, t120118, uint32_t(1)); }), TX(70)}; invoke(t120116, NM(129), SITE(76957), t120117, uint32_t(2)); }); });
{ double y_57623 = 45.0;
for (; (y_57623 < 82.0); (void)(y_57623 = (y_57623 + 1.7))) {
(void)({ const Value t120120 = P15_57617; ({ const Value t120121[] = {glue({TX(7960), Value(y_57623), TX(69), Value((88.0 + ((y_57623 - 45.0) * 0.1))), TX(1), Value(y_57623)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t120120, NM(128), SITE(76958), t120121, uint32_t(4)); }); });
} }
for (Walk t120122(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t120122.next();) { const Value t120123 = listOf(t120122.now()); Value x_57624 = element(t120123, 0.0); Value y_57625 = element(t120123, 1.0);
(void)({ const Value t120124 = P15_57617; ({ const Value t120125[] = {({ const Value t120126[] = {x_57624, y_57625, Value(0.55)}; call(G.ring_579, undefined, t120126, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120124, NM(129), SITE(76959), t120125, uint32_t(3)); }); });
}
(void)({ const Value t120127 = P15_57617; ({ const Value t120128[] = {({ const Value t120129[] = {TX(7961)}; call(G.m_577, undefined, t120129, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t120127, NM(127), SITE(76960), t120128, uint32_t(4)); }); });
(void)({ const Value t120130 = P15_57617; ({ const Value t120131[] = {TX(7962), Value(0.45), TX(123), Value(0.7)}; invoke(t120130, NM(128), SITE(76961), t120131, uint32_t(4)); }); });
(void)({ const Value t120132 = P15_57617; ({ const Value t120133[] = {TX(7963), Value(0.3), TX(123), Value(0.4)}; invoke(t120132, NM(128), SITE(76962), t120133, uint32_t(4)); }); });
(void)({ const Value t120134 = P15_57617; ({ const Value t120135[] = {({ const Value t120136[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box3_580, undefined, t120136, uint32_t(5)); }), TX(70)}; invoke(t120134, NM(129), SITE(76963), t120135, uint32_t(2)); }); });
(void)({ const Value t120137 = P15_57617; ({ const Value t120138[] = {({ const Value t120139[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box3_580, undefined, t120139, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t120137, NM(128), SITE(76964), t120138, uint32_t(4)); }); });
{ double y_57626 = 67.2;
for (; (y_57626 < 86.0); (void)(y_57626 = (y_57626 + 1.75))) {
{
double e_57627 = ((y_57626 < 70.0) ? ((70.0 - y_57626) * 1.0) : ((y_57626 > 82.0) ? ((y_57626 - 82.0) * 1.0) : 0.0));
(void)({ const Value t120141 = P15_57617; ({ const Value t120142[] = {glue({TX(89), Value((3.0 + e_57627)), TX(1), Value(y_57626), TX(69), Value((60.2 - e_57627)), TX(1), Value(y_57626)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t120141, NM(128), SITE(76965), t120142, uint32_t(4)); }); });
}
} }
for (Walk t120143(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t120143.next();) { const Value t120144 = listOf(t120143.now()); Value x_57628 = element(t120144, 0.0); Value y_57629 = element(t120144, 1.0);
(void)({ const Value t120145 = P15_57617; ({ const Value t120146[] = {({ const Value t120147[] = {x_57628, y_57629, Value(0.5)}; call(G.ring_579, undefined, t120147, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120145, NM(129), SITE(76966), t120146, uint32_t(3)); }); });
}
Value L5_57620 = ({ const Value t120148[] = {TX(7964)}; call(G.s_576, undefined, t120148, uint32_t(1)); });
(void)({ const Value t120149 = P15_57617; ({ const Value t120150[] = {TX(60), ({ const Value t120151[] = {TX(7965)}; call(G.s_576, undefined, t120151, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t120149, NM(133), SITE(76967), t120150, uint32_t(3)); }); });
(void)({ const Value t120152 = P15_57617; ({ const Value t120153[] = {TX(143), ({ const Value t120154[] = {TX(7966)}; call(G.s_576, undefined, t120154, uint32_t(1)); })}; invoke(t120152, NM(133), SITE(76968), t120153, uint32_t(2)); }); });
(void)({ const Value t120155 = P15_57617; ({ const Value t120156[] = {TX(144), ({ const Value t120157[] = {TX(7967)}; call(G.s_576, undefined, t120157, uint32_t(1)); })}; invoke(t120155, NM(133), SITE(76969), t120156, uint32_t(2)); }); });
(void)({ const Value t120158 = P15_57617; ({ const Value t120159[] = {L5_57620, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t120158, NM(135), SITE(76970), t120159, uint32_t(4)); }); });
(void)({ const Value t120160 = P15_57617; ({ const Value t120161[] = {TX(7968), Value(0.5), TX(70), Value(0.7)}; invoke(t120160, NM(128), SITE(76971), t120161, uint32_t(4)); }); });
(void)({ const Value t120162 = P15_57617; ({ const Value t120163[] = {L5_57620, Value(0.7), TX(70), Value(0.9)}; invoke(t120162, NM(128), SITE(76972), t120163, uint32_t(4)); }); });
(void)({ const Value t120164 = P15_57617; ({ const Value t120165[] = {({ const Value t120166[] = {TX(7969)}; call(G.s_576, undefined, t120166, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t120164, NM(135), SITE(76973), t120165, uint32_t(4)); }); });
(void)({ const Value t120167 = P15_57617; ({ const Value t120168[] = {TX(7970), Value(0.3), TX(123), Value(0.4)}; invoke(t120167, NM(128), SITE(76974), t120168, uint32_t(4)); }); });
Value U2_57621 = ({ const Value t120169[] = {TX(7971)}; call(G.m_577, undefined, t120169, uint32_t(1)); });
(void)({ const Value t120170 = P15_57617; ({ const Value t120171[] = {U2_57621}; invoke(t120170, NM(116), SITE(76975), t120171, uint32_t(1)); }); });
(void)({ const Value t120172 = P15_57617; ({ const Value t120173[] = {U2_57621, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.35), TX(281), Value(0.45)}), listed({Value(0.8), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t120172, NM(127), SITE(76976), t120173, uint32_t(4)); }); });
(void)({ const Value t120174 = P15_57617; ({ const Value t120175[] = {U2_57621, Value(0.4), TX(123), Value(0.65)}; invoke(t120174, NM(117), SITE(76977), t120175, uint32_t(4)); }); });
(void)({ const Value t120176 = P15_57617; ({ const Value t120177[] = {({ const Value t120178[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box3_580, undefined, t120178, uint32_t(5)); }), TX(281), Value(0.35)}; invoke(t120176, NM(116), SITE(76978), t120177, uint32_t(3)); }); });
{ double y_57630 = 46.9; double q2_57631 = 0.0;
for (; (y_57630 < 54.4); (void)(y_57630 = (y_57630 + 0.95)), (q2_57631 = (q2_57631 + 1.0))) {
{ double x_57632 = (0.55 + (Jmod(q2_57631, 2.0) * 0.55));
for (; (x_57632 < 67.6); (void)(x_57632 = (x_57632 + 1.1))) {
(void)({ const Value t120181 = P15_57617; ({ const Value t120182[] = {({ const Value t120183[] = {Value(x_57632), Value(y_57630), Value(0.34)}; call(G.ring_579, undefined, t120183, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t120181, NM(129), SITE(76979), t120182, uint32_t(3)); }); });
} }
} }
(void)({ const Value t120184 = P15_57617; ({ const Value t120185[] = {({ const Value t120186[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box3_580, undefined, t120186, uint32_t(5)); }), Value(0.25), TX(123), Value(0.5)}; invoke(t120184, NM(128), SITE(76980), t120185, uint32_t(4)); }); });
(void)({ const Value t120187 = P15_57617; ({ const Value t120188[] = {TX(7972), Value(0.3), TX(123), Value(0.4)}; invoke(t120187, NM(128), SITE(76981), t120188, uint32_t(4)); }); });
(void)({ const Value t120189 = P15_57617; ({ const Value t120190[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t120189, NM(153), SITE(76982), t120190, uint32_t(5)); }); });
Value T6_57622 = ({ const Value t120191[] = {TX(7973)}; call(G.m_577, undefined, t120191, uint32_t(1)); });
(void)({ const Value t120192 = P15_57617; ({ const Value t120193[] = {T6_57622}; invoke(t120192, NM(116), SITE(76983), t120193, uint32_t(1)); }); });
(void)({ const Value t120194 = P15_57617; ({ const Value t120195[] = {T6_57622, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(281), Value(0.18)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.62), TX(281), Value(0.5)}), listed({Value(0.8), TX(281), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t120194, NM(127), SITE(76984), t120195, uint32_t(4)); }); });
(void)({ const Value t120196 = P15_57617; ({ const Value t120197[] = {TX(7974), Value(0.45), TX(123), Value(0.8)}; invoke(t120196, NM(117), SITE(76985), t120197, uint32_t(4)); }); });
(void)({ const Value t120198 = P15_57617; ({ const Value t120199[] = {TX(7975), Value(0.25), TX(123), Value(0.3)}; invoke(t120198, NM(117), SITE(76986), t120199, uint32_t(4)); }); });
(void)({ const Value t120200 = P15_57617; ({ const Value t120201[] = {({ const Value t120202[] = {TX(7976)}; call(G.m_577, undefined, t120202, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t120200, NM(116), SITE(76987), t120201, uint32_t(3)); }); });
if (!truthy(get(get(P15_57617, NM(171), SITE(76988)), NM(1189), SITE(76989)))) {
{
Value W9_57633 = ({ const Value t120203[] = {TX(7977)}; call(G.m_577, undefined, t120203, uint32_t(1)); });
(void)({ const Value t120204 = P15_57617; ({ const Value t120205[] = {W9_57633}; invoke(t120204, NM(116), SITE(76990), t120205, uint32_t(1)); }); });
(void)({ const Value t120206 = P15_57617; ({ const Value t120207[] = {W9_57633, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.38)}), listed({Value(0.85), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120206, NM(127), SITE(76991), t120207, uint32_t(4)); }); });
(void)({ const Value t120208 = P15_57617; ({ const Value t120209[] = {TX(7978), Value(0.35), TX(123), Value(0.5)}; invoke(t120208, NM(117), SITE(76992), t120209, uint32_t(4)); }); });
(void)({ const Value t120210 = P15_57617; ({ const Value t120211[] = {TX(7979), Value(0.5), TX(113), Value(0.7)}; invoke(t120210, NM(117), SITE(76993), t120211, uint32_t(4)); }); });
(void)({ const Value t120212 = P15_57617; ({ const Value t120213[] = {TX(7980), Value(0.4), TX(123), Value(0.6)}; invoke(t120212, NM(117), SITE(76994), t120213, uint32_t(4)); }); });
Value V5_57634 = ({ const Value t120214[] = {TX(7981)}; call(G.s_576, undefined, t120214, uint32_t(1)); });
(void)({ const Value t120215 = P15_57617; ({ const Value t120216[] = {V5_57634}; invoke(t120215, NM(129), SITE(76995), t120216, uint32_t(1)); }); });
(void)({ const Value t120217 = P15_57617; ({ const Value t120218[] = {V5_57634, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t120217, NM(135), SITE(76996), t120218, uint32_t(4)); }); });
(void)({ const Value t120219 = P15_57617; ({ const Value t120220[] = {V5_57634, Value(0.35), TX(123), Value(0.6)}; invoke(t120219, NM(128), SITE(76997), t120220, uint32_t(4)); }); });
Value E2_57635 = ({ const Value t120221[] = {TX(7982)}; call(G.s_576, undefined, t120221, uint32_t(1)); });
(void)({ const Value t120222 = P15_57617; ({ const Value t120223[] = {E2_57635}; invoke(t120222, NM(129), SITE(76998), t120223, uint32_t(1)); }); });
(void)({ const Value t120224 = P15_57617; ({ const Value t120225[] = {E2_57635, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120224, NM(135), SITE(76999), t120225, uint32_t(4)); }); });
(void)({ const Value t120226 = P15_57617; ({ const Value t120227[] = {E2_57635, Value(0.35), TX(123), Value(0.7)}; invoke(t120226, NM(128), SITE(77000), t120227, uint32_t(4)); }); });
}
}
(void)({ const Value t120228 = P15_57617; ({ const Value t120229[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t120228, NM(136), SITE(77001), t120229, uint32_t(4)); }); });
return undefined;
}
// add 19676
Value w8554(const Call& c) { (void)c;     Value a2_57840 = c[0]; Value b_57841 = c[1]; Value t121282 = c[2]; if (t121282.undef()) t121282 = Value(1.0); Value k_57842 = t121282; 
return listed({({ Value t121283 = element(a2_57840, 0.0); add(t121283, Value((num(element(b_57841, 0.0)) * num(k_57842)))); }), ({ Value t121284 = element(a2_57840, 1.0); add(t121284, Value((num(element(b_57841, 1.0)) * num(k_57842)))); }), ({ Value t121285 = element(a2_57840, 2.0); add(t121285, Value((num(element(b_57841, 2.0)) * num(k_57842)))); })});
}
// edge2 19834
Value w8587(const Call& c) { Globals& G = *now_; (void)c;     Value r4_57940 = c[0]; Value w_57941 = c[1]; 
double n3_57942 = Jmax(1.0, Jround((num(w_57941) / 0.15)));
Value p_57943 = ({ const Value t121472 = get(r4_57940, NM(868), SITE(77529)); ({ const Value t121473[] = {Value(n3_57942)}; invoke(t121472, NM(75), SITE(77530), t121473, uint32_t(1)); }); });
if (!truthy(p_57943)) {
{
if (less(get(get(r4_57940, NM(868), SITE(77531)), NM(111), SITE(77532)), Value(11.0), 1)) {
(void)({ const Value t121474 = get(r4_57940, NM(868), SITE(77533)); invoke(t121474, NM(530), SITE(77534), nullptr, uint32_t(0)); });
}
(void)({ const Value t121475 = get(r4_57940, NM(868), SITE(77535)); ({ const Value t121476[] = {Value(n3_57942), (p_57943 = ({ const Value t121477[] = {({ const Value t121478 = get(r4_57940, NM(268), SITE(77536)); ({ const Value t121479[] = {Value(function(w8588, "", 1, {Value(n3_57942)}, 2))}; invoke(t121478, NM(16), SITE(77537), t121479, uint32_t(1)); }); })}; call(G.over_645, undefined, t121477, uint32_t(1)); }))}; invoke(t121475, NM(76), SITE(77538), t121476, uint32_t(2)); }); });
}
}
return p_57943;
}
// function 25393
Value w8700(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_58243 = c.fn->held_()[0]; const Value f3_58244 = c.fn->held_()[1];  Value s2_58245 = c[0]; 
Value k_58246 = add(n3_58243, s2_58245);
Value v_58247 = ({ const Value t122130 = G.kept4_731; ({ const Value t122131[] = {k_58246}; invoke(t122130, NM(75), SITE(77885), t122131, uint32_t(1)); }); });
if (({ Value t122132 = v_58247; equal(t122132, ({ 0.0; undefined; })); })) {
(void)({ const Value t122133 = G.kept4_731; ({ const Value t122134[] = {k_58246, (v_58247 = ({ const Value t122135[] = {s2_58245}; call(f3_58244, undefined, t122135, uint32_t(1)); }))}; invoke(t122133, NM(76), SITE(77886), t122134, uint32_t(2)); }); });
}
return v_58247;
}
// CHROME2 25494
Value w8731(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58378 = c[0]; Value x_58379 = c[1]; Value y_58380 = c[2]; Value w_58381 = c[3]; Value h4_58382 = c[4]; 
(void)({ const Value t122322 = P15_58378; ({ const Value t122323[] = {({ const Value t122324[] = {x_58379, y_58380, w_58381, h4_58382}; call(G.box4_742, undefined, t122324, uint32_t(4)); }), x_58379, add(x_58379, w_58381), G.SHINE_754}; invoke(t122322, NM(131), SITE(77938), t122323, uint32_t(4)); }); });
(void)({ const Value t122325 = P15_58378; ({ const Value t122326[] = {({ const Value t122327[] = {Value(((-num(x_58379)) - num(w_58381))), y_58380, w_58381, h4_58382}; call(G.box4_742, undefined, t122327, uint32_t(4)); }), Value(((-num(x_58379)) - num(w_58381))), Value((-num(x_58379))), G.SHINE_754}; invoke(t122325, NM(131), SITE(77939), t122326, uint32_t(4)); }); });
return undefined;
}
// sym 28223
Value w8849(const Call& c) { Globals& G = *now_; (void)c;     Value d_58898 = c[0]; 
Value s2_58899 = ({ const Value t126841[] = {d_58898}; call(G.cut_802, undefined, t126841, uint32_t(1)); });
Value e_58900 = d_58898;
{ double i_58901 = (num(lengthOf(s2_58899, SITE(79476))) - 1.0);
for (; (i_58901 > 0.0); (i_58901 = (i_58901 - 1.0))) {
{
Value pts3_58902 = ({ Arr* t126843 = array(2); spread(t126843, ({ const Value t126844 = element(element(s2_58899, (i_58901 - 1.0)), 1.0); ({ const Value t126845[] = {Value((-2.0))}; invoke(t126844, NM(74), SITE(79477), t126845, uint32_t(1)); }); })); spread(t126843, element(element(s2_58899, i_58901), 1.0)); Value{t126843}; }); Value r4_58903 = Value(array());
{ double k_58904 = (num(lengthOf(pts3_58902, SITE(79478))) - 4.0);
for (; (k_58904 >= 0.0); (void)(k_58904 = (k_58904 - 2.0))) {
(void)({ const Value t126847 = r4_58903; ({ const Value t126848[] = {Value((-num(element(pts3_58902, k_58904)))), element(pts3_58902, (k_58904 + 1.0))}; invoke(t126847, NM(2), SITE(79479), t126848, uint32_t(2)); }); });
} }
(void)(e_58900 = ({ Value t126851 = e_58900; add(t126851, glue({TX(67), element(element(s2_58899, i_58901), 0.0), ({ const Value t126849 = r4_58903; ({ const Value t126850[] = {TX(67)}; invoke(t126849, NM(17), SITE(79480), t126850, uint32_t(1)); }); })})); }));
}
} }
return add(e_58900, TX(91));
}
// dim15 29565
Value f8909(Value d_59233, double y02_59234, double y12_59235, Value s2_59236, Value P15_59227) { 
return ({ const Value t129127 = P15_59227; ({ const Value t129128[] = {d_59233, Value(y02_59234), Value(y12_59235), ({ const Value t129129 = s2_59236; ({ const Value t129130[] = {Value(function(w8910, "", 1, {}, 2))}; invoke(t129129, NM(16), SITE(80400), t129130, uint32_t(1)); }); })}; invoke(t129127, NM(127), SITE(80401), t129128, uint32_t(4)); }); });
}
// front 34923
Value w9127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60642 = c[0]; 
(void)({ const Value t138586 = P15_60642; ({ const Value t138587[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t138586, NM(150), SITE(83950), t138587, uint32_t(3)); }); });
if (!truthy(get(get(P15_60642, NM(171), SITE(83951)), NM(1189), SITE(83952)))) {
{
(void)({ const Value t138588 = P15_60642; ({ const Value t138589[] = {({ const Value t138590[] = {TX(11271)}; call(G.run2_740, undefined, t138590, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138588, NM(117), SITE(83953), t138589, uint32_t(4)); }); });
(void)({ const Value t138591 = P15_60642; ({ const Value t138592[] = {({ const Value t138593[] = {TX(11272)}; call(G.run2_740, undefined, t138593, uint32_t(1)); }), Value(0.9), TX(92), Value(0.75)}; invoke(t138591, NM(117), SITE(83954), t138592, uint32_t(4)); }); });
}
}
Value B14_60643 = ({ const Value t138594[] = {G.E44_915}; call(G.half_737, undefined, t138594, uint32_t(1)); });
(void)({ const Value t138595 = P15_60642; ({ const Value t138596[] = {B14_60643, TX(120)}; invoke(t138595, NM(116), SITE(83955), t138596, uint32_t(2)); }); });
(void)({ const Value t138597 = P15_60642; ({ const Value t138598[] = {B14_60643, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138597, NM(127), SITE(83956), t138598, uint32_t(4)); }); });
(void)({ const Value t138599 = P15_60642; ({ const Value t138600[] = {B14_60643, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.2), TX(70), Value(0.0)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t138599, NM(131), SITE(83957), t138600, uint32_t(4)); }); });
(void)({ const Value t138601 = P15_60642; ({ const Value t138602[] = {({ const Value t138603[] = {TX(11290)}; call(G.half_737, undefined, t138603, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t138601, NM(116), SITE(83958), t138602, uint32_t(2)); }); });
if (!truthy(get(get(P15_60642, NM(171), SITE(83959)), NM(172), SITE(83960)))) {
{
(void)({ const Value t138604 = P15_60642; ({ const Value t138605[] = {({ const Value t138606[] = {TX(11291)}; call(G.half_737, undefined, t138606, uint32_t(1)); }), ({ const Value t138607[] = {P15_60642}; call(G.CLOTH_920, undefined, t138607, uint32_t(1)); })}; invoke(t138604, NM(116), SITE(83961), t138605, uint32_t(2)); }); });
Value H7_60648 = ({ const Value t138608[] = {TX(11292)}; call(G.half_737, undefined, t138608, uint32_t(1)); });
(void)({ const Value t138609 = P15_60642; ({ const Value t138610[] = {H7_60648, G.HELM2_919}; invoke(t138609, NM(116), SITE(83962), t138610, uint32_t(2)); }); });
(void)({ const Value t138611 = P15_60642; ({ const Value t138612[] = {H7_60648, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138611, NM(127), SITE(83963), t138612, uint32_t(4)); }); });
(void)({ const Value t138613 = P15_60642; ({ const Value t138614[] = {({ const Value t138615[] = {TX(11293)}; call(G.half_737, undefined, t138615, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t138613, NM(116), SITE(83964), t138614, uint32_t(2)); }); });
(void)({ const Value t138616 = P15_60642; ({ const Value t138617[] = {({ const Value t138618[] = {TX(11294)}; call(G.half_737, undefined, t138618, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t138616, NM(116), SITE(83965), t138617, uint32_t(2)); }); });
(void)({ const Value t138619 = P15_60642; ({ const Value t138620[] = {({ const Value t138621[] = {TX(11294)}; call(G.half_737, undefined, t138621, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138619, NM(127), SITE(83966), t138620, uint32_t(4)); }); });
(void)({ const Value t138622 = P15_60642; ({ const Value t138623[] = {({ const Value t138624[] = {TX(11295)}; call(G.half_737, undefined, t138624, uint32_t(1)); }), G.HELM2_919}; invoke(t138622, NM(116), SITE(83967), t138623, uint32_t(2)); }); });
(void)({ const Value t138625 = P15_60642; ({ const Value t138626[] = {({ const Value t138627[] = {TX(11295)}; call(G.half_737, undefined, t138627, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138625, NM(127), SITE(83968), t138626, uint32_t(4)); }); });
}
}
Value W9_60644 = ({ const Value t138628[] = {TX(11296)}; call(G.half_737, undefined, t138628, uint32_t(1)); });
(void)({ const Value t138629 = P15_60642; ({ const Value t138630[] = {W9_60644, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t138629, NM(116), SITE(83969), t138630, uint32_t(3)); }); });
(void)({ const Value t138631 = P15_60642; ({ const Value t138632[] = {W9_60644, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t138631, NM(127), SITE(83970), t138632, uint32_t(4)); }); });
(void)({ const Value t138633 = P15_60642; ({ const Value t138634[] = {({ const Value t138635[] = {TX(11297)}; call(G.run2_740, undefined, t138635, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t138633, NM(117), SITE(83971), t138634, uint32_t(4)); }); });
for (Walk t138636(listed({Value(1.0), Value((-1.0))})); t138636.next();) { Value s2_60649 = t138636.now();
{
(void)({ const Value t138637 = P15_60642; ({ const Value t138638[] = {glue({TX(89), Value((num(s2_60649) * 27.0)), TX(7044), Value((num(s2_60649) * 31.0)), TX(9887)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138637, NM(117), SITE(83972), t138638, uint32_t(4)); }); });
(void)({ const Value t138639 = P15_60642; ({ const Value t138640[] = {({ const Value t138641[] = {Value((num(s2_60649) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138641, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t138639, NM(116), SITE(83973), t138640, uint32_t(2)); }); });
(void)({ const Value t138642 = P15_60642; ({ const Value t138643[] = {({ const Value t138644[] = {Value((num(s2_60649) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138644, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t138642, NM(127), SITE(83974), t138643, uint32_t(4)); }); });
(void)({ const Value t138645 = P15_60642; ({ const Value t138646[] = {({ const Value t138647[] = {Value((num(s2_60649) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138647, uint32_t(4)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t138645, NM(117), SITE(83975), t138646, uint32_t(4)); }); });
}
}
for (Walk t138648(listed({Value(1.0), Value((-1.0))})); t138648.next();) { Value s2_60650 = t138648.now();
{
(void)({ const Value t138649[] = {P15_60642, Value((num(s2_60650) * 24.0)), Value(45.0), Value((num(s2_60650) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod2_917, undefined, t138649, uint32_t(6)); });
(void)({ const Value t138650[] = {P15_60642, Value((num(s2_60650) * 22.0)), Value(18.0), Value((num(s2_60650) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod2_917, undefined, t138650, uint32_t(6)); });
(void)({ const Value t138651[] = {P15_60642, Value((num(s2_60650) * 24.0)), Value(27.0), Value((num(s2_60650) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod2_917, undefined, t138651, uint32_t(6)); });
(void)({ const Value t138652[] = {P15_60642, Value((num(s2_60650) * 24.0)), Value(34.0), Value((num(s2_60650) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod2_917, undefined, t138652, uint32_t(6)); });
}
}
Value N8_60645 = ({ const Value t138653[] = {TX(11298)}; call(G.half_737, undefined, t138653, uint32_t(1)); });
(void)({ const Value t138654 = P15_60642; ({ const Value t138655[] = {N8_60645, TX(120)}; invoke(t138654, NM(116), SITE(83976), t138655, uint32_t(2)); }); });
(void)({ const Value t138656 = P15_60642; ({ const Value t138657[] = {N8_60645, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.08)}), listed({Value(0.7), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138656, NM(127), SITE(83977), t138657, uint32_t(4)); }); });
(void)({ const Value t138658 = P15_60642; ({ const Value t138659[] = {N8_60645, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(0.32), TX(92), Value(0.14)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(0.68), TX(92), Value(0.14)}), listed({Value(0.84), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t138658, NM(131), SITE(83978), t138659, uint32_t(4)); }); });
(void)({ const Value t138660 = P15_60642; ({ const Value t138661[] = {N8_60645, Value(0.3), TX(70), Value(0.5)}; invoke(t138660, NM(117), SITE(83979), t138661, uint32_t(4)); }); });
(void)({ const Value t138662 = P15_60642; ({ const Value t138663[] = {({ const Value t138664[] = {TX(11299)}; call(G.half_737, undefined, t138664, uint32_t(1)); }), ({ const Value t138665[] = {P15_60642}; call(G.T44_916, undefined, t138665, uint32_t(1)); })}; invoke(t138662, NM(116), SITE(83980), t138663, uint32_t(2)); }); });
(void)({ const Value t138666 = P15_60642; ({ const Value t138667[] = {({ const Value t138668[] = {TX(11300)}; call(G.half_737, undefined, t138668, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t138666, NM(116), SITE(83981), t138667, uint32_t(2)); }); });
Value L5_60646 = ({ const Value t138669[] = {TX(11301)}; call(G.half_737, undefined, t138669, uint32_t(1)); });
(void)({ const Value t138670 = P15_60642; ({ const Value t138671[] = {L5_60646, ({ const Value t138672[] = {P15_60642}; call(G.T44_916, undefined, t138672, uint32_t(1)); })}; invoke(t138670, NM(116), SITE(83982), t138671, uint32_t(2)); }); });
(void)({ const Value t138673 = P15_60642; ({ const Value t138674[] = {L5_60646, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138673, NM(127), SITE(83983), t138674, uint32_t(4)); }); });
(void)({ const Value t138675 = P15_60642; ({ const Value t138676[] = {L5_60646, Value(0.3), TX(70), Value(0.5)}; invoke(t138675, NM(117), SITE(83984), t138676, uint32_t(4)); }); });
Value M7_60647 = ({ const Value t138677[] = {TX(11302)}; call(G.half_737, undefined, t138677, uint32_t(1)); });
(void)({ const Value t138678 = P15_60642; ({ const Value t138679[] = {M7_60647, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t138678, NM(116), SITE(83985), t138679, uint32_t(2)); }); });
(void)({ const Value t138680 = P15_60642; ({ const Value t138681[] = {M7_60647, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t138680, NM(127), SITE(83986), t138681, uint32_t(4)); }); });
{ double x_60651 = (-18.0);
for (; (x_60651 <= 18.0); (void)(x_60651 = (x_60651 + 3.0))) {
(void)({ const Value t138683 = P15_60642; ({ const Value t138684[] = {glue({TX(89), Value(x_60651), TX(11303)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t138683, NM(117), SITE(83987), t138684, uint32_t(4)); }); });
} }
(void)({ const Value t138685 = P15_60642; ({ const Value t138686[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t138685, NM(150), SITE(83988), t138686, uint32_t(3)); }); });
(void)({ const Value t138687 = P15_60642; ({ const Value t138688[] = {({ const Value t138689[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box4_742, undefined, t138689, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t138687, NM(135), SITE(83989), t138688, uint32_t(4)); }); });
{ double y_60652 = 5.0;
for (; (y_60652 < 58.0); (void)(y_60652 = (y_60652 + 4.2))) {
for (Walk t138691(listed({Value(67.6), Value(76.0)})); t138691.next();) { Value x_60653 = t138691.now();
(void)({ const Value t138692 = P15_60642; ({ const Value t138693[] = {glue({TX(89), x_60653, TX(1), Value(y_60652), TX(11289)}), Value(0.7), TX(70), Value(0.75)}; invoke(t138692, NM(128), SITE(83990), t138693, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 36538
Value w9307(const Call& c) { (void)c;   const double m3_61510 = num(c.fn->held_()[0]);  const Value t141128 = listOf(c[0]); Value u_61513 = element(t141128, 0.0); Value v_61514 = element(t141128, 1.0); Value c2_61515 = element(t141128, 2.0); 
return listed({add(u_61513, Value(m3_61510)), v_61514, c2_61515});
}
// function 37827
Value w9407(const Call& c) { (void)c;   const Value K2_61851 = c.fn->held_()[0]; const Value X_61852 = c.fn->held_()[1]; const Value X2_61853 = c.fn->held_()[2];  Value t_61854 = c[0]; 
if (truthy(({ const bool t142377 = !equal(get(t_61854, NM(83), SITE(85529)), TX(492)); t142377 ? Value(t142377) : get(t_61854, NM(484), SITE(85530)); }))) {
return Value(false);
}
const Value t142378 = listOf(f382(get(K2_61851, NM(500), SITE(85531)), t_61854)); Value a2_61855 = element(t142378, 0.0); Value b_61856 = element(t142378, 1.0);
return Value((less(X_61852, a2_61855, 1) && less(X2_61853, b_61856, 0)));
}
// n 38939
Value w9518(const Call& c) { (void)c;     Value r4_62334 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t143165[] = {Value(4.0)}; call(r4_62334, undefined, t143165, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// snowOn 39606
Value w9553(const Call& c) { (void)c;     Value K2_62454 = c[0]; 
return (less(get(K2_62454, NM(613), SITE(86248)), Value(0.4), 1) ? ({ const Value t143319 = K2_62454; ({ const Value t143320[] = {({ const Value t143321 = K2_62454; ({ const Value t143322[] = {get(get(K2_62454, NM(207), SITE(86242)), NM(104), SITE(86243)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K2_62454, NM(207), SITE(86244)), NM(576), SITE(86245))))))}; invoke(t143321, NM(556), SITE(86246), t143322, uint32_t(3)); }); })}; invoke(t143319, NM(555), SITE(86247), t143320, uint32_t(1)); }); }) : null);
}
// function 40892
Value w9637(const Call& c) { Globals& G = *now_; (void)c;   const Value world_62896 = c.fn->held_()[0];  Value q2_62982 = c[0]; 
return ({ const Value t144524[] = {world_62896, element(q2_62982, 2.0)}; call(G.far3_1205, undefined, t144524, uint32_t(2)); });
}
// function 41713
Value w9715(const Call& c) { (void)c;   const Value c2_63335 = c.fn->held_()[0];  Value v_63363 = c[0]; Value e_63364 = c[1]; 
return ({ const Value t145536 = c2_63335; const Value t145537 = element(t145536, (truthy(e_63364) ? TX(257) : TX(258))); ({ const Value t145538[] = {element(v_63363, 0.0), element(v_63363, 1.0)}; call(t145537, t145536, t145538, uint32_t(2)); }); });
}
// function 42439
Value w9813(const Call& c) { (void)c;   const Value x_63795 = c.fn->held_()[0];  Value y_63798 = c[0]; 
return listed({listed({x_63795, y_63798}), listed({add(x_63795, Value(3.6)), y_63798})});
}
// waterfall 43230
Value w9893(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64213 = c[0]; Value i_64214 = c[1]; Value T6_64215 = c[2]; 
const Value t147734 = K2_64213; needObject(t147734); Value c2_64216 = get(t147734, NM(186), SITE(89156)); Value css12_64217 = get(t147734, NM(555), SITE(89157)); Value L5_64218 = get(t147734, NM(207), SITE(89158)); const Value t147735 = T6_64215; needObject(t147735); Value m3_64219 = get(t147735, NM(302), SITE(89159)); Value X_64220 = get(t147735, NM(477), SITE(89160)); Value y_64221 = get(t147735, NM(8), SITE(89161)); Value r4_64222 = get(t147735, NM(61), SITE(89162)); double h4_64223 = (44.0 + (40.0 * num(({ const Value t147736[] = {Value(1.0)}; call(r4_64222, undefined, t147736, uint32_t(1)); })))); double w_64224 = (85.0 + (55.0 * num(({ const Value t147737[] = {Value(2.0)}; call(r4_64222, undefined, t147737, uint32_t(1)); })))); Value foot8_64227 = Value(function(w9896, "foot8", 1, {i_64214, K2_64213, Value(w_64224)}, 2)); double n3_64228 = 16.0;
Value wood5_64230 = ({ const Value t147738 = T6_64215; ({ const Value t147739[] = {(less(get(K2_64213, NM(613), SITE(89163)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t147738, NM(559), SITE(89164), t147739, uint32_t(1)); }); });
(void)({ const Value t147740 = c2_64216; invoke(t147740, NM(119), SITE(89165), nullptr, uint32_t(0)); });
(void)f9897(Value(function(w9898, "", 1, {i_64214, K2_64213, Value(w_64224), Value(h4_64223)}, 2)), 1.0, n3_64228, c2_64216, X_64220, w_64224, m3_64219, y_64221);
(void)f9897(Value(function(w9899, "", 1, {K2_64213, i_64214, Value(w_64224)}, 2)), (-1.0), n3_64228, c2_64216, X_64220, w_64224, m3_64219, y_64221);
(void)({ const Value t147741 = c2_64216; invoke(t147741, NM(277), SITE(89166), nullptr, uint32_t(0)); });
(void)({ const Value t147742 = wood5_64230; set(c2_64216, NM(27), t147742, SITE(89167)); t147742; });
(void)({ const Value t147743 = c2_64216; invoke(t147743, NM(204), SITE(89168), nullptr, uint32_t(0)); });
(void)({ const Value t147744 = get(T6_64215, NM(49), SITE(89169)); set(c2_64216, NM(289), t147744, SITE(89170)); t147744; });
(void)({ const double t147745 = 0.7; set(c2_64216, NM(290), Value(t147745), SITE(89171)); t147745; });
(void)({ const Value t147746 = c2_64216; invoke(t147746, NM(35), SITE(89172), nullptr, uint32_t(0)); });
(void)({ const Value t147747 = c2_64216; const Value t147749 = get(t147747, NM(30), SITE(89173)); const double t147750 = (num(t147749) * 0.5); set(t147747, NM(30), Value(t147750), SITE(89174)); t147750; });
(void)({ const Value t147751 = c2_64216; invoke(t147751, NM(291), SITE(89175), nullptr, uint32_t(0)); });
(void)({ const Value t147752 = c2_64216; invoke(t147752, NM(40), SITE(89176), nullptr, uint32_t(0)); });
(void)({ const Value t147753 = c2_64216; invoke(t147753, NM(119), SITE(89177), nullptr, uint32_t(0)); });
(void)f9897(Value(function(w9900, "", 1, {foot8_64227, Value(h4_64223), i_64214, K2_64213, Value(w_64224)}, 2)), 1.0, n3_64228, c2_64216, X_64220, w_64224, m3_64219, y_64221);
(void)f9897(foot8_64227, (-1.0), n3_64228, c2_64216, X_64220, w_64224, m3_64219, y_64221);
(void)({ const Value t147754 = c2_64216; invoke(t147754, NM(277), SITE(89178), nullptr, uint32_t(0)); });
(void)({ const Value t147757 = ({ const Value t147755 = T6_64215; ({ const Value t147756[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t147755, NM(559), SITE(89179), t147756, uint32_t(1)); }); }); set(c2_64216, NM(27), t147757, SITE(89180)); t147757; });
(void)({ const Value t147758 = c2_64216; invoke(t147758, NM(204), SITE(89181), nullptr, uint32_t(0)); });
(void)({ const Value t147759 = c2_64216; invoke(t147759, NM(35), SITE(89182), nullptr, uint32_t(0)); });
(void)({ const Value t147760 = c2_64216; invoke(t147760, NM(121), SITE(89183), nullptr, uint32_t(0)); });
(void)({ const Value t147766 = ({ const Value t147761[] = {({ const Value t147762 = K2_64213; ({ const Value t147763[] = {({ const Value t147764 = L5_64218; ({ const Value t147765[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t147764, NM(193), SITE(89184), t147765, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t147762, NM(556), SITE(89185), t147763, uint32_t(3)); }); }), Value(0.55)}; call(css12_64217, undefined, t147761, uint32_t(2)); }); set(c2_64216, NM(289), t147766, SITE(89186)); t147766; });
(void)({ const double t147767 = Jmax(0.6, (0.5 * num(m3_64219))); set(c2_64216, NM(290), Value(t147767), SITE(89187)); t147767; });
(void)({ const Value t147768 = TX(225); set(c2_64216, NM(303), t147768, SITE(89188)); t147768; });
(void)({ const Value t147769 = c2_64216; invoke(t147769, NM(119), SITE(89189), nullptr, uint32_t(0)); });
{ double e_64248 = 0.0;
for (; (e_64248 < 26.0); (e_64248 = (e_64248 + 1.0))) {
{
double a2_64249 = ((num(({ const Value t147771[] = {Value(3.0), Value(e_64248)}; call(r4_64222, undefined, t147771, uint32_t(2)); })) - 0.5) * 2.0); double b_64250 = ({ double t147773 = f9894(Value(a2_64249), h4_64223, i_64214); (t147773 * (0.3 + (0.7 * num(({ const Value t147772[] = {Value(4.0), Value(e_64248)}; call(r4_64222, undefined, t147772, uint32_t(2)); }))))); }); double d_64251 = (6.0 + (12.0 * num(({ const Value t147774[] = {Value(5.0), Value(e_64248)}; call(r4_64222, undefined, t147774, uint32_t(2)); }))));
double x_64252 = (a2_64249 * w_64224);
(void)({ const Value t147775 = c2_64216; ({ const Value t147776[] = {add(X_64220, Value((x_64252 * num(m3_64219)))), Value((num(y_64221) - (b_64250 * num(m3_64219))))}; invoke(t147775, NM(326), SITE(89190), t147776, uint32_t(2)); }); });
{ double k_64253 = 1.0;
for (; (k_64253 < 4.0); (k_64253 = (k_64253 + 1.0))) {
{
(void)(x_64252 = ({ double t147779 = x_64252; (t147779 + (2.2 * (num(({ const Value t147778[] = {Value((20.0 + k_64253)), Value(e_64248)}; call(r4_64222, undefined, t147778, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t147780 = c2_64216; ({ const Value t147781[] = {add(X_64220, Value((x_64252 * num(m3_64219)))), Value((num(y_64221) - ((b_64250 - ((d_64251 * k_64253) / 3.0)) * num(m3_64219))))}; invoke(t147780, NM(276), SITE(89191), t147781, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t147782 = c2_64216; invoke(t147782, NM(291), SITE(89192), nullptr, uint32_t(0)); });
(void)({ const Value t147784 = ({ const Value t147783[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_64217, undefined, t147783, uint32_t(2)); }); set(c2_64216, NM(27), t147784, SITE(89193)); t147784; });
{ double e_64254 = 0.0;
for (; (e_64254 < 6.0); (e_64254 = (e_64254 + 1.0))) {
{
double a2_64255 = ({ double t147787 = ((-1.0) + (e_64254 / 3.0)); (t147787 + (0.1 * num(({ const Value t147786[] = {Value(30.0), Value(e_64254)}; call(r4_64222, undefined, t147786, uint32_t(2)); })))); }); double b_64256 = f9894(Value(a2_64255), h4_64223, i_64214);
(void)({ const Value t147788 = c2_64216; invoke(t147788, NM(119), SITE(89194), nullptr, uint32_t(0)); });
(void)({ const Value t147789 = c2_64216; ({ const Value t147790[] = {add(X_64220, Value(((a2_64255 * w_64224) * num(m3_64219)))), Value((num(y_64221) - (b_64256 * num(m3_64219))))}; invoke(t147789, NM(326), SITE(89195), t147790, uint32_t(2)); }); });
(void)({ const Value t147791 = c2_64216; ({ const Value t147792[] = {add(X_64220, Value((((a2_64255 * w_64224) + 9.0) * num(m3_64219)))), Value((num(y_64221) - ((b_64256 - 7.0) * num(m3_64219))))}; invoke(t147791, NM(276), SITE(89196), t147792, uint32_t(2)); }); });
(void)({ const Value t147793 = c2_64216; ({ const Value t147794[] = {add(X_64220, Value(((((a2_64255 * w_64224) + 6.0) + (8.0 * num(({ const Value t147795[] = {Value(31.0), Value(e_64254)}; call(r4_64222, undefined, t147795, uint32_t(2)); })))) * num(m3_64219)))), add(y_64221, Value((2.0 * num(m3_64219))))}; invoke(t147793, NM(276), SITE(89197), t147794, uint32_t(2)); }); });
(void)({ const Value t147796 = c2_64216; ({ const Value t147797[] = {add(X_64220, Value((((a2_64255 * w_64224) - 4.0) * num(m3_64219)))), add(y_64221, Value((2.0 * num(m3_64219))))}; invoke(t147796, NM(276), SITE(89198), t147797, uint32_t(2)); }); });
(void)({ const Value t147798 = c2_64216; invoke(t147798, NM(277), SITE(89199), nullptr, uint32_t(0)); });
(void)({ const Value t147799 = c2_64216; invoke(t147799, NM(204), SITE(89200), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t147800 = c2_64216; invoke(t147800, NM(40), SITE(89201), nullptr, uint32_t(0)); });
if (less(get(K2_64213, NM(613), SITE(89202)), Value(0.4), 1)) {
{
Value Q6_64257 = f477(K2_64213, T6_64215, undefined); Value l_64258 = Value(array());
{ double e_64259 = 1.0;
for (; (e_64259 < 20.0); (e_64259 = (e_64259 + 1.0))) {
{
double a2_64260 = ((e_64259 / 10.0) - 1.0);
if (({ double t147802 = f9894(Value(a2_64260), h4_64223, i_64214); (t147802 > (f9895(Value(a2_64260), K2_64213, i_64214, w_64224) + 9.0)); })) {
(void)({ const Value t147803 = l_64258; ({ const Value t147804[] = {listed({Value((a2_64260 * w_64224)), Value(({ double t147806 = f9894(Value(a2_64260), h4_64223, i_64214); (t147806 + ((11.0 + (7.0 * std::fabs(num(({ const Value t147805[] = {get(i_64214, NM(492), SITE(89203)), Value(9.0), Value((a2_64260 * 9.0))}; call(G.noise_269, undefined, t147805, uint32_t(3)); }))))) * (1.0 - (a2_64260 * a2_64260)))); }))})}; invoke(t147803, NM(2), SITE(89204), t147804, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t147807[] = {K2_64213, Q6_64257, l_64258, Value(function(w9901, "", 1, {r4_64222}, 2))}; call(G.cap_1353, undefined, t147807, uint32_t(4)); });
}
}
Value fir2_64231 = get(get(K2_64213, NM(580), SITE(89205)), NM(643), SITE(89206));
(void)({ const Value t147808 = c2_64216; invoke(t147808, NM(119), SITE(89207), nullptr, uint32_t(0)); });
{ double e_64262 = 0.0;
for (; (e_64262 < 15.0); (e_64262 = (e_64262 + 1.0))) {
{
double a2_64263 = ({ double t147811 = ((-1.02) + (e_64262 / 7.0)); (t147811 + (0.08 * num(({ const Value t147810[] = {Value(40.0), Value(e_64262)}; call(r4_64222, undefined, t147810, uint32_t(2)); })))); });
if ((std::fabs(((a2_64263 * w_64224) - 3.0)) > 11.0)) {
(void)({ const Value t147812 = K2_64213; ({ const Value t147813[] = {c2_64216, element(fir2_64231, Jmod(e_64262, 5.0)), add(X_64220, Value(((a2_64263 * w_64224) * num(m3_64219)))), Value((num(y_64221) - ((f9895(Value(a2_64263), K2_64213, i_64214, w_64224) - 0.5) * num(m3_64219)))), Value(((9.0 + (9.0 * num(({ const Value t147814[] = {Value(41.0), Value(e_64262)}; call(r4_64222, undefined, t147814, uint32_t(2)); })))) * num(m3_64219)))}; invoke(t147812, NM(581), SITE(89208), t147813, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t147815 = wood5_64230; set(c2_64216, NM(27), t147815, SITE(89209)); t147815; });
(void)({ const Value t147816 = c2_64216; invoke(t147816, NM(204), SITE(89210), nullptr, uint32_t(0)); });
(void)({ const Value t147817 = get(T6_64215, NM(49), SITE(89211)); set(c2_64216, NM(289), t147817, SITE(89212)); t147817; });
(void)({ const double t147818 = 0.6; set(c2_64216, NM(290), Value(t147818), SITE(89213)); t147818; });
(void)({ const Value t147819 = c2_64216; invoke(t147819, NM(35), SITE(89214), nullptr, uint32_t(0)); });
(void)({ const Value t147820 = c2_64216; const Value t147822 = get(t147820, NM(30), SITE(89215)); const double t147823 = (num(t147822) * 0.5); set(t147820, NM(30), Value(t147823), SITE(89216)); t147823; });
(void)({ const Value t147824 = c2_64216; invoke(t147824, NM(291), SITE(89217), nullptr, uint32_t(0)); });
(void)({ const Value t147825 = c2_64216; invoke(t147825, NM(40), SITE(89218), nullptr, uint32_t(0)); });
bool ice_64232 = less(get(K2_64213, NM(613), SITE(89219)), Value(0.6), 1); double W9_64233 = Jmax(1.6, (3.4 * num(m3_64219))); Value white2_64234 = ({ const Value t147826[] = {({ const Value t147827 = K2_64213; ({ const Value t147828[] = {get(L5_64218, NM(579), SITE(89220)), G.WHITE6_1339, Value((0.25 + (0.62 * num(get(L5_64218, NM(576), SITE(89221))))))}; invoke(t147827, NM(556), SITE(89222), t147828, uint32_t(3)); }); }), Value((ice_64232 ? 0.95 : 0.85))}; call(css12_64217, undefined, t147826, uint32_t(2)); }); double H7_64235 = f9894(Value(0.0), h4_64223, i_64214); double k__64236 = (W9_64233 / num(m3_64219));
(void)({ const Value t147829 = white2_64234; set(c2_64216, NM(27), t147829, SITE(89223)); t147829; });
(void)f9902((-1.0), (H7_64235 + 0.5), (H7_64235 * 0.5), (k__64236 * 0.4), (k__64236 * 0.9), c2_64216, X_64220, r4_64222, m3_64219, y_64221);
(void)({ const Value t147830 = c2_64216; invoke(t147830, NM(119), SITE(89224), nullptr, uint32_t(0)); });
(void)({ const Value t147831 = c2_64216; ({ const Value t147832[] = {add(X_64220, Value((((-1.0) - (k__64236 * 0.5)) * num(m3_64219)))), Value((num(y_64221) - ((H7_64235 * 0.51) * num(m3_64219))))}; invoke(t147831, NM(326), SITE(89225), t147832, uint32_t(2)); }); });
(void)({ const Value t147833 = c2_64216; ({ const Value t147834[] = {add(X_64220, Value((((-1.0) + (k__64236 * 0.5)) * num(m3_64219)))), Value((num(y_64221) - ((H7_64235 * 0.52) * num(m3_64219))))}; invoke(t147833, NM(276), SITE(89226), t147834, uint32_t(2)); }); });
(void)({ const Value t147835 = c2_64216; ({ const Value t147836[] = {add(X_64220, Value(((3.0 + (k__64236 * 0.4)) * num(m3_64219)))), Value((num(y_64221) - ((H7_64235 * 0.485) * num(m3_64219))))}; invoke(t147835, NM(276), SITE(89227), t147836, uint32_t(2)); }); });
(void)({ const Value t147837 = c2_64216; ({ const Value t147838[] = {add(X_64220, Value(((3.0 + (k__64236 * 0.4)) * num(m3_64219)))), Value((num(y_64221) - ((H7_64235 * 0.44) * num(m3_64219))))}; invoke(t147837, NM(276), SITE(89228), t147838, uint32_t(2)); }); });
(void)({ const Value t147839 = c2_64216; ({ const Value t147840[] = {add(X_64220, Value(((3.0 - (k__64236 * 0.4)) * num(m3_64219)))), Value((num(y_64221) - ((H7_64235 * 0.45) * num(m3_64219))))}; invoke(t147839, NM(276), SITE(89229), t147840, uint32_t(2)); }); });
(void)({ const Value t147841 = c2_64216; invoke(t147841, NM(277), SITE(89230), nullptr, uint32_t(0)); });
(void)({ const Value t147842 = c2_64216; invoke(t147842, NM(204), SITE(89231), nullptr, uint32_t(0)); });
(void)f9902(3.0, (H7_64235 * 0.49), 0.0, (k__64236 * 0.7), (k__64236 * 1.7), c2_64216, X_64220, r4_64222, m3_64219, y_64221);
if (!ice_64232) {
{
(void)({ const double t147843 = Jmax(0.6, (0.35 * num(m3_64219))); set(c2_64216, NM(290), Value(t147843), SITE(89232)); t147843; });
(void)({ const Value t147847 = ({ const Value t147844[] = {({ const Value t147845 = K2_64213; ({ const Value t147846[] = {get(L5_64218, NM(579), SITE(89233)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t147845, NM(556), SITE(89234), t147846, uint32_t(3)); }); }), Value(0.5)}; call(css12_64217, undefined, t147844, uint32_t(2)); }); set(c2_64216, NM(289), t147847, SITE(89235)); t147847; });
(void)({ const Value t147848 = c2_64216; invoke(t147848, NM(119), SITE(89236), nullptr, uint32_t(0)); });
{ double e_64274 = 0.0;
for (; (e_64274 < 9.0); (e_64274 = (e_64274 + 1.0))) {
{
Value q2_64275 = ({ Value t147850 = get(K2_64213, NM(502), SITE(89237)); f417(t147850, 0.5, e_64274, Value(9.0), undefined); }); bool lo_64276 = (Jmod(e_64274, 3.0) == 0.0); double b_64277 = (lo_64276 ? (H7_64235 * (1.0 - (0.46 * num(q2_64275)))) : ((H7_64235 * 0.47) * (1.0 - num(q2_64275)))); double a2_64278 = (lo_64276 ? (-1.0) : (3.0 + ({ double t147852 = ((num(({ const Value t147851[] = {Value(52.0), Value(e_64274)}; call(r4_64222, undefined, t147851, uint32_t(2)); })) - 0.5) * k__64236); (t147852 * num(add(Value(0.6), q2_64275))); })));
(void)({ const Value t147853 = c2_64216; ({ const Value t147854[] = {add(X_64220, Value((a2_64278 * num(m3_64219)))), Value((num(y_64221) - (b_64277 * num(m3_64219))))}; invoke(t147853, NM(326), SITE(89238), t147854, uint32_t(2)); }); });
(void)({ const Value t147855 = c2_64216; ({ const Value t147856[] = {add(X_64220, Value((a2_64278 * num(m3_64219)))), Value((num(y_64221) - (Jmax(0.0, (b_64277 - (H7_64235 * 0.06))) * num(m3_64219))))}; invoke(t147855, NM(276), SITE(89239), t147856, uint32_t(2)); }); });
}
} }
(void)({ const Value t147857 = c2_64216; invoke(t147857, NM(291), SITE(89240), nullptr, uint32_t(0)); });
Value mist5_64273 = ({ const Value t147858 = K2_64213; ({ const Value t147859[] = {get(L5_64218, NM(579), SITE(89241)), G.WHITE6_1339, Value(0.6)}; invoke(t147858, NM(556), SITE(89242), t147859, uint32_t(3)); }); });
{ double e_64279 = 0.0;
for (; (e_64279 < 7.0); (e_64279 = (e_64279 + 1.0))) {
{
Value q2_64280 = ({ Value t147861 = get(K2_64213, NM(502), SITE(89243)); f417(t147861, 0.16, e_64279, Value(7.0), undefined); }); Value x_64281 = add(X_64220, Value(((3.0 + ((e_64279 - 3.0) * 2.4)) * num(m3_64219)))); double yy_64282 = (num(y_64221) - ((1.0 + (num(q2_64280) * 11.0)) * num(m3_64219))); double R6_64283 = ((3.0 + (num(q2_64280) * 7.0)) * num(m3_64219));
(void)({ double t147862 = (0.3 * std::sin((M_PI * num(q2_64280)))); f425(c2_64216, x_64281, Value(yy_64282), (R6_64283 * 1.4), mist5_64273, Value(t147862), Value(e_64279)); });
}
} }
}
}
return undefined;
}
// tw 45139
Value f9995(double a2_65043, double b_65044, double d_65045, double h4_65046, double c2_65047, Value P15_65039, Value w_65040, Value s2_65041) { 
(void)({ const Value t150409 = P15_65039; ({ const Value t150410[] = {Value(a2_65043), Value(b_65044), Value(d_65045), Value(h4_65046), w_65040}; invoke(t150409, NM(570), SITE(91054), t150410, uint32_t(5)); }); });
(void)({ const Value t150411 = P15_65039; ({ const Value t150412[] = {listed({listed({Value((a2_65043 - 0.7)), Value((b_65044 + h4_65046))}), listed({Value((a2_65043 + (d_65045 / 2.0))), Value(((b_65044 + h4_65046) + c2_65047))}), listed({Value(((a2_65043 + d_65045) + 0.7)), Value((b_65044 + h4_65046))})}), ({ const Value t150413 = P15_65039; ({ const Value t150414[] = {s2_65041}; invoke(t150413, NM(565), SITE(91055), t150414, uint32_t(1)); }); })}; invoke(t150411, NM(562), SITE(91056), t150412, uint32_t(2)); }); });
return undefined;
}
// solarfield 45311
Value w10004(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65144 = c[0]; Value i_65145 = c[1]; Value T6_65146 = c[2]; 
double n3_65147 = 5.0;
{ double e_65149 = (n3_65147 - 1.0);
for (; (e_65149 >= 0.0); (e_65149 = (e_65149 - 1.0))) {
{
Value z_65150 = ({ Value t150707 = get(i_65145, NM(493), SITE(91213)); add(t150707, Value((e_65149 * 9.0))); }); double m3_65151 = ({ Value t150708 = get(K2_65144, NM(116), SITE(91214)); (num(t150708) / num(add(z_65150, get(K2_65144, NM(587), SITE(91215))))); }); Value y_65152 = ({ const Value t150709 = K2_65144; ({ const Value t150710[] = {({ const Value t150711 = get(K2_65144, NM(104), SITE(91216)); ({ const Value t150712[] = {get(i_65145, NM(103), SITE(91217)), z_65150}; invoke(t150711, NM(81), SITE(91218), t150712, uint32_t(2)); }); }), z_65150}; invoke(t150709, NM(593), SITE(91219), t150710, uint32_t(2)); }); }); Value P16_65153 = f477(K2_65144, ({ Obj* t150713 = object(4); copyInto(t150713, T6_65146); t150713->put(NM(302), Value(m3_65151)); t150713->put(NM(477), ({ const Value t150714 = K2_65144; ({ const Value t150715[] = {get(i_65145, NM(103), SITE(91220)), z_65150}; invoke(t150714, NM(592), SITE(91221), t150715, uint32_t(2)); }); })); t150713->put(NM(8), y_65152); Value{t150713}; }), undefined); double W9_65154 = (66.0 + (12.0 * num(({ const Value t150716 = T6_65146; ({ const Value t150717[] = {Value(1.0)}; invoke(t150716, NM(61), SITE(91222), t150717, uint32_t(1)); }); }))));
(void)({ const Value t150718 = P16_65153; ({ const Value t150719[] = {({ const Value t150720 = global(NM(122), SITE(91223)); ({ const Value t150721[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w10005, "", 2, {Value(W9_65154)}, 2))}; invoke(t150720, NM(123), SITE(91224), t150721, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t150718, NM(210), SITE(91225), t150719, uint32_t(3)); }); });
Value g_65155 = ({ const Value t150722 = K2_65144; ({ const Value t150723[] = {({ const Value t150724 = K2_65144; ({ const Value t150725[] = {({ const Value t150726 = K2_65144; ({ const Value t150727[] = {({ const Value t150728 = get(K2_65144, NM(207), SITE(91226)); ({ const Value t150729[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t150728, NM(193), SITE(91227), t150729, uint32_t(1)); }); }), get(get(K2_65144, NM(207), SITE(91228)), NM(579), SITE(91229)), Value((0.22 + (0.3 * num(get(get(K2_65144, NM(207), SITE(91230)), NM(585), SITE(91231))))))}; invoke(t150726, NM(556), SITE(91232), t150727, uint32_t(3)); }); }), get(get(K2_65144, NM(207), SITE(91233)), NM(104), SITE(91234)), Value((0.4 * num(get(get(K2_65144, NM(207), SITE(91235)), NM(65), SITE(91236)))))}; invoke(t150724, NM(556), SITE(91237), t150725, uint32_t(3)); }); })}; invoke(t150722, NM(555), SITE(91238), t150723, uint32_t(1)); }); });
(void)({ const Value t150730 = P16_65153; ({ const Value t150731[] = {listed({listed({Value((-W9_65154)), Value(0.7)}), listed({Value(((-W9_65154) + 0.8)), Value(2.7)}), listed({Value((W9_65154 + 0.8)), Value(2.7)}), listed({Value(W9_65154), Value(0.7)})}), (less(get(K2_65144, NM(613), SITE(91239)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_65155)}; invoke(t150730, NM(562), SITE(91240), t150731, uint32_t(2)); }); });
if ((m3_65151 > 1.2)) {
(void)({ const Value t150732 = P16_65153; ({ const Value t150733[] = {({ Arr* t150734 = array(2); spread(t150734, ({ const Value t150735 = global(NM(122), SITE(91241)); ({ const Value t150736[] = {made(SHAPE(6), {Value(32.0)}), Value(function(w10006, "", 2, {Value(W9_65154)}, 2))}; invoke(t150735, NM(123), SITE(91242), t150736, uint32_t(2)); }); })); t150734->push(listed({listed({Value(((-W9_65154) + 0.4)), Value(1.7)}), listed({Value((W9_65154 + 0.4)), Value(1.7)})})); Value{t150734}; }), ({ const Value t150737 = K2_65144; ({ const Value t150738[] = {G.WHITE3_1156, Value(0.28)}; invoke(t150737, NM(555), SITE(91243), t150738, uint32_t(2)); }); }), Value(0.6)}; invoke(t150732, NM(210), SITE(91244), t150733, uint32_t(3)); }); });
}
}
} }
Value P15_65148 = f477(K2_65144, T6_65146, undefined);
(void)({ const Value t150739 = P15_65148; ({ const Value t150740[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t150739, NM(476), SITE(91245), t150740, uint32_t(5)); }); });
return undefined;
}
// function 45367
Value w10010(const Call& c) { (void)c;   const double a2_65188 = num(c.fn->held_()[0]); const double w_65190 = num(c.fn->held_()[1]); const double h4_65189 = num(c.fn->held_()[2]);  Value q2_65194 = c[0]; 
return listed({listed({Value((a2_65188 - (w_65190 * 0.42))), Value(((h4_65189 * num(q2_65194)) / 6.0))}), listed({Value((a2_65188 + (w_65190 * 0.36))), Value((((h4_65189 * num(q2_65194)) / 6.0) + 1.0))})});
}
// snowless 46788
Value w10134(const Call& c) { (void)c;     Value e_65953 = c[0]; 
return Value(less(get(e_65953, NM(613), SITE(92491)), Value(0.3), 0));
}
// fruitstall 47452
Value w10180(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66118 = c[0]; Value q2_66119 = c[1]; Value T6_66120 = c[2]; 
Value P15_66121 = f477(K2_66118, T6_66120, undefined); Value doy_66122 = ({ const Value t153125[] = {K2_66118}; call(G.doyOf_1165, undefined, t153125, uint32_t(1)); }); Value what_66123 = ((less(doy_66122, Value(140.0), 1) && less(doy_66122, Value(176.0), 0)) ? listed({TX(11755), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_66122, Value(215.0), 0) && less(doy_66122, Value(140.0), 1)) ? listed({TX(11756), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_66122, Value(245.0), 0) && less(doy_66122, Value(140.0), 1)) ? listed({TX(11757), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_66122, Value(90.0), 1) && less(doy_66122, Value(141.0), 0)) ? listed({TX(11758), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(11759), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t153126 = T6_66120; ({ const Value t153127[] = {get(T6_66120, NM(7), SITE(92715)), get(T6_66120, NM(8), SITE(92716)), Value(2.0)}; invoke(t153126, NM(239), SITE(92717), t153127, uint32_t(3)); }); });
(void)({ const Value t153128 = P15_66121; ({ const Value t153129[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t153128, NM(476), SITE(92718), t153129, uint32_t(5)); }); });
{ double e_66124 = 0.0;
for (; (e_66124 < 6.0); (e_66124 = (e_66124 + 1.0))) {
{
(void)({ const Value t153131 = P15_66121; ({ const Value t153132[] = {Value(((-1.7) + (e_66124 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t153131, NM(476), SITE(92719), t153132, uint32_t(6)); }); });
(void)({ const Value t153133 = P15_66121; ({ const Value t153134[] = {Value(((-1.45) + (e_66124 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_66123, 1.0), Value(false)}; invoke(t153133, NM(564), SITE(92720), t153134, uint32_t(6)); }); });
}
} }
(void)({ const Value t153135 = P15_66121; ({ const Value t153136[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P15_66121, NM(190), SITE(92721)), Value(1.2)}; invoke(t153135, NM(210), SITE(92722), t153136, uint32_t(3)); }); });
(void)({ const Value t153137[] = {P15_66121, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes3_1447, undefined, t153137, uint32_t(9)); });
(void)({ const Value t153138 = P15_66121; ({ const Value t153139[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P15_66121, NM(302), SITE(92723))))))}; invoke(t153138, NM(210), SITE(92724), t153139, uint32_t(3)); }); });
(void)({ const Value t153140 = P15_66121; ({ const Value t153141[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t153140, NM(476), SITE(92725), t153141, uint32_t(5)); }); });
(void)({ const Value t153142 = P15_66121; ({ const Value t153143[] = {element(what_66123, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t153142, NM(39), SITE(92726), t153143, uint32_t(4)); }); });
if (truthy(({ const bool t153147 = less(({ const Value t153144 = T6_66120; ({ const Value t153145[] = {Value(3.0)}; invoke(t153144, NM(61), SITE(92727), t153145, uint32_t(1)); }); }), Value(0.6), 0); !t153147 ? Value(t153147) : ({ const Value t153146[] = {K2_66118}; call(G.out_1443, undefined, t153146, uint32_t(1)); }); }))) {
{
(void)({ const Value t153148[] = {K2_66118, q2_66119, Value((-2.6)), made(SHAPE(273), {Value(1.0)})}; call(G.one5_1445, undefined, t153148, uint32_t(4)); });
if (less(({ const Value t153149 = T6_66120; ({ const Value t153150[] = {Value(4.0)}; invoke(t153149, NM(61), SITE(92728), t153150, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t153151 = K2_66118; ({ const Value t153152[] = {Value((num(get(q2_66119, NM(103), SITE(92729))) - 3.5)), get(q2_66119, NM(493), SITE(92730)), ({ const Value t153153[] = {K2_66118, add(get(q2_66119, NM(495), SITE(92731)), Value(3.0)), made(SHAPE(273), {Value(1.0)})}; call(G.kids_1166, undefined, t153153, uint32_t(3)); })}; invoke(t153151, NM(505), SITE(92732), t153152, uint32_t(3)); }); });
}
}
}
return undefined;
}
// tourgroup 47757
Value w10204(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66292 = c[0]; Value q2_66293 = c[1]; Value T6_66294 = c[2]; 
if (!truthy(({ const Value t153590[] = {K2_66292}; call(G.out_1443, undefined, t153590, uint32_t(1)); }))) {
return undefined;
}
Value g_66295 = ({ const Value t153591[] = {K2_66292, Value(36.0), Value(0.7), Value((num(({ const Value t153592 = T6_66294; ({ const Value t153593[] = {Value(1.0)}; invoke(t153592, NM(61), SITE(92992), t153593, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153591, uint32_t(4)); }); Value P15_66296 = f477(K2_66292, ({ Obj* t153594 = object(3); copyInto(t153594, T6_66294); t153594->put(NM(7), element(({ const Value t153595 = T6_66294; ({ const Value t153596[] = {({ Value t153597 = get(q2_66293, NM(103), SITE(92993)); add(t153597, get(g_66295, NM(7), SITE(92994))); })}; invoke(t153595, NM(81), SITE(92995), t153596, uint32_t(1)); }); }), 0.0)); t153594->put(NM(8), element(({ const Value t153598 = T6_66294; ({ const Value t153599[] = {({ Value t153600 = get(q2_66293, NM(103), SITE(92996)); add(t153600, get(g_66295, NM(7), SITE(92997))); })}; invoke(t153598, NM(81), SITE(92998), t153599, uint32_t(1)); }); }), 1.0)); Value{t153594}; }), undefined);
(void)({ const Value t153601 = K2_66292; ({ const Value t153602[] = {({ Value t153603 = get(q2_66293, NM(103), SITE(92999)); add(t153603, get(g_66295, NM(7), SITE(93000))); }), get(q2_66293, NM(493), SITE(93001)), ({ Obj* t153604 = object(4); copyInto(t153604, ({ const Value t153605 = K2_66292; ({ const Value t153606[] = {get(q2_66293, NM(495), SITE(93002))}; invoke(t153605, NM(631), SITE(93003), t153606, uint32_t(1)); }); })); t153604->put(NM(361), TX(1413)); t153604->put(NM(370), get(g_66295, NM(370), SITE(93004))); t153604->put(NM(460), TX(11774)); Value{t153604}; })}; invoke(t153601, NM(505), SITE(93005), t153602, uint32_t(3)); }); });
(void)({ const Value t153607 = P15_66296; ({ const Value t153608[] = {listed({listed({listed({Value((0.3 * num(get(g_66295, NM(370), SITE(93006))))), Value(1.9)}), listed({Value((0.3 * num(get(g_66295, NM(370), SITE(93007))))), Value(3.0)})})}), get(P15_66296, NM(190), SITE(93008)), Value(1.0)}; invoke(t153607, NM(210), SITE(93009), t153608, uint32_t(3)); }); });
(void)({ const Value t153609 = P15_66296; ({ const Value t153610[] = {listed({listed({Value(((0.3 * num(get(g_66295, NM(370), SITE(93010)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_66295, NM(370), SITE(93011))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_66295, NM(370), SITE(93012)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t153609, NM(562), SITE(93013), t153610, uint32_t(2)); }); });
{ double e_66297 = 0.0;
for (; (e_66297 < 9.0); (e_66297 = (e_66297 + 1.0))) {
(void)({ const Value t153612 = K2_66292; ({ const Value t153613[] = {Value(({ Value t153616 = ({ Value t153614 = get(q2_66293, NM(103), SITE(93014)); add(t153614, get(g_66295, NM(7), SITE(93015))); }); (num(t153616) - ({ Value t153615 = get(g_66295, NM(370), SITE(93016)); (num(t153615) * (1.6 + (e_66297 * 0.8))); })); })), get(q2_66293, NM(493), SITE(93017)), ({ Obj* t153617 = object(6); copyInto(t153617, ({ const Value t153618 = K2_66292; ({ const Value t153619[] = {add(({ Value t153620 = get(q2_66293, NM(495), SITE(93018)); add(t153620, Value(e_66297)); }), Value(1.0))}; invoke(t153618, NM(631), SITE(93019), t153619, uint32_t(1)); }); })); t153617->put(NM(496), Value(({ double t153621 = (num(get(g_66295, NM(474), SITE(93020))) * 4.4); (t153621 + (e_66297 * 1.3)); }))); t153617->put(NM(370), get(g_66295, NM(370), SITE(93021))); t153617->put(NM(84), ((Jmod(e_66297, 4.0) == 1.0) ? TX(511) : ((Jmod(e_66297, 4.0) == 3.0) ? TX(1075) : ({ 0.0; undefined; })))); t153617->put(NM(297), Value((truthy(Jmod(e_66297, 3.0)) ? 0.0 : 2.0))); t153617->put(NM(469), TX(11747)); Value{t153617}; })}; invoke(t153612, NM(505), SITE(93022), t153613, uint32_t(3)); }); });
} }
return undefined;
}
// boars 47991
Value w10224(const Call& c) { (void)c;     Value K2_66431 = c[0]; Value q2_66432 = c[1]; Value T6_66433 = c[2]; 
(void)({ const Value t154073 = K2_66431; ({ const Value t154074[] = {q2_66432, TX(2028), made(SHAPE(1524), {Value((4.0 + double(i32((num(({ const Value t154075 = T6_66433; ({ const Value t154076[] = {Value(1.0)}; invoke(t154075, NM(61), SITE(93319), t154076, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(1084)}), listed({TX(11792)}), listed({TX(11793)})})})}; invoke(t154073, NM(1575), SITE(93320), t154074, uint32_t(3)); }); });
return undefined;
}
// scouts 47995
Value w10225(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66434 = c[0]; Value q2_66435 = c[1]; Value T6_66436 = c[2]; 
Value P15_66437 = f477(K2_66434, T6_66436, undefined);
for (Walk t154077(listed({Value((-5.0)), Value(1.6)})); t154077.next();) { Value a2_66438 = t154077.now();
{
(void)({ const Value t154078 = P15_66437; ({ const Value t154079[] = {listed({listed({Value((num(a2_66438) - 2.3)), Value(0.0)}), listed({Value((num(a2_66438) - 1.7)), Value(1.7)}), listed({Value((num(a2_66438) - 0.15)), Value(3.0)}), listed({add(a2_66438, Value(0.15)), Value(3.0)}), listed({add(a2_66438, Value(1.7)), Value(1.7)}), listed({add(a2_66438, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t154078, NM(562), SITE(93321), t154079, uint32_t(2)); }); });
(void)({ const Value t154080 = P15_66437; ({ const Value t154081[] = {listed({listed({Value((num(a2_66438) - 0.4)), Value(0.0)}), listed({a2_66438, Value(1.9)}), listed({add(a2_66438, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t154080, NM(562), SITE(93322), t154081, uint32_t(2)); }); });
(void)({ const Value t154082 = P15_66437; ({ const Value t154083[] = {listed({listed({listed({Value((num(a2_66438) - 0.3)), Value(2.8)}), listed({add(a2_66438, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_66438, Value(0.3)), Value(2.8)}), listed({Value((num(a2_66438) - 0.4)), Value(3.5)})})}), get(P15_66437, NM(190), SITE(93323)), Value(1.0)}; invoke(t154082, NM(210), SITE(93324), t154083, uint32_t(3)); }); });
}
}
(void)({ const Value t154084 = P15_66437; ({ const Value t154085[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_66437, NM(190), SITE(93325)), Value(1.2)}; invoke(t154084, NM(210), SITE(93326), t154085, uint32_t(3)); }); });
(void)({ const Value t154086 = P15_66437; ({ const Value t154087[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K2_66434, NM(502), SITE(93327))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K2_66434, NM(502), SITE(93328))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t154086, NM(562), SITE(93329), t154087, uint32_t(2)); }); });
if (truthy(({ const Value t154089 = ({ const Value t154088[] = {K2_66434}; call(G.warm3_1444, undefined, t154088, uint32_t(1)); }); !truthy(t154089) ? t154089 : Value(less(get(get(K2_66434, NM(207), SITE(93330)), NM(630), SITE(93331)), Value((-12.0)), 1)); }))) {
{
{ double e_66439 = 0.0;
for (; (e_66439 < 5.0); (e_66439 = (e_66439 + 1.0))) {
(void)({ const Value t154091 = K2_66434; ({ const Value t154092[] = {Value(({ double t154093 = (num(get(q2_66435, NM(103), SITE(93332))) - 2.0); (t154093 + (e_66439 * 1.4)); })), get(q2_66435, NM(493), SITE(93333)), ({ const Value t154094[] = {K2_66434, ({ Value t154095 = get(q2_66435, NM(495), SITE(93334)); add(t154095, Value(e_66439)); }), made(SHAPE(1602), {TX(11794), TX(11795), Value(0.0), (truthy(double(i32(e_66439) & i32(1.0))) ? TX(1320) : TX(500)), TX(2171), Value(((e_66439 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_1166, undefined, t154094, uint32_t(3)); })}; invoke(t154091, NM(505), SITE(93335), t154092, uint32_t(3)); }); });
} }
(void)({ const Value t154096 = P15_66437; ({ const Value t154097[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t154096, NM(572), SITE(93336), t154097, uint32_t(6)); }); });
(void)({ const Value t154098 = P15_66437; ({ const Value t154099[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t154098, NM(133), SITE(93337), t154099, uint32_t(6)); }); });
}
}
return undefined;
}
// function 48518
Value w10254(const Call& c) { (void)c;   const Value r4_66525 = c.fn->held_()[0]; const Value a2_66521 = c.fn->held_()[1]; const Value b_66522 = c.fn->held_()[2]; const Value c2_66523 = c.fn->held_()[3]; Box* n3_66524 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_66526 = c[0]; Value y_66527 = c[1]; 
return add(x_66526, Value(({ double t154224 = (num(y_66527) - num(x_66526)); (t154224 * num(f10253(a2_66521, b_66522, c2_66523, n3_66524))); })));
}
// do 50801
Value w10375(const Call& c) { (void)c;     Value q2_66893 = c[0]; 
(void)({ const double t154958 = 0.7; set(q2_66893, NM(66), Value(t154958), SITE(93887)); t154958; });
return undefined;
}
// slip 51671
Value w10450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67188 = c[0]; Value l_67189 = c[1]; Value secs2_67190 = c[2]; Value hurry_67191 = c[3]; 
if (equal(o_67188, get(self, NM(790), SITE(94681)))) {
{
(void)({ const Value t155739 = made(SHAPE(1631), {(less(l_67189, Value(0.0), 0) ? Value(({ double t155738 = G.SELF_1680; Jmax(t155738, num(({ const Value t155736 = get(self, NM(790), SITE(94682)); ({ const Value t155737[] = {o_67188}; invoke(t155736, NM(673), SITE(94683), t155737, uint32_t(1)); }); }))); })) : l_67189), hurry_67191}); set(self, NM(2994), t155739, SITE(94684)); t155739; });
return undefined;
}
}
Value T6_67192 = get(self, NM(790), SITE(94685));
if ((((((less(l_67189, Value(0.0), 0) && less(get(o_67188, NM(370), SITE(94686)), Value(0.0), 1)) && less(get(T6_67192, NM(143), SITE(94687)), Value((-0.3)), 0)) && ({ Value t155740 = get(T6_67192, NM(103), SITE(94688)); less(t155740, Value((num(get(o_67188, NM(103), SITE(94689))) - 14.0)), 1); })) && ({ double t155742 = ({ Value t155741 = get(T6_67192, NM(103), SITE(94690)); (num(t155741) - num(get(o_67188, NM(103), SITE(94691)))); }); (t155742 < (40.0 + (num(get(o_67188, NM(296), SITE(94692))) * 4.0))); })) && (std::fabs(num(get(T6_67192, NM(296), SITE(94693)))) < 9.0))) {
(void)(l_67189 = Value(0.0));
}
if (((less(l_67189, Value(0.0), 0) && less(get(o_67188, NM(2995), SITE(94694)), Value(0.0), 1)) && ({ Value t155743 = get(o_67188, NM(2221), SITE(94695)); less(t155743, l_67189, 0); }))) {
(void)(l_67189 = get(o_67188, NM(2221), SITE(94696)));
}
(void)({ const Value t155744 = l_67189; set(o_67188, NM(2221), t155744, SITE(94697)); t155744; });
(void)({ const double t155746 = Jmax(num(({ const Value t155745 = get(o_67188, NM(2995), SITE(94698)); truthy(t155745) ? t155745 : Value(0.0); })), num(secs2_67190)); set(o_67188, NM(2995), Value(t155746), SITE(94699)); t155746; });
(void)({ const Value t155747 = hurry_67191; set(o_67188, NM(1228), t155747, SITE(94700)); t155747; });
return undefined;
}
// function 51817
Value w10461(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67266 = c.fn->held_()[0]; const Value v_67267 = c.fn->held_()[1];  Value o2_67281 = c[0]; 
return Value((((less(get(o2_67281, NM(370), SITE(94967)), Value(0.0), 0) && !truthy(get(o2_67281, NM(780), SITE(94968)))) && less(get(o2_67281, NM(103), SITE(94969)), s2_67266, 1)) && ({ double t155971 = (num(get(o2_67281, NM(103), SITE(94970))) - num(s2_67266)); (t155971 < ({ double t155970 = G.FAR_1677; (t155970 + (num(v_67267) * 0.3)); })); })));
}
// past 52446
Value w10513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67542 = c[0]; Value d_67543 = c[1]; Value dz_67544 = c[2]; 
(void)(d_67543 = Value(({ double t156650 = Jmax(0.0, std::fabs(num(d_67543))); (t156650 / G.LANE_288); })));
double D11_67545 = ({ Value t156651 = d_67543; Jmax(num(t156651), (std::fabs(num(dz_67544)) / G.LANE_288)); }); double a2_67546 = ({ double t156655 = ({ Value t156653 = ({ const Value t156652[] = {o_67542, Value(2.0)}; call(G.sway_1706, undefined, t156652, uint32_t(2)); }); (num(t156653) * num(get(self, NM(183), SITE(95694)))); }); (t156655 * num(({ const Value t156654 = self; invoke(t156654, NM(3023), SITE(95695), nullptr, uint32_t(0)); }))); }); double k_67547 = 0.98;
if (truthy(({ const Value t156659 = ({ const Value t156656[] = {o_67542}; call(G.two5_1527, undefined, t156656, uint32_t(1)); }); !truthy(t156659) ? t156659 : Value(({ Value t156658 = get(o_67542, NM(296), SITE(95696)); less(t156658, ({ const Value t156657[] = {o_67542}; call(G.walk_1533, undefined, t156657, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t156660 = self; ({ const Value t156661[] = {o_67542, Value(({ double t156662 = Jmin(num(d_67543), (D11_67545 * 0.97)); (t156662 * G.LANE_288); })), dz_67544, Value(a2_67546)}; invoke(t156660, NM(3024), SITE(95697), t156661, uint32_t(4)); }); });
}
double V5_67548 = Jmin(num(({ const Value t156663 = self; ({ const Value t156664[] = {o_67542}; invoke(t156663, NM(1720), SITE(95698), t156664, uint32_t(1)); }); })), std::sqrt(((D11_67545 * a2_67546) / k_67547))); double A3_67549 = (((V5_67548 * V5_67548) / 2.0) / a2_67546); double B14_67550 = ((((k_67547 * V5_67548) * V5_67548) / a2_67546) - A3_67549); double back6_67551 = (D11_67545 - num(d_67543));
return add(({ Value t156667 = ({ const Value t156665 = self; ({ const Value t156666[] = {o_67542, dz_67544, Value(a2_67546)}; invoke(t156665, NM(1168), SITE(95699), t156666, uint32_t(3)); }); }); add(t156667, Value((less(d_67543, Value(A3_67549), 0) ? std::sqrt(((2.0 * num(d_67543)) / a2_67546)) : ((back6_67551 >= B14_67550) ? ((V5_67548 / a2_67546) + ((num(d_67543) - A3_67549) / V5_67548)) : (((V5_67548 / a2_67546) + (((D11_67545 - A3_67549) - B14_67550) / V5_67548)) + ((((V5_67548 - std::sqrt((((V5_67548 * V5_67548) * Jmax(0.0, back6_67551)) / Jmax(0.000001, B14_67550)))) * 2.0) * B14_67550) / (V5_67548 * V5_67548))))))); }), Value(0.04));
}
// lane 52679
Value w10544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(152), SITE(95986)), null) ? get(self, NM(117), SITE(95979)) : ({ Value t157000 = ({ Value t156999 = ({ const Value t156998 = ({ Value t156996; t156996 = ({ const Value t156997 = get(self, NM(806), SITE(95980)); if (t156997.none()) goto L156995; get(t156997, NM(126), SITE(95981)); }); L156995: t156996; }); !t156998.none() ? t156998 : get(self, NM(126), SITE(95982)); }); add(t156999, get(self, NM(152), SITE(95983))); }); add(t157000, (truthy(get(self, NM(3019), SITE(95985))) ? get(self, NM(62), SITE(95984)) : Value(0.0))); }));
}
// function 55447
Value w10729(const Call& c) { (void)c;   const Value o_68911 = c.fn->held_()[0];  Value x_68937 = c[0]; 
return Value(((((less(get(x_68937, NM(370), SITE(100597)), Value(0.0), 1) && !truthy(get(x_68937, NM(780), SITE(100598)))) && less(get(x_68937, NM(81), SITE(100599)), Value(0.4), 1)) && (({ Value t161056 = get(o_68911, NM(103), SITE(100600)); (num(t161056) - num(get(x_68937, NM(103), SITE(100601)))); }) > (-8.0))) && ({ double t161059 = ({ Value t161057 = get(o_68911, NM(103), SITE(100602)); (num(t161057) - num(get(x_68937, NM(103), SITE(100603)))); }); (t161059 < (60.0 + (num(({ Value t161058 = get(o_68911, NM(296), SITE(100604)); add(t161058, get(x_68937, NM(296), SITE(100605))); })) * 5.0))); })));
}
// function 56022
Value w10749(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_69033 = c.fn->held_()[0]; const Value X_69031 = c.fn->held_()[1];  Value i_69034 = c[0]; 
Value r4_69035 = ({ Value t161284 = G.OPEN4_1808; element(t161284, get(i_69034, NM(83), SITE(100836))); });
return Value((((!equal(r4_69035, ({ 0.0; undefined; })) && !((less(side8_69033, Value(0.0), 0) && !truthy(get(i_69034, NM(159), SITE(100837)))) && (equal(get(i_69034, NM(83), SITE(100838)), TX(55)) || equal(get(i_69034, NM(83), SITE(100839)), TX(54))))) && less(X_69031, Value((num(get(i_69034, NM(103), SITE(100840))) - num(r4_69035))), 1)) && less(X_69031, add(({ const Value t161285 = get(i_69034, NM(101), SITE(100841)); !t161285.none() ? t161285 : get(i_69034, NM(103), SITE(100842)); }), r4_69035), 0)));
}
// sanded 56084
Value w10758(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69053 = c[0]; 
return ({ const Value t161304[] = {({ const Value t161305[] = {Value((Jmod(num(s2_69053), G.LOOP_1833) * 0.04)), Value(7.0)}; call(G.worn2_1834, undefined, t161305, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1836, undefined, t161304, uint32_t(3)); });
}
// h4 56174
Value w10782(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_69131 = c.fn->held_()[0];  Value e_69137 = c[0]; 
return ({ const Value t161502 = self; ({ const Value t161503[] = {add(Value(40.0), e_69137), get(k_69131, NM(495), SITE(100992))}; invoke(t161502, NM(140), SITE(100993), t161503, uint32_t(2)); }); });
}
// make 56208
Value w10796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69168 = c[0]; 
Value out10_69169 = Value(array()); Value w_69170 = get(self, NM(4), SITE(101007)); Value K2_69171 = get(self, NM(1199), SITE(101008)); double S03_69172 = (num(j_69168) * G.CELL6_1813); Value N8_69173 = ({ const Value t161530 = self; ({ const Value t161531[] = {Value((S03_69172 + 1.0))}; invoke(t161530, NM(1481), SITE(101009), t161531, uint32_t(1)); }); }); bool stony_69174 = equal(get(self, NM(80), SITE(101010)), TX(191)); double busy3_69175 = ({ double t161537 = (0.35 + (1.3 * Jpow(num(({ const Value t161532 = self; ({ const Value t161533[] = {Value(50.0), ({ const Value t161534[] = {Value((num(j_69168) / 5.0))}; call(G.floor_1820, undefined, t161534, uint32_t(1)); })}; invoke(t161532, NM(140), SITE(101011), t161533, uint32_t(2)); }); })), 1.4))); (t161537 + (0.3 * num(({ const Value t161535 = self; ({ const Value t161536[] = {Value(51.0), j_69168}; invoke(t161535, NM(140), SITE(101012), t161536, uint32_t(2)); }); })))); }); Value region2_69176 = ({ const Value t161538 = w_69170; ({ const Value t161539[] = {Value((S03_69172 + 25.0))}; invoke(t161538, NM(690), SITE(101013), t161539, uint32_t(1)); }); }); Value town2_69177 = ({ const Value t161540 = get(region2_69176, NM(487), SITE(101014)); !truthy(t161540) ? t161540 : Value(!truthy(get(region2_69176, NM(176), SITE(101015)))); });
Value area6_69178 = Value(function(w10797, "area6", 2, {out10_69169}, 2)); Value line10_69179 = Value(function(w10798, "line10", 3, {out10_69169}, 2));
Value free4_69180 = Value(function(w10799, "free4", 2, {self}, 2)); Value near14_69181 = Value(function(w10800, "near14", 1, {w_69170}, 2)); Value far8_69182 = Value(function(w10801, "far8", 1, {w_69170}, 2));
Value throwN_69184 = Value(function(w10804, "throwN", 3, {Value(busy3_69175), j_69168, self}, 2));
Value someLane_69186 = Value(function(w10807, "someLane", 2, {w_69170}, 2));
{ double X_69237 = S03_69172;
for (; ({ double t161543 = X_69237; (t161543 < (S03_69172 + G.CELL6_1813)); }); (void)(X_69237 = ({ double t161541 = X_69237; (t161541 + G.STEP3_1814); }))) {
{
Value p_69238 = ({ const Value t161544 = self; ({ const Value t161545[] = {Value((X_69237 - 1.0))}; invoke(t161544, NM(256), SITE(101016), t161545, uint32_t(1)); }); }); Value q2_69239 = ({ const Value t161546 = self; ({ const Value t161547[] = {Value((X_69237 + 1.0))}; invoke(t161546, NM(256), SITE(101017), t161547, uint32_t(1)); }); });
if (((((({ Value t161548 = get(p_69238, NM(221), SITE(101018)); !equal(t161548, get(q2_69239, NM(221), SITE(101019))); }) && !equal(get(p_69238, NM(83), SITE(101020)), TX(42))) && !equal(get(q2_69239, NM(83), SITE(101021)), TX(42))) && !equal(get(p_69238, NM(83), SITE(101022)), TX(641))) && !equal(get(q2_69239, NM(83), SITE(101023)), TX(641)))) {
{
Value Q6_69240 = ({ const Value t161549 = w_69170; ({ const Value t161550[] = {Value(X_69237)}; invoke(t161549, NM(497), SITE(101024), t161550, uint32_t(1)); }); }); bool div_69241 = less(get(Q6_69240, NM(763), SITE(101025)), Value(0.5), 1);
(void)({ Value t161552 = listed({listed({Value(X_69237), Value(f10800(Value(X_69237), w_69170))}), listed({Value(X_69237), Value((div_69241 ? (({ double t161551 = G.LANE_288; (t161551 * (num(get(Q6_69240, NM(126), SITE(101026))) - 0.5)); }) + 0.2) : f10801(Value(X_69237), w_69170)))})}); f10798(t161552, Value(0.055), Value(0.5), made(SHAPE(1682), {Value(1.0), Value(1.0)}), out10_69169); });
}
}
if (less(get(({ const Value t161553 = w_69170; ({ const Value t161554[] = {Value(X_69237)}; invoke(t161553, NM(497), SITE(101027), t161554, uint32_t(1)); }); }), NM(763), SITE(101028)), Value(0.5), 1)) {
{
Value c2_69242 = ({ const Value t161555 = self; ({ const Value t161556[] = {Value((X_69237 - 1.0)), Value((-1.0))}; invoke(t161555, NM(256), SITE(101029), t161556, uint32_t(2)); }); }); Value d_69243 = ({ const Value t161557 = self; ({ const Value t161558[] = {Value((X_69237 + 1.0)), Value((-1.0))}; invoke(t161557, NM(256), SITE(101030), t161558, uint32_t(2)); }); });
if (((({ Value t161559 = get(c2_69242, NM(221), SITE(101031)); !equal(t161559, get(d_69243, NM(221), SITE(101032))); }) && !equal(get(c2_69242, NM(83), SITE(101033)), TX(42))) && !equal(get(d_69243, NM(83), SITE(101034)), TX(42)))) {
(void)({ Value t161564 = listed({listed({Value(X_69237), Value((({ Value t161563 = ({ const Value t161560[] = {({ const Value t161561 = w_69170; ({ const Value t161562[] = {Value(X_69237)}; invoke(t161561, NM(497), SITE(101035), t161562, uint32_t(1)); }); })}; call(G.base_295, undefined, t161560, uint32_t(1)); }); (num(t161563) - G.OURS_289); }) - 2.2))}), listed({Value(X_69237), Value(f10801(Value(X_69237), w_69170))})}); f10798(t161564, Value(0.055), Value(0.5), made(SHAPE(1683), {Value(1.0)}), out10_69169); });
}
}
}
}
} }
for (Walk t161565(get(N8_69173, NM(1812), SITE(101036))); t161565.next();) { Value b_69244 = t161565.now();
for (Walk t161566(listed({listed({Value(({ double t161571 = ({ Value t161570 = ({ const Value t161568[] = {Value(({ double t161569 = (num(get(b_69244, NM(103), SITE(101037))) - 5.0); (t161569 / G.STEP3_1814); }))}; call(G.floor_1820, undefined, t161568, uint32_t(1)); }); (num(t161570) * G.STEP3_1814); }); (t161571 + G.STEP3_1814); })), Value(1.0)}), listed({Value(({ double t161573 = std::ceil(({ double t161572 = (num(get(b_69244, NM(101), SITE(101038))) - 5.0); (t161572 / G.STEP3_1814); })); (t161573 * G.STEP3_1814); })), Value((-1.0))})})); t161566.next();) { const Value t161567 = listOf(t161566.now()); Value X_69245 = element(t161567, 0.0); Value d_69246 = element(t161567, 1.0);
if ((less(X_69245, Value(S03_69172), 3) && less(X_69245, Value((S03_69172 + G.CELL6_1813)), 0))) {
{
(void)({ Value t161574 = listed({listed({X_69245, Value(f10800(X_69245, w_69170))}), listed({X_69245, Value(f10801(X_69245, w_69170))})}); f10798(t161574, Value(0.16), Value(0.42), made(SHAPE(1682), {Value(1.0), Value(1.0)}), out10_69169); });
(void)({ Value t161575 = listed({listed({add(X_69245, Value((0.22 * num(d_69246)))), Value(f10800(X_69245, w_69170))}), listed({add(X_69245, Value((0.22 * num(d_69246)))), Value(f10801(X_69245, w_69170))})}); f10798(t161575, Value(0.05), Value(1.35), made(SHAPE(1683), {Value(1.0)}), out10_69169); });
}
}
}
}
{ double X_69247 = (({ double t161578 = std::ceil(((S03_69172 - 10.0) / G.JOINT2_1803)); (t161578 * G.JOINT2_1803); }) + 10.0);
for (; ({ double t161579 = X_69247; (t161579 < (S03_69172 + G.CELL6_1813)); }); (void)(X_69247 = ({ double t161576 = X_69247; (t161576 + G.JOINT2_1803); }))) {
if (truthy(({ const bool t161581 = (X_69247 >= S03_69172); !t161581 ? Value(t161581) : ({ const Value t161580[] = {w_69170, Value(X_69247)}; call(G.deckOn_1809, undefined, t161580, uint32_t(2)); }); }))) {
{
Value Q6_69248 = ({ const Value t161582 = w_69170; ({ const Value t161583[] = {Value(X_69247)}; invoke(t161582, NM(497), SITE(101039), t161583, uint32_t(1)); }); }); bool div_69249 = less(get(Q6_69248, NM(763), SITE(101040)), Value(0.5), 1);
(void)({ Value t161585 = listed({listed({Value(X_69247), Value(f10800(Value(X_69247), w_69170))}), listed({Value(X_69247), Value((div_69249 ? (({ double t161584 = G.LANE_288; (t161584 * (num(get(Q6_69248, NM(126), SITE(101041))) - 0.5)); }) + 0.2) : f10801(Value(X_69247), w_69170)))})}); f10798(t161585, Value(0.11), Value(0.4), made(SHAPE(1683), {Value(1.0)}), out10_69169); });
if (div_69249) {
(void)({ Value t161588 = listed({listed({Value(X_69247), Value((({ Value t161587 = ({ const Value t161586[] = {Q6_69248}; call(G.base_295, undefined, t161586, uint32_t(1)); }); (num(t161587) - G.OURS_289); }) - 2.2))}), listed({Value(X_69247), Value(f10801(Value(X_69247), w_69170))})}); f10798(t161588, Value(0.11), Value(0.4), made(SHAPE(1683), {Value(1.0)}), out10_69169); });
}
}
}
} }
Value pit3_69187 = Value(function(w10808, "pit3", 4, {j_69168, out10_69169, area6_69178, self}, 2));

Value k0_69190 = ({ const Value t161589 = self; ({ const Value t161590[] = {Value((S03_69172 + 25.0))}; invoke(t161589, NM(256), SITE(101042), t161590, uint32_t(1)); }); });
if (equal(get(k0_69190, NM(83), SITE(101043)), TX(641))) {
return out10_69169;
}
if (equal(get(k0_69190, NM(83), SITE(101044)), TX(42))) {
{
(void)({ const Value t161591 = self; ({ const Value t161592[] = {j_69168, Value(S03_69172), k0_69190, throwN_69184, area6_69178, line10_69179, near14_69181, far8_69182}; invoke(t161591, NM(1395), SITE(101045), t161592, uint32_t(8)); }); });
return out10_69169;
}
}
bool slabs2_69191 = (equal(get(k0_69190, NM(83), SITE(101046)), TX(46)) || equal(get(k0_69190, NM(83), SITE(101047)), TX(1957))); Value rate_69192 = get(k0_69190, NM(1720), SITE(101048)); bool fresh5_69193 = equal(get(k0_69190, NM(83), SITE(101049)), TX(5258)); bool plain12_69194 = (!equal(get(k0_69190, NM(83), SITE(101050)), TX(2302)) && !equal(get(k0_69190, NM(83), SITE(101051)), TX(1803))); Value D11_69195 = get(K2_69171, NM(65), SITE(101052)); Value tar5_69196 = (slabs2_69191 ? Value(0.66) : D11_69195);
Value on14_69198 = Value(function(w10814, "on14", 2, {free4_69180, N8_69173}, 2));
if (stony_69174) {
return ({ ({ const Value t161593 = self; ({ const Value t161594[] = {j_69168, Value(S03_69172), k0_69190, throwN_69184, area6_69178, line10_69179, near14_69181, far8_69182, on14_69198}; invoke(t161593, NM(606), SITE(101053), t161594, uint32_t(9)); }); }); (out10_69169); });
}
if (slabs2_69191) {
{
(void)({ const Value t161595[] = {Value((2.2 * num(rate_69192))), Value(0.0), Value(function(w10815, "", 1, {Value(S03_69172), someLane_69186, on14_69198, k0_69190, area6_69178, w_69170, free4_69180, N8_69173, out10_69169, self}, 2))}; call(throwN_69184, undefined, t161595, uint32_t(3)); });
(void)({ const Value t161596[] = {Value((1.6 * num(rate_69192))), Value(1.0), Value(function(w10816, "", 1, {Value(S03_69172), someLane_69186, on14_69198, area6_69178, w_69170, free4_69180, N8_69173, out10_69169}, 2))}; call(throwN_69184, undefined, t161596, uint32_t(3)); });
}
} else {
{
(void)({ const Value t161597[] = {Value(({ double t161598 = (num(get(K2_69171, NM(485), SITE(101054))) * num(rate_69192)); (t161598 * (truthy(town2_69177) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w10817, "", 1, {Value(S03_69172), someLane_69186, on14_69198, area6_69178, w_69170, free4_69180, N8_69173, Value(fresh5_69193), D11_69195, out10_69169, self}, 2))}; call(throwN_69184, undefined, t161597, uint32_t(3)); });
(void)({ const Value t161599[] = {Value((plain12_69194 ? ({ double t161602 = ({ Value t161601 = get(K2_69171, NM(3117), SITE(101055)); (num(t161601) * num(({ const Value t161600[] = {rate_69192, Value(0.2)}; call(G.max2_1823, undefined, t161600, uint32_t(2)); }))); }); (t161602 * (truthy(town2_69177) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w10818, "", 1, {Value(S03_69172), on14_69198, w_69170, near14_69181, far8_69182, area6_69178, free4_69180, N8_69173, Value(fresh5_69193), D11_69195, out10_69169}, 2))}; call(throwN_69184, undefined, t161599, uint32_t(3)); });
(void)({ const Value t161603[] = {Value((plain12_69194 ? ({ double t161606 = ({ Value t161605 = get(K2_69171, NM(282), SITE(101056)); (num(t161605) * num(({ const Value t161604[] = {rate_69192, Value(0.3)}; call(G.max2_1823, undefined, t161604, uint32_t(2)); }))); }); (t161606 * (truthy(town2_69177) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w10819, "", 1, {Value(S03_69172), someLane_69186, on14_69198, area6_69178, w_69170, Value(fresh5_69193), D11_69195, free4_69180, N8_69173, out10_69169, self}, 2))}; call(throwN_69184, undefined, t161603, uint32_t(3)); });
(void)({ const Value t161607[] = {Value((plain12_69194 ? (num(get(K2_69171, NM(3118), SITE(101057))) * num(rate_69192)) : 0.0)), Value(3.0), Value(function(w10820, "", 2, {Value(S03_69172), someLane_69186, on14_69198, pit3_69187, D11_69195, w_69170, free4_69180, N8_69173}, 2))}; call(throwN_69184, undefined, t161607, uint32_t(3)); });
double sick_69292 = (truthy(({ const Value t161611 = get(K2_69171, NM(360), SITE(101061)); !truthy(t161611) ? t161611 : Value(less(rate_69192, Value(0.7), 1)); })) ? ({ Value t161610 = get(K2_69171, NM(360), SITE(101058)); (num(t161610) * num((equal(get(self, NM(80), SITE(101060)), TX(509)) ? ({ const Value t161608 = w_69170; ({ const Value t161609[] = {Value((S03_69172 + 25.0)), Value(function(w10822, "", 1, {}, 2))}; invoke(t161608, NM(267), SITE(101059), t161609, uint32_t(2)); }); }) : Value(1.0)))); }) : 0.0);
(void)({ const Value t161612[] = {Value((plain12_69194 ? (sick_69292 * num(rate_69192)) : 0.0)), Value(4.0), Value(function(w10823, "", 1, {Value(S03_69172), far8_69182, near14_69181, someLane_69186, on14_69198, j_69168, pit3_69187, w_69170, free4_69180, N8_69173, self}, 2))}; call(throwN_69184, undefined, t161612, uint32_t(3)); });
double wide4_69293 = (equal(get(self, NM(80), SITE(101062)), TX(48)) ? 0.085 : 0.065);
(void)({ const Value t161613[] = {Value((plain12_69194 ? (num(get(K2_69171, NM(155), SITE(101063))) * num(rate_69192)) : 0.0)), Value(5.0), Value(function(w10825, "", 1, {Value(S03_69172), on14_69198, w_69170, far8_69182, near14_69181, j_69168, line10_69179, Value(wide4_69293), free4_69180, N8_69173, out10_69169, self}, 2))}; call(throwN_69184, undefined, t161613, uint32_t(3)); });
(void)({ const Value t161614[] = {Value((plain12_69194 ? (num(get(K2_69171, NM(642), SITE(101064))) * num(rate_69192)) : 0.0)), Value(6.0), Value(function(w10826, "", 1, {Value(S03_69172), someLane_69186, on14_69198, j_69168, line10_69179, Value(wide4_69293), w_69170, free4_69180, N8_69173, out10_69169, self}, 2))}; call(throwN_69184, undefined, t161614, uint32_t(3)); });
bool rail4_69294 = less(get(({ const Value t161615 = w_69170; ({ const Value t161616[] = {Value((S03_69172 + 25.0))}; invoke(t161615, NM(497), SITE(101065), t161616, uint32_t(1)); }); }), NM(763), SITE(101066)), Value(0.3), 1);
(void)({ const Value t161617[] = {Value((((plain12_69194 && !truthy(town2_69177)) && !rail4_69294) ? (num(({ const Value t161618 = get(K2_69171, NM(452), SITE(101067)); truthy(t161618) ? t161618 : Value(0.0); })) * num(rate_69192)) : 0.0)), Value(7.0), Value(function(w10827, "", 1, {Value(S03_69172), on14_69198, free4_69180, N8_69173, near14_69181, far8_69182, pit3_69187, self}, 2))}; call(throwN_69184, undefined, t161617, uint32_t(3)); });
}
}
{
bool rail4_69365 = less(get(({ const Value t161619 = w_69170; ({ const Value t161620[] = {Value((S03_69172 + 25.0))}; invoke(t161619, NM(497), SITE(101068), t161620, uint32_t(1)); }); }), NM(763), SITE(101069)), Value(0.3), 1); double dry6_69366 = 1.0;
if (truthy(({ const Value t161622 = ({ const Value t161621 = get(K2_69171, NM(534), SITE(101070)); !truthy(t161621) ? t161621 : Value(plain12_69194); }); !truthy(t161622) ? t161622 : Value(!truthy(town2_69177)); }))) {
(void)({ const Value t161623[] = {Value((({ Value t161624 = get(K2_69171, NM(534), SITE(101071)); (num(t161624) * (0.4 + (num(rate_69192) * 0.5))); }) * (rail4_69365 ? 0.4 : 1.0))), Value(8.0), Value(function(w10828, "", 1, {Value(S03_69172), on14_69198, Value(dry6_69366), free4_69180, N8_69173, near14_69181, far8_69182, pit3_69187, self}, 2))}; call(throwN_69184, undefined, t161623, uint32_t(3)); });
}
}
if (less(({ const Value t161625 = get(K2_69171, NM(2430), SITE(101072)); truthy(t161625) ? t161625 : Value(0.0); }), Value(0.0), 1)) {
{
Value drip2_69371 = Value(function(w10829, "drip2", 4, {Value(S03_69172), pit3_69187, Value(slabs2_69191), self}, 2)); Value much2_69372 = ({ const Value t161626[] = {Value(1.0), Value((0.45 + (num(get(K2_69171, NM(2430), SITE(101073))) * 0.3)))}; call(G.min2_1822, undefined, t161626, uint32_t(2)); });
for (Walk t161627(get(N8_69173, NM(98), SITE(101074))); t161627.next();) { Value i_69380 = t161627.now();
for (Walk t161628(listed({Value(1.0), Value((-1.0))})); t161628.next();) { Value side8_69381 = t161628.now();
{
Value Q6_69382 = ({ const Value t161629 = w_69170; ({ const Value t161630[] = {get(i_69380, NM(103), SITE(101075))}; invoke(t161629, NM(497), SITE(101076), t161630, uint32_t(1)); }); });
{ double l_69383 = 0.0;
for (; ({ double t161633 = l_69383; less(Value(t161633), ({ const Value t161632[] = {Q6_69382, side8_69381}; call(G.lanesOf_300, undefined, t161632, uint32_t(2)); }), 0); }); (l_69383 = (l_69383 + 1.0))) {
{
Value o_69384 = ({ const Value t161634 = self; ({ const Value t161635[] = {get(i_69380, NM(103), SITE(101077)), side8_69381, Value(l_69383)}; invoke(t161634, NM(776), SITE(101078), t161635, uint32_t(3)); }); });
if (!equal(o_69384, null)) {
{ double e_69385 = 0.0;
for (; (e_69385 < 4.0); (e_69385 = (e_69385 + 1.0))) {
{ double p_69386 = 0.0;
for (; (p_69386 < 2.0); (p_69386 = (p_69386 + 1.0))) {
(void)({ const Value t161638[] = {Value(({ Value t161640 = get(i_69380, NM(103), SITE(101079)); (num(t161640) - (num(side8_69381) * ({ double t161639 = (10.4 + (6.6 * e_69385)); (t161639 + (1.5 * p_69386)); }))); })), o_69384, Value((num(much2_69372) * (1.0 - (0.2 * e_69385)))), Value(({ double t161643 = ({ double t161642 = ({ double t161641 = (l_69383 * 8.0); (t161641 + (e_69385 * 2.0)); }); (t161642 + p_69386); }); (t161643 + (less(side8_69381, Value(0.0), 1) ? 0.0 : 64.0)); }))}; call(drip2_69371, undefined, t161638, uint32_t(4)); });
} }
} }
}
}
} }
}
}
}
for (Walk t161644(get(N8_69173, NM(1154), SITE(101080))); t161644.next();) { Value i_69387 = t161644.now();
{ double e_69388 = 0.0;
for (; (e_69388 < 5.0); (e_69388 = (e_69388 + 1.0))) {
(void)({ const Value t161646[] = {Value(({ double t161648 = (({ Value t161647 = get(i_69387, NM(103), SITE(101081)); (num(t161647) - num(get(G.STOP_1480, NM(123), SITE(101082)))); }) - 24.0); (t161648 + (6.0 * e_69388)); })), Value(0.0), Value((num(much2_69372) * 0.55)), Value((200.0 + e_69388))}; call(drip2_69371, undefined, t161646, uint32_t(4)); });
} }
}
}
}
for (Walk t161649(({ const Value t161650 = w_69170; ({ const Value t161651[] = {Value((S03_69172 - 90.0)), Value(((S03_69172 + G.CELL6_1813) + 90.0))}; invoke(t161650, NM(688), SITE(101083), t161651, uint32_t(2)); }); })); t161649.next();) { Value t_69389 = t161649.now();
if (equal(get(t_69389, NM(93), SITE(101084)), TX(42))) {
for (Walk t161652(listed({listed({get(t_69389, NM(129), SITE(101085)), Value(1.0)}), listed({get(t_69389, NM(60), SITE(101086)), Value((-1.0))})})); t161652.next();) { const Value t161653 = listOf(t161652.now()); Value X0_69390 = element(t161653, 0.0); Value d_69391 = element(t161653, 1.0);
for (Walk t161654(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t161654.next();) { Value u_69392 = t161654.now();
{ Box* e_69393 = box(Value(0.0)); double m3_69394 = 0.0;
for (bool t161655 = false;; t161655 = true) { if (t161655) { e_69393 = box(e_69393->v); (e_69393->v = Value((num(e_69393->v) + 1.0)));
 } if (!less(e_69393->v, Value(7.0), 0)) break;
{
Value h4_69395 = Value(function(w10831, "h4", 1, {X0_69390, Value(reinterpret_cast<uint64_t>(e_69393), 0), u_69392, d_69391, self}, 2)); double l_69396 = (6.0 + (4.0 * num(({ const Value t161656[] = {Value(0.0)}; call(h4_69395, undefined, t161656, uint32_t(1)); })))); Value X_69397 = add(X0_69390, Value((num(d_69391) * ((m3_69394 + (l_69396 / 2.0)) + 0.2)))); Value o_69398 = (less(d_69391, Value(0.0), 1) ? Value(0.0) : ({ const Value t161657 = self; ({ const Value t161658[] = {X_69397, Value((-1.0)), Value(0.0)}; invoke(t161657, NM(776), SITE(101087), t161658, uint32_t(3)); }); }));
(void)(m3_69394 = ({ double t161659 = m3_69394; (t161659 + (l_69396 * (0.8 + (0.14 * num(e_69393->v))))); }));
if ((((equal(o_69398, null) || less(X_69397, Value(S03_69172), 0)) || less(X_69397, Value((S03_69172 + G.CELL6_1813)), 3)) || equal(get(({ const Value t161660 = self; ({ const Value t161661[] = {X_69397}; invoke(t161660, NM(256), SITE(101088), t161661, uint32_t(1)); }); }), NM(83), SITE(101089)), TX(42)))) {
continue;
}
double r4_69399 = (0.24 - (0.012 * num(e_69393->v))); double v_69400 = (less(({ const Value t161662[] = {Value(1.0)}; call(h4_69395, undefined, t161662, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t161663[] = {Value(3.0), X_69397, add(o_69398, u_69392), listed({Value(0.0), Value(0.0), Value(r4_69399), Value((l_69396 * 0.3)), Value((0.05 * v_69400)), Value((l_69396 * 0.24)), Value((r4_69399 * 0.8)), Value((l_69396 * 0.2)), Value(((-0.05) * v_69400)), Value(((-l_69396) * 0.22)), Value((r4_69399 * 0.85)), Value((l_69396 * 0.22)), Value(0.03), Value(((l_69396 * 0.4) * v_69400)), Value((r4_69399 * 0.5)), Value((l_69396 * 0.12))}), made(SHAPE(1491), {Value((0.95 * (1.0 - (num(e_69393->v) / 7.5))))})}; call(pit3_69187, undefined, t161663, uint32_t(5)); });
}
} }
}
}
}
}
(void)({ const Value t161664 = self; ({ const Value t161665[] = {j_69168, Value(S03_69172), K2_69171, throwN_69184, on14_69198, line10_69179, someLane_69186}; invoke(t161664, NM(3119), SITE(101090), t161665, uint32_t(7)); }); });
(void)({ const Value t161666 = self; ({ const Value t161667[] = {N8_69173, Value(S03_69172), line10_69179, area6_69178}; invoke(t161666, NM(1028), SITE(101091), t161667, uint32_t(4)); }); });
return out10_69169;
}
// kneel 56642
Value w10899(const Call& c) { Globals& G = *now_; (void)c;     Value t_69646 = c[0]; 
return made(SHAPE(1706), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t162390[] = {Value((num(t_69646) * 6.0))}; call(G.sin3_1842, undefined, t162390, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t162391[] = {Value((num(t_69646) * 6.0))}; call(G.cos2_1843, undefined, t162391, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// fan 56674
Value w10915(const Call& c) { Globals& G = *now_; (void)c;     Value t_69667 = c[0]; 
return made(SHAPE(1710), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t162417[] = {Value((num(t_69667) * 13.0))}; call(G.sin3_1842, undefined, t162417, uint32_t(1)); })))))}), G.E_1856, Value((-0.04)), Value((-0.12))});
}
// trumpet 56698
Value w10924(const Call& c) { Globals& G = *now_; (void)c;     Value t_69681 = c[0]; 
return made(SHAPE(1710), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t162455[] = {Value((num(t_69681) * 12.0))}; call(G.sin3_1842, undefined, t162455, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// harp 56700
Value w10926(const Call& c) { Globals& G = *now_; (void)c;     Value t_69683 = c[0]; 
return made(SHAPE(1716), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t162458[] = {Value((num(t_69683) * 5.0))}; call(G.sin3_1842, undefined, t162458, uint32_t(1)); })))), Value((0.03 * num(({ const Value t162459[] = {Value((num(t_69683) * 2.5))}; call(G.sin3_1842, undefined, t162459, uint32_t(1)); }))))});
}
// knee 60764
Value w11062(const Call& c) { (void)c;     Value r4_70049 = c[0]; Value k_70050 = c[1]; Value s2_70051 = c[2]; 
return (less(r4_70049, k_70050, 2) ? r4_70049 : add(k_70050, Value(((num(r4_70049) - num(k_70050)) * num(s2_70051)))));
}
// edge3 61295
Value w11136(const Call& c) { Globals& G = *now_; (void)c;     Value d_70350 = c[0]; Value side8_70351 = c[1]; 
return Value((30.0 - num(({ const Value t163714[] = {({ Value t163718 = ({ const Value t163715[] = {d_70350, get(G.STOP_1480, NM(442), SITE(101988))}; call(G.lat_2020, undefined, t163715, uint32_t(2)); }); add(t163718, Value((2.2 * (({ Value t163717 = ({ const Value t163716[] = {d_70350}; call(G.abs5_2004, undefined, t163716, uint32_t(1)); }); less(t163717, Value((num(get(G.STOP_1480, NM(123), SITE(101989))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t163719[] = {d_70350, add(get(G.STOP_1480, NM(442), SITE(101990)), side8_70351)}; call(G.lat_2020, undefined, t163719, uint32_t(2)); })}; call(G.max6_2008, undefined, t163714, uint32_t(2)); }))));
}
// walkers 63093
Value w11275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t165628 = ({ const Value t165627 = ({ Value t165624; t165624 = ({ const Value t165625 = self; const Value t165626 = get(t165625, NM(505), SITE(103211)); if (t165626.none()) goto L165623; call(t165626, t165625, nullptr, uint32_t(0)); }); L165623: t165624; }); truthy(t165627) ? t165627 : Value(array()); }); ({ const Value t165629[] = {Value(function(w11276, "", 1, {}, 2))}; invoke(t165628, NM(16), SITE(103212), t165629, uint32_t(1)); }); });
}
// function 63810
static Sleeper g11335(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71178 = c.fn->held_()[0]; const Value c2_71194 = c.fn->held_()[1]; const Value v_71184 = c.fn->held_()[2];  
(void)({ const double t166461 = (truthy(({ const Value t166459 = S44_71178; ({ const Value t166460[] = {Value(0.6)}; invoke(t166459, NM(124), SITE(104082), t166460, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_71194, NM(990), Value(t166461), SITE(104083)); t166461; });
(void)(co_await Each{({ const Value t166462 = S44_71178; ({ const Value t166463[] = {({ const Value t166464 = S44_71178; ({ const Value t166465[] = {Value(2.0), Value(5.0)}; invoke(t166464, NM(126), SITE(104084), t166465, uint32_t(2)); }); })}; invoke(t166462, NM(1074), SITE(104085), t166463, uint32_t(1)); }); })});
(void)({ const double t166466 = 0.0; set(c2_71194, NM(990), Value(t166466), SITE(104086)); t166466; });
if (truthy(({ const Value t166467 = S44_71178; ({ const Value t166468[] = {Value(0.5)}; invoke(t166467, NM(124), SITE(104087), t166468, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166469 = c2_71194; ({ const Value t166470[] = {({ Value t166473 = get(c2_71194, NM(7), SITE(104088)); add(t166473, ({ const Value t166471 = S44_71178; ({ const Value t166472[] = {Value((-0.8)), Value(0.8)}; invoke(t166471, NM(126), SITE(104089), t166472, uint32_t(2)); }); })); }), get(c2_71194, NM(493), SITE(104090)), made(SHAPE(271), {Value((num(v_71184) * 0.6))})}; invoke(t166469, NM(1131), SITE(104091), t166470, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w11335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63847
Value w11340(const Call& c) { (void)c;   const Value S44_71199 = c.fn->held_()[0];  Value q2_71205 = c[0]; 
return ((equal(get(get(S44_71199, NM(219), SITE(104140)), NM(104), SITE(104141)), TX(48)) && (std::fabs(num(q2_71205)) < 5.0)) ? Value(({ double t166547 = (less(q2_71205, Value(0.0), 0) ? (-1.0) : 1.0); (t166547 * num(({ const Value t166545 = S44_71199; ({ const Value t166546[] = {Value(5.5), Value(10.0)}; invoke(t166545, NM(126), SITE(104139), t166546, uint32_t(2)); }); }))); })) : q2_71205);
}
// truck 66537
Value w11381(const Call& c) { (void)c;     Value S44_71310 = c[0]; 
return ({ const Value t167065 = get(get(get(S44_71310, NM(1088), SITE(104515)), NM(1520), SITE(104516)), NM(117), SITE(104517)); ({ const Value t167066[] = {Value(function(w11382, "", 1, {S44_71310}, 2))}; invoke(t167065, NM(208), SITE(104518), t167066, uint32_t(1)); }); });
}
// function 68489
static Sleeper g11434(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71467 = c[0]; 
Value a2_71468 = ({ const Value t168178 = S44_71467; ({ const Value t168179[] = {TX(1119), TX(13)}; invoke(t168178, NM(1133), SITE(105320), t168179, uint32_t(2)); }); }); Value b_71469 = ({ const Value t168180 = S44_71467; ({ const Value t168181[] = {TX(1342), TX(13)}; invoke(t168180, NM(1133), SITE(105321), t168181, uint32_t(2)); }); });
(void)({ const Value t168182 = b_71469; const Value t168184 = get(t168182, NM(7), SITE(105322)); const double t168185 = (num(t168184) - 1.0); set(t168182, NM(7), Value(t168185), SITE(105323)); t168185; });
(void)(co_await Each{({ const Value t168186 = S44_71467; ({ const Value t168187[] = {({ const Value t168188 = a2_71468; ({ const Value t168189[] = {Value((num(get(S44_71467, NM(7), SITE(105324))) - 0.6)), get(S44_71467, NM(493), SITE(105325))}; invoke(t168188, NM(1131), SITE(105326), t168189, uint32_t(2)); }); }), ({ const Value t168190 = b_71469; ({ const Value t168191[] = {add(get(S44_71467, NM(7), SITE(105327)), Value(0.6)), get(S44_71467, NM(493), SITE(105328))}; invoke(t168190, NM(1131), SITE(105329), t168191, uint32_t(2)); }); })}; invoke(t168186, NM(292), SITE(105330), t168187, uint32_t(2)); }); })});
(void)({ const double t168192 = 1.0; set(a2_71468, NM(370), Value(t168192), SITE(105331)); t168192; });
(void)({ const double t168193 = (-1.0); set(b_71469, NM(370), Value(t168193), SITE(105332)); t168193; });
(void)({ const Value t168194 = S44_71467; ({ const Value t168195[] = {TX(1379), Value((-20.0)), a2_71468}; invoke(t168194, NM(1117), SITE(105333), t168195, uint32_t(3)); }); });
{ double i_71470 = 0.0;
for (; (i_71470 < 4.0); (i_71470 = (i_71470 + 1.0))) {
(void)(co_await Each{({ const Value t168197 = S44_71467; ({ const Value t168198[] = {({ const Value t168199 = a2_71468; ({ const Value t168200[] = {(truthy(double(i32(i_71470) & i32(1.0))) ? TX(1379) : TX(1396)), ({ const Value t168201 = S44_71467; ({ const Value t168202[] = {Value(2.0), Value(4.0)}; invoke(t168201, NM(126), SITE(105334), t168202, uint32_t(2)); }); })}; invoke(t168199, NM(1135), SITE(105335), t168200, uint32_t(2)); }); }), ({ const Value t168203 = b_71469; ({ const Value t168204[] = {(truthy(double(i32(i_71470) & i32(1.0))) ? TX(1209) : TX(1379)), ({ const Value t168205 = S44_71467; ({ const Value t168206[] = {Value(2.0), Value(4.0)}; invoke(t168205, NM(126), SITE(105336), t168206, uint32_t(2)); }); })}; invoke(t168203, NM(1135), SITE(105337), t168204, uint32_t(2)); }); })}; invoke(t168197, NM(292), SITE(105338), t168198, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t168207 = S44_71467; ({ const Value t168208[] = {Value(0.6)}; invoke(t168207, NM(124), SITE(105339), t168208, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168209 = S44_71467; ({ const Value t168210[] = {({ const Value t168211 = a2_71468; ({ const Value t168212[] = {TX(1237), Value(2.4)}; invoke(t168211, NM(1135), SITE(105340), t168212, uint32_t(2)); }); }), ({ const Value t168213 = b_71469; ({ const Value t168214[] = {TX(1396), Value(2.4), made(SHAPE(273), {Value(1.0)})}; invoke(t168213, NM(1135), SITE(105341), t168214, uint32_t(3)); }); })}; invoke(t168209, NM(292), SITE(105342), t168210, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168215 = a2_71468; ({ const Value t168216[] = {Value((num(get(b_71469, NM(7), SITE(105343))) - 0.45)), get(S44_71467, NM(493), SITE(105344))}; invoke(t168215, NM(1131), SITE(105345), t168216, uint32_t(2)); }); })});
(void)({ const double t168217 = (-1.0); set(b_71469, NM(370), Value(t168217), SITE(105346)); t168217; });
(void)(co_await Each{({ const Value t168218 = S44_71467; ({ const Value t168219[] = {({ const Value t168220 = a2_71468; ({ const Value t168221[] = {TX(1569), Value(3.5)}; invoke(t168220, NM(1135), SITE(105347), t168221, uint32_t(2)); }); }), ({ const Value t168222 = b_71469; ({ const Value t168223[] = {TX(1569), Value(3.5)}; invoke(t168222, NM(1135), SITE(105348), t168223, uint32_t(2)); }); })}; invoke(t168218, NM(292), SITE(105349), t168219, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168224 = S44_71467; ({ const Value t168225[] = {({ const Value t168226 = a2_71468; ({ const Value t168227[] = {Value(1.0)}; invoke(t168226, NM(143), SITE(105350), t168227, uint32_t(1)); }); }), ({ const Value t168228 = b_71469; ({ const Value t168229[] = {Value(1.0)}; invoke(t168228, NM(143), SITE(105351), t168229, uint32_t(1)); }); })}; invoke(t168224, NM(292), SITE(105352), t168225, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t168230 = S44_71467; ({ const Value t168231[] = {({ const Value t168232 = b_71469; ({ const Value t168233[] = {Value(1.0), made(SHAPE(271), {Value(1.9)})}; invoke(t168232, NM(143), SITE(105353), t168233, uint32_t(2)); }); })}; invoke(t168230, NM(453), SITE(105354), t168231, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168234 = a2_71468; ({ const Value t168235[] = {TX(1382), Value(2.0)}; invoke(t168234, NM(1135), SITE(105355), t168235, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168236 = a2_71468; ({ const Value t168237[] = {TX(1209), Value(3.0)}; invoke(t168236, NM(1135), SITE(105356), t168237, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168238 = a2_71468; ({ const Value t168239[] = {Value(1.0), made(SHAPE(271), {Value(1.8)})}; invoke(t168238, NM(143), SITE(105357), t168239, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w11434(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11434(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// p 69931
Value w11522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_71757 = c[0]; 
return Value(less(({ const Value t169554 = self; invoke(t169554, NM(61), SITE(106367), nullptr, uint32_t(0)); }), q2_71757, 0));
}
// prop 70031
Value w11533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71800 = c[0]; Value t169747 = c[1]; if (t169747.undef()) t169747 = get(self, NM(7), SITE(106508)); Value x_71801 = t169747; Value t169748 = c[2]; if (t169748.undef()) t169748 = get(self, NM(493), SITE(106509)); Value z_71802 = t169748; Value t169749 = c[3]; if (t169749.undef()) t169749 = Value(object()); Value o_71803 = t169749; 
return ({ const Value t169750 = self; ({ const Value t169751[] = {({ Obj* t169752 = object(2); t169752->put(NM(1147), kind3_71800); copyInto(t169752, o_71803); Value{t169752}; }), x_71801, z_71802}; invoke(t169750, NM(716), SITE(106510), t169751, uint32_t(3)); }); });
}
// hat 70939
Value w11698(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72455 = c[0]; Value a2_72456 = c[1]; Value x_72457 = c[2]; Value y_72458 = c[3]; Value m3_72459 = c[4]; Value t_72460 = c[5]; Value line10_72461 = c[6]; 
Value P15_72462 = ({ const Value t171225[] = {K2_72455, a2_72456, x_72457, y_72458, m3_72459, line10_72461}; call(G.pen2_2224, undefined, t171225, uint32_t(6)); });
(void)({ const Value t171226 = P15_72462; ({ const Value t171227[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t171228[] = {({ const Value t171229 = get(a2_72456, NM(512), SITE(107760)); truthy(t171229) ? t171229 : TX(821); })}; call(t_72460, undefined, t171228, uint32_t(1)); })}; invoke(t171226, NM(581), SITE(107761), t171227, uint32_t(2)); }); });
return undefined;
}
// cone 70957
Value w11702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72487 = c[0]; Value a2_72488 = c[1]; Value x_72489 = c[2]; Value y_72490 = c[3]; Value m3_72491 = c[4]; Value t_72492 = c[5]; Value line10_72493 = c[6]; 
return ({ const Value t171255 = ({ const Value t171254[] = {K2_72487, a2_72488, x_72489, y_72490, m3_72491, line10_72493}; call(G.pen2_2224, undefined, t171254, uint32_t(6)); }); ({ const Value t171256[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t171257[] = {TX(11998)}; call(t_72492, undefined, t171257, uint32_t(1)); })}; invoke(t171255, NM(581), SITE(107771), t171256, uint32_t(2)); }); });
}
// word 72536
Value w11785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73031 = c[0]; Value far8_73032 = c[1]; 
for (Walk t172613(({ const Value t172614 = get(self, NM(1015), SITE(108801)); invoke(t172614, NM(1415), SITE(108802), nullptr, uint32_t(0)); })); t172613.next();) { Value g_73033 = t172613.now();
{
double d_73034 = (({ Value t172615 = get(g_73033, NM(103), SITE(108803)); (num(t172615) - num(get(g_73033, NM(295), SITE(108804)))); }) - num(s2_73031));
if (((d_73034 < (((-num(get(g_73033, NM(295), SITE(108805)))) * 2.0) - 6.0)) || less(Value(d_73034), get(self, NM(214), SITE(108806)), 1))) {
continue;
}
Value N8_73035 = get(get(g_73033, NM(1199), SITE(108807)), NM(91), SITE(108808)); Value one11_73036 = get(get(g_73033, NM(1199), SITE(108809)), NM(844), SITE(108810));
if ((!truthy(get(g_73033, NM(491), SITE(108811))) && !truthy(get(g_73033, NM(1782), SITE(108812))))) {
{
if (truthy(({ const Value t172616 = get(g_73033, NM(735), SITE(108813)); truthy(t172616) ? t172616 : Value(less(get(g_73033, NM(174), SITE(108814)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t172618 = get(g_73033, NM(735), SITE(108815)); truthy(t172618) ? t172618 : ({ const bool t172617 = !truthy(get(g_73033, NM(491), SITE(108816))); !t172617 ? Value(t172617) : get(g_73033, NM(2225), SITE(108817)); }); }))) {
return (((d_73034 > (-4.0)) && (d_73034 < 60.0)) ? listed({TX(12020), TX(3061)}) : null);
}
if ((d_73034 < 45.0)) {
return ((std::fabs(num(get(self, NM(296), SITE(108820)))) < 2.0) ? listed({(truthy(get(g_73033, NM(1228), SITE(108818))) ? glue({N8_73035, TX(67), (truthy(one11_73036) ? TX(3276) : TX(12021)), TX(12022)}) : glue({N8_73035, TX(12023)})), TX(3061)}) : listed({glue({TX(12024), ({ const Value t172619 = N8_73035; invoke(t172619, NM(2207), SITE(108819), nullptr, uint32_t(0)); }), TX(12025)}), TX(3030)}));
}
return listed({glue({N8_73035, TX(12026), ({ const Value t172620[] = {Value(d_73034)}; call(far8_73032, undefined, t172620, uint32_t(1)); })}), ((d_73034 < ({ double t172622 = (std::fabs(num(get(self, NM(296), SITE(108821)))) * 5.0); (t172622 + (({ Value t172621 = get(self, NM(296), SITE(108822)); (num(t172621) * num(get(self, NM(296), SITE(108823)))); }) / 9.0)); })) ? TX(3030) : TX(5298))});
}
}
return null;
}
// bench 72783
Value w11812(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_2449;
}
// hub 72808
Value w11837(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_2429;
}
// day_ 73932
Value w11937(const Call& c) { Globals& G = *now_; (void)c;     Value h4_73712 = c[0]; 
return Value(({ Value t173554 = ({ const Value t173552[] = {h4_73712, Value(8.4), Value(12.2)}; call(G.ease_267, undefined, t173552, uint32_t(3)); }); (num(t173554) * (1.0 - num(({ const Value t173553[] = {h4_73712, Value(17.6), Value(20.4)}; call(G.ease_267, undefined, t173553, uint32_t(3)); })))); }));
}
// function 74012
Value w11939(const Call& c) { (void)c;     const Value t173556 = listOf(c[0]); Value z_73717 = element(t173556, 0.0); Value gap3_73718 = element(t173556, 1.0); Value far8_73719 = element(t173556, 2.0); Value i_73720 = c[1]; 
return listed({made(SHAPE(1835), {TX(1804), Value((num(z_73717) * 1.04)), Value((num(gap3_73718) * 1.7)), (truthy(far8_73719) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far8_73719) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_73720, Value((less(i_73720, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1835), {TX(1805), z_73717, gap3_73718, (truthy(far8_73719) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far8_73719) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_73720, Value((less(i_73720, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// kept 74210
Value w11955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73796 = c[0]; 
Value q2_73797 = ({ const Value t173763 = get(self, NM(1313), SITE(109136)); ({ const Value t173764[] = {id_73796}; invoke(t173763, NM(75), SITE(109137), t173764, uint32_t(1)); }); });
return (truthy(({ const Value t173766 = q2_73797; !truthy(t173766) ? t173766 : Value(({ Value t173765 = get(q2_73797, NM(126), SITE(109138)); less(t173765, Value((num(get(self, NM(639), SITE(109139))) - 1.0)), 3); })); })) ? q2_73797 : null);
}
// garden 76189
Value w12073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74391 = c[0]; Value y_74392 = c[1]; Value x_74393 = c[2]; Value m3_74394 = c[3]; 
const Value t175922 = K2_74391; needObject(t175922); Value c2_74395 = get(t175922, NM(186), SITE(111134)); Value here3_74396 = get(t175922, NM(501), SITE(111135)); Value L5_74397 = get(t175922, NM(207), SITE(111136)); Value time_74398 = get(t175922, NM(502), SITE(111137)); Value q2_74399 = ({ const Value t175925 = get(self, NM(806), SITE(111138)); truthy(t175925) ? t175925 : ({ const Value t175923 = self; ({ const Value t175924[] = {here3_74396}; invoke(t175923, NM(777), SITE(111139), t175924, uint32_t(1)); }); }); }); Value P15_74400 = Value(function(w12074, "P15", 2, {K2_74391, y_74392, self}, 2)); Value at19_74401 = Value(function(w12075, "at19", 1, {K2_74391, y_74392, self}, 2)); Value h4_74402 = get(y_74392, NM(140), SITE(111140)); Value st6_74403 = get(q2_74399, NM(268), SITE(111141)); bool west_74404 = equal(get(y_74392, NM(124), SITE(111142)), TX(1796)); bool plain12_74405 = (!equal(get(y_74392, NM(124), SITE(111143)), TX(49)) && !west_74404); double blow3_74406 = ({ double t175927 = (less(get(here3_74396, NM(578), SITE(111144)), Value(0.0), 1) ? (-1.0) : 1.0); (t175927 * num(({ const Value t175926[] = {Value((std::fabs(num(get(here3_74396, NM(578), SITE(111145)))) / 14.0))}; call(G.clamp4_264, undefined, t175926, uint32_t(1)); }))); });
(void)({ const Value t175929 = ({ const Value t175928 = TX(225); set(c2_74395, NM(325), t175928, SITE(111146)); t175928; }); set(c2_74395, NM(303), t175929, SITE(111147)); t175929; });
(void)({ const Value t175930 = get(K2_74391, NM(190), SITE(111148)); set(c2_74395, NM(289), t175930, SITE(111149)); t175930; });
Value wh_74409 = ({ const Value t175931[] = {get(here3_74396, NM(1063), SITE(111150)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t175931, uint32_t(3)); }); bool white2_74410 = less(wh_74409, Value(0.02), 1); Value snow2_74411 = ({ const Value t175932[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_74409}; call(P15_74400, undefined, t175932, uint32_t(2)); });
if (!plain12_74405) {
(void)f12076(Value((west_74404 ? (-7.0) : (-5.6))), Value(function(w12078, "", 0, {P15_74400, Value(west_74404), h4_74402, c2_74395, Value(white2_74410), snow2_74411, L5_74397, K2_74391}, 2)), undefined, c2_74395, x_74393, m3_74394, at19_74401);
}
(void)f12076(Value(0.0), Value(function(w12079, "", 0, {c2_74395, Value(blow3_74406), wh_74409, q2_74399, L5_74397, h4_74402, time_74398, P15_74400, K2_74391, st6_74403, self}, 2)), undefined, c2_74395, x_74393, m3_74394, at19_74401);
if (plain12_74405) {
return undefined;
}
Value fallen_74412 = ({ const Value t175933[] = {st6_74403, Value(0.26), Value(0.4)}; call(G.ease_267, undefined, t175933, uint32_t(3)); }); double side8_74413 = ((blow3_74406 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t175934(listed({Value(5.2), Value(7.4)})); t175934.next();) { Value X_74433 = t175934.now();
(void)({ Value t175936 = Value(function(w12080, "", 0, {st6_74403, h4_74402, X_74433, c2_74395, Value(side8_74413), P15_74400, self}, 2)); f12076(X_74433, t175936, Value(({ double t175935 = (1.0 - num(wh_74409)); (t175935 * f12077(0.55, 0.62, undefined, st6_74403)); })), c2_74395, x_74393, m3_74394, at19_74401); });
}
}
(void)f12076(Value(6.3), Value(function(w12081, "", 0, {P15_74400, c2_74395, Value(side8_74413), fallen_74412, st6_74403, Value(white2_74410), snow2_74411}, 2)), undefined, c2_74395, x_74393, m3_74394, at19_74401);
(void)({ Value t175939 = Value(function(w12082, "", 0, {c2_74395, here3_74396, L5_74397, st6_74403, P15_74400, h4_74402}, 2)); f12076(Value(6.3), t175939, Value(({ double t175938 = ({ double t175937 = (1.0 - num(wh_74409)); (t175937 * f12077(0.26, 0.34, undefined, st6_74403)); }); (t175938 * f12077(0.35, 0.6, get(q2_74399, NM(489), SITE(111151)), st6_74403)); })), c2_74395, x_74393, m3_74394, at19_74401); });
(void)f12076(Value(3.8), Value(function(w12083, "", 0, {Value(west_74404), c2_74395, Value(blow3_74406), time_74398, P15_74400, here3_74396, self}, 2)), undefined, c2_74395, x_74393, m3_74394, at19_74401);
(void)({ Value t175940 = Value(function(w12084, "", 0, {c2_74395, Value(side8_74413), st6_74403, P15_74400, Value(white2_74410), snow2_74411, self}, 2)); f12076(Value((west_74404 ? (-11.2) : (-8.1))), t175940, Value(f12077(0.44, 0.5, undefined, st6_74403)), c2_74395, x_74393, m3_74394, at19_74401); });
if (less(({ const Value t175941[] = {Value(5.0)}; call(h4_74402, undefined, t175941, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t175942 = Value(function(w12085, "", 0, {c2_74395, Value(side8_74413), st6_74403, time_74398, P15_74400, snow2_74411}, 2)); f12076(Value(11.0), t175942, Value(f12077(0.5, 0.56, undefined, st6_74403)), c2_74395, x_74393, m3_74394, at19_74401); });
}
if (less(({ const Value t175943[] = {Value(6.0)}; call(h4_74402, undefined, t175943, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t175945 = Value(function(w12086, "", 0, {c2_74395, P15_74400, h4_74402, self}, 2)); f12076(Value(9.4), t175945, ({ const Value t175944[] = {get(here3_74396, NM(2921), SITE(111152)), Value(1.4), Value(2.4)}; call(G.ease_267, undefined, t175944, uint32_t(3)); }), c2_74395, x_74393, m3_74394, at19_74401); });
}
return undefined;
}
// shape12 76717
Value f12117(double a2_74646, double b_74647, double al_74648, Value col_74649, Value c2_74580, double N8_74600, Value hs_74601, double m3_74588, Value K2_74578, Value q2_74579, Value time_74585, Value z_74587, double slim4_74594, double H7_74590, double tip2_74593, Value G23_74589) { 
Value l_74650 = f12113((-1.0), a2_74646, hs_74601, m3_74588, K2_74578, q2_74579, time_74585, z_74587, slim4_74594, H7_74590, tip2_74593, G23_74589); Value r4_74651 = f12113(1.0, b_74647, hs_74601, m3_74588, K2_74578, q2_74579, time_74585, z_74587, slim4_74594, H7_74590, tip2_74593, G23_74589);
(void)({ const Value t176803 = c2_74580; invoke(t176803, NM(119), SITE(111808), nullptr, uint32_t(0)); });
(void)({ const Value t176804 = l_74650; ({ const Value t176805[] = {Value(function(w12118, "", 2, {c2_74580}, 2))}; invoke(t176804, NM(21), SITE(111809), t176805, uint32_t(1)); }); });
{ double i_74654 = N8_74600;
for (; (i_74654 >= 0.0); (i_74654 = (i_74654 - 1.0))) {
(void)({ const Value t176807 = c2_74580; ({ const Value t176808[] = {element(element(r4_74651, i_74654), 0.0), element(element(r4_74651, i_74654), 1.0)}; invoke(t176807, NM(276), SITE(111810), t176808, uint32_t(2)); }); });
} }
(void)({ const Value t176809 = c2_74580; invoke(t176809, NM(277), SITE(111811), nullptr, uint32_t(0)); });
(void)({ const double t176810 = al_74648; set(c2_74580, NM(30), Value(t176810), SITE(111812)); t176810; });
(void)({ const Value t176811 = col_74649; set(c2_74580, NM(27), t176811, SITE(111813)); t176811; });
(void)({ const Value t176812 = c2_74580; invoke(t176812, NM(204), SITE(111814), nullptr, uint32_t(0)); });
return undefined;
}
// all6 77159
Value f12156(Value l2_74973, Value plain12_74974, Value c2_74930) { Globals& G = *now_; 
(void)({ const Value t177402 = c2_74930; invoke(t177402, NM(119), SITE(112357), nullptr, uint32_t(0)); });
for (Walk t177403(l2_74973); t177403.next();) { const Value t177404 = listOf(t177403.now()); Value x_74975 = element(t177404, 0.0); Value y_74976 = element(t177404, 1.0); Value rx_74977 = element(t177404, 2.0); Value ry_74978 = element(t177404, 3.0); Value p_74979 = element(t177404, 4.0);
{
double u_74980 = (num(rx_74977) * 0.45); double d_74981 = (num(ry_74978) * 0.3);
(void)({ const Value t177405 = c2_74930; ({ const Value t177406[] = {add(x_74975, rx_74977), y_74976}; invoke(t177405, NM(326), SITE(112358), t177406, uint32_t(2)); }); });
(void)({ const Value t177407 = c2_74930; ({ const Value t177408[] = {x_74975, y_74976, rx_74977, ry_74978, Value((-num(p_74979))), Value(0.0), Value(G.TAU28_2401)}; invoke(t177407, NM(324), SITE(112359), t177408, uint32_t(7)); }); });
if (truthy(plain12_74974)) {
continue;
}
(void)({ const Value t177409 = c2_74930; ({ const Value t177410[] = {Value((num(x_74975) - (u_74980 * 0.2))), add(y_74976, Value(d_74981))}; invoke(t177409, NM(326), SITE(112360), t177410, uint32_t(2)); }); });
(void)({ const Value t177411 = c2_74930; ({ const Value t177412[] = {Value((num(x_74975) - (num(rx_74977) * 0.75))), add(y_74976, Value(d_74981)), Value(u_74980), Value((num(ry_74978) * 0.62)), Value((-num(p_74979))), Value(0.0), Value(G.TAU28_2401)}; invoke(t177411, NM(324), SITE(112361), t177412, uint32_t(7)); }); });
(void)({ const Value t177413 = c2_74930; ({ const Value t177414[] = {add(add(x_74975, Value((num(rx_74977) * 0.7))), Value(u_74980)), Value((num(y_74976) - d_74981))}; invoke(t177413, NM(326), SITE(112362), t177414, uint32_t(2)); }); });
(void)({ const Value t177415 = c2_74930; ({ const Value t177416[] = {add(x_74975, Value((num(rx_74977) * 0.7))), Value((num(y_74976) - d_74981)), Value(u_74980), Value((num(ry_74978) * 0.55)), Value((-num(p_74979))), Value(0.0), Value(G.TAU28_2401)}; invoke(t177415, NM(324), SITE(112363), t177416, uint32_t(7)); }); });
}
}
return undefined;
}
// function 78726
Value w12308(const Call& c) { (void)c;   const Value G23_75953 = c.fn->held_()[0]; const Value p_75952 = c.fn->held_()[1]; const Value hx7_75957 = c.fn->held_()[2]; const Value hy2_75958 = c.fn->held_()[3]; const double a2_75959 = num(c.fn->held_()[4]);  Value p3_75964 = c[0]; 
return f12305(Value(function(w12309, "", 1, {G23_75953}, 2)), p_75952, hx7_75957, hy2_75958, G23_75953, a2_75959);
}
// function 78786
Value w12325(const Call& c) { (void)c;   const double L5_76016 = num(c.fn->held_()[0]); const Value R6_76014 = c.fn->held_()[1]; const bool late3_76017 = truthy(c.fn->held_()[2]);  Value p2_76022 = c[0]; 
{ double a2_76023 = (-0.3);
for (; (a2_76023 < (L5_76016 + 0.4)); (void)(a2_76023 = (a2_76023 + 0.55))) {
(void)({ const Value t179544 = p2_76022; ({ const Value t179545[] = {Value(a2_76023), Value((0.12 + (num(call(R6_76014, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f12324(TX(12285), TX(12286), late3_76017), Value(0.0)}; invoke(t179544, NM(171), SITE(113846), t179545, uint32_t(5)); }); });
} }
(void)({ const Value t179546 = p2_76022; ({ const Value t179547[] = {Value(0.0), Value(0.0), Value(L5_76016), Value(0.2), f12324(TX(12287), TX(12288), late3_76017), Value(0.0)}; invoke(t179546, NM(61), SITE(113847), t179547, uint32_t(6)); }); });
for (Walk t179548(listed({listed({Value(0.5), TX(12289), TX(12290)}), listed({Value(1.35), TX(1941), TX(2)}), listed({Value(2.2), TX(4905), TX(12291)})})); t179548.next();) { const Value t179549 = listOf(t179548.now()); Value a2_76024 = element(t179549, 0.0); Value c2_76025 = element(t179549, 1.0); Value t_76026 = element(t179549, 2.0);
(void)({ const Value t179550 = p2_76022; ({ const Value t179551[] = {a2_76024, Value(0.18), Value(function(w12326, "", 1, {c2_76025, t_76026, Value(late3_76017)}, 2))}; invoke(t179550, NM(664), SITE(113848), t179551, uint32_t(3)); }); });
}
(void)({ const Value t179552 = p2_76022; ({ const Value t179553[] = {Value((L5_76016 * 0.56)), Value(0.2), Value(function(w12327, "", 1, {Value(late3_76017)}, 2))}; invoke(t179552, NM(664), SITE(113849), t179553, uint32_t(3)); }); });
(void)({ const Value t179554 = p2_76022; ({ const Value t179555[] = {Value((L5_76016 - 0.75)), Value(0.2), Value(function(w12328, "", 1, {}, 2))}; invoke(t179554, NM(664), SITE(113850), t179555, uint32_t(3)); }); });
{ double a2_76030 = 0.0;
for (; (a2_76030 < L5_76016); (void)(a2_76030 = (a2_76030 + 0.28))) {
{
Value c2_76031 = ({ Value t179557 = listed({TX(12289), TX(4978), TX(4905)}); element(t179557, Jmod(Jround((a2_76030 / 0.28)), 3.0)); });
(void)({ const Value t179558 = p2_76022; ({ const Value t179559[] = {listed({listed({Value(a2_76030), Value((1.52 + (0.05 * std::sin((a2_76030 * 2.0)))))}), listed({Value((a2_76030 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_76030 * 2.0)))))}), listed({Value((a2_76030 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_76030 * 2.0)))))})}), f12324(c2_76031, TX(12292), late3_76017), Value(0.0)}; invoke(t179558, NM(124), SITE(113851), t179559, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 78860
Value w12330(const Call& c) { Globals& G = *now_; (void)c;     Value p2_76043 = c[0]; 
return ({ const Value t179592[] = {p2_76043, Value(0.04)}; call(G.spud_2491, undefined, t179592, uint32_t(2)); });
}
// mix_ 79867
Value w12414(const Call& c) { (void)c;     Value a2_76499 = c[0]; Value b_76500 = c[1]; Value t_76501 = c[2]; 
return add(a2_76499, Value(((num(b_76500) - num(a2_76499)) * num(t_76501))));
}
// tarCol 79868
Value w12415(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76502 = c[0]; Value q2_76503 = c[1]; 
return ({ const Value t180449[] = {K2_76502, q2_76503, Value((0.1 + (0.06 * (1.0 - num(get(get(K2_76502, NM(207), SITE(114444)), NM(607), SITE(114445)))))))}; call(G.mixc__2552, undefined, t180449, uint32_t(3)); });
}
// solid 81576
Value w12485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76844 = c[0]; 
Value w_76845 = get(self, NM(4), SITE(114825)); Value c2_76846 = ({ const Value t181162 = w_76845; ({ const Value t181163[] = {X_76844}; invoke(t181162, NM(480), SITE(114826), t181163, uint32_t(1)); }); }); double mid6_76847 = (num(({ Value t181164 = get(c2_76846, NM(486), SITE(114827)); add(t181164, get(c2_76846, NM(101), SITE(114828))); })) / 2.0); Value a2_76848 = get(({ const Value t181165 = w_76845; ({ const Value t181166[] = {Value((num(get(c2_76846, NM(486), SITE(114829))) - 1.0))}; invoke(t181165, NM(480), SITE(114830), t181166, uint32_t(1)); }); }), NM(199), SITE(114831)); Value b_76849 = get(({ const Value t181167 = w_76845; ({ const Value t181168[] = {add(get(c2_76846, NM(101), SITE(114832)), Value(1.0))}; invoke(t181167, NM(480), SITE(114833), t181168, uint32_t(1)); }); }), NM(199), SITE(114834));
return listed({a2_76848, b_76849, ({ const Value t181169[] = {X_76844, Value((mid6_76847 - 3000.0)), Value((mid6_76847 + 3000.0))}; call(G.ease_267, undefined, t181169, uint32_t(3)); })});
}
// borgo 87166
Value w12566(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77374 = c[0]; Value i_77375 = c[1]; Value T6_77376 = c[2]; 
Value A3_77377 = (truthy(({ const Value t182199[] = {K2_77374}; call(G.river3_2705, undefined, t182199, uint32_t(1)); })) ? ({ const Value t182198[] = {K2_77374, i_77375, T6_77376, Value(12.0)}; call(G.across_2711, undefined, t182198, uint32_t(4)); }) : made(SHAPE(1889), {T6_77376}));
if (!truthy(A3_77377)) {
return undefined;
}
Value P15_77378 = ({ const Value t182200[] = {K2_77374, get(A3_77377, NM(790), SITE(115443)), made(SHAPE(273), {Value((less(({ const Value t182201 = T6_77376; ({ const Value t182202[] = {Value(1.0)}; invoke(t182201, NM(61), SITE(115444), t182202, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2716, undefined, t182200, uint32_t(3)); }); double n3_77379 = (11.0 + double(i32((num(({ const Value t182203 = T6_77376; ({ const Value t182204[] = {Value(2.0)}; invoke(t182203, NM(61), SITE(115445), t182204, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_77380 = 3.0;
for (; (q2_77380 >= 0.0); (q2_77380 = (q2_77380 - 1.0))) {
{
double k_77381 = (n3_77379 - (q2_77380 * 2.0));
{ double e_77382 = 0.0;
for (; (e_77382 < k_77381); (e_77382 = (e_77382 + 1.0))) {
{
double a2_77383 = ({ double t182210 = ((e_77382 - (k_77381 / 2.0)) * 11.4); (t182210 + (5.0 * num(({ const Value t182207 = T6_77376; ({ const Value t182208[] = {Value(({ double t182209 = (q2_77380 * 20.0); (t182209 + e_77382); }))}; invoke(t182207, NM(61), SITE(115446), t182208, uint32_t(1)); }); })))); }); double b_77384 = ({ double t182213 = (q2_77380 * 8.5); (t182213 + (2.5 * num(({ const Value t182211 = T6_77376; ({ const Value t182212[] = {Value((40.0 + e_77382)), Value(q2_77380)}; invoke(t182211, NM(61), SITE(115447), t182212, uint32_t(2)); }); })))); });
if (less(({ const Value t182214 = T6_77376; ({ const Value t182215[] = {Value((60.0 + e_77382)), Value(q2_77380)}; invoke(t182214, NM(61), SITE(115448), t182215, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t182216[] = {P15_77378, Value((a2_77383 + 4.0)), Value(b_77384), Value(13.0), Value(double(i32(e_77382) & i32(3.0)))}; call(G.cypress_2714, undefined, t182216, uint32_t(5)); });
continue;
}
}
(void)({ const Value t182217[] = {P15_77378, Value(a2_77383), Value((b_77384 - (5.0 * double((q2_77380 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t182218 = T6_77376; ({ const Value t182219[] = {Value((80.0 + e_77382)), Value(q2_77380)}; invoke(t182218, NM(61), SITE(115449), t182219, uint32_t(2)); }); }))))), Value(({ double t182222 = (2.0 + double(i32((num(({ const Value t182220 = T6_77376; ({ const Value t182221[] = {Value((90.0 + e_77382)), Value(q2_77380)}; invoke(t182220, NM(61), SITE(115450), t182221, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t182222 + ((q2_77380 > 0.0) ? 1.0 : 0.0)); })), ({ Value t182224 = ({ Value t182223 = get(i_77375, NM(492), SITE(115451)); add(t182223, Value((e_77382 * 7.0))); }); add(t182224, Value((q2_77380 * 41.0))); }), made(SHAPE(1890), {Value(((q2_77380 == 0.0) && less(get(T6_77376, NM(302), SITE(115452)), Value(0.8), 1)))})}; call(G.casa_2717, undefined, t182217, uint32_t(7)); });
}
} }
if ((q2_77380 == 2.0)) {
(void)({ const Value t182225[] = {P15_77378, Value((6.0 + (20.0 * (num(({ const Value t182226 = T6_77376; ({ const Value t182227[] = {Value(4.0)}; invoke(t182226, NM(61), SITE(115453), t182227, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_77375, NM(492), SITE(115454)), Value(double(i32((num(({ const Value t182228 = T6_77376; ({ const Value t182229[] = {Value(5.0)}; invoke(t182228, NM(61), SITE(115455), t182229, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_2718, undefined, t182225, uint32_t(7)); });
}
}
} }
(void)({ const Value t182230 = P15_77378; ({ const Value t182231[] = {Value(((-n3_77379) * 6.0)), Value((-1.6)), Value((n3_77379 * 12.4)), Value(2.0), G.STONE2_2708}; invoke(t182230, NM(476), SITE(115456), t182231, uint32_t(5)); }); });
{ double e_77385 = 0.0;
for (; truthy(({ const bool t182233 = (e_77385 < 7.0); !t182233 ? Value(t182233) : get(A3_77377, NM(329), SITE(115457)); })); (e_77385 = (e_77385 + 1.0))) {
{
double a2_77386 = (((-n3_77379) * 5.6) + ((e_77385 * n3_77379) * 1.8));
(void)({ const Value t182234 = P15_77378; ({ const Value t182235[] = {listed({listed({Value(a2_77386), Value((-1.5))}), listed({Value((a2_77386 + 0.6)), Value((-2.6))}), listed({Value((a2_77386 + 5.0)), Value((-2.6))}), listed({Value((a2_77386 + 6.0)), Value((-1.4))})}), ({ Value t182236 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t182236, Jmod(e_77385, 3.0)); }), Value(false)}; invoke(t182234, NM(562), SITE(115458), t182235, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_77377, NM(329), SITE(115459)))) {
(void)({ const Value t182237[] = {K2_77374, P15_77378, Value(((-n3_77379) * 6.0)), Value((n3_77379 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror3_1168, undefined, t182237, uint32_t(6)); });
}
return undefined;
}
// bathing 89055
Value w12770(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78425 = c[0]; Value q2_78426 = c[1]; Value T6_78427 = c[2]; 
if ((!less(get(get(K2_78425, NM(501), SITE(117065)), NM(490), SITE(117066)), Value(20.0), 1) || !truthy(({ const Value t184776[] = {K2_78425}; call(G.out4_2801, undefined, t184776, uint32_t(1)); })))) {
return undefined;
}
Value P15_78428 = f477(K2_78425, T6_78427, undefined);
(void)({ const Value t184777 = P15_78428; ({ const Value t184778[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t184777, NM(476), SITE(117067), t184778, uint32_t(5)); }); });
{ double e_78429 = 0.0;
for (; (e_78429 < 4.0); (e_78429 = (e_78429 + 1.0))) {
{
(void)({ const Value t184780 = P15_78428; ({ const Value t184781[] = {Value(((-4.6) + (e_78429 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t184782 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t184782, e_78429); }), Value(false)}; invoke(t184780, NM(476), SITE(117068), t184781, uint32_t(6)); }); });
if (less(({ const Value t184783 = T6_78427; ({ const Value t184784[] = {Value(e_78429)}; invoke(t184783, NM(61), SITE(117069), t184784, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_78430 = (truthy(double(i32(e_78429) & i32(1.0))) ? 1.0 : (-1.0)); double a2_78431 = ((-3.6) + (e_78429 * 2.2)); Value col_78432 = ({ Value t184785 = listed({TX(11741), TX(12461), TX(12462), TX(12463)}); element(t184785, e_78429); });
(void)({ const Value t184786 = K2_78425; ({ const Value t184787[] = {add(get(q2_78426, NM(103), SITE(117070)), Value(a2_78431)), get(q2_78426, NM(493), SITE(117071)), ({ Obj* t184788 = object(6); copyInto(t184788, ({ const Value t184789 = K2_78425; ({ const Value t184790[] = {({ Value t184791 = get(q2_78426, NM(495), SITE(117072)); add(t184791, Value(e_78429)); })}; invoke(t184789, NM(631), SITE(117073), t184790, uint32_t(1)); }); })); t184788->put(NM(361), TX(1320)); t184788->put(NM(460), (truthy(Jmod(e_78429, 3.0)) ? col_78432 : TX(374))); t184788->put(NM(258), TX(374)); t184788->put(NM(284), TX(374)); t184788->put(NM(370), Value(d_78430)); Value{t184788}; })}; invoke(t184786, NM(505), SITE(117074), t184787, uint32_t(3)); }); });
if ((Jmod(e_78429, 3.0) == 0.0)) {
(void)({ const Value t184792 = P15_78428; ({ const Value t184793[] = {Value(Jmin((a2_78431 - (d_78430 * 0.11)), (a2_78431 + (d_78430 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t184794 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t184794, e_78429); }), Value(false)}; invoke(t184792, NM(476), SITE(117075), t184793, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t184795[] = {P15_78428, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_2805, undefined, t184795, uint32_t(5)); });
return undefined;
}
// species 89499
Value w12815(const Call& c) { (void)c;     Value r4_78648 = c[0]; 
return (less(r4_78648, Value(0.4), 0) ? listed({TX(537), Value(10.0), Value(20.0)}) : (less(r4_78648, Value(0.85), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : listed({TX(24), Value(1.2), Value(2.4)})));
}
// function 90769
Value w12914(const Call& c) { (void)c;     Value a2_79145 = c[0]; 
return listed({listed({a2_79145, Value(0.0)}), listed({a2_79145, Value(2.6)})});
}
// hogans 90952
Value w12929(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79236 = c[0]; Value i_79237 = c[1]; Value T6_79238 = c[2]; 
const Value t186920 = T6_79238; needObject(t186920); Value r4_79239 = get(t186920, NM(61), SITE(118287)); Value P15_79240 = ({ const Value t186921[] = {K2_79236, get(T6_79238, NM(477), SITE(118288)), add(get(T6_79238, NM(8), SITE(118289)), Value(1.0)), get(T6_79238, NM(302), SITE(118290)), get(T6_79238, NM(49), SITE(118291))}; call(G.pen4_2837, undefined, t186921, uint32_t(5)); }); Value earth2_79241 = ({ const Value t186922 = T6_79238; ({ const Value t186923[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t186922, NM(559), SITE(118292), t186923, uint32_t(1)); }); }); Value wood5_79242 = ({ const Value t186924 = T6_79238; ({ const Value t186925[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t186924, NM(559), SITE(118293), t186925, uint32_t(1)); }); });
(void)({ const double t186926 = 0.9; set(get(K2_79236, NM(186), SITE(118294)), NM(290), Value(t186926), SITE(118295)); t186926; });
for (Walk t186927(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t186927.next();) { const Value t186928 = listOf(t186927.now()); Value a2_79243 = element(t186928, 0.0); Value k_79244 = element(t186928, 1.0);
{
(void)({ const Value t186929 = P15_79240; ({ const Value t186930[] = {listed({listed({Value((num(a2_79243) - (3.4 * num(k_79244)))), Value(0.0)}), listed({Value((num(a2_79243) - (3.2 * num(k_79244)))), Value((2.1 * num(k_79244)))}), listed({add(a2_79243, Value((3.2 * num(k_79244)))), Value((2.1 * num(k_79244)))}), listed({add(a2_79243, Value((3.4 * num(k_79244)))), Value(0.0)})}), wood5_79242}; invoke(t186929, NM(562), SITE(118296), t186930, uint32_t(2)); }); });
(void)({ const Value t186931 = P15_79240; ({ const Value t186932[] = {({ const Value t186933 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t186934[] = {Value(function(w12930, "", 1, {a2_79243, k_79244}, 2))}; invoke(t186933, NM(16), SITE(118297), t186934, uint32_t(1)); }); }), ({ const Value t186935 = K2_79236; ({ const Value t186936[] = {G.BLACK9_2832, Value(0.22)}; invoke(t186935, NM(555), SITE(118298), t186936, uint32_t(2)); }); }), Value(0.7)}; invoke(t186931, NM(210), SITE(118299), t186932, uint32_t(3)); }); });
(void)({ const Value t186937 = P15_79240; ({ const Value t186938[] = {listed({listed({Value((num(a2_79243) - (3.7 * num(k_79244)))), Value((2.0 * num(k_79244)))}), listed({Value((num(a2_79243) - (2.2 * num(k_79244)))), Value((3.4 * num(k_79244)))}), listed({a2_79243, Value((3.9 * num(k_79244)))}), listed({add(a2_79243, Value((2.2 * num(k_79244)))), Value((3.4 * num(k_79244)))}), listed({add(a2_79243, Value((3.7 * num(k_79244)))), Value((2.0 * num(k_79244)))})}), earth2_79241}; invoke(t186937, NM(562), SITE(118300), t186938, uint32_t(2)); }); });
(void)({ const Value t186939 = P15_79240; ({ const Value t186940[] = {add(a2_79243, Value((0.6 * num(k_79244)))), Value(0.0), Value((1.0 * num(k_79244))), Value((1.7 * num(k_79244))), ({ const Value t186941 = T6_79238; ({ const Value t186942[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t186941, NM(559), SITE(118301), t186942, uint32_t(1)); }); })}; invoke(t186939, NM(476), SITE(118302), t186940, uint32_t(5)); }); });
(void)({ const Value t186943 = P15_79240; ({ const Value t186944[] = {listed({listed({listed({Value((num(a2_79243) - 0.2)), Value((3.9 * num(k_79244)))}), listed({Value((num(a2_79243) - 0.2)), Value((4.7 * num(k_79244)))})})})}; invoke(t186943, NM(210), SITE(118303), t186944, uint32_t(1)); }); });
if ((less(({ const Value t186945[] = {Value(5.0)}; call(r4_79239, undefined, t186945, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K2_79236, NM(501), SITE(118304)), NM(490), SITE(118305)), Value(16.0), 0))) {
{ double e_79246 = 0.0;
for (; (e_79246 < 4.0); (e_79246 = (e_79246 + 1.0))) {
{
Value u_79247 = ({ Value t186947 = get(K2_79236, NM(502), SITE(118306)); f417(t186947, 0.12, e_79246, Value(4.0), undefined); });
(void)({ Value t186957 = get(K2_79236, NM(186), SITE(118307)); Value t186958 = ({ const Value t186948 = P15_79240; ({ const Value t186949[] = {Value(({ double t186950 = (num(a2_79243) - 0.2); (t186950 + (num(u_79247) * 3.0)); }))}; invoke(t186948, NM(477), SITE(118308), t186949, uint32_t(1)); }); }); Value t186959 = ({ const Value t186951 = P15_79240; ({ const Value t186952[] = {Value(({ double t186953 = (4.8 * num(k_79244)); (t186953 + (num(u_79247) * 3.4)); }))}; invoke(t186951, NM(560), SITE(118309), t186952, uint32_t(1)); }); }); double t186960 = ({ double t186954 = (0.25 + (0.6 * num(u_79247))); (t186954 * num(get(P15_79240, NM(302), SITE(118310)))); }); Value t186961 = ({ const Value t186955 = K2_79236; ({ const Value t186956[] = {get(get(K2_79236, NM(207), SITE(118311)), NM(579), SITE(118312)), G.WHITE11_2830, Value(0.3)}; invoke(t186955, NM(556), SITE(118313), t186956, uint32_t(3)); }); }); f425(t186957, t186958, t186959, t186960, t186961, Value((0.44 * (1.0 - num(u_79247)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t186962 = P15_79240; ({ const Value t186963[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t186964 = T6_79238; ({ const Value t186965[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t186964, NM(559), SITE(118314), t186965, uint32_t(1)); }); })}; invoke(t186962, NM(476), SITE(118315), t186963, uint32_t(5)); }); });
(void)({ const Value t186966 = P15_79240; ({ const Value t186967[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t186968 = T6_79238; ({ const Value t186969[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t186968, NM(559), SITE(118316), t186969, uint32_t(1)); }); })}; invoke(t186966, NM(562), SITE(118317), t186967, uint32_t(2)); }); });
(void)({ const Value t186970 = P15_79240; ({ const Value t186971[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t186972[] = {K2_79236, Value(0.1)}; call(G.pane6_2836, undefined, t186972, uint32_t(2)); })}; invoke(t186970, NM(476), SITE(118318), t186971, uint32_t(5)); }); });
(void)({ const Value t186973 = P15_79240; ({ const Value t186974[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t186975 = T6_79238; ({ const Value t186976[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t186975, NM(559), SITE(118319), t186976, uint32_t(1)); }); })}; invoke(t186973, NM(476), SITE(118320), t186974, uint32_t(5)); }); });
(void)({ const Value t186977 = P15_79240; ({ const Value t186978[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t186979[] = {K2_79236, Value(0.4)}; call(G.pane6_2836, undefined, t186979, uint32_t(2)); })}; invoke(t186977, NM(476), SITE(118321), t186978, uint32_t(5)); }); });
(void)({ const Value t186980[] = {K2_79236, i_79237, Value((num(get(i_79237, NM(493), SITE(118322))) - 3.0)), listed({listed({Value(24.0), TX(1735), TX(12518), Value((-1.0))})})}; call(G.cars_2870, undefined, t186980, uint32_t(4)); });
{ Box* e_79248 = box(Value(0.0));
for (bool t186981 = false;; t186981 = true) { if (t186981) { e_79248 = box(e_79248->v); (e_79248->v = Value((num(e_79248->v) + 1.0)));
 } if (!less(e_79248->v, Value(5.0), 0)) break;
(void)({ const Value t186982[] = {K2_79236, Value((1.0 - num(({ const Value t186983[] = {K2_79236, ({ const Value t186984[] = {add(Value(64.0), e_79248->v)}; call(r4_79239, undefined, t186984, uint32_t(1)); })}; call(G.night__2871, undefined, t186983, uint32_t(2)); })))), Value(function(w12931, "", 0, {K2_79236, i_79237, Value(reinterpret_cast<uint64_t>(e_79248), 0), r4_79239}, 2))}; call(G.shown_2872, undefined, t186982, uint32_t(3)); });
} }
return undefined;
}
// howl 91152
Value w12960(const Call& c) { (void)c;     Value K2_79397 = c[0]; Value q2_79398 = c[1]; Value T6_79399 = c[2]; 
{ double j_79400 = 0.0;
for (; ({ double t187408 = j_79400; (t187408 < (1.0 + double(i32((num(({ const Value t187406 = T6_79399; ({ const Value t187407[] = {Value(1.0)}; invoke(t187406, NM(61), SITE(118651), t187407, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_79400 = (j_79400 + 1.0))) {
{
Value X_79401 = ({ Value t187409 = get(q2_79398, NM(103), SITE(118652)); add(t187409, Value((j_79400 * 5.0))); });
(void)({ const Value t187410 = K2_79397; ({ const Value t187411[] = {TX(12568), X_79401, get(q2_79398, NM(493), SITE(118653)), made(SHAPE(1933), {Value((truthy(double(i32(j_79400) & i32(1.0))) ? (-1.0) : 1.0)), TX(12569)})}; invoke(t187410, NM(1156), SITE(118654), t187411, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 92254
Value w13061(const Call& c) { (void)c;   const Value busy3_79895 = c.fn->held_()[0];  Value q2_79906 = c[0]; Value i_79907 = c[1]; Value a2_79908 = c[2]; 
return Value((!truthy(({ const Value t188512 = busy3_79895; ({ const Value t188513[] = {Value(function(w13062, "", 1, {q2_79906}, 2))}; invoke(t188512, NM(73), SITE(119304), t188513, uint32_t(1)); }); })) && (!truthy(i_79907) || (({ Value t188514 = get(q2_79906, NM(103), SITE(119305)); (num(t188514) - num(get(element(a2_79908, (num(i_79907) - 1.0)), NM(103), SITE(119306)))); }) > 200.0))));
}
// function 92335
Value w13066(const Call& c) { Globals& G = *now_; (void)c;   const Value p_79914 = c.fn->held_()[0]; const Value T6_79913 = c.fn->held_()[1];  Value K4_79917 = c[0]; Value P16_79918 = c[1]; 
return ({ const Value t188532 = P16_79918; ({ const Value t188533[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t188534[] = {K4_79917, Value((double(i32(num(({ Value t188535 = get(p_79914, NM(495), SITE(119330)); add(t188535, get(T6_79913, NM(127), SITE(119331))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_2924, undefined, t188534, uint32_t(3)); }), Value(0.16)}; invoke(t188532, NM(572), SITE(119332), t188533, uint32_t(5)); }); });
}
// dip 93075
Value w13110(const Call& c) { Globals& G = *now_; (void)c;     Value z_80009 = c[0]; 
return Value((232.0 * num(({ const Value t188659[] = {z_80009, Value(5000.0), Value(14500.0)}; call(G.ease_267, undefined, t188659, uint32_t(3)); }))));
}
// trackcamp 93773
Value w13162(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80257 = c[0]; Value i_80258 = c[1]; Value T6_80259 = c[2]; 
Value P15_80260 = ({ const Value t189088[] = {K2_80257, T6_80259}; call(G.kit3_2990, undefined, t189088, uint32_t(2)); });
(void)({ const Value t189089 = P15_80260; ({ const Value t189090[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t189089, NM(571), SITE(119659), t189090, uint32_t(5)); }); });
(void)({ const Value t189091 = P15_80260; ({ const Value t189092[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t189091, NM(476), SITE(119660), t189092, uint32_t(5)); }); });
(void)({ const Value t189093 = P15_80260; ({ const Value t189094[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_80258, NM(492), SITE(119661)), made(SHAPE(514), {Value(1.0)})}; invoke(t189093, NM(569), SITE(119662), t189094, uint32_t(10)); }); });
(void)({ const Value t189095 = P15_80260; ({ const Value t189096[] = {TX(12836), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t189095, NM(39), SITE(119663), t189096, uint32_t(5)); }); });
{ double e_80261 = 0.0;
for (; (e_80261 < 3.0); (e_80261 = (e_80261 + 1.0))) {
{
Value a2_80262 = ({ Value t189098 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t189098, e_80261); });
(void)({ const Value t189099 = P15_80260; ({ const Value t189100[] = {a2_80262, Value(0.7), Value(11.0), Value(2.7), ({ Value t189101 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t189101, e_80261); })}; invoke(t189099, NM(476), SITE(119664), t189100, uint32_t(5)); }); });
for (Walk t189102(listed({Value(2.0), Value(3.4)})); t189102.next();) { Value b_80263 = t189102.now();
(void)({ const Value t189103 = P15_80260; ({ const Value t189104[] = {add(a2_80262, b_80263), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t189103, NM(349), SITE(119665), t189104, uint32_t(4)); }); });
}
(void)({ const Value t189105 = P15_80260; ({ const Value t189106[] = {listed({listed({a2_80262, Value(3.4)}), listed({Value((num(a2_80262) - 4.6)), Value(2.5)}), listed({Value((num(a2_80262) - 4.6)), Value(2.3)}), listed({a2_80262, Value(3.0)})}), ({ Value t189107 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t189107, e_80261); })}; invoke(t189105, NM(562), SITE(119666), t189106, uint32_t(2)); }); });
(void)({ const Value t189108 = P15_80260; ({ const Value t189109[] = {listed({listed({listed({Value((num(a2_80262) - 4.5)), Value(0.0)}), listed({Value((num(a2_80262) - 4.5)), Value(2.4)})}), listed({listed({add(a2_80262, Value(0.8)), Value(0.0)}), listed({add(a2_80262, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_80262, Value(0.5)), Value(0.02)}), listed({add(a2_80262, Value(1.1)), Value(0.02)})})}), get(P15_80260, NM(190), SITE(119667)), Value(1.2)}; invoke(t189108, NM(210), SITE(119668), t189109, uint32_t(3)); }); });
(void)({ const Value t189110 = P15_80260; ({ const Value t189111[] = {Value((num(a2_80262) - 1.6)), Value(2.6), Value(2.0)}; invoke(t189110, NM(133), SITE(119669), t189111, uint32_t(3)); }); });
}
} }
(void)({ const Value t189112[] = {K2_80257, i_80258, Value((num(get(i_80258, NM(493), SITE(119670))) - 1.0)), listed({listed({Value((-12.0)), TX(1735), element(G.PAINT_3000, 4.0)}), listed({Value(37.0), TX(757), TX(12837), Value((-1.0)), Value(7.0)})})}; call(G.cars2_2997, undefined, t189112, uint32_t(4)); });
(void)({ const Value t189113[] = {K2_80257, i_80258, Value((num(get(i_80258, NM(493), SITE(119671))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(56), {TX(1076), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(56), {TX(1076), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(299), {TX(1074), Value(1.0)})}), listed({Value(5.0), made(SHAPE(56), {TX(1320), Value((-1.0))})})})}; call(G.people3_2996, undefined, t189113, uint32_t(4)); });
if (truthy(({ const Value t189114[] = {K2_80257}; call(G.day6_2991, undefined, t189114, uint32_t(1)); }))) {
{
(void)({ Value t189120 = get(K2_80257, NM(186), SITE(119675)); ({ const Value t189119 = ({ const Value t189115 = K2_80257; ({ const Value t189116[] = {({ const Value t189117 = get(K2_80257, NM(207), SITE(119672)); ({ const Value t189118[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t189117, NM(193), SITE(119673), t189118, uint32_t(1)); }); })}; invoke(t189115, NM(555), SITE(119674), t189116, uint32_t(1)); }); }); set(t189120, NM(27), t189119, SITE(119676)); t189119; }); });
(void)({ const Value t189121 = P15_80260; ({ const Value t189122[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t189121, NM(562), SITE(119677), t189122, uint32_t(2)); }); });
}
}
return undefined;
}
// function 93854
Value w13169(const Call& c) { (void)c;     Value b_80315 = c[0]; 
return listed({listed({Value((-6.2)), b_80315}), listed({Value((-5.4)), b_80315})});
}
// function 95043
Value w13280(const Call& c) { (void)c;   const double a2_81023 = num(c.fn->held_()[0]);  Value __81024 = c[0]; Value e_81025 = c[1]; 
return listed({listed({Value((a2_81023 + (num(e_81025) * 4.86))), Value(0.0)}), listed({Value((a2_81023 + (num(e_81025) * 4.86))), Value(4.4)})});
}
// limo 95507
Value w13341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81356 = c[0]; Value q2_81357 = c[1]; Value T6_81358 = c[2]; 
Value P15_81359 = f477(K2_81356, T6_81358, made(SHAPE(273), {Value((less(({ const Value t192062 = T6_81358; ({ const Value t192063[] = {Value(1.0)}; invoke(t192062, NM(61), SITE(121505), t192063, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192064 = T6_81358; ({ const Value t192065[] = {get(T6_81358, NM(7), SITE(121506)), get(T6_81358, NM(8), SITE(121507)), Value(4.6)}; invoke(t192064, NM(239), SITE(121508), t192065, uint32_t(3)); }); });
(void)({ const Value t192066[] = {P15_81359, Value(0.0), Value(9.2), (less(({ const Value t192067 = T6_81358; ({ const Value t192068[] = {Value(2.0)}; invoke(t192067, NM(61), SITE(121509), t192068, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(915), {Value(0.28)})}; call(G.car2_3029, undefined, t192066, uint32_t(6)); });
(void)({ const Value t192069 = P15_81359; ({ const Value t192070[] = {({ const Value t192071 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t192072[] = {Value(function(w13342, "", 1, {}, 2))}; invoke(t192071, NM(16), SITE(121510), t192072, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t192069, NM(210), SITE(121511), t192070, uint32_t(3)); }); });
(void)({ const Value t192073[] = {K2_81356, q2_81357, Value((5.8 * num(get(P15_81359, NM(370), SITE(121512))))), made(SHAPE(1975), {Value((-num(get(P15_81359, NM(370), SITE(121513))))), TX(12897), TX(12897), Value(1.0), TX(12897)})}; call(G.one7_3016, undefined, t192073, uint32_t(4)); });
if ((less(get(get(K2_81356, NM(501), SITE(121514)), NM(489), SITE(121515)), Value(0.4), 0) && less(({ const Value t192074 = T6_81358; ({ const Value t192075[] = {Value(4.0)}; invoke(t192074, NM(61), SITE(121516), t192075, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t192076[] = {K2_81356, q2_81357, Value(((-5.8) * num(get(P15_81359, NM(370), SITE(121517))))), made(SHAPE(1581), {get(P15_81359, NM(370), SITE(121518)), TX(1413)}), Value(1.0)}; call(G.one7_3016, undefined, t192076, uint32_t(5)); });
(void)({ const Value t192077[] = {K2_81356, q2_81357, Value(((-6.8) * num(get(P15_81359, NM(370), SITE(121519))))), made(SHAPE(277), {get(P15_81359, NM(370), SITE(121520)), TX(1074)}), Value(2.0)}; call(G.one7_3016, undefined, t192077, uint32_t(5)); });
}
}
return undefined;
}
// sleddogs 95818
Value w13374(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81527 = c[0]; Value q2_81528 = c[1]; Value T6_81529 = c[2]; 
Value g_81530 = ({ const Value t192539[] = {K2_81527, Value(160.0), Value(4.6), Value((num(({ const Value t192540 = T6_81529; ({ const Value t192541[] = {Value(1.0)}; invoke(t192540, NM(61), SITE(121801), t192541, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192539, uint32_t(4)); }); Value d_81531 = ({ const Value t192542 = get(g_81530, NM(370), SITE(121802)); truthy(t192542) ? t192542 : Value(1.0); }); Value X_81532 = ({ Value t192543 = get(q2_81528, NM(103), SITE(121803)); add(t192543, get(g_81530, NM(7), SITE(121804))); }); const Value t192546 = listOf(({ const Value t192544 = T6_81529; ({ const Value t192545[] = {X_81532}; invoke(t192544, NM(81), SITE(121805), t192545, uint32_t(1)); }); })); Value x_81533 = element(t192546, 0.0); Value y_81534 = element(t192546, 1.0); Value P15_81535 = ({ Value t192548 = ({ Obj* t192547 = object(3); copyInto(t192547, T6_81529); t192547->put(NM(7), x_81533); t192547->put(NM(8), y_81534); Value{t192547}; }); f477(K2_81527, t192548, made(SHAPE(273), {d_81531})); });
{ double e_81536 = 0.0;
for (; (e_81536 < 8.0); (e_81536 = (e_81536 + 1.0))) {
(void)({ const Value t192550 = K2_81527; ({ const Value t192551[] = {TX(966), add(X_81532, Value((num(d_81531) * ({ double t192552 = (3.4 + (double(i32(e_81536) >> (u32(1.0) & 31)) * 1.6)); (t192552 + (double(i32(e_81536) & i32(1.0)) * 0.3)); })))), ({ Value t192553 = get(q2_81528, NM(493), SITE(121806)); add(t192553, Value((double(i32(e_81536) & i32(1.0)) * 0.5))); }), made(SHAPE(515), {d_81531, Value(({ double t192554 = (num(get(K2_81527, NM(502), SITE(121807))) * 9.0); (t192554 + e_81536); })), ({ Value t192555 = listed({TX(12917), TX(12918), TX(12919), TX(1220)}); element(t192555, Jmod(e_81536, 4.0)); }), TX(12920)})}; invoke(t192550, NM(1156), SITE(121808), t192551, uint32_t(4)); }); });
} }
(void)({ const Value t192556 = P15_81535; ({ const Value t192557[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P15_81535, NM(190), SITE(121809)), Value(0.8)}; invoke(t192556, NM(210), SITE(121810), t192557, uint32_t(3)); }); });
(void)({ const Value t192558 = P15_81535; ({ const Value t192559[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t192558, NM(210), SITE(121811), t192559, uint32_t(3)); }); });
(void)({ const Value t192560 = P15_81535; ({ const Value t192561[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t192560, NM(476), SITE(121812), t192561, uint32_t(5)); }); });
(void)({ const Value t192562 = K2_81527; ({ const Value t192563[] = {Value((num(X_81532) - (1.5 * num(d_81531)))), get(q2_81528, NM(493), SITE(121813)), ({ Obj* t192564 = object(4); copyInto(t192564, ({ const Value t192565 = K2_81527; ({ const Value t192566[] = {get(q2_81528, NM(495), SITE(121814))}; invoke(t192565, NM(631), SITE(121815), t192566, uint32_t(1)); }); })); t192564->put(NM(370), d_81531); t192564->put(NM(297), Value(3.0)); t192564->put(NM(460), TX(12921)); Value{t192564}; })}; invoke(t192562, NM(505), SITE(121816), t192563, uint32_t(3)); }); });
return undefined;
}
// mulecorral 96897
Value w13487(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82231 = c[0]; Value i_82232 = c[1]; Value T6_82233 = c[2]; 
Value P15_82234 = ({ const Value t194405[] = {K2_82231, ({ const Value t194406[] = {K2_82231, i_82232, T6_82233}; call(G.atRoad_3034, undefined, t194406, uint32_t(3)); })}; call(G.kit4_3032, undefined, t194405, uint32_t(2)); });
(void)({ const Value t194407 = P15_82234; ({ const Value t194408[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t194407, NM(476), SITE(122916), t194408, uint32_t(5)); }); });
(void)({ const Value t194409 = P15_82234; ({ const Value t194410[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t194411 = P15_82234; ({ const Value t194412[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t194411, NM(565), SITE(122917), t194412, uint32_t(1)); }); })}; invoke(t194409, NM(562), SITE(122918), t194410, uint32_t(2)); }); });
(void)({ const Value t194413 = P15_82234; ({ const Value t194414[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t194413, NM(476), SITE(122919), t194414, uint32_t(5)); }); });
Value l_82235 = Value(array());
for (Walk t194415(listed({Value(0.5), Value(1.0), Value(1.45)})); t194415.next();) { Value b_82236 = t194415.now();
(void)({ const Value t194416 = l_82235; ({ const Value t194417[] = {listed({listed({Value((-10.0)), b_82236}), listed({Value(16.0), b_82236})})}; invoke(t194416, NM(2), SITE(122920), t194417, uint32_t(1)); }); });
}
{ double e_82237 = 0.0;
for (; (e_82237 < 11.0); (e_82237 = (e_82237 + 1.0))) {
(void)({ const Value t194419 = l_82235; ({ const Value t194420[] = {listed({listed({Value(((-10.0) + (e_82237 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_82237 * 2.6))), Value(1.6)})})}; invoke(t194419, NM(2), SITE(122921), t194420, uint32_t(1)); }); });
} }
{ double e_82238 = 0.0;
for (; (e_82238 < 7.0); (e_82238 = (e_82238 + 1.0))) {
{
Value h4_82239 = ({ const Value t194422[] = {get(i_82232, NM(492), SITE(122922)), Value(e_82238)}; call(G.hash_268, undefined, t194422, uint32_t(2)); });
(void)({ const Value t194423 = K2_82231; ({ const Value t194424[] = {TX(1218), add(Value(({ double t194425 = (num(get(i_82232, NM(103), SITE(122923))) - 7.0); (t194425 + (e_82238 * 3.1)); })), h4_82239), Value((num(get(i_82232, NM(493), SITE(122924))) - 0.1)), made(SHAPE(2015), {Value((less(h4_82239, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t194426[] = {Value(std::sin(({ double t194427 = (num(get(K2_82231, NM(502), SITE(122925))) * 0.15); (t194427 + (e_82238 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t194426, uint32_t(3)); }), ({ Value t194428 = get(K2_82231, NM(502), SITE(122926)); add(t194428, Value(e_82238)); }), ({ Value t194429 = listed({TX(12873), TX(12990), TX(11637), TX(12541)}); element(t194429, double(i32((num(h4_82239) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t194423, NM(1156), SITE(122927), t194424, uint32_t(4)); }); });
}
} }
(void)({ const Value t194430 = P15_82234; ({ const Value t194431[] = {l_82235, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P15_82234, NM(302), SITE(122928))))))}; invoke(t194430, NM(210), SITE(122929), t194431, uint32_t(3)); }); });
{ double e_82240 = 0.0;
for (; (e_82240 < 4.0); (e_82240 = (e_82240 + 1.0))) {
(void)({ const Value t194433 = P15_82234; ({ const Value t194434[] = {listed({listed({Value(((-9.0) + (e_82240 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_82240 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_82240 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_82240 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_82240 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t194433, NM(562), SITE(122930), t194434, uint32_t(2)); }); });
} }
(void)({ const Value t194435 = P15_82234; ({ const Value t194436[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t194435, NM(476), SITE(122931), t194436, uint32_t(5)); }); });
(void)({ const Value t194437[] = {K2_82231, i_82232, Value((num(get(i_82232, NM(493), SITE(122932))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1907), {Value(1.0), Value(2.0), TX(12991), TX(1076)})}), listed({Value(8.0), made(SHAPE(1904), {Value((-1.0)), Value(2.0), TX(12890)})}), listed({Value(12.0), made(SHAPE(1951), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_3035, undefined, t194437, uint32_t(4)); });
(void)({ const Value t194438 = P15_82234; ({ const Value t194439[] = {Value(22.0), Value(0.0), Value(5.0), TX(541), Value(3.0)}; invoke(t194438, NM(574), SITE(122933), t194439, uint32_t(5)); }); });
return undefined;
}
// lamp4 97907
Value w13584(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82630 = c[0]; Value t194967 = c[1]; if (t194967.undef()) t194967 = Value(0.0); Value s2_82631 = t194967; 
return ({ const Value t194968 = get(K2_82630, NM(207), SITE(123154)); ({ const Value t194969[] = {({ const Value t194970[] = {s2_82631, Value(772.0)}; call(G.hash_268, undefined, t194970, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t194968, NM(220), SITE(123155), t194969, uint32_t(4)); }); });
}
// smoke2 98011
Value w13590(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82658 = c[0]; Value P15_82659 = c[1]; Value x_82660 = c[2]; Value y_82661 = c[3]; Value t194999 = c[4]; if (t194999.undef()) t194999 = Value(9.0); Value tall2_82662 = t194999; Value t195000 = c[5]; if (t195000.undef()) t195000 = Value(0.22); Value a0_82663 = t195000; 
const Value t195001 = K2_82658; needObject(t195001); Value c2_82664 = get(t195001, NM(186), SITE(123175)); double w_82665 = ((-num(get(get(K2_82658, NM(501), SITE(123176)), NM(578), SITE(123177)))) * 0.25);
{ double j_82666 = 0.0;
for (; (j_82666 < 9.0); (j_82666 = (j_82666 + 1.0))) {
{
Value u_82667 = ({ Value t195003 = get(K2_82658, NM(502), SITE(123178)); f417(t195003, 0.09, j_82666, Value(9.0), undefined); });
(void)({ Value t195014 = ({ const Value t195004 = P15_82659; ({ const Value t195005[] = {({ Value t195007 = add(x_82660, Value((((w_82665 * num(u_82667)) * num(u_82667)) * 2.0))); add(t195007, Value((0.3 * num(({ const Value t195006[] = {Value(j_82666), Value(3.0), Value((num(get(K2_82658, NM(502), SITE(123179))) * 0.4))}; call(G.noise_269, undefined, t195006, uint32_t(3)); }))))); })}; invoke(t195004, NM(477), SITE(123180), t195005, uint32_t(1)); }); }); Value t195015 = ({ const Value t195008 = P15_82659; ({ const Value t195009[] = {add(y_82661, Value((num(u_82667) * num(tall2_82662))))}; invoke(t195008, NM(560), SITE(123181), t195009, uint32_t(1)); }); }); double t195016 = ({ double t195010 = (0.2 + (num(u_82667) * 1.1)); (t195010 * num(get(P15_82659, NM(302), SITE(123182)))); }); Value t195017 = ({ const Value t195011 = K2_82658; ({ const Value t195012[] = {get(get(K2_82658, NM(207), SITE(123183)), NM(579), SITE(123184)), G.WHITE12_3097, Value(0.3)}; invoke(t195011, NM(556), SITE(123185), t195012, uint32_t(3)); }); }); double t195018 = ({ double t195013 = (num(a0_82663) * 1.5); (t195013 * (1.0 - num(u_82667))); }); f425(c2_82664, t195014, t195015, t195016, t195017, Value(t195018), Value(j_82666)); });
}
} }
return undefined;
}
// kopje 98869
Value w13713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83275 = c[0]; Value i_83276 = c[1]; Value T6_83277 = c[2]; 
if (!truthy(({ const Value t196469[] = {K2_83275, i_83276, Value((-40.0)), Value(40.0)}; call(G.wide2_3130, undefined, t196469, uint32_t(4)); }))) {
return undefined;
}
Value P15_83278 = ({ const Value t196470[] = {K2_83275, i_83276, T6_83277}; call(G.at9_3129, undefined, t196470, uint32_t(3)); }); double k_83279 = (1.0 + (0.8 * num(({ const Value t196471 = T6_83277; ({ const Value t196472[] = {Value(1.0)}; invoke(t196471, NM(61), SITE(124086), t196472, uint32_t(1)); }); })))); Value l_83280 = Value(array());
{ double e_83282 = 0.0;
for (; (e_83282 < 13.0); (e_83282 = (e_83282 + 1.0))) {
{
double u_83283 = ((num(({ const Value t196474 = T6_83277; ({ const Value t196475[] = {Value((10.0 + e_83282))}; invoke(t196474, NM(61), SITE(124087), t196475, uint32_t(1)); }); })) * 2.0) - 1.0); double y_83284 = (((1.0 - std::fabs(u_83283)) * 13.0) * num(({ const Value t196476 = T6_83277; ({ const Value t196477[] = {Value((30.0 + e_83282))}; invoke(t196476, NM(61), SITE(124088), t196477, uint32_t(1)); }); })));
(void)({ const Value t196478 = l_83280; ({ const Value t196479[] = {listed({Value(((u_83283 * 17.0) * k_83279)), Value(y_83284), Value((((2.4 + (3.6 * num(({ const Value t196480 = T6_83277; ({ const Value t196481[] = {Value((50.0 + e_83282))}; invoke(t196480, NM(61), SITE(124089), t196481, uint32_t(1)); }); })))) * k_83279) * (1.0 - (0.3 * std::fabs(u_83283)))))})}; invoke(t196478, NM(2), SITE(124090), t196479, uint32_t(1)); }); });
}
} }
(void)({ const Value t196482 = l_83280; ({ const Value t196483[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_83279))}), listed({Value(((-6.0) * k_83279)), Value(1.6), Value((4.6 * k_83279))}), listed({Value((7.0 * k_83279)), Value(1.8), Value((5.0 * k_83279))}), listed({Value((0.9 * k_83279)), Value((7.6 * k_83279)), Value((3.4 * k_83279)), Value(0.9)})}; invoke(t196482, NM(2), SITE(124091), t196483, uint32_t(4)); }); });
double top3_83281 = num(({ const Value t196484 = global(NM(14), SITE(124092)); ({ Arr* t196485 = array(1); spread(t196485, ({ const Value t196486 = l_83280; ({ const Value t196487[] = {Value(function(w13714, "", 1, {Value(k_83279)}, 2))}; invoke(t196486, NM(16), SITE(124093), t196487, uint32_t(1)); }); })); const Value t196485r = invoke(t196484, NM(130), SITE(124094), t196485->a, uint32_t(t196485->n)); keep(t196485); t196485r; }); }));
(void)({ const Value t196488 = l_83280; ({ const Value t196489[] = {listed({Value(k_83279), Value((top3_83281 + (2.0 * k_83279))), Value((2.4 * k_83279)), Value(0.95)})}; invoke(t196488, NM(2), SITE(124095), t196489, uint32_t(1)); }); });
(void)({ const Value t196490 = l_83280; ({ const Value t196491[] = {Value(function(w13715, "", 2, {}, 2))}; invoke(t196490, NM(78), SITE(124096), t196491, uint32_t(1)); }); });
(void)({ const Value t196492[] = {K2_83275, P15_83278, get(T6_83277, NM(559), SITE(124097)), l_83280, get(i_83276, NM(492), SITE(124098))}; call(G.rocks2_3134, undefined, t196492, uint32_t(5)); });
(void)({ double t196493 = (num(get(i_83276, NM(103), SITE(124099))) - (9.0 * k_83279)); double t196494 = (num(get(i_83276, NM(493), SITE(124100))) - 2.0); Value t196495 = get(i_83276, NM(492), SITE(124101)); f2999(K2_83275, TX(1980), Value(t196493), Value(t196494), Value(8.0), t196495, get(T6_83277, NM(559), SITE(124102)), undefined, undefined); });
(void)({ Value t196496 = add(get(i_83276, NM(103), SITE(124103)), Value((13.0 * k_83279))); double t196497 = (num(get(i_83276, NM(493), SITE(124104))) - 3.0); Value t196498 = get(i_83276, NM(492), SITE(124105)); f2999(K2_83275, TX(13072), t196496, Value(t196497), Value(3.0), t196498, get(T6_83277, NM(559), SITE(124106)), undefined, undefined); });
if (less(({ const Value t196499 = T6_83277; ({ const Value t196500[] = {Value(4.0)}; invoke(t196499, NM(61), SITE(124107), t196500, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t196501[] = {K2_83275, ({ const Value t196502[] = {K2_83275, get(i_83276, NM(492), SITE(124108)), Value(0.0)}; call(G.day10_3092, undefined, t196502, uint32_t(3)); }), Value(function(w13716, "", 0, {K2_83275, i_83276, P15_83278, Value(top3_83281), Value(k_83279)}, 2))}; call(G.show_3094, undefined, t196501, uint32_t(3)); });
}
return undefined;
}
// function 98958
Value w13727(const Call& c) { (void)c;   const Value T6_83335 = c.fn->held_()[0]; const Value K2_83333 = c.fn->held_()[1]; const Value i_83334 = c.fn->held_()[2];  const Value t196679 = listOf(c[0]); Value k_83341 = element(t196679, 0.0); Value x_83342 = element(t196679, 1.0); Value d_83343 = element(t196679, 2.0); Value j_83344 = c[1]; 
if (less(({ const Value t196680 = T6_83335; ({ const Value t196681[] = {add(Value(20.0), j_83344)}; invoke(t196680, NM(61), SITE(124225), t196681, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t196682 = K2_83333; ({ const Value t196683[] = {k_83341, add(get(i_83334, NM(103), SITE(124226)), x_83342), ({ Value t196684 = get(i_83334, NM(493), SITE(124227)); add(t196684, Value((equal(k_83341, TX(1791)) ? 5.0 : (Jmod(num(j_83344), 3.0) * 1.4)))); }), made(SHAPE(2055), {d_83343, Value(((std::sin(({ double t196685 = (num(get(K2_83333, NM(502), SITE(124228))) * 0.16); (t196685 + (num(j_83344) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K2_83333, NM(502), SITE(124229)), j_83344), Value((equal(k_83341, TX(1791)) ? 1.0 : 0.4))})}; invoke(t196682, NM(1156), SITE(124230), t196683, uint32_t(4)); }); });
}
return undefined;
}
// cloth 100299
Value w13847(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83930 = c[0]; 
const Value t198571 = S44_83930; needObject(t198571); Value P15_83931 = get(t198571, NM(876), SITE(125486));
(void)({ const Value t198572 = P15_83931; ({ const Value t198573[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S44_83930, NM(53), SITE(125487)), get(S44_83930, NM(407), SITE(125488))}; invoke(t198572, NM(210), SITE(125489), t198573, uint32_t(3)); }); });
(void)({ const Value t198574 = S44_83930; ({ const Value t198575[] = {Value(function(w13848, "", 0, {S44_83930}, 2))}; invoke(t198574, NM(233), SITE(125490), t198575, uint32_t(1)); }); });
(void)({ const Value t198576[] = {S44_83930, Value(2.6)}; call(G.seller_3164, undefined, t198576, uint32_t(2)); });
(void)({ const Value t198577[] = {S44_83930, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_3165, undefined, t198577, uint32_t(2)); });
(void)({ const Value t198578 = S44_83930; ({ const Value t198579[] = {Value(0.0), Value(2.3)}; invoke(t198578, NM(1669), SITE(125491), t198579, uint32_t(2)); }); });
return undefined;
}
// function 100316
Value w13851(const Call& c) { (void)c;     Value v_83941 = c[0]; 
return Value((num(v_83941) * 0.88));
}
// fruits 100574
Value w13886(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84059 = c[0]; 
const Value t199008 = S44_84059; needObject(t199008); Value P15_84060 = get(t199008, NM(876), SITE(125747)); Value mat5_84061 = get(t199008, NM(559), SITE(125748)); Value r4_84062 = get(t199008, NM(61), SITE(125749));
if (less(({ const Value t199009[] = {Value(1.0)}; call(r4_84062, undefined, t199009, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t199010[] = {S44_84059, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t199013[] = {Value(2.0)}; call(r4_84062, undefined, t199013, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t199011 = S44_84059; ({ const Value t199012[] = {G.CLOTHS_3150, Value(2.0)}; invoke(t199011, NM(1132), SITE(125750), t199012, uint32_t(2)); }); }))}; call(G.tarp_7699, undefined, t199010, uint32_t(5)); });
} else {
(void)({ const Value t199014[] = {S44_84059, Value(0.0), ({ const Value t199015 = S44_84059; ({ const Value t199016[] = {G.CLOTHS_3150, Value(2.0)}; invoke(t199015, NM(1132), SITE(125751), t199016, uint32_t(2)); }); })}; call(G.sunshade_7700, undefined, t199014, uint32_t(3)); });
}
(void)({ const Value t199017[] = {S44_84059, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_3155, undefined, t199017, uint32_t(4)); });
(void)({ const Value t199018 = S44_84059; ({ const Value t199019[] = {Value(function(w13887, "", 0, {S44_84059, r4_84062, P15_84060, mat5_84061}, 2))}; invoke(t199018, NM(233), SITE(125752), t199019, uint32_t(1)); }); });
(void)({ const Value t199020[] = {S44_84059, Value(0.4)}; call(G.seller_3164, undefined, t199020, uint32_t(2)); });
(void)({ const Value t199021[] = {S44_84059, listed({Value(2.2)})}; call(G.buyers_3165, undefined, t199021, uint32_t(2)); });
return undefined;
}
// taro 101122
Value w13964(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199709[] = {Value(5.0), G.taro_3210}; call(G.set7_3193, undefined, t199709, uint32_t(2)); });
}
// darkbush 101122
Value w13972(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199721[] = {Value(4.0), Value(function(w13973, "", 1, {}, 2))}; call(G.set7_3193, undefined, t199721, uint32_t(2)); });
}
// cone4 101786
Value w13983(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84471 = c[0]; Value x_84472 = c[1]; Value y_84473 = c[2]; Value m3_84474 = c[3]; Value t199783 = c[4]; if (t199783.undef()) t199783 = Value(1.74); Value up6_84475 = t199783; Value t199784 = c[5]; if (t199784.undef()) t199784 = Value(0.27); Value w_84476 = t199784; Value t199785 = c[6]; if (t199785.undef()) t199785 = Value(53.0); Value z_84477 = t199785; 
if ((less(m3_84474, Value(2.6), 3) && equal(({ const Value t199786[] = {get(K2_84471, NM(500), SITE(126106)), get(K2_84471, NM(103), SITE(126107))}; call(G.peopleAt_991, undefined, t199786, uint32_t(2)); }), TX(1273)))) {
(void)({ const Value t199787[] = {K2_84471, x_84472, y_84473, m3_84474, up6_84475, w_84476, z_84477}; call(G.hat2_3236, undefined, t199787, uint32_t(7)); });
}
return undefined;
}
// underlorry 102741
Value w14057(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85186 = c[0]; Value q2_85187 = c[1]; Value T6_85188 = c[2]; 
const Value t201937 = T6_85188; needObject(t201937); Value r4_85189 = get(t201937, NM(61), SITE(127507)); Value m3_85190 = get(t201937, NM(302), SITE(127508)); Value P15_85191 = ({ const Value t201938[] = {K2_85186, get(T6_85188, NM(7), SITE(127509)), get(T6_85188, NM(8), SITE(127510)), m3_85190, get(T6_85188, NM(190), SITE(127511))}; call(G.pen5_3186, undefined, t201938, uint32_t(5)); }); Value f3_85192 = get(T6_85188, NM(204), SITE(127512)); Value H7_85193 = (less(get(q2_85187, NM(493), SITE(127515)), Value(52.0), 0) ? get(get(K2_85186, NM(500), SITE(127513)), NM(42), SITE(127514)) : Value(function(w14058, "", 1, {K2_85186, q2_85187}, 2)));
(void)({ const Value t201939 = K2_85186; ({ const Value t201940[] = {made(SHAPE(2080), {TX(2194), get(q2_85187, NM(495), SITE(127516)), get(q2_85187, NM(103), SITE(127517)), Value(1.0), Value(0.0), Value(8.3), ({ Value t201941 = listed({TX(13120), TX(13131), TX(13132), TX(13133)}); element(t201941, double(i32(num(get(q2_85187, NM(495), SITE(127518)))) & i32(3.0))); }), TX(13134), Value(0.0), Value(1.0), Value(true)}), get(q2_85187, NM(493), SITE(127519)), H7_85193}; invoke(t201939, NM(1601), SITE(127520), t201940, uint32_t(3)); }); });
double sw_85194 = (0.05 * std::sin((num(get(K2_85186, NM(502), SITE(127521))) * 0.8)));
(void)({ const Value t201942 = P15_85191; ({ const Value t201943[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_85194)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_85194)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t201944[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_85192, undefined, t201944, uint32_t(1)); })}; invoke(t201942, NM(747), SITE(127522), t201943, uint32_t(2)); }); });
(void)({ const Value t201945 = P15_85191; ({ const Value t201946[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_85194), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t201947[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_85192, undefined, t201947, uint32_t(1)); })}; invoke(t201945, NM(747), SITE(127523), t201946, uint32_t(3)); }); });
(void)({ const Value t201948 = P15_85191; ({ const Value t201949[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t201950[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85192, undefined, t201950, uint32_t(1)); })}; invoke(t201948, NM(349), SITE(127524), t201949, uint32_t(4)); }); });
(void)({ const Value t201951 = P15_85191; ({ const Value t201952[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t201953[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_85192, undefined, t201953, uint32_t(1)); })}; invoke(t201951, NM(562), SITE(127525), t201952, uint32_t(2)); }); });
if (less(({ const Value t201954[] = {Value(1.0)}; call(r4_85189, undefined, t201954, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201955 = K2_85186; ({ const Value t201956[] = {Value((num(get(q2_85187, NM(103), SITE(127526))) - 5.6)), get(q2_85187, NM(493), SITE(127527)), ({ Obj* t201957 = object(3); copyInto(t201957, ({ const Value t201958 = K2_85186; ({ const Value t201959[] = {get(q2_85187, NM(495), SITE(127528))}; invoke(t201958, NM(631), SITE(127529), t201959, uint32_t(1)); }); })); t201957->put(NM(361), TX(1320)); t201957->put(NM(801), TX(1497)); Value{t201957}; })}; invoke(t201955, NM(505), SITE(127530), t201956, uint32_t(3)); }); });
}
return undefined;
}
// function 103397
Value w14098(const Call& c) { (void)c;   const Value a2_85525 = c.fn->held_()[0];  const Value t202876 = listOf(c[0]); Value x_85527 = element(t202876, 0.0); Value y_85528 = element(t202876, 1.0); 
return listed({({ Value t202877 = add(a2_85525, Value(0.1)); add(t202877, Value((num(x_85527) * 3.4))); }), Value((0.5 + (num(y_85528) * 3.2)))});
}
// fronts8 104155
Value w14124(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85655 = c[0]; 
Value t_85656 = ({ const Value t203099 = get(K2_85655, NM(450), SITE(128322)); ({ const Value t203100[] = {Value(function(w14125, "", 1, {K2_85655}, 2))}; invoke(t203099, NM(208), SITE(128323), t203100, uint32_t(1)); }); }); Value look7_85657 = ({ const Value t203103 = t_85656; !truthy(t203103) ? t203103 : get(({ const Value t203101[] = {K2_85655, Value((num(({ Value t203102 = get(t_85656, NM(103), SITE(128324)); add(t203102, get(t_85656, NM(101), SITE(128325))); })) / 2.0))}; call(G.region_3269, undefined, t203101, uint32_t(2)); }), NM(256), SITE(128326)); });
if (equal(look7_85657, TX(53))) {
(void)f3204(K2_85655);
} else {
if (equal(look7_85657, TX(601))) {
(void)f3222(K2_85655);
} else {
(void)({ const Value t203104 = G.view5_3256; ({ const Value t203105[] = {K2_85655}; invoke(t203104, NM(1487), SITE(128327), t203105, uint32_t(1)); }); });
}
}
return undefined;
}
// g 104837
Value f14184(Value e_86163, Value i_86154, Value P15_86158, Value T6_86155) { Globals& G = *now_; 
Value a2_86164 = e_86163; double h4_86165 = (5.4 + (2.0 * num(({ const Value t204785[] = {get(i_86154, NM(492), SITE(129305)), Value(double(i32((num(e_86163) * 3.0)) | i32(0.0)))}; call(G.hash_268, undefined, t204785, uint32_t(2)); }))));
{ double q2_86166 = 0.0;
for (; (q2_86166 < 7.0); (q2_86166 = (q2_86166 + 1.0))) {
{
double u_86167 = (((q2_86166 / 6.0) * 2.0) - 0.93);
(void)({ const Value t204787 = P15_86158; ({ const Value t204788[] = {({ const Value t204790 = ({ const Value t204789[] = {a2_86164, Value(0.0), Value(((M_PI / 2.0) - (u_86167 * 0.75))), Value(h4_86165), Value((0.4 + (1.2 * std::fabs(u_86167)))), Value(0.62), Value(4.0)}; call(G.frond_3200, undefined, t204789, uint32_t(7)); }); ({ const Value t204791[] = {Value(function(w14185, "", 1, {}, 2))}; invoke(t204790, NM(16), SITE(129306), t204791, uint32_t(1)); }); }), ({ const Value t204792 = T6_86155; ({ const Value t204793[] = {(truthy(double(i32(q2_86166) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t204792, NM(559), SITE(129307), t204793, uint32_t(1)); }); }), Value(false)}; invoke(t204787, NM(562), SITE(129308), t204788, uint32_t(3)); }); });
}
} }
return undefined;
}
// horsemen 104907
Value w14192(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86212 = c[0]; Value q2_86213 = c[1]; Value T6_86214 = c[2]; 
double n3_86215 = (1.0 + double(i32((num(({ const Value t204888 = T6_86214; ({ const Value t204889[] = {Value(1.0)}; invoke(t204888, NM(61), SITE(129372), t204889, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_86216 = (less(({ const Value t204890 = T6_86214; ({ const Value t204891[] = {Value(2.0)}; invoke(t204890, NM(61), SITE(129373), t204891, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_86217 = less(({ const Value t204892 = T6_86214; ({ const Value t204893[] = {Value(3.0)}; invoke(t204892, NM(61), SITE(129374), t204893, uint32_t(1)); }); }), Value(0.45), 0); double u_86218 = (run9_86217 ? (Jmod((Jmod(({ double t204896 = (num(get(K2_86212, NM(502), SITE(129375))) * 2.0); (t204896 + (num(({ const Value t204894 = T6_86214; ({ const Value t204895[] = {Value(4.0)}; invoke(t204894, NM(61), SITE(129376), t204895, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_86219 = 0.0;
for (; (j_86219 < n3_86215); (j_86219 = (j_86219 + 1.0))) {
{
Value X_86220 = ({ Value t204898 = get(q2_86213, NM(103), SITE(129377)); add(t204898, Value((dir_86216 * (u_86218 - (j_86219 * 3.4))))); }); const Value t204900 = listOf(({ const Value t204899[] = {K2_86212, X_86220, get(q2_86213, NM(493), SITE(129378))}; call(G.foot4_3237, undefined, t204899, uint32_t(3)); })); Value x_86221 = element(t204900, 0.0); Value y_86222 = element(t204900, 1.0); Value m3_86223 = element(t204900, 2.0); Value P15_86224 = ({ const Value t204901[] = {K2_86212, x_86221, y_86222, m3_86223, get(T6_86214, NM(190), SITE(129379)), Value(dir_86216)}; call(G.pen5_3186, undefined, t204901, uint32_t(6)); }); Value f3_86225 = get(T6_86214, NM(204), SITE(129380)); Value a2_86226 = get(get(K2_86212, NM(186), SITE(129381)), NM(30), SITE(129382));
if (run9_86217) {
(void)({ Value t204904 = get(K2_86212, NM(186), SITE(129383)); ({ const double t204903 = (num(a2_86226) * num(({ const Value t204902[] = {Value(std::fabs(u_86218)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t204902, uint32_t(3)); }))); set(t204904, NM(30), Value(t204903), SITE(129384)); t204903; }); });
}
(void)({ const Value t204905 = K2_86212; ({ const Value t204906[] = {TX(1431), X_86220, get(q2_86213, NM(493), SITE(129385)), made(SHAPE(2096), {Value(dir_86216), (run9_86217 ? Value(((u_86218 * 1.5) + j_86219)) : ({ 0.0; undefined; })), Value((run9_86217 ? 0.0 : (truthy(j_86219) ? 0.8 : 0.1))), ({ Value t204908 = listed({TX(13179), TX(11775), TX(13180), TX(13181)}); element(t204908, Jmod(double(i32(num(({ Value t204907 = get(q2_86213, NM(495), SITE(129386)); add(t204907, Value(j_86219)); }))) & i32(255.0)), 4.0)); }), ({ Value t204909 = get(K2_86212, NM(502), SITE(129387)); add(t204909, Value(j_86219)); }), Value(0.84)})}; invoke(t204905, NM(1156), SITE(129388), t204906, uint32_t(4)); }); });
double b_86227 = (run9_86217 ? (0.03 * std::sin((u_86218 * 3.0))) : 0.0);
(void)({ const Value t204910 = P15_86224; ({ const Value t204911[] = {listed({listed({Value((-0.34)), Value((1.3 + b_86227))}), listed({Value(0.0), Value((1.18 + b_86227)), Value(0.34), Value((1.3 + b_86227))}), listed({Value(0.3), Value((0.82 + b_86227))}), listed({Value((-0.3)), Value((0.82 + b_86227))})}), ({ const Value t204912[] = {({ Value t204913 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t204913, Jmod(j_86219, 3.0)); })}; call(f3_86225, undefined, t204912, uint32_t(1)); })}; invoke(t204910, NM(747), SITE(129389), t204911, uint32_t(2)); }); });
if ((run9_86217 || !truthy(j_86219))) {
{
(void)({ const Value t204914 = P15_86224; ({ const Value t204915[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_86227))}), listed({Value(0.26), Value((1.08 + b_86227))}), listed({Value(0.16), Value((0.7 + b_86227))})})}), ({ const Value t204916[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_86225, undefined, t204916, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_86223))))}; invoke(t204914, NM(210), SITE(129390), t204915, uint32_t(3)); }); });
(void)({ const Value t204917 = P15_86224; ({ const Value t204918[] = {listed({listed({Value((-0.2)), Value((1.3 + b_86227))}), listed({Value((-0.2)), Value((1.92 + b_86227))}), listed({Value(0.12), Value((1.94 + b_86227))}), listed({Value(0.18), Value((1.3 + b_86227))})}), ({ const Value t204919[] = {({ Value t204921 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t204921, Jmod(double(i32(num(({ Value t204920 = get(q2_86213, NM(495), SITE(129391)); add(t204920, Value(j_86219)); }))) & i32(255.0)), 3.0)); })}; call(f3_86225, undefined, t204919, uint32_t(1)); })}; invoke(t204917, NM(562), SITE(129392), t204918, uint32_t(2)); }); });
(void)({ const Value t204922 = P15_86224; ({ const Value t204923[] = {Value(0.0), Value((2.1 + b_86227)), Value(0.13), ({ const Value t204924[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86225, undefined, t204924, uint32_t(1)); })}; invoke(t204922, NM(349), SITE(129393), t204923, uint32_t(4)); }); });
(void)({ const Value t204925 = P15_86224; ({ const Value t204926[] = {listed({listed({Value((-0.15)), Value((2.08 + b_86227))}), listed({Value((-0.13)), Value((2.28 + b_86227))}), listed({Value(0.13), Value((2.28 + b_86227))}), listed({Value(0.15), Value((2.1 + b_86227))})}), ({ const Value t204927[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_86225, undefined, t204927, uint32_t(1)); })}; invoke(t204925, NM(562), SITE(129394), t204926, uint32_t(2)); }); });
(void)({ const Value t204928 = P15_86224; ({ const Value t204929[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_86227))}), listed({Value(0.5), Value((1.5 + b_86227))})})}), ({ const Value t204930[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_86225, undefined, t204930, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_86223))))}; invoke(t204928, NM(210), SITE(129395), t204929, uint32_t(3)); }); });
}
}
(void)({ const Value t204931 = a2_86226; set(get(K2_86212, NM(186), SITE(129396)), NM(30), t204931, SITE(129397)); t204931; });
}
} }
return undefined;
}
// wonderhouse 106335
Value w14298(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86993 = c[0]; Value i_86994 = c[1]; Value T6_86995 = c[2]; 
Value P15_86996 = ({ const Value t207084[] = {K2_86993, i_86994, T6_86995}; call(G.PT2_3303, undefined, t207084, uint32_t(3)); }); Value w_86997 = ({ const Value t207085 = T6_86995; ({ const Value t207086[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t207085, NM(559), SITE(130660), t207086, uint32_t(1)); }); }); Value g_86998 = ({ const Value t207087 = T6_86995; ({ const Value t207088[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t207087, NM(559), SITE(130661), t207088, uint32_t(1)); }); }); const Value t207089 = T6_86995; needObject(t207089); Value r4_86999 = get(t207089, NM(61), SITE(130662));
(void)({ const Value t207090 = P15_86996; ({ const Value t207091[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t207092 = T6_86995; ({ const Value t207093[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t207092, NM(559), SITE(130663), t207093, uint32_t(1)); }); })}; invoke(t207090, NM(476), SITE(130664), t207091, uint32_t(5)); }); });
{ Box* f3_87001 = box(Value(0.0));
for (bool t207094 = false;; t207094 = true) { if (t207094) { f3_87001 = box(f3_87001->v); (f3_87001->v = Value((num(f3_87001->v) + 1.0)));
 } if (!less(f3_87001->v, Value(3.0), 0)) break;
{
(void)({ const Value t207095[] = {K2_86993, P15_86996, Value((-14.6)), Value(29.2), Value(((num(f3_87001->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r4_86999, Value((10.0 + (num(f3_87001->v) * 9.0))), ({ const Value t207096 = T6_86995; ({ const Value t207097[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t207096, NM(559), SITE(130665), t207097, uint32_t(1)); }); }), Value(equal(f3_87001->v, Value(0.0)))}; call(G.wins_3321, undefined, t207095, uint32_t(11)); });
(void)({ const Value t207098 = P15_86996; ({ const Value t207099[] = {Value((-17.4)), Value(((num(f3_87001->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_86997}; invoke(t207098, NM(476), SITE(130666), t207099, uint32_t(5)); }); });
if (truthy(f3_87001->v)) {
(void)({ const Value t207100 = P15_86996; ({ const Value t207101[] = {({ Arr* t207102 = array(2); t207102->push(listed({listed({Value((-17.2)), Value(((num(f3_87001->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_87001->v) * 5.0) + 1.0))})})); spread(t207102, ({ const Value t207103 = global(NM(122), SITE(130667)); ({ const Value t207104[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w14299, "", 2, {Value(reinterpret_cast<uint64_t>(f3_87001), 0)}, 2))}; invoke(t207103, NM(123), SITE(130668), t207104, uint32_t(2)); }); })); Value{t207102}; }), w_86997, Value(0.8)}; invoke(t207100, NM(210), SITE(130669), t207101, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t207105 = P15_86996; ({ const Value t207106[] = {({ const Value t207107 = global(NM(122), SITE(130670)); ({ const Value t207108[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14300, "", 2, {}, 2))}; invoke(t207107, NM(123), SITE(130671), t207108, uint32_t(2)); }); }), w_86997, Value(Jmax(1.3, (0.3 * num(get(T6_86995, NM(302), SITE(130672))))))}; invoke(t207105, NM(210), SITE(130673), t207106, uint32_t(3)); }); });
(void)({ const Value t207109 = P15_86996; ({ const Value t207110[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t207111 = T6_86995; ({ const Value t207112[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t207111, NM(559), SITE(130674), t207112, uint32_t(1)); }); })}; invoke(t207109, NM(562), SITE(130675), t207110, uint32_t(2)); }); });
(void)({ const Value t207113 = P15_86996; ({ const Value t207114[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_86997}; invoke(t207113, NM(476), SITE(130676), t207114, uint32_t(5)); }); });
(void)({ const Value t207115 = P15_86996; ({ const Value t207116[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_86998}; invoke(t207115, NM(476), SITE(130677), t207116, uint32_t(5)); }); });
(void)({ const Value t207117 = P15_86996; ({ const Value t207118[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t207119 = T6_86995; ({ const Value t207120[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t207119, NM(559), SITE(130678), t207120, uint32_t(1)); }); })}; invoke(t207117, NM(349), SITE(130679), t207118, uint32_t(4)); }); });
double h4_87000 = Jmod(num(get(get(K2_86993, NM(268), SITE(130680)), NM(174), SITE(130681))), 12.0);
(void)({ const Value t207121 = P15_86996; ({ const Value t207122[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_87000 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_87000 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_87000, 1.0) * G.TAU43_3296)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_87000, 1.0) * G.TAU43_3296)) * 0.9)))})})}), get(T6_86995, NM(49), SITE(130682)), Value(1.0)}; invoke(t207121, NM(210), SITE(130683), t207122, uint32_t(3)); }); });
(void)({ const Value t207123 = P15_86996; ({ const Value t207124[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_86998}; invoke(t207123, NM(562), SITE(130684), t207124, uint32_t(2)); }); });
if (less(get(get(K2_86993, NM(207), SITE(130685)), NM(65), SITE(130686)), Value(0.01), 1)) {
(void)({ const Value t207125[] = {K2_86993, P15_86996, ({ const Value t207126 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t207127[] = {Value(function(w14301, "", 1, {}, 2))}; invoke(t207126, NM(16), SITE(130687), t207127, uint32_t(1)); }); }), G.WARM17_3298, Value(1.0), Value(3.4)}; call(G.lampRow_3246, undefined, t207125, uint32_t(6)); });
}
return undefined;
}
// f3 106463
Value f14312(Value q2_87074, Value K2_87069) { 
return ({ const Value t207388 = K2_87069; ({ const Value t207389[] = {({ const Value t207390 = K2_87069; ({ const Value t207391[] = {({ const Value t207392 = get(K2_87069, NM(207), SITE(130845)); ({ const Value t207393[] = {q2_87074}; invoke(t207392, NM(193), SITE(130846), t207393, uint32_t(1)); }); }), get(get(K2_87069, NM(207), SITE(130847)), NM(104), SITE(130848)), Value((0.3 * num(get(get(K2_87069, NM(207), SITE(130849)), NM(65), SITE(130850)))))}; invoke(t207390, NM(556), SITE(130851), t207391, uint32_t(3)); }); })}; invoke(t207388, NM(555), SITE(130852), t207389, uint32_t(1)); }); });
}
// deep2 108551
Value w14493(const Call& c) { (void)c;     Value d_87751 = c[0]; Value z_87752 = c[1]; 
return Value(((-num(d_87751)) - (Jmin(num(z_87752), 6000.0) * 0.07)));
}
// palmetto 109527
Value w14553(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87931 = c[0]; 
Value m3_87932 = Value(array());
{ double i_87933 = 0.0;
for (; (i_87933 < 6.0); (i_87933 = (i_87933 + 1.0))) {
{
Value a2_87934 = ({ Value t209149 = ({ const Value t209147[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_87933 / 5.0))}; call(G.mix3_265, undefined, t209147, uint32_t(3)); }); add(t209149, Value((0.2 * (num(({ const Value t209148[] = {s2_87931, Value(i_87933)}; call(G.hash_268, undefined, t209148, uint32_t(2)); })) - 0.5)))); }); double L5_87935 = (0.5 + (0.24 * num(({ const Value t209150[] = {s2_87931, Value(i_87933), Value(2.0)}; call(G.hash_268, undefined, t209150, uint32_t(3)); })))); double x_87936 = ((std::cos(num(a2_87934)) * L5_87935) * 0.9); double y_87937 = (std::sin(num(a2_87934)) * L5_87935); Value fan2_87938 = listed({listed({Value((x_87936 * 0.9)), Value((y_87937 * 0.9))})});
(void)({ const Value t209151 = m3_87932; ({ const Value t209152[] = {({ const Value t209153[] = {Value(0.0), Value(0.0), Value(x_87936), Value(y_87937), Value(0.012), Value(0.008)}; call(G.stick3_3196, undefined, t209153, uint32_t(6)); })}; invoke(t209151, NM(2), SITE(131860), t209152, uint32_t(1)); }); });
{ double e_87939 = 0.0;
for (; (e_87939 <= 8.0); (e_87939 = (e_87939 + 1.0))) {
{
Value b_87940 = add(a2_87934, Value(((e_87939 - 4.0) * 0.32))); double r4_87941 = (truthy(double(i32(e_87939) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t209155 = fan2_87938; ({ const Value t209156[] = {listed({Value((x_87936 + (std::cos(num(b_87940)) * r4_87941))), Value(Jmax(0.01, (y_87937 + ((std::sin(num(b_87940)) * r4_87941) * 0.9))))})}; invoke(t209155, NM(2), SITE(131861), t209156, uint32_t(1)); }); });
}
} }
(void)({ const Value t209157 = m3_87932; ({ const Value t209158[] = {fan2_87938}; invoke(t209157, NM(2), SITE(131862), t209158, uint32_t(1)); }); });
}
} }
return ({ const Value t209159[] = {m3_87932}; call(G.many3_3195, undefined, t209159, uint32_t(1)); });
}
// Y 110027
Value w14584(const Call& c) { (void)c;   const Value y_88050 = c.fn->held_()[0];   
return y_88050;
}
// function 110760
Value w14642(const Call& c) { (void)c;     Value x_88579 = c[0]; 
return listed({listed({x_88579, Value(0.4)}), listed({x_88579, Value(6.9)})});
}
// function 110883
Value w14652(const Call& c) { (void)c;     Value __88644 = c[0]; Value e_88645 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_88645) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_88645) * 0.18)))})});
}
// iguana 111107
Value w14677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88836 = c[0]; Value q2_88837 = c[1]; Value T6_88838 = c[2]; 
Value P15_88839 = ({ const Value t211945[] = {K2_88836, T6_88838}; call(G.small6_3434, undefined, t211945, uint32_t(2)); });
(void)({ const Value t211946 = P15_88839; ({ const Value t211947[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t211948 = T6_88838; ({ const Value t211949[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t211948, NM(204), SITE(133535), t211949, uint32_t(1)); }); })}; invoke(t211946, NM(476), SITE(133536), t211947, uint32_t(5)); }); });
(void)({ const Value t211950 = K2_88836; ({ const Value t211951[] = {TX(1051), get(q2_88837, NM(103), SITE(133537)), get(q2_88837, NM(493), SITE(133538)), made(SHAPE(2125), {({ const Value t211952 = P15_88839; ({ const Value t211953[] = {Value(0.5)}; invoke(t211952, NM(560), SITE(133539), t211953, uint32_t(1)); }); }), Value((less(({ const Value t211954 = T6_88838; ({ const Value t211955[] = {Value(1.0)}; invoke(t211954, NM(61), SITE(133540), t211955, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t211956 = get(q2_88837, NM(495), SITE(133541)); truthy(t211956) ? t211956 : Value(1.0); }), (less(({ const Value t211957 = T6_88838; ({ const Value t211958[] = {Value(2.0)}; invoke(t211957, NM(61), SITE(133542), t211958, uint32_t(1)); }); }), Value(0.5), 0) ? TX(13414) : TX(13415))})}; invoke(t211950, NM(1156), SITE(133543), t211951, uint32_t(4)); }); });
return undefined;
}
// bayway 111836
Value w14744(const Call& c) { Globals& G = *now_; (void)c;     Value X_89201 = c[0]; Value z_89202 = c[1]; Value base11_89203 = c[2]; Value k_89204 = c[3]; Value sd_89205 = c[4]; Value w_89206 = c[5]; Value land2_89207 = c[6]; 
Value d_89208 = ({ const Value t212987 = land2_89207; ({ const Value t212988[] = {X_89201, z_89202}; invoke(t212987, NM(599), SITE(134253), t212988, uint32_t(2)); }); }); Value n3_89209 = ({ const Value t212989[] = {sd_89205, k_89204, X_89201, z_89202}; call(G.roll4_3507, undefined, t212989, uint32_t(4)); });
(void)({ const Value t212990 = land2_89207; ({ const Value t212991[] = {X_89201, Value(1000000000.0), Value(0.0)}; invoke(t212990, NM(622), SITE(134254), t212991, uint32_t(3)); }); });
Value end2_89210 = ({ const Value t212992[] = {land2_89207, X_89201, Value((46.0 + (34.0 * num(({ const Value t212993[] = {({ const Value t212994[] = {sd_89205, Value(1621.0), Value((num(X_89201) / 520.0))}; call(G.noise_269, undefined, t212994, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_267, undefined, t212993, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_3509, undefined, t212992, uint32_t(4)); });
if (less(z_89202, add(end2_89210, Value(14.0)), 0)) {
{
Value h4_89211 = ({ const Value t212995[] = {({ Value t212998 = ({ const Value t212996[] = {Value((num(base11_89203) - 0.5)), Value(Jmax(1.3, (num(base11_89203) - 3.2))), ({ const Value t212997[] = {z_89202, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t212997, uint32_t(3)); })}; call(G.mix3_265, undefined, t212996, uint32_t(3)); }); add(t212998, Value((0.12 * num(n3_89209)))); }), Value((-5.0)), ({ const Value t212999[] = {z_89202, Value((num(end2_89210) - 4.0)), add(end2_89210, Value(14.0))}; call(G.ease_267, undefined, t212999, uint32_t(3)); })}; call(G.mix3_265, undefined, t212995, uint32_t(3)); });
return (less(d_89208, Value(0.0), 1) ? Value(Jmin(num(h4_89211), (num(base11_89203) - num(d_89208)))) : h4_89211);
}
}
return Value(((less(z_89202, Value(1500.0), 1) && less(({ const Value t213000[] = {sd_89205, add(k_89204, Value(200.0)), Value((num(X_89201) / ((num(z_89202) * 0.3) + 900.0)))}; call(G.noise_269, undefined, t213000, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_89202))) : (-8.0)));
}
// function 112568
Value w14772(const Call& c) { (void)c;   const double W9_89392 = num(c.fn->held_()[0]);  Value __89397 = c[0]; Value e_89398 = c[1]; 
double x_89399 = (((-W9_89392) + 8.0) + ((num(e_89398) * ((W9_89392 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_89399), Value(2.0)}), listed({Value((x_89399 * 1.02)), Value((26.0 - (Jpow((x_89399 / W9_89392), 2.0) * 7.0)))})});
}
// function 113142
Value w14832(const Call& c) { (void)c;     Value x_89804 = c[0]; 
return listed({x_89804, Value((f14824(x_89804) + 6.0))});
}
// function 113331
Value w14844(const Call& c) { (void)c;   const Value K2_89918 = c.fn->held_()[0]; const Value i_89919 = c.fn->held_()[1];  Value X_89935 = c[0]; 
return ({ const Value t215247 = get(K2_89918, NM(104), SITE(135405)); ({ const Value t215248[] = {X_89935, Value((num(get(i_89919, NM(493), SITE(135406))) - 1.0))}; invoke(t215247, NM(81), SITE(135407), t215248, uint32_t(2)); }); });
}
// at19 113461
Value f14857(double a2_90022, double k_90023, double R6_90015, double H7_90016) { if (missing(k_90023)) k_90023 = 1.0; 
return listed({Value(((std::cos(a2_90022) * R6_90015) * k_90023)), Value((H7_90016 + ((std::sin(a2_90022) * R6_90015) * k_90023)))});
}
// fair2 114089
Value w14930(const Call& c) { (void)c;     Value K2_90421 = c[0]; 
return Value((less(get(get(K2_90421, NM(501), SITE(136216)), NM(489), SITE(136217)), Value(0.2), 0) && less(get(get(K2_90421, NM(207), SITE(136218)), NM(630), SITE(136219)), Value((-6.0)), 1)));
}
// charOf 116119
Value w15105(const Call& c) { Globals& G = *now_; (void)c;     Value w_91076 = c[0]; Value t_91077 = c[1]; 
return ({ const Value t217815 = t_91077; Value t217814 = get(t217815, NM(3346), SITE(136886)); if (!truthy(t217814)) { t217814 = element(({ Value t217823 = ({ const Value t217818 = ({ const Value t217816 = G.CHARS_3658; ({ const Value t217817[] = {Value(function(w15106, "", 2, {w_91076}, 2))}; invoke(t217816, NM(16), SITE(136888), t217817, uint32_t(1)); }); }); ({ const Value t217819[] = {Value(function(w15107, "", 2, {}, 2))}; invoke(t217818, NM(78), SITE(136889), t217819, uint32_t(1)); }); }); element(t217823, Jmod(num(get(({ const Value t217820 = w_91076; ({ const Value t217821[] = {Value((num(({ Value t217822 = get(t_91077, NM(103), SITE(136890)); add(t217822, get(t_91077, NM(101), SITE(136891))); })) / 2.0))}; invoke(t217820, NM(480), SITE(136892), t217821, uint32_t(1)); }); }), NM(80), SITE(136893))), 6.0)); }), 1.0); set(t217815, NM(3346), t217814, SITE(136887)); } t217814; });
}
// quad 119500
Value w15316(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_91855 = c.fn->held_()[0]; const Value p_91858 = c.fn->held_()[1]; const Value X_91856 = c.fn->held_()[2]; const Value G23_91857 = c.fn->held_()[3];  Value a2_91862 = c[0]; Value b_91863 = c[1]; Value h0_91864 = c[2]; Value h1_91865 = c[3]; Value col_91866 = c[4]; Value t219579 = c[5]; if (t219579.undef()) t219579 = Value(0.0); Value d0_91867 = t219579; Value t219580 = c[6]; if (t219580.undef()) t219580 = d0_91867; Value d1_91868 = t219580; Value t219581 = c[7]; if (t219581.undef()) t219581 = Value(0.5); Value ink2_91869 = t219581; 
const Value t219582 = K2_91855; needObject(t219582); Value c2_91870 = get(t219582, NM(186), SITE(137893));
(void)({ const Value t219583 = c2_91870; invoke(t219583, NM(119), SITE(137894), nullptr, uint32_t(0)); });
(void)({ const Value t219584 = c2_91870; ({ Arr* t219585 = array(1); spread(t219585, f15315(a2_91862, h0_91864, d0_91867, K2_91855, X_91856, G23_91857)); const Value t219585r = invoke(t219584, NM(326), SITE(137895), t219585->a, uint32_t(t219585->n)); keep(t219585); t219585r; }); });
(void)({ const Value t219586 = c2_91870; ({ Arr* t219587 = array(1); spread(t219587, f15315(b_91863, h0_91864, d1_91868, K2_91855, X_91856, G23_91857)); const Value t219587r = invoke(t219586, NM(276), SITE(137896), t219587->a, uint32_t(t219587->n)); keep(t219587); t219587r; }); });
(void)({ const Value t219588 = c2_91870; ({ Arr* t219589 = array(1); spread(t219589, f15315(b_91863, h1_91865, d1_91868, K2_91855, X_91856, G23_91857)); const Value t219589r = invoke(t219588, NM(276), SITE(137897), t219589->a, uint32_t(t219589->n)); keep(t219589); t219589r; }); });
(void)({ const Value t219590 = c2_91870; ({ Arr* t219591 = array(1); spread(t219591, f15315(a2_91862, h1_91865, d0_91867, K2_91855, X_91856, G23_91857)); const Value t219591r = invoke(t219590, NM(276), SITE(137898), t219591->a, uint32_t(t219591->n)); keep(t219591); t219591r; }); });
(void)({ const Value t219592 = c2_91870; invoke(t219592, NM(277), SITE(137899), nullptr, uint32_t(0)); });
(void)({ const Value t219593 = col_91866; set(c2_91870, NM(27), t219593, SITE(137900)); t219593; });
(void)({ const Value t219594 = c2_91870; invoke(t219594, NM(204), SITE(137901), nullptr, uint32_t(0)); });
if (truthy(ink2_91869)) {
{
(void)({ const Value t219597 = ({ const Value t219595 = K2_91855; ({ const Value t219596[] = {G.BLACK18_3764, ink2_91869}; invoke(t219595, NM(555), SITE(137902), t219596, uint32_t(2)); }); }); set(c2_91870, NM(289), t219597, SITE(137903)); t219597; });
(void)({ const double t219598 = 0.8; set(c2_91870, NM(290), Value(t219598), SITE(137904)); t219598; });
(void)({ const Value t219599 = c2_91870; invoke(t219599, NM(291), SITE(137905), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hold4 120054
double f15352(double a2_92067, double b_92068, double f3_92069, Value time_92056, Value i_92052) { Globals& G = *now_; 
double u_92070 = Jmod(num(add(time_92056, Value(Jmod(num(get(i_92052, NM(492), SITE(138282))), 60.0)))), f3_92069);
return ({ Value t220216 = ({ const Value t220214[] = {Value(u_92070), Value(0.0), Value(a2_92067)}; call(G.ease_267, undefined, t220214, uint32_t(3)); }); (num(t220216) * (1.0 - num(({ const Value t220215[] = {Value(u_92070), Value(b_92068), Value((b_92068 + a2_92067))}; call(G.ease_267, undefined, t220215, uint32_t(3)); })))); });
}
// picnic 120145
Value w15358(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92107 = c[0]; Value q2_92108 = c[1]; Value T6_92109 = c[2]; 
Value P15_92110 = ({ const Value t220283[] = {K2_92107, T6_92109}; call(G.small8_3851, undefined, t220283, uint32_t(2)); }); Value f3_92111 = get(T6_92109, NM(204), SITE(138341));
(void)({ const Value t220284 = P15_92110; ({ const Value t220285[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t220286[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_92111, undefined, t220286, uint32_t(1)); })}; invoke(t220284, NM(562), SITE(138342), t220285, uint32_t(2)); }); });
(void)({ const Value t220287 = P15_92110; ({ const Value t220288[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t220289[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_92111, undefined, t220289, uint32_t(1)); })}; invoke(t220287, NM(476), SITE(138343), t220288, uint32_t(5)); }); });
for (Walk t220290(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t220290.next();) { const Value t220291 = listOf(t220290.now()); Value x_92112 = element(t220291, 0.0); Value b_92113 = element(t220291, 1.0);
{
(void)({ const Value t220292 = P15_92110; ({ const Value t220293[] = {listed({listed({listed({Value((num(x_92112) - 0.4)), Value(0.0)}), listed({add(x_92112, Value(0.3)), Value(0.5)})}), listed({listed({add(x_92112, Value(0.4)), Value(0.0)}), listed({Value((num(x_92112) - 0.3)), Value(0.5)}), listed({Value((num(x_92112) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_92112) - 0.3)), Value(0.5)}), listed({add(x_92112, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t220292, NM(210), SITE(138344), t220293, uint32_t(3)); }); });
(void)({ const Value t220294[] = {K2_92107, add(get(q2_92108, NM(103), SITE(138345)), x_92112), Value((num(get(q2_92108, NM(493), SITE(138346))) - 0.1)), made(SHAPE(2188), {Value(1.0), TX(1320), Value(0.0), element(G.HUE2_3859, b_92113)})}; call(G.who_3860, undefined, t220294, uint32_t(4)); });
}
}
return undefined;
}
// leaves2 120255
Value w15366(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92137 = c[0]; Value P15_92138 = c[1]; Value x02_92139 = c[2]; Value x12_92140 = c[3]; Value y_92141 = c[4]; Value h4_92142 = c[5]; Value sd_92143 = c[6]; Value mat5_92144 = c[7]; Value t220356 = c[8]; if (t220356.undef()) t220356 = Value(0.0); Value n3_92145 = t220356; 
const Value t220357 = K2_92137; needObject(t220357); Value c2_92146 = get(t220357, NM(186), SITE(138380));
(void)({ Value t220358 = n3_92145; if (!truthy(t220358)) { t220358 = Value(Jround((((num(x12_92140) - num(x02_92139)) / num(h4_92142)) * 1.7))); n3_92145 = t220358; } t220358; });
{ double e_92147 = 0.0;
for (; (e_92147 < 3.0); (e_92147 = (e_92147 + 1.0))) {
{
(void)({ const Value t220360 = c2_92146; invoke(t220360, NM(119), SITE(138381), nullptr, uint32_t(0)); });
{ double i_92148 = e_92147;
for (; ({ double t220362 = i_92148; less(Value(t220362), n3_92145, 0); }); (void)(i_92148 = (i_92148 + 3.0))) {
{
Value X_92149 = ({ const Value t220363[] = {x02_92139, x12_92140, Value(({ double t220366 = ({ double t220365 = i_92148; (t220365 + (0.5 * num(({ const Value t220364[] = {sd_92143, Value(i_92148)}; call(G.hash_268, undefined, t220364, uint32_t(2)); })))); }); (t220366 / num(n3_92145)); }))}; call(G.mix3_265, undefined, t220363, uint32_t(3)); }); double r4_92150 = (num(h4_92142) * (0.4 + (0.35 * num(({ const Value t220367[] = {sd_92143, Value(i_92148), Value(1.0)}; call(G.hash_268, undefined, t220367, uint32_t(3)); }))))); Value Y_92151 = ({ Value t220370 = add(y_92141, Value((r4_92150 * 0.55))); add(t220370, Value(({ double t220369 = (num(h4_92142) * 0.5); (t220369 * num(({ const Value t220368[] = {sd_92143, Value(i_92148), Value(2.0)}; call(G.hash_268, undefined, t220368, uint32_t(3)); }))); }))); });
(void)({ const Value t220371 = c2_92146; ({ const Value t220372[] = {({ Value t220375 = ({ const Value t220373 = P15_92138; ({ const Value t220374[] = {X_92149}; invoke(t220373, NM(477), SITE(138382), t220374, uint32_t(1)); }); }); add(t220375, Value((r4_92150 * num(get(P15_92138, NM(302), SITE(138383)))))); }), ({ const Value t220376 = P15_92138; ({ const Value t220377[] = {Y_92151}; invoke(t220376, NM(560), SITE(138384), t220377, uint32_t(1)); }); })}; invoke(t220371, NM(326), SITE(138385), t220372, uint32_t(2)); }); });
(void)({ const Value t220378 = c2_92146; ({ const Value t220379[] = {({ const Value t220380 = P15_92138; ({ const Value t220381[] = {X_92149}; invoke(t220380, NM(477), SITE(138386), t220381, uint32_t(1)); }); }), ({ const Value t220382 = P15_92138; ({ const Value t220383[] = {Y_92151}; invoke(t220382, NM(560), SITE(138387), t220383, uint32_t(1)); }); }), Value((r4_92150 * num(get(P15_92138, NM(302), SITE(138388))))), Value(0.0), Value(G.TAU52_3805)}; invoke(t220378, NM(275), SITE(138389), t220379, uint32_t(5)); }); });
}
} }
(void)({ const Value t220386 = ({ const Value t220384[] = {({ Value t220385 = G.LEAF4_3813; element(t220385, e_92147); })}; call(mat5_92144, undefined, t220384, uint32_t(1)); }); set(c2_92146, NM(27), t220386, SITE(138390)); t220386; });
(void)({ const Value t220387 = c2_92146; invoke(t220387, NM(204), SITE(138391), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// add7 120941
Value w15413(const Call& c) { Globals& G = *now_; (void)c;     Value name_92400 = c[0]; Value q2_92401 = c[1]; Value can5_92402 = c[2]; 
for (Walk t221092(listed({TX(74), TX(11806), TX(199), TX(2562), TX(2397), TX(11807), TX(11808)})); t221092.next();) { Value k_92403 = t221092.now();
if (equal(Value(kindOf(element(q2_92401, k_92403))), TX(523))) {
(void)({ const Value t221094 = ({ const Value t221093[] = {element(q2_92401, k_92403)}; call(G.P23_2824, undefined, t221093, uint32_t(1)); }); put(q2_92401, k_92403, t221094); t221094; });
}
}
(void)({ const Value t221096 = G.CARS_1592; const Value t221097 = name_92400; Value t221095 = element(t221096, t221097); if (!truthy(t221095)) { t221095 = q2_92401; put(t221096, t221097, t221095); } t221095; });
(void)({ const Value t221099 = G.CAN_1626; const Value t221100 = name_92400; Value t221098 = element(t221099, t221100); if (!truthy(t221098)) { t221098 = can5_92402; put(t221099, t221100, t221098); } t221098; });
return undefined;
}
// function 121566
Value w15463(const Call& c) { (void)c;   const Value K2_92759 = c.fn->held_()[0];  Value X_92764 = c[0]; 
return ({ const Value t222105 = get(K2_92759, NM(500), SITE(139438)); ({ const Value t222106[] = {X_92764}; invoke(t222105, NM(42), SITE(139439), t222106, uint32_t(1)); }); });
}
// mare 121700
Value w15474(const Call& c) { Globals& G = *now_; (void)c;     Value X_92788 = c[0]; Value z_92789 = c[1]; Value base11_92790 = c[2]; Value k_92791 = c[3]; Value sd_92792 = c[4]; 
Value n3_92793 = ({ const Value t222132[] = {sd_92792, k_92791, X_92788, Value(((num(z_92789) * 0.42) + 230.0)), Value(((num(z_92789) * 0.15) + 70.0)), Value(((num(z_92789) * 0.05) + 22.0))}; call(G.N34_3879, undefined, t222132, uint32_t(6)); }); double low9_92794 = (9.5 * num(({ const Value t222133[] = {z_92789, Value(64.0), Value(190.0)}; call(G.ease_267, undefined, t222133, uint32_t(3)); })));
return Value(({ double t222141 = ({ double t222135 = ({ double t222134 = ((num(base11_92790) - 0.4) - low9_92794); (t222134 + (Jmin(3.5, (num(z_92789) * 0.012)) * num(n3_92793))); }); (t222135 + (less(z_92789, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_92793, Value(0.1)))) * num(z_92789)) * 0.012) : 0.0)); }); (t222141 + (less(z_92789, Value(5000.0), 1) ? ({ double t222140 = (620.0 * num(({ const Value t222136[] = {({ const Value t222137[] = {({ Value t222139 = ({ const Value t222138[] = {sd_92792, add(k_92791, Value(300.0)), Value((num(X_92788) / (num(z_92789) * 0.3)))}; call(G.noise_269, undefined, t222138, uint32_t(3)); }); add(t222139, Value((0.4 * num(n3_92793)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_267, undefined, t222137, uint32_t(3)); })}; call(G.S18_3880, undefined, t222136, uint32_t(1)); }))); (t222140 * (less(z_92789, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// dayOf2 121965
Value w15486(const Call& c) { (void)c;     Value K2_92843 = c[0]; 
return Value(Jmod(num(({ Value t222214 = get(get(K2_92843, NM(500), SITE(139459)), NM(629), SITE(139460)); add(t222214, Value((num(get(get(K2_92843, NM(268), SITE(139461)), NM(174), SITE(139462))) / 24.0))); })), 365.0));
}
// crown2 122237
Value w15544(const Call& c) { (void)c;     Value n3_93121 = c[0]; Value wide4_93122 = c[1]; Value low9_93123 = c[2]; Value high4_93124 = c[3]; Value rx_93125 = c[4]; Value ry_93126 = c[5]; Value t222699 = c[6]; if (t222699.undef()) t222699 = Value(0.0); Value lay5_93127 = t222699; 
return Value(function(w15545, "", 1, {low9_93123, n3_93121, wide4_93122, lay5_93127, high4_93124, rx_93125, ry_93126}, 2));
}
// brackets 124133
Value w15640(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93603 = c[0]; Value P15_93604 = c[1]; Value x_93605 = c[2]; Value w_93606 = c[3]; Value y_93607 = c[4]; Value h4_93608 = c[5]; Value red_93609 = c[6]; 
Value f3_93610 = ({ const Value t223429[] = {K2_93603}; call(G.near6_3183, undefined, t223429, uint32_t(1)); });
(void)({ const Value t223430 = P15_93604; ({ const Value t223431[] = {Value(((num(x_93605) - (num(w_93606) / 2.0)) - 0.5)), y_93607, add(w_93606, Value(1.0)), h4_93608, ({ const Value t223432[] = {(truthy(red_93609) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_93610, undefined, t223432, uint32_t(1)); })}; invoke(t223430, NM(476), SITE(140015), t223431, uint32_t(5)); }); });
if (less(get(P15_93604, NM(302), SITE(140016)), Value(3.0), 0)) {
return undefined;
}
Value l_93611 = Value(array()); double n3_93612 = Jmax(4.0, Jround((num(w_93606) / 1.6)));
{ double e_93613 = 0.0;
for (; (e_93613 <= n3_93612); (e_93613 = (e_93613 + 1.0))) {
{
double a2_93614 = ({ double t223435 = ((num(x_93605) - (num(w_93606) / 2.0)) - 0.3); (t223435 + (({ double t223434 = e_93613; (t223434 * num(add(w_93606, Value(0.6)))); }) / n3_93612)); });
(void)({ const Value t223436 = l_93611; ({ const Value t223437[] = {listed({listed({Value((a2_93614 - 0.34)), add(y_93607, h4_93608)}), listed({Value((a2_93614 - 0.34)), add(y_93607, Value((num(h4_93608) * 0.5)))}), listed({Value(a2_93614), add(y_93607, Value((num(h4_93608) * 0.1)))}), listed({Value((a2_93614 + 0.34)), add(y_93607, Value((num(h4_93608) * 0.5)))}), listed({Value((a2_93614 + 0.34)), add(y_93607, h4_93608)})})}; invoke(t223436, NM(2), SITE(140017), t223437, uint32_t(1)); }); });
}
} }
(void)({ const Value t223438 = P15_93604; ({ const Value t223439[] = {l_93611, ({ const Value t223440[] = {(truthy(red_93609) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_93610, undefined, t223440, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P15_93604, NM(302), SITE(140018))))))}; invoke(t223438, NM(210), SITE(140019), t223439, uint32_t(3)); }); });
return undefined;
}
// lot2 124387
Value w15645(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93628 = c[0]; Value i_93629 = c[1]; Value x02_93630 = c[2]; Value x12_93631 = c[3]; Value z0_93632 = c[4]; Value z1_93633 = c[5]; Value q2_93634 = c[6]; 
const Value t223491 = K2_93628; needObject(t223491); Value c2_93635 = get(t223491, NM(186), SITE(140041)); double n3_93636 = 10.0;
(void)({ const Value t223492 = c2_93635; invoke(t223492, NM(119), SITE(140042), nullptr, uint32_t(0)); });
{ double e_93641 = 0.0;
for (; (e_93641 <= n3_93636); (e_93641 = (e_93641 + 1.0))) {
(void)({ const Value t223494 = c2_93635; const Value t223495 = element(t223494, (truthy(e_93641) ? TX(257) : TX(258))); ({ Arr* t223496 = array(1); spread(t223496, f15646(e_93641, z0_93632, i_93629, x02_93630, x12_93631, n3_93636, K2_93628)); const Value t223496r = call(t223495, t223494, t223496->a, uint32_t(t223496->n)); keep(t223496); t223496r; }); });
} }
{ double e_93642 = n3_93636;
for (; (e_93642 >= 0.0); (e_93642 = (e_93642 - 1.0))) {
(void)({ const Value t223498 = c2_93635; ({ Arr* t223499 = array(1); spread(t223499, f15646(e_93642, z1_93633, i_93629, x02_93630, x12_93631, n3_93636, K2_93628)); const Value t223499r = invoke(t223498, NM(276), SITE(140043), t223499->a, uint32_t(t223499->n)); keep(t223499); t223499r; }); });
} }
(void)({ const Value t223500 = c2_93635; invoke(t223500, NM(277), SITE(140044), nullptr, uint32_t(0)); });
(void)({ const Value t223504 = ({ const Value t223502 = ({ const Value t223501[] = {K2_93628}; call(G.near6_3183, undefined, t223501, uint32_t(1)); }); ({ const Value t223503[] = {q2_93634}; call(t223502, undefined, t223503, uint32_t(1)); }); }); set(c2_93635, NM(27), t223504, SITE(140045)); t223504; });
(void)({ const Value t223505 = c2_93635; invoke(t223505, NM(204), SITE(140046), nullptr, uint32_t(0)); });
return undefined;
}
// yy 125275
double f15675(double u_93875, Box* q2_93873) { 
return ((16.6 - (num(q2_93873->v) * 3.4)) - (5.0 * std::sin((u_93875 * M_PI))));
}
// function 126459
Value w15785(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94619 = c.fn->held_()[0]; const Value q2_94620 = c.fn->held_()[1]; const Value C7_94623 = c.fn->held_()[2]; Box* e_94625 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_94627 = c[0]; Value d_94628 = c[1]; Value u_94629 = c[2]; 
return ({ const Value t226251 = K2_94619; ({ const Value t226252[] = {TX(1366), X_94627, get(q2_94620, NM(493), SITE(141466)), made(SHAPE(1916), {d_94628, Value((num(u_94629) * 9.0)), element(C7_94623, ({ const Value t226253[] = {({ Value t226254 = get(q2_94620, NM(495), SITE(141467)); add(t226254, e_94625->v); }), Value(5.0)}; call(G.mod2_3970, undefined, t226253, uint32_t(2)); }))})}; invoke(t226251, NM(1156), SITE(141468), t226252, uint32_t(4)); }); });
}
// fair4 127743
Value w15913(const Call& c) { Globals& G = *now_; (void)c;     Value e_95405 = c[0]; 
return ({ const Value t228455 = ({ const Value t228454[] = {e_95405}; call(G.day16_4106, undefined, t228454, uint32_t(1)); }); !truthy(t228455) ? t228455 : Value(less(get(get(e_95405, NM(501), SITE(142742)), NM(489), SITE(142743)), Value(0.15), 0)); });
}
// valley3 127806
Value w15934(const Call& c) { Globals& G = *now_; (void)c;     Value X_95497 = c[0]; Value z_95498 = c[1]; Value base11_95499 = c[2]; Value k_95500 = c[3]; Value sd_95501 = c[4]; 
Value n3_95502 = ({ const Value t228538[] = {sd_95501, k_95500, X_95497, Value(((num(z_95498) * 0.42) + 200.0)), Value(((num(z_95498) * 0.15) + 60.0)), Value(((num(z_95498) * 0.05) + 20.0))}; call(G.N35_4113, undefined, t228538, uint32_t(6)); }); double edge8_95503 = (210.0 + (90.0 * num(({ const Value t228539[] = {sd_95501, Value(611.0), Value((num(X_95497) / 1100.0))}; call(G.noise_269, undefined, t228539, uint32_t(3)); })))); double off3_95504 = Jmax(0.0, (num(z_95498) - edge8_95503)); Value r4_95505 = ({ const Value t228540[] = {sd_95501, add(k_95500, Value(100.0)), X_95497, Value(((num(z_95498) * 0.24) + 260.0))}; call(G.ribs2_4115, undefined, t228540, uint32_t(4)); });
return Value(({ double t228545 = ({ double t228544 = ({ double t228543 = ({ double t228542 = ({ double t228541 = (num(base11_95499) - 0.5); (t228541 + ((Jmin(num(z_95498), 260.0) * 0.006) * num(n3_95502))); }); (t228542 + ((Jmin(off3_95504, 900.0) * 0.5) * (0.3 + (1.0 * num(r4_95505))))); }); (t228543 + (less(z_95498, Value(1500.0), 1) ? (200.0 * num(r4_95505)) : 0.0)); }); (t228544 + (less(z_95498, Value(5000.0), 1) ? (460.0 * num(r4_95505)) : 0.0)); }); (t228545 + (less(z_95498, Value(12000.0), 1) ? (700.0 * num(r4_95505)) : 0.0)); }));
}
// near_ 128734
Value w15984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95684 = c[0]; Value z_95685 = c[1]; Value s2_95686 = c[2]; 
double l_95687 = 0.0;
{ double e_95688 = 0.0;
for (; (e_95688 < 16.0); (e_95688 = (e_95688 + 1.0))) {
{
Value p_95689 = ({ const Value t229005 = self; ({ const Value t229006[] = {s2_95686, G.P11_4156}; invoke(t229005, NM(81), SITE(143041), t229006, uint32_t(2)); }); }); Value px3_95690 = get(p_95689, NM(7), SITE(143042)); Value pz_95691 = get(p_95689, NM(493), SITE(143043)); Value pa2_95692 = get(p_95689, NM(60), SITE(143044));
(void)(l_95687 = ({ double t229007 = ((num(x_95684) - num(px3_95690)) * std::cos(num(pa2_95692))); (t229007 + ((num(z_95685) - num(pz_95691)) * std::sin(num(pa2_95692)))); }));
double c2_95693 = 0.0; double n3_95694 = 0.0;
{ double i_95697 = 0.0;
for (; (i_95697 < 3.0); (i_95697 = (i_95697 + 1.0))) {
{
double d2_95698 = std::fabs(l_95687); Value a2_95699 = ((d2_95698 > G.PLAIN4_4150) ? ({ const Value t229009 = self; ({ const Value t229010[] = {s2_95686, Value(d2_95698)}; invoke(t229009, NM(169), SITE(143045), t229010, uint32_t(2)); }); }) : pa2_95692); Value t_95700 = ((d2_95698 > G.PLAIN4_4150) ? ({ const Value t229011 = self; ({ const Value t229012[] = {s2_95686, Value(d2_95698), a2_95699}; invoke(t229011, NM(1179), SITE(143046), t229012, uint32_t(3)); }); }) : Value(0.0));
(void)(c2_95693 = std::cos(num(a2_95699)));
(void)(n3_95694 = std::sin(num(a2_95699)));
(void)(l_95687 = ({ double t229017 = ({ double t229014 = ({ double t229013 = (num(x_95684) - num(px3_95690)); (t229013 - (n3_95694 * num(t_95700))); }); (t229014 * c2_95693); }); (t229017 + ({ double t229016 = ({ double t229015 = (num(z_95685) - num(pz_95691)); (t229015 + (c2_95693 * num(t_95700))); }); (t229016 * n3_95694); })); }));
}
} }
Value v_95695 = (({ double t229020 = std::fabs(l_95687); (t229020 > G.PLAIN4_4150); }) ? ({ const Value t229018 = self; ({ const Value t229019[] = {s2_95686, Value(l_95687)}; invoke(t229018, NM(3388), SITE(143047), t229019, uint32_t(2)); }); }) : listed({Value((std::cos(num(pa2_95692)) * l_95687)), Value((std::sin(num(pa2_95692)) * l_95687))})); double d_95696 = ({ double t229025 = ({ double t229022 = ({ double t229021 = (num(x_95684) - num(px3_95690)); (t229021 - num(element(v_95695, 0.0))); }); (t229022 * n3_95694); }); (t229025 - ({ double t229024 = ({ double t229023 = (num(z_95685) - num(pz_95691)); (t229023 - num(element(v_95695, 1.0))); }); (t229024 * c2_95693); })); });
if ((std::fabs(d_95696) < 0.01)) {
break;
}
(void)(s2_95686 = ({ Value t229029 = s2_95686; add(t229029, ({ const Value t229026[] = {Value((d_95696 / Jmax(0.25, num(({ const Value t229027 = self; ({ const Value t229028[] = {s2_95686, Value(l_95687)}; invoke(t229027, NM(1858), SITE(143048), t229028, uint32_t(2)); }); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t229026, uint32_t(3)); })); }));
}
} }
return listed({s2_95686, Value(l_95687)});
}
// grow 129104
Value w16035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t229378 = c[0]; if (t229378.undef()) t229378 = Value(3.0); Value most2_95925 = t229378; 
double n3_95926 = 0.0;
while (truthy(({ const Value t229379 = lengthOf(get(self, NM(3390), SITE(143361)), SITE(143362)); !truthy(t229379) ? t229379 : Value(less(Value(n3_95926), most2_95925, 0)); }))) {
{
Value q2_95927 = ({ const Value t229380 = get(self, NM(3390), SITE(143363)); invoke(t229380, NM(224), SITE(143364), nullptr, uint32_t(0)); });
(void)({ const Value t229381 = self; ({ const Value t229382[] = {q2_95927}; invoke(t229381, NM(844), SITE(143365), t229382, uint32_t(1)); }); });
(n3_95926 = (n3_95926 + 1.0));
}
}
if (truthy(n3_95926)) {
(void)({ const Value t229383 = get(self, NM(522), SITE(143366)); ({ const Value t229384[] = {get(self, NM(2865), SITE(143367))}; invoke(t229383, NM(3397), SITE(143368), t229384, uint32_t(1)); }); });
}
return Value(n3_95926);
}
// function 129265
Value w16051(const Call& c) { (void)c; Value self = c.self;    Value a2_95982 = c[0]; Value b_95983 = c[1]; Value side8_95984 = c[2]; 
Box* out10_95985 = box(Value(array()));
(void)({ const Value t229486 = self; ({ const Value t229487[] = {Value((num(add(a2_95982, b_95983)) / 2.0)), Value(function(w16052, "", 1, {a2_95982, b_95983, side8_95984, Value(reinterpret_cast<uint64_t>(out10_95985), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t229486, NM(1937), SITE(143461), t229487, uint32_t(4)); }); });
return out10_95985->v;
}
// flanks2 131329
Value w16169(const Call& c) { Globals& G = *now_; (void)c;     Value land2_96610 = c[0]; Value i_96611 = c[1]; Value mid6_96612 = c[2]; Value front7_96613 = c[3]; 
Value l_96614 = Value(array());
(void)({ Value t230345; t230345 = ({ const Value t230346 = G.ENDS2_4301; const Value t230347 = element(t230346, ({ const Value t230348[] = {land2_96610, i_96611}; call(G.kindOf2_1303, undefined, t230348, uint32_t(2)); })); if (t230347.none()) goto L230344; ({ const Value t230349[] = {l_96614, i_96611}; call(t230347, t230346, t230349, uint32_t(2)); }); }); L230344: t230345; });
return (truthy(lengthOf(l_96614, SITE(143931))) ? ({ const Value t230350 = l_96614; ({ const Value t230351[] = {Value(function(w16170, "", 1, {mid6_96612, i_96611, front7_96613}, 2))}; invoke(t230350, NM(16), SITE(143930), t230351, uint32_t(1)); }); }) : null);
}
// sock 133040
Value w16275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97238 = c[0]; Value d_97239 = c[1]; 
(void)({ const Value t231279 = self; ({ const Value t231280[] = {X_97238, d_97239}; invoke(t231279, NM(81), SITE(144511), t231280, uint32_t(2)); }); });
(void)({ const Value t231281 = self; ({ const Value t231282[] = {X_97238, d_97239, Value(0.0), Value(6.0), Value(0.1), get(G.C2_4380, NM(613), SITE(144512))}; invoke(t231281, NM(725), SITE(144513), t231282, uint32_t(6)); }); });
{ double i_97240 = 0.0;
for (; (i_97240 < 5.0); (i_97240 = (i_97240 + 1.0))) {
{
Value a2_97241 = add(X_97238, Value((i_97240 * 0.62))); Value b_97242 = add(a2_97241, Value(0.62)); double r0_97243 = (0.42 - (i_97240 * 0.05)); double r12_97244 = (r0_97243 - 0.05); double y_97245 = (5.75 - (i_97240 * 0.1));
(void)({ const Value t231284 = self; ({ const Value t231285[] = {listed({listed({a2_97241, Value((y_97245 - r0_97243)), d_97239}), listed({b_97242, Value(((y_97245 - 0.1) - r12_97244)), d_97239}), listed({b_97242, Value(((y_97245 - 0.1) + r12_97244)), d_97239}), listed({a2_97241, Value((y_97245 + r0_97243)), d_97239})}), (truthy(double(i32(i_97240) & i32(1.0))) ? get(G.C2_4380, NM(613), SITE(144514)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t231284, NM(169), SITE(144515), t231285, uint32_t(2)); }); });
}
} }
return undefined;
}
// rail 133556
Value w16324(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97638 = c[0]; Value a2_97639 = c[1]; Value b_97640 = c[2]; 
{ double X_97641 = (std::ceil((num(a2_97639) / 4.0)) * 4.0);
for (; less(Value(X_97641), b_97640, 0); (void)(X_97641 = (X_97641 + 4.0))) {
(void)({ const Value t232080 = K2_97638; ({ const Value t232081[] = {Value(X_97641), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t232082[] = {get(G.C2_4380, NM(1848), SITE(144860)), Value(0.8)}; call(G.dim10_4379, undefined, t232082, uint32_t(2)); })}; invoke(t232080, NM(725), SITE(144861), t232081, uint32_t(6)); }); });
} }
(void)({ const Value t232083 = K2_97638; ({ const Value t232084[] = {a2_97639, b_97640, Value(0.46), Value(0.62), Value(0.04), ({ const Value t232085[] = {get(G.C2_4380, NM(1848), SITE(144862)), Value(1.04)}; call(G.dim10_4379, undefined, t232085, uint32_t(2)); })}; invoke(t232083, NM(621), SITE(144863), t232084, uint32_t(6)); }); });
(void)({ const Value t232086 = K2_97638; ({ const Value t232087[] = {a2_97639, b_97640, Value(0.62), Value(0.66), Value(0.06), ({ const Value t232088[] = {get(G.C2_4380, NM(1848), SITE(144864)), Value(0.72)}; call(G.dim10_4379, undefined, t232088, uint32_t(2)); })}; invoke(t232086, NM(621), SITE(144865), t232087, uint32_t(6)); }); });
(void)({ const Value t232089 = K2_97638; ({ const Value t232090[] = {a2_97639, b_97640, Value(0.66), Value(0.82), Value(0.04), ({ const Value t232091[] = {get(G.C2_4380, NM(1848), SITE(144866)), Value(1.12)}; call(G.dim10_4379, undefined, t232091, uint32_t(2)); })}; invoke(t232089, NM(621), SITE(144867), t232090, uint32_t(6)); }); });
return undefined;
}
// cell 135729
Value w16451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_98247 = c[0]; Value pick7_98248 = c[1]; Value draw5_98249 = c[2]; Value t233826 = c[3]; if (t233826.undef()) t233826 = Value(1.0); Value wide4_98250 = t233826; 
Value key7_98251 = add(name_98247, pick7_98248);
Value q2_98252 = ({ const Value t233827 = get(self, NM(1740), SITE(145792)); ({ const Value t233828[] = {key7_98251}; invoke(t233827, NM(75), SITE(145793), t233828, uint32_t(1)); }); });
if (truthy(q2_98252)) {
return q2_98252;
}
Value n3_98253 = get(get(self, NM(1740), SITE(145794)), NM(111), SITE(145795));
if (less(n3_98253, Value(({ double t233829 = G.ROW5_4468; (t233829 * G.ROW5_4468); })), 3)) {
return get(({ const Value t233831 = ({ const Value t233830 = get(self, NM(1740), SITE(145796)); invoke(t233830, NM(1415), SITE(145797), nullptr, uint32_t(0)); }); invoke(t233831, NM(113), SITE(145798), nullptr, uint32_t(0)); }), NM(114), SITE(145799));
}
Value c2_98254 = get(self, NM(186), SITE(145800)); double k_98255 = ((G.CELL16_4467 / Jmax(num(wide4_98250), 1.02)) * 0.97);
(void)({ const Value t233832 = c2_98254; ({ const Value t233833[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t233832, NM(118), SITE(145801), t233833, uint32_t(6)); }); });
(void)({ const Value t233834 = c2_98254; ({ const Value t233835[] = {Value(0.0), Value(0.0), Value(G.CELL16_4467), Value(G.CELL16_4467)}; invoke(t233834, NM(1928), SITE(145802), t233835, uint32_t(4)); }); });
(void)({ const Value t233836 = c2_98254; ({ const Value t233837[] = {Value(k_98255), Value(0.0), Value(0.0), Value((-k_98255)), Value((G.CELL16_4467 / 2.0)), Value((G.CELL16_4467 - 1.0))}; invoke(t233836, NM(118), SITE(145803), t233837, uint32_t(6)); }); });
(void)({ const Value t233839 = ({ const Value t233838 = TX(225); set(c2_98254, NM(325), t233838, SITE(145804)); t233838; }); set(c2_98254, NM(303), t233839, SITE(145805)); t233839; });
(void)({ const Value t233840[] = {c2_98254, pick7_98248}; call(draw5_98249, undefined, t233840, uint32_t(2)); });
(void)(q2_98252 = made(SHAPE(2278), {Value(({ double t233841 = Jmod(num(n3_98253), G.ROW5_4468); (t233841 / G.ROW5_4468); })), Value(({ double t233842 = double(i32((num(n3_98253) / G.ROW5_4468)) | i32(0.0)); (t233842 / G.ROW5_4468); })), Value((G.CELL16_4467 / k_98255)), Value((G.CELL16_4467 / k_98255))}));
(void)({ const Value t233843 = get(self, NM(1740), SITE(145806)); ({ const Value t233844[] = {key7_98251, q2_98252}; invoke(t233843, NM(76), SITE(145807), t233844, uint32_t(2)); }); });
(void)({ const Value t233845 = get(self, NM(522), SITE(145808)); ({ const Value t233846[] = {get(self, NM(1438), SITE(145809)), get(c2_98254, NM(1623), SITE(145810)), Value(({ double t233847 = Jmod(num(n3_98253), G.ROW5_4468); (t233847 * G.CELL16_4467); })), Value(({ double t233848 = double(i32((num(n3_98253) / G.ROW5_4468)) | i32(0.0)); (t233848 * G.CELL16_4467); })), Value(false)}; invoke(t233845, NM(204), SITE(145811), t233846, uint32_t(5)); }); });
(void)({ const bool t233849 = true; set(self, NM(1472), Value(t233849), SITE(145812)); t233849; });
return q2_98252;
}
// half6 136520
double f16599(Value s2_99081, Value d_99041) { 
return std::sqrt(Jmax(0.0, ({ double t235258 = Jpow((num(get(d_99041, NM(329), SITE(146649))) - 3.0), 2.0); (t235258 - Jpow((num(s2_99081) - num(get(d_99041, NM(331), SITE(146650)))), 2.0)); })));
}
// F6 137175
Value f16749(Value s2_99794, Value sc_99781, Value out10_99782) { 
return ({ const Value t236238 = sc_99781; ({ const Value t236239[] = {s2_99794, out10_99782}; invoke(t236238, NM(178), SITE(147503), t236239, uint32_t(2)); }); });
}
// yardOf 141776
Value f17029(Value X2_101044, Value z_101045, Value fine2_100911, Value side8_100979, Value stops2_100932, Value town2_100931) { 
return ({ const Value t239114 = ({ const Value t239111 = ({ const Value t239107 = fine2_100911; !truthy(t239107) ? t239107 : Value(less(z_101045, Value(62.0), 0)); }); !truthy(t239111) ? t239111 : Value(!truthy(({ const bool t239110 = less(side8_100979, Value(0.0), 1); !t239110 ? Value(t239110) : ({ const Value t239108 = stops2_100932; ({ const Value t239109[] = {Value(function(w17030, "", 1, {X2_101044}, 2))}; invoke(t239108, NM(73), SITE(149770), t239109, uint32_t(1)); }); }); }))); }); !truthy(t239114) ? t239114 : ({ const Value t239112 = town2_100931; ({ const Value t239113[] = {Value(function(w17031, "", 1, {X2_101044}, 2))}; invoke(t239112, NM(73), SITE(149771), t239113, uint32_t(1)); }); }); });
}
Value w17029(const Call& c) { (void)c; const Value fine2_100911 = c.fn->held_()[0]; const Value side8_100979 = c.fn->held_()[1]; const Value stops2_100932 = c.fn->held_()[2]; const Value town2_100931 = c.fn->held_()[3]; return Value(f17029(c[0], c[1], fine2_100911, side8_100979, stops2_100932, town2_100931)); }
// W9 141915
Value f17055(Value e_101169, Value o_101170) { Globals& G = *now_; 
return listed({({ const Value t239149[] = {get(e_101169, NM(103), SITE(149816))}; call(G.toFro3_4720, undefined, t239149, uint32_t(1)); }), o_101170});
}
// sow 142030
Value w17086(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101237 = c[0]; Value S44_101238 = c[1]; 
Value list5_101239 = get(out10_101237, NM(100), SITE(149932));
(void)({ const Value t239231 = self; ({ const Value t239232[] = {out10_101237, S44_101238, made(SHAPE(2321), {({ const Value t239233 = list5_101239; ({ const Value t239234[] = {Value(function(w17087, "", 1, {}, 2))}; invoke(t239233, NM(70), SITE(149933), t239234, uint32_t(1)); }); }), ({ const Value t239235 = list5_101239; ({ const Value t239236[] = {Value(function(w17088, "", 1, {}, 2))}; invoke(t239235, NM(70), SITE(149934), t239236, uint32_t(1)); }); }), ({ const Value t239237 = list5_101239; ({ const Value t239238[] = {Value(function(w17089, "", 1, {}, 2))}; invoke(t239237, NM(70), SITE(149935), t239238, uint32_t(1)); }); }), ({ const Value t239239 = list5_101239; ({ const Value t239240[] = {Value(function(w17090, "", 1, {}, 2))}; invoke(t239239, NM(70), SITE(149936), t239240, uint32_t(1)); }); })})}; invoke(t239231, NM(3431), SITE(149937), t239232, uint32_t(3)); }); });
return undefined;
}
// function 142304
Value w17140(const Call& c) { (void)c;     Value i_101515 = c[0]; 
return Value(equal(get(i_101515, NM(83), SITE(150401)), TX(495)));
}
// things 142544
Value w17176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101805 = c[0]; Value P15_101806 = c[1]; const Value t240251 = c[2]; needObject(t240251); Value tun_101807 = get(t240251, NM(1795), SITE(150734)); Value bri_101808 = get(t240251, NM(1812), SITE(150735)); Value town2_101809 = get(t240251, NM(487), SITE(150736)); Value stops2_101810 = get(t240251, NM(1813), SITE(150737)); 
Value w_101811 = get(self, NM(4), SITE(150738)); Value st6_101812 = get(self, NM(268), SITE(150739)); Value w2_101813 = get(st6_101812, NM(4), SITE(150740)); Value a2_101814 = get(out10_101805, NM(103), SITE(150741)); Value b_101815 = add(a2_101814, get(out10_101805, NM(85), SITE(150742))); Value ch2_101816 = ({ const Value t240252 = w2_101813; ({ const Value t240253[] = {add(a2_101814, Value(50.0))}; invoke(t240252, NM(480), SITE(150743), t240253, uint32_t(1)); }); }); Value free4_101818 = Value(function(w17178, "free4", 2, {w_101811, tun_101807, bri_101808, self}, 2));
for (Walk t240254(get(out10_101805, NM(100), SITE(150744))); t240254.next();) { Value i_101828 = t240254.now();
{
Value sg_101829 = Value(function(w17181, "sg", 1, {a2_101814, b_101815, i_101828, out10_101805, self}, 2));
if ((((equal(get(i_101828, NM(83), SITE(150745)), TX(642)) || equal(get(i_101828, NM(83), SITE(150746)), TX(622))) || equal(get(i_101828, NM(83), SITE(150747)), TX(492))) || equal(get(i_101828, NM(83), SITE(150748)), TX(369)))) {
(void)({ const Value t240255[] = {get(i_101828, NM(103), SITE(150749))}; call(sg_101829, undefined, t240255, uint32_t(1)); });
}
if (equal(get(i_101828, NM(83), SITE(150750)), TX(495))) {
(void)({ const Value t240256[] = {Value((num(get(i_101828, NM(103), SITE(150751))) - 45.0))}; call(sg_101829, undefined, t240256, uint32_t(1)); });
}
if (equal(get(i_101828, NM(83), SITE(150752)), TX(61))) {
(void)({ const Value t240257[] = {Value((num(get(i_101828, NM(103), SITE(150753))) - 130.0))}; call(sg_101829, undefined, t240257, uint32_t(1)); });
}
if ((equal(get(i_101828, NM(83), SITE(150754)), TX(623)) && !truthy(get(get(({ const Value t240258 = w_101811; ({ const Value t240259[] = {get(i_101828, NM(103), SITE(150755))}; invoke(t240258, NM(480), SITE(150756), t240259, uint32_t(1)); }); }), NM(329), SITE(150757)), NM(64), SITE(150758))))) {
(void)({ const Value t240260[] = {Value((num(get(i_101828, NM(103), SITE(150759))) - 20.0))}; call(sg_101829, undefined, t240260, uint32_t(1)); });
}
}
}
if (!truthy(get(w_101811, NM(482), SITE(150760)))) {
for (Walk t240261(f892(w_101811, a2_101814, b_101815)); t240261.next();) { Value i_101831 = t240261.now();
(void)f17177(made(SHAPE(698), {TX(1679), i_101831, get(i_101831, NM(103), SITE(150761)), Value(1.0)}), out10_101805);
}
}
if (!truthy(get(w_101811, NM(482), SITE(150762)))) {
{
for (Walk t240262(({ const Value t240263 = w_101811; ({ const Value t240264[] = {Value((num(a2_101814) - 10.0)), add(b_101815, Value(460.0))}; invoke(t240263, NM(689), SITE(150763), t240264, uint32_t(2)); }); })); t240262.next();) { Value e_101832 = t240262.now();
if (less(get(e_101832, NM(370), SITE(150764)), Value(0.0), 1)) {
for (Walk t240265((({ Value t240266 = get(e_101832, NM(428), SITE(150765)); less(t240266, get(e_101832, NM(123), SITE(150766)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t240265.next();) { Value d_101833 = t240265.now();
{
double X_101834 = (num(get(e_101832, NM(103), SITE(150767))) - num(d_101833));
if (((less(Value(X_101834), a2_101814, 3) && less(Value(X_101834), b_101815, 0)) && !truthy(({ const Value t240267 = tun_101807; ({ const Value t240268[] = {Value(function(w17182, "", 1, {Value(X_101834)}, 2))}; invoke(t240267, NM(73), SITE(150768), t240268, uint32_t(1)); }); })))) {
(void)f17177(made(SHAPE(2332), {TX(1679), e_101832, Value(1.0), Value(X_101834), Value(1.0)}), out10_101805);
}
}
}
}
}
}
}
for (Walk t240269(({ const Value t240270 = w_101811; ({ const Value t240271[] = {b_101815, add(b_101815, Value(2400.0))}; invoke(t240270, NM(100), SITE(150769), t240271, uint32_t(2)); }); })); t240269.next();) { Value i_101836 = t240269.now();
if (equal(get(i_101836, NM(83), SITE(150770)), TX(54))) {
{
for (Walk t240272(({ const Value t240273[] = {get(w_101811, NM(104), SITE(150771))}; call(G.boardsOf_1484, undefined, t240273, uint32_t(1)); })); t240272.next();) { Value d_101837 = t240272.now();
{
double X_101838 = (({ Value t240274 = get(i_101836, NM(103), SITE(150772)); (num(t240274) - num(get(G.STOP_1480, NM(123), SITE(150773)))); }) - num(d_101837));
if (((less(Value(X_101838), a2_101814, 3) && less(Value(X_101838), b_101815, 0)) && !truthy(({ const Value t240277 = get(self, NM(606), SITE(150774)); !truthy(t240277) ? t240277 : ({ const Value t240275 = get(self, NM(606), SITE(150775)); ({ const Value t240276[] = {Value(X_101838)}; invoke(t240275, NM(3514), SITE(150776), t240276, uint32_t(1)); }); }); })))) {
(void)f17177(made(SHAPE(698), {TX(1679), i_101836, Value(X_101838), Value(1.0)}), out10_101805);
}
}
}
}
} else {
if (equal(get(i_101836, NM(83), SITE(150777)), TX(55))) {
for (Walk t240278(listed({Value(1000.0), Value(300.0)})); t240278.next();) { Value d_101839 = t240278.now();
{
double X_101840 = (({ Value t240279 = get(i_101836, NM(103), SITE(150778)); (num(t240279) - num(get(G.STOP_1480, NM(123), SITE(150779)))); }) - num(d_101839));
if ((less(Value(X_101840), a2_101814, 3) && less(Value(X_101840), b_101815, 0))) {
(void)f17177(made(SHAPE(698), {TX(1679), i_101836, Value(X_101840), Value(1.0)}), out10_101805);
}
}
}
}
}
}
for (Walk t240280(({ const Value t240281 = w2_101813; ({ const Value t240282[] = {a2_101814, b_101815, TX(616)}; invoke(t240281, NM(100), SITE(150780), t240282, uint32_t(3)); }); })); t240280.next();) { Value i_101841 = t240280.now();
{
Value g_101842 = ({ const Value t240283 = self; ({ const Value t240284[] = {i_101841}; invoke(t240283, NM(1140), SITE(150781), t240284, uint32_t(1)); }); });
if (truthy(({ const Value t240298 = ({ const Value t240294 = ({ const bool t240290 = (((less(get(g_101842, NM(103), SITE(150782)), a2_101814, 0) || less(get(g_101842, NM(103), SITE(150783)), b_101815, 3)) || ({ Value t240287 = get(g_101842, NM(493), SITE(150784)); less(t240287, Value((truthy(({ const Value t240285 = G.ALONG_4710; ({ const Value t240286[] = {get(g_101842, NM(478), SITE(150785))}; invoke(t240285, NM(84), SITE(150786), t240286, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_101842, NM(478), SITE(150787)), TX(627))); t240290 ? Value(t240290) : ({ const Value t240289 = get(self, NM(342), SITE(150788)); !truthy(t240289) ? t240289 : ({ const Value t240288[] = {g_101842}; call(G.isTrain_1104, undefined, t240288, uint32_t(1)); }); }); }); truthy(t240294) ? t240294 : ({ const Value t240293 = ({ const Value t240291 = get(w_101811, NM(482), SITE(150789)); !truthy(t240291) ? t240291 : Value(less(get(g_101842, NM(493), SITE(150790)), Value(120.0), 0)); }); !truthy(t240293) ? t240293 : ({ const Value t240292[] = {w_101811, get(g_101842, NM(103), SITE(150791))}; call(G.near10_4616, undefined, t240292, uint32_t(2)); }); }); }); truthy(t240298) ? t240298 : ({ const bool t240297 = less(get(g_101842, NM(493), SITE(150792)), Value(200.0), 0); !t240297 ? Value(t240297) : ({ const Value t240295 = tun_101807; ({ const Value t240296[] = {Value(function(w17183, "", 1, {g_101842}, 2))}; invoke(t240295, NM(73), SITE(150793), t240296, uint32_t(1)); }); }); }); }))) {
continue;
}
Value z_101843 = ({ const Value t240299 = self; ({ const Value t240300[] = {g_101842, w2_101813}; invoke(t240299, NM(3515), SITE(150794), t240300, uint32_t(2)); }); });
if (truthy(z_101843)) {
(void)f17177(made(SHAPE(2333), {TX(4497), (equal(z_101843, get(g_101842, NM(493), SITE(150795))) ? g_101842 : ({ Obj* t240301 = object(2); copyInto(t240301, g_101842); t240301->put(NM(493), z_101843); Value{t240301}; })), get(g_101842, NM(103), SITE(150796)), z_101843, Value((truthy(get(g_101842, NM(450), SITE(150797))) ? 1.0 : (-1.0)))}), out10_101805);
}
}
}
for (Walk t240302(({ const Value t240303 = st6_101812; ({ const Value t240304[] = {a2_101814, b_101815}; invoke(t240303, NM(1814), SITE(150798), t240304, uint32_t(2)); }); })); t240302.next();) { Value q2_101845 = t240302.now();
{
if (truthy(({ const bool t240308 = (less(get(q2_101845, NM(493), SITE(150799)), Value(420.0), 1) || less(get(q2_101845, NM(493), SITE(150800)), Value(30.0), 0)); t240308 ? Value(t240308) : ({ const Value t240307 = ({ const Value t240305 = get(w_101811, NM(482), SITE(150801)); !truthy(t240305) ? t240305 : Value(less(get(q2_101845, NM(493), SITE(150802)), Value(80.0), 0)); }); !truthy(t240307) ? t240307 : ({ const Value t240306[] = {w_101811, get(q2_101845, NM(103), SITE(150803))}; call(G.near10_4616, undefined, t240306, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t240309[] = {get(q2_101845, NM(103), SITE(150804)), Value(12.0)}; call(free4_101818, undefined, t240309, uint32_t(2)); }))) {
continue;
}
if ((!truthy(get(q2_101845, NM(1504), SITE(150805))) && !truthy(({ const Value t240314 = ({ const Value t240310 = G.HUTS_4311; ({ const Value t240311[] = {get(q2_101845, NM(91), SITE(150806))}; invoke(t240310, NM(84), SITE(150807), t240311, uint32_t(1)); }); }); !truthy(t240314) ? t240314 : Value(less(({ const Value t240312 = self; ({ const Value t240313[] = {get(q2_101845, NM(103), SITE(150808)), get(q2_101845, NM(493), SITE(150809)), Value((-1.0)), Value(7.0), out10_101805}; invoke(t240312, NM(3516), SITE(150810), t240313, uint32_t(5)); }); }), Value(1.0), 1)); })))) {
(void)f17177(made(SHAPE(2333), {TX(13920), q2_101845, get(q2_101845, NM(103), SITE(150811)), get(q2_101845, NM(493), SITE(150812)), Value((-1.0))}), out10_101805);
}
}
}
if (!truthy(get(w_101811, NM(482), SITE(150813)))) {
for (Walk t240315(listed({Value((-1.0)), Value(1.0)})); t240315.next();) { Value side8_101846 = t240315.now();
for (Walk t240316(({ const Value t240317 = st6_101812; ({ const Value t240318[] = {a2_101814, b_101815, side8_101846}; invoke(t240317, NM(1482), SITE(150814), t240318, uint32_t(3)); }); })); t240316.next();) { Value q2_101847 = t240316.now();
{
(void)f17177(made(SHAPE(2333), {TX(13920), q2_101847, get(q2_101847, NM(103), SITE(150815)), get(q2_101847, NM(493), SITE(150816)), side8_101846}), out10_101805);
if (truthy(({ const Value t240319 = G.PROPS_4706; ({ const Value t240320[] = {get(q2_101847, NM(91), SITE(150817))}; invoke(t240319, NM(84), SITE(150818), t240320, uint32_t(1)); }); }))) {
(void)f17177(made(SHAPE(2334), {TX(13920), q2_101847, get(q2_101847, NM(103), SITE(150819)), get(q2_101847, NM(493), SITE(150820)), side8_101846, Value(1.0)}), out10_101805);
}
}
}
}
}
if (truthy(get(w_101811, NM(482), SITE(150821)))) {
for (Walk t240321(({ const Value t240323[] = {get(w_101811, NM(482), SITE(150822)), a2_101814, b_101815}; call(G.boards10_4625, undefined, t240323, uint32_t(3)); })); t240321.next();) { const Value t240322 = listOf(t240321.now()); Value X_101848 = element(t240322, 0.0); Value text2_101849 = element(t240322, 1.0); Value warn_101850 = element(t240322, 2.0);
for (Walk t240324(listed({Value((-1.0)), Value(1.0)})); t240324.next();) { Value side8_101851 = t240324.now();
(void)f17177(made(SHAPE(2335), {TX(1108), add(get(get(w_101811, NM(482), SITE(150823)), NM(103), SITE(150824)), X_101848), text2_101849, warn_101850, side8_101851, Value(1.0)}), out10_101805);
}
}
}
double ma_101819 = (num(({ Value t240325 = get(ch2_101816, NM(486), SITE(150825)); add(t240325, get(ch2_101816, NM(101), SITE(150826))); })) - num(b_101815)); double mb_101820 = (num(({ Value t240326 = get(ch2_101816, NM(486), SITE(150827)); add(t240326, get(ch2_101816, NM(101), SITE(150828))); })) - num(a2_101814));
if ((((std::fabs((((ma_101819 + mb_101820) / 2.0) - num(add(a2_101814, Value(50.0))))) > 1600.0) && less(Value(ma_101819), get(ch2_101816, NM(486), SITE(150829)), 1)) && less(Value(mb_101820), get(ch2_101816, NM(101), SITE(150830)), 0))) {
{

for (Walk t240327(({ const Value t240328 = st6_101812; ({ const Value t240329[] = {Value(ma_101819), Value(mb_101820)}; invoke(t240328, NM(1814), SITE(150831), t240329, uint32_t(2)); }); })); t240327.next();) { Value q2_101854 = t240327.now();
if (truthy(({ const Value t240358 = ({ const Value t240352 = ({ const Value t240349 = ({ const Value t240347 = ({ const Value t240343 = ({ const Value t240342 = ({ const Value t240341 = ({ const bool t240335 = !truthy(get(q2_101854, NM(1504), SITE(150832))); !t240335 ? Value(t240335) : ({ const bool t240334 = !truthy(({ const Value t240330 = get(self, NM(271), SITE(150833)); ({ const Value t240331[] = {get(q2_101854, NM(91), SITE(150834))}; invoke(t240330, NM(1510), SITE(150835), t240331, uint32_t(1)); }); })); t240334 ? Value(t240334) : ({ const Value t240332 = get(self, NM(271), SITE(150836)); ({ const Value t240333[] = {Value(f17184(q2_101854, ch2_101816)), get(q2_101854, NM(493), SITE(150837)), Value(1.0)}; invoke(t240332, NM(1561), SITE(150838), t240333, uint32_t(3)); }); }); }); }); !truthy(t240341) ? t240341 : ({ const bool t240340 = !truthy(({ const Value t240336 = G.ASTRIDE_1997; ({ const Value t240337[] = {get(q2_101854, NM(91), SITE(150839))}; invoke(t240336, NM(84), SITE(150840), t240337, uint32_t(1)); }); })); t240340 ? Value(t240340) : ({ const Value t240338 = get(self, NM(271), SITE(150841)); ({ const Value t240339[] = {Value(f17184(q2_101854, ch2_101816)), Value(1.0)}; invoke(t240338, NM(137), SITE(150842), t240339, uint32_t(2)); }); }); }); }); !truthy(t240342) ? t240342 : Value(less(get(q2_101854, NM(493), SITE(150843)), Value(36.0), 1)); }); !truthy(t240343) ? t240343 : Value(less(get(q2_101854, NM(493), SITE(150844)), Value(420.0), 0)); }); !truthy(t240347) ? t240347 : Value(!truthy(({ const Value t240346 = ({ const Value t240344 = get(w_101811, NM(482), SITE(150845)); !truthy(t240344) ? t240344 : Value(less(get(q2_101854, NM(493), SITE(150846)), Value(80.0), 0)); }); !truthy(t240346) ? t240346 : ({ const Value t240345[] = {w_101811, Value(f17184(q2_101854, ch2_101816))}; call(G.near10_4616, undefined, t240345, uint32_t(2)); }); }))); }); !truthy(t240349) ? t240349 : ({ const Value t240348[] = {Value(f17184(q2_101854, ch2_101816)), Value(14.0)}; call(free4_101818, undefined, t240348, uint32_t(2)); }); }); !truthy(t240352) ? t240352 : Value(!truthy(({ const Value t240350 = stops2_101810; ({ const Value t240351[] = {Value(function(w17185, "", 1, {q2_101854, ch2_101816}, 2))}; invoke(t240350, NM(73), SITE(150847), t240351, uint32_t(1)); }); }))); }); !truthy(t240358) ? t240358 : Value(!truthy(({ const Value t240357 = ({ const Value t240353 = G.HUTS_4311; ({ const Value t240354[] = {get(q2_101854, NM(91), SITE(150848))}; invoke(t240353, NM(84), SITE(150849), t240354, uint32_t(1)); }); }); !truthy(t240357) ? t240357 : Value(less(({ const Value t240355 = self; ({ const Value t240356[] = {Value(f17184(q2_101854, ch2_101816)), get(q2_101854, NM(493), SITE(150850)), Value(1.0), Value(7.0), out10_101805}; invoke(t240355, NM(3516), SITE(150851), t240356, uint32_t(5)); }); }), Value(1.0), 1)); }))); }))) {
(void)f17177(made(SHAPE(2333), {TX(13920), q2_101854, Value(f17184(q2_101854, ch2_101816)), get(q2_101854, NM(493), SITE(150852)), Value(1.0)}), out10_101805);
}
}
for (Walk t240359(({ const Value t240360 = w2_101813; ({ const Value t240361[] = {Value(ma_101819), Value(mb_101820), TX(616)}; invoke(t240360, NM(100), SITE(150853), t240361, uint32_t(3)); }); })); t240359.next();) { Value i_101856 = t240359.now();
{
if (truthy(({ const bool t240365 = !truthy(({ const Value t240362 = G.MANY3_1132; ({ const Value t240363[] = {get(i_101856, NM(478), SITE(150854))}; invoke(t240362, NM(84), SITE(150855), t240363, uint32_t(1)); }); })); t240365 ? Value(t240365) : ({ const Value t240364[] = {i_101856}; call(G.isTrain_1104, undefined, t240364, uint32_t(1)); }); }))) {
continue;
}
Value g_101857 = ({ const Value t240366 = self; ({ const Value t240367[] = {i_101856}; invoke(t240366, NM(1140), SITE(150856), t240367, uint32_t(1)); }); });
if (truthy(({ const Value t240376 = ({ const Value t240373 = ({ const bool t240371 = (less(get(g_101857, NM(493), SITE(150857)), Value(420.0), 1) || equal(get(g_101857, NM(478), SITE(150858)), TX(627))); t240371 ? Value(t240371) : ({ const Value t240370 = ({ const Value t240368 = get(w_101811, NM(482), SITE(150859)); !truthy(t240368) ? t240368 : Value(less(get(g_101857, NM(493), SITE(150860)), Value(120.0), 0)); }); !truthy(t240370) ? t240370 : ({ const Value t240369[] = {w_101811, Value(f17184(g_101857, ch2_101816))}; call(G.near10_4616, undefined, t240369, uint32_t(2)); }); }); }); truthy(t240373) ? t240373 : Value(!truthy(({ const Value t240372[] = {Value(f17184(g_101857, ch2_101816)), Value(40.0)}; call(free4_101818, undefined, t240372, uint32_t(2)); }))); }); truthy(t240376) ? t240376 : ({ const Value t240374 = stops2_101810; ({ const Value t240375[] = {Value(function(w17186, "", 1, {g_101857, ch2_101816}, 2))}; invoke(t240374, NM(73), SITE(150861), t240375, uint32_t(1)); }); }); }))) {
continue;
}
if ((!truthy(({ const Value t240377 = G.ABOVEWOOD_4709; ({ const Value t240378[] = {get(g_101857, NM(478), SITE(150862))}; invoke(t240377, NM(84), SITE(150863), t240378, uint32_t(1)); }); })) && less(({ const Value t240379 = self; ({ const Value t240380[] = {Value(f17184(g_101857, ch2_101816)), get(g_101857, NM(493), SITE(150864)), Value(1.0), Value(16.0), out10_101805}; invoke(t240379, NM(3516), SITE(150865), t240380, uint32_t(5)); }); }), Value(1.5), 1))) {
continue;
}
(void)f17177(made(SHAPE(2333), {TX(4497), g_101857, Value(f17184(g_101857, ch2_101816)), get(g_101857, NM(493), SITE(150866)), Value(1.0)}), out10_101805);
}
}
}
}
Value G23_101821 = get(get(get(get(self, NM(268), SITE(150867)), NM(4), SITE(150868)), NM(104), SITE(150869)), NM(3298), SITE(150870));
if (truthy(G23_101821)) {
{
for (Walk t240381(({ const Value t240382 = w2_101813; ({ const Value t240383[] = {a2_101814, b_101815, TX(492)}; invoke(t240382, NM(100), SITE(150871), t240383, uint32_t(3)); }); })); t240381.next();) { Value t_101859 = t240381.now();
for (Walk t240384(({ const Value t240385[] = {w2_101813, t_101859}; call(G23_101821, undefined, t240385, uint32_t(2)); })); t240384.next();) { Value q2_101860 = t240384.now();
if ((less(get(q2_101860, NM(103), SITE(150872)), a2_101814, 3) && less(get(q2_101860, NM(103), SITE(150873)), b_101815, 0))) {
(void)f17177(made(SHAPE(2333), {TX(4497), q2_101860, get(q2_101860, NM(103), SITE(150874)), get(q2_101860, NM(493), SITE(150875)), Value((-1.0))}), out10_101805);
}
}
}
}
}
Value seen4_101822 = construct(global(NM(306), SITE(150876)), nullptr, uint32_t(0));
for (Walk t240386(listed({a2_101814, Value((num(b_101815) - 0.1)), add(b_101815, Value(100.0)), add(b_101815, Value(200.0)), add(b_101815, Value(400.0))})); t240386.next();) { Value X_101861 = t240386.now();
{
Value c2_101862 = ({ const Value t240387 = w2_101813; ({ const Value t240388[] = {X_101861}; invoke(t240387, NM(480), SITE(150877), t240388, uint32_t(1)); }); });
if (truthy(({ const Value t240389 = seen4_101822; ({ const Value t240390[] = {get(c2_101862, NM(486), SITE(150878))}; invoke(t240389, NM(84), SITE(150879), t240390, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t240391 = seen4_101822; ({ const Value t240392[] = {get(c2_101862, NM(486), SITE(150880))}; invoke(t240391, NM(307), SITE(150881), t240392, uint32_t(1)); }); });
for (Walk t240393(({ const Value t240395[] = {get(w_101811, NM(104), SITE(150882)), ({ const Value t240396 = get(c2_101862, NM(329), SITE(150883)); truthy(t240396) ? t240396 : Value(object()); })}; call(G.backsOf_4465, undefined, t240395, uint32_t(2)); })); t240393.next();) { const Value t240394 = listOf(t240393.now()); Value zr_101863 = element(t240394, 0.0); Value z_101864 = element(t240394, 1.0); Value W9_101865 = element(t240394, 2.0); Value high4_101866 = element(t240394, 3.0); Value only2_101867 = element(t240394, 4.0);
for (Walk t240397(listed({Value((-1.0)), Value(1.0)})); t240397.next();) { Value side8_101868 = t240397.now();
{ Value X2_101869 = Value((std::ceil((num(a2_101814) / num(W9_101865))) * num(W9_101865)));
for (; less(X2_101869, b_101815, 0); (void)(X2_101869 = add(X2_101869, W9_101865))) {
{
Value m3_101870 = ({ Value t240399 = X2_101869; add(t240399, Value((num(W9_101865) / 2.0))); });
if (truthy(({ const bool t240404 = ((less(m3_101870, get(c2_101862, NM(486), SITE(150884)), 0) || less(m3_101870, get(c2_101862, NM(101), SITE(150885)), 3)) || (less(z_101864, Value(240.0), 0) && !truthy(({ const Value t240400[] = {m3_101870, Value((num(W9_101865) / 2.0))}; call(free4_101818, undefined, t240400, uint32_t(2)); })))); t240404 ? Value(t240404) : ({ const bool t240403 = (less(side8_101868, Value(0.0), 1) && less(z_101864, Value(140.0), 0)); !t240403 ? Value(t240403) : ({ const Value t240401 = stops2_101810; ({ const Value t240402[] = {Value(function(w17187, "", 1, {m3_101870, W9_101865}, 2))}; invoke(t240401, NM(73), SITE(150886), t240402, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f17177(made(SHAPE(2336), {TX(272), zr_101863, z_101864, W9_101865, high4_101866, only2_101867, X2_101869, ({ Value t240407 = (less(side8_101868, Value(0.0), 0) ? X2_101869 : Value((({ Value t240406 = ({ Value t240405 = get(c2_101862, NM(486), SITE(150887)); add(t240405, get(c2_101862, NM(101), SITE(150888))); }); (num(t240406) - num(X2_101869)); }) - num(W9_101865)))); add(t240407, Value((num(W9_101865) / 2.0))); }), side8_101868}), out10_101805);
}
} }
}
}
}
}
for (Walk t240408(f383(w_101811, a2_101814, b_101815)); t240408.next();) { Value t_101872 = t240408.now();
for (Walk t240409(listed({Value((-1.0)), Value(1.0)})); t240409.next();) { Value side8_101873 = t240409.now();
{ Box* X_101874 = box(Value((std::ceil((num(a2_101814) / 50.0)) * 50.0)));
for (bool t240410 = false;; t240410 = true) { if (t240410) { X_101874 = box(X_101874->v); (void)(X_101874->v = add(X_101874->v, Value(50.0)));
 } if (!less(X_101874->v, b_101815, 0)) break;
{
double p_101875 = ({ double t240412 = ({ Value t240411 = get(t_101872, NM(60), SITE(150889)); (num(t240411) - (truthy(element(get(t_101872, NM(485), SITE(150890)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t240412, num(X_101874->v)); }); double q2_101876 = ({ Value t240414 = ({ Value t240413 = get(t_101872, NM(129), SITE(150891)); add(t240413, Value((truthy(element(get(t_101872, NM(485), SITE(150892)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t240414), num(add(X_101874->v, Value(50.0)))); });
if (truthy(({ const bool t240419 = (((q2_101876 - p_101875) < 2.0) || !truthy(({ const Value t240415[] = {add(X_101874->v, Value(25.0)), Value(40.0)}; call(free4_101818, undefined, t240415, uint32_t(2)); }))); t240419 ? Value(t240419) : ({ const bool t240418 = less(side8_101873, Value(0.0), 1); !t240418 ? Value(t240418) : ({ const Value t240416 = stops2_101810; ({ const Value t240417[] = {Value(function(w17188, "", 1, {Value(reinterpret_cast<uint64_t>(X_101874), 0)}, 2))}; invoke(t240416, NM(73), SITE(150893), t240417, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_101877 = (less(side8_101873, Value(0.0), 0) ? X_101874->v : ({ const Value t240420[] = {t_101872, X_101874->v, Value(50.0)}; call(G.mirrored_1030, undefined, t240420, uint32_t(3)); })); double M7_101878 = num(add(X_101874->v, Value(25.0))); Value e0_101879 = ({ const Value t240422 = element(get(t_101872, NM(485), SITE(150894)), 0.0); !truthy(t240422) ? t240422 : Value(({ Value t240421 = get(t_101872, NM(60), SITE(150895)); less(t240421, X_101874->v, 3); })); }); Value e1_101880 = ({ const Value t240424 = element(get(t_101872, NM(485), SITE(150896)), 1.0); !truthy(t240424) ? t240424 : Value(({ Value t240423 = get(t_101872, NM(129), SITE(150897)); less(t240423, add(X_101874->v, Value(50.0)), 2); })); }); Value cut3_101881 = (truthy(({ const Value t240425 = e0_101879; truthy(t240425) ? t240425 : e1_101880; })) ? (less(side8_101873, Value(0.0), 0) ? listed({Value((p_101875 - M7_101878)), Value((q2_101876 - M7_101878)), e0_101879, e1_101880}) : listed({Value((M7_101878 - q2_101876)), Value((M7_101878 - p_101875)), e1_101880, e0_101879})) : null);
(void)f17177(({ Obj* t240426 = object(7); t240426->put(NM(83), TX(2161)); t240426->put(NM(477), X_101874->v); t240426->put(NM(1938), X2_101877); t240426->put(NM(271), side8_101873); t240426->put(NM(485), cut3_101881); t240426->put(NM(450), Value(1.0)); copyInto(t240426, ((less(side8_101873, Value(0.0), 0) && equal(get(t_101872, NM(256), SITE(150898)), TX(2392))) ? made(SHAPE(945), {Value(G.BEHIND_4669)}) : Value(object()))); Value{t240426}; }), out10_101805);
Value G24_101882 = ({ const Value t240427[] = {w_101811, add(X2_101877, Value(25.0))}; call(G.stalls2_4711, undefined, t240427, uint32_t(2)); });
if (truthy(G24_101882)) {
(void)f17177(made(SHAPE(2337), {TX(3945), X_101874->v, X2_101877, side8_101873, G24_101882, Value(1.0)}), out10_101805);
}
}
} }
}
}
if (truthy(get(get(w_101811, NM(104), SITE(150899)), NM(483), SITE(150900)))) {
{
for (Walk t240428(f383(w_101811, a2_101814, b_101815)); t240428.next();) { Value t_101884 = t240428.now();
if (equal(get(t_101884, NM(256), SITE(150901)), TX(773))) {
{
Value c2_101885 = ({ const Value t240429 = w2_101813; ({ const Value t240430[] = {Value((num(({ Value t240431 = get(t_101884, NM(60), SITE(150902)); add(t240431, get(t_101884, NM(129), SITE(150903))); })) / 2.0))}; invoke(t240429, NM(480), SITE(150904), t240430, uint32_t(1)); }); }); double X_101886 = (num(({ Value t240432 = get(c2_101885, NM(486), SITE(150905)); add(t240432, get(c2_101885, NM(101), SITE(150906))); })) / 2.0);
if ((less(Value(X_101886), a2_101814, 3) && less(Value(X_101886), b_101815, 0))) {
(void)f17177(made(SHAPE(2333), {TX(4497), made(SHAPE(2338), {TX(616), TX(13921), Value(X_101886), Value(62.0), Value(4.0)}), Value(X_101886), Value(62.0), Value((-1.0))}), out10_101805);
}
}
}
}
}
}
return undefined;
}
// function 142752
Value w17212(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_101912 = c.fn->held_()[0]; const Value H8_101963 = c.fn->held_()[1];  Value x_101969 = c[0]; 
return Value((num(({ const Value t240966 = get(self, NM(3400), SITE(151624)); ({ const Value t240967[] = {add(get(i_101912, NM(1938), SITE(151625)), x_101969), get(i_101912, NM(493), SITE(151626))}; invoke(t240966, NM(81), SITE(151627), t240967, uint32_t(2)); }); })) - num(H8_101963)));
}
// function 143692
Value w17295(const Call& c) { (void)c;     Value e_102599 = c[0]; 
return listed({get(e_102599, NM(495), SITE(153047)), get(e_102599, NM(2432), SITE(153048)), get(e_102599, NM(3549), SITE(153049))});
}
// function 143868
Value w17329(const Call& c) { (void)c;     Value n3_102738 = c[0]; 
return Value((num(n3_102738) * 0.86));
}
// key7 145258
Value f17370(Value p_102886) { 
return ({ const Value t242825 = ({ const Value t242823 = p_102886; ({ const Value t242824[] = {Value(function(w17371, "", 1, {}, 2))}; invoke(t242823, NM(16), SITE(153442), t242824, uint32_t(1)); }); }); invoke(t242825, NM(17), SITE(153443), nullptr, uint32_t(0)); });
}
// throws 146215
Value w17506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_103364 = c[0]; Value far8_103365 = c[1]; 
const Value t243977 = self; needObject(t243977); Value gl_103366 = get(t243977, NM(522), SITE(154500)); Value S44_103367 = ({ const Value t243979 = self; Value t243978 = get(t243979, NM(103), SITE(154501)); if (!truthy(t243978)) { t243978 = ({ const Value t243980[] = {Value(54.0)}; construct(global(NM(205), SITE(154503)), t243980, uint32_t(1)); }); set(t243979, NM(103), t243978, SITE(154502)); } t243978; });
if (truthy(get(self, NM(143), SITE(154504)))) {
for (Walk t243981(get(self, NM(143), SITE(154505))); t243981.next();) { Value q2_103368 = t243981.now();
{
if ((!truthy(get(q2_103368, NM(174), SITE(154506))) || less(get(q2_103368, NM(57), SITE(154507)), far8_103365, 1))) {
continue;
}
double W9_103369 = ({ Value t243982 = get(get(q2_103368, NM(174), SITE(154508)), NM(4), SITE(154509)); (num(t243982) / num(get(q2_103368, NM(1420), SITE(154510)))); });
double j_103370 = 0.0;
for (Walk t243983(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t243983.next();) { const Value t243984 = listOf(t243983.now()); Value u_103371 = element(t243984, 0.0); Value v_103372 = element(t243984, 1.0);
{
(void)({ double t243988 = ({ const double t243986 = j_103370; j_103370 = (t243986 + 1.0); t243986; }); ({ const double t243987 = ({ Value t243985 = get(q2_103368, NM(7), SITE(154511)); (num(t243985) - num(element(eye5_103364, 0.0))); }); put(S44_103367, Value(t243988), Value(t243987)); t243987; }); });
(void)({ double t243992 = ({ const double t243990 = j_103370; j_103370 = (t243990 + 1.0); t243990; }); ({ const double t243991 = ({ Value t243989 = get(q2_103368, NM(8), SITE(154512)); (num(t243989) - num(element(eye5_103364, 1.0))); }); put(S44_103367, Value(t243992), Value(t243991)); t243991; }); });
(void)({ double t243996 = ({ const double t243994 = j_103370; j_103370 = (t243994 + 1.0); t243994; }); ({ const double t243995 = ({ Value t243993 = get(q2_103368, NM(4), SITE(154513)); (num(t243993) - num(element(eye5_103364, 2.0))); }); put(S44_103367, Value(t243996), Value(t243995)); t243995; }); });
(void)({ const Value t243998 = u_103371; put(S44_103367, Value(({ const double t243997 = j_103370; j_103370 = (t243997 + 1.0); t243997; })), t243998); t243998; });
(void)({ double t244001 = ({ const double t243999 = j_103370; j_103370 = (t243999 + 1.0); t243999; }); ({ const double t244000 = (truthy(v_103372) ? (1.0 - (num(get(q2_103368, NM(3582), SITE(154514))) / W9_103369)) : 0.0); put(S44_103367, Value(t244001), Value(t244000)); t244000; }); });
(void)({ double t244004 = ({ const double t244002 = j_103370; j_103370 = (t244002 + 1.0); t244002; }); ({ const double t244003 = ((num(u_103371) - 0.5) * W9_103369); put(S44_103367, Value(t244004), Value(t244003)); t244003; }); });
(void)({ double t244007 = ({ const double t244005 = j_103370; j_103370 = (t244005 + 1.0); t244005; }); ({ const double t244006 = (truthy(v_103372) ? 0.0 : (W9_103369 - num(get(q2_103368, NM(3582), SITE(154515))))); put(S44_103367, Value(t244007), Value(t244006)); t244006; }); });
(void)({ const double t244009 = 0.0; put(S44_103367, Value(({ const double t244008 = j_103370; j_103370 = (t244008 + 1.0); t244008; })), Value(t244009)); t244009; });
(void)({ const double t244011 = 0.0; put(S44_103367, Value(({ const double t244010 = j_103370; j_103370 = (t244010 + 1.0); t244010; })), Value(t244011)); t244011; });
}
}
(void)({ const Value t244012 = gl_103366; ({ const Value t244013[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244012, NM(76), SITE(154516), t244013, uint32_t(2)); }); });
(void)({ const Value t244014 = gl_103366; ({ const Value t244015[] = {get(q2_103368, NM(174), SITE(154517))}; invoke(t244014, NM(1132), SITE(154518), t244015, uint32_t(1)); }); });
(void)({ const Value t244016 = gl_103366; ({ const Value t244017[] = {TX(198), S44_103367, Value(54.0)}; invoke(t244016, NM(1015), SITE(154519), t244017, uint32_t(3)); }); });
}
}
}
return undefined;
}
// step 146890
Value w17571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103834 = c[0]; Value K2_103835 = c[1]; Value st6_103836 = c[2]; 
(void)({ const Value t245024 = get(get(A3_103834, NM(1190), SITE(155277)), NM(271), SITE(155278)); set(self, NM(1892), t245024, SITE(155279)); t245024; });
Value w_103837 = get(A3_103834, NM(4), SITE(155280)); Value land2_103838 = get(K2_103835, NM(104), SITE(155281)); Value L5_103839 = get(K2_103835, NM(207), SITE(155282)); Value here3_103840 = get(K2_103835, NM(501), SITE(155283)); Value s2_103841 = get(st6_103836, NM(103), SITE(155284)); Value off3_103842 = ({ const Value t245025 = get(st6_103836, NM(442), SITE(155285)); truthy(t245025) ? t245025 : Value(0.0); }); Value v_103843 = ({ const Value t245026[] = {({ const Value t245027 = get(st6_103836, NM(296), SITE(155286)); truthy(t245027) ? t245027 : Value(0.0); })}; call(G.abs11_4827, undefined, t245026, uint32_t(1)); }); Value i_103844 = ({ Value t245029; t245029 = ({ const Value t245030 = get(st6_103836, NM(710), SITE(155287)); if (t245030.none()) goto L245028; get(t245030, NM(779), SITE(155288)); }); L245028: t245029; }); Value at19_103845 = (truthy(({ const Value t245032 = i_103844; !truthy(t245032) ? t245032 : Value(less(({ const Value t245031[] = {Value((num(get(i_103844, NM(103), SITE(155289))) - num(s2_103841)))}; call(G.abs11_4827, undefined, t245031, uint32_t(1)); }), Value(300.0), 0)); })) ? i_103844 : null); Value stand9_103846 = ({ const bool t245034 = (!!truthy(at19_103845) && less(v_103843, Value(0.3), 0)); !t245034 ? Value(t245034) : ({ const Value t245033[] = {Value((num(s2_103841) - num(get(at19_103845, NM(103), SITE(155290))))), off3_103842}; call(G.inYard_2016, undefined, t245033, uint32_t(2)); }); }); Value len3_103847 = ({ const Value t245035 = get(st6_103836, NM(85), SITE(155291)); truthy(t245035) ? t245035 : Value(4.5); }); bool rest5_103848 = equal(({ Value t245037; t245037 = ({ const Value t245038 = at19_103845; if (t245038.none()) goto L245036; get(t245038, NM(83), SITE(155292)); }); L245036: t245037; }), TX(55));
if (!truthy(get(land2_103838, NM(1088), SITE(155293)))) {
return undefined;
}
bool air_103849 = (!!truthy(at19_103845) && !!truthy(({ Value t245040; t245040 = ({ const Value t245041 = get(w_103837, NM(104), SITE(155294)); const Value t245042 = get(t245041, NM(634), SITE(155295)); if (t245042.none()) goto L245039; ({ const Value t245043[] = {w_103837, get(at19_103845, NM(103), SITE(155296))}; call(t245042, t245041, t245043, uint32_t(2)); }); }); L245039: t245040; })));
if (truthy(({ const Value t245048 = at19_103845; !truthy(t245048) ? t245048 : Value(({ Value t245047 = ({ Value t245045; t245045 = ({ const Value t245046 = get(self, NM(1044), SITE(155297)); if (t245046.none()) goto L245044; get(t245046, NM(103), SITE(155298)); }); L245044: t245045; }); !equal(t245047, get(at19_103845, NM(103), SITE(155299))); })); }))) {
(void)({ const Value t245052 = made(SHAPE(2393), {get(at19_103845, NM(103), SITE(155300)), (rest5_103848 ? TX(55) : TX(54)), get(at19_103845, NM(492), SITE(155301)), (rest5_103848 ? get(G.WC_2119, NM(1078), SITE(155302)) : ({ const Value t245049[] = {w_103837, at19_103845}; call(G.doorOf_2106, undefined, t245049, uint32_t(2)); })), (rest5_103848 ? null : ({ const Value t245050[] = {w_103837, at19_103845}; call(G.roomOf_2100, undefined, t245050, uint32_t(2)); })), ({ const Value t245051[] = {get(get(w_103837, NM(104), SITE(155303)), NM(80), SITE(155304)), at19_103845, Value(true)}; call(G.roofTop_2105, undefined, t245051, uint32_t(3)); })}); set(self, NM(1044), t245052, SITE(155305)); t245052; });
}
(void)({ const Value t245053 = get(land2_103838, NM(1088), SITE(155306)); ({ const Value t245054[] = {made(SHAPE(448), {({ 0.0; undefined; }), Value(0.0), ({ const Value t245055 = get(st6_103836, NM(502), SITE(155307)); truthy(t245055) ? t245055 : Value(0.0); }), ({ const Value t245056 = get(st6_103836, NM(296), SITE(155308)); truthy(t245056) ? t245056 : Value(0.0); }), stand9_103846, listed({Value((-30.0)), Value(30.0)}), ({ const Value t245057 = at19_103845; !truthy(t245057) ? t245057 : get(self, NM(1044), SITE(155309)); }), (truthy(({ const Value t245060 = at19_103845; !truthy(t245060) ? t245060 : ({ const bool t245059 = less(off3_103842, Value(8.0), 1); t245059 ? Value(t245059) : ({ const Value t245058[] = {Value((num(s2_103841) - num(get(at19_103845, NM(103), SITE(155311))))), off3_103842}; call(G.inYard_2016, undefined, t245058, uint32_t(2)); }); }); })) ? made(SHAPE(450), {Value((num(s2_103841) - num(get(at19_103845, NM(103), SITE(155310))))), Value((30.0 - num(off3_103842))), len3_103847}) : null), made(SHAPE(451), {get(get(w_103837, NM(104), SITE(155312)), NM(80), SITE(155313)), Value(air_103849), (air_103849 ? Value(21.0) : get(here3_103840, NM(490), SITE(155314))), (less(get(here3_103840, NM(561), SITE(155316)), Value(0.1), 1) ? Value(0.0) : get(here3_103840, NM(489), SITE(155315))), Value((less(get(here3_103840, NM(561), SITE(155317)), Value(0.15), 1) ? 1.0 : 0.0)), get(K2_103835, NM(613), SITE(155318)), get(L5_103839, NM(65), SITE(155319)), Value(Jmod(num(({ const Value t245061 = get(st6_103836, NM(174), SITE(155320)); !t245061.none() ? t245061 : Value(13.0); })), 24.0)), ({ const Value t245066 = ({ const Value t245065 = ({ Value t245063; t245063 = ({ const Value t245064 = get(here3_103840, NM(578), SITE(155321)); if (t245064.none()) goto L245062; get(t245064, NM(1114), SITE(155322)); }); L245062: t245063; }); !t245065.none() ? t245065 : get(here3_103840, NM(578), SITE(155323)); }); !t245066.none() ? t245066 : Value(3.0); }), ({ const Value t245067 = get(here3_103840, NM(1266), SITE(155324)); truthy(t245067) ? t245067 : Value(0.0); }), get(K2_103835, NM(614), SITE(155325)), ({ const Value t245068 = get(st6_103836, NM(1157), SITE(155326)); truthy(t245068) ? t245068 : Value(0.0); }), Value(!!truthy(get(st6_103836, NM(1012), SITE(155327)))), get(L5_103839, NM(575), SITE(155328))})})}; invoke(t245053, NM(681), SITE(155329), t245054, uint32_t(1)); }); });
(void)({ const Value t245069 = at19_103845; set(self, NM(81), t245069, SITE(155330)); t245069; });
(void)({ const Value t245070 = stand9_103846; set(self, NM(501), t245070, SITE(155331)); t245070; });
return undefined;
}
// feet2 147566
Value w17606(const Call& c) { Globals& G = *now_; (void)c;     Value A3_104075 = c[0]; Value R6_104076 = c[1]; 
Value F6_104077 = ({ Value t245663; t245663 = ({ const Value t245665 = ({ const Value t245664 = get(get(A3_104075, NM(1190), SITE(155855)), NM(1062), SITE(155856)); if (t245664.none()) goto L245662; get(t245664, NM(124), SITE(155857)); }); if (t245665.none()) goto L245662; get(t245665, NM(1854), SITE(155858)); }); L245662: t245663; }); double k_104078 = (0.46 * std::sqrt(num(({ const Value t245666 = get(R6_104076, NM(62), SITE(155859)); truthy(t245666) ? t245666 : Value(1.0); }))));
(void)({ Value t245670 = G.FEET2_4869; ({ const double t245669 = ({ Value t245668 = G.FEET2_4869; ({ const double t245667 = (truthy(get(R6_104076, NM(844), SITE(155860))) ? 0.0 : 0.75); put(t245668, Value(2.0), Value(t245667)); t245667; }); }); put(t245670, Value(0.0), Value(t245669)); t245669; }); });
(void)({ Value t245674 = G.FEET2_4869; ({ const double t245673 = ({ Value t245672 = G.FEET2_4869; ({ const double t245671 = (truthy(get(R6_104076, NM(844), SITE(155861))) ? 0.06 : 0.1); put(t245672, Value(3.0), Value(t245671)); t245671; }); }); put(t245674, Value(1.0), Value(t245673)); t245673; }); });
if (truthy(({ const Value t245676 = ({ const Value t245675 = get(R6_104076, NM(844), SITE(155862)); truthy(t245675) ? t245675 : Value(!truthy(F6_104077)); }); truthy(t245676) ? t245676 : Value(!truthy(lengthOf(F6_104077, SITE(155863)))); }))) {
return G.FEET2_4869;
}
Value a2_104079 = element(F6_104077, 0.0); Value b_104080 = element(F6_104077, 0.0);
for (Walk t245677(F6_104077); t245677.next();) { Value q2_104081 = t245677.now();
{
if (({ Value t245678 = element(q2_104081, 0.0); less(t245678, element(a2_104079, 0.0), 0); })) {
(void)(a2_104079 = q2_104081);
}
if (({ Value t245679 = element(q2_104081, 0.0); less(t245679, element(b_104080, 0.0), 1); })) {
(void)(b_104080 = q2_104081);
}
}
}
(void)({ Value t245681 = G.FEET2_4869; ({ const Value t245680 = element(a2_104079, 1.0); put(t245681, Value(0.0), t245680); t245680; }); });
(void)({ Value t245683 = G.FEET2_4869; ({ const double t245682 = (num(element(a2_104079, 2.0)) * k_104078); put(t245683, Value(1.0), Value(t245682)); t245682; }); });
(void)({ Value t245685 = G.FEET2_4869; ({ const Value t245684 = element(b_104080, 1.0); put(t245685, Value(2.0), t245684); t245684; }); });
(void)({ Value t245687 = G.FEET2_4869; ({ const double t245686 = (num(element(b_104080, 2.0)) * k_104078); put(t245687, Value(3.0), Value(t245686)); t245686; }); });
return G.FEET2_4869;
}
// rested 148013
Value w17628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104209 = c[0]; Value K2_104210 = c[1]; Value s2_104211 = c[2]; Value H7_104212 = c[3]; 
Value w_104213 = get(A3_104209, NM(4), SITE(156361)); Value t_104214 = get(A3_104209, NM(1561), SITE(156362));
for (Walk t246198(({ const Value t246199 = get(get(A3_104209, NM(173), SITE(156363)), NM(450), SITE(156364)); invoke(t246199, NM(1415), SITE(156365), nullptr, uint32_t(0)); })); t246198.next();) { Value e_104215 = t246198.now();
for (Walk t246200(get(e_104215, NM(663), SITE(156366))); t246200.next();) { Value i_104216 = t246200.now();
{
Value v_104217 = ({ Value t246202; t246202 = ({ const Value t246203 = i_104216; if (t246203.none()) goto L246201; get(t246203, NM(1015), SITE(156367)); }); L246201: t246202; });
if (((!truthy(({ Value t246205; t246205 = ({ const Value t246206 = v_104217; if (t246206.none()) goto L246204; get(t246206, NM(1504), SITE(156368)); }); L246204: t246205; })) || ({ Value t246207 = get(i_104216, NM(477), SITE(156369)); less(t246207, Value((num(s2_104211) - 30.0)), 0); })) || ({ Value t246208 = get(i_104216, NM(477), SITE(156370)); less(t246208, add(s2_104211, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t246209 = get(v_104217, NM(2192), SITE(156371)); (num(t246209) - num(get(self, NM(502), SITE(156372)))); })) < 0.4)) {
{
(void)({ const Value t246210 = get(self, NM(502), SITE(156373)); set(v_104217, NM(2192), t246210, SITE(156374)); t246210; });
Value was_104218 = ({ const Value t246211 = get(v_104217, NM(1512), SITE(156375)); truthy(t246211) ? t246211 : Value(array()); });
(void)({ const Value t246218 = ({ const Value t246216 = ({ const Value t246214 = ({ const Value t246212 = K2_104210; ({ const Value t246213[] = {made(SHAPE(2274), {get(v_104217, NM(103), SITE(156376)), get(v_104217, NM(493), SITE(156377)), get(v_104217, NM(495), SITE(156378)), get(v_104217, NM(91), SITE(156379)), get(v_104217, NM(1504), SITE(156380)), Value(function(w17629, "r", 1, {w_104213, v_104217}, 2))})}; invoke(t246212, NM(1602), SITE(156381), t246213, uint32_t(1)); }); }); ({ const Value t246215[] = {Value(function(w17630, "", 1, {}, 2))}; invoke(t246214, NM(70), SITE(156382), t246215, uint32_t(1)); }); }); ({ const Value t246217[] = {Value(function(w17631, "", 2, {was_104218, i_104216, v_104217}, 2))}; invoke(t246216, NM(16), SITE(156383), t246217, uint32_t(1)); }); }); set(v_104217, NM(1512), t246218, SITE(156384)); t246218; });
}
}
for (Walk t246219(get(v_104217, NM(1512), SITE(156385))); t246219.next();) { Value o_104223 = t246219.now();
{
double d_104224 = (num(get(o_104223, NM(103), SITE(156386))) - num(s2_104211));
if ((d_104224 < (-14.0))) {
continue;
}
const Value t246223 = listOf(({ const Value t246221 = o_104223; Value t246220 = get(t246221, NM(3617), SITE(156387)); if (!truthy(t246220)) { t246220 = ({ const Value t246222[] = {o_104223, get(get(w_104213, NM(104), SITE(156389)), NM(80), SITE(156390))}; call(G.specOf_4774, undefined, t246222, uint32_t(2)); }); set(t246221, NM(3617), t246220, SITE(156388)); } t246220; })); Value key7_104225 = element(t246223, 0.0); Value spec2_104226 = element(t246223, 1.0); Value parts5_104227 = ({ const Value t246224 = get(A3_104209, NM(173), SITE(156391)); ({ const Value t246225[] = {key7_104225, spec2_104226}; invoke(t246224, NM(1141), SITE(156392), t246225, uint32_t(2)); }); });
if (!truthy(parts5_104227)) {
continue;
}
Value st6_104228 = ({ const Value t246226[] = {o_104223, Value(function(w17632, "", 0, {o_104223, H7_104212}, 2))}; call(G.sure_4905, undefined, t246226, uint32_t(2)); });
if (truthy(st6_104228)) {
(void)({ const Value t246227 = parts5_104227; ({ const Value t246228[] = {Value(function(w17633, "", 2, {st6_104228, o_104223, t_104214, s2_104211, v_104217, self}, 2))}; invoke(t246227, NM(21), SITE(156393), t246228, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// P15 148057
Value f17638(Value x_104271, Value y_104272, Value z_104273, Value q2_104257, Value M7_104260) { 
return listed({({ Value t246369 = ({ Value t246368 = ({ Value t246367 = get(q2_104257, NM(7), SITE(156577)); add(t246367, Value((num(element(M7_104260, 0.0)) * num(x_104271)))); }); add(t246368, Value((num(element(M7_104260, 4.0)) * num(y_104272)))); }); add(t246369, Value((num(element(M7_104260, 8.0)) * num(z_104273)))); }), ({ Value t246372 = ({ Value t246371 = ({ Value t246370 = get(q2_104257, NM(8), SITE(156578)); add(t246370, Value((num(element(M7_104260, 1.0)) * num(x_104271)))); }); add(t246371, Value((num(element(M7_104260, 5.0)) * num(y_104272)))); }); add(t246372, Value((num(element(M7_104260, 9.0)) * num(z_104273)))); }), ({ Value t246375 = ({ Value t246374 = ({ Value t246373 = get(q2_104257, NM(493), SITE(156579)); add(t246373, Value((num(element(M7_104260, 2.0)) * num(x_104271)))); }); add(t246374, Value((num(element(M7_104260, 6.0)) * num(y_104272)))); }); add(t246375, Value((num(element(M7_104260, 10.0)) * num(z_104273)))); })});
}
Value w17638(const Call& c) { (void)c; const Value q2_104257 = c.fn->held_()[0]; const Value M7_104260 = c.fn->held_()[1]; return Value(f17638(c[0], c[1], c[2], q2_104257, M7_104260)); }
// body 149698
Value w17781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_105116 = c[0]; Value p_105117 = c[1]; Value a2_105118 = c[2]; Value pitch_105119 = c[3]; Value roll6_105120 = c[4]; Value lamps4_105121 = c[5]; Value K2_105122 = c[6]; Value L5_105123 = c[7]; Value cheap_105124 = c[8]; Value bent2_105125 = c[9]; Value who3_105126 = c[10]; 
Value gl_105127 = get(self, NM(522), SITE(158584)); Value g_105128 = get(gl_105127, NM(127), SITE(158585)); Value e_105129 = get(self, NM(287), SITE(158586)); Value at19_105130 = listed({Value(({ Value t248704 = element(p_105117, 0.0); (num(t248704) - num(element(e_105129, 0.0))); })), Value(({ Value t248705 = element(p_105117, 1.0); (num(t248705) - num(element(e_105129, 1.0))); })), Value(({ Value t248706 = element(p_105117, 2.0); (num(t248706) - num(element(e_105129, 2.0))); }))}); Value turn8_105131 = ({ const Value t248707[] = {a2_105118, pitch_105119, roll6_105120}; call(G.turnOf3_4756, undefined, t248707, uint32_t(3)); }); Value sun_105132 = get(get(K2_105122, NM(602), SITE(158587)), NM(575), SITE(158588));
if (truthy(get(self, NM(12), SITE(158589)))) {
{ double i_105135 = 0.0;
for (; (i_105135 < 3.0); (i_105135 = (i_105135 + 1.0))) {
(void)({ const Value t248709 = turn8_105131; const Value t248710 = Value(i_105135); const Value t248711 = element(t248709, t248710); const double t248712 = (num(t248711) * (-1.0)); put(t248709, t248710, Value(t248712)); t248712; });
} }
}
if (!equal(cheap_105124, Value(2.0))) {
{
(void)({ const Value t248713 = self; ({ const Value t248714[] = {at19_105130, turn8_105131, sh4_105116, Value((0.34 + (0.3 * num(get(L5_105123, NM(575), SITE(158590))))))}; invoke(t248713, NM(239), SITE(158591), t248714, uint32_t(4)); }); });
}
}
if (equal(cheap_105124, Value(3.0))) {
return undefined;
}
Value po_105133 = ({ const Value t248716 = self; Value t248715 = get(t248716, NM(3426), SITE(158592)); if (!truthy(t248715)) { t248715 = ({ const Value t248717[] = {Value(16.0)}; construct(global(NM(205), SITE(158594)), t248717, uint32_t(1)); }); set(t248716, NM(3426), t248715, SITE(158593)); } t248715; });
Value pc_105134 = ({ const Value t248719 = self; Value t248718 = get(t248719, NM(3684), SITE(158595)); if (!truthy(t248718)) { t248718 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t248719, NM(3684), t248718, SITE(158596)); } t248718; });
(void)({ const Value t248720 = po_105133; ({ const Value t248721[] = {Value(0.0)}; invoke(t248720, NM(204), SITE(158597), t248721, uint32_t(1)); }); });
(void)({ const Value t248722 = self; ({ const Value t248723[] = {at19_105130, po_105133, pc_105134, L5_105123, cheap_105124, Value(equal(sh4_105116, ({ Value t248725; t248725 = ({ const Value t248726 = get(get(self, NM(1190), SITE(158598)), NM(1062), SITE(158599)); if (t248726.none()) goto L248724; get(t248726, NM(124), SITE(158600)); }); L248724: t248725; }))), (truthy(({ const Value t248729 = get(sh4_105116, NM(212), SITE(158602)); !truthy(t248729) ? t248729 : Value(!truthy(cheap_105124)); })) ? ({ const Value t248727 = self; ({ const Value t248728[] = {at19_105130}; invoke(t248727, NM(3685), SITE(158601), t248728, uint32_t(1)); }); }) : Value(0.0))}; invoke(t248722, NM(3686), SITE(158603), t248723, uint32_t(7)); }); });
(void)({ const Value t248730 = gl_105127; ({ const Value t248731[] = {get(sh4_105116, NM(1438), SITE(158604))}; invoke(t248730, NM(1132), SITE(158605), t248731, uint32_t(1)); }); });
(void)({ const Value t248732 = gl_105127; ({ const Value t248733[] = {TX(2743), made(SHAPE(2436), {Value(0.0), turn8_105131, ({ const Value t248737 = ({ Value t248735; t248735 = ({ const Value t248736 = bent2_105125; if (t248736.none()) goto L248734; get(t248736, NM(60), SITE(158606)); }); L248734: t248735; }); truthy(t248737) ? t248737 : G.NONE9_4961; }), ({ const Value t248741 = ({ Value t248739; t248739 = ({ const Value t248740 = bent2_105125; if (t248740.none()) goto L248738; get(t248740, NM(129), SITE(158607)); }); L248738: t248739; }); truthy(t248741) ? t248741 : G.NONE9_4961; }), po_105133, pc_105134, Value(1.0), Value(1.0), get(sh4_105116, NM(6), SITE(158608)), get(sh4_105116, NM(328), SITE(158609)), lamps4_105121, get(sh4_105116, NM(1775), SITE(158610)), listed({Value(({ double t248742 = std::sin(num(get(sun_105132, NM(608), SITE(158611)))); (t248742 * std::cos(num(get(sun_105132, NM(605), SITE(158612))))); })), Value(Jmax(0.05, std::sin(num(get(sun_105132, NM(605), SITE(158613)))))), Value(({ double t248743 = (-std::cos(num(get(sun_105132, NM(608), SITE(158614))))); (t248743 * std::cos(num(get(sun_105132, NM(605), SITE(158615))))); }))}), get(L5_105123, NM(575), SITE(158616)), Value((equal(cheap_105124, Value(2.0)) ? 0.0 : 1.0)), get(sh4_105116, NM(140), SITE(158617)), Value(5.0), G.NONE9_4961, get(self, NM(2435), SITE(158618)), get(self, NM(882), SITE(158619)), (truthy(get(sh4_105116, NM(212), SITE(158622))) ? ({ const Value t248744 = self; ({ const Value t248745[] = {at19_105130, turn8_105131, who3_105126, get(sh4_105116, NM(1944), SITE(158620))}; invoke(t248744, NM(3690), SITE(158621), t248745, uint32_t(4)); }); }) : Value(0.0))})}; invoke(t248732, NM(839), SITE(158623), t248733, uint32_t(2)); }); });
if (truthy(({ const Value t248750 = ({ const Value t248746 = get(sh4_105116, NM(160), SITE(158624)); !truthy(t248746) ? t248746 : element(get(self, NM(3659), SITE(158625)), 0.0); }); !truthy(t248750) ? t248750 : Value(equal(sh4_105116, ({ Value t248748; t248748 = ({ const Value t248749 = get(get(self, NM(1190), SITE(158626)), NM(1062), SITE(158627)); if (t248749.none()) goto L248747; get(t248749, NM(124), SITE(158628)); }); L248747: t248748; }))); }))) {
{
(void)({ const Value t248751 = gl_105127; ({ const Value t248752[] = {TX(14013), get(self, NM(3659), SITE(158629))}; invoke(t248751, NM(76), SITE(158630), t248752, uint32_t(2)); }); });
(void)({ const Value t248753 = gl_105127; ({ const Value t248754[] = {TX(4898), get(sh4_105116, NM(160), SITE(158631))}; invoke(t248753, NM(76), SITE(158632), t248754, uint32_t(2)); }); });
(void)({ const Value t248755 = gl_105127; ({ const Value t248756[] = {TX(14014), get(get(gl_105127, NM(2079), SITE(158633)), NM(603), SITE(158634))}; invoke(t248755, NM(76), SITE(158635), t248756, uint32_t(2)); }); });
}
}
(void)({ const Value t248757 = gl_105127; ({ const Value t248758[] = {TX(759), at19_105130}; invoke(t248757, NM(76), SITE(158636), t248758, uint32_t(2)); }); });
if ((!truthy(get(sh4_105116, NM(212), SITE(158637))) && !truthy(cheap_105124))) {
{
(void)({ const Value t248759 = g_105128; ({ const Value t248760[] = {get(g_105128, NM(3591), SITE(158638))}; invoke(t248759, NM(1827), SITE(158639), t248760, uint32_t(1)); }); });
(void)({ const Value t248761 = g_105128; ({ const Value t248762[] = {(truthy(get(self, NM(12), SITE(158642))) ? get(g_105128, NM(3691), SITE(158640)) : get(g_105128, NM(3692), SITE(158641)))}; invoke(t248761, NM(3693), SITE(158643), t248762, uint32_t(1)); }); });
(void)({ const Value t248763 = gl_105127; ({ const Value t248764[] = {get(sh4_105116, NM(1890), SITE(158644))}; invoke(t248763, NM(451), SITE(158645), t248764, uint32_t(1)); }); });
(void)({ const Value t248765 = g_105128; ({ const Value t248766[] = {get(g_105128, NM(3591), SITE(158646))}; invoke(t248765, NM(1984), SITE(158647), t248766, uint32_t(1)); }); });
}
}
(void)({ const Value t248767 = gl_105127; ({ const Value t248768[] = {TX(965), Value(0.0)}; invoke(t248767, NM(76), SITE(158648), t248768, uint32_t(2)); }); });
(void)({ const Value t248769 = gl_105127; ({ const Value t248770[] = {get(sh4_105116, NM(1890), SITE(158649))}; invoke(t248769, NM(451), SITE(158650), t248770, uint32_t(1)); }); });
return undefined;
}
// front7 149735
Value f17785(Value q2_105163) { 
Value l_105164 = ({ const Value t248853 = ({ Value t248850; t248850 = ({ const Value t248851 = get(get(q2_105163, NM(124), SITE(158737)), NM(149), SITE(158738)); if (t248851.none()) goto L248849; ({ const Value t248852[] = {Value(function(w17786, "", 1, {}, 2))}; invoke(t248851, NM(70), SITE(158739), t248852, uint32_t(1)); }); }); L248849: t248850; }); truthy(t248853) ? t248853 : Value(array()); }); Value low9_105165 = ({ const Value t248856 = ({ const Value t248854 = l_105164; ({ const Value t248855[] = {Value(function(w17787, "", 1, {}, 2))}; invoke(t248854, NM(208), SITE(158740), t248855, uint32_t(1)); }); }); truthy(t248856) ? t248856 : element(l_105164, 0.0); });
return (truthy(low9_105165) ? made(SHAPE(2412), {Value(((std::fabs(num(get(low9_105165, NM(7), SITE(158742)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_105165, NM(7), SITE(158741)))))), get(low9_105165, NM(8), SITE(158743)), Value((num(get(get(q2_105163, NM(124), SITE(158744)), NM(85), SITE(158745))) / 2.0))}) : made(SHAPE(2412), {Value((num(get(get(q2_105163, NM(124), SITE(158746)), NM(4), SITE(158747))) * 0.36)), Value(0.66), Value((num(get(get(q2_105163, NM(124), SITE(158748)), NM(85), SITE(158749))) / 2.0))}));
}
// whole2 149950
Value w17810(const Call& c) { Globals& G = *now_; (void)c;     Value i_105340 = c[0]; Value C7_105341 = c[1]; Value m3_105342 = c[2]; Value half6_105343 = c[3]; Value a2_105344 = c[4]; Value b_105345 = c[5]; Value at19_105346 = c[6]; Value s2_105347 = c[7]; 
Value L5_105348 = ({ const Value t249164 = ({ const Value t249163[] = {i_105340, C7_105341}; call(G.small_231, undefined, t249163, uint32_t(2)); }); ({ const Value t249165[] = {Value(function(w17811, "", 1, {}, 2))}; invoke(t249164, NM(70), SITE(158951), t249165, uint32_t(1)); }); });
Value best2_105350 = m3_105342; double low9_105351 = f17812(m3_105342, L5_105348, half6_105343);
if (!truthy(low9_105351)) {
return m3_105342;
}
{ double d_105357 = 0.1;
for (; (d_105357 <= 4.5); (void)(d_105357 = (d_105357 + 0.1))) {
for (Walk t249167(listed({add(m3_105342, Value((num(s2_105347) * d_105357))), Value((num(m3_105342) - (num(s2_105347) * d_105357)))})); t249167.next();) { Value v_105358 = t249167.now();
{
if (((less(v_105358, a2_105344, 0) || less(v_105358, b_105345, 1)) || ((!equal(at19_105346, null) && ({ double t249168 = (num(s2_105347) * num(v_105358)); (t249168 < (num(s2_105347) * num(at19_105346))); })) && ({ double t249169 = (num(s2_105347) * num(v_105358)); (t249169 < (num(s2_105347) * num(m3_105342))); })))) {
continue;
}
double n3_105359 = f17812(v_105358, L5_105348, half6_105343);
if ((n3_105359 < low9_105351)) {
{
(void)(low9_105351 = n3_105359);
(void)(best2_105350 = v_105358);
}
}
}
}
} }
return best2_105350;
}
// constructor 149973
Value w17814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t249179[] = {call(G.sheet6_4964, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t249179, uint32_t(1), fresh); });
(void)({ Value t249181 = get(self, NM(103), SITE(158956)); ({ const Value t249180 = Value(function(w17815, "", 0, {}, 2)); set(t249181, NM(1961), t249180, SITE(158957)); t249180; }); });
return self;
}
// lights 150006
Value w17824(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105371 = c[0]; Value L5_105372 = c[1]; Value a2_105373 = restArgs(c, 2); 
(void)({ const Value t249195 = a2_105373; set(self, NM(146), t249195, SITE(158978)); t249195; });
return undefined;
}
// function 150305
Value w17848(const Call& c) { (void)c;   const Value cx_105513 = c.fn->held_()[0]; Box* q2_105477 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_105514 = num(c.fn->held_()[2]);  Value X_105531 = c[0]; 
return listed({add(cx_105513, Value((num(X_105531) * num(get(q2_105477->v, NM(152), SITE(159624)))))), Value(cy_105514), Value((10.0 * num(get(q2_105477->v, NM(152), SITE(159625)))))});
}
// function 150890
Value w17891(const Call& c) { (void)c;     Value v_105919 = c[0]; 
return Value(double(i32(num(v_105919)) >> (u32(3.0) & 31)));
}
// clamp17 150952
Value w17896(const Call& c) { (void)c;     Value x_105948 = c[0]; Value t250589 = c[1]; if (t250589.undef()) t250589 = Value(0.0); Value a2_105949 = t250589; Value t250590 = c[2]; if (t250590.undef()) t250590 = Value(1.0); Value b_105950 = t250590; 
return (less(x_105948, a2_105949, 0) ? a2_105949 : (less(x_105948, b_105950, 1) ? b_105950 : x_105948));
}
// spraying 152907
Value w18036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106644 = c[0]; Value dt_106645 = c[1]; 
Value e_106646 = ({ Value t252780 = get(self, NM(321), SITE(161875)); add(t252780, get(get(self, NM(186), SITE(161876)), NM(2148), SITE(161877))); }); double d_106647 = ((std::cos(num(get(a2_106644, NM(169), SITE(161878)))) < 0.0) ? (-1.0) : 1.0); Value from4_106648 = add(get(a2_106644, NM(7), SITE(161879)), Value((d_106647 * 0.62)));
if ((less(get(a2_106644, NM(174), SITE(161880)), Value(0.4), 2) || less(get(a2_106644, NM(174), SITE(161881)), Value(7.0), 3))) {
return undefined;
}
double high4_106649 = (equal(get(self, NM(83), SITE(161885)), TX(558)) ? 1.5 : (0.8 - (truthy(get(self, NM(2209), SITE(161884))) ? (num(get(get(self, NM(2209), SITE(161882)), NM(2921), SITE(161883))) * 0.5) : 0.0))); double to2_106650 = ((d_106647 > 0.0) ? Jmax(num(add(from4_106648, Value(0.45))), num(e_106646)) : Jmin((num(from4_106648) - 0.45), num(e_106646)));
(void)({ const Value t252781 = listed({from4_106648, Value(1.12), Value(to2_106650), Value(high4_106649)}); set(self, NM(1527), t252781, SITE(161886)); t252781; });
{ Value n3_106651 = ({ const Value t252783 = self; ({ const Value t252784[] = {Value(4.0), Value(34.0), dt_106645}; invoke(t252783, NM(669), SITE(161887), t252784, uint32_t(3)); }); });
for (; truthy(({ const double t252785 = num(n3_106651); n3_106651 = Value((t252785 - 1.0)); t252785; })); ) {
{
Value f3_106652 = (less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_4564, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t252786 = self; ({ const Value t252787[] = {Value(6.0), ({ Value t252789 = ({ const Value t252788[] = {from4_106648, Value(to2_106650), f3_106652}; call(G.mix12_5018, undefined, t252788, uint32_t(3)); }); add(t252789, Value(((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_106652)))); }), ({ Value t252791 = ({ const Value t252790[] = {Value(1.12), Value(high4_106649), f3_106652}; call(G.mix12_5018, undefined, t252790, uint32_t(3)); }); add(t252791, Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t252793 = (d_106647 * num(({ const Value t252792[] = {Value(0.2), Value(1.5)}; call(G.between4_4566, undefined, t252792, uint32_t(2)); }))); (t252793 * (1.3 - (num(f3_106652) * 0.5))); })), ({ const Value t252794[] = {Value((-0.4)), Value(0.7)}; call(G.between4_4566, undefined, t252794, uint32_t(2)); }), ({ const Value t252795[] = {Value(0.9), Value(2.2)}; call(G.between4_4566, undefined, t252795, uint32_t(2)); }), ({ const Value t252796[] = {Value(0.35), ({ const Value t252797[] = {Value(0.7), Value(1.3)}; call(G.between4_4566, undefined, t252797, uint32_t(2)); }), f3_106652}; call(G.mix12_5018, undefined, t252796, uint32_t(3)); })}; invoke(t252786, NM(1018), SITE(161888), t252787, uint32_t(7)); }); });
}
} }
(void)({ const double t252799 = Jmin(1.0, num(({ Value t252798 = get(self, NM(3768), SITE(161889)); add(t252798, Value((num(dt_106645) / 5.5))); }))); set(self, NM(3768), Value(t252799), SITE(161890)); t252799; });
(void)({ const double t252800 = 1.0; set(self, NM(1802), Value(t252800), SITE(161891)); t252800; });
return undefined;
}
// up 154767
Value w18151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107622 = c[0]; Value box11_107623 = c[1]; 
Value cv_107624 = get(get(self, NM(1506), SITE(164200)), NM(872), SITE(164201)); Value key7_107625 = glue({get(box11_107623, NM(7), SITE(164202)), TX(1), get(box11_107623, NM(8), SITE(164203)), TX(1), get(box11_107623, NM(4), SITE(164204)), TX(1), get(box11_107623, NM(140), SITE(164205)), TX(1), ({ const Value t255307 = get(box11_107623, NM(394), SITE(164206)); truthy(t255307) ? t255307 : Value(0.0); }), TX(1), global(NM(9), SITE(164207)), TX(1), global(NM(10), SITE(164208)), TX(1), get(get(self, NM(1506), SITE(164209)), NM(12), SITE(164210))});
if (!equal(get(cv_107624, NM(3845), SITE(164211)), el2_107622)) {
{
(void)({ const Value t255308 = el2_107622; ({ const Value t255309[] = {cv_107624}; invoke(t255308, NM(1295), SITE(164212), t255309, uint32_t(1)); }); });
(void)({ const Value t255310 = cv_107624; set(self, NM(2513), t255310, SITE(164213)); t255310; });
(void)({ const Value t255311 = TX(2); set(self, NM(2921), t255311, SITE(164214)); t255311; });
}
}
if (truthy(({ const bool t255316 = equal(key7_107625, get(self, NM(2921), SITE(164215))); !t255316 ? Value(t255316) : Value(Jmod(({ const Value t255312 = self; const Value t255314 = get(t255312, NM(3846), SITE(164216)); const double t255315 = (num(t255314) + 1.0); set(t255312, NM(3846), Value(t255315), SITE(164217)); t255315; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t255317 = key7_107625; set(self, NM(2921), t255317, SITE(164218)); t255317; });
(void)({ const double t255318 = 0.0; set(self, NM(3846), Value(t255318), SITE(164219)); t255318; });
Value S44_107626 = get(cv_107624, NM(22), SITE(164220)); Value set8_107627 = Value(function(w18152, "set8", 2, {S44_107626, self}, 2)); Value c2_107628 = ({ const Value t255319[] = {el2_107622}; call(global(NM(2658), SITE(164221)), undefined, t255319, uint32_t(1)); }); bool stay_107629 = equal(get(c2_107628, NM(3847), SITE(164222)), TX(14076)); Value r4_107630 = ({ const bool t255321 = stay_107629; !t255321 ? Value(t255321) : ({ const Value t255320 = el2_107622; invoke(t255320, NM(11), SITE(164223), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t255323; t255323 = ({ const Value t255324 = get(self, NM(3334), SITE(164224)); if (t255324.none()) goto L255322; get(t255324, NM(872), SITE(164225)); }); L255322: t255323; }), cv_107624)) {
(void)({ const Value t255325 = made(SHAPE(2489), {cv_107624}); set(self, NM(3334), t255325, SITE(164226)); t255325; });
}
(void)({ Value t255327 = get(cv_107624, NM(105), SITE(164228)); ({ const Value t255326 = get(el2_107622, NM(80), SITE(164227)); set(t255327, NM(220), t255326, SITE(164229)); t255326; }); });
if ((equal(get(c2_107628, NM(3847), SITE(164230)), TX(14077)) && !equal(get(get(el2_107622, NM(22), SITE(164231)), NM(3848), SITE(164232)), TX(10)))) {
{
(void)({ const Value t255328 = TX(10); set(get(el2_107622, NM(22), SITE(164233)), NM(3848), t255328, SITE(164234)); t255328; });
(void)({ const Value t255329 = el2_107622; set(self, NM(159), t255329, SITE(164235)); t255329; });
}
}
(void)({ const Value t255330[] = {TX(14078), (stay_107629 ? TX(14076) : TX(14079))}; call(set8_107627, undefined, t255330, uint32_t(2)); });
(void)({ const Value t255331[] = {TX(14080), get(c2_107628, NM(3848), SITE(164236))}; call(set8_107627, undefined, t255331, uint32_t(2)); });
(void)({ const Value t255332[] = {TX(14081), TX(305)}; call(set8_107627, undefined, t255332, uint32_t(2)); });
(void)({ const Value t255333[] = {TX(13), add(({ Value t255334 = (stay_107629 ? get(r4_107630, NM(12), SITE(164237)) : get(el2_107622, NM(3849), SITE(164238))); add(t255334, get(box11_107623, NM(7), SITE(164239))); }), TX(8))}; call(set8_107627, undefined, t255333, uint32_t(2)); });
(void)({ const Value t255335[] = {TX(80), add(({ Value t255336 = (stay_107629 ? get(r4_107630, NM(13), SITE(164240)) : get(el2_107622, NM(3850), SITE(164241))); add(t255336, get(box11_107623, NM(8), SITE(164242))); }), TX(8))}; call(set8_107627, undefined, t255335, uint32_t(2)); });
(void)({ const Value t255337[] = {TX(5382), add(get(box11_107623, NM(4), SITE(164243)), TX(8))}; call(set8_107627, undefined, t255337, uint32_t(2)); });
(void)({ const Value t255338[] = {TX(5383), add(({ Value t255340 = get(box11_107623, NM(140), SITE(164244)); add(t255340, ({ const Value t255339 = get(box11_107623, NM(394), SITE(164245)); truthy(t255339) ? t255339 : Value(0.0); })); }), TX(8))}; call(set8_107627, undefined, t255338, uint32_t(2)); });
(void)({ const Value t255341[] = {TX(14082), (truthy(get(get(self, NM(1506), SITE(164246)), NM(12), SITE(164247))) ? TX(14083) : TX(305))}; call(set8_107627, undefined, t255341, uint32_t(2)); });
return undefined;
}
// close3 155070
Value w18192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t255827 = false; set(self, NM(2398), Value(t255827), SITE(164759)); t255827; });
(void)({ Value t255829; t255829 = ({ const Value t255830 = get(self, NM(1600), SITE(164760)); if (t255830.none()) goto L255828; invoke(t255830, NM(101), SITE(164761), nullptr, uint32_t(0)); }); L255828: t255829; });
(void)({ const Value t255831 = null; set(self, NM(1600), t255831, SITE(164762)); t255831; });
(void)({ const Value t255832 = null; set(self, NM(329), t255832, SITE(164763)); t255832; });
return undefined;
}
// function 155827
Value w18240(const Call& c) { (void)c;     Value c2_108131 = c[0]; 
return Value(equal(get(get(c2_108131, NM(1270), SITE(166048)), NM(3876), SITE(166049)), Value(6.0)));
}
// row5 155843
Value w18247(const Call& c) { (void)c;     Value cars6_108138 = c[0]; Value by3_108139 = c[1]; 
return ({ const Value t257101 = f5395(cars6_108138, by3_108139); ({ const Value t257102[] = {Value(function(w18248, "", 1, {}, 2))}; invoke(t257101, NM(206), SITE(166059), t257102, uint32_t(1)); }); });
}
// constructor 156024
Value w18281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_108185 = c[0]; Value app_108186 = c[1]; 
(void)({ const Value t257260 = el2_108185; set(self, NM(605), t257260, SITE(166187)); t257260; });
(void)({ const Value t257261 = app_108186; set(self, NM(3866), t257261, SITE(166188)); t257261; });
(void)({ const Value t257262 = TX(14141); set(el2_108185, NM(108), t257262, SITE(166189)); t257262; });
(void)({ const Value t257263 = get(el2_108185, NM(2616), SITE(166190)); set(self, NM(100), t257263, SITE(166191)); t257263; });
(void)({ const Value t257264 = get(el2_108185, NM(2581), SITE(166192)); set(self, NM(476), t257264, SITE(166193)); t257264; });
(void)({ Value t257266 = get(self, NM(100), SITE(166194)); ({ const Value t257265 = Value(function(w18282, "", 1, {app_108186, self}, 2)); set(t257266, NM(3883), t257265, SITE(166195)); t257265; }); });
(void)({ const Value t257267 = self; invoke(t257267, NM(3884), SITE(166196), nullptr, uint32_t(0)); });
return self;
}
// skyBack 158653
Value w18512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_109097 = get(self, NM(484), SITE(168818)); Value t_109098 = get(get(self, NM(60), SITE(168819)), NM(3860), SITE(168820));
(void)({ const Value t259941 = ({ const Value t259940 = null; set(self, NM(484), t259940, SITE(168821)); t259940; }); set(self, NM(602), t259941, SITE(168822)); t259941; });
if (!truthy(o_109097)) {
return undefined;
}
if (({ Value t259942 = get(o_109097, NM(500), SITE(168823)); !equal(t259942, get(t_109098, NM(500), SITE(168824))); })) {
{
(void)({ const Value t259943 = null; set(t_109098, NM(488), t259943, SITE(168825)); t259943; });
return undefined;
}
}
(void)({ const Value t259944 = get(o_109097, NM(140), SITE(168826)); set(t_109098, NM(488), t259944, SITE(168827)); t259944; });
(void)({ const Value t259945 = get(t_109098, NM(2474), SITE(168828)); ({ const Value t259946[] = {get(get(t_109098, NM(76), SITE(168829)), NM(693), SITE(168830)), Value(true)}; invoke(t259945, NM(716), SITE(168831), t259946, uint32_t(2)); }); });
return undefined;
}
// function 158979
Value w18549(const Call& c) { (void)c;     Value p2_109233 = c[0]; 
return get(get(p2_109233, NM(186), SITE(169452)), NM(425), SITE(169453));
}
// function 159957
Value w18684(const Call& c) { Globals& G = *now_; (void)c;     Value e_109581 = c[0]; 
return Value((({ Value t262071 = ({ const Value t262068[] = {e_109581, TX(2104), TX(2105), TX(11887)}; call(G.at16_5343, undefined, t262068, uint32_t(4)); }); (num(t262071) * num(({ const Value t262069 = e_109581; ({ const Value t262070[] = {Value(0.0), Value(5.0)}; invoke(t262069, NM(651), SITE(170859), t262070, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159972
Value w18697(const Call& c) { Globals& G = *now_; (void)c;     Value e_109594 = c[0]; 
return Value(({ double t262177 = ({ double t262175 = ({ Value t262172 = ({ const Value t262168 = e_109594; ({ const Value t262169[] = {TX(14445)}; invoke(t262168, NM(81), SITE(170908), t262169, uint32_t(1)); }); }); (num(t262172) * num(({ Value t262171 = ({ Value t262170 = get(e_109594, NM(607), SITE(170909)); add(t262170, Value((0.7 * num(get(e_109594, NM(426), SITE(170910)))))); }); add(t262171, Value((0.15 * num(get(e_109594, NM(576), SITE(170911)))))); }))); }); (t262175 * num(({ const Value t262173 = e_109594; ({ const Value t262174[] = {Value(62.0), Value(270.0)}; invoke(t262173, NM(678), SITE(170912), t262174, uint32_t(2)); }); }))); }); (t262177 * num(({ const Value t262176[] = {get(e_109594, NM(490), SITE(170913)), Value(16.0), Value(21.0)}; call(G.up3_5341, undefined, t262176, uint32_t(3)); }))); }));
}
// function 159978
Value w18703(const Call& c) { Globals& G = *now_; (void)c;     Value e_109600 = c[0]; 
return Value((({ double t262223 = ({ double t262220 = ({ Value t262217 = ({ const Value t262214 = e_109600; ({ const Value t262215[] = {TX(2238), TX(492), TX(14445)}; invoke(t262214, NM(81), SITE(170933), t262215, uint32_t(3)); }); }); (num(t262217) * (truthy(({ const Value t262216[] = {e_109600, TX(2246), TX(14447), TX(494)}; call(G.at16_5343, undefined, t262216, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t262220 * num(({ const Value t262218 = e_109600; ({ const Value t262219[] = {Value((-3.0)), Value(2.0)}; invoke(t262218, NM(651), SITE(170934), t262219, uint32_t(2)); }); }))); }); (t262223 * (0.5 + (0.5 * num(({ const Value t262221 = e_109600; ({ const Value t262222[] = {Value(40.0), Value(230.0)}; invoke(t262221, NM(678), SITE(170935), t262222, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 160089
Value w18807(const Call& c) { Globals& G = *now_; (void)c;     Value e_109704 = c[0]; 
return Value((num(({ const Value t262982[] = {e_109704, TX(610), TX(14483), TX(2273)}; call(G.at16_5343, undefined, t262982, uint32_t(4)); })) * 0.7));
}
// function 160163
Value w18866(const Call& c) { Globals& G = *now_; (void)c;     Value e_109766 = c[0]; 
return ({ const Value t263202 = ({ const Value t263201[] = {Value(18.0), Value(21.5)}; call(G.run6_5360, undefined, t263201, uint32_t(2)); }); ({ const Value t263203[] = {e_109766}; call(t263202, undefined, t263203, uint32_t(1)); }); });
}
// old3 160698
Value w19058(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_110064 = c.fn->held_()[0];  Value k2_110084 = c[0]; 
return Value((num(t_110064) - num(({ const Value t264929 = ({ const Value t264927 = get(self, NM(3180), SITE(172591)); ({ const Value t264928[] = {k2_110084}; invoke(t264927, NM(75), SITE(172592), t264928, uint32_t(1)); }); }); !t264929.none() ? t264929 : Value((-1000000000.0)); }))));
}
// pick 162579
Value w19284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_110951 = c[0]; Box* g_110952 = box(c[1]); 
if (truthy(({ Value t267840; t267840 = ({ const Value t267841 = get(self, NM(876), SITE(175309)); if (t267841.none()) goto L267839; get(t267841, NM(484), SITE(175310)); }); L267839: t267840; }))) {
return ({ const Value t267851 = ({ const Value t267842 = self; ({ const Value t267843[] = {g_110952->v}; invoke(t267842, NM(3576), SITE(175311), t267843, uint32_t(1)); }); }); truthy(t267851) ? t267851 : (truthy(({ const Value t267850 = ({ Value t267847 = G.ELSE_5409; element(t267847, g_110952->v); }); !truthy(t267850) ? t267850 : Value(!truthy(({ const Value t267848 = G.NOELSE_5415; ({ const Value t267849[] = {g_110952->v}; invoke(t267848, NM(84), SITE(175313), t267849, uint32_t(1)); }); }))); })) ? ({ const Value t267844 = self; ({ const Value t267845[] = {({ Value t267846 = G.ELSE_5409; element(t267846, g_110952->v); })}; invoke(t267844, NM(3576), SITE(175312), t267845, uint32_t(1)); }); }) : null); });
}
Value V5_110953 = element(get(self, NM(296), SITE(175314)), who3_110951);
if (!truthy(V5_110953)) {
return null;
}
if (truthy(({ const Value t267852 = g_110952->v; ({ const Value t267853[] = {TX(2883)}; invoke(t267852, NM(443), SITE(175315), t267853, uint32_t(1)); }); }))) {
{
const Value t267856 = listOf(({ const Value t267854 = g_110952->v; ({ const Value t267855[] = {TX(2883)}; invoke(t267854, NM(20), SITE(175316), t267855, uint32_t(1)); }); })); Value grp_110968 = element(t267856, 0.0); Value c2_110969 = ({ Value t267858; t267858 = ({ const Value t267859 = element(V5_110953, grp_110968); if (t267859.none()) goto L267857; ({ const Value t267860[] = {Value(function(w19285, "", 1, {Value(reinterpret_cast<uint64_t>(g_110952), 0)}, 2))}; invoke(t267859, NM(208), SITE(175317), t267860, uint32_t(1)); }); }); L267857: t267858; });
if (truthy(c2_110969)) {
return c2_110969;
}
(void)(g_110952->v = grp_110968);
}
}
Value l_110954 = element(V5_110953, g_110952->v);
if (!truthy(l_110954)) {
return (truthy(({ Value t267864 = G.ELSE_5409; element(t267864, g_110952->v); })) ? ({ const Value t267861 = self; ({ const Value t267862[] = {who3_110951, ({ Value t267863 = G.ELSE_5409; element(t267863, g_110952->v); })}; invoke(t267861, NM(1132), SITE(175318), t267862, uint32_t(2)); }); }) : null);
}
{
Value q2_110971 = ({ const Value t267865 = l_110954; ({ const Value t267866[] = {Value(function(w19286, "", 1, {who3_110951, self}, 2))}; invoke(t267865, NM(70), SITE(175319), t267866, uint32_t(1)); }); });
if (truthy(lengthOf(q2_110971, SITE(175320)))) {
(void)(l_110954 = q2_110971);
}
}
Value lim9_110955 = ({ Value t267867 = G.LIMIT_5408; element(t267867, get(get(self, NM(76), SITE(175321)), NM(110), SITE(175322))); }); Value tame2_110956 = ({ const Value t267868 = l_110954; ({ const Value t267869[] = {Value(function(w19287, "", 1, {lim9_110955}, 2))}; invoke(t267868, NM(70), SITE(175323), t267869, uint32_t(1)); }); }); double low9_110957 = num(({ const Value t267870 = global(NM(14), SITE(175324)); ({ Arr* t267871 = array(1); spread(t267871, ({ const Value t267872 = l_110954; ({ const Value t267873[] = {Value(function(w19288, "", 1, {}, 2))}; invoke(t267872, NM(16), SITE(175325), t267873, uint32_t(1)); }); })); const Value t267871r = invoke(t267870, NM(134), SITE(175326), t267871->a, uint32_t(t267871->n)); keep(t267871); t267871r; }); }));
(void)(l_110954 = (truthy(lengthOf(tame2_110956, SITE(175328))) ? tame2_110956 : ({ const Value t267874 = l_110954; ({ const Value t267875[] = {Value(function(w19289, "", 1, {Value(low9_110957)}, 2))}; invoke(t267874, NM(70), SITE(175327), t267875, uint32_t(1)); }); })));
Value past_110958 = ({ const Value t267877 = get(self, NM(3025), SITE(175329)); const Value t267878 = add(who3_110951, g_110952->v); Value t267876 = element(t267877, t267878); if (!truthy(t267876)) { t267876 = Value(array()); put(t267877, t267878, t267876); } t267876; }); double rare4_110959 = Jmin(1.0, ({ Value t267885 = lengthOf(l_110954, SITE(175330)); (num(t267885) / num(({ const Value t267884 = ({ Value t267880; t267880 = lengthOf(({ const Value t267882 = ({ const Value t267881 = get(self, NM(292), SITE(175331)); if (t267881.none()) goto L267879; element(t267881, add(who3_110951, g_110952->v)); }); if (t267882.none()) goto L267879; ({ const Value t267883[] = {Value(function(w19290, "", 1, {lim9_110955}, 2))}; invoke(t267882, NM(70), SITE(175332), t267883, uint32_t(1)); }); }), SITE(175333)); L267879: t267880; }); truthy(t267884) ? t267884 : Value(1.0); }))); })); Value ago_110960 = Value(function(w19291, "ago", 1, {past_110958, Value(rare4_110959)}, 2)); Value old3_110961 = ({ Value t267890 = ({ const Value t267888 = ({ const Value t267886 = l_110954; ({ const Value t267887[] = {ago_110960}; invoke(t267886, NM(16), SITE(175334), t267887, uint32_t(1)); }); }); ({ const Value t267889[] = {Value(function(w19292, "", 2, {}, 2))}; invoke(t267888, NM(78), SITE(175335), t267889, uint32_t(1)); }); }); element(t267890, Jmax(0.0, (std::ceil((num(lengthOf(l_110954, SITE(175336))) * 0.3)) - 1.0))); }); Value pool4_110962 = ({ const Value t267891 = l_110954; ({ const Value t267892[] = {Value(function(w19293, "", 1, {ago_110960, old3_110961, past_110958, Value(rare4_110959)}, 2))}; invoke(t267891, NM(70), SITE(175337), t267892, uint32_t(1)); }); }); Value w_110963 = ({ const Value t267893 = pool4_110962; ({ const Value t267894[] = {Value(function(w19294, "", 1, {self}, 2))}; invoke(t267893, NM(16), SITE(175338), t267894, uint32_t(1)); }); });
double r4_110964 = ({ Value t267898 = ({ const Value t267895 = self; invoke(t267895, NM(1387), SITE(175339), nullptr, uint32_t(0)); }); (num(t267898) * num(({ const Value t267896 = w_110963; ({ const Value t267897[] = {Value(function(w19295, "", 2, {}, 2)), Value(0.0)}; invoke(t267896, NM(132), SITE(175340), t267897, uint32_t(2)); }); }))); }); double k_110965 = 0.0;
while ((({ double t267899 = k_110965; (t267899 < (num(lengthOf(pool4_110962, SITE(175341))) - 1.0)); }) && ((r4_110964 = ({ double t267900 = r4_110964; (t267900 - num(element(w_110963, k_110965))); })) > 0.0))) {
(k_110965 = (k_110965 + 1.0));
}
Value id_110966 = get(element(pool4_110962, k_110965), NM(80), SITE(175342)); Value n3_110967 = ({ const Value t267901 = past_110958; ({ const Value t267902[] = {id_110966}; invoke(t267901, NM(229), SITE(175343), t267902, uint32_t(1)); }); });
if (less(n3_110967, Value(0.0), 3)) {
(void)({ const Value t267903 = past_110958; ({ const Value t267904[] = {n3_110967, Value(1.0)}; invoke(t267903, NM(526), SITE(175344), t267904, uint32_t(2)); }); });
}
(void)({ const Value t267905 = past_110958; ({ const Value t267906[] = {id_110966}; invoke(t267905, NM(1185), SITE(175345), t267906, uint32_t(1)); }); });
(void)({ const double t267907 = Jmin(num(lengthOf(past_110958, SITE(175346))), 40.0); set(past_110958, NM(82), Value(t267907), SITE(175347)); t267907; });
(void)({ const Value t267908 = self; invoke(t267908, NM(400), SITE(175348), nullptr, uint32_t(0)); });
return element(pool4_110962, k_110965);
}
// function 162631
Value w19303(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_111008 = c[0]; 
return ({ const Value t268044 = ({ const Value t268042 = G.ONCE3_5412; ({ const Value t268043[] = {w_111008}; invoke(t268042, NM(84), SITE(175452), t268043, uint32_t(1)); }); }); !truthy(t268044) ? t268044 : element(get(get(self, NM(876), SITE(175453)), NM(789), SITE(175454)), w_111008); });
}
// function 162652
Value w19309(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who3_110998 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_111016 = c[0]; 
return (equal(Value(kindOf(w_111016)), TX(1960)) ? w_111016 : (truthy(get(w_111016, NM(2089), SITE(175461))) ? ({ const Value t268051 = self; ({ const Value t268052[] = {who3_110998->v, w_111016}; invoke(t268051, NM(474), SITE(175459), t268052, uint32_t(2)); }); }) : ({ const Value t268053 = self; ({ const Value t268054[] = {who3_110998->v, w_111016}; invoke(t268053, NM(1132), SITE(175460), t268054, uint32_t(2)); }); })));
}
// way 162749
Value w19342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_111099 = c[0]; Value f3_111100 = c[1]; 
if (truthy(({ const Value t268257 = get(f3_111100, NM(989), SITE(175619)); !truthy(t268257) ? t268257 : Value(!equal(who3_111099, TX(1971))); }))) {
return Value(array());
}
for (Walk t268258(get(f3_111100, NM(2089), SITE(175620))); t268258.next();) { Value l_111101 = t268258.now();
{
Value c2_111102 = ({ const Value t268259 = l_111101; ({ const Value t268260[] = {Value(function(w19343, "", 1, {who3_111099, self}, 2))}; invoke(t268259, NM(16), SITE(175621), t268260, uint32_t(1)); }); });
if (truthy(({ const Value t268261 = c2_111102; ({ const Value t268262[] = {Value(function(w19344, "", 1, {}, 2))}; invoke(t268261, NM(597), SITE(175622), t268262, uint32_t(1)); }); }))) {
return (truthy(get(f3_111100, NM(989), SITE(175624))) ? ({ const Value t268263 = c2_111102; ({ const Value t268264[] = {Value(function(w19345, "", 1, {}, 2))}; invoke(t268263, NM(16), SITE(175623), t268264, uint32_t(1)); }); }) : c2_111102);
}
}
}
return Value(array());
}
// X 162840
Value w19349(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_111111 = c[0]; 
return ({ Value t268295 = get(self, NM(331), SITE(175648)); add(t268295, Value((num(m3_111111) * num(get(get(self, NM(296), SITE(175649)), NM(152), SITE(175650)))))); });
}
// mouth2 163612
Value f19401(Value a3_111463, double y2_111464, double d_111465, Value x_111443, Value k_111445, double r4_111454) { Globals& G = *now_; 
(void)({ const Value t269374 = x_111443; invoke(t269374, NM(35), SITE(176597), nullptr, uint32_t(0)); });
(void)({ const Value t269375 = x_111443; ({ const Value t269376[] = {a3_111463, Value(y2_111464)}; invoke(t269375, NM(187), SITE(176598), t269376, uint32_t(2)); }); });
(void)({ const Value t269377 = x_111443; ({ const Value t269378[] = {Value(d_111465)}; invoke(t269377, NM(279), SITE(176599), t269378, uint32_t(1)); }); });
(void)({ const Value t269379 = TX(4198); set(x_111443, NM(27), t269379, SITE(176600)); t269379; });
(void)({ const Value t269380 = G.INK8_5421; set(x_111443, NM(289), t269380, SITE(176601)); t269380; });
(void)({ const double t269381 = 1.0; set(x_111443, NM(290), Value(t269381), SITE(176602)); t269381; });
(void)({ const Value t269382 = x_111443; invoke(t269382, NM(119), SITE(176603), nullptr, uint32_t(0)); });
(void)({ const Value t269383 = x_111443; ({ const Value t269384[] = {Value(0.0), Value(((-0.15) * num(k_111445)))}; invoke(t269383, NM(326), SITE(176604), t269384, uint32_t(2)); }); });
(void)({ const Value t269385 = x_111443; ({ const Value t269386[] = {Value(((-0.2) * num(k_111445))), Value(((-r4_111454) / 2.0))}; invoke(t269385, NM(276), SITE(176605), t269386, uint32_t(2)); }); });
(void)({ const Value t269387 = x_111443; ({ const Value t269388[] = {Value(((-0.2) * num(k_111445))), Value((r4_111454 / 2.0))}; invoke(t269387, NM(276), SITE(176606), t269388, uint32_t(2)); }); });
(void)({ const Value t269389 = x_111443; ({ const Value t269390[] = {Value(0.0), Value((0.15 * num(k_111445)))}; invoke(t269389, NM(276), SITE(176607), t269390, uint32_t(2)); }); });
(void)({ const Value t269391 = x_111443; invoke(t269391, NM(277), SITE(176608), nullptr, uint32_t(0)); });
(void)({ const Value t269392 = x_111443; invoke(t269392, NM(204), SITE(176609), nullptr, uint32_t(0)); });
(void)({ const Value t269393 = x_111443; invoke(t269393, NM(291), SITE(176610), nullptr, uint32_t(0)); });
(void)({ const Value t269394 = TX(14602); set(x_111443, NM(27), t269394, SITE(176611)); t269394; });
(void)({ const Value t269395 = x_111443; invoke(t269395, NM(119), SITE(176612), nullptr, uint32_t(0)); });
(void)({ const Value t269396 = x_111443; ({ const Value t269397[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_111445))), Value((0.15 * num(k_111445))), Value(0.0), Value(0.0), Value(G.TAU66_5419)}; invoke(t269396, NM(324), SITE(176613), t269397, uint32_t(7)); }); });
(void)({ const Value t269398 = x_111443; invoke(t269398, NM(204), SITE(176614), nullptr, uint32_t(0)); });
(void)({ const Value t269399 = x_111443; invoke(t269399, NM(40), SITE(176615), nullptr, uint32_t(0)); });
return undefined;
}
// function 164255
Value w19461(const Call& c) { (void)c;   const double g_111737 = num(c.fn->held_()[0]); const Value L5_111735 = c.fn->held_()[1]; const Value q2_111734 = c.fn->held_()[2];  Value v_111740 = c[0]; Value i_111741 = c[1]; 
return Value((1.1 * ({ double t270326 = (num(v_111740) * (1.0 - (0.6 * g_111737))); (t270326 + (({ double t270325 = (g_111737 * num(element(get(L5_111735, NM(579), SITE(177417)), i_111741))); (t270325 * num(element(q2_111734, i_111741))); }) / 230.0)); })));
}
// air 166185
Value w19641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112712 = c[0]; Value ours3_112713 = c[1]; 
Value P15_112714 = ({ const Value t272646 = self; Value t272645 = get(t272646, NM(876), SITE(179535)); if (!truthy(t272645)) { t272645 = construct(global(NM(679), SITE(179537)), nullptr, uint32_t(0)); set(t272646, NM(876), t272645, SITE(179536)); } t272645; }); Value out10_112715 = ({ const Value t272648 = self; Value t272647 = get(t272648, NM(1733), SITE(179538)); if (!truthy(t272647)) { t272647 = Value(array()); set(t272648, NM(1733), t272647, SITE(179539)); } t272647; });
(void)({ const double t272649 = 0.0; set(out10_112715, NM(82), Value(t272649), SITE(179540)); t272649; });

(void)f19642(TX(1083), get(ours3_112713, NM(83), SITE(179541)), TX(313), ours3_112713, P15_112714, dt_112712, out10_112715);
for (Walk t272650(get(self, NM(1512), SITE(179542))); t272650.next();) { Value o_112724 = t272650.now();
if (truthy(o_112724)) {
(void)({ Value t272653 = get(o_112724, NM(80), SITE(179543)); Value t272654 = get(o_112724, NM(152), SITE(179544)); Value t272655 = get(o_112724, NM(193), SITE(179545)); f19642(t272653, t272654, t272655, made(SHAPE(2708), {get(o_112724, NM(103), SITE(179546)), Value(({ Value t272651 = get(o_112724, NM(81), SITE(179547)); (num(t272651) * G.LANE_288); })), get(o_112724, NM(296), SITE(179548)), ({ const Value t272652 = get(o_112724, NM(1179), SITE(179549)); truthy(t272652) ? t272652 : Value(0.0); }), Value((less(get(o_112724, NM(2034), SITE(179551)), Value(30.0), 0) ? (1.0 - (num(get(o_112724, NM(2034), SITE(179550))) / 30.0)) : 0.0)), Value(equal(get(o_112724, NM(2372), SITE(179552)), TX(2935)))}), P15_112714, dt_112712, out10_112715); });
}
}
(void)({ const Value t272656 = out10_112715; set(get(self, NM(790), SITE(179553)), NM(756), t272656, SITE(179554)); t272656; });
return out10_112715;
}
// one 166267
Value w19646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_112746 = c[0]; Value yes_112747 = c[1]; Value q2_112748 = c[2]; 
if ((!truthy(yes_112747) && !truthy(element(get(self, NM(220), SITE(179669)), n3_112746)))) {
return undefined;
}
(void)({ Value t272765 = get(self, NM(220), SITE(179670)); ({ const double t272764 = (truthy(yes_112747) ? 1.0 : 0.0); put(t272765, n3_112746, Value(t272764)); t272764; }); });
(void)({ const Value t272766 = self; ({ const Value t272767[] = {TX(1125), (truthy(yes_112747) ? q2_112748 : made(SHAPE(1628), {add(Value(G.ID_5516), n3_112746), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t272766, NM(2538), SITE(179671), t272767, uint32_t(2)); }); });
return undefined;
}
// function 167329
Value w19732(const Call& c) { (void)c;   const Value door5_113172 = c.fn->held_()[0]; const Value q2_113181 = c.fn->held_()[1];  Value a2_113183 = c[0]; Value i_113184 = c[1]; 
return add(a2_113183, Value((equal(i_113184, door5_113172) ? 0.0 : (truthy(({ const Value t274280 = ({ const Value t274277 = ({ const Value t274274 = regex(TX(14678), ""); ({ const Value t274275[] = {get(i_113184, NM(83), SITE(181119))}; invoke(t274274, NM(72), SITE(181120), t274275, uint32_t(1)); }); }); !truthy(t274277) ? t274277 : Value(({ Value t274276 = get(i_113184, NM(103), SITE(181121)); less(t274276, add(q2_113181, Value(60.0)), 0); })); }); !truthy(t274280) ? t274280 : Value(({ Value t274279 = ({ const Value t274278 = get(i_113184, NM(101), SITE(181122)); !t274278.none() ? t274278 : get(i_113184, NM(103), SITE(181123)); }); less(t274279, Value((num(q2_113181) - 60.0)), 1); })); })) ? 3.0 : (truthy(({ const Value t274273 = ({ const Value t274271 = ({ const Value t274268 = regex(TX(14677), ""); ({ const Value t274269[] = {get(i_113184, NM(83), SITE(181115))}; invoke(t274268, NM(72), SITE(181116), t274269, uint32_t(1)); }); }); !truthy(t274271) ? t274271 : Value(({ Value t274270 = get(i_113184, NM(103), SITE(181117)); less(t274270, Value((num(q2_113181) - 80.0)), 1); })); }); !truthy(t274273) ? t274273 : Value(({ Value t274272 = get(i_113184, NM(103), SITE(181118)); less(t274272, add(q2_113181, Value(160.0)), 0); })); })) ? 2.0 : 0.0)))));
}
// save 167401
Value w19737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_113194 = c[0]; 
if (truthy(get(self, NM(715), SITE(181212)))) {
return undefined;
}
Value t_113195 = ({ const Value t274360 = global(NM(218), SITE(181213)); invoke(t274360, NM(219), SITE(181214), nullptr, uint32_t(0)); });
if ((!truthy(now4_113194) && ((num(t_113195) - num(({ const Value t274361 = get(self, NM(3908), SITE(181215)); truthy(t274361) ? t274361 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t274362 = t_113195; set(self, NM(3908), t274362, SITE(181216)); t274362; });
(void)({ const Value t274366 = made(SHAPE(2735), {(truthy(get(self, NM(500), SITE(181220))) ? get(self, NM(492), SITE(181217)) : get(get(self, NM(400), SITE(181218)), NM(492), SITE(181219))), Value(Jround(num(get(self, NM(1912), SITE(181221))))), Value(Jround(num(get(self, NM(2601), SITE(181222))))), (truthy(({ const Value t274365 = get(self, NM(500), SITE(181228)); truthy(t274365) ? t274365 : Value(looseEqual(get(get(self, NM(400), SITE(181229)), NM(103), SITE(181230)), null)); })) ? ({ const Value t274364 = get(({ Value t274363 = G.LANDS2_4141; element(t274363, get(get(self, NM(76), SITE(181223)), NM(104), SITE(181224))); }), NM(16), SITE(181225)); truthy(t274364) ? t274364 : Value(1.0); }) : get(get(self, NM(400), SITE(181226)), NM(16), SITE(181227)))}); set(self, NM(400), t274366, SITE(181231)); t274366; });
(void)({ const Value t274368 = ({ Obj* t274367 = object(2); copyInto(t274367, (truthy(get(get(self, NM(1312), SITE(181234)), NM(492), SITE(181235))) ? made(SHAPE(2736), {get(self, NM(1312), SITE(181232))}) : get(self, NM(1312), SITE(181233)))); { const Name k_ = nameOf(get(self, NM(80), SITE(181236))); t274367->put(k_, get(self, NM(400), SITE(181237))); } Value{t274367}; }); set(self, NM(1312), t274368, SITE(181238)); t274368; });
(void)({ const Value t274369 = get(get(self, NM(3866), SITE(181239)), NM(1642), SITE(181240)); ({ const Value t274370[] = {TX(14671), get(self, NM(1312), SITE(181241))}; invoke(t274369, NM(76), SITE(181242), t274370, uint32_t(2)); }); });
if (truthy(({ const Value t274371 = get(self, NM(2474), SITE(181243)); !truthy(t274371) ? t274371 : Value(!looseEqual(get(self, NM(488), SITE(181244)), null)); }))) {
(void)({ const Value t274372 = get(get(self, NM(3866), SITE(181245)), NM(1642), SITE(181246)); ({ const Value t274373[] = {TX(14676), made(SHAPE(2737), {({ const Value t274374 = global(NM(768), SITE(181247)); invoke(t274374, NM(219), SITE(181248), nullptr, uint32_t(0)); }), get(self, NM(576), SITE(181249)), Value((Jround((Jmod(num(get(self, NM(488), SITE(181250))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(76), SITE(181251)), NM(693), SITE(181252)), get(get(self, NM(2474), SITE(181253)), NM(219), SITE(181254))})}; invoke(t274372, NM(76), SITE(181255), t274373, uint32_t(2)); }); });
}
return undefined;
}
// see 167566
Value w19753(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_113223 = c[0]; 
(void)({ const bool t274551 = false; set(self, NM(1768), Value(t274551), SITE(181517)); t274551; });
if (truthy(on14_113223)) {
(void)({ const Value t274552 = TX(2); set(self, NM(2602), t274552, SITE(181518)); t274552; });
}
(void)({ const Value t274553 = self; ({ const Value t274554[] = {TX(3926), Value((truthy(on14_113223) ? 1.0 : 0.0))}; invoke(t274553, NM(716), SITE(181519), t274554, uint32_t(2)); }); });
if (!truthy(on14_113223)) {
(void)({ Value t274556; t274556 = ({ const Value t274557 = get(self, NM(1600), SITE(181520)); if (t274557.none()) goto L274555; ({ const Value t274558[] = {Value(0.0)}; invoke(t274557, NM(723), SITE(181521), t274558, uint32_t(1)); }); }); L274555: t274556; });
}
return undefined;
}
// no 169663
Value w19971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t277682 = self; invoke(t277682, NM(2175), SITE(184922), nullptr, uint32_t(0)); }))));
}
// function 170049
Value w20014(const Call& c) { (void)c;      
return undefined;
}
// constructor 170607
Value w20040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value track3_114532 = c[0]; Value level2_114533 = c[1]; Value seed2_114534 = c[2]; Value o_114535 = c[3]; 
(void)({ const Value t278778[] = {track3_114532, level2_114533, seed2_114534, o_114535}; superCall(self, c.fn, t278778, uint32_t(4), fresh); });
(void)({ const bool t278779 = false; set(self, NM(4006), Value(t278779), SITE(185972)); t278779; });
(void)({ const Value t278780 = construct(global(NM(679), SITE(185973)), nullptr, uint32_t(0)); set(self, NM(1630), t278780, SITE(185974)); t278780; });
(void)({ const double t278781 = 0.0; set(self, NM(502), Value(t278781), SITE(185975)); t278781; });
return self;
}
// ask 171810
Value w20119(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13891), TX(14991), TX(14992)}), listed({TX(14993), TX(14994), TX(14995)})})});
}
// then 171955
Value w20165(const Call& c) { (void)c;     Value x_114813 = c[0]; Value k_114814 = c[1]; 
return ({ Arr* t279554 = array(4); spread(t279554, (equal(k_114814, TX(15164)) ? listed({listed({TX(3051), TX(15170), TX(15171)}), listed({TX(2), TX(15172)}), listed({TX(3051), TX(15173), TX(15159)})}) : listed({listed({TX(2), TX(15174)}), listed({TX(3051), TX(15175), TX(15159)}), listed({TX(3051), TX(15176), TX(15159)})}))); t279554->push(listed({TX(248), TX(637)})); t279554->push(listed({TX(2), TX(15177)})); t279554->push(listed({TX(15178), TX(15179), TX(15180)})); Value{t279554}; });
}
// none 172148
Value w20226(const Call& c) { (void)c;      
return TX(15417);
}
// act 172205
Value w20248(const Call& c) { (void)c;     Value x_114886 = c[0]; Value k_114887 = c[1]; 
if (equal(k_114887, TX(15468))) {
(void)({ Value t279607 = get(x_114886, NM(116), SITE(187036)); ({ const double t279606 = ({ const double t279605 = 1.0; set(get(x_114886, NM(116), SITE(187034)), NM(4321), Value(t279605), SITE(187035)); t279605; }); set(t279607, NM(2228), Value(t279606), SITE(187037)); t279606; }); });
}
(void)({ const Value t279608 = k_114887; set(get(x_114886, NM(116), SITE(187038)), NM(4324), t279608, SITE(187039)); t279608; });
return undefined;
}
// tease 172313
Value w20276(const Call& c) { (void)c;      
return TX(15597);
}
// canHave 173277
Value w20427(const Call& c) { Globals& G = *now_; (void)c;     Value i_115108 = c[0]; 
return ({ const Value t279824 = ({ const Value t279822 = global(NM(50), SITE(187335)); ({ const Value t279823[] = {G.FAULTS_5761}; invoke(t279822, NM(112), SITE(187336), t279823, uint32_t(1)); }); }); ({ const Value t279825[] = {Value(function(w20428, "", 1, {i_115108}, 2))}; invoke(t279824, NM(70), SITE(187337), t279825, uint32_t(1)); }); });
}
// function 173487
Value w20477(const Call& c) { (void)c;     Value x_115207 = c[0]; Value y_115208 = c[1]; 
return Value((num(x_115207) - num(y_115208)));
}
// function 173501
Value w20479(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_115211 = c.fn->held_()[0];  Value d_115215 = c[0]; 
return Value(less(lengthOf(({ const Value t280016[] = {car3_115211, d_115215}; call(G.lastRuns_5835, undefined, t280016, uint32_t(2)); }), SITE(187474)), Value(1.0), 1));
}
// function 173884
Value w20553(const Call& c) { (void)c;   const Value line10_115329 = c.fn->held_()[0];  Value l_115330 = c[0]; 
return Value(equal(element(l_115330, 0.0), line10_115329));
}
// title 174052
Value w20576(const Call& c) { (void)c;     Value r4_115373 = c[0]; 
return glue({get(r4_115373, NM(126), SITE(187698)), TX(15955)});
}
// function 174067
Value w20618(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115396 = c.fn->held_()[0];  Value c2_115397 = c[0]; 
return ({ const Value t280358 = ({ const Value t280357[] = {s2_115396, c2_115397}; call(G.fit2_5907, undefined, t280357, uint32_t(2)); }); !truthy(t280358) ? t280358 : Value(!truthy(get(c2_115397, NM(2152), SITE(187729)))); });
}
// show3 174116
Value w20651(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115415 = c[0]; Value place9_115416 = c[1]; Value i_115417 = c[2]; Value what_115418 = c[3]; Value parts5_115419 = c[4]; Value hours2_115420 = c[5]; Value t280399 = c[6]; if (t280399.undef()) t280399 = null; Value botched_115421 = t280399; 
(void)({ const Value t280401 = made(SHAPE(2830), {place9_115416, i_115417, what_115418, parts5_115419, Value(Jround(num(({ const Value t280400[] = {Value((3.0 + (num(hours2_115420) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp41_5724, undefined, t280400, uint32_t(3)); })))), botched_115421}); set(s2_115415, NM(233), t280401, SITE(187773)); t280401; });
return undefined;
}
// function 174214
Value w20662(const Call& c) { Globals& G = *now_; (void)c;     Value x_115440 = c[0]; 
return Value(equal(get(({ Value t280445 = G.FAULTS_5761; element(t280445, get(x_115440, NM(116), SITE(187802))); }), NM(1870), SITE(187803)), TX(3178)));
}
// function 174414
Value w20692(const Call& c) { (void)c;     Value x_115528 = c[0]; 
return get(x_115528, NM(2130), SITE(188068));
}
// function 176245
Value w20876(const Call& c) { Globals& G = *now_; (void)c;     Value x_115980 = c[0]; 
return get(({ Value t282512 = G.FAULTS_5761; element(t282512, get(x_115980, NM(116), SITE(189609))); }), NM(1121), SITE(189610));
}
// function 176331
Value w20949(const Call& c) { Globals& G = *now_; (void)c;   Box* i_116097 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_116098 = c.fn->held_()[1]; const Value s2_116096 = c.fn->held_()[2];  Value q2_116103 = c[0]; Value n3_116104 = c[1]; 
return ({ const Value t283079[] = {get(q2_116103, NM(126), SITE(190146)), listed({TX(16604), i_116097->v, n3_116104}), made(SHAPE(2897), {p_116098, n3_116104, (less(p_116098, get(s2_116096, NM(2120), SITE(190149)), 1) ? TX(3526) : (less(lengthOf(get(s2_116096, NM(1512), SITE(190147)), SITE(190148)), Value(3.0), 1) ? TX(16611) : TX(2)))})}; call(G.ch_5985, undefined, t283079, uint32_t(3)); });
}
// diary 176355
Value w20975(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116146 = c[0]; 
Value k_116147 = ({ const Value t283282 = G.TALE_5997; ({ const Value t283283[] = {s2_116146}; invoke(t283282, NM(817), SITE(190385), t283283, uint32_t(1)); }); }); Value t_116148 = ({ const Value t283287 = ({ Value t283285; t283285 = ({ const Value t283286 = get(s2_116146, NM(2211), SITE(190386)); if (t283286.none()) goto L283284; get(t283286, NM(1481), SITE(190387)); }); L283284: t283285; }); truthy(t283287) ? t283287 : Value(array()); });
return made(SHAPE(2908), {TX(3931), TX(3966), TX(2), G.SCREENS_5988, get(s2_116146, NM(2292), SITE(190388)), ({ Arr* t283288 = array(2); spread(t283288, (truthy(lengthOf(k_116147, SITE(190390))) ? listed({made(SHAPE(2909), {Value(1.0), TX(16704), Value(toStr(lengthOf(k_116147, SITE(190389)))), k_116147, Value(array())})}) : Value(array()))); spread(t283288, (truthy(lengthOf(t_116148, SITE(190393))) ? listed({made(SHAPE(2909), {Value(1.0), TX(16705), Value(toStr(lengthOf(t_116148, SITE(190391)))), ({ const Value t283289 = t_116148; ({ const Value t283290[] = {Value(function(w20976, "", 1, {}, 2))}; invoke(t283289, NM(16), SITE(190392), t283290, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t283288}; })});
}
// function 177409
Value w21106(const Call& c) { (void)c;     Value c2_116441 = c[0]; 
return ({ const Value t284093 = c2_116441; ({ const Value t284094[] = {TX(4089), Value(function(w21107, "", 1, {c2_116441}, 2))}; invoke(t284093, NM(2444), SITE(191414), t284094, uint32_t(2)); }); });
}
// set 177476
Value w21129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_116476 = c[0]; Value coat3_116477 = c[1]; Value t284166 = c[2]; if (t284166.undef()) t284166 = Value(object()); Value info_116478 = t284166; 
(void)({ const Value t284167 = i_116476; set(self, NM(495), t284167, SITE(191519)); t284167; });
(void)({ const Value t284168 = coat3_116477; set(self, NM(1227), t284168, SITE(191520)); t284168; });
(void)({ const Value t284169 = get(self, NM(1249), SITE(191521)); ({ const Value t284170[] = {i_116476, ({ Obj* t284171 = object(2); copyInto(t284171, info_116478); t284171->put(NM(1561), null); Value{t284171}; })}; invoke(t284169, NM(2537), SITE(191522), t284170, uint32_t(2)); }); });
(void)({ const double t284172 = 0.0; set(get(self, NM(1249), SITE(191523)), NM(702), Value(t284172), SITE(191524)); t284172; });
(void)({ const Value t284173 = f6089(i_116476, get(self, NM(1249), SITE(191525))); set(self, NM(127), t284173, SITE(191526)); t284173; });
return self;
}
// function 178708
Value w21279(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_116855 = c.fn->held_()[0]; const double deck4_116853 = num(c.fn->held_()[1]);  Value p3_116858 = c[0]; 
return ({ const Value t285180[] = {p3_116858, R6_116855, Value(deck4_116853), Value(0.0)}; call(G.posts2_6112, undefined, t285180, uint32_t(4)); });
}
// at 179140
Value w21356(const Call& c) { (void)c;   const Value w_117072 = c.fn->held_()[0];  Value t_117073 = c[0]; 
return made(SHAPE(2943), {({ const Value t285644 = w_117072; ({ const Value t285645[] = {t_117073}; invoke(t285644, NM(81), SITE(192687), t285645, uint32_t(1)); }); })});
}
// function 179200
Value w21379(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117118 = c.fn->held_()[0];  Value p2_117120 = c[0]; 
double f3_117121 = (less(t_117118, element(G.RING_6133, 0.0), 0) ? 9.0 : (less(t_117118, element(G.RING_6133, 1.0), 0) ? (num(t_117118) - num(element(G.RING_6133, 0.0))) : (num(t_117118) - num(element(G.RING_6133, 1.0)))));
(void)({ const Value t285784 = p2_117120; ({ const Value t285785[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(12178), Value(0.004)}; invoke(t285784, NM(117), SITE(192787), t285785, uint32_t(3)); }); });
{ double q2_117122 = 0.0;
for (; (q2_117122 < 14.0); (q2_117122 = (q2_117122 + 1.0))) {
(void)({ const Value t285787 = p2_117120; ({ const Value t285788[] = {Value(0.0), Value(0.0), Value(function(w21380, "", 1, {}, 2)), Value(({ double t285790 = (({ double t285789 = q2_117122; (t285789 * num(G.TAU73_6071)); }) / 14.0); (t285790 + (0.02 * std::sin((num(t_117118) * 40.0)))); }))}; invoke(t285787, NM(664), SITE(192788), t285788, uint32_t(4)); }); });
} }
(void)({ const Value t285791 = p2_117120; ({ const Value t285792[] = {Value(0.0), Value(0.0), Value(0.052), TX(4353)}; invoke(t285791, NM(171), SITE(192789), t285792, uint32_t(4)); }); });
(void)({ const Value t285793 = p2_117120; ({ const Value t285794[] = {Value(0.0), Value(0.0), Value(0.015), TX(4319), Value(0.0)}; invoke(t285793, NM(171), SITE(192790), t285794, uint32_t(5)); }); });
if ((f3_117121 < 0.6)) {
for (Walk t285795(listed({Value(0.09), Value(0.13), Value(0.17)})); t285795.next();) { Value e_117124 = t285795.now();
(void)({ const Value t285796 = p2_117120; ({ const Value t285797[] = {Value(0.0), Value(0.0), add(e_117124, Value((f3_117121 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16941), Value((0.7 - f3_117121)), TX(22)}), Value(0.006)}; invoke(t285796, NM(275), SITE(192791), t285797, uint32_t(7)); }); });
}
}
return undefined;
}
// function 180462
Value w21541(const Call& c) { (void)c;     Value c2_117423 = c[0]; 
double u_117424 = Jmod((num(get(c2_117423, NM(174), SITE(193435))) * 0.7), 1.0); Value q2_117425 = get(get(get(c2_117423, NM(876), SITE(193436)), NM(81), SITE(193437)), NM(4399), SITE(193438));
(void)({ const Value t286681 = get(c2_117423, NM(124), SITE(193439)); ({ const Value t286682[] = {({ const Value t286683 = c2_117423; ({ const Value t286684[] = {add(get(q2_117425, NM(7), SITE(193440)), Value(0.32))}; invoke(t286683, NM(477), SITE(193441), t286684, uint32_t(1)); }); }), Value(({ Value t286686 = get(get(c2_117423, NM(789), SITE(193442)), NM(481), SITE(193443)); (num(t286686) - ({ double t286685 = (num(get(q2_117425, NM(8), SITE(193444))) - 0.32); (t286685 * num(get(get(c2_117423, NM(789), SITE(193445)), NM(152), SITE(193446)))); })); })), Value(function(w21542, "", 1, {c2_117423, Value(u_117424)}, 2))}; invoke(t286681, NM(81), SITE(193447), t286682, uint32_t(3)); }); });
(void)({ const Value t286687 = get(c2_117423, NM(124), SITE(193448)); ({ const Value t286688[] = {({ const Value t286689 = c2_117423; ({ const Value t286690[] = {add(get(q2_117425, NM(7), SITE(193449)), Value(0.33))}; invoke(t286689, NM(477), SITE(193450), t286690, uint32_t(1)); }); }), Value(({ Value t286691 = get(get(c2_117423, NM(789), SITE(193451)), NM(481), SITE(193452)); (num(t286691) - (0.85 * num(get(get(c2_117423, NM(789), SITE(193453)), NM(152), SITE(193454))))); })), Value(function(w21543, "", 1, {Value(u_117424)}, 2))}; invoke(t286687, NM(81), SITE(193455), t286688, uint32_t(3)); }); });
return undefined;
}
// state 181190
Value w21670(const Call& c) { (void)c;      
return made(SHAPE(1875), {Value(0.0)});
}
// function 181309
Value w21692(const Call& c) { (void)c;     Value q2_117832 = c[0]; 
return element(q2_117832, 1.0);
}
// play 181330
Value w21703(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117857 = c[0]; 
const Value t287937 = c2_117857; needObject(t287937); Value P15_117858 = get(t287937, NM(876), SITE(194252)); double a2_117859 = ({ Value t287938 = add(get(P15_117858, NM(61), SITE(194253)), Value(0.35)); Jmin(num(t287938), (num(get(P15_117858, NM(595), SITE(194254))) - 2.0)); }); Value z_117860 = ({ const Value t287939[] = {TX(3070), Value((a2_117859 + 1.5))}; construct(G.Way2_6055, t287939, uint32_t(2)); });
(void)({ const Value t287946 = ({ const Value t287944 = ({ const Value t287942 = ({ const Value t287940 = z_117860; ({ const Value t287941[] = {Value((-1.0))}; invoke(t287940, NM(169), SITE(194255), t287941, uint32_t(1)); }); }); ({ const Value t287943[] = {TX(1237), Value(3.2)}; invoke(t287942, NM(1135), SITE(194256), t287943, uint32_t(2)); }); }); ({ const Value t287945[] = {add(get(P15_117858, NM(595), SITE(194257)), Value(0.6)), Value(1.0)}; invoke(t287944, NM(1131), SITE(194258), t287945, uint32_t(2)); }); }); ({ const Value t287947[] = {Value(1.0)}; invoke(t287946, NM(101), SITE(194259), t287947, uint32_t(1)); }); });
return made(SHAPE(1078), {Value(6.0), listed({Value((a2_117859 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(3070), TX(17203)})}), Value(array()), Value(function(w21704, "at", 1, {Value(a2_117859), z_117860}, 2))});
}
// at 183088
Value w21870(const Call& c) { (void)c;   const Value h4_118297 = c.fn->held_()[0]; const Value g_118296 = c.fn->held_()[1];  Value t_118300 = c[0]; 
return made(SHAPE(2949), {({ const Value t288856 = h4_118297; ({ const Value t288857[] = {t_118300}; invoke(t288856, NM(81), SITE(194934), t288857, uint32_t(1)); }); }), listed({({ const Value t288858 = g_118296; ({ const Value t288859[] = {t_118300}; invoke(t288858, NM(81), SITE(194935), t288859, uint32_t(1)); }); })})});
}
// at 183161
Value w21889(const Call& c) { (void)c;   const Value w_118358 = c.fn->held_()[0]; const double b_118355 = num(c.fn->held_()[1]); const double UP3_118356 = num(c.fn->held_()[2]); const Value t3_118359 = c.fn->held_()[3]; const double DOWN4_118360 = num(c.fn->held_()[4]);  Value t_118363 = c[0]; 
return made(SHAPE(3006), {({ const Value t288991 = w_118358; ({ const Value t288992[] = {t_118363}; invoke(t288991, NM(81), SITE(195047), t288992, uint32_t(1)); }); }), made(SHAPE(8), {Value(f21888(t_118363, b_118355, UP3_118356, t3_118359, DOWN4_118360))}), Value(f21888(t_118363, b_118355, UP3_118356, t3_118359, DOWN4_118360))});
}
// cues 184123
Value w22016(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_118679 = c.fn->held_()[0]; const Value h4_118680 = c.fn->held_()[1];  Value o_118684 = c[0]; Value now4_118685 = c[1]; Value from4_118686 = c[2]; Value to2_118687 = c[3]; 
(void)({ const Value t290172 = o_118684; Value t290171 = get(t290172, NM(2333), SITE(196181)); if (!truthy(t290171)) { t290171 = construct(global(NM(306), SITE(196183)), nullptr, uint32_t(0)); set(t290172, NM(2333), t290171, SITE(196182)); } t290171; });
for (Walk t290173(get(o_118684, NM(2424), SITE(196184))); t290173.next();) { Value q2_118688 = t290173.now();
{
if (truthy(({ const Value t290178 = ({ const Value t290174 = get(o_118684, NM(2333), SITE(196185)); ({ const Value t290175[] = {q2_118688}; invoke(t290174, NM(84), SITE(196186), t290175, uint32_t(1)); }); }); truthy(t290178) ? t290178 : Value(({ double t290177 = ({ Value t290176 = element(q2_118688, 0.0); (num(t290176) - num(call(now4_118685, undefined, nullptr, uint32_t(0)))); }); less(Value(t290177), add(Value(G.AHEAD4_6327), dt_118679), 1); })); }))) {
continue;
}
(void)({ const Value t290179 = get(o_118684, NM(2333), SITE(196187)); ({ const Value t290180[] = {q2_118688}; invoke(t290179, NM(307), SITE(196188), t290180, uint32_t(1)); }); });
if ((less(element(q2_118688, 0.0), to2_118687, 3) || (({ Value t290181 = element(q2_118688, 0.0); less(t290181, Value((num(from4_118686) - 0.02)), 0); }) && !({ Value t290182 = element(q2_118688, 4.0); less(t290182, add(call(now4_118685, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t290184; t290184 = ({ const Value t290185 = h4_118680; const Value t290186 = get(t290185, NM(2357), SITE(196189)); if (t290186.none()) goto L290183; ({ const Value t290187[] = {element(q2_118688, 1.0), ({ const Value t290188 = element(q2_118688, 2.0); truthy(t290188) ? t290188 : Value(0.0); }), ({ const Value t290189 = self; ({ const Value t290190[] = {element(q2_118688, 3.0)}; invoke(t290189, NM(2236), SITE(196190), t290190, uint32_t(1)); }); }), Value(function(w22017, "", 0, {q2_118688, now4_118685}, 2)), (({ Value t290191 = element(q2_118688, 4.0); equal(t290191, ({ 0.0; undefined; })); }) ? null : Value(function(w22018, "", 0, {q2_118688, now4_118685}, 2))), made(SHAPE(3022), {o_118684})}; call(t290186, t290185, t290187, uint32_t(6)); }); }); L290183: t290184; });
}
}
return undefined;
}
// function 184888
Value w22171(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119113 = c.fn->held_()[0]; const Value kick_119114 = c.fn->held_()[1];  Value p2_119117 = c[0]; 
(void)({ const Value t291513 = p2_119117; ({ const Value t291514[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5567), Value(0.0)}; invoke(t291513, NM(61), SITE(197502), t291514, uint32_t(6)); }); });
double j_119118 = (less(t_119113, kick_119114, 1) ? ({ double t291515 = (0.012 * std::sin((num(t_119113) * 40.0))); (t291515 * Jmax(0.0, (1.0 - (num(t_119113) - num(kick_119114))))); }) : 0.0);
Value R6_119119 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(17348)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4438)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4437)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(4161)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4448)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(17348)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4377)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(17359)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1834)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(17348)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(4179)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16963)})});
for (Walk t291516(R6_119119); t291516.next();) { const Value t291517 = listOf(t291516.now()); Value a2_119120 = element(t291517, 0.0); Value b_119121 = element(t291517, 1.0); Value w_119122 = element(t291517, 2.0); Value h4_119123 = element(t291517, 3.0); Value f3_119124 = element(t291517, 4.0);
(void)({ const Value t291518 = p2_119117; ({ const Value t291519[] = {add(a2_119120, Value((j_119118 * num(b_119121)))), b_119121, w_119122, h4_119123, f3_119124, G.INK15_6357, Value(0.02)}; invoke(t291518, NM(61), SITE(197503), t291519, uint32_t(7)); }); });
}
(void)({ const Value t291520 = p2_119117; ({ const Value t291521[] = {Value(1.2), Value(1.74), Value(function(w22172, "", 1, {}, 2))}; invoke(t291520, NM(664), SITE(197504), t291521, uint32_t(3)); }); });
(void)({ const Value t291522 = p2_119117; ({ const Value t291523[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4448), G.INK15_6357, Value(0.01)}; invoke(t291522, NM(61), SITE(197505), t291523, uint32_t(7)); }); });
return undefined;
}
// on12 185063
Value w22200(const Call& c) { (void)c;     Value t_119181 = c[0]; Value a2_119182 = c[1]; Value b_119183 = c[2]; 
return Value((less(t_119181, a2_119182, 3) && less(t_119181, b_119183, 0)));
}
// trophy 185075
Value w22203(const Call& c) { Globals& G = *now_; (void)c;     Value p_119193 = c[0]; Value h4_119194 = c[1]; Value t291605 = c[2]; if (t291605.undef()) t291605 = Value(object()); Value o_119195 = t291605; 
(void)({ const Value t291606 = p_119193; ({ const Value t291607[] = {Value(((-0.2) * num(h4_119194))), Value(0.0), Value((0.4 * num(h4_119194))), Value((0.16 * num(h4_119194))), TX(4567), G.INK16_6383, Value(0.006)}; invoke(t291606, NM(61), SITE(197575), t291607, uint32_t(7)); }); });
(void)({ const Value t291608 = p_119193; ({ const Value t291609[] = {Value(((-0.13) * num(h4_119194))), Value((0.05 * num(h4_119194))), Value((0.26 * num(h4_119194))), Value((0.07 * num(h4_119194))), TX(4161), Value(0.0)}; invoke(t291608, NM(61), SITE(197576), t291609, uint32_t(6)); }); });
(void)({ const Value t291610 = p_119193; ({ const Value t291611[] = {Value(((-0.045) * num(h4_119194))), Value((0.16 * num(h4_119194))), Value((0.09 * num(h4_119194))), Value((0.16 * num(h4_119194))), TX(17028), G.INK16_6383, Value(0.005)}; invoke(t291610, NM(61), SITE(197577), t291611, uint32_t(7)); }); });
for (Walk t291612(listed({Value((-1.0)), Value(1.0)})); t291612.next();) { Value d_119196 = t291612.now();
(void)({ const Value t291613 = p_119193; ({ const Value t291614[] = {Value(((num(d_119196) * 0.25) * num(h4_119194))), Value((0.62 * num(h4_119194))), Value((0.11 * num(h4_119194))), Value(0.0), G.TAU82_6379, TX(4161), Value((0.035 * num(h4_119194)))}; invoke(t291613, NM(275), SITE(197578), t291614, uint32_t(7)); }); });
}
(void)({ const Value t291615 = p_119193; ({ const Value t291616[] = {glue({TX(89), Value(((-0.27) * num(h4_119194))), TX(67), Value((0.86 * num(h4_119194))), TX(393), Value(((-0.26) * num(h4_119194))), TX(67), Value((0.34 * num(h4_119194))), TX(17106), Value((0.31 * num(h4_119194))), TX(393), Value((0.26 * num(h4_119194))), TX(67), Value((0.34 * num(h4_119194))), TX(67), Value((0.27 * num(h4_119194))), TX(67), Value((0.86 * num(h4_119194))), TX(4007)}), ({ const Value t291617 = p_119193; ({ const Value t291618[] = {Value(((-0.27) * num(h4_119194))), Value(0.0), Value((0.27 * num(h4_119194))), Value(0.0), listed({Value(0.0), TX(17026)}), listed({Value(0.35), TX(17375)}), listed({Value(0.6), TX(17374)}), listed({Value(1.0), TX(17026)})}; invoke(t291617, NM(127), SITE(197579), t291618, uint32_t(8)); }); })}; invoke(t291615, NM(550), SITE(197580), t291616, uint32_t(2)); }); });
(void)({ const Value t291619 = p_119193; ({ const Value t291620[] = {({ const Value t291621 = get(o_119195, NM(39), SITE(197581)); truthy(t291621) ? t291621 : TX(4904); }), Value(0.0), Value((0.52 * num(h4_119194))), Value((0.17 * num(h4_119194))), TX(17029), TX(11), Value(600.0)}; invoke(t291619, NM(174), SITE(197582), t291620, uint32_t(7)); }); });
if (!truthy(get(o_119195, NM(137), SITE(197583)))) {
(void)({ const Value t291622 = p_119193; ({ const Value t291623[] = {Value(0.0), Value((0.86 * num(h4_119194))), Value(function(w22204, "", 1, {h4_119194}, 2))}; invoke(t291622, NM(664), SITE(197584), t291623, uint32_t(3)); }); });
}
return undefined;
}
// shop2 186071
Value f22344(double a2_119714, double w_119715, double h4_119716, Value c2_119717, Value name_119718, Value d_119719, Value p_119710) { 
(void)({ const Value t292994 = p_119710; ({ const Value t292995[] = {Value(a2_119714), Value(0.12), Value(w_119715), Value(h4_119716), c2_119717}; invoke(t292994, NM(61), SITE(198409), t292995, uint32_t(5)); }); });
{ double y_119720 = 3.2;
for (; (y_119720 < (h4_119716 - 0.6)); (void)(y_119720 = (y_119720 + 1.5))) {
{ double q2_119721 = 0.5;
for (; (q2_119721 < (w_119715 - 0.8)); (void)(q2_119721 = (q2_119721 + 1.3))) {
{
(void)({ const Value t292998 = p_119710; ({ const Value t292999[] = {Value(((a2_119714 + q2_119721) - 0.06)), Value((y_119720 - 0.1)), Value(0.92), Value(0.08), TX(17574), Value(0.0)}; invoke(t292998, NM(61), SITE(198410), t292999, uint32_t(6)); }); });
(void)({ const Value t293000 = p_119710; ({ const Value t293001[] = {Value((a2_119714 + q2_119721)), Value(y_119720), Value(0.8), Value(1.05), TX(17430), TX(17583), Value(0.0), Value(0.03)}; invoke(t293000, NM(61), SITE(198411), t293001, uint32_t(8)); }); });
(void)({ const Value t293002 = p_119710; ({ const Value t293003[] = {listed({listed({Value(((a2_119714 + q2_119721) + 0.4)), Value(y_119720)}), listed({Value(((a2_119714 + q2_119721) + 0.4)), Value((y_119720 + 1.05))})}), TX(17566), Value(0.035)}; invoke(t293002, NM(117), SITE(198412), t293003, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t293004 = p_119710; ({ const Value t293005[] = {Value((a2_119714 + 0.25)), Value(2.35), Value((w_119715 - 0.5)), Value(0.42), d_119719}; invoke(t293004, NM(61), SITE(198413), t293005, uint32_t(5)); }); });
(void)({ const Value t293006 = p_119710; ({ const Value t293007[] = {name_119718, Value((a2_119714 + (w_119715 / 2.0))), Value(2.45), Value(0.27), TX(4307)}; invoke(t293006, NM(174), SITE(198414), t293007, uint32_t(5)); }); });
(void)({ const Value t293008 = p_119710; ({ const Value t293009[] = {Value((a2_119714 + 0.35)), Value(0.5), Value((w_119715 - 1.6)), Value(1.75), TX(17584)}; invoke(t293008, NM(61), SITE(198415), t293009, uint32_t(5)); }); });
{ double y_119722 = 0.62;
for (; (y_119722 < 2.2); (void)(y_119722 = (y_119722 + 0.13))) {
(void)({ const Value t293011 = p_119710; ({ const Value t293012[] = {listed({listed({Value((a2_119714 + 0.35)), Value(y_119722)}), listed({Value(((a2_119714 + w_119715) - 1.25)), Value(y_119722)})}), TX(17585), Value(0.016)}; invoke(t293011, NM(117), SITE(198416), t293012, uint32_t(3)); }); });
} }
(void)({ const Value t293013 = p_119710; ({ const Value t293014[] = {Value(((a2_119714 + w_119715) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17586)}; invoke(t293013, NM(61), SITE(198417), t293014, uint32_t(5)); }); });
return undefined;
}
// table 186654
Value w22409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293734 = self; needObject(t293734); Value L5_119956 = get(t293734, NM(207), SITE(199127)); Value w_119957 = get(t293734, NM(4), SITE(199128)); Value h4_119958 = get(t293734, NM(140), SITE(199129)); Value pd_119959 = get(t293734, NM(4197), SITE(199130)); double H7_119960 = (num(h4_119958) - num(get(L5_119956, NM(790), SITE(199131)))); Value c2_119961 = ({ const Value t293735 = self; ({ const Value t293736[] = {Value((num(w_119957) * num(pd_119959))), Value(((H7_119960 + 2.0) * num(pd_119959)))}; invoke(t293735, NM(1623), SITE(199132), t293736, uint32_t(2)); }); }); Value x_119962 = ({ const Value t293737 = c2_119961; ({ const Value t293738[] = {TX(20)}; invoke(t293737, NM(43), SITE(199133), t293738, uint32_t(1)); }); }); Value R6_119963 = ({ const Value t293739[] = {Value(11.0)}; call(G.rng8_6474, undefined, t293739, uint32_t(1)); }); double vx_119964 = (num(w_119957) / 2.0); double hz_119965 = ({ Value t293740 = get(L5_119956, NM(2705), SITE(199134)); (num(t293740) - num(get(L5_119956, NM(790), SITE(199135)))); });
(void)({ const Value t293741 = x_119962; ({ const Value t293742[] = {pd_119959, pd_119959}; invoke(t293741, NM(188), SITE(199136), t293742, uint32_t(2)); }); });
(void)({ const Value t293743 = x_119962; ({ const Value t293744[] = {Value(0.0), Value(2.0)}; invoke(t293743, NM(187), SITE(199137), t293744, uint32_t(2)); }); });
(void)({ const Value t293745 = TX(17619); set(x_119962, NM(27), t293745, SITE(199138)); t293745; });
(void)({ const Value t293746 = x_119962; ({ const Value t293747[] = {Value(0.0), Value(0.0), w_119957, Value(H7_119960)}; invoke(t293746, NM(46), SITE(199139), t293747, uint32_t(4)); }); });
double n3_119967 = (truthy(get(self, NM(433), SITE(199140))) ? 15.0 : 9.0); double W9_119968 = ((num(w_119957) * 1.9) / n3_119967);
{ double i_119974 = (-1.0);
for (; (i_119974 <= n3_119967); (i_119974 = (i_119974 + 1.0))) {
{
double a2_119975 = ({ double t293749 = (vx_119964 - (num(w_119957) * 0.95)); (t293749 + (i_119974 * W9_119968)); }); double b_119976 = (a2_119975 + W9_119968);
(void)({ const Value t293750 = x_119962; invoke(t293750, NM(119), SITE(199141), nullptr, uint32_t(0)); });
(void)({ const Value t293751 = x_119962; ({ const Value t293752[] = {Value(f22410(a2_119975, 0.0, vx_119964, hz_119965, H7_119960)), Value(0.0)}; invoke(t293751, NM(326), SITE(199142), t293752, uint32_t(2)); }); });
(void)({ const Value t293753 = x_119962; ({ const Value t293754[] = {Value(f22410(b_119976, 0.0, vx_119964, hz_119965, H7_119960)), Value(0.0)}; invoke(t293753, NM(276), SITE(199143), t293754, uint32_t(2)); }); });
(void)({ const Value t293755 = x_119962; ({ const Value t293756[] = {Value(f22410(b_119976, H7_119960, vx_119964, hz_119965, H7_119960)), Value(H7_119960)}; invoke(t293755, NM(276), SITE(199144), t293756, uint32_t(2)); }); });
(void)({ const Value t293757 = x_119962; ({ const Value t293758[] = {Value(f22410(a2_119975, H7_119960, vx_119964, hz_119965, H7_119960)), Value(H7_119960)}; invoke(t293757, NM(276), SITE(199145), t293758, uint32_t(2)); }); });
(void)({ const Value t293759 = x_119962; invoke(t293759, NM(277), SITE(199146), nullptr, uint32_t(0)); });
(void)({ const Value t293762 = glue({TX(218), (less(call(R6_119963, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17620) : TX(17621)), TX(1), ({ const Value t293760 = Value((0.05 + (0.16 * num(call(R6_119963, undefined, nullptr, uint32_t(0)))))); ({ const Value t293761[] = {Value(3.0)}; invoke(t293760, NM(437), SITE(199147), t293761, uint32_t(1)); }); }), TX(22)}); set(x_119962, NM(27), t293762, SITE(199148)); t293762; });
(void)({ const Value t293763 = x_119962; invoke(t293763, NM(204), SITE(199149), nullptr, uint32_t(0)); });
{ double g_119977 = 0.0;
for (; (g_119977 < 9.0); (g_119977 = (g_119977 + 1.0))) {
{
double u_119978 = (a2_119975 + (W9_119968 * num(call(R6_119963, undefined, nullptr, uint32_t(0))))); double y12_119979 = ((H7_119960 * num(call(R6_119963, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_119980 = (y12_119979 + (H7_119960 * (0.15 + (0.4 * num(call(R6_119963, undefined, nullptr, uint32_t(0))))))); double s2_119981 = ((W9_119968 * 0.05) * (num(call(R6_119963, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t293767 = glue({TX(17622), ({ const Value t293765 = Value((0.1 + (0.18 * num(call(R6_119963, undefined, nullptr, uint32_t(0)))))); ({ const Value t293766[] = {Value(3.0)}; invoke(t293765, NM(437), SITE(199150), t293766, uint32_t(1)); }); }), TX(22)}); set(x_119962, NM(289), t293767, SITE(199151)); t293767; });
(void)({ const Value t293768 = add(Value(0.7), call(R6_119963, undefined, nullptr, uint32_t(0))); set(x_119962, NM(290), t293768, SITE(199152)); t293768; });
(void)({ const Value t293769 = x_119962; invoke(t293769, NM(119), SITE(199153), nullptr, uint32_t(0)); });
(void)({ const Value t293770 = x_119962; ({ const Value t293771[] = {Value(f22410(u_119978, y12_119979, vx_119964, hz_119965, H7_119960)), Value(y12_119979)}; invoke(t293770, NM(326), SITE(199154), t293771, uint32_t(2)); }); });
(void)({ const Value t293772 = x_119962; ({ const Value t293773[] = {Value(f22410((u_119978 + (s2_119981 * 3.0)), ((y12_119979 + y2_119980) / 2.0), vx_119964, hz_119965, H7_119960)), Value(((y12_119979 + y2_119980) / 2.0)), Value(f22410((u_119978 + s2_119981), y2_119980, vx_119964, hz_119965, H7_119960)), Value(y2_119980)}; invoke(t293772, NM(327), SITE(199155), t293773, uint32_t(4)); }); });
(void)({ const Value t293774 = x_119962; invoke(t293774, NM(291), SITE(199156), nullptr, uint32_t(0)); });
}
} }
if (less(call(R6_119963, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_119982 = (H7_119960 * (0.1 + (0.7 * num(call(R6_119963, undefined, nullptr, uint32_t(0)))))); double u_119983 = (a2_119975 + (W9_119968 * (0.3 + (0.4 * num(call(R6_119963, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t293775 = TX(17623); set(x_119962, NM(27), t293775, SITE(199157)); t293775; });
(void)({ const Value t293776 = x_119962; invoke(t293776, NM(119), SITE(199158), nullptr, uint32_t(0)); });
(void)({ const Value t293777 = x_119962; ({ const Value t293778[] = {Value(f22410(u_119983, y2_119982, vx_119964, hz_119965, H7_119960)), Value(y2_119982), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU84_6465}; invoke(t293777, NM(324), SITE(199159), t293778, uint32_t(7)); }); });
(void)({ const Value t293779 = x_119962; invoke(t293779, NM(204), SITE(199160), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t293780 = TX(17624); set(x_119962, NM(289), t293780, SITE(199161)); t293780; });
(void)({ const double t293781 = 1.3; set(x_119962, NM(290), Value(t293781), SITE(199162)); t293781; });
(void)({ const Value t293782 = x_119962; invoke(t293782, NM(119), SITE(199163), nullptr, uint32_t(0)); });
(void)({ const Value t293783 = x_119962; ({ const Value t293784[] = {Value(f22410(a2_119975, 0.0, vx_119964, hz_119965, H7_119960)), Value(0.0)}; invoke(t293783, NM(326), SITE(199164), t293784, uint32_t(2)); }); });
(void)({ const Value t293785 = x_119962; ({ const Value t293786[] = {Value(f22410(a2_119975, H7_119960, vx_119964, hz_119965, H7_119960)), Value(H7_119960)}; invoke(t293785, NM(276), SITE(199165), t293786, uint32_t(2)); }); });
(void)({ const Value t293787 = x_119962; invoke(t293787, NM(291), SITE(199166), nullptr, uint32_t(0)); });
}
} }
for (Walk t293788(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t293788.next();) { const Value t293789 = listOf(t293788.now()); Value a2_119984 = element(t293789, 0.0); Value y2_119985 = element(t293789, 1.0); Value r4_119986 = element(t293789, 2.0);
{
(void)({ const Value t293790 = TX(17625); set(x_119962, NM(289), t293790, SITE(199167)); t293790; });
(void)({ const double t293791 = 1.8; set(x_119962, NM(290), Value(t293791), SITE(199168)); t293791; });
(void)({ const Value t293792 = x_119962; invoke(t293792, NM(119), SITE(199169), nullptr, uint32_t(0)); });
(void)({ const Value t293793 = x_119962; ({ const Value t293794[] = {Value((num(w_119957) * num(a2_119984))), Value((H7_119960 * num(y2_119985))), r4_119986, Value((num(r4_119986) * G.F5_6471)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t293793, NM(324), SITE(199170), t293794, uint32_t(7)); }); });
(void)({ const Value t293795 = x_119962; invoke(t293795, NM(291), SITE(199171), nullptr, uint32_t(0)); });
}
}
Value m3_119969 = ({ const Value t293796 = self; ({ const Value t293797[] = {Value((num(w_119957) / 4.0)), Value((H7_119960 / 4.0))}; invoke(t293796, NM(1623), SITE(199172), t293797, uint32_t(2)); }); }); Value y_119970 = ({ const Value t293798 = m3_119969; ({ const Value t293799[] = {TX(20)}; invoke(t293798, NM(43), SITE(199173), t293799, uint32_t(1)); }); });
(void)({ const Value t293800 = y_119970; ({ const Value t293801[] = {Value(0.25), Value(0.25)}; invoke(t293800, NM(188), SITE(199174), t293801, uint32_t(2)); }); });
(void)({ const Value t293802 = TX(17626); set(y_119970, NM(27), t293802, SITE(199175)); t293802; });
(void)({ const Value t293803 = y_119970; ({ const Value t293804[] = {Value(0.0), Value(0.0), w_119957, Value(H7_119960)}; invoke(t293803, NM(46), SITE(199176), t293804, uint32_t(4)); }); });
(void)({ const Value t293805 = TX(742); set(y_119970, NM(517), t293805, SITE(199177)); t293805; });
double cy_119971 = ({ double t293807 = ({ Value t293806 = get(L5_119956, NM(330), SITE(199178)); (num(t293806) - num(get(L5_119956, NM(790), SITE(199179)))); }); (t293807 - (truthy(get(self, NM(433), SITE(199180))) ? 4.0 : 12.0)); });
(void)({ double t293808 = (num(w_119957) * 0.5); double t293809 = (num(w_119957) * (truthy(get(self, NM(433), SITE(199181))) ? 0.62 : 0.85)); double t293810 = (H7_119960 * (truthy(get(self, NM(433), SITE(199182))) ? 0.82 : 0.62)); f2044(y_119970, Value(t293808), Value(cy_119971), Value(t293809), Value(t293810), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t293811 = (num(w_119957) * 0.5); double t293812 = (num(w_119957) * 0.42); f2044(y_119970, Value(t293811), Value(cy_119971), Value(t293812), Value((H7_119960 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t293813 = TX(2067); set(x_119962, NM(517), t293813, SITE(199183)); t293813; });
(void)({ const Value t293814 = x_119962; ({ const Value t293815[] = {m3_119969, Value(1.0), Value(1.0), Value((num(get(m3_119969, NM(29), SITE(199184))) - 2.0)), Value((num(get(m3_119969, NM(42), SITE(199185))) - 2.0)), Value(0.0), Value(0.0), w_119957, Value(H7_119960)}; invoke(t293814, NM(47), SITE(199186), t293815, uint32_t(9)); }); });
(void)({ const Value t293816 = TX(524); set(x_119962, NM(517), t293816, SITE(199187)); t293816; });
(void)({ const Value t293817 = TX(17627); set(x_119962, NM(27), t293817, SITE(199188)); t293817; });
(void)({ const Value t293818 = x_119962; ({ const Value t293819[] = {Value(0.0), Value((-2.0)), w_119957, Value(2.0)}; invoke(t293818, NM(46), SITE(199189), t293819, uint32_t(4)); }); });
(void)({ const Value t293820 = TX(17628); set(x_119962, NM(27), t293820, SITE(199190)); t293820; });
(void)({ const Value t293821 = x_119962; ({ const Value t293822[] = {Value(0.0), Value(0.0), w_119957, Value(1.0)}; invoke(t293821, NM(46), SITE(199191), t293822, uint32_t(4)); }); });
return made(SHAPE(1035), {c2_119961});
}
// function 186792
Value w22415(const Call& c) { (void)c;   const Value q2_120005 = c.fn->held_()[0]; const Value c2_120008 = c.fn->held_()[1];  Value p2_120030 = c[0]; 
return ({ const Value t293994 = q2_120005; ({ const Value t293995[] = {p2_120030, c2_120008}; invoke(t293994, NM(159), SITE(199387), t293995, uint32_t(2)); }); });
}
// function 187068
Value w22457(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_120223 = num(c.fn->held_()[0]); const double mouth2_120226 = num(c.fn->held_()[1]);  Value p2_120253 = c[0]; 
(void)({ const Value t294447 = p2_120253; ({ const Value t294448[] = {Value(0.002), Value((((h4_120223 / 2.0) - 0.026) + (0.012 * mouth2_120226))), Value(function(w22458, "", 1, {self}, 2)), Value(0.02)}; invoke(t294447, NM(664), SITE(199692), t294448, uint32_t(4)); }); });
return undefined;
}
// function 187072
Value w22459(const Call& c) { (void)c;   const double w_120222 = num(c.fn->held_()[0]); const double h4_120223 = num(c.fn->held_()[1]); const double mouth2_120226 = num(c.fn->held_()[2]); const double rot_120224 = num(c.fn->held_()[3]);  Value p_120255 = c[0]; 
return ({ const Value t294451 = p_120255; ({ const Value t294452[] = {Value(0.0), Value(0.0), Value(function(w22460, "", 1, {Value(w_120222), Value(h4_120223), Value(mouth2_120226)}, 2)), Value(rot_120224)}; invoke(t294451, NM(664), SITE(199694), t294452, uint32_t(4)); }); });
}
// begin 187268
Value w22493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120356 = c[0]; Value P15_120357 = c[1]; Value runs5_120358 = c[2]; 
(void)({ const Value t294607 = d_120356; set(self, NM(550), t294607, SITE(199783)); t294607; });
(void)({ const Value t294608 = P15_120357; set(self, NM(876), t294608, SITE(199784)); t294608; });
(void)({ const Value t294610 = (truthy(({ const Value t294609 = runs5_120358; !truthy(t294609) ? t294609 : Value(!truthy(get(self, NM(780), SITE(199786)))); })) ? Value(0.0) : get(P15_120357, NM(101), SITE(199785))); set(self, NM(174), t294610, SITE(199787)); t294610; });
(void)({ const double t294611 = 0.0; set(self, NM(4035), Value(t294611), SITE(199788)); t294611; });
(void)({ const Value t294612 = get(P15_120357, NM(2357), SITE(199789)); ({ const Value t294613[] = {Value(function(w22494, "", 2, {}, 2))}; invoke(t294612, NM(78), SITE(199790), t294613, uint32_t(1)); }); });
(void)({ const Value t294614 = null; set(self, NM(481), t294614, SITE(199791)); t294614; });
(void)({ const bool t294615 = true; set(self, NM(1394), Value(t294615), SITE(199792)); t294615; });
(void)({ const Value t294616 = self; invoke(t294616, NM(1973), SITE(199793), nullptr, uint32_t(0)); });
return undefined;
}
// FACE4 189432
Value w22820(const Call& c) { (void)c;     Value f3_121458 = c[0]; 
double n3_121459 = (0.115 + ((0.035 * (num(get(f3_121458, NM(166), SITE(201363))) - 1.0)) * 4.0)); double b_121460 = (truthy(get(f3_121458, NM(116), SITE(201364))) ? 0.37 : 0.39); Value s2_121461 = get(f3_121458, NM(1240), SITE(201365)); double j_121462 = (truthy(get(f3_121458, NM(507), SITE(201367))) ? (0.05 * num(get(f3_121458, NM(507), SITE(201366)))) : 0.0);
return glue({TX(18072), Value((b_121460 + 0.01)), TX(1857), Value(b_121460), TX(18073), Value((b_121460 - 0.045)), TX(18074), Value((b_121460 - 0.02)), TX(18075), Value((b_121460 + (n3_121459 * 0.55))), TX(18076), Value((b_121460 + n3_121459)), TX(67), Value(((-0.115) - (0.025 * num(s2_121461)))), TX(393), Value(((b_121460 + n3_121459) + 0.005)), TX(67), Value(((-0.16) - (0.02 * num(s2_121461)))), TX(67), Value((b_121460 + 0.015)), TX(67), Value(((-0.165) - (0.008 * num(s2_121461)))), TX(393), Value((b_121460 + 0.028)), TX(18077), Value(((b_121460 + 0.042) - (0.02 * num(s2_121461)))), TX(18078), Value((b_121460 + 0.02)), TX(18079), Value((b_121460 - 0.002)), TX(18080), Value(((b_121460 + 0.04) - (0.016 * num(s2_121461)))), TX(18081), Value(((b_121460 + 0.02) - (0.015 * num(s2_121461)))), TX(18082), Value((b_121460 - 0.025)), TX(18083), Value((b_121460 - 0.008)), TX(18084), Value((b_121460 + 0.03)), TX(18085), Value((b_121460 - 0.03)), TX(67), Value(((-0.5) - (0.01 * num(s2_121461)))), TX(18086), Value(((-0.54) - j_121462)), TX(18087), Value((((-0.485) - j_121462) - (0.03 * num(s2_121461)))), TX(393), Value((0.09 + (0.03 * num(s2_121461)))), TX(67), Value(((-0.5) - j_121462)), TX(67), Value((0.12 + (0.02 * num(s2_121461)))), TX(18088)});
}
// hand7 189778
Value f22842(double q2_121577, double l_121578, double w_121579, Value c2_121580, Value p_121566, Value a2_121567, Value r4_121569, Value b_121568) { Globals& G = *now_; if (missing(c2_121580)) c2_121580 = TX(17896); 
return ({ const Value t297716 = p_121566; ({ const Value t297717[] = {listed({listed({Value((num(a2_121567) - ((num(({ const Value t297718[] = {Value(q2_121577)}; call(G.sin12_6597, undefined, t297718, uint32_t(1)); })) * num(r4_121569)) * 0.1))), Value((num(b_121568) - ((num(({ const Value t297719[] = {Value(q2_121577)}; call(G.cos11_6598, undefined, t297719, uint32_t(1)); })) * num(r4_121569)) * 0.1)))}), listed({add(a2_121567, Value(((num(({ const Value t297720[] = {Value(q2_121577)}; call(G.sin12_6597, undefined, t297720, uint32_t(1)); })) * num(r4_121569)) * l_121578))), add(b_121568, Value(((num(({ const Value t297721[] = {Value(q2_121577)}; call(G.cos11_6598, undefined, t297721, uint32_t(1)); })) * num(r4_121569)) * l_121578)))})}), c2_121580, Value(w_121579)}; invoke(t297716, NM(117), SITE(201445), t297717, uint32_t(3)); }); });
}
// function 190137
Value w22907(const Call& c) { (void)c;     Value p_121778 = c[0]; Value w_121779 = c[1]; Value h4_121780 = c[2]; Value q2_121781 = c[3]; 
(void)({ const Value t298230 = p_121778; ({ const Value t298231[] = {Value((-0.1)), Value((-0.2)), add(w_121779, Value(0.2)), add(h4_121780, Value(0.3)), ({ const Value t298232 = p_121778; ({ const Value t298233[] = {Value(0.0), Value(0.0), w_121779, h4_121780, listed({Value(0.0), TX(18206)}), listed({Value(0.5), TX(18143)}), listed({Value(1.0), TX(18207)})}; invoke(t298232, NM(127), SITE(201708), t298233, uint32_t(7)); }); }), Value(0.0)}; invoke(t298230, NM(61), SITE(201709), t298231, uint32_t(6)); }); });
(void)({ const Value t298234 = p_121778; ({ const Value t298235[] = {Value((-0.1)), Value((num(h4_121780) * 0.86)), add(w_121779, Value(0.2)), Value(0.006), TX(4078), Value(0.0)}; invoke(t298234, NM(61), SITE(201710), t298235, uint32_t(6)); }); });
Value post2_121782 = ({ const Value t298236 = q2_121781; ({ const Value t298237[] = {TX(77), TX(1780)}; invoke(t298236, NM(4462), SITE(201711), t298237, uint32_t(2)); }); }); Value f3_121783 = ({ const Value t298241 = ({ Value t298239; t298239 = ({ const Value t298240 = get(q2_121781, NM(267), SITE(201712)); if (t298240.none()) goto L298238; get(t298240, NM(116), SITE(201713)); }); L298238: t298239; }); truthy(t298241) ? t298241 : Value(object()); }); Value d_121784 = ({ const Value t298245 = ({ Value t298243; t298243 = ({ const Value t298244 = get(q2_121781, NM(267), SITE(201714)); if (t298244.none()) goto L298242; get(t298244, NM(550), SITE(201715)); }); L298242: t298243; }); truthy(t298245) ? t298245 : Value(object()); });
(void)({ const Value t298246 = p_121778; ({ const Value t298247[] = {Value(0.1), Value(0.03), Value(function(w22908, "", 1, {post2_121782, q2_121781, d_121784}, 2)), Value((-0.03))}; invoke(t298246, NM(664), SITE(201716), t298247, uint32_t(4)); }); });
if (truthy(post2_121782)) {
{
(void)({ const Value t298248 = p_121778; ({ const Value t298249[] = {Value(0.42), Value(0.2), Value(function(w22909, "", 1, {}, 2)), Value(0.03)}; invoke(t298248, NM(664), SITE(201717), t298249, uint32_t(4)); }); });
(void)({ const Value t298250 = p_121778; ({ const Value t298251[] = {Value(0.4), Value(0.03), Value(function(w22910, "", 1, {}, 2)), Value((-0.02))}; invoke(t298250, NM(664), SITE(201718), t298251, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t298252 = p_121778; ({ const Value t298253[] = {Value(0.44), Value(0.06), Value(function(w22911, "", 1, {q2_121781}, 2)), Value(0.04)}; invoke(t298252, NM(664), SITE(201719), t298253, uint32_t(4)); }); });
(void)({ const Value t298254 = p_121778; ({ const Value t298255[] = {Value(0.5), Value(0.33), Value(function(w22913, "", 1, {}, 2)), Value((-0.05))}; invoke(t298254, NM(664), SITE(201720), t298255, uint32_t(4)); }); });
}
}
return undefined;
}
// hall 190371
Value w22950(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298579[] = {Value(0.0)}; call(G.HALL4_6629, undefined, t298579, uint32_t(1)); });
}
// live 191157
Value w23086(const Call& c) { Globals& G = *now_; (void)c;     Value p_122242 = c[0]; Value t_122243 = c[1]; Value q3_122244 = c[2]; 
double y_122245 = (num(get(q3_122244, NM(542), SITE(202311))) / 2.0); Value u_122246 = (equal(get(q3_122244, NM(1132), SITE(202312)), TX(1679)) ? ({ const Value t299623[] = {q3_122244, ({ const Value t299624[] = {q3_122244, t_122243}; call(G.now3_6644, undefined, t299624, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since_6643, undefined, t299623, uint32_t(4)); }) : Value(0.0)); Value no_122247 = (equal(get(q3_122244, NM(1132), SITE(202313)), TX(3058)) ? ({ const Value t299625[] = {({ const Value t299626[] = {q3_122244, t_122243}; call(G.now3_6644, undefined, t299626, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6496, undefined, t299625, uint32_t(3)); }) : Value(0.0)); double x_122248 = (0.25 + (0.095 * num(u_122246)));
if (less(u_122246, Value(0.0), 1)) {
{
(void)({ const Value t299627 = get(p_122242, NM(7), SITE(202314)); invoke(t299627, NM(119), SITE(202315), nullptr, uint32_t(0)); });
{ double i_122251 = 0.0;
for (; ({ double t299629 = i_122251; (t299629 <= (40.0 * num(u_122246))); }); (i_122251 = (i_122251 + 1.0))) {
{
double a3_122252 = (0.25 + ((0.095 * i_122251) / 40.0)); double b2_122253 = ({ double t299635 = ((y_122245 - 0.03) + ((i_122251 < 6.0) ? (0.016 * num(({ const Value t299630[] = {Value((i_122251 * 0.55))}; call(G.sin12_6597, undefined, t299630, uint32_t(1)); }))) : ({ double t299634 = ({ double t299633 = (0.0065 * num(({ const Value t299631[] = {Value((i_122251 * 0.95))}; call(G.sin12_6597, undefined, t299631, uint32_t(1)); }))); (t299633 + (0.004 * num(({ const Value t299632[] = {Value((i_122251 * 0.37))}; call(G.sin12_6597, undefined, t299632, uint32_t(1)); })))); }); (t299634 + (((i_122251 > 24.0) && (i_122251 < 28.0)) ? 0.012 : 0.0)); }))); (t299635 - ((0.003 * i_122251) / 40.0)); });
(void)({ const Value t299636 = get(p_122242, NM(7), SITE(202316)); const Value t299637 = element(t299636, (truthy(i_122251) ? TX(257) : TX(258))); ({ const Value t299638[] = {Value(a3_122252), Value(b2_122253)}; call(t299637, t299636, t299638, uint32_t(2)); }); });
}
} }
(void)({ const Value t299639 = TX(18455); set(get(p_122242, NM(7), SITE(202317)), NM(289), t299639, SITE(202318)); t299639; });
(void)({ Value t299643 = get(p_122242, NM(7), SITE(202320)); ({ const Value t299642 = ({ const Value t299640 = p_122242; ({ const Value t299641[] = {Value(0.0022)}; invoke(t299640, NM(4), SITE(202319), t299641, uint32_t(1)); }); }); set(t299643, NM(290), t299642, SITE(202321)); t299642; }); });
(void)({ const Value t299644 = get(p_122242, NM(7), SITE(202322)); invoke(t299644, NM(291), SITE(202323), nullptr, uint32_t(0)); });
}
}
double a2_122249 = ((x_122248 + 0.002) + (0.16 * num(no_122247))); double b_122250 = ({ double t299646 = ((y_122245 - 0.03) - (0.06 * num(no_122247))); (t299646 + (0.006 * num(({ const Value t299645[] = {Value((num(t_122243) * ((less(u_122246, Value(0.0), 1) && less(u_122246, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin12_6597, undefined, t299645, uint32_t(1)); })))); });
(void)f6784(p_122242, TX(5016), Value((a2_122249 + 0.115)), Value((b_122250 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t299647 = object(2); copyInto(t299647, get(G.CUFF_6647, NM(2310), SITE(202324))); t299647->put(NM(370), Value((-1.0))); Value{t299647}; }));
(void)({ const Value t299648 = p_122242; ({ const Value t299649[] = {listed({listed({Value(a2_122249), Value(b_122250)}), listed({Value((a2_122249 + 0.03)), Value((b_122250 + 0.03))}), listed({Value((a2_122249 + 0.075)), Value((b_122250 + 0.085))})}), TX(17829), Value(0.0075)}; invoke(t299648, NM(570), SITE(202325), t299649, uint32_t(3)); }); });
(void)({ const Value t299650 = p_122242; ({ const Value t299651[] = {listed({listed({Value((a2_122249 - 0.0015)), Value((b_122250 - 0.002))}), listed({Value((a2_122249 + 0.008)), Value((b_122250 + 0.003))}), listed({Value((a2_122249 + 0.003)), Value((b_122250 + 0.008))})}), TX(1864), G.INK22_6594, Value(0.0008)}; invoke(t299650, NM(124), SITE(202326), t299651, uint32_t(4)); }); });
return undefined;
}
// put 192066
Value w23258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_122792 = c[0]; Value S44_122793 = c[1]; 
Value x_122794 = ({ const Value t301041 = get(self, NM(3866), SITE(203139)); invoke(t301041, NM(2219), SITE(203140), nullptr, uint32_t(0)); });
(void)({ const Value t301042 = art2_122792; ({ const Value t301043[] = {made(SHAPE(3222), {({ const Value t301044 = listed({get(S44_122793, NM(80), SITE(203141)), get(S44_122793, NM(76), SITE(203142)), get(get(x_122794, NM(103), SITE(203143)), NM(492), SITE(203144)), get(x_122794, NM(126), SITE(203145)), get(get(get(x_122794, NM(103), SITE(203146)), NM(2211), SITE(203147)), NM(101), SITE(203148))}); invoke(t301044, NM(17), SITE(203149), nullptr, uint32_t(0)); }), get(S44_122793, NM(76), SITE(203150)), get(S44_122793, NM(80), SITE(203151)), get(x_122794, NM(126), SITE(203152)), ({ const Value t301045 = self; ({ const Value t301046[] = {S44_122793}; invoke(t301045, NM(425), SITE(203153), t301046, uint32_t(1)); }); }), x_122794, ({ const Value t301047 = get(self, NM(3866), SITE(203154)); invoke(t301047, NM(1062), SITE(203155), nullptr, uint32_t(0)); }), get(S44_122793, NM(107), SITE(203156))})}; invoke(t301042, NM(716), SITE(203157), t301043, uint32_t(1)); }); });
return undefined;
}
// close 192198
Value w23278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(203391)))) {
return undefined;
}
(void)({ const bool t301240 = false; set(self, NM(220), Value(t301240), SITE(203392)); t301240; });
(void)({ Value t301242; t301242 = ({ const Value t301243 = get(get(self, NM(3866), SITE(203393)), NM(1117), SITE(203394)); if (t301243.none()) goto L301241; invoke(t301243, NM(4418), SITE(203395), nullptr, uint32_t(0)); }); L301241: t301242; });
(void)({ Value t301245; t301245 = ({ const Value t301246 = get(get(self, NM(3866), SITE(203396)), NM(2397), SITE(203397)); if (t301246.none()) goto L301244; invoke(t301246, NM(1154), SITE(203398), nullptr, uint32_t(0)); }); L301244: t301245; });
(void)({ const Value t301247 = get(get(self, NM(605), SITE(203399)), NM(18), SITE(203400)); ({ const Value t301248[] = {TX(18632)}; invoke(t301247, NM(2592), SITE(203401), t301248, uint32_t(1)); }); });
(void)({ const Value t301249 = get(self, NM(476), SITE(203402)); invoke(t301249, NM(2592), SITE(203403), nullptr, uint32_t(0)); });
(void)({ Value t301251; t301251 = ({ const Value t301252 = get(self, NM(3866), SITE(203404)); const Value t301253 = get(t301252, NM(1817), SITE(203405)); if (t301253.none()) goto L301250; ({ const Value t301254[] = {get(self, NM(2250), SITE(203406))}; call(t301253, t301252, t301254, uint32_t(1)); }); }); L301250: t301251; });
return undefined;
}
// function 192258
Value w23284(const Call& c) { (void)c;     Value p_122842 = c[0]; 
return element(p_122842, 0.0);
}
// folk3 192381
Value w23326(const Call& c) { Globals& G = *now_; (void)c;     Value p_122968 = c[0]; Value a2_122969 = c[1]; Value n3_122970 = c[2]; Value o_122971 = c[3]; Value t301639 = c[4]; if (t301639.undef()) t301639 = Value(0.0); Value y_122972 = t301639; 
return ({ const Value t301640[] = {p_122968, a2_122969, TX(3636), ({ Obj* t301641 = object(3); copyInto(t301641, ({ Value t301642 = G.FOLK2_6702; element(t301642, Jmod(num(n3_122970), 5.0)); })); copyInto(t301641, o_122971); t301641->put(NM(174), ({ Value t301644 = ({ const Value t301643 = get(o_122971, NM(174), SITE(203798)); truthy(t301643) ? t301643 : Value(0.0); }); add(t301644, Value((num(n3_122970) * 1.9))); })); Value{t301641}; }), y_122972}; call(G.man2_6549, undefined, t301640, uint32_t(5)); });
}
// paid 192755
Value w23393(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123246 = c[0]; 
Value W9_123247 = ({ const Value t302168[] = {q2_123246, Value(9.2)}; call(G.fit4_6725, undefined, t302168, uint32_t(2)); }); double c2_123248 = (0.4 + (num(({ const Value t302169[] = {get(q2_123246, NM(1062), SITE(204003))}; call(G.long3_6551, undefined, t302169, uint32_t(1)); })) / 2.0)); Value e_123249 = add(Value(0.4), ({ const Value t302170[] = {get(q2_123246, NM(1062), SITE(204004))}; call(G.long3_6551, undefined, t302170, uint32_t(1)); }));
return ({ const Value t302171[] = {q2_123246, W9_123247, made(SHAPE(3239), {Value(6.5), listed({listed({Value(0.4), TX(4704), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(1.8), TX(1139), Value((-5.0)), Value(0.6)})}), Value(function(w23394, "live", 2, {q2_123246, W9_123247, e_123249, Value(c2_123248)}, 2))})}; call(G.base10_6728, undefined, t302171, uint32_t(3)); });
}
// function 192995
Value w23434(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123355 = c[0]; 
return ({ const Value t302449[] = {p2_123355, Value(2.0)}; call(G.lying_2426, undefined, t302449, uint32_t(2)); });
}
// click 193323
Value w23497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_123462 = c[0]; 
Value b_123463 = ({ const Value t302881 = get(e_123462, NM(3885), SITE(204529)); ({ const Value t302882[] = {TX(14142)}; invoke(t302881, NM(2613), SITE(204530), t302882, uint32_t(1)); }); });
if (truthy(({ const Value t302886 = ({ const bool t302883 = !truthy(b_123463); t302883 ? Value(t302883) : get(b_123463, NM(2611), SITE(204531)); }); truthy(t302886) ? t302886 : Value(!truthy(({ const Value t302884 = get(self, NM(605), SITE(204532)); ({ const Value t302885[] = {b_123463}; invoke(t302884, NM(2096), SITE(204533), t302885, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_123464 = get(b_123463, NM(105), SITE(204534));
if (!looseEqual(get(d_123464, NM(1012), SITE(204535)), null)) {
{
if (!truthy(get(e_123462, NM(371), SITE(204536)))) {
{
(void)({ Value t302888; t302888 = ({ const Value t302889 = get(G.Runs_6007, NM(219), SITE(204537)); if (t302889.none()) goto L302887; ({ const Value t302890[] = {Value(num(get(d_123464, NM(1012), SITE(204538))))}; invoke(t302889, NM(2954), SITE(204539), t302890, uint32_t(1)); }); }); L302887: t302888; });
(void)({ const Value t302891[] = {Value(function(w23498, "", 0, {}, 2)), Value(700.0)}; call(global(NM(223), SITE(204540)), undefined, t302891, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_123464, NM(4479), SITE(204541)), null)) {
{
if (!truthy(get(e_123462, NM(371), SITE(204542)))) {
{
(void)({ Value t302893; t302893 = ({ const Value t302894 = get(self, NM(3866), SITE(204543)); const Value t302895 = get(t302894, NM(4479), SITE(204544)); if (t302895.none()) goto L302892; ({ const Value t302896[] = {Value(true)}; call(t302895, t302894, t302896, uint32_t(1)); }); }); L302892: t302893; });
(void)({ const Value t302897[] = {Value(function(w23499, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(223), SITE(204545)), undefined, t302897, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_123463, get(get(self, NM(101), SITE(204546)), NM(476), SITE(204547)))) {
return ({ ({ const Value t302898 = get(self, NM(101), SITE(204548)); invoke(t302898, NM(1761), SITE(204549), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123463, get(get(self, NM(219), SITE(204550)), NM(476), SITE(204551)))) {
return ({ ({ const Value t302899 = get(self, NM(219), SITE(204552)); invoke(t302899, NM(1761), SITE(204553), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123463, get(get(self, NM(1821), SITE(204554)), NM(476), SITE(204555)))) {
return ({ ({ const Value t302900 = get(self, NM(1821), SITE(204556)); invoke(t302900, NM(1761), SITE(204557), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123463, get(get(self, NM(1899), SITE(204558)), NM(476), SITE(204559)))) {
{
if (truthy(({ const Value t302902 = ({ const Value t302901 = get(self, NM(1899), SITE(204560)); invoke(t302901, NM(1761), SITE(204561), nullptr, uint32_t(0)); }); truthy(t302902) ? t302902 : Value(!truthy(get(d_123464, NM(1131), SITE(204562)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_123464, NM(673), SITE(204563)), null)) {
{
(void)({ const Value t302903 = get(self, NM(636), SITE(204564)); ({ const Value t302904[] = {get(d_123464, NM(673), SITE(204565))}; invoke(t302903, NM(1142), SITE(204566), t302904, uint32_t(1)); }); });
return ({ const Value t302905 = self; ({ const Value t302906[] = {Value(true)}; invoke(t302905, NM(451), SITE(204567), t302906, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123464, NM(767), SITE(204568)), null)) {
{
(void)({ const Value t302907 = self; invoke(t302907, NM(2348), SITE(204569), nullptr, uint32_t(0)); });
Value f3_123465 = (equal(get(d_123464, NM(767), SITE(204574)), TX(225)) ? ({ const Value t302908[] = {get(self, NM(103), SITE(204570)), element(get(self, NM(81), SITE(204571)), 1.0)}; call(G.walkRound_6406, undefined, t302908, uint32_t(2)); }) : ({ Value t302909 = get(self, NM(4483), SITE(204572)); element(t302909, num(get(d_123464, NM(767), SITE(204573)))); }));
if (truthy(({ const bool t302910 = equal(get(d_123464, NM(767), SITE(204575)), TX(225)); !t302910 ? Value(t302910) : f3_123465; }))) {
{
Value l_123466 = ({ const Value t302911 = get(get(self, NM(103), SITE(204576)), NM(1314), SITE(204577)); ({ const Value t302912[] = {Value(function(w23500, "", 1, {self}, 2))}; invoke(t302911, NM(208), SITE(204578), t302912, uint32_t(1)); }); });
if (truthy(l_123466)) {
{
(void)({ const Value t302917 = ({ const Value t302915 = ({ const Value t302913 = global(NM(50), SITE(204579)); ({ const Value t302914[] = {get(get(f3_123465, NM(550), SITE(204580)), NM(302), SITE(204581))}; invoke(t302913, NM(112), SITE(204582), t302914, uint32_t(1)); }); }); ({ const Value t302916[] = {Value(function(w23501, "", 1, {f3_123465}, 2))}; invoke(t302915, NM(70), SITE(204583), t302916, uint32_t(1)); }); }); set(l_123466, NM(3899), t302917, SITE(204584)); t302917; });
(void)({ const Value t302918 = self; invoke(t302918, NM(35), SITE(204585), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_123465)) {
(void)({ const Value t302919 = get(self, NM(767), SITE(204586)); ({ const Value t302920[] = {f3_123465, Value(function(w23502, "", 0, {self}, 2))}; invoke(t302919, NM(137), SITE(204587), t302920, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_123464, NM(1131), SITE(204588)), null)) {
{
(void)({ const Value t302921 = e_123462; invoke(t302921, NM(3907), SITE(204589), nullptr, uint32_t(0)); });
return ({ const Value t302922 = self; ({ Arr* t302923 = array(1); spread(t302923, ({ const Value t302924 = global(NM(2614), SITE(204590)); ({ const Value t302925[] = {get(d_123464, NM(1131), SITE(204591))}; invoke(t302924, NM(3879), SITE(204592), t302925, uint32_t(1)); }); })); const Value t302923r = invoke(t302922, NM(4477), SITE(204593), t302923->a, uint32_t(t302923->n)); keep(t302923); t302923r; }); });
}
}
if (!looseEqual(get(d_123464, NM(1991), SITE(204594)), null)) {
{
bool on14_123469 = ({ Value t302928 = get(self, NM(1991), SITE(204597)); Value t302929 = get(d_123464, NM(1991), SITE(204598)); ({ const bool t302927 = !truthy(({ Value t302926 = get(self, NM(1991), SITE(204595)); element(t302926, get(d_123464, NM(1991), SITE(204596))); })); put(t302928, t302929, Value(t302927)); t302927; }); });
(void)({ const Value t302930 = self; ({ const Value t302931[] = {Value(true)}; invoke(t302930, NM(451), SITE(204599), t302931, uint32_t(1)); }); });
if (on14_123469) {
(void)({ const Value t302932 = self; ({ const Value t302933[] = {get(d_123464, NM(1991), SITE(204600))}; invoke(t302932, NM(4484), SITE(204601), t302933, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_123464, NM(2305), SITE(204602)), null)) {
{
(void)({ const double t302935 = (Jround((num(({ Value t302934 = get(self, NM(2305), SITE(204603)); add(t302934, Value(num(get(d_123464, NM(2305), SITE(204604))))); })) * 100.0)) / 100.0); set(self, NM(2305), Value(t302935), SITE(204605)); t302935; });
return ({ const Value t302936 = self; ({ const Value t302937[] = {Value(true)}; invoke(t302936, NM(451), SITE(204606), t302937, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123464, NM(76), SITE(204607)), null)) {
{
(void)({ const double t302938 = num(get(d_123464, NM(76), SITE(204608))); set(self, NM(2305), Value(t302938), SITE(204609)); t302938; });
return ({ const Value t302939 = self; ({ const Value t302940[] = {Value(true)}; invoke(t302939, NM(451), SITE(204610), t302940, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123464, NM(2355), SITE(204611)), null)) {
{
(void)({ const Value t302941 = self; invoke(t302941, NM(2348), SITE(204612), nullptr, uint32_t(0)); });
return ({ const Value t302942 = get(self, NM(2250), SITE(204613)); ({ const Value t302943[] = {get(d_123464, NM(2355), SITE(204614))}; invoke(t302942, NM(137), SITE(204615), t302943, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123464, NM(4485), SITE(204616)), null)) {
return ({ const Value t302944 = self; ({ const Value t302945[] = {listed({TX(18896), get(d_123464, NM(4485), SITE(204617))})}; invoke(t302944, NM(1135), SITE(204618), t302945, uint32_t(1)); }); });
}
if (!looseEqual(get(d_123464, NM(1394), SITE(204619)), null)) {
{
if (!equal(get(self, NM(596), SITE(204620)), TX(5258))) {
{
(void)({ const Value t302946 = TX(5258); set(self, NM(596), t302946, SITE(204621)); t302946; });
return ({ const Value t302947 = self; ({ const Value t302948[] = {Value(true)}; invoke(t302947, NM(451), SITE(204622), t302948, uint32_t(1)); }); });
}
}
(void)({ Value t302950; t302950 = ({ const Value t302951 = get(self, NM(3866), SITE(204623)); const Value t302952 = get(t302951, NM(4486), SITE(204624)); if (t302952.none()) goto L302949; call(t302952, t302951, nullptr, uint32_t(0)); }); L302949: t302950; });
return ({ const Value t302953 = self; invoke(t302953, NM(137), SITE(204625), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_123464, NM(2197), SITE(204626)), null)) {
{
(void)({ const double t302954 = num(get(d_123464, NM(2197), SITE(204627))); set(self, NM(220), Value(t302954), SITE(204628)); t302954; });
Value l_123470 = ({ const Value t302955 = get(get(self, NM(103), SITE(204629)), NM(1314), SITE(204630)); ({ const Value t302956[] = {Value(function(w23503, "", 1, {self}, 2))}; invoke(t302955, NM(208), SITE(204631), t302956, uint32_t(1)); }); });
if (truthy(l_123470)) {
{
(void)({ const Value t302958 = ({ const Value t302957[] = {get(self, NM(103), SITE(204632)), TX(16634), get(l_123470, NM(80), SITE(204633))}; call(G.act2_8299, undefined, t302957, uint32_t(3)); }); set(self, NM(103), t302958, SITE(204634)); t302958; });
(void)({ const Value t302959 = self; invoke(t302959, NM(35), SITE(204635), nullptr, uint32_t(0)); });
}
}
Value own9_123471 = (truthy(l_123470) ? null : ({ const Value t302960 = get(get(self, NM(103), SITE(204636)), NM(1512), SITE(204637)); ({ const Value t302961[] = {Value(function(w23504, "", 1, {self}, 2))}; invoke(t302960, NM(208), SITE(204638), t302961, uint32_t(1)); }); }));
(void)({ Value t302963; t302963 = ({ const Value t302964 = get(self, NM(3866), SITE(204639)); const Value t302965 = get(t302964, NM(2197), SITE(204640)); if (t302965.none()) goto L302962; ({ const Value t302966[] = {({ Value t302968 = get(self, NM(103), SITE(204641)); f5905(t302968, ({ const Value t302967 = own9_123471; truthy(t302967) ? t302967 : get(l_123470, NM(1141), SITE(204642)); })); }), (truthy(({ Value t302970; t302970 = ({ const Value t302971 = own9_123471; if (t302971.none()) goto L302969; get(t302971, NM(2160), SITE(204643)); }); L302969: t302970; })) ? Value(function(w23505, "", 0, {own9_123471, self}, 2)) : null)}; call(t302965, t302964, t302966, uint32_t(2)); }); }); L302962: t302963; });
return ({ const Value t302972 = self; ({ const Value t302973[] = {Value(true)}; invoke(t302972, NM(451), SITE(204644), t302973, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123464, NM(224), SITE(204645)), null)) {
{
(void)({ Value t302975; t302975 = ({ const Value t302976 = get(self, NM(3866), SITE(204646)); const Value t302977 = get(t302976, NM(224), SITE(204647)); if (t302977.none()) goto L302974; ({ const Value t302978[] = {Value(num(get(d_123464, NM(224), SITE(204648))))}; call(t302977, t302976, t302978, uint32_t(1)); }); }); L302974: t302975; });
return ({ const Value t302979 = self; ({ const Value t302980[] = {Value(true)}; invoke(t302979, NM(451), SITE(204649), t302980, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123464, NM(474), SITE(204650)), null)) {
return ({ const Value t302981 = self; invoke(t302981, NM(474), SITE(204651), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_123464, NM(680), SITE(204652)), null)) {
return ({ const Value t302982 = self; invoke(t302982, NM(680), SITE(204653), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_123464, NM(1618), SITE(204654)), null)) {
{
Value a2_123474 = listed({TX(2355)});
if (truthy(get(self, NM(2305), SITE(204655)))) {
(void)({ const Value t302983 = a2_123474; ({ const Value t302984[] = {get(self, NM(2305), SITE(204656))}; invoke(t302983, NM(2), SITE(204657), t302984, uint32_t(1)); }); });
}
return ({ const Value t302985 = self; ({ const Value t302986[] = {a2_123474}; invoke(t302985, NM(1135), SITE(204658), t302986, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123464, NM(126), SITE(204659)), null)) {
{
Value c2_123475 = ({ Value t302987 = get(self, NM(100), SITE(204660)); element(t302987, num(get(d_123464, NM(126), SITE(204661)))); });
if (!truthy(c2_123475)) {
return undefined;
}
if (truthy(get(c2_123475, NM(428), SITE(204662)))) {
return ({ const Value t302988 = self; ({ Arr* t302989 = array(1); spread(t302989, get(c2_123475, NM(428), SITE(204663))); const Value t302989r = invoke(t302988, NM(4477), SITE(204664), t302989->a, uint32_t(t302989->n)); keep(t302989); t302989r; }); });
}
if (!looseEqual(get(c2_123475, NM(695), SITE(204665)), null)) {
return ({ const Value t302990 = self; ({ const Value t302991[] = {c2_123475}; invoke(t302990, NM(143), SITE(204666), t302991, uint32_t(1)); }); });
}
Value key7_123476 = ({ const Value t302992 = global(NM(2614), SITE(204667)); ({ const Value t302993[] = {get(c2_123475, NM(1135), SITE(204668))}; invoke(t302992, NM(2615), SITE(204669), t302993, uint32_t(1)); }); });
if (truthy(({ const Value t302995 = ({ Value t302994 = G.SURE2_6745; element(t302994, element(get(c2_123475, NM(1135), SITE(204670)), 0.0)); }); !truthy(t302995) ? t302995 : Value(!equal(get(self, NM(596), SITE(204671)), key7_123476)); }))) {
{
(void)({ const Value t302996 = key7_123476; set(self, NM(596), t302996, SITE(204672)); t302996; });
return ({ const Value t302997 = self; ({ const Value t302998[] = {Value(true)}; invoke(t302997, NM(451), SITE(204673), t302998, uint32_t(1)); }); });
}
}
return ({ const Value t302999 = self; ({ const Value t303000[] = {get(c2_123475, NM(1135), SITE(204674))}; invoke(t302999, NM(1135), SITE(204675), t303000, uint32_t(1)); }); });
}
}
return undefined;
}
// line 193721
Value w23607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123690 = c[0]; 
Value r4_123691 = get(v_123690, NM(617), SITE(205572)); Value t_123692 = get(r4_123691, NM(2210), SITE(205573)); Value me_123693 = get(get(r4_123691, NM(1141), SITE(205574)), NM(495), SITE(205575)); Value side8_123694 = Value(function(w23608, "side8", 5, {r4_123691}, 2));
double lead_123695 = (truthy(t_123692) ? ({ Value t303835 = get(get(r4_123691, NM(1074), SITE(205576)), NM(2310), SITE(205577)); (num(t303835) - num(get(get(r4_123691, NM(1074), SITE(205578)), NM(2210), SITE(205579)))); }) : 0.0);
bool help_123697 = (!truthy(t_123692) && !truthy(({ const Value t303836 = self; invoke(t303836, NM(817), SITE(205580), nullptr, uint32_t(0)); })));
return made(SHAPE(3229), {(truthy(t_123692) ? TX(16418) : (help_123697 ? TX(19010) : TX(16444))), get(get(get(self, NM(103), SITE(205581)), NM(2254), SITE(205582)), NM(91), SITE(205583)), glue({(help_123697 ? TX(2) : ({ const Value t303837 = self; invoke(t303837, NM(2322), SITE(205584), nullptr, uint32_t(0)); })), (truthy(t_123692) ? glue({TX(19011), ({ const Value t303838[] = {get(r4_123691, NM(1141), SITE(205585)), TX(2624), get(r4_123691, NM(2305), SITE(205586)), ((lead_123695 > 0.0) ? glue({TX(19012), ({ const Value t303839 = Value(lead_123695); ({ const Value t303840[] = {Value(2.0)}; invoke(t303839, NM(437), SITE(205587), t303840, uint32_t(1)); }); }), TX(19013)}) : ((lead_123695 < 0.0) ? glue({TX(19014), ({ const Value t303841 = Value((-lead_123695)); ({ const Value t303842[] = {Value(2.0)}; invoke(t303841, NM(437), SITE(205588), t303842, uint32_t(1)); }); }), TX(19015)}) : TX(19016))), get(get(r4_123691, NM(1141), SITE(205589)), NM(91), SITE(205590))}; call(side8_123694, undefined, t303838, uint32_t(5)); }), ({ const Value t303843[] = {made(SHAPE(3268), {get(t_123692, NM(495), SITE(205591)), get(t_123692, NM(91), SITE(205592))}), get(t_123692, NM(91), SITE(205593)), get(t_123692, NM(2305), SITE(205594)), ({ Value t303844 = get(get(r4_123691, NM(1074), SITE(205595)), NM(2210), SITE(205596)); f23609(t303844, get(get(r4_123691, NM(1074), SITE(205597)), NM(2310), SITE(205598)), lead_123695); }), ({ const Value t303845[] = {get(t_123692, NM(495), SITE(205599))}; call(G.carName_5745, undefined, t303845, uint32_t(1)); })}; call(side8_123694, undefined, t303843, uint32_t(5)); }), TX(2848)}) : (help_123697 ? glue({TX(19017), ({ const Value t303846[] = {get(r4_123691, NM(1141), SITE(205600))}; call(G.pic3_6734, undefined, t303846, uint32_t(1)); }), TX(2848), ({ const Value t303847 = self; ({ const Value t303848[] = {r4_123691}; invoke(t303847, NM(869), SITE(205601), t303848, uint32_t(1)); }); }), TX(18672), ({ const Value t303849[] = {({ const Value t303850[] = {get(self, NM(103), SITE(205602)), r4_123691}; call(G.briefing_5981, undefined, t303850, uint32_t(2)); })}; call(G.h3_6741, undefined, t303849, uint32_t(1)); }), TX(18659)}) : glue({TX(19018), ({ const Value t303851[] = {get(r4_123691, NM(1141), SITE(205603))}; call(G.pic3_6734, undefined, t303851, uint32_t(1)); }), TX(2848)}))), (help_123697 ? TX(2) : glue({TX(18672), ({ const Value t303852[] = {({ const Value t303853[] = {get(self, NM(103), SITE(205604)), r4_123691}; call(G.briefing_5981, undefined, t303853, uint32_t(2)); })}; call(G.h3_6741, undefined, t303852, uint32_t(1)); }), TX(2803)})), (truthy(t_123692) ? ({ const Value t303854 = self; invoke(t303854, NM(2606), SITE(205605), nullptr, uint32_t(0)); }) : TX(2))}), TX(19019)});
}
// shifting 193728
Value w23610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_123707 = ({ const Value t303869 = ({ Value t303866; t303866 = get(({ const Value t303867 = get(self, NM(3866), SITE(205612)); const Value t303868 = get(t303867, NM(4450), SITE(205613)); if (t303868.none()) goto L303865; call(t303868, t303867, nullptr, uint32_t(0)); }), NM(476), SITE(205614)); L303865: t303866; }); truthy(t303869) ? t303869 : Value(1.0); });
return glue({TX(19026), ({ const Value t303872 = ({ const Value t303870 = listed({listed({Value(1.0), TX(5159)}), listed({Value(2.0), TX(18700)})}); ({ const Value t303871[] = {Value(function(w23611, "", 1, {b_123707}, 2))}; invoke(t303870, NM(16), SITE(205615), t303871, uint32_t(1)); }); }); ({ const Value t303873[] = {TX(2)}; invoke(t303872, NM(17), SITE(205616), t303873, uint32_t(1)); }); }), TX(2848)});
}
// gained 193758
Value w23621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123743 = c[0]; 
Value p_123744 = get(get(self, NM(103), SITE(205672)), NM(2221), SITE(205673)); Value m3_123745 = ({ const Value t303940 = get(p_123744, NM(2253), SITE(205674)); truthy(t303940) ? t303940 : Value(array()); });
if (!truthy(lengthOf(m3_123745, SITE(205675)))) {
return listed({TX(2), get(v_123743, NM(1998), SITE(205676))});
}
bool all6_123746 = ({ Value t303942 = lengthOf(({ const Value t303941[] = {m3_123745}; call(G.slipsOf_6511, undefined, t303941, uint32_t(1)); }), SITE(205677)); equal(t303942, lengthOf(m3_123745, SITE(205678))); }); Value own9_123747 = ({ const Value t303943[] = {({ const Value t303944 = m3_123745; ({ const Value t303945[] = {Value(function(w23622, "", 1, {}, 2))}; invoke(t303944, NM(16), SITE(205679), t303945, uint32_t(1)); }); })}; construct(global(NM(306), SITE(205680)), t303943, uint32_t(1)); });
return listed({({ const Value t303946 = self; ({ const Value t303947[] = {glue({TX(19081), get(get(self, NM(103), SITE(205681)), NM(678), SITE(205682)), TX(67), get(get(self, NM(103), SITE(205683)), NM(2135), SITE(205684)), TX(67), get(get(self, NM(103), SITE(205685)), NM(492), SITE(205686)), TX(67), get(p_123744, NM(91), SITE(205687)), TX(67), lengthOf(get(get(self, NM(103), SITE(205688)), NM(2292), SITE(205689)), SITE(205690))}), m3_123745}; invoke(t303946, NM(1085), SITE(205691), t303947, uint32_t(2)); }); }), (all6_123746 ? ({ const Value t303948 = get(v_123743, NM(1998), SITE(205692)); ({ const Value t303949[] = {Value(function(w23623, "", 1, {own9_123747}, 2))}; invoke(t303948, NM(70), SITE(205693), t303949, uint32_t(1)); }); }) : get(v_123743, NM(1998), SITE(205694)))});
}
// tick 194191
Value w23715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t304523 = !truthy(get(self, NM(2978), SITE(206275))); t304523 ? Value(t304523) : get(global(NM(5), SITE(206276)), NM(1162), SITE(206277)); }))) {
return undefined;
}
Value t_123910 = get(G.host4_6763, NM(219), SITE(206278)); Value still13_123911 = ({ const bool t304525 = ((!less(get(t_123910, NM(2542), SITE(206279)), Value(0.0), 1) && !(std::fabs(num(get(t_123910, NM(1992), SITE(206280)))) > 1.0)) && !truthy(get(G.S43_6782, NM(680), SITE(206281)))); !t304525 ? Value(t304525) : get(({ const Value t304524[] = {TX(19161)}; call(G.__6755, undefined, t304524, uint32_t(1)); }), NM(1162), SITE(206282)); });
if (truthy(({ const Value t304528 = still13_123911; !truthy(t304528) ? t304528 : Value(less(({ const Value t304527 = add(({ const Value t304526 = get(self, NM(989), SITE(206283)); truthy(t304526) ? t304526 : Value(0.0); }), Value(1.0)); set(self, NM(989), t304527, SITE(206284)); t304527; }), Value(2.0), 1)); }))) {
{
(void)f6827();
(void)({ const Value t304529 = global(NM(2814), SITE(206285)); invoke(t304529, NM(4498), SITE(206286), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still13_123911)) {
{
(void)({ const double t304530 = 0.0; set(self, NM(989), Value(t304530), SITE(206287)); t304530; });
if (truthy(({ const Value t304532 = ({ const bool t304531 = !truthy(get(self, NM(2250), SITE(206288))); !t304531 ? Value(t304531) : get(G.S43_6782, NM(2557), SITE(206289)); }); !truthy(t304532) ? t304532 : Value(!(std::fabs(num(get(t_123910, NM(1992), SITE(206290)))) > 1.0)); }))) {
{
(void)({ const bool t304533 = true; set(self, NM(2250), Value(t304533), SITE(206291)); t304533; });
(void)({ const Value t304534[] = {TX(19162), TX(3061), Value(5000.0)}; call(G.say4_8482, undefined, t304534, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 194986
Value w23777(const Call& c) { Globals& G = *now_; (void)c;     Value e_124013 = c[0]; 
if (truthy(({ const Value t305112 = G.owed_6859; !truthy(t305112) ? t305112 : ({ const Value t305110 = G.owed_6859; ({ const Value t305111[] = {get(e_124013, NM(3885), SITE(206818))}; invoke(t305110, NM(2096), SITE(206819), t305111, uint32_t(1)); }); }); }))) {
(void)(G.owed_6859 = null);
} else {
if (truthy(({ const Value t305118 = ({ const Value t305115 = G.given2_6860; !truthy(t305115) ? t305115 : ({ const Value t305113 = G.given2_6860; ({ const Value t305114[] = {get(e_124013, NM(3885), SITE(206820))}; invoke(t305113, NM(2096), SITE(206821), t305114, uint32_t(1)); }); }); }); !truthy(t305118) ? t305118 : Value((({ Value t305117 = ({ const Value t305116 = global(NM(218), SITE(206822)); invoke(t305116, NM(219), SITE(206823), nullptr, uint32_t(0)); }); (num(t305117) - num(G.givenAt_6861)); }) < 500.0)); }))) {
{
(void)(G.given2_6860 = null);
(void)({ const Value t305119 = e_124013; invoke(t305119, NM(2573), SITE(206824), nullptr, uint32_t(0)); });
(void)({ const Value t305120 = e_124013; invoke(t305120, NM(3907), SITE(206825), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t305129 = ({ const Value t305123 = get(G.eaten_6856, NM(111), SITE(206826)); !truthy(t305123) ? t305123 : ({ const Value t305121 = get(e_124013, NM(3885), SITE(206827)); ({ const Value t305122[] = {TX(19232)}; invoke(t305121, NM(2613), SITE(206828), t305122, uint32_t(1)); }); }); }); !truthy(t305129) ? t305129 : (({ Value t305128 = get(e_124013, NM(2574), SITE(206833)); equal(t305128, ({ 0.0; undefined; })); }) ? Value((({ Value t305125 = ({ const Value t305124 = global(NM(218), SITE(206829)); invoke(t305124, NM(219), SITE(206830), nullptr, uint32_t(0)); }); (num(t305125) - num(G.upAt_6862)); }) < 400.0)) : ({ const Value t305126 = G.eaten_6856; ({ const Value t305127[] = {get(e_124013, NM(2574), SITE(206831))}; invoke(t305126, NM(84), SITE(206832), t305127, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t305130 = G.eaten_6856; invoke(t305130, NM(530), SITE(206834), nullptr, uint32_t(0)); });
(void)({ const Value t305131 = e_124013; invoke(t305131, NM(2573), SITE(206835), nullptr, uint32_t(0)); });
(void)({ const Value t305132 = e_124013; invoke(t305132, NM(3907), SITE(206836), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// upDown 195033
Value w23784(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t305162 = true; set(G.S43_6782, NM(1878), Value(t305162), SITE(206880)); t305162; });
(void)(G.footOnly_6868 = ({ const Value t305163 = call(G.pro_6867, undefined, nullptr, uint32_t(0)); !truthy(t305163) ? t305163 : call(G.starts_6870, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t305164 = call(G.pro_6867, undefined, nullptr, uint32_t(0)); !truthy(t305164) ? t305164 : Value(less(get(get(G.host4_6763, NM(219), SITE(206881)), NM(38), SITE(206882)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_6871 = 1.0);
(void)call(G.foot7_6875, undefined, nullptr, uint32_t(0));
Value t_124022 = get(G.host4_6763, NM(219), SITE(206883));
(void)({ const Value t305165[] = {G.inT_6869}; call(global(NM(1331), SITE(206884)), undefined, t305165, uint32_t(1)); });
if (((((equal(get(t_124022, NM(38), SITE(206885)), Value(0.0)) && !truthy(get(t_124022, NM(2606), SITE(206886)))) && less(get(t_124022, NM(2542), SITE(206887)), Value(0.0), 1)) && (std::fabs(num(get(t_124022, NM(1992), SITE(206888)))) < 3.0)) && !less(get(t_124022, NM(1913), SITE(206889)), Value(1.0), 1))) {
(void)(G.inT_6869 = ({ const Value t305166[] = {Value(function(w23785, "", 0, {}, 2)), Value(130.0)}; call(global(NM(223), SITE(206890)), undefined, t305166, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t305167 = G.host4_6763; ({ const Value t305168[] = {TX(5199), made(SHAPE(119), {Value(1.0)})}; invoke(t305167, NM(2538), SITE(206891), t305168, uint32_t(2)); }); });
}
return undefined;
}
// horn2 195192
Value w23806(const Call& c) { Globals& G = *now_; (void)c;     Value v_124037 = c[0]; 
if (equal(v_124037, G.honking_6905)) {
return undefined;
}
Value none2_124038 = ({ const Value t305238 = v_124037; !truthy(t305238) ? t305238 : ({ Value t305234; t305234 = ({ const Value t305236 = ({ const Value t305235 = G.hornBook_6907; if (t305235.none()) goto L305233; get(t305235, NM(1512), SITE(206965)); }); if (t305236.none()) goto L305233; element(t305236, ({ const Value t305237[] = {get(G.S43_6782, NM(495), SITE(206966))}; call(G.bodyOf_127, undefined, t305237, uint32_t(1)); })); }); L305233: t305234; }); });
if (truthy(({ Value t305240; t305240 = ({ const Value t305241 = none2_124038; if (t305241.none()) goto L305239; get(t305241, NM(39), SITE(206967)); }); L305239: t305240; }))) {
(void)({ const Value t305242[] = {get(none2_124038, NM(39), SITE(206968)), TX(2), Value(2200.0)}; call(G.say4_8482, undefined, t305242, uint32_t(3)); });
}
(void)(G.honking_6905 = v_124037);
(void)({ const Value t305243 = G.host4_6763; ({ const Value t305244[] = {TX(3009), made(SHAPE(1211), {Value(75.0), Value(num(v_124037))})}; invoke(t305243, NM(2538), SITE(206969), t305244, uint32_t(2)); }); });
(void)({ Value t305246; t305246 = ({ const Value t305247 = G.tour_7099; if (t305247.none()) goto L305245; const Value t305248 = get(t305247, NM(1012), SITE(206970)); if (t305248.none()) goto L305245; ({ const Value t305249[] = {v_124037}; call(t305248, t305247, t305249, uint32_t(1)); }); }); L305245: t305246; });
return undefined;
}
// walks 195388
Value w23842(const Call& c) { Globals& G = *now_; (void)c;     Value v_124069 = c[0]; 
if (truthy(({ const Value t305445 = ({ const Value t305444 = v_124069; !truthy(t305444) ? t305444 : Value(G.handSelf_6884); }); !truthy(t305445) ? t305445 : G.handOn_6881; }))) {
{
(void)(G.handSelf_6884 = false);
(void)({ const Value t305446[] = {Value(false)}; call(G.hand6_6885, undefined, t305446, uint32_t(1)); });
}
}
if (!equal(G.back5_6944, v_124069)) {
(void)({ const Value t305447 = G.host4_6763; ({ const Value t305448[] = {TX(3009), made(SHAPE(1211), {Value(130.0), Value(num((G.back5_6944 = v_124069)))})}; invoke(t305447, NM(2538), SITE(207139), t305448, uint32_t(2)); }); });
}
return undefined;
}
// function 195458
Value w23860(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305515 = G.tour_7099; ({ const Value t305516[] = {TX(1968), Value(({ Value t305517 = add(get(get(G.tour_7099, NM(76), SITE(207208)), NM(104), SITE(207209)), Value(1.0)); Jmod(num(t305517), num(lengthOf(G.LANDS6_5565, SITE(207210)))); }))}; invoke(t305515, NM(716), SITE(207211), t305516, uint32_t(2)); }); });
(void)({ const Value t305518 = G.tour_7099; invoke(t305518, NM(137), SITE(207212), nullptr, uint32_t(0)); });
(void)call(G.homeland_6963, undefined, nullptr, uint32_t(0));
(void)({ const Value t305519[] = {({ Value t305522 = add(({ Value t305520 = G.LANDS6_5565; element(t305520, get(get(G.tour_7099, NM(76), SITE(207213)), NM(104), SITE(207214))); }), TX(3038)); add(t305522, ({ Value t305521 = G.LINES7_5566; element(t305521, get(get(G.tour_7099, NM(76), SITE(207215)), NM(104), SITE(207216))); })); }), TX(2), Value(4000.0)}; call(G.say4_8482, undefined, t305519, uint32_t(3)); });
if (equal(G.sheet9_7007, TX(3062))) {
(void)f6867(TX(3062), Value(true));
}
return undefined;
}
// sideWant 195837
Value w23906(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6782, NM(233), SITE(207454)), NM(271), SITE(207455));
}
// function 196023
Value w23988(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_124259 = c.fn->held_()[0];  const Value t306229 = listOf(c[0]); Value a2_124262 = element(t306229, 0.0); 
return ({ const Value t306231 = ({ const Value t306230[] = {element(get(G.pad2_7170, NM(16), SITE(207869)), a2_124262)}; call(G.codes_5605, undefined, t306230, uint32_t(1)); }); ({ const Value t306232[] = {add(c2_124259, TX(975))}; invoke(t306231, NM(443), SITE(207870), t306232, uint32_t(1)); }); });
}
// function 196379
Value w24071(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306951 = G.pa_6764; ({ const Value t306952[] = {Value(2.0), TX(19164)}; invoke(t306951, NM(1177), SITE(208429), t306952, uint32_t(2)); }); });
}
// put7 197234
Value f24190(Value ch2_124498, Value low9_124493) { 
return (truthy(low9_124493) ? ({ const Value t307419 = ch2_124498; invoke(t307419, NM(2207), SITE(208869), nullptr, uint32_t(0)); }) : ch2_124498);
}
// function 197311
Value w24224(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307562 = G.tour_7099; ({ const Value t307563[] = {Value(1.0)}; invoke(t307562, NM(2623), SITE(208947), t307563, uint32_t(1)); }); });
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)w38, "leafwork.js:84 function"},
{(const void*)w103, "traffic.js:50 function"},
{(const void*)f322, "carart.js:1545 crease"},
{(const void*)f330, "carart.js:1574 polish"},
{(const void*)w359, "carart.js:1644 function"},
{(const void*)f366, "room.js:84 inset"},
{(const void*)f368, "sides.js:9 sides"},
{(const void*)w495, "germanykit.js:24 panes"},
{(const void*)w535, "waterface.js:47 function"},
{(const void*)f578, "pumproofs.js:58 P15"},
{(const void*)f807, "road.js:205 pressure"},
{(const void*)f879, "roaddrivers.js:69 manners"},
{(const void*)f903, "massif.js:7 peak2"},
{(const void*)w1009, "figure.js:211 cane"},
{(const void*)w1120, "wildkin.js:21 eye"},
{(const void*)w1348, "stationlocal.js:55 function"},
{(const void*)w1377, "stationlocal.js:70 function"},
{(const void*)w1414, "stationlocal.js:94 function"},
{(const void*)g1480, "stationlocal.js:134 function"}, {(const void*)w1480, "stationlocal.js:134 function"},
{(const void*)w1557, "stationwild.js:19 function"},
{(const void*)g1701, "stationrest.js:50 function"}, {(const void*)w1701, "stationrest.js:50 function"},
{(const void*)w1788, "stationmoonrest.js:32 function"},
{(const void*)g1870, "stationmoon.js:25 function"}, {(const void*)w1870, "stationmoon.js:25 function"},
{(const void*)w1889, "stationmoon.js:31 function"},
{(const void*)f1912, "stationway.js:27 round8"},
{(const void*)w1929, "stationway.js:58 function"},
{(const void*)w2088, "roadcut.js:19 function"},
{(const void*)w2180, "roadpaint.js:69 function"},
{(const void*)w2185, "roadpaint.js:72 function"},
{(const void*)w2211, "roadpaint.js:86 function"},
{(const void*)f2261, "light.js:167 w"},
{(const void*)f2438, "roadview.js:590 red"}, {(const void*)w2438, "roadview.js:590 red"},
{(const void*)w2449, "roadview.js:626 function"},
{(const void*)f2484, "roadview.js:725 ok2"},
{(const void*)f2592, "roadview.js:197 fan2"},
{(const void*)f2603, "roadview.js:206 isSea"},
{(const void*)f2669, "roadview.js:342 fore2"},
{(const void*)f2720, "roadview.js:939 Y"},
{(const void*)w2736, "roadview.js:957 function"},
{(const void*)w2745, "alpsvillage.js:34 function"},
{(const void*)f2783, "nevadaview.js:81 tint4"},
{(const void*)w2867, "nevadaland.js:68 function"},
{(const void*)f2999, "africahouses.js:36 plant3"},
{(const void*)f3069, "stalls.js:46 smoke3"},
{(const void*)f3174, "asiaplaces.js:38 shrine"},
{(const void*)f3277, "asiabazaar.js:44 q2"},
{(const void*)f3281, "floridaview.js:66 r4"},
{(const void*)f3284, "floridaview.js:75 coastline"},
{(const void*)w3407, "moonlock.js:62 function"},
{(const void*)w3489, "mooncity.js:107 function"},
{(const void*)f3541, "mooncity.js:143 t"},
{(const void*)f3557, "mooncity.js:177 r4"},
{(const void*)f3571, "mooncity.js:186 molten"},
{(const void*)f3647, "moonsky.js:64 squeeze2"},
{(const void*)w3653, "moonsky.js:80 function"},
{(const void*)w3671, "moonlockview.js:89 function"},
{(const void*)f3731, "dreamview.js:56 trail"}, {(const void*)w3731, "dreamview.js:56 trail"},
{(const void*)f3833, "japantokyo.js:81 baybridge"},
{(const void*)f3974, "japansights.js:51 pagodas"}, {(const void*)w3974, "japansights.js:51 pagodas"},
{(const void*)f4005, "japanplaces.js:8 farm"},
{(const void*)f4079, "coarse.js:88 farms"},
{(const void*)w4225, "gorge.js:16 function"},
{(const void*)f4229, "gorge.js:37 dress7"},
{(const void*)w4386, "portal.js:54 function"},
{(const void*)f4439, "fans.js:50 x"},
{(const void*)f4538, "stakes.js:10 stake"},
{(const void*)f4558, "stop.js:55 x"},
{(const void*)w4646, "form3.js:158 function"},
{(const void*)f4651, "form3.js:159 uv"},
{(const void*)f4677, "form3.js:136 r5"},
{(const void*)f4715, "form3.js:201 M7"},
{(const void*)f4772, "houses.js:56 U2"},
{(const void*)f4780, "lineup.js:13 lamp8"},
{(const void*)w4799, "storypeople.js:16 function"},
{(const void*)f4886, "meet.js:118 helper"}, {(const void*)w4886, "meet.js:118 helper"},
{(const void*)f4899, "gate.js:19 h4"},
{(const void*)f4930, "lines.js:17 pt"},
{(const void*)w4963, "cliffs.js:7 function"},
{(const void*)f5079, "solid.js:24 out10"},
{(const void*)f5110, "solid.js:55 lid7"},
{(const void*)w5138, "solid.js:72 face7"},
{(const void*)w5171, "solid.js:82 function"},
{(const void*)f5183, "solid.js:88 flip4"}, {(const void*)w5183, "solid.js:88 flip4"},
{(const void*)f5197, "solid.js:100 quad2"},
{(const void*)w5238, "solid.js:145 function"},
{(const void*)f5259, "solid.js:159 sit2"},
{(const void*)w5334, "rear.js:62 function"},
{(const void*)f5364, "scene.js:228 shred"},
{(const void*)f5455, "rivals.js:54 weigh"},
{(const void*)f5496, "board.js:68 W9"},
{(const void*)f5661, "builder.js:99 safety"},
{(const void*)w5784, "career.js:278 theirRun"},
{(const void*)w5797, "career.js:353 function"},
{(const void*)w5821, "career.js:392 function"},
{(const void*)f5894, "career.js:731 nextRound"},
{(const void*)f5912, "career.js:762 won"},
{(const void*)w5997, "career.js:937 function"},
{(const void*)w6070, "shoprudy.js:39 function"},
{(const void*)w6144, "shopunder.js:47 function"},
{(const void*)w6173, "shopollie.js:68 function"},
{(const void*)w6305, "shophome.js:63 function"},
{(const void*)f6429, "shopshed.js:215 hot3"},
{(const void*)f6462, "shopshed.js:250 x"},
{(const void*)w6463, "shopshed.js:251 view"},
{(const void*)w6498, "shopshed.js:277 view"},
{(const void*)w6521, "shopshed.js:296 function"},
{(const void*)f6555, "shopacts.js:20 on52"},
{(const void*)w6633, "shopacts.js:141 function"},
{(const void*)w6764, "shopfilm.js:51 function"},
{(const void*)f6879, "main.js:542 placeOn"},
{(const void*)w6925, "main.js:814 moved"},
{(const void*)w6948, "clocks.js:1 small"},
{(const void*)w7018, "draw.js:172 stoop"},
{(const void*)w7188, "dials2.js:60 back"},
{(const void*)f7379, "dials.js:68 has10"},
{(const void*)w7499, "dials.js:292 back"},
{(const void*)w7564, "dials.js:408 function"},
{(const void*)w7617, "dials.js:462 function"},
{(const void*)w7731, "clocks.js:213 function"},
{(const void*)w7822, "report.js:20 function"},
{(const void*)w7824, "report.js:22 turn"},
{(const void*)w7965, "paint.js:80 function"},
{(const void*)w8009, "loads.js:28 side"},
{(const void*)w8044, "threewheel.js:23 lamps"},
{(const void*)w8057, "threewheel.js:47 built"},
{(const void*)w8156, "traffic.js:182 nose"},
{(const void*)w8296, "traffic.js:435 back"},
{(const void*)w8330, "traffic.js:493 L5"},
{(const void*)w8343, "traffic.js:510 face"},
{(const void*)w8423, "traffic.js:650 back"},
{(const void*)w8440, "traffic.js:664 nose"},
{(const void*)w8441, "traffic.js:666 first"},
{(const void*)w8519, "eight.js:586 rear"},
{(const void*)w8554, "bones.js:5 add"},
{(const void*)w8587, "bones.js:60 edge2"},
{(const void*)w8700, "young.js:5 function"},
{(const void*)w8731, "young.js:34 CHROME2"},
{(const void*)w8849, "street.js:4 sym"},
{(const void*)f8909, "street.js:485 dim15"},
{(const void*)w9127, "groupc.js:168 front"},
{(const void*)w9307, "eight.js:75 function"},
{(const void*)w9407, "built.js:21 function"},
{(const void*)w9518, "trains.js:6 n"},
{(const void*)w9553, "germanykit.js:5 snowOn"},
{(const void*)w9637, "germanyview.js:101 function"},
{(const void*)w9715, "germanydom.js:66 function"},
{(const void*)w9813, "germanystation.js:63 function"},
{(const void*)w9893, "alpsview.js:84 waterfall"},
{(const void*)f9995, "germanysights.js:83 tw"},
{(const void*)w10004, "germanysights.js:99 solarfield"},
{(const void*)w10010, "germanysights.js:104 function"},
{(const void*)w10134, "germanyregions.js:7 snowless"},
{(const void*)w10180, "germanylittles.js:43 fruitstall"},
{(const void*)w10204, "germanylittles.js:89 tourgroup"},
{(const void*)w10224, "germanylittles.js:116 boars"},
{(const void*)w10225, "germanylittles.js:118 scouts"},
{(const void*)w10254, "road.js:7 function"},
{(const void*)w10375, "roadhorn.js:62 do"},
{(const void*)w10450, "roadclose.js:14 slip"},
{(const void*)w10461, "roadclose.js:49 function"},
{(const void*)w10513, "roadroom.js:21 past"},
{(const void*)w10544, "roadhand.js:14 lane"},
{(const void*)w10729, "traffic.js:252 function"},
{(const void*)w10749, "roadlamps.js:13 function"},
{(const void*)w10758, "roadage.js:47 sanded"},
{(const void*)w10782, "roadage.js:74 h4"},
{(const void*)w10796, "roadage.js:86 make"},
{(const void*)w10899, "figure.js:37 kneel"},
{(const void*)w10915, "figure.js:54 fan"},
{(const void*)w10924, "figure.js:63 trumpet"},
{(const void*)w10926, "figure.js:65 harp"},
{(const void*)w11062, "nature.js:6 knee"},
{(const void*)w11136, "roadyard.js:21 edge3"},
{(const void*)w11275, "roadstop.js:121 walkers"},
{(const void*)g11335, "stationlocal.js:10 function"}, {(const void*)w11335, "stationlocal.js:10 function"},
{(const void*)w11340, "stationlocal.js:17 function"},
{(const void*)w11381, "stationrest.js:37 truck"},
{(const void*)g11434, "stationplays.js:103 function"}, {(const void*)w11434, "stationplays.js:103 function"},
{(const void*)w11522, "stationlife.js:73 p"},
{(const void*)w11533, "stationlife.js:93 prop"},
{(const void*)w11698, "stationlife.js:263 hat"},
{(const void*)w11702, "stationlife.js:263 cone"},
{(const void*)w11785, "roadherd.js:58 word"},
{(const void*)w11812, "shopthings.js:1 bench"},
{(const void*)w11837, "shopthings.js:1 hub"},
{(const void*)w11937, "clouds.js:50 day_"},
{(const void*)w11939, "clouds.js:85 function"},
{(const void*)w11955, "clouds.js:146 kept"},
{(const void*)w12073, "wild.js:82 garden"},
{(const void*)f12117, "wild.js:152 shape12"},
{(const void*)f12156, "weatherview.js:101 all6"},
{(const void*)w12308, "shopwrecks.js:67 function"},
{(const void*)w12325, "shopwrecks.js:86 function"},
{(const void*)w12330, "shopwrecks.js:101 function"},
{(const void*)w12414, "roadpaint.js:13 mix_"},
{(const void*)w12415, "roadpaint.js:13 tarCol"},
{(const void*)w12485, "roadview.js:75 solid"},
{(const void*)w12566, "alpssights.js:31 borgo"},
{(const void*)w12770, "alpslittles.js:31 bathing"},
{(const void*)w12815, "alps.js:35 species"},
{(const void*)w12914, "nevadaview.js:209 function"},
{(const void*)w12929, "nevadaview.js:235 hogans"},
{(const void*)w12960, "nevadaview.js:275 howl"},
{(const void*)w13061, "nevadaland.js:124 function"},
{(const void*)w13066, "nevadaland.js:142 function"},
{(const void*)w13110, "nevadacanyon.js:10 dip"},
{(const void*)w13162, "nevadasights.js:33 trackcamp"},
{(const void*)w13169, "nevadasights.js:40 function"},
{(const void*)w13280, "nevadasights.js:163 function"},
{(const void*)w13341, "nevadalittles.js:80 limo"},
{(const void*)w13374, "nevadalittles.js:119 sleddogs"},
{(const void*)w13487, "nevadacity.js:105 mulecorral"},
{(const void*)w13584, "africahouses.js:6 lamp4"},
{(const void*)w13590, "africahouses.js:34 smoke2"},
{(const void*)w13713, "africaview.js:18 kopje"},
{(const void*)w13727, "africaview.js:30 function"},
{(const void*)w13847, "africamarket.js:17 cloth"},
{(const void*)w13851, "africamarket.js:19 function"},
{(const void*)w13886, "africamarket.js:46 fruits"},
{(const void*)w13964, "asiaview.js:65 taro"},
{(const void*)w13972, "asiaview.js:65 darkbush"},
{(const void*)w13983, "asiaview.js:214 cone4"},
{(const void*)w14057, "asiaview.js:362 underlorry"},
{(const void*)w14098, "asiaview.js:461 function"},
{(const void*)w14124, "asiaplaces.js:140 fronts8"},
{(const void*)f14184, "asiaplaces.js:212 g"},
{(const void*)w14192, "asiaplaces.js:223 horsemen"},
{(const void*)w14298, "africaplaces.js:182 wonderhouse"},
{(const void*)f14312, "africaplaces.js:198 f3"},
{(const void*)w14493, "asia.js:15 deep2"},
{(const void*)w14553, "floridaview.js:26 palmetto"},
{(const void*)w14584, "floridaview.js:142 Y"},
{(const void*)w14642, "floridaview.js:213 function"},
{(const void*)w14652, "floridaview.js:228 function"},
{(const void*)w14677, "floridaview.js:253 iguana"},
{(const void*)w14744, "floridaplaces.js:25 bayway"},
{(const void*)w14772, "floridaplaces.js:156 function"},
{(const void*)w14832, "floridaplaces.js:209 function"},
{(const void*)w14844, "floridaplaces.js:224 function"},
{(const void*)f14857, "floridaplaces.js:238 at19"},
{(const void*)w14930, "floridacity.js:26 fair2"},
{(const void*)w15105, "moontown.js:9 charOf"},
{(const void*)w15316, "moonlockview.js:73 quad"},
{(const void*)f15352, "moonsights.js:38 hold4"},
{(const void*)w15358, "moonsights.js:56 picnic"},
{(const void*)w15366, "moonstation.js:15 leaves2"},
{(const void*)w15413, "dreamview.js:63 add7"},
{(const void*)w15463, "dreamview.js:163 function"},
{(const void*)w15474, "dream.js:8 mare"},
{(const void*)w15486, "japankit.js:7 dayOf2"},
{(const void*)w15544, "japankit.js:93 crown2"},
{(const void*)w15640, "japantowns.js:14 brackets"},
{(const void*)w15645, "japansights.js:7 lot2"},
{(const void*)f15675, "japanplaces.js:33 yy"},
{(const void*)w15785, "japanlittles.js:59 function"},
{(const void*)w15913, "japan.js:4 fair4"},
{(const void*)w15934, "japan.js:28 valley3"},
{(const void*)w15984, "track.js:56 near_"},
{(const void*)w16035, "stamps.js:53 grow"},
{(const void*)w16051, "stamps.js:79 function"},
{(const void*)w16169, "roofs.js:127 flanks2"},
{(const void*)w16275, "sites.js:60 sock"},
{(const void*)w16324, "sites.js:131 rail"},
{(const void*)w16451, "close.js:9 cell"},
{(const void*)f16599, "moon.js:127 half6"},
{(const void*)f16749, "moon.js:238 F6"},
{(const void*)f17029, "scene.js:204 yardOf"}, {(const void*)w17029, "scene.js:204 yardOf"},
{(const void*)f17055, "scene.js:219 W9"},
{(const void*)w17086, "scene.js:242 sow"},
{(const void*)w17140, "scene.js:296 function"},
{(const void*)w17176, "scene.js:347 things"},
{(const void*)w17212, "scene.js:382 function"},
{(const void*)w17295, "sky.js:65 function"},
{(const void*)w17329, "pen.js:38 function"},
{(const void*)f17370, "out.js:17 key7"},
{(const void*)w17506, "herd.js:34 throws"},
{(const void*)w17571, "yard.js:8 step"},
{(const void*)w17606, "marks.js:9 feet2"},
{(const void*)w17628, "others.js:53 rested"},
{(const void*)f17638, "others.js:64 P15"}, {(const void*)w17638, "others.js:64 P15"},
{(const void*)w17781, "view.js:163 body"},
{(const void*)f17785, "view.js:174 front7"},
{(const void*)w17810, "cab.js:13 whole2"},
{(const void*)w17814, "cab.js:23 constructor"},
{(const void*)w17824, "cab.js:26 lights"},
{(const void*)w17848, "cab.js:77 function"},
{(const void*)w17891, "glass.js:95 function"},
{(const void*)w17896, "fork.js:3 clamp17"},
{(const void*)w18036, "scene.js:483 spraying"},
{(const void*)w18151, "ride.js:23 up"},
{(const void*)w18192, "strip.js:21 close3"},
{(const void*)w18240, "order.js:4 function"},
{(const void*)w18247, "order.js:15 row5"},
{(const void*)w18281, "garage.js:18 constructor"},
{(const void*)w18512, "evening.js:53 skyBack"},
{(const void*)w18549, "crowd.js:67 function"},
{(const void*)w18684, "surroundlife.js:49 function"},
{(const void*)w18697, "surroundlife.js:63 function"},
{(const void*)w18703, "surroundlife.js:69 function"},
{(const void*)w18807, "surroundlife.js:178 function"},
{(const void*)w18866, "surroundlife.js:212 function"},
{(const void*)w19058, "surround.js:241 old3"},
{(const void*)w19284, "announcer.js:76 pick"},
{(const void*)w19303, "announcer.js:93 function"},
{(const void*)w19309, "announcer.js:98 function"},
{(const void*)w19342, "announcer.js:128 way"},
{(const void*)w19349, "stage.js:22 X"},
{(const void*)f19401, "stage.js:143 mouth2"},
{(const void*)w19461, "venue.js:88 function"},
{(const void*)w19641, "cast.js:10 air"},
{(const void*)w19646, "heard.js:8 one"},
{(const void*)w19732, "tour.js:28 function"},
{(const void*)w19737, "tour.js:36 save"},
{(const void*)w19753, "tour.js:69 see"},
{(const void*)w19971, "pad.js:35 no"},
{(const void*)w20014, "rumble.js:41 function"},
{(const void*)w20040, "fed.js:34 constructor"},
{(const void*)w20119, "story.js:67 ask"},
{(const void*)w20165, "story.js:148 then"},
{(const void*)w20226, "story.js:261 none"},
{(const void*)w20248, "story.js:294 act"},
{(const void*)w20276, "story.js:339 tease"},
{(const void*)w20427, "career.js:115 canHave"},
{(const void*)w20477, "career.js:242 function"},
{(const void*)w20479, "career.js:245 function"},
{(const void*)w20553, "career.js:412 function"},
{(const void*)w20576, "career.js:487 title"},
{(const void*)w20618, "career.js:499 function"},
{(const void*)w20651, "career.js:532 show3"},
{(const void*)w20662, "career.js:554 function"},
{(const void*)w20692, "career.js:571 function"},
{(const void*)w20876, "career.js:1009 function"},
{(const void*)w20949, "career.js:1048 function"},
{(const void*)w20975, "career.js:1057 diary"},
{(const void*)w21106, "shoprudy.js:70 function"},
{(const void*)w21129, "shopcar.js:6 set"},
{(const void*)w21279, "shopollie.js:84 function"},
{(const void*)w21356, "shopollie.js:179 at"},
{(const void*)w21379, "shopollie.js:184 function"},
{(const void*)w21541, "shophome.js:94 function"},
{(const void*)w21670, "shopshed.js:80 state"},
{(const void*)w21692, "shopshed.js:101 function"},
{(const void*)w21703, "shopshed.js:111 play"},
{(const void*)w21870, "shoplife.js:42 at"},
{(const void*)w21889, "shoplife.js:48 at"},
{(const void*)w22016, "shop.js:47 cues"},
{(const void*)w22171, "shopdeal.js:54 function"},
{(const void*)w22200, "shopbig.js:4 on12"},
{(const void*)w22203, "shopbig.js:8 trophy"},
{(const void*)f22344, "firstplaces.js:144 shop2"},
{(const void*)w22409, "firstevening.js:111 table"},
{(const void*)w22415, "firstevening.js:131 function"},
{(const void*)w22457, "firstevening.js:179 function"},
{(const void*)w22459, "firstevening.js:179 function"},
{(const void*)w22493, "tin.js:44 begin"},
{(const void*)w22820, "storynear.js:26 FACE4"},
{(const void*)f22842, "storyart.js:34 hand7"},
{(const void*)w22907, "storyart.js:92 function"},
{(const void*)w22950, "storyart.js:112 hall"},
{(const void*)w23086, "storyart.js:184 live"},
{(const void*)w23258, "storyview.js:33 put"},
{(const void*)w23278, "storyview.js:67 close"},
{(const void*)w23284, "roadpages.js:19 function"},
{(const void*)w23326, "roadcards.js:19 folk3"},
{(const void*)w23393, "roadcards.js:78 paid"},
{(const void*)w23434, "roadcards.js:106 function"},
{(const void*)w23497, "careerview.js:105 click"},
{(const void*)w23607, "careerview.js:220 line"},
{(const void*)w23610, "careerview.js:226 shifting"},
{(const void*)w23621, "careerview.js:250 gained"},
{(const void*)w23715, "main.js:87 tick"},
{(const void*)w23777, "main.js:252 function"},
{(const void*)w23784, "main.js:266 upDown"},
{(const void*)w23806, "main.js:280 horn2"},
{(const void*)w23842, "main.js:303 walks"},
{(const void*)w23860, "main.js:314 function"},
{(const void*)w23906, "main.js:363 sideWant"},
{(const void*)w23988, "main.js:434 function"},
{(const void*)w24071, "main.js:499 function"},
{(const void*)f24190, "main.js:619 put7"},
{(const void*)w24224, "main.js:633 function"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
