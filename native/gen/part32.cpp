#include "game.hpp"
// roof 11210
Value w151(const Call& c) { (void)c;   const Value snow2_9135 = c.fn->held_()[0]; const Value mat5_9130 = c.fn->held_()[1];  Value q2_9180 = c[0]; 
return ({ const Value t1391 = snow2_9135; truthy(t1391) ? t1391 : ({ const Value t1389 = ({ const Value t1388 = get(mat5_9130, NM(292), SITE(945)); truthy(t1388) ? t1388 : mat5_9130; }); ({ const Value t1390[] = {q2_9180}; call(t1389, undefined, t1390, uint32_t(1)); }); }); });
}
// foot8 15421
double f267(double q2_10226, Value a2_10220, Value y_10174, double W9_10178, Value m3_10172, double H6_10179, Value i_10166) { 
return ((({ Value t3647 = element(a2_10220, 1.0); (num(t3647) - (num(y_10174) - (f263((1.0 + (q2_10226 / W9_10178)), H6_10179, i_10166) * num(m3_10172)))); }) / num(m3_10172)) - 2.0);
}
// gab 18229
Value f298(double a2_10467, double w2_10468, double H6_10469, double R5_10470, Value wall6_10471, Value roof6_10472, Value walls2_10445, Value dim15_10439, Value css12_10432, Value mixc17_10433, Value K2_10426, Value o_10430, Value L5_10434, Value c2_10431, Value X_10441, Value Yb_10442, Value x_10427, Value m3_10429, Value y_10428) { 
(void)({ const Value t4137 = walls2_10445; ({ const Value t4138[] = {listed({Value(a2_10467), Value(w2_10468), Value(H6_10469), Value(R5_10470)})}; invoke(t4137, NM(2), SITE(2650), t4138, uint32_t(1)); }); });
(void)({ Value t4139 = listed({listed({Value(a2_10467), Value(0.0)}), listed({Value(a2_10467), Value(H6_10469)}), listed({Value((a2_10467 + (w2_10468 / 2.0))), Value((H6_10469 + R5_10470))}), listed({Value((a2_10467 + w2_10468)), Value(H6_10469)}), listed({Value((a2_10467 + w2_10468)), Value(0.0)})}); f296(t4139, f292(wall6_10471, css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434), c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
(void)({ Value t4140 = listed({listed({Value((a2_10467 - 0.5)), Value((H6_10469 - 0.4))}), listed({Value((a2_10467 + (w2_10468 / 2.0))), Value(((H6_10469 + R5_10470) + 0.5))}), listed({Value(((a2_10467 + w2_10468) + 0.5)), Value((H6_10469 - 0.4))}), listed({Value((a2_10467 + (w2_10468 / 2.0))), Value(((H6_10469 + R5_10470) - 0.8))})}); f296(t4140, f293(roof6_10472, K2_10426, dim15_10439, css12_10432, mixc17_10433, o_10430, L5_10434), c2_10431, X_10441, Yb_10442, x_10427, m3_10429, y_10428); });
return undefined;
}
// function 18326
Value w302(const Call& c) { (void)c;     Value v_10516 = c[0]; 
return Value((num(v_10516) * 0.78));
}
// function 20485
Value w433(const Call& c) { (void)c;   Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_11195 = c[0]; 
return f407(c2_11195, TX(211), REG_10709);
}
// function 20500
Value w444(const Call& c) { (void)c;   const Value q2_11216 = c.fn->held_()[0];  Value o_11217 = c[0]; 
return Value((({ double t5538 = ({ Value t5537 = get(q2_11216, NM(129), SITE(3543)); (num(t5537) - num(get(o_11217, NM(129), SITE(3544)))); }); (t5538 - num(get(o_11217, NM(192), SITE(3545)))); }) > 120000.0));
}
// tube 22830
Value f555(Value q2_12012, Value d_12013, double s2_12014, Value slab3_12015, double dim15_12016) { Globals& G = *now_; if (missing(slab3_12015)) slab3_12015 = Value(1.0); if (missing(dim15_12016)) dim15_12016 = 1.0; 
Value m3_12017 = ({ const Value t6638 = G.kept3_907; ({ const Value t6639[] = {q2_12012}; invoke(t6638, NM(197), SITE(4170), t6639, uint32_t(1)); }); });
if (({ Value t6640 = m3_12017; !equal(t6640, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t6641 = G.kept3_907; ({ const Value t6642[] = {q2_12012}; invoke(t6641, NM(537), SITE(4171), t6642, uint32_t(1)); }); });
(void)({ const Value t6643 = G.kept3_907; ({ const Value t6644[] = {q2_12012, m3_12017}; invoke(t6643, NM(200), SITE(4172), t6644, uint32_t(2)); }); });
return m3_12017;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double x02_12018 = (num(element(get(d_12013, NM(542), SITE(4173)), 0.0)) - 45.0); double high4_12019 = ({ double t6647 = ({ Value t6646 = ({ const Value t6645 = get(d_12013, NM(589), SITE(4174)); truthy(t6645) ? t6645 : Value(0.0); }); Jmax(num(t6646), num(get(d_12013, NM(471), SITE(4175)))); }); (t6647 + (truthy(get(d_12013, NM(603), SITE(4176))) ? 160.0 : 25.0)); }); double W9_12020 = std::ceil((((num(element(get(d_12013, NM(542), SITE(4177)), 1.0)) - x02_12018) + 45.0) * s2_12014)); double H6_12021 = std::ceil(((high4_12019 + 25.0) * s2_12014)); Value c2_12022 = ({ const Value t6648 = global(NM(5), SITE(4178)); ({ const Value t6649[] = {TX(19)}; invoke(t6648, NM(41), SITE(4179), t6649, uint32_t(1)); }); });
(void)({ const double t6650 = W9_12020; set(c2_12022, NM(29), Value(t6650), SITE(4180)); t6650; });
(void)({ const double t6651 = H6_12021; set(c2_12022, NM(42), Value(t6651), SITE(4181)); t6651; });
Value x_12023 = ({ const Value t6652 = c2_12022; ({ const Value t6653[] = {TX(20), made(SHAPE(87), {Value(true)})}; invoke(t6652, NM(43), SITE(4182), t6653, uint32_t(2)); }); });
(void)({ const Value t6654 = x_12023; ({ const Value t6655[] = {Value(s2_12014), Value(0.0), Value(0.0), Value((-s2_12014)), Value(((-x02_12018) * s2_12014)), Value((high4_12019 * s2_12014))}; invoke(t6654, NM(577), SITE(4183), t6655, uint32_t(6)); }); });
(void)({ const Value t6656 = TX(295); set(x_12023, NM(27), t6656, SITE(4184)); t6656; });
(void)({ const Value t6657 = x_12023; ({ const Value t6658[] = {q2_12012}; invoke(t6657, NM(182), SITE(4185), t6658, uint32_t(1)); }); });
Value M7_12024 = get(({ const Value t6659 = x_12023; ({ const Value t6660[] = {Value(0.0), Value(0.0), Value(W9_12020), Value(H6_12021)}; invoke(t6659, NM(601), SITE(4186), t6660, uint32_t(4)); }); }), NM(596), SITE(4187));
double a2_12025 = W9_12020; double b_12026 = 0.0; double t_12027 = H6_12021; double e_12028 = 0.0;
{ double y_12040 = 0.0;
for (; (y_12040 < H6_12021); (y_12040 = (y_12040 + 1.0))) {
{ double z_12041 = 0.0;
for (; (z_12041 < W9_12020); (z_12041 = (z_12041 + 1.0))) {
if (less(element(M7_12024, ((({ double t6663 = (y_12040 * W9_12020); (t6663 + z_12041); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t6664 = z_12041; (t6664 < a2_12025); })) {
(void)(a2_12025 = z_12041);
}
if (({ double t6665 = z_12041; (t6665 > b_12026); })) {
(void)(b_12026 = z_12041);
}
if (({ double t6666 = y_12040; (t6666 < t_12027); })) {
(void)(t_12027 = y_12040);
}
(void)(e_12028 = y_12040);
}
}
} }
} }
if ((({ double t6667 = b_12026; (t6667 <= a2_12025); }) || ({ double t6668 = e_12028; (t6668 <= t_12027); }))) {
{
(void)({ const Value t6669 = G.kept3_907; ({ const Value t6670[] = {q2_12012, null}; invoke(t6669, NM(200), SITE(4188), t6670, uint32_t(2)); }); });
return null;
}
}
double w_12029 = (({ double t6671 = b_12026; (t6671 - a2_12025); }) + 1.0); double h4_12030 = (({ double t6672 = e_12028; (t6672 - t_12027); }) + 1.0); Value F7_12031 = ({ const Value t6673[] = {Value((w_12029 * h4_12030))}; construct(global(NM(549), SITE(4189)), t6673, uint32_t(1)); }); Value G21_12032 = ({ const Value t6674[] = {Value((w_12029 * h4_12030))}; construct(global(NM(549), SITE(4190)), t6674, uint32_t(1)); }); Value row8_12033 = ({ const Value t6675[] = {Value(w_12029)}; construct(global(NM(549), SITE(4191)), t6675, uint32_t(1)); }); double n3_12034 = Jmax(1.0, Jround((1.2 * s2_12014)));
{ double z_12042 = 0.0;
for (; (z_12042 < w_12029); (z_12042 = (z_12042 + 1.0))) {
{ double y_12043 = 0.0;
for (; (y_12043 < h4_12030); (y_12043 = (y_12043 + 1.0))) {
{
if (less(element(M7_12024, ((({ double t6680 = ({ double t6679 = (({ double t6678 = y_12043; (t6678 + t_12027); }) * W9_12020); (t6679 + z_12042); }); (t6680 + a2_12025); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_12044 = y_12043;
while (((k_12044 < h4_12030) && less(element(M7_12024, ((({ double t6683 = ({ double t6682 = (({ double t6681 = k_12044; (t6681 + t_12027); }) * W9_12020); (t6682 + z_12042); }); (t6683 + a2_12025); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_12044 = (k_12044 + 1.0));
}
double l_12045 = ({ double t6684 = k_12044; (t6684 - y_12043); }); Value one9_12046 = ({ const Value t6685[] = {Value(((l_12045 / s2_12014) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp5_900, undefined, t6685, uint32_t(3)); });
{ double j_12047 = y_12043;
for (; ({ double t6687 = j_12047; (t6687 < k_12044); }); (j_12047 = (j_12047 + 1.0))) {
{
double u_12048 = (1.0 - ((2.0 * (({ double t6688 = j_12047; (t6688 - y_12043); }) + 0.5)) / l_12045));
(void)({ double t6692 = ({ double t6690 = (j_12047 * w_12029); (t6690 + z_12042); }); ({ const double t6691 = ({ double t6689 = ((num(one9_12046) * ((u_12048 > 0.0) ? 82.0 : 74.0)) * Jsign(u_12048)); (t6689 * Jpow(std::fabs(u_12048), (1.15 * num(slab3_12015)))); }); put(F7_12031, Value(t6692), Value(t6691)); t6691; }); });
(void)({ const double t6694 = 1.0; put(G21_12032, Value(({ double t6693 = (j_12047 * w_12029); (t6693 + z_12042); })), Value(t6694)); t6694; });
}
} }
(void)(y_12043 = k_12044);
}
} }
} }
{ double y_12049 = 0.0;
for (; (y_12049 < h4_12030); (y_12049 = (y_12049 + 1.0))) {
{
Value f3_12050 = ({ const Value t6696 = F7_12031; ({ const Value t6697[] = {Value((y_12049 * w_12029)), Value(((y_12049 * w_12029) + w_12029))}; invoke(t6696, NM(315), SITE(4192), t6697, uint32_t(2)); }); }); Value g_12051 = ({ const Value t6698 = G21_12032; ({ const Value t6699[] = {Value((y_12049 * w_12029)), Value(((y_12049 * w_12029) + w_12029))}; invoke(t6698, NM(315), SITE(4193), t6699, uint32_t(2)); }); });
(void)({ const Value t6700 = row8_12033; ({ const Value t6701[] = {f3_12050}; invoke(t6700, NM(200), SITE(4194), t6701, uint32_t(1)); }); });
(void)({ const Value t6702[] = {row8_12033, Value(w_12029), Value((2.0 * n3_12034))}; call(G.blur_906, undefined, t6702, uint32_t(3)); });
(void)({ const Value t6703 = f3_12050; ({ const Value t6704[] = {row8_12033}; invoke(t6703, NM(200), SITE(4195), t6704, uint32_t(1)); }); });
(void)({ const Value t6705 = row8_12033; ({ const Value t6706[] = {g_12051}; invoke(t6705, NM(200), SITE(4196), t6706, uint32_t(1)); }); });
(void)({ const Value t6707[] = {row8_12033, Value(w_12029), Value((2.0 * n3_12034))}; call(G.blur_906, undefined, t6707, uint32_t(3)); });
{ double z_12052 = 0.0;
for (; (z_12052 < w_12029); (z_12052 = (z_12052 + 1.0))) {
(void)({ double t6711 = z_12052; ({ const double t6710 = (less(element(row8_12033, z_12052), Value(0.02), 1) ? ({ Value t6709 = element(f3_12050, z_12052); (num(t6709) / num(element(row8_12033, z_12052))); }) : 0.0); put(f3_12050, Value(t6711), Value(t6710)); t6710; }); });
} }
}
} }
Value light5_12035 = ({ const Value t6712[] = {Value(w_12029), Value(h4_12030)}; construct(global(NM(593), SITE(4197)), t6712, uint32_t(2)); }); Value shade10_12036 = ({ const Value t6713[] = {Value(w_12029), Value(h4_12030)}; construct(global(NM(593), SITE(4198)), t6713, uint32_t(2)); }); Value L5_12037 = get(light5_12035, NM(596), SITE(4199)); Value D10_12038 = get(shade10_12036, NM(596), SITE(4200));
{ double y_12053 = 0.0;
for (; (y_12053 < h4_12030); (y_12053 = (y_12053 + 1.0))) {
{ double z_12054 = 0.0;
for (; (z_12054 < w_12029); (z_12054 = (z_12054 + 1.0))) {
{
Value A3_12055 = element(M7_12024, ((({ double t6718 = ({ double t6717 = (({ double t6716 = y_12053; (t6716 + t_12027); }) * W9_12020); (t6717 + z_12054); }); (t6718 + a2_12025); }) * 4.0) + 3.0)); double k_12056 = (({ double t6719 = (y_12053 * w_12029); (t6719 + z_12054); }) * 4.0);
if (!truthy(A3_12055)) {
continue;
}
const Value t6722 = listOf(({ const Value t6720[] = {element(F7_12031, ({ double t6721 = (y_12053 * w_12029); (t6721 + z_12054); })), Value(dim15_12016)}; call(G.lamp2_913, undefined, t6720, uint32_t(2)); })); Value p_12057 = element(t6722, 0.0); Value q3_12058 = element(t6722, 1.0);
(void)({ const double t6725 = ({ const double t6724 = ({ const double t6723 = 255.0; put(L5_12037, Value((k_12056 + 2.0)), Value(t6723)); t6723; }); put(L5_12037, Value((k_12056 + 1.0)), Value(t6724)); t6724; }); put(L5_12037, Value(k_12056), Value(t6725)); t6725; });
(void)({ const double t6726 = (num(A3_12055) * num(p_12057)); put(L5_12037, Value((k_12056 + 3.0)), Value(t6726)); t6726; });
(void)({ const double t6727 = 3.0; put(D10_12038, Value(k_12056), Value(t6727)); t6727; });
(void)({ const double t6728 = 5.0; put(D10_12038, Value((k_12056 + 1.0)), Value(t6728)); t6728; });
(void)({ const double t6729 = 8.0; put(D10_12038, Value((k_12056 + 2.0)), Value(t6729)); t6729; });
(void)({ const double t6730 = (num(A3_12055) * num(q3_12058)); put(D10_12038, Value((k_12056 + 3.0)), Value(t6730)); t6730; });
}
} }
} }

(void)(m3_12017 = made(SHAPE(88), {f556(light5_12035, w_12029, h4_12030), f556(shade10_12036, w_12029, h4_12030), Value((x02_12018 + (a2_12025 / s2_12014))), Value((high4_12019 - (t_12027 / s2_12014))), Value((w_12029 / s2_12014)), Value((h4_12030 / s2_12014)), Value(1.0)}));
(void)({ const Value t6731 = G.kept3_907; ({ const Value t6732[] = {q2_12012, m3_12017}; invoke(t6731, NM(200), SITE(4201), t6732, uint32_t(2)); }); });
(void)call(G.room_910, undefined, nullptr, uint32_t(0));
return m3_12017;
}
// f3 26448
Value f637(Value x_12643, Value y_12644, double c2_12640, double d_12641) { 
return listed({Value(({ double t7768 = (num(x_12643) * c2_12640); (t7768 - (num(y_12644) * d_12641)); })), Value(({ double t7769 = (num(x_12643) * d_12641); (t7769 + (num(y_12644) * c2_12640)); }))});
}
// function 28419
Value w746(const Call& c) { Globals& G = *now_; (void)c;   const double id_13352 = num(c.fn->held_()[0]); const Value c2_13346 = c.fn->held_()[1]; const Value T6_13349 = c.fn->held_()[2]; const Value look7_13351 = c.fn->held_()[3]; const double m3_13350 = num(c.fn->held_()[4]);  Value p_13358 = c[0]; Value i_13359 = c[1]; 
if (less(({ const Value t10022[] = {Value(id_13352), Value(56.0), i_13359}; call(G.hash_264, undefined, t10022, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t10024 = element(p_13358, 0.0); Value t10025 = element(p_13358, 1.0); Value t10026 = add(Value((id_13352 * 7.0)), i_13359); f743(c2_13346, T6_13349, t10024, t10025, t10026, look7_13351, made(SHAPE(130), {({ const Value t10023 = element(p_13358, 2.0); !t10023.none() ? t10023 : Value(2.0); }), Value(m3_13350)})); });
}
return undefined;
}
// rider 28459
Value f747(Value c2_13360, Value o_13361, Value T6_13362, Value ink2_13363, double w_13364, double m3_13365) { Globals& G = *now_; 
Value key7_13366 = ({ const Value t10027[] = {get(o_13361, NM(164), SITE(6600)), get(o_13361, NM(758), SITE(6601))}; call(G.sort_1080, undefined, t10027, uint32_t(2)); }); Value R5_13367 = element(G.RIDER_1086, key7_13366);
if (!truthy(R5_13367)) {
return undefined;
}
if (truthy(get(o_13361, NM(757), SITE(6602)))) {
{
if (truthy(get(R5_13367, NM(760), SITE(6603)))) {
{
(void)({ const Value t10028 = c2_13360; invoke(t10028, NM(35), SITE(6604), nullptr, uint32_t(0)); });
(void)({ const Value t10029 = c2_13360; ({ const Value t10030[] = {Value(0.01), Value(0.01)}; invoke(t10029, NM(176), SITE(6605), t10030, uint32_t(2)); }); });
(void)({ const Value t10031[] = {c2_13360, R5_13367, Value(((-num(({ const Value t10032 = get(o_13361, NM(574), SITE(6606)); truthy(t10032) ? t10032 : Value(0.0); }))) * 1.1)), T6_13362, Value(w_13364)}; call(G.crank_1092, undefined, t10031, uint32_t(5)); });
(void)({ const Value t10033 = c2_13360; invoke(t10033, NM(40), SITE(6607), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value W9_13368 = ({ const Value t10034 = get(o_13361, NM(156), SITE(6608)); truthy(t10034) ? t10034 : Value(object()); }); double id_13369 = double(i32(num(get(o_13361, NM(50), SITE(6609)))) | i32(0.0)); double turn7_13370 = ((-num(({ const Value t10035 = get(o_13361, NM(574), SITE(6610)); truthy(t10035) ? t10035 : Value(0.0); }))) * 1.1); Value sk_13371 = ({ const Value t10036[] = {({ const Value t10041 = get(W9_13368, NM(90), SITE(6611)); truthy(t10041) ? t10041 : ({ Value t10040 = G.SKIN3_1058; element(t10040, ({ const Value t10037[] = {({ const Value t10039 = ({ Value t10038 = G.LOOK2_1067; element(t10038, get(o_13361, NM(122), SITE(6612))); }); truthy(t10039) ? t10039 : get(G.LOOK2_1067, NM(753), SITE(6613)); }), Value(id_13369), Value(1.0)}; call(G.of_1057, undefined, t10037, uint32_t(3)); })); }); })}; call(T6_13362, undefined, t10036, uint32_t(1)); }); Value jac_13372 = ({ const Value t10042[] = {(truthy(get(W9_13368, NM(716), SITE(6616))) ? get(W9_13368, NM(716), SITE(6614)) : (truthy(get(R5_13367, NM(305), SITE(6615))) ? ({ const Value t10043[] = {listed({TX(580), TX(581), TX(582), TX(583), TX(584), TX(585)}), Value(id_13369), Value(2.0)}; call(G.of_1057, undefined, t10043, uint32_t(3)); }) : ({ const Value t10044[] = {G.JACKET_1061, Value(id_13369), Value(2.0)}; call(G.of_1057, undefined, t10044, uint32_t(3)); })))}; call(T6_13362, undefined, t10042, uint32_t(1)); }); Value leg3_13373 = ({ const Value t10045[] = {(truthy(get(W9_13368, NM(717), SITE(6619))) ? get(W9_13368, NM(717), SITE(6617)) : (truthy(get(R5_13367, NM(305), SITE(6618))) ? TX(531) : ({ const Value t10046[] = {G.LEGS2_1063, Value(id_13369), Value(3.0)}; call(G.of_1057, undefined, t10046, uint32_t(3)); })))}; call(T6_13362, undefined, t10045, uint32_t(1)); }); bool big4_13374 = (m3_13365 > 8.0); Value S37_13375 = ({ const Value t10047[] = {key7_13366, Value(turn7_13370)}; call(G.seated_1090, undefined, t10047, uint32_t(2)); }); Value q2_13376 = (less(get(o_13361, NM(762), SITE(6622)), Value(0.0), 1) ? made(SHAPE(131), {({ const Value t10048[] = {Value(1.0), Value(num(get(o_13361, NM(762), SITE(6620))))}; call(G.min_1051, undefined, t10048, uint32_t(2)); }), ({ const Value t10049[] = {Value((num(({ const Value t10050 = get(o_13361, NM(154), SITE(6621)); truthy(t10050) ? t10050 : Value(0.0); })) * 9.0))}; call(G.sin_1055, undefined, t10049, uint32_t(1)); }), Value(0.0)}) : null); Value dark5_13377 = ({ const Value t10051[] = {TX(586)}; call(T6_13362, undefined, t10051, uint32_t(1)); }); Value ln_13378 = ({ const Value t10052[] = {Value(0.5), Value((w_13364 * 62.0))}; call(G.max_1052, undefined, t10052, uint32_t(2)); });
Value hat4_13379 = ({ const bool t10056 = less(get(R5_13367, NM(630), SITE(6623)), Value(1.0), 1); t10056 ? Value(t10056) : ({ const bool t10055 = !truthy(get(o_13361, NM(104), SITE(6624))); !t10055 ? Value(t10055) : ({ const Value t10054 = get(R5_13367, NM(630), SITE(6625)); truthy(t10054) ? t10054 : Value(less(({ const Value t10053[] = {Value(id_13369), Value(58.0)}; call(G.hash_264, undefined, t10053, uint32_t(2)); }), Value(0.5), 0)); }); }); }); Value hair_13380 = ({ const Value t10057[] = {({ const Value t10058[] = {get(o_13361, NM(122), SITE(6626)), Value(id_13369)}; call(G.hairOf_1064, undefined, t10058, uint32_t(2)); })}; call(T6_13362, undefined, t10057, uint32_t(1)); }); Value helm_13381 = (truthy(hat4_13379) ? ({ const Value t10059[] = {({ const Value t10061 = get(W9_13368, NM(630), SITE(6627)); truthy(t10061) ? t10061 : ({ const Value t10060[] = {G.HELM2_1062, Value(id_13369), Value(4.0)}; call(G.of_1057, undefined, t10060, uint32_t(3)); }); })}; call(T6_13362, undefined, t10059, uint32_t(1)); }) : null); Value L5_13382 = (truthy(q2_13376) ? ({ const Value t10062[] = {get(S37_13375, NM(755), SITE(6628)), made(SHAPE(132), {get(R5_13367, NM(305), SITE(6629)), Value(1.0), ({ const Value t10063[] = {get(S37_13375, NM(755), SITE(6630)), q2_13376}; call(G.greets_953, undefined, t10063, uint32_t(2)); })})}; call(G.lines_965, undefined, t10062, uint32_t(2)); }) : get(S37_13375, NM(192), SITE(6631)));
(void)({ const Value t10064 = c2_13360; invoke(t10064, NM(35), SITE(6632), nullptr, uint32_t(0)); });
(void)({ const Value t10065 = c2_13360; ({ const Value t10066[] = {Value(0.01), Value(0.01)}; invoke(t10065, NM(176), SITE(6633), t10066, uint32_t(2)); }); });
(void)({ Value t10069 = made(SHAPE(133), {jac_13372, leg3_13373, (truthy(get(R5_13367, NM(305), SITE(6634))) ? ({ const Value t10067[] = {TX(587)}; call(T6_13362, undefined, t10067, uint32_t(1)); }) : ({ const Value t10068[] = {TX(576)}; call(T6_13362, undefined, t10068, uint32_t(1)); })), (less(get(R5_13367, NM(630), SITE(6635)), Value(1.0), 1) ? dark5_13377 : sk_13371), (less(get(R5_13367, NM(630), SITE(6636)), Value(1.0), 1) ? dark5_13377 : sk_13371), sk_13371}); f572(c2_13360, L5_13382, t10069, made(SHAPE(134), {(big4_13374 ? null : jac_13372), ink2_13363, ln_13378, ((m3_13365 > 45.0) ? TX(577) : null), get(R5_13367, NM(305), SITE(6637))})); });
if (truthy(get(R5_13367, NM(760), SITE(6638)))) {
(void)({ const Value t10070[] = {c2_13360, R5_13367, Value(turn7_13370), T6_13362, Value(w_13364)}; call(G.crank_1092, undefined, t10070, uint32_t(5)); });
}
(void)({ Value t10073 = get(S37_13375, NM(755), SITE(6639)); Value t10074 = made(SHAPE(121), {sk_13371, hair_13380, helm_13381}); f569(c2_13360, t10073, t10074, made(SHAPE(135), {(less(get(R5_13367, NM(630), SITE(6640)), Value(1.0), 1) ? listed({call(G.HAT_1020, undefined, nullptr, uint32_t(0)), call(G.VISOR_1021, undefined, nullptr, uint32_t(0))}) : null), ink2_13363, ln_13378, null, TX(578), Value((m3_13365 > 24.0)), ({ const Value t10071 = get(R5_13367, NM(305), SITE(6641)); truthy(t10071) ? t10071 : Value((Jmod(id_13369, 3.0) == 0.0)); }), Value((!truthy(hat4_13379) && less(({ const Value t10072[] = {Value(id_13369), Value(55.0)}; call(G.hash_264, undefined, t10072, uint32_t(2)); }), Value(0.35), 0)))})); });
(void)({ const Value t10075 = c2_13360; invoke(t10075, NM(40), SITE(6642), nullptr, uint32_t(0)); });
return undefined;
}
// massif 34179
Value f803(Value K2_13835, double n3_13836, Value z_13837, Value row8_13838, double i0_13839, double N9_13840, Value x02_13841, double SP_13842, Value Y_13843, Value bot_13844) { Globals& G = *now_; 
const Value t11119 = K2_13835; needObject(t11119); Value c2_13845 = get(t11119, NM(160), SITE(7518)); Value css12_13846 = get(t11119, NM(263), SITE(7519)); Value mixc17_13847 = get(t11119, NM(264), SITE(7520)); Value L5_13848 = get(t11119, NM(192), SITE(7521)); Value world_13849 = get(t11119, NM(150), SITE(7522)); Value M7_13850 = get(get(world_13849, NM(79), SITE(7523)), NM(812), SITE(7524)); Value R5_13851 = get(row8_13838, NM(121), SITE(7525)); double g_13852 = ({ double t11121 = ({ Value t11120 = get(R5_13851, NM(266), SITE(7526)); (num(t11120) * num(get(K2_13835, NM(202), SITE(7527)))); }); (t11121 / num(add(z_13837, get(K2_13835, NM(314), SITE(7528))))); }); Value sd_13853 = get(world_13849, NM(137), SITE(7529)); Value air_13856 = ({ const Value t11122[] = {Value(({ double t11130 = (num(({ const Value t11123 = K2_13835; ({ const Value t11124[] = {Value(({ double t11127 = (num(z_13837) * num(({ const Value t11125 = get(M7_13850, NM(199), SITE(7530)); truthy(t11125) ? t11125 : Value(0.5); }))); (t11127 * (1.0 - (0.55 * num(({ const Value t11126[] = {get(get(K2_13835, NM(151), SITE(7531)), NM(42), SITE(7532)), Value(1100.0), Value(2100.0)}; call(G.ease_263, undefined, t11126, uint32_t(3)); }))))); }))}; invoke(t11123, NM(319), SITE(7533), t11124, uint32_t(1)); }); })) * 0.9); (t11130 + ({ double t11129 = (0.08 + (0.1 * num(get(L5_13848, NM(293), SITE(7534))))); (t11129 * num(({ const Value t11128[] = {z_13837, Value(1000.0), Value(20000.0)}; call(G.ease_263, undefined, t11128, uint32_t(3)); }))); })); }))}; call(G.clamp4_260, undefined, t11122, uint32_t(1)); });
Value snow2_13859 = get(K2_13835, NM(273), SITE(7535)); double cap5_13860 = Jmin(num(snow2_13859), num(({ const Value t11131 = get(get(world_13849, NM(79), SITE(7536)), NM(816), SITE(7537)); truthy(t11131) ? t11131 : Value(9000000000.0); }))); Value rockc_13861 = (truthy(get(M7_13850, NM(365), SITE(7540))) ? ({ const Value t11132 = M7_13850; ({ const Value t11133[] = {({ const Value t11134[] = {sd_13853, Value(1300.0), Value(std::floor((num(get(K2_13835, NM(78), SITE(7538))) / 30000.0)))}; call(G.hash_264, undefined, t11134, uint32_t(3)); })}; invoke(t11132, NM(365), SITE(7539), t11133, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_13862 = ({ const Value t11135[] = {({ const Value t11136[] = {get(L5_13848, NM(79), SITE(7541)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t11137 = (0.22 + (0.16 * num(get(L5_13848, NM(351), SITE(7542))))); (t11137 + (0.62 * num(get(L5_13848, NM(293), SITE(7543))))); }))}; call(mixc17_13847, undefined, t11136, uint32_t(3)); }), get(L5_13848, NM(363), SITE(7544)), Value((num(air_13856) * 0.8))}; call(mixc17_13847, undefined, t11135, uint32_t(3)); }); double low9_13863 = (num(get(get(get(K2_13835, NM(347), SITE(7545)), NM(292), SITE(7546)), NM(350), SITE(7547))) / 0.01745); double glow4_13864 = ({ Value t11147 = get(L5_13848, NM(817), SITE(7548)); (num(t11147) * num(({ const Value t11138[] = {Value(0.64), Value(1.0), ({ const Value t11139[] = {Value(std::fabs(({ double t11146 = std::sin((({ Value t11142 = get(get(get(K2_13835, NM(347), SITE(7549)), NM(292), SITE(7550)), NM(353), SITE(7551)); (num(t11142) - num(({ const Value t11140 = world_13849; ({ const Value t11141[] = {get(K2_13835, NM(78), SITE(7552))}; invoke(t11140, NM(455), SITE(7553), t11141, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t11146, std::cos((({ Value t11145 = get(get(get(K2_13835, NM(347), SITE(7554)), NM(292), SITE(7555)), NM(353), SITE(7556)); (num(t11145) - num(({ const Value t11143 = world_13849; ({ const Value t11144[] = {get(K2_13835, NM(78), SITE(7557))}; invoke(t11143, NM(455), SITE(7558), t11144, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_263, undefined, t11139, uint32_t(3)); })}; call(G.mix3_261, undefined, t11138, uint32_t(3)); }))); }); double rimG_13865 = (num(get(L5_13848, NM(817), SITE(7559))) - glow4_13864); Value fire4_13866 = get(L5_13848, NM(818), SITE(7560)); Value line10_13867 = ({ const Value t11148[] = {Value((num(get(M7_13850, NM(291), SITE(7561))) - 900.0)), add(get(R5_13851, NM(471), SITE(7562)), Value(250.0)), ({ const Value t11149[] = {Value((-low9_13863)), Value((-4.5)), Value(4.4)}; call(G.ease_263, undefined, t11149, uint32_t(3)); })}; call(G.mix3_261, undefined, t11148, uint32_t(3)); });
(void)f807(c2_13845, Y_13843, N9_13840, bot_13844, x02_13841, SP_13842);
(void)({ const Value t11151 = ({ const Value t11150[] = {f806(rockc_13861, mixc17_13847, L5_13848, air_13856)}; call(css12_13846, undefined, t11150, uint32_t(1)); }); set(c2_13845, NM(27), t11151, SITE(7563)); t11151; });
(void)({ const Value t11152 = c2_13845; invoke(t11152, NM(182), SITE(7564), nullptr, uint32_t(0)); });

if (less(snow2_13859, Value(900.0), 1)) {
{
if (!equal(get(M7_13850, NM(819), SITE(7565)), Value(false))) {
(void)({ Value t11153 = add(get(M7_13850, NM(291), SITE(7566)), Value(420.0)); f809(t11153, 190.0, 1320.0, f806(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc17_13847, L5_13848, air_13856), MISSING, bot_13844, K2_13835, c2_13845, N9_13840, i0_13839, sd_13853, n3_13836, Y_13843, SP_13842, css12_13846, g_13852, x02_13841); });
}
(void)({ Value t11155 = add(get(M7_13850, NM(291), SITE(7567)), Value(190.0)); f809(t11155, 170.0, 1350.0, f806(({ const Value t11154 = get(M7_13850, NM(820), SITE(7568)); truthy(t11154) ? t11154 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc17_13847, L5_13848, air_13856), MISSING, bot_13844, K2_13835, c2_13845, N9_13840, i0_13839, sd_13853, n3_13836, Y_13843, SP_13842, css12_13846, g_13852, x02_13841); });
}
}
if (less(get(R5_13851, NM(471), SITE(7569)), Value((cap5_13860 - 200.0)), 1)) {
{
(void)({ const Value t11156 = c2_13845; invoke(t11156, NM(180), SITE(7570), nullptr, uint32_t(0)); });
(void)({ const Value t11157 = c2_13845; ({ const Value t11158[] = {f805(0.0, x02_13841, SP_13842), element(Y_13843, 0.0)}; invoke(t11157, NM(187), SITE(7571), t11158, uint32_t(2)); }); });
{ double i_13905 = 1.0;
for (; (i_13905 < N9_13840); (i_13905 = (i_13905 + 1.0))) {
(void)({ const Value t11160 = c2_13845; ({ const Value t11161[] = {f805(i_13905, x02_13841, SP_13842), element(Y_13843, i_13905)}; invoke(t11160, NM(186), SITE(7572), t11161, uint32_t(2)); }); });
} }
bool deep4_13904 = less(snow2_13859, Value(1700.0), 0);
{ double i_13906 = (N9_13840 - 1.0);
for (; (i_13906 >= 0.0); (i_13906 = (i_13906 - 1.0))) {
{
double j_13907 = (i0_13839 + i_13906); double l_13908 = f804(Value(({ double t11165 = (cap5_13860 + (170.0 * num(({ const Value t11163[] = {sd_13853, Value((1380.0 + n3_13836)), Value((j_13907 / 5.1))}; call(G.noise_265, undefined, t11163, uint32_t(3)); })))); (t11165 + ((num(({ const Value t11164[] = {sd_13853, Value((1400.0 + n3_13836)), Value(j_13907)}; call(G.hash_264, undefined, t11164, uint32_t(3)); })) - 0.55) * (deep4_13904 ? 160.0 : 420.0))); })), K2_13835, g_13852);
(void)({ const Value t11166 = c2_13845; ({ const Value t11167[] = {f805(i_13906, x02_13841, SP_13842), Value(({ Value t11168 = element(Y_13843, i_13906); Jmax(num(t11168), (deep4_13904 ? l_13908 : Jmin(l_13908, num(add(element(Y_13843, i_13906), Value(30.0)))))); }))}; invoke(t11166, NM(186), SITE(7573), t11167, uint32_t(2)); }); });
}
} }
(void)({ const Value t11169 = c2_13845; invoke(t11169, NM(185), SITE(7574), nullptr, uint32_t(0)); });
(void)({ const Value t11176 = ({ const Value t11170[] = {({ const Value t11171[] = {({ const Value t11172[] = {white2_13862, ({ const Value t11173[] = {({ const Value t11174 = L5_13848; ({ const Value t11175[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t11174, NM(341), SITE(7575), t11175, uint32_t(1)); }); }), get(L5_13848, NM(363), SITE(7576)), air_13856}; call(mixc17_13847, undefined, t11173, uint32_t(3)); }), Value((0.5 * num(get(L5_13848, NM(821), SITE(7577)))))}; call(mixc17_13847, undefined, t11172, uint32_t(3)); }), get(L5_13848, NM(303), SITE(7578)), Value((0.2 * num(get(L5_13848, NM(821), SITE(7579)))))}; call(mixc17_13847, undefined, t11171, uint32_t(3)); }), Value(0.96)}; call(css12_13846, undefined, t11170, uint32_t(2)); }); set(c2_13845, NM(27), t11176, SITE(7580)); t11176; });
(void)({ const Value t11177 = c2_13845; invoke(t11177, NM(182), SITE(7581), nullptr, uint32_t(0)); });
if ((glow4_13864 > 0.002)) {
{
(void)({ const Value t11178 = f808(((0.8 * glow4_13864) * (1.0 - (0.45 * num(air_13856)))), undefined, fire4_13866, line10_13867, c2_13845, css12_13846, K2_13835, g_13852); set(c2_13845, NM(27), t11178, SITE(7582)); t11178; });
(void)({ const Value t11179 = c2_13845; invoke(t11179, NM(182), SITE(7583), nullptr, uint32_t(0)); });
}
}
if ((rimG_13865 > 0.01)) {
{
Value q2_13909 = ({ const Value t11180 = c2_13845; ({ const Value t11181[] = {get(get(K2_13835, NM(113), SITE(7584)), NM(7), SITE(7585)), Value(0.0), get(K2_13835, NM(327), SITE(7586)), Value(0.0)}; invoke(t11180, NM(295), SITE(7587), t11181, uint32_t(4)); }); }); Value col_13910 = ({ const Value t11182[] = {({ const Value t11183 = L5_13848; ({ const Value t11184[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t11183, NM(341), SITE(7588), t11184, uint32_t(1)); }); }), get(L5_13848, NM(363), SITE(7589)), Value((0.25 + (0.5 * num(air_13856))))}; call(mixc17_13847, undefined, t11182, uint32_t(3)); });
{ double i_13911 = 0.0;
for (; (i_13911 <= 8.0); (i_13911 = (i_13911 + 1.0))) {
{
double d2_13912 = (({ double t11189 = ({ Value t11187 = ({ const Value t11186[] = {get(get(K2_13835, NM(113), SITE(7590)), NM(7), SITE(7591)), get(K2_13835, NM(327), SITE(7592)), Value((i_13911 / 8.0))}; call(G.mix3_261, undefined, t11186, uint32_t(3)); }); (num(t11187) - num(get(K2_13835, NM(822), SITE(7593)))); }); (t11189 / ({ Value t11188 = get(K2_13835, NM(327), SITE(7594)); (num(t11188) - num(get(get(K2_13835, NM(113), SITE(7595)), NM(7), SITE(7596)))); })); }) / 0.26);
(void)({ const Value t11190 = q2_13909; ({ const Value t11191[] = {Value((i_13911 / 8.0)), ({ const Value t11192[] = {col_13910, Value((Jmin(0.62, (1.9 * rimG_13865)) * std::exp(((-d2_13912) * d2_13912))))}; call(css12_13846, undefined, t11192, uint32_t(2)); })}; invoke(t11190, NM(45), SITE(7597), t11191, uint32_t(2)); }); });
}
} }
(void)({ const Value t11193 = q2_13909; set(c2_13845, NM(27), t11193, SITE(7598)); t11193; });
(void)({ const Value t11194 = c2_13845; invoke(t11194, NM(182), SITE(7599), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow4_13864 > 0.002)) {
{
(void)f807(c2_13845, Y_13843, N9_13840, bot_13844, x02_13841, SP_13842);
(void)({ const Value t11195 = f808(((glow4_13864 * 0.27) * (1.0 - (0.5 * num(air_13856)))), undefined, fire4_13866, line10_13867, c2_13845, css12_13846, K2_13835, g_13852); set(c2_13845, NM(27), t11195, SITE(7600)); t11195; });
(void)({ const Value t11196 = c2_13845; invoke(t11196, NM(182), SITE(7601), nullptr, uint32_t(0)); });
}
}
double d_13870 = ({ Value t11199 = get(get(get(K2_13835, NM(347), SITE(7602)), NM(292), SITE(7603)), NM(353), SITE(7604)); (num(t11199) - (num(({ const Value t11197 = world_13849; ({ const Value t11198[] = {get(K2_13835, NM(78), SITE(7605))}; invoke(t11197, NM(455), SITE(7606), t11198, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double side8_13871 = ((std::sin(d_13870) >= 0.0) ? (-1.0) : 1.0); double hard_13872 = ({ double t11201 = ({ double t11200 = (0.22 + ((0.78 * num(get(L5_13848, NM(292), SITE(7607)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_13870)))))); (t11200 * (0.25 + (0.75 * num(get(L5_13848, NM(293), SITE(7608)))))); }); Jmax(t11201, (0.95 * num(get(L5_13848, NM(817), SITE(7609))))); }); Value dark5_13873 = ({ const Value t11202[] = {({ const Value t11203[] = {get(L5_13848, NM(79), SITE(7610)), get(L5_13848, NM(13), SITE(7611)), Value(0.35)}; call(mixc17_13847, undefined, t11203, uint32_t(3)); }), get(L5_13848, NM(363), SITE(7612)), air_13856}; call(mixc17_13847, undefined, t11202, uint32_t(3)); }); Value S110_13874 = Value(array()); Value G21_13875 = get(R5_13851, NM(330), SITE(7613)); double a2_13876 = (std::floor(((i0_13839 * num(get(row8_13838, NM(267), SITE(7614)))) / num(G21_13875))) - 1.0); double b_13877 = (std::ceil((((i0_13839 + N9_13840) * num(get(row8_13838, NM(267), SITE(7615)))) / num(G21_13875))) + 1.0);
(void)({ const Value t11204 = c2_13845; invoke(t11204, NM(180), SITE(7616), nullptr, uint32_t(0)); });
{ double e_13913 = a2_13876;
for (; (e_13913 <= b_13877); (e_13913 = (e_13913 + 1.0))) {
{
Value p_13914 = ({ const Value t11206 = row8_13838; ({ const Value t11207[] = {Value(e_13913)}; invoke(t11206, NM(463), SITE(7617), t11207, uint32_t(1)); }); }); double j_13915 = (Jround(({ Value t11208 = get(p_13914, NM(114), SITE(7618)); (num(t11208) / num(get(row8_13838, NM(267), SITE(7619)))); })) - i0_13839);
if (((j_13915 < 1.0) || (j_13915 > (N9_13840 - 2.0)))) {
{
if (((j_13915 < (-14.0)) || (j_13915 > (N9_13840 + 14.0)))) {
continue;
}
}
}
Value px3_13916 = f805(j_13915, x02_13841, SP_13842); double py2_13917 = ({ Value t11212 = get(K2_13835, NM(814), SITE(7620)); (num(t11212) - (({ Value t11211 = ({ const Value t11209 = row8_13838; ({ const Value t11210[] = {Value((i0_13839 + j_13915))}; invoke(t11209, NM(54), SITE(7621), t11210, uint32_t(1)); }); }); (num(t11211) - num(get(K2_13835, NM(815), SITE(7622)))); }) * g_13852)); }); double len3_13918 = Jmax(9.0, ({ double t11214 = ((({ Value t11213 = get(p_13914, NM(203), SITE(7623)); (num(t11213) - num(get(R5_13851, NM(209), SITE(7624)))); }) * g_13852) * 0.8); Jmin(t11214, (num(bot_13844) - py2_13917)); })); double w_13919 = (({ Value t11215 = ((side8_13871 < 0.0) ? get(p_13914, NM(204), SITE(7625)) : get(p_13914, NM(158), SITE(7626))); (num(t11215) / num(get(row8_13838, NM(267), SITE(7627)))); }) * SP_13842);
double end2_13920 = 1.0;
double reach9_13921 = Jmax(2.0, Jround(((w_13919 * 0.62) / SP_13842)));
(void)({ const Value t11216 = c2_13845; ({ const Value t11217[] = {px3_13916, Value(py2_13917)}; invoke(t11216, NM(187), SITE(7628), t11217, uint32_t(2)); }); });
while (((end2_13920 < reach9_13921) && ({ double t11218 = f810((end2_13920 + 1.0), K2_13835, row8_13838, i0_13839, j_13915, side8_13871, g_13852); (t11218 >= (f810(end2_13920, K2_13835, row8_13838, i0_13839, j_13915, side8_13871, g_13852) - 1.2)); }))) {
{
(void)({ const Value t11219 = c2_13845; ({ const Value t11220[] = {add(px3_13916, Value(((side8_13871 * end2_13920) * SP_13842))), Value(f810(end2_13920, K2_13835, row8_13838, i0_13839, j_13915, side8_13871, g_13852))}; invoke(t11219, NM(186), SITE(7629), t11220, uint32_t(2)); }); });
(end2_13920 = (end2_13920 + 1.0));
}
}
(void)({ const Value t11221 = c2_13845; ({ const Value t11222[] = {add(px3_13916, Value(((side8_13871 * end2_13920) * SP_13842))), Value(f810(end2_13920, K2_13835, row8_13838, i0_13839, j_13915, side8_13871, g_13852))}; invoke(t11221, NM(186), SITE(7630), t11222, uint32_t(2)); }); });
(void)({ const Value t11223 = c2_13845; ({ const Value t11224[] = {add(px3_13916, Value((((side8_13871 * end2_13920) * SP_13842) * 0.86))), Value((f810(end2_13920, K2_13835, row8_13838, i0_13839, j_13915, side8_13871, g_13852) + (len3_13918 * 0.34)))}; invoke(t11223, NM(186), SITE(7631), t11224, uint32_t(2)); }); });
double lean5_13923 = (((num(({ const Value t11225[] = {sd_13853, Value((1420.0 + n3_13836)), Value(e_13913)}; call(G.hash_264, undefined, t11225, uint32_t(3)); })) - 0.5) * w_13919) * 0.34);
{ double q2_13925 = 5.0;
for (; (q2_13925 >= 1.0); (q2_13925 = (q2_13925 - 1.0))) {
{
double u_13926 = (q2_13925 / 5.0);
(void)({ const Value t11227 = c2_13845; ({ const Value t11228[] = {add(({ Value t11229 = add(px3_13916, Value((lean5_13923 * u_13926))); add(t11229, Value((((side8_13871 * (truthy(double(i32(q2_13925) & i32(1.0))) ? 0.05 : (-0.03))) * w_13919) * (1.2 - u_13926)))); }), Value((((side8_13871 * w_13919) * 0.1) * u_13926))), Value((py2_13917 + ((len3_13918 * u_13926) * (0.93 + (0.1 * num(({ const Value t11230[] = {sd_13853, Value((1430.0 + q2_13925)), Value(e_13913)}; call(G.hash_264, undefined, t11230, uint32_t(3)); })))))))}; invoke(t11227, NM(186), SITE(7632), t11228, uint32_t(2)); }); });
}
} }
(void)({ const Value t11231 = c2_13845; invoke(t11231, NM(185), SITE(7633), nullptr, uint32_t(0)); });
(void)({ const Value t11232 = S110_13874; ({ const Value t11233[] = {px3_13916, Value(py2_13917), Value(len3_13918), Value(w_13919), Value(lean5_13923), Value(e_13913), Value(f810(2.0, K2_13835, row8_13838, i0_13839, j_13915, side8_13871, g_13852))}; invoke(t11232, NM(2), SITE(7634), t11233, uint32_t(7)); }); });
}
} }
(void)({ const Value t11235 = ({ const Value t11234[] = {dark5_13873, Value((0.62 * hard_13872))}; call(css12_13846, undefined, t11234, uint32_t(2)); }); set(c2_13845, NM(27), t11235, SITE(7635)); t11235; });
(void)({ const Value t11236 = c2_13845; invoke(t11236, NM(182), SITE(7636), nullptr, uint32_t(0)); });
if (less(z_13837, Value(20000.0), 0)) {
{
(void)({ const Value t11237 = c2_13845; invoke(t11237, NM(180), SITE(7637), nullptr, uint32_t(0)); });
{ double i_13927 = 0.0;
for (; ({ double t11239 = i_13927; less(Value(t11239), lengthOf(S110_13874, SITE(7638)), 0); }); (void)(i_13927 = (i_13927 + 7.0))) {
{
const Value t11242 = listOf(({ const Value t11240 = S110_13874; ({ const Value t11241[] = {Value(i_13927), Value((i_13927 + 7.0))}; invoke(t11240, NM(232), SITE(7639), t11241, uint32_t(2)); }); })); Value px3_13928 = element(t11242, 0.0); Value py2_13929 = element(t11242, 1.0); Value len3_13930 = element(t11242, 2.0); Value w_13931 = element(t11242, 3.0); Value lean5_13932 = element(t11242, 4.0); Value e_13933 = element(t11242, 5.0);
{ double q2_13934 = 0.0;
for (; (q2_13934 < 5.0); (q2_13934 = (q2_13934 + 1.0))) {
{
Value r_13935 = ({ const Value t11244[] = {sd_13853, Value((1440.0 + q2_13934)), e_13933, Value(n3_13836)}; call(G.hash_264, undefined, t11244, uint32_t(4)); }); double o_13936 = ({ double t11245 = (((q2_13934 - 2.0) * num(w_13931)) * 0.17); (t11245 + (((num(r_13935) - 0.5) * num(w_13931)) * 0.08)); }); double k_13937 = Jround(((num(add(px3_13928, Value(o_13936))) - num(x02_13841)) / SP_13842));
if ((((k_13937 < 1.0) || (k_13937 > (N9_13840 - 2.0))) || !truthy(q2_13934))) {
continue;
}
double Y02_13938 = ({ double t11246 = (Jmax(num(element(Y_13843, k_13937)), num(py2_13929)) + 1.0); (t11246 + (3.0 * num(r_13935))); }); double l_13939 = (num(len3_13930) * (0.22 + (0.3 * num(r_13935)))); double s1_13940 = ((Jsign((o_13936 + 0.01)) * 0.16) * l_13939);
(void)({ const Value t11247 = c2_13845; ({ const Value t11248[] = {add(px3_13928, Value(o_13936)), Value(Y02_13938)}; invoke(t11247, NM(187), SITE(7640), t11248, uint32_t(2)); }); });
(void)({ const Value t11249 = c2_13845; ({ const Value t11250[] = {add(add(add(px3_13928, Value(o_13936)), Value(s1_13940)), Value(((l_13939 * 0.1) * side8_13871))), Value((Y02_13938 + (l_13939 * 0.55)))}; invoke(t11249, NM(186), SITE(7641), t11250, uint32_t(2)); }); });
(void)({ const Value t11251 = c2_13845; ({ const Value t11252[] = {add(add(px3_13928, Value(o_13936)), Value((s1_13940 * 1.6))), Value((Y02_13938 + l_13939))}; invoke(t11251, NM(186), SITE(7642), t11252, uint32_t(2)); }); });
(void)({ const Value t11253 = c2_13845; ({ const Value t11254[] = {add(add(add(px3_13928, Value(o_13936)), Value((s1_13940 * 1.1))), Value(((side8_13871 * l_13939) * 0.3))), Value((Y02_13938 + (l_13939 * 0.62)))}; invoke(t11253, NM(186), SITE(7643), t11254, uint32_t(2)); }); });
(void)({ const Value t11255 = c2_13845; invoke(t11255, NM(185), SITE(7644), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t11257 = ({ const Value t11256[] = {dark5_13873, Value((0.42 * hard_13872))}; call(css12_13846, undefined, t11256, uint32_t(2)); }); set(c2_13845, NM(27), t11257, SITE(7645)); t11257; });
(void)({ const Value t11258 = c2_13845; invoke(t11258, NM(182), SITE(7646), nullptr, uint32_t(0)); });
}
}
if ((less(snow2_13859, Value(2400.0), 0) && less(z_13837, Value(20000.0), 0))) {
{
(void)({ const Value t11259 = c2_13845; invoke(t11259, NM(180), SITE(7647), nullptr, uint32_t(0)); });
{ double i_13941 = 0.0;
for (; ({ double t11261 = i_13941; less(Value(t11261), lengthOf(S110_13874, SITE(7648)), 0); }); (void)(i_13941 = (i_13941 + 7.0))) {
{
const Value t11264 = listOf(({ const Value t11262 = S110_13874; ({ const Value t11263[] = {Value(i_13941), Value((i_13941 + 7.0))}; invoke(t11262, NM(232), SITE(7649), t11263, uint32_t(2)); }); })); Value px3_13942 = element(t11264, 0.0); Value py2_13943 = element(t11264, 1.0); Value len3_13944 = element(t11264, 2.0); Value w_13945 = element(t11264, 3.0); Value e_13946 = element(t11264, 5.0);
{ double q2_13947 = 0.0;
for (; (q2_13947 < 7.0); (q2_13947 = (q2_13947 + 1.0))) {
{
Value r_13948 = ({ const Value t11266[] = {sd_13853, Value((1460.0 + q2_13947)), e_13946, Value(n3_13836)}; call(G.hash_264, undefined, t11266, uint32_t(4)); }); double o_13949 = ({ double t11267 = ((((num(r_13948) - 0.42) * num(w_13945)) * 0.5) * side8_13871); (t11267 + (((q2_13947 - 3.0) * num(w_13945)) * 0.1)); }); double k_13950 = Jround(((num(add(px3_13942, Value(o_13949))) - num(x02_13841)) / SP_13842));
if (((k_13950 < 1.0) || (k_13950 > (N9_13840 - 2.0)))) {
continue;
}
Value h22_13951 = ({ const Value t11268[] = {sd_13853, Value((1470.0 + q2_13947)), e_13946, Value(n3_13836)}; call(G.hash_264, undefined, t11268, uint32_t(4)); }); double Y02_13952 = ({ double t11269 = Jmax(num(element(Y_13843, k_13950)), num(py2_13943)); (t11269 + (num(len3_13944) * (0.05 + (0.3 * num(h22_13951))))); }); double l_13953 = (num(len3_13944) * (0.16 + (0.26 * num(r_13948)))); double a3_13954 = (Jsign((o_13949 + 0.01)) * (0.25 + (0.5 * num(h22_13951)))); double b2_13955 = (0.8 + (1.5 * num(({ const Value t11270[] = {sd_13853, Value((1475.0 + q2_13947)), e_13946, Value(n3_13836)}; call(G.hash_264, undefined, t11270, uint32_t(4)); })))); Value x_13956 = add(px3_13942, Value(o_13949));
(void)({ const Value t11271 = c2_13845; ({ const Value t11272[] = {x_13956, Value(Y02_13952)}; invoke(t11271, NM(187), SITE(7650), t11272, uint32_t(2)); }); });
(void)({ const Value t11273 = c2_13845; ({ const Value t11274[] = {add(add(x_13956, Value(((a3_13954 * l_13953) * 0.45))), Value(b2_13955)), Value((Y02_13952 + (l_13953 * 0.4)))}; invoke(t11273, NM(186), SITE(7651), t11274, uint32_t(2)); }); });
(void)({ const Value t11275 = c2_13845; ({ const Value t11276[] = {add(add(x_13956, Value(((a3_13954 * l_13953) * 0.5))), Value((b2_13955 * 0.3))), Value((Y02_13952 + (l_13953 * 0.62)))}; invoke(t11275, NM(186), SITE(7652), t11276, uint32_t(2)); }); });
(void)({ const Value t11277 = c2_13845; ({ const Value t11278[] = {add(add(x_13956, Value(((a3_13954 * l_13953) * 0.95))), Value((b2_13955 * 0.6))), Value((Y02_13952 + l_13953))}; invoke(t11277, NM(186), SITE(7653), t11278, uint32_t(2)); }); });
(void)({ const Value t11279 = c2_13845; ({ const Value t11280[] = {Value((num(add(x_13956, Value(((a3_13954 * l_13953) * 0.42)))) - (b2_13955 * 0.5))), Value((Y02_13952 + (l_13953 * 0.72)))}; invoke(t11279, NM(186), SITE(7654), t11280, uint32_t(2)); }); });
(void)({ const Value t11281 = c2_13845; ({ const Value t11282[] = {Value((num(add(x_13956, Value(((a3_13954 * l_13953) * 0.2)))) - (b2_13955 * 0.4))), Value((Y02_13952 + (l_13953 * 0.35)))}; invoke(t11281, NM(186), SITE(7655), t11282, uint32_t(2)); }); });
(void)({ const Value t11283 = c2_13845; invoke(t11283, NM(185), SITE(7656), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t11285 = ({ const Value t11284[] = {f806(rockc_13861, mixc17_13847, L5_13848, air_13856), Value(0.8)}; call(css12_13846, undefined, t11284, uint32_t(2)); }); set(c2_13845, NM(27), t11285, SITE(7657)); t11285; });
(void)({ const Value t11286 = c2_13845; invoke(t11286, NM(182), SITE(7658), nullptr, uint32_t(0)); });
}
}
if (less(z_13837, Value(12000.0), 0)) {
{
Value w_13957 = ({ const Value t11287 = get(M7_13850, NM(823), SITE(7659)); truthy(t11287) ? t11287 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t11289 = get(M7_13850, NM(291), SITE(7660)); f809(t11289, 150.0, 1500.0, f806((less(snow2_13859, Value(1500.0), 0) ? ({ const Value t11288[] = {w_13957, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc17_13847, undefined, t11288, uint32_t(3)); }) : w_13957), mixc17_13847, L5_13848, air_13856), 0.42, bot_13844, K2_13835, c2_13845, N9_13840, i0_13839, sd_13853, n3_13836, Y_13843, SP_13842, css12_13846, g_13852, x02_13841); });
}
}
(void)({ const Value t11290 = c2_13845; invoke(t11290, NM(180), SITE(7661), nullptr, uint32_t(0)); });
(void)({ const Value t11291 = c2_13845; ({ const Value t11292[] = {f805(0.0, x02_13841, SP_13842), element(Y_13843, 0.0)}; invoke(t11291, NM(187), SITE(7662), t11292, uint32_t(2)); }); });
{ double i_13958 = 1.0;
for (; (i_13958 < N9_13840); (i_13958 = (i_13958 + 1.0))) {
(void)({ const Value t11294 = c2_13845; ({ const Value t11295[] = {f805(i_13958, x02_13841, SP_13842), element(Y_13843, i_13958)}; invoke(t11294, NM(186), SITE(7663), t11295, uint32_t(2)); }); });
} }
(void)({ const Value t11298 = ({ const Value t11296[] = {({ const Value t11297[] = {get(K2_13835, NM(49), SITE(7664)), get(L5_13848, NM(363), SITE(7665)), Value(Jmin(0.9, num(add(air_13856, Value(0.08)))))}; call(mixc17_13847, undefined, t11297, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L5_13848, NM(224), SITE(7666))))))}; call(css12_13846, undefined, t11296, uint32_t(2)); }); set(c2_13845, NM(179), t11298, SITE(7667)); t11298; });
(void)({ const double t11299 = 0.8; set(c2_13845, NM(183), Value(t11299), SITE(7668)); t11299; });
(void)({ const Value t11300 = c2_13845; invoke(t11300, NM(184), SITE(7669), nullptr, uint32_t(0)); });
if (((rimG_13865 > 0.01) && less(get(R5_13851, NM(471), SITE(7670)), Value((cap5_13860 - 200.0)), 1))) {
{
Value q2_13959 = ({ const Value t11301 = c2_13845; ({ const Value t11302[] = {get(get(K2_13835, NM(113), SITE(7671)), NM(7), SITE(7672)), Value(0.0), get(K2_13835, NM(327), SITE(7673)), Value(0.0)}; invoke(t11301, NM(295), SITE(7674), t11302, uint32_t(4)); }); });
{ double i_13960 = 0.0;
for (; (i_13960 <= 6.0); (i_13960 = (i_13960 + 1.0))) {
{
double d2_13961 = (({ double t11307 = ({ Value t11305 = ({ const Value t11304[] = {get(get(K2_13835, NM(113), SITE(7675)), NM(7), SITE(7676)), get(K2_13835, NM(327), SITE(7677)), Value((i_13960 / 6.0))}; call(G.mix3_261, undefined, t11304, uint32_t(3)); }); (num(t11305) - num(get(K2_13835, NM(822), SITE(7678)))); }); (t11307 / ({ Value t11306 = get(K2_13835, NM(327), SITE(7679)); (num(t11306) - num(get(get(K2_13835, NM(113), SITE(7680)), NM(7), SITE(7681)))); })); }) / 0.38);
(void)({ const Value t11308 = q2_13959; ({ const Value t11309[] = {Value((i_13960 / 6.0)), ({ const Value t11310[] = {({ const Value t11311[] = {fire4_13866, get(L5_13848, NM(262), SITE(7682)), Value(0.6)}; call(mixc17_13847, undefined, t11311, uint32_t(3)); }), Value((((2.0 * rimG_13865) * (1.0 - (0.4 * num(air_13856)))) * (0.12 + (0.88 * std::exp(((-d2_13961) * d2_13961))))))}; call(css12_13846, undefined, t11310, uint32_t(2)); })}; invoke(t11308, NM(45), SITE(7683), t11309, uint32_t(2)); }); });
}
} }
(void)({ const Value t11312 = q2_13959; set(c2_13845, NM(179), t11312, SITE(7684)); t11312; });
(void)({ const double t11313 = 1.2; set(c2_13845, NM(183), Value(t11313), SITE(7685)); t11313; });
(void)({ const Value t11314 = c2_13845; invoke(t11314, NM(184), SITE(7686), nullptr, uint32_t(0)); });
}
}
{
double y02_13962 = Jmin(num(bot_13844), ({ double t11315 = f804(Value((num(get(M7_13850, NM(291), SITE(7687))) - 300.0)), K2_13835, g_13852); Jmax(t11315, (num(get(K2_13835, NM(814), SITE(7688))) - 14.0)); })); double y12_13963 = Jmax((y02_13962 + 10.0), num(add(get(K2_13835, NM(814), SITE(7689)), Value(6.0)))); Value q2_13964 = ({ const Value t11316 = c2_13845; ({ const Value t11317[] = {Value(0.0), Value(y02_13962), Value(0.0), Value(y12_13963)}; invoke(t11316, NM(295), SITE(7690), t11317, uint32_t(4)); }); }); double a3_13965 = ({ Value t11320 = ({ const Value t11318[] = {Value(({ double t11319 = (0.1 + (0.5 * num(air_13856))); (t11319 + (0.4 * num(get(get(K2_13835, NM(151), SITE(7691)), NM(393), SITE(7692))))); }))}; call(G.clamp4_260, undefined, t11318, uint32_t(1)); }); (num(t11320) * (less(z_13837, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t11321 = q2_13964; ({ const Value t11322[] = {Value(0.0), ({ const Value t11323[] = {get(L5_13848, NM(363), SITE(7693)), Value(0.0)}; call(css12_13846, undefined, t11323, uint32_t(2)); })}; invoke(t11321, NM(45), SITE(7694), t11322, uint32_t(2)); }); });
(void)({ const Value t11324 = q2_13964; ({ const Value t11325[] = {Value(1.0), ({ const Value t11326[] = {get(L5_13848, NM(363), SITE(7695)), Value(a3_13965)}; call(css12_13846, undefined, t11326, uint32_t(2)); })}; invoke(t11324, NM(45), SITE(7696), t11325, uint32_t(2)); }); });
(void)f807(c2_13845, Y_13843, N9_13840, bot_13844, x02_13841, SP_13842);
(void)({ const Value t11327 = q2_13964; set(c2_13845, NM(27), t11327, SITE(7697)); t11327; });
(void)({ const Value t11328 = c2_13845; invoke(t11328, NM(182), SITE(7698), nullptr, uint32_t(0)); });
}
double day17_13878 = std::floor(num(({ Value t11329 = get(world_13849, NM(377), SITE(7699)); add(t11329, Value((num(get(get(K2_13835, NM(152), SITE(7700)), NM(153), SITE(7701))) / 24.0))); }))); bool calm2_13879 = (({ Value t11331 = ({ const Value t11330[] = {sd_13853, Value(1520.0), Value(day17_13878)}; call(G.hash_264, undefined, t11330, uint32_t(3)); }); less(t11331, Value((less(snow2_13859, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K2_13835, NM(151), SITE(7702)), NM(207), SITE(7703)), Value(0.55), 0));
if (((calm2_13879 && less(get(get(K2_13835, NM(151), SITE(7704)), NM(42), SITE(7705)), Value(1500.0), 1)) && less(z_13837, Value(20000.0), 0))) {
{
double l_13966 = f804(Value(1180.0), K2_13835, g_13852); Value f3_13967 = ({ const Value t11332[] = {get(get(K2_13835, NM(151), SITE(7706)), NM(42), SITE(7707)), Value(1500.0), Value(1720.0)}; call(G.ease_263, undefined, t11332, uint32_t(3)); });
if (less(Value(l_13966), bot_13844, 0)) {
{
(void)({ const Value t11333 = c2_13845; invoke(t11333, NM(180), SITE(7708), nullptr, uint32_t(0)); });
(void)({ const Value t11334 = c2_13845; ({ const Value t11335[] = {f805(0.0, x02_13841, SP_13842), bot_13844}; invoke(t11334, NM(187), SITE(7709), t11335, uint32_t(2)); }); });
{ double i_13968 = 0.0;
for (; (i_13968 < N9_13840); (i_13968 = (i_13968 + 1.0))) {
{
double j_13969 = (i0_13839 + i_13968);
(void)({ const Value t11337 = c2_13845; ({ const Value t11338[] = {f805(i_13968, x02_13841, SP_13842), Value(({ double t11341 = (l_13966 - (1.6 * num(({ const Value t11339[] = {sd_13853, Value((1530.0 + n3_13836)), Value((j_13969 / 3.7))}; call(G.noise_265, undefined, t11339, uint32_t(3)); })))); (t11341 - (2.4 * num(({ const Value t11340[] = {sd_13853, Value((1534.0 + n3_13836)), Value((j_13969 / 13.0))}; call(G.noise_265, undefined, t11340, uint32_t(3)); })))); }))}; invoke(t11337, NM(186), SITE(7710), t11338, uint32_t(2)); }); });
}
} }
(void)({ const Value t11342 = c2_13845; ({ const Value t11343[] = {f805((N9_13840 - 1.0), x02_13841, SP_13842), bot_13844}; invoke(t11342, NM(186), SITE(7711), t11343, uint32_t(2)); }); });
(void)({ const Value t11344 = c2_13845; invoke(t11344, NM(185), SITE(7712), nullptr, uint32_t(0)); });
(void)({ const Value t11348 = ({ const Value t11345[] = {({ const Value t11346[] = {get(L5_13848, NM(363), SITE(7713)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t11347 = (0.18 + (0.5 * num(get(L5_13848, NM(293), SITE(7714))))); (t11347 + (0.1 * num(get(L5_13848, NM(351), SITE(7715))))); }))}; call(mixc17_13847, undefined, t11346, uint32_t(3)); }), Value((0.8 * num(f3_13967)))}; call(css12_13846, undefined, t11345, uint32_t(2)); }); set(c2_13845, NM(27), t11348, SITE(7716)); t11348; });
(void)({ const Value t11349 = c2_13845; invoke(t11349, NM(182), SITE(7717), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L5_13848, NM(378), SITE(7718)), Value(1.0), 0) && less(z_13837, Value(12000.0), 0))) {
{
{ double e_13970 = a2_13876;
for (; (e_13970 <= b_13877); (e_13970 = (e_13970 + 1.0))) {
if (less(({ const Value t11351[] = {sd_13853, Value((1540.0 + n3_13836)), Value(e_13970)}; call(G.hash_264, undefined, t11351, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_13971 = (std::floor(({ double t11355 = ({ double t11353 = (num(({ const Value t11352[] = {sd_13853, Value((1541.0 + n3_13836)), Value(e_13970)}; call(G.hash_264, undefined, t11352, uint32_t(3)); })) * num(G21_13875)); (t11353 / num(get(row8_13838, NM(267), SITE(7719)))); }); (t11355 + ({ double t11354 = (e_13970 * num(G21_13875)); (t11354 / num(get(row8_13838, NM(267), SITE(7720)))); })); })) - i0_13839);
if (((j_13971 < 1.0) || (j_13971 > (N9_13840 - 2.0)))) {
continue;
}
Value q2_13972 = ({ Value t11357 = add(element(Y_13843, j_13971), Value(4.0)); add(t11357, Value((9.0 * num(({ const Value t11356[] = {sd_13853, Value((1542.0 + n3_13836)), Value(e_13970)}; call(G.hash_264, undefined, t11356, uint32_t(3)); }))))); });
if (less(q2_13972, add(get(K2_13835, NM(814), SITE(7721)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t11362 = ({ const Value t11358[] = {get(K2_13835, NM(824), SITE(7722)), Value((0.8 * num(({ const Value t11359 = L5_13848; ({ const Value t11360[] = {({ const Value t11361[] = {sd_13853, Value((1545.0 + n3_13836)), Value(e_13970)}; call(G.hash_264, undefined, t11361, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t11359, NM(132), SITE(7723), t11360, uint32_t(4)); }); }))))}; call(css12_13846, undefined, t11358, uint32_t(2)); }); set(c2_13845, NM(27), t11362, SITE(7724)); t11362; });
(void)({ const Value t11363 = c2_13845; ({ const Value t11364[] = {f805(j_13971, x02_13841, SP_13842), q2_13972, Value(1.3), Value(1.3)}; invoke(t11363, NM(46), SITE(7725), t11364, uint32_t(4)); }); });
if ((less(snow2_13859, Value(1500.0), 0) && less(({ const Value t11365[] = {sd_13853, Value(1543.0), Value(e_13970), Value(n3_13836)}; call(G.hash_264, undefined, t11365, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_13973 = Jmod(num(({ double t11367 = (num(get(K2_13835, NM(154), SITE(7726))) * 0.012); add(Value(t11367), ({ const Value t11366[] = {sd_13853, Value(1544.0), Value(e_13970)}; call(G.hash_264, undefined, t11366, uint32_t(3)); })); })), 1.0); double v_13974 = ((u_13973 < 0.5) ? (u_13973 * 2.0) : (2.0 - (u_13973 * 2.0)));
(void)({ const Value t11369 = ({ const Value t11368[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L5_13848, NM(352), SITE(7727)))))}; call(css12_13846, undefined, t11368, uint32_t(2)); }); set(c2_13845, NM(27), t11369, SITE(7728)); t11369; });
(void)({ const Value t11370 = c2_13845; ({ const Value t11371[] = {add(add(f805(j_13971, x02_13841, SP_13842), Value(12.0)), Value((16.0 * v_13974))), Value((num(add(q2_13972, Value(8.0))) - (9.0 * v_13974))), Value(1.8), Value(1.3)}; invoke(t11370, NM(46), SITE(7729), t11371, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 37761
Value w1013(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14867 = c.fn->held_()[0]; Box* A3_14897 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_14869 = c.fn->held_()[2]; Box* c2_14862 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine2_14875 = c.fn->held_()[4]; const Value base11_14872 = c.fn->held_()[5]; const Value m0_14865 = c.fn->held_()[6]; const Value skin4_14880 = c.fn->held_()[7]; const Value near14_14874 = c.fn->held_()[8];   
if (truthy(get(q2_14867, NM(966), SITE(9953)))) {
{
(void)({ Value t15298 = c2_14862->v; ({ const double t15297 = ({ Value t15296 = A3_14897->v; (num(t15296) * num(get(K2_14869, NM(208), SITE(9954)))); }); set(t15298, NM(30), Value(t15297), SITE(9955)); t15297; }); });
(void)({ Value t15300 = c2_14862->v; ({ const Value t15299 = get(K2_14869, NM(49), SITE(9956)); set(t15300, NM(179), t15299, SITE(9957)); t15299; }); });
(void)({ Value t15302 = c2_14862->v; ({ const double t15301 = (num(get(K2_14869, NM(1009), SITE(9958))) * 2.0); set(t15302, NM(183), Value(t15301), SITE(9959)); t15301; }); });
if (truthy(fine2_14875)) {
{
(void)({ const Value t15303 = c2_14862->v; ({ const Value t15304[] = {get(q2_14867, NM(121), SITE(9960))}; invoke(t15303, NM(184), SITE(9961), t15304, uint32_t(1)); }); });
(void)({ const Value t15305 = c2_14862->v; ({ const Value t15306[] = {get(q2_14867, NM(221), SITE(9962))}; invoke(t15305, NM(184), SITE(9963), t15306, uint32_t(1)); }); });
}
}
(void)({ Value t15308 = c2_14862->v; ({ const Value t15307 = A3_14897->v; set(t15308, NM(30), t15307, SITE(9964)); t15307; }); });
(void)({ const Value t15309 = base11_14872; set(c2_14862->v, NM(27), t15309, SITE(9965)); t15309; });
(void)({ const Value t15310 = c2_14862->v; ({ const Value t15311[] = {get(q2_14867, NM(221), SITE(9966))}; invoke(t15310, NM(182), SITE(9967), t15311, uint32_t(1)); }); });
(void)({ Value t15314 = c2_14862->v; ({ const Value t15313 = ({ const Value t15312[] = {base11_14872, TX(938), Value(0.2)}; call(G.blend3_1335, undefined, t15312, uint32_t(3)); }); set(t15314, NM(27), t15313, SITE(9968)); t15313; }); });
(void)({ const Value t15315 = c2_14862->v; ({ const Value t15316[] = {get(q2_14867, NM(121), SITE(9969))}; invoke(t15315, NM(182), SITE(9970), t15316, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine2_14875)) {
{
(void)({ Value t15319 = c2_14862->v; ({ const double t15318 = ({ Value t15317 = A3_14897->v; (num(t15317) * num(get(K2_14869, NM(208), SITE(9971)))); }); set(t15319, NM(30), Value(t15318), SITE(9972)); t15318; }); });
(void)({ Value t15321 = c2_14862->v; ({ const Value t15320 = get(K2_14869, NM(49), SITE(9973)); set(t15321, NM(179), t15320, SITE(9974)); t15320; }); });
(void)({ Value t15323 = c2_14862->v; ({ const double t15322 = (num(get(K2_14869, NM(1009), SITE(9975))) * 2.0); set(t15323, NM(183), Value(t15322), SITE(9976)); t15322; }); });
(void)({ const Value t15324 = c2_14862->v; ({ const Value t15325[] = {get(q2_14867, NM(221), SITE(9977))}; invoke(t15324, NM(184), SITE(9978), t15325, uint32_t(1)); }); });
(void)({ Value t15327 = c2_14862->v; ({ const Value t15326 = A3_14897->v; set(t15327, NM(30), t15326, SITE(9979)); t15326; }); });
}
}
(void)({ const Value t15328 = base11_14872; set(c2_14862->v, NM(27), t15328, SITE(9980)); t15328; });
(void)({ const Value t15329 = c2_14862->v; ({ const Value t15330[] = {get(q2_14867, NM(221), SITE(9981))}; invoke(t15329, NM(182), SITE(9982), t15330, uint32_t(1)); }); });
}
}
if ((!truthy(fine2_14875) && less(m0_14865, Value(5.0), 1))) {
{
(void)({ const Value t15331 = skin4_14880; set(c2_14862->v, NM(27), t15331, SITE(9983)); t15331; });
(void)({ const Value t15332 = c2_14862->v; ({ const Value t15333[] = {get(q2_14867, NM(312), SITE(9984))}; invoke(t15332, NM(182), SITE(9985), t15333, uint32_t(1)); }); });
}
}
if (truthy(fine2_14875)) {
{
if (!truthy(get(q2_14867, NM(966), SITE(9986)))) {
{
(void)({ const Value t15334 = c2_14862->v; invoke(t15334, NM(180), SITE(9987), nullptr, uint32_t(0)); });
(void)({ const Value t15335[] = {c2_14862->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace2_1382, undefined, t15335, uint32_t(2)); });
(void)({ const Value t15336 = K2_14869; ({ const Value t15337[] = {({ const Value t15338[] = {base11_14872, TX(938), Value(0.28)}; call(G.blend3_1335, undefined, t15338, uint32_t(3)); })}; invoke(t15336, NM(182), SITE(9988), t15337, uint32_t(1)); }); });
}
}
(void)({ const Value t15339 = skin4_14880; set(c2_14862->v, NM(27), t15339, SITE(9989)); t15339; });
(void)({ const Value t15340 = c2_14862->v; ({ const Value t15341[] = {get(q2_14867, NM(312), SITE(9990))}; invoke(t15340, NM(182), SITE(9991), t15341, uint32_t(1)); }); });
(void)({ const Value t15342 = c2_14862->v; invoke(t15342, NM(180), SITE(9992), nullptr, uint32_t(0)); });
(void)({ const Value t15343 = c2_14862->v; ({ const Value t15344[] = {Value(0.052), Value(0.124)}; invoke(t15343, NM(187), SITE(9993), t15344, uint32_t(2)); }); });
(void)({ const Value t15345 = c2_14862->v; ({ const Value t15346[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t15345, NM(243), SITE(9994), t15346, uint32_t(4)); }); });
(void)({ const Value t15347 = K2_14869; ({ const Value t15348[] = {({ const Value t15349[] = {base11_14872, TX(803), Value(0.5)}; call(G.blend3_1335, undefined, t15349, uint32_t(3)); }), Value(0.011)}; invoke(t15347, NM(334), SITE(9995), t15348, uint32_t(2)); }); });
}
}
(void)({ Value t15351 = c2_14862->v; ({ const Value t15350 = A3_14897->v; set(t15351, NM(30), t15350, SITE(9996)); t15350; }); });
double ex_14945 = (truthy(get(q2_14867, NM(966), SITE(9997))) ? (-0.012) : (-0.006)); double ey_14946 = (truthy(get(q2_14867, NM(966), SITE(9998))) ? 0.082 : 0.078); double er_14947 = (truthy(get(q2_14867, NM(966), SITE(9999))) ? 0.019 : 0.026);
if (truthy(fine2_14875)) {
{
(void)({ const Value t15352 = c2_14862->v; invoke(t15352, NM(180), SITE(10000), nullptr, uint32_t(0)); });
(void)({ const Value t15353 = c2_14862->v; ({ const Value t15354[] = {Value(ex_14945), Value(ey_14946), Value((er_14947 * 0.82)), Value(er_14947), Value(0.25), Value(0.0), Value(G.TAU18_1372)}; invoke(t15353, NM(181), SITE(10001), t15354, uint32_t(7)); }); });
(void)({ const Value t15355 = K2_14869; ({ const Value t15356[] = {(truthy(get(q2_14867, NM(966), SITE(10002))) ? ({ const Value t15357[] = {base11_14872, TX(939), Value(0.3)}; call(G.blend3_1335, undefined, t15357, uint32_t(3)); }) : ({ const Value t15358[] = {skin4_14880, base11_14872, Value(0.25)}; call(G.blend3_1335, undefined, t15358, uint32_t(3)); }))}; invoke(t15355, NM(182), SITE(10003), t15356, uint32_t(1)); }); });
}
}
if (truthy(near14_14874)) {
{
(void)({ const Value t15359 = K2_14869; ({ const Value t15360[] = {TX(940), get(K2_14869, NM(1009), SITE(10004))}; invoke(t15359, NM(334), SITE(10005), t15360, uint32_t(2)); }); });
(void)({ const Value t15361 = c2_14862->v; invoke(t15361, NM(180), SITE(10006), nullptr, uint32_t(0)); });
(void)({ const Value t15362 = c2_14862->v; ({ const Value t15363[] = {Value((ex_14945 + 0.003)), Value((ey_14946 - 0.002)), Value((er_14947 * 0.42)), Value((er_14947 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU18_1372)}; invoke(t15362, NM(181), SITE(10007), t15363, uint32_t(7)); }); });
(void)({ const Value t15364 = K2_14869; ({ const Value t15365[] = {({ const Value t15366[] = {skin4_14880, TX(941), Value(0.4)}; call(G.blend3_1335, undefined, t15366, uint32_t(3)); })}; invoke(t15364, NM(182), SITE(10008), t15365, uint32_t(1)); }); });
}
}
return undefined;
}
// function 39278
Value w1057(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_15341 = c.fn->held_()[0];  Value q2_15367 = c[0]; Value u_15368 = c[1]; 
return ((!truthy(q2_15367) || (({ Value t16558 = ({ const Value t16556[] = {Value((num(get(u_15368, NM(7), SITE(10783))) - num(D10_15341)))}; call(G.abs5_1505, undefined, t16556, uint32_t(1)); }); less(t16558, ({ const Value t16557[] = {Value((num(get(q2_15367, NM(7), SITE(10784))) - num(D10_15341)))}; call(G.abs5_1505, undefined, t16557, uint32_t(1)); }), 1); }) && less(({ const Value t16559[] = {Value((num(({ Value t16560 = get(u_15368, NM(7), SITE(10785)); add(t16560, Value((num(get(u_15368, NM(4), SITE(10786))) / 2.0))); })) - num(D10_15341)))}; call(G.abs5_1505, undefined, t16559, uint32_t(1)); }), Value(6.5), 0))) ? u_15368 : q2_15367);
}
// function 40407
Value w1119(const Call& c) { (void)c;   const Value f3_15752 = c.fn->held_()[0]; const Value dz_15753 = c.fn->held_()[1]; const Value PX_15750 = c.fn->held_()[2]; const Value i_15743 = c.fn->held_()[3]; const Value PY_15751 = c.fn->held_()[4]; const Value K2_15742 = c.fn->held_()[5]; const Value c2_15746 = c.fn->held_()[6]; const Value css12_15748 = c.fn->held_()[7]; const Value ink2_15744 = c.fn->held_()[8]; const Value mixc17_15749 = c.fn->held_()[9]; const Value line10_15754 = c.fn->held_()[10]; const Value level2_15745 = c.fn->held_()[11]; const Value world_15747 = c.fn->held_()[12];  Value z_15757 = c[0]; 
double m3_15758 = (num(f3_15752) / num(add(z_15757, dz_15753)));
return made(SHAPE(161), {Value(m3_15758), z_15757, Value(function(w1120, "X", 1, {PX_15750, i_15743, z_15757}, 2)), Value(function(w1121, "Y", 1, {PY_15751, i_15743, z_15757, Value(m3_15758), level2_15745, world_15747}, 2)), Value(function(w1122, "see", 2, {PX_15750, i_15743, z_15757, K2_15742}, 2)), Value(function(w1123, "rect", 5, {c2_15746, Value(m3_15758), css12_15748, ink2_15744}, 0)), Value(function(w1124, "poly", 2, {c2_15746, css12_15748, ink2_15744}, 0)), Value(function(w1126, "lines", 1, {c2_15746, css12_15748, mixc17_15749, line10_15754}, 0)), Value(function(w1128, "disc", 4, {c2_15746, Value(m3_15758), css12_15748}, 0)), Value(function(w1129, "text", 5, {K2_15742, Value(m3_15758), c2_15746}, 0))});
}
// pumps 40527
Value f1142(Value K2_15851, Value i_15852, Value B13_15853, Value T6_15854, Value look7_15855, Value me_15856) { Globals& G = *now_; 
const Value t17663 = K2_15851; needObject(t17663); Value c2_15857 = get(t17663, NM(160), SITE(11491)); Value css12_15858 = get(t17663, NM(263), SITE(11492)); Value L5_15859 = get(t17663, NM(192), SITE(11493)); const Value t17665 = listOf(({ const Value t17664 = get(look7_15855, NM(761), SITE(11494)); truthy(t17664) ? t17664 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T6_15854, NM(1040), SITE(11495))}); })); Value body3_15860 = element(t17665, 0.0); Value cap5_15861 = element(t17665, 1.0); Value stripe_15862 = ({ const Value t17667 = ({ const Value t17666[] = {get(K2_15851, NM(150), SITE(11496)), i_15852}; call(G.capColour_658, undefined, t17666, uint32_t(2)); }); truthy(t17667) ? t17667 : cap5_15861; }); Value m3_15863 = get(B13_15853, NM(265), SITE(11497));
(void)({ const Value t17668 = B13_15853; ({ const Value t17669[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t17670 = T6_15854; ({ const Value t17671[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t17670, NM(832), SITE(11498), t17671, uint32_t(1)); }); }), Value(true)}; invoke(t17668, NM(245), SITE(11499), t17669, uint32_t(6)); }); });
Value rk_15864 = ({ const Value t17672[] = {get(get(get(K2_15851, NM(150), SITE(11500)), NM(79), SITE(11501)), NM(50), SITE(11502)), i_15852}; call(G.kindOf_647, undefined, t17672, uint32_t(2)); }); Value S37_15865 = element(G.SLABS_612, rk_15864);
if (truthy(S37_15865)) {
(void)f1102(B13_15853, T6_15854, S37_15865);
}
Value own9_15866 = (truthy(S37_15865) ? Value(array()) : element(made(SHAPE(165), {listed({get(G.FLYING_632, NM(717), SITE(11503))}), listed({Value((-4.8)), Value(4.8)}), listed({Value((-5.6)), Value((-0.8))})}), rk_15864));
if (truthy(own9_15866)) {
{
for (Walk t17673(own9_15866); t17673.next();) { Value x_15867 = t17673.now();
{
if (equal(rk_15864, TX(149))) {
(void)({ const Value t17674 = B13_15853; ({ const Value t17675[] = {({ const Value t17680 = listed({listed({Value((-0.2)), Value(0.14)}), listed({Value((-0.26)), Value(3.6)}), listed({Value((-1.1)), ({ const Value t17676 = G.FLYING_632; ({ const Value t17677[] = {Value(12.0)}; invoke(t17676, NM(203), SITE(11504), t17677, uint32_t(1)); }); })}), listed({Value(1.1), ({ const Value t17678 = G.FLYING_632; ({ const Value t17679[] = {Value(12.0)}; invoke(t17678, NM(203), SITE(11505), t17679, uint32_t(1)); }); })}), listed({Value(0.26), Value(3.6)}), listed({Value(0.2), Value(0.14)})}); ({ const Value t17681[] = {Value(function(w1143, "", 1, {x_15867}, 2))}; invoke(t17680, NM(16), SITE(11506), t17681, uint32_t(1)); }); }), ({ const Value t17682 = T6_15854; ({ const Value t17683[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; invoke(t17682, NM(832), SITE(11507), t17683, uint32_t(1)); }); })}; invoke(t17674, NM(307), SITE(11508), t17675, uint32_t(2)); }); });
} else {
(void)({ const Value t17684 = B13_15853; ({ const Value t17685[] = {Value((num(x_15867) - 0.09)), Value(0.14), Value(0.18), Value((equal(rk_15864, TX(139)) ? 4.42 : (num(({ const Value t17686 = G.FAMILY_634; ({ const Value t17687[] = {Value(11.8)}; invoke(t17686, NM(203), SITE(11509), t17687, uint32_t(1)); }); })) - 0.14))), ({ const Value t17688 = T6_15854; ({ const Value t17689[] = {(equal(rk_15864, TX(139)) ? listed({Value(154.0), Value(161.0), Value(158.0)}) : listed({Value(232.0), Value(226.0), Value(208.0)}))}; invoke(t17688, NM(832), SITE(11510), t17689, uint32_t(1)); }); })}; invoke(t17684, NM(245), SITE(11511), t17685, uint32_t(5)); }); });
}
}
}
}
} else {
if (equal(rk_15864, TX(144))) {
for (Walk t17690(listed({Value((-num(get(G.PLANE_649, NM(1059), SITE(11512))))), get(G.PLANE_649, NM(1059), SITE(11513))})); t17690.next();) { Value x_15870 = t17690.now();
(void)({ const Value t17691 = B13_15853; ({ const Value t17692[] = {Value((num(x_15870) - 0.25)), Value(0.14), Value(0.5), Value((num(get(G.PLANE_649, NM(1048), SITE(11514))) - 0.14)), ({ const Value t17693 = T6_15854; ({ const Value t17694[] = {G.PLASTER_667}; invoke(t17693, NM(832), SITE(11515), t17694, uint32_t(1)); }); })}; invoke(t17691, NM(245), SITE(11516), t17692, uint32_t(5)); }); });
}
}
}
if (((!truthy(own9_15866) && !truthy(get(look7_15855, NM(305), SITE(11517)))) && !equal(rk_15864, TX(144)))) {
for (Walk t17695(({ const Value t17696 = get(look7_15855, NM(1050), SITE(11518)); truthy(t17696) ? t17696 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t17695.next();) { Value x_15871 = t17695.now();
{
double X_15872 = ({ double t17697 = (num(x_15871) * 0.99); (t17697 + (3.3 * (equal(x_15871, Value(0.0)) ? 1.0 : 0.0))); });
if ((equal(rk_15864, TX(145)) && less(x_15871, Value(0.0), 0))) {
continue;
}
double w_15873 = (equal(rk_15864, TX(1005)) ? 0.34 : 0.26);
(void)({ const Value t17698 = B13_15853; ({ const Value t17699[] = {Value((X_15872 - (w_15873 / 2.0))), Value(0.14), Value(w_15873), Value((equal(rk_15864, TX(145)) ? (num(({ const Value t17700 = G.SWEPT_648; ({ const Value t17701[] = {Value(X_15872), Value(14.0)}; invoke(t17700, NM(203), SITE(11519), t17701, uint32_t(2)); }); })) - 0.1) : 4.6)), ({ const Value t17702 = T6_15854; ({ const Value t17703[] = {(equal(rk_15864, TX(1005)) ? listed({Value(116.0), Value(86.0), Value(64.0)}) : ({ const Value t17704 = get(look7_15855, NM(1059), SITE(11520)); truthy(t17704) ? t17704 : listed({Value(170.0), Value(172.0), Value(172.0)}); }))}; invoke(t17702, NM(832), SITE(11521), t17703, uint32_t(1)); }); })}; invoke(t17698, NM(245), SITE(11522), t17699, uint32_t(5)); }); });
}
}
}
{ double q2_15874 = 0.0;
for (; ({ double t17706 = q2_15874; less(Value(t17706), get(G.STOP_824, NM(1051), SITE(11523)), 0); }); (q2_15874 = (q2_15874 + 1.0))) {
{
double x_15875 = ({ double t17708 = ({ double t17707 = q2_15874; (t17707 - ((num(get(G.STOP_824, NM(1051), SITE(11524))) - 1.0) / 2.0)); }); (t17708 * num(get(G.STOP_824, NM(330), SITE(11525)))); }); Value on13_15876 = ({ const Value t17711 = ({ const Value t17710 = me_15856; !truthy(t17710) ? t17710 : Value(({ Value t17709 = get(me_15856, NM(1060), SITE(11526)); equal(t17709, Value(q2_15874)); })); }); !truthy(t17711) ? t17711 : Value((((equal(get(me_15856, NM(559), SITE(11527)), TX(27)) || equal(get(me_15856, NM(559), SITE(11528)), TX(1006))) || equal(get(me_15856, NM(559), SITE(11529)), TX(107))) || equal(get(me_15856, NM(559), SITE(11530)), TX(1007)))); }); Value at18_15877 = ({ const Value t17712 = on13_15876; !truthy(t17712) ? t17712 : Value(!equal(get(me_15856, NM(559), SITE(11531)), TX(27))); });
if (equal(rk_15864, TX(1008))) {
(void)f1104(K2_15851, B13_15853, T6_15854, x_15875, q2_15874, at18_15877);
} else {
if (truthy(element(G.OLDPUMP_613, rk_15864))) {
(void)({ const Value t17713[] = {K2_15851, B13_15853, T6_15854, Value(x_15875), element(G.OLDPUMP_613, rk_15864), Value(q2_15874)}; call(G.oldPump_7098, undefined, t17713, uint32_t(6)); });
} else {
if (truthy(({ const Value t17714 = get(look7_15855, NM(1061), SITE(11532)); !truthy(t17714) ? t17714 : Value(!truthy(S37_15865)); }))) {
{
(void)({ const Value t17715 = look7_15855; ({ const Value t17716[] = {K2_15851, i_15852, B13_15853, T6_15854, Value(x_15875), on13_15876, at18_15877}; invoke(t17715, NM(1061), SITE(11533), t17716, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t17717 = B13_15853; ({ const Value t17718[] = {Value((x_15875 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t17719 = T6_15854; ({ const Value t17720[] = {body3_15860}; invoke(t17719, NM(832), SITE(11534), t17720, uint32_t(1)); }); })}; invoke(t17717, NM(245), SITE(11535), t17718, uint32_t(5)); }); });
(void)({ const Value t17721 = B13_15853; ({ const Value t17722[] = {Value((x_15875 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t17723[] = {({ const Value t17724 = T6_15854; ({ const Value t17725[] = {stripe_15862}; invoke(t17724, NM(832), SITE(11536), t17725, uint32_t(1)); }); })}; call(css12_15858, undefined, t17723, uint32_t(1)); }), Value(false)}; invoke(t17721, NM(245), SITE(11537), t17722, uint32_t(6)); }); });
(void)({ const Value t17726 = B13_15853; ({ const Value t17727[] = {Value((x_15875 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t17728[] = {({ const Value t17729 = K2_15851; ({ const Value t17730[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t17731 = L5_15859; ({ const Value t17732[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t17731, NM(132), SITE(11538), t17732, uint32_t(4)); }); })}; invoke(t17729, NM(264), SITE(11539), t17730, uint32_t(3)); }); }), Value(0.9)}; call(css12_15858, undefined, t17728, uint32_t(2)); }), Value(false)}; invoke(t17726, NM(245), SITE(11540), t17727, uint32_t(6)); }); });
(void)({ const Value t17733 = B13_15853; ({ const Value t17734[] = {Value((x_15875 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t17735[] = {({ const Value t17736 = T6_15854; ({ const Value t17737[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t17736, NM(832), SITE(11541), t17737, uint32_t(1)); }); })}; call(css12_15858, undefined, t17735, uint32_t(1)); }), Value(false)}; invoke(t17733, NM(245), SITE(11542), t17734, uint32_t(6)); }); });
(void)({ const Value t17738 = B13_15853; ({ const Value t17739[] = {Value((x_15875 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t17740[] = {({ const Value t17741 = T6_15854; ({ const Value t17742[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t17741, NM(832), SITE(11543), t17742, uint32_t(1)); }); })}; call(css12_15858, undefined, t17740, uint32_t(1)); }), Value(false)}; invoke(t17738, NM(245), SITE(11544), t17739, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const Value t17748 = ({ const Value t17744 = ({ const bool t17743 = !truthy(get(look7_15855, NM(1061), SITE(11545))); t17743 ? Value(t17743) : S37_15865; }); !truthy(t17744) ? t17744 : Value(!equal(rk_15864, TX(1008))); }); !truthy(t17748) ? t17748 : ({ const Value t17747 = ({ const Value t17746 = ({ const Value t17745 = me_15856; !truthy(t17745) ? t17745 : Value(!equal(get(me_15856, NM(559), SITE(11546)), TX(107))); }); !truthy(t17746) ? t17746 : Value(!equal(get(me_15856, NM(559), SITE(11547)), TX(1007))); }); truthy(t17747) ? t17747 : Value(!truthy(on13_15876)); }); }))) {
(void)({ const Value t17749 = B13_15853; ({ const Value t17750[] = {listed({listed({listed({Value((x_15875 + 0.42)), Value(1.35)}), listed({Value((x_15875 + 0.62)), Value(0.5)}), listed({Value((x_15875 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t17749, NM(276), SITE(11548), t17750, uint32_t(3)); }); });
}
double shown3_15878 = (1.0 - num(({ const Value t17751[] = {({ const Value t17752 = get(get(K2_15851, NM(152), SITE(11549)), NM(218), SITE(11550)); truthy(t17752) ? t17752 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_263, undefined, t17751, uint32_t(3)); })));
if ((shown3_15878 < 0.02)) {
continue;
}
(void)({ const Value t17753 = c2_15857; invoke(t17753, NM(35), SITE(11551), nullptr, uint32_t(0)); });
(void)({ const Value t17754 = c2_15857; const Value t17756 = get(t17754, NM(30), SITE(11552)); const double t17757 = (num(t17756) * shown3_15878); set(t17754, NM(30), Value(t17757), SITE(11553)); t17757; });
(void)({ const Value t17758 = c2_15857; invoke(t17758, NM(180), SITE(11554), nullptr, uint32_t(0)); });
(void)({ const Value t17759 = c2_15857; ({ const Value t17760[] = {({ const Value t17761 = B13_15853; ({ const Value t17762[] = {Value(x_15875)}; invoke(t17761, NM(114), SITE(11555), t17762, uint32_t(1)); }); }), ({ const Value t17763 = B13_15853; ({ const Value t17764[] = {Value(2.32), Value(x_15875)}; invoke(t17763, NM(271), SITE(11556), t17764, uint32_t(2)); }); }), Value((0.33 * num(m3_15863))), Value(0.0), Value(7.0)}; invoke(t17759, NM(196), SITE(11557), t17760, uint32_t(5)); }); });
(void)({ const Value t17770 = (truthy(at18_15877) ? ({ const Value t17765[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_15858, undefined, t17765, uint32_t(1)); }) : (truthy(on13_15876) ? ({ const Value t17766[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_15858, undefined, t17766, uint32_t(1)); }) : ({ const Value t17767[] = {({ const Value t17768 = K2_15851; ({ const Value t17769[] = {get(L5_15859, NM(79), SITE(11558)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t17768, NM(264), SITE(11559), t17769, uint32_t(3)); }); })}; call(css12_15858, undefined, t17767, uint32_t(1)); }))); set(c2_15857, NM(27), t17770, SITE(11560)); t17770; });
(void)({ const Value t17771 = c2_15857; invoke(t17771, NM(182), SITE(11561), nullptr, uint32_t(0)); });
(void)({ const Value t17772 = get(T6_15854, NM(269), SITE(11562)); set(c2_15857, NM(179), t17772, SITE(11563)); t17772; });
(void)({ const double t17773 = 0.9; set(c2_15857, NM(183), Value(t17773), SITE(11564)); t17773; });
(void)({ const Value t17774 = c2_15857; invoke(t17774, NM(184), SITE(11565), nullptr, uint32_t(0)); });
(void)({ const Value t17775 = B13_15853; ({ const Value t17776[] = {Value(toStr(Value((q2_15874 + 1.0)))), Value(x_15875), Value((2.32 - 0.15)), Value(0.5), ({ const Value t17777[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_15858, undefined, t17777, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t17775, NM(39), SITE(11566), t17776, uint32_t(7)); }); });
(void)({ const Value t17778 = c2_15857; invoke(t17778, NM(40), SITE(11567), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 41267
Value w1179(const Call& c) { (void)c;   const Value K2_15970 = c.fn->held_()[0]; const Value P15_15983 = c.fn->held_()[1]; const Value r_15984 = c.fn->held_()[2];  Value B13_16034 = c[0]; 
return f1203(K2_15970, B13_16034, P15_15983, r_15984);
}
// function 41737
static Sleeper g1209(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16211 = c[0]; 
Value o_16212 = ({ const Value t18708 = S37_16211; ({ const Value t18709[] = {({ const Value t18710 = S37_16211; ({ const Value t18711[] = {TX(40), TX(1072), TX(1022)}; invoke(t18710, NM(1090), SITE(12070), t18711, uint32_t(3)); }); }), TX(13)}; invoke(t18708, NM(1091), SITE(12071), t18709, uint32_t(2)); }); }); Value g_16213 = ({ const Value t18712 = S37_16211; ({ const Value t18713[] = {TX(1046), o_16212, made(SHAPE(261), {Value(false)})}; invoke(t18712, NM(1092), SITE(12072), t18713, uint32_t(3)); }); }); Value k_16214 = ({ const Value t18714 = listed({Value(0.0), Value(1.0)}); ({ const Value t18715[] = {Value(function(w1210, "", 1, {S37_16211, o_16212}, 2))}; invoke(t18714, NM(16), SITE(12073), t18715, uint32_t(1)); }); });
(void)({ const bool t18716 = true; set(g_16213, NM(1094), Value(t18716), SITE(12074)); t18716; });
(void)({ const double t18717 = (num(get(o_16212, NM(7), SITE(12075))) - 0.95); set(g_16213, NM(7), Value(t18717), SITE(12076)); t18717; });
(void)({ const Value t18718 = S37_16211; ({ const Value t18719[] = {TX(1046), Value((-18.0)), g_16213}; invoke(t18718, NM(1075), SITE(12077), t18719, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18720 = S37_16211; ({ Arr* t18721 = array(3); t18721->push(({ const Value t18722 = o_16212; ({ const Value t18723[] = {Value((num(get(S37_16211, NM(7), SITE(12078))) - 2.6)), add(get(S37_16211, NM(139), SITE(12079)), Value(0.25)), made(SHAPE(258), {Value(0.8)})}; invoke(t18722, NM(1089), SITE(12080), t18723, uint32_t(3)); }); })); t18721->push(({ const Value t18724 = g_16213; ({ const Value t18725[] = {Value((num(get(S37_16211, NM(7), SITE(12081))) - 0.9)), get(S37_16211, NM(139), SITE(12082)), made(SHAPE(258), {Value(0.8)})}; invoke(t18724, NM(1089), SITE(12083), t18725, uint32_t(3)); }); })); spread(t18721, ({ const Value t18726 = k_16214; ({ const Value t18727[] = {Value(function(w1211, "", 2, {S37_16211}, 2))}; invoke(t18726, NM(16), SITE(12084), t18727, uint32_t(1)); }); })); const Value t18721r = invoke(t18720, NM(300), SITE(12085), t18721->a, uint32_t(t18721->n)); keep(t18721); t18721r; }); })});
(void)({ const double t18728 = 1.0; set(o_16212, NM(145), Value(t18728), SITE(12086)); t18728; });
(void)({ const Value t18729 = TX(1113); set(o_16212, NM(496), t18729, SITE(12087)); t18729; });
(void)({ const Value t18730 = TX(1113); set(o_16212, NM(144), t18730, SITE(12088)); t18730; });
(void)({ const double t18731 = 1.0; set(g_16213, NM(950), Value(t18731), SITE(12089)); t18731; });

(void)(co_await Each{({ const Value t18732 = S37_16211; ({ const Value t18733[] = {({ Value t18734 = element(k_16214, 0.0); f1212(t18734, add(get(S37_16211, NM(7), SITE(12090)), Value(2.4)), S37_16211); }), ({ Value t18735 = element(k_16214, 1.0); f1212(t18735, add(get(S37_16211, NM(7), SITE(12091)), Value(0.9)), S37_16211); }), ({ const Value t18736 = Value(function(w1214, "", 0, {S37_16211, g_16213}, 0)); call(t18736, undefined, nullptr, uint32_t(0)); })}; invoke(t18732, NM(300), SITE(12092), t18733, uint32_t(3)); }); })});
(void)({ const double t18737 = 0.0; set(g_16213, NM(950), Value(t18737), SITE(12093)); t18737; });
(void)(co_await Each{({ const Value t18738 = o_16212; ({ const Value t18739[] = {TX(1087), Value(1.4)}; invoke(t18738, NM(1093), SITE(12094), t18739, uint32_t(2)); }); })});
(void)({ const double t18740 = 0.0; set(o_16212, NM(496), Value(t18740), SITE(12095)); t18740; });
(void)({ const Value t18741 = TX(70); set(o_16212, NM(144), t18741, SITE(12096)); t18741; });
(void)(co_await Each{({ const Value t18742 = S37_16211; ({ Arr* t18743 = array(2); t18743->push(({ const Value t18744 = o_16212; ({ const Value t18745[] = {Value(1.0), made(SHAPE(258), {Value(0.85)})}; invoke(t18744, NM(590), SITE(12097), t18745, uint32_t(2)); }); })); spread(t18743, ({ const Value t18747 = ({ Arr* t18746 = array(2); t18746->push(g_16213); spread(t18746, k_16214); Value{t18746}; }); ({ const Value t18748[] = {Value(function(w1215, "", 2, {S37_16211}, 2))}; invoke(t18747, NM(16), SITE(12098), t18748, uint32_t(1)); }); })); const Value t18743r = invoke(t18742, NM(300), SITE(12099), t18743->a, uint32_t(t18743->n)); keep(t18743); t18743r; }); })});
co_return undefined;
}
Value w1209(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1209(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42016
Value w1267(const Call& c) { (void)c;     Value a2_16327 = c[0]; 
return ({ const Value t19349 = a2_16327; ({ const Value t19350[] = {Value((-1.0))}; invoke(t19349, NM(590), SITE(12493), t19350, uint32_t(1)); }); });
}
// function 42422
Value w1333(const Call& c) { (void)c;   const Value S37_16459 = c.fn->held_()[0];  Value a2_16462 = c[0]; Value i_16463 = c[1]; 
return ({ const Value t20209 = a2_16462; ({ const Value t20210[] = {Value(({ double t20211 = (num(get(S37_16459, NM(7), SITE(13095))) - 1.4); (t20211 + (num(i_16463) * 1.4)); })), get(S37_16459, NM(139), SITE(13096))}; invoke(t20209, NM(1089), SITE(13097), t20210, uint32_t(2)); }); });
}
// pickup 45342
static Sleeper g1687(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17353 = c[0]; Value o_17354 = c[1]; Value p_17355 = c[2]; Value t26376 = c[3]; if (t26376.undef()) t26376 = ({ const Value t26377 = S37_17353; ({ const Value t26378[] = {Value(0.8)}; invoke(t26377, NM(254), SITE(17190), t26378, uint32_t(1)); }); }); Value polite_17356 = t26376; 
if (!truthy(polite_17356)) {
{
(void)(co_await Each{({ const Value t26379 = o_17354; ({ const Value t26380[] = {TX(69), Value(1.2), made(SHAPE(260), {Value((-num(get(o_17354, NM(145), SITE(17191)))))})}; invoke(t26379, NM(1093), SITE(17192), t26380, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t26381 = o_17354; ({ const Value t26382[] = {Value(({ Value t26383 = get(p_17355, NM(7), SITE(17193)); (num(t26383) - (0.3 * num(get(o_17354, NM(145), SITE(17194))))); })), add(get(p_17355, NM(139), SITE(17195)), Value(0.05))}; invoke(t26381, NM(1089), SITE(17196), t26382, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26384 = o_17354; ({ const Value t26385[] = {TX(1139), Value(1.8), made(SHAPE(348), {TX(683), TX(732)})}; invoke(t26384, NM(1093), SITE(17197), t26385, uint32_t(3)); }); })});
(void)({ const double t26386 = 0.0; set(p_17355, NM(1104), Value(t26386), SITE(17198)); t26386; });
(void)({ const double t26387 = 1.0; set(o_17354, NM(167), Value(t26387), SITE(17199)); t26387; });
(void)({ const Value t26388 = TX(732); set(o_17354, NM(168), t26388, SITE(17200)); t26388; });
co_return Value(true);
}
Value w1687(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1687(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46777
static Sleeper g1723(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17502 = c[0]; 
Value l_17503 = ({ const Value t27237[] = {S37_17502, listed({TX(1023), TX(1246), TX(1030)}), Value(3.0), TX(13), Value(1.2)}; call(G.group5_1620, undefined, t27237, uint32_t(5)); });
(void)(co_await Each{({ const Value t27238 = S37_17502; ({ Arr* t27239 = array(1); spread(t27239, ({ const Value t27240 = l_17503; ({ const Value t27241[] = {Value(function(w1724, "", 2, {S37_17502}, 2))}; invoke(t27240, NM(16), SITE(17746), t27241, uint32_t(1)); }); })); const Value t27239r = invoke(t27238, NM(300), SITE(17747), t27239->a, uint32_t(t27239->n)); keep(t27239); t27239r; }); })});
(void)(co_await Each{({ const Value t27242 = element(l_17503, 0.0); ({ const Value t27243[] = {TX(828), Value(3.0), made(SHAPE(260), {Value(1.0)})}; invoke(t27242, NM(1093), SITE(17748), t27243, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27244 = S37_17502; ({ Arr* t27245 = array(1); spread(t27245, ({ const Value t27246 = l_17503; ({ const Value t27247[] = {Value(function(w1725, "", 1, {}, 2))}; invoke(t27246, NM(16), SITE(17749), t27247, uint32_t(1)); }); })); const Value t27245r = invoke(t27244, NM(300), SITE(17750), t27245->a, uint32_t(t27245->n)); keep(t27245); t27245r; }); })});
(void)(co_await Each{({ const Value t27248 = S37_17502; ({ const Value t27249[] = {({ const Value t27250 = element(l_17503, 0.0); ({ const Value t27251[] = {TX(828), Value(3.0)}; invoke(t27250, NM(1093), SITE(17751), t27251, uint32_t(2)); }); }), ({ const Value t27252 = element(l_17503, 1.0); ({ const Value t27253[] = {TX(974), Value(5.0), made(SHAPE(169), {TX(978)})}; invoke(t27252, NM(1093), SITE(17752), t27253, uint32_t(3)); }); }), ({ const Value t27254 = element(l_17503, 2.0); ({ const Value t27255[] = {TX(1141), Value(3.0)}; invoke(t27254, NM(1093), SITE(17753), t27255, uint32_t(2)); }); })}; invoke(t27248, NM(300), SITE(17754), t27249, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27256 = S37_17502; ({ Arr* t27257 = array(1); spread(t27257, ({ const Value t27258 = l_17503; ({ const Value t27259[] = {Value(function(w1726, "", 1, {}, 2))}; invoke(t27258, NM(16), SITE(17755), t27259, uint32_t(1)); }); })); const Value t27257r = invoke(t27256, NM(300), SITE(17756), t27257->a, uint32_t(t27257->n)); keep(t27257); t27257r; }); })});
(void)(co_await Each{({ const Value t27260[] = {S37_17502, element(l_17503, 0.0), element(l_17503, 1.0), Value(9.0)}; call(G.chat_7138, undefined, t27260, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27261 = S37_17502; ({ Arr* t27262 = array(1); spread(t27262, ({ const Value t27263 = l_17503; ({ const Value t27264[] = {Value(function(w1727, "", 1, {}, 2))}; invoke(t27263, NM(16), SITE(17757), t27264, uint32_t(1)); }); })); const Value t27262r = invoke(t27261, NM(300), SITE(17758), t27262->a, uint32_t(t27262->n)); keep(t27262); t27262r; }); })});
co_return undefined;
}
Value w1723(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1723(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// solids 47085
Value f1775(Value P15_17616, Value land2_17617) { Globals& G = *now_; 
Value l_17618 = Value(array());
if (equal(get(P15_17616, NM(57), SITE(18191)), TX(42))) {
{
bool shade10_17626 = (!equal(get(land2_17617, NM(50), SITE(18192)), TX(36)) && !equal(get(land2_17617, NM(50), SITE(18193)), TX(43)));
for (Walk t27894(G.TABLES_1560); t27894.next();) { Value x_17628 = t27894.now();
{
(void)f1776(TX(1012), x_17628, Value(G.TZ_1562), 0.6, 0.4, undefined, l_17618);
for (Walk t27895(listed({Value((-1.0)), Value(1.0)})); t27895.next();) { Value q2_17629 = t27895.now();
{
(void)({ Value t27896 = add(x_17628, Value((num(q2_17629) * 1.05))); f1776(TX(1683), t27896, Value(G.TZ_1562), 0.45, 0.3, undefined, l_17618); });
if (shade10_17626) {
{
(void)({ Value t27897 = add(x_17628, Value((num(q2_17629) * 1.75))); f1776(TX(1684), t27897, Value((G.TZ_1562 - 0.8)), 0.06, 0.06, undefined, l_17618); });
(void)({ Value t27898 = add(x_17628, Value((num(q2_17629) * 1.6))); f1776(TX(1684), t27898, Value((G.TZ_1562 + 0.9)), 0.06, 0.06, undefined, l_17618); });
}
}
}
}
}
}
for (Walk t27899(G.LAMPS3_1564); t27899.next();) { Value x_17630 = t27899.now();
(void)f1776(TX(1685), x_17630, Value(24.55), 0.1, 0.1, undefined, l_17618);
}
(void)f1776(TX(1638), Value((G.BIN_1565 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_17618);
(void)({ double t27902 = (num(({ Value t27900 = get(G.WC_1563, NM(126), SITE(18194)); add(t27900, get(G.WC_1563, NM(127), SITE(18195))); })) / 2.0); Value t27903 = add(get(G.WC_1563, NM(139), SITE(18196)), Value(1.6)); f1776(TX(1010), Value(t27902), t27903, ((({ Value t27901 = get(G.WC_1563, NM(127), SITE(18197)); (num(t27901) - num(get(G.WC_1563, NM(126), SITE(18198)))); }) / 2.0) + 0.1), 1.55, undefined, l_17618); });
(void)({ Value t27904 = add(get(G.WC_1563, NM(127), SITE(18199)), Value(0.35)); f1776(TX(1686), t27904, get(G.WC_1563, NM(139), SITE(18200)), 0.28, 0.22, undefined, l_17618); });
(void)f1776(TX(1011), Value(G.BOARD2_1566), Value(25.4), 1.0, 0.1, undefined, l_17618);
(void)f1776(TX(1687), Value(G.SCOPE_1567), Value(27.4), 0.15, 0.15, undefined, l_17618);
if (((equal(get(land2_17617, NM(50), SITE(18201)), TX(36)) || equal(get(land2_17617, NM(50), SITE(18202)), TX(43))) || equal(get(land2_17617, NM(50), SITE(18203)), TX(34)))) {
{
(void)f1776(TX(1688), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_17618);
(void)f1776(TX(995), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_17618);
}
}

(void)({ const Value t27905 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t27906[] = {Value(function(w1778, "", 2, {P15_17616, l_17618}, 2))}; invoke(t27905, NM(21), SITE(18204), t27906, uint32_t(1)); }); });
}
} else {
{
{ double q2_17635 = (-2.0);
for (; (q2_17635 < 3.0); (q2_17635 = (q2_17635 + 1.0))) {
(void)f1776(TX(242), Value((q2_17635 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_17618);
} }
Value S37_17634 = ({ const Value t27908 = get(land2_17617, NM(561), SITE(18205)); truthy(t27908) ? t27908 : Value(object()); });
if (!truthy(get(S37_17634, NM(305), SITE(18206)))) {
for (Walk t27909(({ const Value t27910 = get(S37_17634, NM(1050), SITE(18207)); truthy(t27910) ? t27910 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t27909.next();) { Value x_17636 = t27909.now();
(void)f1776(TX(1684), Value(({ double t27911 = (num(x_17636) * 0.99); (t27911 + (equal(x_17636, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_17618);
}
}
for (Walk t27912((equal(get(land2_17617, NM(50), SITE(18209)), TX(64)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land2_17617, NM(50), SITE(18208)), TX(36)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t27912.next();) { Value x_17637 = t27912.now();
(void)f1776(TX(1684), x_17637, Value(14.3), 0.3, 0.2, undefined, l_17618);
}
}
}
return l_17618;
}
// via 47125
Value f1782(Value t_17653, Value x2_17654, Value z2_17655) { 
return (less(z2_17655, Value(25.42), 1) ? listed({listed({add(t_17653, Value((less(x2_17654, t_17653, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_17653, Value((less(x2_17654, t_17653, 0) ? (-2.12) : 2.12))), z2_17655})}) : listed({listed({x2_17654, Value(24.3)})}));
}
// f3 51791
Value w1854(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_18391 = c.fn->held_()[0]; const Value t1_18392 = c.fn->held_()[1]; const double W9_18375 = num(c.fn->held_()[2]); const Value size2_18394 = c.fn->held_()[3]; const Value q2_18390 = c.fn->held_()[4]; const Value wide4_18393 = c.fn->held_()[5]; const Value seed2_18371 = c.fn->held_()[6]; const Value ends4_18395 = c.fn->held_()[7]; const Value p_18373 = c.fn->held_()[8];  Value x_18396 = c[0]; Value y_18397 = c[1]; 
double t_18398 = Jmax(0.02, num(({ const Value t29554[] = {t0_18391, t1_18392, y_18397}; call(G.mix3_261, undefined, t29554, uint32_t(3)); }))); double Z6_18399 = (1.0 / t_18398); double u_18400 = (((num(x_18396) / W9_18375) * 2.0) - 1.0); Value lod_18401 = ({ const Value t29555[] = {Value((t_18398 * num(size2_18394))), Value(0.05), Value(0.2)}; call(G.ease_263, undefined, t29555, uint32_t(3)); });
(void)({ const Value t29556[] = {Value((((u_18400 * num(wide4_18393)) * Z6_18399) * num(size2_18394))), Value((Z6_18399 * num(size2_18394))), lod_18401}; call(q2_18390, undefined, t29556, uint32_t(3)); });
double U2_18402 = std::fabs(u_18400); double e_18403 = ({ double t29570 = ({ double t29567 = (1.0 - num(({ const Value t29557[] = {Value(({ double t29564 = (U2_18402 + (0.22 * num(({ const Value t29558[] = {Value(({ double t29559 = (num(x_18396) * 0.16); (t29559 + (num(seed2_18371) * 0.137)); })), Value(((num(y_18397) * 0.22) + 0.5))}; call(G.fb_1746, undefined, t29558, uint32_t(2)); })))); (t29564 + ((U2_18402 > 0.3) ? ({ double t29563 = (0.34 * num(({ const Value t29560[] = {Value(U2_18402), Value(0.3), Value(0.7)}; call(G.ease_263, undefined, t29560, uint32_t(3)); }))); (t29563 * num(({ const Value t29561[] = {Value(({ double t29562 = (num(x_18396) * 0.5); (t29562 + (num(seed2_18371) * 0.071)); })), Value(((num(y_18397) * 2.6) + (0.4 * u_18400)))}; call(G.fb_1746, undefined, t29561, uint32_t(2)); }))); }) : 0.0)); })), Value((1.0 - (num(ends4_18395) * 3.0))), Value(0.97)}; call(G.ease_263, undefined, t29557, uint32_t(3)); }))); (t29567 * num(({ const Value t29565[] = {y_18397, Value((-0.02)), ({ const Value t29566 = get(p_18373, NM(488), SITE(19390)); !t29566.none() ? t29566 : Value(0.22); })}; call(G.ease_263, undefined, t29565, uint32_t(3)); }))); }); (t29570 * (1.0 - num(({ const Value t29568[] = {y_18397, ({ const Value t29569 = get(p_18373, NM(471), SITE(19391)); !t29569.none() ? t29569 : Value(0.86); }), Value(1.02)}; call(G.ease_263, undefined, t29568, uint32_t(3)); })))); });
(void)(G.A_1748 = Value((num(({ const Value t29571[] = {Value(({ double t29572 = (num(G.A_1748) * ((1.25 * e_18403) - (0.25 * (1.0 - e_18403)))); (t29572 - ((0.35 * (1.0 - e_18403)) * (1.0 - num(G.A_1748)))); }))}; call(G.clamp4_260, undefined, t29571, uint32_t(1)); })) * Jmin(1.0, (e_18403 * 4.0)))));
return undefined;
}
// at18 57361
Value f1962(Value X_19519, Value v_19520, Value PX_19394, Value z_19400, Value m3_19401, Value PY_19395, Value world_19396) { 
return listed({({ const Value t31834[] = {X_19519, z_19400}; call(PX_19394, undefined, t31834, uint32_t(2)); }), Value(({ Value t31835 = f1944(X_19519, PY_19395, world_19396, z_19400); (num(t31835) - (num(v_19520) * num(m3_19401))); }))});
}
// function 57613
Value w1989(const Call& c) { Globals& G = *now_; (void)c;   const Value o_19620 = c.fn->held_()[0]; Box* q2_19762 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_19621 = c.fn->held_()[2];  Value p_19763 = c[0]; Value x_19764 = c[1]; Value y_19765 = c[2]; Value k_19766 = c[3]; 
if ((!equal(get(p_19763, NM(164), SITE(20903)), TX(185)) || ({ double t32105 = ({ Value t32104 = add(get(p_19763, NM(141), SITE(20904)), Value(3000.0)); Jmod(num(t32104), num(lengthOf(get(o_19620, NM(1369), SITE(20905)), SITE(20906)))); }); !equal(Value(t32105), q2_19762->v); }))) {
return undefined;
}
{ double e_19767 = 0.0;
for (; (e_19767 < 9.0); (e_19767 = (e_19767 + 1.0))) {
{
Value r_19768 = ({ const Value t32107[] = {Value(((0.07 + (0.05 * num(({ const Value t32108[] = {get(p_19763, NM(141), SITE(20907)), Value((110.0 + e_19767))}; call(G.hash_264, undefined, t32108, uint32_t(2)); })))) * num(k_19766))), Value(0.45), Value(1.3)}; call(G.clamp4_260, undefined, t32107, uint32_t(3)); }); double d_19769 = (num(({ Value t32111 = ({ const Value t32109[] = {get(p_19763, NM(141), SITE(20908)), Value((80.0 + e_19767))}; call(G.hash_264, undefined, t32109, uint32_t(2)); }); add(t32111, ({ const Value t32110[] = {get(p_19763, NM(141), SITE(20909)), Value((120.0 + e_19767))}; call(G.hash_264, undefined, t32110, uint32_t(2)); })); })) - 1.0); Value X_19770 = add(x_19764, Value(((d_19769 * 3.4) * num(k_19766)))); double Y_19771 = ({ double t32113 = (num(y_19765) - (0.3 * num(k_19766))); (t32113 + ((((num(({ const Value t32112[] = {get(p_19763, NM(141), SITE(20910)), Value((90.0 + e_19767))}; call(G.hash_264, undefined, t32112, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_19769))) * 2.0) * num(k_19766))); });
(void)({ const Value t32114 = c2_19621; ({ const Value t32115[] = {Value((num(X_19770) - num(r_19768))), Value(Y_19771)}; invoke(t32114, NM(187), SITE(20911), t32115, uint32_t(2)); }); });
(void)({ const Value t32116 = c2_19621; ({ const Value t32117[] = {X_19770, Value((Y_19771 - (num(r_19768) * 0.8)))}; invoke(t32116, NM(186), SITE(20912), t32117, uint32_t(2)); }); });
(void)({ const Value t32118 = c2_19621; ({ const Value t32119[] = {add(X_19770, r_19768), Value(Y_19771)}; invoke(t32118, NM(186), SITE(20913), t32119, uint32_t(2)); }); });
(void)({ const Value t32120 = c2_19621; ({ const Value t32121[] = {X_19770, Value((Y_19771 + (num(r_19768) * 0.6)))}; invoke(t32120, NM(186), SITE(20914), t32121, uint32_t(2)); }); });
(void)({ const Value t32122 = c2_19621; invoke(t32122, NM(185), SITE(20915), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// holes2 58224
Value f2032(double w_20044, Value a2_20045, Value b_20046, Value smear_20006, Value A_3_20024) { Globals& G = *now_; 
Value l_20047 = Value(array());
if (less(smear_20006, Value(5.0), 0)) {
{
{ double j_20048 = std::floor((num(a2_20045) / G.CELL7_1708));
for (; less(Value(({ double t32655 = j_20048; (t32655 * G.CELL7_1708); })), b_20046, 0); (j_20048 = (j_20048 + 1.0))) {
for (Walk t32656(({ const Value t32657 = A_3_20024; ({ const Value t32658[] = {Value(j_20048), Value(w_20044)}; invoke(t32657, NM(1384), SITE(21329), t32658, uint32_t(2)); }); })); t32656.next();) { Value g_20049 = t32656.now();
if ((less(element(g_20049, 1.0), a2_20045, 1) && less(element(g_20049, 0.0), b_20046, 0))) {
(void)({ const Value t32659 = l_20047; ({ const Value t32660[] = {g_20049}; invoke(t32659, NM(2), SITE(21330), t32660, uint32_t(1)); }); });
}
}
} }
}
}
return l_20047;
}
// grey_ 58973
Value f2112(Value v_20574) { Globals& G = *now_; 
(void)(v_20574 = ({ const Value t33625[] = {v_20574, Value(0.0), Value(255.0)}; call(G.clamp4_260, undefined, t33625, uint32_t(3)); }));
return element(({ const Value t33626[] = {listed({v_20574, v_20574, v_20574})}; call(G.lab_2034, undefined, t33626, uint32_t(1)); }), 0.0);
}
// P15 59512
Value f2148(double u_20938, double k_20939, double x02_20930, double r_20932, double y02_20931) { 
return listed({Value((x02_20930 - (r_20932 * std::cos((u_20938 * M_PI))))), Value((y02_20931 + ((0.27 * std::sin((u_20938 * M_PI))) * k_20939)))});
}
// function 61829
Value w2193(const Call& c) { (void)c;     Value p_21251 = c[0]; Value q3_21252 = c[1]; 
return Value(({ Value t34622 = get(p_21251, NM(139), SITE(22187)); (num(t34622) - num(get(q3_21252, NM(139), SITE(22188)))); }));
}
// bar4 62150
Value f2232(Value X_21567, Value o_21568, double y02_21569, double y12_21570, double wide4_21571, Value col_21572, Value m3_21538, Value PX_21536, Value PY_21537, Value c2_21535, Value w_21539) { 
Value M7_21573 = ({ const Value t35094[] = {Value(f2231(o_21568))}; call(m3_21538, undefined, t35094, uint32_t(1)); }); Value x_21574 = ({ const Value t35095[] = {X_21567, Value(f2231(o_21568))}; call(PX_21536, undefined, t35095, uint32_t(2)); }); Value y_21575 = ({ const Value t35096[] = {f2229(X_21567, w_21539), Value(f2231(o_21568))}; call(PY_21537, undefined, t35096, uint32_t(2)); });
(void)({ const Value t35097 = col_21572; set(c2_21535, NM(27), t35097, SITE(22435)); t35097; });
(void)({ const Value t35098 = c2_21535; ({ const Value t35099[] = {Value((num(x_21574) - ((wide4_21571 * num(M7_21573)) / 2.0))), Value((num(y_21575) - (y12_21570 * num(M7_21573)))), Value(Jmax(1.0, (wide4_21571 * num(M7_21573)))), Value(((y12_21570 - y02_21569) * num(M7_21573)))}; invoke(t35098, NM(46), SITE(22436), t35099, uint32_t(4)); }); });
return undefined;
}
// function 64940
Value w2367(const Call& c) { (void)c;   const double k2_22823 = num(c.fn->held_()[0]);  Value w2_22876 = c[0]; 
return element(get(w2_22876, NM(225), SITE(24636)), k2_22823);
}
// little 65580
Value f2399(Value q2_23150, Box* rests_21665, Box* f3_21682, Box* dz_21674, Box* PX_21697, Box* PY_21698, Value world_21663, Box* land2_21679, Box* line10_21757, Box* airy2_21759, Box* tone3_21761, Box* L5_21718, Box* c2_21661, Box* SOFT10_21721, Box* herd_21876, Box* time_21676, Box* here3_21689, Box* dust2_21877, Box* veh_21919, Box* turn7_21678, Box* white2_21712, Box* blinkOn_21878, Box* folk4_21872, Box* looks_21871, Box* RG_21675, Box* v_21671, Box* s2_21684, Box* frost_21751, Box* LEAFS2_21746, Box* stroll2_21873, Value st6_21664, Box* carX_21692, Box* yh_21694, Box* H0_21691, Box* keep4_21772, Box* big4_21765, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Value box11_21662, Box* right2_21696, Box* vel_21670, Box* k_21681, Box* bot_21695, Box* X02_21796, Box* X12_21797, Box* pale2_21756, Box* here__21716, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* glare2_21735, Box* thick_21737, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* across3_21837, Box* dry6_21752, Box* ground7_21754, Box* rock3_21755, Box* smear_21762, Box* ride6_21917, Box* lives_21868, Box* animal_21874, Box* headlamp_21921, Box* near14_21805, Box* clearOf_21812, Box* kit__21768, Box* WX_21719, Box* note2_21766, Box* gone__21677, Box* snowy7_21750, Box* mo_21668, Box* need3_21726, Box* facing_21705, Box* w_21666) { 
(void)(rests_21665->v = ({ const Value t39636 = get(q2_23150, NM(1495), SITE(25169)); truthy(t39636) ? t39636 : Value(0.0); }));
{ Finally fin_39637([&] {
(void)(rests_21665->v = Value(0.0));
});
{
(void)f2400(q2_23150, f3_21682, dz_21674, PX_21697, PY_21698, world_21663, land2_21679, line10_21757, airy2_21759, tone3_21761, L5_21718, c2_21661, SOFT10_21721, herd_21876, time_21676, here3_21689, dust2_21877, veh_21919, turn7_21678, white2_21712, blinkOn_21878, folk4_21872, looks_21871, RG_21675, v_21671, s2_21684, frost_21751, LEAFS2_21746, stroll2_21873, st6_21664, carX_21692, yh_21694, H0_21691, keep4_21772, big4_21765, sunX_21703, view10_21699, along4_21879, inTunnel_21778, box11_21662, right2_21696, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, pale2_21756, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, lives_21868, animal_21874, headlamp_21921, near14_21805, clearOf_21812, kit__21768, WX_21719, note2_21766, rests_21665, gone__21677, snowy7_21750, mo_21668, need3_21726, facing_21705, w_21666);
}
}
return undefined;
}
// function 66200
Value w2441(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_23422 = c.fn->held_()[2]; Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_21663 = c.fn->held_()[4]; Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_23421 = c.fn->held_()[11]; const double m3_23425 = num(c.fn->held_()[12]);  Value X_23433 = c[0]; Value i_23434 = c[1]; 
const Value t40430 = listOf(f2439(X_23433, PX_21697, zf_23422, PY_21698, world_21663, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691)); Value x_23435 = element(t40430, 0.0); Value y_23436 = element(t40430, 1.0);
(void)({ const Value t40431 = c2_21661->v; const Value t40432 = element(t40431, (truthy(i_23434) ? TX(116) : TX(117))); ({ const Value t40433[] = {x_23435, Value((num(y_23436) - f2440(X_23433, g_23421, m3_23425)))}; call(t40432, t40431, t40433, uint32_t(2)); }); });
return undefined;
}
// toSun 63035
Value f2531(Value x_24095, Box* sunX_21703, Box* w_21666) { Globals& G = *now_; 
return ({ const Value t42114[] = {Value(({ double t42115 = (num(sunX_21703->v) - num(x_24095)); (t42115 / (num(w_21666->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t42114, uint32_t(3)); });
}
// function 63577
Value w2586(const Call& c) { (void)c;   Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye5_21690 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24277 = c[0]; 
return ({ const Value t42394 = land2_21679->v; ({ const Value t42395[] = {i_24277, eye5_21690->v}; invoke(t42394, NM(1600), SITE(26832), t42395, uint32_t(2)); }); });
}
// function 67514
Value w2670(const Call& c) { (void)c;   const Value marks5_24647 = c.fn->held_()[0]; const double per_24642 = num(c.fn->held_()[1]);  Value q2_24718 = c[0]; 
return ({ const Value t42983 = get(q2_24718, NM(1609), SITE(27305)); !truthy(t42983) ? t42983 : Value(f2660(q2_24718, marks5_24647, per_24642)); });
}
// crust 72469
Value f2781(Value K2_25427) { Globals& G = *now_; 
const Value t44525 = K2_25427; needObject(t44525); Value c2_25428 = get(t44525, NM(160), SITE(28253)); Value css12_25429 = get(t44525, NM(263), SITE(28254)); Value L5_25430 = get(t44525, NM(192), SITE(28255)); Value mixc17_25431 = get(t44525, NM(264), SITE(28256)); Value sd_25432 = get(get(K2_25427, NM(150), SITE(28257)), NM(137), SITE(28258)); Value zs_25433 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on13_25434 = ({ const Value t44526[] = {K2_25427, TX(2041)}; call(G.share3_2425, undefined, t44526, uint32_t(2)); }); Value land2_25435 = get(K2_25427, NM(79), SITE(28259)); Value edge7_25436 = ({ const Value t44527[] = {({ const Value t44528 = L5_25430; ({ const Value t44529[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t44528, NM(297), SITE(28260), t44529, uint32_t(1)); }); }), get(L5_25430, NM(79), SITE(28261)), Value(0.3)}; call(mixc17_25431, undefined, t44527, uint32_t(3)); }); Value l_25437 = Value(array());

{ double e_25443 = 0.0;
for (; (e_25443 < 13.0); (e_25443 = (e_25443 + 1.0))) {
{
Value z_25444 = element(zs_25433, e_25443); double G21_25445 = (5.6 + (num(z_25444) * 0.034)); double m3_25446 = ({ Value t44531 = get(K2_25427, NM(202), SITE(28262)); (num(t44531) / num(add(z_25444, get(K2_25427, NM(314), SITE(28263))))); }); Value xl_25447 = ({ const Value t44532 = K2_25427; ({ const Value t44533[] = {get(K2_25427, NM(78), SITE(28264)), z_25444}; invoke(t44532, NM(323), SITE(28265), t44533, uint32_t(2)); }); }); double j0_25448 = (std::floor((({ Value t44534 = get(K2_25427, NM(78), SITE(28266)); (num(t44534) - (((num(xl_25447) - num(get(get(K2_25427, NM(113), SITE(28267)), NM(7), SITE(28268)))) + 20.0) / m3_25446)); }) / G21_25445)) - 1.0); double j1_25449 = (std::ceil((num(({ Value t44535 = get(K2_25427, NM(78), SITE(28269)); add(t44535, Value(((num(add(get(K2_25427, NM(327), SITE(28270)), Value(20.0))) - num(xl_25447)) / m3_25446))); })) / G21_25445)) + 1.0);
(void)({ const Value t44536 = c2_25428; invoke(t44536, NM(180), SITE(28271), nullptr, uint32_t(0)); });
double any2_25451 = 0.0;
{ double j_25454 = j0_25448;
for (; (j_25454 <= j1_25449); (j_25454 = (j_25454 + 1.0))) {
{
const Value t44539 = listOf(({ double t44538 = e_25443; f2782(t44538, j_25454, z_25444, sd_25432, zs_25433); })); Value X_25455 = element(t44539, 0.0); Value z1_25456 = element(t44539, 1.0);
if ((less(({ const Value t44540[] = {X_25455}; call(on13_25434, undefined, t44540, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_25455) - num(get(K2_25427, NM(78), SITE(28272))))) > 1500.0))) {
continue;
}
const Value t44542 = listOf(({ double t44541 = e_25443; f2782(t44541, (j_25454 + 1.0), z_25444, sd_25432, zs_25433); })); Value Xb_25457 = element(t44542, 0.0); Value zb_25458 = element(t44542, 1.0); double G22_25459 = (5.6 + (num(element(zs_25433, (e_25443 + 1.0))) * 0.034)); double k_25460 = Jround(({ double t44543 = (num(X_25455) / G22_25459); (t44543 - (0.5 * double(i32((e_25443 + 1.0)) & i32(1.0)))); })); const Value t44545 = listOf(({ double t44544 = (e_25443 + 1.0); f2782(t44544, k_25460, element(zs_25433, (e_25443 + 1.0)), sd_25432, zs_25433); })); Value Xc_25461 = element(t44545, 0.0); Value zc_25462 = element(t44545, 1.0); Value x_25463 = ({ const Value t44546 = K2_25427; ({ const Value t44547[] = {X_25455, z1_25456}; invoke(t44546, NM(323), SITE(28273), t44547, uint32_t(2)); }); }); Value yy_25464 = f2783(X_25455, z1_25456, K2_25427, land2_25435);
(void)({ const Value t44548 = c2_25428; ({ const Value t44549[] = {({ const Value t44550 = K2_25427; ({ const Value t44551[] = {Xb_25457, zb_25458}; invoke(t44550, NM(323), SITE(28274), t44551, uint32_t(2)); }); }), f2783(Xb_25457, zb_25458, K2_25427, land2_25435)}; invoke(t44548, NM(187), SITE(28275), t44549, uint32_t(2)); }); });
(void)({ const Value t44552 = c2_25428; ({ const Value t44553[] = {x_25463, yy_25464}; invoke(t44552, NM(186), SITE(28276), t44553, uint32_t(2)); }); });
if ((e_25443 < 12.0)) {
(void)({ const Value t44554 = c2_25428; ({ const Value t44555[] = {({ const Value t44556 = K2_25427; ({ const Value t44557[] = {Xc_25461, zc_25462}; invoke(t44556, NM(323), SITE(28277), t44557, uint32_t(2)); }); }), f2783(Xc_25461, zc_25462, K2_25427, land2_25435)}; invoke(t44554, NM(186), SITE(28278), t44555, uint32_t(2)); }); });
}
(void)(any2_25451 = 1.0);
}
} }
if (!truthy(any2_25451)) {
continue;
}
(void)({ const Value t44560 = ({ const Value t44558[] = {edge7_25436, Value(({ double t44559 = (0.5 * (1.0 - (e_25443 / 17.0))); (t44559 * (1.0 - (num(get(K2_25427, NM(398), SITE(28279))) * 0.5))); }))}; call(css12_25429, undefined, t44558, uint32_t(2)); }); set(c2_25428, NM(179), t44560, SITE(28280)); t44560; });
(void)({ const double t44561 = Jmax(0.7, (0.12 * m3_25446)); set(c2_25428, NM(183), Value(t44561), SITE(28281)); t44561; });
(void)({ const Value t44562 = c2_25428; invoke(t44562, NM(184), SITE(28282), nullptr, uint32_t(0)); });
}
} }
(void)({ l_25437; undefined; });
return undefined;
}
// free4 72869
bool f2820(double X_25743, Value w_25744, Value z_25745, Value great__25738, Value K2_25732) { 
return (!truthy(({ const Value t45054 = great__25738; ({ const Value t45055[] = {Value(function(w2821, "", 1, {z_25745, Value(X_25743), w_25744}, 2))}; invoke(t45054, NM(56), SITE(28590), t45055, uint32_t(1)); }); })) && !truthy(({ const Value t45056 = get(K2_25732, NM(218), SITE(28591)); ({ const Value t45057[] = {Value(function(w2822, "", 1, {z_25745, Value(X_25743), w_25744}, 2))}; invoke(t45056, NM(56), SITE(28592), t45057, uint32_t(1)); }); })));
}
// r 73848
Value f2866(double q2_26036, Value sd_26028, Box* j_26030) { Globals& G = *now_; 
return ({ const Value t45729[] = {sd_26028, Value((1750.0 + q2_26036)), j_26030->v}; call(G.hash_264, undefined, t45729, uint32_t(3)); });
}
// function 84075
Value w3112(const Call& c) { (void)c;   const double X_27868 = num(c.fn->held_()[0]);  Value q2_27870 = c[0]; 
return Value((equal(get(q2_27870, NM(116), SITE(31441)), TX(2142)) && (std::fabs((num(get(q2_27870, NM(78), SITE(31442))) - X_27868)) < 78.0)));
}
// vinerows 85866
Value f3162(Value K2_28349, Value z_28350, Value i0_28351, Value N9_28352, Value x02_28353, Value dx_28354, Value SP_28355, Value Y_28356) { Globals& G = *now_; 
const Value t50726 = K2_28349; needObject(t50726); Value c2_28357 = get(t50726, NM(160), SITE(31926)); Value css12_28358 = get(t50726, NM(263), SITE(31927)); Value mixc17_28359 = get(t50726, NM(264), SITE(31928)); Value L5_28360 = get(t50726, NM(192), SITE(31929)); Value tone3_28361 = get(t50726, NM(313), SITE(31930)); Value world_28362 = get(t50726, NM(150), SITE(31931)); Value PX_28363 = get(t50726, NM(323), SITE(31932)); Value sd_28364 = get(world_28362, NM(137), SITE(31933)); Value D10_28365 = element(made(SHAPE(521), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_28350); double doy_28366 = Jmod(num(({ Value t50727 = get(world_28362, NM(377), SITE(31934)); add(t50727, Value((num(get(get(K2_28349, NM(152), SITE(31935)), NM(153), SITE(31936))) / 24.0))); })), 365.0); double gold2_28367 = ({ Value t50730 = ({ const Value t50728[] = {Value(doy_28366), Value(95.0), Value(125.0)}; call(G.ease_263, undefined, t50728, uint32_t(3)); }); (num(t50730) * (1.0 - num(({ const Value t50729[] = {Value(doy_28366), Value(150.0), Value(175.0)}; call(G.ease_263, undefined, t50729, uint32_t(3)); })))); }); double bare__28368 = ({ Value t50733 = ({ const Value t50731[] = {Value(doy_28366), Value(150.0), Value(180.0)}; call(G.ease_263, undefined, t50731, uint32_t(3)); }); (num(t50733) * (1.0 - num(({ const Value t50732[] = {Value(doy_28366), Value(240.0), Value(270.0)}; call(G.ease_263, undefined, t50732, uint32_t(3)); })))); }); Value leaf4_28369 = ({ const Value t50734[] = {({ const Value t50735[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold2_28367)}; call(mixc17_28359, undefined, t50735, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__28368)}; call(mixc17_28359, undefined, t50734, uint32_t(3)); }); double field5_28370 = 170.0;
if (!truthy(D10_28365)) {
return undefined;
}
{ double j_28371 = (std::floor(((num(i0_28351) * num(dx_28354)) / field5_28370)) - 1.0);
for (; ({ double t50737 = j_28371; (t50737 <= std::ceil(((num(add(i0_28351, N9_28352)) * num(dx_28354)) / field5_28370))); }); (j_28371 = (j_28371 + 1.0))) {
{
if (less(({ const Value t50738[] = {sd_28364, add(Value(2530.0), z_28350), Value(j_28371)}; call(G.hash_264, undefined, t50738, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X02_28372 = ((j_28371 * field5_28370) + 8.0); double X12_28373 = ((X02_28372 + field5_28370) - 20.0); double G21_28374 = (less(z_28350, Value(200.0), 1) ? 5.4 : (less(z_28350, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t50739 = world_28362; ({ const Value t50740[] = {Value(((X02_28372 + X12_28373) / 2.0)), Value(function(w3163, "", 1, {}, 2))}; invoke(t50739, NM(329), SITE(31937), t50740, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean5_28375 = ((num(({ const Value t50741[] = {sd_28364, Value(2531.0), Value(j_28371)}; call(G.hash_264, undefined, t50741, uint32_t(3)); })) - 0.5) * 1.1); Value rows5_28376 = Value(array());
{ double X_28382 = X02_28372;
for (; (X_28382 < X12_28373); (void)(X_28382 = (X_28382 + G21_28374))) {
{
if (!truthy(({ const Value t50743 = K2_28349; ({ const Value t50744[] = {Value(X_28382), Value(24.0)}; invoke(t50743, NM(332), SITE(31938), t50744, uint32_t(2)); }); }))) {
continue;
}
double u_28383 = ((X_28382 / num(dx_28354)) - num(i0_28351));
if (((u_28383 < 0.0) || (u_28383 > (num(N9_28352) - 2.0)))) {
continue;
}
Value y_28384 = ({ const Value t50745[] = {element(Y_28356, double(i32(u_28383) | i32(0.0))), element(Y_28356, (double(i32(u_28383) | i32(0.0)) + 1.0)), Value(Jmod(u_28383, 1.0))}; call(G.mix3_261, undefined, t50745, uint32_t(3)); }); Value x_28385 = ({ const Value t50746[] = {Value(X_28382), z_28350}; call(PX_28363, undefined, t50746, uint32_t(2)); }); double Xb_28386 = ({ double t50747 = X_28382; (t50747 + ((lean5_28375 * num(D10_28365)) * 1.0)); }); Value zb_28387 = add(z_28350, D10_28365); Value yb_28388 = ({ const Value t50748 = K2_28349; ({ const Value t50749[] = {({ const Value t50750 = get(K2_28349, NM(79), SITE(31939)); ({ const Value t50751[] = {Value(Xb_28386), zb_28387}; invoke(t50750, NM(54), SITE(31940), t50751, uint32_t(2)); }); }), zb_28387}; invoke(t50748, NM(324), SITE(31941), t50749, uint32_t(2)); }); }); Value xb_28389 = ({ const Value t50752[] = {Value(Xb_28386), zb_28387}; call(PX_28363, undefined, t50752, uint32_t(2)); });
(void)({ const Value t50753 = rows5_28376; ({ const Value t50754[] = {listed({x_28385, y_28384, xb_28389, Value(Jmin(num(yb_28388), (num(y_28384) - 1.0)))})}; invoke(t50753, NM(2), SITE(31942), t50754, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows5_28376, SITE(31943)))) {
continue;
}
double m3_28377 = ({ Value t50755 = get(K2_28349, NM(202), SITE(31944)); (num(t50755) / num(add(z_28350, get(K2_28349, NM(314), SITE(31945))))); }); double w_28378 = Jmax(1.0, (0.95 * m3_28377)); double w2_28379 = Jmax(0.5, (0.5 * m3_28377));
if ((bare__28368 > 0.02)) {
(void)({ double t50759 = ({ double t50757 = (m3_28377 * num(add(z_28350, get(K2_28349, NM(314), SITE(31946))))); (t50757 / num(({ Value t50756 = add(z_28350, D10_28365); add(t50756, get(K2_28349, NM(314), SITE(31947))); }))); }); f3165(c2_28357, rows5_28376, m3_28377, t50759, ({ const Value t50758[] = {f3164(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc17_28359, tone3_28361, z_28350, L5_28360), Value((0.9 * bare__28368))}; call(css12_28358, undefined, t50758, uint32_t(2)); })); });
}
if ((bare__28368 > 0.98)) {
continue;
}
(void)({ const Value t50760 = c2_28357; invoke(t50760, NM(180), SITE(31948), nullptr, uint32_t(0)); });
for (Walk t50761(rows5_28376); t50761.next();) { const Value t50762 = listOf(t50761.now()); Value x_28391 = element(t50762, 0.0); Value y_28392 = element(t50762, 1.0); Value xb_28393 = element(t50762, 2.0); Value yb_28394 = element(t50762, 3.0);
{
double h4_28395 = (1.35 * m3_28377);
(void)({ const Value t50763 = c2_28357; ({ const Value t50764[] = {Value((num(x_28391) - (w_28378 / 2.0))), y_28392}; invoke(t50763, NM(187), SITE(31949), t50764, uint32_t(2)); }); });
(void)({ const Value t50765 = c2_28357; ({ const Value t50766[] = {Value((num(x_28391) - (w_28378 / 2.0))), Value((num(y_28392) - (h4_28395 * 0.8)))}; invoke(t50765, NM(186), SITE(31950), t50766, uint32_t(2)); }); });
(void)({ const Value t50767 = c2_28357; ({ const Value t50768[] = {Value((num(xb_28393) - (w2_28379 / 2.0))), Value((num(yb_28394) - (h4_28395 * 0.5)))}; invoke(t50767, NM(186), SITE(31951), t50768, uint32_t(2)); }); });
(void)({ const Value t50769 = c2_28357; ({ const Value t50770[] = {add(xb_28393, Value((w2_28379 / 2.0))), Value((num(yb_28394) - (h4_28395 * 0.5)))}; invoke(t50769, NM(186), SITE(31952), t50770, uint32_t(2)); }); });
(void)({ const Value t50771 = c2_28357; ({ const Value t50772[] = {add(x_28391, Value((w_28378 / 2.0))), Value((num(y_28392) - h4_28395))}; invoke(t50771, NM(186), SITE(31953), t50772, uint32_t(2)); }); });
(void)({ const Value t50773 = c2_28357; ({ const Value t50774[] = {add(x_28391, Value((w_28378 / 2.0))), y_28392}; invoke(t50773, NM(186), SITE(31954), t50774, uint32_t(2)); }); });
(void)({ const Value t50775 = c2_28357; invoke(t50775, NM(185), SITE(31955), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t50783 = ({ const Value t50776[] = {({ const Value t50777[] = {({ const Value t50778[] = {z_28350, ({ const Value t50779 = L5_28360; ({ const Value t50780[] = {leaf4_28369}; invoke(t50779, NM(297), SITE(31956), t50780, uint32_t(1)); }); })}; call(tone3_28361, undefined, t50778, uint32_t(2)); }), get(L5_28360, NM(79), SITE(31957)), Value(({ double t50782 = (0.1 + (0.34 * (1.0 - num(get(L5_28360, NM(293), SITE(31958)))))); (t50782 + (0.1 * num(({ const Value t50781[] = {sd_28364, Value(2532.0), Value(j_28371)}; call(G.hash_264, undefined, t50781, uint32_t(3)); })))); }))}; call(mixc17_28359, undefined, t50777, uint32_t(3)); }), Value((0.92 * (1.0 - bare__28368)))}; call(css12_28358, undefined, t50776, uint32_t(2)); }); set(c2_28357, NM(27), t50783, SITE(31959)); t50783; });
(void)({ const Value t50784 = c2_28357; invoke(t50784, NM(182), SITE(31960), nullptr, uint32_t(0)); });
if (less(z_28350, Value(100.0), 0)) {
{
(void)({ const Value t50786 = ({ const Value t50785[] = {get(K2_28349, NM(49), SITE(31961)), Value((0.16 * (1.0 - bare__28368)))}; call(css12_28358, undefined, t50785, uint32_t(2)); }); set(c2_28357, NM(179), t50786, SITE(31962)); t50786; });
(void)({ const double t50787 = 0.6; set(c2_28357, NM(183), Value(t50787), SITE(31963)); t50787; });
(void)({ const Value t50788 = c2_28357; invoke(t50788, NM(184), SITE(31964), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 97885
Value w3403(const Call& c) { (void)c;   const Value draw4_30479 = c.fn->held_()[0]; const Value w_30476 = c.fn->held_()[1]; const Value h4_30477 = c.fn->held_()[2]; const Value sd_30478 = c.fn->held_()[3];  Value B13_30480 = c[0]; 
return ({ const Value t55493[] = {B13_30480, w_30476, h4_30477, sd_30478}; call(draw4_30479, undefined, t55493, uint32_t(4)); });
}
// bent 99080
Value f3549(double v_31307, double d_31308, double g_31309) { Globals& G = *now_; if (missing(g_31309)) g_31309 = 0.0; 
Value sun_31310 = ({ const Value t57496[] = {Value((-5.2)), ({ const Value t57497[] = {Value(2.4), Value(17.0), Value(g_31309)}; call(G.mix3_261, undefined, t57497, uint32_t(3)); }), Value(d_31308)}; call(G.mix3_261, undefined, t57496, uint32_t(3)); });
return made(SHAPE(569), {Value(function(w3550, "before", 1, {sun_31310, Value(v_31307)}, 2)), Value(function(w3551, "after", 2, {Value(v_31307), Value(d_31308)}, 0))});
}
// function 99362
Value w3571(const Call& c) { (void)c;   const double r_31487 = num(c.fn->held_()[0]); const Value li_31489 = c.fn->held_()[1];  Value g_31490 = c[0]; 
return f3564(g_31490, r_31487, li_31489);
}
// function 101399
Value w3659(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32238 = c.fn->held_()[0]; const Value o_32239 = c.fn->held_()[1];  Value c2_32247 = c[0]; Value dim15_32248 = c[1]; 
Value lw_32249 = get(c2_32247, NM(183), SITE(37148));
for (Walk t59467(listed({Value((-1.14)), Value(1.14)})); t59467.next();) { Value x_32250 = t59467.now();
{
(void)({ const Value t59468 = c2_32247; invoke(t59468, NM(180), SITE(37149), nullptr, uint32_t(0)); });
(void)({ const Value t59469 = c2_32247; ({ const Value t59470[] = {x_32250, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU53_3358)}; invoke(t59469, NM(196), SITE(37150), t59470, uint32_t(5)); }); });
(void)({ const Value t59473 = ({ const Value t59471 = K2_32238; ({ const Value t59472[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t59471, NM(263), SITE(37151), t59472, uint32_t(2)); }); }); set(c2_32247, NM(27), t59473, SITE(37152)); t59473; });
(void)({ const Value t59474 = c2_32247; invoke(t59474, NM(182), SITE(37153), nullptr, uint32_t(0)); });
(void)({ const Value t59476 = ({ const Value t59475[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim15_32248, undefined, t59475, uint32_t(1)); }); set(c2_32247, NM(179), t59476, SITE(37154)); t59476; });
(void)({ const double t59477 = 0.09; set(c2_32247, NM(183), Value(t59477), SITE(37155)); t59477; });
(void)({ const Value t59478 = c2_32247; invoke(t59478, NM(184), SITE(37156), nullptr, uint32_t(0)); });
(void)({ const double t59479 = Jmax(0.025, num(lw_32249)); set(c2_32247, NM(183), Value(t59479), SITE(37157)); t59479; });
(void)({ const Value t59480 = c2_32247; invoke(t59480, NM(180), SITE(37158), nullptr, uint32_t(0)); });
{ double e_32251 = 0.0;
for (; (e_32251 < 8.0); (e_32251 = (e_32251 + 1.0))) {
{
double a2_32252 = ({ double t59484 = ({ double t59482 = (e_32251 / 8.0); (t59482 * G.TAU53_3358); }); (t59484 - (num(({ const Value t59483 = get(o_32239, NM(574), SITE(37159)); truthy(t59483) ? t59483 : Value(0.0); })) / 0.41)); });
(void)({ const Value t59485 = c2_32247; ({ const Value t59486[] = {add(x_32250, Value((0.1 * std::cos(a2_32252)))), Value((0.41 + (0.1 * std::sin(a2_32252))))}; invoke(t59485, NM(187), SITE(37160), t59486, uint32_t(2)); }); });
(void)({ const Value t59487 = c2_32247; ({ const Value t59488[] = {add(x_32250, Value((0.33 * std::cos(a2_32252)))), Value((0.41 + (0.33 * std::sin(a2_32252))))}; invoke(t59487, NM(186), SITE(37161), t59488, uint32_t(2)); }); });
}
} }
(void)({ const Value t59489 = c2_32247; invoke(t59489, NM(184), SITE(37162), nullptr, uint32_t(0)); });
(void)({ const Value t59490 = c2_32247; invoke(t59490, NM(180), SITE(37163), nullptr, uint32_t(0)); });
(void)({ const Value t59491 = c2_32247; ({ const Value t59492[] = {x_32250, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU53_3358)}; invoke(t59491, NM(196), SITE(37164), t59492, uint32_t(5)); }); });
(void)({ const Value t59494 = ({ const Value t59493[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim15_32248, undefined, t59493, uint32_t(1)); }); set(c2_32247, NM(27), t59494, SITE(37165)); t59494; });
(void)({ const Value t59495 = c2_32247; invoke(t59495, NM(182), SITE(37166), nullptr, uint32_t(0)); });
}
}
(void)({ const double t59496 = (num(lw_32249) * 0.9); set(c2_32247, NM(183), Value(t59496), SITE(37167)); t59496; });
(void)({ const Value t59499 = ({ const Value t59497 = K2_32238; ({ const Value t59498[] = {get(K2_32238, NM(49), SITE(37168)), Value(0.85)}; invoke(t59497, NM(263), SITE(37169), t59498, uint32_t(2)); }); }); set(c2_32247, NM(179), t59499, SITE(37170)); t59499; });
(void)({ const Value t59501 = ({ const Value t59500[] = {G.GOLD4_3368}; call(dim15_32248, undefined, t59500, uint32_t(1)); }); set(c2_32247, NM(27), t59501, SITE(37171)); t59501; });
(void)({ const Value t59502 = c2_32247; invoke(t59502, NM(180), SITE(37172), nullptr, uint32_t(0)); });
(void)({ const Value t59503 = c2_32247; ({ const Value t59504[] = {Value((-1.52)), Value(2.62)}; invoke(t59503, NM(187), SITE(37173), t59504, uint32_t(2)); }); });
(void)({ const Value t59505 = c2_32247; ({ const Value t59506[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t59505, NM(243), SITE(37174), t59506, uint32_t(4)); }); });
(void)({ const Value t59507 = c2_32247; invoke(t59507, NM(185), SITE(37175), nullptr, uint32_t(0)); });
(void)({ const Value t59508 = c2_32247; invoke(t59508, NM(182), SITE(37176), nullptr, uint32_t(0)); });
(void)({ const Value t59509 = c2_32247; invoke(t59509, NM(184), SITE(37177), nullptr, uint32_t(0)); });
(void)({ const Value t59510 = c2_32247; invoke(t59510, NM(180), SITE(37178), nullptr, uint32_t(0)); });
(void)({ const Value t59511 = c2_32247; ({ const Value t59512[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t59511, NM(245), SITE(37179), t59512, uint32_t(4)); }); });
(void)({ const Value t59514 = ({ const Value t59513[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim15_32248, undefined, t59513, uint32_t(1)); }); set(c2_32247, NM(27), t59514, SITE(37180)); t59514; });
(void)({ const Value t59515 = c2_32247; invoke(t59515, NM(182), SITE(37181), nullptr, uint32_t(0)); });
(void)({ const Value t59516 = c2_32247; invoke(t59516, NM(184), SITE(37182), nullptr, uint32_t(0)); });
return undefined;
}
// function 102025
Value w3680(const Call& c) { (void)c;   const double i_32376 = num(c.fn->held_()[0]); const Value K2_32372 = c.fn->held_()[1];  Value e_32390 = c[0]; 
return Value(Jmod(num(add(Value(f3679(i_32376, K2_32372)), e_32390)), 5.0));
}
// g 104359
Value f3835(Value X_33560, Value world_33536) { 
return add(({ const Value t62559 = world_33536; ({ const Value t62560[] = {X_33560}; invoke(t62559, NM(42), SITE(38767), t62560, uint32_t(1)); }); }), Value(0.12));
}
// nakamise 105105
Value f3898(Value K2_33984, Value i_33985, Value T6_33986) { Globals& G = *now_; 
Value P15_33987 = ({ const Value t63725[] = {K2_33984, T6_33986}; call(G.at9_3543, undefined, t63725, uint32_t(2)); }); Value f3_33988 = ({ const Value t63726[] = {K2_33984}; call(G.near6_2704, undefined, t63726, uint32_t(1)); }); const Value t63727 = K2_33984; needObject(t63727); Value L5_33989 = get(t63727, NM(192), SITE(39319)); Value s2_33990 = get(i_33985, NM(137), SITE(39320)); double n3_33991 = 6.0; double w_33992 = 3.6; Value GOODS4_33993 = listed({listed({TX(2449), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2450), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2451), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2452), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2453), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2454), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2455), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2456), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_33994 = ({ const Value t63728[] = {K2_33984}; call(G.hourOf_3425, undefined, t63728, uint32_t(1)); }); bool open11_33995 = (less(t_33994, Value(9.0), 1) && less(t_33994, Value(19.5), 0));
{ double e_33996 = 0.0;
for (; (e_33996 < n3_33991); (e_33996 = (e_33996 + 1.0))) {
{
double a2_33997 = ((e_33996 - (n3_33991 / 2.0)) * w_33992); const Value t63731 = listOf(element(GOODS4_33993, ({ const Value t63730[] = {add(s2_33990, Value(e_33996)), Value(8.0)}; call(G.mod2_3490, undefined, t63730, uint32_t(2)); }))); Value name_33998 = element(t63731, 0.0); Value q2_33999 = element(t63731, 1.0);
(void)({ const Value t63732 = P15_33987; ({ const Value t63733[] = {Value(a2_33997), Value(0.0), Value(w_33992), Value(4.4), ({ const Value t63734[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_33988, undefined, t63734, uint32_t(1)); })}; invoke(t63732, NM(113), SITE(39321), t63733, uint32_t(5)); }); });
if (open11_33995) {
{
(void)({ const Value t63735 = P15_33987; ({ const Value t63736[] = {Value((a2_33997 + 0.25)), Value(0.0), Value((w_33992 - 0.5)), Value(2.6), ({ const Value t63737 = K2_33984; ({ const Value t63738[] = {({ const Value t63739 = K2_33984; ({ const Value t63740[] = {({ const Value t63741 = L5_33989; ({ const Value t63742[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t63741, NM(297), SITE(39322), t63742, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t63743[] = {K2_33984}; call(G.eve3_3436, undefined, t63743, uint32_t(1)); })))))}; invoke(t63739, NM(264), SITE(39323), t63740, uint32_t(3)); }); })}; invoke(t63737, NM(263), SITE(39324), t63738, uint32_t(1)); }); })}; invoke(t63735, NM(113), SITE(39325), t63736, uint32_t(5)); }); });
{ double k_34000 = 0.0;
for (; (k_34000 < 10.0); (k_34000 = (k_34000 + 1.0))) {
(void)({ const Value t63745 = P15_33987; ({ const Value t63746[] = {Value(((a2_33997 + 0.35) + (Jmod(k_34000, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_34000 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t63747[] = {({ const Value t63748 = K2_33984; ({ const Value t63749[] = {q2_33999, ({ Value t63752 = G.BAND_3423; element(t63752, ({ const Value t63750[] = {Value(({ double t63751 = k_34000; (t63751 + e_33996); })), Value(8.0)}; call(G.mod2_3490, undefined, t63750, uint32_t(2)); })); }), Value(0.35)}; invoke(t63748, NM(264), SITE(39326), t63749, uint32_t(3)); }); })}; call(f3_33988, undefined, t63747, uint32_t(1)); }), Value(false)}; invoke(t63745, NM(113), SITE(39327), t63746, uint32_t(6)); }); });
} }
(void)({ const Value t63753 = P15_33987; ({ const Value t63754[] = {Value((a2_33997 + 0.2)), Value(0.1), Value((w_33992 - 0.4)), Value(0.5), ({ const Value t63755[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_33988, undefined, t63755, uint32_t(1)); })}; invoke(t63753, NM(113), SITE(39328), t63754, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t63756 = P15_33987; ({ const Value t63757[] = {Value((a2_33997 + 0.2)), Value(0.0), Value((w_33992 - 0.4)), Value(2.7), ({ const Value t63758[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_33988, undefined, t63758, uint32_t(1)); })}; invoke(t63756, NM(113), SITE(39329), t63757, uint32_t(5)); }); });
(void)({ const Value t63759 = P15_33987; ({ const Value t63760[] = {({ const Value t63761 = global(NM(175), SITE(39330)); ({ const Value t63762[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3899, "", 2, {Value(a2_33997), Value(w_33992)}, 2))}; invoke(t63761, NM(131), SITE(39331), t63762, uint32_t(2)); }); }), ({ const Value t63763[] = {K2_33984, Value(0.2)}; call(G.shade8_3444, undefined, t63763, uint32_t(2)); }), Value(0.8)}; invoke(t63759, NM(276), SITE(39332), t63760, uint32_t(3)); }); });
}
}
(void)({ const Value t63764[] = {K2_33984, P15_33987, Value((a2_33997 + 0.2)), Value(2.8), Value((w_33992 - 0.4)), Value(0.8), name_33998, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(601), {Value((open11_33995 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate4_3442, undefined, t63764, uint32_t(9)); });
(void)({ const Value t63765 = P15_33987; ({ const Value t63766[] = {listed({listed({Value((a2_33997 - 0.1)), Value(4.3)}), listed({Value((a2_33997 + 0.2)), Value(5.1)}), listed({Value(((a2_33997 + w_33992) - 0.2)), Value(5.1)}), listed({Value(((a2_33997 + w_33992) + 0.1)), Value(4.3)})}), ({ const Value t63767[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_33988, undefined, t63767, uint32_t(1)); })}; invoke(t63765, NM(275), SITE(39333), t63766, uint32_t(2)); }); });
(void)({ const Value t63768[] = {K2_33984, P15_33987, Value((a2_33997 + (w_33992 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_3449, undefined, t63768, uint32_t(7)); });
}
} }
if (open11_33995) {
{ double e_34003 = 0.0;
for (; (e_34003 < 5.0); (e_34003 = (e_34003 + 1.0))) {
(void)({ const Value t63770[] = {K2_33984, get(i_33985, NM(78), SITE(39334)), Value((num(get(i_33985, NM(139), SITE(39335))) - 0.7)), Value(({ double t63771 = (num(s2_33990) * 11.0); (t63771 + e_34003); })), Value(26.0), Value((0.6 + (0.1 * e_34003))), (truthy(Jmod(e_34003, 2.0)) ? Value(object()) : made(SHAPE(236), {({ Value t63772 = listed({TX(2457), TX(2458), TX(2459)}); element(t63772, Jmod(e_34003, 3.0)); }), ({ Value t63773 = listed({TX(2457), TX(2458), TX(2459)}); element(t63773, Jmod(e_34003, 3.0)); })}))}; call(G.goes_3547, undefined, t63770, uint32_t(7)); });
} }
}
return undefined;
}
Value w3898(const Call& c) { (void)c;  return Value(f3898(c[0], c[1], c[2])); }
// function 106552
Value w3943(const Call& c) { (void)c;     Value r_34386 = c[0]; 
return ({ const Value t64948 = get(r_34386, NM(1758), SITE(39933)); truthy(t64948) ? t64948 : Value(0.0); });
}
// sum5 109588
Value f3963(Value q2_34582) { 
return ({ Value t65351 = ({ Value t65350 = element(q2_34582, 0.0); add(t65350, element(q2_34582, 1.0)); }); add(t65351, element(q2_34582, 2.0)); });
}
// function 110091
Value w4031(const Call& c) { (void)c;     Value q2_35183 = c[0]; 
return Value(less(element(q2_35183, 1.0), Value(190.0), 0));
}
// q2 110226
Value f4060(Value a2_35419, Value b__35420, Value c2_35421, Value d_35422, Value col_35423, Value L5_35393) { Globals& G = *now_; 
return ({ const Value t66551 = L5_35393; ({ const Value t66552[] = {a2_35419, b__35420, c2_35421, d_35422, col_35423, Value(3.0), G.DECK2_3734, G.DECK2_3734, G.DECK2_3734, G.DECK2_3734}; invoke(t66551, NM(1437), SITE(40807), t66552, uint32_t(10)); }); });
}
// ground7 110293
Value f4070(Value t_35503, Value sc_35455, Value X_35485, Value z_35484, Value side8_35481) { 
Value c2_35504 = get(({ const Value t66670 = sc_35455; ({ const Value t66671[] = {X_35485, z_35484, get(t_35503, NM(203), SITE(40891)), side8_35481}; invoke(t66670, NM(1769), SITE(40892), t66671, uint32_t(4)); }); }), NM(160), SITE(40893));
return ({ const Value t66672 = sc_35455; ({ const Value t66673[] = {listed({Value((num(element(c2_35504, 0.0)) * 0.96)), Value((num(element(c2_35504, 1.0)) * 0.96)), Value((num(element(c2_35504, 2.0)) * 0.96))})}; invoke(t66672, NM(310), SITE(40894), t66673, uint32_t(1)); }); });
}
// function 110297
Value w4072(const Call& c) { (void)c;     Value t_35506 = c[0]; 
return get(t_35506, NM(203), SITE(40896));
}
// fan3 110659
Value f4154(Value q2_35858, double kind3_35859, Value c2_35860, Value s2_35861, Value sh3_35862, Value o_35841, Value L5_35838) { 
{ double i_35863 = 1.0;
for (; ({ double t67388 = (i_35863 + 1.0); less(Value(t67388), lengthOf(q2_35858, SITE(41579)), 0); }); (i_35863 = (i_35863 + 1.0))) {
for (Walk t67389(listed({element(q2_35858, 0.0), element(q2_35858, i_35863), element(q2_35858, (i_35863 + 1.0))})); t67389.next();) { Value e_35864 = t67389.now();
{
Value w_35865 = ({ const Value t67390 = o_35841; ({ const Value t67391[] = {e_35864}; invoke(t67390, NM(957), SITE(41580), t67391, uint32_t(1)); }); });
(void)({ const Value t67392 = L5_35838; ({ const Value t67393[] = {get(e_35864, NM(254), SITE(41581)), ({ const Value t67394[] = {e_35864}; call(c2_35860, undefined, t67394, uint32_t(1)); }), Value(kind3_35859), element(w_35865, 0.0), element(w_35865, 1.0), (truthy(s2_35861) ? ({ const Value t67395[] = {e_35864}; call(s2_35861, undefined, t67395, uint32_t(1)); }) : null), (truthy(s2_35861) ? ({ const Value t67396[] = {e_35864}; call(sh3_35862, undefined, t67396, uint32_t(1)); }) : Value(0.0))}; invoke(t67392, NM(486), SITE(41582), t67393, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// fr 111050
Value f4176(Value c2_36018, Value sc_36004) { 
return ({ const Value t67665 = sc_36004; ({ const Value t67666[] = {c2_36018}; invoke(t67665, NM(310), SITE(41785), t67666, uint32_t(1)); }); });
}
// at18 111483
Value f4205(Value p_36303, Value o_36304, double h4_36305, Value out10_36282) { 
return listed({({ Value t68116 = get(p_36303, NM(7), SITE(42020)); add(t68116, Value((num(get(p_36303, NM(160), SITE(42021))) * num(o_36304)))); }), Value(({ Value t68117 = add(get(p_36303, NM(221), SITE(42022)), Value(h4_36305)); (num(t68117) - num(get(out10_36282, NM(8), SITE(42023)))); })), ({ Value t68118 = get(p_36303, NM(139), SITE(42024)); add(t68118, Value((num(get(p_36303, NM(146), SITE(42025))) * num(o_36304)))); })});
}
// function 112235
Value w4261(const Call& c) { (void)c;     Value u_36721 = c[0]; 
return Value((1.0 - num(u_36721)));
}
// face7 113026
Value f4344(double s0_37520, Value s1_37521, double y02_37522, double y12_37523, Value c2_37524, double k_37525, double f3_37526, double P15_37502, Value e_37516, Value L5_37481, Value a2_37490) { if (missing(f3_37526)) f3_37526 = (P15_37502 + (num(e_37516) * 0.285)); 
return (less(e_37516, Value(0.0), 0) ? ({ const Value t69990 = L5_37481; ({ const Value t69991[] = {({ const Value t69992[] = {s1_37521, Value(f3_37526), Value(y02_37522)}; call(a2_37490, undefined, t69992, uint32_t(3)); }), ({ const Value t69993[] = {Value(s0_37520), Value(f3_37526), Value(y02_37522)}; call(a2_37490, undefined, t69993, uint32_t(3)); }), ({ const Value t69994[] = {Value(s0_37520), Value(f3_37526), Value(y12_37523)}; call(a2_37490, undefined, t69994, uint32_t(3)); }), ({ const Value t69995[] = {s1_37521, Value(f3_37526), Value(y12_37523)}; call(a2_37490, undefined, t69995, uint32_t(3)); }), c2_37524, Value(k_37525)}; invoke(t69990, NM(1437), SITE(42921), t69991, uint32_t(6)); }); }) : ({ const Value t69996 = L5_37481; ({ const Value t69997[] = {({ const Value t69998[] = {Value(s0_37520), Value(f3_37526), Value(y02_37522)}; call(a2_37490, undefined, t69998, uint32_t(3)); }), ({ const Value t69999[] = {s1_37521, Value(f3_37526), Value(y02_37522)}; call(a2_37490, undefined, t69999, uint32_t(3)); }), ({ const Value t70000[] = {s1_37521, Value(f3_37526), Value(y12_37523)}; call(a2_37490, undefined, t70000, uint32_t(3)); }), ({ const Value t70001[] = {Value(s0_37520), Value(f3_37526), Value(y12_37523)}; call(a2_37490, undefined, t70001, uint32_t(3)); }), c2_37524, Value(k_37525)}; invoke(t69996, NM(1437), SITE(42922), t69997, uint32_t(6)); }); }));
}
// function 114812
Value w4363(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37639 = c.fn->held_()[0];  Value s3_37657 = c[0]; 
return Value(((((((!truthy(get(s3_37657, NM(670), SITE(43407))) && !truthy(get(s3_37657, NM(279), SITE(43408)))) && less(get(s3_37657, NM(203), SITE(43409)), Value(14.0), 1)) && ({ Value t70379 = get(q2_37639, NM(4), SITE(43410)); less(t70379, Value((0.85 * num(get(s3_37657, NM(4), SITE(43411))))), 0); })) && ({ Value t70381 = ({ const Value t70380[] = {get(q2_37639, NM(255), SITE(43412)), get(q2_37639, NM(256), SITE(43413)), get(s3_37657, NM(255), SITE(43414)), get(s3_37657, NM(256), SITE(43415))}; call(G.cross4_3961, undefined, t70380, uint32_t(4)); }); less(t70381, Value((0.95 * num(get(q2_37639, NM(4), SITE(43416))))), 1); })) && ({ Value t70382 = get(q2_37639, NM(257), SITE(43417)); less(t70382, get(s3_37657, NM(258), SITE(43418)), 1); })) && ({ Value t70383 = get(q2_37639, NM(257), SITE(43419)); less(t70383, add(get(s3_37657, NM(258), SITE(43420)), Value(6.5)), 0); })));
}
// r 118038
Value f4754(double e_39974, Value sd_39851, Value n3_39968, double j_39970) { Globals& G = *now_; 
return ({ const Value t74273[] = {sd_39851, Value(((1700.0 + e_39974) + (num(n3_39968) * 11.0))), Value(j_39970)}; call(G.hash_264, undefined, t74273, uint32_t(3)); });
}
// function 121740
Value w4875(const Call& c) { (void)c;     Value p_40690 = c[0]; Value q2_40691 = c[1]; 
return Value((num(p_40690) - num(q2_40691)));
}
// function 122312
Value w5013(const Call& c) { (void)c;     Value q2_41435 = c[0]; 
return Value((equal(get(q2_41435, NM(57), SITE(47511)), TX(47)) || equal(get(q2_41435, NM(57), SITE(47512)), TX(192))));
}
// stripes22 126301
Value f5072(Value P15_41706) { Globals& G = *now_; 
Value b_41707 = ({ const Value t77345[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx3_4223, undefined, t77345, uint32_t(5)); });
(void)({ const Value t77346 = P15_41706; ({ const Value t77347[] = {b_41707, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t77346, NM(202), SITE(47903), t77347, uint32_t(2)); }); });
(void)({ const Value t77348[] = {P15_41706, b_41707, Value(function(w5073, "", 0, {P15_41706}, 2))}; call(G.inside9_4230, undefined, t77348, uint32_t(3)); });
(void)({ const Value t77349 = P15_41706; ({ const Value t77350[] = {b_41707, Value(0.5), TX(246), Value(0.6)}; invoke(t77349, NM(204), SITE(47904), t77350, uint32_t(4)); }); });
return undefined;
}
// bore 142893
Value f5149(Value x_42263, Value R5_42264, Value X_42265, Value Y_42266, double F7_42267, Value G21_42268) { Globals& G = *now_; 
Value T6_42269 = get(R5_42264, NM(1955), SITE(48629)); double far8_42271 = Jmin(90.0, Jmax(2.5, num(get(T6_42269, NM(248), SITE(48630)))));
(void)({ const Value t78460 = ({ const Value t78459[] = {get(T6_42269, NM(279), SITE(48631))}; call(G.css6_4742, undefined, t78459, uint32_t(1)); }); set(x_42263, NM(27), t78460, SITE(48632)); t78460; });
(void)({ const Value t78461 = x_42263; ({ const Value t78462[] = {Value(({ Value t78463 = get(G21_42268, NM(7), SITE(48633)); (num(t78463) - (num(get(G21_42268, NM(4), SITE(48634))) * 3.0)); })), Value(({ Value t78464 = get(G21_42268, NM(8), SITE(48635)); (num(t78464) - (num(get(G21_42268, NM(4), SITE(48636))) * 3.0)); })), Value((num(get(G21_42268, NM(4), SITE(48637))) * 6.0)), Value((num(get(G21_42268, NM(4), SITE(48638))) * 6.0))}; invoke(t78461, NM(46), SITE(48639), t78462, uint32_t(4)); }); });
(void)f5151(get(T6_42269, NM(209), SITE(48640)), 0.0, 1.0, x_42263, T6_42269, far8_42271, X_42265, Y_42266, F7_42267);
(void)f5151(get(T6_42269, NM(367), SITE(48641)), 1.0, 2.7, x_42263, T6_42269, far8_42271, X_42265, Y_42266, F7_42267);
if (truthy(get(T6_42269, NM(49), SITE(48642)))) {
(void)f5151(get(T6_42269, NM(49), SITE(48643)), 0.95, 1.12, x_42263, T6_42269, far8_42271, X_42265, Y_42266, F7_42267);
}
double m3_42273 = (num(({ Value t78465 = get(T6_42269, NM(204), SITE(48644)); add(t78465, get(T6_42269, NM(158), SITE(48645))); })) / 2.0); double r_42274 = (std::fabs(({ Value t78466 = get(T6_42269, NM(158), SITE(48646)); (num(t78466) - num(get(T6_42269, NM(204), SITE(48647)))); })) / 2.0);
(void)f5152(far8_42271, (less(get(T6_42269, NM(248), SITE(48651)), Value(90.0), 0) ? get(T6_42269, NM(590), SITE(48648)) : ({ const Value t78467 = get(T6_42269, NM(279), SITE(48649)); ({ const Value t78468[] = {Value(function(w5153, "", 2, {T6_42269}, 2))}; invoke(t78467, NM(16), SITE(48650), t78468, uint32_t(1)); }); })), x_42263, X_42265, T6_42269, m3_42273, r_42274, Y_42266, F7_42267);
{ double d_42292 = ({ double t78473 = ({ double t78472 = ({ Value t78471 = get(T6_42269, NM(248), SITE(48652)); Jmod(num(t78471), G.LAMPS2_369); }); (t78472 + G.LAMPS2_369); }); Jmod(t78473, G.LAMPS2_369); });
for (; (d_42292 < far8_42271); (void)(d_42292 = ({ double t78469 = d_42292; (t78469 + G.LAMPS2_369); }))) {
{
if ((d_42292 < 3.0)) {
continue;
}
double w_42293 = 0.55; Value y02_42294 = f5150(d_42292, 5.3, Y_42266, F7_42267); Value y12_42295 = f5150((d_42292 + 1.1), 5.3, Y_42266, F7_42267);
(void)({ const Value t78475 = ({ const Value t78474[] = {get(T6_42269, NM(287), SITE(48653)), Value(0.95)}; call(G.css6_4742, undefined, t78474, uint32_t(2)); }); set(x_42263, NM(27), t78475, SITE(48654)); t78475; });
(void)({ const Value t78476 = x_42263; invoke(t78476, NM(180), SITE(48655), nullptr, uint32_t(0)); });
(void)({ const Value t78477 = x_42263; ({ const Value t78478[] = {({ const Value t78479[] = {Value((m3_42273 - w_42293)), Value(d_42292)}; call(X_42265, undefined, t78479, uint32_t(2)); }), y02_42294}; invoke(t78477, NM(187), SITE(48656), t78478, uint32_t(2)); }); });
(void)({ const Value t78480 = x_42263; ({ const Value t78481[] = {({ const Value t78482[] = {Value((m3_42273 + w_42293)), Value(d_42292)}; call(X_42265, undefined, t78482, uint32_t(2)); }), y02_42294}; invoke(t78480, NM(186), SITE(48657), t78481, uint32_t(2)); }); });
(void)({ const Value t78483 = x_42263; ({ const Value t78484[] = {({ const Value t78485[] = {Value((m3_42273 + w_42293)), Value((d_42292 + 1.1))}; call(X_42265, undefined, t78485, uint32_t(2)); }), y12_42295}; invoke(t78483, NM(186), SITE(48658), t78484, uint32_t(2)); }); });
(void)({ const Value t78486 = x_42263; ({ const Value t78487[] = {({ const Value t78488[] = {Value((m3_42273 - w_42293)), Value((d_42292 + 1.1))}; call(X_42265, undefined, t78488, uint32_t(2)); }), y12_42295}; invoke(t78486, NM(186), SITE(48659), t78487, uint32_t(2)); }); });
(void)({ const Value t78489 = x_42263; invoke(t78489, NM(185), SITE(48660), nullptr, uint32_t(0)); });
(void)({ const Value t78490 = x_42263; invoke(t78490, NM(182), SITE(48661), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// outline4 144432
Value f5161(Value form2_42378, Value w_42379, Value h4_42380, Value turn7_42381) { Globals& G = *now_; 
Value f3_42382 = element(G.FORM3_4771, form2_42378); Value q2_42383 = Value(array()); double cs2_42384 = std::cos(num(turn7_42381)); double sn_42385 = std::sin(num(turn7_42381));
{ double i_42386 = 0.0;
for (; (i_42386 < 56.0); (i_42386 = (i_42386 + 1.0))) {
{
double a2_42387 = (((i_42386 / 56.0) * 2.0) * M_PI); double x_42388 = std::cos(a2_42387); double y_42389 = std::sin(a2_42387); Value n3_42390 = element(f3_42382, ((y_42389 >= 0.0) ? ((x_42388 >= 0.0) ? 0.0 : 1.0) : ((x_42388 < 0.0) ? 2.0 : 3.0))); double r_42391 = Jpow((Jpow(std::fabs(x_42388), num(n3_42390)) + Jpow(std::fabs(y_42389), num(n3_42390))), ((-1.0) / num(n3_42390))); double X_42392 = (((x_42388 * r_42391) * num(w_42379)) / 2.0); double Y_42393 = ((({ double t78761 = ((y_42389 * r_42391) * ({ double t78760 = (1.0 - num(element(f3_42382, 4.0))); (t78760 + ((num(element(f3_42382, 4.0)) * x_42388) * r_42391)); })); (t78761 + ((num(element(f3_42382, 5.0)) * x_42388) * r_42391)); }) * num(h4_42380)) / 2.0);
(void)({ const Value t78762 = q2_42383; ({ const Value t78763[] = {listed({Value(((X_42392 * cs2_42384) - (Y_42393 * sn_42385))), Value(((X_42392 * sn_42385) + (Y_42393 * cs2_42384)))})}; invoke(t78762, NM(2), SITE(48873), t78763, uint32_t(1)); }); });
}
} }
return q2_42383;
}
// calm 151943
Value f5252(Value g_42996, double hold4_42997) { if (missing(hold4_42997)) hold4_42997 = 12.0; 
Value n3_42998 = lengthOf(g_42996, SITE(49655));
if (less(n3_42998, Value(8.0), 0)) {
return g_42996;
}

Value x_43000 = ({ const Value t80011 = global(NM(467), SITE(49656)); ({ const Value t80012[] = {g_42996}; invoke(t80011, NM(131), SITE(49657), t80012, uint32_t(1)); }); }); Value r_43001 = ({ const Value t80013 = f5253(x_43000, n3_42998, hold4_42997); ({ const Value t80014[] = {Value(function(w5254, "", 2, {g_42996}, 2))}; invoke(t80013, NM(16), SITE(49658), t80014, uint32_t(1)); }); }); Value p_43002 = ({ const Value t80015 = global(NM(467), SITE(49659)); ({ const Value t80016[] = {r_43001}; invoke(t80015, NM(131), SITE(49660), t80016, uint32_t(1)); }); });
Value rr2_43003 = ({ const Value t80017 = r_43001; ({ const Value t80018[] = {Value(function(w5255, "", 2, {}, 2)), Value(0.0)}; invoke(t80017, NM(429), SITE(49661), t80018, uint32_t(2)); }); });
{ double k_43014 = 0.0;
for (; ((k_43014 < 120.0) && less(rr2_43003, Value(1e-10), 1)); (k_43014 = (k_43014 + 1.0))) {
{
Value q2_43015 = f5253(p_43002, n3_42998, hold4_42997); double al_43016 = ({ Value t80022 = rr2_43003; (num(t80022) / num(({ const Value t80020 = p_43002; ({ const Value t80021[] = {Value(function(w5256, "", 3, {q2_43015}, 2)), Value(0.0)}; invoke(t80020, NM(429), SITE(49662), t80021, uint32_t(2)); }); }))); });
double s2_43017 = 0.0;
{ double i_43021 = 0.0;
for (; less(Value(i_43021), n3_42998, 0); (i_43021 = (i_43021 + 1.0))) {
{
(void)({ const Value t80024 = x_43000; const Value t80025 = Value(i_43021); const Value t80026 = element(t80024, t80025); const Value t80027 = add(t80026, Value((al_43016 * num(element(p_43002, i_43021))))); put(t80024, t80025, t80027); t80027; });
(void)({ const Value t80028 = r_43001; const Value t80029 = Value(i_43021); const Value t80030 = element(t80028, t80029); const double t80031 = (num(t80030) - (al_43016 * num(element(q2_43015, i_43021)))); put(t80028, t80029, Value(t80031)); t80031; });
(void)(s2_43017 = ({ double t80033 = s2_43017; (t80033 + ({ Value t80032 = element(r_43001, i_43021); (num(t80032) * num(element(r_43001, i_43021))); })); }));
}
} }
{ double i_43022 = 0.0;
for (; less(Value(i_43022), n3_42998, 0); (i_43022 = (i_43022 + 1.0))) {
(void)({ double t80039 = i_43022; ({ const Value t80038 = ({ Value t80037 = element(r_43001, i_43022); add(t80037, Value(({ double t80036 = ({ double t80035 = s2_43017; (t80035 / num(rr2_43003)); }); (t80036 * num(element(p_43002, i_43022))); }))); }); put(p_43002, Value(t80039), t80038); t80038; }); });
} }
(void)(rr2_43003 = Value(s2_43017));
}
} }
Value out10_43004 = Value(array());
{ double i_43023 = 0.0;
for (; less(Value(i_43023), n3_42998, 0); (i_43023 = (i_43023 + 1.0))) {
{
double v_43024 = (({ Value t80042 = element(g_42996, ({ double t80041 = (num(n3_42998) - 1.0); Jmin(t80041, (i_43023 + 1.0)); })); (num(t80042) - num(element(g_42996, Jmax(0.0, (i_43023 - 1.0))))); }) * 5.0); double w_43025 = Jmax(0.0, Jmin(1.0, ((v_43024 - 2.0) / 6.0)));
(void)({ const Value t80043 = out10_43004; ({ const Value t80044[] = {Value(({ Value t80048 = ({ const Value t80045 = element(out10_43004, (i_43023 - 1.0)); !t80045.none() ? t80045 : Value((-1000000000.0)); }); Jmax(num(t80048), num(({ Value t80047 = element(g_42996, i_43023); add(t80047, Value((({ Value t80046 = element(x_43000, i_43023); (num(t80046) - num(element(g_42996, i_43023))); }) * w_43025))); }))); }))}; invoke(t80043, NM(2), SITE(49663), t80044, uint32_t(1)); }); });
}
} }
return out10_43004;
}
// function 164290
Value w5362(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_43729 = c.fn->held_()[0];  Value c2_43730 = c[0]; 
return ({ const Value t81231[] = {get(q3_43729, NM(160), SITE(50618)), c2_43730}; call(G.unlike2_5395, undefined, t81231, uint32_t(2)); });
}
// function 171581
Value w5955(const Call& c) { (void)c;   const Value t_45824 = c.fn->held_()[0];  Value q2_45832 = c[0]; 
return Value((less(t_45824, q2_45832, 0) ? 0.0 : std::exp(((-(num(t_45824) - num(q2_45832))) * 14.0))));
}
// inG 172803
bool f6057(Value a2_46218, Value y_46219, double E2_46215, double W9_46191) { 
return (less(y_46219, Value(E2_46215), 0) || less(y_46219, Value(((E2_46215 + (((W9_46191 / 2.0) - std::fabs((num(a2_46218) - (W9_46191 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 173533
Value w6097(const Call& c) { (void)c;     Value p3_46365 = c[0]; 
(void)({ const Value t88882 = p3_46365; ({ const Value t88883[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4500), Value(1.0), Value(0.02)}; invoke(t88882, NM(158), SITE(57065), t88883, uint32_t(7)); }); });
(void)({ const Value t88884 = p3_46365; ({ const Value t88885[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(552), Value(1.0), Value(0.02)}; invoke(t88884, NM(158), SITE(57066), t88885, uint32_t(7)); }); });
{ double n3_46366 = 0.0;
for (; (n3_46366 < 4.0); (n3_46366 = (n3_46366 + 1.0))) {
(void)({ const Value t88887 = p3_46365; ({ const Value t88888[] = {Value((0.06 + (n3_46366 * 0.06))), Value(0.06), Value(0.014), TX(1771), Value(0.0)}; invoke(t88887, NM(143), SITE(57067), t88888, uint32_t(5)); }); });
} }
return undefined;
}
// function 174028
Value w6159(const Call& c) { (void)c;   const Value t_46464 = c.fn->held_()[0];  Value p3_46485 = c[0]; 
(void)({ const Value t89257 = p3_46485; ({ const Value t89258[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(1006), {Value(1.0)})}; invoke(t89257, NM(1099), SITE(57274), t89258, uint32_t(5)); }); });
(void)({ const Value t89259 = p3_46485; ({ const Value t89260[] = {Value(0.0), Value(0.07), Value(function(w6160, "", 1, {t_46464}, 2)), Value(0.0), Value(0.7)}; invoke(t89259, NM(419), SITE(57275), t89260, uint32_t(5)); }); });
return undefined;
}
// filmOf 175304
Value f6340(Value a2_47023, Value s2_47024, Value n3_47025, Value coat3_47026) { Globals& G = *now_; 
Value d0_47027 = ({ Value t90350; t90350 = ({ const Value t90351 = get(s2_47024, NM(2102), SITE(57952)); if (t90351.none()) goto L90349; get(t90351, NM(2105), SITE(57953)); }); L90349: t90350; }); Value d1_47028 = ({ Value t90353; t90353 = ({ const Value t90354 = get(n3_47025, NM(2102), SITE(57954)); if (t90354.none()) goto L90352; get(t90354, NM(2105), SITE(57955)); }); L90352: t90353; }); Value k_47029 = ({ const Value t90361 = ({ Value t90356; t90356 = ({ const Value t90357 = d1_47028; if (t90357.none()) goto L90355; get(t90357, NM(164), SITE(57956)); }); L90355: t90356; }); truthy(t90361) ? t90361 : ({ Value t90359; t90359 = ({ const Value t90360 = d0_47027; if (t90360.none()) goto L90358; get(t90360, NM(164), SITE(57957)); }); L90358: t90359; }); }); Value c2_47030 = ({ const Value t90366 = ({ const Value t90362 = get(n3_47025, NM(1503), SITE(57958)); ({ const Value t90363[] = {Value(function(w6341, "", 1, {d1_47028, d0_47027}, 2))}; invoke(t90362, NM(381), SITE(57959), t90363, uint32_t(1)); }); }); truthy(t90366) ? t90366 : ({ const Value t90364 = get(s2_47024, NM(1503), SITE(57960)); ({ const Value t90365[] = {Value(function(w6342, "", 1, {d1_47028, d0_47027}, 2))}; invoke(t90364, NM(381), SITE(57961), t90365, uint32_t(1)); }); }); }); Value was_47031 = ({ const Value t90367 = get(s2_47024, NM(1503), SITE(57962)); ({ const Value t90368[] = {Value(function(w6343, "", 1, {c2_47030}, 2))}; invoke(t90367, NM(381), SITE(57963), t90368, uint32_t(1)); }); }); Value base11_47032 = ({ const Value t90371 = c2_47030; !truthy(t90371) ? t90371 : made(SHAPE(1063), {k_47029, get(c2_47030, NM(141), SITE(57964)), ({ const Value t90369[] = {c2_47030}; call(coat3_47026, undefined, t90369, uint32_t(1)); }), get(n3_47025, NM(2079), SITE(57965)), ({ double t90370 = ((num(get(n3_47025, NM(438), SITE(57966))) - 1.0) * 20.0); add(Value(t90370), get(n3_47025, NM(2079), SITE(57967))); })}); });
if (!truthy(k_47029)) {
return null;
}
if ((equal(({ Value t90373; t90373 = ({ const Value t90374 = get(n3_47025, NM(603), SITE(57968)); if (t90374.none()) goto L90372; get(t90374, NM(164), SITE(57969)); }); L90372: t90373; }), TX(3005)) && !equal(({ Value t90376; t90376 = ({ const Value t90377 = get(s2_47024, NM(603), SITE(57970)); if (t90377.none()) goto L90375; get(t90377, NM(164), SITE(57971)); }); L90375: t90376; }), TX(3005)))) {
return made(SHAPE(1064), {TX(4208), base11_47032});
}
if ((equal(({ Value t90379; t90379 = ({ const Value t90380 = get(s2_47024, NM(603), SITE(57972)); if (t90380.none()) goto L90378; get(t90380, NM(164), SITE(57973)); }); L90378: t90379; }), TX(3005)) && equal(({ Value t90382; t90382 = ({ const Value t90383 = d1_47028; if (t90383.none()) goto L90381; get(t90383, NM(1600), SITE(57974)); }); L90381: t90382; }), TX(3021)))) {
return (truthy(({ const Value t90384[] = {made(SHAPE(217), {k_47029})}; call(G.kin4_5942, undefined, t90384, uint32_t(1)); })) ? made(SHAPE(1064), {TX(3021), base11_47032}) : null);
}
if ((equal(({ Value t90386; t90386 = ({ const Value t90387 = get(n3_47025, NM(603), SITE(57975)); if (t90387.none()) goto L90385; get(t90387, NM(164), SITE(57976)); }); L90385: t90386; }), TX(3007)) && !equal(({ Value t90389; t90389 = ({ const Value t90390 = get(s2_47024, NM(603), SITE(57977)); if (t90390.none()) goto L90388; get(t90390, NM(164), SITE(57978)); }); L90388: t90389; }), TX(3007)))) {
return made(SHAPE(1064), {TX(4726), base11_47032});
}
if (truthy(({ const Value t90399 = ({ const Value t90398 = ({ const Value t90397 = ({ Value t90392; t90392 = ({ const Value t90393 = c2_47030; if (t90393.none()) goto L90391; get(t90393, NM(2105), SITE(57979)); }); L90391: t90392; }); !truthy(t90397) ? t90397 : ({ Value t90395; t90395 = ({ const Value t90396 = was_47031; if (t90396.none()) goto L90394; get(t90396, NM(2105), SITE(57980)); }); L90394: t90395; }); }); !truthy(t90398) ? t90398 : get(was_47031, NM(590), SITE(57981)); }); !truthy(t90399) ? t90399 : Value(!truthy(get(c2_47030, NM(590), SITE(57982)))); }))) {
return made(SHAPE(1064), {TX(4727), base11_47032});
}
if ((equal(({ Value t90401; t90401 = ({ const Value t90402 = d0_47027; if (t90402.none()) goto L90400; get(t90402, NM(1600), SITE(57983)); }); L90400: t90401; }), TX(363)) && equal(({ Value t90404; t90404 = ({ const Value t90405 = d1_47028; if (t90405.none()) goto L90403; get(t90405, NM(1600), SITE(57984)); }); L90403: t90404; }), TX(2992)))) {
return made(SHAPE(1064), {TX(2992), ({ Obj* t90406 = object(2); copyInto(t90406, base11_47032); t90406->put(NM(2182), (equal(a2_47023, TX(4728)) ? TX(3025) : (equal(a2_47023, TX(2973)) ? TX(2973) : (truthy(({ const Value t90407 = listed({TX(3141), TX(214)}); ({ const Value t90408[] = {a2_47023}; invoke(t90407, NM(306), SITE(57985), t90408, uint32_t(1)); }); })) ? TX(3141) : (equal(a2_47023, TX(3318)) ? TX(39) : TX(3025)))))); Value{t90406}; })});
}
if ((equal(({ Value t90410; t90410 = ({ const Value t90411 = get(n3_47025, NM(603), SITE(57986)); if (t90411.none()) goto L90409; get(t90411, NM(164), SITE(57987)); }); L90409: t90410; }), TX(3020)) && !equal(({ Value t90413; t90413 = ({ const Value t90414 = get(s2_47024, NM(603), SITE(57988)); if (t90414.none()) goto L90412; get(t90414, NM(164), SITE(57989)); }); L90412: t90413; }), TX(3020)))) {
return made(SHAPE(1064), {TX(4729), base11_47032});
}
if (truthy(({ const Value t90416 = ({ const Value t90415 = d0_47027; !truthy(t90415) ? t90415 : Value(!truthy(d1_47028)); }); !truthy(t90416) ? t90416 : Value(equal(get(d0_47027, NM(1600), SITE(57990)), TX(2992))); }))) {
return made(SHAPE(1064), {TX(4730), base11_47032});
}
return null;
}
// garage 175383
Value f6348(Value c2_47069, Value from3_47070) { Globals& G = *now_; 
const Value t90450 = c2_47069; needObject(t90450); Value G21_47071 = get(t90450, NM(468), SITE(58033)); Value col_47072 = get(({ const Value t90451[] = {get(G21_47071, NM(141), SITE(58034)), get(c2_47069, NM(1185), SITE(58035))}; call(G.paintOf_930, undefined, t90451, uint32_t(2)); }), NM(160), SITE(58036)); double A3_47073 = 1.0; double B13_47074 = 2.28; double C7_47075 = B13_47074; double D10_47076 = 3.56; Value way4_47077 = f6344(G21_47071, (A3_47073 + 0.08), B13_47074, (C7_47075 + 0.04), (D10_47076 - 0.06)); Value mid5_47078 = (truthy(get(G21_47071, NM(1034), SITE(58039))) ? add(element(get(G21_47071, NM(1034), SITE(58037)), 0.0), Value(0.1)) : Value((num(get(G21_47071, NM(160), SITE(58038))) - 0.1))); Value px3_47079 = (truthy(get(G21_47071, NM(93), SITE(58041))) ? add(get(G21_47071, NM(2093), SITE(58040)), Value(0.62)) : add(mid5_47078, Value(0.95))); Value drip2_47080 = (truthy(get(G21_47071, NM(93), SITE(58044))) ? Value((num(get(G21_47071, NM(2093), SITE(58042))) - 0.05)) : add(get(G21_47071, NM(160), SITE(58043)), Value(0.12))); double dy_47081 = (truthy(get(G21_47071, NM(93), SITE(58047))) ? (num(get(G21_47071, NM(471), SITE(58045))) * 0.74) : Jmin((num(get(G21_47071, NM(471), SITE(58046))) * 0.66), 1.5));
return made(SHAPE(1068), {TX(143), Value(5.0), listed({Value(A3_47073), Value(D10_47076)}), listed({Value(A3_47073), Value(B13_47074), Value(D10_47076)}), Value(function(w6349, "view", 1, {Value(A3_47073), px3_47079, G21_47071, Value(D10_47076), drip2_47080, Value(dy_47081)}, 2)), listed({listed({Value((A3_47073 + 0.3)), TX(3121), TX(143)}), listed({Value((D10_47076 + 0.35)), TX(3121), TX(4733)})}), listed({listed({Value(0.04), TX(1043)}), listed({Value(0.45), TX(3207)}), listed({Value((A3_47073 + 0.06)), TX(1117), Value(0.0), Value(0.5), Value((B13_47074 - 0.02))}), listed({Value((C7_47075 + 0.06)), TX(1117), Value(0.0), Value(0.5), Value((D10_47076 - 0.04))})}), Value(function(w6350, "at", 1, {G21_47071, Value(D10_47076), Value(A3_47073), px3_47079, from3_47070, way4_47077, Value(B13_47074), Value(C7_47075), col_47072, drip2_47080, Value(dy_47081)}, 0))});
}
// function 175741
Value w6428(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47408 = c[0]; 
return ({ const Value t91044[] = {p2_47408}; call(G.silencer_1911, undefined, t91044, uint32_t(1)); });
}
// bottle 175747
Value f6430(Value c2_47410) { Globals& G = *now_; 
const Value t91046 = c2_47410; needObject(t91046); Value G21_47411 = get(t91046, NM(468), SITE(58362)); Value x02_47412 = add(element(get(G21_47411, NM(1034), SITE(58363)), 0.0), Value(0.12)); double sx_47413 = ({ Value t91047 = add(element(get(G21_47411, NM(1034), SITE(58364)), 0.0), Value(0.78)); Jmin(num(t91047), (num(element(get(G21_47411, NM(1034), SITE(58365)), 1.0)) - 0.28)); }); Value y_47414 = add(get(G21_47411, NM(749), SITE(58366)), Value(0.1));
return made(SHAPE(973), {TX(4782), listed({Value(sx_47413), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_47410, NM(731), SITE(58367)), TX(4782)})}), ({ Arr* t91048 = array(4); t91048->push(listed({Value(0.06), TX(1484)})); t91048->push(listed({Value(1.36), TX(4211), Value((-7.0))})); spread(t91048, ({ const Value t91049[] = {({ const Value t91050[] = {Value(1.62), Value(3.2)}; call(G.backs2_5774, undefined, t91050, uint32_t(2)); }), TX(4206)}; call(G.cue_5778, undefined, t91049, uint32_t(2)); })); t91048->push(listed({Value(3.83), TX(1423)})); Value{t91048}; }), Value(function(w6431, "at", 1, {x02_47412, Value(sx_47413), y_47414, c2_47410}, 0))});
}
// function 175805
Value w6443(const Call& c) { Globals& G = *now_; (void)c;   const Value X_47452 = c.fn->held_()[0]; const double y_47453 = num(c.fn->held_()[1]); const Value t_47455 = c.fn->held_()[2]; const bool w_47458 = truthy(c.fn->held_()[3]); const Value a2_47457 = c.fn->held_()[4];  Value p_47459 = c[0]; 
(void)({ const Value t91122 = p_47459; ({ const Value t91123[] = {X_47452, Value(y_47453), Value(0.17), Value(0.1), glue({TX(4790), Value((0.85 * (1.0 - num(({ const Value t91124[] = {t_47455, Value(1.0), Value(3.2)}; call(G.S21_5996, undefined, t91124, uint32_t(3)); }))))), TX(22)}), Value(0.0)}; invoke(t91122, NM(247), SITE(58411), t91123, uint32_t(6)); }); });
if (w_47458) {
(void)({ const Value t91125 = p_47459; ({ const Value t91126[] = {Value((num(a2_47457) - 0.07)), Value((y_47453 - 0.035)), Value(0.14), Value(0.07), TX(4791), Value(1.0), Value(0.01)}; invoke(t91125, NM(158), SITE(58412), t91126, uint32_t(7)); }); });
}
if (w_47458) {
{ double n3_47460 = 0.0;
for (; (n3_47460 < 6.0); (n3_47460 = (n3_47460 + 1.0))) {
{
Value f3_47461 = f61(t_47455, 1.7, n3_47460, Value(6.0), undefined);
(void)({ const Value t91128 = p_47459; ({ const Value t91129[] = {add(X_47452, Value((0.2 * std::sin((n3_47460 * 7.0))))), Value((y_47453 - (num(f3_47461) * (y_47453 - 0.02)))), Value(0.007), glue({TX(4792), Value((0.8 * (1.0 - num(f3_47461)))), TX(22)}), Value(0.0)}; invoke(t91128, NM(143), SITE(58413), t91129, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 175916
Value w6466(const Call& c) { (void)c;     Value q2_47555 = c[0]; 
return Value(less(element(q2_47555, 0.0), Value(4.0), 0));
}
// buy 178391
Value f6511(Value c2_47791, Value d_47792) { Globals& G = *now_; 
const Value t91724 = c2_47791; needObject(t91724); Value P15_47793 = get(t91724, NM(832), SITE(58836)); Value G21_47794 = get(t91724, NM(468), SITE(58837)); Value q2_47795 = ({ Value t91725 = G.SELLERS_6090; element(t91725, get(d_47792, NM(131), SITE(58838))); }); Value a2_47796 = ({ const Value t91726[] = {P15_47793}; call(G.spot4_6092, undefined, t91726, uint32_t(1)); }); double bank7_47797 = (truthy(get(d_47792, NM(366), SITE(58839))) ? 1.0 : 0.0); double t1_47798 = (1.0 + (bank7_47797 * 3.0)); double t2_47799 = (t1_47798 + 3.8); double walk6_47800 = (t2_47799 + 3.1); Value w_47801 = ({ const Value t91727[] = {TX(3117), add(a2_47796, Value(0.1)), made(SHAPE(324), {Value(walk6_47800)})}; construct(G.Way2_5779, t91727, uint32_t(3)); });
(void)({ const Value t91733 = ({ const Value t91731 = ({ const Value t91728 = w_47801; ({ const Value t91729[] = {(truthy(({ const Value t91730[] = {G21_47794}; call(G.pushed2_6097, undefined, t91730, uint32_t(1)); })) ? Value((num(get(get(G21_47794, NM(387), SITE(58840)), NM(7), SITE(58841))) - 0.25)) : get(G21_47794, NM(160), SITE(58842))), Value(1.7)}; invoke(t91728, NM(1089), SITE(58843), t91729, uint32_t(2)); }); }); ({ const Value t91732[] = {Value((-1.0))}; invoke(t91731, NM(838), SITE(58844), t91732, uint32_t(1)); }); }); ({ const Value t91734[] = {Value(1.0)}; invoke(t91733, NM(76), SITE(58845), t91734, uint32_t(1)); }); });
Value go4_47802 = add(get(w_47801, NM(153), SITE(58846)), Value(0.5)); Value len3_47803 = add(go4_47802, Value(3.6)); Value foot8_47804 = ({ const Value t91735[] = {G21_47794}; call(G.pushed2_6097, undefined, t91735, uint32_t(1)); });

return made(SHAPE(1134), {len3_47803, ({ const Value t91736[] = {P15_47793, G21_47794}; call(G.look5_6093, undefined, t91736, uint32_t(2)); }), (truthy(foot8_47804) ? null : listed({add(go4_47802, Value(0.1))})), Value((truthy(foot8_47804) ? 0.0 : (num(len3_47803) - 0.1))), ({ Arr* t91737 = array(2); spread(t91737, (truthy(bank7_47797) ? listed({listed({Value(0.6), TX(4839), TX(4840)})}) : Value(array()))); t91737->push(listed({Value((t2_47799 + 0.5)), get(q2_47795, NM(731), SITE(58847)), (truthy(({ const double t91740 = Jmod(num(get(d_47792, NM(50), SITE(58848))), 2.0); truthy(t91740) ? Value(t91740) : ({ const Value t91738 = listed({TX(675), TX(3318)}); ({ const Value t91739[] = {get(G21_47794, NM(57), SITE(58849))}; invoke(t91738, NM(306), SITE(58850), t91739, uint32_t(1)); }); }); })) ? TX(4841) : TX(4842))})); Value{t91737}; }), ({ Arr* t91741 = array(3); t91741->push(listed({Value(t1_47798), TX(1043), Value(2.0), Value(0.7)})); t91741->push(listed({Value(t2_47799), TX(1309), Value(0.0), Value(0.7)})); spread(t91741, (truthy(foot8_47804) ? Value(array()) : listed({listed({get(w_47801, NM(153), SITE(58851)), TX(1423), Value(0.0), Value(0.4)})}))); Value{t91741}; }), Value(function(w6513, "at", 1, {Value(walk6_47800), a2_47796, w_47801, q2_47795, c2_47791, G21_47794, d_47792, Value(t1_47798), Value(t2_47799), go4_47802, Value(bank7_47797), P15_47793, foot8_47804}, 0))});
}
// cup2 178526
Value f6547(Value c2_47912, Value d_47913) { Globals& G = *now_; 
const Value t91946 = c2_47912; needObject(t91946); Value P15_47914 = get(t91946, NM(832), SITE(59026)); Value G21_47915 = get(t91946, NM(468), SITE(59027)); bool first4_47916 = equal(get(d_47913, NM(57), SITE(59028)), TX(4861)); Value a2_47917 = ({ const Value t91947[] = {P15_47914, Value(1.75)}; call(G.spot5_6114, undefined, t91947, uint32_t(2)); }); double h4_47918 = (first4_47916 ? 0.17 : 0.44); double t1_47919 = 1.1; double up6_47920 = 2.7; double off3_47921 = 5.2; double len3_47922 = 8.4; Value shots_47923 = listed({Value(3.5), Value(4.5)}); Value hx7_47924 = add(a2_47917, Value(0.38)); double down5_47925 = std::sqrt((((first4_47916 ? 1.62 : 1.66) + (0.86 * h4_47918)) / 4.9));
return made(SHAPE(1046), {Value(len3_47922), Value(function(w6548, "view", 1, {G21_47915, a2_47917}, 2)), ({ Arr* t91948 = array(3); t91948->push(listed({Value(0.5), TX(4694), (first4_47916 ? TX(4864) : TX(4865))})); t91948->push(listed({Value(3.0), TX(4699), TX(4866)})); spread(t91948, (first4_47916 ? Value(array()) : listed({listed({Value(6.2), TX(3121), TX(4867)})}))); Value{t91948}; }), ({ Arr* t91949 = array(4); spread(t91949, (first4_47916 ? listed({listed({Value((t1_47919 + 1.1)), TX(1323), Value(2.0)})}) : listed({listed({Value(2.8), TX(4862)}), listed({Value((off3_47921 + 0.5)), TX(1084), Value(0.0), Value(0.4)})}))); t91949->push(listed({element(shots_47923, 0.0), TX(1568), Value(0.0), Value(0.7)})); t91949->push(listed({element(shots_47923, 1.0), TX(1568), Value(0.0), Value(0.7)})); t91949->push(listed({Value((off3_47921 + down5_47925)), TX(4211), Value((-5.0)), Value(0.6)})); Value{t91949}; }), Value(function(w6549, "at", 1, {a2_47917, Value(t1_47919), Value(off3_47921), Value(up6_47920), Value(first4_47916), hx7_47924, Value(h4_47918), shots_47923, d_47913, P15_47914}, 0))});
}
Value w6547(const Call& c) { (void)c;  return Value(f6547(c[0], c[1])); }
// view 178528
Value w6548(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_47915 = c.fn->held_()[0]; const Value a2_47917 = c.fn->held_()[1];  Value t_47926 = c[0]; 
return listed({({ const Value t91950[] = {Value((num(add(add(get(G21_47915, NM(703), SITE(59029)), a2_47917), Value(1.4))) / 2.0)), add(a2_47917, Value(0.25)), ({ const Value t91951[] = {t_47926, Value(1.5), Value(3.0)}; call(G.S35_6108, undefined, t91951, uint32_t(3)); })}; call(G.mix31_6105, undefined, t91950, uint32_t(3)); }), Value(1.25), ({ const Value t91952[] = {Value(1.2), Value(1.6), ({ const Value t91953[] = {t_47926, Value(1.5), Value(3.0)}; call(G.S35_6108, undefined, t91953, uint32_t(3)); })}; call(G.mix31_6105, undefined, t91952, uint32_t(3)); })});
}
// function 178595
Value w6567(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_47981 = c.fn->held_()[0]; const Value t_47991 = c.fn->held_()[1];  Value p_47998 = c[0]; 
Value x02_48000 = add(element(get(P15_47981, NM(482), SITE(59071)), 0.0), Value(0.1)); Value x12_48001 = get(P15_47981, NM(2292), SITE(59072));
for (Walk t92030(listed({listed({x02_48000, add(get(P15_47981, NM(160), SITE(59073)), Value(0.3))}), listed({add(get(P15_47981, NM(160), SITE(59074)), Value(0.3)), x12_48001})})); t92030.next();) { const Value t92031 = listOf(t92030.now()); Value f3_48003 = element(t92031, 0.0); Value g_48004 = element(t92031, 1.0);
{
Value q2_48005 = null;
{ double n3_48006 = 0.0;
for (; (n3_48006 <= 14.0); (n3_48006 = (n3_48006 + 1.0))) {
{
Value s2_48007 = listed({({ const Value t92033[] = {f3_48003, g_48004, Value((n3_48006 / 14.0))}; call(G.mix31_6105, undefined, t92033, uint32_t(3)); }), Value(f6568((n3_48006 / 14.0)))});
if (truthy(q2_48005)) {
(void)({ const Value t92034 = p_47998; ({ const Value t92035[] = {listed({q2_48005, s2_48007}), TX(552), Value(0.012)}; invoke(t92034, NM(204), SITE(59075), t92035, uint32_t(3)); }); });
}
(void)(q2_48005 = s2_48007);
if (truthy(Jmod(n3_48006, 2.0))) {
{
(void)({ const Value t92036 = p_47998; ({ const Value t92037[] = {element(s2_48007, 0.0), Value((num(element(s2_48007, 1.0)) - 0.05)), Value(0.035), ({ Value t92038 = listed({TX(4876), TX(4877), TX(4878), TX(4879)}); element(t92038, Jmod(double(i32(n3_48006) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t92036, NM(143), SITE(59076), t92037, uint32_t(5)); }); });
(void)({ const Value t92039 = p_47998; ({ const Value t92040[] = {element(s2_48007, 0.0), Value((num(element(s2_48007, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t92041 = (num(t_47991) * 3.0); (t92041 + n3_48006); })))))}; invoke(t92039, NM(240), SITE(59077), t92040, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// function 187336
Value w6631(const Call& c) { (void)c;   const Value list5_48259 = c.fn->held_()[0];  Value f3_48264 = c[0]; 
return ({ const Value t92684 = list5_48259; ({ const Value t92685[] = {f3_48264}; invoke(t92684, NM(381), SITE(59574), t92685, uint32_t(1)); }); });
}
// tailed 188943
Value f6675() { Globals& G = *now_; 
Value s2_48424 = (equal(get(G.S36_6506, NM(348), SITE(60307)), TX(39)) ? get(G.strip5_6498, NM(78), SITE(60305)) : get(G.tour_6800, NM(78), SITE(60306))); Value on13_48425 = ({ const Value t93335 = ({ const Value t93333 = get(G.body2_6480, NM(18), SITE(60308)); ({ const Value t93334[] = {TX(1885)}; invoke(t93333, NM(2520), SITE(60309), t93334, uint32_t(1)); }); }); !truthy(t93335) ? t93335 : Value(!truthy(call(G.away2_6799, undefined, nullptr, uint32_t(0)))); }); Value r_48426 = (truthy(on13_48425) ? ({ const Value t93336 = get(s2_48424, NM(350), SITE(60310)); invoke(t93336, NM(11), SITE(60311), nullptr, uint32_t(0)); }) : null); Value n3_48427 = (!truthy(on13_48425) ? Value(0.0) : (less(get(r_48426, NM(42), SITE(60316)), Value(0.0), 1) ? Value(Jmax(0.0, Jround(num(({ double t93338 = ({ Value t93337 = global(NM(10), SITE(60312)); (num(t93337) - num(get(r_48426, NM(2022), SITE(60313)))); }); add(Value(t93338), get(G.HUD_70, NM(703), SITE(60314))); }))))) : get(G.HUD_70, NM(703), SITE(60315))));
if (equal(n3_48427, get(G.HUD_70, NM(703), SITE(60317)))) {
return undefined;
}
(void)({ const Value t93339 = n3_48427; set(G.HUD_70, NM(703), t93339, SITE(60318)); t93339; });
(void)({ const Value t93340 = get(G.body2_6480, NM(22), SITE(60319)); ({ const Value t93341[] = {TX(5085), add(n3_48427, TX(8))}; invoke(t93340, NM(23), SITE(60320), t93341, uint32_t(2)); }); });
(void)({ Value t93344 = G.tour_6800; ({ const double t93343 = ({ const double t93342 = 0.0; set(G.strip5_6498, NM(1797), Value(t93342), SITE(60321)); t93342; }); set(t93344, NM(1797), Value(t93343), SITE(60322)); t93343; }); });
(void)({ const Value t93345 = get(G.tour_6800, NM(78), SITE(60323)); invoke(t93345, NM(1912), SITE(60324), nullptr, uint32_t(0)); });
(void)({ const Value t93346 = get(G.strip5_6498, NM(78), SITE(60325)); invoke(t93346, NM(1912), SITE(60326), nullptr, uint32_t(0)); });
return undefined;
}
// ADDED 20
Value w6748(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_231;
}
// own 53
Value w6760(const Call& c) { Globals& G = *now_; (void)c;     Value land2_48630 = c[0]; Value year_48631 = c[1]; 
return (equal(land2_48630, TX(5307)) ? (equal(year_48631, Value(1943.0)) ? ({ Obj* t94863 = object(3); copyInto(t94863, G.US_19); t94863->put(NM(16), get(G.MAN_15, NM(2609), SITE(62023))); t94863->put(NM(2043), get(G.MAN_15, NM(2610), SITE(62024))); Value{t94863}; }) : G.US_19) : (equal(land2_48630, TX(5306)) ? (less(year_48631, Value(1975.0), 0) ? ({ Obj* t94864 = object(4); copyInto(t94864, G.US_19); t94864->put(NM(135), get(G.TEMP_8, NM(160), SITE(62025))); t94864->put(NM(1506), get(G.POWER_9, NM(2611), SITE(62026))); t94864->put(NM(2506), get(G.VOL_11, NM(2612), SITE(62027))); Value{t94864}; }) : ({ Obj* t94865 = object(8); copyInto(t94865, G.METRIC_18); t94865->put(NM(1072), get(G.SPEED_6, NM(2613), SITE(62028))); t94865->put(NM(2304), get(G.PRESS_7, NM(427), SITE(62029))); t94865->put(NM(16), get(G.PRESS_7, NM(427), SITE(62030))); t94865->put(NM(2043), get(G.PRESS_7, NM(427), SITE(62031))); t94865->put(NM(1506), get(G.POWER_9, NM(2611), SITE(62032))); t94865->put(NM(2614), get(G.TORQUE_10, NM(579), SITE(62033))); t94865->put(NM(456), get(G.ROAD_14, NM(2615), SITE(62034))); Value{t94865}; })) : (equal(land2_48630, TX(5305)) ? (less(year_48631, Value(2000.0), 0) ? ({ Obj* t94866 = object(6); copyInto(t94866, G.METRIC_18); t94866->put(NM(2304), get(G.PRESS_7, NM(1978), SITE(62035))); t94866->put(NM(16), get(G.PRESS_7, NM(1978), SITE(62036))); t94866->put(NM(2043), get(G.PRESS_7, NM(1978), SITE(62037))); t94866->put(NM(1506), get(G.POWER_9, NM(2027), SITE(62038))); t94866->put(NM(2614), get(G.TORQUE_10, NM(2616), SITE(62039))); Value{t94866}; }) : ({ Obj* t94867 = object(5); copyInto(t94867, G.METRIC_18); t94867->put(NM(2304), get(G.PRESS_7, NM(2617), SITE(62040))); t94867->put(NM(16), get(G.PRESS_7, NM(2617), SITE(62041))); t94867->put(NM(2043), get(G.PRESS_7, NM(2617), SITE(62042))); t94867->put(NM(1506), get(G.POWER_9, NM(2027), SITE(62043))); Value{t94867}; })) : (equal(land2_48630, TX(5304)) ? ({ Obj* t94868 = object(3); copyInto(t94868, G.METRIC_18); t94868->put(NM(1506), get(G.POWER_9, NM(2027), SITE(62044))); copyInto(t94868, (less(year_48631, Value(1978.0), 0) ? made(SHAPE(1218), {get(G.TORQUE_10, NM(2616), SITE(62045))}) : Value(object()))); Value{t94868}; }) : (equal(land2_48630, TX(5303)) ? ({ Obj* t94869 = object(2); copyInto(t94869, G.METRIC_18); t94869->put(NM(1506), get(G.POWER_9, NM(830), SITE(62046))); Value{t94869}; }) : G.METRIC_18)))));
}
// passOn 317
Value w6784(const Call& c) { (void)c;     Value F7_48700 = c[0]; 
for (Walk t95113(listed({TX(5069), TX(5070), TX(5071), TX(5072), TX(4678), TX(5317)})); t95113.next();) { Value k_48701 = t95113.now();
(void)({ const Value t95114 = get(F7_48700, NM(830), SITE(62270)); ({ const Value t95115[] = {k_48701, Value(function(w6785, "", 1, {F7_48700, k_48701}, 2))}; invoke(t95114, NM(2528), SITE(62271), t95115, uint32_t(2)); }); });
}
return undefined;
}
// constructor 475
Value w6802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t95273 = c[0]; if (t95273.undef()) t95273 = Value(0.7); Value hz_48751 = t95273; Value t95274 = c[1]; if (t95274.undef()) t95274 = Value(6.0); Value follow3_48752 = t95274; Value t95275 = c[2]; if (t95275.undef()) t95275 = Value(60.0); Value every2_48753 = t95275; 
(void)({ const Value t95276 = hz_48751; set(self, NM(2645), t95276, SITE(62465)); t95276; });
(void)({ const Value t95277 = follow3_48752; set(self, NM(2646), t95277, SITE(62466)); t95277; });
(void)({ const Value t95278 = every2_48753; set(self, NM(331), t95278, SITE(62467)); t95278; });
(void)({ const Value t95279 = Value(object()); set(self, NM(265), t95279, SITE(62468)); t95279; });
return self;
}
// few 715
Value w6836(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t95533 = ({ const Value t95530 = ({ const bool t95528 = (equal(get(G.HUD_70, NM(249), SITE(62719)), Value(1.0)) || equal(get(G.HUD_70, NM(249), SITE(62720)), Value(2.0))); !t95528 ? Value(t95528) : call(G.there_68, undefined, nullptr, uint32_t(0)); }); !truthy(t95530) ? t95530 : ({ const Value t95529 = get(G.upright_66, NM(2535), SITE(62721)); truthy(t95529) ? t95529 : get(G.low_67, NM(2535), SITE(62722)); }); }); !truthy(t95533) ? t95533 : Value(!truthy(({ const Value t95531 = get(get(global(NM(5), SITE(62723)), NM(6), SITE(62724)), NM(18), SITE(62725)); ({ const Value t95532[] = {TX(5078)}; invoke(t95531, NM(2520), SITE(62726), t95532, uint32_t(1)); }); }))); });
}
// flanks 897
Value w6870(const Call& c) { Globals& G = *now_; (void)c;     Value w_49014 = c[0]; 
return (truthy(get(G.HUD_70, NM(249), SITE(62921))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t95827[] = {w_49014}; call(G.flank_105, undefined, t95827, uint32_t(1)); }), (truthy(({ const Value t95829 = get(G.low_67, NM(2535), SITE(62920)); !truthy(t95829) ? t95829 : Value(!truthy(call(G.roomy_74, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t95828[] = {w_49014}; call(G.flank_105, undefined, t95828, uint32_t(1)); }))}));
}
// function 955
Value w6887(const Call& c) { (void)c;     Value c2_49051 = c[0]; 
return element(c2_49051, 0.0);
}
// worn4 995
Value w6899(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value worn__49082 = c.fn->held_()[0]; const Value x_49086 = c.fn->held_()[1]; const Value grey2_49071 = c.fn->held_()[2]; const Value G21_49067 = c.fn->held_()[3];  Value l_49101 = c[0]; Value y_49102 = c[1]; 
Value X_49103 = l_49101;
for (Walk t96073(worn__49082); t96073.next();) { const Value t96074 = listOf(t96073.now()); Value n3_49104 = element(t96074, 0.0); Value q2_49105 = element(t96074, 1.0);
{
(void)({ const Value t96075 = self; ({ const Value t96076[] = {x_49086, n3_49104, X_49103, y_49102, q2_49105, grey2_49071, get(G21_49067, NM(2015), SITE(63216))}; invoke(t96075, NM(2196), SITE(63217), t96076, uint32_t(7)); }); });
(void)(X_49103 = ({ Value t96077 = X_49103; add(t96077, Value((truthy(get(G21_49067, NM(2015), SITE(63218))) ? 40.0 : 50.0))); }));
}
}
return undefined;
}
// mph 1489
bool f6964(Value U2_49437) { 
return equal(get(U2_49437, NM(146), SITE(63779)), TX(1009));
}
// at18 1489
Value f6966(Value v_49475, Value km_49476, Value clamp63_49428, Value U2_49437) { 
return ({ const Value t96730[] = {Value(({ double t96732 = ({ Value t96731 = get(v_49475, NM(1959), SITE(63780)); (num(t96731) / (f6964(U2_49437) ? 1.609 : 1.0)); }); (t96732 / num(f6965(km_49476, U2_49437))); })), Value(0.0), Value(1.03)}; call(clamp63_49428, undefined, t96730, uint32_t(3)); });
}
// back 2213
Value w7021(const Call& c) { (void)c; Value self = c.self;  const Value figured_49456 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value TOP16_49448 = c.fn->held_()[3]; const Value bodyOf3_49438 = c.fn->held_()[4];  Value p_49841 = c[0]; Value S37_49842 = c[1]; Value D10_49843 = c[2]; 
Value W9_49844 = TX(5721); Value st6_49845 = made(SHAPE(1232), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t97769 = p_49841; ({ const Value t97770[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t97771 = p_49841; ({ const Value t97772[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5722), TX(5723), TX(5724)}; invoke(t97771, NM(658), SITE(64381), t97772, uint32_t(7)); }); }), TX(5725), Value(1.4)}; invoke(t97769, NM(307), SITE(64382), t97770, uint32_t(5)); }); });
for (Walk t97773(listed({Value((-96.0)), Value(40.0)})); t97773.next();) { Value X_49852 = t97773.now();
{
(void)({ const Value t97774 = p_49841; ({ const Value t97775[] = {f7022(X_49852, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5726)}; invoke(t97774, NM(307), SITE(64383), t97775, uint32_t(3)); }); });
(void)({ const Value t97776 = p_49841; ({ const Value t97777[] = {f7022(X_49852, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t97778 = p_49841; ({ const Value t97779[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1820), TX(5633)}; invoke(t97778, NM(658), SITE(64384), t97779, uint32_t(6)); }); }), TX(5451), Value(1.0)}; invoke(t97776, NM(307), SITE(64385), t97777, uint32_t(5)); }); });
}
}
(void)({ const Value t97780 = p_49841; ({ const Value t97781[] = {f7022(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5726)}; invoke(t97780, NM(307), SITE(64386), t97781, uint32_t(3)); }); });
(void)({ const Value t97782 = p_49841; ({ const Value t97783[] = {f7022(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t97784 = p_49841; ({ const Value t97785[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1820), TX(5633)}; invoke(t97784, NM(658), SITE(64387), t97785, uint32_t(6)); }); }), TX(5451), Value(1.0)}; invoke(t97782, NM(307), SITE(64388), t97783, uint32_t(5)); }); });
(void)({ const Value t97786[] = {p_49841, Value((-96.0)), Value((-6.0)), Value(57.0), f6962(D10_49843, TOP16_49448, bodyOf3_49438), made(SHAPE(1283), {Value((-132.0)), Value(132.0), Value(8.4), st6_49845, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_49456, undefined, t97786, uint32_t(6)); });
(void)({ const Value t97787 = p_49841; ({ const Value t97788[] = {get(U2_49437, NM(146), SITE(64389)), Value((-96.0)), Value((-26.0)), Value(7.4), W9_49844}; invoke(t97787, NM(109), SITE(64390), t97788, uint32_t(5)); }); });
(void)({ const Value t97789 = p_49841; ({ const Value t97790[] = {S37_49842, Value(57.0), made(SHAPE(1258), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W9_49844, W9_49844, W9_49844}), TX(5727)})}; invoke(t97789, NM(2688), SITE(64391), t97790, uint32_t(3)); }); });
(void)({ const Value t97791 = p_49841; ({ const Value t97792[] = {S37_49842, get(S37_49842, NM(24), SITE(64392)), get(S37_49842, NM(251), SITE(64393)), Value(58.4), Value(3.0), TX(5728)}; invoke(t97791, NM(1074), SITE(64394), t97792, uint32_t(6)); }); });
(void)({ const Value t97793 = p_49841; ({ const Value t97794[] = {S37_49842, Value(41.0), Value(10.4), W9_49844, made(SHAPE(1259), {st6_49845, TX(5729)})}; invoke(t97793, NM(2689), SITE(64395), t97794, uint32_t(5)); }); });
(void)({ const Value t97795 = p_49841; ({ const Value t97796[] = {add(TX(5730), get(S37_49842, NM(2690), SITE(64396))), Value(40.0), Value((-26.0)), Value(7.0), W9_49844, made(SHAPE(1262), {Value(48.0)})}; invoke(t97795, NM(109), SITE(64397), t97796, uint32_t(6)); }); });
(void)({ const Value t97797 = get(self, NM(1216), SITE(64398)); ({ const Value t97798[] = {Value(function(w7023, "", 2, {clk2_49426, p_49841, W9_49844}, 2))}; invoke(t97797, NM(21), SITE(64399), t97798, uint32_t(1)); }); });
{ double i_49861 = 0.0;
for (; (i_49861 < 4.0); (i_49861 = (i_49861 + 1.0))) {
{
(void)({ const Value t97800 = p_49841; ({ const Value t97801[] = {Value(((-158.0) + (i_49861 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_49861 < 2.0) ? TX(5731) : TX(5732)), TX(5733), Value(0.8)}; invoke(t97800, NM(113), SITE(64400), t97801, uint32_t(8)); }); });
if ((i_49861 < 2.0)) {
(void)({ const Value t97802 = p_49841; ({ const Value t97803[] = {Value(((-155.4) + (i_49861 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_49861) ? TX(552) : TX(5734))}; invoke(t97802, NM(113), SITE(64401), t97803, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 3449
Value w7132(const Call& c) { (void)c; Value self = c.self;  const Value figured_49456 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1]; const Value TOP16_49448 = c.fn->held_()[2]; const Value bodyOf3_49438 = c.fn->held_()[3]; const Value U2_49437 = c.fn->held_()[4];  Value p_50625 = c[0]; Value S37_50626 = c[1]; Value D10_50627 = c[2]; 
Value W9_50628 = TX(6026); Value R5_50629 = TX(6027); Value Y_50630 = TX(6028); Value st6_50631 = made(SHAPE(1232), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t99664 = p_50625; ({ const Value t99665[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t99666 = p_50625; ({ const Value t99667[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(6029), TX(6030), TX(5659)}; invoke(t99666, NM(658), SITE(65480), t99667, uint32_t(7)); }); }), TX(5478), Value(1.4)}; invoke(t99664, NM(113), SITE(65481), t99665, uint32_t(8)); }); });
(void)({ const Value t99668 = p_50625; ({ const Value t99669[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5633), TX(5451), Value(1.2)}; invoke(t99668, NM(113), SITE(65482), t99669, uint32_t(8)); }); });
for (Walk t99670(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t99670.next();) { const Value t99671 = listOf(t99670.now()); Value l_50633 = element(t99671, 0.0); Value w_50634 = element(t99671, 1.0);
(void)({ const Value t99672 = p_50625; ({ const Value t99673[] = {l_50633, Value((-75.0)), w_50634, Value(150.0), Value(2.0), (equal(l_50633, Value((-5.0))) ? TX(5531) : ({ const Value t99674 = p_50625; ({ const Value t99675[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(6031), TX(5839)}; invoke(t99674, NM(658), SITE(65483), t99675, uint32_t(6)); }); })), TX(1820), Value(0.8)}; invoke(t99672, NM(113), SITE(65484), t99673, uint32_t(8)); }); });
}
(void)({ const Value t99676 = p_50625; ({ const Value t99677[] = {S37_50626, Value(58.0), made(SHAPE(1261), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W9_50628, W9_50628, W9_50628})})}; invoke(t99676, NM(2688), SITE(65485), t99677, uint32_t(3)); }); });

(void)({ double t99678 = (num(get(S37_50626, NM(24), SITE(65486))) - 1000.0); f7133(Value(t99678), get(S37_50626, NM(24), SITE(65487)), Y_50630, p_50625, S37_50626); });
(void)({ Value t99679 = get(S37_50626, NM(24), SITE(65488)); f7133(t99679, get(S37_50626, NM(251), SITE(65489)), R5_50629, p_50625, S37_50626); });
(void)({ const Value t99680 = p_50625; ({ const Value t99681[] = {S37_50626, Value(42.5), Value(10.0), W9_50628, made(SHAPE(1274), {st6_50631})}; invoke(t99680, NM(2689), SITE(65490), t99681, uint32_t(5)); }); });
(void)({ const Value t99682 = p_50625; ({ const Value t99683[] = {TX(5466), Value((-67.0)), Value((-15.0)), Value(6.8), W9_50628}; invoke(t99682, NM(109), SITE(65491), t99683, uint32_t(5)); }); });
(void)({ const Value t99684 = p_50625; ({ const Value t99685[] = {add(TX(5468), get(S37_50626, NM(2690), SITE(65492))), Value((-67.0)), Value((-7.0)), Value(6.2), W9_50628}; invoke(t99684, NM(109), SITE(65493), t99685, uint32_t(5)); }); });
(void)({ const Value t99686 = p_50625; ({ const Value t99687[] = {TX(6032), Value((-67.0)), Value(56.0), Value(5.4), W9_50628, made(SHAPE(1277), {Value(62.0), Value(5.0)})}; invoke(t99686, NM(109), SITE(65494), t99687, uint32_t(6)); }); });
(void)({ const Value t99688[] = {p_50625, Value(67.0), Value(6.0), Value(58.0), f6962(D10_50627, TOP16_49448, bodyOf3_49438), made(SHAPE(1285), {Value((-118.0)), Value(118.0), Value(8.8), st6_50631, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_49456, undefined, t99688, uint32_t(6)); });
if (f6964(U2_49437)) {
{
Value a2_50639 = ({ const Value t99689[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f6965(f6962(D10_50627, TOP16_49448, bodyOf3_49438), U2_49437)))))}; call(clk2_49426, undefined, t99689, uint32_t(1)); }); double c2_50640 = std::cos(num(a2_50639)); double s2_50641 = std::sin(num(a2_50639));
(void)({ const Value t99690 = p_50625; ({ const Value t99691[] = {R5_50629, Value(3.0), Value((67.0 + (c2_50640 * 58.0))), Value((6.0 + (s2_50641 * 58.0))), Value((67.0 + (c2_50640 * 50.0))), Value((6.0 + (s2_50641 * 50.0)))}; invoke(t99690, NM(49), SITE(65495), t99691, uint32_t(6)); }); });
}
}
(void)({ const Value t99692 = p_50625; ({ const Value t99693[] = {(f6964(U2_49437) ? TX(6033) : TX(6034)), Value(67.0), Value(29.0), Value(6.8), W9_50628}; invoke(t99692, NM(109), SITE(65496), t99693, uint32_t(5)); }); });
for (Walk t99694(get(self, NM(1216), SITE(65497))); t99694.next();) { const Value t99695 = listOf(t99694.now()); Value X_50642 = element(t99695, 0.0); Value y_50643 = element(t99695, 1.0); Value d_50644 = element(t99695, 2.0); Value hi_50645 = element(t99695, 3.0); Value lo_50646 = element(t99695, 4.0); Value n3_50647 = element(t99695, 5.0);
{
{ double k_50648 = 0.0;
for (; (k_50648 <= 8.0); (k_50648 = (k_50648 + 1.0))) {
{
Value w_50649 = ({ const Value t99697[] = {Value((num(d_50644) * (46.0 + (11.0 * k_50648))))}; call(clk2_49426, undefined, t99697, uint32_t(1)); }); double c2_50650 = std::cos(num(w_50649)); double s2_50651 = std::sin(num(w_50649)); bool e_50652 = ((k_50648 == 0.0) || (k_50648 == 8.0)); bool hot3_50653 = (equal(n3_50647, TX(1733)) ? ((k_50648 == 8.0) || (k_50648 == 0.0)) : (equal(n3_50647, TX(5448)) ? (k_50648 == 0.0) : (k_50648 == 8.0)));
(void)({ const Value t99698 = p_50625; ({ const Value t99699[] = {(hot3_50653 ? R5_50629 : W9_50628), Value((e_50652 ? 2.4 : 1.2)), add(X_50642, Value((c2_50650 * 33.0))), add(y_50643, Value((s2_50651 * 33.0))), add(X_50642, Value((c2_50650 * (e_50652 ? 27.5 : (truthy(Jmod(k_50648, 4.0)) ? 30.5 : 28.5))))), add(y_50643, Value((s2_50651 * (e_50652 ? 27.5 : (truthy(Jmod(k_50648, 4.0)) ? 30.5 : 28.5)))))}; invoke(t99698, NM(49), SITE(65498), t99699, uint32_t(6)); }); });
}
} }
(void)({ const Value t99700 = p_50625; ({ const Value t99701[] = {hi_50645, add(X_50642, Value((num(d_50644) * 32.0))), Value((num(y_50643) - 29.0)), Value(5.2), W9_50628, st6_50631}; invoke(t99700, NM(2687), SITE(65499), t99701, uint32_t(6)); }); });
(void)({ const Value t99702 = p_50625; ({ const Value t99703[] = {lo_50646, add(X_50642, Value((num(d_50644) * 32.0))), add(y_50643, Value(29.0)), Value(5.2), W9_50628, st6_50631}; invoke(t99702, NM(2687), SITE(65500), t99703, uint32_t(6)); }); });
(void)({ const Value t99704 = p_50625; ({ const Value t99705[] = {n3_50647, add(X_50642, Value((num(d_50644) * 40.0))), add(y_50643, Value(2.0)), Value(5.2), TX(6035), made(SHAPE(1277), {Value(12.0), Value(5.0)})}; invoke(t99704, NM(109), SITE(65501), t99705, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3482
Value w7135(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_49426 = c.fn->held_()[0]; const Value clamp63_49428 = c.fn->held_()[1]; const Value p_50654 = c.fn->held_()[2]; const Value N9_50659 = c.fn->held_()[3];  Value f3_50662 = c[0]; Value i_50663 = c[1]; 
const Value t99739 = listOf(element(get(self, NM(1216), SITE(65524)), i_50663)); Value X_50664 = element(t99739, 0.0); Value y_50665 = element(t99739, 1.0); Value d_50666 = element(t99739, 2.0); Value w_50667 = ({ const Value t99740[] = {Value((num(d_50666) * (134.0 - (88.0 * num(({ const Value t99741[] = {f3_50662, Value((-0.02)), Value(1.02)}; call(clamp63_49428, undefined, t99741, uint32_t(3)); }))))))}; call(clk2_49426, undefined, t99740, uint32_t(1)); }); double c2_50668 = std::cos(num(w_50667)); double s2_50669 = std::sin(num(w_50667));
(void)({ const Value t99742 = p_50654; ({ const Value t99743[] = {N9_50659, Value(1.9), add(X_50664, Value((c2_50668 * 17.0))), add(y_50665, Value((s2_50669 * 17.0))), add(X_50664, Value((c2_50668 * 31.5))), add(y_50665, Value((s2_50669 * 31.5)))}; invoke(t99742, NM(49), SITE(65525), t99743, uint32_t(6)); }); });
return undefined;
}
// has10 4448
double f7176(Value k_50944, Value ch2_50935) { Globals& G = *now_; 
return (truthy(({ Value t100223; t100223 = ({ const Value t100224 = element(G.STAR_139, ch2_50935); if (t100224.none()) goto L100222; ({ const Value t100225[] = {k_50944}; invoke(t100224, NM(306), SITE(65829), t100225, uint32_t(1)); }); }); L100222: t100223; })) ? 1.0 : 0.0);
}
// back 5645
Value w7298(const Call& c) { Globals& G = *now_; (void)c;     Value p_51574 = c[0]; Value S37_51575 = c[1]; 
double q2_51576 = 97.0; double c2_51577 = 44.0; Value O2_51578 = listed({Value((-c2_51577)), Value((-q2_51576)), Value(c2_51577), Value((-q2_51576)), Value(q2_51576), Value((-c2_51577)), Value(q2_51576), Value(c2_51577), Value(c2_51577), Value(q2_51576), Value((-c2_51577)), Value(q2_51576), Value((-q2_51576)), Value(c2_51577), Value((-q2_51576)), Value((-c2_51577))});
(void)({ const Value t101996 = p_51574; ({ const Value t101997[] = {O2_51578, Value(7.0), TX(5758), TX(5963), Value(1.4)}; invoke(t101996, NM(307), SITE(66978), t101997, uint32_t(5)); }); });
(void)({ const Value t101998 = p_51574; ({ const Value t101999[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6315)}; invoke(t101998, NM(2697), SITE(66979), t101999, uint32_t(5)); }); });
for (Walk t102000(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t102000.next();) { const Value t102001 = listOf(t102000.now()); Value a2_51579 = element(t102001, 0.0); Value b_51580 = element(t102001, 1.0);
{
(void)({ const Value t102002 = p_51574; ({ const Value t102003[] = {Value((num(a2_51579) * 68.0)), Value((num(b_51580) * 68.0)), Value(8.6), TX(6250)}; invoke(t102002, NM(262), SITE(66980), t102003, uint32_t(4)); }); });
(void)({ const Value t102004 = p_51574; ({ const Value t102005[] = {Value((num(a2_51579) * 68.0)), Value((num(b_51580) * 68.0)), Value(6.4), Value(((num(a2_51579) * num(b_51580)) * 0.8))}; invoke(t102004, NM(2699), SITE(66981), t102005, uint32_t(4)); }); });
}
}
(void)({ const Value t102006 = p_51574; ({ const Value t102007[] = {Value(0.0), Value(0.0), Value(87.0), TX(5450)}; invoke(t102006, NM(262), SITE(66982), t102007, uint32_t(4)); }); });
(void)({ const Value t102008 = p_51574; ({ const Value t102009[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5705)}; invoke(t102008, NM(48), SITE(66983), t102009, uint32_t(5)); }); });
(void)({ const Value t102010 = p_51574; ({ const Value t102011[] = {Value(0.0), Value(0.0), Value(83.0), TX(6316), TX(6317)}; invoke(t102010, NM(873), SITE(66984), t102011, uint32_t(5)); }); });
(void)({ const Value t102012 = p_51574; ({ const Value t102013[] = {S37_51575, Value(77.0), made(SHAPE(1316), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6318), Value(0.0), TX(6319)})})}; invoke(t102012, NM(2688), SITE(66985), t102013, uint32_t(3)); }); });
(void)({ const Value t102014 = p_51574; ({ const Value t102015[] = {S37_51575, Value(50.0), Value(18.0), TX(6318), made(SHAPE(1274), {G.AIR2_167})}; invoke(t102014, NM(2689), SITE(66986), t102015, uint32_t(5)); }); });
(void)({ const Value t102016 = p_51574; ({ const Value t102017[] = {TX(6320), Value((-4.0)), Value(27.0), Value(10.5), TX(6318), made(SHAPE(1304), {TX(5913), Value(700.0), Value(44.0)})}; invoke(t102016, NM(39), SITE(66987), t102017, uint32_t(6)); }); });
(void)({ const Value t102018 = p_51574; ({ const Value t102019[] = {(equal(get(S37_51575, NM(2690), SITE(66988)), Value(100.0)) ? TX(6321) : TX(6322)), Value((-5.0)), Value(38.5), Value(6.4), TX(6319), made(SHAPE(1323), {TX(5913), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t102018, NM(109), SITE(66989), t102019, uint32_t(6)); }); });
(void)({ const Value t102020 = p_51574; ({ const Value t102021[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4821), TX(6323)}; invoke(t102020, NM(113), SITE(66990), t102021, uint32_t(7)); }); });
return undefined;
}
// back 6534
Value w7392(const Call& c) { Globals& G = *now_; (void)c;     Value p_52000 = c[0]; Value S37_52001 = c[1]; 
(void)({ const Value t103264 = p_52000; ({ const Value t103265[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t103266 = p_52000; ({ const Value t103267[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6010), TX(5781)}; invoke(t103266, NM(658), SITE(67804), t103267, uint32_t(6)); }); }), TX(6128), Value(1.4)}; invoke(t103264, NM(113), SITE(67805), t103265, uint32_t(8)); }); });
(void)({ const Value t103268 = p_52000; ({ const Value t103269[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t103270 = p_52000; ({ const Value t103271[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t103270, NM(644), SITE(67806), t103271, uint32_t(3)); }); })}; invoke(t103268, NM(113), SITE(67807), t103269, uint32_t(6)); }); });
(void)({ const Value t103272 = p_52000; ({ const Value t103273[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5451)}; invoke(t103272, NM(113), SITE(67808), t103273, uint32_t(6)); }); });
for (Walk t103274(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t103274.next();) { const Value t103275 = listOf(t103274.now()); Value y_52002 = element(t103275, 0.0); Value h4_52003 = element(t103275, 1.0);
{
(void)({ const Value t103276 = p_52000; ({ const Value t103277[] = {Value(38.0), y_52002, Value(70.0), h4_52003, Value(8.0), ({ const Value t103278 = p_52000; ({ const Value t103279[] = {Value(73.0), add(y_52002, Value(20.0)), Value(40.0)}; invoke(t103278, NM(644), SITE(67809), t103279, uint32_t(3)); }); })}; invoke(t103276, NM(113), SITE(67810), t103277, uint32_t(6)); }); });
(void)({ const Value t103280 = p_52000; ({ const Value t103281[] = {Value(42.0), add(y_52002, Value(4.0)), Value(62.0), Value((num(h4_52003) - 8.0)), Value(5.0), TX(5478)}; invoke(t103280, NM(113), SITE(67811), t103281, uint32_t(6)); }); });
}
}
(void)({ const Value t103282 = p_52000; ({ const Value t103283[] = {TX(5666), Value(73.0), Value((-31.0)), Value(7.4), TX(6062), made(SHAPE(1333), {TX(5913), Value(5.0)})}; invoke(t103282, NM(109), SITE(67812), t103283, uint32_t(6)); }); });
(void)({ const Value t103284 = p_52000; ({ const Value t103285[] = {add(TX(5715), get(S37_52001, NM(2690), SITE(67813))), Value(73.0), Value(53.0), Value(8.0), TX(6549), made(SHAPE(1323), {TX(5913), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t103284, NM(109), SITE(67814), t103285, uint32_t(6)); }); });
(void)({ const Value t103286 = p_52000; ({ const Value t103287[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5790)}; invoke(t103286, NM(245), SITE(67815), t103287, uint32_t(5)); }); });
(void)({ const Value t103288 = p_52000; ({ const Value t103289[] = {Value((Jround((num(get(S37_52001, NM(24), SITE(67816))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6550), ({ Obj* t103290 = object(2); copyInto(t103290, G.SANS_162); t103290->put(NM(1912), Value(60.0)); Value{t103290}; })}; invoke(t103288, NM(2687), SITE(67817), t103289, uint32_t(6)); }); });
return undefined;
}
// css 7358
Value w7467(const Call& c) { (void)c;     Value v_52442 = c[0]; Value t104391 = c[1]; if (t104391.undef()) t104391 = Value(1.0); Value a2_52443 = t104391; 
return glue({TX(94), ({ const Value t104392 = v_52442; ({ const Value t104393[] = {Value(function(w7468, "", 1, {}, 2))}; invoke(t104392, NM(16), SITE(68915), t104393, uint32_t(1)); }); }), TX(1), a2_52443, TX(22)});
}
// tint 8145
Value w7570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52827 = c[0]; Value b_52828 = c[1]; Value f3_52829 = c[2]; 
(void)({ const Value t105173 = get(self, NM(192), SITE(69621)); ({ const Value t105174[] = {Value(function(w7571, "", 2, {a2_52827, b_52828, f3_52829}, 2))}; invoke(t105173, NM(21), SITE(69622), t105174, uint32_t(1)); }); });
return undefined;
}
// way 8494
Value w7606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(634), SITE(70209))) ? TX(6713) : (truthy(({ const Value t105757 = ({ const Value t105756 = ({ const Value t105752 = regex(TX(6715), ""); ({ const Value t105753[] = {get(global(NM(2755), SITE(70201)), NM(417), SITE(70202))}; invoke(t105752, NM(231), SITE(70203), t105753, uint32_t(1)); }); }); !truthy(t105756) ? t105756 : ({ const Value t105754 = get(global(NM(2755), SITE(70204)), NM(2756), SITE(70205)); ({ const Value t105755[] = {TX(6716)}; invoke(t105754, NM(380), SITE(70206), t105755, uint32_t(1)); }); }); }); !truthy(t105757) ? t105757 : Value(!equal(get(global(NM(2755), SITE(70207)), NM(2757), SITE(70208)), TX(6717))); })) ? TX(6714) : (truthy(get(global(NM(728), SITE(70199)), NM(2754), SITE(70200))) ? TX(3517) : TX(2))));
}
// event 8560
Value w7623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_53091 = c[0]; Value d_53092 = c[1]; 
if (!truthy(get(self, NM(132), SITE(70300)))) {
return undefined;
}
Value at18_53093 = undefined;
{ try {
(void)(at18_53093 = ({ Value t105874; t105874 = ({ const Value t105875 = self; const Value t105876 = get(t105875, NM(559), SITE(70301)); if (t105876.none()) goto L105873; call(t105876, t105875, nullptr, uint32_t(0)); }); L105873: t105874; }));
}
 catch (Thrown& t105872) { (void)t105872; 
} }
(void)({ const Value t105877 = self; ({ const Value t105878[] = {made(SHAPE(1358), {k_53091, at18_53093, d_53092})}; invoke(t105877, NM(2), SITE(70302), t105878, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(813), SITE(70303)), SITE(70304)), Value(30.0), 1) || equal(k_53091, TX(6734))) || equal(k_53091, TX(2989)))) {
(void)({ const bool t105879 = true; set(self, NM(1278), Value(t105879), SITE(70305)); t105879; });
}
return undefined;
}
// clamp4 8906
Value w7669(const Call& c) { (void)c;     Value x_53246 = c[0]; Value t106363 = c[1]; if (t106363.undef()) t106363 = Value(0.0); Value a2_53247 = t106363; Value t106364 = c[2]; if (t106364.undef()) t106364 = Value(1.0); Value b_53248 = t106364; 
return (less(x_53246, a2_53247, 0) ? a2_53247 : (less(x_53246, b_53248, 1) ? b_53248 : x_53246));
}
// both 9277
Value w7706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_53397 = c[0]; Value k_53398 = c[1]; Value w_53399 = c[2]; Value at18_53400 = c[3]; Value len3_53401 = c[4]; Value dt_53402 = c[5]; 
double need3_53403 = ((equal(gap3_53397, null) || !truthy(get(self, NM(132), SITE(70979)))) ? 1.0 : (less(gap3_53397, Value(0.0), 1) ? ({ double t106717 = ((num(w_53399) * (1.0 - num(at18_53400))) - 14.0); (t106717 / Jmax(1.0, (num(gap3_53397) * num(k_53398)))); }) : ({ double t106718 = ((num(w_53399) * num(at18_53400)) - 14.0); (t106718 / Jmax(1.0, ((num(len3_53401) - num(gap3_53397)) * num(k_53398)))); }))); Value R5_53404 = ({ const Value t106720 = self; Value t106719 = get(t106720, NM(121), SITE(70980)); if (!truthy(t106719)) { t106719 = made(SHAPE(1372), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t106720, NM(121), t106719, SITE(70981)); } t106719; });
if ((need3_53403 < 0.5)) {
(void)({ const bool t106721 = false; set(R5_53404, NM(1554), Value(t106721), SITE(70982)); t106721; });
} else {
if ((need3_53403 > 0.66)) {
(void)({ const bool t106722 = true; set(R5_53404, NM(1554), Value(t106722), SITE(70983)); t106722; });
}
}
double goal_53405 = (((need3_53403 >= 1.0) || !truthy(get(R5_53404, NM(1554), SITE(70984)))) ? 1.0 : Jmax(0.62, need3_53403));
if (((less(Value(goal_53405), get(R5_53404, NM(543), SITE(70985)), 0) || less(Value(goal_53405), add(get(R5_53404, NM(543), SITE(70986)), Value(0.1)), 1)) || ((goal_53405 == 1.0) && ((need3_53403 > 1.12) || !truthy(get(R5_53404, NM(1554), SITE(70987))))))) {
(void)({ const double t106723 = goal_53405; set(R5_53404, NM(543), Value(t106723), SITE(70988)); t106723; });
}
Value to2_53406 = get(R5_53404, NM(543), SITE(70989));
if (!truthy(get(self, NM(132), SITE(70990)))) {
{
(void)({ const double t106724 = 1.0; set(get(self, NM(121), SITE(70991)), NM(7), Value(t106724), SITE(70992)); t106724; });
(void)({ const double t106725 = 0.0; set(get(self, NM(121), SITE(70993)), NM(188), Value(t106725), SITE(70994)); t106725; });
}
} else {
(void)({ const Value t106726[] = {get(self, NM(121), SITE(70995)), to2_53406, Value(1.8), ({ const Value t106727[] = {dt_53402, Value(0.0), Value(0.1)}; call(G.clamp4_260, undefined, t106727, uint32_t(3)); })}; call(G.spring_313, undefined, t106726, uint32_t(4)); });
}
return get(get(self, NM(121), SITE(70996)), NM(7), SITE(70997));
}
// in 9686
Value w7746(const Call& c) { (void)c;     Value p_53741 = c[0]; 
return ({ const Value t107238 = Value((num(p_53741) * 58.2)); ({ const Value t107239[] = {Value(1.0)}; invoke(t107238, NM(195), SITE(71406), t107239, uint32_t(1)); }); });
}
// isTrain 10243
Value w7792(const Call& c) { Globals& G = *now_; (void)c;     Value i_53847 = c[0]; 
return Value(!!truthy(({ Value t107396 = G.KINDS2_406; element(t107396, get(i_53847, NM(116), SITE(71546))); })));
}
// area 10636
Value w7812(const Call& c) { (void)c;     Value l_53943 = c[0]; 
double a2_53944 = 0.0;
{ double i_53945 = 0.0; double j_53946 = (num(lengthOf(l_53943, SITE(71616))) - 1.0);
for (; ({ double t107508 = i_53945; less(Value(t107508), lengthOf(l_53943, SITE(71617)), 0); }); (void)(j_53946 = ({ const double t107506 = i_53945; i_53945 = (t107506 + 1.0); t107506; }))) {
(void)(a2_53944 = ({ double t107512 = a2_53944; (t107512 + ({ double t107511 = ({ Value t107509 = element(element(l_53943, j_53946), 0.0); (num(t107509) * num(element(element(l_53943, i_53945), 1.0))); }); (t107511 - ({ Value t107510 = element(element(l_53943, i_53945), 0.0); (num(t107510) * num(element(element(l_53943, j_53946), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_53944) / 2.0));
}
// lineTo 11681
Value w7839(const Call& c) { Globals& G = *now_; (void)c;     Value x_54054 = c[0]; Value y_54055 = c[1]; 
(void)({ const Value t107677[] = {x_54054, y_54055}; call(G.see_491, undefined, t107677, uint32_t(2)); });
(void)f178(x_54054, y_54055);
return undefined;
}
// p 14922
Value f8167(Value X_55689, Value h4_55690, Value K2_55669, Value z_55677) { 
return listed({({ const Value t111823 = K2_55669; ({ const Value t111824[] = {X_55689, z_55677}; invoke(t111823, NM(323), SITE(74468), t111824, uint32_t(2)); }); }), ({ const Value t111825 = K2_55669; ({ const Value t111826[] = {h4_55690, z_55677}; invoke(t111825, NM(324), SITE(74469), t111826, uint32_t(2)); }); })});
}
// crest3 14999
double f8171(Value a3_55738, double peak3_55719, double W9_55718, double h4_55717, Value i_55714, Value K2_55713, Value P15_55716) { Globals& G = *now_; 
double u2_55739 = ((num(a3_55738) - peak3_55719) / W9_55718);
return ((std::fabs(u2_55739) >= 1.0) ? f8170(a3_55738, K2_55713, i_55714, P15_55716) : ({ double t111935 = f8170(a3_55738, K2_55713, i_55714, P15_55716); Jmax(t111935, (((h4_55717 * Jpow((1.0 - std::fabs(u2_55739)), 1.25)) + (((34.0 * num(({ const Value t111934[] = {get(i_55714, NM(137), SITE(74536)), Value(4.0), Value((num(a3_55738) / 38.0))}; call(G.noise_265, undefined, t111934, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_55739))))) * Jmin(1.0, (std::fabs(u2_55739) * 6.0)))) - 4.0)); }));
}
// woodpile 15539
Value w8220(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55995 = c[0]; Value q2_55996 = c[1]; Value T6_55997 = c[2]; 
const Value t112546 = K2_55995; needObject(t112546); Value c2_55998 = get(t112546, NM(160), SITE(74961)); const Value t112547 = T6_55997; needObject(t112547); Value x_55999 = get(t112547, NM(7), SITE(74962)); Value y_56000 = get(t112547, NM(8), SITE(74963)); Value m3_56001 = get(t112547, NM(265), SITE(74964)); Value fill_56002 = get(t112547, NM(182), SITE(74965)); Value ink2_56003 = get(t112547, NM(269), SITE(74966)); double w_56004 = (3.0 + (2.4 * num(({ const Value t112548 = T6_55997; ({ const Value t112549[] = {Value(1.0)}; invoke(t112548, NM(158), SITE(74967), t112549, uint32_t(1)); }); }))));
(void)({ const Value t112550 = T6_55997; ({ const Value t112551[] = {x_55999, y_56000, Value((w_56004 * 0.55))}; invoke(t112550, NM(341), SITE(74968), t112551, uint32_t(3)); }); });
(void)({ const Value t112553 = ({ const Value t112552[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_56002, undefined, t112552, uint32_t(1)); }); set(c2_55998, NM(27), t112553, SITE(74969)); t112553; });
(void)({ const Value t112554 = c2_55998; invoke(t112554, NM(180), SITE(74970), nullptr, uint32_t(0)); });
(void)({ const Value t112555 = c2_55998; ({ const Value t112556[] = {Value((num(x_55999) - ((w_56004 / 2.0) * num(m3_56001)))), y_56000}; invoke(t112555, NM(187), SITE(74971), t112556, uint32_t(2)); }); });
(void)({ const Value t112557 = c2_55998; ({ const Value t112558[] = {Value((num(x_55999) - ((w_56004 / 2.0) * num(m3_56001)))), Value((num(y_56000) - (1.52 * num(m3_56001))))}; invoke(t112557, NM(186), SITE(74972), t112558, uint32_t(2)); }); });
(void)({ const Value t112559 = c2_55998; ({ const Value t112560[] = {add(x_55999, Value(((w_56004 / 2.0) * num(m3_56001)))), Value((num(y_56000) - (1.7 * num(m3_56001))))}; invoke(t112559, NM(186), SITE(74973), t112560, uint32_t(2)); }); });
(void)({ const Value t112561 = c2_55998; ({ const Value t112562[] = {add(x_55999, Value(((w_56004 / 2.0) * num(m3_56001)))), y_56000}; invoke(t112561, NM(186), SITE(74974), t112562, uint32_t(2)); }); });
(void)({ const Value t112563 = c2_55998; invoke(t112563, NM(182), SITE(74975), nullptr, uint32_t(0)); });
(void)({ const Value t112565 = ({ const Value t112564[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_56002, undefined, t112564, uint32_t(1)); }); set(c2_55998, NM(27), t112565, SITE(74976)); t112565; });
(void)({ const Value t112566 = ink2_56003; set(c2_55998, NM(179), t112566, SITE(74977)); t112566; });
(void)({ const double t112567 = 0.5; set(c2_55998, NM(183), Value(t112567), SITE(74978)); t112567; });
{ double b_56005 = 0.0;
for (; (b_56005 < 5.0); (b_56005 = (b_56005 + 1.0))) {
{ double e_56006 = 0.0;
for (; (e_56006 < ((w_56004 / 0.3) - 1.35)); (e_56006 = (e_56006 + 1.0))) {
{
(void)({ const Value t112570 = c2_55998; invoke(t112570, NM(180), SITE(74979), nullptr, uint32_t(0)); });
(void)({ const Value t112571 = c2_55998; ({ const Value t112572[] = {add(x_55999, Value((({ double t112573 = ((((-w_56004) / 2.0) + 0.17) + (e_56006 * 0.3)); (t112573 + (double(i32(b_56005) & i32(1.0)) * 0.12)); }) * num(m3_56001)))), Value((num(y_56000) - ((0.16 + (b_56005 * 0.28)) * num(m3_56001)))), Value((0.13 * num(m3_56001))), Value(0.0), Value(G.TAU11_682)}; invoke(t112571, NM(196), SITE(74980), t112572, uint32_t(5)); }); });
(void)({ const Value t112574 = c2_55998; invoke(t112574, NM(182), SITE(74981), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t112576 = ({ const Value t112575[] = {(less(get(K2_55995, NM(358), SITE(74982)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_56002, undefined, t112575, uint32_t(1)); }); set(c2_55998, NM(27), t112576, SITE(74983)); t112576; });
(void)({ const Value t112577 = c2_55998; invoke(t112577, NM(180), SITE(74984), nullptr, uint32_t(0)); });
(void)({ const Value t112578 = c2_55998; ({ const Value t112579[] = {Value((num(x_55999) - (((w_56004 / 2.0) + 0.3) * num(m3_56001)))), Value((num(y_56000) - (1.5 * num(m3_56001))))}; invoke(t112578, NM(187), SITE(74985), t112579, uint32_t(2)); }); });
(void)({ const Value t112580 = c2_55998; ({ const Value t112581[] = {add(x_55999, Value((((w_56004 / 2.0) + 0.3) * num(m3_56001)))), Value((num(y_56000) - (1.7 * num(m3_56001))))}; invoke(t112580, NM(186), SITE(74986), t112581, uint32_t(2)); }); });
(void)({ const Value t112582 = c2_55998; ({ const Value t112583[] = {add(x_55999, Value((((w_56004 / 2.0) + 0.3) * num(m3_56001)))), Value((num(y_56000) - (1.86 * num(m3_56001))))}; invoke(t112582, NM(186), SITE(74987), t112583, uint32_t(2)); }); });
(void)({ const Value t112584 = c2_55998; ({ const Value t112585[] = {Value((num(x_55999) - (((w_56004 / 2.0) + 0.3) * num(m3_56001)))), Value((num(y_56000) - (1.68 * num(m3_56001))))}; invoke(t112584, NM(186), SITE(74988), t112585, uint32_t(2)); }); });
(void)({ const Value t112586 = c2_55998; invoke(t112586, NM(185), SITE(74989), nullptr, uint32_t(0)); });
(void)({ const Value t112587 = c2_55998; invoke(t112587, NM(182), SITE(74990), nullptr, uint32_t(0)); });
(void)({ const double t112588 = 0.8; set(c2_55998, NM(183), Value(t112588), SITE(74991)); t112588; });
(void)({ const Value t112589 = c2_55998; invoke(t112589, NM(184), SITE(74992), nullptr, uint32_t(0)); });
return undefined;
}
// langlauf 15707
Value w8228(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56066 = c[0]; Value q2_56067 = c[1]; Value T6_56068 = c[2]; 
const Value t112822 = K2_56066; needObject(t112822); Value c2_56069 = get(t112822, NM(160), SITE(75184)); Value css12_56070 = get(t112822, NM(263), SITE(75185)); Value L5_56071 = get(t112822, NM(192), SITE(75186));
{ double j_56072 = 0.0;
for (; ({ double t112826 = j_56072; (t112826 < (2.0 + (num(({ const Value t112824 = T6_56068; ({ const Value t112825[] = {Value(1.0)}; invoke(t112824, NM(158), SITE(75187), t112825, uint32_t(1)); }); })) * 3.0))); }); (j_56072 = (j_56072 + 1.0))) {
{
Value a2_56073 = ({ const Value t112827[] = {K2_56066, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t112828 = T6_56068; ({ const Value t112829[] = {Value(j_56072)}; invoke(t112828, NM(158), SITE(75188), t112829, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t112830 = T6_56068; ({ const Value t112831[] = {Value((j_56072 + 4.0))}; invoke(t112830, NM(158), SITE(75189), t112831, uint32_t(1)); }); })) * 2.0))}; call(G.loop_692, undefined, t112827, uint32_t(5)); }); Value X_56074 = ({ Value t112832 = get(q2_56067, NM(78), SITE(75190)); add(t112832, get(a2_56073, NM(7), SITE(75191))); }); const Value t112835 = listOf(({ const Value t112833 = T6_56068; ({ const Value t112834[] = {X_56074}; invoke(t112833, NM(54), SITE(75192), t112834, uint32_t(1)); }); })); Value x_56075 = element(t112835, 0.0); Value y_56076 = element(t112835, 1.0); Value m3_56077 = get(T6_56068, NM(265), SITE(75193));
(void)({ const Value t112836 = K2_56066; ({ const Value t112837[] = {X_56074, get(q2_56067, NM(139), SITE(75194)), ({ Obj* t112838 = object(7); copyInto(t112838, ({ const Value t112839 = K2_56066; ({ const Value t112840[] = {({ Value t112841 = get(q2_56067, NM(141), SITE(75195)); add(t112841, Value(j_56072)); })}; invoke(t112839, NM(379), SITE(75196), t112840, uint32_t(1)); }); })); t112838->put(NM(142), Value((num(get(a2_56073, NM(111), SITE(75197))) * 1.15))); t112838->put(NM(145), get(a2_56073, NM(145), SITE(75198))); t112838->put(NM(58), TX(973)); t112838->put(NM(104), Value(3.0)); t112838->put(NM(105), ({ Value t112843 = G.HATS_699; element(t112843, Jmod(double(i32(num(({ Value t112842 = get(q2_56067, NM(141), SITE(75199)); add(t112842, Value(j_56072)); }))) & i32(7.0)), 5.0)); })); t112838->put(NM(169), get(({ const Value t112844 = K2_56066; ({ const Value t112845[] = {({ Value t112846 = get(q2_56067, NM(141), SITE(75200)); add(t112846, Value(j_56072)); })}; invoke(t112844, NM(379), SITE(75201), t112845, uint32_t(1)); }); }), NM(92), SITE(75202))); Value{t112838}; })}; invoke(t112836, NM(157), SITE(75203), t112837, uint32_t(3)); }); });
(void)({ const Value t112852 = ({ const Value t112847[] = {({ const Value t112848 = K2_56066; ({ const Value t112849[] = {({ const Value t112850 = L5_56071; ({ const Value t112851[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t112850, NM(297), SITE(75204), t112851, uint32_t(1)); }); }), get(L5_56071, NM(49), SITE(75205)), Value(0.2)}; invoke(t112848, NM(264), SITE(75206), t112849, uint32_t(3)); }); })}; call(css12_56070, undefined, t112847, uint32_t(1)); }); set(c2_56069, NM(179), t112852, SITE(75207)); t112852; });
(void)({ const double t112853 = Jmax(1.0, (0.06 * num(m3_56077))); set(c2_56069, NM(183), Value(t112853), SITE(75208)); t112853; });
(void)({ const Value t112854 = c2_56069; invoke(t112854, NM(180), SITE(75209), nullptr, uint32_t(0)); });
(void)({ const Value t112855 = c2_56069; ({ const Value t112856[] = {Value((num(x_56075) - (0.9 * num(m3_56077)))), add(y_56076, Value(0.5))}; invoke(t112855, NM(187), SITE(75210), t112856, uint32_t(2)); }); });
(void)({ const Value t112857 = c2_56069; ({ const Value t112858[] = {add(x_56075, Value((0.9 * num(m3_56077)))), add(y_56076, Value(0.5))}; invoke(t112857, NM(186), SITE(75211), t112858, uint32_t(2)); }); });
(void)({ const Value t112859 = c2_56069; invoke(t112859, NM(184), SITE(75212), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 16531
Value w8264(const Call& c) { (void)c;   const Value a2_56351 = c.fn->held_()[0]; const double d_56362 = num(c.fn->held_()[1]); const Value w_56352 = c.fn->held_()[2];  const Value t113918 = listOf(c[0]); Value b_56363 = element(t113918, 0.0); Value q2_56364 = element(t113918, 1.0); 
return listed({add(a2_56351, Value(((d_56362 * num(q2_56364)) * num(w_56352)))), b_56363});
}
// function 18465
Value w8411(const Call& c) { Globals& G = *now_; (void)c;     Value __57488 = c[0]; Value e_57489 = c[1]; 
return ({ Value t116952 = G.TRADES_761; element(t116952, Jmod((num(e_57489) * 7.0), 15.0)); });
}
// fountain 18591
Value w8419(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57512 = c[0]; Value X_57513 = c[1]; Value z_57514 = c[2]; Value h4_57515 = c[3]; 
double m3_57516 = ({ Value t116994 = get(K2_57512, NM(202), SITE(77850)); (num(t116994) / num(add(z_57514, get(K2_57512, NM(314), SITE(77851))))); }); Value P15_57517 = f139(K2_57512, made(SHAPE(38), {({ const Value t116995 = K2_57512; ({ const Value t116996[] = {X_57513, z_57514}; invoke(t116995, NM(323), SITE(77852), t116996, uint32_t(2)); }); }), add(({ const Value t116997 = K2_57512; ({ const Value t116998[] = {({ const Value t116999 = get(K2_57512, NM(150), SITE(77853)); ({ const Value t117000[] = {X_57513}; invoke(t116999, NM(42), SITE(77854), t117000, uint32_t(1)); }); }), z_57514}; invoke(t116997, NM(324), SITE(77855), t116998, uint32_t(2)); }); }), Value(2.0)), Value(m3_57516), ({ const Value t117001[] = {K2_57512}; call(G.near_536, undefined, t117001, uint32_t(1)); }), get(K2_57512, NM(269), SITE(77856)), Value(function(w8420, "r", 0, {h4_57515}, 2))}), undefined);
(void)({ const Value t117002 = P15_57517; ({ const Value t117003[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t117002, NM(113), SITE(77857), t117003, uint32_t(5)); }); });
(void)({ const Value t117004 = P15_57517; ({ const Value t117005[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t117004, NM(285), SITE(77858), t117005, uint32_t(5)); }); });
(void)({ const Value t117006 = P15_57517; ({ const Value t117007[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t117006, NM(113), SITE(77859), t117007, uint32_t(5)); }); });
(void)({ const Value t117008 = P15_57517; ({ const Value t117009[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_57516)))}; invoke(t117008, NM(276), SITE(77860), t117009, uint32_t(3)); }); });
(void)({ const Value t117010 = P15_57517; ({ const Value t117011[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t117010, NM(275), SITE(77861), t117011, uint32_t(2)); }); });
(void)({ const Value t117012 = P15_57517; ({ const Value t117013[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t117012, NM(275), SITE(77862), t117013, uint32_t(2)); }); });
(void)({ const Value t117014 = P15_57517; ({ const Value t117015[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t117014, NM(262), SITE(77863), t117015, uint32_t(4)); }); });
if (less(get(get(K2_57512, NM(151), SITE(77864)), NM(135), SITE(77865)), Value(1.0), 1)) {
for (Walk t117016(listed({Value((-1.0)), Value(1.0)})); t117016.next();) { Value d_57518 = t117016.now();
{
(void)({ const Value t117017 = get(P15_57517, NM(160), SITE(77866)); invoke(t117017, NM(180), SITE(77867), nullptr, uint32_t(0)); });
(void)({ const Value t117018 = get(P15_57517, NM(160), SITE(77868)); ({ const Value t117019[] = {({ const Value t117020 = P15_57517; ({ const Value t117021[] = {Value((num(d_57518) * 0.5))}; invoke(t117020, NM(114), SITE(77869), t117021, uint32_t(1)); }); }), ({ const Value t117022 = P15_57517; ({ const Value t117023[] = {Value(3.6)}; invoke(t117022, NM(271), SITE(77870), t117023, uint32_t(1)); }); })}; invoke(t117018, NM(187), SITE(77871), t117019, uint32_t(2)); }); });
(void)({ const Value t117024 = get(P15_57517, NM(160), SITE(77872)); ({ const Value t117025[] = {({ const Value t117026 = P15_57517; ({ const Value t117027[] = {Value((num(d_57518) * 1.7))}; invoke(t117026, NM(114), SITE(77873), t117027, uint32_t(1)); }); }), ({ const Value t117028 = P15_57517; ({ const Value t117029[] = {Value(3.8)}; invoke(t117028, NM(271), SITE(77874), t117029, uint32_t(1)); }); }), ({ const Value t117030 = P15_57517; ({ const Value t117031[] = {Value((num(d_57518) * 2.1))}; invoke(t117030, NM(114), SITE(77875), t117031, uint32_t(1)); }); }), ({ const Value t117032 = P15_57517; ({ const Value t117033[] = {Value(1.1)}; invoke(t117032, NM(271), SITE(77876), t117033, uint32_t(1)); }); })}; invoke(t117024, NM(243), SITE(77877), t117025, uint32_t(4)); }); });
(void)({ Value t117039 = get(P15_57517, NM(160), SITE(77882)); ({ const Value t117038 = ({ const Value t117034 = K2_57512; ({ const Value t117035[] = {({ const Value t117036 = K2_57512; ({ const Value t117037[] = {get(get(K2_57512, NM(192), SITE(77878)), NM(303), SITE(77879)), G.WHITE2_465, Value(0.5)}; invoke(t117036, NM(264), SITE(77880), t117037, uint32_t(3)); }); }), Value(0.7)}; invoke(t117034, NM(263), SITE(77881), t117035, uint32_t(2)); }); }); set(t117039, NM(179), t117038, SITE(77883)); t117038; }); });
(void)({ const double t117040 = 1.2; set(get(P15_57517, NM(160), SITE(77884)), NM(183), Value(t117040), SITE(77885)); t117040; });
(void)({ const Value t117041 = get(P15_57517, NM(160), SITE(77886)); invoke(t117041, NM(184), SITE(77887), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// lookout 19687
Value w8510(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57939 = c[0]; Value q2_57940 = c[1]; Value T6_57941 = c[2]; 
Value P15_57942 = f139(K2_57939, T6_57941, undefined);
(void)({ const Value t118050 = P15_57942; ({ const Value t118051[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t118050, NM(276), SITE(78552), t118051, uint32_t(3)); }); });
(void)({ const Value t118052 = P15_57942; ({ const Value t118053[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t118052, NM(113), SITE(78553), t118053, uint32_t(5)); }); });
(void)({ const Value t118054 = P15_57942; ({ const Value t118055[] = {({ Arr* t118056 = array(2); t118056->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t118056, ({ const Value t118057 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t118058[] = {Value(function(w8511, "", 1, {}, 2))}; invoke(t118057, NM(16), SITE(78554), t118058, uint32_t(1)); }); })); Value{t118056}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t118054, NM(276), SITE(78555), t118055, uint32_t(3)); }); });
(void)({ const Value t118059 = P15_57942; ({ const Value t118060[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t118059, NM(276), SITE(78556), t118060, uint32_t(3)); }); });
if (truthy(({ const Value t118061[] = {K2_57939}; call(G.out_787, undefined, t118061, uint32_t(1)); }))) {
{ double e_57944 = 0.0;
for (; (e_57944 < 3.0); (e_57944 = (e_57944 + 1.0))) {
{
const Value t118066 = listOf(({ const Value t118063 = T6_57941; ({ const Value t118064[] = {Value(({ double t118065 = (num(get(q2_57940, NM(78), SITE(78557))) - 2.0); (t118065 + (e_57944 * 1.7)); }))}; invoke(t118063, NM(54), SITE(78558), t118064, uint32_t(1)); }); })); Value x_57945 = element(t118066, 0.0); Value y_57946 = element(t118066, 1.0);
(void)({ const Value t118067 = K2_57939; ({ const Value t118068[] = {get(P15_57942, NM(160), SITE(78559)), x_57945, Value((num(y_57946) - (2.9 * num(get(T6_57941, NM(265), SITE(78560)))))), get(T6_57941, NM(265), SITE(78561)), ({ Obj* t118069 = object(8); copyInto(t118069, ({ const Value t118070 = K2_57939; ({ const Value t118071[] = {({ Value t118072 = get(q2_57940, NM(141), SITE(78562)); add(t118072, Value(e_57944)); })}; invoke(t118070, NM(379), SITE(78563), t118071, uint32_t(1)); }); })); t118069->put(NM(92), ({ const Value t118073 = T6_57941; ({ const Value t118074[] = {({ Value t118075 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t118075, e_57944); })}; invoke(t118073, NM(182), SITE(78564), t118074, uint32_t(1)); }); })); t118069->put(NM(98), ({ const Value t118076 = T6_57941; ({ const Value t118077[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t118076, NM(182), SITE(78565), t118077, uint32_t(1)); }); })); t118069->put(NM(90), ({ const Value t118078 = T6_57941; ({ const Value t118079[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t118078, NM(182), SITE(78566), t118079, uint32_t(1)); }); })); t118069->put(NM(58), ((e_57944 == 1.0) ? TX(978) : ({ 0.0; undefined; }))); t118069->put(NM(145), Value((truthy(double(i32(e_57944) & i32(1.0))) ? 1.0 : (-1.0)))); t118069->put(NM(49), get(T6_57941, NM(269), SITE(78567))); t118069->put(NM(154), get(K2_57939, NM(154), SITE(78568))); Value{t118069}; })}; invoke(t118067, NM(1593), SITE(78569), t118068, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t118080 = P15_57942; ({ const Value t118081[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t118080, NM(113), SITE(78570), t118081, uint32_t(5)); }); });
(void)({ const Value t118082 = P15_57942; ({ const Value t118083[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P15_57942, NM(269), SITE(78571)), Value(1.0)}; invoke(t118082, NM(276), SITE(78572), t118083, uint32_t(3)); }); });
return undefined;
}
// side 21434
Value w8601(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58314 = c[0]; Value w_58315 = c[1]; Value h4_58316 = c[2]; 
(void)({ const Value t118823 = P15_58314; ({ const Value t118824[] = {({ const Value t118825[] = {Value((-4.0)), Value((-4.0)), add(w_58315, Value(4.0)), add(h4_58316, Value(4.0))}; call(G.bx_872, undefined, t118825, uint32_t(4)); }), listed({Value(196.0), Value(201.0), Value(202.0)})}; invoke(t118823, NM(202), SITE(78940), t118824, uint32_t(2)); }); });
(void)({ const Value t118826 = P15_58314; ({ const Value t118827[] = {({ const Value t118828[] = {Value((-4.0)), Value((-4.0)), add(w_58315, Value(4.0)), add(h4_58316, Value(4.0))}; call(G.bx_872, undefined, t118828, uint32_t(4)); }), Value(0.0), h4_58316, listed({listed({Value(0.0), TX(246), Value(0.22)}), listed({Value(0.4), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t118826, NM(266), SITE(78941), t118827, uint32_t(4)); }); });
(void)({ const Value t118829 = P15_58314; ({ const Value t118830[] = {({ const Value t118831[] = {Value((-4.0)), Value((-4.0)), add(w_58315, Value(4.0)), Value(7.0)}; call(G.bx_872, undefined, t118831, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t118829, NM(202), SITE(78942), t118830, uint32_t(2)); }); });
(void)({ const Value t118832 = P15_58314; ({ const Value t118833[] = {glue({TX(6962), w_58315, TX(6963)}), Value(1.4), TX(246), Value(0.4)}; invoke(t118832, NM(204), SITE(78943), t118833, uint32_t(4)); }); });
(void)({ const Value t118834 = P15_58314; ({ const Value t118835[] = {({ const Value t118836[] = {Value(1.0), Value(1.0), Value((num(w_58315) - 1.0)), Value((num(h4_58316) - 1.0))}; call(G.bx_872, undefined, t118836, uint32_t(4)); }), Value(1.2), TX(246), Value(0.35)}; invoke(t118834, NM(204), SITE(78944), t118835, uint32_t(4)); }); });
(void)f505(P15_58314, w_58315);
return undefined;
}
// arc 21757
Value w8625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_58387 = c[0]; Value y_58388 = c[1]; Value r_58389 = c[2]; Value s2_58390 = c[3]; Value e_58391 = c[4]; Value back6_58392 = c[5]; 
double d_58393 = (num(e_58391) - num(s2_58390));
if (truthy(back6_58392)) {
{
while ((d_58393 > 0.0)) {
(void)(d_58393 = (d_58393 - (2.0 * M_PI)));
}
}
} else {
while ((d_58393 < 0.0)) {
(void)(d_58393 = (d_58393 + (2.0 * M_PI)));
}
}
double n3_58394 = Jmax(6.0, std::ceil(((std::fabs(d_58393) * num(r_58389)) / 2.0)));
{ double k_58395 = 0.0;
for (; (k_58395 <= n3_58394); (k_58395 = (k_58395 + 1.0))) {
{
Value p_58396 = listed({add(x_58387, Value((num(r_58389) * std::cos(num(add(s2_58390, Value((({ double t118959 = d_58393; (t118959 * k_58395); }) / n3_58394)))))))), add(y_58388, Value((num(r_58389) * std::sin(num(add(s2_58390, Value((({ double t118960 = d_58393; (t118960 * k_58395); }) / n3_58394))))))))});
if (!truthy(get(self, NM(763), SITE(79002)))) {
(void)({ const Value t118961 = self; ({ Arr* t118962 = array(1); spread(t118962, p_58396); const Value t118962r = invoke(t118961, NM(187), SITE(79003), t118962->a, uint32_t(t118962->n)); keep(t118962); t118962r; }); });
} else {
(void)({ const Value t118963 = get(self, NM(763), SITE(79004)); ({ const Value t118964[] = {p_58396}; invoke(t118963, NM(2), SITE(79005), t118964, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// nums 23764
Value w8746(const Call& c) { (void)c;     Value t_58819 = c[0]; 
return ({ const Value t119756 = ({ const Value t119755 = ({ const Value t119753 = t_58819; ({ const Value t119754[] = {regex(TX(350), "g")}; invoke(t119753, NM(641), SITE(79426), t119754, uint32_t(1)); }); }); truthy(t119755) ? t119755 : Value(array()); }); ({ const Value t119757[] = {Value(function(w8747, "", 1, {}, 2))}; invoke(t119756, NM(16), SITE(79427), t119757, uint32_t(1)); }); });
}
// put7 30026
Value f8941(Value k_59427, Value x_59428, Value prep_59429, Value T6_59403, double dir_59415, Value moto2_59411, Value st6_59402, Value L5_59420, Value V5_59414) { 
Value o_59430 = ({ const Value t121204 = T6_59403; ({ const Value t121205[] = {x_59428, Value(dir_59415), ({ const Value t121206 = get(T6_59403, NM(4), SITE(80573)); ({ const Value t121207[] = {x_59428, Value(0.0)}; invoke(t121206, NM(54), SITE(80574), t121207, uint32_t(2)); }); }), Value((truthy(moto2_59411) ? 1.0 : 0.0)), get(st6_59402, NM(1505), SITE(80575)), listed({k_59427, Value(1.0), Value(1.0)}), Value(function(w8942, "", 1, {prep_59429, L5_59420, V5_59414, moto2_59411}, 2))}; invoke(t121204, NM(241), SITE(80576), t121205, uint32_t(7)); }); });
if (truthy(o_59430)) {
(void)({ const Value t121208 = L5_59420; ({ const Value t121209[] = {o_59430}; invoke(t121208, NM(2), SITE(80577), t121209, uint32_t(1)); }); });
}
return o_59430;
}
// run 30068
Value w8946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_59437 = c[0]; Value s2_59438 = c[1]; Value v_59439 = c[2]; 
Value T6_59440 = get(self, NM(571), SITE(80608)); Value c2_59441 = get(self, NM(2896), SITE(80609));
(void)({ const Value t121237 = c2_59441; const Value t121239 = get(t121237, NM(153), SITE(80610)); const Value t121240 = add(t121239, dt_59437); set(t121237, NM(153), t121240, SITE(80611)); t121240; });
(void)({ const Value t121243 = ({ const Value t121241 = get(c2_59441, NM(204), SITE(80612)); ({ const Value t121242[] = {Value(function(w8947, "", 1, {T6_59440}, 2))}; invoke(t121241, NM(53), SITE(80613), t121242, uint32_t(1)); }); }); set(c2_59441, NM(204), t121243, SITE(80614)); t121243; });
Value cops_59442 = ({ const Value t121244 = get(c2_59441, NM(204), SITE(80615)); ({ const Value t121245[] = {Value(function(w8948, "", 1, {}, 2))}; invoke(t121244, NM(53), SITE(80616), t121245, uint32_t(1)); }); }); Value last4_59443 = ({ Value t121246 = get(c2_59441, NM(204), SITE(80617)); element(t121246, (num(lengthOf(get(c2_59441, NM(204), SITE(80618)), SITE(80619))) - 1.0)); });
if (!truthy(lengthOf(cops_59442, SITE(80620)))) {
{
(void)({ const Value t121247 = null; set(self, NM(2896), t121247, SITE(80621)); t121247; });
return undefined;
}
}
for (Walk t121248(get(T6_59440, NM(204), SITE(80622))); t121248.next();) { Value o_59447 = t121248.now();
if (((({ Value t121249 = get(o_59447, NM(145), SITE(80623)); equal(t121249, get(c2_59441, NM(145), SITE(80624))); }) && !truthy(get(o_59447, NM(803), SITE(80625)))) && !truthy(get(o_59447, NM(562), SITE(80626))))) {
for (Walk t121250(get(c2_59441, NM(204), SITE(80627))); t121250.next();) { Value q2_59448 = t121250.now();
{
double x_59449 = ({ double t121252 = ({ Value t121251 = get(o_59447, NM(78), SITE(80628)); (num(t121251) - num(get(q2_59448, NM(78), SITE(80629)))); }); (t121252 * num(get(c2_59441, NM(145), SITE(80630)))); });
if (((x_59449 > (-14.0)) && (x_59449 < (num(get(q2_59448, NM(188), SITE(80631))) * 5.5)))) {
{
(void)({ const double t121254 = Jmax(num(({ const Value t121253 = get(o_59447, NM(2877), SITE(80632)); truthy(t121253) ? t121253 : Value(0.0); })), 0.8); set(o_59447, NM(2877), Value(t121254), SITE(80633)); t121254; });
break;
}
}
}
}
}
}

if (less(get(c2_59441, NM(145), SITE(80634)), Value(0.0), 0)) {
(void)f8949(get(c2_59441, NM(570), SITE(80635)), c2_59441);
}
if (less(get(c2_59441, NM(145), SITE(80636)), Value(0.0), 1)) {
{
Value tail3_59455 = ({ const Value t121255 = cops_59442; ({ const Value t121256[] = {Value(function(w8950, "", 1, {s2_59438}, 2))}; invoke(t121255, NM(381), SITE(80637), t121256, uint32_t(1)); }); });
(void)({ const Value t121257 = (truthy(tail3_59455) ? add(get(c2_59441, NM(1494), SITE(80638)), dt_59437) : Value(0.0)); set(c2_59441, NM(1494), t121257, SITE(80639)); t121257; });
if ((!truthy(get(c2_59441, NM(742), SITE(80640))) && (({ Value t121258 = add(v_59439, Value(7.0)); less(t121258, get(c2_59441, NM(13), SITE(80641)), 1); }) || ({ Value t121260 = get(c2_59441, NM(1494), SITE(80642)); less(t121260, Value((truthy(({ const Value t121259 = tail3_59455; !truthy(t121259) ? t121259 : Value(((num(get(tail3_59455, NM(188), SITE(80643))) - num(v_59439)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t121261 = true; set(c2_59441, NM(742), Value(t121261), SITE(80644)); t121261; });
}
if (truthy(get(c2_59441, NM(742), SITE(80645)))) {
for (Walk t121262(get(c2_59441, NM(204), SITE(80646))); t121262.next();) { Value o_59457 = t121262.now();
{
if (({ Value t121264 = get(o_59457, NM(78), SITE(80647)); less(t121264, Value(({ double t121263 = (num(s2_59438) - 9.0); (t121263 - (Jpow(Jmax(0.0, (num(get(o_59457, NM(188), SITE(80648))) - num(v_59439))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t121265 = 1.0; set(o_59457, NM(1097), Value(t121265), SITE(80649)); t121265; });
} else {
if (({ Value t121266 = get(o_59457, NM(78), SITE(80650)); less(t121266, Value((num(s2_59438) - 5.0)), 1); })) {
(void)({ const double t121267 = 0.0; set(o_59457, NM(1097), Value(t121267), SITE(80651)); t121267; });
}
}
}
}
}
if (!truthy(get(c2_59441, NM(742), SITE(80652)))) {
{
Value V5_59458 = ({ const Value t121268[] = {Value(({ Value t121269 = get(c2_59441, NM(570), SITE(80653)); Jmax(num(t121269), num(add(v_59439, Value(13.0)))); })), Value(25.0), get(c2_59441, NM(13), SITE(80654))}; call(G.clamp4_260, undefined, t121268, uint32_t(3)); });
for (Walk t121270(get(c2_59441, NM(204), SITE(80655))); t121270.next();) { Value o_59459 = t121270.now();
if ((({ Value t121271 = get(o_59459, NM(78), SITE(80656)); less(t121271, add(s2_59438, Value(60.0)), 0); }) && !truthy(get(o_59459, NM(780), SITE(80657))))) {
(void)({ const Value t121273 = ({ const Value t121272 = V5_59458; set(o_59459, NM(109), t121272, SITE(80658)); t121272; }); set(o_59459, NM(508), t121273, SITE(80659)); t121273; });
}
}
(void)f8949(V5_59458, c2_59441);
}
}
if (truthy(({ const Value t121275 = get(c2_59441, NM(742), SITE(80660)); !truthy(t121275) ? t121275 : Value(({ Value t121274 = get(last4_59443, NM(78), SITE(80661)); less(t121274, Value((num(s2_59438) - 420.0)), 0); })); }))) {
{
for (Walk t121276(get(c2_59441, NM(204), SITE(80662))); t121276.next();) { Value o_59460 = t121276.now();
if (truthy(get(o_59460, NM(1097), SITE(80663)))) {
(void)({ const double t121277 = 0.0; set(o_59460, NM(363), Value(t121277), SITE(80664)); t121277; });
}
}
}
}
if (truthy(({ const Value t121283 = ({ const Value t121278 = get(c2_59441, NM(204), SITE(80665)); ({ const Value t121279[] = {Value(function(w8951, "", 1, {s2_59438}, 2))}; invoke(t121278, NM(331), SITE(80666), t121279, uint32_t(1)); }); }); truthy(t121283) ? t121283 : ({ const bool t121282 = less(get(c2_59441, NM(153), SITE(80667)), Value(240.0), 1); !t121282 ? Value(t121282) : ({ const Value t121280 = get(c2_59441, NM(204), SITE(80668)); ({ const Value t121281[] = {Value(function(w8952, "", 1, {s2_59438}, 2))}; invoke(t121280, NM(331), SITE(80669), t121281, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t121285 = ({ const Value t121284 = self; invoke(t121284, NM(1347), SITE(80670), nullptr, uint32_t(0)); }); less(t121285, get(get(get(T6_59440, NM(571), SITE(80671)), NM(2896), SITE(80672)), NM(76), SITE(80673)), 0); })) {
(void)({ const Value t121286 = self; ({ const Value t121287[] = {s2_59438, v_59439, c2_59441}; invoke(t121286, NM(483), SITE(80674), t121287, uint32_t(3)); }); });
}
for (Walk t121288(get(c2_59441, NM(204), SITE(80675))); t121288.next();) { Value o_59463 = t121288.now();
{
Value i_59464 = ({ const Value t121289 = get(T6_59440, NM(204), SITE(80676)); ({ const Value t121290[] = {o_59463}; invoke(t121289, NM(383), SITE(80677), t121290, uint32_t(1)); }); });
if ((less(i_59464, Value(0.0), 3) && ({ Value t121291 = get(o_59463, NM(78), SITE(80678)); less(t121291, add(s2_59438, Value(200.0)), 1); }))) {
(void)({ const Value t121292 = get(T6_59440, NM(204), SITE(80679)); ({ const Value t121293[] = {i_59464, Value(1.0)}; invoke(t121292, NM(344), SITE(80680), t121293, uint32_t(2)); }); });
}
}
}
(void)({ const Value t121294 = null; set(self, NM(2896), t121294, SITE(80681)); t121294; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t121295 = get(c2_59441, NM(204), SITE(80682)); ({ const Value t121296[] = {Value(function(w8953, "", 1, {s2_59438}, 2))}; invoke(t121295, NM(331), SITE(80683), t121296, uint32_t(1)); }); }))) {
{
for (Walk t121297(get(c2_59441, NM(204), SITE(80684))); t121297.next();) { Value o_59466 = t121297.now();
{
Value i_59467 = ({ const Value t121298 = get(T6_59440, NM(204), SITE(80685)); ({ const Value t121299[] = {o_59466}; invoke(t121298, NM(383), SITE(80686), t121299, uint32_t(1)); }); });
if (less(i_59467, Value(0.0), 3)) {
(void)({ const Value t121300 = get(T6_59440, NM(204), SITE(80687)); ({ const Value t121301[] = {i_59467, Value(1.0)}; invoke(t121300, NM(344), SITE(80688), t121301, uint32_t(2)); }); });
}
}
}
(void)({ const Value t121302 = null; set(self, NM(2896), t121302, SITE(80689)); t121302; });
}
}
}
return undefined;
}
// constructor 30597
Value w9006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_59728 = c[0]; 
(void)({ const Value t122010 = T6_59728; set(self, NM(571), t122010, SITE(81460)); t122010; });
(void)({ const Value t122011 = construct(global(NM(439), SITE(81461)), nullptr, uint32_t(0)); set(self, NM(508), t122011, SITE(81462)); t122011; });
(void)({ const Value t122012 = Value(array()); set(self, NM(204), t122012, SITE(81463)); t122012; });
Value w_59729 = get(T6_59728, NM(4), SITE(81464));
(void)({ const Value t122013 = Value(function(w9007, "", 1, {w_59729, T6_59728}, 2)); set(w_59729, NM(1755), t122013, SITE(81465)); t122013; });
return self;
}
// ridden 31048
Value w9043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59918 = c[0]; Value d_59919 = c[1]; Value dz_59920 = c[2]; Value a2_59921 = c[3]; 
double m3_59922 = (num(dz_59920) * num(get(o_59918, NM(145), SITE(81950))));
return ((std::fabs(m3_59922) < 0.02) ? Value(0.0) : add(f503(f502(o_59918, m3_59922, a2_59921, ({ Value t122488 = ({ const Value t122485 = self; ({ const Value t122486[] = {o_59918}; invoke(t122485, NM(1696), SITE(81951), t122486, uint32_t(1)); }); }); Jmin(num(t122488), num(({ const Value t122487[] = {o_59918}; call(G.slide_1223, undefined, t122487, uint32_t(1)); }))); })), d_59919, m3_59922), Value(0.06)));
}
// function 31203
Value w9061(const Call& c) { (void)c;   const Value o_60037 = c.fn->held_()[0];  Value a2_60045 = c[0]; Value b_60046 = c[1]; 
return Value(({ double t122728 = std::fabs(({ Value t122726 = get(a2_60045, NM(78), SITE(82156)); (num(t122726) - num(get(o_60037, NM(78), SITE(82157)))); })); (t122728 - std::fabs(({ Value t122727 = get(b_60046, NM(78), SITE(82158)); (num(t122727) - num(get(o_60037, NM(78), SITE(82159)))); }))); }));
}
// past 31670
Value w9104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60273 = c[0]; Value v_60274 = c[1]; Value to2_60275 = c[2]; Value me_60276 = c[3]; 
Value T6_60277 = get(self, NM(571), SITE(82695));
for (Walk t123262(get(T6_60277, NM(204), SITE(82696))); t123262.next();) { Value o_60278 = t123262.now();
{
if (truthy(({ const bool t123263 = less(get(o_60278, NM(145), SITE(82697)), Value(0.0), 1); t123263 ? Value(t123263) : get(o_60278, NM(562), SITE(82698)); }))) {
continue;
}
double d_60279 = (num(get(o_60278, NM(78), SITE(82699))) - num(s2_60273)); double half6_60280 = (num(({ Value t123264 = get(o_60278, NM(59), SITE(82700)); add(t123264, get(T6_60277, NM(59), SITE(82701))); })) / 2.0); Value u_60281 = add(v_60274, get(o_60278, NM(188), SITE(82702)));
if ((((d_60279 < ((-half6_60280) - 0.3)) || (((d_60279 - half6_60280) / Jmax(1.0, num(u_60281))) > 2.6)) || (less(u_60281, Value(0.5), 0) && (d_60279 > (half6_60280 + 3.0))))) {
continue;
}
Value y_60282 = ({ const Value t123265 = self; ({ const Value t123266[] = {o_60278}; invoke(t123265, NM(1098), SITE(82703), t123266, uint32_t(1)); }); }); Value f3_60283 = (({ Value t123272 = get(o_60278, NM(2912), SITE(82710)); equal(t123272, ({ 0.0; undefined; })); }) ? y_60282 : Value(({ double t123271 = ({ Value t123270 = ({ const Value t123267 = get(T6_60277, NM(4), SITE(82704)); ({ const Value t123268[] = {get(o_60278, NM(78), SITE(82705)), Value(({ Value t123269 = get(o_60278, NM(2912), SITE(82706)); (num(t123269) - num(get(get(o_60278, NM(763), SITE(82707)), NM(265), SITE(82708)))); })), Value((-1.0))}; invoke(t123267, NM(139), SITE(82709), t123268, uint32_t(3)); }); }); (num(t123270) - G.OURS_269); }); (t123271 / G.LANE_268); }))); double lane3_60284 = ({ double t123276 = ({ Value t123275 = ({ const Value t123273 = get(T6_60277, NM(4), SITE(82711)); ({ const Value t123274[] = {get(o_60278, NM(78), SITE(82712)), Value((-1.0)), Value((-1.0))}; invoke(t123273, NM(139), SITE(82713), t123274, uint32_t(3)); }); }); (num(t123275) - G.OURS_269); }); (t123276 / G.LANE_268); }); Value n3_60285 = add(({ const Value t123277 = self; ({ const Value t123278[] = {o_60278}; invoke(t123277, NM(218), SITE(82714), t123278, uint32_t(1)); }); }), Value(0.04)); double x_60286 = Jmin(num(y_60282), num(((d_60279 < (half6_60280 + 2.0)) ? y_60282 : f3_60283)));
if (((((Jmax(num(y_60282), num(f3_60283)) < (lane3_60284 + 0.16)) && less(get(o_60278, NM(188), SITE(82715)), Value(5.0), 1)) || ({ Value t123279 = add(Value(x_60286), n3_60285); less(t123279, Value(Jmin(num(me_60276), num(to2_60275))), 0); })) || (less(me_60276, Value((num(add(Value(Jmax(num(y_60282), num(f3_60283))), n3_60285)) - 0.1)), 1) && ({ Value t123280 = to2_60275; less(t123280, Value((num(add(Value(Jmax(num(y_60282), num(f3_60283))), n3_60285)) - 0.1)), 1); })))) {
continue;
}
(void)(to2_60275 = Value(({ Value t123281 = to2_60275; Jmin(num(t123281), (x_60286 - num(n3_60285))); })));
}
}
return to2_60275;
}
// jump 31961
Value w9126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60447 = c[0]; Value v_60448 = c[1]; Value N9_60449 = c[2]; Value t_60450 = c[3]; Value me_60451 = c[4]; Value rel_60452 = c[5]; 
Value T6_60453 = get(self, NM(571), SITE(83197));
if (({ Value t123760 = get(o_60447, NM(2966), SITE(83198)); less(t123760, get(T6_60453, NM(154), SITE(83199)), 1); })) {
return undefined;
}
Value soon2_60454 = ({ const Value t123761 = self; invoke(t123761, NM(1278), SITE(83200), nullptr, uint32_t(0)); }); Value nerve_60455 = ({ Value t123765 = ({ Value t123764 = ({ const Value t123762 = self; ({ const Value t123763[] = {o_60447}; invoke(t123762, NM(2964), SITE(83201), t123763, uint32_t(1)); }); }); add(t123764, Value((less(get(o_60447, NM(59), SITE(83202)), Value(7.0), 1) ? G.SOONER_1229 : 0.0))); }); add(t123765, Value((1.9 * num(soon2_60454)))); }); double g_60456 = Jmax(0.0, ({ double t123768 = ({ Value t123766 = get(o_60447, NM(78), SITE(83203)); (num(t123766) - num(get(T6_60453, NM(78), SITE(83204)))); }); (t123768 - (num(({ Value t123767 = get(o_60447, NM(59), SITE(83205)); add(t123767, get(T6_60453, NM(59), SITE(83206))); })) / 2.0)); })); double W9_60457 = Jmin(9.0, num(add(add(t_60450, Value((num(add(({ Value t123769 = get(o_60447, NM(59), SITE(83207)); add(t123769, get(T6_60453, NM(59), SITE(83208))); }), Value(6.0))) / Jmax(2.0, num(rel_60452))))), Value(1.0)))); double lazy_60458 = ((equal(N9_60449, Value(1.0)) && !truthy(({ const Value t123770 = self; ({ const Value t123771[] = {({ Value t123772 = get(T6_60453, NM(78), SITE(83209)); add(t123772, Value((num(v_60448) * 1.5))); })}; invoke(t123770, NM(581), SITE(83210), t123771, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_60452, Value(5.0), 0) && less(t_60450, add(Value(0.8), nerve_60455), 0)) && ({ Value t123773 = get(o_60447, NM(949), SITE(83211)); equal(t123773, ({ 0.0; undefined; })); }))) {
(void)({ const bool t123775 = less(({ const Value t123774 = T6_60453; invoke(t123774, NM(1347), SITE(83212), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_60447, NM(949), Value(t123775), SITE(83213)); t123775; });
}
if (truthy(({ const Value t123782 = ({ const Value t123777 = ({ const bool t123776 = less(rel_60452, Value(5.0), 0); !t123776 ? Value(t123776) : get(o_60447, NM(949), SITE(83214)); }); !truthy(t123777) ? t123777 : Value(less(t_60450, add(Value(0.8), nerve_60455), 0)); }); !truthy(t123782) ? t123782 : Value(less(get(({ const Value t123778 = T6_60453; ({ const Value t123779[] = {o_60447, get(o_60447, NM(54), SITE(83215)), ({ const Value t123781 = self; Value t123780 = get(t123781, NM(158), SITE(83216)); if (!truthy(t123780)) { t123780 = Value(object()); set(t123781, NM(158), t123780, SITE(83217)); } t123780; })}; invoke(t123778, NM(122), SITE(83218), t123779, uint32_t(3)); }); }), NM(387), SITE(83219)), Value(26.0), 1)); }))) {
{
(void)({ const Value t123783 = add(get(T6_60453, NM(154), SITE(83220)), Value(2.4)); set(o_60447, NM(2966), t123783, SITE(83221)); t123783; });
(void)({ const double t123784 = 2.4; set(o_60447, NM(2945), Value(t123784), SITE(83222)); t123784; });
({ const Value t123785 = get(self, NM(1940), SITE(83223)); const Value t123787 = get(t123785, NM(2945), SITE(83224)); const double t123788 = (num(t123787) + 1.0); set(t123785, NM(2945), Value(t123788), SITE(83225)); t123788; });
(void)({ const Value t123789 = self; ({ const Value t123790[] = {o_60447, Value(G.DOUBLE_1137), TX(7108)}; invoke(t123789, NM(2306), SITE(83226), t123790, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_60454, Value(0.0), 1) && less(rel_60452, Value(7.0), 0)) && less(t_60450, add(Value(2.6), nerve_60455), 0)) && less(({ const Value t123791 = get(o_60447, NM(2971), SITE(83227)); truthy(t123791) ? t123791 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_60447, NM(164), SITE(83228)), TX(2110))) && !truthy(get(o_60447, NM(792), SITE(83229)))) && ({ Value t123796 = get(({ const Value t123792 = T6_60453; ({ const Value t123793[] = {o_60447, get(o_60447, NM(54), SITE(83230)), ({ const Value t123795 = self; Value t123794 = get(t123795, NM(158), SITE(83231)); if (!truthy(t123794)) { t123794 = Value(object()); set(t123795, NM(158), t123794, SITE(83232)); } t123794; })}; invoke(t123792, NM(122), SITE(83233), t123793, uint32_t(3)); }); }), NM(387), SITE(83234)); less(t123796, add(Value(22.0), get(o_60447, NM(188), SITE(83235))), 1); }))) {
{
(void)({ const Value t123797 = add(get(T6_60453, NM(154), SITE(83236)), Value(3.0)); set(o_60447, NM(2966), t123797, SITE(83237)); t123797; });
(void)({ const double t123798 = 2.6; set(o_60447, NM(2945), Value(t123798), SITE(83238)); t123798; });
(void)({ const bool t123799 = true; set(o_60447, NM(2972), Value(t123799), SITE(83239)); t123799; });
(void)({ const Value t123801 = add(({ const Value t123800 = get(o_60447, NM(2971), SITE(83240)); truthy(t123800) ? t123800 : Value(0.0); }), Value(1.0)); set(o_60447, NM(2971), t123801, SITE(83241)); t123801; });
return undefined;
}
}
(void)({ const Value t123802 = soon2_60454; set(get(self, NM(804), SITE(83242)), NM(949), t123802, SITE(83243)); t123802; });
Value r_60459 = ({ const Value t123803 = self; ({ const Value t123804[] = {o_60447, t_60450, me_60451, Value(W9_60457)}; invoke(t123803, NM(111), SITE(83244), t123804, uint32_t(4)); }); });
(void)({ const double t123805 = 0.0; set(get(self, NM(804), SITE(83245)), NM(949), Value(t123805), SITE(83246)); t123805; });
if (truthy(r_60459)) {
{
if (((({ Value t123806 = get(r_60459, NM(2942), SITE(83247)); less(t123806, add(nerve_60455, Value(lazy_60458)), 1); }) && (g_60456 > 1.6)) || less(get(r_60459, NM(1030), SITE(83248)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t123807 = add(get(T6_60453, NM(154), SITE(83249)), Value(1.6)); set(o_60447, NM(2966), t123807, SITE(83250)); t123807; });
Value why_60460 = (truthy(get(r_60459, NM(742), SITE(83256))) ? TX(7111) : (truthy(get(r_60459, NM(2943), SITE(83255))) ? TX(3013) : (truthy(({ const Value t123808[] = {get(r_60459, NM(139), SITE(83251)), ({ const Value t123809 = get(T6_60453, NM(4), SITE(83252)); ({ const Value t123810[] = {get(o_60447, NM(78), SITE(83253))}; invoke(t123809, NM(147), SITE(83254), t123810, uint32_t(1)); }); })}; call(G.S__1233, undefined, t123808, uint32_t(2)); })) ? TX(2279) : TX(1308))));
(void)({ const Value t123811 = self; ({ const Value t123812[] = {o_60447, r_60459, t_60450, why_60460, ((less(get(r_60459, NM(2942), SITE(83258)), Value(0.7), 1) && less(soon2_60454, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_60460, TX(1308)) ? (less(({ const Value t123813 = T6_60453; invoke(t123813, NM(1347), SITE(83257), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_1135 : G.DOUBLE_1137) : G.LONG2_1136)))}; invoke(t123811, NM(2967), SITE(83259), t123812, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_60450, add(Value(1.35), ({ const Value t123814 = self; ({ const Value t123815[] = {o_60447}; invoke(t123814, NM(2964), SITE(83260), t123815, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t123816 = add(get(T6_60453, NM(154), SITE(83261)), Value(2.4)); set(o_60447, NM(2966), t123816, SITE(83262)); t123816; });
if (((((!truthy(get(T6_60453, NM(1102), SITE(83263))) && less(rel_60452, Value(5.0), 1)) && (std::fabs(({ Value t123819 = get(o_60447, NM(54), SITE(83264)); (num(t123819) - num(({ const Value t123817 = self; ({ const Value t123818[] = {get(self, NM(558), SITE(83265))}; invoke(t123817, NM(8), SITE(83266), t123818, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_60447, NM(54), SITE(83267)), Value(0.5), 0)) && less(get(T6_60453, NM(590), SITE(83268)), Value(0.6), 0))) {
return ({ const Value t123820 = self; ({ const Value t123821[] = {o_60447, rel_60452, Value(g_60456)}; invoke(t123820, NM(1488), SITE(83269), t123821, uint32_t(3)); }); });
}
(void)({ const double t123822 = 2.6; set(o_60447, NM(2945), Value(t123822), SITE(83270)); t123822; });
({ const Value t123823 = get(self, NM(1940), SITE(83271)); const Value t123825 = get(t123823, NM(2945), SITE(83272)); const double t123826 = (num(t123825) + 1.0); set(t123823, NM(2945), Value(t123826), SITE(83273)); t123826; });
(void)({ const Value t123827 = self; ({ const Value t123828[] = {o_60447, Value(G.LONG2_1136), TX(7108)}; invoke(t123827, NM(2306), SITE(83274), t123828, uint32_t(3)); }); });
return undefined;
}
// weekday 32756
Value w9178(const Call& c) { (void)c;     Value year_60771 = c[0]; Value doy_60772 = c[1]; 
Value n3_60773 = add(doy_60772, Value(2.0));
{ double y_60774 = 2026.0;
for (; less(Value(y_60774), year_60771, 0); (y_60774 = (y_60774 + 1.0))) {
(void)(n3_60773 = ({ Value t124860 = n3_60773; add(t124860, Value((truthy(Jmod(y_60774, 4.0)) ? 365.0 : 366.0))); }));
} }
{ Value y_60775 = year_60771;
for (; less(y_60775, Value(2026.0), 0); (y_60775 = Value((num(y_60775) + 1.0)))) {
(void)(n3_60773 = Value(({ Value t124862 = n3_60773; (num(t124862) - (truthy(Jmod(num(y_60775), 4.0)) ? 365.0 : 366.0)); })));
} }
return Value(Jmod((Jmod(num(n3_60773), 7.0) + 7.0), 7.0));
}
// near14 32873
Value f9193(Value o_60806, Value dir_60804, Value s2_60803) { Globals& G = *now_; 
return ({ const Value t125014 = ({ const bool t125012 = equal(get(o_60806, NM(145), SITE(84528)), dir_60804); !t125012 ? Value(t125012) : ({ const Value t125010 = G.FARM2_1268; ({ const Value t125011[] = {get(o_60806, NM(164), SITE(84529))}; invoke(t125010, NM(58), SITE(84530), t125011, uint32_t(1)); }); }); }); !truthy(t125014) ? t125014 : Value(({ double t125013 = std::fabs((num(get(o_60806, NM(78), SITE(84531))) - num(s2_60803))); (t125013 < G.APART2_1269); })); });
}
Value w9193(const Call& c) { (void)c; const Value dir_60804 = c.fn->held_()[0]; const Value s2_60803 = c.fn->held_()[1]; return Value(f9193(c[0], dir_60804, s2_60803)); }
// ask 33275
Value w9229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_61015 = c[0]; 
if (truthy(({ const Value t125674 = get(self, NM(3008), SITE(85283)); truthy(t125674) ? t125674 : Value(less(get(self, NM(272), SITE(85284)), Value(0.05), 1)); }))) {
return Value(false);
}
Value ok2_61016 = ({ const Value t125675 = self; ({ const Value t125676[] = {side8_61015}; invoke(t125675, NM(2349), SITE(85285), t125676, uint32_t(1)); }); });
Value a2_61017 = ({ const Value t125677 = self; invoke(t125677, NM(3010), SITE(85286), nullptr, uint32_t(0)); });
(void)({ const Value t125678 = made(SHAPE(1554), {Value(0.0), a2_61017, get(self, NM(590), SITE(85287))}); set(self, NM(1621), t125678, SITE(85288)); t125678; });
return ok2_61016;
}
// point 34464
Value w9278(const Call& c) { Globals& G = *now_; (void)c;     Value t_61371 = c[0]; 
return made(SHAPE(148), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t126970[] = {Value((num(t_61371) * 3.0))}; call(G.sin2_1299, undefined, t126970, uint32_t(1)); })))))}), G.E_1313});
}
// harp 34566
Value w9322(const Call& c) { Globals& G = *now_; (void)c;     Value t_61435 = c[0]; 
return made(SHAPE(1585), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t127080[] = {Value((num(t_61435) * 5.0))}; call(G.sin2_1299, undefined, t127080, uint32_t(1)); })))), Value((0.03 * num(({ const Value t127081[] = {Value((num(t_61435) * 2.5))}; call(G.sin2_1299, undefined, t127081, uint32_t(1)); }))))});
}
// aim 34582
Value w9332(const Call& c) { Globals& G = *now_; (void)c;     Value t_61447 = c[0]; 
return made(SHAPE(1587), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t127103[] = {Value((num(t_61447) * 3.0))}; call(G.sin2_1299, undefined, t127103, uint32_t(1)); }))))});
}
// photo 34601
Value w9348(const Call& c) { (void)c;      
return made(SHAPE(682), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// gun 34657
Value w9382(const Call& c) { Globals& G = *now_; (void)c;     Value t_61500 = c[0]; 
return made(SHAPE(1574), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t127189[] = {Value((num(t_61500) * 60.0))}; call(G.sin2_1299, undefined, t127189, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t127190[] = {Value((num(t_61500) * 70.0))}; call(G.sin2_1299, undefined, t127190, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// over 34659
Value w9384(const Call& c) { Globals& G = *now_; (void)c;     Value t_61502 = c[0]; 
return made(SHAPE(1565), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t127192[] = {Value((num(t_61502) * 6.0))}; call(G.sin2_1299, undefined, t127192, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// rgb4 35594
Value w9397(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61527 = c[0]; 
Value q2_61528 = ({ const Value t127223 = G.RGB_1332; ({ const Value t127224[] = {s2_61527}; invoke(t127223, NM(197), SITE(86972), t127224, uint32_t(1)); }); });
if (truthy(q2_61528)) {
return q2_61528;
}
if (truthy(({ const Value t127225 = global(NM(175), SITE(86973)); ({ const Value t127226[] = {s2_61527}; invoke(t127225, NM(1574), SITE(86974), t127226, uint32_t(1)); }); }))) {
return s2_61527;
}
if (equal(element(s2_61527, 0.0), TX(1692))) {
(void)(q2_61528 = (less(lengthOf(s2_61527, SITE(86977)), Value(5.0), 0) ? ({ const Value t127227 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t127228[] = {Value(function(w9398, "", 1, {s2_61527}, 2))}; invoke(t127227, NM(16), SITE(86975), t127228, uint32_t(1)); }); }) : ({ const Value t127229 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t127230[] = {Value(function(w9399, "", 1, {s2_61527}, 2))}; invoke(t127229, NM(16), SITE(86976), t127230, uint32_t(1)); }); })));
} else {
(void)(q2_61528 = ({ const Value t127236 = ({ const Value t127234 = ({ const Value t127233 = ({ const Value t127231 = s2_61527; ({ const Value t127232[] = {regex(TX(7060), "g")}; invoke(t127231, NM(641), SITE(86978), t127232, uint32_t(1)); }); }); truthy(t127233) ? t127233 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t127235[] = {Value(0.0), Value(3.0)}; invoke(t127234, NM(232), SITE(86979), t127235, uint32_t(2)); }); }); ({ const Value t127237[] = {global(NM(640), SITE(86980))}; invoke(t127236, NM(16), SITE(86981), t127237, uint32_t(1)); }); }));
}
if (less(get(G.RGB_1332, NM(198), SITE(86982)), Value(600.0), 1)) {
(void)({ const Value t127238 = G.RGB_1332; invoke(t127238, NM(199), SITE(86983), nullptr, uint32_t(0)); });
}
(void)({ const Value t127239 = G.RGB_1332; ({ const Value t127240[] = {s2_61527, q2_61528}; invoke(t127239, NM(200), SITE(86984), t127240, uint32_t(2)); }); });
return q2_61528;
}
// ask 39129
Value w9531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_62080 = c[0]; 
Value l_62081 = ({ const Value t128254[] = {get(self, NM(57), SITE(87611))}; call(G.choice_1460, undefined, t128254, uint32_t(1)); }); Value n3_62082 = ({ Value t128259 = ({ const Value t128255 = l_62081; ({ const Value t128256[] = {({ const Value t128257 = get(self, NM(2137), SITE(87612)); truthy(t128257) ? t128257 : get(self, NM(485), SITE(87613)); })}; invoke(t128255, NM(383), SITE(87614), t128256, uint32_t(1)); }); }); add(t128259, ({ const Value t128258[] = {side8_62080}; call(G.sign_1456, undefined, t128258, uint32_t(1)); })); });
if ((less(n3_62082, Value(0.0), 0) || less(n3_62082, lengthOf(l_62081, SITE(87615)), 3))) {
return Value(false);
}
(void)({ const Value t128261 = (({ Value t128260 = element(l_62081, n3_62082); equal(t128260, get(self, NM(485), SITE(87616))); }) ? null : element(l_62081, n3_62082)); set(self, NM(2137), t128261, SITE(87617)); t128261; });
(void)({ const double t128262 = G.WISH_1487; set(self, NM(12), Value(t128262), SITE(87618)); t128262; });
(void)({ const double t128263 = G.LATER_1488; set(self, NM(1745), Value(t128263), SITE(87619)); t128263; });
return Value(true);
}
// mix32 41212
Value w9701(const Call& c) { (void)c;     Value a2_62820 = c[0]; Value b_62821 = c[1]; Value u_62822 = c[2]; 
return ({ const Value t130753 = a2_62820; ({ const Value t130754[] = {Value(function(w9702, "", 2, {b_62821, u_62822}, 2))}; invoke(t130753, NM(16), SITE(89532), t130754, uint32_t(1)); }); });
}
// group4 44826
Value w9762(const Call& c) { (void)c;     Value S37_63002 = c[0]; Value who3_63003 = c[1]; Value n3_63004 = c[2]; Value t131532 = c[3]; if (t131532.undef()) t131532 = TX(13); Value from3_63005 = t131532; Value t131533 = c[4]; if (t131533.undef()) t131533 = Value(1.0); Value gap3_63006 = t131533; 
return ({ const Value t131534 = global(NM(175), SITE(90103)); ({ const Value t131535[] = {made(SHAPE(12), {n3_63004}), Value(function(w9763, "", 2, {S37_63002, who3_63003, from3_63005, gap3_63006}, 2))}; invoke(t131534, NM(131), SITE(90104), t131535, uint32_t(2)); }); });
}
// function 46222
static Sleeper g9818(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_63172 = c[0]; 
if ((!truthy(get(S37_63172, NM(1023), SITE(90986))) || less(get(get(S37_63172, NM(1023), SITE(90987)), NM(139), SITE(90988)), Value(17.0), 1))) {
co_return undefined;
}
Value k_63173 = ({ const Value t132775 = S37_63172; ({ const Value t132776[] = {({ const Value t132777 = S37_63172; ({ const Value t132778[] = {TX(1303), TX(1072), TX(1478)}; invoke(t132777, NM(1090), SITE(90989), t132778, uint32_t(3)); }); }), TX(13)}; invoke(t132775, NM(1091), SITE(90990), t132776, uint32_t(2)); }); }); Value m3_63174 = ({ const Value t132779 = S37_63172; ({ const Value t132780[] = {({ const Value t132781 = S37_63172; ({ const Value t132782[] = {TX(1246), TX(1023), TX(40)}; invoke(t132781, NM(1090), SITE(90991), t132782, uint32_t(3)); }); }), TX(13)}; invoke(t132779, NM(1091), SITE(90992), t132780, uint32_t(2)); }); });
(void)({ const Value t132783 = m3_63174; const Value t132785 = get(t132783, NM(7), SITE(90993)); const double t132786 = (num(t132785) - 1.4); set(t132783, NM(7), Value(t132786), SITE(90994)); t132786; });
(void)({ const Value t132787 = S37_63172; ({ const Value t132788[] = {({ const Value t132789 = m3_63174; ({ const Value t132790[] = {Value((({ Value t132791 = get(get(S37_63172, NM(1023), SITE(90995)), NM(7), SITE(90996)); (num(t132791) - (num(get(get(S37_63172, NM(1023), SITE(90997)), NM(59), SITE(90998))) / 2.0)); }) - 1.6)), get(G.Z_1607, NM(218), SITE(90999))}; invoke(t132789, NM(1089), SITE(91000), t132790, uint32_t(2)); }); })}; invoke(t132787, NM(343), SITE(91001), t132788, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t132792 = k_63173; ({ const Value t132793[] = {Value((({ Value t132794 = get(get(S37_63172, NM(1023), SITE(91002)), NM(7), SITE(91003)); (num(t132794) - (num(get(get(S37_63172, NM(1023), SITE(91004)), NM(59), SITE(91005))) / 2.0)); }) - 0.5)), get(G.Z_1607, NM(218), SITE(91006)), made(SHAPE(269), {Value(true)})}; invoke(t132792, NM(1089), SITE(91007), t132793, uint32_t(3)); }); })});
(void)({ const double t132795 = 1.0; set(k_63173, NM(145), Value(t132795), SITE(91008)); t132795; });
(void)(co_await Each{({ const Value t132796 = k_63173; ({ const Value t132797[] = {TX(828), Value(2.5)}; invoke(t132796, NM(1093), SITE(91009), t132797, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132798 = k_63173; ({ const Value t132799[] = {TX(1308), Value(3.0)}; invoke(t132798, NM(1093), SITE(91010), t132799, uint32_t(2)); }); })});
Value t_63175 = Value(0.0);
while ((less(t_63175, Value(5.0), 0) && less(get(get(S37_63172, NM(586), SITE(91011)), NM(1115), SITE(91012)), Value(0.5), 0))) {
(void)(t_63175 = ({ Value t132800 = t_63175; add(t132800, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_63172, NM(586), SITE(91013)), NM(1115), SITE(91014)), Value(0.5), 3)) {
{
(void)({ const Value t132801 = S37_63172; ({ const Value t132802[] = {TX(1316), Value((-16.0)), k_63173}; invoke(t132801, NM(1075), SITE(91015), t132802, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t132803 = k_63173; ({ const Value t132804[] = {TX(1140), Value(3.0)}; invoke(t132803, NM(1093), SITE(91016), t132804, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t132805 = k_63173; ({ const Value t132806[] = {TX(1317), Value(2.0)}; invoke(t132805, NM(1093), SITE(91017), t132806, uint32_t(2)); }); })});
}
(void)({ const double t132807 = 1.0; set(m3_63174, NM(145), Value(t132807), SITE(91018)); t132807; });
(void)(co_await Each{({ const Value t132808 = m3_63174; ({ const Value t132809[] = {TX(1317), Value(1.6)}; invoke(t132808, NM(1093), SITE(91019), t132809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132810 = S37_63172; ({ const Value t132811[] = {({ const Value t132812 = k_63173; ({ const Value t132813[] = {Value((-1.0))}; invoke(t132812, NM(590), SITE(91020), t132813, uint32_t(1)); }); }), ({ const Value t132814 = m3_63174; ({ const Value t132815[] = {Value((-1.0))}; invoke(t132814, NM(590), SITE(91021), t132815, uint32_t(1)); }); })}; invoke(t132810, NM(300), SITE(91022), t132811, uint32_t(2)); }); })});
co_return undefined;
}
Value w9818(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9818(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inside 48278
Value w10010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_63792 = c[0]; Value z_63793 = c[1]; 
Value P15_63794 = get(get(self, NM(1098), SITE(93016)), NM(78), SITE(93017));
return ({ const Value t135138 = ({ const Value t135136 = get(get(self, NM(1512), SITE(93018)), NM(204), SITE(93019)); ({ const Value t135137[] = {Value(function(w10011, "", 1, {x_63792, P15_63794, z_63793}, 2))}; invoke(t135136, NM(381), SITE(93020), t135137, uint32_t(1)); }); }); truthy(t135138) ? t135138 : null; });
}
// box 48428
Value w10042(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63884 = c.fn->held_()[0]; const Value X_63886 = c.fn->held_()[1]; const Value Y_63887 = c.fn->held_()[2]; const Value m3_63882 = c.fn->held_()[3]; const Value line10_63883 = c.fn->held_()[4]; const Value x_63880 = c.fn->held_()[5]; const Value d_63885 = c.fn->held_()[6]; const Value y_63881 = c.fn->held_()[7];  Value u_63890 = c[0]; Value v_63891 = c[1]; Value w_63892 = c[2]; Value h4_63893 = c[3]; Value col_63894 = c[4]; Value t135372 = c[5]; if (t135372.undef()) t135372 = Value(true); Value ink2_63895 = t135372; 
(void)({ const Value t135373 = c2_63884; invoke(t135373, NM(180), SITE(93192), nullptr, uint32_t(0)); });
(void)({ const Value t135374 = c2_63884; ({ const Value t135375[] = {({ const Value t135376[] = {f10040(u_63890, x_63880, m3_63882, d_63885), f10040(add(u_63890, w_63892), x_63880, m3_63882, d_63885)}; call(G.min8_1644, undefined, t135376, uint32_t(2)); }), Value(f10041(add(v_63891, h4_63893), y_63881, m3_63882)), Value((num(({ const Value t135377[] = {w_63892}; call(G.abs7_1646, undefined, t135377, uint32_t(1)); })) * num(m3_63882))), Value((num(h4_63893) * num(m3_63882)))}; invoke(t135374, NM(245), SITE(93193), t135375, uint32_t(4)); }); });
(void)({ const Value t135378 = col_63894; set(c2_63884, NM(27), t135378, SITE(93194)); t135378; });
(void)({ const Value t135379 = c2_63884; invoke(t135379, NM(182), SITE(93195), nullptr, uint32_t(0)); });
if (truthy(ink2_63895)) {
{
(void)({ const Value t135380 = line10_63883; set(c2_63884, NM(179), t135380, SITE(93196)); t135380; });
(void)({ const double t135381 = 0.8; set(c2_63884, NM(183), Value(t135381), SITE(93197)); t135381; });
(void)({ const Value t135382 = c2_63884; invoke(t135382, NM(184), SITE(93198), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// smoke 48766
Value w10096(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64309 = c[0]; Value a2_64310 = c[1]; Value x_64311 = c[2]; Value y_64312 = c[3]; Value m3_64313 = c[4]; Value t_64314 = c[5]; 
Value P15_64315 = ({ const Value t135952[] = {K2_64309, a2_64310, x_64311, y_64312, m3_64313}; call(G.pen2_1668, undefined, t135952, uint32_t(5)); });
(void)({ const Value t135953 = get(K2_64309, NM(160), SITE(93463)); invoke(t135953, NM(35), SITE(93464), nullptr, uint32_t(0)); });
{ double i_64316 = 0.0;
for (; (i_64316 < 7.0); (i_64316 = (i_64316 + 1.0))) {
{
Value u_64317 = ({ Value t135955 = get(K2_64309, NM(154), SITE(93465)); f61(t135955, 0.3, i_64316, Value(7.0), undefined); });
(void)({ Value t135959 = get(K2_64309, NM(160), SITE(93467)); ({ const double t135958 = ({ Value t135957 = ({ const Value t135956 = get(a2_64310, NM(1119), SITE(93466)); truthy(t135956) ? t135956 : Value(0.35); }); (num(t135957) * (1.0 - num(u_64317))); }); set(t135959, NM(30), Value(t135958), SITE(93468)); t135958; }); });
(void)({ const Value t135960 = P15_64315; ({ const Value t135961[] = {Value(({ double t135963 = (0.25 * std::sin(({ double t135962 = (num(u_64317) * 5.0); (t135962 + (i_64316 * 2.0)); }))); (t135963 + (num(u_64317) * 0.5)); })), ({ Value t135965 = ({ const Value t135964 = get(a2_64310, NM(203), SITE(93469)); truthy(t135964) ? t135964 : Value(0.9); }); add(t135965, Value((num(u_64317) * 2.0))); }), Value((0.12 + (0.35 * num(u_64317)))), ({ const Value t135966[] = {({ const Value t135967 = get(a2_64310, NM(171), SITE(93470)); truthy(t135967) ? t135967 : TX(720); })}; call(t_64314, undefined, t135966, uint32_t(1)); }), Value(false)}; invoke(t135960, NM(262), SITE(93471), t135961, uint32_t(5)); }); });
}
} }
(void)({ const Value t135968 = get(K2_64309, NM(160), SITE(93472)); invoke(t135968, NM(40), SITE(93473), nullptr, uint32_t(0)); });
return undefined;
}
// flag 48857
Value w10109(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64413 = c[0]; Value a2_64414 = c[1]; Value x_64415 = c[2]; Value y_64416 = c[3]; Value m3_64417 = c[4]; Value t_64418 = c[5]; 
Value P15_64419 = ({ const Value t136102[] = {K2_64413, a2_64414, x_64415, y_64416, m3_64417}; call(G.pen2_1668, undefined, t136102, uint32_t(5)); });
(void)({ const Value t136103 = P15_64419; ({ const Value t136104[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t136105[] = {TX(2106)}; call(t_64418, undefined, t136105, uint32_t(1)); })}; invoke(t136103, NM(49), SITE(93555), t136104, uint32_t(2)); }); });
(void)({ const Value t136106 = P15_64419; ({ const Value t136107[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K2_64413, NM(154), SITE(93556))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K2_64413, NM(154), SITE(93557))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t136108[] = {({ const Value t136109 = get(a2_64414, NM(171), SITE(93558)); truthy(t136109) ? t136109 : TX(1188); })}; call(t_64418, undefined, t136108, uint32_t(1)); }), Value(false)}; invoke(t136106, NM(307), SITE(93559), t136107, uint32_t(3)); }); });
return undefined;
}
// ice 48871
Value w10112(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64436 = c[0]; Value a2_64437 = c[1]; Value x_64438 = c[2]; Value y_64439 = c[3]; Value m3_64440 = c[4]; 
return ({ const Value t136132 = ({ const Value t136131[] = {K2_64436, a2_64437, x_64438, y_64439, m3_64440}; call(G.pen2_1668, undefined, t136131, uint32_t(5)); }); ({ const Value t136133[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t136134 = K2_64436; ({ const Value t136135[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t136134, NM(263), SITE(93567), t136135, uint32_t(2)); }); }), Value(false)}; invoke(t136132, NM(113), SITE(93568), t136133, uint32_t(6)); }); });
}
// function 50632
Value w10258(const Call& c) { (void)c;     Value i_64767 = c[0]; 
return Value((equal(get(i_64767, NM(57), SITE(94474)), TX(41)) || (equal(get(i_64767, NM(57), SITE(94475)), TX(42)) && ({ Value t137157 = get(i_64767, NM(137), SITE(94476)); !equal(t137157, ({ 0.0; undefined; })); }))));
}
// soft42 50777
Value f10300(Value h4_64953, double r_64954, double long4_64955) { 
double a2_64956 = (less(({ const Value t137536[] = {Value(20.0)}; call(h4_64953, undefined, t137536, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double b_64957 = (less(({ const Value t137537[] = {Value(21.0)}; call(h4_64953, undefined, t137537, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
return listed({Value(0.0), Value(0.0), Value((r_64954 * 0.74)), Value(((r_64954 * 0.74) * long4_64955)), Value(((a2_64956 * r_64954) * (0.3 + (0.3 * num(({ const Value t137538[] = {Value(22.0)}; call(h4_64953, undefined, t137538, uint32_t(1)); })))))), Value((((b_64957 * r_64954) * long4_64955) * (0.42 + (0.2 * num(({ const Value t137539[] = {Value(23.0)}; call(h4_64953, undefined, t137539, uint32_t(1)); })))))), Value((r_64954 * (0.42 + (0.2 * num(({ const Value t137540[] = {Value(24.0)}; call(h4_64953, undefined, t137540, uint32_t(1)); })))))), Value(((r_64954 * long4_64955) * (0.36 + (0.2 * num(({ const Value t137541[] = {Value(25.0)}; call(h4_64953, undefined, t137541, uint32_t(1)); })))))), Value((((-a2_64956) * r_64954) * (0.35 + (0.3 * num(({ const Value t137542[] = {Value(26.0)}; call(h4_64953, undefined, t137542, uint32_t(1)); })))))), Value(((((-b_64957) * r_64954) * long4_64955) * (0.4 + (0.25 * num(({ const Value t137543[] = {Value(27.0)}; call(h4_64953, undefined, t137543, uint32_t(1)); })))))), Value((r_64954 * (0.36 + (0.22 * num(({ const Value t137544[] = {Value(28.0)}; call(h4_64953, undefined, t137544, uint32_t(1)); })))))), Value(((r_64954 * long4_64955) * (0.34 + (0.2 * num(({ const Value t137545[] = {Value(29.0)}; call(h4_64953, undefined, t137545, uint32_t(1)); })))))), Value((((a2_64956 * r_64954) * 0.2) * num(({ const Value t137546[] = {Value(30.0)}; call(h4_64953, undefined, t137546, uint32_t(1)); })))), Value(((((-b_64957) * r_64954) * long4_64955) * (0.75 + (0.15 * num(({ const Value t137547[] = {Value(31.0)}; call(h4_64953, undefined, t137547, uint32_t(1)); })))))), Value((r_64954 * 0.3)), Value(((r_64954 * long4_64955) * 0.26))});
}
// function 51066
Value w10355(const Call& c) { (void)c;     Value p_65275 = c[0]; Value q2_65276 = c[1]; 
return Value((num(p_65275) - num(q2_65276)));
}
// q2 51097
double f10360(double a2_65296, double b_65297, double dx_65298, double dy_65299, double j_65290, Value P15_65282, double i_65289, Value g_65284) { 
double o_65300 = (({ double t138118 = (Jmod((j_65290 + b_65297), num(P15_65282)) * num(P15_65282)); (t138118 + Jmod((i_65289 + a2_65296), num(P15_65282))); }) * 2.0);
return ({ double t138119 = (num(element(g_65284, o_65300)) * dx_65298); (t138119 + (num(element(g_65284, (o_65300 + 1.0))) * dy_65299)); });
}
// cas 51377
Value w10378(const Call& c) { Globals& G = *now_; (void)c;     Value W9_65427 = c[0]; Value seed2_65428 = c[1]; Value r_65429 = c[2]; 
Value l_65430 = Value(array()); double foot8_65431 = 0.16;
double at18_65432 = (num(W9_65427) * num(({ const Value t138308[] = {Value(0.05), Value(0.12)}; call(r_65429, undefined, t138308, uint32_t(2)); })));
while (({ double t138309 = at18_65432; (t138309 < (num(W9_65427) * 0.9)); })) {
{
double g_65433 = ({ double t138312 = Jpow(num(({ const Value t138310[] = {Value(0.35), Value(1.5)}; call(r_65429, undefined, t138310, uint32_t(2)); })), 1.3); Jmin(t138312, ({ double t138311 = (num(W9_65427) * 0.93); (t138311 - at18_65432); })); }); Value k_65434 = ({ const Value t138313[] = {Value(0.45), Value(1.0)}; call(r_65429, undefined, t138313, uint32_t(2)); }); Value up6_65435 = ({ const Value t138314[] = {Value((-0.03)), Value(0.16)}; call(r_65429, undefined, t138314, uint32_t(2)); });
if ((g_65433 < 0.16)) {
break;
}
(void)({ const Value t138315[] = {l_65430, r_65429, Value(at18_65432), Value((at18_65432 + g_65433)), add(Value(foot8_65431), up6_65435), Value(({ Value t138317 = ({ const Value t138316[] = {Value(0.15), Value(0.24)}; call(r_65429, undefined, t138316, uint32_t(2)); }); (num(t138317) * (0.7 + (0.4 * num(k_65434)))); })), Value((std::ceil((g_65433 * 8.0)) + 3.0))}; call(G.bank2_1756, undefined, t138315, uint32_t(7)); });
double n3_65436 = (1.0 + double(i32((g_65433 * num(({ const Value t138318[] = {Value(1.0), Value(2.4)}; call(r_65429, undefined, t138318, uint32_t(2)); })))) | i32(0.0)));
{ double i_65437 = 0.0;
for (; (i_65437 < n3_65436); (i_65437 = (i_65437 + 1.0))) {
{
double x_65438 = ({ double t138323 = at18_65432; (t138323 + (g_65433 * num(({ const Value t138320[] = {Value((num(({ double t138322 = i_65437; add(Value(t138322), ({ const Value t138321[] = {Value(0.2), Value(0.8)}; call(r_65429, undefined, t138321, uint32_t(2)); })); })) / n3_65436)), Value(0.12), Value(0.88)}; call(G.clamp4_260, undefined, t138320, uint32_t(3)); })))); }); double t_65439 = (Jpow(num(({ const Value t138324[] = {Value(0.2), Value(0.62)}; call(r_65429, undefined, t138324, uint32_t(2)); })), 1.2) * num(k_65434)); double wa_65440 = Jmin((g_65433 * 0.42), num(({ Value t138327 = ({ const Value t138325[] = {Value(0.09), Value(0.16)}; call(r_65429, undefined, t138325, uint32_t(2)); }); add(t138327, Value((t_65439 * num(({ const Value t138326[] = {Value(0.14), Value(0.26)}; call(r_65429, undefined, t138326, uint32_t(2)); }))))); })));
(void)({ Value t138331 = ({ const Value t138328[] = {W9_65427, Value(x_65438), Value(wa_65440)}; call(G.within3_1755, undefined, t138328, uint32_t(3)); }); Value t138332 = add(Value(foot8_65431), up6_65435); Value t138333 = ({ const Value t138329[] = {Value(1.8), Value(3.2)}; call(r_65429, undefined, t138329, uint32_t(2)); }); f1848(l_65430, r_65429, t138331, t138332, Value(t_65439), Value(wa_65440), t138333, ({ const Value t138330[] = {Value((-0.34)), Value((-0.05))}; call(r_65429, undefined, t138330, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_65429, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t138334 = l_65430; ({ const Value t138335[] = {listed({({ double t138337 = (at18_65432 + g_65433); add(Value(t138337), ({ const Value t138336[] = {Value(0.03), Value(0.1)}; call(r_65429, undefined, t138336, uint32_t(2)); })); }), ({ Value t138339 = add(Value(foot8_65431), up6_65435); add(t138339, ({ const Value t138338[] = {Value(0.02), Value(0.12)}; call(r_65429, undefined, t138338, uint32_t(2)); })); }), Value(0.0), ({ const Value t138340[] = {Value(0.02), Value(0.04)}; call(r_65429, undefined, t138340, uint32_t(2)); })})}; invoke(t138334, NM(2), SITE(94880), t138335, uint32_t(1)); }); });
}
(void)(at18_65432 = ({ double t138342 = at18_65432; (t138342 + (g_65433 + Jpow(num(({ const Value t138341[] = {Value(0.05), Value(0.7)}; call(r_65429, undefined, t138341, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_65430, made(SHAPE(1712), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1714), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// function 52619
Value w10461(const Call& c) { (void)c;   const Value q2_66081 = c.fn->held_()[0];  Value e_66088 = c[0]; Value i_66089 = c[1]; 
return Value((std::fabs((num(e_66088) - num(element(get(q2_66081, NM(3096), SITE(95396)), i_66089)))) < 5.0));
}
// held 54697
Value w10583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66689 = c[0]; Value x_66690 = c[1]; Value y_66691 = c[2]; Value m3_66692 = c[3]; Value o_66693 = c[4]; 
const Value t141764 = K2_66689; needObject(t141764); Value c2_66694 = get(t141764, NM(160), SITE(97382)); Value here3_66695 = get(t141764, NM(151), SITE(97383)); Value time_66696 = get(t141764, NM(154), SITE(97384)); Value d_66697 = ({ const Value t141765 = get(o_66693, NM(145), SITE(97385)); truthy(t141765) ? t141765 : Value(1.0); }); Value k_66698 = ({ const Value t141766 = get(o_66693, NM(164), SITE(97386)); truthy(t141766) ? t141766 : Value(1.0); });
if (truthy(get(o_66693, NM(170), SITE(97387)))) {
{
Value w_66699 = ({ const Value t141767[] = {Value(((-num(get(here3_66695, NM(302), SITE(97388)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_260, undefined, t141767, uint32_t(3)); }); double sh3_66700 = (equal(get(o_66693, NM(170), SITE(97389)), Value(2.0)) ? (0.12 * std::sin(({ double t141768 = (num(time_66696) * 17.0); (t141768 + (num(x_66690) * 0.01)); }))) : 0.0);
(void)({ const Value t141769 = c2_66694; invoke(t141769, NM(35), SITE(97390), nullptr, uint32_t(0)); });
(void)({ const Value t141770 = c2_66694; ({ const Value t141771[] = {add(x_66690, Value((((num(d_66697) * 0.2) * num(m3_66692)) * num(k_66698)))), Value((num(y_66691) - (((equal(get(o_66693, NM(144), SITE(97391)), TX(1224)) ? 0.98 : 1.32) * num(m3_66692)) * num(k_66698))))}; invoke(t141770, NM(201), SITE(97392), t141771, uint32_t(2)); }); });
(void)({ const Value t141772 = c2_66694; ({ const Value t141773[] = {Value((((-num(w_66699)) * 0.6) + sh3_66700))}; invoke(t141772, NM(629), SITE(97393), t141773, uint32_t(1)); }); });
(void)({ const Value t141774 = c2_66694; ({ const Value t141775[] = {Value(({ double t141778 = (num(m3_66692) * num(k_66698)); (t141778 * num(({ const Value t141776[] = {Value(0.12), Value(1.0), ({ const Value t141777 = get(o_66693, NM(399), SITE(97394)); !t141777.none() ? t141777 : Value(1.0); })}; call(G.mix3_261, undefined, t141776, uint32_t(3)); }))); })), Value(((-num(m3_66692)) * num(k_66698)))}; invoke(t141774, NM(176), SITE(97395), t141775, uint32_t(2)); }); });
(void)({ const Value t141779 = c2_66694; const Value t141781 = get(t141779, NM(30), SITE(97396)); const double t141782 = (num(t141781) * num(({ const Value t141783[] = {({ const Value t141784 = get(o_66693, NM(399), SITE(97397)); !t141784.none() ? t141784 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_263, undefined, t141783, uint32_t(3)); }))); set(t141779, NM(30), Value(t141782), SITE(97398)); t141782; });
(void)({ const Value t141786 = ({ const Value t141785 = TX(91); set(c2_66694, NM(178), t141785, SITE(97399)); t141785; }); set(c2_66694, NM(177), t141786, SITE(97400)); t141786; });
(void)({ const double t141787 = (1.0 / num(m3_66692)); set(c2_66694, NM(183), Value(t141787), SITE(97401)); t141787; });
(void)({ const Value t141788 = get(K2_66689, NM(269), SITE(97402)); set(c2_66694, NM(179), t141788, SITE(97403)); t141788; });
Value col_66701 = ({ const Value t141789 = K2_66689; ({ const Value t141790[] = {({ const Value t141791 = K2_66689; ({ const Value t141792[] = {({ const Value t141793 = get(K2_66689, NM(192), SITE(97404)); ({ const Value t141794[] = {({ const Value t141795 = K2_66689; ({ const Value t141796[] = {get(o_66693, NM(97), SITE(97405))}; invoke(t141795, NM(1581), SITE(97406), t141796, uint32_t(1)); }); })}; invoke(t141793, NM(297), SITE(97407), t141794, uint32_t(1)); }); }), get(get(K2_66689, NM(192), SITE(97408)), NM(79), SITE(97409)), Value((0.3 * num(get(get(K2_66689, NM(192), SITE(97410)), NM(224), SITE(97411)))))}; invoke(t141791, NM(264), SITE(97412), t141792, uint32_t(3)); }); })}; invoke(t141789, NM(263), SITE(97413), t141790, uint32_t(1)); }); });
(void)({ const Value t141797 = c2_66694; invoke(t141797, NM(180), SITE(97414), nullptr, uint32_t(0)); });
(void)({ const Value t141798 = c2_66694; ({ const Value t141799[] = {Value(0.0), Value((-0.12))}; invoke(t141798, NM(187), SITE(97415), t141799, uint32_t(2)); }); });
(void)({ const Value t141800 = c2_66694; ({ const Value t141801[] = {Value(0.0), Value(0.85)}; invoke(t141800, NM(186), SITE(97416), t141801, uint32_t(2)); }); });
(void)({ const Value t141802 = c2_66694; invoke(t141802, NM(184), SITE(97417), nullptr, uint32_t(0)); });
if (equal(get(o_66693, NM(170), SITE(97418)), Value(2.0))) {
{
(void)({ const Value t141803 = c2_66694; ({ const Value t141804[] = {Value(0.0), Value(0.85)}; invoke(t141803, NM(201), SITE(97419), t141804, uint32_t(2)); }); });
(void)({ const Value t141805 = self; ({ const Value t141806[] = {c2_66694, col_66701, Value(0.0)}; invoke(t141805, NM(503), SITE(97420), t141806, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t141807 = c2_66694; ({ const Value t141808[] = {Value(0.0), Value(0.62)}; invoke(t141807, NM(201), SITE(97421), t141808, uint32_t(2)); }); });
(void)({ const Value t141809[] = {c2_66694, Value(0.56), Value(0.28)}; call(G.awning_1866, undefined, t141809, uint32_t(3)); });
(void)({ const Value t141810 = col_66701; set(c2_66694, NM(27), t141810, SITE(97422)); t141810; });
(void)({ const Value t141811 = c2_66694; invoke(t141811, NM(182), SITE(97423), nullptr, uint32_t(0)); });
(void)({ const Value t141812 = c2_66694; invoke(t141812, NM(184), SITE(97424), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t141813 = c2_66694; invoke(t141813, NM(40), SITE(97425), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_66695, NM(135), SITE(97426)), Value(3.0), 0)) {
(void)({ const Value t141814 = self; ({ const Value t141815[] = {K2_66689, add(x_66690, Value((((num(d_66697) * 0.22) * num(m3_66692)) * num(k_66698)))), Value((num(y_66691) - ((1.55 * num(m3_66692)) * num(k_66698)))), m3_66692, d_66697, Value((num(x_66690) * 0.13))}; invoke(t141814, NM(3146), SITE(97427), t141815, uint32_t(6)); }); });
}
return undefined;
}
// herd 54736
Value w10585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66712 = c[0]; 
Value q2_66713 = ({ const Value t141831 = get(self, NM(763), SITE(97440)); truthy(t141831) ? t141831 : ({ const Value t141829 = self; ({ const Value t141830[] = {o_66712}; invoke(t141829, NM(559), SITE(97441), t141830, uint32_t(1)); }); }); });
return made(SHAPE(1751), {({ const Value t141832[] = {Value(({ Value t141836 = ({ const Value t141833[] = {get(q2_66713, NM(152), SITE(97442)), Value(0.2), Value(0.5)}; call(G.ease_263, undefined, t141833, uint32_t(3)); }); Jmax(num(t141836), (0.9 * num(({ const Value t141834[] = {({ Value t141835 = get(q2_66713, NM(134), SITE(97443)); add(t141835, get(q2_66713, NM(273), SITE(97444))); }), Value(0.35), Value(0.75)}; call(G.ease_263, undefined, t141834, uint32_t(3)); })))); }))}; call(G.clamp4_260, undefined, t141832, uint32_t(1)); }), Value((less(get(o_66712, NM(302), SITE(97445)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// function 56804
Value w10791(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_68168 = c.fn->held_()[0]; const Value r_68165 = c.fn->held_()[1];  Value p2_68169 = c[0]; 
if (equal(n3_68168, Value(0.0))) {
(void)({ const Value t144841 = p2_68169; ({ const Value t144842[] = {({ const Value t144843[] = {r_68165}; call(G.hex2_1959, undefined, t144843, uint32_t(1)); }), TX(1771), G.INK5_1952, Value(0.003)}; invoke(t144841, NM(254), SITE(99740), t144842, uint32_t(4)); }); });
}
if (equal(n3_68168, Value(1.0))) {
{
(void)({ const Value t144844 = p2_68169; ({ const Value t144845[] = {Value(0.0), Value(0.0), r_68165, TX(1746), G.INK5_1952, Value(0.003)}; invoke(t144844, NM(143), SITE(99741), t144845, uint32_t(6)); }); });
(void)({ const Value t144846 = p2_68169; ({ const Value t144847[] = {({ const Value t144848[] = {Value((num(r_68165) * 0.48))}; call(G.hex2_1959, undefined, t144848, uint32_t(1)); }), TX(4619), Value(0.0)}; invoke(t144846, NM(254), SITE(99742), t144847, uint32_t(3)); }); });
}
}
if (equal(n3_68168, Value(2.0))) {
{
(void)({ const Value t144849 = p2_68169; ({ const Value t144850[] = {Value(0.0), Value(0.0), r_68165, TX(1770), G.INK5_1952, Value(0.003)}; invoke(t144849, NM(143), SITE(99743), t144850, uint32_t(6)); }); });
(void)({ const Value t144851 = p2_68169; ({ const Value t144852[] = {listed({listed({Value(((-num(r_68165)) * 0.7)), Value(((-num(r_68165)) * 0.3))}), listed({Value((num(r_68165) * 0.7)), Value((num(r_68165) * 0.3))})}), TX(4622), Value((num(r_68165) * 0.34))}; invoke(t144851, NM(204), SITE(99744), t144852, uint32_t(3)); }); });
}
}
if (equal(n3_68168, Value(3.0))) {
{
(void)({ const Value t144853 = p2_68169; ({ const Value t144854[] = {Value(0.0), Value(0.0), Value((num(r_68165) * 0.6)), TX(4620), G.INK5_1952, Value(0.003)}; invoke(t144853, NM(143), SITE(99745), t144854, uint32_t(6)); }); });
for (Walk t144855(listed({Value((-1.0)), Value(1.0)})); t144855.next();) { Value d_68170 = t144855.now();
(void)({ const Value t144856 = p2_68169; ({ const Value t144857[] = {Value(((num(d_68170) * num(r_68165)) * 1.12)), Value((num(r_68165) * 0.3)), Value((num(r_68165) * 0.7)), Value((num(r_68165) * 0.45)), TX(4621), G.INK5_1952, Value(0.003)}; invoke(t144856, NM(247), SITE(99746), t144857, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 57137
Value w10832(const Call& c) { Globals& G = *now_; (void)c;     Value p3_68303 = c[0]; 
(void)({ const Value t145124 = p3_68303; ({ const Value t145125[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1747), Value(0.04)}; invoke(t145124, NM(204), SITE(99906), t145125, uint32_t(3)); }); });
(void)({ const Value t145126 = p3_68303; ({ const Value t145127[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4438), G.INK5_1952, Value(0.01)}; invoke(t145126, NM(158), SITE(99907), t145127, uint32_t(7)); }); });
(void)({ const Value t145128 = p3_68303; ({ const Value t145129[] = {TX(7591), Value(0.0), Value(0.9), Value(0.17), TX(1739)}; invoke(t145128, NM(153), SITE(99908), t145129, uint32_t(5)); }); });
(void)({ const Value t145130 = p3_68303; ({ const Value t145131[] = {TX(7592), Value(0.0), Value(0.7), Value(0.12), TX(1747)}; invoke(t145130, NM(153), SITE(99909), t145131, uint32_t(5)); }); });
return undefined;
}
// wall 59787
Value w10958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_68905 = c[0]; Value X12_68906 = c[1]; Value y02_68907 = c[2]; Value y12_68908 = c[3]; Value d_68909 = c[4]; Value c2_68910 = c[5]; Value k_68911 = c[6]; 
(void)({ const Value t146324 = self; ({ const Value t146325[] = {listed({listed({X02_68905, y02_68907, d_68909}), listed({X12_68906, y02_68907, d_68909}), listed({X12_68906, y12_68908, d_68909}), listed({X02_68905, y12_68908, d_68909})}), c2_68910, k_68911}; invoke(t146324, NM(838), SITE(100719), t146325, uint32_t(3)); }); });
return undefined;
}
// tea 60361
Value w11017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69381 = c[0]; Value d_69382 = c[1]; Value c2_69383 = c[2]; 
(void)({ const Value t147241 = self; ({ const Value t147242[] = {X_69381, d_69382, Value(2.6), c2_69383, made(SHAPE(1775), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t147241, NM(1416), SITE(101150), t147242, uint32_t(5)); }); });
(void)({ const Value t147243 = self; ({ const Value t147244[] = {add(X_69381, Value(0.6)), Value(1.18), Value(0.2), add(d_69382, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t147243, NM(262), SITE(101151), t147244, uint32_t(5)); }); });
(void)({ const Value t147245 = self; ({ const Value t147246[] = {add(X_69381, Value(0.78)), Value(1.2), add(d_69382, Value(0.16)), add(X_69381, Value(0.98)), Value(1.32), add(d_69382, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t147245, NM(778), SITE(101152), t147246, uint32_t(8)); }); });
{ double i_69384 = 0.0;
for (; (i_69384 < 4.0); (i_69384 = (i_69384 + 1.0))) {
(void)({ const Value t147248 = self; ({ const Value t147249[] = {({ Value t147250 = add(X_69381, Value(1.4)); add(t147250, Value((i_69384 * 0.16))); }), ({ Value t147251 = add(X_69381, Value(1.5)); add(t147251, Value((i_69384 * 0.16))); }), Value(0.97), Value(1.1), add(d_69382, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t147248, NM(367), SITE(101153), t147249, uint32_t(6)); }); });
} }
(void)({ const Value t147252 = get(self, NM(1872), SITE(101154)); ({ const Value t147253[] = {made(SHAPE(1774), {add(X_69381, Value(0.62)), add(d_69382, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t147252, NM(2), SITE(101155), t147253, uint32_t(1)); }); });
return undefined;
}
// reeds 60692
Value w11064(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69665 = c[0]; Value a2_69666 = c[1]; Value b_69667 = c[2]; Value d_69668 = c[3]; 
{ double X_69669 = (std::ceil((num(a2_69666) / 2.0)) * 2.0);
for (; less(Value(X_69669), b_69667, 0); (void)(X_69669 = (X_69669 + 2.0))) {
{
Value c2_69670 = ({ const Value t147739[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t147740[] = {Value(81.0), Value(X_69669), add(get(K2_69665, NM(78), SITE(101357)), Value(2.0))}; call(G.hash_264, undefined, t147740, uint32_t(3)); })))))}; call(G.dim_2106, undefined, t147739, uint32_t(2)); });
(void)({ const Value t147741 = K2_69665; ({ const Value t147742[] = {Value(X_69669), Value((X_69669 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t147743[] = {Value(82.0), Value(X_69669), add(get(K2_69665, NM(78), SITE(101358)), Value(2.0))}; call(G.hash_264, undefined, t147743, uint32_t(3)); }))))), d_69668, c2_69670}; invoke(t147741, NM(367), SITE(101359), t147742, uint32_t(6)); }); });
for (Walk t147744(listed({Value(0.25), Value(0.62)})); t147744.next();) { Value y_69671 = t147744.now();
(void)({ const Value t147745 = K2_69665; ({ const Value t147746[] = {Value(X_69669), Value((X_69669 + 1.98)), y_69671, add(y_69671, Value(0.05)), Value((num(d_69668) - 0.02)), ({ const Value t147747[] = {c2_69670, Value(0.72)}; call(G.dim_2106, undefined, t147747, uint32_t(2)); })}; invoke(t147745, NM(367), SITE(101360), t147746, uint32_t(6)); }); });
}
(void)({ const Value t147748 = K2_69665; ({ const Value t147749[] = {Value(X_69669), Value((num(d_69668) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_2107, NM(230), SITE(101361))}; invoke(t147748, NM(498), SITE(101362), t147749, uint32_t(6)); }); });
}
} }
return undefined;
}
// a2 60717
Value f11068(double i_69690) { 
return listed({Value(std::sin(((i_69690 * M_PI) / 8.0))), Value(std::cos(((i_69690 * M_PI) / 8.0)))});
}
// up 60837
Value w11073(const Call& c) { (void)c;      
return TX(1893);
}
// function 61373
Value w11107(const Call& c) { Globals& G = *now_; (void)c;   const Value end2_69912 = c.fn->held_()[0]; const Value K2_69904 = c.fn->held_()[1]; const Value wallc_69908 = c.fn->held_()[2]; const Value ZONES_69910 = c.fn->held_()[3];  Value x_69915 = c[0]; Value i_69916 = c[1]; 
if (less(x_69915, end2_69912, 1)) {
return undefined;
}
for (Walk t148907(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t148907.next();) { const Value t148908 = listOf(t148907.now()); Value d_69917 = element(t148908, 0.0); Value w_69918 = element(t148908, 1.0);
{
(void)({ const Value t148909 = K2_69904; ({ const Value t148910[] = {x_69915, d_69917}; invoke(t148909, NM(54), SITE(101958), t148910, uint32_t(2)); }); });
(void)({ const Value t148911 = K2_69904; ({ const Value t148912[] = {Value((num(x_69915) - (num(w_69918) / 2.0))), add(x_69915, Value((num(w_69918) / 2.0))), d_69917, add(d_69917, w_69918), Value(0.0), get(get(K2_69904, NM(1856), SITE(101959)), NM(279), SITE(101960)), wallc_69908}; invoke(t148911, NM(113), SITE(101961), t148912, uint32_t(7)); }); });
if (less(d_69917, Value(7.0), 0)) {
{
(void)({ const Value t148913 = K2_69904; ({ const Value t148914[] = {Value(((num(x_69915) - (num(w_69918) / 2.0)) - 0.01)), add(add(x_69915, Value((num(w_69918) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_69917) - 0.012)), f11106(x_69915, ZONES_69910)}; invoke(t148913, NM(367), SITE(101962), t148914, uint32_t(6)); }); });
(void)({ const Value t148915 = K2_69904; ({ const Value t148916[] = {Value(((num(x_69915) - (num(w_69918) / 2.0)) - 0.012)), d_69917, add(d_69917, w_69918), Value(0.12), Value(1.25), ({ const Value t148917[] = {f11106(x_69915, ZONES_69910), Value(0.9)}; call(G.dim_2106, undefined, t148917, uint32_t(2)); })}; invoke(t148915, NM(115), SITE(101963), t148916, uint32_t(6)); }); });
}
}
if (less(d_69917, Value(1.0), 0)) {
{
Value t_69919 = ({ const Value t148918 = Value(toStr(Value(Jmod((Jmod(num(i_69916), 100.0) + 100.0), 100.0)))); ({ const Value t148919[] = {Value(2.0), TX(10)}; invoke(t148918, NM(1156), SITE(101964), t148919, uint32_t(2)); }); });
(void)({ const Value t148920 = K2_69904; ({ const Value t148921[] = {t_69919, x_69915, Value(1.42), Value((num(d_69917) - 0.015)), Value(0.34), get(G.C2_2107, NM(358), SITE(101965))}; invoke(t148920, NM(1854), SITE(101966), t148921, uint32_t(6)); }); });
(void)({ const Value t148922 = K2_69904; ({ const Value t148923[] = {t_69919, Value(((num(x_69915) - (num(w_69918) / 2.0)) - 0.015)), Value(2.15), add(d_69917, Value((num(w_69918) / 2.0))), Value(0.4), get(G.C2_2107, NM(358), SITE(101967)), made(SHAPE(1789), {Value(1.0)})}; invoke(t148922, NM(1854), SITE(101968), t148923, uint32_t(7)); }); });
if ((less(x_69915, Value((-10.0)), 1) && less(x_69915, add(get(K2_69904, NM(312), SITE(101969)), Value(60.0)), 0))) {
{
{ double j_69920 = 0.0;
for (; (j_69920 < 4.0); (j_69920 = (j_69920 + 1.0))) {
{
(void)({ const Value t148925 = K2_69904; ({ const Value t148926[] = {Value((num(x_69915) - 0.62)), Value((({ double t148927 = (num(x_69915) - 0.02); (t148927 - (num(w_69918) / 2.0)); }) + 0.3)), Value((num(d_69917) - 0.1)), add(d_69917, Value(0.62)), Value((j_69920 * 0.22)), Value(((j_69920 * 0.22) + 0.2)), (truthy(double(i32(j_69920) & i32(1.0))) ? ({ const Value t148928[] = {get(G.C2_2107, NM(939), SITE(101970)), Value(1.35)}; call(G.dim_2106, undefined, t148928, uint32_t(2)); }) : ({ const Value t148929[] = {get(G.C2_2107, NM(358), SITE(101971)), Value(0.82)}; call(G.dim_2106, undefined, t148929, uint32_t(2)); }))}; invoke(t148925, NM(113), SITE(101972), t148926, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// function 62374
Value w11124(const Call& c) { (void)c;      
return made(SHAPE(1794), {({ const Value t149089 = ({ const Value t149088[] = {Value(1024.0)}; construct(global(NM(1366), SITE(102082)), t149088, uint32_t(1)); }); ({ const Value t149090[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t149089, NM(182), SITE(102083), t149090, uint32_t(1)); }); }), ({ const Value t149091[] = {Value(1024.0)}; construct(global(NM(549), SITE(102084)), t149091, uint32_t(1)); }), ({ const Value t149092[] = {Value(1024.0)}; construct(global(NM(1199), SITE(102085)), t149092, uint32_t(1)); })});
}
// function 67739
Value w11210(const Call& c) { (void)c;     const Value t150265 = listOf(c[0]); Value x_70586 = element(t150265, 0.0); Value y_70587 = element(t150265, 1.0); 
return listed({x_70586, y_70587});
}
// hill2 68909
Value f11326(Value b_71301, Value base11_71291, Value V5_71285, Value z_71290, Value soft9_71288, Value low9_71286, Value more8_71287, double R5_71296) { Globals& G = *now_; 
return ({ Value t152294 = ({ const Value t152291[] = {Value((num(base11_71291) - 1.5)), add(V5_71285, Value(3.0)), ({ const Value t152292[] = {b_71301, Value(80.0), Value(200.0)}; call(G.ease_263, undefined, t152292, uint32_t(3)); })}; call(G.mix3_261, undefined, t152291, uint32_t(3)); }); add(t152294, Value(({ double t152293 = (1.0 - std::exp(((-Jmax(0.0, ((num(z_71290) - Jmax(70.0, num(b_71301))) - 20.0))) / num(soft9_71288)))); (t152293 * num(add(low9_71286, Value((num(more8_71287) * R5_71296))))); }))); });
}
// function 68947
Value w11333(const Call& c) { (void)c;   const Value K2_71336 = c.fn->held_()[0]; const Value mat5_71342 = c.fn->held_()[1]; const Value css12_71338 = c.fn->held_()[2]; const Value mixc17_71339 = c.fn->held_()[3]; const Value z_71337 = c.fn->held_()[4]; const Value L5_71340 = c.fn->held_()[5]; const double dark5_71341 = num(c.fn->held_()[6]);  Value q2_71345 = c[0]; 
return (less(get(K2_71336, NM(358), SITE(104005)), Value(0.3), 1) ? f11332(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_71338, mixc17_71339, K2_71336, z_71337, L5_71340, dark5_71341) : ({ const Value t152331[] = {({ const Value t152332[] = {({ const Value t152333 = K2_71336; ({ const Value t152334[] = {z_71337, ({ const Value t152335 = L5_71340; ({ const Value t152336[] = {q2_71345}; invoke(t152335, NM(405), SITE(104002), t152336, uint32_t(1)); }); })}; invoke(t152333, NM(313), SITE(104003), t152334, uint32_t(2)); }); }), get(L5_71340, NM(79), SITE(104004)), Value(dark5_71341)}; call(mixc17_71339, undefined, t152332, uint32_t(3)); })}; call(css12_71338, undefined, t152331, uint32_t(1)); }));
}
// motel 71078
Value w11539(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72187 = c[0]; Value i_72188 = c[1]; Value T6_72189 = c[2]; 
const Value t153946 = T6_72189; needObject(t153946); Value r_72190 = get(t153946, NM(158), SITE(104986)); Value P15_72191 = ({ const Value t153947[] = {K2_72187, get(T6_72189, NM(114), SITE(104987)), add(get(T6_72189, NM(8), SITE(104988)), Value(1.0)), get(T6_72189, NM(265), SITE(104989)), get(T6_72189, NM(49), SITE(104990))}; call(G.pen4_2359, undefined, t153947, uint32_t(5)); }); Value mat5_72192 = ({ const Value t153948[] = {K2_72187}; call(G.near5_2357, undefined, t153948, uint32_t(1)); }); double n3_72193 = 7.0; Value wall6_72194 = ({ const Value t153949[] = {({ Value t153951 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t153951, double(i32((num(({ const Value t153950[] = {Value(1.0)}; call(r_72190, undefined, t153950, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_72192, undefined, t153949, uint32_t(1)); }); Value door4_72195 = ({ const Value t153952[] = {({ Value t153954 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t153954, double(i32((num(({ const Value t153953[] = {Value(2.0)}; call(r_72190, undefined, t153953, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_72192, undefined, t153952, uint32_t(1)); }); Value roof6_72196 = ({ const Value t153955[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_72192, undefined, t153955, uint32_t(1)); }); const Value t153956 = K2_72187; needObject(t153956); Value c2_72197 = get(t153956, NM(160), SITE(104991));
(void)({ const double t153957 = 0.9; set(c2_72197, NM(183), Value(t153957), SITE(104992)); t153957; });
(void)({ const Value t153958 = P15_72191; ({ const Value t153959[] = {Value(4.0), Value(0.0), Value((n3_72193 * 4.3)), Value(2.9), wall6_72194}; invoke(t153958, NM(113), SITE(104993), t153959, uint32_t(5)); }); });
{ double e_72200 = 0.0;
for (; (e_72200 < n3_72193); (e_72200 = (e_72200 + 1.0))) {
{
double a2_72201 = (4.0 + (e_72200 * 4.3));
(void)({ const Value t153961 = P15_72191; ({ const Value t153962[] = {Value((a2_72201 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door4_72195}; invoke(t153961, NM(113), SITE(104994), t153962, uint32_t(5)); }); });
(void)({ const Value t153963 = P15_72191; ({ const Value t153964[] = {Value((a2_72201 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t153965[] = {K2_72187, ({ const Value t153966[] = {Value((20.0 + e_72200))}; call(r_72190, undefined, t153966, uint32_t(1)); })}; call(G.pane2_2358, undefined, t153965, uint32_t(2)); }), Value(true)}; invoke(t153963, NM(113), SITE(104995), t153964, uint32_t(6)); }); });
(void)({ const Value t153967 = P15_72191; ({ const Value t153968[] = {Value((a2_72201 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t153969[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_72192, undefined, t153969, uint32_t(1)); }), Value(false)}; invoke(t153967, NM(113), SITE(104996), t153968, uint32_t(6)); }); });
if (less(get(get(K2_72187, NM(192), SITE(104997)), NM(224), SITE(104998)), Value(0.01), 1)) {
{
(void)({ const Value t153972 = ({ const Value t153970 = K2_72187; ({ const Value t153971[] = {G.WARM11_2353, get(get(K2_72187, NM(192), SITE(104999)), NM(224), SITE(105000))}; invoke(t153970, NM(263), SITE(105001), t153971, uint32_t(2)); }); }); set(c2_72197, NM(27), t153972, SITE(105002)); t153972; });
(void)({ const Value t153973 = c2_72197; ({ const Value t153974[] = {Value((num(({ const Value t153975 = P15_72191; ({ const Value t153976[] = {Value((a2_72201 + 1.62))}; invoke(t153975, NM(114), SITE(105003), t153976, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t153977 = P15_72191; ({ const Value t153978[] = {Value(2.2)}; invoke(t153977, NM(271), SITE(105004), t153978, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t153973, NM(46), SITE(105005), t153974, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t153979 = P15_72191; ({ const Value t153980[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_72193 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_72193 * 4.3))), Value(2.8)})}), roof6_72196}; invoke(t153979, NM(275), SITE(105006), t153980, uint32_t(2)); }); });
Value eave_72198 = listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_72193 * 4.3))), Value(3.3)})});
if (less(get(get(K2_72187, NM(192), SITE(105007)), NM(224), SITE(105008)), Value(0.01), 1)) {
(void)({ const Value t153981[] = {K2_72187, P15_72191, listed({eave_72198}), ({ Value t153983 = G.NEON2_2356; element(t153983, ({ Value t153982 = G.COLS2_2389; element(t153982, Jmod(num(get(i_72188, NM(137), SITE(105009))), 6.0)); })); }), Value(1.0)}; call(G.tube4_2361, undefined, t153981, uint32_t(5)); });
} else {
(void)({ const Value t153984[] = {c2_72197, ({ const Value t153985 = eave_72198; ({ const Value t153986[] = {Value(function(w11540, "", 1, {P15_72191}, 2))}; invoke(t153985, NM(16), SITE(105010), t153986, uint32_t(1)); }); })}; call(G.strung_463, undefined, t153984, uint32_t(2)); });
}
(void)({ const Value t153987 = P15_72191; ({ const Value t153988[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall6_72194}; invoke(t153987, NM(275), SITE(105011), t153988, uint32_t(2)); }); });
(void)({ const Value t153989 = P15_72191; ({ const Value t153990[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof6_72196}; invoke(t153989, NM(275), SITE(105012), t153990, uint32_t(2)); }); });
(void)({ const Value t153991 = P15_72191; ({ const Value t153992[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t153993 = K2_72187; ({ const Value t153994[] = {({ const Value t153995 = K2_72187; ({ const Value t153996[] = {({ const Value t153997 = get(K2_72187, NM(192), SITE(105013)); ({ const Value t153998[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t153997, NM(297), SITE(105014), t153998, uint32_t(1)); }); }), G.WARM11_2353, Value((0.75 * num(get(get(K2_72187, NM(192), SITE(105015)), NM(224), SITE(105016)))))}; invoke(t153995, NM(264), SITE(105017), t153996, uint32_t(3)); }); })}; invoke(t153993, NM(263), SITE(105018), t153994, uint32_t(1)); }); })}; invoke(t153991, NM(275), SITE(105019), t153992, uint32_t(2)); }); });
(void)({ const Value t153999 = P15_72191; ({ const Value t154000[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t153999, NM(276), SITE(105020), t154000, uint32_t(1)); }); });
(void)({ const Value t154001 = P15_72191; ({ const Value t154002[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door4_72195}; invoke(t154001, NM(113), SITE(105021), t154002, uint32_t(5)); }); });
(void)({ const Value t154003 = P15_72191; ({ const Value t154004[] = {TX(7816), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t154005 = K2_72187; ({ const Value t154006[] = {G.WHITE12_2352, Value(0.8)}; invoke(t154005, NM(263), SITE(105022), t154006, uint32_t(2)); }); })}; invoke(t154003, NM(39), SITE(105023), t154004, uint32_t(5)); }); });
if (less(({ const Value t154007[] = {Value(3.0)}; call(r_72190, undefined, t154007, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t154008 = P15_72191; ({ const Value t154009[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t154010[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_72192, undefined, t154010, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T6_72189, NM(265), SITE(105024))))))}; invoke(t154008, NM(276), SITE(105025), t154009, uint32_t(3)); }); });
Value l2_72204 = Value(array());
{ double e_72205 = 0.0;
for (; (e_72205 < 11.0); (e_72205 = (e_72205 + 1.0))) {
{
double t_72206 = ((-0.35) + ((e_72205 / 10.0) * 3.85));
(void)({ const Value t154012 = l2_72204; ({ const Value t154013[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_72206) * 1.4))), Value((8.3 + (std::sin(t_72206) * 1.2)))}), listed({Value((37.2 + (std::cos(t_72206) * 2.3))), Value((7.9 + (std::sin(t_72206) * 1.0)))})})}; invoke(t154012, NM(2), SITE(105026), t154013, uint32_t(1)); }); });
}
} }
(void)({ const Value t154014 = P15_72191; ({ const Value t154015[] = {l2_72204, ({ const Value t154016[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_72192, undefined, t154016, uint32_t(1)); }), Value(1.5)}; invoke(t154014, NM(276), SITE(105027), t154015, uint32_t(3)); }); });
}
}
(void)f2752(K2_72187, P15_72191, (-17.0), made(SHAPE(1837), {get(i_72188, NM(137), SITE(105028)), ({ Value t154017 = get(G.NAMES6_2388, NM(3231), SITE(105029)); element(t154017, Jmod(num(get(i_72188, NM(137), SITE(105030))), 6.0)); })}));
Value l_72199 = Value(array());
{ double e_72207 = 0.0;
for (; (e_72207 < 4.0); (e_72207 = (e_72207 + 1.0))) {
if (less(({ const Value t154019[] = {Value((40.0 + e_72207))}; call(r_72190, undefined, t154019, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t154020 = l_72199; ({ const Value t154021[] = {listed({Value((7.0 + (e_72207 * 8.2))), ({ Value t154023 = listed({TX(1639), TX(2100), TX(2194), TX(6867), TX(657)}); element(t154023, double(i32((num(({ const Value t154022[] = {Value((44.0 + e_72207))}; call(r_72190, undefined, t154022, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t154025 = listed({TX(2104), TX(2101), TX(723), TX(7817), TX(7818)}); element(t154025, double(i32((num(({ const Value t154024[] = {Value((48.0 + e_72207))}; call(r_72190, undefined, t154024, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t154026[] = {Value((52.0 + e_72207))}; call(r_72190, undefined, t154026, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t154020, NM(2), SITE(105031), t154021, uint32_t(1)); }); });
}
} }
(void)({ const Value t154027[] = {K2_72187, i_72188, Value((num(get(i_72188, NM(139), SITE(105032))) - 6.0)), l_72199}; call(G.cars_2390, undefined, t154027, uint32_t(4)); });
if (less(({ const Value t154028[] = {Value(6.0)}; call(r_72190, undefined, t154028, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t154029[] = {K2_72187, Value((1.0 - num(({ const Value t154030[] = {K2_72187, ({ const Value t154031[] = {Value(61.0)}; call(r_72190, undefined, t154031, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__2391, undefined, t154030, uint32_t(4)); })))), Value(function(w11541, "", 0, {K2_72187, i_72188, r_72190}, 2))}; call(G.shown_2392, undefined, t154029, uint32_t(3)); });
}
return undefined;
}
// freight 71614
Value w11578(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72487 = c[0]; Value i_72488 = c[1]; Value T6_72489 = c[2]; 
const Value t155204 = K2_72487; needObject(t155204); Value c2_72490 = get(t155204, NM(160), SITE(105758)); Value css12_72491 = get(t155204, NM(263), SITE(105759)); Value L5_72492 = get(t155204, NM(192), SITE(105760)); const Value t155205 = T6_72489; needObject(t155205); Value r_72493 = get(t155205, NM(158), SITE(105761)); const Value t155206 = f66(i_72488, get(K2_72487, NM(154), SITE(105762))); needObject(t155206); Value X02_72494 = get(t155206, NM(7), SITE(105763)); Value dir_72495 = get(t155206, NM(145), SITE(105764)); Value n3_72496 = get(t155206, NM(146), SITE(105765)); Value span7_72497 = get(t155206, NM(189), SITE(105766)); double engines_72498 = (2.0 + double(i32((num(({ const Value t155207[] = {Value(5.0)}; call(r_72493, undefined, t155207, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_72499 = 20.4; Value z_72500 = get(i_72488, NM(139), SITE(105767)); double m3_72501 = ({ Value t155208 = get(K2_72487, NM(202), SITE(105768)); (num(t155208) / num(add(z_72500, get(K2_72487, NM(314), SITE(105769))))); }); Value kind3_72502 = (less(({ const Value t155210[] = {Value(6.0)}; call(r_72493, undefined, t155210, uint32_t(1)); }), Value(0.6), 0) ? TX(247) : (less(({ const Value t155209[] = {Value(6.0)}; call(r_72493, undefined, t155209, uint32_t(1)); }), Value(0.8), 0) ? TX(7844) : TX(7845))); double W9_72503 = (L1_72499 * m3_72501);
double first4_72504 = (std::floor(((less(dir_72495, Value(0.0), 1) ? (num(X02_72494) - num(({ Value t155214 = get(K2_72487, NM(78), SITE(105770)); add(t155214, Value((({ Value t155213 = get(K2_72487, NM(327), SITE(105771)); (num(t155213) - num(({ const Value t155211 = K2_72487; ({ const Value t155212[] = {get(K2_72487, NM(78), SITE(105772)), z_72500}; invoke(t155211, NM(323), SITE(105773), t155212, uint32_t(2)); }); }))); }) / m3_72501))); }))) : (({ Value t155218 = get(K2_72487, NM(78), SITE(105774)); (num(t155218) - (({ Value t155217 = ({ const Value t155215 = K2_72487; ({ const Value t155216[] = {get(K2_72487, NM(78), SITE(105775)), z_72500}; invoke(t155215, NM(323), SITE(105776), t155216, uint32_t(2)); }); }); (num(t155217) - num(get(get(K2_72487, NM(113), SITE(105777)), NM(7), SITE(105778)))); }) / m3_72501)); }) - num(X02_72494))) / (L1_72499 + 0.8))) - 2.0);
(void)(first4_72504 = Jmax(0.0, first4_72504));
(void)({ const double t155219 = 0.7; set(c2_72490, NM(183), Value(t155219), SITE(105779)); t155219; });
Value cont_72505 = ({ const Value t155220 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t155221[] = {Value(function(w11579, "", 1, {T6_72489}, 2))}; invoke(t155220, NM(16), SITE(105780), t155221, uint32_t(1)); }); }); Value steel_72506 = ({ const Value t155222 = T6_72489; ({ const Value t155223[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t155222, NM(270), SITE(105781), t155223, uint32_t(1)); }); });
{ double j_72508 = first4_72504;
for (; less(Value(j_72508), n3_72496, 0); (j_72508 = (j_72508 + 1.0))) {
{
double wx_72509 = (num(X02_72494) - ((num(dir_72495) * j_72508) * (L1_72499 + 0.8))); Value x_72510 = ({ const Value t155225 = K2_72487; ({ const Value t155226[] = {Value(wx_72509), z_72500}; invoke(t155225, NM(323), SITE(105782), t155226, uint32_t(2)); }); });
if ((less(dir_72495, Value(0.0), 1) ? less(x_72510, Value((num(get(get(K2_72487, NM(113), SITE(105783)), NM(7), SITE(105784))) - W9_72503)), 0) : less(x_72510, add(get(K2_72487, NM(327), SITE(105785)), Value(W9_72503)), 1))) {
break;
}
if ((less(dir_72495, Value(0.0), 1) ? less(x_72510, add(get(K2_72487, NM(327), SITE(105786)), Value(W9_72503)), 1) : less(x_72510, Value((num(get(get(K2_72487, NM(113), SITE(105787)), NM(7), SITE(105788))) - W9_72503)), 0))) {
continue;
}
if (({ double t155227 = std::fabs((wx_72509 - num(get(i_72488, NM(78), SITE(105789))))); (t155227 > ((num(span7_72497) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t155229 = (1.0 - num(({ const Value t155228[] = {Value(std::fabs((wx_72509 - num(get(i_72488, NM(78), SITE(105790)))))), Value(((num(span7_72497) / 2.0) - 460.0)), Value(((num(span7_72497) / 2.0) - 60.0))}; call(G.ease_263, undefined, t155228, uint32_t(3)); }))); set(c2_72490, NM(30), Value(t155229), SITE(105791)); t155229; });
double y_72511 = (num(({ const Value t155230 = K2_72487; ({ const Value t155231[] = {({ const Value t155232 = get(K2_72487, NM(79), SITE(105792)); ({ const Value t155233[] = {Value(wx_72509), z_72500}; invoke(t155232, NM(54), SITE(105793), t155233, uint32_t(2)); }); }), z_72500}; invoke(t155230, NM(324), SITE(105794), t155231, uint32_t(2)); }); })) - (0.5 * m3_72501)); Value P15_72512 = ({ const Value t155234[] = {K2_72487, x_72510, Value(y_72511), Value(m3_72501), get(T6_72489, NM(49), SITE(105795)), dir_72495}; call(G.pen4_2359, undefined, t155234, uint32_t(6)); }); double h4_72513 = (L1_72499 / 2.0);
if ((j_72508 < engines_72498)) {
{
(void)({ const Value t155235 = P15_72512; ({ const Value t155236[] = {Value((-h4_72513)), Value(0.5), Value(L1_72499), Value(0.9), steel_72506}; invoke(t155235, NM(113), SITE(105796), t155236, uint32_t(5)); }); });
(void)({ const Value t155237 = P15_72512; ({ const Value t155238[] = {listed({listed({Value((-h4_72513)), Value(1.4)}), listed({Value((-h4_72513)), Value(4.0)}), listed({Value((h4_72513 - 4.6)), Value(4.0)}), listed({Value((h4_72513 - 4.4)), Value(4.5)}), listed({Value((h4_72513 - 2.0)), Value(4.5)}), listed({Value((h4_72513 - 1.6)), Value(3.0)}), listed({Value((h4_72513 - 0.2)), Value(2.7)}), listed({Value((h4_72513 - 0.2)), Value(1.4)})}), ({ const Value t155239 = T6_72489; ({ const Value t155240[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t155239, NM(270), SITE(105797), t155240, uint32_t(1)); }); })}; invoke(t155237, NM(275), SITE(105798), t155238, uint32_t(2)); }); });
(void)({ const Value t155241 = P15_72512; ({ const Value t155242[] = {Value((-h4_72513)), Value(1.4), Value((L1_72499 - 0.2)), Value(0.7), ({ const Value t155243 = T6_72489; ({ const Value t155244[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t155243, NM(270), SITE(105799), t155244, uint32_t(1)); }); }), Value(false)}; invoke(t155241, NM(113), SITE(105800), t155242, uint32_t(6)); }); });
(void)({ const Value t155245 = P15_72512; ({ const Value t155246[] = {Value((h4_72513 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t155247[] = {G.BLACK9_2354, Value(0.7)}; call(css12_72491, undefined, t155247, uint32_t(2)); }), Value(false)}; invoke(t155245, NM(113), SITE(105801), t155246, uint32_t(6)); }); });
if ((m3_72501 > 1.0)) {
(void)({ const Value t155248 = P15_72512; ({ const Value t155249[] = {listed({listed({listed({Value(((-h4_72513) + 1.0)), Value(3.5)}), listed({Value((h4_72513 - 5.4)), Value(3.5)})})}), ({ const Value t155250[] = {G.BLACK9_2354, Value(0.3)}; call(css12_72491, undefined, t155250, uint32_t(2)); }), Value(0.7)}; invoke(t155248, NM(276), SITE(105802), t155249, uint32_t(3)); }); });
}
if (!truthy(j_72508)) {
{
(void)({ const Value t155252 = ({ const Value t155251[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L5_72492, NM(224), SITE(105803))))))}; call(css12_72491, undefined, t155251, uint32_t(2)); }); set(c2_72490, NM(27), t155252, SITE(105804)); t155252; });
(void)({ const Value t155253 = c2_72490; ({ const Value t155254[] = {Value((num(({ const Value t155255 = P15_72512; ({ const Value t155256[] = {Value((h4_72513 - 0.9))}; invoke(t155255, NM(114), SITE(105805), t155256, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t155257 = P15_72512; ({ const Value t155258[] = {Value(3.2)}; invoke(t155257, NM(271), SITE(105806), t155258, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t155253, NM(46), SITE(105807), t155254, uint32_t(4)); }); });
if (less(get(L5_72492, NM(224), SITE(105808)), Value(0.01), 1)) {
(void)({ const Value t155259[] = {K2_72487, ({ const Value t155260 = P15_72512; ({ const Value t155261[] = {Value(h4_72513)}; invoke(t155260, NM(114), SITE(105809), t155261, uint32_t(1)); }); }), ({ const Value t155262 = P15_72512; ({ const Value t155263[] = {Value(3.0)}; invoke(t155262, NM(271), SITE(105810), t155263, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L5_72492, NM(224), SITE(105811)))))}; call(G.glow2_2360, undefined, t155259, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_72502, TX(247)) || (Jmod(j_72508, 9.0) < 3.0))) {
{
(void)({ const Value t155264 = P15_72512; ({ const Value t155265[] = {Value((-h4_72513)), Value(0.5), Value(L1_72499), Value(0.5), steel_72506, Value(false)}; invoke(t155264, NM(113), SITE(105812), t155265, uint32_t(6)); }); });
Value a2_72514 = ({ const Value t155266[] = {Value((10.0 + j_72508))}; call(r_72493, undefined, t155266, uint32_t(1)); }); bool one9_72515 = less(a2_72514, Value(0.16), 0);
(void)({ const Value t155267 = P15_72512; ({ const Value t155268[] = {Value(((-h4_72513) + 0.7)), Value(0.8), Value((L1_72499 - 1.4)), Value(2.6), element(cont_72505, double(i32((num(({ const Value t155269[] = {Value((20.0 + j_72508))}; call(r_72493, undefined, t155269, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t155267, NM(113), SITE(105813), t155268, uint32_t(5)); }); });
if (!one9_72515) {
(void)({ const Value t155270 = P15_72512; ({ const Value t155271[] = {Value((((-h4_72513) + 0.7) + (less(a2_72514, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_72499 - 1.4) - (less(a2_72514, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_72505, double(i32((num(({ const Value t155272[] = {Value((60.0 + j_72508))}; call(r_72493, undefined, t155272, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t155270, NM(113), SITE(105814), t155271, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_72502, TX(7844))) {
{
(void)({ const Value t155273 = P15_72512; ({ const Value t155274[] = {Value((-h4_72513)), Value(0.5), Value(L1_72499), Value(0.5), steel_72506, Value(false)}; invoke(t155273, NM(113), SITE(105815), t155274, uint32_t(6)); }); });
(void)({ const Value t155275 = P15_72512; ({ const Value t155276[] = {listed({listed({Value(((-h4_72513) + 1.0)), Value(1.4)}), listed({Value(((-h4_72513) + 1.0)), Value(3.6)}), listed({Value(((-h4_72513) + 2.0)), Value(4.1)}), listed({Value((h4_72513 - 2.0)), Value(4.1)}), listed({Value((h4_72513 - 1.0)), Value(3.6)}), listed({Value((h4_72513 - 1.0)), Value(1.4)}), listed({Value((h4_72513 - 2.0)), Value(1.0)}), listed({Value(((-h4_72513) + 2.0)), Value(1.0)})}), element(cont_72505, (truthy(Jmod(j_72508, 5.0)) ? 6.0 : 4.0))}; invoke(t155275, NM(275), SITE(105816), t155276, uint32_t(2)); }); });
(void)({ const Value t155277 = P15_72512; ({ const Value t155278[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_72506, Value(false)}; invoke(t155277, NM(113), SITE(105817), t155278, uint32_t(6)); }); });
}
} else {
(void)({ const Value t155279 = P15_72512; ({ const Value t155280[] = {listed({listed({Value(((-h4_72513) + 0.4)), Value(4.3)}), listed({Value((h4_72513 - 0.4)), Value(4.3)}), listed({Value((h4_72513 - 0.4)), Value(2.0)}), listed({Value((h4_72513 - 3.0)), Value(0.8)}), listed({Value(((-h4_72513) + 3.0)), Value(0.8)}), listed({Value(((-h4_72513) + 0.4)), Value(2.0)})}), element(cont_72505, (truthy(Jmod(j_72508, 4.0)) ? 4.0 : 5.0))}; invoke(t155279, NM(275), SITE(105818), t155280, uint32_t(2)); }); });
}
}
}
(void)({ const Value t155281 = steel_72506; set(c2_72490, NM(27), t155281, SITE(105819)); t155281; });
(void)({ const Value t155282 = c2_72490; ({ const Value t155283[] = {Value((num(({ const Value t155284 = P15_72512; ({ const Value t155285[] = {Value(0.0)}; invoke(t155284, NM(114), SITE(105820), t155285, uint32_t(1)); }); })) - (0.42 * W9_72503))), Value((y_72511 - (0.5 * m3_72501))), Value((0.14 * W9_72503)), Value((0.7 * m3_72501))}; invoke(t155282, NM(46), SITE(105821), t155283, uint32_t(4)); }); });
(void)({ const Value t155286 = c2_72490; ({ const Value t155287[] = {add(({ const Value t155288 = P15_72512; ({ const Value t155289[] = {Value(0.0)}; invoke(t155288, NM(114), SITE(105822), t155289, uint32_t(1)); }); }), Value((0.28 * W9_72503))), Value((y_72511 - (0.5 * m3_72501))), Value((0.14 * W9_72503)), Value((0.7 * m3_72501))}; invoke(t155286, NM(46), SITE(105823), t155287, uint32_t(4)); }); });
}
} }
(void)({ const double t155290 = 1.0; set(c2_72490, NM(30), Value(t155290), SITE(105824)); t155290; });
return undefined;
}
// roof 72231
Value w11647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72861 = c[0]; Value i_72862 = c[1]; Value B13_72863 = c[2]; Value T6_72864 = c[3]; Value box11_72865 = c[4]; 
if (equal(({ const Value t156231[] = {TX(35), i_72862}; call(G.kindOf_647, undefined, t156231, uint32_t(2)); }), TX(145))) {
{
(void)({ const Value t156232 = G.SIDE2_668; ({ const Value t156233[] = {K2_72861, i_72862, B13_72863, T6_72864, box11_72865}; invoke(t156232, NM(3235), SITE(106489), t156233, uint32_t(5)); }); });
return undefined;
}
}
Value P15_72866 = ({ const Value t156234[] = {K2_72861, ({ const Value t156235 = B13_72863; ({ const Value t156236[] = {Value(0.0)}; invoke(t156235, NM(114), SITE(106490), t156236, uint32_t(1)); }); }), ({ const Value t156237 = B13_72863; ({ const Value t156238[] = {Value(0.0)}; invoke(t156237, NM(271), SITE(106491), t156238, uint32_t(1)); }); }), get(B13_72863, NM(265), SITE(106492)), get(T6_72864, NM(269), SITE(106493))}; call(G.pen4_2359, undefined, t156234, uint32_t(5)); }); Value F7_72867 = ({ const Value t156239[] = {Value(22.0)}; call(box11_72865, undefined, t156239, uint32_t(1)); }); double y_72868 = 4.5; const Value t156240 = K2_72861; needObject(t156240); Value c2_72870 = get(t156240, NM(160), SITE(106494)); Value L5_72871 = get(t156240, NM(192), SITE(106495)); Value acc_72872 = ({ const Value t156241 = K2_72861; ({ const Value t156242[] = {({ const Value t156243 = T6_72864; ({ const Value t156244[] = {get(T6_72864, NM(1040), SITE(106496))}; invoke(t156243, NM(832), SITE(106497), t156244, uint32_t(1)); }); })}; invoke(t156241, NM(263), SITE(106498), t156242, uint32_t(1)); }); });
for (Walk t156245(listed({Value((-11.5)), Value(11.5)})); t156245.next();) { Value a2_72874 = t156245.now();
(void)({ const Value t156246 = P15_72866; ({ const Value t156247[] = {Value((num(a2_72874) - 0.17)), Value(0.0), Value(0.34), Value(y_72868), f11648(listed({Value(170.0), Value(164.0), Value(150.0)}), K2_72861, T6_72864)}; invoke(t156246, NM(113), SITE(106499), t156247, uint32_t(5)); }); });
}
(void)({ const Value t156248 = c2_72870; invoke(t156248, NM(180), SITE(106500), nullptr, uint32_t(0)); });
(void)({ const Value t156249 = c2_72870; ({ const Value t156250[] = {({ const Value t156251 = B13_72863; ({ const Value t156252[] = {Value((-13.0))}; invoke(t156251, NM(114), SITE(106501), t156252, uint32_t(1)); }); }), ({ const Value t156253 = B13_72863; ({ const Value t156254[] = {Value(y_72868)}; invoke(t156253, NM(271), SITE(106502), t156254, uint32_t(1)); }); })}; invoke(t156249, NM(187), SITE(106503), t156250, uint32_t(2)); }); });
(void)({ const Value t156255 = c2_72870; ({ const Value t156256[] = {({ const Value t156257 = B13_72863; ({ const Value t156258[] = {Value(13.0)}; invoke(t156257, NM(114), SITE(106504), t156258, uint32_t(1)); }); }), ({ const Value t156259 = B13_72863; ({ const Value t156260[] = {Value(y_72868)}; invoke(t156259, NM(271), SITE(106505), t156260, uint32_t(1)); }); })}; invoke(t156255, NM(186), SITE(106506), t156256, uint32_t(2)); }); });
(void)({ const Value t156261 = c2_72870; ({ const Value t156262[] = {({ const Value t156263 = F7_72867; ({ const Value t156264[] = {Value(13.0)}; invoke(t156263, NM(114), SITE(106507), t156264, uint32_t(1)); }); }), ({ const Value t156265 = F7_72867; ({ const Value t156266[] = {Value(y_72868)}; invoke(t156265, NM(271), SITE(106508), t156266, uint32_t(1)); }); })}; invoke(t156261, NM(186), SITE(106509), t156262, uint32_t(2)); }); });
(void)({ const Value t156267 = c2_72870; ({ const Value t156268[] = {({ const Value t156269 = F7_72867; ({ const Value t156270[] = {Value((-13.0))}; invoke(t156269, NM(114), SITE(106510), t156270, uint32_t(1)); }); }), ({ const Value t156271 = F7_72867; ({ const Value t156272[] = {Value(y_72868)}; invoke(t156271, NM(271), SITE(106511), t156272, uint32_t(1)); }); })}; invoke(t156267, NM(186), SITE(106512), t156268, uint32_t(2)); }); });
(void)({ const Value t156273 = c2_72870; invoke(t156273, NM(185), SITE(106513), nullptr, uint32_t(0)); });
(void)({ const Value t156280 = ({ const Value t156274 = K2_72861; ({ const Value t156275[] = {({ const Value t156276 = K2_72861; ({ const Value t156277[] = {({ const Value t156278 = T6_72864; ({ const Value t156279[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t156278, NM(832), SITE(106514), t156279, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L5_72871, NM(224), SITE(106515)))))}; invoke(t156276, NM(264), SITE(106516), t156277, uint32_t(3)); }); })}; invoke(t156274, NM(263), SITE(106517), t156275, uint32_t(1)); }); }); set(c2_72870, NM(27), t156280, SITE(106518)); t156280; });
(void)({ const Value t156281 = c2_72870; invoke(t156281, NM(182), SITE(106519), nullptr, uint32_t(0)); });
(void)({ const Value t156282 = P15_72866; ({ const Value t156283[] = {listed({listed({Value((-13.6)), Value((y_72868 - 0.1))}), listed({Value((-13.1)), Value((y_72868 + 0.85))}), listed({Value(13.1), Value((y_72868 + 0.85))}), listed({Value(13.6), Value((y_72868 - 0.1))})}), f11648(listed({Value(222.0), Value(212.0), Value(188.0)}), K2_72861, T6_72864)}; invoke(t156282, NM(275), SITE(106520), t156283, uint32_t(2)); }); });
(void)({ const Value t156284 = P15_72866; ({ const Value t156285[] = {Value((-13.5)), Value((y_72868 - 0.1)), Value(27.0), Value(0.3), acc_72872, Value(false)}; invoke(t156284, NM(113), SITE(106521), t156285, uint32_t(6)); }); });
(void)({ const Value t156286[] = {K2_72861, P15_72866, listed({listed({listed({Value((-13.4)), Value((y_72868 + 0.32))}), listed({Value(13.4), Value((y_72868 + 0.32))})})}), ({ Value t156288 = G.NEON2_2356; element(t156288, ({ Value t156287 = listed({TX(46), TX(2203), TX(2126)}); element(t156287, Jmod(num(get(i_72862, NM(137), SITE(106522))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2361, undefined, t156286, uint32_t(5)); });
(void)({ const Value t156289[] = {K2_72861, P15_72866, ({ Value t156290 = listed({TX(7916), TX(5223), TX(7917), TX(7918)}); element(t156290, Jmod(num(get(i_72862, NM(137), SITE(106523))), 4.0)); }), Value(0.0), Value((y_72868 + 1.05)), Value(1.15), ({ Value t156292 = G.NEON2_2356; element(t156292, ({ Value t156291 = listed({TX(2126), TX(46), TX(2203)}); element(t156291, Jmod(num(get(i_72862, NM(137), SITE(106524))), 3.0)); })); }), ({ const Value t156293[] = {K2_72861, get(i_72862, NM(137), SITE(106525))}; call(G.flick_2363, undefined, t156293, uint32_t(2)); })}; call(G.neonText_2362, undefined, t156289, uint32_t(8)); });
if (less(get(L5_72871, NM(224), SITE(106526)), Value(0.01), 1)) {
{
(void)({ const Value t156296 = ({ const Value t156294 = K2_72861; ({ const Value t156295[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L5_72871, NM(224), SITE(106527))))))}; invoke(t156294, NM(263), SITE(106528), t156295, uint32_t(2)); }); }); set(c2_72870, NM(27), t156296, SITE(106529)); t156296; });
{ double e_72875 = (-10.0);
for (; (e_72875 <= 10.0); (void)(e_72875 = (e_72875 + 4.0))) {
(void)({ const Value t156298 = c2_72870; ({ const Value t156299[] = {({ const Value t156300 = B13_72863; ({ const Value t156301[] = {Value(e_72875)}; invoke(t156300, NM(114), SITE(106530), t156301, uint32_t(1)); }); }), ({ const Value t156302 = B13_72863; ({ const Value t156303[] = {Value((y_72868 - 0.2))}; invoke(t156302, NM(271), SITE(106531), t156303, uint32_t(1)); }); }), Value((1.4 * num(get(B13_72863, NM(265), SITE(106532))))), Value(1.6)}; invoke(t156298, NM(46), SITE(106533), t156299, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// rooms 72742
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73089 = c[0]; Value P15_73090 = c[1]; Value a2_73091 = c[2]; Value b_73092 = c[3]; Value w_73093 = c[4]; Value h4_73094 = c[5]; Value s2_73095 = c[6]; 
if (less(get(get(K2_73089, NM(192), SITE(106601)), NM(224), SITE(106602)), Value(0.02), 0)) {
return undefined;
}
Value nx_73096 = ({ const Value t156569[] = {Value(Jround((num(w_73093) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_260, undefined, t156569, uint32_t(3)); }); Value ny_73097 = ({ const Value t156570[] = {Value(Jround((num(h4_73094) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_260, undefined, t156570, uint32_t(3)); });
(void)({ const Value t156571 = P15_73090; ({ const Value t156572[] = {add(a2_73091, Value(1.4)), add(b_73092, Value(2.0)), nx_73096, ny_73097, Value(((num(w_73093) - 2.0) / num(nx_73096))), Value(((num(h4_73094) - 2.0) / num(ny_73097))), Value(Jmax(1.4, ((num(w_73093) / num(nx_73096)) * 0.5))), Value(Jmax(1.4, ((num(h4_73094) / num(ny_73097)) * 0.4))), s2_73095, made(SHAPE(1389), {Value(0.6)})}; invoke(t156571, NM(284), SITE(106603), t156572, uint32_t(10)); }); });
return undefined;
}
// function 74130
Value w11779(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_73321 = c.fn->held_()[0]; const Value i_73322 = c.fn->held_()[1]; const Value z_73323 = c.fn->held_()[2];  const Value t156874 = listOf(c[0]); Value d_73325 = element(t156874, 0.0); Value o_73326 = element(t156874, 1.0); Value e_73327 = c[1]; 
if (equal(get(o_73326, NM(144), SITE(106817)), TX(1224))) {
(void)({ const Value t156875[] = {K2_73321, add(get(i_73322, NM(78), SITE(106818)), d_73325), z_73323, ({ const Value t156876 = get(o_73326, NM(145), SITE(106819)); truthy(t156876) ? t156876 : Value(1.0); }), add(get(i_73322, NM(137), SITE(106820)), e_73327)}; call(G.chair_2531, undefined, t156875, uint32_t(5)); });
}
(void)({ const Value t156877 = K2_73321; ({ const Value t156878[] = {add(get(i_73322, NM(78), SITE(106821)), d_73325), z_73323, ({ Obj* t156879 = object(2); copyInto(t156879, ({ const Value t156880 = K2_73321; ({ const Value t156881[] = {({ Value t156882 = get(i_73322, NM(137), SITE(106822)); add(t156882, Value((num(e_73327) * 7.0))); })}; invoke(t156880, NM(379), SITE(106823), t156881, uint32_t(1)); }); })); copyInto(t156879, o_73326); Value{t156879}; })}; invoke(t156877, NM(157), SITE(106824), t156878, uint32_t(3)); }); });
return undefined;
}
// speedboats 74881
Value w11855(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73821 = c[0]; Value i_73822 = c[1]; Value T6_73823 = c[2]; 
Value o_73824 = ({ const Value t158228[] = {K2_73821, i_73822, T6_73823, Value(11.0), Value(760.0)}; call(G.afloat2_2234, undefined, t158228, uint32_t(5)); });
if (!truthy(o_73824)) {
return undefined;
}
Value P15_73825 = ({ const Value t158229[] = {K2_73821, get(o_73824, NM(571), SITE(107618)), made(SHAPE(1801), {get(o_73824, NM(145), SITE(107619)), Value(Jmax(1.0, (2.0 / num(get(o_73824, NM(265), SITE(107620))))))})}; call(G.kit3_2511, undefined, t158229, uint32_t(3)); });
(void)({ const Value t158230 = P15_73825; ({ const Value t158231[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t158232 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t158232, Jmod(num(get(i_73822, NM(137), SITE(107621))), 3.0)); })}; invoke(t158230, NM(275), SITE(107622), t158231, uint32_t(2)); }); });
(void)({ const Value t158233 = P15_73825; ({ const Value t158234[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t158233, NM(275), SITE(107623), t158234, uint32_t(2)); }); });
if (truthy(({ const Value t158235[] = {K2_73821}; call(G.day6_2512, undefined, t158235, uint32_t(1)); }))) {
{
(void)({ const Value t158236 = P15_73825; ({ const Value t158237[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t158236, NM(275), SITE(107624), t158237, uint32_t(2)); }); });
(void)({ const Value t158238 = P15_73825; ({ const Value t158239[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P15_73825, NM(265), SITE(107625))))))}; invoke(t158238, NM(276), SITE(107626), t158239, uint32_t(3)); }); });
(void)({ const Value t158240 = P15_73825; ({ const Value t158241[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t158240, NM(262), SITE(107627), t158241, uint32_t(4)); }); });
(void)({ const Value t158242 = P15_73825; ({ const Value t158243[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t158242, NM(275), SITE(107628), t158243, uint32_t(3)); }); });
(void)({ const Value t158244 = P15_73825; ({ const Value t158245[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t158244, NM(276), SITE(107629), t158245, uint32_t(3)); }); });
(void)({ const Value t158246 = P15_73825; ({ const Value t158247[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P15_73825, NM(265), SITE(107630))))))}; invoke(t158246, NM(276), SITE(107631), t158247, uint32_t(3)); }); });
(void)({ const Value t158248 = P15_73825; ({ const Value t158249[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t158248, NM(262), SITE(107632), t158249, uint32_t(5)); }); });
}
}
(void)({ const Value t158250 = P15_73825; ({ const Value t158251[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t158252 = K2_73821; ({ const Value t158253[] = {({ const Value t158254 = K2_73821; ({ const Value t158255[] = {get(get(K2_73821, NM(192), SITE(107633)), NM(79), SITE(107634)), G.WHITE2_465, Value((0.3 + (0.5 * num(get(get(K2_73821, NM(192), SITE(107635)), NM(293), SITE(107636))))))}; invoke(t158254, NM(264), SITE(107637), t158255, uint32_t(3)); }); }), Value(0.6)}; invoke(t158252, NM(263), SITE(107638), t158253, uint32_t(2)); }); }), Value(1.6)}; invoke(t158250, NM(276), SITE(107639), t158251, uint32_t(3)); }); });
(void)({ const double t158256 = 1.0; set(get(K2_73821, NM(160), SITE(107640)), NM(30), Value(t158256), SITE(107641)); t158256; });
return undefined;
}
// stonepier 75095
Value w11873(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73939 = c[0]; Value i_73940 = c[1]; Value T6_73941 = c[2]; 
Value o_73942 = ({ const Value t158604[] = {K2_73939, i_73940, T6_73941, Value(0.0), Value(1.0)}; call(G.afloat2_2234, undefined, t158604, uint32_t(5)); });
if (!truthy(o_73942)) {
return undefined;
}
Value P15_73943 = ({ const Value t158605[] = {K2_73939, get(o_73942, NM(571), SITE(107869))}; call(G.kit3_2511, undefined, t158605, uint32_t(2)); });
(void)({ const Value t158606 = P15_73943; ({ const Value t158607[] = {({ const Value t158608 = global(NM(175), SITE(107870)); ({ const Value t158609[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w11874, "", 2, {}, 2))}; invoke(t158608, NM(131), SITE(107871), t158609, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t158606, NM(276), SITE(107872), t158607, uint32_t(3)); }); });
(void)({ const Value t158610 = P15_73943; ({ const Value t158611[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t158610, NM(113), SITE(107873), t158611, uint32_t(5)); }); });
(void)({ const Value t158612 = P15_73943; ({ const Value t158613[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t158612, NM(113), SITE(107874), t158613, uint32_t(5)); }); });
(void)({ const Value t158614 = P15_73943; ({ const Value t158615[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t158616 = P15_73943; ({ const Value t158617[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t158616, NM(279), SITE(107875), t158617, uint32_t(1)); }); })}; invoke(t158614, NM(275), SITE(107876), t158615, uint32_t(2)); }); });
for (Walk t158618(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t158618.next();) { const Value t158619 = listOf(t158618.now()); Value a2_73946 = element(t158619, 0.0); Value q2_73947 = element(t158619, 1.0);
{
double b_73948 = (0.08 * std::sin(num(add(get(K2_73939, NM(154), SITE(107877)), a2_73946))));
(void)({ const Value t158620 = P15_73943; ({ const Value t158621[] = {listed({listed({Value((num(a2_73946) - 2.6)), Value(b_73948)}), listed({Value((num(a2_73946) - 2.8)), Value((0.9 + b_73948))}), listed({add(a2_73946, Value(2.0)), Value((0.9 + b_73948))}), listed({add(a2_73946, Value(3.2)), Value((1.0 + b_73948))}), listed({add(a2_73946, Value(2.4)), Value(b_73948)})}), q2_73947}; invoke(t158620, NM(275), SITE(107878), t158621, uint32_t(2)); }); });
(void)({ const Value t158622 = P15_73943; ({ const Value t158623[] = {listed({listed({Value((num(a2_73946) - 0.2)), Value((0.9 + b_73948))}), listed({a2_73946, Value((1.6 + b_73948))}), listed({add(a2_73946, Value(0.8)), Value((0.9 + b_73948))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t158622, NM(275), SITE(107879), t158623, uint32_t(2)); }); });
(void)({ const Value t158624[] = {K2_73939, P15_73943, Value((num(a2_73946) - 2.6)), add(a2_73946, Value(2.6)), Value(0.6)}; call(G.mirror_477, undefined, t158624, uint32_t(5)); });
}
}
if (truthy(({ const Value t158625[] = {K2_73939}; call(G.day6_2512, undefined, t158625, uint32_t(1)); }))) {
{
(void)({ const Value t158626 = P15_73943; ({ const Value t158627[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t158626, NM(113), SITE(107880), t158627, uint32_t(5)); }); });
(void)({ const Value t158628[] = {K2_73939, get(i_73940, NM(139), SITE(107881)), ({ const Value t158629 = P15_73943; ({ const Value t158630[] = {Value((-7.0))}; invoke(t158629, NM(114), SITE(107882), t158630, uint32_t(1)); }); }), ({ const Value t158631 = P15_73943; ({ const Value t158632[] = {Value(1.4)}; invoke(t158631, NM(271), SITE(107883), t158632, uint32_t(1)); }); }), get(i_73940, NM(137), SITE(107884)), made(SHAPE(4), {TX(1224), Value((-1.0))})}; call(G.manAt_2538, undefined, t158628, uint32_t(6)); });
}
}
(void)({ const double t158633 = 1.0; set(get(K2_73939, NM(160), SITE(107885)), NM(30), Value(t158633), SITE(107886)); t158633; });
return undefined;
}
// milepin 75773
Value w11954(const Call& c) { (void)c;     Value K2_74415 = c[0]; Value q2_74416 = c[1]; Value T6_74417 = c[2]; 
Value P15_74418 = f139(K2_74415, T6_74417, undefined);
(void)({ const Value t159825 = P15_74418; ({ const Value t159826[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P15_74418, NM(269), SITE(108609)), Value(1.2)}; invoke(t159825, NM(276), SITE(108610), t159826, uint32_t(3)); }); });
(void)({ const Value t159827 = P15_74418; ({ const Value t159828[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t159827, NM(113), SITE(108611), t159828, uint32_t(5)); }); });
(void)({ const Value t159829 = P15_74418; ({ const Value t159830[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_74416, NM(141), SITE(108612)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t159829, NM(39), SITE(108613), t159830, uint32_t(5)); }); });
for (Walk t159831(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t159831.next();) { Value a2_74419 = t159831.now();
(void)({ const Value t159832 = P15_74418; ({ const Value t159833[] = {listed({listed({Value((num(a2_74419) - 0.25)), Value(0.0)}), listed({a2_74419, Value(0.8)}), listed({add(a2_74419, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t159832, NM(275), SITE(108614), t159833, uint32_t(2)); }); });
}
return undefined;
}
// cattletrail 76782
Value w12067(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75040 = c[0]; Value q2_75041 = c[1]; Value T6_75042 = c[2]; 
Value g_75043 = ({ const Value t161379[] = {K2_75040, Value(90.0), Value(1.1), Value((num(({ const Value t161380 = T6_75042; ({ const Value t161381[] = {Value(1.0)}; invoke(t161380, NM(158), SITE(109577), t161381, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t161379, uint32_t(4)); }); Value d_75044 = ({ const Value t161382 = get(g_75043, NM(145), SITE(109578)); truthy(t161382) ? t161382 : Value(1.0); });
{ double e_75045 = 0.0;
for (; (e_75045 < 11.0); (e_75045 = (e_75045 + 1.0))) {
(void)({ const Value t161384 = K2_75040; ({ const Value t161385[] = {(less(({ const Value t161386[] = {get(q2_75041, NM(141), SITE(109579)), Value(e_75045), Value(4.0)}; call(G.hash_264, undefined, t161386, uint32_t(3)); }), Value(0.2), 0) ? TX(1971) : TX(809)), Value(({ Value t161390 = ({ Value t161387 = get(q2_75041, NM(78), SITE(109580)); add(t161387, get(g_75043, NM(7), SITE(109581))); }); (num(t161390) - (num(d_75044) * num(({ double t161389 = (e_75045 * 2.5); add(Value(t161389), ({ const Value t161388[] = {get(q2_75041, NM(141), SITE(109582)), Value(e_75045)}; call(G.hash_264, undefined, t161388, uint32_t(2)); })); })))); })), ({ Value t161392 = get(q2_75041, NM(139), SITE(109583)); add(t161392, Value((2.2 * num(({ const Value t161391[] = {get(q2_75041, NM(141), SITE(109584)), Value(e_75045), Value(2.0)}; call(G.hash_264, undefined, t161391, uint32_t(3)); }))))); }), made(SHAPE(1921), {d_75044, Value(({ double t161393 = (num(get(K2_75040, NM(154), SITE(109585))) * 2.6); (t161393 + (e_75045 * 1.3)); })), ({ Value t161394 = listed({TX(1337), TX(8184), TX(1311), TX(8230)}); element(t161394, Jmod(e_75045, 4.0)); }), ((Jmod(e_75045, 4.0) == 1.0) ? TX(7851) : ({ 0.0; undefined; })), ({ Value t161395 = get(K2_75040, NM(154), SITE(109586)); add(t161395, Value(e_75045)); })})}; invoke(t161384, NM(1114), SITE(109587), t161385, uint32_t(4)); }); });
} }
(void)f2872(K2_75040, q2_75041, ({ Value t161396 = get(g_75043, NM(7), SITE(109588)); (num(t161396) - (num(d_75044) * 30.6)); }), d_75044, 1.1, T6_75042, MISSING);
(void)({ const Value t161397 = K2_75040; ({ const Value t161398[] = {TX(869), Value(({ Value t161400 = ({ Value t161399 = get(q2_75041, NM(78), SITE(109589)); add(t161399, get(g_75043, NM(7), SITE(109590))); }); (num(t161400) - (num(d_75044) * 28.0)); })), get(q2_75041, NM(139), SITE(109591)), made(SHAPE(1826), {d_75044, Value((num(get(K2_75040, NM(154), SITE(109592))) * 6.0)), TX(2256)})}; invoke(t161397, NM(1114), SITE(109593), t161398, uint32_t(4)); }); });
return undefined;
}
// set6 78175
Value w12159(const Call& c) { (void)c;     Value n3_75569 = c[0]; Value f3_75570 = c[1]; 
return ({ const Value t162753 = global(NM(175), SITE(110429)); ({ const Value t162754[] = {made(SHAPE(12), {n3_75569}), Value(function(w12160, "", 2, {f3_75570}, 2))}; invoke(t162753, NM(131), SITE(110430), t162754, uint32_t(2)); }); });
}
// banana 78293
Value w12181(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75720 = c[0]; 
Value L5_75721 = Value(array()); double n3_75722 = 7.0;
{ double i_75723 = 0.0;
for (; (i_75723 < n3_75722); (i_75723 = (i_75723 + 1.0))) {
{
double a2_75724 = ({ double t162932 = ((-1.15) + ((2.3 * i_75723) / (n3_75722 - 1.0))); (t162932 + (0.2 * (num(({ const Value t162931[] = {s2_75720, Value(i_75723)}; call(G.hash_264, undefined, t162931, uint32_t(2)); })) - 0.5))); }); double r_75725 = (0.62 + (0.2 * num(({ const Value t162933[] = {s2_75720, Value(i_75723), Value(2.0)}; call(G.hash_264, undefined, t162933, uint32_t(3)); })))); double x_75726 = ((std::sin(a2_75724) * r_75725) * 0.8); double y_75727 = (0.28 + ((std::cos(a2_75724) * r_75725) * 0.86)); double w_75728 = 0.07;
(void)({ const Value t162934 = L5_75721; ({ const Value t162935[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_75726 * 0.5) - w_75728)), Value((0.26 + ((y_75727 - 0.22) * 0.62)))}), listed({Value(((x_75726 * 0.86) - (w_75728 * 0.4))), Value(y_75727)}), listed({Value(x_75726), Value((y_75727 - 0.1))}), listed({Value(((x_75726 * 0.8) + w_75728)), Value((y_75727 - 0.16))}), listed({Value(((x_75726 * 0.4) + w_75728)), Value((0.26 + ((y_75727 - 0.3) * 0.4)))})})}; invoke(t162934, NM(2), SITE(110468), t162935, uint32_t(1)); }); });
}
} }
return ({ const Value t162936[] = {L5_75721, listed({({ const Value t162937[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_2588, undefined, t162937, uint32_t(6)); }), ({ const Value t162938[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_2588, undefined, t162938, uint32_t(6)); })})}; call(G.many2_2587, undefined, t162936, uint32_t(2)); });
}
// devil 79233
Value w12337(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76393 = c[0]; Value q2_76394 = c[1]; Value T6_76395 = c[2]; 
const Value t164384 = K2_76393; needObject(t164384); Value c2_76396 = get(t164384, NM(160), SITE(111279)); double u_76397 = Jmod(num(({ double t164387 = (num(get(K2_76393, NM(154), SITE(111280))) * 0.012); add(Value(t164387), ({ const Value t164385 = T6_76395; ({ const Value t164386[] = {Value(1.0)}; invoke(t164385, NM(158), SITE(111281), t164386, uint32_t(1)); }); })); })), 1.0); Value X_76398 = add(get(q2_76394, NM(78), SITE(111282)), Value(((u_76397 - 0.5) * 420.0))); double a2_76399 = (std::sin((u_76397 * M_PI)) * 0.5); Value x_76400 = ({ const Value t164388 = K2_76393; ({ const Value t164389[] = {X_76398, get(q2_76394, NM(139), SITE(111283))}; invoke(t164388, NM(323), SITE(111284), t164389, uint32_t(2)); }); }); Value y_76401 = ({ const Value t164390 = K2_76393; ({ const Value t164391[] = {({ const Value t164392 = get(K2_76393, NM(79), SITE(111285)); ({ const Value t164393[] = {X_76398, get(q2_76394, NM(139), SITE(111286))}; invoke(t164392, NM(54), SITE(111287), t164393, uint32_t(2)); }); }), get(q2_76394, NM(139), SITE(111288))}; invoke(t164390, NM(324), SITE(111289), t164391, uint32_t(2)); }); }); double H6_76402 = (60.0 + (50.0 * num(({ const Value t164394 = T6_76395; ({ const Value t164395[] = {Value(2.0)}; invoke(t164394, NM(158), SITE(111290), t164395, uint32_t(1)); }); }))));
{ double j_76403 = 0.0;
for (; (j_76403 < 22.0); (j_76403 = (j_76403 + 1.0))) {
{
double h4_76404 = (j_76403 / 22.0); double w_76405 = ((1.6 + ((h4_76404 * h4_76404) * 9.0)) * num(get(T6_76395, NM(265), SITE(111291)))); double s2_76406 = ((std::sin(({ double t164397 = (num(get(K2_76393, NM(154), SITE(111292))) * 5.0); (t164397 - (j_76403 * 0.9)); })) * w_76405) * 0.5);
(void)({ const Value t164406 = ({ const Value t164398 = K2_76393; ({ const Value t164399[] = {({ const Value t164400 = K2_76393; ({ const Value t164401[] = {({ const Value t164402 = K2_76393; ({ const Value t164403[] = {get(q2_76394, NM(139), SITE(111293))}; invoke(t164402, NM(313), SITE(111294), t164403, uint32_t(1)); }); }), ({ const Value t164404 = K2_76393; ({ const Value t164405[] = {get(get(K2_76393, NM(192), SITE(111295)), NM(303), SITE(111296)), G.WARM12_2619, Value(0.2)}; invoke(t164404, NM(264), SITE(111297), t164405, uint32_t(3)); }); }), Value(0.5)}; invoke(t164400, NM(264), SITE(111298), t164401, uint32_t(3)); }); }), Value(((a2_76399 * 0.28) * (1.0 - (h4_76404 * 0.8))))}; invoke(t164398, NM(263), SITE(111299), t164399, uint32_t(2)); }); }); set(c2_76396, NM(27), t164406, SITE(111300)); t164406; });
(void)({ const Value t164407 = c2_76396; invoke(t164407, NM(180), SITE(111301), nullptr, uint32_t(0)); });
(void)({ const Value t164408 = c2_76396; ({ const Value t164409[] = {({ Value t164410 = add(x_76400, Value(s2_76406)); add(t164410, Value(((((h4_76404 * h4_76404) * 14.0) * num(get(T6_76395, NM(265), SITE(111302)))) * 0.8))); }), Value((num(y_76401) - ((h4_76404 * H6_76402) * num(get(T6_76395, NM(265), SITE(111303)))))), Value(w_76405), Value(((H6_76402 * num(get(T6_76395, NM(265), SITE(111304)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU39_2617)}; invoke(t164408, NM(181), SITE(111305), t164409, uint32_t(7)); }); });
(void)({ const Value t164411 = c2_76396; invoke(t164411, NM(182), SITE(111306), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// domes 79614
Value w12383(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76635 = c[0]; Value i_76636 = c[1]; Value T6_76637 = c[2]; 
Value P15_76638 = ({ const Value t165106[] = {K2_76635, i_76636, T6_76637}; call(G.at8_2650, undefined, t165106, uint32_t(3)); }); double n3_76639 = (3.0 + double(i32((num(({ const Value t165107 = T6_76637; ({ const Value t165108[] = {Value(1.0)}; invoke(t165107, NM(158), SITE(111793), t165108, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_76640 = 1.5;
{ double e_76641 = 0.0;
for (; (e_76641 < n3_76639); (e_76641 = (e_76641 + 1.0))) {
{
double x_76642 = ({ double t165112 = ((e_76641 - (n3_76639 / 2.0)) * 34.0); (t165112 + (10.0 * num(({ const Value t165110 = T6_76637; ({ const Value t165111[] = {Value((e_76641 + 4.0))}; invoke(t165110, NM(158), SITE(111794), t165111, uint32_t(1)); }); })))); }); double R5_76643 = ((6.0 + (5.0 * num(({ const Value t165113 = T6_76637; ({ const Value t165114[] = {Value((e_76641 + 9.0))}; invoke(t165113, NM(158), SITE(111795), t165114, uint32_t(1)); }); })))) * k_76640); Value l_76644 = Value(array());
{ double q2_76645 = 0.0;
for (; (q2_76645 <= 10.0); (q2_76645 = (q2_76645 + 1.0))) {
{
double a2_76646 = (M_PI * (1.0 - (q2_76645 / 10.0)));
(void)({ const Value t165116 = l_76644; ({ const Value t165117[] = {listed({Value((x_76642 + (std::cos(a2_76646) * R5_76643))), Value(((R5_76643 * 0.7) + (std::sin(a2_76646) * R5_76643)))})}; invoke(t165116, NM(2), SITE(111796), t165117, uint32_t(1)); }); });
}
} }
(void)({ const Value t165118 = P15_76638; ({ const Value t165119[] = {Value((x_76642 - (R5_76643 * 0.96))), Value((-4.0)), Value((R5_76643 * 1.92)), Value(((R5_76643 * 0.7) + 4.0)), ({ const Value t165120 = T6_76637; ({ const Value t165121[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t165120, NM(270), SITE(111797), t165121, uint32_t(1)); }); }), Value(false)}; invoke(t165118, NM(113), SITE(111798), t165119, uint32_t(6)); }); });
(void)({ const Value t165122 = P15_76638; ({ const Value t165123[] = {l_76644, ({ const Value t165124 = T6_76637; ({ const Value t165125[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t165124, NM(270), SITE(111799), t165125, uint32_t(1)); }); }), Value(false)}; invoke(t165122, NM(275), SITE(111800), t165123, uint32_t(3)); }); });
(void)({ const Value t165126 = P15_76638; ({ const Value t165127[] = {({ Arr* t165128 = array(4); t165128->push(listed({Value((x_76642 + (R5_76643 * 0.3))), Value((-4.0))})); t165128->push(listed({Value((x_76642 + (R5_76643 * 0.3))), Value((R5_76643 * 0.7))})); spread(t165128, ({ const Value t165129 = l_76644; ({ const Value t165130[] = {Value(function(w12384, "", 1, {Value(x_76642), Value(R5_76643)}, 2))}; invoke(t165129, NM(53), SITE(111801), t165130, uint32_t(1)); }); })); t165128->push(listed({Value((x_76642 + (R5_76643 * 0.96))), Value((-4.0))})); Value{t165128}; }), ({ const Value t165131[] = {K2_76635}; call(G.SKIRT_2647, undefined, t165131, uint32_t(1)); }), Value(false)}; invoke(t165126, NM(275), SITE(111802), t165127, uint32_t(3)); }); });
(void)({ const Value t165132 = P15_76638; ({ const Value t165133[] = {listed({listed({listed({Value(x_76642), Value((R5_76643 * 0.75))}), listed({Value(x_76642), Value((R5_76643 * 1.7))})})}), ({ const Value t165134[] = {K2_76635}; call(G.SKIRT_2647, undefined, t165134, uint32_t(1)); }), Value(0.8)}; invoke(t165132, NM(276), SITE(111803), t165133, uint32_t(3)); }); });
(void)({ const Value t165135[] = {K2_76635, ({ const Value t165136 = get(K2_76635, NM(192), SITE(111804)); ({ const Value t165137[] = {({ const Value t165138 = T6_76637; ({ const Value t165139[] = {Value((e_76641 + 30.0))}; invoke(t165138, NM(158), SITE(111805), t165139, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t165136, NM(132), SITE(111806), t165137, uint32_t(4)); }); }), Value(function(w12385, "", 0, {P15_76638, Value(x_76642), Value(R5_76643), K2_76635}, 2))}; call(G.show_2615, undefined, t165135, uint32_t(3)); });
}
} }
return undefined;
}
// function 80042
Value w12423(const Call& c) { (void)c;     Value a2_76912 = c[0]; 
return listed({listed({a2_76912, Value(0.4)}), listed({add(a2_76912, Value(0.4)), Value(4.6)})});
}
// function 80579
Value w12448(const Call& c) { (void)c;   const Value i_77033 = c.fn->held_()[0];  Value t_77045 = c[0]; 
return Value(((equal(get(t_77045, NM(57), SITE(112700)), TX(61)) && ({ Value t166448 = get(i_77033, NM(78), SITE(112701)); less(t166448, get(t_77045, NM(78), SITE(112702)), 1); })) && ({ Value t166449 = get(i_77033, NM(78), SITE(112703)); less(t166449, get(t_77045, NM(76), SITE(112704)), 0); })));
}
// SHORE 81367
Value w12560(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77406 = c[0]; Value X_77407 = c[1]; 
return Value(({ double t167460 = (104.0 + (7.0 * num(({ const Value t167458[] = {sd_77406, Value(620.0), Value((num(X_77407) / 900.0))}; call(G.noise_265, undefined, t167458, uint32_t(3)); })))); (t167460 + (2.5 * num(({ const Value t167459[] = {sd_77406, Value(621.0), Value((num(X_77407) / 170.0))}; call(G.noise_265, undefined, t167459, uint32_t(3)); })))); }));
}
// function 81609
Value w12601(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77610 = c[0]; 
return ({ const Value t167773[] = {add(s2_77610, Value(20.0))}; call(G.chir_2732, undefined, t167773, uint32_t(1)); });
}
// shop 83787
Value w12722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78655 = c[0]; Value i_78656 = c[1]; Value B13_78657 = c[2]; Value T6_78658 = c[3]; 
Value P15_78659 = ({ const Value t170841[] = {K2_78655, ({ const Value t170842 = B13_78657; ({ const Value t170843[] = {Value(0.0)}; invoke(t170842, NM(114), SITE(115497), t170843, uint32_t(1)); }); }), ({ const Value t170844 = B13_78657; ({ const Value t170845[] = {Value(0.0)}; invoke(t170844, NM(271), SITE(115498), t170845, uint32_t(1)); }); }), get(B13_78657, NM(265), SITE(115499)), get(T6_78658, NM(269), SITE(115500))}; call(G.pen5_2707, undefined, t170841, uint32_t(5)); }); Value r_78660 = Value(function(w12723, "r", 1, {i_78656}, 2)); Value mat5_78661 = Value(function(w12724, "mat5", 1, {K2_78655, T6_78658}, 2)); Value acc_78662 = ({ const Value t170846 = K2_78655; ({ const Value t170847[] = {({ const Value t170848 = T6_78658; ({ const Value t170849[] = {get(T6_78658, NM(1040), SITE(115501))}; invoke(t170848, NM(832), SITE(115502), t170849, uint32_t(1)); }); })}; invoke(t170846, NM(263), SITE(115503), t170847, uint32_t(1)); }); }); const Value t170850 = K2_78655; needObject(t170850); Value c2_78663 = get(t170850, NM(160), SITE(115504)); Value L5_78664 = get(t170850, NM(192), SITE(115505));
(void)({ const double t170851 = 1.0; set(c2_78663, NM(183), Value(t170851), SITE(115506)); t170851; });
(void)({ const Value t170852 = P15_78659; ({ const Value t170853[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f12724(listed({Value(222.0), Value(214.0), Value(190.0)}), K2_78655, T6_78658)}; invoke(t170852, NM(113), SITE(115507), t170853, uint32_t(5)); }); });
(void)({ const Value t170854 = P15_78659; ({ const Value t170855[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f12724(listed({Value(170.0), Value(172.0), Value(168.0)}), K2_78655, T6_78658)}; invoke(t170854, NM(275), SITE(115508), t170855, uint32_t(2)); }); });
(void)({ const Value t170856 = P15_78659; ({ const Value t170857[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_78662}; invoke(t170856, NM(113), SITE(115509), t170857, uint32_t(5)); }); });
(void)({ const Value t170858 = P15_78659; ({ const Value t170859[] = {({ const Value t170860 = get(i_78656, NM(65), SITE(115510)); truthy(t170860) ? t170860 : TX(8483); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t170861 = get(i_78656, NM(65), SITE(115511)); truthy(t170861) ? t170861 : TX(8483); }), SITE(115512)))))), ({ const Value t170862 = K2_78655; ({ const Value t170863[] = {G.WHITE15_2697, Value(0.95)}; invoke(t170862, NM(263), SITE(115513), t170863, uint32_t(2)); }); })}; invoke(t170858, NM(39), SITE(115514), t170859, uint32_t(5)); }); });
(void)({ const Value t170864 = T6_78658; ({ const Value t170865[] = {B13_78657}; invoke(t170864, NM(430), SITE(115515), t170865, uint32_t(1)); }); });
{ double e_78668 = 0.0;
for (; (e_78668 < 3.0); (e_78668 = (e_78668 + 1.0))) {
{ double q2_78669 = 0.0;
for (; ({ double t170868 = q2_78669; (t170868 < (4.0 - e_78668)); }); (q2_78669 = (q2_78669 + 1.0))) {
(void)({ const Value t170869 = P15_78659; ({ const Value t170870[] = {Value(({ double t170871 = ((-6.3) + (q2_78669 * 0.42)); (t170871 + (e_78668 * 0.21)); })), Value((e_78668 * 0.32)), Value(0.38), Value(0.3), f12724(({ Value t170873 = G.FRUIT3_2765; element(t170873, Jmod(({ double t170872 = q2_78669; (t170872 + e_78668); }), 5.0)); }), K2_78655, T6_78658), Value(true)}; invoke(t170869, NM(113), SITE(115516), t170870, uint32_t(6)); }); });
} }
} }
Value pot2_78665 = get(({ const Value t170874[] = {Value(3.0)}; call(G.areca_2724, undefined, t170874, uint32_t(1)); }), NM(229), SITE(115517));
for (Walk t170875(listed({Value((-8.6)), Value(9.2)})); t170875.next();) { Value a2_78670 = t170875.now();
{
(void)({ const Value t170876 = P15_78659; ({ const Value t170877[] = {Value((num(a2_78670) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f12724(listed({Value(176.0), Value(108.0), Value(76.0)}), K2_78655, T6_78658)}; invoke(t170876, NM(113), SITE(115518), t170877, uint32_t(5)); }); });
for (Walk t170878(pot2_78665); t170878.next();) { Value g_78671 = t170878.now();
(void)({ const Value t170879 = P15_78659; ({ const Value t170880[] = {({ const Value t170881 = g_78671; ({ const Value t170882[] = {Value(function(w12725, "", 1, {a2_78670}, 2))}; invoke(t170881, NM(16), SITE(115519), t170882, uint32_t(1)); }); }), f12724(listed({Value(99.0), Value(119.0), Value(74.0)}), K2_78655, T6_78658), Value(false)}; invoke(t170879, NM(275), SITE(115520), t170880, uint32_t(3)); }); });
}
}
}
if (!equal(({ const Value t170883[] = {get(K2_78655, NM(150), SITE(115521)), get(i_78656, NM(78), SITE(115522))}; call(G.peopleAt_342, undefined, t170883, uint32_t(2)); }), TX(1197))) {
(void)({ const Value t170884 = G.littles6_2771; ({ const Value t170885[] = {K2_78655, made(SHAPE(2002), {get(i_78656, NM(137), SITE(115523)), add(get(i_78656, NM(78), SITE(115524)), Value(11.4)), Value(45.0)}), made(SHAPE(2003), {({ const Value t170886 = P15_78659; ({ const Value t170887[] = {Value(11.4)}; invoke(t170886, NM(114), SITE(115525), t170887, uint32_t(1)); }); }), ({ const Value t170888 = P15_78659; ({ const Value t170889[] = {Value(0.0)}; invoke(t170888, NM(271), SITE(115526), t170889, uint32_t(1)); }); }), get(B13_78657, NM(265), SITE(115527)), get(T6_78658, NM(269), SITE(115528)), mat5_78661, Value(function(w12726, "shade", 0, {}, 0)), r_78660})}; invoke(t170884, NM(3268), SITE(115529), t170885, uint32_t(3)); }); });
}
if (less(f12723(Value(4.0), i_78656), Value(0.8), 0)) {
{ double e_78674 = 0.0;
for (; (e_78674 < 3.0); (e_78674 = (e_78674 + 1.0))) {
(void)({ const Value t170891[] = {P15_78659, Value(((-3.0) + (e_78674 * 0.6))), f12724(listed({Value(190.0), Value(58.0), Value(48.0)}), K2_78655, T6_78658)}; call(G.stool_2768, undefined, t170891, uint32_t(3)); });
} }
}
if (less(get(L5_78664, NM(224), SITE(115530)), Value(0.01), 1)) {
(void)({ const Value t170892[] = {K2_78655, P15_78659, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t170894 = G.NEON3_2702; element(t170894, ({ Value t170893 = listed({TX(44), TX(46), TX(2204)}); element(t170893, Jmod(num(get(i_78656, NM(137), SITE(115531))), 3.0)); })); }), Value(1.2)}; call(G.tube5_2709, undefined, t170892, uint32_t(5)); });
}
return undefined;
}
// S7 83832
Value w12730(const Call& c) { (void)c;     Value w_78695 = c[0]; Value d_78696 = c[1]; Value h4_78697 = c[2]; Value at18_78698 = c[3]; Value m3_78699 = restArgs(c, 4); 
return made(SHAPE(2005), {listed({w_78695, d_78696, h4_78697}), at18_78698, m3_78699});
}
// PT2 85694
Value w12846(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79609 = c[0]; Value i_79610 = c[1]; Value T6_79611 = c[2]; Value t173596 = c[3]; if (t173596.undef()) t173596 = Value(1.0); Value dir_79612 = t173596; 
(void)({ const double t173597 = 0.9; set(get(K2_79609, NM(160), SITE(117153)), NM(183), Value(t173597), SITE(117154)); t173597; });
return ({ const Value t173598[] = {K2_79609, get(T6_79611, NM(114), SITE(117155)), add(({ const Value t173599 = K2_79609; ({ const Value t173600[] = {({ const Value t173601 = get(K2_79609, NM(150), SITE(117156)); ({ const Value t173602[] = {get(i_79610, NM(78), SITE(117157))}; invoke(t173601, NM(42), SITE(117158), t173602, uint32_t(1)); }); }), get(i_79610, NM(139), SITE(117159))}; invoke(t173599, NM(324), SITE(117160), t173600, uint32_t(2)); }); }), Value(2.0)), get(T6_79611, NM(265), SITE(117161)), get(T6_79611, NM(49), SITE(117162)), dir_79612}; call(G.pen5_2707, undefined, t173598, uint32_t(6)); });
}
// bay 85723
Value w12857(const Call& c) { (void)c;     Value high4_79649 = c[0]; Value far8_79650 = c[1]; 
return Value(function(w12858, "", 5, {far8_79650, high4_79649}, 2));
}
// teeth 86534
Value f12906(double a2_79992, double b_79993, double y_79994, Value P15_79987, Value col_79989) { 
{ double x_79995 = a2_79992;
for (; (x_79995 < (b_79993 - 0.4)); (void)(x_79995 = (x_79995 + 1.25))) {
(void)({ const Value t174595 = P15_79987; ({ const Value t174596[] = {listed({listed({Value(x_79995), Value(y_79994)}), listed({Value(x_79995), Value((y_79994 + 0.7))}), listed({Value((x_79995 + 0.35)), Value((y_79994 + 1.1))}), listed({Value((x_79995 + 0.7)), Value((y_79994 + 0.7))}), listed({Value((x_79995 + 0.7)), Value(y_79994)})}), col_79989}; invoke(t174595, NM(275), SITE(117676), t174596, uint32_t(2)); }); });
} }
return undefined;
}
// species 87754
Value w13014(const Call& c) { (void)c;     Value r_80574 = c[0]; 
return (less(r_80574, Value(0.74), 0) ? listed({TX(261), Value(0.4), Value(0.9)}) : (less(r_80574, Value(0.84), 0) ? listed({TX(2113), Value(4.0), Value(8.0)}) : (less(r_80574, Value(0.92), 0) ? listed({TX(8413), Value(3.0), Value(6.0)}) : listed({TX(124), Value(0.5), Value(1.8)}))));
}
// species 88007
Value w13022(const Call& c) { (void)c;     Value r_80582 = c[0]; Value d_80583 = c[1]; 
return (less(r_80582, Value(0.34), 0) ? listed({TX(8528), Value(9.0), Value(17.0)}) : (less(r_80582, Value(0.56), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : (less(r_80582, Value(0.72), 0) ? listed({TX(2175), Value(2.4), Value(5.0)}) : (less(r_80582, Value((0.92 - (num(d_80583) * 0.02))), 0) ? listed({TX(261), Value(0.5), Value(1.2)}) : listed({TX(8388), Value(1.6), Value(3.4)})))));
}
// function 88638
Value w13066(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_80685 = c.fn->held_()[0]; const Value P15_80686 = c.fn->held_()[1]; const Value mat5_80687 = c.fn->held_()[2]; const Value r_80688 = c.fn->held_()[3];   
{ double e_80689 = 0.0;
for (; (e_80689 < 7.0); (e_80689 = (e_80689 + 1.0))) {
{
double x_80690 = ((-1.8) + (e_80689 * 0.6)); double h4_80691 = (0.34 + (0.3 * double(i32(e_80689) & i32(1.0)))); Value q2_80692 = ({ Value t176416 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t176416, Jmod(double(i32(num(({ double t176415 = e_80689; add(Value(t176415), get(S37_80685, NM(141), SITE(118755))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t176417 = P15_80686; ({ const Value t176418[] = {listed({listed({Value((x_80690 - 0.17)), Value((h4_80691 - 0.34))}), listed({Value((x_80690 - 0.22)), Value(h4_80691)}), listed({Value((x_80690 + 0.22)), Value(h4_80691)}), listed({Value((x_80690 + 0.17)), Value((h4_80691 - 0.34))})}), ({ const Value t176419[] = {({ Value t176421 = G.PLASTIC_2670; element(t176421, Jmod(double(i32(num(({ double t176420 = e_80689; add(Value(t176420), get(S37_80685, NM(141), SITE(118756))); }))) & i32(31.0)), 6.0)); })}; call(mat5_80687, undefined, t176419, uint32_t(1)); })}; invoke(t176417, NM(275), SITE(118757), t176418, uint32_t(2)); }); });
(void)({ const Value t176422 = P15_80686; ({ const Value t176423[] = {({ const Value t176424[] = {Value(({ double t176425 = (e_80689 * 3.0); (t176425 + double(i32(num(get(S37_80685, NM(141), SITE(118758)))) & i32(255.0))); })), Value(x_80690), Value((h4_80691 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2721, undefined, t176424, uint32_t(7)); }), ({ const Value t176426[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_80687, undefined, t176426, uint32_t(1)); }), Value(false)}; invoke(t176422, NM(275), SITE(118759), t176423, uint32_t(3)); }); });
{ double k_80693 = 0.0;
for (; (k_80693 < 6.0); (k_80693 = (k_80693 + 1.0))) {
(void)({ const Value t176428 = P15_80686; ({ const Value t176429[] = {Value(((x_80690 - 0.2) + (0.4 * num(({ const Value t176430[] = {Value(({ double t176431 = (20.0 + (e_80689 * 6.0)); (t176431 + k_80693); }))}; call(r_80688, undefined, t176430, uint32_t(1)); }))))), Value(((h4_80691 + 0.18) + (0.28 * num(({ const Value t176432[] = {Value(({ double t176433 = (21.0 + (e_80689 * 5.0)); (t176433 + k_80693); }))}; call(r_80688, undefined, t176432, uint32_t(1)); }))))), Value(0.085), ({ const Value t176434[] = {q2_80692}; call(mat5_80687, undefined, t176434, uint32_t(1)); }), Value(false)}; invoke(t176428, NM(262), SITE(118760), t176429, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// tree2 88799
Value w13093(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80769 = c[0]; Value X_80770 = c[1]; Value m3_80771 = c[2]; Value i_80772 = c[3]; 
Value P15_80773 = ({ const Value t176600[] = {K2_80769, ({ const Value t176601 = K2_80769; ({ const Value t176602[] = {X_80770, Value(60.0)}; invoke(t176601, NM(323), SITE(118877), t176602, uint32_t(2)); }); }), add(({ const Value t176603 = K2_80769; ({ const Value t176604[] = {({ const Value t176605 = get(K2_80769, NM(150), SITE(118878)); ({ const Value t176606[] = {X_80770}; invoke(t176605, NM(42), SITE(118879), t176606, uint32_t(1)); }); }), Value(60.0)}; invoke(t176603, NM(324), SITE(118880), t176604, uint32_t(2)); }); }), Value(1.0)), m3_80771, ({ const Value t176607 = K2_80769; ({ const Value t176608[] = {get(K2_80769, NM(49), SITE(118881)), Value(0.6)}; invoke(t176607, NM(263), SITE(118882), t176608, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t176600, uint32_t(5)); }); Value mat5_80774 = ({ const Value t176609[] = {K2_80769}; call(G.near6_2704, undefined, t176609, uint32_t(1)); }); double s2_80775 = double(i32(num(i_80772)) & i32(255.0)); double h4_80776 = (5.4 + (2.0 * num(({ const Value t176610[] = {i_80772, Value(3.0)}; call(G.hash_264, undefined, t176610, uint32_t(2)); })))); double sw_80777 = (0.1 * std::sin(num(add(Value((num(get(K2_80769, NM(154), SITE(118883))) * 0.9)), i_80772))));
(void)({ const Value t176611 = P15_80773; ({ const Value t176612[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_80776 * 0.5))}), listed({Value((-0.1)), Value((h4_80776 * 0.8))})}), listed({listed({Value(0.15), Value((h4_80776 * 0.45))}), listed({Value(1.2), Value((h4_80776 * 0.8))})}), listed({listed({Value(0.1), Value((h4_80776 * 0.5))}), listed({Value((-1.3)), Value((h4_80776 * 0.85))})})}), ({ const Value t176613[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_80774, undefined, t176613, uint32_t(1)); }), Value((0.3 * num(m3_80771)))}; invoke(t176611, NM(276), SITE(118884), t176612, uint32_t(3)); }); });
(void)({ const Value t176614 = P15_80773; ({ const Value t176615[] = {({ const Value t176616[] = {Value(s2_80775), Value(sw_80777), Value(h4_80776), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_2721, undefined, t176616, uint32_t(7)); }), ({ const Value t176617[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_80774, undefined, t176617, uint32_t(1)); })}; invoke(t176614, NM(275), SITE(118885), t176615, uint32_t(2)); }); });
bool red_80778 = less(({ const Value t176618[] = {i_80772, Value(5.0)}; call(G.hash_264, undefined, t176618, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t176619[] = {P15_80773, Value((s2_80775 + 3.0)), Value((sw_80777 - 0.2)), Value((h4_80776 + 0.3)), Value(2.5), Value(1.0), ({ const Value t176620[] = {(red_80778 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_80774, undefined, t176620, uint32_t(1)); }), ({ const Value t176621[] = {(red_80778 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_80774, undefined, t176621, uint32_t(1)); })}; call(G.bloom_2720, undefined, t176619, uint32_t(8)); });
return undefined;
}
// id 89009
Value w13133(const Call& c) { (void)c;      
return listed({listed({TX(8624), TX(8625), TX(8626)}), listed({TX(8627), TX(8628), TX(8629), TX(8630)})});
}
// function 89795
Value w13160(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80979 = c[0]; 
Value t_80980 = ({ const Value t176999 = get(K2_80979, NM(218), SITE(119057)); ({ const Value t177000[] = {Value(function(w13161, "", 1, {K2_80979}, 2))}; invoke(t176999, NM(381), SITE(119058), t177000, uint32_t(1)); }); }); Value look7_80981 = ({ const Value t177005 = t_80980; !truthy(t177005) ? t177005 : get(({ Value t177004 = get(K2_80979, NM(400), SITE(119059)); element(t177004, get(({ const Value t177001 = get(K2_80979, NM(150), SITE(119060)); ({ const Value t177002[] = {Value((num(({ Value t177003 = get(t_80980, NM(78), SITE(119061)); add(t177003, get(t_80980, NM(76), SITE(119062))); })) / 2.0))}; invoke(t177001, NM(118), SITE(119063), t177002, uint32_t(1)); }); }), NM(120), SITE(119064))); }), NM(122), SITE(119065)); });
if (truthy(({ const Value t177006 = t_80980; !truthy(t177006) ? t177006 : Value(!equal(look7_80981, TX(40))); }))) {
(void)({ const Value t177007[] = {K2_80979, Value((equal(look7_80981, TX(188)) ? 0.34 : (truthy(look7_80981) ? 0.92 : 0.6)))}; call(G.stalls_2903, undefined, t177007, uint32_t(2)); });
}
return undefined;
}
// pinkbird 91494
Value w13300(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81973 = c[0]; Value q2_81974 = c[1]; Value T6_81975 = c[2]; 
Value P15_81976 = ({ const Value t179899[] = {K2_81973, T6_81975}; call(G.small6_2953, undefined, t179899, uint32_t(2)); });
for (Walk t179900(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t179900.next();) { const Value t179901 = listOf(t179900.now()); Value a2_81977 = element(t179901, 0.0); Value d_81978 = element(t179901, 1.0);
{
(void)({ const Value t179902 = P15_81976; ({ const Value t179903[] = {listed({listed({listed({a2_81977, Value(0.0)}), listed({a2_81977, Value(0.55)})}), listed({listed({add(a2_81977, Value((0.08 * num(d_81978)))), Value(0.0)}), listed({add(a2_81977, Value((0.08 * num(d_81978)))), Value(0.55)})})}), get(T6_81975, NM(269), SITE(120795)), Value(0.9)}; invoke(t179902, NM(276), SITE(120796), t179903, uint32_t(3)); }); });
(void)({ const Value t179904 = P15_81976; ({ const Value t179905[] = {listed({listed({Value((num(a2_81977) - (0.36 * num(d_81978)))), Value(0.72)}), listed({Value((num(a2_81977) - (0.1 * num(d_81978)))), Value(0.45), add(a2_81977, Value((0.2 * num(d_81978)))), Value(0.58)}), listed({add(a2_81977, Value((0.32 * num(d_81978)))), Value(0.8), add(a2_81977, Value((0.16 * num(d_81978)))), Value(0.98)}), listed({add(a2_81977, Value((0.06 * num(d_81978)))), Value(1.14), add(a2_81977, Value((0.24 * num(d_81978)))), Value(1.16)}), listed({add(a2_81977, Value((0.4 * num(d_81978)))), Value(1.12), add(a2_81977, Value((0.36 * num(d_81978)))), Value(0.98)}), listed({add(a2_81977, Value((0.3 * num(d_81978)))), Value(1.28), add(a2_81977, Value((0.12 * num(d_81978)))), Value(1.24)}), listed({Value((num(a2_81977) - (0.04 * num(d_81978)))), Value(1.12), add(a2_81977, Value((0.1 * num(d_81978)))), Value(0.9)}), listed({a2_81977, Value(0.84), Value((num(a2_81977) - (0.36 * num(d_81978)))), Value(0.72)})}), ({ const Value t179906 = T6_81975; ({ const Value t179907[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t179906, NM(182), SITE(120797), t179907, uint32_t(1)); }); })}; invoke(t179904, NM(522), SITE(120798), t179905, uint32_t(2)); }); });
}
}
return undefined;
}
// S_3 91806
Value f13338(Value l_82234, double k_82231) { 
return ({ const Value t180687 = l_82234; ({ const Value t180688[] = {Value(function(w13339, "", 1, {Value(k_82231)}, 2))}; invoke(t180687, NM(16), SITE(121335), t180688, uint32_t(1)); }); });
}
// function 93562
Value w13454(const Call& c) { (void)c;     Value x_82959 = c[0]; 
return listed({listed({x_82959, Value(0.0)}), listed({x_82959, Value(f13451(x_82959))})});
}
// species 95209
Value w13609(const Call& c) { (void)c;     Value r_83726 = c[0]; 
return (less(r_83726, Value(0.74), 0) ? listed({TX(8802), Value(13.0), Value(26.0)}) : (less(r_83726, Value(0.88), 0) ? listed({TX(2197), Value(5.0), Value(10.0)}) : listed({TX(8832), Value(1.2), Value(2.2)})));
}
// place3 95647
Value w13638(const Call& c) { Globals& G = *now_; (void)c;     Value g_83773 = c[0]; Value t_83774 = c[1]; 
double q2_83775 = (num(t_83774) - num(get(g_83773, NM(153), SITE(123770))));
return listed({({ Value t185055 = get(g_83773, NM(114), SITE(123771)); add(t185055, Value((num(get(g_83773, NM(7), SITE(123772))) * q2_83775))); }), Value(Jmax(0.0, ({ double t185056 = (num(get(g_83773, NM(8), SITE(123773))) * q2_83775); (t185056 - (((G.G10_3109 / 2.0) * q2_83775) * q2_83775)); })))});
}
// clock 96879
Value w13775(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84457 = c[0]; Value w_84458 = c[1]; Value h4_84459 = c[2]; 
(void)({ const Value t186367 = B13_84457; ({ const Value t186368[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_84459, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t186367, NM(113), SITE(124422), t186368, uint32_t(5)); }); });
(void)({ const Value t186369 = B13_84457; ({ const Value t186370[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t186369, NM(113), SITE(124423), t186370, uint32_t(5)); }); });
(void)({ const Value t186371 = B13_84457; ({ const Value t186372[] = {Value((-1.8)), h4_84459, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t186371, NM(113), SITE(124424), t186372, uint32_t(5)); }); });
(void)({ const Value t186373[] = {B13_84457, listed({listed({Value((-1.9)), add(h4_84459, Value(0.5))}), listed({Value(0.0), add(h4_84459, Value(5.0))}), listed({Value(1.9), add(h4_84459, Value(0.5))})}), element(G.ROOFS4_3187, 0.0)}; call(G.tiles2_3185, undefined, t186373, uint32_t(3)); });
(void)({ const Value t186374 = B13_84457; ({ const Value t186375[] = {listed({listed({Value(0.0), add(h4_84459, Value(5.0))}), listed({Value(0.0), add(h4_84459, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t186374, NM(49), SITE(124425), t186375, uint32_t(3)); }); });
(void)({ const Value t186376 = B13_84457; ({ const Value t186377[] = {Value(0.0), add(h4_84459, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t186376, NM(262), SITE(124426), t186377, uint32_t(4)); }); });
(void)({ const Value t186378 = B13_84457; ({ const Value t186379[] = {Value(0.0), Value((num(h4_84459) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t186378, NM(262), SITE(124427), t186379, uint32_t(4)); }); });
(void)({ const Value t186380 = B13_84457; ({ const Value t186381[] = {Value(0.0), Value((num(h4_84459) - 1.8)), Value(1.0), ({ const Value t186382 = B13_84457; ({ const Value t186383[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t186382, NM(132), SITE(124428), t186383, uint32_t(3)); }); })}; invoke(t186380, NM(262), SITE(124429), t186381, uint32_t(4)); }); });
{ double i_84460 = 0.0;
for (; (i_84460 < 12.0); (i_84460 = (i_84460 + 1.0))) {
{
double a2_84461 = ({ double t186385 = (i_84460 / 12.0); (t186385 * G.TAU48_3174); });
(void)({ const Value t186386 = B13_84457; ({ const Value t186387[] = {listed({listed({Value((std::cos(a2_84461) * 0.78)), Value(((num(h4_84459) - 1.8) + (std::sin(a2_84461) * 0.78)))}), listed({Value((std::cos(a2_84461) * 0.92)), Value(((num(h4_84459) - 1.8) + (std::sin(a2_84461) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t186386, NM(49), SITE(124430), t186387, uint32_t(3)); }); });
}
} }
{ double y_84462 = 2.4;
for (; ({ double t186389 = y_84462; (t186389 < (num(h4_84459) - 4.0)); }); (void)(y_84462 = (y_84462 + 3.0))) {
(void)({ const Value t186390[] = {B13_84457, Value((-0.45)), Value(y_84462), Value(0.9), Value(1.4), G.WARM20_3156, Value(1.0), Value(0.0)}; call(G.win2_3183, undefined, t186390, uint32_t(8)); });
} }
(void)({ const Value t186391 = B13_84457; ({ const Value t186392[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t186391, NM(275), SITE(124431), t186392, uint32_t(3)); }); });
return undefined;
}
// painter 97065
Value w13801(const Call& c) { (void)c;     Value E2_84565 = c[0]; 
if ((less(get(E2_84565, NM(1094), SITE(124601)), Value(0.35), 0) || !truthy(get(E2_84565, NM(293), SITE(124602))))) {
return undefined;
}
(void)({ const Value t186653 = E2_84565; ({ const Value t186654[] = {TX(8925), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t186653, NM(486), SITE(124603), t186654, uint32_t(5)); }); });
(void)({ const Value t186655 = E2_84565; ({ const Value t186656[] = {Value(1.0), Value((-0.95)), made(SHAPE(2067), {TX(1280), Value(1.0), Value(2.0), TX(8926), Value(0.0)})}; invoke(t186655, NM(731), SITE(124604), t186656, uint32_t(3)); }); });
if (less(({ const Value t186657 = E2_84565; ({ const Value t186658[] = {Value(4.0)}; invoke(t186657, NM(158), SITE(124605), t186658, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t186659 = E2_84565; ({ const Value t186660[] = {Value(2.0), Value((-2.0)), made(SHAPE(4), {TX(1113), Value(1.0)})}; invoke(t186659, NM(731), SITE(124606), t186660, uint32_t(3)); }); });
}
return undefined;
}
// sun 97210
Value w13817(const Call& c) { (void)c;     Value E2_84636 = c[0]; 
(void)({ const Value t186838 = E2_84636; ({ const Value t186839[] = {TX(1403), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_84636, NM(141), SITE(124744)))), 3.0))}; invoke(t186838, NM(486), SITE(124745), t186839, uint32_t(6)); }); });
if ((!truthy(get(E2_84636, NM(293), SITE(124746))) || less(get(E2_84636, NM(1094), SITE(124747)), Value(0.3), 0))) {
return undefined;
}
for (Walk t186840(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t186840.next();) { const Value t186841 = listOf(t186840.now()); Value k_84637 = element(t186841, 0.0); Value x_84638 = element(t186841, 1.0);
{
(void)({ const Value t186842 = get(E2_84636, NM(832), SITE(124748)); ({ const Value t186843[] = {Value((num(x_84638) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t186844 = E2_84636; ({ const Value t186845[] = {({ Value t186846 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t186846, ((Jmod(num(add(k_84637, get(E2_84636, NM(141), SITE(124750)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_84637, get(E2_84636, NM(141), SITE(124749)))), 3.0))); })}; invoke(t186844, NM(194), SITE(124751), t186845, uint32_t(1)); }); }), Value(false)}; invoke(t186842, NM(113), SITE(124752), t186843, uint32_t(6)); }); });
(void)({ const Value t186847 = E2_84636; ({ const Value t186848[] = {k_84637, x_84638, made(SHAPE(2081), {(truthy(double(i32(num(k_84637)) & i32(1.0))) ? TX(1301) : TX(1285)), Value(1.0), Value(1.0), Value(1.0), ({ Value t186849 = listed({TX(2269), TX(8937), TX(7246)}); element(t186849, Jmod(std::fabs(num(get(E2_84636, NM(141), SITE(124753)))), 3.0)); }), ({ Value t186850 = listed({TX(2269), TX(8937), TX(7246)}); element(t186850, Jmod(std::fabs(num(add(get(E2_84636, NM(141), SITE(124754)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_84637)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t186847, NM(731), SITE(124755), t186848, uint32_t(3)); }); });
}
}
return undefined;
}
// function 97420
Value w13846(const Call& c) { (void)c;   const Value d_84721 = c.fn->held_()[0]; const Value w_84720 = c.fn->held_()[1];   

return made(SHAPE(2086), {d_84721, add(TX(251), get(d_84721, NM(137), SITE(124842))), get(d_84721, NM(137), SITE(124843)), TX(364), Value(function(w13848, "a", 1, {d_84721}, 2)), Value(function(w13849, "b", 1, {d_84721}, 2)), Value(function(w13850, "ground", 1, {w_84720, d_84721}, 2)), Value(function(w13851, "may", 2, {d_84721}, 2))});
}
// add7 101373
Value w14039(const Call& c) { Globals& G = *now_; (void)c;     Value name_85567 = c[0]; Value q2_85568 = c[1]; Value can5_85569 = c[2]; 
for (Walk t189146(listed({TX(250), TX(7074), TX(294), TX(2510), TX(1889), TX(7075), TX(7076)})); t189146.next();) { Value k_85570 = t189146.now();
if (equal(Value(kindOf(element(q2_85568, k_85570))), TX(112))) {
(void)({ const Value t189148 = ({ const Value t189147[] = {element(q2_85568, k_85570)}; call(G.P23_2346, undefined, t189147, uint32_t(1)); }); put(q2_85568, k_85570, t189148); t189148; });
}
}
(void)({ const Value t189150 = G.CARS_1108; const Value t189151 = name_85567; Value t189149 = element(t189150, t189151); if (!truthy(t189149)) { t189149 = q2_85568; put(t189150, t189151, t189149); } t189149; });
(void)({ const Value t189153 = G.CAN_1142; const Value t189154 = name_85567; Value t189152 = element(t189153, t189154); if (!truthy(t189152)) { t189152 = can5_85569; put(t189153, t189154, t189152); } t189152; });
return undefined;
}
// H6 101587
double f14052(double x_85640, double W9_85636) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t189394[] = {Value(x_85640), Value(((-W9_85636) * 0.2)), Value(W9_85636)}; call(G.ease_263, undefined, t189394, uint32_t(3)); })), 1.6)));
}
// ropeway 101722
Value w14063(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85728 = c[0]; Value i_85729 = c[1]; Value T6_85730 = c[2]; 
Value P15_85731 = ({ const Value t189631[] = {K2_85728, i_85729, T6_85730}; call(G.begin2_3370, undefined, t189631, uint32_t(3)); }); Value mat5_85732 = ({ const Value t189632[] = {K2_85728, T6_85730}; call(G.matOf_3387, undefined, t189632, uint32_t(2)); }); bool red_85733 = false; Value A3_85734 = listed({Value((-88.0)), Value(22.0)}); Value B13_85735 = listed({Value(92.0), Value(50.0)});
for (Walk t189633(listed({A3_85734, B13_85735})); t189633.next();) { const Value t189634 = listOf(t189633.now()); Value x_85737 = element(t189634, 0.0); Value h4_85738 = element(t189634, 1.0);
{
(void)({ const Value t189635 = P15_85731; ({ const Value t189636[] = {f3666(P15_85731, x_85737, 4.0, 2.0, h4_85738, 6.0), null, Value(1.0)}; invoke(t189635, NM(276), SITE(126401), t189636, uint32_t(3)); }); });
(void)({ const Value t189637 = P15_85731; ({ const Value t189638[] = {Value((num(x_85737) - 5.0)), h4_85738, Value(10.0), Value(2.4), ({ const Value t189639[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_85732, undefined, t189639, uint32_t(1)); })}; invoke(t189637, NM(113), SITE(126402), t189638, uint32_t(5)); }); });
(void)({ const Value t189640[] = {K2_85728, P15_85731, x_85737, add(h4_85738, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_85737}; call(G.blinker_3388, undefined, t189640, uint32_t(7)); });
}
}

(void)({ const Value t189641 = P15_85731; ({ const Value t189642[] = {listed({({ const Value t189643 = global(NM(175), SITE(126403)); ({ const Value t189644[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w14065, "", 2, {A3_85734, B13_85735}, 2))}; invoke(t189643, NM(131), SITE(126404), t189644, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_85734, 0.0), add(element(A3_85734, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B13_85735, 0.0), add(element(B13_85735, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t189641, NM(276), SITE(126405), t189642, uint32_t(3)); }); });
for (Walk t189645(listed({Value(0.0), Value(1.0)})); t189645.next();) { Value o_85742 = t189645.now();
{
const Value t189648 = listOf(({ const Value t189646[] = {({ Value t189647 = get(K2_85728, NM(154), SITE(126406)); add(t189647, Value((num(o_85742) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_3373, undefined, t189646, uint32_t(3)); })); Value d_85743 = element(t189648, 0.0); const Value t189649 = listOf(f14064(add(Value(0.5), (truthy(o_85742) ? Value((-num(d_85743))) : d_85743)), A3_85734, B13_85735)); Value x_85744 = element(t189649, 0.0); Value y_85745 = element(t189649, 1.0); Value c2_85746 = get(K2_85728, NM(160), SITE(126407));
(void)({ const Value t189650 = P15_85731; ({ const Value t189651[] = {listed({listed({listed({x_85744, y_85745}), listed({x_85744, Value((num(y_85745) - 3.4))})})}), null, Value(1.0)}; invoke(t189650, NM(276), SITE(126408), t189651, uint32_t(3)); }); });
(void)({ const Value t189652 = P15_85731; ({ const Value t189653[] = {listed({listed({Value((num(x_85744) - 4.0)), Value((num(y_85745) - 8.0))}), listed({Value((num(x_85744) - 4.4)), Value((num(y_85745) - 4.6))}), listed({Value((num(x_85744) - 3.6)), Value((num(y_85745) - 3.4)), x_85744, Value((num(y_85745) - 3.4))}), listed({add(x_85744, Value(3.6)), Value((num(y_85745) - 3.4)), add(x_85744, Value(4.4)), Value((num(y_85745) - 4.6))}), listed({add(x_85744, Value(4.0)), Value((num(y_85745) - 8.0))})}), ({ const Value t189654[] = {(red_85733 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_85732, undefined, t189654, uint32_t(1)); })}; invoke(t189652, NM(522), SITE(126409), t189653, uint32_t(2)); }); });
(void)({ const Value t189656 = ({ const Value t189655[] = {K2_85728, Value((0.3 + (0.2 * num(o_85742))))}; call(G.pane3_2706, undefined, t189655, uint32_t(2)); }); set(c2_85746, NM(27), t189656, SITE(126410)); t189656; });
(void)({ const Value t189657 = c2_85746; ({ const Value t189658[] = {({ const Value t189659 = P15_85731; ({ const Value t189660[] = {Value((num(x_85744) - 3.4))}; invoke(t189659, NM(114), SITE(126411), t189660, uint32_t(1)); }); }), ({ const Value t189661 = P15_85731; ({ const Value t189662[] = {Value((num(y_85745) - 4.4))}; invoke(t189661, NM(271), SITE(126412), t189662, uint32_t(1)); }); }), Value((6.8 * num(get(P15_85731, NM(265), SITE(126413))))), Value((1.9 * num(get(P15_85731, NM(265), SITE(126414)))))}; invoke(t189657, NM(46), SITE(126415), t189658, uint32_t(4)); }); });
}
}
return undefined;
}
// laid 102156
Value w14105(const Call& c) { (void)c;     Value f3_85988 = c[0]; 
return Value(function(w14106, "", 6, {f3_85988}, 2));
}
// season3 102786
Value w14189(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_86396 = c[0]; Value d_86397 = c[1]; 
double k_86398 = Jround((num(d_86397) * 2.0));
if ((!equal(get(G.season3_3476, NM(164), SITE(127058)), Value(k_86398)) || !equal(get(G.season3_3476, NM(204), SITE(127059)), leaf4_86396))) {
{
(void)({ const double t190893 = k_86398; set(G.season3_3476, NM(164), Value(t190893), SITE(127060)); t190893; });
(void)({ const Value t190894 = leaf4_86396; set(G.season3_3476, NM(204), t190894, SITE(127061)); t190894; });
Value l2_86400 = ({ Value t190897 = G.season3_3476; ({ const Value t190896 = ({ Obj* t190895 = object(1); copyInto(t190895, leaf4_86396); Value{t190895}; }); set(t190897, NM(188), t190896, SITE(127062)); t190896; }); }); Value spring2_86402 = ({ const Value t190898[] = {d_86397, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_3428, undefined, t190898, uint32_t(5)); });
for (Walk t190899(listed({TX(2425), TX(2392), TX(2378), TX(2487), TX(8983), TX(1725)})); t190899.next();) { Value n3_86406 = t190899.now();
(void)({ Value t190900 = listed({Value(152.0), Value(173.0), Value(108.0)}); f14190(n3_86406, t190900, Value((0.5 * num(spring2_86402))), l2_86400); });
}
(void)({ Value t190902 = listed({Value(155.0), Value(159.0), Value(98.0)}); f14190(TX(8984), t190902, Value((0.4 * num(({ const Value t190901[] = {d_86397, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_3428, undefined, t190901, uint32_t(5)); })))), l2_86400); });
(void)({ Value t190904 = listed({Value(150.0), Value(159.0), Value(98.0)}); f14190(TX(2393), t190904, Value((0.45 * num(({ const Value t190903[] = {d_86397, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_3428, undefined, t190903, uint32_t(5)); })))), l2_86400); });
(void)({ Value t190906 = listed({Value(186.0), Value(96.0), Value(60.0)}); f14190(TX(1725), t190906, Value((0.8 * num(({ const Value t190905[] = {d_86397, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_3428, undefined, t190905, uint32_t(5)); })))), l2_86400); });
(void)({ Value t190909 = listed({Value(238.0), Value(206.0), Value(212.0)}); f14190(TX(1725), t190909, ({ const Value t190907 = G.WHEN_3429; ({ const Value t190908[] = {d_86397}; invoke(t190907, NM(3301), SITE(127063), t190908, uint32_t(1)); }); }), l2_86400); });
(void)({ Value t190912 = listed({Value(204.0), Value(62.0), Value(38.0)}); f14190(TX(2425), t190912, Value((0.94 * num(({ const Value t190910 = G.WHEN_3429; ({ const Value t190911[] = {d_86397}; invoke(t190910, NM(3302), SITE(127064), t190911, uint32_t(1)); }); })))), l2_86400); });
(void)({ Value t190915 = listed({Value(186.0), Value(112.0), Value(56.0)}); f14190(TX(2392), t190915, ({ const Value t190913 = G.WHEN_3429; ({ const Value t190914[] = {d_86397}; invoke(t190913, NM(823), SITE(127065), t190914, uint32_t(1)); }); }), l2_86400); });
(void)({ Value t190918 = listed({Value(180.0), Value(122.0), Value(58.0)}); f14190(TX(8983), t190918, Value((0.9 * num(({ const Value t190916 = G.WHEN_3429; ({ const Value t190917[] = {d_86397}; invoke(t190916, NM(823), SITE(127066), t190917, uint32_t(1)); }); })))), l2_86400); });
(void)({ Value t190921 = listed({Value(230.0), Value(186.0), Value(52.0)}); f14190(TX(2378), t190921, ({ const Value t190919 = G.WHEN_3429; ({ const Value t190920[] = {d_86397}; invoke(t190919, NM(3303), SITE(127067), t190920, uint32_t(1)); }); }), l2_86400); });
(void)({ Value t190923 = listed({Value(196.0), Value(104.0), Value(50.0)}); f14190(TX(2487), t190923, Value((0.8 * num(({ const Value t190922[] = {d_86397, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_3428, undefined, t190922, uint32_t(5)); })))), l2_86400); });
(void)({ Value t190926 = listed({Value(212.0), Value(196.0), Value(154.0)}); f14190(TX(8985), t190926, ({ const Value t190924 = G.WHEN_3429; ({ const Value t190925[] = {d_86397}; invoke(t190924, NM(3304), SITE(127068), t190925, uint32_t(1)); }); }), l2_86400); });
(void)({ Value t190929 = listed({Value(176.0), Value(158.0), Value(112.0)}); f14190(TX(8985), t190929, ({ const Value t190927 = G.WHEN_3429; ({ const Value t190928[] = {d_86397}; invoke(t190927, NM(305), SITE(127069), t190928, uint32_t(1)); }); }), l2_86400); });
(void)({ Value t190931 = listed({Value(144.0), Value(168.0), Value(102.0)}); f14190(TX(100), t190931, Value((0.8 * num(({ const Value t190930[] = {d_86397, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_3428, undefined, t190930, uint32_t(5)); })))), l2_86400); });
(void)({ Value t190934 = listed({Value(206.0), Value(44.0), Value(40.0)}); f14190(TX(8986), t190934, ({ const Value t190932 = G.WHEN_3429; ({ const Value t190933[] = {d_86397}; invoke(t190932, NM(3305), SITE(127070), t190933, uint32_t(1)); }); }), l2_86400); });
(void)({ Value t190937 = listed({Value(112.0), Value(128.0), Value(190.0)}); f14190(TX(8987), t190937, Value((0.8 * num(({ const Value t190935 = G.WHEN_3429; ({ const Value t190936[] = {d_86397}; invoke(t190935, NM(3306), SITE(127071), t190936, uint32_t(1)); }); })))), l2_86400); });
for (Keys t190938(G.HELD_3469); t190938.next();) { Value n3_86407 = t190938.now();
{
bool off3_86408 = (equal(n3_86407, TX(1725)) ? (less(d_86397, Value(80.0), 0) || less(d_86397, Value(344.0), 1)) : (equal(n3_86407, TX(2425)) ? (less(d_86397, Value(90.0), 0) || less(d_86397, Value(353.0), 1)) : (equal(n3_86407, TX(2378)) ? (less(d_86397, Value(96.0), 0) || less(d_86397, Value(346.0), 1)) : (less(d_86397, Value(94.0), 0) || less(d_86397, Value(341.0), 1)))));
if (off3_86408) {
(void)({ const Value t190939 = G.BARE2_3475; put(l2_86400, n3_86407, t190939); t190939; });
}
}
}
}
}
Value l_86399 = get(G.season3_3476, NM(188), SITE(127072));
if (truthy(G.POOL3_3470)) {
for (Keys t190940(G.HELD_3469); t190940.next();) { Value n3_86409 = t190940.now();
(void)({ Value t190944 = G.POOL3_3470; ({ const Value t190943 = ({ Value t190942 = element(G.HELD_3469, n3_86409); element(t190942, (({ Value t190941 = element(l_86399, n3_86409); equal(t190941, G.BARE2_3475); }) ? 1.0 : 0.0)); }); put(t190944, n3_86409, t190943); t190943; }); });
}
}
return l_86399;
}
// pickOf3 103288
Value w14206(const Call& c) { (void)c;     Value l_86496 = c[0]; Value h4_86497 = c[1]; 
return element(l_86496, ({ double t191127 = (num(lengthOf(l_86496, SITE(127172))) - 1.0); Jmin(t191127, double(i32((num(h4_86497) * num(lengthOf(l_86496, SITE(127173))))) | i32(0.0))); }));
}
// function 103304
Value w14210(const Call& c) { (void)c;   const Value f3_86503 = c.fn->held_()[0]; const Value a2_86506 = c.fn->held_()[1]; const Value w_86507 = c.fn->held_()[2]; const Value s2_86508 = c.fn->held_()[3]; const Value X_86509 = c.fn->held_()[4]; const Value o_86510 = c.fn->held_()[5];  Value K3_86511 = c[0]; Value P16_86512 = c[1]; 
(void)({ const double t191135 = 0.8; set(get(K3_86511, NM(160), SITE(127178)), NM(183), Value(t191135), SITE(127179)); t191135; });
(void)({ Arr* t191136 = array(7); t191136->push(K3_86511); t191136->push(P16_86512); t191136->push(a2_86506); t191136->push(w_86507); t191136->push(s2_86508); t191136->push(X_86509); spread(t191136, o_86510); const Value t191136r = call(f3_86503, undefined, t191136->a, uint32_t(t191136->n)); keep(t191136); t191136r; });
return undefined;
}
// W9 103411
Value f14224(double a2_86622, double b_86623, Value K2_86600) { Globals& G = *now_; 
return ({ const Value t191296[] = {K2_86600, Value(a2_86622), Value(b_86623)}; call(G.windows2_3437, undefined, t191296, uint32_t(3)); });
}
// function 103988
Value w14243(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_86671 = c.fn->held_()[0]; const Value P15_86672 = c.fn->held_()[1]; const Value G21_86675 = c.fn->held_()[2]; const double n3_86678 = num(c.fn->held_()[3]); const Value X_86676 = c.fn->held_()[4];   
return ({ const Value t191353[] = {K2_86671, P15_86672, Value((num(G21_86675) * 0.5)), Value((num(G21_86675) * 0.5)), Value((n3_86678 + 1.0)), X_86676}; call(G.townhouse2_3521, undefined, t191353, uint32_t(6)); });
}
// function 106165
Value w14342(const Call& c) { Globals& G = *now_; (void)c;     Value __87393 = c[0]; Value e_87394 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_87394) * G.TAU54_3415) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_87394) * G.TAU54_3415) / 28.0)))))});
}
// stagehall 106183
Value w14345(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87399 = c[0]; Value i_87400 = c[1]; Value T6_87401 = c[2]; 
Value P15_87402 = ({ const Value t193301[] = {K2_87399, T6_87401}; call(G.at9_3543, undefined, t193301, uint32_t(2)); }); Value q2_87403 = ({ const Value t193302[] = {K2_87399}; call(G.near6_2704, undefined, t193302, uint32_t(1)); }); Value wood5_87404 = ({ const Value t193303[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_87403, undefined, t193303, uint32_t(1)); }); Value l_87405 = Value(array());
(void)({ const Value t193304[] = {K2_87399, P15_87402, ({ const Value t193305 = global(NM(175), SITE(128293)); ({ const Value t193306[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w14346, "", 2, {T6_87401}, 2))}; invoke(t193305, NM(131), SITE(128294), t193306, uint32_t(2)); }); }), get(i_87400, NM(137), SITE(128295))}; call(G.trees_3548, undefined, t193304, uint32_t(4)); });
(void)({ const Value t193307 = P15_87402; ({ const Value t193308[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t193309[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_87403, undefined, t193309, uint32_t(1)); })}; invoke(t193307, NM(113), SITE(128296), t193308, uint32_t(5)); }); });
{ double e_87408 = 0.0;
for (; (e_87408 <= 9.0); (e_87408 = (e_87408 + 1.0))) {
(void)({ const Value t193311 = l_87405; ({ const Value t193312[] = {listed({listed({Value(((-18.0) + (e_87408 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_87408 * 4.0))), Value(13.0)})})}; invoke(t193311, NM(2), SITE(128297), t193312, uint32_t(1)); }); });
} }
for (Walk t193313(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t193313.next();) { Value y_87409 = t193313.now();
(void)({ const Value t193314 = l_87405; ({ const Value t193315[] = {listed({listed({Value((-18.0)), y_87409}), listed({Value(18.0), y_87409})})}; invoke(t193314, NM(2), SITE(128298), t193315, uint32_t(1)); }); });
}
(void)({ const Value t193316 = P15_87402; ({ const Value t193317[] = {l_87405, wood5_87404, Value(Jmax(1.3, (0.6 * num(get(P15_87402, NM(265), SITE(128299))))))}; invoke(t193316, NM(276), SITE(128300), t193317, uint32_t(3)); }); });
(void)({ const Value t193318 = P15_87402; ({ const Value t193319[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood5_87404}; invoke(t193318, NM(113), SITE(128301), t193319, uint32_t(5)); }); });
(void)({ const Value t193320 = P15_87402; ({ const Value t193321[] = {({ Arr* t193322 = array(2); t193322->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t193322, ({ const Value t193323 = global(NM(175), SITE(128302)); ({ const Value t193324[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w14347, "", 2, {}, 2))}; invoke(t193323, NM(131), SITE(128303), t193324, uint32_t(2)); }); })); Value{t193322}; }), wood5_87404, Value(1.2)}; invoke(t193320, NM(276), SITE(128304), t193321, uint32_t(3)); }); });
(void)({ const Value t193325 = get(K2_87399, NM(160), SITE(128305)); invoke(t193325, NM(35), SITE(128306), nullptr, uint32_t(0)); });
(void)({ const Value t193326 = get(K2_87399, NM(160), SITE(128307)); ({ const Value t193327[] = {Value(0.0), Value(((-13.4) * num(get(P15_87402, NM(265), SITE(128308)))))}; invoke(t193326, NM(201), SITE(128309), t193327, uint32_t(2)); }); });
(void)f3856(K2_87399, P15_87402, 0.0, 27.0, made(SHAPE(2134), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t193328 = get(K2_87399, NM(160), SITE(128310)); invoke(t193328, NM(40), SITE(128311), nullptr, uint32_t(0)); });
if (less(({ const Value t193329[] = {K2_87399}; call(G.eve3_3436, undefined, t193329, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t193330[] = {K2_87399, P15_87402, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_3441, undefined, t193330, uint32_t(8)); });
}
if (less(get(get(K2_87399, NM(192), SITE(128312)), NM(293), SITE(128313)), Value(0.3), 1)) {
{ double e_87412 = 0.0;
for (; (e_87412 < 8.0); (e_87412 = (e_87412 + 1.0))) {
(void)({ const Value t193332 = P15_87402; ({ const Value t193333[] = {listed({listed({listed({({ double t193336 = ((-16.0) + (e_87412 * 4.4)); add(Value(t193336), ({ const Value t193334 = T6_87401; ({ const Value t193335[] = {Value(e_87412)}; invoke(t193334, NM(158), SITE(128314), t193335, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t193339 = ((-16.0) + (e_87412 * 4.4)); add(Value(t193339), ({ const Value t193337 = T6_87401; ({ const Value t193338[] = {Value(e_87412)}; invoke(t193337, NM(158), SITE(128315), t193338, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t193340[] = {({ Value t193341 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t193341, Jmod(e_87412, 3.0)); })}; call(q2_87403, undefined, t193340, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_87402, NM(265), SITE(128316))))))}; invoke(t193332, NM(276), SITE(128317), t193333, uint32_t(3)); }); });
} }
}
return undefined;
}
// walkers3 106638
Value w14384(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87649 = c[0]; Value q2_87650 = c[1]; Value T6_87651 = c[2]; Value n3_87652 = c[3]; Value reach9_87653 = c[4]; Value v_87654 = c[5]; Value f3_87655 = c[6]; 
double dir_87656 = (less(({ const Value t193913 = T6_87651; ({ const Value t193914[] = {Value(1.0)}; invoke(t193913, NM(158), SITE(128615), t193914, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t193918 = listOf(({ const Value t193915[] = {get(K2_87649, NM(154), SITE(128616)), v_87654, reach9_87653, Value((num(({ const Value t193916 = T6_87651; ({ const Value t193917[] = {Value(2.0)}; invoke(t193916, NM(158), SITE(128617), t193917, uint32_t(1)); }); })) * num(reach9_87653))), Value(4.0)}; call(G.way_3487, undefined, t193915, uint32_t(5)); })); Value u_87657 = element(t193918, 0.0); Value a2_87658 = element(t193918, 1.0); Value c2_87659 = get(K2_87649, NM(160), SITE(128618)); Value g_87660 = get(c2_87659, NM(30), SITE(128619));
if (less(a2_87658, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t193919 = (num(g_87660) * num(a2_87658)); set(c2_87659, NM(30), Value(t193919), SITE(128620)); t193919; });
{ double j_87661 = (num(n3_87652) - 1.0);
for (; (j_87661 >= 0.0); (j_87661 = (j_87661 - 1.0))) {
(void)({ const Value t193921[] = {({ Value t193922 = get(q2_87650, NM(78), SITE(128621)); add(t193922, Value((dir_87656 * (num(u_87657) - (j_87661 * 1.15))))); }), Value(j_87661), Value(dir_87656), Value((num(u_87657) - (j_87661 * 1.15)))}; call(f3_87655, undefined, t193921, uint32_t(4)); });
} }
(void)({ const Value t193923 = g_87660; set(c2_87659, NM(30), t193923, SITE(128622)); t193923; });
return undefined;
}
// species 108575
Value w14570(const Call& c) { (void)c;     Value r_88683 = c[0]; 
return (less(r_88683, Value(0.5), 0) ? listed({TX(2461), Value(12.0), Value(22.0)}) : (less(r_88683, Value(0.7), 0) ? listed({TX(2425), Value(5.0), Value(8.0)}) : (less(r_88683, Value(0.86), 0) ? listed({TX(1725), Value(5.0), Value(8.0)}) : listed({TX(2487), Value(3.0), Value(5.0)}))));
}
// sheet3 113152
Value w14885(const Call& c) { Globals& G = *now_; (void)c;      
Value k_90255 = ({ const Value t199021 = global(NM(5), SITE(131701)); ({ const Value t199022[] = {TX(19)}; invoke(t199021, NM(41), SITE(131702), t199022, uint32_t(1)); }); });
(void)({ const double t199024 = ({ const double t199023 = G.CELL15_3922; set(k_90255, NM(42), Value(t199023), SITE(131703)); t199023; }); set(k_90255, NM(29), Value(t199024), SITE(131704)); t199024; });
return ({ const Value t199025 = k_90255; ({ const Value t199026[] = {TX(20), made(SHAPE(87), {Value(true)})}; invoke(t199025, NM(43), SITE(131705), t199026, uint32_t(2)); }); });
}
// own 113836
Value w15009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90915 = c[0]; Value q2_90916 = c[1]; Value l_90917 = c[2]; Value a2_90918 = c[3]; Value b_90919 = c[4]; Value u3_90920 = c[5]; 
(void)({ const Value t200169 = u3_90920; set(self, NM(3364), t200169, SITE(132426)); t200169; });
bool hall5_90921 = ({ Value t200170 = get(q2_90916, NM(126), SITE(132427)); !equal(t200170, ({ 0.0; undefined; })); }); Value sum5_90922 = (hall5_90921 ? ({ Value t200171 = get(q2_90916, NM(126), SITE(132428)); add(t200171, get(q2_90916, NM(127), SITE(132429))); }) : Value((2.0 * num(get(q2_90916, NM(654), SITE(132430))))));
for (Walk t200172(listed({Value((-1.0)), Value(1.0)})); t200172.next();) { Value side8_90923 = t200172.now();
{
Value Q6_90924 = ({ const Value t200173[] = {get(self, NM(4), SITE(132431)), q2_90916, side8_90923}; call(G.place32_3255, undefined, t200173, uint32_t(3)); }); Value hits2_90925 = Value(array());
(void)({ Value t200174 = get(self, NM(4), SITE(132432)); Value t200175 = (less(side8_90923, Value(0.0), 0) ? a2_90918 : Value((num(sum5_90922) - num(b_90919)))); Value t200176 = (less(side8_90923, Value(0.0), 0) ? b_90919 : Value((num(sum5_90922) - num(a2_90918)))); f3539(t200174, Q6_90924, t200175, t200176, Value(function(w15010, "", 2, {hits2_90925}, 2)), undefined); });
for (Walk t200177(hits2_90925); t200177.next();) { const Value t200178 = listOf(t200177.now()); Value what_90928 = element(t200178, 0.0); Value e_90929 = element(t200178, 1.0);
(void)({ Value t200180; t200180 = ({ const Value t200181 = self; const Value t200182 = element(t200181, what_90928); if (t200182.none()) goto L200179; ({ const Value t200183[] = {k_90915, (hall5_90921 ? q2_90916 : made(SHAPE(2175), {Value((num(({ const Value t200184 = Q6_90924; ({ const Value t200185[] = {get(e_90929, NM(139), SITE(132433))}; invoke(t200184, NM(126), SITE(132434), t200185, uint32_t(1)); }); })) - 8.0)), add(({ const Value t200186 = Q6_90924; ({ const Value t200187[] = {get(e_90929, NM(139), SITE(132435))}; invoke(t200186, NM(127), SITE(132436), t200187, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q6_90924, l_90917, e_90929, a2_90918, b_90919}; call(t200182, t200181, t200183, uint32_t(7)); }); }); L200179: t200180; });
}
}
}
return undefined;
}
// lp 113991
Value f15048(Value a3_91144, Value b2_91145, Value t_91146) { Globals& G = *now_; 
return listed({({ const Value t200476[] = {element(a3_91144, 0.0), element(b2_91145, 0.0), t_91146}; call(G.mix3_261, undefined, t200476, uint32_t(3)); }), ({ const Value t200477[] = {element(a3_91144, 1.0), element(b2_91145, 1.0), t_91146}; call(G.mix3_261, undefined, t200477, uint32_t(3)); }), ({ const Value t200478[] = {element(a3_91144, 2.0), element(b2_91145, 2.0), t_91146}; call(G.mix3_261, undefined, t200478, uint32_t(3)); })});
}
// function 114109
Value w15082(const Call& c) { (void)c;   const Value o_91305 = c.fn->held_()[0]; const double e_91309 = num(c.fn->held_()[1]);  Value f3_91316 = c[0]; 
return Value((num(({ const Value t200704[] = {f3_91316}; call(o_91305, undefined, t200704, uint32_t(1)); })) - e_91309));
}
// pond 114209
Value w15127(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_91483 = c[0]; Value h4_91484 = c[1]; Value Q6_91485 = c[2]; Value l_91486 = c[3]; const Value t200875 = c[4]; needObject(t200875); Value X_91487 = get(t200875, NM(114), SITE(132864)); Value z_91488 = get(t200875, NM(139), SITE(132865)); Value wd_91489 = get(t200875, NM(4), SITE(132866)); Value a2_91490 = c[5]; Value b_91491 = c[6]; 
Value s2_91492 = ({ const Value t200876 = Q6_91485; ({ const Value t200877[] = {X_91487}; invoke(t200876, NM(78), SITE(132867), t200877, uint32_t(1)); }); }); const Value t200878 = k_91483; needObject(t200878); Value L5_91493 = get(t200878, NM(192), SITE(132868)); Value F7_91494 = get(t200878, NM(312), SITE(132869)); Value pt_91495 = get(t200878, NM(3358), SITE(132870));
if ((less(s2_91492, a2_91490, 0) || less(s2_91492, b_91491, 3))) {
return undefined;
}
Value f3_91496 = ({ const Value t200879[] = {s2_91492}; call(F7_91494, undefined, t200879, uint32_t(1)); }); Value o_91497 = ({ const Value t200880 = self; ({ const Value t200881[] = {get(Q6_91485, NM(115), SITE(132871)), f3_91496, z_91488}; invoke(t200880, NM(437), SITE(132872), t200881, uint32_t(3)); }); });
{ double e_91503 = 0.0;
for (; (e_91503 < 28.0); (e_91503 = (e_91503 + 1.0))) {
{
double p_91504 = ((e_91503 / 28.0) * 6.2832); double q2_91505 = (((e_91503 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t200883 = L5_91493; ({ const Value t200884[] = {f15128(p_91504, 1.0, pt_91495, f3_91496, o_91497, wd_91489), f15128(q2_91505, 1.0, pt_91495, f3_91496, o_91497, wd_91489), f15128(0.0, 0.0, pt_91495, f3_91496, o_91497, wd_91489), f15128(0.0, 0.0, pt_91495, f3_91496, o_91497, wd_91489), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_91504) * 90.0)), Value((std::sin(p_91504) * 30.0))}), listed({Value((std::cos(q2_91505) * 90.0)), Value((std::sin(q2_91505) * 30.0))})}; invoke(t200883, NM(1437), SITE(132873), t200884, uint32_t(8)); }); });
(void)({ const Value t200885 = L5_91493; ({ const Value t200886[] = {f15128(p_91504, 1.0, pt_91495, f3_91496, o_91497, wd_91489), f15128(q2_91505, 1.0, pt_91495, f3_91496, o_91497, wd_91489), f15128(q2_91505, 1.04, pt_91495, f3_91496, o_91497, wd_91489), f15128(p_91504, 1.04, pt_91495, f3_91496, o_91497, wd_91489), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t200885, NM(1437), SITE(132874), t200886, uint32_t(6)); }); });
}
} }
return undefined;
}
// MID 116069
Value w15247(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID2_4062);
}
// near 116084
Value w15262(const Call& c) { Globals& G = *now_; (void)c;      
return G.near11_4071;
}
// levelOf 117987
Value w15339(const Call& c) { (void)c;     Value sc_92317 = c[0]; Value X_92318 = c[1]; 
const Value t202433 = listOf(({ const Value t202431 = get(sc_92317, NM(4), SITE(134132)); ({ const Value t202432[] = {X_92318}; invoke(t202431, NM(444), SITE(134133), t202432, uint32_t(1)); }); })); Value a2_92319 = element(t202433, 0.0); Value b_92320 = element(t202433, 1.0); Value R5_92321 = get(get(sc_92317, NM(79), SITE(134134)), NM(400), SITE(134135));
return ({ Value t202444 = ({ const Value t202441 = ({ const Value t202440 = ({ Value t202435; t202435 = ({ const Value t202436 = get(element(R5_92321, a2_92319), NM(464), SITE(134136)); if (t202436.none()) goto L202434; get(t202436, NM(465), SITE(134137)); }); L202434: t202435; }); truthy(t202440) ? t202440 : ({ Value t202438; t202438 = ({ const Value t202439 = get(element(R5_92321, b_92320), NM(464), SITE(134138)); if (t202439.none()) goto L202437; get(t202439, NM(465), SITE(134139)); }); L202437: t202438; }); }); truthy(t202441) ? t202441 : Value(0.0); }); add(t202444, Value(Jmax(0.0, (num(({ const Value t202442 = get(sc_92317, NM(4), SITE(134140)); ({ const Value t202443[] = {X_92318}; invoke(t202442, NM(42), SITE(134141), t202443, uint32_t(1)); }); })) - 5.5)))); });
}
// function 118107
Value w15346(const Call& c) { (void)c;     const Value t202470 = listOf(c[0]); Value k_92332 = element(t202470, 0.0); Value l_92333 = element(t202470, 1.0); 
return ({ const Value t202473 = ({ const Value t202471 = l_92333; ({ const Value t202472[] = {TX(235)}; invoke(t202471, NM(20), SITE(134147), t202472, uint32_t(1)); }); }); ({ const Value t202474[] = {Value(function(w15347, "", 1, {k_92332}, 2))}; invoke(t202473, NM(16), SITE(134148), t202474, uint32_t(1)); }); });
}
// stake 118383
Value w15384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_92483 = c[0]; Value side8_92484 = c[1]; Value o_92485 = c[2]; 
double O2_92486 = Jround(num(o_92485)); double k_92487 = (((num(i_92483) * 4096.0) + O2_92486) * num(side8_92484)); Value M7_92488 = ({ const Value t202883 = self; Value t202882 = get(t202883, NM(3401), SITE(134495)); if (t202882.none()) { t202882 = construct(global(NM(439), SITE(134497)), nullptr, uint32_t(0)); set(t202883, NM(3401), t202882, SITE(134496)); } t202882; });
Value v_92489 = ({ const Value t202884 = M7_92488; ({ const Value t202885[] = {Value(k_92487)}; invoke(t202884, NM(197), SITE(134498), t202885, uint32_t(1)); }); });
if (({ Value t202886 = v_92489; equal(t202886, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_92488, NM(198), SITE(134499)), Value(6000.0), 1)) {
(void)({ const Value t202887 = M7_92488; invoke(t202887, NM(199), SITE(134500), nullptr, uint32_t(0)); });
}
Value p_92490 = ({ const Value t202888 = self; ({ const Value t202889[] = {i_92483}; invoke(t202888, NM(3402), SITE(134501), t202889, uint32_t(1)); }); }); Value c2_92491 = ({ const Value t202890 = get(self, NM(153), SITE(134502)); ({ const Value t202891[] = {Value((num(i_92483) * 40.0)), ({ const Value t202892[] = {p_92490, Value((num(side8_92484) * O2_92486))}; call(G.bow2_3681, undefined, t202892, uint32_t(2)); })}; invoke(t202890, NM(1005), SITE(134503), t202891, uint32_t(2)); }); });
(void)({ const Value t202893 = M7_92488; ({ const Value t202894[] = {Value(k_92487), (v_92489 = listed({({ const Value t202895 = self; ({ const Value t202896[] = {p_92490, side8_92484, Value(O2_92486), ({ const Value t202897 = self; ({ const Value t202898[] = {p_92490, Value((num(side8_92484) * O2_92486))}; invoke(t202897, NM(1772), SITE(134504), t202898, uint32_t(2)); }); })}; invoke(t202895, NM(1460), SITE(134505), t202896, uint32_t(4)); }); }), element(c2_92491, 0.0), element(c2_92491, 2.0), null, null}))}; invoke(t202893, NM(200), SITE(134506), t202894, uint32_t(2)); }); });
}
}
return v_92489;
}
// function 118805
Value w15436(const Call& c) { (void)c;     Value q2_92885 = c[0]; 
return ({ const Value t203607 = get(q2_92885, NM(1071), SITE(135048)); truthy(t203607) ? t203607 : Value(0.0); });
}
// seaOf 119311
Value w15529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_93282 = c[0]; 
Value W9_93283 = get(get(get(self, NM(4), SITE(135930)), NM(79), SITE(135931)), NM(360), SITE(135932)); const Value t204501 = listOf(({ const Value t204499 = get(self, NM(4), SITE(135933)); ({ const Value t204500[] = {s2_93282}; invoke(t204499, NM(444), SITE(135934), t204500, uint32_t(1)); }); })); Value a2_93284 = element(t204501, 0.0); Value b_93285 = element(t204501, 1.0); Value G21_93286 = get(get(self, NM(79), SITE(135935)), NM(400), SITE(135936)); Value own9_93287 = ({ const Value t204508 = ({ Value t204503; t204503 = ({ const Value t204504 = get(element(G21_93286, a2_93284), NM(464), SITE(135937)); if (t204504.none()) goto L204502; get(t204504, NM(318), SITE(135938)); }); L204502: t204503; }); truthy(t204508) ? t204508 : ({ Value t204506; t204506 = ({ const Value t204507 = get(element(G21_93286, b_93285), NM(464), SITE(135939)); if (t204507.none()) goto L204505; get(t204507, NM(318), SITE(135940)); }); L204505: t204506; }); });
if (truthy(own9_93287)) {
return own9_93287;
}
return (truthy(W9_93283) ? ({ const Value t204511 = ({ const Value t204510 = ({ const Value t204509 = element(W9_93283, a2_93284); truthy(t204509) ? t204509 : element(W9_93283, b_93285); }); truthy(t204510) ? t204510 : element(W9_93283, TX(2)); }); truthy(t204511) ? t204511 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t204512 = get(element(G21_93286, a2_93284), NM(464), SITE(135941)); truthy(t204512) ? t204512 : get(element(G21_93286, b_93285), NM(464), SITE(135942)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// yard 119321
Value w15532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_93297 = c[0]; Value s2_93298 = c[1]; Value e_93299 = c[2]; 
return Value(({ double t204524 = Jmax(0.0, (num(({ const Value t204522[] = {i_93297, s2_93298}; call(G.tar4_3906, undefined, t204522, uint32_t(2)); })) - num(e_93299))); (t204524 * (1.0 - num(({ const Value t204523[] = {Value(std::fabs((num(s2_93298) - num(get(i_93297, NM(78), SITE(135956)))))), add(get(G.STOP_824, NM(131), SITE(135957)), Value(26.0)), add(get(G.STOP_824, NM(131), SITE(135958)), Value(38.0))}; call(G.ease_263, undefined, t204523, uint32_t(3)); })))); }));
}
// function 119452
Value w15556(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93444 = c.fn->held_()[0];  Value i_93449 = c[0]; 
return Value(((equal(get(i_93449, NM(57), SITE(136154)), TX(41)) || (equal(get(i_93449, NM(57), SITE(136155)), TX(42)) && ({ Value t204837 = get(i_93449, NM(137), SITE(136156)); !equal(t204837, ({ 0.0; undefined; })); }))) && ({ double t204838 = std::fabs((num(s2_93444) - num(get(i_93449, NM(78), SITE(136157))))); less(Value(t204838), add(get(G.STOP_824, NM(131), SITE(136158)), Value(40.0)), 0); })));
}
// function 119544
Value w15580(const Call& c) { (void)c;     Value v_93560 = c[0]; 
return Value((num(v_93560) * 0.94));
}
// path3 120891
Value w15729(const Call& c) { Globals& G = *now_; (void)c;     Value d_94610 = c[0]; 
Value p_94611 = ({ const Value t207435 = G.kept10_4169; ({ const Value t207436[] = {d_94610}; invoke(t207435, NM(197), SITE(138950), t207436, uint32_t(1)); }); });
if (!truthy(p_94611)) {
{
if (less(get(G.kept10_4169, NM(198), SITE(138951)), Value(4000.0), 1)) {
(void)({ const Value t207437 = G.kept10_4169; invoke(t207437, NM(199), SITE(138952), nullptr, uint32_t(0)); });
}
Value a2_94612 = ({ const Value t207438[] = {d_94610}; construct(global(NM(397), SITE(138953)), t207438, uint32_t(1)); }); Value b_94613 = construct(global(NM(397), SITE(138954)), nullptr, uint32_t(0));
(void)({ const Value t207439 = b_94613; ({ const Value t207440[] = {a2_94612, G.M6_4168}; invoke(t207439, NM(692), SITE(138955), t207440, uint32_t(2)); }); });
Value both2_94614 = ({ const Value t207441[] = {a2_94612}; construct(global(NM(397), SITE(138956)), t207441, uint32_t(1)); });
(void)({ const Value t207442 = both2_94614; ({ const Value t207443[] = {b_94613}; invoke(t207442, NM(692), SITE(138957), t207443, uint32_t(1)); }); });
(void)({ const Value t207444 = G.kept10_4169; ({ const Value t207445[] = {d_94610, (p_94611 = listed({a2_94612, both2_94614, b_94613}))}; invoke(t207444, NM(200), SITE(138958), t207445, uint32_t(2)); }); });
}
}
return p_94611;
}
// function 122345
Value w15783(const Call& c) { (void)c;   const Value q2_94810 = c.fn->held_()[0];  Value tube8_94811 = c[0]; Value wheel6_94812 = c[1]; Value x02_94813 = c[2]; 
const Value t207790 = listOf(get(q2_94810, NM(628), SITE(139193))); Value hx7_94814 = element(t207790, 0.0); Value hy2_94815 = element(t207790, 1.0); const Value t207791 = listOf(get(q2_94810, NM(694), SITE(139194))); Value bx4_94816 = element(t207791, 0.0); Value by3_94817 = element(t207791, 1.0); Value dark5_94818 = TX(572); Value seat3_94819 = TX(4750);
for (Walk t207792(listed({Value((-1.0)), Value(1.0)})); t207792.next();) { Value s2_94832 = t207792.now();
{
double z_94833 = (num(s2_94832) * num(get(q2_94810, NM(115), SITE(139195))));
(void)({ const Value t207793[] = {listed({listed({Value((num(hx7_94814) - 8.0)), add(hy2_94815, Value(1.0)), Value(z_94833), Value(7.0), Value(21.0)}), listed({add(hx7_94814, Value(12.0)), Value((num(hy2_94815) - 1.0)), Value(z_94833), Value(8.0), Value(23.0)}), listed({add(hx7_94814, Value(34.0)), add(hy2_94815, Value(2.0)), Value(z_94833), Value(6.0), Value(22.0)})}), seat3_94819, Value(10.0)}; call(tube8_94811, undefined, t207793, uint32_t(3)); });
(void)({ const Value t207794[] = {listed({listed({Value((num(hx7_94814) - 12.0)), add(hy2_94815, Value(4.0)), Value(z_94833), Value(7.0), Value(21.0)}), listed({Value((num(hx7_94814) - 22.0)), add(hy2_94815, Value(22.0)), Value(z_94833), Value(7.0), Value(23.0)}), listed({add(bx4_94816, Value(6.0)), Value((num(by3_94817) - 20.0)), Value(z_94833), Value(6.0), Value(20.0)}), listed({add(bx4_94816, Value(2.0)), Value((num(by3_94817) - 11.0)), Value(z_94833), Value(5.0), Value(13.0)}), listed({bx4_94816, Value((num(by3_94817) - 4.0)), Value(z_94833), Value(4.4), Value(11.5)}), listed({Value((num(bx4_94816) - 1.0)), by3_94817, Value(z_94833), Value(3.6), Value(9.0)})}), seat3_94819, Value(10.0)}; call(tube8_94811, undefined, t207794, uint32_t(3)); });

(void)({ const Value t207795[] = {listed({f15784(get(q2_94810, NM(209), SITE(139196)), 3.2, s2_94832), f15784(get(q2_94810, NM(433), SITE(139197)), 2.9, s2_94832), f15784(get(q2_94810, NM(616), SITE(139198)), 2.7, s2_94832)}), TX(403), Value(8.0)}; call(tube8_94811, undefined, t207795, uint32_t(3)); });

(void)({ const Value t207796[] = {listed({f15785(get(q2_94810, NM(209), SITE(139199)), s2_94832), f15785(get(q2_94810, NM(433), SITE(139200)), s2_94832), f15785(get(q2_94810, NM(616), SITE(139201)), s2_94832)}), dark5_94818, Value(6.0)}; call(tube8_94811, undefined, t207796, uint32_t(3)); });
if (truthy(get(q2_94810, NM(1059), SITE(139202)))) {
{
const Value t207797 = listOf(get(q2_94810, NM(1059), SITE(139203))); Value a2_94839 = element(t207797, 0.0); Value b_94840 = element(t207797, 1.0); Value c2_94841 = element(t207797, 2.0); Value d_94842 = element(t207797, 3.0); Value e_94843 = element(t207797, 4.0); Value h4_94844 = element(t207797, 5.0);
(void)({ const Value t207798[] = {listed({listed({a2_94839, b_94840, Value((num(s2_94832) * num(c2_94841))), Value(1.1), Value(1.1)}), listed({d_94842, e_94843, Value((num(s2_94832) * num(h4_94844))), Value(1.1), Value(1.1)})}), dark5_94818, Value(6.0)}; call(tube8_94811, undefined, t207798, uint32_t(3)); });
}
}
}
}
if (truthy(get(q2_94810, NM(3483), SITE(139204)))) {
for (Walk t207799(listed({Value((-1.0)), Value(1.0)})); t207799.next();) { Value s2_94845 = t207799.now();
{
const Value t207800 = listOf(get(q2_94810, NM(3483), SITE(139205))); Value a2_94846 = element(t207800, 0.0); Value b_94847 = element(t207800, 1.0); Value c2_94848 = element(t207800, 2.0); Value d_94849 = element(t207800, 3.0); double z_94850 = (num(s2_94845) * num(get(q2_94810, NM(115), SITE(139206))));
(void)({ const Value t207801[] = {listed({listed({a2_94846, b_94847, Value((z_94850 - 13.0)), Value(1.8), Value(1.8)}), listed({Value((num(c2_94848) - 2.0)), Value((num(d_94849) - 6.0)), Value((z_94850 - 11.5)), Value(1.8), Value(1.8)}), listed({c2_94848, d_94849, Value((z_94850 - 5.0)), Value(1.8), Value(1.8)}), listed({c2_94848, d_94849, Value((z_94850 + 5.0)), Value(1.8), Value(1.8)}), listed({Value((num(c2_94848) - 2.0)), Value((num(d_94849) - 6.0)), Value((z_94850 + 11.5)), Value(1.8), Value(1.8)}), listed({a2_94846, b_94847, Value((z_94850 + 13.0)), Value(1.8), Value(1.8)})}), TX(562), Value(6.0)}; call(tube8_94811, undefined, t207801, uint32_t(3)); });
}
}
}
const Value t207802 = listOf(get(q2_94810, NM(616), SITE(139207))); Value ax2_94820 = element(t207802, 0.0); Value ay2_94821 = element(t207802, 1.0); Value aw_94822 = element(t207802, 2.0); Value am_94823 = element(t207802, 3.0);
(void)({ const Value t207803[] = {f15786(0.0, 0.0, 2.7, MISSING, ax2_94820, ay2_94821, am_94823, aw_94822), TX(403), Value(8.0)}; call(tube8_94811, undefined, t207803, uint32_t(3)); });
(void)({ const Value t207804[] = {f15786(2.4, (-2.0), 1.5, MISSING, ax2_94820, ay2_94821, am_94823, aw_94822), dark5_94818, Value(6.0)}; call(tube8_94811, undefined, t207804, uint32_t(3)); });
const Value t207805 = listOf(get(q2_94810, NM(1123), SITE(139208))); Value dx_94825 = element(t207805, 0.0); Value dy_94826 = element(t207805, 1.0); Value dw_94827 = element(t207805, 2.0);
(void)({ const Value t207806[] = {listed({listed({dx_94825, Value((num(dy_94826) - 3.0)), Value((-num(dw_94827))), Value(9.0), Value(15.0)}), listed({dx_94825, dy_94826, Value(((-num(dw_94827)) * 0.6)), Value(9.0), Value(16.0)}), listed({dx_94825, dy_94826, Value((num(dw_94827) * 0.6)), Value(9.0), Value(16.0)}), listed({dx_94825, Value((num(dy_94826) - 3.0)), dw_94827, Value(9.0), Value(15.0)})}), dark5_94818, Value(10.0)}; call(tube8_94811, undefined, t207806, uint32_t(3)); });
(void)({ const Value t207807[] = {listed({listed({add(ax2_94820, Value(5.0)), Value((num(am_94823) - 8.0)), Value((-10.0)), Value(2.6), Value(1.6)}), listed({add(ax2_94820, Value(5.0)), Value((num(am_94823) - 8.0)), Value(10.0), Value(2.6), Value(1.6)})}), dark5_94818, Value(6.0)}; call(tube8_94811, undefined, t207807, uint32_t(3)); });
const Value t207808 = listOf(get(q2_94810, NM(754), SITE(139209))); Value X_94828 = element(t207808, 0.0); Value Y_94829 = element(t207808, 1.0); Value r_94830 = element(t207808, 2.0); Value tilt2_94831 = element(t207808, 3.0);
(void)({ const Value t207809[] = {listed({X_94828, Y_94829, x02_94813}), r_94830, tilt2_94831, TX(532)}; call(wheel6_94812, undefined, t207809, uint32_t(4)); });
return undefined;
}
// function 122683
Value w15828(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_95008 = c.fn->held_()[0];  Value s2_95010 = c[0]; 
(void)({ const Value t208154[] = {K2_95008, listed({Value(200.0), Value(30.0), Value((num(s2_95010) * 7.0))}), listed({Value(178.0), Value(92.0), Value((num(s2_95010) * 7.0))}), Value(2.0), G.CHROME_4195}; call(G.rod2_4211, undefined, t208154, uint32_t(5)); });
(void)({ const Value t208155[] = {K2_95008, listed({Value(75.0), Value(30.0), Value((num(s2_95010) * 8.0))}), listed({Value(118.0), Value(48.0), Value((num(s2_95010) * 6.0))}), Value(2.0), G.DARK13_4196}; call(G.rod2_4211, undefined, t208155, uint32_t(5)); });
(void)({ const Value t208156[] = {K2_95008, listed({Value(75.0), Value(34.0), Value((num(s2_95010) * 9.0))}), listed({Value(90.0), Value(78.0), Value((num(s2_95010) * 8.0))}), Value(2.2), G.DARK13_4196}; call(G.rod2_4211, undefined, t208156, uint32_t(5)); });
return undefined;
}
// ov3 122750
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value x_95040 = c[0]; Value y_95041 = c[1]; Value a2_95042 = c[2]; Value t208194 = c[3]; if (t208194.undef()) t208194 = a2_95042; Value b_95043 = t208194; 
return glue({TX(264), ({ const Value t208195[] = {Value((num(x_95040) - num(a2_95042)))}; call(G.N4_4220, undefined, t208195, uint32_t(1)); }), TX(1), ({ const Value t208196[] = {y_95041}; call(G.N4_4220, undefined, t208196, uint32_t(1)); }), TX(9219), ({ const Value t208197[] = {a2_95042}; call(G.N4_4220, undefined, t208197, uint32_t(1)); }), TX(1), ({ const Value t208198[] = {b_95043}; call(G.N4_4220, undefined, t208198, uint32_t(1)); }), TX(2718), ({ const Value t208199[] = {Value((2.0 * num(a2_95042)))}; call(G.N4_4220, undefined, t208199, uint32_t(1)); }), TX(9220), ({ const Value t208200[] = {a2_95042}; call(G.N4_4220, undefined, t208200, uint32_t(1)); }), TX(1), ({ const Value t208201[] = {b_95043}; call(G.N4_4220, undefined, t208201, uint32_t(1)); }), TX(2718), ({ const Value t208202[] = {Value(((-2.0) * num(a2_95042)))}; call(G.N4_4220, undefined, t208202, uint32_t(1)); }), TX(6959)});
}
// function 123246
Value w15879(const Call& c) { (void)c;   const Value P15_95163 = c.fn->held_()[0]; const Value s2_95164 = c.fn->held_()[1];   
return f5044(P15_95163, Value((num(s2_95164) * 34.0)), Value(107.0), 1.0, TX(2634), undefined, undefined, undefined);
}
// lid 125918
Value w16080(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95648 = c[0]; 
(void)({ const Value t211338 = P15_95648; ({ const Value t211339[] = {({ const Value t211340[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx3_4223, undefined, t211340, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t211338, NM(202), SITE(140228), t211339, uint32_t(2)); }); });
return undefined;
}
// clad2 126399
Value w16119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95761 = c[0]; 
Value w_95762 = get(get(P15_95761, NM(143), SITE(140424)), NM(156), SITE(140425));
return (truthy(w_95762) ? made(SHAPE(2275), {({ const Value t211941[] = {get(w_95762, NM(90), SITE(140426))}; call(G.rgb8_4331, undefined, t211941, uint32_t(1)); }), ({ const Value t211942[] = {get(w_95762, NM(716), SITE(140427))}; call(G.rgb8_4331, undefined, t211942, uint32_t(1)); }), ({ const Value t211943[] = {get(w_95762, NM(717), SITE(140428))}; call(G.rgb8_4331, undefined, t211943, uint32_t(1)); }), ({ const Value t211944[] = {get(w_95762, NM(630), SITE(140429))}; call(G.rgb8_4331, undefined, t211944, uint32_t(1)); })}) : made(SHAPE(2275), {listed({Value(146.0), Value(102.0), Value(74.0)}), TX(2685), G.JEANS_4326, listed({Value(190.0), Value(60.0), Value(48.0)})}));
}
// back 126978
Value w16151(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95863 = c[0]; 
(void)f5080(P15_95863);
(void)({ const Value t212711[] = {P15_95863, TX(47), ({ const Value t212712[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx3_4223, undefined, t212712, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212711, uint32_t(3)); });
(void)({ const Value t212713[] = {P15_95863, TX(1999), ({ const Value t212714[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx3_4223, undefined, t212714, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212713, uint32_t(3)); });
(void)({ const Value t212715 = P15_95863; ({ const Value t212716[] = {TX(377), ({ const Value t212717[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx3_4223, undefined, t212717, uint32_t(5)); })}; invoke(t212715, NM(287), SITE(140741), t212716, uint32_t(2)); }); });
return undefined;
}
// nose 127496
Value w16199(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95966 = c[0]; 
(void)({ const Value t213255[] = {P15_95966, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_4347, undefined, t213255, uint32_t(5)); });
(void)({ const Value t213256[] = {P15_95966, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_4344, undefined, t213256, uint32_t(5)); });
return undefined;
}
// front 128746
Value w16261(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96272 = c[0]; 
(void)({ const Value t215651 = P15_96272; ({ const Value t215652[] = {({ const Value t215653[] = {TX(10062)}; call(G.s_4354, undefined, t215653, uint32_t(1)); }), TX(371)}; invoke(t215651, NM(127), SITE(141710), t215652, uint32_t(2)); }); });
(void)({ const Value t215654 = P15_96272; ({ const Value t215655[] = {({ const Value t215656[] = {TX(10063)}; call(G.m_4355, undefined, t215656, uint32_t(1)); }), TX(371)}; invoke(t215654, NM(202), SITE(141711), t215655, uint32_t(2)); }); });
Value B13_96273 = ({ const Value t215657[] = {G.S72_4365, TX(10064)}; call(G.hull4_4356, undefined, t215657, uint32_t(2)); });
(void)({ const Value t215658 = P15_96272; ({ const Value t215659[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t215658, NM(754), SITE(141712), t215659, uint32_t(3)); }); });
(void)({ const Value t215660 = P15_96272; ({ const Value t215661[] = {({ const Value t215662[] = {TX(10065)}; call(G.m_4355, undefined, t215662, uint32_t(1)); }), TX(246)}; invoke(t215660, NM(202), SITE(141713), t215661, uint32_t(2)); }); });
(void)({ const Value t215663 = P15_96272; ({ const Value t215664[] = {B13_96273}; invoke(t215663, NM(202), SITE(141714), t215664, uint32_t(1)); }); });
(void)({ const Value t215665[] = {P15_96272, B13_96273, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round11_4359, undefined, t215665, uint32_t(6)); });
(void)({ const Value t215666 = P15_96272; ({ const Value t215667[] = {({ const Value t215668[] = {TX(10066)}; call(G.m_4355, undefined, t215668, uint32_t(1)); }), TX(246)}; invoke(t215666, NM(202), SITE(141715), t215667, uint32_t(2)); }); });
(void)({ const Value t215669 = P15_96272; ({ const Value t215670[] = {({ const Value t215671[] = {TX(10067)}; call(G.m_4355, undefined, t215671, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(364)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t215669, NM(266), SITE(141716), t215670, uint32_t(4)); }); });
(void)({ const Value t215672 = P15_96272; ({ const Value t215673[] = {({ const Value t215674[] = {TX(10068)}; call(G.s_4354, undefined, t215674, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.4)}; invoke(t215672, NM(579), SITE(141717), t215673, uint32_t(4)); }); });
(void)({ const Value t215675 = P15_96272; ({ const Value t215676[] = {({ const Value t215677[] = {TX(10069)}; call(G.s_4354, undefined, t215677, uint32_t(1)); }), Value(0.6), TX(246), Value(0.85)}; invoke(t215675, NM(204), SITE(141718), t215676, uint32_t(4)); }); });
(void)({ const Value t215678 = P15_96272; ({ const Value t215679[] = {({ const Value t215680[] = {TX(10070)}; call(G.s_4354, undefined, t215680, uint32_t(1)); }), Value(0.6), TX(246), Value(0.85)}; invoke(t215678, NM(204), SITE(141719), t215679, uint32_t(4)); }); });
Value K2_96274 = ({ const Value t215681[] = {TX(10071)}; call(G.m_4355, undefined, t215681, uint32_t(1)); });
(void)({ const Value t215682 = P15_96272; ({ const Value t215683[] = {K2_96274, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(371), Value(0.14)}), listed({Value(0.35), TX(293), Value(0.04)}), listed({Value(1.0), TX(293), Value(0.46)})})}; invoke(t215682, NM(266), SITE(141720), t215683, uint32_t(4)); }); });
(void)({ const Value t215684 = P15_96272; ({ const Value t215685[] = {({ const Value t215686[] = {TX(10072)}; call(G.s_4354, undefined, t215686, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(371), Value(0.0)}), listed({Value(0.5), TX(371), Value(0.07)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t215684, NM(1923), SITE(141721), t215685, uint32_t(4)); }); });
(void)({ const Value t215687 = P15_96272; ({ const Value t215688[] = {({ const Value t215689[] = {TX(10073)}; call(G.s_4354, undefined, t215689, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.8)}; invoke(t215687, NM(579), SITE(141722), t215688, uint32_t(4)); }); });
(void)({ const Value t215690 = P15_96272; ({ const Value t215691[] = {TX(10074), Value(0.5), TX(2629), Value(0.85)}; invoke(t215690, NM(204), SITE(141723), t215691, uint32_t(4)); }); });
(void)({ const Value t215692 = P15_96272; ({ const Value t215693[] = {({ const Value t215694[] = {TX(10075)}; call(G.s_4354, undefined, t215694, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.6), TX(293), Value(0.2)}), listed({Value(1.0), TX(293), Value(0.52)})})}; invoke(t215692, NM(1923), SITE(141724), t215693, uint32_t(4)); }); });
Value L5_96275 = ({ const Value t215695[] = {TX(10076)}; call(G.s_4354, undefined, t215695, uint32_t(1)); });
(void)({ const Value t215696 = P15_96272; ({ const Value t215697[] = {L5_96275, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t215696, NM(127), SITE(141725), t215697, uint32_t(2)); }); });
(void)({ const Value t215698 = P15_96272; ({ const Value t215699[] = {L5_96275, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t215698, NM(1923), SITE(141726), t215699, uint32_t(4)); }); });
(void)({ const Value t215700 = P15_96272; ({ const Value t215701[] = {L5_96275, Value(0.8), TX(246), Value(0.95)}; invoke(t215700, NM(579), SITE(141727), t215701, uint32_t(4)); }); });
{ double x_96279 = 38.0;
for (; (x_96279 < 64.0); (void)(x_96279 = (x_96279 + 2.2))) {
(void)({ const Value t215703 = P15_96272; ({ const Value t215704[] = {glue({TX(264), Value(x_96279), TX(10077), Value((x_96279 + 0.3)), TX(10078)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t215703, NM(579), SITE(141728), t215704, uint32_t(4)); }); });
} }
(void)({ const Value t215705 = P15_96272; ({ const Value t215706[] = {({ const Value t215707[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring4_4357, undefined, t215707, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t215705, NM(127), SITE(141729), t215706, uint32_t(2)); }); });
(void)({ const Value t215708 = P15_96272; ({ const Value t215709[] = {({ const Value t215710[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring4_4357, undefined, t215710, uint32_t(3)); }), Value(0.4), TX(378), Value(0.6)}; invoke(t215708, NM(579), SITE(141730), t215709, uint32_t(4)); }); });
(void)({ const Value t215711 = P15_96272; ({ const Value t215712[] = {TX(9215), ({ const Value t215713[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring4_4357, undefined, t215713, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t215711, NM(287), SITE(141731), t215712, uint32_t(3)); }); });
{ double x_96280 = 38.0;
for (; (x_96280 < 49.0); (void)(x_96280 = (x_96280 + 1.6))) {
{
double h4_96281 = std::sqrt((46.0 - Jpow((x_96280 - 43.0), 2.0)));
(void)({ const Value t215715 = P15_96272; ({ const Value t215716[] = {glue({TX(264), Value(x_96280), TX(1), Value((58.8 - h4_96281)), TX(9975), Value((58.8 + h4_96281))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t215715, NM(579), SITE(141732), t215716, uint32_t(4)); }); });
}
} }
(void)({ const Value t215717 = P15_96272; ({ const Value t215718[] = {({ const Value t215719[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring4_4357, undefined, t215719, uint32_t(3)); }), TX(246)}; invoke(t215717, NM(127), SITE(141733), t215718, uint32_t(2)); }); });
(void)({ const Value t215720 = P15_96272; ({ const Value t215721[] = {TX(216), ({ const Value t215722[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring4_4357, undefined, t215722, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t215720, NM(287), SITE(141734), t215721, uint32_t(3)); }); });
(void)({ const Value t215723 = P15_96272; ({ const Value t215724[] = {({ const Value t215725[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring4_4357, undefined, t215725, uint32_t(3)); }), Value(0.5), TX(378), Value(0.7)}; invoke(t215723, NM(579), SITE(141735), t215724, uint32_t(4)); }); });
(void)({ const Value t215726 = P15_96272; ({ const Value t215727[] = {({ const Value t215728[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring4_4357, undefined, t215728, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t215726, NM(127), SITE(141736), t215727, uint32_t(2)); }); });
(void)({ const Value t215729 = P15_96272; ({ const Value t215730[] = {({ const Value t215731[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring4_4357, undefined, t215731, uint32_t(3)); }), Value(0.4), TX(378), Value(0.6)}; invoke(t215729, NM(579), SITE(141737), t215730, uint32_t(4)); }); });
(void)({ const Value t215732 = P15_96272; ({ const Value t215733[] = {TX(216), ({ const Value t215734[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring4_4357, undefined, t215734, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t215732, NM(287), SITE(141738), t215733, uint32_t(3)); }); });
(void)({ const Value t215735 = P15_96272; ({ const Value t215736[] = {({ const Value t215737[] = {TX(10079)}; call(G.s_4354, undefined, t215737, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.65)}; invoke(t215735, NM(579), SITE(141739), t215736, uint32_t(4)); }); });
(void)({ const Value t215738[] = {P15_96272, B13_96273, Value(40.0), Value(51.0), TX(293), Value(0.42)}; call(G.band5_4360, undefined, t215738, uint32_t(6)); });
Value U2_96276 = ({ const Value t215739[] = {TX(10080)}; call(G.s_4354, undefined, t215739, uint32_t(1)); });
(void)({ const Value t215740 = P15_96272; ({ const Value t215741[] = {U2_96276, TX(246)}; invoke(t215740, NM(127), SITE(141740), t215741, uint32_t(2)); }); });
(void)({ const Value t215742 = P15_96272; ({ const Value t215743[] = {U2_96276, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(246), Value(0.0)})})}; invoke(t215742, NM(1923), SITE(141741), t215743, uint32_t(4)); }); });
(void)({ const Value t215744 = P15_96272; ({ const Value t215745[] = {U2_96276, Value(0.4), TX(2629), Value(0.7)}; invoke(t215744, NM(579), SITE(141742), t215745, uint32_t(4)); }); });
(void)({ const Value t215746 = P15_96272; ({ const Value t215747[] = {({ const Value t215748[] = {TX(10081)}; call(G.s_4354, undefined, t215748, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t215746, NM(127), SITE(141743), t215747, uint32_t(2)); }); });
(void)({ const Value t215749 = P15_96272; ({ const Value t215750[] = {TX(1999), ({ const Value t215751[] = {TX(10082)}; call(G.s_4354, undefined, t215751, uint32_t(1)); })}; invoke(t215749, NM(287), SITE(141744), t215750, uint32_t(2)); }); });
{ double i_96282 = 0.0;
for (; (i_96282 < 5.0); (i_96282 = (i_96282 + 1.0))) {
(void)({ const Value t215753 = P15_96272; ({ const Value t215754[] = {glue({TX(264), Value((62.4 + (i_96282 * 1.5))), TX(10083)}), Value(0.2), TX(246), Value(0.3)}; invoke(t215753, NM(579), SITE(141745), t215754, uint32_t(4)); }); });
} }
(void)({ const Value t215755 = P15_96272; ({ const Value t215756[] = {({ const Value t215757[] = {TX(10081)}; call(G.s_4354, undefined, t215757, uint32_t(1)); }), Value(0.4), TX(246), Value(0.8)}; invoke(t215755, NM(579), SITE(141746), t215756, uint32_t(4)); }); });
Value M7_96277 = ({ const Value t215758[] = {TX(10084)}; call(G.m_4355, undefined, t215758, uint32_t(1)); });
(void)({ const Value t215759 = P15_96272; ({ const Value t215760[] = {M7_96277, TX(246)}; invoke(t215759, NM(202), SITE(141747), t215760, uint32_t(2)); }); });
(void)({ const Value t215761 = P15_96272; ({ const Value t215762[] = {({ const Value t215763[] = {TX(10085)}; call(G.s_4354, undefined, t215763, uint32_t(1)); })}; invoke(t215761, NM(127), SITE(141748), t215762, uint32_t(1)); }); });
(void)({ const Value t215764 = P15_96272; ({ const Value t215765[] = {({ const Value t215766[] = {TX(10085)}; call(G.s_4354, undefined, t215766, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(371), Value(0.45)}), listed({Value(1.0), TX(1913), Value(0.8)})})}; invoke(t215764, NM(1923), SITE(141749), t215765, uint32_t(4)); }); });
(void)({ const Value t215767 = P15_96272; ({ const Value t215768[] = {({ const Value t215769[] = {TX(10086)}; call(G.m_4355, undefined, t215769, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t215767, NM(266), SITE(141750), t215768, uint32_t(4)); }); });
{ double y_96283 = 28.2;
for (; (y_96283 < 36.4); (void)(y_96283 = (y_96283 + 1.3))) {
(void)({ const Value t215771 = P15_96272; ({ const Value t215772[] = {glue({TX(10087), Value(y_96283), TX(10088)}), Value(0.25), TX(246), Value(0.7)}; invoke(t215771, NM(204), SITE(141751), t215772, uint32_t(4)); }); });
} }
(void)({ const Value t215773 = P15_96272; ({ const Value t215774[] = {M7_96277, Value(0.4), TX(2629), Value(0.8)}; invoke(t215773, NM(204), SITE(141752), t215774, uint32_t(4)); }); });
(void)({ const Value t215775[] = {P15_96272, B13_96273, Value(19.0), Value(25.0), TX(293), Value(0.34)}; call(G.band5_4360, undefined, t215775, uint32_t(6)); });
(void)({ const Value t215776 = P15_96272; ({ const Value t215777[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t215776, NM(670), SITE(141753), t215777, uint32_t(4)); }); });
Value E2_96278 = ({ const Value t215778[] = {TX(10089)}; call(G.m_4355, undefined, t215778, uint32_t(1)); });
(void)({ const Value t215779 = P15_96272; ({ const Value t215780[] = {E2_96278, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t215779, NM(202), SITE(141754), t215780, uint32_t(2)); }); });
(void)({ const Value t215781 = P15_96272; ({ const Value t215782[] = {E2_96278, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t215781, NM(266), SITE(141755), t215782, uint32_t(4)); }); });
(void)({ const Value t215783 = P15_96272; ({ const Value t215784[] = {({ const Value t215785[] = {TX(10090)}; call(G.s_4354, undefined, t215785, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.7)}; invoke(t215783, NM(204), SITE(141756), t215784, uint32_t(4)); }); });
return undefined;
}
// front 128938
Value w16266(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96309 = c[0]; 
Value B13_96310 = ({ const Value t216052[] = {G.S1_4366, TX(10117)}; call(G.hull4_4356, undefined, t216052, uint32_t(2)); }); Value Q6_96311 = ({ const Value t216053[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box6_4358, undefined, t216053, uint32_t(5)); });
(void)({ const Value t216054 = P15_96309; ({ const Value t216055[] = {Q6_96311, TX(2674)}; invoke(t216054, NM(127), SITE(141850), t216055, uint32_t(2)); }); });
(void)({ const Value t216056 = P15_96309; ({ const Value t216057[] = {Q6_96311, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(246), Value(0.75)}), listed({Value(0.5), TX(246), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t216056, NM(1923), SITE(141851), t216057, uint32_t(4)); }); });
(void)({ const Value t216058 = P15_96309; ({ const Value t216059[] = {({ const Value t216060[] = {TX(10136)}; call(G.m_4355, undefined, t216060, uint32_t(1)); }), TX(246)}; invoke(t216058, NM(202), SITE(141852), t216059, uint32_t(2)); }); });
(void)({ const Value t216061 = P15_96309; ({ const Value t216062[] = {B13_96310}; invoke(t216061, NM(202), SITE(141853), t216062, uint32_t(1)); }); });
(void)({ const Value t216063[] = {P15_96309, B13_96310, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round11_4359, undefined, t216063, uint32_t(6)); });
Value G21_96312 = ({ const Value t216064[] = {TX(10137)}; call(G.m_4355, undefined, t216064, uint32_t(1)); });
(void)({ const Value t216065 = P15_96309; ({ const Value t216066[] = {G21_96312, TX(246)}; invoke(t216065, NM(202), SITE(141854), t216066, uint32_t(2)); }); });
(void)({ const Value t216067 = P15_96309; ({ const Value t216068[] = {({ const Value t216069[] = {TX(10138)}; call(G.m_4355, undefined, t216069, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(364)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t216067, NM(266), SITE(141855), t216068, uint32_t(4)); }); });
(void)({ const Value t216070 = P15_96309; ({ const Value t216071[] = {G21_96312, Value(0.4), TX(2629), Value(0.6)}; invoke(t216070, NM(204), SITE(141856), t216071, uint32_t(4)); }); });
(void)({ const Value t216072 = P15_96309; ({ const Value t216073[] = {({ const Value t216074[] = {TX(10139)}; call(G.s_4354, undefined, t216074, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.6), TX(293), Value(0.22)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t216072, NM(1923), SITE(141857), t216073, uint32_t(4)); }); });
Value F7_96313 = ({ const Value t216075[] = {TX(10140)}; call(G.m_4355, undefined, t216075, uint32_t(1)); });
(void)({ const Value t216076 = P15_96309; ({ const Value t216077[] = {F7_96313, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t216076, NM(202), SITE(141858), t216077, uint32_t(2)); }); });
(void)({ const Value t216078 = P15_96309; ({ const Value t216079[] = {F7_96313, Value(0.5), TX(2629), Value(0.8)}; invoke(t216078, NM(204), SITE(141859), t216079, uint32_t(4)); }); });
(void)({ const Value t216080 = P15_96309; ({ const Value t216081[] = {({ const Value t216082[] = {TX(10141)}; call(G.s_4354, undefined, t216082, uint32_t(1)); }), Value(0.9), TX(293), Value(0.35)}; invoke(t216080, NM(579), SITE(141860), t216081, uint32_t(4)); }); });
(void)({ const Value t216083 = P15_96309; ({ const Value t216084[] = {({ const Value t216085[] = {TX(10142)}; call(G.m_4355, undefined, t216085, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t216083, NM(202), SITE(141861), t216084, uint32_t(2)); }); });
(void)({ const Value t216086 = P15_96309; ({ const Value t216087[] = {({ const Value t216088[] = {TX(10142)}; call(G.m_4355, undefined, t216088, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(246), Value(0.75)}), listed({Value(1.0), TX(246), Value(0.2)})})}; invoke(t216086, NM(266), SITE(141862), t216087, uint32_t(4)); }); });
(void)({ const Value t216089 = P15_96309; ({ const Value t216090[] = {({ const Value t216091[] = {TX(10143)}; call(G.s_4354, undefined, t216091, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t216089, NM(127), SITE(141863), t216090, uint32_t(2)); }); });
(void)({ const Value t216092 = P15_96309; ({ const Value t216093[] = {({ const Value t216094[] = {TX(10144)}; call(G.s_4354, undefined, t216094, uint32_t(1)); }), TX(378)}; invoke(t216092, NM(127), SITE(141864), t216093, uint32_t(2)); }); });
(void)({ const Value t216095 = P15_96309; ({ const Value t216096[] = {({ const Value t216097[] = {TX(10144)}; call(G.s_4354, undefined, t216097, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(0.5), TX(246), Value(0.1)}), listed({Value(0.8), TX(267), Value(0.35)}), listed({Value(1.0), TX(246), Value(0.15)})})}; invoke(t216095, NM(1923), SITE(141865), t216096, uint32_t(4)); }); });
(void)({ const Value t216098 = P15_96309; ({ const Value t216099[] = {({ const Value t216100[] = {TX(10144)}; call(G.s_4354, undefined, t216100, uint32_t(1)); }), Value(0.35), TX(246), Value(0.6)}; invoke(t216098, NM(579), SITE(141866), t216099, uint32_t(4)); }); });
(void)({ const Value t216101 = P15_96309; ({ const Value t216102[] = {TX(10145), Value(0.8), TX(46), Value(0.9)}; invoke(t216101, NM(579), SITE(141867), t216102, uint32_t(4)); }); });
(void)({ const Value t216103 = P15_96309; ({ const Value t216104[] = {TX(10146), Value(0.8), TX(46), Value(0.9)}; invoke(t216103, NM(579), SITE(141868), t216104, uint32_t(4)); }); });
Value H6_96314 = ({ const Value t216105[] = {TX(10147)}; call(G.s_4354, undefined, t216105, uint32_t(1)); });
(void)({ const Value t216106 = P15_96309; ({ const Value t216107[] = {H6_96314, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t216106, NM(579), SITE(141869), t216107, uint32_t(4)); }); });
(void)({ const Value t216108 = P15_96309; ({ const Value t216109[] = {H6_96314, Value(6.0), TX(2655), Value(1.0)}; invoke(t216108, NM(579), SITE(141870), t216109, uint32_t(4)); }); });
(void)({ const Value t216110 = P15_96309; ({ const Value t216111[] = {({ const Value t216112[] = {TX(10148)}; call(G.s_4354, undefined, t216112, uint32_t(1)); }), Value(1.6), TX(267), Value(0.6)}; invoke(t216110, NM(579), SITE(141871), t216111, uint32_t(4)); }); });
(void)({ const Value t216113 = P15_96309; ({ const Value t216114[] = {({ const Value t216115[] = {TX(10149)}; call(G.s_4354, undefined, t216115, uint32_t(1)); }), Value(1.4), TX(246), Value(0.4)}; invoke(t216113, NM(579), SITE(141872), t216114, uint32_t(4)); }); });
(void)({ const Value t216116 = P15_96309; ({ const Value t216117[] = {({ const Value t216118[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring4_4357, undefined, t216118, uint32_t(4)); }), TX(246)}; invoke(t216116, NM(127), SITE(141873), t216117, uint32_t(2)); }); });
(void)({ const Value t216119 = P15_96309; ({ const Value t216120[] = {({ const Value t216121[] = {TX(10150)}; call(G.m_4355, undefined, t216121, uint32_t(1)); }), TX(2655)}; invoke(t216119, NM(202), SITE(141874), t216120, uint32_t(2)); }); });
(void)({ const Value t216122 = P15_96309; ({ const Value t216123[] = {({ const Value t216124[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box6_4358, undefined, t216124, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t216122, NM(202), SITE(141875), t216123, uint32_t(2)); }); });
(void)({ const Value t216125 = P15_96309; ({ const Value t216126[] = {({ const Value t216127[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box6_4358, undefined, t216127, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.5), TX(246), Value(0.05)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t216125, NM(266), SITE(141876), t216126, uint32_t(4)); }); });
for (Walk t216128(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t216128.next();) { Value y_96320 = t216128.now();
(void)({ const Value t216129 = P15_96309; ({ const Value t216130[] = {glue({TX(9379), y_96320, TX(10151)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t216129, NM(579), SITE(141877), t216130, uint32_t(4)); }); });
}
Value Z6_96315 = ({ const Value t216131[] = {TX(10152)}; call(G.m_4355, undefined, t216131, uint32_t(1)); });
(void)({ const Value t216132 = P15_96309; ({ const Value t216133[] = {Z6_96315}; invoke(t216132, NM(202), SITE(141878), t216133, uint32_t(1)); }); });
(void)({ const Value t216134 = P15_96309; ({ const Value t216135[] = {Z6_96315, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(0.6), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t216134, NM(266), SITE(141879), t216135, uint32_t(4)); }); });
(void)({ const Value t216136 = P15_96309; ({ const Value t216137[] = {Z6_96315, Value(0.4), TX(2629), Value(0.7)}; invoke(t216136, NM(204), SITE(141880), t216137, uint32_t(4)); }); });
Value Y_96316 = ({ const Value t216138[] = {TX(10153)}; call(G.m_4355, undefined, t216138, uint32_t(1)); });
(void)({ const Value t216139 = P15_96309; ({ const Value t216140[] = {Y_96316, TX(246)}; invoke(t216139, NM(202), SITE(141881), t216140, uint32_t(2)); }); });
(void)({ const Value t216141 = P15_96309; ({ const Value t216142[] = {Y_96316, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(246), Value(0.2)})})}; invoke(t216141, NM(266), SITE(141882), t216142, uint32_t(4)); }); });
(void)({ const Value t216143 = P15_96309; ({ const Value t216144[] = {Y_96316, Value(0.5), TX(2672), Value(0.55)}; invoke(t216143, NM(204), SITE(141883), t216144, uint32_t(4)); }); });
for (Walk t216145(listed({Value((-6.4)), Value(6.4)})); t216145.next();) { Value x_96321 = t216145.now();
(void)({ const Value t216146 = P15_96309; ({ const Value t216147[] = {glue({TX(264), x_96321, TX(10154)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t216146, NM(204), SITE(141884), t216147, uint32_t(4)); }); });
}
(void)({ const Value t216148 = P15_96309; ({ const Value t216149[] = {({ const Value t216150[] = {TX(10155)}; call(G.s_4354, undefined, t216150, uint32_t(1)); }), Value(2.2), TX(2655), Value(1.0)}; invoke(t216148, NM(579), SITE(141885), t216149, uint32_t(4)); }); });
(void)({ const Value t216151 = P15_96309; ({ const Value t216152[] = {({ const Value t216153[] = {TX(10156)}; call(G.s_4354, undefined, t216153, uint32_t(1)); }), Value(0.5), TX(267), Value(0.4)}; invoke(t216151, NM(579), SITE(141886), t216152, uint32_t(4)); }); });
(void)({ const Value t216154 = P15_96309; ({ const Value t216155[] = {TX(10157), Value(1.4), TX(2655), Value(1.0)}; invoke(t216154, NM(579), SITE(141887), t216155, uint32_t(4)); }); });
Value N9_96317 = ({ const Value t216156[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box6_4358, undefined, t216156, uint32_t(5)); });
(void)({ const Value t216157 = P15_96309; ({ const Value t216158[] = {N9_96317, TX(2672)}; invoke(t216157, NM(202), SITE(141888), t216158, uint32_t(2)); }); });
(void)({ const Value t216159 = P15_96309; ({ const Value t216160[] = {N9_96317, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(0.45), TX(246), Value(0.05)}), listed({Value(0.75), TX(267), Value(0.4)}), listed({Value(1.0), TX(246), Value(0.2)})})}; invoke(t216159, NM(266), SITE(141889), t216160, uint32_t(4)); }); });
(void)({ const Value t216161 = P15_96309; ({ const Value t216162[] = {N9_96317, Value(0.4), TX(246), Value(0.6)}; invoke(t216161, NM(204), SITE(141890), t216162, uint32_t(4)); }); });
for (Walk t216163(listed({Value(10.0)})); t216163.next();) { Value x_96322 = t216163.now();
(void)({ const Value t216164 = P15_96309; ({ const Value t216165[] = {({ const Value t216166[] = {x_96322, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box6_4358, undefined, t216166, uint32_t(5)); }), TX(246)}; invoke(t216164, NM(127), SITE(141891), t216165, uint32_t(2)); }); });
}
(void)({ const Value t216167 = P15_96309; ({ const Value t216168[] = {TX(10158), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t216167, NM(204), SITE(141892), t216168, uint32_t(4)); }); });
(void)({ const Value t216169 = P15_96309; ({ const Value t216170[] = {TX(10158), Value(3.6), TX(2655), Value(1.0)}; invoke(t216169, NM(204), SITE(141893), t216170, uint32_t(4)); }); });
(void)({ const Value t216171 = P15_96309; ({ const Value t216172[] = {TX(10159), Value(0.8), TX(267), Value(0.45)}; invoke(t216171, NM(204), SITE(141894), t216172, uint32_t(4)); }); });
(void)({ const Value t216173 = P15_96309; ({ const Value t216174[] = {TX(10160), Value(0.8), TX(246), Value(0.35)}; invoke(t216173, NM(204), SITE(141895), t216174, uint32_t(4)); }); });
(void)({ const Value t216175 = P15_96309; ({ const Value t216176[] = {TX(10161), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t216175, NM(204), SITE(141896), t216176, uint32_t(4)); }); });
(void)({ const Value t216177 = P15_96309; ({ const Value t216178[] = {({ const Value t216179[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box6_4358, undefined, t216179, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t216177, NM(127), SITE(141897), t216178, uint32_t(2)); }); });
Value J4_96318 = ({ const Value t216180[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box6_4358, undefined, t216180, uint32_t(5)); });
(void)({ const Value t216181 = P15_96309; ({ const Value t216182[] = {({ const Value t216183[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box6_4358, undefined, t216183, uint32_t(5)); }), TX(2672)}; invoke(t216181, NM(127), SITE(141898), t216182, uint32_t(2)); }); });
(void)({ const Value t216184 = P15_96309; ({ const Value t216185[] = {J4_96318, TX(2674)}; invoke(t216184, NM(127), SITE(141899), t216185, uint32_t(2)); }); });
(void)({ const Value t216186 = P15_96309; ({ const Value t216187[] = {J4_96318, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(246), Value(0.7)}), listed({Value(0.6), TX(246), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t216186, NM(1923), SITE(141900), t216187, uint32_t(4)); }); });
for (Walk t216188(listed({Value(63.8), Value(66.0), Value(68.2)})); t216188.next();) { Value x_96323 = t216188.now();
(void)({ const Value t216189 = P15_96309; ({ const Value t216190[] = {glue({TX(264), x_96323, TX(10162)}), Value(0.4), TX(246), Value(0.8)}; invoke(t216189, NM(579), SITE(141901), t216190, uint32_t(4)); }); });
}
(void)({ const Value t216191 = P15_96309; ({ const Value t216192[] = {J4_96318, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t216191, NM(579), SITE(141902), t216192, uint32_t(4)); }); });
Value K2_96319 = ({ const Value t216193[] = {TX(10163)}; call(G.m_4355, undefined, t216193, uint32_t(1)); });
(void)({ const Value t216194 = P15_96309; ({ const Value t216195[] = {K2_96319}; invoke(t216194, NM(202), SITE(141903), t216195, uint32_t(1)); }); });
(void)({ const Value t216196 = P15_96309; ({ const Value t216197[] = {K2_96319, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1913), Value(0.55)}), listed({Value(0.4), TX(371), Value(0.12)}), listed({Value(0.7), TX(293), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t216196, NM(266), SITE(141904), t216197, uint32_t(4)); }); });
(void)({ const Value t216198 = P15_96309; ({ const Value t216199[] = {K2_96319, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1913), Value(0.6)}), listed({Value(0.2), TX(1913), Value(0.1)}), listed({Value(0.5), TX(293), Value(0.2)}), listed({Value(0.8), TX(1913), Value(0.1)}), listed({Value(1.0), TX(1913), Value(0.6)})})}; invoke(t216198, NM(1922), SITE(141905), t216199, uint32_t(4)); }); });
(void)({ const Value t216200 = P15_96309; ({ const Value t216201[] = {K2_96319, Value(0.5), TX(2629), Value(0.8)}; invoke(t216200, NM(204), SITE(141906), t216201, uint32_t(4)); }); });
return undefined;
}
// front 130108
Value w16334(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96751 = c[0]; 
(void)({ const Value t218289 = P15_96751; ({ const Value t218290[] = {({ const Value t218291[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box7_4384, undefined, t218291, uint32_t(4)); }), TX(246)}; invoke(t218289, NM(202), SITE(142634), t218290, uint32_t(2)); }); });
(void)({ const Value t218292 = P15_96751; ({ const Value t218293[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t218292, NM(754), SITE(142635), t218293, uint32_t(3)); }); });
(void)({ const Value t218294[] = {P15_96751, ({ const Value t218295[] = {G.E41f_4409}; call(G.half2_4379, undefined, t218295, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint2_4386, undefined, t218294, uint32_t(6)); });
(void)({ const Value t218296[] = {P15_96751, ({ const Value t218297[] = {TX(10497)}; call(G.half2_4379, undefined, t218297, uint32_t(1)); }), ({ const Value t218298[] = {TX(10498)}; call(G.half2_4379, undefined, t218298, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane6_4388, undefined, t218296, uint32_t(5)); });
(void)({ const Value t218299 = P15_96751; ({ const Value t218300[] = {({ const Value t218301[] = {TX(10499)}; call(G.half2_4379, undefined, t218301, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t218299, NM(266), SITE(142636), t218300, uint32_t(4)); }); });
(void)({ const Value t218302 = P15_96751; ({ const Value t218303[] = {({ const Value t218304[] = {TX(10500)}; call(G.run4_4382, undefined, t218304, uint32_t(1)); }), Value(1.1), TX(246), Value(1.0)}; invoke(t218302, NM(204), SITE(142637), t218303, uint32_t(4)); }); });
(void)({ const Value t218305 = P15_96751; ({ const Value t218306[] = {({ const Value t218307[] = {TX(10501)}; call(G.run4_4382, undefined, t218307, uint32_t(1)); }), Value(1.1), TX(246), Value(1.0)}; invoke(t218305, NM(204), SITE(142638), t218306, uint32_t(4)); }); });
(void)({ const Value t218308 = P15_96751; ({ const Value t218309[] = {({ const Value t218310[] = {TX(10502)}; call(G.run4_4382, undefined, t218310, uint32_t(1)); }), Value(0.8), TX(246), Value(0.9)}; invoke(t218308, NM(204), SITE(142639), t218309, uint32_t(4)); }); });
(void)({ const Value t218311 = P15_96751; ({ const Value t218312[] = {({ const Value t218313[] = {TX(10503)}; call(G.run4_4382, undefined, t218313, uint32_t(1)); }), Value(0.8), TX(246), Value(0.9)}; invoke(t218311, NM(204), SITE(142640), t218312, uint32_t(4)); }); });
(void)({ const Value t218314 = P15_96751; ({ const Value t218315[] = {({ const Value t218316[] = {TX(10504)}; call(G.half2_4379, undefined, t218316, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(293), Value(0.26)}), listed({Value(0.25), TX(293), Value(0.34)}), listed({Value(0.6), TX(293), Value(0.06)}), listed({Value(1.0), TX(371), Value(0.12)})})}; invoke(t218314, NM(266), SITE(142641), t218315, uint32_t(4)); }); });
(void)({ const Value t218317 = P15_96751; ({ const Value t218318[] = {({ const Value t218319[] = {TX(10505)}; call(G.arch2_4380, undefined, t218319, uint32_t(1)); }), Value(0.6), TX(2629), Value(0.85)}; invoke(t218317, NM(204), SITE(142642), t218318, uint32_t(4)); }); });
(void)({ const Value t218320 = P15_96751; ({ const Value t218321[] = {({ const Value t218322[] = {TX(10506)}; call(G.run4_4382, undefined, t218322, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.6)}; invoke(t218320, NM(579), SITE(142643), t218321, uint32_t(4)); }); });
for (Walk t218323(listed({Value((-1.0)), Value(1.0)})); t218323.next();) { Value s2_96753 = t218323.now();
{
Value q2_96754 = ({ const Value t218324[] = {glue({Value((num(s2_96753) * 8.0)), TX(10507), Value((num(s2_96753) * 8.4)), TX(10508), Value((num(s2_96753) * 9.6)), TX(10509), Value((num(s2_96753) * 13.0)), TX(10510), Value((num(s2_96753) * 17.0)), TX(10511), Value((num(s2_96753) * 21.0)), TX(10512)})}; call(G.shut_4381, undefined, t218324, uint32_t(1)); });
(void)({ const Value t218325 = P15_96751; ({ const Value t218326[] = {q2_96754, Value(({ double t218327 = (num(s2_96753) * 8.0); Jmin(t218327, (num(s2_96753) * 21.0)); })), Value(({ double t218328 = (num(s2_96753) * 8.0); Jmax(t218328, (num(s2_96753) * 21.0)); })), (less(s2_96753, Value(0.0), 1) ? listed({listed({Value(0.0), TX(371), Value(0.4)}), listed({Value(0.22), TX(293), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.0)})}) : listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.78), TX(293), Value(0.5)}), listed({Value(1.0), TX(371), Value(0.4)})}))}; invoke(t218325, NM(1922), SITE(142644), t218326, uint32_t(4)); }); });
}
}
(void)({ const Value t218329 = P15_96751; ({ const Value t218330[] = {({ const Value t218331[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov4_4383, undefined, t218331, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(293), Value(0.3)}), listed({Value(0.5), TX(371), Value(0.15)}), listed({Value(1.0), TX(371), Value(0.3)})})}; invoke(t218329, NM(1923), SITE(142645), t218330, uint32_t(4)); }); });
(void)({ const Value t218332 = P15_96751; ({ const Value t218333[] = {({ const Value t218334[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov4_4383, undefined, t218334, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t218332, NM(127), SITE(142646), t218333, uint32_t(2)); }); });
(void)({ const Value t218335 = P15_96751; ({ const Value t218336[] = {({ const Value t218337[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov4_4383, undefined, t218337, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t218335, NM(127), SITE(142647), t218336, uint32_t(2)); }); });
(void)({ const Value t218338 = P15_96751; ({ const Value t218339[] = {({ const Value t218340[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov4_4383, undefined, t218340, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(267), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t218338, NM(1923), SITE(142648), t218339, uint32_t(4)); }); });
(void)({ const Value t218341 = P15_96751; ({ const Value t218342[] = {TX(1999), ({ const Value t218343[] = {TX(10513)}; call(G.shut_4381, undefined, t218343, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t218341, NM(287), SITE(142649), t218342, uint32_t(3)); }); });
(void)({ const Value t218344 = P15_96751; ({ const Value t218345[] = {({ const Value t218346[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov4_4383, undefined, t218346, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t218344, NM(127), SITE(142650), t218345, uint32_t(2)); }); });
(void)({ const Value t218347 = P15_96751; ({ const Value t218348[] = {TX(216), ({ const Value t218349[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov4_4383, undefined, t218349, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t218347, NM(287), SITE(142651), t218348, uint32_t(3)); }); });
(void)({ const Value t218350 = P15_96751; ({ const Value t218351[] = {TX(9215), TX(10514), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t218350, NM(287), SITE(142652), t218351, uint32_t(3)); }); });
(void)({ const Value t218352 = P15_96751; ({ const Value t218353[] = {({ const Value t218354[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov4_4383, undefined, t218354, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(267), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t218352, NM(1923), SITE(142653), t218353, uint32_t(4)); }); });
(void)({ const Value t218355 = P15_96751; ({ const Value t218356[] = {({ const Value t218357[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov4_4383, undefined, t218357, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t218355, NM(127), SITE(142654), t218356, uint32_t(3)); }); });
(void)({ const Value t218358 = P15_96751; ({ const Value t218359[] = {({ const Value t218360[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov4_4383, undefined, t218360, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(293), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.4)})})}; invoke(t218358, NM(1923), SITE(142655), t218359, uint32_t(4)); }); });
(void)({ const Value t218361 = P15_96751; ({ const Value t218362[] = {({ const Value t218363[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov4_4383, undefined, t218363, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t218361, NM(127), SITE(142656), t218362, uint32_t(2)); }); });
(void)({ const Value t218364 = P15_96751; ({ const Value t218365[] = {TX(9215), ({ const Value t218366[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov4_4383, undefined, t218366, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t218364, NM(287), SITE(142657), t218365, uint32_t(3)); }); });
(void)({ const Value t218367 = P15_96751; ({ const Value t218368[] = {({ const Value t218369[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov4_4383, undefined, t218369, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(267), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t218367, NM(1923), SITE(142658), t218368, uint32_t(4)); }); });
(void)({ const Value t218370 = P15_96751; ({ const Value t218371[] = {({ const Value t218372[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov4_4383, undefined, t218372, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t218370, NM(579), SITE(142659), t218371, uint32_t(4)); }); });
(void)({ const Value t218373 = P15_96751; ({ const Value t218374[] = {({ const Value t218375[] = {TX(10515)}; call(G.half2_4379, undefined, t218375, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(371), Value(0.0)}), listed({Value(0.6), TX(371), Value(0.1)}), listed({Value(0.9), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.28)})})}; invoke(t218373, NM(266), SITE(142660), t218374, uint32_t(4)); }); });
(void)({ const Value t218376 = P15_96751; ({ const Value t218377[] = {({ const Value t218378[] = {TX(10516)}; call(G.arch2_4380, undefined, t218378, uint32_t(1)); }), Value(0.5), TX(293), Value(0.35)}; invoke(t218376, NM(204), SITE(142661), t218377, uint32_t(4)); }); });
(void)({ const Value t218379 = P15_96751; ({ const Value t218380[] = {({ const Value t218381[] = {TX(10517)}; call(G.shut_4381, undefined, t218381, uint32_t(1)); }), TX(378)}; invoke(t218379, NM(127), SITE(142662), t218380, uint32_t(2)); }); });
(void)({ const Value t218382 = P15_96751; ({ const Value t218383[] = {({ const Value t218384[] = {TX(10517)}; call(G.shut_4381, undefined, t218384, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(378), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.7)})})}; invoke(t218382, NM(1923), SITE(142663), t218383, uint32_t(4)); }); });
(void)({ const Value t218385 = P15_96751; ({ const Value t218386[] = {({ const Value t218387[] = {TX(10517)}; call(G.shut_4381, undefined, t218387, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.6)}; invoke(t218385, NM(579), SITE(142664), t218386, uint32_t(4)); }); });
(void)({ const Value t218388 = P15_96751; ({ const Value t218389[] = {({ const Value t218390[] = {TX(10518)}; call(G.half2_4379, undefined, t218390, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t218388, NM(202), SITE(142665), t218389, uint32_t(2)); }); });
(void)({ const Value t218391 = P15_96751; ({ const Value t218392[] = {({ const Value t218393[] = {TX(10518)}; call(G.half2_4379, undefined, t218393, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t218391, NM(204), SITE(142666), t218392, uint32_t(4)); }); });
(void)({ const Value t218394 = P15_96751; ({ const Value t218395[] = {({ const Value t218396[] = {TX(10519)}; call(G.half2_4379, undefined, t218396, uint32_t(1)); }), TX(246)}; invoke(t218394, NM(202), SITE(142667), t218395, uint32_t(2)); }); });
(void)({ const Value t218397 = P15_96751; ({ const Value t218398[] = {({ const Value t218399[] = {TX(10520)}; call(G.arch2_4380, undefined, t218399, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t218397, NM(204), SITE(142668), t218398, uint32_t(4)); }); });
(void)({ const Value t218400 = P15_96751; ({ const Value t218401[] = {({ const Value t218402[] = {TX(10521)}; call(G.half2_4379, undefined, t218402, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t218400, NM(266), SITE(142669), t218401, uint32_t(4)); }); });
(void)({ const Value t218403 = P15_96751; ({ const Value t218404[] = {({ const Value t218405[] = {TX(10522)}; call(G.run4_4382, undefined, t218405, uint32_t(1)); }), Value(0.5), TX(293), Value(0.4)}; invoke(t218403, NM(579), SITE(142670), t218404, uint32_t(4)); }); });
Value M7_96752 = ({ const Value t218406[] = {TX(10523)}; call(G.half2_4379, undefined, t218406, uint32_t(1)); });
(void)({ const Value t218407 = P15_96751; ({ const Value t218408[] = {M7_96752, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t218407, NM(202), SITE(142671), t218408, uint32_t(2)); }); });
(void)({ const Value t218409 = P15_96751; ({ const Value t218410[] = {M7_96752, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(246), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t218409, NM(266), SITE(142672), t218410, uint32_t(4)); }); });
(void)({ const Value t218411 = P15_96751; ({ const Value t218412[] = {M7_96752, Value(0.4), TX(2629), Value(0.7)}; invoke(t218411, NM(204), SITE(142673), t218412, uint32_t(4)); }); });
(void)({ const Value t218413 = P15_96751; ({ const Value t218414[] = {({ const Value t218415[] = {TX(10524)}; call(G.half2_4379, undefined, t218415, uint32_t(1)); }), TX(246)}; invoke(t218413, NM(202), SITE(142674), t218414, uint32_t(2)); }); });
for (Walk t218416(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t218416.next();) { Value y_96755 = t218416.now();
(void)({ const Value t218417 = P15_96751; ({ const Value t218418[] = {glue({TX(264), ({ const Value t218419[] = {Value(((-41.0) - ((num(y_96755) - 22.0) * 0.6)))}; call(G.R_4375, undefined, t218419, uint32_t(1)); }), TX(1), y_96755, TX(9638), ({ const Value t218420[] = {Value((41.0 + ((num(y_96755) - 22.0) * 0.6)))}; call(G.R_4375, undefined, t218420, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t218417, NM(204), SITE(142675), t218418, uint32_t(4)); }); });
}
(void)({ const Value t218421 = P15_96751; ({ const Value t218422[] = {({ const Value t218423[] = {TX(10525)}; call(G.arch2_4380, undefined, t218423, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t218421, NM(204), SITE(142676), t218422, uint32_t(4)); }); });
(void)({ const Value t218424 = P15_96751; ({ const Value t218425[] = {({ const Value t218426[] = {TX(10526)}; call(G.shut_4381, undefined, t218426, uint32_t(1)); }), TX(246)}; invoke(t218424, NM(127), SITE(142677), t218425, uint32_t(2)); }); });
(void)({ const Value t218427 = P15_96751; ({ const Value t218428[] = {({ const Value t218429[] = {TX(10527)}; call(G.shut_4381, undefined, t218429, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t218427, NM(1923), SITE(142678), t218428, uint32_t(4)); }); });
(void)({ const Value t218430 = P15_96751; ({ const Value t218431[] = {({ const Value t218432[] = {TX(10528)}; call(G.run4_4382, undefined, t218432, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t218430, NM(579), SITE(142679), t218431, uint32_t(4)); }); });
(void)({ const Value t218433 = P15_96751; ({ const Value t218434[] = {({ const Value t218435[] = {TX(10529)}; call(G.half2_4379, undefined, t218435, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t218433, NM(266), SITE(142680), t218434, uint32_t(4)); }); });
(void)({ const Value t218436 = P15_96751; ({ const Value t218437[] = {({ const Value t218438[] = {TX(10530)}; call(G.shut_4381, undefined, t218438, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t218436, NM(1923), SITE(142681), t218437, uint32_t(4)); }); });
(void)({ const Value t218439 = P15_96751; ({ const Value t218440[] = {({ const Value t218441[] = {TX(10531)}; call(G.run4_4382, undefined, t218441, uint32_t(1)); }), Value(0.6), TX(246), Value(0.9)}; invoke(t218439, NM(579), SITE(142682), t218440, uint32_t(4)); }); });
(void)({ const Value t218442 = P15_96751; ({ const Value t218443[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t218442, NM(670), SITE(142683), t218443, uint32_t(4)); }); });
(void)({ const Value t218444 = P15_96751; ({ const Value t218445[] = {({ const Value t218446[] = {TX(10532)}; call(G.run4_4382, undefined, t218446, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.7)}; invoke(t218444, NM(579), SITE(142684), t218445, uint32_t(4)); }); });
return undefined;
}
// draw 130242
Value w16337(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96782 = c[0]; 
Value c2_96783 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_96784 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t218606[] = {P15_96782, Value(3.6)}; call(G.stalks_4393, undefined, t218606, uint32_t(2)); });
for (Walk t218607(listed({Value((-1.0)), Value(1.0)})); t218607.next();) { Value k_96785 = t218607.now();
{
(void)({ const Value t218608[] = {P15_96782, listed({listed({Value((num(k_96785) * 5.0)), Value(0.2)}), listed({Value((num(k_96785) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_96783}; call(G.spoke2_4391, undefined, t218608, uint32_t(5)); });
(void)({ const Value t218609 = P15_96782; ({ const Value t218610[] = {({ const Value t218611[] = {glue({Value((num(k_96785) * 8.4)), TX(10555), Value((num(k_96785) * 13.6)), TX(10556), Value((num(k_96785) * 13.4)), TX(10557), Value((num(k_96785) * 9.2)), TX(10558)})}; call(G.shut_4381, undefined, t218611, uint32_t(1)); }), e_96784}; invoke(t218609, NM(202), SITE(142737), t218610, uint32_t(2)); }); });
}
}
(void)({ const Value t218612[] = {P15_96782, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_96783}; call(G.spoke2_4391, undefined, t218612, uint32_t(5)); });
(void)({ const Value t218613 = P15_96782; ({ const Value t218614[] = {({ const Value t218615[] = {TX(10559)}; call(G.shut_4381, undefined, t218615, uint32_t(1)); }), TX(246), Value(0.75)}; invoke(t218613, NM(202), SITE(142738), t218614, uint32_t(3)); }); });
(void)({ const Value t218616[] = {P15_96782, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_4390, undefined, t218616, uint32_t(4)); });
(void)({ const Value t218617 = P15_96782; ({ const Value t218618[] = {TX(10560), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t218617, NM(204), SITE(142739), t218618, uint32_t(4)); }); });
(void)({ const Value t218619 = P15_96782; ({ const Value t218620[] = {({ const Value t218621[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_4383, undefined, t218621, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t218619, NM(202), SITE(142740), t218620, uint32_t(2)); }); });
(void)({ const Value t218622 = P15_96782; ({ const Value t218623[] = {({ const Value t218624[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_4383, undefined, t218624, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t218622, NM(266), SITE(142741), t218623, uint32_t(4)); }); });
(void)({ const Value t218625 = P15_96782; ({ const Value t218626[] = {({ const Value t218627[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov4_4383, undefined, t218627, uint32_t(3)); }), Value(0.9), TX(2672), Value(0.95)}; invoke(t218625, NM(204), SITE(142742), t218626, uint32_t(4)); }); });
(void)({ const Value t218628 = P15_96782; ({ const Value t218629[] = {({ const Value t218630[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_4383, undefined, t218630, uint32_t(3)); }), Value(0.35), TX(246), Value(0.7)}; invoke(t218628, NM(204), SITE(142743), t218629, uint32_t(4)); }); });
(void)({ const Value t218631 = P15_96782; ({ const Value t218632[] = {({ const Value t218633[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov4_4383, undefined, t218633, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t218631, NM(202), SITE(142744), t218632, uint32_t(2)); }); });
(void)({ const Value t218634 = P15_96782; ({ const Value t218635[] = {({ const Value t218636[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov4_4383, undefined, t218636, uint32_t(3)); }), Value(0.4), TX(2672), Value(0.7)}; invoke(t218634, NM(204), SITE(142745), t218635, uint32_t(4)); }); });
return undefined;
}
// front 133359
Value w16458(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97393 = c[0]; 
Value D10_97394 = ({ const Value t224458[] = {G.F22_4453}; call(G.sym_4430, undefined, t224458, uint32_t(1)); }); Value R5_97395 = ({ const Value t224459[] = {TX(11718)}; call(G.sym_4430, undefined, t224459, uint32_t(1)); });
(void)({ const Value t224460 = P15_97393; ({ const Value t224461[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t224460, NM(754), SITE(144796), t224461, uint32_t(3)); }); });
(void)({ const Value t224462[] = {P15_97393, Value(123.0), Value(14.0), Value(36.0)}; call(G.under9_4436, undefined, t224462, uint32_t(4)); });
(void)({ const Value t224463 = P15_97393; ({ const Value t224464[] = {D10_97394}; invoke(t224463, NM(202), SITE(144797), t224464, uint32_t(1)); }); });
(void)({ const Value t224465[] = {P15_97393, D10_97394, Value(86.0), Value(34.0), Value(182.0)}; call(G.round12_4434, undefined, t224465, uint32_t(5)); });
(void)({ const Value t224466[] = {P15_97393, D10_97394, Value(88.0), Value(104.0), Value(126.0), TX(293), Value(0.2)}; call(G.band6_4435, undefined, t224466, uint32_t(7)); });
(void)({ const Value t224467 = P15_97393; ({ const Value t224468[] = {R5_97395, TX(2685)}; invoke(t224467, NM(202), SITE(144798), t224468, uint32_t(2)); }); });
(void)({ const Value t224469 = P15_97393; ({ const Value t224470[] = {R5_97395, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.5), TX(371), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t224469, NM(266), SITE(144799), t224470, uint32_t(4)); }); });
(void)({ const Value t224471 = P15_97393; ({ const Value t224472[] = {TX(11719), Value(0.8), TX(2629), Value(0.6)}; invoke(t224471, NM(204), SITE(144800), t224472, uint32_t(4)); }); });
Value W9_97396 = TX(11720);
(void)({ const Value t224473[] = {P15_97393, W9_97396, TX(11721), Value(133.0), Value(175.0)}; call(G.pane7_4437, undefined, t224473, uint32_t(5)); });
(void)({ const Value t224474 = P15_97393; ({ const Value t224475[] = {W9_97396, Value(0.6), TX(2672), Value(0.7)}; invoke(t224474, NM(204), SITE(144801), t224475, uint32_t(4)); }); });
(void)({ const Value t224476 = P15_97393; ({ const Value t224477[] = {W9_97396, Value(0.25), TX(2629), Value(0.4)}; invoke(t224476, NM(204), SITE(144802), t224477, uint32_t(4)); }); });
(void)({ const Value t224478 = P15_97393; ({ const Value t224479[] = {TX(11722), Value(0.9), TX(2672), Value(0.95)}; invoke(t224478, NM(204), SITE(144803), t224479, uint32_t(4)); }); });
(void)({ const Value t224480 = P15_97393; ({ const Value t224481[] = {TX(11723), Value(0.9), TX(2672), Value(0.95)}; invoke(t224480, NM(204), SITE(144804), t224481, uint32_t(4)); }); });
for (Walk t224482(listed({Value(11.0), Value(57.0)})); t224482.next();) { Value x_97400 = t224482.now();
(void)({ const Value t224483 = P15_97393; ({ const Value t224484[] = {({ const Value t224485[] = {x_97400, Value(131.6), Value(1.3)}; call(G.ell_4432, undefined, t224485, uint32_t(3)); }), TX(2672)}; invoke(t224483, NM(202), SITE(144805), t224484, uint32_t(2)); }); });
}
(void)({ const Value t224486 = P15_97393; ({ const Value t224487[] = {TX(11724), Value(0.45), TX(2629), Value(0.45)}; invoke(t224486, NM(579), SITE(144806), t224487, uint32_t(4)); }); });
(void)({ const Value t224488 = P15_97393; ({ const Value t224489[] = {TX(11725), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t224488, NM(266), SITE(144807), t224489, uint32_t(4)); }); });
(void)({ const Value t224490 = P15_97393; ({ const Value t224491[] = {TX(11726), Value(0.45), TX(371), Value(0.6)}; invoke(t224490, NM(204), SITE(144808), t224491, uint32_t(4)); }); });
(void)({ const Value t224492 = P15_97393; ({ const Value t224493[] = {TX(11727), Value(0.4), TX(371), Value(0.55)}; invoke(t224492, NM(204), SITE(144809), t224493, uint32_t(4)); }); });
Value G21_97397 = TX(11728);
(void)({ const Value t224494 = P15_97393; ({ const Value t224495[] = {G21_97397}; invoke(t224494, NM(202), SITE(144810), t224495, uint32_t(1)); }); });
(void)({ const Value t224496 = P15_97393; ({ const Value t224497[] = {G21_97397, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(293), Value(0.2)}), listed({Value(1.0), TX(371), Value(0.3)})})}; invoke(t224496, NM(266), SITE(144811), t224497, uint32_t(4)); }); });
(void)({ const Value t224498 = P15_97393; ({ const Value t224499[] = {G21_97397, Value(0.8), TX(2672), Value(0.8)}; invoke(t224498, NM(204), SITE(144812), t224499, uint32_t(4)); }); });
(void)({ const Value t224500 = P15_97393; ({ const Value t224501[] = {G21_97397, Value(0.3), TX(2629), Value(0.5)}; invoke(t224500, NM(204), SITE(144813), t224501, uint32_t(4)); }); });
{ double x_97401 = 6.0;
for (; (x_97401 < 58.0); (void)(x_97401 = (x_97401 + 2.3))) {
(void)({ const Value t224503 = P15_97393; ({ const Value t224504[] = {glue({TX(264), Value(x_97401), TX(11729), Value(x_97401), TX(9367)}), Value(1.2), TX(246), Value(1.0)}; invoke(t224503, NM(579), SITE(144814), t224504, uint32_t(4)); }); });
} }
(void)({ const Value t224505 = P15_97393; ({ const Value t224506[] = {({ const Value t224507[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_4432, undefined, t224507, uint32_t(3)); }), TX(371), Value(0.35)}; invoke(t224505, NM(202), SITE(144815), t224506, uint32_t(3)); }); });
(void)({ const Value t224508 = P15_97393; ({ const Value t224509[] = {({ const Value t224510[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_4432, undefined, t224510, uint32_t(3)); })}; invoke(t224508, NM(202), SITE(144816), t224509, uint32_t(1)); }); });
(void)({ const Value t224511 = P15_97393; ({ const Value t224512[] = {({ const Value t224513[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_4432, undefined, t224513, uint32_t(3)); }), Value(1.6), TX(2672), Value(0.95)}; invoke(t224511, NM(204), SITE(144817), t224512, uint32_t(4)); }); });
(void)({ const Value t224514 = P15_97393; ({ const Value t224515[] = {({ const Value t224516[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_4432, undefined, t224516, uint32_t(3)); }), Value(0.3), TX(2629), Value(0.5)}; invoke(t224514, NM(204), SITE(144818), t224515, uint32_t(4)); }); });
(void)({ const Value t224517 = P15_97393; ({ const Value t224518[] = {({ const Value t224519[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_4432, undefined, t224519, uint32_t(4)); }), TX(371), Value(0.5)}; invoke(t224517, NM(127), SITE(144819), t224518, uint32_t(3)); }); });
(void)({ const Value t224520 = P15_97393; ({ const Value t224521[] = {({ const Value t224522[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_4432, undefined, t224522, uint32_t(3)); }), TX(378)}; invoke(t224520, NM(127), SITE(144820), t224521, uint32_t(2)); }); });
(void)({ const Value t224523 = P15_97393; ({ const Value t224524[] = {({ const Value t224525[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_4432, undefined, t224525, uint32_t(3)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t224523, NM(579), SITE(144821), t224524, uint32_t(4)); }); });
(void)({ const Value t224526 = P15_97393; ({ const Value t224527[] = {({ const Value t224528[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_4432, undefined, t224528, uint32_t(3)); }), TX(2656)}; invoke(t224526, NM(127), SITE(144822), t224527, uint32_t(2)); }); });
(void)({ const Value t224529 = P15_97393; ({ const Value t224530[] = {TX(216), ({ const Value t224531[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_4432, undefined, t224531, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t224529, NM(287), SITE(144823), t224530, uint32_t(3)); }); });
{ double x_97402 = 55.6;
for (; (x_97402 < 70.0); (void)(x_97402 = (x_97402 + 1.9))) {
(void)({ const Value t224533 = P15_97393; ({ const Value t224534[] = {glue({TX(264), Value(x_97402), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_97402 - 62.4), 2.0))))), TX(245), Value(x_97402), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_97402 - 62.4), 2.0)))))}), Value(0.25), TX(2656), Value(0.6)}; invoke(t224533, NM(579), SITE(144824), t224534, uint32_t(4)); }); });
} }
Value V5_97398 = ({ const Value t224535[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box8_4433, undefined, t224535, uint32_t(5)); });
(void)({ const Value t224536 = P15_97393; ({ const Value t224537[] = {V5_97398, TX(2672)}; invoke(t224536, NM(127), SITE(144825), t224537, uint32_t(2)); }); });
(void)({ const Value t224538 = P15_97393; ({ const Value t224539[] = {V5_97398, Value(0.35), TX(2629), Value(0.7)}; invoke(t224538, NM(579), SITE(144826), t224539, uint32_t(4)); }); });
(void)({ const Value t224540 = P15_97393; ({ const Value t224541[] = {TX(1999), ({ const Value t224542[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box8_4433, undefined, t224542, uint32_t(5)); }), TX(380)}; invoke(t224540, NM(287), SITE(144827), t224541, uint32_t(3)); }); });
{ double x_97403 = 55.0;
for (; (x_97403 < 72.0); (void)(x_97403 = (x_97403 + 2.0))) {
(void)({ const Value t224544 = P15_97393; ({ const Value t224545[] = {glue({TX(264), Value(x_97403), TX(11730)}), Value(0.25), TX(2629), Value(0.25)}; invoke(t224544, NM(579), SITE(144828), t224545, uint32_t(4)); }); });
} }
Value K2_97399 = ({ const Value t224546[] = {TX(11731)}; call(G.sym_4430, undefined, t224546, uint32_t(1)); });
(void)({ const Value t224547 = P15_97393; ({ const Value t224548[] = {K2_97399, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t224547, NM(202), SITE(144829), t224548, uint32_t(2)); }); });
(void)({ const Value t224549 = P15_97393; ({ const Value t224550[] = {K2_97399, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2629), Value(0.6)}), listed({Value(0.25), TX(2629), Value(0.22)}), listed({Value(0.5), TX(267), Value(0.1)}), listed({Value(0.68), TX(267), Value(0.5)}), listed({Value(0.82), TX(2629), Value(0.05)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t224549, NM(266), SITE(144830), t224550, uint32_t(4)); }); });
(void)({ const Value t224551 = P15_97393; ({ const Value t224552[] = {K2_97399, Value(0.4), TX(2629), Value(0.7)}; invoke(t224551, NM(204), SITE(144831), t224552, uint32_t(4)); }); });
(void)({ const Value t224553 = P15_97393; ({ const Value t224554[] = {TX(11732), Value(0.4), TX(2629), Value(0.6)}; invoke(t224553, NM(579), SITE(144832), t224554, uint32_t(4)); }); });
(void)({ const Value t224555 = P15_97393; ({ const Value t224556[] = {({ const Value t224557[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box8_4433, undefined, t224557, uint32_t(5)); }), TX(246)}; invoke(t224555, NM(202), SITE(144833), t224556, uint32_t(2)); }); });
(void)({ const Value t224558 = P15_97393; ({ const Value t224559[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t224558, NM(670), SITE(144834), t224559, uint32_t(4)); }); });
return undefined;
}
// bonnet 133557
Value w16464(const Call& c) { (void)c;     Value P15_97432 = c[0]; 
Value N9_97433 = TX(11803);
(void)({ const Value t224809 = P15_97432; ({ const Value t224810[] = {N9_97433, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.6), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t224809, NM(266), SITE(144941), t224810, uint32_t(4)); }); });
(void)({ const Value t224811 = P15_97432; ({ const Value t224812[] = {TX(11804), Value(0.4), TX(2629), Value(0.6)}; invoke(t224811, NM(204), SITE(144942), t224812, uint32_t(4)); }); });
(void)({ const Value t224813 = P15_97432; ({ const Value t224814[] = {TX(11805)}; invoke(t224813, NM(202), SITE(144943), t224814, uint32_t(1)); }); });
(void)({ const Value t224815 = P15_97432; ({ const Value t224816[] = {TX(11805), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(371), Value(0.4)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t224815, NM(266), SITE(144944), t224816, uint32_t(4)); }); });
(void)({ const Value t224817 = P15_97432; ({ const Value t224818[] = {TX(11806), Value(0.9), TX(246), Value(1.0)}; invoke(t224817, NM(204), SITE(144945), t224818, uint32_t(4)); }); });
(void)({ const Value t224819 = P15_97432; ({ const Value t224820[] = {TX(11807), Value(0.9), TX(246), Value(1.0)}; invoke(t224819, NM(204), SITE(144946), t224820, uint32_t(4)); }); });
return undefined;
}
// rear 133936
Value w16501(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97632 = c[0]; 
(void)({ const Value t225439 = P15_97632; ({ const Value t225440[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t225439, NM(754), SITE(145191), t225440, uint32_t(3)); }); });
(void)({ const Value t225441 = P15_97632; ({ const Value t225442[] = {TX(11897), TX(246)}; invoke(t225441, NM(202), SITE(145192), t225442, uint32_t(2)); }); });
(void)({ const Value t225443 = P15_97632; ({ const Value t225444[] = {TX(11898), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t225443, NM(202), SITE(145193), t225444, uint32_t(2)); }); });
(void)({ const Value t225445[] = {P15_97632, ({ const Value t225446[] = {G.S31_4480}; call(G.hull5_4462, undefined, t225446, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell3_4466, undefined, t225445, uint32_t(4)); });
(void)({ const Value t225447[] = {P15_97632, ({ const Value t225448[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull5_4462, undefined, t225448, uint32_t(1)); }), ({ const Value t225449[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull5_4462, undefined, t225449, uint32_t(1)); }), Value(91.0), Value(130.0)}; call(G.pane8_4467, undefined, t225447, uint32_t(5)); });
(void)({ const Value t225450 = P15_97632; ({ const Value t225451[] = {({ const Value t225452[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull5_4462, undefined, t225452, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(371), Value(0.42)}), listed({Value(0.6), TX(403), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t225450, NM(266), SITE(145194), t225451, uint32_t(4)); }); });
(void)({ const Value t225453 = P15_97632; ({ const Value t225454[] = {TX(11899), Value(0.8), TX(2629), Value(0.95)}; invoke(t225453, NM(204), SITE(145195), t225454, uint32_t(4)); }); });
(void)({ const Value t225455 = P15_97632; ({ const Value t225456[] = {TX(11900), Value(0.5), TX(2629), Value(0.75)}; invoke(t225455, NM(579), SITE(145196), t225456, uint32_t(4)); }); });
(void)({ const Value t225457 = P15_97632; ({ const Value t225458[] = {TX(11901), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(371), Value(0.15)}), listed({Value(0.7), TX(371), Value(0.55)}), listed({Value(1.0), TX(1913), Value(0.9)})})}; invoke(t225457, NM(266), SITE(145197), t225458, uint32_t(4)); }); });
(void)({ const Value t225459 = P15_97632; ({ const Value t225460[] = {TX(11902), Value(0.5), TX(2629), Value(0.6)}; invoke(t225459, NM(204), SITE(145198), t225460, uint32_t(4)); }); });
(void)({ const Value t225461 = P15_97632; ({ const Value t225462[] = {({ const Value t225463[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_4464, undefined, t225463, uint32_t(5)); }), TX(246)}; invoke(t225461, NM(202), SITE(145199), t225462, uint32_t(2)); }); });
(void)({ const Value t225464 = P15_97632; ({ const Value t225465[] = {({ const Value t225466[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_4465, undefined, t225466, uint32_t(3)); }), TX(2672)}; invoke(t225464, NM(202), SITE(145200), t225465, uint32_t(2)); }); });
(void)({ const Value t225467 = P15_97632; ({ const Value t225468[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t225467, NM(670), SITE(145201), t225468, uint32_t(4)); }); });
(void)({ const Value t225469 = P15_97632; ({ const Value t225470[] = {TX(11903), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t225469, NM(127), SITE(145202), t225470, uint32_t(2)); }); });
(void)({ const Value t225471 = P15_97632; ({ const Value t225472[] = {TX(1999), TX(11904)}; invoke(t225471, NM(287), SITE(145203), t225472, uint32_t(2)); }); });
(void)({ const Value t225473 = P15_97632; ({ const Value t225474[] = {TX(47), TX(11905)}; invoke(t225473, NM(287), SITE(145204), t225474, uint32_t(2)); }); });
(void)({ const Value t225475 = P15_97632; ({ const Value t225476[] = {TX(11906), TX(46)}; invoke(t225475, NM(127), SITE(145205), t225476, uint32_t(2)); }); });
(void)({ const Value t225477 = P15_97632; ({ const Value t225478[] = {TX(47), TX(11907)}; invoke(t225477, NM(287), SITE(145206), t225478, uint32_t(2)); }); });
(void)({ const Value t225479 = P15_97632; ({ const Value t225480[] = {TX(2648), TX(11908)}; invoke(t225479, NM(287), SITE(145207), t225480, uint32_t(2)); }); });
for (Walk t225481(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t225481.next();) { Value y_97633 = t225481.now();
(void)({ const Value t225482 = P15_97632; ({ const Value t225483[] = {glue({TX(11909), y_97633, TX(11910), y_97633}), Value(0.25), TX(246), Value(0.3)}; invoke(t225482, NM(579), SITE(145208), t225483, uint32_t(4)); }); });
}
(void)({ const Value t225484 = P15_97632; ({ const Value t225485[] = {TX(11911), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(267), Value(0.02)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t225484, NM(1923), SITE(145209), t225485, uint32_t(4)); }); });
(void)({ const Value t225486 = P15_97632; ({ const Value t225487[] = {TX(11912), Value(0.4), TX(2629), Value(0.6)}; invoke(t225486, NM(579), SITE(145210), t225487, uint32_t(4)); }); });
(void)({ const Value t225488 = P15_97632; ({ const Value t225489[] = {TX(11913), Value(1.0), TX(2629), Value(0.95)}; invoke(t225488, NM(204), SITE(145211), t225489, uint32_t(4)); }); });
(void)({ const Value t225490 = P15_97632; ({ const Value t225491[] = {({ const Value t225492[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull5_4462, undefined, t225492, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(371), Value(0.0)}), listed({Value(0.7), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t225490, NM(266), SITE(145212), t225491, uint32_t(4)); }); });
(void)({ const Value t225493 = P15_97632; ({ const Value t225494[] = {({ const Value t225495[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull5_4462, undefined, t225495, uint32_t(1)); }), TX(246)}; invoke(t225493, NM(202), SITE(145213), t225494, uint32_t(2)); }); });
(void)({ const Value t225496 = P15_97632; ({ const Value t225497[] = {({ const Value t225498[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull5_4462, undefined, t225498, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1913), Value(0.85)}), listed({Value(1.0), TX(1913), Value(0.2)})})}; invoke(t225496, NM(266), SITE(145214), t225497, uint32_t(4)); }); });
(void)({ const Value t225499 = P15_97632; ({ const Value t225500[] = {({ const Value t225501[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_4464, undefined, t225501, uint32_t(5)); }), TX(246)}; invoke(t225499, NM(202), SITE(145215), t225500, uint32_t(2)); }); });
(void)({ const Value t225502 = P15_97632; ({ const Value t225503[] = {({ const Value t225504[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_4464, undefined, t225504, uint32_t(5)); }), TX(371), Value(0.35)}; invoke(t225502, NM(127), SITE(145216), t225503, uint32_t(3)); }); });
(void)({ const Value t225505 = P15_97632; ({ const Value t225506[] = {({ const Value t225507[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_4464, undefined, t225507, uint32_t(5)); }), Value(0.25), TX(2629), Value(0.6)}; invoke(t225505, NM(579), SITE(145217), t225506, uint32_t(4)); }); });
(void)({ const Value t225508 = P15_97632; ({ const Value t225509[] = {({ const Value t225510[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull5_4462, undefined, t225510, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(371), Value(0.7)}), listed({Value(0.6), TX(403), Value(0.9)}), listed({Value(1.0), TX(293), Value(0.45)})})}; invoke(t225508, NM(266), SITE(145218), t225509, uint32_t(4)); }); });
(void)({ const Value t225511 = P15_97632; ({ const Value t225512[] = {TX(11914), Value(0.4), TX(2629), Value(0.5)}; invoke(t225511, NM(204), SITE(145219), t225512, uint32_t(4)); }); });
(void)({ const Value t225513 = P15_97632; ({ const Value t225514[] = {TX(11915), TX(246)}; invoke(t225513, NM(202), SITE(145220), t225514, uint32_t(2)); }); });
(void)({ const Value t225515 = P15_97632; ({ const Value t225516[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t225515, NM(932), SITE(145221), t225516, uint32_t(5)); }); });
(void)({ const Value t225517 = P15_97632; ({ const Value t225518[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t225517, NM(932), SITE(145222), t225518, uint32_t(5)); }); });
(void)({ const Value t225519 = P15_97632; ({ const Value t225520[] = {TX(11916), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t225519, NM(1923), SITE(145223), t225520, uint32_t(4)); }); });
(void)({ const Value t225521 = P15_97632; ({ const Value t225522[] = {({ const Value t225523[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull5_4462, undefined, t225523, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t225521, NM(266), SITE(145224), t225522, uint32_t(4)); }); });
if (!truthy(get(get(P15_97632, NM(143), SITE(145225)), NM(1147), SITE(145226)))) {
{
(void)({ const Value t225524 = P15_97632; ({ const Value t225525[] = {TX(11917), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(371)}), listed({Value(1.0), TX(403)})})}; invoke(t225524, NM(1923), SITE(145227), t225525, uint32_t(4)); }); });
(void)({ const Value t225526 = P15_97632; ({ const Value t225527[] = {({ const Value t225528[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull5_4462, undefined, t225528, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1913)}), listed({Value(0.45), TX(371)}), listed({Value(0.5), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t225526, NM(266), SITE(145228), t225527, uint32_t(4)); }); });
(void)({ const Value t225529 = P15_97632; ({ const Value t225530[] = {TX(11918), Value(0.35), TX(293), Value(0.6)}; invoke(t225529, NM(204), SITE(145229), t225530, uint32_t(4)); }); });
(void)({ const Value t225531 = P15_97632; ({ const Value t225532[] = {TX(11919), Value(0.4), TX(2629), Value(0.8)}; invoke(t225531, NM(204), SITE(145230), t225532, uint32_t(4)); }); });
}
}
return undefined;
}
// cut3 139168
Value f16701(double y_98953, Value pts3_98940) { 
Value c2_98954 = Value(array());
{ double i_98955 = 0.0;
for (; ({ double t234897 = i_98955; less(Value(t234897), lengthOf(pts3_98940, SITE(148741)), 0); }); (i_98955 = (i_98955 + 1.0))) {
{
Value a2_98956 = element(pts3_98940, i_98955); Value b_98957 = element(pts3_98940, ({ double t234898 = (i_98955 + 1.0); Jmod(t234898, num(lengthOf(pts3_98940, SITE(148742)))); }));
if (({ bool t234899 = less(element(a2_98956, 1.0), Value(y_98953), 2); !(t234899 == less(element(b_98957, 1.0), Value(y_98953), 2)); })) {
(void)({ const Value t234900 = c2_98954; ({ const Value t234901[] = {({ Value t234906 = element(a2_98956, 0.0); add(t234906, Value(({ double t234905 = ({ double t234903 = ({ Value t234902 = element(b_98957, 0.0); (num(t234902) - num(element(a2_98956, 0.0))); }); (t234903 * (y_98953 - num(element(a2_98956, 1.0)))); }); (t234905 / ({ Value t234904 = element(b_98957, 1.0); (num(t234904) - num(element(a2_98956, 1.0))); })); }))); })}; invoke(t234900, NM(2), SITE(148743), t234901, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_98954, SITE(148748)), Value(2.0), 0) ? null : listed({({ const Value t234907 = global(NM(14), SITE(148744)); ({ Arr* t234908 = array(1); spread(t234908, c2_98954); const Value t234908r = invoke(t234907, NM(252), SITE(148745), t234908->a, uint32_t(t234908->n)); keep(t234908); t234908r; }); }), ({ const Value t234909 = global(NM(14), SITE(148746)); ({ Arr* t234910 = array(1); spread(t234910, c2_98954); const Value t234910r = invoke(t234909, NM(251), SITE(148747), t234910->a, uint32_t(t234910->n)); keep(t234910); t234910r; }); })}));
}
// draw 139553
Value w16754(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99239 = c[0]; Value L5_99240 = c[1]; Value X_99241 = c[2]; 
const Value t235521 = listOf(({ const Value t235520[] = {P15_99239, L5_99240, X_99241, made(SHAPE(2286), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_4553, undefined, t235520, uint32_t(4)); })); Value x_99242 = element(t235521, 0.0); Value y_99243 = element(t235521, 1.0);
(void)({ const Value t235522[] = {P15_99239, ({ const Value t235523[] = {Value((num(x_99242) * 0.66)), Value(0.0), Value((num(x_99242) * 0.7)), Value((num(y_99243) - 3.0)), Value(3.0)}; call(G.between4_4564, undefined, t235523, uint32_t(5)); }), Value(0.0), y_99243, Value(0.08)}; call(G.raise_4556, undefined, t235522, uint32_t(5)); });
(void)({ const Value t235524[] = {P15_99239, ({ const Value t235525[] = {Value((num(x_99242) * 0.66)), Value(0.0), Value((num(x_99242) * 0.7)), Value((num(y_99243) - 3.0)), Value(3.0)}; call(G.two8_4562, undefined, t235525, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4555, undefined, t235524, uint32_t(4)); });
(void)({ const Value t235526[] = {P15_99239, Value((num(({ const Value t235527[] = {Value(4.0)}; call(X_99241, undefined, t235527, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t235528[] = {Value((num(L5_99240) - 30.0))}; call(X_99241, undefined, t235528, uint32_t(1)); })) * 0.84)), Value(0.0), add(L5_99240, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(2282), {Value(3.0)})}; call(G.wing2_4551, undefined, t235526, uint32_t(8)); });
(void)({ const Value t235529[] = {P15_99239, listed({listed({Value(25.4), Value((num(L5_99240) * 0.34))}), listed({Value(36.6), Value((num(L5_99240) * 0.34))}), listed({Value(33.4), Value((num(L5_99240) * 0.385))}), listed({Value(31.6), Value((num(L5_99240) * 0.46))}), listed({Value(30.4), Value((num(L5_99240) * 0.46))}), listed({Value(28.6), Value((num(L5_99240) * 0.385))})}), made(SHAPE(2308), {Value(0.75), Value(1.4)})}; call(G.hole3_4557, undefined, t235529, uint32_t(3)); });
Value q2_99244 = ({ const Value t235530[] = {Value((num(L5_99240) - 36.0))}; call(X_99241, undefined, t235530, uint32_t(1)); });
(void)({ const Value t235531[] = {P15_99239, Value((num(q2_99244) * 0.66)), Value((num(q2_99244) * 0.94)), Value((num(L5_99240) - 64.0)), Value((num(L5_99240) - 38.0))}; call(G.lid4_4560, undefined, t235531, uint32_t(5)); });
return undefined;
}
// add10 139679
Value w16773(const Call& c) { (void)c;     Value a2_99337 = c[0]; Value b_99338 = c[1]; Value t235727 = c[2]; if (t235727.undef()) t235727 = Value(1.0); Value k_99339 = t235727; 
return ({ const Value t235728 = a2_99337; ({ const Value t235729[] = {Value(function(w16774, "", 2, {b_99338, k_99339}, 2))}; invoke(t235728, NM(16), SITE(148856), t235729, uint32_t(1)); }); });
}
// zz 139839
double f16823(Value u_99541) { 
return ((-20.0) - (num(u_99541) * 100.0));
}
// hex8 139924
Value w16831(const Call& c) { (void)c;     Value s2_99576 = c[0]; 
Value q2_99577 = ({ const Value t236062 = regex(TX(13723), "i"); ({ const Value t236063[] = {({ const Value t236064 = s2_99576; truthy(t236064) ? t236064 : TX(2); })}; invoke(t236062, NM(260), SITE(149015), t236063, uint32_t(1)); }); });
return (truthy(q2_99577) ? ({ const Value t236065 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t236066[] = {Value(function(w16832, "", 1, {q2_99577}, 2))}; invoke(t236065, NM(16), SITE(149016), t236066, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// sh2 140728
Value w16925(const Call& c) { (void)c;     Value c2_99886 = c[0]; Value k_99887 = c[1]; 
return ({ const Value t237044 = c2_99886; ({ const Value t237045[] = {Value(function(w16926, "", 1, {k_99887}, 2))}; invoke(t237044, NM(16), SITE(150039), t237045, uint32_t(1)); }); });
}
// solids 142456
Value w17047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100716 = c[0]; Value K2_100717 = c[1]; Value L5_100718 = c[2]; 
Value beam2_100719 = Value(function(w17048, "beam2", 1, {A3_100716, K2_100717, L5_100718, self}, 2));
for (Walk t239201((truthy(({ const Value t239203 = get(self, NM(1023), SITE(151854)); !truthy(t239203) ? t239203 : Value(!truthy(get(A3_100716, NM(3555), SITE(151855)))); })) ? ({ Arr* t239202 = array(2); spread(t239202, get(self, NM(204), SITE(151851))); t239202->push(get(self, NM(1023), SITE(151852))); Value{t239202}; }) : get(self, NM(204), SITE(151853)))); t239201.next();) { Value q2_100721 = t239201.now();
{
Value o_100722 = get(q2_100721, NM(143), SITE(151856)); Value lit8_100723 = ({ const Value t239205 = (truthy(o_100722) ? ({ const Value t239204[] = {o_100722}; call(beam2_100719, undefined, t239204, uint32_t(1)); }) : get(q2_100721, NM(225), SITE(151857))); set(q2_100721, NM(277), t239205, SITE(151858)); t239205; }); Value brake_100724 = (truthy(o_100722) ? Value((less(get(o_100722, NM(704), SITE(151859)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_100721, NM(704), SITE(151860)));
double back6_100725 = (truthy(({ const Value t239206[] = {q2_100721, A3_100716}; call(G.shows2_4714, undefined, t239206, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t239207 = A3_100716; ({ const Value t239208[] = {({ Value t239209 = get(K2_100717, NM(78), SITE(151861)); add(t239209, get(q2_100721, NM(248), SITE(151862))); }), K2_100717, get(q2_100721, NM(7), SITE(151863)), get(q2_100721, NM(139), SITE(151864))}; invoke(t239207, NM(2384), SITE(151865), t239208, uint32_t(4)); }); });
(void)({ const Value t239210 = A3_100716; ({ const Value t239211[] = {get(q2_100721, NM(254), SITE(151866)), listed({get(q2_100721, NM(7), SITE(151867)), get(q2_100721, NM(8), SITE(151868)), get(q2_100721, NM(139), SITE(151869))}), get(q2_100721, NM(126), SITE(151870)), get(q2_100721, NM(190), SITE(151871)), get(q2_100721, NM(574), SITE(151872)), listed({Value((less(lit8_100723, Value(0.1), 1) ? back6_100725 : 0.0)), Value((num(brake_100724) * back6_100725)), lit8_100723}), K2_100717, L5_100718, Value(less(get(q2_100721, NM(248), SITE(151873)), Value(260.0), 1)), get(q2_100721, NM(3333), SITE(151874)), get(q2_100721, NM(143), SITE(151875))}; invoke(t239210, NM(6), SITE(151876), t239211, uint32_t(11)); }); });
}
}
if (truthy(({ const Value t239212 = get(A3_100716, NM(3555), SITE(151877)); !truthy(t239212) ? t239212 : get(self, NM(1023), SITE(151878)); }))) {
{
Value q2_100726 = get(self, NM(1023), SITE(151879));
(void)({ const Value t239213 = A3_100716; ({ const Value t239214[] = {get(K2_100717, NM(78), SITE(151880)), K2_100717, get(q2_100726, NM(7), SITE(151881)), get(q2_100726, NM(139), SITE(151882))}; invoke(t239213, NM(2384), SITE(151883), t239214, uint32_t(4)); }); });
(void)({ const Value t239215 = A3_100716; ({ const Value t239216[] = {get(q2_100726, NM(254), SITE(151884)), listed({get(q2_100726, NM(7), SITE(151885)), get(q2_100726, NM(8), SITE(151886)), get(q2_100726, NM(139), SITE(151887))}), get(q2_100726, NM(126), SITE(151888)), get(q2_100726, NM(190), SITE(151889)), get(q2_100726, NM(574), SITE(151890)), listed({Value(0.0), Value(0.0), Value(0.0)}), K2_100717, L5_100718, Value(3.0)}; invoke(t239215, NM(6), SITE(151891), t239216, uint32_t(9)); }); });
}
}
return undefined;
}
// stamp 143182
Value w17100(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K2_101015 = c[0]; 
(void)({ const Value t239855 = ({ const Value t239854[] = {get(self, NM(4), SITE(152412))}; call(G.heavenOf_1817, undefined, t239854, uint32_t(1)); }); ({ const Value t239856[] = {K2_101015}; invoke(t239855, NM(1249), SITE(152413), t239856, uint32_t(1)); }); });
return K2_101015;
}
// function 144256
Value w17218(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t241977 = listOf(c[0]); Value u_101768 = element(t241977, 0.0); Value v_101769 = element(t241977, 1.0); Value c2_101770 = element(t241977, 2.0); 
return listed({Value((num(u_101768) * num(get(self, NM(78), SITE(154221))))), v_101769, c2_101770});
}
// door 145179
Value w17304(const Call& c) { (void)c;     Value D10_102121 = c[0]; 
(void)({ const Value t243289 = D10_102121; ({ const Value t243290[] = {({ const Value t243291 = D10_102121; ({ const Value t243292[] = {Value(0.0), Value(60.0)}; invoke(t243291, NM(1230), SITE(154885), t243292, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(246), Value(0.82)}), listed({Value(0.6), TX(246), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.06)})})}; invoke(t243289, NM(266), SITE(154886), t243290, uint32_t(2)); }); });
Value I2_102122 = TX(13940);
(void)({ const Value t243293 = D10_102121; ({ const Value t243294[] = {I2_102122, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t243293, NM(202), SITE(154887), t243294, uint32_t(2)); }); });
(void)({ const Value t243295 = D10_102121; ({ const Value t243296[] = {I2_102122, listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t243295, NM(266), SITE(154888), t243296, uint32_t(2)); }); });
(void)({ const Value t243297 = D10_102121; ({ const Value t243298[] = {I2_102122, Value(0.5), TX(246), Value(0.8)}; invoke(t243297, NM(48), SITE(154889), t243298, uint32_t(4)); }); });
for (Walk t243299(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t243299.next();) { const Value t243300 = listOf(t243299.now()); Value b_102123 = element(t243300, 0.0); Value h4_102124 = element(t243300, 1.0);
(void)({ const Value t243301 = D10_102121; ({ const Value t243302[] = {({ const Value t243303 = D10_102121; ({ const Value t243304[] = {b_102123, h4_102124, Value(0.6)}; invoke(t243303, NM(15), SITE(154890), t243304, uint32_t(3)); }); }), TX(2672)}; invoke(t243301, NM(202), SITE(154891), t243302, uint32_t(2)); }); });
}
(void)({ const Value t243305 = D10_102121; ({ const Value t243306[] = {TX(13941), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t243305, NM(204), SITE(154892), t243306, uint32_t(5)); }); });
(void)({ const Value t243307 = D10_102121; ({ const Value t243308[] = {({ const Value t243309 = D10_102121; ({ const Value t243310[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t243309, NM(113), SITE(154893), t243310, uint32_t(5)); }); }), TX(246)}; invoke(t243307, NM(202), SITE(154894), t243308, uint32_t(2)); }); });
(void)({ const Value t243311 = D10_102121; ({ const Value t243312[] = {TX(13942), Value(0.9), TX(2672), Value(1.0), Value(2.0)}; invoke(t243311, NM(204), SITE(154895), t243312, uint32_t(5)); }); });
return undefined;
}
// function 146267
Value w17387(const Call& c) { (void)c;     Value g_102456 = c[0]; 
return Value(!truthy(get(g_102456, NM(754), SITE(155955))));
}
// script 147225
Value w17476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102817 = c[0]; 
(void)({ const Value t245483 = q2_102817; set(self, NM(763), t245483, SITE(156305)); t245483; });
(void)({ const double t245484 = (-1.0); set(self, NM(164), Value(t245484), SITE(156306)); t245484; });
(void)({ const Value t245485 = self; invoke(t245485, NM(535), SITE(156307), nullptr, uint32_t(0)); });
return undefined;
}
// exhale 147892
Value w17511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_102963 = c[0]; Value life_102964 = c[1]; Value size2_102965 = c[2]; Value t245961 = c[3]; if (t245961.undef()) t245961 = Value(1.0); Value push_102966 = t245961; 
if (truthy(get(self, NM(1267), SITE(156795)))) {
{
double f3_102971 = (1.0 - num(({ const Value t245962[] = {Value(((num(({ const Value t245963 = get(self, NM(2327), SITE(156796)); truthy(t245963) ? t245963 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp19_4848, undefined, t245962, uint32_t(1)); })));
if (((f3_102971 <= 0.0) || less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(f3_102971), 1))) {
return undefined;
}
(void)(life_102964 = Value((num(life_102964) * (0.3 + (0.25 * f3_102971)))));
(void)(size2_102965 = Value((num(size2_102965) * (0.5 + (0.25 * f3_102971)))));
(void)(push_102966 = Value(1.6));
}
}
Value g_102967 = get(self, NM(3379), SITE(156797)); Value x_102968 = get(self, NM(255), SITE(156798)); bool up6_102969 = equal(get(self, NM(57), SITE(156799)), TX(669)); Value n3_102970 = lengthOf(get(g_102967, NM(1835), SITE(156800)), SITE(156801));
{ double i_102972 = (less(n3_102970, Value(2.0), 1) ? double(i32((num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0))) * num(n3_102970))) | i32(0.0)) : 0.0); double k_102973 = 0.0;
for (; (k_102973 < Jmin(num(n3_102970), 2.0)); (k_102973 = (k_102973 + 1.0)), (void)(i_102972 = Jmod((i_102972 + 1.0), num(n3_102970)))) {
{
Value q2_102974 = ({ Value t245965 = get(g_102967, NM(1835), SITE(156802)); element(t245965, i_102972); });
(void)({ const Value t245966 = self; ({ const Value t245967[] = {get(q2_102974, NM(7), SITE(156803)), get(q2_102974, NM(8), SITE(156804))}; invoke(t245966, NM(1098), SITE(156805), t245967, uint32_t(2)); }); });
(void)({ const Value t245968 = self; ({ const Value t245969[] = {type_102963, add(x_102968, get(self, NM(1934), SITE(156806))), get(self, NM(2028), SITE(156807)), Value(({ Value t245972 = get(self, NM(188), SITE(156808)); (num(t245972) - ({ Value t245971 = (up6_102969 ? Value(0.3) : ({ const Value t245970[] = {Value(0.6), Value(1.6)}; call(G.between3_4021, undefined, t245970, uint32_t(2)); })); (num(t245971) * num(push_102966)); })); })), (up6_102969 ? Value(({ Value t245974 = ({ const Value t245973[] = {Value(1.2), Value(2.4)}; call(G.between3_4021, undefined, t245973, uint32_t(2)); }); (num(t245974) * num(push_102966)); })) : ({ const Value t245975[] = {Value(0.0), Value(0.35)}; call(G.between3_4021, undefined, t245975, uint32_t(2)); })), Value(({ Value t245977 = life_102964; (num(t245977) * num(({ const Value t245976[] = {Value(0.8), Value(1.2)}; call(G.between3_4021, undefined, t245976, uint32_t(2)); }))); })), size2_102965}; invoke(t245968, NM(979), SITE(156809), t245969, uint32_t(7)); }); });
}
} }
return undefined;
}
// spin 148801
Value f17567(Value q2_103438, Value a2_103439, Value x_103423, Value ox_103431, Value k_103427, Value y_103432) { 
(void)({ const Value t247741 = x_103423; ({ const Value t247742[] = {add(ox_103431, Value((num(q2_103438) * num(k_103427)))), y_103432}; invoke(t247741, NM(201), SITE(158272), t247742, uint32_t(2)); }); });
(void)({ const Value t247743 = x_103423; ({ const Value t247744[] = {a2_103439}; invoke(t247743, NM(629), SITE(158273), t247744, uint32_t(1)); }); });
(void)({ const Value t247745 = x_103423; ({ const Value t247746[] = {Value(({ double t247747 = (-num(ox_103431)); (t247747 - (num(q2_103438) * num(k_103427))); })), Value((-num(y_103432)))}; invoke(t247745, NM(201), SITE(158274), t247746, uint32_t(2)); }); });
return undefined;
}
// T6 149083
Value f17579(Value p_103591, Value ox_103573, Value k_103575, Value y_103574, Box* m3_103584) { 
Value X_103592 = add(ox_103573, Value((num(element(p_103591, 0.0)) * num(k_103575)))); double Y_103593 = (num(y_103574) - (num(element(p_103591, 1.0)) * num(k_103575)));
return listed({({ double t248106 = ({ double t248105 = (num(element(m3_103584->v, 0.0)) * num(X_103592)); (t248105 + (num(element(m3_103584->v, 2.0)) * Y_103593)); }); add(Value(t248106), element(m3_103584->v, 4.0)); }), ({ double t248108 = ({ double t248107 = (num(element(m3_103584->v, 1.0)) * num(X_103592)); (t248107 + (num(element(m3_103584->v, 3.0)) * Y_103593)); }); add(Value(t248108), element(m3_103584->v, 5.0)); })});
}
Value w17579(const Call& c) { (void)c; const Value ox_103573 = c.fn->held_()[0]; const Value k_103575 = c.fn->held_()[1]; const Value y_103574 = c.fn->held_()[2]; Box* m3_103584 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f17579(c[0], ox_103573, k_103575, y_103574, m3_103584)); }
// function 150100
Value w17652(const Call& c) { Globals& G = *now_; (void)c;     Value v_104227 = c[0]; 
return ({ const Value t249660[] = {add(v_104227, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp20_4921, undefined, t249660, uint32_t(3)); });
}
// X 150531
Value w17699(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_104381 = c[0]; 
return Value(({ double t250127 = (num(m3_104381) - num(get(self, NM(633), SITE(160489)))); (t250127 * num(get(get(self, NM(348), SITE(160490)), NM(164), SITE(160491)))); }));
}
// flat12 150735
Value w17723(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[28];  const Value x_104450 = c.fn->held_()[0]; const Value dt_104449 = c.fn->held_()[1]; const Value mo_104477 = c.fn->held_()[2]; const double k_104482 = num(c.fn->held_()[3]); const double high4_104469 = num(c.fn->held_()[4]); const Value w_104451 = c.fn->held_()[5]; const Value hh_104453 = c.fn->held_()[6]; const Value lane3_104486 = c.fn->held_()[7]; const Value ve_104488 = c.fn->held_()[8]; const Value t_104447 = c.fn->held_()[9]; const Value top3_104468 = c.fn->held_()[10]; const double eye5_104483 = num(c.fn->held_()[11]); const bool on13_104475 = truthy(c.fn->held_()[12]); const Value cam_104476 = c.fn->held_()[13]; const double k0_104473 = num(c.fn->held_()[14]); const Value FIN_104454 = c.fn->held_()[15]; const Value X_104484 = c.fn->held_()[16]; const Value end2_104455 = c.fn->held_()[17]; const Value sky3_104472 = c.fn->held_()[18]; const Value wide4_104458 = c.fn->held_()[19]; const Value h4_104452 = c.fn->held_()[20]; const Value f3_104457 = c.fn->held_()[21]; const double H6_104470 = num(c.fn->held_()[22]); const Value rival_104448 = c.fn->held_()[23]; const Value pos_104456 = c.fn->held_()[24]; const Value sc_104474 = c.fn->held_()[25]; const bool help_104487 = truthy(c.fn->held_()[26]); const Value a2_104478 = c.fn->held_()[27];   
if (less(get(self, NM(2400), SITE(161210)), Value(0.01), 1)) {
{
(void)({ const Value t250802 = x_104450; invoke(t250802, NM(35), SITE(161211), nullptr, uint32_t(0)); });
(void)({ const Value t250803 = x_104450; ({ const Value t250804[] = {Value((({ double t250806 = std::sin((num(({ const Value t250805 = G.TICK_244; invoke(t250805, NM(586), SITE(161212), nullptr, uint32_t(0)); })) * 0.09)); (t250806 * num(get(self, NM(2400), SITE(161213)))); }) * 7.0)), Value((({ double t250808 = std::cos((num(({ const Value t250807 = G.TICK_244; invoke(t250807, NM(586), SITE(161214), nullptr, uint32_t(0)); })) * 0.13)); (t250808 * num(get(self, NM(2400), SITE(161215)))); }) * 5.0))}; invoke(t250803, NM(201), SITE(161216), t250804, uint32_t(2)); }); });
(void)({ const Value t250809 = self; const Value t250811 = get(t250809, NM(2400), SITE(161217)); const double t250812 = (num(t250811) * (1.0 - (num(dt_104449) * 3.0))); set(t250809, NM(2400), Value(t250812), SITE(161218)); t250812; });
}
} else {
{
(void)({ const Value t250813 = x_104450; invoke(t250813, NM(35), SITE(161219), nullptr, uint32_t(0)); });
if (truthy(get(mo_104477, NM(132), SITE(161220)))) {
(void)({ const Value t250814 = x_104450; ({ const Value t250815[] = {get(mo_104477, NM(267), SITE(161221)), get(mo_104477, NM(268), SITE(161222))}; invoke(t250814, NM(201), SITE(161223), t250815, uint32_t(2)); }); });
}
}
}
Value smear_104525 = ({ const Value t250816 = mo_104477; ({ const Value t250817[] = {Value(k_104482)}; invoke(t250816, NM(398), SITE(161224), t250817, uint32_t(1)); }); }); double thin3_104526 = (1.0 / (1.0 + (num(smear_104525) / 9.0)));
(void)({ const Value t250818 = x_104450; invoke(t250818, NM(180), SITE(161225), nullptr, uint32_t(0)); });
(void)({ const Value t250819 = x_104450; ({ const Value t250820[] = {Value(0.0), Value(high4_104469), w_104451, Value((num(hh_104453) - high4_104469))}; invoke(t250819, NM(245), SITE(161226), t250820, uint32_t(4)); }); });
(void)({ const Value t250821 = x_104450; invoke(t250821, NM(317), SITE(161227), nullptr, uint32_t(0)); });
double foot8_104527 = (num(element(lane3_104486, 0.0)) - (0.85 * k_104482));
if (truthy(ve_104488)) {
{
(void)({ const Value t250823 = ({ const Value t250822 = get(t_104447, NM(1515), SITE(161228)); !t250822.none() ? t250822 : Value((num(get(t_104447, NM(1959), SITE(161229))) / 3.6)); }); set(ve_104488, NM(188), t250823, SITE(161230)); t250823; });
Value b_104532 = made(SHAPE(2146), {Value(0.0), Value(high4_104469), w_104451, Value((num(hh_104453) - high4_104469))}); double ms_104533 = Jmin(1.0, ((0.5 * (foot8_104527 - num(top3_104468))) / (1.92 * k_104482)));
(void)({ const Value t250824 = ve_104488; ({ const Value t250825[] = {x_104450, b_104532, made(SHAPE(2455), {element(lane3_104486, 1.0), Value((foot8_104527 - (0.25 * k_104482))), Value(k_104482), Value(eye5_104483), (on13_104475 ? get(cam_104476, NM(54), SITE(161231)) : Value(0.36)), Value(k0_104473)})}; invoke(t250824, NM(694), SITE(161232), t250825, uint32_t(3)); }); });
(void)({ const Value t250826 = ve_104488; ({ const Value t250827[] = {Value(foot8_104527), FIN_104454, Value((k_104482 * ms_104533))}; invoke(t250826, NM(1429), SITE(161233), t250827, uint32_t(3)); }); });
(void)({ const Value t250828 = ve_104488; ({ const Value t250829[] = {Value(foot8_104527), hh_104453}; invoke(t250828, NM(466), SITE(161234), t250829, uint32_t(2)); }); });
(void)({ const Value t250830 = ve_104488; ({ const Value t250831[] = {FIN_104454, Value(k_104482)}; invoke(t250830, NM(1177), SITE(161235), t250831, uint32_t(2)); }); });
(void)({ const Value t250832 = ve_104488; ({ const Value t250833[] = {listed({listed({element(lane3_104486, 0.0), Value(5.0)}), listed({element(lane3_104486, 1.0), Value(6.0)})}), Value(k_104482)}; invoke(t250832, NM(1945), SITE(161236), t250833, uint32_t(2)); }); });
(void)({ const Value t250834 = ve_104488; ({ const Value t250835[] = {x_104450, Value(0.0), Value(k_104482), Value(foot8_104527)}; invoke(t250834, NM(1601), SITE(161237), t250835, uint32_t(4)); }); });
}
}
double m0_104528 = (std::floor((eye5_104483 / 5.0)) * 5.0);
if (truthy(get(mo_104477, NM(132), SITE(161238)))) {
{
(void)({ const Value t250836 = mo_104477; ({ const Value t250837[] = {x_104450, X_104484, Value(eye5_104483), Value(k_104482), w_104451, add(element(lane3_104486, 0.0), Value(9.0)), Value((num(element(lane3_104486, 1.0)) - 9.0)), (truthy(ve_104488) ? get(ve_104488, NM(1123), SITE(161239)) : TX(14133)), Value(7.0)}; invoke(t250836, NM(392), SITE(161240), t250837, uint32_t(9)); }); });
(void)({ const Value t250838 = mo_104477; ({ const Value t250839[] = {x_104450, X_104484, Value(eye5_104483), Value(k_104482), w_104451, add(element(lane3_104486, 1.0), Value(9.0)), add(hh_104453, Value(4.0)), (truthy(ve_104488) ? get(ve_104488, NM(1123), SITE(161241)) : TX(14133)), Value(3.0)}; invoke(t250838, NM(392), SITE(161242), t250839, uint32_t(9)); }); });
}
}
Value plain11_104529 = ({ const Value t250844 = ({ Value t250841; t250841 = ({ const Value t250843 = get(({ const Value t250842 = ve_104488; if (t250842.none()) goto L250840; get(t250842, NM(1157), SITE(161243)); }), NM(1856), SITE(161244)); if (t250843.none()) goto L250840; get(t250843, NM(1508), SITE(161245)); }); L250840: t250841; }); !truthy(t250844) ? t250844 : get(get(ve_104488, NM(1157), SITE(161246)), NM(1856), SITE(161247)); });
(void)({ const Value t250845 = lane3_104486; ({ const Value t250846[] = {Value(function(w17724, "", 2, {ve_104488, x_104450, plain11_104529, X_104484, w_104451, end2_104455, Value(k_104482), Value(m0_104528), Value(eye5_104483), Value(thin3_104526), smear_104525, FIN_104454}, 2))}; invoke(t250845, NM(21), SITE(161248), t250846, uint32_t(1)); }); });

(void)({ Value t250847 = get(G.C_30, NM(280), SITE(161249)); f17725(Value(0.0), t250847, TX(2893), listed({Value(2.0), Value(3.0)}), X_104484, w_104451, x_104450, sky3_104472, ve_104488, foot8_104527, wide4_104458, h4_104452, lane3_104486, f3_104457, t_104447, eye5_104483, k_104482); });
(void)({ Value t250848 = get(G.C_30, NM(39), SITE(161250)); f17725(FIN_104454, t250848, TX(2894), listed({Value(5.0), Value(4.0)}), X_104484, w_104451, x_104450, sky3_104472, ve_104488, foot8_104527, wide4_104458, h4_104452, lane3_104486, f3_104457, t_104447, eye5_104483, k_104482); });
(void)({ Value t250849 = add(FIN_104454, Value((num(get(get(self, NM(1443), SITE(161251)), NM(1991), SITE(161252))) * 0.6))); Value t250850 = get(G.C_30, NM(32), SITE(161253)); f17725(t250849, t250850, TX(14134), listed({Value(2.0), Value(5.0)}), X_104484, w_104451, x_104450, sky3_104472, ve_104488, foot8_104527, wide4_104458, h4_104452, lane3_104486, f3_104457, t_104447, eye5_104483, k_104482); });
if (({ double t250851 = f17722(end2_104455, eye5_104483, k_104482); less(Value(t250851), add(w_104451, Value(40.0)), 0); })) {
{
double p_104544 = f17722(end2_104455, eye5_104483, k_104482); Value low9_104545 = (on13_104475 ? add(element(lane3_104486, 0.0), Value(1.0)) : h4_104452); Value under14_104546 = ({ const Value t250852 = wide4_104458; !truthy(t250852) ? t250852 : Value(((p_104544 + 14.0) > (num(w_104451) - num(get(f3_104457, NM(3782), SITE(161254)))))); });
if (!truthy(ve_104488)) {
{
(void)({ const Value t250853 = get(G.C_30, NM(386), SITE(161255)); set(x_104450, NM(27), t250853, SITE(161256)); t250853; });
(void)({ const Value t250854 = x_104450; ({ const Value t250855[] = {Value(p_104544), Value((num(top3_104468) - 4.0)), w_104451, Value((H6_104470 + 8.0))}; invoke(t250854, NM(46), SITE(161257), t250855, uint32_t(4)); }); });
}
}
if (on13_104475) {
{
(void)({ const Value t250856 = TX(695); set(x_104450, NM(27), t250856, SITE(161258)); t250856; });
(void)({ const Value t250857 = x_104450; ({ const Value t250858[] = {Value(p_104544), element(lane3_104486, 1.0), w_104451, Value(1.0)}; invoke(t250857, NM(46), SITE(161259), t250858, uint32_t(4)); }); });
}
}
(void)({ const Value t250859 = get(G.C_30, NM(24), SITE(161260)); set(x_104450, NM(179), t250859, SITE(161261)); t250859; });
(void)({ const double t250860 = 2.0; set(x_104450, NM(183), Value(t250860), SITE(161262)); t250860; });
if (truthy(under14_104546)) {
(void)({ const double t250861 = 0.25; set(x_104450, NM(30), Value(t250861), SITE(161263)); t250861; });
}
(void)({ const Value t250862 = x_104450; invoke(t250862, NM(180), SITE(161264), nullptr, uint32_t(0)); });
(void)({ const Value t250863 = x_104450; ({ const Value t250864[] = {Value(p_104544), sky3_104472}; invoke(t250863, NM(187), SITE(161265), t250864, uint32_t(2)); }); });
(void)({ const Value t250865 = x_104450; ({ const Value t250866[] = {Value(p_104544), low9_104545}; invoke(t250865, NM(186), SITE(161266), t250866, uint32_t(2)); }); });
{ Value y_104548 = sky3_104472;
for (; ({ Value t250868 = y_104548; less(t250868, Value((num(low9_104545) - 8.0)), 0); }); (void)(y_104548 = add(y_104548, Value(9.0)))) {
{
(void)({ const Value t250869 = x_104450; ({ const Value t250870[] = {Value(p_104544), add(y_104548, Value(9.0))}; invoke(t250869, NM(187), SITE(161267), t250870, uint32_t(2)); }); });
(void)({ const Value t250871 = x_104450; ({ const Value t250872[] = {Value((p_104544 + 9.0)), y_104548}; invoke(t250871, NM(186), SITE(161268), t250872, uint32_t(2)); }); });
}
} }
(void)({ const Value t250873 = x_104450; invoke(t250873, NM(184), SITE(161269), nullptr, uint32_t(0)); });
(void)({ const double t250874 = 1.0; set(x_104450, NM(30), Value(t250874), SITE(161270)); t250874; });
(void)({ const Value t250876 = ({ const Value t250875[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t250875, uint32_t(2)); }); set(x_104450, NM(26), t250876, SITE(161271)); t250876; });
(void)({ const Value t250877 = get(G.C_30, NM(24), SITE(161272)); set(x_104450, NM(27), t250877, SITE(161273)); t250877; });
bool late3_104547 = ((p_104544 + 62.0) > (num(w_104451) - num(get(f3_104457, NM(158), SITE(161274)))));
if (late3_104547) {
(void)({ const Value t250878 = TX(9); set(x_104450, NM(31), t250878, SITE(161275)); t250878; });
}
if (truthy(under14_104546)) { (void)0.0;
 } else { if (truthy(ve_104488)) { (void)({ const Value t250879 = ve_104488; ({ const Value t250880[] = {x_104450, TX(14135), Value((late3_104547 ? (p_104544 - 6.0) : (p_104544 + 14.0))), add(sky3_104472, Value(12.0)), get(G.C_30, NM(24), SITE(161276))}; invoke(t250879, NM(39), SITE(161277), t250880, uint32_t(5)); }); });
 } else { (void)({ const Value t250881 = x_104450; ({ const Value t250882[] = {TX(14135), Value((late3_104547 ? (p_104544 - 6.0) : (p_104544 + 14.0))), add(sky3_104472, Value(12.0))}; invoke(t250881, NM(33), SITE(161278), t250882, uint32_t(3)); }); });
 }
 }
(void)({ const Value t250883 = TX(13); set(x_104450, NM(31), t250883, SITE(161279)); t250883; });
}
}
if ((f17722(Value((-G.BACK6_4948)), eye5_104483, k_104482) > (-40.0))) {
{
double p_104549 = f17722(Value((-G.BACK6_4948)), eye5_104483, k_104482); Value low9_104550 = (on13_104475 ? element(lane3_104486, 1.0) : h4_104452);
if (!truthy(ve_104488)) {
{
(void)({ const Value t250884 = get(G.C_30, NM(386), SITE(161280)); set(x_104450, NM(27), t250884, SITE(161281)); t250884; });
(void)({ const Value t250885 = x_104450; ({ const Value t250886[] = {Value(0.0), Value((num(top3_104468) - 4.0)), Value(Jmax(0.0, p_104549)), Value((H6_104470 + 8.0))}; invoke(t250885, NM(46), SITE(161282), t250886, uint32_t(4)); }); });
}
}
(void)({ const Value t250887 = get(G.C_30, NM(24), SITE(161283)); set(x_104450, NM(179), t250887, SITE(161284)); t250887; });
(void)({ const double t250888 = 2.0; set(x_104450, NM(183), Value(t250888), SITE(161285)); t250888; });
(void)({ const Value t250889 = x_104450; invoke(t250889, NM(180), SITE(161286), nullptr, uint32_t(0)); });
(void)({ const Value t250890 = x_104450; ({ const Value t250891[] = {Value(p_104549), sky3_104472}; invoke(t250890, NM(187), SITE(161287), t250891, uint32_t(2)); }); });
(void)({ const Value t250892 = x_104450; ({ const Value t250893[] = {Value(p_104549), low9_104550}; invoke(t250892, NM(186), SITE(161288), t250893, uint32_t(2)); }); });
{ Value y_104551 = sky3_104472;
for (; ({ Value t250895 = y_104551; less(t250895, Value((num(low9_104550) - 8.0)), 0); }); (void)(y_104551 = add(y_104551, Value(9.0)))) {
{
(void)({ const Value t250896 = x_104450; ({ const Value t250897[] = {Value(p_104549), y_104551}; invoke(t250896, NM(187), SITE(161289), t250897, uint32_t(2)); }); });
(void)({ const Value t250898 = x_104450; ({ const Value t250899[] = {Value((p_104549 - 9.0)), add(y_104551, Value(9.0))}; invoke(t250898, NM(186), SITE(161290), t250899, uint32_t(2)); }); });
}
} }
(void)({ const Value t250900 = x_104450; invoke(t250900, NM(184), SITE(161291), nullptr, uint32_t(0)); });
(void)({ const Value t250902 = ({ const Value t250901[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t250901, uint32_t(2)); }); set(x_104450, NM(26), t250902, SITE(161292)); t250902; });
(void)({ const Value t250903 = get(G.C_30, NM(24), SITE(161293)); set(x_104450, NM(27), t250903, SITE(161294)); t250903; });
if (truthy(ve_104488)) { (void)({ const Value t250904 = ve_104488; ({ const Value t250905[] = {x_104450, TX(14136), Value((p_104549 + 6.0)), add(sky3_104472, Value(12.0)), get(G.C_30, NM(24), SITE(161295))}; invoke(t250904, NM(39), SITE(161296), t250905, uint32_t(5)); }); });
 } else { (void)({ const Value t250906 = x_104450; ({ const Value t250907[] = {TX(14136), Value((p_104549 + 6.0)), add(sky3_104472, Value(12.0))}; invoke(t250906, NM(33), SITE(161297), t250907, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_104448)) {
{
(void)({ Value t250924 = get(rival_104448, NM(57), SITE(161298)); double t250925 = f17722(get(rival_104448, NM(1864), SITE(161299)), eye5_104483, k_104482); Value t250926 = element(lane3_104486, 0.0); Value t250927 = get(rival_104448, NM(1864), SITE(161300)); f5216(x_104450, t250924, t250925, t250926, k_104482, t250927, made(SHAPE(2456), {Value(true), ({ const Value t250909 = rival_104448; Value t250908 = get(t250909, NM(3732), SITE(161301)); if (!truthy(t250908)) { t250908 = ({ const Value t250910[] = {get(rival_104448, NM(57), SITE(161303)), get(({ const Value t250912 = rival_104448; Value t250911 = get(t250912, NM(1185), SITE(161304)); if (!truthy(t250911)) { t250911 = ({ const Value t250913[] = {get(rival_104448, NM(57), SITE(161306)), ({ const Value t250914[] = {get(rival_104448, NM(65), SITE(161307))}; call(G.idOf_936, undefined, t250914, uint32_t(1)); })}; call(G.other_939, undefined, t250913, uint32_t(2)); }); set(t250912, NM(1185), t250911, SITE(161305)); } t250911; }), NM(160), SITE(161308))}; call(G.racer_1048, undefined, t250910, uint32_t(2)); }); set(t250909, NM(3732), t250908, SITE(161302)); } t250908; }), (truthy(ve_104488) ? ({ 0.0; undefined; }) : TX(14137)), ({ const Value t250916 = rival_104448; Value t250915 = get(t250916, NM(1185), SITE(161309)); if (!truthy(t250915)) { t250915 = ({ const Value t250917[] = {get(rival_104448, NM(57), SITE(161311)), ({ const Value t250918[] = {get(rival_104448, NM(65), SITE(161312))}; call(G.idOf_936, undefined, t250918, uint32_t(1)); })}; call(G.other_939, undefined, t250917, uint32_t(2)); }); set(t250916, NM(1185), t250915, SITE(161310)); } t250915; }), (truthy(get(mo_104477, NM(132), SITE(161319))) ? ({ const Value t250919 = mo_104477; ({ const Value t250920[] = {({ const Value t250921 = mo_104477; ({ const Value t250922[] = {get(rival_104448, NM(1864), SITE(161313)), dt_104449}; invoke(t250921, NM(521), SITE(161314), t250922, uint32_t(2)); }); }), get(element(get(({ Value t250923 = G.ART_1027; element(t250923, get(rival_104448, NM(57), SITE(161315))); }), NM(597), SITE(161316)), 0.0), NM(158), SITE(161317))}; invoke(t250919, NM(1567), SITE(161318), t250920, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t250929 = ({ const Value t250928[] = {Value(12.0)}; call(G.F_31, undefined, t250928, uint32_t(1)); }); set(x_104450, NM(26), t250929, SITE(161320)); t250929; });
(void)({ const Value t250930 = get(G.C_30, NM(280), SITE(161321)); set(x_104450, NM(27), t250930, SITE(161322)); t250930; });
double rx_104552 = f17722(get(rival_104448, NM(1864), SITE(161323)), eye5_104483, k_104482);
if (((!truthy(get(G.HUD_70, NM(249), SITE(161324))) && ((rx_104552 < 0.0) || less(Value(rx_104552), add(w_104451, Value(60.0)), 1))) && less(get(t_104447, NM(1865), SITE(161325)), Value(3.0), 0))) {
{
(void)({ const Value t250931 = ((rx_104552 < 0.0) ? TX(13) : TX(9)); set(x_104450, NM(31), t250931, SITE(161326)); t250931; });
if (truthy(ve_104488)) {
(void)({ const Value t250932 = ve_104488; ({ const Value t250933[] = {x_104450, glue({get(rival_104448, NM(65), SITE(161327)), TX(235), ({ const Value t250934 = Value(std::fabs((num(get(rival_104448, NM(1864), SITE(161328))) - num(pos_104456)))); ({ const Value t250935[] = {Value(0.0)}; invoke(t250934, NM(195), SITE(161329), t250935, uint32_t(1)); }); }), TX(14129), ((rx_104552 < 0.0) ? TX(2875) : TX(2872))}), Value(({ Value t250937 = ((rx_104552 < 0.0) ? get(f3_104457, NM(3781), SITE(161330)) : Value(({ double t250936 = (num(w_104451) - ((less(get(t_104447, NM(1865), SITE(161331)), Value(2.0), 2) && less(pos_104456, Value(40.0), 0)) ? (truthy(wide4_104458) ? 70.0 : 90.0) : 0.0)); (t250936 - num(get(f3_104457, NM(3782), SITE(161332)))); }))); (num(t250937) - num((truthy(get(mo_104477, NM(132), SITE(161334))) ? get(mo_104477, NM(267), SITE(161333)) : Value(0.0)))); })), Value(({ double t250938 = (num(element(lane3_104486, 0.0)) - 8.0); (t250938 - num((truthy(get(mo_104477, NM(132), SITE(161336))) ? get(mo_104477, NM(268), SITE(161335)) : Value(0.0)))); })), get(G.C_30, NM(39), SITE(161337))}; invoke(t250932, NM(39), SITE(161338), t250933, uint32_t(5)); }); });
} else {
(void)({ const Value t250939 = x_104450; ({ const Value t250940[] = {glue({get(rival_104448, NM(65), SITE(161339)), TX(235), ({ const Value t250941 = Value(std::fabs((num(get(rival_104448, NM(1864), SITE(161340))) - num(pos_104456)))); ({ const Value t250942[] = {Value(0.0)}; invoke(t250941, NM(195), SITE(161341), t250942, uint32_t(1)); }); }), TX(14129), ((rx_104552 < 0.0) ? TX(2875) : TX(2872))}), Value(({ Value t250944 = ((rx_104552 < 0.0) ? get(f3_104457, NM(3781), SITE(161342)) : Value(({ double t250943 = (num(w_104451) - ((less(get(t_104447, NM(1865), SITE(161343)), Value(2.0), 2) && less(pos_104456, Value(40.0), 0)) ? (truthy(wide4_104458) ? 70.0 : 90.0) : 0.0)); (t250943 - num(get(f3_104457, NM(3782), SITE(161344)))); }))); (num(t250944) - num((truthy(get(mo_104477, NM(132), SITE(161346))) ? get(mo_104477, NM(267), SITE(161345)) : Value(0.0)))); })), Value(({ double t250945 = (num(element(lane3_104486, 0.0)) - 8.0); (t250945 - num((truthy(get(mo_104477, NM(132), SITE(161348))) ? get(mo_104477, NM(268), SITE(161347)) : Value(0.0)))); }))}; invoke(t250939, NM(33), SITE(161349), t250940, uint32_t(3)); }); });
}
(void)({ const Value t250946 = TX(13); set(x_104450, NM(31), t250946, SITE(161350)); t250946; });
}
}
}
}
Value v_104531 = get(self, NM(348), SITE(161351));
(void)({ const double t250947 = eye5_104483; set(self, NM(633), Value(t250947), SITE(161352)); t250947; });
(void)({ const double t250948 = k_104482; set(v_104531, NM(164), Value(t250948), SITE(161353)); t250948; });
(void)({ const Value t250949 = element(lane3_104486, 1.0); set(v_104531, NM(8), t250949, SITE(161354)); t250949; });
(void)({ const Value t250950 = w_104451; set(v_104531, NM(4), t250950, SITE(161355)); t250950; });
(void)({ const Value t250951 = h4_104452; set(v_104531, NM(203), t250951, SITE(161356)); t250951; });
(void)({ const Value t250952 = sc_104474; ({ const Value t250953[] = {x_104450, v_104531}; invoke(t250952, NM(1494), SITE(161357), t250953, uint32_t(2)); }); });
(void)({ const Value t250954 = sc_104474; ({ const Value t250955[] = {x_104450, v_104531, made(SHAPE(2457), {get(mo_104477, NM(747), SITE(161358)), get(mo_104477, NM(496), SITE(161359))})}; invoke(t250954, NM(1099), SITE(161360), t250955, uint32_t(3)); }); });
(void)({ const Value t250956 = sc_104474; ({ const Value t250957[] = {x_104450, v_104531}; invoke(t250956, NM(387), SITE(161361), t250957, uint32_t(2)); }); });
if (help_104487) {
{
(void)({ const Value t250958 = x_104450; invoke(t250958, NM(35), SITE(161362), nullptr, uint32_t(0)); });
(void)({ double t250960 = f17722(get(get(self, NM(1876), SITE(161363)), NM(78), SITE(161364)), eye5_104483, k_104482); Value t250961 = ({ Value t250959 = element(lane3_104486, 1.0); add(t250959, Value((truthy(wide4_104458) ? 15.0 : 9.0))); }); f4569(x_104450, t250960, t250961, (k_104482 * 1.1), get(self, NM(1876), SITE(161365)), undefined); });
(void)({ const Value t250962 = x_104450; invoke(t250962, NM(40), SITE(161366), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_104488)) {
(void)({ const Value t250963 = ve_104488; ({ const Value t250964[] = {Value(({ double t250965 = f17722(pos_104456, eye5_104483, k_104482); (t250965 - ((num(lengthOf(a2_104478, SITE(161367))) / 2.0) * k_104482)); })), element(lane3_104486, 1.0), Value(k_104482), lengthOf(a2_104478, SITE(161368)), Value((less(get(get(ve_104488, NM(1157), SITE(161369)), NM(225), SITE(161370)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t250963, NM(387), SITE(161371), t250964, uint32_t(5)); }); });
}
(void)({ const Value t250966 = x_104450; invoke(t250966, NM(40), SITE(161372), nullptr, uint32_t(0)); });
return Value(true);
}
// settle4 151583
Value f17805(Box* land2_104794) { 
if (!truthy(land2_104794->v)) {
return undefined;
}
(void)({ const Value t251615[] = {get(land2_104794->v, NM(153), SITE(161992))}; call(global(NM(1291), SITE(161991)), undefined, t251615, uint32_t(1)); });
Value f3_104814 = get(land2_104794->v, NM(202), SITE(161993));
(void)(land2_104794->v = null);
(void)call(f3_104814, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w17805(const Call& c) { (void)c; Box* land2_104794 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f17805(land2_104794)); }
// cell3 152355
Value f17897(Value q2_105076, Value k_105077, Value f3_105067, Value speed_105068) { 
return (!truthy(q2_105076) ? TX(14403) : (equal(k_105077, Value(0.0)) ? (truthy(({ const Value t252459 = element(q2_105076, 3.0); truthy(t252459) ? t252459 : element(q2_105076, 0.0); })) ? ({ const Value t252458[] = {element(q2_105076, 0.0)}; call(f3_105067, undefined, t252458, uint32_t(1)); }) : TX(2886)) : (!truthy(element(q2_105076, 3.0)) ? TX(2886) : (equal(k_105077, Value(1.0)) ? ({ const Value t252460[] = {element(q2_105076, 1.0)}; call(f3_105067, undefined, t252460, uint32_t(1)); }) : ({ const Value t252461[] = {element(q2_105076, 2.0)}; call(speed_105068, undefined, t252461, uint32_t(1)); })))));
}
// db 152410
Value w17900(const Call& c) { (void)c;     Value x_105083 = c[0]; 
return Value(Jpow(10.0, (num(x_105083) / 20.0)));
}
// function 152799
Value w17928(const Call& c) { (void)c;     Value p_105142 = c[0]; 
return Value(!equal(get(p_105142, NM(3895), SITE(163369)), Value(2.0)));
}
// start 153085
Value w17961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105268 = c[0]; 
if (((less(get(self, NM(3869), SITE(163828)), Value(0.5), 1) && !truthy(get(p_105268, NM(3883), SITE(163829)))) && less(get(p_105268, NM(3895), SITE(163830)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2329), SITE(163831)), Value(0.5), 1) && less(get(p_105268, NM(3895), SITE(163832)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t253432 = equal(get(p_105268, NM(3895), SITE(163833)), Value(0.0)); !t253432 ? Value(t253432) : lengthOf(get(self, NM(1470), SITE(163834)), SITE(163835)); }))) {
return undefined;
}
if (truthy(({ const Value t253439 = ({ const Value t253436 = ({ const Value t253433 = get(get(self, NM(586), SITE(163836)), NM(1282), SITE(163837)); !truthy(t253433) ? t253433 : Value(!truthy(get(get(self, NM(586), SITE(163838)), NM(2001), SITE(163839)))); }); !truthy(t253436) ? t253436 : Value(!truthy(({ const Value t253434 = G.SAD_5040; ({ const Value t253435[] = {get(get(p_105268, NM(160), SITE(163840)), NM(2291), SITE(163841))}; invoke(t253434, NM(58), SITE(163842), t253435, uint32_t(1)); }); }))); }); !truthy(t253439) ? t253439 : Value(!truthy(({ const Value t253437 = listed({TX(14414), TX(14416)}); ({ const Value t253438[] = {get(get(p_105268, NM(160), SITE(163843)), NM(2291), SITE(163844))}; invoke(t253437, NM(306), SITE(163845), t253438, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t253443 = ({ const Value t253440 = get(get(p_105268, NM(160), SITE(163846)), NM(731), SITE(163847)); !truthy(t253440) ? t253440 : Value(less(get(p_105268, NM(3895), SITE(163848)), Value(3.0), 0)); }); !truthy(t253443) ? t253443 : ({ const Value t253441 = self; ({ const Value t253442[] = {get(p_105268, NM(160), SITE(163849))}; invoke(t253441, NM(3909), SITE(163850), t253442, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t253447 = ({ const Value t253445 = ({ const Value t253444 = get(self, NM(3910), SITE(163851)); truthy(t253444) ? t253444 : Value(array()); }); ({ const Value t253446[] = {Value(function(w17962, "", 1, {self}, 2))}; invoke(t253445, NM(53), SITE(163852), t253446, uint32_t(1)); }); }); set(self, NM(3910), t253447, SITE(163853)); t253447; });
if ((less(get(p_105268, NM(3895), SITE(163854)), Value(2.0), 0) && ({ Value t253449 = lengthOf(get(self, NM(3910), SITE(163855)), SITE(163856)); less(t253449, ({ Value t253448 = listed({Value(9.0), Value(13.0)}); element(t253448, get(p_105268, NM(3895), SITE(163857))); }), 3); }))) {
return undefined;
}
Value many4_105269 = element(({ Value t253450 = G.KIND12_5038; element(t253450, get(get(p_105268, NM(160), SITE(163858)), NM(2291), SITE(163859))); }), 3.0); Value out10_105270 = Value(array()); bool shock_105271 = less(get(p_105268, NM(3895), SITE(163860)), Value(2.0), 1); Value young2_105272 = Value(function(w17963, "young2", 1, {Value(shock_105271), self}, 2)); Value same_105273 = ({ const Value t253453 = ({ const Value t253451 = get(self, NM(1470), SITE(163861)); ({ const Value t253452[] = {Value(function(w17964, "", 1, {many4_105269}, 2))}; invoke(t253451, NM(53), SITE(163862), t253452, uint32_t(1)); }); }); ({ const Value t253454[] = {Value(function(w17965, "", 2, {}, 2))}; invoke(t253453, NM(68), SITE(163863), t253454, uint32_t(1)); }); });
if (truthy(many4_105269)) {
for (Walk t253455(same_105273); t253455.next();) { Value v2_105280 = t253455.now();
{
if (({ Value t253460 = ({ const Value t253456 = G.SAD_5040; ({ const Value t253457[] = {get(v2_105280, NM(2291), SITE(163864))}; invoke(t253456, NM(58), SITE(163865), t253457, uint32_t(1)); }); }); !equal(t253460, ({ const Value t253458 = G.SAD_5040; ({ const Value t253459[] = {get(get(p_105268, NM(160), SITE(163866)), NM(2291), SITE(163867))}; invoke(t253458, NM(58), SITE(163868), t253459, uint32_t(1)); }); })); })) {
(void)({ const Value t253461 = out10_105270; ({ const Value t253462[] = {listed({v2_105280, Value(0.6)})}; invoke(t253461, NM(2), SITE(163869), t253462, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_105268, NM(1915), SITE(163870))) && ({ Value t253463 = get(v2_105280, NM(3895), SITE(163871)); less(t253463, get(p_105268, NM(3895), SITE(163872)), 0); }))) {
(void)({ const Value t253464 = out10_105270; ({ const Value t253465[] = {listed({v2_105280, Value((({ Value t253466 = get(v2_105280, NM(2291), SITE(163873)); equal(t253466, get(get(p_105268, NM(160), SITE(163874)), NM(2291), SITE(163875))); }) ? 0.95 : 0.7))})}; invoke(t253464, NM(2), SITE(163876), t253465, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t253468 = ({ Value t253467 = lengthOf(same_105273, SITE(163877)); (num(t253467) - num(lengthOf(out10_105270, SITE(163878)))); }); (t253468 >= (truthy(many4_105269) ? 3.0 : 2.0)); })) {
{
Value v2_105281 = ({ const Value t253469 = same_105273; ({ const Value t253470[] = {Value(function(w17966, "", 1, {out10_105270}, 2))}; invoke(t253469, NM(381), SITE(163879), t253470, uint32_t(1)); }); });
if (({ Value t253471 = get(v2_105281, NM(3895), SITE(163880)); less(t253471, get(p_105268, NM(3895), SITE(163881)), 1); })) {
return undefined;
}
(void)({ const Value t253472 = out10_105270; ({ const Value t253473[] = {listed({v2_105281, Value(0.5)})}; invoke(t253472, NM(2), SITE(163882), t253473, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t253474 = out10_105270; ({ const Value t253475[] = {Value(function(w17968, "", 1, {young2_105272}, 2))}; invoke(t253474, NM(56), SITE(163883), t253475, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t253478 = get(p_105268, NM(1915), SITE(163884)); truthy(t253478) ? t253478 : Value(less(({ const Value t253477 = add(({ const Value t253476 = get(p_105268, NM(1745), SITE(163885)); truthy(t253476) ? t253476 : Value(0.0); }), Value(1.0)); set(p_105268, NM(1745), t253477, SITE(163886)); t253477; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t253479 = add(get(self, NM(153), SITE(163887)), Value(0.7)); set(p_105268, NM(54), t253479, SITE(163888)); t253479; });
(void)({ const Value t253480 = get(self, NM(483), SITE(163889)); ({ const Value t253481[] = {p_105268}; invoke(t253480, NM(2), SITE(163890), t253481, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t253482(out10_105270); t253482.next();) { const Value t253483 = listOf(t253482.now()); Value v2_105285 = element(t253483, 0.0); Value f3_105286 = element(t253483, 1.0);
(void)({ const Value t253484 = self; ({ const Value t253485[] = {v2_105285, f3_105286}; invoke(t253484, NM(1084), SITE(163891), t253485, uint32_t(2)); }); });
}
Value v_105274 = made(SHAPE(2495), {get(get(p_105268, NM(160), SITE(163892)), NM(50), SITE(163893)), get(get(p_105268, NM(160), SITE(163894)), NM(2291), SITE(163895)), get(p_105268, NM(3895), SITE(163896)), many4_105269, get(self, NM(153), SITE(163897)), ({ Value t253488 = get(self, NM(153), SITE(163898)); add(t253488, Value(({ double t253487 = ({ Value t253486 = get(get(p_105268, NM(160), SITE(163899)), NM(59), SITE(163900)); (num(t253486) / num(get(p_105268, NM(1696), SITE(163901)))); }); Jmin(t253487, num(get(p_105268, NM(1085), SITE(163902)))); }))); }), p_105268});
(void)({ const Value t253489 = get(self, NM(1470), SITE(163903)); ({ const Value t253490[] = {v_105274}; invoke(t253489, NM(2), SITE(163904), t253490, uint32_t(1)); }); });
(void)({ const Value t253491 = get(self, NM(3910), SITE(163905)); ({ const Value t253492[] = {get(self, NM(153), SITE(163906))}; invoke(t253491, NM(2), SITE(163907), t253492, uint32_t(1)); }); });
(void)({ Value t253494 = get(self, NM(3866), SITE(163909)); Value t253495 = get(v_105274, NM(50), SITE(163910)); ({ const Value t253493 = get(self, NM(153), SITE(163908)); put(t253494, t253495, t253493); t253493; }); });
if (truthy(get(get(p_105268, NM(160), SITE(163911)), NM(731), SITE(163912)))) {
{
(void)({ const Value t253496 = get(self, NM(3867), SITE(163913)); ({ const Value t253497[] = {get(self, NM(153), SITE(163914))}; invoke(t253496, NM(2), SITE(163915), t253497, uint32_t(1)); }); });
(void)({ Value t253499 = get(self, NM(2198), SITE(163917)); Value t253500 = get(get(p_105268, NM(160), SITE(163918)), NM(1135), SITE(163919)); ({ const Value t253498 = get(self, NM(153), SITE(163916)); put(t253499, t253500, t253498); t253498; }); });
}
}
(void)({ Value t253502; t253502 = ({ const Value t253503 = self; const Value t253504 = get(t253503, NM(2091), SITE(163920)); if (t253504.none()) goto L253501; ({ const Value t253505[] = {made(SHAPE(2496), {get(self, NM(153), SITE(163921)), get(self, NM(362), SITE(163922)), get(v_105274, NM(50), SITE(163923)), get(v_105274, NM(2291), SITE(163924)), get(v_105274, NM(3895), SITE(163925)), get(get(p_105268, NM(160), SITE(163926)), NM(198), SITE(163927)), get(get(p_105268, NM(160), SITE(163928)), NM(604), SITE(163929)), Value(({ Value t253506 = get(v_105274, NM(543), SITE(163930)); (num(t253506) - num(get(v_105274, NM(131), SITE(163931)))); })), get(p_105268, NM(1076), SITE(163932)), get(self, NM(2814), SITE(163933)), get(self, NM(3869), SITE(163934)), get(self, NM(2329), SITE(163935)), get(p_105268, NM(1915), SITE(163936)), get(get(p_105268, NM(160), SITE(163937)), NM(731), SITE(163938)), get(get(p_105268, NM(160), SITE(163939)), NM(1135), SITE(163940)), get(p_105268, NM(930), SITE(163941)), get(p_105268, NM(363), SITE(163942))})}; call(t253504, t253503, t253505, uint32_t(1)); }); }); L253501: t253502; });
(void)({ const Value t253507 = self; ({ const Value t253508[] = {v_105274}; invoke(t253507, NM(2308), SITE(163943), t253508, uint32_t(1)); }); });
return undefined;
}
// function 153462
Value w18026(const Call& c) { Globals& G = *now_; (void)c;     Value e_105436 = c[0]; 
return Value(({ double t254126 = ({ Value t254123 = ({ Value t254119 = ({ const Value t254118[] = {e_105436, TX(2160), TX(14442), TX(198)}; call(G.at15_5054, undefined, t254118, uint32_t(4)); }); add(t254119, Value((0.7 * num(get(e_105436, NM(1725), SITE(164494)))))); }); (num(t254123) * num(({ Value t254122 = ({ const Value t254120 = e_105436; ({ const Value t254121[] = {Value((-7.0)), Value(0.0)}; invoke(t254120, NM(405), SITE(164495), t254121, uint32_t(2)); }); }); add(t254122, Value((0.3 * num(get(e_105436, NM(352), SITE(164496)))))); }))); }); (t254126 * num(({ const Value t254124 = e_105436; ({ const Value t254125[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t254124, NM(438), SITE(164497), t254125, uint32_t(3)); }); }))); }));
}
// function 153517
Value w18078(const Call& c) { Globals& G = *now_; (void)c;     Value e_105488 = c[0]; 
return Value((({ Value t254529 = ({ Value t254526 = ({ const Value t254523 = e_105488; ({ const Value t254524[] = {TX(14451)}; invoke(t254523, NM(54), SITE(164692), t254524, uint32_t(1)); }); }); add(t254526, ({ const Value t254525[] = {e_105488, TX(14452)}; call(G.at15_5054, undefined, t254525, uint32_t(2)); })); }); (num(t254529) * num(({ Value t254528 = ({ Value t254527 = get(e_105488, NM(293), SITE(164693)); add(t254527, get(e_105488, NM(732), SITE(164694))); }); add(t254528, Value((0.2 * num(get(e_105488, NM(352), SITE(164695)))))); }))); }) * 0.7));
}
// function 153571
Value w18127(const Call& c) { (void)c;     Value e_105537 = c[0]; 
return Value((({ Value t254832 = ({ const Value t254828 = e_105537; ({ const Value t254829[] = {TX(61), TX(218), TX(3617)}; invoke(t254828, NM(54), SITE(164845), t254829, uint32_t(3)); }); }); (num(t254832) * num(({ const Value t254830 = e_105537; ({ const Value t254831[] = {Value((-1.0)), Value(3.0)}; invoke(t254830, NM(405), SITE(164846), t254831, uint32_t(2)); }); }))); }) * 0.8));
}
// function 153609
Value w18163(const Call& c) { Globals& G = *now_; (void)c;     Value e_105573 = c[0]; 
return Value(({ double t255164 = ({ Value t255163 = (equal(get(e_105573, NM(79), SITE(164978)), TX(62)) ? ({ const Value t255155[] = {e_105573, TX(14458), TX(8393), TX(14461)}; call(G.at15_5054, undefined, t255155, uint32_t(4)); }) : (equal(get(e_105573, NM(79), SITE(164977)), TX(146)) ? Value(({ Value t255160 = ({ const Value t255156 = e_105573; ({ const Value t255157[] = {TX(3617)}; invoke(t255156, NM(54), SITE(164975), t255157, uint32_t(1)); }); }); (num(t255160) * num(({ const Value t255158 = e_105573; ({ const Value t255159[] = {Value(100.0), Value(300.0)}; invoke(t255158, NM(438), SITE(164976), t255159, uint32_t(2)); }); }))); })) : ({ const Value t255161[] = {e_105573, TX(2050), TX(8863), TX(7154)}; call(G.at15_5054, undefined, t255161, uint32_t(4)); }))); (num(t255163) * num(({ const Value t255162[] = {e_105573, Value(7.0), Value(17.5)}; call(G.hours_5055, undefined, t255162, uint32_t(3)); }))); }); (t255164 * (equal(get(e_105573, NM(2079), SITE(164979)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 153612
Value w18166(const Call& c) { Globals& G = *now_; (void)c;     Value e_105576 = c[0]; 
return Value((({ double t255184 = ({ Value t255180 = ({ const Value t255177[] = {e_105576, TX(2176), TX(8389), TX(14457), TX(14486), TX(8420), TX(2044)}; call(G.at15_5054, undefined, t255177, uint32_t(7)); }); (num(t255180) * num(add(({ const Value t255178 = e_105576; ({ const Value t255179[] = {Value(1600.0)}; invoke(t255178, NM(218), SITE(164985), t255179, uint32_t(1)); }); }), Value(0.4)))); }); (t255184 * num(({ Value t255183 = ({ const Value t255181[] = {e_105576, Value(6.0), Value(9.0)}; call(G.hours_5055, undefined, t255181, uint32_t(3)); }); add(t255183, Value((0.8 * num(({ const Value t255182[] = {e_105576, Value(15.5), Value(18.4)}; call(G.hours_5055, undefined, t255182, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 154973
Value w18504(const Call& c) { (void)c;   const Value H6_106279 = c.fn->held_()[0];  Value k2_106294 = c[0]; 
return element(element(H6_106279, k2_106294), 0.0);
}
// keep 155912
Value w18600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_106696 = Value(object()); Value h4_106697 = Value(object()); Value now4_106698 = ({ const Value t259694 = global(NM(550), SITE(168750)); invoke(t259694, NM(586), SITE(168751), nullptr, uint32_t(0)); });
for (Walk t259695(({ const Value t259697 = global(NM(51), SITE(168752)); ({ const Value t259698[] = {get(self, NM(2940), SITE(168753))}; invoke(t259697, NM(52), SITE(168754), t259698, uint32_t(1)); }); })); t259695.next();) { const Value t259696 = listOf(t259695.now()); Value k_106699 = element(t259696, 0.0); Value l_106700 = element(t259696, 1.0);
if (truthy(({ const bool t259701 = !truthy(({ const Value t259699 = regex(TX(14551), ""); ({ const Value t259700[] = {k_106699}; invoke(t259699, NM(231), SITE(168755), t259700, uint32_t(1)); }); })); !t259701 ? Value(t259701) : lengthOf(l_106700, SITE(168756)); }))) {
(void)({ const Value t259706 = ({ const Value t259704 = ({ const Value t259702 = l_106700; ({ const Value t259703[] = {Value(function(w18601, "", 1, {}, 2))}; invoke(t259702, NM(16), SITE(168757), t259703, uint32_t(1)); }); }); ({ const Value t259705[] = {TX(235)}; invoke(t259704, NM(17), SITE(168758), t259705, uint32_t(1)); }); }); put(p_106696, k_106699, t259706); t259706; });
}
}
for (Walk t259707(({ const Value t259709 = global(NM(51), SITE(168759)); ({ const Value t259710[] = {get(self, NM(2074), SITE(168760))}; invoke(t259709, NM(52), SITE(168761), t259710, uint32_t(1)); }); })); t259707.next();) { const Value t259708 = listOf(t259707.now()); Value id_106702 = element(t259708, 0.0); Value t_106703 = element(t259708, 1.0);
if (({ double t259711 = (num(now4_106698) - num(t_106703)); (t259711 < G.AGAIN2_5125); })) {
(void)({ const Value t259712 = t_106703; put(h4_106697, id_106702, t259712); t259712; });
}
}
(void)({ const Value t259713 = G.store4_4979; ({ const Value t259714[] = {TX(14549), made(SHAPE(1673), {p_106696, h4_106697})}; invoke(t259713, NM(200), SITE(168762), t259714, uint32_t(2)); }); });
return undefined;
}
// function 156206
Value w18684(const Call& c) { (void)c;     Value c2_106916 = c[0]; 
return (equal(Value(kindOf(c2_106916)), TX(1863)) ? c2_106916 : get(c2_106916, NM(50), SITE(169240)));
}
// drums 157009
Value w18761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107272 = c[0]; 
const Value t261411 = get(self, NM(188), SITE(170143)); needObject(t261411); Value k_107273 = get(t261411, NM(164), SITE(170144)); Value X_107274 = get(t261411, NM(114), SITE(170145)); Value g_107275 = get(get(self, NM(188), SITE(170146)), NM(8), SITE(170147)); double R5_107276 = (G.DRUM_5131 * num(k_107273)); Value blur3_107277 = ({ const Value t261412[] = {Value(((num(({ const Value t261413 = get(self, NM(1072), SITE(170148)); truthy(t261413) ? t261413 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp23_5129, undefined, t261412, uint32_t(1)); }); double a0_107278 = ({ double t261415 = (-num(({ const Value t261414 = get(self, NM(111), SITE(170149)); truthy(t261414) ? t261414 : Value(0.0); }))); (t261415 / G.DRUM_5131); });
for (Walk t261416(get(self, NM(1139), SITE(170150))); t261416.next();) { Value a2_107279 = t261416.now();
{
Value c2_107280 = ({ const Value t261417[] = {get(a2_107279, NM(7), SITE(170151))}; call(X_107274, undefined, t261417, uint32_t(1)); }); Value y_107281 = add(add(g_107275, Value(R5_107276)), Value(0.6));
(void)({ const Value t261418 = x_107272; invoke(t261418, NM(35), SITE(170152), nullptr, uint32_t(0)); });
(void)({ const Value t261419 = x_107272; invoke(t261419, NM(180), SITE(170153), nullptr, uint32_t(0)); });
(void)({ const Value t261420 = x_107272; ({ const Value t261421[] = {c2_107280, y_107281, Value(R5_107276), Value(0.0), Value(G.TAU65_5130)}; invoke(t261420, NM(196), SITE(170154), t261421, uint32_t(5)); }); });
Value G21_107282 = ({ const Value t261422 = x_107272; ({ const Value t261423[] = {Value((num(c2_107280) - R5_107276)), Value((num(y_107281) - R5_107276)), add(c2_107280, Value(R5_107276)), add(y_107281, Value(R5_107276))}; invoke(t261422, NM(295), SITE(170155), t261423, uint32_t(4)); }); });
(void)({ const Value t261424 = G21_107282; ({ const Value t261425[] = {Value(0.0), TX(7426)}; invoke(t261424, NM(45), SITE(170156), t261425, uint32_t(2)); }); });
(void)({ const Value t261426 = G21_107282; ({ const Value t261427[] = {Value(0.5), TX(4285)}; invoke(t261426, NM(45), SITE(170157), t261427, uint32_t(2)); }); });
(void)({ const Value t261428 = G21_107282; ({ const Value t261429[] = {Value(1.0), TX(4164)}; invoke(t261428, NM(45), SITE(170158), t261429, uint32_t(2)); }); });
(void)({ const Value t261430 = G21_107282; set(x_107272, NM(27), t261430, SITE(170159)); t261430; });
(void)({ const Value t261431 = x_107272; invoke(t261431, NM(182), SITE(170160), nullptr, uint32_t(0)); });
(void)({ const Value t261432 = G.INK8_5132; set(x_107272, NM(179), t261432, SITE(170161)); t261432; });
(void)({ const double t261433 = 1.0; set(x_107272, NM(183), Value(t261433), SITE(170162)); t261433; });
(void)({ const Value t261434 = x_107272; invoke(t261434, NM(184), SITE(170163), nullptr, uint32_t(0)); });
(void)({ const Value t261435 = x_107272; invoke(t261435, NM(180), SITE(170164), nullptr, uint32_t(0)); });
(void)({ const Value t261436 = x_107272; ({ const Value t261437[] = {c2_107280, y_107281, Value((R5_107276 * 0.86)), Value(0.0), Value(G.TAU65_5130)}; invoke(t261436, NM(196), SITE(170165), t261437, uint32_t(5)); }); });
(void)({ const Value t261438 = TX(23); set(x_107272, NM(27), t261438, SITE(170166)); t261438; });
(void)({ const Value t261439 = x_107272; invoke(t261439, NM(182), SITE(170167), nullptr, uint32_t(0)); });
(void)({ const Value t261440 = glue({TX(14598), Value((0.75 * (1.0 - num(blur3_107277)))), TX(22)}); set(x_107272, NM(27), t261440, SITE(170168)); t261440; });
{ double n3_107283 = 0.0;
for (; (n3_107283 < 5.0); (n3_107283 = (n3_107283 + 1.0))) {
{
double u_107284 = (a0_107278 + (({ double t261442 = n3_107283; (t261442 * G.TAU65_5130); }) / 5.0));
(void)({ const Value t261443 = x_107272; invoke(t261443, NM(180), SITE(170169), nullptr, uint32_t(0)); });
(void)({ const Value t261444 = x_107272; ({ const Value t261445[] = {c2_107280, y_107281, Value((R5_107276 * 0.84)), Value(u_107284), Value((u_107284 + 0.42))}; invoke(t261444, NM(196), SITE(170170), t261445, uint32_t(5)); }); });
(void)({ const Value t261446 = x_107272; ({ const Value t261447[] = {c2_107280, y_107281, Value((R5_107276 * 0.5)), Value((u_107284 + 0.36)), Value((u_107284 + 0.06)), Value(true)}; invoke(t261446, NM(196), SITE(170171), t261447, uint32_t(6)); }); });
(void)({ const Value t261448 = x_107272; invoke(t261448, NM(185), SITE(170172), nullptr, uint32_t(0)); });
(void)({ const Value t261449 = x_107272; invoke(t261449, NM(182), SITE(170173), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_107277)) {
{
(void)({ const Value t261450 = x_107272; invoke(t261450, NM(180), SITE(170174), nullptr, uint32_t(0)); });
(void)({ const Value t261451 = x_107272; ({ const Value t261452[] = {c2_107280, y_107281, Value((R5_107276 * 0.84)), Value(0.0), Value(G.TAU65_5130)}; invoke(t261451, NM(196), SITE(170175), t261452, uint32_t(5)); }); });
(void)({ const Value t261453 = glue({TX(14598), Value((0.3 * num(blur3_107277))), TX(22)}); set(x_107272, NM(27), t261453, SITE(170176)); t261453; });
(void)({ const Value t261454 = x_107272; invoke(t261454, NM(182), SITE(170177), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t261455 = glue({TX(14599), Value((1.0 - (0.8 * num(blur3_107277)))), TX(22)}); set(x_107272, NM(179), t261455, SITE(170178)); t261455; });
(void)({ const double t261456 = Jmax(1.4, (0.035 * num(k_107273))); set(x_107272, NM(183), Value(t261456), SITE(170179)); t261456; });
(void)({ const Value t261457 = x_107272; invoke(t261457, NM(180), SITE(170180), nullptr, uint32_t(0)); });
(void)({ const Value t261458 = x_107272; ({ const Value t261459[] = {c2_107280, y_107281, Value((R5_107276 * 0.93)), Value((a0_107278 - 0.13)), Value((a0_107278 + 0.13))}; invoke(t261458, NM(196), SITE(170181), t261459, uint32_t(5)); }); });
(void)({ const Value t261460 = x_107272; invoke(t261460, NM(184), SITE(170182), nullptr, uint32_t(0)); });
(void)({ const Value t261461 = x_107272; invoke(t261461, NM(180), SITE(170183), nullptr, uint32_t(0)); });
(void)({ const Value t261462 = x_107272; ({ const Value t261463[] = {c2_107280, y_107281, Value((R5_107276 * 0.5)), Value(0.0), Value(G.TAU65_5130)}; invoke(t261462, NM(196), SITE(170184), t261463, uint32_t(5)); }); });
(void)({ const Value t261464 = TX(2756); set(x_107272, NM(27), t261464, SITE(170185)); t261464; });
(void)({ const Value t261465 = x_107272; invoke(t261465, NM(182), SITE(170186), nullptr, uint32_t(0)); });
if (less(get(self, NM(240), SITE(170187)), Value(0.04), 1)) {
{
(void)({ const Value t261466 = glue({TX(94), Value(double(i32((200.0 + (55.0 * num(get(self, NM(240), SITE(170188)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(240), SITE(170189)))))) | i32(0.0))), TX(14600), Value((0.85 * num(get(self, NM(240), SITE(170190))))), TX(22)}); set(x_107272, NM(27), t261466, SITE(170191)); t261466; });
(void)({ const Value t261467 = x_107272; invoke(t261467, NM(180), SITE(170192), nullptr, uint32_t(0)); });
(void)({ const Value t261468 = x_107272; ({ const Value t261469[] = {c2_107280, y_107281, Value((R5_107276 * 0.46)), Value(0.0), Value(G.TAU65_5130)}; invoke(t261468, NM(196), SITE(170193), t261469, uint32_t(5)); }); });
(void)({ const Value t261470 = x_107272; invoke(t261470, NM(182), SITE(170194), nullptr, uint32_t(0)); });
}
}
{ double n3_107285 = 0.0;
for (; (n3_107285 < 8.0); (n3_107285 = (n3_107285 + 1.0))) {
{
double u_107286 = (({ double t261472 = n3_107285; (t261472 * G.TAU65_5130); }) / 8.0);
(void)({ const Value t261473 = TX(14601); set(x_107272, NM(27), t261473, SITE(170195)); t261473; });
(void)({ const Value t261474 = x_107272; invoke(t261474, NM(180), SITE(170196), nullptr, uint32_t(0)); });
(void)({ const Value t261475 = x_107272; ({ const Value t261476[] = {add(c2_107280, Value(((std::cos(u_107286) * R5_107276) * 0.34))), add(y_107281, Value(((std::sin(u_107286) * R5_107276) * 0.34))), Value((R5_107276 * 0.09)), Value(0.0), Value(G.TAU65_5130)}; invoke(t261475, NM(196), SITE(170197), t261476, uint32_t(5)); }); });
(void)({ const Value t261477 = x_107272; invoke(t261477, NM(182), SITE(170198), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t261478 = x_107272; invoke(t261478, NM(180), SITE(170199), nullptr, uint32_t(0)); });
(void)({ const Value t261479 = x_107272; ({ const Value t261480[] = {c2_107280, y_107281, Value((R5_107276 * 0.13)), Value(0.0), Value(G.TAU65_5130)}; invoke(t261479, NM(196), SITE(170200), t261480, uint32_t(5)); }); });
(void)({ const Value t261481 = TX(2754); set(x_107272, NM(27), t261481, SITE(170201)); t261481; });
(void)({ const Value t261482 = x_107272; invoke(t261482, NM(182), SITE(170202), nullptr, uint32_t(0)); });
(void)({ const Value t261483 = G.INK8_5132; set(x_107272, NM(179), t261483, SITE(170203)); t261483; });
(void)({ const double t261484 = 0.8; set(x_107272, NM(183), Value(t261484), SITE(170204)); t261484; });
(void)({ const Value t261485 = x_107272; invoke(t261485, NM(184), SITE(170205), nullptr, uint32_t(0)); });
(void)({ const Value t261486 = x_107272; invoke(t261486, NM(40), SITE(170206), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// box11 157335
Value f18775(Value a2_107408, double b_107409, double c2_107410, double d_107411, Value f3_107412, double lw_107413, Value x_107397) { Globals& G = *now_; if (missing(lw_107413)) lw_107413 = 0.9; 
(void)({ const Value t261858 = x_107397; invoke(t261858, NM(180), SITE(170483), nullptr, uint32_t(0)); });
(void)({ const Value t261859 = x_107397; ({ const Value t261860[] = {a2_107408, Value(b_107409), Value(c2_107410), Value(d_107411)}; invoke(t261859, NM(245), SITE(170484), t261860, uint32_t(4)); }); });
(void)({ const Value t261861 = f3_107412; set(x_107397, NM(27), t261861, SITE(170485)); t261861; });
(void)({ const Value t261862 = x_107397; invoke(t261862, NM(182), SITE(170486), nullptr, uint32_t(0)); });
if (truthy(lw_107413)) {
{
(void)({ const Value t261863 = G.INK8_5132; set(x_107397, NM(179), t261863, SITE(170487)); t261863; });
(void)({ const double t261864 = lw_107413; set(x_107397, NM(183), Value(t261864), SITE(170488)); t261864; });
(void)({ const Value t261865 = x_107397; invoke(t261865, NM(184), SITE(170489), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 157979
Value w18847(const Call& c) { (void)c;     Value a2_107777 = c[0]; Value b_107778 = c[1]; 
return Value(({ const double t262900 = ({ Value t262898 = get(b_107778, NM(248), SITE(171412)); (num(t262898) - num(get(a2_107777, NM(248), SITE(171413)))); }); truthy(t262900) ? t262900 : ({ Value t262899 = get(a2_107777, NM(141), SITE(171414)); (num(t262899) - num(get(b_107778, NM(141), SITE(171415)))); }); }));
}
// function 158022
Value w18867(const Call& c) { (void)c;   const Value L5_107790 = c.fn->held_()[0]; const Value q__107819 = c.fn->held_()[1];  Value p_107854 = c[0]; 
return ({ const Value t263116 = ({ const Value t263114 = L5_107790; ({ const Value t263115[] = {p_107854}; invoke(t263114, NM(297), SITE(171579), t263115, uint32_t(1)); }); }); ({ const Value t263117[] = {q__107819}; invoke(t263116, NM(16), SITE(171580), t263117, uint32_t(1)); }); });
}
// lengthOf 158405
Value w18915(const Call& c) { Globals& G = *now_; (void)c;     Value m3_108151 = c[0]; 
return glue({({ const Value t263601 = ({ const Value t263600[] = {m3_108151}; call(G.far6_5163, undefined, t263600, uint32_t(1)); }); ({ const Value t263602[] = {Value(1.0)}; invoke(t263601, NM(195), SITE(171973), t263602, uint32_t(1)); }); }), TX(235), call(G.LEN_5164, undefined, nullptr, uint32_t(0))});
}
// function 159962
Value w19035(const Call& c) { (void)c;     Value p_108711 = c[0]; 
return get(p_108711, NM(423), SITE(173571));
}
// leaping 160494
Value w19079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108922 = c[0]; 
Value L5_108923 = get(self, NM(1184), SITE(174310));
if (!truthy(L5_108923)) {
return undefined;
}
(void)({ const Value t266024 = L5_108923; const Value t266026 = get(t266024, NM(1198), SITE(174311)); const Value t266027 = add(t266026, dt_108922); set(t266024, NM(1198), t266027, SITE(174312)); t266027; });
Value u_108924 = (truthy(({ const Value t266034 = ({ const Value t266033 = get(self, NM(1428), SITE(174318)); !truthy(t266033) ? t266033 : ({ Value t266031; t266031 = ({ const Value t266032 = get(self, NM(1582), SITE(174319)); if (t266032.none()) goto L266030; get(t266032, NM(1497), SITE(174320)); }); L266030: t266031; }); }); !truthy(t266034) ? t266034 : Value(less(get(L5_108923, NM(1198), SITE(174321)), Value(8.0), 0)); })) ? ({ const Value t266028 = get(get(get(self, NM(1582), SITE(174313)), NM(1497), SITE(174314)), NM(347), SITE(174315)); ({ const Value t266029[] = {get(L5_108923, NM(543), SITE(174316))}; invoke(t266028, NM(3742), SITE(174317), t266029, uint32_t(1)); }); }) : Value(1.0));
(void)({ const Value t266037 = ({ Value t266036 = get(L5_108923, NM(131), SITE(174322)); add(t266036, Value((({ Value t266035 = get(L5_108923, NM(543), SITE(174323)); (num(t266035) - num(get(L5_108923, NM(131), SITE(174324)))); }) * num(u_108924)))); }); set(self, NM(133), t266037, SITE(174325)); t266037; });
if (less(u_108924, Value(1.0), 3)) {
(void)({ const Value t266038 = null; set(self, NM(1184), t266038, SITE(174326)); t266038; });
}
return undefined;
}
// go4 160810
Value f19116(Value a2_108992, Value b_108993, double T6_108994, Value dt_108984) { 
double d_108995 = (num(b_108993) - num(a2_108992));
return ((std::fabs(d_108995) < 0.001) ? b_108993 : add(a2_108992, Value((d_108995 * (1.0 - std::exp(((-num(dt_108984)) / T6_108994)))))));
}
// X 161387
Value w19159(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_109319 = c.fn->held_()[0]; const double half6_109324 = num(c.fn->held_()[1]); const Value k_109321 = c.fn->held_()[2];  Value m4_109329 = c[0]; 
return add(px3_109319, Value((({ Value t267991 = add(Value(half6_109324), m4_109329); (num(t267991) - num(get(self, NM(1864), SITE(176857)))); }) * num(k_109321))));
}
// function 161609
Value w19189(const Call& c) { Globals& G = *now_; (void)c;   const Value x_109233 = c.fn->held_()[0]; Box* X_109422 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double y_109255 = num(c.fn->held_()[2]); const Value soft9_109258 = c.fn->held_()[3]; const double tight2_109419 = num(c.fn->held_()[4]);  Value q2_109426 = c[0]; 
(void)({ const Value t268127[] = {x_109233, q2_109426, X_109422->v, Value((y_109255 + 18.0)), Value(17.5), soft9_109258}; call(G.figure_101, undefined, t268127, uint32_t(6)); });
(void)(X_109422->v = ({ Value t268128 = X_109422->v; add(t268128, Value(f19186(q2_109426, tight2_109419))); }));
return undefined;
}
// function 162821
Value w19321(const Call& c) { Globals& G = *now_; (void)c;     Value b_109962 = c[0]; 
return ({ const Value t269386 = get(b_109962, NM(2950), SITE(178030)); truthy(t269386) ? t269386 : Value(({ Value t269385 = get(b_109962, NM(536), SITE(178031)); less(t269385, Value(G.ON2_5307), 1); })); });
}
// letGo 162885
Value w19324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t269418(listed({TX(5076), TX(5163), TX(4892), TX(2969)})); t269418.next();) { Value n3_109977 = t269418.now();
if (truthy(element(get(self, NM(188), SITE(178064)), n3_109977))) {
{
(void)({ const double t269419 = 0.0; put(get(self, NM(188), SITE(178065)), n3_109977, Value(t269419)); t269419; });
(void)({ const Value t269420 = get(self, NM(203), SITE(178066)); ({ const Value t269421[] = {n3_109977, Value(0.0)}; invoke(t269420, NM(760), SITE(178067), t269421, uint32_t(2)); }); });
}
}
}
for (Keys t269422(get(self, NM(1269), SITE(178068))); t269422.next();) { Value a2_109978 = t269422.now();
if (truthy(element(get(self, NM(1269), SITE(178069)), a2_109978))) {
(void)({ Value t269424; t269424 = ({ const Value t269425 = element(get(get(self, NM(203), SITE(178070)), NM(2149), SITE(178071)), a2_109978); if (t269425.none()) goto L269423; const Value t269426 = get(t269425, NM(614), SITE(178072)); if (t269426.none()) goto L269423; call(t269426, t269425, nullptr, uint32_t(0)); }); L269423: t269424; });
}
}
(void)({ const Value t269427 = Value(object()); set(self, NM(1269), t269427, SITE(178073)); t269427; });
return undefined;
}
// roll 163863
Value w19384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110209 = c[0]; Value k_110210 = c[1]; 
Value X_110211 = get(self, NM(1443), SITE(178620)); double to2_110212 = ({ Value t270090 = add(({ Value t270088 = element(get(X_110211, NM(2037), SITE(178621)), k_110210); add(t270088, Value((num(get(self, NM(4), SITE(178622))) / 2.0))); }), Value(0.1)); Jmax(num(t270090), (({ Value t270089 = element(get(X_110211, NM(327), SITE(178623)), k_110210); (num(t270089) - (num(get(self, NM(4), SITE(178624))) / 2.0)); }) - 0.4)); }); Value v_110213 = get(self, NM(188), SITE(178625));
(void)({ const double t270091 = 0.0; set(self, NM(1994), Value(t270091), SITE(178626)); t270091; });
(void)({ const double t270092 = 0.2; set(self, NM(704), Value(t270092), SITE(178627)); t270092; });
(void)({ Value t270095 = get(self, NM(265), SITE(178630)); ({ const double t270094 = Jmax(0.0, ({ Value t270093 = get(get(self, NM(265), SITE(178628)), NM(0), SITE(178629)); (num(t270093) - (4000.0 * num(dt_110209))); })); set(t270095, NM(0), Value(t270094), SITE(178631)); t270094; }); });
(void)({ const double t270096 = Jmax(0.0, (num(v_110213) - ((2.2 + ((0.004 * num(v_110213)) * num(v_110213))) * num(dt_110209)))); set(self, NM(188), Value(t270096), SITE(178632)); t270096; });
double d_110214 = (to2_110212 - num(get(self, NM(8), SITE(178633))));
(void)({ const Value t270097 = self; const Value t270099 = get(t270097, NM(808), SITE(178634)); const Value t270100 = add(t270099, ({ const Value t270101[] = {Value(({ Value t270103 = ({ const Value t270102[] = {Value((d_110214 * 0.8)), Value(((-0.25) * num(get(self, NM(188), SITE(178635))))), Value((0.25 * num(get(self, NM(188), SITE(178636)))))}; call(G.clamp4_260, undefined, t270102, uint32_t(3)); }); (num(t270103) - num(get(self, NM(808), SITE(178637)))); })), Value(((-4.0) * num(dt_110209))), Value((4.0 * num(dt_110209)))}; call(G.clamp4_260, undefined, t270101, uint32_t(3)); })); set(t270097, NM(808), t270100, SITE(178638)); t270100; });
if (less(get(self, NM(188), SITE(178639)), Value(0.05), 0)) {
(void)({ const double t270104 = 0.0; set(self, NM(808), Value(t270104), SITE(178640)); t270104; });
}
(void)({ const Value t270105 = self; const Value t270107 = get(t270105, NM(8), SITE(178641)); const Value t270108 = add(t270107, Value((num(get(self, NM(808), SITE(178642))) * num(dt_110209)))); set(t270105, NM(8), t270108, SITE(178643)); t270108; });
(void)({ const Value t270109 = self; const Value t270111 = get(t270109, NM(78), SITE(178644)); const Value t270112 = add(t270111, Value(((num(add(v_110213, get(self, NM(188), SITE(178645)))) / 2.0) * num(dt_110209)))); set(t270109, NM(78), t270112, SITE(178646)); t270112; });
(void)({ const Value t270113 = self; const Value t270115 = get(t270113, NM(805), SITE(178647)); const Value t270116 = add(t270115, Value(({ double t270119 = ({ double t270118 = ({ Value t270117 = get(self, NM(808), SITE(178648)); std::atan2(num(t270117), Jmax(4.0, num(get(self, NM(188), SITE(178649))))); }); (t270118 - num(get(self, NM(805), SITE(178650)))); }); (t270119 * Jmin(1.0, (num(dt_110209) * 8.0))); }))); set(t270113, NM(805), t270116, SITE(178651)); t270116; });
if (less(get(self, NM(188), SITE(178652)), Value(0.05), 0)) {
(void)({ const Value t270120 = self; const Value t270122 = get(t270120, NM(4176), SITE(178653)); const Value t270123 = add(t270122, dt_110209); set(t270120, NM(4176), t270123, SITE(178654)); t270123; });
}
return undefined;
}
// yearDay 164656
Value w19426(const Call& c) { (void)c;     Value week2_110594 = c[0]; Value t271143 = c[1]; if (t271143.undef()) t271143 = Value(0.0); Value plus2_110595 = t271143; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t271144 = week2_110594; truthy(t271144) ? t271144 : Value(1.0); })) - 1.0))))), plus2_110595);
}
// only 165312
Value w19482(const Call& c) { (void)c;     Value x_110650 = c[0]; 
return get(x_110650, NM(299), SITE(179874));
}
// then 165647
Value w19591(const Call& c) { (void)c;     Value x_110744 = c[0]; Value k_110745 = c[1]; 
return (equal(k_110745, TX(3194)) ? listed({listed({TX(342), TX(15499)}), listed({TX(3210), TX(15500), TX(15501)}), listed({TX(3210), TX(15502), TX(15503)}), listed({TX(2), TX(15504)}), listed({TX(3210), TX(15505), TX(15506)})}) : ({ Arr* t271236 = array(4); t271236->push(listed({TX(342), TX(15499)})); spread(t271236, (equal(k_110745, TX(15494)) ? listed({listed({TX(3210), TX(15507), TX(5028)}), listed({TX(2), TX(15508)})}) : Value(array()))); t271236->push(listed({TX(3210), TX(15509), TX(15510)})); t271236->push(listed({TX(2), TX(15511)})); Value{t271236}; }));
}
// act 165759
Value w19617(const Call& c) { (void)c;     Value x_110773 = c[0]; Value k_110774 = c[1]; Value D10_110775 = c[2]; 
(void)({ const Value t271258 = TX(3200); set(get(get(x_110773, NM(78), SITE(180011)), NM(2156), SITE(180012)), NM(76), t271258, SITE(180013)); t271258; });
(void)({ const double t271259 = 1.0; set(get(x_110773, NM(202), SITE(180014)), NM(2174), Value(t271259), SITE(180015)); t271259; });
(void)({ const Value t271260 = D10_110775; ({ const Value t271261[] = {get(x_110773, NM(78), SITE(180016))}; invoke(t271260, NM(2684), SITE(180017), t271261, uint32_t(1)); }); });
return undefined;
}
// log 165833
Value w19634(const Call& c) { (void)c;     Value x_110794 = c[0]; Value k_110795 = c[1]; 
return (equal(k_110795, TX(2278)) ? TX(15682) : TX(15683));
}
// courseIn 166315
Value w19728(const Call& c) { Globals& G = *now_; (void)c;     Value id_110889 = c[0]; 
return ({ const Value t271361 = G.COURSES_5320; ({ const Value t271362[] = {Value(function(w19729, "", 1, {id_110889}, 2))}; invoke(t271361, NM(381), SITE(180237), t271362, uint32_t(1)); }); });
}
// ride5 166650
Value w19755(const Call& c) { Globals& G = *now_; (void)c;     Value i_110947 = c[0]; 
return ({ const Value t271422 = ({ Value t271421 = made(SHAPE(899), {TX(675), TX(669)}); element(t271421, ({ const Value t271420[] = {i_110947}; call(G.kindOf7_5476, undefined, t271420, uint32_t(1)); })); }); truthy(t271422) ? t271422 : TX(2649); });
}
// him 166757
Value w19772(const Call& c) { (void)c;     Value r_110975 = c[0]; 
return (equal(get(r_110975, NM(4202), SITE(180285)), TX(344)) ? TX(15910) : TX(15911));
}
// sprayPrice 166858
Value w19795(const Call& c) { Globals& G = *now_; (void)c;     Value i_111019 = c[0]; Value v_111020 = c[1]; 
Value c2_111021 = element(G.CARS6_5463, i_111019); double base11_111022 = ({ Value t271540 = ({ const Value t271537[] = {Value((500.0 + (num(get(c2_111021, NM(2206), SITE(180333))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp39_5448, undefined, t271537, uint32_t(3)); }); (num(t271540) * num(({ const Value t271539 = ({ Value t271538 = made(SHAPE(2728), {Value(0.4), Value(0.12), Value(2.2)}); element(t271538, get(c2_111021, NM(57), SITE(180334))); }); truthy(t271539) ? t271539 : Value(1.0); }))); });
return ({ const Value t271541[] = {Value((base11_111022 * num((equal(Value(kindOf(v_111020)), TX(1863)) ? Value(1.15) : (truthy(({ const Value t271545 = v_111020; ({ const Value t271546[] = {TX(4732)}; invoke(t271545, NM(380), SITE(180337), t271546, uint32_t(1)); }); })) ? get(({ Value t271544 = G.WILD_926; element(t271544, ({ const Value t271542 = v_111020; ({ const Value t271543[] = {Value(2.0)}; invoke(t271542, NM(232), SITE(180335), t271543, uint32_t(1)); }); })); }), NM(164), SITE(180336)) : Value(1.0))))))}; call(G.round52_5453, undefined, t271541, uint32_t(1)); });
}
// mixWear 166892
Value w19800(const Call& c) { (void)c;     Value car3_111029 = c[0]; 
return Value((!truthy(get(car3_111029, NM(787), SITE(180356))) ? 1.0 : (!truthy(get(get(car3_111029, NM(787), SITE(180354)), NM(1292), SITE(180355))) ? 1.6 : (equal(get(get(car3_111029, NM(787), SITE(180352)), NM(164), SITE(180353)), TX(15131)) ? 1.35 : 0.8))));
}
// function 166974
Value w19831(const Call& c) { (void)c;   const Value id_111093 = c.fn->held_()[0];  Value l_111094 = c[0]; 
return Value(equal(get(l_111094, NM(146), SITE(180446)), id_111093));
}
// q4 167295
Value w19873(const Call& c) { (void)c;     Value q2_111166 = c[0]; 
return Value(equal(get(q2_111166, NM(164), SITE(180542)), TX(2649)));
}
// text 167472
Value w19920(const Call& c) { (void)c;      
return TX(15954);
}
// title 167481
Value w19941(const Call& c) { (void)c;      
return TX(15970);
}
// title 167484
Value w19951(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111247 = c[0]; 
return glue({TX(15977), ({ const Value t271973[] = {({ Value t271975; t271975 = ({ const Value t271978 = ({ const Value t271976 = get(s2_111247, NM(1503), SITE(180657)); ({ const Value t271977[] = {Value(function(w19952, "", 1, {s2_111247}, 2))}; invoke(t271976, NM(381), SITE(180658), t271977, uint32_t(1)); }); }); if (t271978.none()) goto L271974; get(t271978, NM(141), SITE(180659)); }); L271974: t271975; })}; call(G.ride5_5478, undefined, t271973, uint32_t(1)); })});
}
// ok 167485
Value w19954(const Call& c) { (void)c;     Value s2_111249 = c[0]; 
return ({ const Value t271980 = get(s2_111249, NM(1503), SITE(180660)); ({ const Value t271981[] = {Value(function(w19955, "", 1, {s2_111249}, 2))}; invoke(t271980, NM(56), SITE(180661), t271981, uint32_t(1)); }); });
}
// b 167489
Value w19975(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111261 = c[0]; 
return listed({({ const Value t272004[] = {({ Value t272006; t272006 = ({ const Value t272009 = ({ const Value t272007 = get(s2_111261, NM(1503), SITE(180689)); ({ const Value t272008[] = {Value(function(w19976, "", 1, {s2_111261}, 2))}; invoke(t272007, NM(381), SITE(180690), t272008, uint32_t(1)); }); }); if (t272009.none()) goto L272005; get(t272009, NM(141), SITE(180691)); }); L272005: t272006; }), TX(15990), TX(15991)}; call(G.by2_5480, undefined, t272004, uint32_t(3)); }), TX(15992)});
}
// function 167491
Value w19982(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111265 = c.fn->held_()[0];  Value c2_111266 = c[0]; 
return ({ const bool t272023 = ({ Value t272021 = get(c2_111266, NM(50), SITE(180701)); equal(t272021, ({ Value t272018; t272018 = ({ const Value t272020 = ({ const Value t272019 = get(s2_111265, NM(603), SITE(180702)); if (t272019.none()) goto L272017; get(t272019, NM(266), SITE(180703)); }); if (t272020.none()) goto L272017; get(t272020, NM(1099), SITE(180704)); }); L272017: t272018; })); }); !t272023 ? Value(t272023) : ({ const Value t272022[] = {s2_111265, c2_111266}; call(G.fit2_5631, undefined, t272022, uint32_t(2)); }); });
}
// function 167630
Value w19998(const Call& c) { (void)c;   const Value id_111290 = c.fn->held_()[0];  Value x_111292 = c[0]; 
return Value(({ Value t272069 = get(x_111292, NM(50), SITE(180734)); equal(t272069, Value(num(id_111290))); }));
}
// function 167663
Value w20009(const Call& c) { Globals& G = *now_; (void)c;   const Value b_111313 = c.fn->held_()[0];  Value f3_111320 = c[0]; 
return Value((({ Value t272161 = get(element(G.FAULTS_5485, f3_111320), NM(564), SITE(180807)); (num(t272161) * num(({ const Value t272160 = element(b_111313, get(element(G.FAULTS_5485, f3_111320), NM(1895), SITE(180808))); truthy(t272160) ? t272160 : Value(0.0); }))); }) * 0.5));
}
// pays 169478
Value w20155(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111694 = c[0]; Value v_111695 = c[1]; 
return Value(Jround((num(v_111695) * num(({ Value t273480 = G.LEVELPAY_5502; element(t273480, get(s2_111694, NM(465), SITE(181838))); })))));
}
// function 169571
Value w20180(const Call& c) { (void)c;   const Value s2_111737 = c.fn->held_()[0]; const Value x_111745 = c.fn->held_()[1];  Value r_111746 = c[0]; 
Value m3_111747 = f5694(s2_111737, get(x_111745, NM(164), SITE(182071)), r_111746);
return Value((!truthy(get(m3_111747, NM(742), SITE(182072))) || !truthy(({ const Value t273682 = regex(TX(16297), ""); ({ const Value t273683[] = {get(m3_111747, NM(742), SITE(182073))}; invoke(t273682, NM(231), SITE(182074), t273683, uint32_t(1)); }); }))));
}
// function 169659
Value w20220(const Call& c) { Globals& G = *now_; (void)c;   const Value k_111839 = c.fn->held_()[0];  Value x_111841 = c[0]; 
return ({ const Value t274148 = get(({ Value t274147 = G.FAULTS_5485; element(t274147, get(x_111841, NM(202), SITE(182548))); }), NM(1079), SITE(182549)); ({ const Value t274149[] = {k_111839}; invoke(t274148, NM(306), SITE(182550), t274149, uint32_t(1)); }); });
}
// lampOf2 170751
Value w20417(const Call& c) { Globals& G = *now_; (void)c;     Value t_112245 = c[0]; Value s2_112246 = c[1]; 
return listed({({ const Value t275595 = get(s2_112246, NM(4237), SITE(184225)); !t275595.none() ? t275595 : ({ const Value t275594[] = {t_112245}; call(G.dying_5748, undefined, t275594, uint32_t(1)); }); }), ({ const Value t275596 = get(s2_112246, NM(4238), SITE(184226)); !t275596.none() ? t275596 : Value(1.0); })});
}
// function 170802
Value w20438(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112285 = c[0]; 
return ({ const Value t275695[] = {p2_112285, made(SHAPE(1003), {TX(16756)})}; call(G.mug_1923, undefined, t275695, uint32_t(2)); });
}
// sparks2 171135
Value w20483(const Call& c) { (void)c;     Value x_112437 = c[0]; Value X_112438 = c[1]; Value Y_112439 = c[2]; Value k_112440 = c[3]; Value t_112441 = c[4]; Value n3_112442 = c[5]; Value t276129 = c[6]; if (t276129.undef()) t276129 = Value(0.9); Value reach9_112443 = t276129; 
(void)({ const Value t276130 = TX(91); set(x_112437, NM(178), t276130, SITE(184737)); t276130; });
{ double i_112444 = 0.0;
for (; less(Value(i_112444), n3_112442, 0); (i_112444 = (i_112444 + 1.0))) {
{
const Value t276132 = listOf(f62(t_112441, Value(2.3), Value(i_112444), Value(5.0))); Value u_112445 = element(t276132, 0.0); Value r_112446 = element(t276132, 1.0); double vx_112447 = (((num(({ const Value t276133[] = {Value(1.0)}; call(r_112446, undefined, t276133, uint32_t(1)); })) - 0.5) * 2.4) * num(reach9_112443)); double vy_112448 = (num(({ const Value t276134[] = {Value(2.0)}; call(r_112446, undefined, t276134, uint32_t(1)); })) * 1.6); double a2_112449 = (vx_112447 * num(u_112445)); double b_112450 = ({ double t276135 = (vy_112448 * num(u_112445)); (t276135 - ((2.6 * num(u_112445)) * num(u_112445))); }); double d_112451 = 0.03;
(void)({ const Value t276136 = glue({TX(438), Value(double(i32((200.0 - (90.0 * num(u_112445)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_112445)))) | i32(0.0))), TX(1), Value((1.0 - num(u_112445))), TX(22)}); set(x_112437, NM(179), t276136, SITE(184738)); t276136; });
(void)({ const double t276137 = Jmax(1.0, (0.014 * num(k_112440))); set(x_112437, NM(183), Value(t276137), SITE(184739)); t276137; });
(void)({ const Value t276138 = x_112437; invoke(t276138, NM(180), SITE(184740), nullptr, uint32_t(0)); });
(void)({ const Value t276139 = x_112437; ({ const Value t276140[] = {add(X_112438, Value((a2_112449 * num(k_112440)))), Value((num(Y_112439) - (b_112450 * num(k_112440))))}; invoke(t276139, NM(187), SITE(184741), t276140, uint32_t(2)); }); });
(void)({ const Value t276141 = x_112437; ({ const Value t276142[] = {add(X_112438, Value(((a2_112449 + (vx_112447 * d_112451)) * num(k_112440)))), Value((num(Y_112439) - ((b_112450 + ((vy_112448 - (5.2 * num(u_112445))) * d_112451)) * num(k_112440))))}; invoke(t276141, NM(186), SITE(184742), t276142, uint32_t(2)); }); });
(void)({ const Value t276143 = x_112437; invoke(t276143, NM(184), SITE(184743), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// drawing 171345
Value w20512(const Call& c) { (void)c;     Value p_112509 = c[0]; Value t276274 = c[1]; if (t276274.undef()) t276274 = Value(0.0); Value askew_112510 = t276274; 
return ({ const Value t276275 = p_112509; ({ const Value t276276[] = {Value(0.21), Value(0.3), Value(function(w20513, "", 1, {}, 2)), askew_112510}; invoke(t276275, NM(419), SITE(184926), t276276, uint32_t(4)); }); });
}
// function 172308
Value w20653(const Call& c) { (void)c;     Value c2_112800 = c[0]; 
double u_112801 = (0.5 + (0.5 * std::sin((num(get(c2_112800, NM(153), SITE(185420))) * 0.23)))); Value q2_112802 = get(get(get(c2_112800, NM(832), SITE(185421)), NM(54), SITE(185422)), NM(2172), SITE(185423));
(void)({ const Value t277010 = get(c2_112800, NM(254), SITE(185424)); ({ const Value t277011[] = {({ const Value t277012 = c2_112800; ({ const Value t277013[] = {add(get(q2_112802, NM(7), SITE(185425)), Value(0.93))}; invoke(t277012, NM(114), SITE(185426), t277013, uint32_t(1)); }); }), Value(({ Value t277014 = get(get(c2_112800, NM(570), SITE(185427)), NM(119), SITE(185428)); (num(t277014) - (2.95 * num(get(get(c2_112800, NM(570), SITE(185429)), NM(164), SITE(185430))))); })), Value(function(w20654, "", 1, {Value(u_112801)}, 2))}; invoke(t277010, NM(54), SITE(185431), t277011, uint32_t(3)); }); });
return undefined;
}
// function 172529
Value w20683(const Call& c) { (void)c;   const Value x_112907 = c.fn->held_()[0]; const Value t_112909 = c.fn->held_()[1];  Value p_112910 = c[0]; 
(void)({ const Value t277196 = p_112910; ({ const Value t277197[] = {add(x_112907, Value(0.3)), Value(1.36), Value(function(w20684, "", 1, {t_112909}, 2)), Value((-0.5)), Value(0.95)}; invoke(t277196, NM(419), SITE(185566), t277197, uint32_t(5)); }); });
(void)({ const Value t277198 = p_112910; ({ const Value t277199[] = {add(x_112907, Value(0.52)), Value(1.02), Value(function(w20685, "", 1, {}, 2))}; invoke(t277198, NM(419), SITE(185567), t277199, uint32_t(3)); }); });
(void)({ const Value t277200 = p_112910; ({ const Value t277201[] = {listed({listed({add(x_112907, Value(0.54)), Value(1.36)}), listed({add(x_112907, Value(0.54)), Value(1.12)})}), TX(16921), Value(0.012)}; invoke(t277200, NM(204), SITE(185568), t277201, uint32_t(3)); }); });
return undefined;
}
// things 172690
Value w20756(const Call& c) { Globals& G = *now_; (void)c;      
return G.things19_5924;
}
// plan 172708
Value w20769(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_7996;
}
// on5 173234
Value w20815(const Call& c) { (void)c;     Value t_113122 = c[0]; Value a2_113123 = c[1]; Value b_113124 = c[2]; 
return Value((less(t_113122, a2_113123, 3) && less(t_113122, b_113124, 0)));
}
// boiler 173311
Value w20828(const Call& c) { (void)c;     Value p_113143 = c[0]; Value t_113144 = c[1]; Value t277865 = c[2]; if (t277865.undef()) t277865 = Value(object()); Value s2_113145 = t277865; 
(void)({ const Value t277866 = p_113143; ({ const Value t277867[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4500)}; invoke(t277866, NM(158), SITE(186115), t277867, uint32_t(5)); }); });
(void)({ const Value t277868 = p_113143; ({ const Value t277869[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t277870 = p_113143; ({ const Value t277871[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16980)}), listed({Value(0.3), TX(16981)}), listed({Value(1.0), TX(16982)})}; invoke(t277870, NM(266), SITE(186116), t277871, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t277868, NM(158), SITE(186117), t277869, uint32_t(7)); }); });
(void)({ const Value t277872 = p_113143; ({ const Value t277873[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(16983), Value(1.0), Value(0.01)}; invoke(t277872, NM(158), SITE(186118), t277873, uint32_t(7)); }); });
{ double n3_113147 = 0.0;
for (; (n3_113147 < 4.0); (n3_113147 = (n3_113147 + 1.0))) {
{
double f3_113148 = (0.02 + (0.014 * std::fabs(std::sin(({ double t277875 = (num(t_113144) * 9.0); (t277875 + (n3_113147 * 1.7)); })))));
(void)({ const Value t277876 = p_113143; ({ const Value t277877[] = {listed({listed({Value((0.145 + (n3_113147 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_113147 * 0.036))), Value((0.108 + f3_113148))}), listed({Value((0.172 + (n3_113147 * 0.036))), Value(0.108)})}), TX(16984), Value(0.0)}; invoke(t277876, NM(254), SITE(186119), t277877, uint32_t(3)); }); });
}
} }
(void)({ const Value t277878 = p_113143; ({ const Value t277879[] = {Value(0.32), Value(0.24), Value(0.045), TX(16975)}; invoke(t277878, NM(143), SITE(186120), t277879, uint32_t(4)); }); });
double v_113146 = (1.4 + (0.1 * std::sin((num(t_113144) * 0.7))));
(void)({ const Value t277880 = p_113143; ({ const Value t277881[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_113146)))), Value((0.24 + (0.035 * std::sin(v_113146))))})}), TX(4183), Value(0.006)}; invoke(t277880, NM(204), SITE(186121), t277881, uint32_t(3)); }); });
(void)({ const Value t277882 = p_113143; ({ const Value t277883[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(16985), Value(0.0)}; invoke(t277882, NM(158), SITE(186122), t277883, uint32_t(6)); }); });
(void)({ const Value t277884 = p_113143; ({ const Value t277885[] = {TX(16986), Value(0.18), Value(0.485), Value(0.05), TX(16987)}; invoke(t277884, NM(153), SITE(186123), t277885, uint32_t(5)); }); });
(void)({ const Value t277886 = p_113143; ({ const Value t277887[] = {TX(16988), Value(0.18), Value(0.425), Value(0.05), TX(16987)}; invoke(t277886, NM(153), SITE(186124), t277887, uint32_t(5)); }); });
for (Walk t277888(listed({Value(0.08), Value(0.2), Value(0.32)})); t277888.next();) { Value a2_113149 = t277888.now();
(void)({ const Value t277889 = p_113143; ({ const Value t277890[] = {listed({listed({a2_113149, Value(0.0)}), listed({a2_113149, Value((-0.32))})}), TX(4505), Value(0.022)}; invoke(t277889, NM(285), SITE(186125), t277890, uint32_t(3)); }); });
}
return undefined;
}
// function 174388
Value w20971(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_113470 = c.fn->held_()[0]; const bool truck3_113482 = truthy(c.fn->held_()[1]);  Value p3_113504 = c[0]; 
(void)({ const Value t278993 = p3_113504; ({ const Value t278994[] = {Value(0.0), Value(0.06), Value(0.012), TX(1807)}; invoke(t278993, NM(143), SITE(186845), t278994, uint32_t(4)); }); });
Value D10_113505 = get(get(shop2_113470, NM(763), SITE(186846)), NM(2105), SITE(186847));
if (truck3_113482) {
{
(void)({ const Value t278995 = p3_113504; ({ const Value t278996[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(4097), G.INK14_5937, Value(0.01)}; invoke(t278995, NM(158), SITE(186848), t278996, uint32_t(7)); }); });
(void)({ const Value t278997 = p3_113504; ({ const Value t278998[] = {TX(17123), Value(0.0), Value((-0.07)), Value(0.045), TX(17124)}; invoke(t278997, NM(153), SITE(186849), t278998, uint32_t(5)); }); });
}
} else {
if (equal(D10_113505, TX(2708))) {
{
(void)({ const Value t278999 = p3_113504; ({ const Value t279000[] = {TX(17125), TX(17126), G.INK14_5937, Value(0.008)}; invoke(t278999, NM(248), SITE(186850), t279000, uint32_t(4)); }); });
(void)({ const Value t279001 = p3_113504; ({ const Value t279002[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1834), G.INK14_5937, Value(0.02)}; invoke(t279001, NM(158), SITE(186851), t279002, uint32_t(7)); }); });
(void)({ const Value t279003 = p3_113504; ({ const Value t279004[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1834), G.INK14_5937, Value(0.02)}; invoke(t279003, NM(158), SITE(186852), t279004, uint32_t(7)); }); });
}
} else {
if (equal(D10_113505, TX(4664))) {
{
(void)({ const Value t279005 = p3_113504; ({ const Value t279006[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1771), Value(0.014)}; invoke(t279005, NM(204), SITE(186853), t279006, uint32_t(3)); }); });
(void)({ const Value t279007 = p3_113504; ({ const Value t279008[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(17127), G.INK14_5937, Value(0.012)}; invoke(t279007, NM(158), SITE(186854), t279008, uint32_t(7)); }); });
(void)({ const Value t279009 = p3_113504; ({ const Value t279010[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1844), G.INK14_5937, Value(0.004)}; invoke(t279009, NM(158), SITE(186855), t279010, uint32_t(7)); }); });
(void)({ const Value t279011 = p3_113504; ({ const Value t279012[] = {TX(17128), Value(0.0), Value((-0.238)), Value(0.045), TX(1820)}; invoke(t279011, NM(153), SITE(186856), t279012, uint32_t(5)); }); });
}
} else {
(void)({ const Value t279013[] = {p3_113504}; call(G.shadesOn_5945, undefined, t279013, uint32_t(1)); });
}
}
}
return undefined;
}
// function 174509
Value w20991(const Call& c) { (void)c;     Value p2_113546 = c[0]; 
return ({ const Value t279152 = p2_113546; ({ const Value t279153[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4725), Value(0.0)}; invoke(t279152, NM(254), SITE(186947), t279153, uint32_t(3)); }); });
}
// offer 174730
Value w21032(const Call& c) { Globals& G = *now_; (void)c;     Value d_113691 = c[0]; 
return made(SHAPE(2879), {(truthy(({ const Value t279509[] = {d_113691}; call(G.kin4_5942, undefined, t279509, uint32_t(1)); })) ? TX(3031) : TX(3032)), listed({({ Obj* t279510 = object(6); copyInto(t279510, d_113691); t279510->put(NM(430), TX(2335)); t279510->put(NM(1098), TX(3298)); t279510->put(NM(133), Value(18.4)); t279510->put(NM(529), Value(0.0)); t279510->put(NM(1065), Value(function(w21033, "play", 1, {d_113691}, 0))); Value{t279510}; })})});
}
// play 174748
Value w21049(const Call& c) { (void)c;   const Value d_113721 = c.fn->held_()[0];  Value c2_113722 = c[0]; 
return f6276(c2_113722, d_113721);
}
// at 176498
Value w21205(const Call& c) { (void)c;   const Value h4_114148 = c.fn->held_()[0]; const Value g_114147 = c.fn->held_()[1];  Value t_114151 = c[0]; 
return made(SHAPE(2858), {({ const Value t280467 = h4_114148; ({ const Value t280468[] = {t_114151}; invoke(t280467, NM(54), SITE(187854), t280468, uint32_t(1)); }); }), listed({({ const Value t280469 = g_114147; ({ const Value t280470[] = {t_114151}; invoke(t280469, NM(54), SITE(187855), t280470, uint32_t(1)); }); })})});
}
// at 176545
Value w21217(const Call& c) { Globals& G = *now_; (void)c;   const Value w_114190 = c.fn->held_()[0]; const Value t0_114191 = c.fn->held_()[1]; const Value x_114189 = c.fn->held_()[2];  Value t_114192 = c[0]; 
Value m3_114193 = ({ const Value t280555 = w_114190; ({ const Value t280556[] = {t_114192}; invoke(t280555, NM(54), SITE(187936), t280556, uint32_t(1)); }); });
return made(SHAPE(2851), {m3_114193, (truthy(({ const Value t280557[] = {t_114192, t0_114191, add(t0_114191, Value(3.2))}; call(G.on9_6024, undefined, t280557, uint32_t(3)); })) ? listed({Value(function(w21218, "", 1, {x_114189, t_114192}, 2))}) : Value(array()))});
}
// VOICE3 177324
Value w21325(const Call& c) { Globals& G = *now_; (void)c;     Value room9_114461 = c[0]; 
return (truthy(element(G.OWN9_5977, room9_114461)) ? ({ const Value t281384 = get(element(G.OWN9_5977, room9_114461), NM(1469), SITE(188694)); truthy(t281384) ? t281384 : get(element(G.OWN9_5977, room9_114461), NM(2378), SITE(188695)); }) : room9_114461);
}
// function 177584
Value w21366(const Call& c) { (void)c;   const Value V5_114552 = c.fn->held_()[0];  Value q2_114555 = c[0]; 
return made(SHAPE(2846), {get(q2_114555, NM(50), SITE(189208)), ({ const Value t281888 = V5_114552; ({ const Value t281889[] = {get(q2_114555, NM(7), SITE(189209))}; invoke(t281888, NM(114), SITE(189210), t281889, uint32_t(1)); }); }), Value(({ Value t281892 = get(V5_114552, NM(119), SITE(189211)); (num(t281892) - ({ Value t281891 = ({ Value t281890 = get(q2_114555, NM(8), SITE(189212)); add(t281890, get(q2_114555, NM(203), SITE(189213))); }); (num(t281891) * num(get(V5_114552, NM(164), SITE(189214)))); })); })), Value(({ Value t281893 = get(q2_114555, NM(4), SITE(189215)); (num(t281893) * num(get(V5_114552, NM(164), SITE(189216)))); })), Value(({ Value t281894 = get(q2_114555, NM(203), SITE(189217)); (num(t281894) * num(get(V5_114552, NM(164), SITE(189218)))); }))});
}
// idler 177877
Value w21413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_114732 = c[0]; 
Value m3_114733 = ({ Value t282494 = get(self, NM(430), SITE(189817)); double t282495 = Jmax(0.0, ({ Value t282493 = get(self, NM(153), SITE(189818)); (num(t282493) - num(get(self, NM(3875), SITE(189819)))); })); f6477(t282494, t282495, get(self, NM(483), SITE(189820)), s2_114732); }); double j_114734 = (({ Value t282497 = get(s2_114732, NM(2213), SITE(189823)); equal(t282497, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t282496 = get(self, NM(153), SITE(189821)); (num(t282496) - num(get(s2_114732, NM(2213), SITE(189822)))); }));
return (((j_114734 < 0.9) && equal(get(self, NM(430), SITE(189824)), TX(3121))) ? ({ Obj* t282498 = object(4); copyInto(t282498, m3_114733); t282498->put(NM(58), null); t282498->put(NM(144), TX(1286)); t282498->put(NM(832), made(SHAPE(323), {Value((0.16 * std::sin((num(({ const Value t282499[] = {Value((j_114734 / 0.45))}; call(G.clamp52_6061, undefined, t282499, uint32_t(1)); })) * M_PI))))})); Value{t282498}; }) : m3_114733);
}
// extras 177913
Value w21420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_114768 = c[0]; Value where_114769 = c[1]; 
const Value t282567 = c2_114768; needObject(t282567); Value p_114770 = get(t282567, NM(254), SITE(189901)); Value P15_114771 = get(t282567, NM(832), SITE(189902)); Value V5_114772 = get(t282567, NM(570), SITE(189903)); Value X_114773 = get(t282567, NM(114), SITE(189904)); Value s2_114774 = get(t282567, NM(78), SITE(189905)); Value t_114775 = get(t282567, NM(153), SITE(189906)); Value B13_114776 = get(V5_114772, NM(119), SITE(189907)); Value k_114777 = get(V5_114772, NM(164), SITE(189908)); Value at18_114778 = Value(function(w21421, "at18", 3, {p_114770, X_114773, B13_114776, k_114777}, 2));
if (truthy(({ Value t282568 = G.PLACE5_5979; element(t282568, get(self, NM(430), SITE(189909))); }))) {
(void)({ Value t282570; t282570 = ({ const Value t282572 = ({ Value t282571 = G.PLACE5_5979; element(t282571, get(self, NM(430), SITE(189910))); }); const Value t282573 = get(t282572, NM(3734), SITE(189911)); if (t282573.none()) goto L282569; ({ const Value t282574[] = {c2_114768, where_114769, at18_114778}; call(t282573, t282572, t282574, uint32_t(3)); }); }); L282569: t282570; });
} else {
if (equal(get(self, NM(430), SITE(189912)), TX(3121))) {
{
if (equal(where_114769, TX(1435))) {
{
if (truthy(get(s2_114774, NM(1069), SITE(189913)))) {
(void)({ Value t282575 = add(get(get(get(P15_114771, NM(54), SITE(189914)), NM(1552), SITE(189915)), NM(7), SITE(189916)), Value(0.16)); f21421(t282575, Value(0.0), Value(function(w21422, "", 1, {t_114775}, 2)), p_114770, X_114773, B13_114776, k_114777); });
} else {
(void)({ Value t282576 = add(get(get(get(P15_114771, NM(54), SITE(189917)), NM(1552), SITE(189918)), NM(7), SITE(189919)), Value(0.16)); f21421(t282576, Value(0.0), Value(function(w21424, "", 1, {}, 2)), p_114770, X_114773, B13_114776, k_114777); });
}
}
}
if (truthy(({ const bool t282577 = equal(where_114769, TX(1013)); !t282577 ? Value(t282577) : get(s2_114774, NM(4302), SITE(189920)); }))) {
{
double u_114787 = Jmod((num(t_114775) * 0.05), 1.0); Value a2_114788 = ({ const Value t282578[] = {add(element(get(P15_114771, NM(402), SITE(189921)), 1.0), Value(0.5)), add(get(P15_114771, NM(327), SITE(189922)), Value(0.3)), Value(u_114787)}; call(G.mix29_6062, undefined, t282578, uint32_t(3)); }); double y_114789 = (0.62 + (0.1 * std::sin((u_114787 * 9.0))));
(void)({ const Value t282579 = p_114770; ({ const Value t282580[] = {({ const Value t282581[] = {a2_114788}; call(X_114773, undefined, t282581, uint32_t(1)); }), ({ Value t282582 = get(V5_114772, NM(8), SITE(189923)); add(t282582, Value((y_114789 * num(k_114777)))); }), Value(function(w21426, "", 1, {t_114775}, 2))}; invoke(t282579, NM(54), SITE(189924), t282580, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t282583 = equal(where_114769, TX(1013)); !t282583 ? Value(t282583) : get(s2_114774, NM(352), SITE(189925)); }))) {
(void)({ const Value t282584 = p_114770; ({ const Value t282585[] = {({ const Value t282586[] = {add(get(P15_114771, NM(485), SITE(189926)), Value(0.7))}; call(X_114773, undefined, t282586, uint32_t(1)); }), get(V5_114772, NM(8), SITE(189927)), Value(function(w21427, "", 1, {t_114775}, 2))}; invoke(t282584, NM(54), SITE(189928), t282585, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_114769, TX(1435))) {
(void)({ Value t282587 = get(get(get(P15_114771, NM(54), SITE(189929)), NM(4280), SITE(189930)), NM(7), SITE(189931)); Value t282588 = get(get(get(P15_114771, NM(54), SITE(189932)), NM(4280), SITE(189933)), NM(8), SITE(189934)); f21421(t282587, t282588, Value(function(w21429, "", 1, {s2_114774}, 2)), p_114770, X_114773, B13_114776, k_114777); });
}
if (truthy(({ const bool t282589 = equal(where_114769, TX(1435)); !t282589 ? Value(t282589) : get(s2_114774, NM(4305), SITE(189935)); }))) {
(void)({ Value t282590 = add(get(P15_114771, NM(615), SITE(189936)), Value(0.6)); f21421(t282590, Value(1.6), Value(function(w21430, "", 1, {}, 2)), p_114770, X_114773, B13_114776, k_114777); });
}
Value w_114794 = get(get(P15_114771, NM(54), SITE(189937)), NM(2370), SITE(189938));
if (truthy(({ const bool t282591 = equal(where_114769, TX(1435)); !t282591 ? Value(t282591) : get(s2_114774, NM(4306), SITE(189939)); }))) {
(void)({ Value t282593 = ({ Value t282592 = get(w_114794, NM(7), SITE(189940)); add(t282592, Value((num(get(w_114794, NM(4), SITE(189941))) * 0.62))); }); Value t282594 = add(get(w_114794, NM(8), SITE(189942)), Value(0.3)); f21421(t282593, t282594, Value(function(w21431, "", 1, {}, 2)), p_114770, X_114773, B13_114776, k_114777); });
}
if (truthy(({ const bool t282595 = equal(where_114769, TX(1435)); !t282595 ? Value(t282595) : get(s2_114774, NM(2840), SITE(189943)); }))) {
(void)({ Value t282597 = ({ Value t282596 = get(w_114794, NM(7), SITE(189944)); add(t282596, Value((num(get(w_114794, NM(4), SITE(189945))) * 0.3))); }); Value t282598 = add(get(w_114794, NM(8), SITE(189946)), Value(0.5)); f21421(t282597, t282598, Value(function(w21432, "", 1, {}, 2)), p_114770, X_114773, B13_114776, k_114777); });
}
if (truthy(({ const Value t282600 = ({ const bool t282599 = equal(where_114769, TX(1013)); !t282599 ? Value(t282599) : get(s2_114774, NM(4308), SITE(189947)); }); !truthy(t282600) ? t282600 : Value(!truthy(get(self, NM(362), SITE(189948)))); }))) {
{
double L5_114800 = (({ Value t282601 = get(P15_114771, NM(327), SITE(189949)); (num(t282601) - num(get(P15_114771, NM(12), SITE(189950)))); }) + 1.0); double a2_114801 = ({ double t282602 = (num(get(P15_114771, NM(12), SITE(189951))) - 0.4); (t282602 + Jmod((num(t_114775) * 0.16), L5_114800)); });
(void)({ const Value t282603 = p_114770; ({ const Value t282604[] = {({ const Value t282605[] = {Value(a2_114801)}; call(X_114773, undefined, t282605, uint32_t(1)); }), get(V5_114772, NM(8), SITE(189952)), Value(function(w21433, "", 1, {t_114775}, 2))}; invoke(t282603, NM(54), SITE(189953), t282604, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// play 178067
Value w21465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_114854 = c[0]; Value id_114855 = c[1]; Value room9_114856 = c[2]; Value act5_114857 = c[3]; Value o_114858 = c[4]; 
return ({ const Value t282856 = global(NM(51), SITE(190173)); ({ const Value t282857[] = {Value(function(w21466, "", 0, {room9_114856, next3_114854, id_114855, act5_114857, o_114858, self}, 2)), made(SHAPE(2949), {Value(num(id_114855)), room9_114856, act5_114857, o_114858})}; invoke(t282856, NM(470), SITE(190174), t282857, uint32_t(2)); }); });
}
// begin 178729
Value w21566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t283379 = ({ const Value t283378 = get(self, NM(362), SITE(190611)); truthy(t283378) ? t283378 : Value(!truthy(get(self, NM(763), SITE(190612)))); }); truthy(t283379) ? t283379 : get(self, NM(1033), SITE(190613)); }))) {
return Value(!!truthy(get(self, NM(362), SITE(190614))));
}
if (!truthy(get(self, NM(483), SITE(190615)))) {
{
if (!truthy(get(self, NM(4), SITE(190616)))) {
{
(void)({ Value t283381; t283381 = ({ const Value t283382 = get(self, NM(78), SITE(190617)); if (t283382.none()) goto L283380; invoke(t283382, NM(1249), SITE(190618), nullptr, uint32_t(0)); }); L283380: t283381; });
}
}
if (!truthy(get(self, NM(4), SITE(190619)))) {
return Value(false);
}
(void)({ const Value t283383 = self; ({ const Value t283384[] = {get(self, NM(4), SITE(190620)), get(self, NM(203), SITE(190621))}; invoke(t283383, NM(4156), SITE(190622), t283384, uint32_t(2)); }); });
}
}
Value a2_115121 = ({ const Value t283385 = get(self, NM(763), SITE(190623)); ({ const Value t283386[] = {({ Obj* t283387 = object(3); copyInto(t283387, ({ const Value t283388 = self; invoke(t283388, NM(2164), SITE(190624), nullptr, uint32_t(0)); })); t283387->put(NM(430), get(self, NM(430), SITE(190625))); t283387->put(NM(763), get(self, NM(763), SITE(190626))); Value{t283387}; })}; invoke(t283385, NM(1065), SITE(190627), t283386, uint32_t(1)); }); });
(void)({ const Value t283390 = ({ Obj* t283389 = object(10); t283389->put(NM(34), Value(1.0)); t283389->put(NM(128), listed({Value(0.0), get(a2_115121, NM(59), SITE(190628))})); t283389->put(NM(276), Value(array())); t283389->put(NM(2375), Value(array())); copyInto(t283389, a2_115121); t283389->put(NM(131), Value(0.0)); t283389->put(NM(543), get(a2_115121, NM(59), SITE(190629))); t283389->put(NM(578), Value(0.0)); t283389->put(NM(143), made(SHAPE(926), {Value(function(w21567, "engine", 1, {self}, 2))})); t283389->put(NM(1089), Value(function(w21568, "go", 0, {self}, 2))); Value{t283389}; }); set(self, NM(362), t283390, SITE(190630)); t283390; });
if (truthy(get(a2_115121, NM(348), SITE(190631)))) {
(void)({ const Value t283391 = global(NM(51), SITE(190632)); ({ const Value t283392[] = {get(self, NM(1455), SITE(190633)), ({ const Value t283393 = self; ({ const Value t283394[] = {get(self, NM(348), SITE(190634))}; invoke(t283393, NM(298), SITE(190635), t283394, uint32_t(1)); }); }), made(SHAPE(355), {Value(true)})}; invoke(t283391, NM(470), SITE(190636), t283392, uint32_t(3)); }); });
}
return Value(true);
}
// arm3 178946
Value w21611(const Call& c) { (void)c;   const Value p_115231 = c.fn->held_()[0]; Box* arm3_115236 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R5_115235 = c.fn->held_()[2];  Value a2_115237 = c[0]; Value b_115238 = c[1]; Value l_115239 = c[2]; Value d_115240 = c[3]; Value w_115241 = c[4]; 
if (less(l_115239, Value(0.16), 0)) {
return undefined;
}
Value e_115242 = listed({add(a2_115237, Value((std::cos(num(d_115240)) * num(l_115239)))), add(b_115238, Value((std::sin(num(d_115240)) * num(l_115239))))});
(void)({ const Value t283717 = p_115231; ({ const Value t283718[] = {listed({listed({a2_115237, b_115238}), e_115242}), TX(17404), w_115241}; invoke(t283717, NM(204), SITE(190876), t283718, uint32_t(3)); }); });
double n3_115243 = (less(l_115239, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_115244 = 0.0;
for (; (i_115244 < n3_115243); (i_115244 = (i_115244 + 1.0))) {
(void)({ Arr* t283720 = array(4); spread(t283720, e_115242); t283720->push(Value((num(l_115239) * (0.62 + (0.16 * num(call(R5_115235, undefined, nullptr, uint32_t(0)))))))); t283720->push(({ Value t283722 = ({ Value t283721 = add(d_115240, Value(((i_115244 - ((n3_115243 - 1.0) / 2.0)) * 0.62))); add(t283721, Value(((num(call(R5_115235, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t283722, Value((((M_PI / 2.0) - num(d_115240)) * 0.08))); })); t283720->push(Value((num(w_115241) * 0.62))); const Value t283720r = call(arm3_115236->v, undefined, t283720->a, uint32_t(t283720->n)); keep(t283720); t283720r; });
} }
return undefined;
}
// place7 179290
Value w21647(const Call& c) { (void)c;     Value d_115452 = c[0]; 
Box* a2_115453 = box(Value(0.0));
return ({ const Value t284186 = ({ const Value t284184 = get(d_115452, NM(1274), SITE(191075)); ({ const Value t284185[] = {Value(0.0), Value(5.0)}; invoke(t284184, NM(232), SITE(191076), t284185, uint32_t(2)); }); }); ({ const Value t284187[] = {Value(function(w21648, "", 1, {Value(reinterpret_cast<uint64_t>(a2_115453), 0)}, 2))}; invoke(t284186, NM(16), SITE(191077), t284187, uint32_t(1)); }); });
}
// engine 179902
Value w21728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_115709 = get(self, NM(2093), SITE(191756));
if ((!truthy(e_115709) || !equal(get(self, NM(132), SITE(191757)), TX(3308)))) {
return undefined;
}
Value t_115710 = get(self, NM(153), SITE(191758)); Value go4_115711 = ({ const Value t285098 = get(get(self, NM(3778), SITE(191759)), NM(1101), SITE(191760)); invoke(t285098, NM(636), SITE(191761), nullptr, uint32_t(0)); }); Value want_115712 = ({ const bool t285107 = !truthy(go4_115711); !t285107 ? Value(t285107) : ({ const Value t285106 = ({ const Value t285099 = G.TRY2_6161; ({ const Value t285100[] = {Value(function(w21729, "", 1, {t_115710}, 2))}; invoke(t285099, NM(56), SITE(191762), t285100, uint32_t(1)); }); }); truthy(t285106) ? t285106 : Value((less(t_115710, Value(G.START5_6162), 3) && ({ ({ const Value t285102 = e_115709; Value t285101 = get(t285102, NM(2481), SITE(191763)); if (t285101.none()) { t285101 = ({ const Value t285103 = global(NM(585), SITE(191765)); invoke(t285103, NM(586), SITE(191766), nullptr, uint32_t(0)); }); set(t285102, NM(2481), t285101, SITE(191764)); } t285101; }); ((({ Value t285105 = ({ const Value t285104 = global(NM(585), SITE(191767)); invoke(t285104, NM(586), SITE(191768), nullptr, uint32_t(0)); }); (num(t285105) - num(get(e_115709, NM(2481), SITE(191769)))); }) < 6000.0)); }))); }); });
if (!equal(want_115712, get(e_115709, NM(132), SITE(191770)))) {
{
(void)({ const Value t285108 = want_115712; set(e_115709, NM(132), t285108, SITE(191771)); t285108; });
(void)({ const Value t285109 = get(get(self, NM(3778), SITE(191772)), NM(1101), SITE(191773)); ({ const Value t285110[] = {want_115712}; invoke(t285109, NM(391), SITE(191774), t285110, uint32_t(1)); }); });
}
}
return undefined;
}
// function 180482
Value w21795(const Call& c) { Globals& G = *now_; (void)c;   const double w_116073 = num(c.fn->held_()[0]); const double h4_116074 = num(c.fn->held_()[1]); const double mouth2_116077 = num(c.fn->held_()[2]);  Value p2_116107 = c[0]; 
(void)({ const Value t286064 = p2_116107; ({ const Value t286065[] = {listed({listed({Value(((-w_116073) / 2.0)), Value((h4_116074 / 2.0))}), listed({Value((w_116073 / 2.0)), Value((h4_116074 / 2.0))}), listed({Value(((w_116073 / 2.0) - 0.012)), Value((((h4_116074 / 2.0) - 0.02) + (0.055 * mouth2_116077)))}), listed({Value((((-w_116073) / 2.0) + 0.012)), Value((((h4_116074 / 2.0) - 0.02) + (0.055 * mouth2_116077)))})}), ((mouth2_116077 > 0.4) ? TX(17683) : TX(17684)), Value(1.0), Value(0.0011)}; invoke(t286064, NM(254), SITE(192615), t286065, uint32_t(4)); }); });
(void)({ const Value t286066 = p2_116107; ({ const Value t286067[] = {listed({listed({Value((((-w_116073) / 2.0) + 0.01)), Value((((-h4_116074) / 2.0) + 0.02))}), listed({Value((((-w_116073) / 2.0) + 0.034)), Value((((-h4_116074) / 2.0) + 0.004))})}), TX(17685), Value(0.0012)}; invoke(t286066, NM(204), SITE(192616), t286067, uint32_t(3)); }); });
(void)({ const Value t286068 = p2_116107; ({ const Value t286069[] = {listed({listed({Value(((w_116073 / 2.0) - 0.03)), Value(((h4_116074 / 2.0) - 0.03))}), listed({Value(((w_116073 / 2.0) - 0.008)), Value(((h4_116074 / 2.0) - 0.05))})}), TX(17686), Value(0.0012)}; invoke(t286068, NM(204), SITE(192617), t286069, uint32_t(3)); }); });
(void)({ const Value t286070 = p2_116107; ({ const Value t286071[] = {listed({listed({Value((((-w_116073) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_116073 / 2.0) - 0.004)), Value((-0.016))})}), TX(17687), Value(0.003)}; invoke(t286070, NM(204), SITE(192618), t286071, uint32_t(3)); }); });
(void)({ const Value t286072 = p2_116107; ({ const Value t286073[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17688), Value(0.0016)}; invoke(t286072, NM(247), SITE(192619), t286073, uint32_t(7)); }); });
(void)({ const Value t286074[] = {p2_116107, TX(4360), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17689), Value(0.0021)}; call(G.hand3_6211, undefined, t286074, uint32_t(7)); });
return undefined;
}
// function 180579
Value w21817(const Call& c) { (void)c;     Value q2_116191 = c[0]; 
return element(q2_116191, 1.0);
}
// busy 180675
Value w21827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(832), SITE(192699))) && ({ Value t286217 = get(self, NM(153), SITE(192700)); less(t286217, get(get(self, NM(832), SITE(192701)), NM(76), SITE(192702)), 0); })));
}
// tin 180975
Value w21868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_116351 = c[0]; Value q2_116352 = c[1]; Value arm3_116353 = c[2]; 
Value L5_116354 = ({ const Value t286673 = get(get(self, NM(832), SITE(193064)), NM(568), SITE(193065)); ({ const Value t286674[] = {Value(function(w21869, "", 1, {self}, 2))}; invoke(t286673, NM(53), SITE(193066), t286674, uint32_t(1)); }); }); Value e_116355 = ({ const Value t286675 = L5_116354; ({ const Value t286676[] = {Value((-1.0))}; invoke(t286675, NM(54), SITE(193067), t286676, uint32_t(1)); }); }); double u_116356 = ({ Value t286677 = get(self, NM(153), SITE(193068)); (num(t286677) - num(element(e_116355, 0.0))); }); Value from3_116357 = (less(lengthOf(L5_116354, SITE(193070)), Value(1.0), 1) ? element(({ const Value t286678 = L5_116354; ({ const Value t286679[] = {Value((-2.0))}; invoke(t286678, NM(54), SITE(193069), t286679, uint32_t(1)); }); }), 1.0) : element(e_116355, 1.0)); Value f3_116358 = ({ const Value t286680[] = {Value((u_116356 / 0.42))}; call(G.clamp58_6217, undefined, t286680, uint32_t(1)); }); Value tip2_116359 = (equal(from3_116357, element(e_116355, 1.0)) ? element(e_116355, 1.0) : Value((truthy(element(e_116355, 1.0)) ? (less(f3_116358, Value(1.0), 0) ? (num(f3_116358) * num(f3_116358)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_116356 - 0.42)))) * std::fabs(std::sin(((u_116356 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t286681[] = {f3_116358}; call(G.ease28_6219, undefined, t286681, uint32_t(1)); })))))); double W9_116360 = 0.08; double H6_116361 = G.TOP14_6226; double r_116362 = 0.013;
(void)({ const Value t286682 = p_116351; ({ const Value t286683[] = {Value(G.TIN6_6225), Value(0.0), Value(function(w21870, "", 1, {tip2_116359}, 2))}; invoke(t286682, NM(419), SITE(193071), t286683, uint32_t(3)); }); });
(void)({ const Value t286684 = p_116351; ({ const Value t286685[] = {Value(({ double t286686 = G.TIN6_6225; (t286686 + (W9_116360 * num(tip2_116359))); })), Value((({ double t286687 = (W9_116360 * num(tip2_116359)); (t286687 * std::sin(((num(tip2_116359) * M_PI) / 2.0))); }) * 0.02)), Value(function(w21871, "", 1, {Value(W9_116360), tip2_116359, Value(H6_116361), Value(r_116362), q2_116352, arm3_116353, self}, 2))}; invoke(t286684, NM(419), SITE(193072), t286685, uint32_t(3)); }); });
if (truthy(arm3_116353)) {
{
(void)({ const Value t286688 = self; ({ const Value t286689[] = {p_116351, arm3_116353}; invoke(t286688, NM(620), SITE(193073), t286689, uint32_t(2)); }); });
(void)({ const Value t286690 = self; ({ const Value t286691[] = {p_116351, arm3_116353}; invoke(t286690, NM(219), SITE(193074), t286691, uint32_t(2)); }); });
}
}
return undefined;
}
// bar3 181547
Value w21943(const Call& c) { (void)c;     Value p_116722 = c[0]; Value w_116723 = c[1]; Value y02_116724 = c[2]; 
(void)({ const Value t287496 = p_116722; ({ const Value t287497[] = {Value((-0.1)), Value((num(y02_116724) - 0.1)), add(w_116723, Value(0.2)), Value(((0.99 - num(y02_116724)) + 0.06)), ({ const Value t287498 = p_116722; ({ const Value t287499[] = {Value(0.0), y02_116724, Value(0.0), Value(0.95), listed({Value(0.0), TX(17842)}), listed({Value(1.0), TX(17843)})}; invoke(t287498, NM(266), SITE(193546), t287499, uint32_t(6)); }); }), Value(0.0)}; invoke(t287496, NM(158), SITE(193547), t287497, uint32_t(6)); }); });
{ double a2_116725 = 0.5;
for (; less(Value(a2_116725), w_116723, 0); (void)(a2_116725 = (a2_116725 + 0.72))) {
(void)({ const Value t287501 = p_116722; ({ const Value t287502[] = {listed({listed({Value(a2_116725), y02_116724}), listed({Value(a2_116725), Value(0.93)})}), TX(17844), Value(0.012)}; invoke(t287501, NM(204), SITE(193548), t287502, uint32_t(3)); }); });
} }
(void)({ const Value t287503 = p_116722; ({ const Value t287504[] = {Value((-0.1)), Value(0.93), add(w_116723, Value(0.2)), Value(0.06), ({ const Value t287505 = p_116722; ({ const Value t287506[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17845)}), listed({Value(1.0), TX(17846)})}; invoke(t287505, NM(266), SITE(193549), t287506, uint32_t(6)); }); })}; invoke(t287503, NM(158), SITE(193550), t287504, uint32_t(5)); }); });
return undefined;
}
// function 181552
Value w21945(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116728 = c[0]; 
(void)({ const Value t287509 = p2_116728; ({ const Value t287510[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16751), G.INK21_6263, Value(0.02)}; invoke(t287509, NM(158), SITE(193552), t287510, uint32_t(7)); }); });
(void)({ const Value t287511 = p2_116728; ({ const Value t287512[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17847)}; invoke(t287511, NM(254), SITE(193553), t287512, uint32_t(2)); }); });
{ double i_116729 = 0.0;
for (; (i_116729 < 12.0); (i_116729 = (i_116729 + 1.0))) {
(void)({ const Value t287514 = p2_116728; ({ const Value t287515[] = {Value(((-0.15) + (Jmod(i_116729, 4.0) * 0.075))), Value((0.14 + (double(i32((i_116729 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_116729 > 7.0) ? TX(17405) : TX(1747)), Value(0.0)}; invoke(t287514, NM(158), SITE(193554), t287515, uint32_t(6)); }); });
} }
(void)({ const Value t287516 = p2_116728; ({ const Value t287517[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(7445), G.INK21_6263, Value(0.01)}; invoke(t287516, NM(158), SITE(193555), t287517, uint32_t(7)); }); });
(void)({ const Value t287518 = p2_116728; ({ const Value t287519[] = {TX(17848), Value(0.07), Value(0.325), Value(0.07), TX(17849), TX(9), Value(600.0)}; invoke(t287518, NM(153), SITE(193556), t287519, uint32_t(7)); }); });
return undefined;
}
// prace 181953
Value w22006(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116908 = c[0]; 
Value la_116909 = ({ const Value t287989[] = {get(q2_116908, NM(1023), SITE(193751))}; call(G.long3_6275, undefined, t287989, uint32_t(1)); }); Value lb_116910 = ({ const Value t287990[] = {get(q2_116908, NM(2879), SITE(193752))}; call(G.long3_6275, undefined, t287990, uint32_t(1)); }); double w_116911 = Jmax(11.5, num(add(add(la_116909, Value(Jmin(num(lb_116910), 5.0))), Value(3.4)))); double a2_116912 = (0.3 + (num(la_116909) / 2.0)); Value b_116913 = ({ Value t287991 = add(la_116909, Value(2.9)); add(t287991, Value((num(lb_116910) / 2.0))); });
return made(SHAPE(3007), {Value(w_116911), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t287992 = G.UNDER5_6290; ({ const Value t287993[] = {Value(function(w22007, "", 1, {Value(w_116911)}, 2))}; invoke(t287992, NM(16), SITE(193753), t287993, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4686), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14538), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14539), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4678), Value((-4.0)), Value(0.6)})}), Value(function(w22008, "back", 3, {la_116909, lb_116910}, 2)), Value(function(w22009, "live", 2, {q2_116908, Value(a2_116912), b_116913, la_116909}, 2))});
}
// function 182327
Value w22068(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117072 = c[0]; 
return ({ const Value t288453[] = {p2_117072, made(SHAPE(1169), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_6277, undefined, t288453, uint32_t(6)); });
}
// function 183496
Value w22231(const Call& c) { (void)c;   const Value size2_117609 = c.fn->held_()[0]; const Value c2_117610 = c.fn->held_()[1]; const Value s2_117606 = c.fn->held_()[2];  Value p2_117612 = c[0]; 
Value x_117613 = get(p2_117612, NM(7), SITE(194599));
(void)({ const Value t289780 = x_117613; invoke(t289780, NM(35), SITE(194600), nullptr, uint32_t(0)); });
(void)({ const Value t289781 = x_117613; ({ const Value t289782[] = {Value((num(size2_117609) / 20.0)), Value(((-num(size2_117609)) / 20.0))}; invoke(t289781, NM(176), SITE(194601), t289782, uint32_t(2)); }); });
(void)({ const Value t289783 = TX(18187); set(x_117613, NM(26), t289783, SITE(194602)); t289783; });
(void)({ const Value t289784 = c2_117610; set(x_117613, NM(27), t289784, SITE(194603)); t289784; });
(void)({ const Value t289785 = x_117613; ({ const Value t289786[] = {s2_117606, Value(0.0), Value(0.0)}; invoke(t289785, NM(33), SITE(194604), t289786, uint32_t(3)); }); });
(void)({ const Value t289787 = x_117613; invoke(t289787, NM(40), SITE(194605), nullptr, uint32_t(0)); });
return undefined;
}
// back 183698
Value w22268(const Call& c) { Globals& G = *now_; (void)c;     Value p_117690 = c[0]; Value w_117691 = c[1]; Value h4_117692 = c[2]; 
(void)({ const Value t290091[] = {p_117690, w_117691, h4_117692, made(SHAPE(3052), {Value(1.0), Value(5.9), Value(0.3), listed({TX(18244), TX(18245)})})}; call(G.strip3_6355, undefined, t290091, uint32_t(4)); });
(void)({ const Value t290092[] = {p_117690, w_117691, Value((-0.36)), TX(18172), TX(18173), Value(30.0)}; call(G.grass2_6326, undefined, t290092, uint32_t(6)); });
return undefined;
}
// function 183803
Value w22289(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117728 = c[0]; 
(void)({ const Value t290259 = p2_117728; ({ const Value t290260[] = {TX(18286), TX(18287)}; invoke(t290259, NM(248), SITE(194796), t290260, uint32_t(2)); }); });
(void)({ const Value t290261 = p2_117728; ({ const Value t290262[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(18287), Value(0.03)}; invoke(t290261, NM(204), SITE(194797), t290262, uint32_t(3)); }); });
(void)({ const Value t290263 = p2_117728; ({ const Value t290264[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK22_6318, Value(0.014)}; invoke(t290263, NM(196), SITE(194798), t290264, uint32_t(7)); }); });
return undefined;
}
// garage 183838
Value w22294(const Call& c) { (void)c;     Value q2_117740 = c[0]; 
return made(SHAPE(1162), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(2052), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4461), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w22295, "back", 3, {}, 2)), Value(function(w22296, "live", 3, {}, 2)), Value(function(w22300, "over", 3, {}, 2))});
}
// carlaface 184485
Value w22400(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118037 = c[0]; 
return ({ const Value t291097[] = {Value(1.24), Value(0.0), Value(function(w22401, "", 3, {q2_118037}, 2)), made(SHAPE(3091), {(equal(get(q2_118037, NM(1090), SITE(195164)), TX(3194)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_118037, NM(1090), SITE(195165)), TX(3194)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(18354), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w22402, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291097, uint32_t(4)); });
}
// live 184498
Value w22406(const Call& c) { Globals& G = *now_; (void)c;     Value p_118051 = c[0]; Value t_118052 = c[1]; Value q3_118053 = c[2]; 
Value gone2_118054 = (equal(get(q3_118053, NM(1090), SITE(195178)), TX(2586)) ? ({ const Value t291116[] = {({ const Value t291117[] = {q3_118053, t_118052}; call(G.now3_6368, undefined, t291117, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st5_6220, undefined, t291116, uint32_t(3)); }) : Value(0.0));
(void)({ double t291121 = (0.98 + (0.3 * num(gone2_118054))); Value t291122 = ({ const Value t291118[] = {q3_118053, Value(1.35)}; call(G.pit2_6366, undefined, t291118, uint32_t(2)); }); f6593(p_118051, TX(2557), t291121, t291122, 1.35, made(SHAPE(3093), {t_118052, (truthy(gone2_118054) ? TX(4962) : TX(1300)), Value((less(gone2_118054, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_118054) ? TX(2962) : TX(2)), Value((truthy(gone2_118054) ? 0.0 : (-0.6))), ({ const Value t291119 = q3_118053; ({ const Value t291120[] = {TX(2557), t_118052}; invoke(t291119, NM(2467), SITE(195179), t291120, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t291123[] = {p_118051, Value(1.7), get(q3_118053, NM(221), SITE(195180))}; call(G.link_6375, undefined, t291123, uint32_t(3)); });
(void)({ const Value t291124 = p_118051; ({ const Value t291125[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_118053, NM(221), SITE(195181))})}), TX(4435), Value(0.045)}; invoke(t291124, NM(285), SITE(195182), t291125, uint32_t(3)); }); });
(void)({ double t291126 = (num(get(q3_118053, NM(221), SITE(195183))) * 0.46); f6601(p_118051, TX(4949), Value(0.235), Value(t291126), Value(0.12), 1.1, get(G.CUFF_6371, NM(2259), SITE(195184))); });
return undefined;
}
// over 184652
Value w22436(const Call& c) { (void)c;     Value p_118152 = c[0]; 
return ({ const Value t291401 = p_118152; ({ const Value t291402[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t291401, NM(240), SITE(195305), t291402, uint32_t(5)); }); });
}
// mine5 186060
Value w22702(const Call& c) { Globals& G = *now_; (void)c;     Value p_119025 = c[0]; Value q2_119026 = c[1]; Value a2_119027 = c[2]; Value t_119028 = c[3]; Value t293642 = c[4]; if (t293642.undef()) t293642 = Value(object()); Value o_119029 = t293642; 
return ({ const Value t293643[] = {p_119025, get(q2_119026, NM(1023), SITE(196862)), a2_119027, ({ const Value t293644 = get(o_119029, NM(145), SITE(196863)); truthy(t293644) ? t293644 : Value(1.0); }), o_119029}; call(G.auto_6277, undefined, t293643, uint32_t(5)); });
}
// wheel6 186249
Value f22747(Value a2_119149, double r_119150, Value c2_119151, Value p_119141, double s2_119143) { Globals& G = *now_; if (missing(c2_119151)) c2_119151 = TX(4435); 
(void)({ const Value t293877 = p_119141; ({ const Value t293878[] = {a2_119149, Value(r_119150), Value(r_119150), TX(18828), G.INK23_6401, Value(0.012)}; invoke(t293877, NM(143), SITE(196960), t293878, uint32_t(6)); }); });
(void)({ const Value t293879 = p_119141; ({ const Value t293880[] = {a2_119149, Value(r_119150), Value((r_119150 * 0.55)), c2_119151, Value(0.0)}; invoke(t293879, NM(143), SITE(196961), t293880, uint32_t(5)); }); });
{ double i_119152 = 0.0;
for (; (i_119152 < 5.0); (i_119152 = (i_119152 + 1.0))) {
(void)({ const Value t293882 = p_119141; ({ const Value t293883[] = {listed({listed({a2_119149, Value(r_119150)}), listed({add(a2_119149, Value(((num(({ const Value t293884[] = {Value(((({ double t293885 = i_119152; (t293885 * num(G.TAU88_6400)); }) / 5.0) - (s2_119143 / r_119150)))}; call(G.cos11_6405, undefined, t293884, uint32_t(1)); })) * r_119150) * 0.5))), Value((r_119150 + ((num(({ const Value t293886[] = {Value(((({ double t293887 = i_119152; (t293887 * num(G.TAU88_6400)); }) / 5.0) - (s2_119143 / r_119150)))}; call(G.sin12_6404, undefined, t293886, uint32_t(1)); })) * r_119150) * 0.5)))})}), TX(18797), Value((r_119150 * 0.1))}; invoke(t293882, NM(204), SITE(196962), t293883, uint32_t(3)); }); });
} }
return undefined;
}
// back 186347
Value w22757(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_119175 = c.fn->held_()[0];  Value p_119177 = c[0]; 
(void)({ const Value t293978[] = {p_119177, Value((-0.1)), Value(2.7), add(W9_119175, Value(0.1)), Value(2.85), Value(0.3)}; call(G.bunting2_6417, undefined, t293978, uint32_t(6)); });
return undefined;
}
// function 186747
Value w22833(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t294610; t294610 = ({ const Value t294611 = get(self, NM(3778), SITE(197594)); const Value t294612 = get(t294611, NM(4353), SITE(197595)); if (t294612.none()) goto L294609; ({ const Value t294613[] = {Value(false)}; call(t294612, t294611, t294613, uint32_t(1)); }); }); L294609: t294610; });
}
// function 187112
Value w22936(const Call& c) { (void)c;   const Value q2_119533 = c.fn->held_()[0];  Value a2_119536 = c[0]; Value c2_119537 = c[1]; 
return (({ double t295431 = std::fabs((num(get(c2_119537, NM(2254), SITE(198481))) - num(q2_119533))); (t295431 < (std::fabs((num(get(a2_119536, NM(2254), SITE(198482))) - num(q2_119533))) - 1e-9)); }) ? c2_119537 : a2_119536);
}
// function 187199
Value w22979(const Call& c) { Globals& G = *now_; (void)c;     Value x_119639 = c[0]; 
return glue({TX(2834), ({ const Value t295672[] = {x_119639}; call(G.h3_6465, undefined, t295672, uint32_t(1)); }), TX(2776)});
}
// stop 187321
Value w23020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t295996 = self; const Value t295998 = get(t295996, NM(391), SITE(199041)); const double t295999 = (num(t295998) + 1.0); set(t295996, NM(391), Value(t295999), SITE(199042)); t295999; });
(void)({ const Value t296000[] = {get(self, NM(535), SITE(199044))}; call(global(NM(1291), SITE(199043)), undefined, t296000, uint32_t(1)); });
(void)({ const Value t296001 = get(self, NM(188), SITE(199045)); invoke(t296001, NM(1112), SITE(199046), nullptr, uint32_t(0)); });
return undefined;
}
// garageCars 187343
Value w23027(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t296021 = array(2); spread(t296021, G.cars5_6484); spread(t296021, ({ const Value t296022[] = {({ const Value t296023 = call(G.built2_6485, undefined, nullptr, uint32_t(0)); ({ const Value t296024[] = {Value(function(w23028, "", 1, {}, 2))}; invoke(t296023, NM(16), SITE(199060), t296024, uint32_t(1)); }); })}; construct(global(NM(492), SITE(199061)), t296022, uint32_t(1)); })); Value{t296021}; });
}
// tuneOf 187465
Value w23038(const Call& c) { Globals& G = *now_; (void)c;     Value i_119748 = c[0]; 
Value f3_119749 = ({ const Value t296072[] = {element(G.cars5_6484, i_119748)}; call(G.freshTune_6513, undefined, t296072, uint32_t(1)); });
if (truthy(get(G.S36_6506, NM(440), SITE(199122)))) {
return (equal(i_119748, get(G.S36_6506, NM(141), SITE(199124))) ? ({ const Value t296073 = G.runs4_6808; ({ const Value t296074[] = {f3_119749}; invoke(t296073, NM(2309), SITE(199123), t296074, uint32_t(1)); }); }) : f3_119749);
}
Value t_119750 = ({ Obj* t296075 = object(2); copyInto(t296075, f3_119749); copyInto(t296075, (truthy(get(get(G.S36_6506, NM(2503), SITE(199129)), NM(2309), SITE(199130))) ? ({ const Value t296076 = G.store4_4979; ({ const Value t296077[] = {add(TX(14286), i_119748), Value(object())}; invoke(t296076, NM(197), SITE(199125), t296077, uint32_t(2)); }); }) : made(SHAPE(2661), {({ const Value t296083 = ({ Value t296079; t296079 = ({ const Value t296082 = ({ const Value t296080 = G.store4_4979; ({ const Value t296081[] = {add(TX(14286), i_119748), Value(object())}; invoke(t296080, NM(197), SITE(199126), t296081, uint32_t(2)); }); }); if (t296082.none()) goto L296078; get(t296082, NM(478), SITE(199127)); }); L296078: t296079; }); !t296083.none() ? t296083 : get(f3_119749, NM(478), SITE(199128)); })}))); Value{t296075}; });
if (!truthy(get(get(G.S36_6506, NM(2503), SITE(199131)), NM(478), SITE(199132)))) {
(void)({ const Value t296084 = get(f3_119749, NM(478), SITE(199133)); set(t_119750, NM(478), t296084, SITE(199134)); t296084; });
}
return t_119750;
}
// main 189232
Value w23280(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(14349), (truthy(get(G.S36_6506, NM(440), SITE(200398))) ? TX(2) : ({ const Value t297435[] = {TX(19330), ({ const Value t297436[] = {TX(19331), TX(19332), G.LANDS6_5258, get(get(G.tour_6800, NM(200), SITE(200382)), NM(79), SITE(200383)), ({ Value t297437 = G.LINES6_5259; element(t297437, get(get(G.tour_6800, NM(200), SITE(200384)), NM(79), SITE(200385))); })}; call(G.ask_6733, undefined, t297436, uint32_t(5)); }), ({ const Value t297438[] = {TX(19300), TX(19333), ({ const Value t297440 = ({ Value t297439 = G.GO3_5260; element(t297439, get(get(G.tour_6800, NM(200), SITE(200386)), NM(79), SITE(200387))); }); ({ const Value t297441[] = {Value(function(w23281, "", 1, {}, 2))}; invoke(t297440, NM(16), SITE(200388), t297441, uint32_t(1)); }); }), null}; call(G.ask_6733, undefined, t297438, uint32_t(4)); }), ({ const Value t297442[] = {TX(19301), TX(19334), G.SKIES2_5263, get(get(G.tour_6800, NM(200), SITE(200389)), NM(454), SITE(200390)), glue({(truthy(({ Value t297444; t297444 = get(({ const Value t297445 = get(G.tour_6800, NM(150), SITE(200391)); if (t297445.none()) goto L297443; get(t297445, NM(79), SITE(200392)); }), NM(1025), SITE(200393)); L297443: t297444; })) ? TX(19335) : TX(19336)), TX(19337)})}; call(G.ask_6733, undefined, t297442, uint32_t(5)); }), ({ const Value t297446[] = {TX(19302), TX(19338), G.HOURS2_5261, get(get(G.tour_6800, NM(200), SITE(200394)), NM(133), SITE(200395))}; call(G.ask_6733, undefined, t297446, uint32_t(4)); }), ({ const Value t297447[] = {TX(19339), TX(19340), G.DENSITY_6779, get(get(G.tour_6800, NM(200), SITE(200396)), NM(785), SITE(200397))}; call(G.ask_6733, undefined, t297447, uint32_t(4)); })}; call(G.group7_6736, undefined, t297435, uint32_t(6)); })), ({ const Value t297448[] = {TX(19341), ({ const Value t297449[] = {TX(3211), TX(16684), ({ const Value t297450 = G.LEVELS3_4609; ({ const Value t297451[] = {Value(function(w23282, "", 1, {}, 2))}; invoke(t297450, NM(16), SITE(200399), t297451, uint32_t(1)); }); }), get(G.S36_6506, NM(465), SITE(200400))}; call(G.ask_6733, undefined, t297449, uint32_t(4)); }), ({ const Value t297452[] = {TX(19342), TX(19343), (equal(get(G.S36_6506, NM(1183), SITE(200401)), TX(39)) ? listed({listed({Value(1.0), TX(5119)}), listed({Value(2.0), TX(5120)})}) : listed({TX(5122), TX(5119), TX(5120)})), call(G.boxNow_6583, undefined, nullptr, uint32_t(0))}; call(G.ask_6733, undefined, t297452, uint32_t(4)); }), ({ const Value t297453[] = {TX(19266), TX(19344), listed({TX(19282), TX(19283)}), get(get(G.S36_6506, NM(2533), SITE(200402)), NM(1190), SITE(200403)), ({ const Value t297455 = ({ Value t297454 = G.TILTED_6707; element(t297454, get(G.tilt_6709, NM(559), SITE(200404))); }); truthy(t297455) ? t297455 : TX(19345); })}; call(G.ask_6733, undefined, t297453, uint32_t(5)); })}; call(G.group7_6736, undefined, t297448, uint32_t(4)); }), TX(19346), ({ const Value t297456[] = {TX(19124), ({ const Value t297457[] = {TX(19258), TX(19347), ({ Value t297458 = G.MUCH_6684; element(t297458, (equal(get(G.S36_6506, NM(1183), SITE(200409)), TX(39)) ? get(get(G.S36_6506, NM(594), SITE(200405)), NM(4385), SITE(200406)) : get(get(G.S36_6506, NM(594), SITE(200407)), NM(4386), SITE(200408)))); })}; call(G.to_6734, undefined, t297457, uint32_t(3)); }), ({ const Value t297459[] = {TX(19348), TX(19349), (truthy(get(G.pad2_6847, NM(132), SITE(200410))) ? TX(19350) : TX(2))}; call(G.to_6734, undefined, t297459, uint32_t(3)); }), ({ const Value t297460[] = {TX(4895), TX(19351), (truthy(get(G.S36_6506, NM(2506), SITE(200412))) ? add(Value(Jround((num(get(G.S36_6506, NM(2506), SITE(200411))) * 100.0))), TX(5074)) : TX(19282))}; call(G.to_6734, undefined, t297460, uint32_t(3)); }), ({ const Value t297461[] = {TX(5089), TX(19352), (truthy(({ const Value t297463 = lengthOf(({ const Value t297462[] = {get(G.S36_6506, NM(465), SITE(200413)), call(G.ruled2_6584, undefined, nullptr, uint32_t(0))}; call(G.changed_4610, undefined, t297462, uint32_t(2)); }), SITE(200414)); !truthy(t297463) ? t297463 : Value(!truthy(get(G.S36_6506, NM(440), SITE(200415)))); })) ? TX(19353) : TX(2))}; call(G.to_6734, undefined, t297461, uint32_t(3)); }), ({ const Value t297464[] = {TX(4684), TX(19354), ({ const Value t297465[] = {get(get(G.drivers_4981, NM(586), SITE(200416)), NM(65), SITE(200417))}; call(G.esc3_6746, undefined, t297465, uint32_t(1)); })}; call(G.to_6734, undefined, t297464, uint32_t(3)); })}; call(G.group7_6736, undefined, t297456, uint32_t(6)); }), TX(2821)});
}
// function 189314
Value w23334(const Call& c) { Globals& G = *now_; (void)c;     const Value t297822 = listOf(c[0]); Value w2_120124 = element(t297822, 0.0); Value x_120125 = element(t297822, 1.0); Value d_120126 = element(t297822, 2.0); 
return listed({w2_120124, element(({ const Value t297823[] = {glue({TX(248), x_120125, d_120126})}; call(G.doing_6753, undefined, t297823, uint32_t(1)); }), 0.0)});
}
// function 189813
Value w23413(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6695, undefined, nullptr, uint32_t(0));
if (equal(G.sheet9_6711, TX(3466))) {
(void)f6683(G.sheet9_6711, Value(true));
}
return undefined;
}
// anim 190046
Value w23453(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_6506, NM(594), SITE(201291)), NM(2540), SITE(201292));
}
// function 190425
Value w23559(const Call& c) { (void)c;   const Value c2_120324 = c.fn->held_()[0];   
return ({ const Value t298862 = c2_120324; invoke(t298862, NM(4352), SITE(201570), nullptr, uint32_t(0)); });
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)w151, "germanykit.js:16 roof"},
{(const void*)f267, "alpsview.js:121 foot8"},
{(const void*)f298, "germanyland.js:85 gab"},
{(const void*)w302, "germanyland.js:115 function"},
{(const void*)w433, "road.js:43 function"},
{(const void*)w444, "road.js:50 function"},
{(const void*)f555, "bodylight.js:60 tube"},
{(const void*)f637, "carart.js:1236 f3"},
{(const void*)w746, "roadfine.js:62 function"},
{(const void*)f747, "roadfine.js:79 rider"},
{(const void*)f803, "massif.js:21 massif"},
{(const void*)w1013, "wildkin.js:65 function"},
{(const void*)w1057, "stationroom.js:15 function"},
{(const void*)w1119, "roadstop.js:34 function"},
{(const void*)f1142, "roadstop.js:63 pumps"},
{(const void*)w1179, "restplace.js:48 function"},
{(const void*)g1209, "stationlocal.js:53 function"}, {(const void*)w1209, "stationlocal.js:53 function"},
{(const void*)w1267, "stationlocal.js:81 function"},
{(const void*)w1333, "stationlocal.js:126 function"},
{(const void*)g1687, "stationplays.js:26 pickup"}, {(const void*)w1687, "stationplays.js:26 pickup"},
{(const void*)g1723, "stationmoon.js:20 function"}, {(const void*)w1723, "stationmoon.js:20 function"},
{(const void*)f1775, "stationway.js:18 solids"},
{(const void*)f1782, "stationway.js:28 via"},
{(const void*)w1854, "cloudpaint.js:210 f3"},
{(const void*)f1962, "roadcut.js:35 at18"},
{(const void*)w1989, "groundwork.js:26 function"},
{(const void*)f2032, "roadpaint.js:62 holes2"},
{(const void*)f2112, "light.js:122 grey_"},
{(const void*)f2148, "fans.js:35 P15"},
{(const void*)w2193, "sites.js:338 function"},
{(const void*)f2232, "gate.js:52 bar4"},
{(const void*)w2367, "roadview.js:508 function"},
{(const void*)f2399, "roadview.js:569 little"},
{(const void*)w2441, "roadview.js:671 function"},
{(const void*)f2531, "roadview.js:192 toSun"},
{(const void*)w2586, "roadview.js:304 function"},
{(const void*)w2670, "roadview.js:888 function"},
{(const void*)f2781, "nevadaland.js:51 crust"},
{(const void*)f2820, "nevadaland.js:129 free4"},
{(const void*)f2866, "nevadacanyon.js:51 r"},
{(const void*)w3112, "asiaplaces.js:59 function"},
{(const void*)f3162, "africaplaces.js:50 vinerows"},
{(const void*)w3403, "mooncity.js:95 function"},
{(const void*)f3549, "moonsky.js:10 bent"},
{(const void*)w3571, "moonsky.js:67 function"},
{(const void*)w3659, "dreamview.js:78 function"},
{(const void*)w3680, "dreamview.js:174 function"},
{(const void*)f3835, "japantokyo.js:217 g"},
{(const void*)f3898, "japansights.js:55 nakamise"}, {(const void*)w3898, "japansights.js:55 nakamise"},
{(const void*)w3943, "japanroad.js:24 function"},
{(const void*)f3963, "stamps.js:71 sum5"},
{(const void*)w4031, "gorge.js:62 function"},
{(const void*)f4060, "bridges.js:30 q2"},
{(const void*)f4070, "bridges.js:48 ground7"},
{(const void*)w4072, "bridges.js:48 function"},
{(const void*)f4154, "earth.js:98 fan3"},
{(const void*)f4176, "roofs.js:86 fr"},
{(const void*)f4205, "gallery.js:15 at18"},
{(const void*)w4261, "borewall.js:37 function"},
{(const void*)f4344, "stop.js:66 face7"},
{(const void*)w4363, "form3.js:35 function"},
{(const void*)f4754, "wetland.js:23 r"},
{(const void*)w4875, "solid.js:65 function"},
{(const void*)w5013, "solid.js:159 function"},
{(const void*)f5072, "traffic.js:520 stripes22"},
{(const void*)f5149, "rear.js:50 bore"},
{(const void*)f5161, "room.js:79 outline4"},
{(const void*)f5252, "rival.js:11 calm"},
{(const void*)w5362, "heat.js:23 function"},
{(const void*)w5955, "shopunder.js:39 function"},
{(const void*)f6057, "shopdrive.js:36 inG"},
{(const void*)w6097, "shophome.js:48 function"},
{(const void*)w6159, "shophome.js:116 function"},
{(const void*)f6340, "shopshed.js:300 filmOf"},
{(const void*)f6348, "shoppaint.js:29 garage"},
{(const void*)w6428, "shopacts.js:91 function"},
{(const void*)f6430, "shopacts.js:94 bottle"},
{(const void*)w6443, "shopacts.js:123 function"},
{(const void*)w6466, "shopacts.js:177 function"},
{(const void*)f6511, "shopdeal.js:86 buy"},
{(const void*)f6547, "shopbig.js:29 cup2"}, {(const void*)w6547, "shopbig.js:29 cup2"},
{(const void*)w6548, "shopbig.js:31 view"},
{(const void*)w6567, "shopbig.js:54 function"},
{(const void*)w6631, "main.js:19 function"},
{(const void*)f6675, "main.js:324 tailed"},
{(const void*)w6748, "clocks.js:1 ADDED"},
{(const void*)w6760, "units.js:11 own"},
{(const void*)w6784, "draw.js:43 passOn"},
{(const void*)w6802, "draw.js:94 constructor"},
{(const void*)w6836, "draw.js:189 few"},
{(const void*)w6870, "draw.js:237 flanks"},
{(const void*)w6887, "draw.js:252 function"},
{(const void*)w6899, "draw.js:265 worn4"},
{(const void*)f6964, "dials2.js:12 mph"},
{(const void*)f6966, "dials2.js:12 at18"},
{(const void*)w7021, "dials2.js:151 back"},
{(const void*)w7132, "dials2.js:418 back"},
{(const void*)w7135, "dials2.js:426 function"},
{(const void*)f7176, "dials.js:68 has10"},
{(const void*)w7298, "dials.js:300 back"},
{(const void*)w7392, "dials.js:436 back"},
{(const void*)w7467, "clocks.js:7 css"},
{(const void*)w7570, "clocks.js:270 tint"},
{(const void*)w7606, "report.js:13 way"},
{(const void*)w7623, "report.js:24 event"},
{(const void*)w7669, "noise.js:2 clamp4"},
{(const void*)w7706, "motion.js:72 both"},
{(const void*)w7746, "peoples.js:21 in"},
{(const void*)w7792, "trains.js:9 isTrain"},
{(const void*)w7812, "leafwork.js:10 area"},
{(const void*)w7839, "form.js:38 lineTo"},
{(const void*)f8167, "alpsview.js:51 p"},
{(const void*)f8171, "alpsview.js:60 crest3"},
{(const void*)w8220, "alpsview.js:135 woodpile"},
{(const void*)w8228, "alpsview.js:143 langlauf"},
{(const void*)w8264, "germanysights.js:6 function"},
{(const void*)w8411, "germanyland.js:135 function"},
{(const void*)w8419, "germanyland.js:162 fountain"},
{(const void*)w8510, "germanylittles.js:94 lookout"},
{(const void*)w8601, "loads.js:28 side"},
{(const void*)w8625, "carlines.js:71 arc"},
{(const void*)w8746, "carpipes.js:18 nums"},
{(const void*)f8941, "roadfast.js:49 put7"},
{(const void*)w8946, "roadfast.js:54 run"},
{(const void*)w9006, "roadclose.js:91 constructor"},
{(const void*)w9043, "roadroom.js:23 ridden"},
{(const void*)w9061, "roadroom.js:62 function"},
{(const void*)w9104, "roadhand.js:79 past"},
{(const void*)w9126, "roadhand.js:143 jump"},
{(const void*)w9178, "roadcount.js:55 weekday"},
{(const void*)f9193, "traffic.js:33 near14"}, {(const void*)w9193, "traffic.js:33 near14"},
{(const void*)w9229, "traffic.js:126 ask"},
{(const void*)w9278, "figure.js:20 point"},
{(const void*)w9322, "figure.js:65 harp"},
{(const void*)w9332, "figure.js:75 aim"},
{(const void*)w9348, "figure.js:91 photo"},
{(const void*)w9382, "figure.js:126 gun"},
{(const void*)w9384, "figure.js:128 over"},
{(const void*)w9397, "fauna.js:10 rgb4"},
{(const void*)w9531, "roadyard.js:71 ask"},
{(const void*)w9701, "restplace.js:33 mix32"},
{(const void*)w9762, "stationmoonrest.js:7 group4"},
{(const void*)g9818, "stationplays.js:106 function"}, {(const void*)w9818, "stationplays.js:106 function"},
{(const void*)w10010, "stationlife.js:205 inside"},
{(const void*)w10042, "stationlife.js:247 box"},
{(const void*)w10096, "stationlife.js:267 smoke"},
{(const void*)w10109, "stationlife.js:267 flag"},
{(const void*)w10112, "stationlife.js:267 ice"},
{(const void*)w10258, "roadage.js:53 function"},
{(const void*)f10300, "roadage.js:97 soft42"},
{(const void*)w10355, "roadage.js:172 function"},
{(const void*)f10360, "cloudpaint.js:10 q2"},
{(const void*)w10378, "cloudpaint.js:99 cas"},
{(const void*)w10461, "clouds.js:175 function"},
{(const void*)w10583, "wild.js:107 held"},
{(const void*)w10585, "wild.js:115 herd"},
{(const void*)w10791, "shopwrecks.js:8 function"},
{(const void*)w10832, "shopwrecks.js:110 function"},
{(const void*)w10958, "sites.js:24 wall"},
{(const void*)w11017, "sites.js:108 tea"},
{(const void*)w11064, "sites.js:157 reeds"},
{(const void*)f11068, "sites.js:165 a2"},
{(const void*)w11073, "sites.js:184 up"},
{(const void*)w11107, "sites.js:254 function"},
{(const void*)w11124, "roadview.js:41 function"},
{(const void*)w11210, "alpssights.js:24 function"},
{(const void*)f11326, "alpsland.js:14 hill2"},
{(const void*)w11333, "alpsland.js:22 function"},
{(const void*)w11539, "nevadaview.js:154 motel"},
{(const void*)w11578, "nevadaview.js:238 freight"},
{(const void*)w11647, "nevadaview.js:347 roof"},
{(const void*)w11696, "nevadaland.js:104 rooms"},
{(const void*)w11779, "nevadasights.js:7 function"},
{(const void*)w11855, "nevadasights.js:92 speedboats"},
{(const void*)w11873, "nevadasights.js:114 stonepier"},
{(const void*)w11954, "nevadalittles.js:38 milepin"},
{(const void*)w12067, "nevadalittles.js:180 cattletrail"},
{(const void*)w12159, "africaplants.js:3 set6"},
{(const void*)w12181, "africaplants.js:21 banana"},
{(const void*)w12337, "africalittles.js:97 devil"},
{(const void*)w12383, "africaview.js:45 domes"},
{(const void*)w12423, "africaview.js:79 function"},
{(const void*)w12448, "stalls.js:16 function"},
{(const void*)w12560, "asiaview.js:23 SHORE"},
{(const void*)w12601, "asiaview.js:61 function"},
{(const void*)w12722, "asiaview.js:431 shop"},
{(const void*)w12730, "asiaview.js:438 S7"},
{(const void*)w12846, "africaplaces.js:7 PT2"},
{(const void*)w12857, "africaplaces.js:22 bay"},
{(const void*)f12906, "africaplaces.js:158 teeth"},
{(const void*)w13014, "africa.js:102 species"},
{(const void*)w13022, "africa.js:131 species"},
{(const void*)w13066, "asiabazaar.js:30 function"},
{(const void*)w13093, "asiabazaar.js:61 tree2"},
{(const void*)w13133, "asia.js:34 id"},
{(const void*)w13160, "asia.js:152 function"},
{(const void*)w13300, "floridaview.js:249 pinkbird"},
{(const void*)f13338, "floridaview.js:293 S_3"},
{(const void*)w13454, "floridaplaces.js:209 function"},
{(const void*)w13609, "florida.js:75 species"},
{(const void*)w13638, "grains.js:17 place3"},
{(const void*)w13775, "moontown.js:62 clock"},
{(const void*)w13801, "moontown.js:93 painter"},
{(const void*)w13817, "moontown.js:113 sun"},
{(const void*)w13846, "mooncity.js:16 function"},
{(const void*)w14039, "dreamview.js:63 add7"},
{(const void*)f14052, "dreamview.js:111 H6"},
{(const void*)w14063, "dreamview.js:122 ropeway"},
{(const void*)w14105, "dream.js:17 laid"},
{(const void*)w14189, "japankit.js:110 season3"},
{(const void*)w14206, "japantokyo.js:7 pickOf3"},
{(const void*)w14210, "japantokyo.js:18 function"},
{(const void*)f14224, "japantokyo.js:35 W9"},
{(const void*)w14243, "japantokyo.js:156 function"},
{(const void*)w14342, "japanplaces.js:74 function"},
{(const void*)w14345, "japanplaces.js:76 stagehall"},
{(const void*)w14384, "japanlittles.js:25 walkers3"},
{(const void*)w14570, "japan.js:80 species"},
{(const void*)w14885, "close.js:4 sheet3"},
{(const void*)w15009, "moon.js:108 own"},
{(const void*)f15048, "moon.js:133 lp"},
{(const void*)w15082, "moon.js:155 function"},
{(const void*)w15127, "moon.js:166 pond"},
{(const void*)w15247, "meet.js:1 MID"},
{(const void*)w15262, "meet.js:1 near"},
{(const void*)w15339, "wetland.js:8 levelOf"},
{(const void*)w15346, "scene.js:20 function"},
{(const void*)w15384, "scene.js:77 stake"},
{(const void*)w15436, "scene.js:174 function"},
{(const void*)w15529, "scene.js:255 seaOf"},
{(const void*)w15532, "scene.js:258 yard"},
{(const void*)w15556, "scene.js:282 function"},
{(const void*)w15580, "scene.js:298 function"},
{(const void*)w15729, "pen.js:13 path3"},
{(const void*)w15783, "stands.js:14 function"},
{(const void*)w15828, "threewheel.js:64 function"},
{(const void*)w15840, "traffic.js:11 ov3"},
{(const void*)w15879, "traffic.js:105 function"},
{(const void*)w16080, "traffic.js:474 lid"},
{(const void*)w16119, "traffic.js:542 clad2"},
{(const void*)w16151, "traffic.js:606 back"},
{(const void*)w16199, "traffic.js:664 nose"},
{(const void*)w16261, "eight.js:406 front"},
{(const void*)w16266, "eight.js:466 front"},
{(const void*)w16334, "young.js:89 front"},
{(const void*)w16337, "young.js:133 draw"},
{(const void*)w16458, "street.js:392 front"},
{(const void*)w16464, "street.js:463 bonnet"},
{(const void*)w16501, "icons.js:56 rear"},
{(const void*)f16701, "hoods.js:17 cut3"},
{(const void*)w16754, "hoods.js:93 draw"},
{(const void*)w16773, "out.js:6 add10"},
{(const void*)f16823, "out.js:60 zz"},
{(const void*)w16831, "fleet.js:6 hex8"},
{(const void*)w16925, "moonview.js:5 sh2"},
{(const void*)w17047, "others.js:57 solids"},
{(const void*)w17100, "view.js:9 stamp"},
{(const void*)w17218, "room.js:25 function"},
{(const void*)w17304, "eight.js:93 door"},
{(const void*)w17387, "cab.js:70 function"},
{(const void*)w17476, "scene.js:159 script"},
{(const void*)w17511, "scene.js:312 exhale"},
{(const void*)f17567, "scene.js:558 spin"},
{(const void*)f17579, "scene.js:603 T6"}, {(const void*)w17579, "scene.js:603 T6"},
{(const void*)w17652, "crash.js:122 function"},
{(const void*)w17699, "strip.js:13 X"},
{(const void*)w17723, "strip.js:47 flat12"},
{(const void*)f17805, "garage.js:35 settle4"}, {(const void*)w17805, "garage.js:35 settle4"},
{(const void*)f17897, "evening.js:101 cell3"},
{(const void*)w17900, "crowd.js:24 db"},
{(const void*)w17928, "crowd.js:141 function"},
{(const void*)w17961, "crowd.js:238 start"},
{(const void*)w18026, "surroundlife.js:25 function"},
{(const void*)w18078, "surroundlife.js:79 function"},
{(const void*)w18127, "surroundlife.js:131 function"},
{(const void*)w18163, "surroundlife.js:169 function"},
{(const void*)w18166, "surroundlife.js:172 function"},
{(const void*)w18504, "station.js:127 function"},
{(const void*)w18600, "announcer.js:24 keep"},
{(const void*)w18684, "announcer.js:104 function"},
{(const void*)w18761, "stage.js:126 drums"},
{(const void*)f18775, "stage.js:160 box11"},
{(const void*)w18847, "venue.js:119 function"},
{(const void*)w18867, "venue.js:128 function"},
{(const void*)w18915, "board.js:13 lengthOf"},
{(const void*)w19035, "reins.js:14 function"},
{(const void*)w19079, "tour.js:34 leaping"},
{(const void*)f19116, "tour.js:94 go4"},
{(const void*)w19159, "tour.js:230 X"},
{(const void*)w19189, "tour.js:277 function"},
{(const void*)w19321, "pad.js:51 function"},
{(const void*)w19324, "pad.js:63 letGo"},
{(const void*)w19384, "rivals.js:73 roll"},
{(const void*)w19426, "yearday.js:2 yearDay"},
{(const void*)w19482, "story.js:115 only"},
{(const void*)w19591, "story.js:305 then"},
{(const void*)w19617, "story.js:348 act"},
{(const void*)w19634, "story.js:371 log"},
{(const void*)w19728, "careerroad.js:16 courseIn"},
{(const void*)w19755, "career.js:81 ride5"},
{(const void*)w19772, "career.js:170 him"},
{(const void*)w19795, "career.js:212 sprayPrice"},
{(const void*)w19800, "career.js:230 mixWear"},
{(const void*)w19831, "career.js:274 function"},
{(const void*)w19873, "career.js:404 q4"},
{(const void*)w19920, "career.js:487 text"},
{(const void*)w19941, "career.js:493 title"},
{(const void*)w19951, "career.js:496 title"},
{(const void*)w19954, "career.js:497 ok"},
{(const void*)w19975, "career.js:501 b"},
{(const void*)w19982, "career.js:503 function"},
{(const void*)w19998, "career.js:552 function"},
{(const void*)w20009, "career.js:555 function"},
{(const void*)w20155, "career.js:916 pays"},
{(const void*)w20180, "career.js:968 function"},
{(const void*)w20220, "career.js:1010 function"},
{(const void*)w20417, "shoprudy.js:59 lampOf2"},
{(const void*)w20438, "shoprudy.js:68 function"},
{(const void*)w20483, "shopcar.js:55 sparks2"},
{(const void*)w20512, "shopmarta.js:50 drawing"},
{(const void*)w20653, "shopollie.js:112 function"},
{(const void*)w20683, "shopollie.js:177 function"},
{(const void*)w20756, "shophome.js:1 things"},
{(const void*)w20769, "shopdrive.js:1 plan"},
{(const void*)w20815, "shophome.js:5 on5"},
{(const void*)w20828, "shophome.js:26 boiler"},
{(const void*)w20971, "shopshed.js:50 function"},
{(const void*)w20991, "shopshed.js:58 function"},
{(const void*)w21032, "shopshed.js:107 offer"},
{(const void*)w21049, "shopshed.js:115 play"},
{(const void*)w21205, "shoplife.js:42 at"},
{(const void*)w21217, "shoplife.js:46 at"},
{(const void*)w21325, "shop.js:10 VOICE3"},
{(const void*)w21366, "shop.js:57 function"},
{(const void*)w21413, "shop.js:105 idler"},
{(const void*)w21420, "shop.js:110 extras"},
{(const void*)w21465, "shopview.js:40 play"},
{(const void*)w21566, "shopfilm.js:26 begin"},
{(const void*)w21611, "firstplaces.js:18 arm3"},
{(const void*)w21647, "firstplaces.js:101 place7"},
{(const void*)w21728, "firstevening.js:76 engine"},
{(const void*)w21795, "firstevening.js:179 function"},
{(const void*)w21817, "tin.js:16 function"},
{(const void*)w21827, "tin.js:43 busy"},
{(const void*)w21868, "tin.js:107 tin"},
{(const void*)w21943, "weekcard.js:51 bar3"},
{(const void*)w21945, "weekcard.js:52 function"},
{(const void*)w22006, "weekcard.js:113 prace"},
{(const void*)w22068, "weekcard.js:150 function"},
{(const void*)w22231, "storyart.js:85 function"},
{(const void*)w22268, "storyart.js:102 back"},
{(const void*)w22289, "storyart.js:115 function"},
{(const void*)w22294, "storyart.js:118 garage"},
{(const void*)w22400, "storyart.js:176 carlaface"},
{(const void*)w22406, "storyart.js:178 live"},
{(const void*)w22436, "storyart.js:189 over"},
{(const void*)w22702, "roadcards.js:58 mine5"},
{(const void*)f22747, "roadcards.js:88 wheel6"},
{(const void*)w22757, "roadcards.js:100 back"},
{(const void*)w22833, "careerview.js:108 function"},
{(const void*)w22936, "careerview.js:214 function"},
{(const void*)w22979, "careerview.js:264 function"},
{(const void*)w23020, "storyvoice.js:29 stop"},
{(const void*)w23027, "main.js:21 garageCars"},
{(const void*)w23038, "main.js:44 tuneOf"},
{(const void*)w23280, "main.js:395 main"},
{(const void*)w23334, "main.js:432 function"},
{(const void*)w23413, "main.js:503 function"},
{(const void*)w23453, "main.js:536 anim"},
{(const void*)w23559, "main.js:592 function"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
