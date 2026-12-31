#include "game.hpp"
// num 417
Value f4(Value x_7642, Value text_7643, Value right_7644, Value y_7645, Value font_7646, Value color_7647, Value align_7648) { Globals& G = *now_; if (missing(align_7648)) align_7648 = TX(9); 
if ((({ Value t43 = color_7647; equal(t43, get(G.C_30, NM(24), SITE(40))); }) && less(get(x_7642, NM(25), SITE(41)), Value(0.0), 1))) {
(void)(color_7647 = G.BLUSH_51);
}
(void)({ const Value t44 = font_7646; set(x_7642, NM(26), t44, SITE(42)); t44; });
(void)({ const Value t45 = color_7647; set(x_7642, NM(27), t45, SITE(43)); t45; });
Value w_7649 = get(({ const Value t46 = x_7642; ({ const Value t47[] = {TX(10)}; invoke(t46, NM(28), SITE(44), t47, uint32_t(1)); }); }), NM(29), SITE(45));
(void)(text_7643 = Value(toStr(text_7643)));

Value total2_7651 = Value(0.0);
for (Walk t48(text_7643); t48.next();) { Value c2_7656 = t48.now();
(void)(total2_7651 = ({ Value t49 = total2_7651; add(t49, f5(c2_7656, w_7649, x_7642)); }));
}
Value p0_7652 = (equal(align_7648, TX(9)) ? Value((num(right_7644) - num(total2_7651))) : (equal(align_7648, TX(11)) ? Value((num(right_7644) - (num(total2_7651) / 2.0))) : right_7644)); Value more8_7653 = ({ const Value t50[] = {x_7642}; call(G.firm_49, undefined, t50, uint32_t(1)); }); Value a2_7654 = get(x_7642, NM(30), SITE(46));
(void)({ const Value t51 = TX(11); set(x_7642, NM(31), t51, SITE(47)); t51; });
{ double i_7657 = 0.0;
for (; ({ double t55 = i_7657; (t55 < (less(more8_7653, Value(0.0), 1) ? (((({ Value t53 = color_7647; equal(t53, G.BLUSH_51); }) || ({ Value t54 = color_7647; equal(t54, get(G.C_30, NM(32), SITE(48))); })) || equal(color_7647, TX(12))) ? 7.0 : 2.0) : 1.0)); }); (i_7657 = (i_7657 + 1.0))) {
{
if (truthy(i_7657)) {
(void)({ const double t56 = (num(a2_7654) * num(more8_7653)); set(x_7642, NM(30), Value(t56), SITE(49)); t56; });
}
Value p_7658 = p0_7652;
for (Walk t57(text_7643); t57.next();) { Value c2_7659 = t57.now();
{
Value k_7660 = f5(c2_7659, w_7649, x_7642);
(void)({ const Value t58 = x_7642; ({ const Value t59[] = {c2_7659, ({ Value t60 = p_7658; add(t60, Value((num(k_7660) / 2.0))); }), y_7645}; invoke(t58, NM(33), SITE(50), t59, uint32_t(3)); }); });
(void)(p_7658 = add(p_7658, k_7660));
}
}
}
} }
if (less(more8_7653, Value(0.0), 1)) {
(void)({ const Value t61 = a2_7654; set(x_7642, NM(30), t61, SITE(51)); t61; });
}
(void)({ const Value t62 = TX(13); set(x_7642, NM(31), t62, SITE(52)); t62; });
return total2_7651;
}
// one 10021
Value f38(Value w_7902, Value c2_7903, double f3_7904, double j_7905, Value side7_7906, Value time_7907, Value a2_7908, Value b_7909, Value q2_7910, Value out10_7911, Value built3_7912) { Globals& G = *now_; 
Value T5_7914 = ({ const Value t479[] = {c2_7903}; call(G.townOf_409, undefined, t479, uint32_t(1)); }); double s0_7915 = (f3_7904 * G.FIELD2_398); double L3_7916 = (50.0 + (110.0 * Jpow(num(f39(0.0, w_7902, side7_7906, f3_7904, j_7905)), 2.0))); double x02_7917 = ((s0_7915 + ({ double t480 = G.FIELD2_398; (t480 * num(f39(1.0, w_7902, side7_7906, f3_7904, j_7905))); })) - (L3_7916 / 2.0)); double x12_7918 = (x02_7917 + L3_7916);
if ((less(Value(x12_7918), a2_7908, 0) || less(Value(x02_7917), b_7909, 1))) {
return undefined;
}
if (truthy(({ const Value t487 = ({ const Value t481 = T5_7914; !truthy(t481) ? t481 : Value((less(Value(x02_7917), add(get(T5_7914, NM(78), SITE(375)), Value(8.0)), 0) || (x12_7918 > (num(get(T5_7914, NM(76), SITE(376))) - 8.0)))); }); truthy(t487) ? t487 : Value((!truthy(({ Value t483; t483 = ({ const Value t484 = T5_7914; if (t484.none()) goto L482; get(t484, NM(133), SITE(377)); }); L482: t483; })) && !truthy(({ const Value t485 = built3_7912; ({ const Value t486[] = {Value(function(w40, "", 1, {Value(x02_7917), Value(x12_7918)}, 2))}; invoke(t485, NM(56), SITE(378), t486, uint32_t(1)); }); })))); }))) {
return undefined;
}
if (truthy(({ const bool t489 = less(side7_7906, Value(0.0), 1); !t489 ? Value(t489) : ({ const Value t488[] = {w_7902, Value(x02_7917), Value(x12_7918)}; call(G.placeNear_407, undefined, t488, uint32_t(3)); }); }))) {
return undefined;
}
for (Walk t490(({ const Value t491 = w_7902; ({ const Value t492[] = {Value((x02_7917 - 150.0)), Value((x12_7918 + 150.0))}; invoke(t491, NM(75), SITE(379), t492, uint32_t(2)); }); })); t490.next();) { Value i_7937 = t490.now();
{
if ((((((equal(get(i_7937, NM(57), SITE(380)), TX(83)) || equal(get(i_7937, NM(57), SITE(381)), TX(48))) || equal(get(i_7937, NM(57), SITE(382)), TX(49))) || equal(get(i_7937, NM(57), SITE(383)), TX(84))) && less(get(i_7937, NM(78), SITE(384)), Value((x12_7918 + 6.0)), 0)) && less(({ const Value t495 = get(i_7937, NM(76), SITE(385)); !t495.none() ? t495 : ({ Value t494 = get(i_7937, NM(78), SITE(386)); add(t494, ({ const Value t493 = get(i_7937, NM(59), SITE(387)); truthy(t493) ? t493 : Value(0.0); })); }); }), Value((x02_7917 - 6.0)), 1))) {
return undefined;
}
}
}
Value what_7919 = f39(2.0, w_7902, side7_7906, f3_7904, j_7905); bool front6_7920 = less(f39(3.0, w_7902, side7_7906, f3_7904, j_7905), Value(0.5), 0); double id_7921 = (((f3_7904 * 16.0) + j_7905) + (less(side7_7906, Value(0.0), 1) ? 8.0 : 0.0)); double n3_7922 = std::floor(({ Value t496 = f39(4.0, w_7902, side7_7906, f3_7904, j_7905); (num(t496) * G.KINDS_397); })); bool kid3_7923 = (Jmod(n3_7922, 8.0) == 7.0);


if (less(what_7919, Value(0.2), 0)) {
{
double X2_7946 = (x02_7917 + (L3_7916 * num(f39(5.0, w_7902, side7_7906, f3_7904, j_7905))));
if ((less(Value(X2_7946), a2_7908, 0) || less(Value(X2_7946), b_7909, 1))) {
return undefined;
}
bool pair3_7947 = less(f39(6.0, w_7902, side7_7906, f3_7904, j_7905), Value(0.62), 0); Value m4_7948 = f39(7.0, w_7902, side7_7906, f3_7904, j_7905);
(void)f42(X2_7946, m4_7948, made(SHAPE(4), {(pair3_7947 ? TX(85) : ({ Value t497 = listed({TX(86), TX(87), TX(88)}); element(t497, double(i32((num(f39(8.0, w_7902, side7_7906, f3_7904, j_7905)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out10_7911, side7_7906, n3_7922, id_7921, w_7902, front6_7920, q2_7910);
if (pair3_7947) {
(void)f42((X2_7946 + 0.95), m4_7948, made(SHAPE(5), {TX(87), Value((-1.0)), Value(({ double t498 = ((n3_7922 + 3.0) + double(i32((num(f39(9.0, w_7902, side7_7906, f3_7904, j_7905)) * 9.0)) | i32(0.0))); Jmod(t498, G.KINDS_397); })), Value((id_7921 + 0.5))}), out10_7911, side7_7906, n3_7922, id_7921, w_7902, front6_7920, q2_7910);
}
return undefined;
}
}
Value v_7926 = (kid3_7923 ? Value(1.15) : ({ const Value t499[] = {Value(1.05), Value(1.6), f39(5.0, w_7902, side7_7906, f3_7904, j_7905)}; call(G.mix3_257, undefined, t499, uint32_t(3)); })); double trip4_7927 = (L3_7916 / num(v_7926)); double u_7928 = Jmod(({ double t500 = (num(time_7907) / trip4_7927); (t500 + (num(f39(6.0, w_7902, side7_7906, f3_7904, j_7905)) * 2.0)); }), 2.0); double dir_7929 = ((u_7928 < 1.0) ? 1.0 : (-1.0)); double k_7930 = ((u_7928 < 1.0) ? u_7928 : (2.0 - u_7928)); double X_7931 = (x02_7917 + (L3_7916 * k_7930));
if ((less(Value(X_7931), a2_7908, 0) || less(Value(X_7931), b_7909, 1))) {
return undefined;
}
double kk_7932 = (kid3_7923 ? 0.66 : 1.0); Value m3_7933 = f39(8.0, w_7902, side7_7906, f3_7904, j_7905); double walk6_7934 = ((((Jmod(u_7928, 1.0) * L3_7916) / (0.72 * kk_7932)) * M_PI) + (num(f39(9.0, w_7902, side7_7906, f3_7904, j_7905)) * 6.0));
(void)f42(X_7931, m3_7933, made(SHAPE(6), {Value(dir_7929), Value(walk6_7934), TX(89)}), out10_7911, side7_7906, n3_7922, id_7921, w_7902, front6_7920, q2_7910);
if (less(what_7919, Value(0.86), 1)) {
(void)({ Value t501 = (less(m3_7933, Value(0.5), 1) ? Value((num(m3_7933) - 0.17)) : add(m3_7933, Value(0.17))); f42((X_7931 - (dir_7929 * 0.25)), t501, made(SHAPE(7), {Value(dir_7929), Value((walk6_7934 + 1.1)), TX(89), Value(Jmod((n3_7922 + 5.0), G.KINDS_397)), Value((id_7921 + 0.5))}), out10_7911, side7_7906, n3_7922, id_7921, w_7902, front6_7920, q2_7910); });
}
return undefined;
}
// keep4 10709
Value f96(Value cx_8275, Value cy_8276, Value l_8277, Box* y02_8260, Value leafy_8256) { 
return ({ const Value t1043 = l_8277; ({ const Value t1044[] = {Value(function(w97, "", 1, {cx_8275, cy_8276, Value(reinterpret_cast<uint64_t>(y02_8260), 0), leafy_8256}, 2))}; invoke(t1043, NM(16), SITE(768), t1044, uint32_t(1)); }); });
}
// set8 10945
Value f108(Value k_8445, Value q2_8446, Value c2_8437, Value was_8440) { 
if (truthy(({ const Value t1137 = get(get(global(NM(51), SITE(802)), NM(240), SITE(803)), NM(241), SITE(804)); ({ const Value t1138[] = {c2_8437, k_8445}; invoke(t1137, NM(242), SITE(805), t1138, uint32_t(2)); }); }))) {
(void)({ const Value t1139 = element(c2_8437, k_8445); put(was_8440, k_8445, t1139); t1139; });
}
(void)({ const Value t1140 = q2_8446; put(c2_8437, k_8445, t1140); t1140; });
return undefined;
}
// function 20704
Value w365(const Call& c) { (void)c;   const Value was_10263 = c.fn->held_()[0];  Value q2_10454 = c[0]; 
return Value(!truthy(({ const Value t5237 = was_10263; ({ const Value t5238[] = {element(q2_10454, 0.0)}; invoke(t5237, NM(311), SITE(3320), t5238, uint32_t(1)); }); })));
}
// cut3 20779
Value f375(Value a2_10482, Value b_10483, double v_10484, Value zones_10268) { 
return ({ const Value t5252 = zones_10268; ({ const Value t5253[] = {listed({a2_10482, Value(v_10484), b_10483})}; invoke(t5252, NM(2), SITE(3331), t5253, uint32_t(1)); }); });
}
// set8 20811
Value f388(Value x_10522, Value z_10523, double e_10524, Value i_10525, Value was_10513, Value put7_10506, Value what_10507, Box* seed2_10140, Value out10_10505) { 
(void)({ const Value t5288 = was_10513; ({ const Value t5289[] = {x_10522}; invoke(t5288, NM(2), SITE(3362), t5289, uint32_t(1)); }); });
(void)({ const Value t5290[] = {TX(222), x_10522, made(SHAPE(55), {what_10507, z_10523, Value(std::floor((1000000.0 * num(f384(e_10524, i_10525, seed2_10140, out10_10505))))), TX(2)})}; call(put7_10506, undefined, t5290, uint32_t(3)); });
return undefined;
}
// lanesEach 21040
Value w475(const Call& c) { Globals& G = *now_; (void)c;   const Value across3_10188 = c.fn->held_()[0]; Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_10142 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10800 = c[0]; 
return ({ const Value t5663[] = {f443(s2_10800, find2_10181, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176, land2_10142, REG_10143), Value(1.0)}; call(G.lanesOf_276, undefined, t5663, uint32_t(2)); });
}
// function 21587
Value w511(const Call& c) { (void)c;     Value v_11124 = c[0]; 
return Value((num(v_11124) * 0.85));
}
// function 22486
Value w529(const Call& c) { (void)c;     Value q2_11265 = c[0]; 
return element(q2_11265, 1.0);
}
// picture 23152
Value f544(Value p_11490, double w_11491, Value h4_11492) { Globals& G = *now_; 
Value key7_11493 = glue({get(p_11490, NM(599), SITE(4178)), TX(249), Value(double(i32(w_11491) | i32(0.0))), TX(249), Value(double(i32(num(h4_11492)) | i32(0.0)))});
Value c2_11494 = ({ const Value t6677 = G.pics_948; ({ const Value t6678[] = {key7_11493}; invoke(t6677, NM(203), SITE(4179), t6678, uint32_t(1)); }); });
if (!truthy(c2_11494)) {
{
(void)(c2_11494 = ({ const Value t6679 = global(NM(5), SITE(4180)); ({ const Value t6680[] = {TX(19)}; invoke(t6679, NM(41), SITE(4181), t6680, uint32_t(1)); }); }));
double k_11495 = 2.0;
(void)({ const double t6681 = (w_11491 * k_11495); set(c2_11494, NM(29), Value(t6681), SITE(4182)); t6681; });
(void)({ Value t6683 = c2_11494; ({ const double t6682 = (num(h4_11492) * k_11495); set(t6683, NM(42), Value(t6682), SITE(4183)); t6682; }); });
Box* s2_11496 = box(Value(7.0));
Value r_11497 = Value(function(w545, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_11496), 0)}, 2));
(void)({ const Value t6684 = G.DRAWS_935; const Value t6685 = element(t6684, get(p_11490, NM(599), SITE(4184))); ({ const Value t6686[] = {({ const Value t6687 = c2_11494; ({ const Value t6688[] = {TX(20)}; invoke(t6687, NM(43), SITE(4185), t6688, uint32_t(1)); }); }), get(c2_11494, NM(29), SITE(4186)), get(c2_11494, NM(42), SITE(4187)), r_11497}; call(t6685, t6684, t6686, uint32_t(4)); }); });
if (less(get(G.pics_948, NM(204), SITE(4188)), Value(6.0), 1)) {
(void)({ const Value t6689 = G.pics_948; ({ const Value t6690[] = {get(({ const Value t6692 = ({ const Value t6691 = G.pics_948; invoke(t6691, NM(474), SITE(4189), nullptr, uint32_t(0)); }); invoke(t6692, NM(531), SITE(4190), nullptr, uint32_t(0)); }), NM(532), SITE(4191))}; invoke(t6689, NM(533), SITE(4192), t6690, uint32_t(1)); }); });
}
(void)({ const Value t6693 = G.pics_948; ({ const Value t6694[] = {key7_11493, c2_11494}; invoke(t6693, NM(206), SITE(4193), t6694, uint32_t(2)); }); });
}
}
return c2_11494;
}
// wash4 26490
Value f640(Value q2_12140, double al_12141, Value ctx_12044, Value topL_12075, Value footL_12076, Value P16_12061, Value o_12049, Value rgb11_12082, Value lum2_12065, Value base10_12072) { if (missing(al_12141)) al_12141 = 1.0; 
Value g_12142 = ({ const Value t8086 = ctx_12044; ({ const Value t8087[] = {Value(0.0), topL_12075, Value(0.0), footL_12076}; invoke(t8086, NM(300), SITE(5210), t8087, uint32_t(4)); }); }); double z_12143 = (truthy(get(P16_12061, NM(692), SITE(5211))) ? 0.55 : 1.0);
for (Walk t8088(({ Arr* t8090 = array(8); spread(t8090, (truthy(get(o_12049, NM(589), SITE(5212))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t8090->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t8090->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t8090->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t8090->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t8090->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t8090->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t8090->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t8090}; })); t8088.next();) { const Value t8089 = listOf(t8088.now()); Value t_12144 = element(t8089, 0.0); Value w_12145 = element(t8089, 1.0); Value v_12146 = element(t8089, 2.0);
(void)({ const Value t8091 = g_12142; ({ const Value t8092[] = {t_12144, (truthy(w_12145) ? glue({TX(112), rgb11_12082, TX(1), Value(({ double t8093 = (num(v_12146) * z_12143); (t8093 * (less(lum2_12065, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(22)}) : glue({TX(451), v_12146, TX(22)}))}; invoke(t8091, NM(45), SITE(5213), t8092, uint32_t(2)); }); });
}
(void)({ const double t8094 = (num(base10_12072) * al_12141); set(ctx_12044, NM(30), Value(t8094), SITE(5214)); t8094; });
(void)({ const Value t8095 = g_12142; set(ctx_12044, NM(27), t8095, SITE(5215)); t8095; });
(void)({ const Value t8096 = ctx_12044; ({ const Value t8097[] = {q2_12140}; invoke(t8096, NM(188), SITE(5216), t8097, uint32_t(1)); }); });
return undefined;
}
// rod 34069
Value w849(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value line9_13363 = c.fn->held_()[3]; const Value c2_13359 = c.fn->held_()[4]; const Value w_13360 = c.fn->held_()[5];   
(void)({ Value t11990 = listed({listed({Value((num(x_13370) - 0.3)), Value((num(y_13371) - 0.3))}), listed({add(x_13370, Value(0.5)), add(y_13371, Value(1.2))})}); f797(t11990, 0.018, ({ const Value t11989[] = {TX(740)}; call(tint4_13362, undefined, t11989, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
return undefined;
}
// balls 34235
Value w892(const Call& c) { (void)c;   const Value time_13369 = c.fn->held_()[0]; const Value disc_13366 = c.fn->held_()[1]; const Value S37_13367 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3];   
{ double i_13432 = 0.0;
for (; (i_13432 < 3.0); (i_13432 = (i_13432 + 1.0))) {
{
double u_13433 = Jmod(({ double t12206 = (num(time_13369) * 1.25); (t12206 + (i_13432 / 3.0)); }), 1.0);
(void)({ const Value t12207[] = {add(add(element(S37_13367, 0.0), Value(0.14)), Value((0.2 * u_13433))), Value(((num(element(S37_13367, 1.0)) - 0.1) + (((4.0 * u_13433) * (1.0 - u_13433)) * 0.75))), Value(0.045), ({ const Value t12208[] = {({ Value t12209 = listed({TX(736), TX(737), TX(787)}); element(t12209, i_13432); })}; call(tint4_13362, undefined, t12208, uint32_t(1)); }), Value(false)}; call(disc_13366, undefined, t12207, uint32_t(5)); });
}
} }
return undefined;
}
// function 34854
Value w908(const Call& c) { (void)c;     Value l_13669 = c[0]; 
return get(l_13669, NM(368), SITE(8589));
}
// ear 36856
Value f975(double a2_14255, double d_14256, Value K_14198, Value o_14197, Value c2_14193, Value base10_14201, Value fine_14203, Value tip2_14213, Value near13_14202) { Globals& G = *now_; 
double L3_14257 = (truthy(({ const Value t15434 = get(K_14198, NM(985), SITE(10009)); truthy(t15434) ? t15434 : get(o_14197, NM(991), SITE(10010)); })) ? 0.13 : 0.185); Value dx_14258 = ({ const Value t15435[] = {Value(a2_14255)}; call(G.cos4_1286, undefined, t15435, uint32_t(1)); }); Value dy_14259 = ({ const Value t15436[] = {Value(a2_14255)}; call(G.sin4_1285, undefined, t15436, uint32_t(1)); }); double nx_14260 = (-num(dy_14259)); Value ny_14261 = dx_14258; double X_14262 = ((-0.012) + d_14256); double Y_14263 = 0.058; double w_14264 = 0.0265; Value g_14266 = Value(function(w977, "g", 1, {c2_14193}, 2));
(void)({ const Value t15437 = c2_14193; invoke(t15437, NM(186), SITE(10011), nullptr, uint32_t(0)); });
(void)({ const Value t15438[] = {TX(135), f976(0.0, (-0.45), X_14262, dx_14258, L3_14257, nx_14260, w_14264, Y_14263, dy_14259, ny_14261)}; call(g_14266, undefined, t15438, uint32_t(2)); });
(void)({ const Value t15439[] = {TX(956), f976(0.3, (-1.15), X_14262, dx_14258, L3_14257, nx_14260, w_14264, Y_14263, dy_14259, ny_14261), f976(0.75, (-1.1), X_14262, dx_14258, L3_14257, nx_14260, w_14264, Y_14263, dy_14259, ny_14261), f976(1.0, (-0.05), X_14262, dx_14258, L3_14257, nx_14260, w_14264, Y_14263, dy_14259, ny_14261)}; call(g_14266, undefined, t15439, uint32_t(4)); });
(void)({ const Value t15440[] = {TX(956), f976(0.8, 0.95, X_14262, dx_14258, L3_14257, nx_14260, w_14264, Y_14263, dy_14259, ny_14261), f976(0.35, 1.1, X_14262, dx_14258, L3_14257, nx_14260, w_14264, Y_14263, dy_14259, ny_14261), f976(0.0, 0.5, X_14262, dx_14258, L3_14257, nx_14260, w_14264, Y_14263, dy_14259, ny_14261)}; call(g_14266, undefined, t15440, uint32_t(4)); });
(void)({ const Value t15441 = c2_14193; invoke(t15441, NM(191), SITE(10012), nullptr, uint32_t(0)); });
(void)({ const Value t15442 = K_14198; invoke(t15442, NM(48), SITE(10013), nullptr, uint32_t(0)); });
(void)({ const Value t15443 = K_14198; ({ const Value t15444[] = {(truthy(d_14256) ? ({ const Value t15445[] = {base10_14201, TX(803), Value(0.26)}; call(G.blend3_1247, undefined, t15445, uint32_t(3)); }) : base10_14201)}; invoke(t15443, NM(188), SITE(10014), t15444, uint32_t(1)); }); });
if (truthy(fine_14203)) {
{
if (!truthy(get(o_14197, NM(991), SITE(10015)))) {
{
(void)({ const Value t15446 = c2_14193; invoke(t15446, NM(186), SITE(10016), nullptr, uint32_t(0)); });
(void)({ const Value t15447[] = {TX(135), f976(0.74, (-0.98), X_14262, dx_14258, L3_14257, nx_14260, w_14264, Y_14263, dy_14259, ny_14261)}; call(g_14266, undefined, t15447, uint32_t(2)); });
(void)({ const Value t15448[] = {TX(957), f976(0.92, (-0.62), X_14262, dx_14258, L3_14257, nx_14260, w_14264, Y_14263, dy_14259, ny_14261), f976(1.0, (-0.05), X_14262, dx_14258, L3_14257, nx_14260, w_14264, Y_14263, dy_14259, ny_14261)}; call(g_14266, undefined, t15448, uint32_t(3)); });
(void)({ const Value t15449[] = {TX(957), f976(0.9, 0.5, X_14262, dx_14258, L3_14257, nx_14260, w_14264, Y_14263, dy_14259, ny_14261), f976(0.74, 0.8, X_14262, dx_14258, L3_14257, nx_14260, w_14264, Y_14263, dy_14259, ny_14261)}; call(g_14266, undefined, t15449, uint32_t(3)); });
(void)({ const Value t15450[] = {TX(957), f976(0.82, 0.0, X_14262, dx_14258, L3_14257, nx_14260, w_14264, Y_14263, dy_14259, ny_14261), f976(0.74, (-0.98), X_14262, dx_14258, L3_14257, nx_14260, w_14264, Y_14263, dy_14259, ny_14261)}; call(g_14266, undefined, t15450, uint32_t(3)); });
(void)({ const Value t15451 = K_14198; ({ const Value t15452[] = {tip2_14213}; invoke(t15451, NM(188), SITE(10017), t15452, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t15453 = near13_14202; !truthy(t15453) ? t15453 : Value(!truthy(d_14256)); }))) {
{
(void)({ const Value t15454 = c2_14193; invoke(t15454, NM(186), SITE(10018), nullptr, uint32_t(0)); });
(void)({ const Value t15455[] = {TX(135), f976(0.08, (-0.1), X_14262, dx_14258, L3_14257, nx_14260, w_14264, Y_14263, dy_14259, ny_14261)}; call(g_14266, undefined, t15455, uint32_t(2)); });
(void)({ const Value t15456[] = {TX(957), f976(0.45, (-0.85), X_14262, dx_14258, L3_14257, nx_14260, w_14264, Y_14263, dy_14259, ny_14261), f976(0.8, (-0.1), X_14262, dx_14258, L3_14257, nx_14260, w_14264, Y_14263, dy_14259, ny_14261)}; call(g_14266, undefined, t15456, uint32_t(3)); });
(void)({ const Value t15457[] = {TX(957), f976(0.45, 0.35, X_14262, dx_14258, L3_14257, nx_14260, w_14264, Y_14263, dy_14259, ny_14261), f976(0.08, (-0.1), X_14262, dx_14258, L3_14257, nx_14260, w_14264, Y_14263, dy_14259, ny_14261)}; call(g_14266, undefined, t15457, uint32_t(3)); });
(void)({ const Value t15458 = K_14198; ({ const Value t15459[] = {({ const Value t15460[] = {base10_14201, TX(958), Value(0.45)}; call(G.blend3_1247, undefined, t15460, uint32_t(3)); })}; invoke(t15458, NM(188), SITE(10019), t15459, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 37866
Value w1006(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_14500 = c.fn->held_()[0];  Value q2_14526 = c[0]; Value u_14527 = c[1]; 
return ((!truthy(q2_14526) || (({ Value t16113 = ({ const Value t16111[] = {Value((num(get(u_14527, NM(7), SITE(10530))) - num(D10_14500)))}; call(G.abs5_1409, undefined, t16111, uint32_t(1)); }); less(t16113, ({ const Value t16112[] = {Value((num(get(q2_14526, NM(7), SITE(10531))) - num(D10_14500)))}; call(G.abs5_1409, undefined, t16112, uint32_t(1)); }), 1); }) && less(({ const Value t16114[] = {Value((num(({ Value t16115 = get(u_14527, NM(7), SITE(10532)); add(t16115, Value((num(get(u_14527, NM(4), SITE(10533))) / 2.0))); })) - num(D10_14500)))}; call(G.abs5_1409, undefined, t16114, uint32_t(1)); }), Value(6.5), 0))) ? u_14527 : q2_14526);
}
// shopFront 39079
Value f1082(Value K_14978, Value i_14979, Value me_14980, Value live3_14981) { Globals& G = *now_; 
const Value t17153 = K_14978; needObject(t17153); Value c2_14982 = get(t17153, NM(167), SITE(11186)); Value world_14983 = get(t17153, NM(157), SITE(11187)); Value css12_14984 = get(t17153, NM(268), SITE(11188)); Value mixc17_14985 = get(t17153, NM(269), SITE(11189)); Value L3_14986 = get(t17153, NM(198), SITE(11190)); Value PX_14987 = get(t17153, NM(328), SITE(11191)); Value dz_14988 = get(t17153, NM(319), SITE(11192)); Value line9_14989 = get(t17153, NM(49), SITE(11193)); Value ink2_14990 = ({ const Value t17154[] = {({ const Value t17155[] = {line9_14989, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_14985, undefined, t17155, uint32_t(3)); }), Value(0.9)}; call(css12_14984, undefined, t17154, uint32_t(2)); }); Value out10_14991 = Value(array());
(void)({ PX_14987; undefined; });
Value box10_14992 = f1066(K_14978, i_14979, ink2_14990, undefined);
Value look7_14993 = ({ const Value t17156 = get(get(world_14983, NM(79), SITE(11194)), NM(556), SITE(11195)); truthy(t17156) ? t17156 : Value(object()); }); Value own9_14994 = ({ const Value t17161 = ({ const Value t17160 = ({ Value t17158 = G.LOOK3_1455; element(t17158, ({ const Value t17157[] = {get(get(world_14983, NM(79), SITE(11196)), NM(50), SITE(11197)), i_14979}; call(G.kindOf_660, undefined, t17157, uint32_t(2)); })); }); truthy(t17160) ? t17160 : ({ Value t17159 = G.LOOK3_1455; element(t17159, get(i_14979, NM(130), SITE(11198))); }); }); truthy(t17161) ? t17161 : get(G.LOOK3_1455, NM(556), SITE(11199)); }); Value P16_14995 = Value(function(w1083, "P16", 1, {mixc17_14985, L3_14986}, 2)); Value T5_14996 = made(SHAPE(134), {P16_14995, ink2_14990, Value(function(w1084, "glow", 0, {css12_14984, L3_14986}, 2)), get(L3_14986, NM(230), SITE(11200)), Value(function(w1085, "r", 1, {i_14979}, 2)), ({ const Value t17162[] = {get(K_14978, NM(157), SITE(11201)), i_14979, ({ const Value t17163 = get(look7_14993, NM(1027), SITE(11202)); truthy(t17163) ? t17163 : G.ACCENT_1442; })}; call(G.accentOf_670, undefined, t17162, uint32_t(3)); })});
(void)({ const Value t17164 = live3_14981; set(T5_14996, NM(945), t17164, SITE(11203)); t17164; });
(void)({ const Value t17165 = Value(function(w1086, "", 1, {world_14983, i_14979, K_14978, T5_14996, live3_14981, box10_14992}, 2)); set(T5_14996, NM(451), t17165, SITE(11204)); t17165; });
{
Value B13_15003 = ({ const Value t17166[] = {get(G.AT2_1437, NM(393), SITE(11205))}; call(box10_14992, undefined, t17166, uint32_t(1)); });
if (truthy(({ const Value t17167 = B13_15003; ({ Arr* t17168 = array(1); spread(t17168, (equal(({ const Value t17169[] = {get(get(world_14983, NM(79), SITE(11206)), NM(50), SITE(11207)), i_14979}; call(G.kindOf_660, undefined, t17169, uint32_t(2)); }), TX(165)) ? listed({Value((-47.0)), Value(47.0)}) : listed({Value((-22.0)), Value(24.0)}))); const Value t17168r = invoke(t17167, NM(1026), SITE(11208), t17168->a, uint32_t(t17168->n)); keep(t17168); t17168r; }); }))) {
(void)({ const Value t17170 = out10_14991; ({ const Value t17171[] = {listed({get(G.AT2_1437, NM(393), SITE(11209)), Value(function(w1087, "", 0, {world_14983, i_14979, look7_14993, own9_14994, K_14978, B13_15003, T5_14996}, 2))})}; invoke(t17170, NM(2), SITE(11210), t17171, uint32_t(1)); }); });
}
}
{
Value B13_15004 = ({ const Value t17172[] = {get(G.AT2_1437, NM(1028), SITE(11211))}; call(box10_14992, undefined, t17172, uint32_t(1)); });
if (truthy(({ const Value t17173 = B13_15004; ({ const Value t17174[] = {Value((-19.0)), Value(19.0)}; invoke(t17173, NM(1026), SITE(11212), t17174, uint32_t(2)); }); }))) {
(void)({ const Value t17175 = out10_14991; ({ const Value t17176[] = {listed({get(G.AT2_1437, NM(1028), SITE(11213)), Value(function(w1088, "", 0, {K_14978, i_14979, B13_15004, T5_14996, look7_14993, me_14980}, 2))})}; invoke(t17175, NM(2), SITE(11214), t17176, uint32_t(1)); }); });
}
}
{
double z_15005 = 26.3; Value B13_15006 = ({ const Value t17177[] = {Value(z_15005)}; call(box10_14992, undefined, t17177, uint32_t(1)); }); double x_15007 = (-58.0);
if (truthy(({ const Value t17178 = B13_15006; ({ const Value t17179[] = {Value((x_15007 - 3.0)), Value((x_15007 + 3.0))}; invoke(t17178, NM(1026), SITE(11215), t17179, uint32_t(2)); }); }))) {
(void)({ const Value t17180 = out10_14991; ({ const Value t17181[] = {listed({Value(z_15005), Value(function(w1089, "", 0, {look7_14993, K_14978, i_14979, B13_15006, T5_14996, Value(x_15007)}, 2))})}; invoke(t17180, NM(2), SITE(11216), t17181, uint32_t(1)); }); });
}
}
{
Value B13_15008 = ({ const Value t17182[] = {get(G.AT2_1437, NM(284), SITE(11217))}; call(box10_14992, undefined, t17182, uint32_t(1)); });
if (truthy(({ const Value t17183 = B13_15008; ({ const Value t17184[] = {Value((-20.0)), Value(20.0)}; invoke(t17183, NM(1026), SITE(11218), t17184, uint32_t(2)); }); }))) {
(void)({ const Value t17185 = out10_14991; ({ const Value t17186[] = {listed({get(G.AT2_1437, NM(284), SITE(11219)), Value(function(w1090, "", 0, {world_14983, i_14979, K_14978, T5_14996, box10_14992, look7_14993, own9_14994, B13_15008}, 2))})}; invoke(t17185, NM(2), SITE(11220), t17186, uint32_t(1)); }); });
}
}
return out10_14991;
}
// filler 39663
Value f1095(Value K_15047, Value i_15048, Value me_15049, Value s2_15050, Value len2_15051, Value ahead3_15052) { Globals& G = *now_; if (missing(ahead3_15052)) ahead3_15052 = Value(false); 
if ((!truthy(me_15049) || (!equal(get(me_15049, NM(554), SITE(11337)), TX(125)) && !truthy(({ const bool t17365 = equal(get(me_15049, NM(554), SITE(11338)), TX(997)); !t17365 ? Value(t17365) : get(me_15049, NM(224), SITE(11339)); }))))) {
return null;
}
const Value t17366 = K_15047; needObject(t17366); Value c2_15053 = get(t17366, NM(167), SITE(11340)); double z_15054 = 17.35; const Value t17368 = listOf(({ const Value t17367[] = {len2_15051}; call(G.capOf_1463, undefined, t17367, uint32_t(1)); })); Value x_15055 = element(t17368, 0.0); Value near13_15056 = element(t17368, 1.0); double px3_15057 = ({ Value t17370 = ({ const Value t17369[] = {i_15048, get(me_15049, NM(1035), SITE(11341))}; call(G.dockAt_838, undefined, t17369, uint32_t(2)); }); (num(t17370) - num(get(i_15048, NM(78), SITE(11342)))); });
return listed({Value(z_15054), Value(function(w1096, "", 0, {K_15047, Value(z_15054), i_15048, s2_15050, x_15055, Value(px3_15057), ahead3_15052, near13_15056, c2_15053, me_15049}, 2))});
}
// function 39967
Value w1145(const Call& c) { (void)c;   const Value a2_15286 = c.fn->held_()[0]; const Value b_15287 = c.fn->held_()[1];  Value y_15292 = c[0]; 
return listed({listed({a2_15286, y_15292}), listed({b_15287, y_15292})});
}
// hop 40082
static Sleeper g1154(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15335 = c[0]; Value a2_15336 = c[1]; Value x_15337 = c[2]; Value t17973 = c[3]; if (t17973.undef()) t17973 = Value(0.0); Value up6_15338 = t17973; Value t17974 = c[4]; if (t17974.undef()) t17974 = Value(0.3); Value h4_15339 = t17974; 
Value x02_15340 = get(a2_15336, NM(7), SITE(11743)); Value u0_15341 = ({ const Value t17975 = get(a2_15336, NM(668), SITE(11744)); truthy(t17975) ? t17975 : Value(0.0); }); double T5_15342 = ((0.3 + (0.28 * std::sqrt(num(h4_15339)))) + (0.09 * std::fabs((num(x_15337) - num(x02_15340)))));
if ((std::fabs((num(x_15337) - num(x02_15340))) > 0.05)) {
(void)({ const double t17976 = (less(x_15337, x02_15340, 0) ? (-1.0) : 1.0); set(a2_15336, NM(152), Value(t17976), SITE(11745)); t17976; });
}
(void)({ const Value t17977 = a2_15336; invoke(t17977, NM(557), SITE(11746), nullptr, uint32_t(0)); });
(void)({ const double t17978 = 0.0; set(a2_15336, NM(919), Value(t17978), SITE(11747)); t17978; });
double t_15343 = 0.0;
while ((t_15343 < T5_15342)) {
{
(void)(t_15343 = Jmin(T5_15342, num(({ double t17979 = t_15343; add(Value(t17979), (co_await Rest{undefined})); }))));
double u_15344 = (t_15343 / T5_15342); double v_15345 = ({ double t17981 = ({ double t17980 = (num(up6_15338) - num(u0_15341)); (t17980 + ((4.0 * num(h4_15339)) * (1.0 - (2.0 * u_15344)))); }); (t17981 / Jmax(0.5, (std::fabs((num(x_15337) - num(x02_15340))) + 0.3))); });
(void)({ const Value t17982 = add(x02_15340, Value(((num(x_15337) - num(x02_15340)) * u_15344))); set(a2_15336, NM(7), t17982, SITE(11748)); t17982; });
(void)({ const double t17984 = Jmax(0.0, num(({ Value t17983 = add(u0_15341, Value(((num(up6_15338) - num(u0_15341)) * u_15344))); add(t17983, Value((((4.0 * num(h4_15339)) * u_15344) * (1.0 - u_15344)))); }))); set(a2_15336, NM(668), Value(t17984), SITE(11749)); t17984; });
(void)({ const double t17985 = Jmax(0.01, u_15344); set(a2_15336, NM(527), Value(t17985), SITE(11750)); t17985; });
(void)({ const double t17986 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_15345) * 0.6))) * num(get(a2_15336, NM(152), SITE(11751)))); set(a2_15336, NM(196), Value(t17986), SITE(11752)); t17986; });
}
}
(void)({ const Value t17987 = up6_15338; set(a2_15336, NM(668), t17987, SITE(11753)); t17987; });
(void)({ const Value t17988 = ({ 0.0; undefined; }); set(a2_15336, NM(527), t17988, SITE(11754)); t17988; });
(void)({ const double t17989 = 0.0; set(a2_15336, NM(196), Value(t17989), SITE(11755)); t17989; });
co_return undefined;
}
Value w1154(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1154(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40658
static Sleeper g1222(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15501 = c[0]; 
Value l_15502 = ({ const Value t19009[] = {S37_15501, listed({TX(1100), TX(1336), TX(40)}), Value(3.0)}; call(G.group2_1494, undefined, t19009, uint32_t(3)); });
(void)(co_await Each{({ const Value t19010 = S37_15501; ({ Arr* t19011 = array(1); spread(t19011, ({ const Value t19012 = l_15502; ({ const Value t19013[] = {Value(function(w1223, "", 2, {S37_15501}, 2))}; invoke(t19012, NM(16), SITE(12319), t19013, uint32_t(1)); }); })); const Value t19011r = invoke(t19010, NM(305), SITE(12320), t19011->a, uint32_t(t19011->n)); keep(t19011); t19011r; }); })});
(void)({ const double t19014 = 1.0; set(element(l_15502, 0.0), NM(152), Value(t19014), SITE(12321)); t19014; });
(void)({ Value t19017 = element(l_15502, 1.0); ({ const double t19016 = ({ const double t19015 = (-1.0); set(element(l_15502, 2.0), NM(152), Value(t19015), SITE(12322)); t19015; }); set(t19017, NM(152), Value(t19016), SITE(12323)); t19016; }); });
{ double i_15505 = 0.0;
for (; (i_15505 < 4.0); (i_15505 = (i_15505 + 1.0))) {
{
(void)(co_await Each{({ const Value t19019 = S37_15501; ({ const Value t19020[] = {({ const Value t19021 = element(l_15502, 0.0); ({ const Value t19022[] = {TX(1103), ({ const Value t19023 = S37_15501; ({ const Value t19024[] = {Value(3.0), Value(6.0)}; invoke(t19023, NM(153), SITE(12324), t19024, uint32_t(2)); }); })}; invoke(t19021, NM(1069), SITE(12325), t19022, uint32_t(2)); }); }), ({ const Value t19025 = element(l_15502, 1.0); ({ const Value t19026[] = {({ const Value t19027 = S37_15501; ({ const Value t19028[] = {TX(817), TX(85), TX(1290)}; invoke(t19027, NM(1066), SITE(12326), t19028, uint32_t(3)); }); }), ({ const Value t19029 = S37_15501; ({ const Value t19030[] = {Value(3.0), Value(6.0)}; invoke(t19029, NM(153), SITE(12327), t19030, uint32_t(2)); }); })}; invoke(t19025, NM(1069), SITE(12328), t19026, uint32_t(2)); }); }), ({ const Value t19031 = element(l_15502, 2.0); ({ const Value t19032[] = {({ const Value t19033 = S37_15501; ({ const Value t19034[] = {TX(1337), TX(1290), TX(1015)}; invoke(t19033, NM(1066), SITE(12329), t19034, uint32_t(3)); }); }), ({ const Value t19035 = S37_15501; ({ const Value t19036[] = {Value(3.0), Value(6.0)}; invoke(t19035, NM(153), SITE(12330), t19036, uint32_t(2)); }); }), made(SHAPE(140), {(truthy(({ const Value t19037 = S37_15501; ({ const Value t19038[] = {Value(0.4)}; invoke(t19037, NM(259), SITE(12331), t19038, uint32_t(1)); }); })) ? TX(966) : ({ 0.0; undefined; }))})}; invoke(t19031, NM(1069), SITE(12332), t19032, uint32_t(3)); }); })}; invoke(t19019, NM(305), SITE(12333), t19020, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t19039 = S37_15501; ({ Arr* t19040 = array(1); spread(t19040, ({ const Value t19041 = l_15502; ({ const Value t19042[] = {Value(function(w1224, "", 1, {}, 2))}; invoke(t19041, NM(16), SITE(12334), t19042, uint32_t(1)); }); })); const Value t19040r = invoke(t19039, NM(305), SITE(12335), t19040->a, uint32_t(t19040->n)); keep(t19040); t19040r; }); })});
(void)({ const Value t19043 = S37_15501; ({ const Value t19044[] = {TX(1074), Value((-18.0)), element(l_15502, 0.0)}; invoke(t19043, NM(1051), SITE(12336), t19044, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19045 = S37_15501; ({ Arr* t19046 = array(1); spread(t19046, ({ const Value t19047 = l_15502; ({ const Value t19048[] = {Value(function(w1225, "", 1, {}, 2))}; invoke(t19047, NM(16), SITE(12337), t19048, uint32_t(1)); }); })); const Value t19046r = invoke(t19045, NM(305), SITE(12338), t19046->a, uint32_t(t19046->n)); keep(t19046); t19046r; }); })});
co_return undefined;
}
Value w1222(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1222(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41209
Value w1318(const Call& c) { (void)c;     Value S38_15696 = c[0]; 
return ({ Obj* t20239 = object(6); copyInto(t20239, ({ const Value t20240 = S38_15696; ({ const Value t20241[] = {({ const Value t20242 = S38_15696; ({ const Value t20243[] = {TX(1013), TX(1236), TX(40), TX(1012)}; invoke(t20242, NM(1066), SITE(13186), t20243, uint32_t(4)); }); })}; invoke(t20240, NM(700), SITE(13187), t20241, uint32_t(1)); }); })); t20239->put(NM(113), Value(2.0)); t20239->put(NM(114), TX(1396)); t20239->put(NM(101), TX(1397)); t20239->put(NM(107), TX(1398)); t20239->put(NM(103), Value(1.0)); Value{t20239}; });
}
// function 41833
static Sleeper g1402(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_15893 = c.fn->held_()[0]; const Value S37_15888 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21666 = o_15893; ({ const Value t21667[] = {add(get(S37_15888, NM(7), SITE(14106)), Value(2.0)), get(S37_15888, NM(146), SITE(14107))}; invoke(t21666, NM(1065), SITE(14108), t21667, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21668 = o_15893; ({ const Value t21669[] = {TX(1103), Value(2.0)}; invoke(t21668, NM(1069), SITE(14109), t21669, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21670 = o_15893; invoke(t21670, NM(585), SITE(14110), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1402(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1402(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41917
Value w1420(const Call& c) { (void)c;   const Value R5_15920 = c.fn->held_()[0];  Value a2_15932 = c[0]; Value i_15933 = c[1]; 
(void)({ const Value t21970 = (truthy(i_15933) ? Value((-num(get(get(R5_15920, NM(259), SITE(14314)), NM(78), SITE(14315))))) : get(get(R5_15920, NM(259), SITE(14316)), NM(78), SITE(14317))); set(a2_15932, NM(152), t21970, SITE(14318)); t21970; });
(void)({ const Value t21972 = ({ const Value t21971 = (truthy(i_15933) ? TX(817) : TX(1488)); set(a2_15932, NM(492), t21971, SITE(14319)); t21971; }); set(a2_15932, NM(151), t21972, SITE(14320)); t21972; });
return undefined;
}
// function 42364
static Sleeper g1457(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16017 = c[0]; 
(void)({ const bool t22752 = true; set(S37_16017, NM(331), Value(t22752), SITE(14873)); t22752; });
Value e_16018 = ({ const Value t22753 = S37_16017; ({ const Value t22754[] = {TX(1499), null, made(SHAPE(289), {Value((num(element(get(S37_16017, NM(353), SITE(14874)), 0.0)) - 5.0)), get(S37_16017, NM(146), SITE(14875)), Value(5.0)})}; invoke(t22753, NM(1068), SITE(14876), t22754, uint32_t(3)); }); }); Value k_16019 = ({ const Value t22755 = S37_16017; ({ const Value t22756[] = {TX(1500), null, made(SHAPE(289), {Value((num(element(get(S37_16017, NM(353), SITE(14877)), 0.0)) - 8.0)), Value((num(get(S37_16017, NM(146), SITE(14878))) - 0.3)), Value(3.0)})}; invoke(t22755, NM(1068), SITE(14879), t22756, uint32_t(3)); }); }); Value l_16020 = ({ const Value t22757[] = {S37_16017, TX(1025), Value(3.0), TX(9)}; call(G.group3_1497, undefined, t22757, uint32_t(4)); });
(void)({ const Value t22758 = S37_16017; ({ const Value t22759[] = {({ const Value t22760 = S37_16017; ({ Arr* t22761 = array(1); spread(t22761, ({ const Value t22762 = l_16020; ({ const Value t22763[] = {Value(function(w1458, "", 2, {S37_16017}, 2))}; invoke(t22762, NM(16), SITE(14880), t22763, uint32_t(1)); }); })); const Value t22761r = invoke(t22760, NM(305), SITE(14881), t22761->a, uint32_t(t22761->n)); keep(t22761); t22761r; }); })}; invoke(t22758, NM(348), SITE(14882), t22759, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22764 = S37_16017; ({ const Value t22765[] = {({ const Value t22766 = e_16018; ({ const Value t22767[] = {Value((num(get(S37_16017, NM(7), SITE(14883))) - 1.0)), get(S37_16017, NM(146), SITE(14884)), made(SHAPE(229), {Value(1.1)})}; invoke(t22766, NM(1065), SITE(14885), t22767, uint32_t(3)); }); }), ({ const Value t22768 = k_16019; ({ const Value t22769[] = {Value((num(get(S37_16017, NM(7), SITE(14886))) - 4.4)), Value((num(get(S37_16017, NM(146), SITE(14887))) - 0.3)), made(SHAPE(229), {Value(1.1)})}; invoke(t22768, NM(1065), SITE(14888), t22769, uint32_t(3)); }); })}; invoke(t22764, NM(305), SITE(14889), t22765, uint32_t(2)); }); })});
(void)({ const Value t22770 = S37_16017; ({ const Value t22771[] = {TX(1499), Value((-6.0)), e_16018}; invoke(t22770, NM(1051), SITE(14890), t22771, uint32_t(3)); }); });
(void)({ const double t22772 = 0.7; set(e_16018, NM(919), Value(t22772), SITE(14891)); t22772; });
(void)({ const Value t22773 = S37_16017; ({ const Value t22774[] = {TX(1332), Value((-16.0)), e_16018}; invoke(t22773, NM(1051), SITE(14892), t22774, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22775 = S37_16017; ({ const Value t22776[] = {Value(6.0)}; invoke(t22775, NM(1004), SITE(14893), t22776, uint32_t(1)); }); })});
(void)({ const double t22777 = 0.8; set(k_16019, NM(919), Value(t22777), SITE(14894)); t22777; });
(void)(co_await Each{({ const Value t22778 = S37_16017; ({ const Value t22779[] = {Value(5.0)}; invoke(t22778, NM(1004), SITE(14895), t22779, uint32_t(1)); }); })});
(void)({ const double t22781 = ({ const double t22780 = 0.0; set(k_16019, NM(919), Value(t22780), SITE(14896)); t22780; }); set(e_16018, NM(919), Value(t22781), SITE(14897)); t22781; });
(void)({ const Value t22782 = S37_16017; ({ const Value t22783[] = {TX(1499), Value((-8.0)), e_16018}; invoke(t22782, NM(1051), SITE(14898), t22783, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22784 = S37_16017; ({ Arr* t22785 = array(3); t22785->push(({ const Value t22786 = Value(function(w1460, "", 0, {e_16018, S37_16017}, 0)); call(t22786, undefined, nullptr, uint32_t(0)); })); t22785->push(({ const Value t22787 = Value(function(w1461, "", 0, {k_16019, S37_16017}, 0)); call(t22787, undefined, nullptr, uint32_t(0)); })); spread(t22785, ({ const Value t22788 = l_16020; ({ const Value t22789[] = {Value(function(w1462, "", 1, {S37_16017}, 2))}; invoke(t22788, NM(16), SITE(14899), t22789, uint32_t(1)); }); })); const Value t22785r = invoke(t22784, NM(305), SITE(14900), t22785->a, uint32_t(t22785->n)); keep(t22785); t22785r; }); })});
co_return undefined;
}
Value w1457(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1457(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42634
Value w1494(const Call& c) { (void)c;   const Value b_16084 = c.fn->held_()[0]; const Value z_16081 = c.fn->held_()[1];  Value q2_16088 = c[0]; Value i_16089 = c[1]; 
return ({ const Value t23338 = q2_16088; ({ const Value t23339[] = {({ Value t23340 = add(get(b_16084, NM(7), SITE(15291)), Value(0.7)); add(t23340, Value((num(i_16089) * 0.8))); }), z_16081}; invoke(t23338, NM(1065), SITE(15292), t23339, uint32_t(2)); }); });
}
// function 42903
static Sleeper g1521(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_16167 = c.fn->held_()[0]; const Value i_16168 = c.fn->held_()[1]; const Value l_16163 = c.fn->held_()[2]; const Value S37_16161 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t23750 = a2_16167; ({ const Value t23751[] = {Value(({ double t23752 = (num(get(G.WC_1467, NM(1008), SITE(15522))) - 1.1); (t23752 - (num(i_16168) * 0.75)); })), get(G.Z_1512, NM(372), SITE(15523))}; invoke(t23750, NM(1065), SITE(15524), t23751, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_16169 = lengthOf(({ const Value t23754 = l_16163; ({ const Value t23755[] = {Value(function(w1522, "", 1, {a2_16167}, 2))}; invoke(t23754, NM(53), SITE(15525), t23755, uint32_t(1)); }); }), SITE(15526));
if (!truthy(k_16169)) {
break;
}
(void)(co_await Each{({ const Value t23756 = a2_16167; ({ const Value t23757[] = {({ const Value t23758 = S37_16161; ({ const Value t23759[] = {TX(87), TX(1048), TX(86), TX(1290)}; invoke(t23758, NM(1066), SITE(15527), t23759, uint32_t(4)); }); }), ({ const Value t23760 = S37_16161; ({ const Value t23761[] = {Value(2.0), Value(4.0)}; invoke(t23760, NM(153), SITE(15528), t23761, uint32_t(2)); }); })}; invoke(t23756, NM(1069), SITE(15529), t23757, uint32_t(2)); }); })});
double to2_16170 = (({ double t23762 = (num(get(G.WC_1467, NM(1008), SITE(15530))) - 1.1); (t23762 - (num(k_16169) * 0.75)); }) + 0.75);
if (((to2_16170 - num(get(a2_16167, NM(7), SITE(15531)))) > 0.3)) {
(void)(co_await Each{({ const Value t23763 = a2_16167; ({ const Value t23764[] = {Value(to2_16170), get(G.Z_1512, NM(372), SITE(15532))}; invoke(t23763, NM(1065), SITE(15533), t23764, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t23765[] = {S37_16161, a2_16167, ({ const Value t23766 = S37_16161; ({ const Value t23767[] = {Value(9.0), Value(18.0)}; invoke(t23766, NM(153), SITE(15534), t23767, uint32_t(2)); }); })}; call(G.toilet_6643, undefined, t23765, uint32_t(3)); })});
(void)({ const bool t23768 = true; set(a2_16167, NM(1007), Value(t23768), SITE(15535)); t23768; });
(void)({ const Value t23769 = a2_16167; const Value t23771 = get(t23769, NM(7), SITE(15536)); const Value t23772 = add(t23771, Value(0.1)); set(t23769, NM(7), t23772, SITE(15537)); t23772; });
(void)(co_await Each{({ const Value t23773 = a2_16167; ({ const Value t23774[] = {add(get(a2_16167, NM(7), SITE(15538)), Value(0.8)), get(G.Z_1512, NM(149), SITE(15539))}; invoke(t23773, NM(1065), SITE(15540), t23774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23775 = a2_16167; ({ const Value t23776[] = {Value(1.0)}; invoke(t23775, NM(585), SITE(15541), t23776, uint32_t(1)); }); })});
co_return undefined;
}
Value w1521(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1521(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43029
static Sleeper g1544(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16220 = c[0]; 
Value a2_16221 = ({ const Value t24074 = S37_16220; ({ const Value t24075[] = {TX(1059), TX(13)}; invoke(t24074, NM(1067), SITE(15720), t24075, uint32_t(2)); }); }); Value b_16222 = ({ const Value t24076 = S37_16220; ({ const Value t24077[] = {({ const Value t24078 = S37_16220; ({ const Value t24079[] = {TX(1059), TX(1013)}; invoke(t24078, NM(1066), SITE(15721), t24079, uint32_t(2)); }); }), TX(9)}; invoke(t24076, NM(1067), SITE(15722), t24077, uint32_t(2)); }); }); Value d_16223 = (truthy(({ const Value t24083 = S37_16220; ({ const Value t24084[] = {Value(0.5)}; invoke(t24083, NM(259), SITE(15724), t24084, uint32_t(1)); }); })) ? ({ const Value t24080 = S37_16220; ({ const Value t24081[] = {({ const Value t24082[] = {S37_16220}; call(G.breed_1515, undefined, t24082, uint32_t(1)); }), a2_16221}; invoke(t24080, NM(1068), SITE(15723), t24081, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t24085 = S37_16220; ({ const Value t24086[] = {({ const Value t24087 = a2_16221; ({ const Value t24088[] = {Value((num(get(S37_16220, NM(7), SITE(15725))) - 3.4)), get(S37_16220, NM(146), SITE(15726))}; invoke(t24087, NM(1065), SITE(15727), t24088, uint32_t(2)); }); }), ({ const Value t24089 = b_16222; ({ const Value t24090[] = {add(get(S37_16220, NM(7), SITE(15728)), Value(3.4)), get(S37_16220, NM(146), SITE(15729))}; invoke(t24089, NM(1065), SITE(15730), t24090, uint32_t(2)); }); })}; invoke(t24085, NM(305), SITE(15731), t24086, uint32_t(2)); }); })});
(void)({ const double t24091 = 1.0; set(a2_16221, NM(152), Value(t24091), SITE(15732)); t24091; });
(void)({ const double t24092 = (-1.0); set(b_16222, NM(152), Value(t24092), SITE(15733)); t24092; });
Value f3_16224 = ({ const Value t24093 = S37_16220; ({ const Value t24094[] = {TX(1566), add(get(a2_16221, NM(7), SITE(15734)), Value(0.4)), Value((num(get(S37_16220, NM(146), SITE(15735))) - 0.05)), made(SHAPE(294), {Value(1.1)})}; invoke(t24093, NM(688), SITE(15736), t24094, uint32_t(4)); }); });
if (truthy(d_16223)) {
(void)({ const bool t24095 = true; set(d_16223, NM(1070), Value(t24095), SITE(15737)); t24095; });
}
{ double i_16225 = 0.0;
for (; ({ double t24099 = i_16225; less(Value(t24099), ({ const Value t24097 = S37_16220; ({ const Value t24098[] = {Value(5.0), Value(7.0)}; invoke(t24097, NM(1066), SITE(15738), t24098, uint32_t(2)); }); }), 0); }); (i_16225 = (i_16225 + 1.0))) {
{
const Value t24100 = listOf((truthy(double(i32(i_16225) & i32(1.0))) ? listed({b_16222, a2_16221}) : listed({a2_16221, b_16222}))); Value p_16226 = element(t24100, 0.0); Value q2_16227 = element(t24100, 1.0); Value from3_16228 = ({ Value t24101 = get(p_16226, NM(7), SITE(15739)); add(t24101, Value((num(get(p_16226, NM(152), SITE(15740))) * 0.4))); }); Value to2_16229 = ({ Value t24102 = get(q2_16227, NM(7), SITE(15741)); add(t24102, Value((num(get(q2_16227, NM(152), SITE(15742))) * 0.4))); });
(void)({ const Value t24103 = S37_16220; ({ const Value t24104[] = {({ const Value t24105 = p_16226; ({ const Value t24106[] = {TX(1284), Value(1.3)}; invoke(t24105, NM(1069), SITE(15743), t24106, uint32_t(2)); }); })}; invoke(t24103, NM(348), SITE(15744), t24104, uint32_t(1)); }); });
(void)({ const Value t24107 = TX(1381); set(q2_16227, NM(151), t24107, SITE(15745)); t24107; });
(void)(co_await Each{({ const Value t24108 = S37_16220; ({ const Value t24109[] = {Value(1.0)}; invoke(t24108, NM(1004), SITE(15746), t24109, uint32_t(1)); }); })});
double u_16230 = 0.0;
while ((u_16230 < 1.0)) {
{
(void)(u_16230 = Jmin(1.0, ({ double t24110 = u_16230; (t24110 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t24112 = add(from3_16228, Value(({ double t24111 = (num(to2_16229) - num(from3_16228)); (t24111 * u_16230); }))); set(f3_16224, NM(7), t24112, SITE(15747)); t24112; });
(void)({ const double t24114 = (1.1 + (({ double t24113 = (1.5 * u_16230); (t24113 * (1.0 - u_16230)); }) * 2.0)); set(f3_16224, NM(668), Value(t24114), SITE(15748)); t24114; });
}
}
(void)({ const Value t24115 = TX(88); set(q2_16227, NM(151), t24115, SITE(15749)); t24115; });
if (truthy(d_16223)) {
{
(void)({ const Value t24116 = S37_16220; ({ const Value t24117[] = {({ const Value t24118 = d_16223; ({ const Value t24119[] = {Value((num(to2_16229) - (num(get(q2_16227, NM(152), SITE(15750))) * (-0.6)))), Value((num(get(S37_16220, NM(146), SITE(15751))) - 0.1)), made(SHAPE(229), {Value(4.0)})}; invoke(t24118, NM(1065), SITE(15752), t24119, uint32_t(3)); }); })}; invoke(t24116, NM(348), SITE(15753), t24117, uint32_t(1)); }); });
if (truthy(({ const Value t24120 = S37_16220; ({ const Value t24121[] = {Value(0.6)}; invoke(t24120, NM(259), SITE(15754), t24121, uint32_t(1)); }); }))) {
(void)({ const Value t24122[] = {S37_16220, d_16223, Value((-18.0))}; call(G.bark_1516, undefined, t24122, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t24123 = S37_16220; ({ const Value t24124[] = {Value(0.6)}; invoke(t24123, NM(1004), SITE(15755), t24124, uint32_t(1)); }); })});
}
} }
(void)({ const bool t24125 = true; set(f3_16224, NM(1073), Value(t24125), SITE(15756)); t24125; });
if (truthy(d_16223)) {
(void)({ const bool t24126 = false; set(d_16223, NM(1070), Value(t24126), SITE(15757)); t24126; });
}
(void)(co_await Each{({ const Value t24127 = S37_16220; ({ const Value t24128[] = {({ const Value t24129 = a2_16221; ({ const Value t24130[] = {Value((-1.0))}; invoke(t24129, NM(585), SITE(15758), t24130, uint32_t(1)); }); }), ({ const Value t24131 = b_16222; ({ const Value t24132[] = {Value(1.0)}; invoke(t24131, NM(585), SITE(15759), t24132, uint32_t(1)); }); })}; invoke(t24127, NM(305), SITE(15760), t24128, uint32_t(2)); }); })});
co_return undefined;
}
Value w1544(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1544(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 54496
Value w1865(const Call& c) { Globals& G = *now_; (void)c;   const Value C6_18342 = c.fn->held_()[0];  Value p2_18348 = c[0]; 
(void)({ const Value t30550 = p2_18348; ({ const Value t30551[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C6_18342}; invoke(t30550, NM(165), SITE(20007), t30551, uint32_t(5)); }); });
{ double e_18349 = 0.0;
for (; (e_18349 < 5.0); (e_18349 = (e_18349 + 1.0))) {
(void)({ const Value t30553 = p2_18348; ({ const Value t30554[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_18349 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_18349 * 0.05)))})}), G.BLACK5_1789, Value(0.008)}; invoke(t30553, NM(210), SITE(20008), t30554, uint32_t(3)); }); });
} }
return undefined;
}
// function 55119
Value w1876(const Call& c) { (void)c;   const double lo_18399 = num(c.fn->held_()[0]); const double hi_18400 = num(c.fn->held_()[1]);  Value p2_18403 = c[0]; 
return ({ const Value t30697 = p2_18403; ({ const Value t30698[] = {Value((-0.13)), Value(lo_18399), Value(0.26), Value((hi_18400 - lo_18399)), TX(1785), Value(0.0), Value(0.02)}; invoke(t30697, NM(165), SITE(20073), t30698, uint32_t(7)); }); });
}
// Y02 55475
Value f1887(Value X_18492, Value PY_18460, Value world_18461, Value z_18465) { 
return ({ const Value t31119[] = {({ const Value t31120 = world_18461; ({ const Value t31121[] = {X_18492}; invoke(t31120, NM(42), SITE(20276), t31121, uint32_t(1)); }); }), z_18465}; call(PY_18460, undefined, t31119, uint32_t(2)); });
}
// fill 55766
Value f1920(Value col_18754, double al_18755, Value fn_18756, Value c2_18686, Value l_18719, Value css12_18687, Value tone3_18704, Value z_18683) { Globals& G = *now_; 
if ((al_18755 < 0.015)) {
return undefined;
}
(void)({ const Value t31370 = c2_18686; invoke(t31370, NM(186), SITE(20389), nullptr, uint32_t(0)); });
for (Walk t31371(l_18719); t31371.next();) { Value q2_18757 = t31371.now();
(void)({ Arr* t31372 = array(1); spread(t31372, q2_18757); const Value t31372r = call(fn_18756, undefined, t31372->a, uint32_t(t31372->n)); keep(t31372); t31372r; });
}
(void)({ const Value t31376 = ({ const Value t31373[] = {({ const Value t31374[] = {z_18683, col_18754}; call(tone3_18704, undefined, t31374, uint32_t(2)); }), ({ const Value t31375[] = {Value(al_18755)}; call(G.clamp4_256, undefined, t31375, uint32_t(1)); })}; call(css12_18687, undefined, t31373, uint32_t(2)); }); set(c2_18686, NM(27), t31376, SITE(20390)); t31376; });
(void)({ const Value t31377 = c2_18686; invoke(t31377, NM(188), SITE(20391), nullptr, uint32_t(0)); });
return undefined;
}
// function 56448
Value w2000(const Call& c) { (void)c;   const Value c2_19062 = c.fn->held_()[0]; const Value PX_19063 = c.fn->held_()[1]; const Value X02_19076 = c.fn->held_()[2]; const Value dX_19078 = c.fn->held_()[3]; Box* mid5_19102 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value Q6_19074 = c.fn->held_()[5]; const Value a2_19187 = c.fn->held_()[6]; const Value PY_19064 = c.fn->held_()[7]; const Value H6_19080 = c.fn->held_()[8];  Value i_19192 = c[0]; Value n3_19193 = c[1]; 
return ({ const Value t32121 = c2_19062; const Value t32122 = element(t32121, (truthy(n3_19193) ? TX(134) : TX(135))); ({ const Value t32123[] = {({ const Value t32124[] = {add(X02_19076, Value((num(i_19192) * num(dX_19078)))), Value(({ double t32125 = f2001(element(Q6_19074, i_19192)); (t32125 + (num(a2_19187) * f1998(i_19192, Q6_19074))); }))}; call(PX_19063, undefined, t32124, uint32_t(2)); }), ({ const Value t32126[] = {({ const Value t32127[] = {add(X02_19076, Value((num(i_19192) * num(dX_19078))))}; call(H6_19080, undefined, t32127, uint32_t(1)); }), Value(({ double t32128 = f2001(element(Q6_19074, i_19192)); (t32128 + (num(a2_19187) * f1998(i_19192, Q6_19074))); }))}; call(PY_19064, undefined, t32126, uint32_t(2)); })}; call(t32122, t32121, t32123, uint32_t(2)); }); });
}
// function 59824
Value w2171(const Call& c) { (void)c;   const Value world_19937 = c.fn->held_()[0]; const Value x12_20897 = c.fn->held_()[1]; const double yj_20900 = num(c.fn->held_()[2]); const double m3_20882 = num(c.fn->held_()[3]); Box* i_20886 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_20875 = num(c.fn->held_()[5]); const Value z_20876 = c.fn->held_()[6]; const double X_20887 = num(c.fn->held_()[7]); const bool awake_20895 = truthy(c.fn->held_()[8]); const double on13_20894 = num(c.fn->held_()[9]); const Value r_20888 = c.fn->held_()[10]; const double p_20889 = num(c.fn->held_()[11]);  Value K_20907 = c[0]; 
return ({ const Value t36275 = get(world_19937, NM(79), SITE(23301)); ({ const Value t36276[] = {K_20907, x12_20897, Value((yj_20900 + 1.5)), Value(m3_20882), made(SHAPE(413), {i_20886->v, Value(n3_20875), z_20876, Value(X_20887), Value((awake_20895 ? on13_20894 : 0.0)), Value(less(r_20888, Value((p_20889 * 0.5)), 0))})}; invoke(t36275, NM(1456), SITE(23302), t36276, uint32_t(5)); }); });
}
// function 59991
Value w2180(const Call& c) { (void)c;     Value q2_20975 = c[0]; 
return Value(({ Value t36502 = get(q2_20975, NM(1420), SITE(23440)); !equal(t36502, ({ 0.0; undefined; })); }));
}
// dim15 62136
Value f2330(Value q2_22080, double kin5_22065, Box* tone3_20035, Value z_22061, Box* L3_19992, Value o_22060, Box* ground5_20028, Box* airy2_20033, Value st4_19938, Box* here3_19963) { Globals& G = *now_; 
Value p_22081 = ({ const Value t39656[] = {({ const Value t39657[] = {Value(kin5_22065), ({ Value t39661 = (less(z_22061, Value(52.0), 1) ? z_22061 : Value(0.0)); f2386(t39661, ({ const Value t39658 = L3_19992->v; ({ const Value t39659[] = {({ const Value t39660[] = {q2_22080}; call(G.hex3_1914, undefined, t39660, uint32_t(1)); })}; invoke(t39658, NM(302), SITE(25347), t39659, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963); }), ({ const Value t39662[] = {q2_22080}; call(G.hex3_1914, undefined, t39662, uint32_t(1)); })}; call(G.den_326, undefined, t39657, uint32_t(3)); }), G.BLACK7_1994, Value((less(z_22061, Value(52.0), 1) ? 0.15 : (truthy(get(o_22060, NM(1500), SITE(25348))) ? 0.1 : 0.24)))}; call(G.mixc2_1916, undefined, t39656, uint32_t(3)); });
return (truthy(({ const Value t39667 = get(o_22060, NM(245), SITE(25351)); !truthy(t39667) ? t39667 : Value(less(get(L3_19992->v, NM(230), SITE(25352)), Value(0.01), 1)); })) ? ({ const Value t39663[] = {p_22081, ({ const Value t39664[] = {({ const Value t39665[] = {q2_22080}; call(G.hex3_1914, undefined, t39665, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_1441, undefined, t39664, uint32_t(2)); }), Value(({ double t39666 = (0.75 * num(get(o_22060, NM(245), SITE(25349)))); (t39666 * num(get(L3_19992->v, NM(230), SITE(25350)))); }))}; call(G.mixc2_1916, undefined, t39663, uint32_t(3)); }) : p_22081);
}
// verge5 62313
Value f2348(Value R02_22150, Value world_19937, Value V5_20074, Box* X02_20070, double dX_20069, double M7_20072, Value bridges_20080, Box* tunnels_20081, Box* near13_20079, Box* smear_20036, Box* RG_19949, Box* stop2_20083, Box* s2_19958, Value off3_19946, Box* bare6_19983, Box* frost_20025, Box* L3_19992, Box* dry6_20026, Box* now4_20017, Box* ground5_20028, Box* carX_19966, Value box10_19936, Box* dz_19948, Box* f3_19956, Box* right_19970, Box* bot_19969, Box* yh_19968, Box* PY_19972, Box* c2_19935, Box* PX_19971, Value N__20076, Value edge5_20157, Value back5_20158, Value P16_20073, Box* line9_20031, Box* eye4_19964, Box* WX_19993, Box* pale2_20030, Box* white2_19986, Box* autumn2_19982, Box* rock3_20029, Box* LEAFS2_20020, Box* stations_20082, Box* doy_19981, Box* here3_19963, Box* snowy7_20024, Box* H0_19965, Box* tone3_20035, Box* airy2_20033, Value st4_19938, Value rested_20140, Box* X12_20071, Box* glare2_20009, Box* land2_19953, Box* sunEl_19975, Box* rests_19939, Box* SOFT9_19995, Box* herd_20150, Box* time_19950, Box* dust2_20151, Box* veh_20192, Box* turn6_19952, Box* blinkOn_20152, Box* folk3_20146, Box* looks_20145, Box* v_19945, Box* stroll2_20147, Box* keep4_20046, Box* big4_20039, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Box* vel_19944, Box* k_19955, Box* here__19990, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* thick_20011, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* across3_20111, Box* ride6_20190, Box* lives_20142, Box* animal_20148, Box* headlamp_20194, Box* clearOf_20086, Box* kit__20042, Box* note2_20040, Box* gone__19951, Box* mo_19942, Box* need3_20000, Box* facing_19979, Box* w_19940) { Globals& G = *now_; 
Value q2_22152 = ({ const Value t39837[] = {Value(((num(smear_20036->v) - 0.35) / 1.1))}; call(G.clamp4_256, undefined, t39837, uint32_t(1)); }); Value RR_22153 = element(RG_19949->v, R02_22150); bool town2_22154 = (!!truthy(get(RR_22153, NM(138), SITE(25438))) && !truthy(get(RR_22153, NM(479), SITE(25439)))); Value open__22155 = (truthy(({ const bool t39838 = town2_22154; !t39838 ? Value(t39838) : stop2_20083->v; })) ? add(get(G.STOP_832, NM(139), SITE(25440)), Value(40.0)) : Value(0.0)); bool dryland_22157 = !!truthy(get(RR_22153, NM(514), SITE(25441))); bool stony_22158 = ((!!truthy(get(RR_22153, NM(1465), SITE(25442))) || dryland_22157) || !!truthy(get(RR_22153, NM(1312), SITE(25443)))); double zA_22159 = ((num(f2410(s2_19958->v, world_19937)) - 0.9) - num(off3_19946)); double summer3_22160 = (1.0 - num(bare6_19983->v)); bool mow_22161 = ((equal(get(get(world_19937, NM(79), SITE(25444)), NM(50), SITE(25445)), TX(43)) || equal(get(get(world_19937, NM(79), SITE(25446)), NM(50), SITE(25447)), TX(36))) && !stony_22158);
Value leaf4_22162 = f2382(f2377(({ const Value t39839 = L3_19992->v; ({ const Value t39840[] = {f2383(({ const Value t39841 = f2378(get(RR_22153, NM(1450), SITE(25448)), doy_19981); truthy(t39841) ? t39841 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_19937, bare6_19983, doy_19981, here3_19963)}; invoke(t39839, NM(302), SITE(25449), t39840, uint32_t(1)); }); }), L3_19992), undefined, snowy7_20024, white2_19986); Value lo_22163 = ({ const Value t39842[] = {leaf4_22162, ground5_20028->v, Value(0.35)}; call(G.mixc2_1916, undefined, t39842, uint32_t(3)); }); Value blade_22164 = Value(array());
if (town2_22154) {
{
if (truthy(open__22155)) {
{
Value zt_22191 = add(f2410(s2_19958->v, world_19937), Value(1.0)); double zl_22192 = (Jmax(3.0, ({ double t39843 = (4.6 * num(f3_19956->v)); (t39843 / Jmax(1.0, (num(bot_19969->v) - num(yh_19968->v)))); })) - num(dz_19948->v)); double y_22193 = (f2366(({ const Value t39844 = world_19937; ({ const Value t39845[] = {s2_19958->v}; invoke(t39844, NM(42), SITE(25450), t39845, uint32_t(1)); }); }), zt_22191, yh_19968, H0_19965, f3_19956, dz_19948) - 30.0);
(void)({ const Value t39846 = c2_19935->v; invoke(t39846, NM(35), SITE(25451), nullptr, uint32_t(0)); });
(void)({ const Value t39847 = c2_19935->v; invoke(t39847, NM(186), SITE(25452), nullptr, uint32_t(0)); });
if ((({ Value t39848 = f2365(Value((num(get(stop2_20083->v, NM(78), SITE(25453))) - num(open__22155))), zt_22191, carX_19966, s2_19958, f3_19956, dz_19948); less(t39848, get(box10_19936, NM(7), SITE(25454)), 1); }) || ({ Value t39849 = f2365(Value((num(get(stop2_20083->v, NM(78), SITE(25455))) - num(open__22155))), Value(zl_22192), carX_19966, s2_19958, f3_19956, dz_19948); less(t39849, get(box10_19936, NM(7), SITE(25456)), 1); }))) {
(void)f2352(Value((num(get(stop2_20083->v, NM(78), SITE(25457))) - num(open__22155))), (-1.0), c2_19935, box10_19936, right_19970, y_22193, PX_19971, zt_22191, PY_19972, world_19937, zl_22192, bot_19969, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
}
if ((less(f2365(add(get(stop2_20083->v, NM(78), SITE(25458)), open__22155), zt_22191, carX_19966, s2_19958, f3_19956, dz_19948), right_19970->v, 0) || less(f2365(add(get(stop2_20083->v, NM(78), SITE(25459)), open__22155), Value(zl_22192), carX_19966, s2_19958, f3_19956, dz_19948), right_19970->v, 0))) {
(void)f2352(add(get(stop2_20083->v, NM(78), SITE(25460)), open__22155), 1.0, c2_19935, box10_19936, right_19970, y_22193, PX_19971, zt_22191, PY_19972, world_19937, zl_22192, bot_19969, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
}
(void)({ const Value t39850 = c2_19935->v; invoke(t39850, NM(322), SITE(25461), nullptr, uint32_t(0)); });
}
}
Value E2_22181 = ({ const Value t39852 = G.drawRoad_6752; Value t39851 = get(t39852, NM(1504), SITE(25462)); if (!truthy(t39851)) { t39851 = ({ const Value t39853[] = {Value(400.0)}; construct(global(NM(544), SITE(25464)), t39853, uint32_t(1)); }); set(t39852, NM(1504), t39851, SITE(25463)); } t39851; }); Value E3_22182 = ({ const Value t39855 = G.drawRoad_6752; Value t39854 = get(t39855, NM(1505), SITE(25465)); if (!truthy(t39854)) { t39854 = ({ const Value t39856[] = {Value(400.0)}; construct(global(NM(544), SITE(25467)), t39856, uint32_t(1)); }); set(t39855, NM(1505), t39854, SITE(25466)); } t39854; }); double z2_22183 = (zA_22159 + 0.3); double zb_22184 = (Jmax(3.0, ({ double t39857 = (4.6 * num(f3_19956->v)); (t39857 / Jmax(1.0, (num(bot_19969->v) - num(yh_19968->v)))); })) - num(dz_19948->v)); Value own__22185 = f2378(({ const Value t39858 = get(RR_22153, NM(1457), SITE(25468)); !t39858.none() ? t39858 : get(get(world_19937, NM(79), SITE(25469)), NM(1457), SITE(25470)); }), doy_19981); Value floor__22186 = (truthy(({ const Value t39859 = global(NM(181), SITE(25471)); ({ const Value t39860[] = {own__22185}; invoke(t39859, NM(1506), SITE(25472), t39860, uint32_t(1)); }); })) ? own__22185 : listed({Value(138.0), Value(134.0), Value(126.0)})); bool slabs2_22187 = (({ Value t39865 = ({ const Value t39861 = global(NM(14), SITE(25473)); ({ Arr* t39862 = array(1); spread(t39862, floor__22186); const Value t39862r = invoke(t39861, NM(256), SITE(25474), t39862->a, uint32_t(t39862->n)); keep(t39862); t39862r; }); }); (num(t39865) - num(({ const Value t39863 = global(NM(14), SITE(25475)); ({ Arr* t39864 = array(1); spread(t39864, floor__22186); const Value t39864r = invoke(t39863, NM(257), SITE(25476), t39864->a, uint32_t(t39864->n)); keep(t39864); t39864r; }); }))); }) < 34.0);
{ double i_22197 = 0.0;
for (; (i_22197 <= M7_20072); (i_22197 = (i_22197 + 1.0))) {
{
(void)({ double t39868 = i_22197; ({ const double t39867 = (num(element(N__20076, i_22197)) - 0.6); put(E2_22181, Value(t39868), Value(t39867)); t39867; }); });
(void)({ double t39870 = i_22197; ({ const double t39869 = (num(element(N__20076, i_22197)) - 1.1); put(E3_22182, Value(t39870), Value(t39869)); t39869; }); });
}
} }
(void)({ const Value t39871 = c2_19935->v; invoke(t39871, NM(186), SITE(25477), nullptr, uint32_t(0)); });
(void)f2449(E2_22181, Value(0.12), M7_20072, PX_19971, X02_20070, dX_20069, PY_19972, P16_20073, c2_19935, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
(void)f2450(E3_22182, undefined, M7_20072, c2_19935, PX_19971, X02_20070, dX_20069, PY_19972, P16_20073, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
(void)({ const Value t39872 = c2_19935->v; invoke(t39872, NM(191), SITE(25478), nullptr, uint32_t(0)); });
(void)({ Value t39877 = c2_19935->v; ({ const Value t39876 = ({ const Value t39873[] = {({ const Value t39874 = L3_19992->v; ({ const Value t39875[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t39874, NM(302), SITE(25479), t39875, uint32_t(1)); }); })}; call(G.css2_1915, undefined, t39873, uint32_t(1)); }); set(t39877, NM(27), t39876, SITE(25480)); t39876; }); });
(void)({ const Value t39878 = c2_19935->v; invoke(t39878, NM(188), SITE(25481), nullptr, uint32_t(0)); });
(void)({ const Value t39879 = c2_19935->v; invoke(t39879, NM(186), SITE(25482), nullptr, uint32_t(0)); });
(void)f2449(E3_22182, Value(0.12), M7_20072, PX_19971, X02_20070, dX_20069, PY_19972, P16_20073, c2_19935, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
{ double i_22198 = M7_20072;
for (; (i_22198 >= 0.0); (i_22198 = (i_22198 - 1.0))) {
(void)({ const Value t39881 = c2_19935->v; ({ const Value t39882[] = {f2365(add(X02_20070->v, Value((i_22198 * dX_20069))), Value(zb_22184), carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(add(element(P16_20073, i_22198), Value(0.12)), Value(zb_22184), yh_19968, H0_19965, f3_19956, dz_19948))}; invoke(t39881, NM(192), SITE(25483), t39882, uint32_t(2)); }); });
} }
(void)({ const Value t39883 = c2_19935->v; invoke(t39883, NM(191), SITE(25484), nullptr, uint32_t(0)); });
(void)({ Value t39890 = c2_19935->v; ({ const Value t39889 = ({ const Value t39884[] = {f2382(({ const Value t39885 = L3_19992->v; ({ const Value t39886[] = {({ const Value t39887 = floor__22186; ({ const Value t39888[] = {Value(function(w2353, "", 1, {}, 2))}; invoke(t39887, NM(16), SITE(25485), t39888, uint32_t(1)); }); })}; invoke(t39885, NM(302), SITE(25486), t39886, uint32_t(1)); }); }), Value(0.6), snowy7_20024, white2_19986)}; call(G.css2_1915, undefined, t39884, uint32_t(1)); }); set(t39890, NM(27), t39889, SITE(25487)); t39889; }); });
(void)({ const Value t39891 = c2_19935->v; invoke(t39891, NM(188), SITE(25488), nullptr, uint32_t(0)); });
const Value t39892 = listOf(f2351(z2_22183, s2_19958, carX_19966, box10_19936, dz_19948, f3_19956, right_19970)); Value a3_22188 = element(t39892, 0.0); Value b2_22189 = element(t39892, 1.0);
double j_22190 = (1.0 - num(({ const Value t39893[] = {Value(((num(smear_20036->v) - 0.3) / 0.3))}; call(G.clamp4_256, undefined, t39893, uint32_t(1)); })));
if (slabs2_22187) {
{
(void)({ const Value t39894 = c2_19935->v; invoke(t39894, NM(186), SITE(25489), nullptr, uint32_t(0)); });
{ double e_22200 = 1.0;
for (; (e_22200 < 6.0); (e_22200 = (e_22200 + 1.0))) {
{
double zl_22201 = ((z2_22183 - 0.5) - (e_22200 * 1.5));
if ((zl_22201 < zb_22184)) {
break;
}
{ double i_22202 = 0.0;
for (; (i_22202 <= M7_20072); (i_22202 = (i_22202 + 1.0))) {
(void)({ const Value t39897 = c2_19935->v; const Value t39898 = element(t39897, (truthy(i_22202) ? TX(134) : TX(135))); ({ const Value t39899[] = {f2365(add(X02_20070->v, Value((i_22202 * dX_20069))), Value(zl_22201), carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(add(element(P16_20073, i_22202), Value(0.12)), Value(zl_22201), yh_19968, H0_19965, f3_19956, dz_19948))}; call(t39898, t39897, t39899, uint32_t(2)); }); });
} }
}
} }
(void)({ Value t39903 = c2_19935->v; ({ const Value t39902 = ({ const Value t39900[] = {({ const Value t39901[] = {line9_20031->v, G.BLACK7_1994, Value(0.4)}; call(G.mixc2_1916, undefined, t39901, uint32_t(3)); }), Value(0.3)}; call(G.css2_1915, undefined, t39900, uint32_t(2)); }); set(t39903, NM(185), t39902, SITE(25490)); t39902; }); });
(void)({ const double t39904 = 0.8; set(c2_19935->v, NM(189), Value(t39904), SITE(25491)); t39904; });
(void)({ const Value t39905 = c2_19935->v; invoke(t39905, NM(190), SITE(25492), nullptr, uint32_t(0)); });
}
}
if ((slabs2_22187 && (j_22190 > 0.05))) {
{
double to2_22203 = Jmax(zb_22184, (z2_22183 - 8.0));
(void)({ const Value t39906 = c2_19935->v; invoke(t39906, NM(186), SITE(25493), nullptr, uint32_t(0)); });
{ double X_22204 = (std::floor((num(a3_22188) / 1.5)) * 1.5);
for (; less(Value(X_22204), b2_22189, 0); (void)(X_22204 = (X_22204 + 1.5))) {
{
(void)({ const Value t39908 = c2_19935->v; ({ const Value t39909[] = {f2365(Value(X_22204), Value((z2_22183 - 0.5)), carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(add(({ const Value t39910 = world_19937; ({ const Value t39911[] = {Value(X_22204)}; invoke(t39910, NM(42), SITE(25494), t39911, uint32_t(1)); }); }), Value(0.12)), Value((z2_22183 - 0.5)), yh_19968, H0_19965, f3_19956, dz_19948))}; invoke(t39908, NM(193), SITE(25495), t39909, uint32_t(2)); }); });
(void)({ const Value t39912 = c2_19935->v; ({ const Value t39913[] = {f2365(Value(X_22204), Value(to2_22203), carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(add(({ const Value t39914 = world_19937; ({ const Value t39915[] = {Value(X_22204)}; invoke(t39914, NM(42), SITE(25496), t39915, uint32_t(1)); }); }), Value(0.12)), Value(to2_22203), yh_19968, H0_19965, f3_19956, dz_19948))}; invoke(t39912, NM(192), SITE(25497), t39913, uint32_t(2)); }); });
}
} }
(void)({ Value t39919 = c2_19935->v; ({ const Value t39918 = ({ const Value t39916[] = {({ const Value t39917[] = {line9_20031->v, G.BLACK7_1994, Value(0.4)}; call(G.mixc2_1916, undefined, t39917, uint32_t(3)); }), Value((0.45 * j_22190))}; call(G.css2_1915, undefined, t39916, uint32_t(2)); }); set(t39919, NM(185), t39918, SITE(25498)); t39918; }); });
(void)({ const double t39920 = 0.8; set(c2_19935->v, NM(189), Value(t39920), SITE(25499)); t39920; });
(void)({ const Value t39921 = c2_19935->v; invoke(t39921, NM(190), SITE(25500), nullptr, uint32_t(0)); });
}
}
if (truthy(open__22155)) {
(void)({ const Value t39922 = c2_19935->v; invoke(t39922, NM(40), SITE(25501), nullptr, uint32_t(0)); });
}
}
}
if (town2_22154) {
(void)({ double t39925 = (num(f2410(s2_19958->v, world_19937)) - 0.1); double t39926 = ({ double t39924 = (7.0 - num(dz_19948->v)); Jmax(t39924, (({ double t39923 = (4.6 * num(f3_19956->v)); (t39923 / Jmax(1.0, (num(bot_19969->v) - num(yh_19968->v)))); }) - num(dz_19948->v))); }); Value t39927 = get(world_19937, NM(42), SITE(25502)); f2137(Value(t39925), Value(t39926), t39927, get(world_19937, NM(42), SITE(25503)), near13_20079, box10_19936, right_19970, c2_19935, tone3_20035, line9_20031, L3_19992, airy2_20033, PX_19971, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965, frost_20025, snowy7_20024, white2_19986, ground5_20028, st4_19938, here3_19963); });
}
if (town2_22154) {
(void)f2346(rested_20140, X02_20070, X12_20071, near13_20079, f3_19956, dz_19948, smear_20036, PX_19971, PY_19972, world_19937, L3_19992, line9_20031, c2_19935, box10_19936, glare2_20009, land2_19953, white2_19986, here3_19963, bare6_19983, autumn2_19982, sunEl_19975, doy_19981, rests_19939, airy2_20033, tone3_20035, SOFT9_19995, herd_20150, time_19950, dust2_20151, veh_20192, turn6_19952, blinkOn_20152, folk3_20146, looks_20145, RG_19949, v_19945, s2_19958, frost_20025, LEAFS2_20020, stroll2_20147, carX_19966, yh_19968, H0_19965, st4_19938, keep4_20046, big4_20039, sunX_19977, view10_19973, along3_20153, inTunnel_20052, right_19970, vel_19944, k_19955, bot_19969, pale2_20030, here__19990, sky2_19974, lamps3_20005, lampK_20002, thick_20011, win3_20014, hour_20010, dew_20038, snow2_19984, ra_19987, rb_19988, rt_19989, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, dry6_20026, ground5_20028, rock3_20029, ride6_20190, lives_20142, animal_20148, headlamp_20194, clearOf_20086, kit__20042, WX_19993, note2_20040, gone__19951, snowy7_20024, mo_19942, need3_20000, facing_19979, w_19940);
}
double z0_22166 = zA_22159; double zMin_22167 = Jmax(8.5, (({ double t39928 = (num(eye4_19964->v) * num(f3_19956->v)); (t39928 / Jmax(1.0, (num(bot_19969->v) - num(yh_19968->v)))); }) - 1.0));
if (truthy(({ const bool t39929 = !town2_22154; t39929 ? Value(t39929) : open__22155; }))) {
{ double e_22206 = 0.0;
for (; (e_22206 < 12.0); (e_22206 = (e_22206 + 1.0))) {
{
double z2_22207 = f2354(e_22206, z0_22166); double m4_22208 = (num(f3_19956->v) / num(add(Value(z2_22207), dz_19948->v))); const Value t39931 = listOf(f2351(z2_22207, s2_19958, carX_19966, box10_19936, dz_19948, f3_19956, right_19970)); Value a3_22209 = element(t39931, 0.0); Value b2_22210 = element(t39931, 1.0);
if ((less(add(Value(z2_22207), dz_19948->v), Value(zMin_22167), 0) || (less(add(Value(z2_22207), dz_19948->v), Value(19.0), 0) && less(dz_19948->v, Value(0.0), 1)))) {
continue;
}
double gap3_22211 = ((dryland_22157 ? 2.2 : (stony_22158 ? 1.0 : 0.62)) * ((e_22206 > 4.0) ? 0.82 : 1.0)); double i0_22212 = std::floor((num(a3_22209) / gap3_22211)); double i1_22213 = std::ceil((num(b2_22210) / gap3_22211));
if ((less(q2_22152, Value(0.97), 0) && !truthy(get(RR_22153, NM(1312), SITE(25504))))) {
{
for (Walk t39932(listed({Value(0.0), Value(1.0)})); t39932.next();) { Value two8_22214 = t39932.now();
{
(void)({ const Value t39933 = c2_19935->v; invoke(t39933, NM(186), SITE(25505), nullptr, uint32_t(0)); });
{ double i_22215 = i0_22212;
for (; (i_22215 <= i1_22213); (i_22215 = (i_22215 + 1.0))) {
{
Value r_22216 = ({ const Value t39935[] = {get(world_19937, NM(144), SITE(25506)), Value((700.0 + e_22206)), Value(i_22215)}; call(G.hash_260, undefined, t39935, uint32_t(3)); }); double some2_22217 = (dryland_22157 ? 0.5 : (stony_22158 ? 0.7 : 1.0));
if (((!equal(Value(double(less(({ const Value t39936[] = {get(world_19937, NM(144), SITE(25507)), Value((704.0 + e_22206)), Value(i_22215)}; call(G.hash_260, undefined, t39936, uint32_t(3)); }), Value(0.5), 0))), two8_22214) || less(r_22216, Value(some2_22217), 1)) || ((mow_22161 && (e_22206 > 2.0)) && less(({ const Value t39937[] = {get(world_19937, NM(144), SITE(25508)), Value((708.0 + e_22206)), Value(i_22215)}; call(G.hash_260, undefined, t39937, uint32_t(3)); }), Value(0.5), 0)))) {
continue;
}
double X_22218 = (({ double t39938 = i_22215; (t39938 + (num(r_22216) / some2_22217)); }) * gap3_22211);
if (f2349(X_22218, z2_22207, world_19937, V5_20074, X02_20070, dX_20069, M7_20072, bridges_20080, tunnels_20081, town2_22154, near13_20079, open__22155, stop2_20083)) {
continue;
}
double zi_22219 = ((e_22206 > 2.0) ? (z2_22207 * (1.0 - (0.11 * num(({ const Value t39939[] = {get(world_19937, NM(144), SITE(25509)), Value(703.0), Value(i_22215)}; call(G.hash_260, undefined, t39939, uint32_t(3)); }))))) : z2_22207); Value x_22220 = f2365(Value(X_22218), Value(zi_22219), carX_19966, s2_19958, f3_19956, dz_19948); double y_22221 = (f2366(({ const Value t39940 = world_19937; ({ const Value t39941[] = {Value(X_22218)}; invoke(t39940, NM(42), SITE(25510), t39941, uint32_t(1)); }); }), Value(zi_22219), yh_19968, H0_19965, f3_19956, dz_19948) + 1.5); double t_22222 = (((0.12 + (0.34 * Jpow(num(({ const Value t39942[] = {get(world_19937, NM(144), SITE(25511)), Value((706.0 + e_22206)), Value(i_22215)}; call(G.hash_260, undefined, t39942, uint32_t(3)); })), 1.6))) * m4_22208) * (dryland_22157 ? 1.2 : 1.0)); double sway2_22223 = ({ double t39945 = (truthy(WX_19993->v) ? (num(({ const Value t39943 = WX_19993->v; ({ const Value t39944[] = {Value(X_22218), Value(i_22215)}; invoke(t39943, NM(1450), SITE(25512), t39944, uint32_t(2)); }); })) * t_22222) : 0.0); (t39945 - (num(q2_22152) * 10.0)); }); double nb_22224 = (3.0 + double(i32((i_22215 * 7.0)) & i32(3.0)));
{ double j_22225 = 0.0;
for (; (j_22225 < nb_22224); (j_22225 = (j_22225 + 1.0))) {
{
Value u_22226 = ({ const Value t39947[] = {Value(i_22215), Value(j_22225), Value(e_22206)}; call(G.hash_260, undefined, t39947, uint32_t(3)); }); Value X13_22227 = add(x_22220, Value(((((num(u_22226) - 0.5) * gap3_22211) * m4_22208) * 0.7))); double T6_22228 = (t_22222 * (0.55 + (0.6 * num(({ const Value t39948[] = {Value(i_22215), Value(j_22225), Value(9.0)}; call(G.hash_260, undefined, t39948, uint32_t(3)); })))));
(void)({ const Value t39949 = c2_19935->v; ({ const Value t39950[] = {X13_22227, Value(y_22221)}; invoke(t39949, NM(193), SITE(25513), t39950, uint32_t(2)); }); });
(void)({ const Value t39951 = c2_19935->v; ({ const Value t39952[] = {X13_22227, Value((y_22221 - (T6_22228 * 0.7))), ({ Value t39953 = add(X13_22227, Value(sway2_22223)); add(t39953, Value(((num(u_22226) - 0.5) * 5.0))); }), Value((y_22221 - T6_22228))}; invoke(t39951, NM(248), SITE(25514), t39952, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t39958 = c2_19935->v; ({ const Value t39957 = ({ const Value t39954[] = {(truthy(two8_22214) ? leaf4_22162 : ({ const Value t39955[] = {leaf4_22162, (truthy(double(i32(e_22206) & i32(1.0))) ? G.BLACK7_1994 : pale2_20030->v), Value((truthy(double(i32(e_22206) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc2_1916, undefined, t39955, uint32_t(3)); })), Value(({ double t39956 = (0.6 + (0.3 * num(get(L3_19992->v, NM(298), SITE(25515))))); (t39956 * (1.0 - num(q2_22152))); }))}; call(G.css2_1915, undefined, t39954, uint32_t(2)); }); set(t39958, NM(185), t39957, SITE(25516)); t39957; }); });
(void)({ const double t39959 = 1.0; set(c2_19935->v, NM(189), Value(t39959), SITE(25517)); t39959; });
(void)({ const Value t39960 = c2_19935->v; invoke(t39960, NM(190), SITE(25518), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_22152, Value(0.03), 1)) {
{
(void)({ const Value t39961 = c2_19935->v; invoke(t39961, NM(186), SITE(25519), nullptr, uint32_t(0)); });
double g2_22229 = (gap3_22211 * 2.2);
{ double i_22230 = std::floor(((num(a3_22209) - num(smear_20036->v)) / g2_22229));
for (; ({ double t39963 = i_22230; (t39963 <= ((num(b2_22210) / g2_22229) + 1.0)); }); (i_22230 = (i_22230 + 1.0))) {
{
Value r_22231 = ({ const Value t39964[] = {get(world_19937, NM(144), SITE(25520)), Value((712.0 + e_22206)), Value(i_22230)}; call(G.hash_260, undefined, t39964, uint32_t(3)); });
if (less(r_22231, Value(0.8), 1)) {
continue;
}
double X_22232 = (({ double t39965 = i_22230; (t39965 + (num(r_22231) / 0.8)); }) * g2_22229);
if (f2349(X_22232, z2_22207, world_19937, V5_20074, X02_20070, dX_20069, M7_20072, bridges_20080, tunnels_20081, town2_22154, near13_20079, open__22155, stop2_20083)) {
continue;
}
double y_22233 = ({ double t39969 = f2366(({ const Value t39966 = world_19937; ({ const Value t39967[] = {Value(X_22232)}; invoke(t39966, NM(42), SITE(25521), t39967, uint32_t(1)); }); }), Value(z2_22207), yh_19968, H0_19965, f3_19956, dz_19948); (t39969 - ((0.08 + (0.3 * num(({ const Value t39968[] = {get(world_19937, NM(144), SITE(25522)), Value((718.0 + e_22206)), Value(i_22230)}; call(G.hash_260, undefined, t39968, uint32_t(3)); })))) * m4_22208)); }); double W9_22234 = (num(smear_20036->v) * (0.5 + (0.72 * num(({ const Value t39970[] = {get(world_19937, NM(144), SITE(25523)), Value((719.0 + e_22206)), Value(i_22230)}; call(G.hash_260, undefined, t39970, uint32_t(3)); })))));
(void)({ const Value t39971 = c2_19935->v; ({ const Value t39972[] = {f2365(Value((X_22232 - W9_22234)), Value(z2_22207), carX_19966, s2_19958, f3_19956, dz_19948), Value((y_22233 - (({ Value t39977 = ({ const Value t39973 = world_19937; ({ const Value t39974[] = {Value((X_22232 - W9_22234))}; invoke(t39973, NM(42), SITE(25524), t39974, uint32_t(1)); }); }); (num(t39977) - num(({ const Value t39975 = world_19937; ({ const Value t39976[] = {Value(X_22232)}; invoke(t39975, NM(42), SITE(25525), t39976, uint32_t(1)); }); }))); }) * m4_22208)))}; invoke(t39971, NM(193), SITE(25526), t39972, uint32_t(2)); }); });
(void)({ const Value t39978 = c2_19935->v; ({ const Value t39979[] = {f2365(Value((X_22232 + W9_22234)), Value(z2_22207), carX_19966, s2_19958, f3_19956, dz_19948), Value((y_22233 - (({ Value t39984 = ({ const Value t39980 = world_19937; ({ const Value t39981[] = {Value((X_22232 + W9_22234))}; invoke(t39980, NM(42), SITE(25527), t39981, uint32_t(1)); }); }); (num(t39984) - num(({ const Value t39982 = world_19937; ({ const Value t39983[] = {Value(X_22232)}; invoke(t39982, NM(42), SITE(25528), t39983, uint32_t(1)); }); }))); }) * m4_22208)))}; invoke(t39978, NM(192), SITE(25529), t39979, uint32_t(2)); }); });
}
} }
(void)({ Value t39988 = c2_19935->v; ({ const Value t39987 = ({ const Value t39985[] = {(truthy(double(i32(e_22206) & i32(1.0))) ? leaf4_22162 : lo_22163), Value(({ double t39986 = (0.62 * num(q2_22152)); (t39986 * (0.4 + (0.6 * Jmax(num(get(L3_19992->v, NM(298), SITE(25530))), 0.35)))); }))}; call(G.css2_1915, undefined, t39985, uint32_t(2)); }); set(t39988, NM(185), t39987, SITE(25531)); t39987; }); });
(void)({ const double t39989 = 1.5; set(c2_19935->v, NM(189), Value(t39989), SITE(25532)); t39989; });
(void)({ const Value t39990 = c2_19935->v; invoke(t39990, NM(190), SITE(25533), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t39998 = ({ const Value t39997 = ({ const Value t39996 = ({ const Value t39995 = ({ const Value t39994 = ({ const Value t39993 = ({ const Value t39992 = ({ const bool t39991 = !town2_22154; t39991 ? Value(t39991) : open__22155; }); !truthy(t39992) ? t39992 : Value(!dryland_22157); }); !truthy(t39993) ? t39993 : Value(!truthy(get(RR_22153, NM(1312), SITE(25534)))); }); !truthy(t39994) ? t39994 : Value(less(white2_19986->v, Value(0.15), 0)); }); !truthy(t39995) ? t39995 : Value((summer3_22160 > 0.3)); }); !truthy(t39996) ? t39996 : Value(less(autumn2_19982->v, Value(0.7), 0)); }); !truthy(t39997) ? t39997 : Value(less(q2_22152, Value(0.55), 0)); }); !truthy(t39998) ? t39998 : Value(less(get(L3_19992->v, NM(230), SITE(25535)), Value(0.99), 0)); }))) {
{
Value cols3_22235 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_22236 = 0.0;
for (; (e_22236 < 9.0); (e_22236 = (e_22236 + 1.0))) {
{
double z2_22237 = ((e_22236 < 3.0) ? ((zA_22159 - 1.0) - (e_22236 * 2.0)) : (f2354((e_22236 + 2.0), z0_22166) - 0.3));
if (less(add(Value(z2_22237), dz_19948->v), Value(zMin_22167), 0)) {
break;
}
double m4_22238 = (num(f3_19956->v) / num(add(Value(z2_22237), dz_19948->v))); const Value t40000 = listOf(f2351(z2_22237, s2_19958, carX_19966, box10_19936, dz_19948, f3_19956, right_19970)); Value a3_22239 = element(t40000, 0.0); Value b2_22240 = element(t40000, 1.0);
{ double i_22241 = std::floor((num(a3_22239) / 1.3));
for (; ({ double t40002 = i_22241; (t40002 < (num(b2_22240) / 1.3)); }); (i_22241 = (i_22241 + 1.0))) {
{
Value r_22242 = ({ const Value t40003[] = {get(world_19937, NM(144), SITE(25536)), Value((724.0 + e_22236)), Value(i_22241)}; call(G.hash_260, undefined, t40003, uint32_t(3)); }); double X_22243 = (num(add(Value(i_22241), r_22242)) * 1.3);
if ((less(r_22242, Value(({ double t40006 = (0.1 + (0.4 * num(({ const Value t40004[] = {get(world_19937, NM(144), SITE(25537)), Value(727.0), Value((X_22243 / 60.0))}; call(G.noise_261, undefined, t40004, uint32_t(3)); })))); (t40006 * num(({ const Value t40005 = get(RR_22153, NM(1331), SITE(25538)); !t40005.none() ? t40005 : Value(1.0); }))); })), 1) || f2349(X_22243, z2_22237, world_19937, V5_20074, X02_20070, dX_20069, M7_20072, bridges_20080, tunnels_20081, town2_22154, near13_20079, open__22155, stop2_20083))) {
continue;
}
(void)({ Value t40016 = c2_19935->v; ({ const Value t40015 = ({ const Value t40007[] = {({ const Value t40008 = L3_19992->v; ({ const Value t40009[] = {element(cols3_22235, double(i32(num(({ double t40012 = ((num(({ const Value t40010[] = {get(world_19937, NM(144), SITE(25539)), Value(728.0), Value((X_22243 / 90.0))}; call(G.noise_261, undefined, t40010, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t40012), ({ const Value t40011[] = {get(world_19937, NM(144), SITE(25540)), Value(729.0), Value(i_22241)}; call(G.hash_260, undefined, t40011, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t40008, NM(302), SITE(25541), t40009, uint32_t(1)); }); }), Value(({ double t40014 = (0.9 * (1.0 - (num(q2_22152) / 0.55))); (t40014 * (1.0 - num(({ const Value t40013[] = {get(L3_19992->v, NM(230), SITE(25542)), Value(0.4), Value(0.99)}; call(G.ease_259, undefined, t40013, uint32_t(3)); })))); }))}; call(G.css2_1915, undefined, t40007, uint32_t(2)); }); set(t40016, NM(27), t40015, SITE(25543)); t40015; }); });
Value x_22244 = f2365(Value(X_22243), Value(z2_22237), carX_19966, s2_19958, f3_19956, dz_19948); double y_22245 = f2366(({ const Value t40017 = world_19937; ({ const Value t40018[] = {Value(X_22243)}; invoke(t40017, NM(42), SITE(25544), t40018, uint32_t(1)); }); }), Value(z2_22237), yh_19968, H0_19965, f3_19956, dz_19948); double up6_22246 = ((0.22 + (((e_22236 < 3.0) ? 0.4 : 0.2) * num(r_22242))) * m4_22238);
if (((m4_22238 > 16.0) && less(q2_22152, Value(0.3), 0))) {
{
(void)({ const Value t40019 = c2_19935->v; invoke(t40019, NM(186), SITE(25545), nullptr, uint32_t(0)); });
(void)({ const Value t40020 = c2_19935->v; ({ const Value t40021[] = {add(x_22244, Value(((num(r_22242) - 0.3) * 5.0))), Value(y_22245)}; invoke(t40020, NM(193), SITE(25546), t40021, uint32_t(2)); }); });
(void)({ const Value t40022 = c2_19935->v; ({ const Value t40023[] = {x_22244, Value((y_22245 - (up6_22246 * 0.5))), x_22244, Value((y_22245 - up6_22246))}; invoke(t40022, NM(248), SITE(25547), t40023, uint32_t(4)); }); });
(void)({ Value t40026 = c2_19935->v; ({ const Value t40025 = ({ const Value t40024[] = {lo_22163, Value(0.8)}; call(G.css2_1915, undefined, t40024, uint32_t(2)); }); set(t40026, NM(185), t40025, SITE(25548)); t40025; }); });
(void)({ const double t40027 = 1.0; set(c2_19935->v, NM(189), Value(t40027), SITE(25549)); t40027; });
(void)({ const Value t40028 = c2_19935->v; invoke(t40028, NM(190), SITE(25550), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40029 = c2_19935->v; invoke(t40029, NM(186), SITE(25551), nullptr, uint32_t(0)); });
(void)({ const Value t40030 = c2_19935->v; ({ const Value t40031[] = {x_22244, Value((y_22245 - up6_22246)), Value(Jmax(1.3, (0.055 * m4_22238))), Value(0.0), Value(G.TAU34_1978)}; invoke(t40030, NM(202), SITE(25552), t40031, uint32_t(5)); }); });
(void)({ const Value t40032 = c2_19935->v; invoke(t40032, NM(188), SITE(25553), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t40034 = stony_22158; !t40034 ? Value(t40034) : ({ const bool t40033 = !town2_22154; t40033 ? Value(t40033) : open__22155; }); }))) {
{
Value tops2_22247 = Value(array());
(void)({ const Value t40035 = c2_19935->v; invoke(t40035, NM(186), SITE(25554), nullptr, uint32_t(0)); });
{ double e_22248 = 0.0;
for (; (e_22248 < 7.0); (e_22248 = (e_22248 + 1.0))) {
{
double z2_22249 = ((e_22248 < 3.0) ? ((zA_22159 - 0.6) - (e_22248 * 2.1)) : (f2354((e_22248 + 3.0), z0_22166) - 0.5));
if (less(add(Value(z2_22249), dz_19948->v), Value(zMin_22167), 0)) {
break;
}
double m4_22250 = (num(f3_19956->v) / num(add(Value(z2_22249), dz_19948->v))); const Value t40037 = listOf(f2351(z2_22249, s2_19958, carX_19966, box10_19936, dz_19948, f3_19956, right_19970)); Value a3_22251 = element(t40037, 0.0); Value b2_22252 = element(t40037, 1.0);
{ double i_22253 = std::floor((num(a3_22251) / 2.3));
for (; ({ double t40039 = i_22253; (t40039 < (num(b2_22252) / 2.3)); }); (i_22253 = (i_22253 + 1.0))) {
{
Value r_22254 = ({ const Value t40040[] = {get(world_19937, NM(144), SITE(25555)), Value((734.0 + e_22248)), Value(i_22253)}; call(G.hash_260, undefined, t40040, uint32_t(3)); }); double X_22255 = (num(add(Value(i_22253), r_22254)) * 2.3);
if ((less(r_22254, Value(0.45), 1) || f2349(X_22255, z2_22249, world_19937, V5_20074, X02_20070, dX_20069, M7_20072, bridges_20080, tunnels_20081, town2_22154, near13_20079, open__22155, stop2_20083))) {
continue;
}
Value x_22256 = f2365(Value(X_22255), Value(z2_22249), carX_19966, s2_19958, f3_19956, dz_19948); double y_22257 = (f2366(({ const Value t40041 = world_19937; ({ const Value t40042[] = {Value(X_22255)}; invoke(t40041, NM(42), SITE(25556), t40042, uint32_t(1)); }); }), Value(z2_22249), yh_19968, H0_19965, f3_19956, dz_19948) + 1.0); double u_22258 = (((0.12 + (((0.8 * num(r_22254)) * num(r_22254)) * 2.0)) * m4_22250) * 0.6); double W9_22259 = (u_22258 + ((num(smear_20036->v) * m4_22250) * 0.25));
if ((u_22258 > 1.0)) {
(void)({ const Value t40043 = tops2_22247; ({ const Value t40044[] = {x_22256, Value(y_22257), Value(u_22258), Value(W9_22259)}; invoke(t40043, NM(2), SITE(25557), t40044, uint32_t(4)); }); });
}
(void)({ const Value t40045 = c2_19935->v; ({ const Value t40046[] = {Value((num(x_22256) - W9_22259)), Value(y_22257)}; invoke(t40045, NM(193), SITE(25558), t40046, uint32_t(2)); }); });
(void)({ const Value t40047 = c2_19935->v; ({ const Value t40048[] = {Value((num(x_22256) - (W9_22259 * 0.6))), Value((y_22257 - (u_22258 * 0.75)))}; invoke(t40047, NM(192), SITE(25559), t40048, uint32_t(2)); }); });
(void)({ const Value t40049 = c2_19935->v; ({ const Value t40050[] = {add(x_22256, Value((W9_22259 * 0.3))), Value((y_22257 - (u_22258 * 0.9)))}; invoke(t40049, NM(192), SITE(25560), t40050, uint32_t(2)); }); });
(void)({ const Value t40051 = c2_19935->v; ({ const Value t40052[] = {add(x_22256, Value(W9_22259)), Value((y_22257 - (u_22258 * 0.2)))}; invoke(t40051, NM(192), SITE(25561), t40052, uint32_t(2)); }); });
(void)({ const Value t40053 = c2_19935->v; ({ const Value t40054[] = {add(x_22256, Value((W9_22259 * 0.9))), Value(y_22257)}; invoke(t40053, NM(192), SITE(25562), t40054, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t40058 = c2_19935->v; ({ const Value t40057 = ({ const Value t40055[] = {({ const Value t40056[] = {rock3_20029->v, G.BLACK7_1994, Value(0.16)}; call(G.mixc2_1916, undefined, t40056, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_22152))))}; call(G.css2_1915, undefined, t40055, uint32_t(2)); }); set(t40058, NM(27), t40057, SITE(25563)); t40057; }); });
(void)({ const Value t40059 = c2_19935->v; invoke(t40059, NM(188), SITE(25564), nullptr, uint32_t(0)); });
(void)({ Value t40062 = c2_19935->v; ({ const Value t40061 = ({ const Value t40060[] = {line9_20031->v, Value((0.35 * (1.0 - num(q2_22152))))}; call(G.css2_1915, undefined, t40060, uint32_t(2)); }); set(t40062, NM(185), t40061, SITE(25565)); t40061; }); });
(void)({ const double t40063 = 0.8; set(c2_19935->v, NM(189), Value(t40063), SITE(25566)); t40063; });
(void)({ const Value t40064 = c2_19935->v; invoke(t40064, NM(190), SITE(25567), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_22247, SITE(25568)))) {
{
(void)({ const Value t40065 = c2_19935->v; invoke(t40065, NM(186), SITE(25569), nullptr, uint32_t(0)); });
{ double i_22260 = 0.0;
for (; ({ double t40067 = i_22260; less(Value(t40067), lengthOf(tops2_22247, SITE(25570)), 0); }); (void)(i_22260 = (i_22260 + 4.0))) {
{
Value x_22261 = element(tops2_22247, i_22260); Value y_22262 = element(tops2_22247, (i_22260 + 1.0)); Value u_22263 = element(tops2_22247, (i_22260 + 2.0)); Value W9_22264 = element(tops2_22247, (i_22260 + 3.0));
(void)({ const Value t40068 = c2_19935->v; ({ const Value t40069[] = {Value((num(x_22261) - (num(W9_22264) * 0.6))), Value((num(y_22262) - (num(u_22263) * 0.75)))}; invoke(t40068, NM(193), SITE(25571), t40069, uint32_t(2)); }); });
(void)({ const Value t40070 = c2_19935->v; ({ const Value t40071[] = {add(x_22261, Value((num(W9_22264) * 0.3))), Value((num(y_22262) - (num(u_22263) * 0.9)))}; invoke(t40070, NM(192), SITE(25572), t40071, uint32_t(2)); }); });
(void)({ const Value t40072 = c2_19935->v; ({ const Value t40073[] = {add(x_22261, W9_22264), Value((num(y_22262) - (num(u_22263) * 0.2)))}; invoke(t40072, NM(192), SITE(25573), t40073, uint32_t(2)); }); });
(void)({ const Value t40074 = c2_19935->v; ({ const Value t40075[] = {add(x_22261, Value((num(W9_22264) * 0.25))), Value((num(y_22262) - (num(u_22263) * 0.52)))}; invoke(t40074, NM(192), SITE(25574), t40075, uint32_t(2)); }); });
(void)({ const Value t40076 = c2_19935->v; ({ const Value t40077[] = {Value((num(x_22261) - (num(W9_22264) * 0.55))), Value((num(y_22262) - (num(u_22263) * 0.5)))}; invoke(t40076, NM(192), SITE(25575), t40077, uint32_t(2)); }); });
(void)({ const Value t40078 = c2_19935->v; invoke(t40078, NM(191), SITE(25576), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t40082 = c2_19935->v; ({ const Value t40081 = ({ const Value t40079[] = {({ const Value t40080[] = {rock3_20029->v, pale2_20030->v, Value((0.13 + (0.15 * num(get(L3_19992->v, NM(298), SITE(25577))))))}; call(G.mixc2_1916, undefined, t40080, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_22152))))}; call(G.css2_1915, undefined, t40079, uint32_t(2)); }); set(t40082, NM(27), t40081, SITE(25578)); t40081; }); });
(void)({ const Value t40083 = c2_19935->v; invoke(t40083, NM(188), SITE(25579), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t40085 = ({ const Value t40084 = get(RR_22153, NM(224), SITE(25580)); !truthy(t40084) ? t40084 : Value(!town2_22154); }); !truthy(t40085) ? t40085 : Value(less(q2_22152, Value(0.97), 0)); }))) {
for (Walk t40086(get(RR_22153, NM(224), SITE(25581))); t40086.next();) { const Value t40087 = listOf(t40086.now()); Value name_22265 = element(t40087, 0.0); Value lo2_22266 = element(t40087, 1.0); Value hi_22267 = element(t40087, 2.0); Value share9_22268 = element(t40087, 3.0); Value col_22269 = element(t40087, 4.0);
{
Value G18_22270 = element(G.SHAPES2_2021, name_22265); Value C6_22271 = ({ const Value t40089 = ({ const Value t40088 = f2378(col_22269, doy_19981); truthy(t40088) ? t40088 : element(LEAFS2_20020->v, name_22265); }); truthy(t40089) ? t40089 : get(LEAFS2_20020->v, NM(1038), SITE(25582)); });
{ double e_22272 = 3.0;
for (; (e_22272 < 12.0); (e_22272 = (e_22272 + 1.0))) {
{
double z2_22273 = (f2354(e_22272, z0_22166) - 0.7); double m4_22274 = (num(f3_19956->v) / num(add(Value(z2_22273), dz_19948->v))); const Value t40091 = listOf(f2351(z2_22273, s2_19958, carX_19966, box10_19936, dz_19948, f3_19956, right_19970)); Value a3_22275 = element(t40091, 0.0); Value b2_22276 = element(t40091, 1.0); double gap3_22277 = 3.1; double grow3_22278 = Jmin(1.0, ((num(add(Value(z2_22273), dz_19948->v)) - zMin_22167) / 0.8));
if ((grow3_22278 <= 0.0)) {
break;
}
(void)({ const Value t40092 = c2_19935->v; invoke(t40092, NM(186), SITE(25583), nullptr, uint32_t(0)); });
{ double i_22279 = std::floor(((num(a3_22275) - (num(hi_22267) * 1.5)) / gap3_22277));
for (; ({ double t40094 = i_22279; (t40094 <= (num(add(b2_22276, Value((num(hi_22267) * 1.5)))) / gap3_22277)); }); (i_22279 = (i_22279 + 1.0))) {
{
Value r_22280 = ({ const Value t40095[] = {get(world_19937, NM(144), SITE(25584)), Value(({ double t40096 = (760.0 + e_22272); (t40096 + (num(lo2_22266) * 90.0)); })), Value(i_22279)}; call(G.hash_260, undefined, t40095, uint32_t(3)); });
if (less(r_22280, Value((num(share9_22268) * ((0.35 + (1.3 * num(({ const Value t40097[] = {get(world_19937, NM(144), SITE(25585)), Value(758.0), Value(({ double t40098 = (i_22279 / 9.0); (t40098 + (e_22272 * 3.3)); }))}; call(G.noise_261, undefined, t40097, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_22281 = (({ double t40099 = i_22279; (t40099 + (num(r_22280) / num(share9_22268))); }) * gap3_22277);
if (f2349(X_22281, z2_22273, world_19937, V5_20074, X02_20070, dX_20069, M7_20072, bridges_20080, tunnels_20081, town2_22154, near13_20079, open__22155, stop2_20083)) {
continue;
}
double zi_22282 = (z2_22273 * (1.0 - (0.1 * num(({ const Value t40100[] = {get(world_19937, NM(144), SITE(25586)), Value(759.0), Value(i_22279)}; call(G.hash_260, undefined, t40100, uint32_t(3)); }))))); double T6_22283 = (num(({ const Value t40101[] = {lo2_22266, hi_22267, ({ const Value t40102[] = {get(world_19937, NM(144), SITE(25587)), Value((757.0 + e_22272)), Value(i_22279)}; call(G.hash_260, undefined, t40102, uint32_t(3)); })}; call(G.mix3_257, undefined, t40101, uint32_t(3)); })) * m4_22274);
if (truthy(WX_19993->v)) {
{
(void)({ const double t40103 = m4_22274; set(WX_19993->v, NM(1420), Value(t40103), SITE(25588)); t40103; });
(void)({ const Value t40104 = f2365(s2_19958->v, Value(zi_22282), carX_19966, s2_19958, f3_19956, dz_19948); set(WX_19993->v, NM(624), t40104, SITE(25589)); t40104; });
(void)(G.BEND_2030 = ({ const Value t40105 = WX_19993->v; ({ const Value t40106[] = {f2365(Value(X_22281), Value(zi_22282), carX_19966, s2_19958, f3_19956, dz_19948), Value(i_22279), name_22265}; invoke(t40105, NM(470), SITE(25590), t40106, uint32_t(3)); }); }));
}
}
(void)({ const Value t40107[] = {c2_19935->v, ({ const Value t40111 = ({ const bool t40109 = (T6_22283 < 44.0); !t40109 ? Value(t40109) : get(element(G18_22270, double(i32(({ double t40108 = (i_22279 * 3.0); (t40108 + e_22272); })) & i32(3.0))), NM(624), SITE(25591)); }); truthy(t40111) ? t40111 : element(G18_22270, double(i32(({ double t40110 = (i_22279 * 3.0); (t40110 + e_22272); })) & i32(3.0))); }), f2365(Value(X_22281), Value(zi_22282), carX_19966, s2_19958, f3_19956, dz_19948), Value((f2366(({ const Value t40112 = world_19937; ({ const Value t40113[] = {Value(X_22281)}; invoke(t40112, NM(42), SITE(25592), t40113, uint32_t(1)); }); }), Value(zi_22282), yh_19968, H0_19965, f3_19956, dz_19948) + 2.0)), Value((T6_22283 * grow3_22278)), Value((1.15 + (((num(smear_20036->v) * m4_22274) * 0.3) / T6_22283)))}; call(G.poly_2031, undefined, t40107, uint32_t(6)); });
}
} }
(void)({ Value t40119 = c2_19935->v; ({ const Value t40118 = ({ const Value t40114[] = {({ const Value t40115[] = {f2382(({ const Value t40116 = L3_19992->v; ({ const Value t40117[] = {C6_22271}; invoke(t40116, NM(302), SITE(25593), t40117, uint32_t(1)); }); }), Value(0.8), snowy7_20024, white2_19986), get(L3_19992->v, NM(79), SITE(25594)), Value((0.3 * (1.0 - num(get(L3_19992->v, NM(298), SITE(25595))))))}; call(G.mixc2_1916, undefined, t40115, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_22152))))}; call(G.css2_1915, undefined, t40114, uint32_t(2)); }); set(t40119, NM(27), t40118, SITE(25596)); t40118; }); });
(void)({ const Value t40120 = c2_19935->v; invoke(t40120, NM(188), SITE(25597), nullptr, uint32_t(0)); });
if ((less(q2_22152, Value(0.5), 0) && !truthy(get(G18_22270, NM(310), SITE(25598))))) {
{
(void)({ Value t40123 = c2_19935->v; ({ const Value t40122 = ({ const Value t40121[] = {line9_20031->v, Value((0.3 * (1.0 - (2.0 * num(q2_22152)))))}; call(G.css2_1915, undefined, t40121, uint32_t(2)); }); set(t40123, NM(185), t40122, SITE(25599)); t40122; }); });
(void)({ const double t40124 = 0.8; set(c2_19935->v, NM(189), Value(t40124), SITE(25600)); t40124; });
(void)({ const Value t40125 = c2_19935->v; invoke(t40125, NM(190), SITE(25601), nullptr, uint32_t(0)); });
}
}
(void)(G.BEND_2030 = Value(0.0));
}
} }
}
}
}
double G17_22169 = 340.0; double z_22170 = Jmin((zA_22159 - 3.6), (21.6 - num(off3_19946))); double m3_22171 = (num(f3_19956->v) / num(add(Value(z_22170), dz_19948->v))); const Value t40126 = listOf(f2351(z_22170, s2_19958, carX_19966, box10_19936, dz_19948, f3_19956, right_19970)); Value a2_22172 = element(t40126, 0.0); Value b_22173 = element(t40126, 1.0);
{ Box* j_22284 = box(Value(std::floor((num(a2_22172) / G17_22169))));
for (bool t40127 = false;; t40127 = true) { if (t40127) { j_22284 = box(j_22284->v); (j_22284->v = Value((num(j_22284->v) + 1.0)));
 } if (!({ Value t40128 = j_22284->v; less(t40128, Value(std::floor((num(b_22173) / G17_22169))), 2); })) break;
{
Value r_22285 = ({ const Value t40129[] = {get(world_19937, NM(144), SITE(25602)), Value(740.0), j_22284->v}; call(G.hash_260, undefined, t40129, uint32_t(3)); }); Value RF_22286 = element(RG_19949->v, get(({ const Value t40130 = world_19937; ({ const Value t40131[] = {Value((num(add(j_22284->v, Value(0.5))) * G17_22169)), Value(12.0)}; invoke(t40130, NM(54), SITE(25603), t40131, uint32_t(2)); }); }), NM(409), SITE(25604))); bool dryland2_22287 = !!truthy(get(RF_22286, NM(514), SITE(25605)));
if (truthy(({ const Value t40138 = ({ const Value t40135 = ({ const Value t40133 = ({ const Value t40132 = get(RF_22286, NM(138), SITE(25606)); !truthy(t40132) ? t40132 : Value(!truthy(get(RF_22286, NM(479), SITE(25607)))); }); truthy(t40133) ? t40133 : Value(town2_22154); }); truthy(t40135) ? t40135 : Value(less(r_22285, ({ const Value t40134 = get(RF_22286, NM(1507), SITE(25608)); !t40134.none() ? t40134 : Value((dryland2_22287 ? 0.55 : (less(get(RF_22286, NM(255), SITE(25609)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t40138) ? t40138 : ({ const Value t40136 = stations_20082->v; ({ const Value t40137[] = {Value(function(w2355, "", 1, {Value(reinterpret_cast<uint64_t>(j_22284), 0), Value(G17_22169)}, 2))}; invoke(t40136, NM(56), SITE(25610), t40137, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_22288 = (truthy(get(RF_22286, NM(1465), SITE(25611))) ? (less(r_22285, Value(0.3), 0) ? TX(1426) : TX(1951)) : ((dryland2_22287 || less(r_22285, Value(0.36), 0)) ? TX(356) : TX(1951))); Value runs5_22290 = Value(array());
{
double A4_22293 = ((num(j_22284->v) * G17_22169) + 12.0); double B14_22294 = ({ double t40140 = (((num(j_22284->v) * G17_22169) + G17_22169) - 12.0); (t40140 - (90.0 * num(({ const Value t40139[] = {get(world_19937, NM(144), SITE(25612)), Value(741.0), j_22284->v}; call(G.hash_260, undefined, t40139, uint32_t(3)); })))); });
Value from3_22295 = null;
{ double X_22296 = A4_22293;
for (; (X_22296 < (B14_22294 + 12.0)); (void)(X_22296 = (X_22296 + 12.0))) {
{
bool ok2_22297 = ((((X_22296 + 12.0) <= B14_22294) && !f2349(X_22296, MISSING, world_19937, V5_20074, X02_20070, dX_20069, M7_20072, bridges_20080, tunnels_20081, town2_22154, near13_20079, open__22155, stop2_20083)) && !f2349((X_22296 + 12.0), MISSING, world_19937, V5_20074, X02_20070, dX_20069, M7_20072, bridges_20080, tunnels_20081, town2_22154, near13_20079, open__22155, stop2_20083));
if ((ok2_22297 && equal(from3_22295, null))) {
(void)(from3_22295 = Value(X_22296));
}
if ((!ok2_22297 && !equal(from3_22295, null))) {
{
double g_22298 = (equal(kind3_22288, TX(1426)) ? 0.0 : (equal(kind3_22288, TX(356)) ? 3.2 : 2.4)); Value A5_22299 = (truthy(g_22298) ? Value((std::ceil((num(from3_22295) / g_22298)) * g_22298)) : from3_22295); double B15_22300 = (truthy(g_22298) ? (std::floor((X_22296 / g_22298)) * g_22298) : X_22296);
if ((less(Value(B15_22300), a2_22172, 1) && less(A5_22299, b_22173, 0))) {
(void)({ const Value t40142 = runs5_22290; ({ const Value t40143[] = {listed({Value(Jmax(num(A5_22299), num(a2_22172))), Value(Jmin(B15_22300, num(b_22173))), A5_22299, Value(B15_22300)})}; invoke(t40142, NM(2), SITE(25613), t40143, uint32_t(1)); }); });
}
(void)(from3_22295 = null);
}
}
}
} }
}
for (Walk t40144(runs5_22290); t40144.next();) { const Value t40145 = listOf(t40144.now()); Value xa_22301 = element(t40145, 0.0); Value xb_22302 = element(t40145, 1.0); Value A4_22303 = element(t40145, 2.0); Value B14_22304 = element(t40145, 3.0);
{
if (((num(xb_22302) - num(xa_22301)) < 0.1)) {
continue;
}
double n3_22305 = Jmax(2.0, std::ceil(((num(xb_22302) - num(xa_22301)) / 3.0)));
if (equal(kind3_22288, TX(1426))) {
{
Value XS_22316 = Value(array());
{
Value X_22324 = xa_22301;
while (less(X_22324, xb_22302, 0)) {
{
(void)({ const Value t40146 = XS_22316; ({ const Value t40147[] = {X_22324}; invoke(t40146, NM(2), SITE(25614), t40147, uint32_t(1)); }); });
double st5_22325 = ((std::floor(((num(X_22324) / 0.62) + 0.001)) + 1.0) * 0.62);
if ((less(q2_22152, Value(0.6), 0) && less(Value(st5_22325), xb_22302, 0))) {
(void)({ const Value t40148 = XS_22316; ({ const Value t40149[] = {Value((st5_22325 - 0.05))}; invoke(t40148, NM(2), SITE(25615), t40149, uint32_t(1)); }); });
}
(void)(X_22324 = (less(q2_22152, Value(0.6), 0) ? Value(st5_22325) : add(X_22324, Value(1.86))));
}
}
(void)({ const Value t40150 = XS_22316; ({ const Value t40151[] = {xb_22302}; invoke(t40150, NM(2), SITE(25616), t40151, uint32_t(1)); }); });
}

(void)({ const Value t40152 = c2_19935->v; invoke(t40152, NM(186), SITE(25617), nullptr, uint32_t(0)); });
(void)({ const Value t40153 = XS_22316; ({ const Value t40154[] = {Value(function(w2362, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19935), 0), world_19937, q2_22152, A4_22303, B14_22304, Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(z_22170), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(m3_22171), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0)}, 2))}; invoke(t40153, NM(21), SITE(25618), t40154, uint32_t(1)); }); });
{ double i_22334 = (num(lengthOf(XS_22316, SITE(25619))) - 1.0);
for (; (i_22334 >= 0.0); (i_22334 = (i_22334 - 1.0))) {
{
const Value t40156 = listOf(f2360(element(XS_22316, i_22334), Value(0.0), PX_19971, z_22170, PY_19972, m3_22171, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965)); Value x_22335 = element(t40156, 0.0); Value y_22336 = element(t40156, 1.0);
(void)({ const Value t40157 = c2_19935->v; ({ const Value t40158[] = {x_22335, add(y_22336, Value(2.0))}; invoke(t40157, NM(192), SITE(25620), t40158, uint32_t(2)); }); });
}
} }
(void)({ const Value t40159 = c2_19935->v; invoke(t40159, NM(191), SITE(25621), nullptr, uint32_t(0)); });
(void)({ Value t40163 = c2_19935->v; ({ const Value t40162 = ({ const Value t40160[] = {({ const Value t40161[] = {rock3_20029->v, G.BLACK7_1994, Value(0.1)}; call(G.mixc2_1916, undefined, t40161, uint32_t(3)); })}; call(G.css2_1915, undefined, t40160, uint32_t(1)); }); set(t40163, NM(27), t40162, SITE(25622)); t40162; }); });
(void)({ const Value t40164 = c2_19935->v; invoke(t40164, NM(188), SITE(25623), nullptr, uint32_t(0)); });
(void)({ const Value t40165 = c2_19935->v; invoke(t40165, NM(186), SITE(25624), nullptr, uint32_t(0)); });
(void)({ const Value t40166 = XS_22316; ({ const Value t40167[] = {Value(function(w2363, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19935), 0), world_19937, q2_22152, A4_22303, B14_22304, Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(z_22170), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(m3_22171), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0)}, 2))}; invoke(t40166, NM(21), SITE(25625), t40167, uint32_t(1)); }); });
(void)({ Value t40172 = c2_19935->v; ({ const Value t40171 = ({ const Value t40168[] = {(less(white2_19986->v, Value(0.3), 1) ? ({ const Value t40169[] = {get(L3_19992->v, NM(79), SITE(25626)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L3_19992->v, NM(298), SITE(25627))))))}; call(G.mixc2_1916, undefined, t40169, uint32_t(3)); }) : ({ const Value t40170[] = {rock3_20029->v, pale2_20030->v, Value((0.16 + (0.16 * num(get(L3_19992->v, NM(298), SITE(25628))))))}; call(G.mixc2_1916, undefined, t40170, uint32_t(3)); })), Value(0.9)}; call(G.css2_1915, undefined, t40168, uint32_t(2)); }); set(t40172, NM(185), t40171, SITE(25629)); t40171; }); });
(void)({ Value t40174 = c2_19935->v; ({ const double t40173 = Jmax(1.0, ((less(white2_19986->v, Value(0.3), 1) ? 0.16 : 0.07) * m3_22171)); set(t40174, NM(189), Value(t40173), SITE(25630)); t40173; }); });
(void)({ const Value t40175 = c2_19935->v; invoke(t40175, NM(190), SITE(25631), nullptr, uint32_t(0)); });
(void)f2361(0.2, ({ const Value t40176[] = {rock3_20029->v, G.BLACK7_1994, Value(0.5)}; call(G.mixc2_1916, undefined, t40176, uint32_t(3)); }), 0.75, Jmax(0.8, (0.025 * m3_22171)), c2_19935, XS_22316, world_19937, q2_22152, A4_22303, B14_22304, PX_19971, z_22170, PY_19972, m3_22171, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
(void)f2361(0.44, ({ const Value t40177[] = {rock3_20029->v, G.BLACK7_1994, Value(0.45)}; call(G.mixc2_1916, undefined, t40177, uint32_t(3)); }), 0.7, Jmax(0.8, (0.025 * m3_22171)), c2_19935, XS_22316, world_19937, q2_22152, A4_22303, B14_22304, PX_19971, z_22170, PY_19972, m3_22171, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
if (less(q2_22152, Value(0.2), 1)) {
{
(void)({ Value t40179 = ({ const Value t40178[] = {rock3_20029->v, G.BLACK7_1994, Value(0.3)}; call(G.mixc2_1916, undefined, t40178, uint32_t(3)); }); f2361(0.1, t40179, (0.5 * num(q2_22152)), (0.06 * m3_22171), c2_19935, XS_22316, world_19937, q2_22152, A4_22303, B14_22304, PX_19971, z_22170, PY_19972, m3_22171, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965); });
(void)({ Value t40181 = ({ const Value t40180[] = {rock3_20029->v, pale2_20030->v, Value(0.2)}; call(G.mixc2_1916, undefined, t40180, uint32_t(3)); }); f2361(0.32, t40181, (0.4 * num(q2_22152)), (0.08 * m3_22171), c2_19935, XS_22316, world_19937, q2_22152, A4_22303, B14_22304, PX_19971, z_22170, PY_19972, m3_22171, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965); });
(void)({ Value t40183 = ({ const Value t40182[] = {rock3_20029->v, G.BLACK7_1994, Value(0.24)}; call(G.mixc2_1916, undefined, t40182, uint32_t(3)); }); f2361(0.55, t40183, (0.5 * num(q2_22152)), (0.05 * m3_22171), c2_19935, XS_22316, world_19937, q2_22152, A4_22303, B14_22304, PX_19971, z_22170, PY_19972, m3_22171, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965); });
}
}
if (less(q2_22152, Value(0.8), 0)) {
{
(void)({ const Value t40184 = c2_19935->v; invoke(t40184, NM(186), SITE(25632), nullptr, uint32_t(0)); });
{ double i_22339 = std::floor((num(xa_22301) / 0.62));
for (; ({ double t40186 = i_22339; (t40186 < (num(xb_22302) / 0.62)); }); (i_22339 = (i_22339 + 1.0))) {
{ double e_22340 = 0.0;
for (; (e_22340 < 3.0); (e_22340 = (e_22340 + 1.0))) {
{
double X_22341 = (({ double t40190 = ({ double t40188 = i_22339; (t40188 + (0.5 * double(i32(e_22340) & i32(1.0)))); }); (t40190 + (0.3 * num(({ const Value t40189[] = {get(world_19937, NM(144), SITE(25633)), Value((744.0 + e_22340)), Value(i_22339)}; call(G.hash_260, undefined, t40189, uint32_t(3)); })))); }) * 0.62); Value u_22342 = ({ Value t40191 = listed({Value(0.0), Value(0.2), Value(0.44)}); element(t40191, e_22340); }); double t_22343 = f2359(Value(X_22341), world_19937, q2_22152, A4_22303, B14_22304);
if ((less(Value(X_22341), xa_22301, 0) || less(Value(t_22343), add(u_22342, Value(0.1)), 0))) {
continue;
}
(void)({ const Value t40192 = c2_19935->v; ({ Arr* t40193 = array(1); spread(t40193, f2360(Value(X_22341), u_22342, PX_19971, z_22170, PY_19972, m3_22171, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965)); const Value t40193r = invoke(t40192, NM(193), SITE(25634), t40193->a, uint32_t(t40193->n)); keep(t40193); t40193r; }); });
(void)({ const Value t40194 = c2_19935->v; ({ Arr* t40195 = array(1); spread(t40195, f2360(Value((X_22341 + 0.05)), Value(Jmin(t_22343, num(add(u_22342, Value(((e_22340 == 1.0) ? 0.24 : 0.2)))))), PX_19971, z_22170, PY_19972, m3_22171, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965)); const Value t40195r = invoke(t40194, NM(192), SITE(25635), t40195->a, uint32_t(t40195->n)); keep(t40195); t40195r; }); });
}
} }
} }
(void)({ Value t40199 = c2_19935->v; ({ const Value t40198 = ({ const Value t40196[] = {({ const Value t40197[] = {rock3_20029->v, G.BLACK7_1994, Value(0.6)}; call(G.mixc2_1916, undefined, t40197, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_22152))))}; call(G.css2_1915, undefined, t40196, uint32_t(2)); }); set(t40199, NM(185), t40198, SITE(25636)); t40198; }); });
(void)({ const double t40200 = 1.0; set(c2_19935->v, NM(189), Value(t40200), SITE(25637)); t40200; });
(void)({ const Value t40201 = c2_19935->v; invoke(t40201, NM(190), SITE(25638), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40202 = c2_19935->v; invoke(t40202, NM(186), SITE(25639), nullptr, uint32_t(0)); });
for (Walk t40203(listed({listed({A4_22303, Value(1.0)}), listed({B14_22304, Value((-1.0))})})); t40203.next();) { const Value t40204 = listOf(t40203.now()); Value E2_22344 = element(t40204, 0.0); Value d_22345 = element(t40204, 1.0);
{ double e_22346 = 0.0;
for (; (e_22346 < 7.0); (e_22346 = (e_22346 + 1.0))) {
{
Value X_22347 = add(E2_22344, Value((num(d_22345) * ((9.0 * num(({ const Value t40206[] = {get(world_19937, NM(144), SITE(25640)), Value(747.0), Value(e_22346)}; call(G.hash_260, undefined, t40206, uint32_t(3)); }))) - 2.2)))); double u_22348 = (0.1 + (0.16 * num(({ const Value t40207[] = {get(world_19937, NM(144), SITE(25641)), Value(748.0), Value(e_22346)}; call(G.hash_260, undefined, t40207, uint32_t(3)); })))); double w2_22349 = ((u_22348 * 1.5) + (num(smear_20036->v) * 0.25));
if ((less(X_22347, Value((num(xa_22301) - 3.0)), 0) || less(X_22347, add(xb_22302, Value(3.0)), 1))) {
continue;
}
const Value t40208 = listOf(f2360(X_22347, Value(0.0), PX_19971, z_22170, PY_19972, m3_22171, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965)); Value x_22350 = element(t40208, 0.0); Value y_22351 = element(t40208, 1.0);
(void)({ const Value t40209 = c2_19935->v; ({ const Value t40210[] = {Value((num(x_22350) - (w2_22349 * m3_22171))), add(y_22351, Value(2.0))}; invoke(t40209, NM(193), SITE(25642), t40210, uint32_t(2)); }); });
(void)({ const Value t40211 = c2_19935->v; ({ const Value t40212[] = {Value((num(x_22350) - (u_22348 * m3_22171))), Value((num(y_22351) - ((u_22348 * m3_22171) * 0.8)))}; invoke(t40211, NM(192), SITE(25643), t40212, uint32_t(2)); }); });
(void)({ const Value t40213 = c2_19935->v; ({ const Value t40214[] = {add(x_22350, Value(((u_22348 * 0.5) * m3_22171))), Value((num(y_22351) - (u_22348 * m3_22171)))}; invoke(t40213, NM(192), SITE(25644), t40214, uint32_t(2)); }); });
(void)({ const Value t40215 = c2_19935->v; ({ const Value t40216[] = {add(x_22350, Value((w2_22349 * m3_22171))), add(y_22351, Value(2.0))}; invoke(t40215, NM(192), SITE(25645), t40216, uint32_t(2)); }); });
}
} }
}
(void)({ Value t40220 = c2_19935->v; ({ const Value t40219 = ({ const Value t40217[] = {({ const Value t40218[] = {rock3_20029->v, G.BLACK7_1994, Value(0.04)}; call(G.mixc2_1916, undefined, t40218, uint32_t(3)); })}; call(G.css2_1915, undefined, t40217, uint32_t(1)); }); set(t40220, NM(27), t40219, SITE(25646)); t40219; }); });
(void)({ const Value t40221 = c2_19935->v; invoke(t40221, NM(188), SITE(25647), nullptr, uint32_t(0)); });
}
} else {
{
Value wood4_22352 = ({ const Value t40222 = L3_19992->v; ({ const Value t40223[] = {(equal(kind3_22288, TX(356)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t40222, NM(302), SITE(25648), t40223, uint32_t(1)); }); }); double gap3_22353 = (equal(kind3_22288, TX(356)) ? 3.2 : 2.4); double W9_22354 = ((equal(kind3_22288, TX(356)) ? 0.08 : 0.12) * m3_22171); double sm_22355 = ((num(smear_20036->v) * m3_22171) * 0.12);
if (equal(kind3_22288, TX(356))) {
for (Walk t40224(listed({Value(0.35), Value(0.62), Value(0.88)})); t40224.next();) { Value u_22356 = t40224.now();
(void)f2357(u_22356, Jmax(0.8, (0.028 * m3_22171)), ({ const Value t40225 = L3_19992->v; ({ const Value t40226[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t40225, NM(302), SITE(25649), t40226, uint32_t(1)); }); }), 0.7, c2_19935, n3_22305, xa_22301, xb_22302, PX_19971, z_22170, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965);
}
} else {
for (Walk t40227(listed({Value(0.42), Value(0.8)})); t40227.next();) { Value u_22357 = t40227.now();
(void)f2357(u_22357, (0.11 * m3_22171), wood4_22352, 0.95, c2_19935, n3_22305, xa_22301, xb_22302, PX_19971, z_22170, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965);
}
}
(void)({ const Value t40228 = c2_19935->v; invoke(t40228, NM(186), SITE(25650), nullptr, uint32_t(0)); });
{ double X_22358 = (std::ceil(((num(xa_22301) / gap3_22353) - 0.001)) * gap3_22353);
for (; ({ double t40230 = X_22358; less(Value(t40230), add(xb_22302, Value(0.01)), 0); }); (void)(X_22358 = (X_22358 + gap3_22353))) {
{
Value x_22359 = f2365(Value(X_22358), Value(z_22170), carX_19966, s2_19958, f3_19956, dz_19948); double y_22360 = f2366(Value(f2356(Value(X_22358), world_19937)), Value(z_22170), yh_19968, H0_19965, f3_19956, dz_19948);
(void)({ const Value t40231 = c2_19935->v; ({ const Value t40232[] = {Value(((num(x_22359) - (W9_22354 / 2.0)) - (sm_22355 / 2.0))), Value((y_22360 - (0.98 * m3_22171))), Value((W9_22354 + sm_22355)), Value(((0.98 * m3_22171) + 2.0))}; invoke(t40231, NM(250), SITE(25651), t40232, uint32_t(4)); }); });
}
} }
(void)({ Value t40235 = c2_19935->v; ({ const Value t40234 = ({ const Value t40233[] = {wood4_22352, Value(Jmax(0.7, (W9_22354 / (W9_22354 + (sm_22355 * 0.8)))))}; call(G.css2_1915, undefined, t40233, uint32_t(2)); }); set(t40235, NM(27), t40234, SITE(25652)); t40234; }); });
(void)({ const Value t40236 = c2_19935->v; invoke(t40236, NM(188), SITE(25653), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 58469
Value w2407(const Call& c) { (void)c;   const Value q2_22473 = c.fn->held_()[0];  Value a2_22475 = c[0]; Value i_22476 = c[1]; 
return Value(({ double t40436 = std::fabs((num(a2_22475) - num(element(get(q2_22473, NM(54), SITE(25752)), i_22476)))); (t40436 > (less(i_22476, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// function 58895
Value w2425(const Call& c) { (void)c;     Value i_22554 = c[0]; 
return Value(less(get(i_22554, NM(146), SITE(25888)), Value(45.0), 1));
}
// thing 58940
Value w2432(const Call& c) { (void)c;   Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19937 = c.fn->held_()[4]; Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_20022 = c.fn->held_()[8]; const Value line__20032 = c.fn->held_()[9]; Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_19936 = c.fn->held_()[18]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st4_19938 = c.fn->held_()[24]; Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__19951 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_22581 = c[0]; 
return f2214(q2_22581, f3_19956, dz_19948, PX_19971, PY_19972, world_19937, airy2_20033, tone3_20035, L3_19992, MATS_20022, line__20032, win3_20014, c2_19935, time_19950, bot_19969, big4_20039, here3_19963, land2_19953, turn6_19952, box10_19936, right_19970, hour_20010, k_19955, carX_19966, s2_19958, st4_19938, yh_19968, H0_19965, ground5_20028, gone__19951, keep4_20046, sunX_19977, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, X02_20070, X12_20071, line9_20031, pale2_20030, white2_19986, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042);
}
// part_ 59047
Value f2443(Value k2_22639, Value way3_22640, double u2_22630, double q2_22631) { Globals& G = *now_; 
double u_22641 = (u2_22630 + (num(k2_22639) * q2_22631)); double m3_22642 = Jround(u_22641);
return ({ const Value t40682[] = {Value(((less(way3_22640, Value(0.0), 1) ? ((u_22641 - m3_22642) + 0.5) : ((m3_22642 + 0.5) - u_22641)) / q2_22631)), Value(0.001), Value(1.0)}; call(G.clamp4_256, undefined, t40682, uint32_t(3)); });
}
// function 61305
Value w2456(const Call& c) { (void)c;   Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_20069 = num(c.fn->held_()[2]); const Value N__20076 = c.fn->held_()[3]; Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P16_20073 = c.fn->held_()[5]; const Value V5_20074 = c.fn->held_()[6]; Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_22720 = c[0]; Value k2_22721 = c[1]; 
Value x_22722 = ({ Value t40713 = add(X02_20070->v, Value((num(i_22720) * dX_20069))); f2365(t40713, element(N__20076, i_22720), carX_19966, s2_19958, f3_19956, dz_19948); }); double y_22723 = ({ double t40716 = ({ double t40715 = ({ Value t40714 = element(P16_20073, i_22720); (num(t40714) - num(element(V5_20074, i_22720))); }); (t40715 + (less(element(V5_20074, i_22720), Value(1.0), 1) ? 0.0 : 0.02)); }); f2366(Value(t40716), element(N__20076, i_22720), yh_19968, H0_19965, f3_19956, dz_19948); });
if (truthy(k2_22721)) { (void)({ const Value t40717 = c2_19935->v; ({ const Value t40718[] = {x_22722, Value(y_22723)}; invoke(t40717, NM(192), SITE(25930), t40718, uint32_t(2)); }); });
 } else { (void)({ const Value t40719 = c2_19935->v; ({ const Value t40720[] = {x_22722, Value(y_22723)}; invoke(t40719, NM(193), SITE(25931), t40720, uint32_t(2)); }); });
 }
return undefined;
}
// function 66302
Value w2581(const Call& c) { Globals& G = *now_; (void)c;   const double X_23469 = num(c.fn->held_()[0]);  Value q2_23470 = c[0]; Value i_23471 = c[1]; 
return Value(Jmin(num(q2_23470), num(({ const Value t42135[] = {Value(({ double t42137 = (num(get(i_23471, NM(78), SITE(26976))) - X_23469); Jmax(t42137, (X_23469 - num(({ const Value t42136 = get(i_23471, NM(76), SITE(26977)); truthy(t42136) ? t42136 : get(i_23471, NM(78), SITE(26978)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_259, undefined, t42135, uint32_t(3)); }))));
}
// roof5 67974
Value f2639(Value q2_23927, Value K_23908, Value css12_23914, Value mixc17_23915, Value o_23912, Value L3_23916) { 
return (less(get(K_23908, NM(363), SITE(27533)), Value(0.3), 1) ? f2638(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_23914, mixc17_23915, K_23908, o_23912, L3_23916) : ({ const Value t43084[] = {({ const Value t43085[] = {({ const Value t43086 = K_23908; ({ const Value t43087[] = {get(o_23912, NM(146), SITE(27528)), ({ const Value t43088 = L3_23916; ({ const Value t43089[] = {q2_23927}; invoke(t43088, NM(410), SITE(27529), t43089, uint32_t(1)); }); })}; invoke(t43086, NM(318), SITE(27530), t43087, uint32_t(2)); }); }), get(L3_23916, NM(79), SITE(27531)), Value((0.5 * (1.0 - num(get(L3_23916, NM(298), SITE(27532))))))}; call(mixc17_23915, undefined, t43085, uint32_t(3)); })}; call(css12_23914, undefined, t43084, uint32_t(1)); }));
}
// function 68097
Value w2646(const Call& c) { (void)c;   const Value W9_23942 = c.fn->held_()[0]; const Value H6_23943 = c.fn->held_()[1];  Value u_23964 = c[0]; 
return listed({listed({Value((num(W9_23942) * num(u_23964))), Value(0.0)}), listed({Value((num(W9_23942) * num(u_23964))), Value((num(H6_23943) * (0.9 + (0.1 * std::sin((M_PI * num(u_23964)))))))})});
}
// tiles3 68383
Value f2680(double a2_24144, double b_24145, double W9_24146, double h4_24147, double e_24148, Value P16_24131, Value t_24137) { 
(void)({ const Value t43614 = P16_24131; ({ const Value t43615[] = {listed({listed({Value((a2_24144 - 0.5)), Value(b_24145)}), listed({Value((a2_24144 + e_24148)), Value((b_24145 + h4_24147))}), listed({Value(((a2_24144 + W9_24146) - e_24148)), Value((b_24145 + h4_24147))}), listed({Value(((a2_24144 + W9_24146) + 0.5)), Value(b_24145)})}), ({ const Value t43616 = P16_24131; ({ const Value t43617[] = {t_24137}; invoke(t43616, NM(284), SITE(27818), t43617, uint32_t(1)); }); })}; invoke(t43614, NM(280), SITE(27819), t43615, uint32_t(2)); }); });
if ((less(get(P16_24131, NM(270), SITE(27820)), Value(5.0), 1) && !truthy(get(P16_24131, NM(278), SITE(27821))))) {
(void)({ const Value t43618 = P16_24131; ({ const Value t43619[] = {({ const Value t43620 = global(NM(181), SITE(27822)); ({ const Value t43621[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w2681, "", 2, {Value(a2_24144), Value(e_24148), Value(b_24145), Value(h4_24147), Value(W9_24146)}, 2))}; invoke(t43620, NM(139), SITE(27823), t43621, uint32_t(2)); }); }), ({ const Value t43622 = t_24137; ({ const Value t43623[] = {Value(function(w2682, "", 1, {}, 2))}; invoke(t43622, NM(16), SITE(27824), t43623, uint32_t(1)); }); }), Value(0.7)}; invoke(t43618, NM(281), SITE(27825), t43619, uint32_t(3)); }); });
}
return undefined;
}
// function 74573
Value w2769(const Call& c) { (void)c;   const double x_24761 = num(c.fn->held_()[0]); const double w_24763 = num(c.fn->held_()[1]); const double y_24762 = num(c.fn->held_()[2]); const double h4_24764 = num(c.fn->held_()[3]);  Value a2_24770 = c[0]; 
return listed({listed({Value((x_24761 + (num(a2_24770) * w_24763))), Value((y_24762 + (h4_24764 * 0.1)))}), listed({Value((x_24761 + ((num(a2_24770) * w_24763) * 1.15))), Value((y_24762 + (h4_24764 * (0.7 - ((num(a2_24770) * num(a2_24770)) * 0.5)))))})});
}
// dark5 75366
bool f2777(Value c2_24805) { 
return less(({ Value t45148 = ({ Value t45147 = element(c2_24805, 0.0); add(t45147, element(c2_24805, 1.0)); }); add(t45148, element(c2_24805, 2.0)); }), Value(470.0), 0);
}
// counter2 75366
Value f2779(double a2_24809, double w_24810, double b_24811, double h4_24812, Value P16_24789, Value K_24788, Value r_24790, Value lit7_24795, bool all6_24799) { Globals& G = *now_; if (missing(b_24811)) b_24811 = 0.9; if (missing(h4_24812)) h4_24812 = 1.3; 
(void)({ const Value t45157 = P16_24789; ({ const Value t45158[] = {Value(a2_24809), Value(b_24811), Value(w_24810), Value(h4_24812), ({ const Value t45159 = K_24788; ({ const Value t45160[] = {({ const Value t45161 = K_24788; ({ const Value t45162[] = {({ const Value t45163 = get(K_24788, NM(198), SITE(28755)); ({ const Value t45164[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t45163, NM(302), SITE(28756), t45164, uint32_t(1)); }); }), G.WARM12_2444, Value(((less(({ const Value t45165[] = {Value(9.0)}; call(r_24790, undefined, t45165, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit7_24795)))}; invoke(t45161, NM(269), SITE(28757), t45162, uint32_t(3)); }); })}; invoke(t45159, NM(268), SITE(28758), t45160, uint32_t(1)); }); })}; invoke(t45157, NM(84), SITE(28759), t45158, uint32_t(5)); }); });
if (all6_24799) {
(void)({ const Value t45166 = P16_24789; ({ const Value t45167[] = {listed({listed({listed({Value((a2_24809 + (w_24810 / 3.0))), Value(b_24811)}), listed({Value((a2_24809 + (w_24810 / 3.0))), Value((b_24811 + h4_24812))})}), listed({listed({Value((a2_24809 + (w_24810 * 0.66))), Value(b_24811)}), listed({Value((a2_24809 + (w_24810 * 0.66))), Value((b_24811 + h4_24812))})})}), ({ const Value t45168 = K_24788; ({ const Value t45169[] = {G.BLACK9_2445, Value(0.45)}; invoke(t45168, NM(268), SITE(28760), t45169, uint32_t(2)); }); }), Value(0.7)}; invoke(t45166, NM(281), SITE(28761), t45167, uint32_t(3)); }); });
}
return undefined;
}
// jag 75557
double f2800(double q2_24971, Value K_24914, Value n3_24915, Value i0_24917) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t45536[] = {get(get(K_24914, NM(157), SITE(28983)), NM(144), SITE(28984)), add(Value(1810.0), n3_24915), add(i0_24917, Value(q2_24971))}; call(G.hash_260, undefined, t45536, uint32_t(3)); }))));
}
// function 77260
Value w2887(const Call& c) { (void)c;     Value q2_25638 = c[0]; 
return (({ Value t46883 = get(q2_25638, NM(76), SITE(29834)); !equal(t46883, ({ 0.0; undefined; })); }) ? listed({get(q2_25638, NM(78), SITE(29828)), get(q2_25638, NM(76), SITE(29829))}) : listed({Value(({ Value t46881 = get(q2_25638, NM(78), SITE(29830)); (num(t46881) - (equal(get(q2_25638, NM(57), SITE(29831)), TX(41)) ? 70.0 : 16.0)); })), ({ Value t46882 = get(q2_25638, NM(78), SITE(29832)); add(t46882, Value((equal(get(q2_25638, NM(57), SITE(29833)), TX(41)) ? 70.0 : 16.0))); })}));
}
// fronts11 87201
Value f3074(Value K_27373) { Globals& G = *now_; 
const Value t50461 = K_27373; needObject(t50461); Value world_27374 = get(t50461, NM(157), SITE(31854)); Value right_27375 = get(t50461, NM(332), SITE(31855)); Value box10_27376 = get(t50461, NM(84), SITE(31856)); Value PX_27377 = get(t50461, NM(328), SITE(31857)); Value PY_27378 = get(t50461, NM(329), SITE(31858)); Value f3_27379 = get(t50461, NM(208), SITE(31859)); Value dz_27380 = get(t50461, NM(319), SITE(31860)); Value s2_27381 = get(t50461, NM(78), SITE(31861)); Value around2_27382 = get(t50461, NM(224), SITE(31862)); Value clearOf_27383 = get(t50461, NM(337), SITE(31863)); Value c2_27384 = get(t50461, NM(167), SITE(31864)); double z_27385 = 60.0; double m3_27386 = (num(f3_27379) / num(add(Value(z_27385), dz_27380))); Value mat5_27387 = ({ const Value t50462[] = {K_27373}; call(G.near6_2529, undefined, t50462, uint32_t(1)); }); Value ink2_27388 = ({ const Value t50463 = K_27373; ({ const Value t50464[] = {get(K_27373, NM(49), SITE(31865)), Value(0.7)}; invoke(t50463, NM(268), SITE(31866), t50464, uint32_t(2)); }); }); Value wide4_27390 = made(SHAPE(479), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t50465[] = {K_27373, TX(79)}; call(G.either_2801, undefined, t50465, uint32_t(2)); }))) {
{
if ((({ Value t50467 = ({ Value t50466 = get(K_27373, NM(405), SITE(31867)); element(t50466, get(K_27373, NM(406), SITE(31868))); }); equal(t50467, get(get(get(world_27374, NM(79), SITE(31869)), NM(424), SITE(31870)), NM(1622), SITE(31871))); }) || ({ Value t50469 = ({ Value t50468 = get(K_27373, NM(405), SITE(31872)); element(t50468, get(K_27373, NM(408), SITE(31873))); }); equal(t50469, get(get(get(world_27374, NM(79), SITE(31874)), NM(424), SITE(31875)), NM(1622), SITE(31876))); }))) {
(void)f3076(18.0, true, G.hotel2_6896, s2_27381, PX_27377, z_27385, box10_27376, m3_27386, right_27375, world_27374, K_27373, c2_27384, ink2_27388, clearOf_27383, around2_27382, wide4_27390, PY_27378, mat5_27387);
}
if ((({ Value t50471 = ({ Value t50470 = get(K_27373, NM(405), SITE(31877)); element(t50470, get(K_27373, NM(406), SITE(31878))); }); equal(t50471, get(get(get(world_27374, NM(79), SITE(31879)), NM(424), SITE(31880)), NM(138), SITE(31881))); }) || ({ Value t50473 = ({ Value t50472 = get(K_27373, NM(405), SITE(31882)); element(t50472, get(K_27373, NM(408), SITE(31883))); }); equal(t50473, get(get(get(world_27374, NM(79), SITE(31884)), NM(424), SITE(31885)), NM(138), SITE(31886))); }))) {
(void)f3076(12.5, false, G.conch_6897, s2_27381, PX_27377, z_27385, box10_27376, m3_27386, right_27375, world_27374, K_27373, c2_27384, ink2_27388, clearOf_27383, around2_27382, wide4_27390, PY_27378, mat5_27387);
}
}
}
return undefined;
}
Value w3074(const Call& c) { (void)c;  return Value(f3074(c[0])); }
// lobby 89848
Value f3142(Value K_28027, Value i_28028, Value X_28029, Value m3_28030) { Globals& G = *now_; 
Value mat5_28032 = ({ const Value t52013[] = {K_28027}; call(G.near6_2529, undefined, t52013, uint32_t(1)); }); Value P16_28033 = ({ const Value t52014[] = {K_28027, ({ const Value t52015 = K_28027; ({ const Value t52016[] = {X_28029, Value(60.0)}; invoke(t52015, NM(328), SITE(32602), t52016, uint32_t(2)); }); }), add(({ const Value t52017 = K_28027; ({ const Value t52018[] = {({ const Value t52019 = get(K_28027, NM(157), SITE(32603)); ({ const Value t52020[] = {add(X_28029, Value(24.0))}; invoke(t52019, NM(42), SITE(32604), t52020, uint32_t(1)); }); }), Value(60.0)}; invoke(t52017, NM(329), SITE(32605), t52018, uint32_t(2)); }); }), Value(1.0)), m3_28030, ({ const Value t52021 = K_28027; ({ const Value t52022[] = {get(K_28027, NM(49), SITE(32606)), Value(0.7)}; invoke(t52021, NM(268), SITE(32607), t52022, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t52014, uint32_t(5)); }); const Value t52023 = K_28027; needObject(t52023); Value L3_28034 = get(t52023, NM(198), SITE(32608));
(void)({ const double t52024 = 0.9; set(get(K_28027, NM(167), SITE(32609)), NM(189), Value(t52024), SITE(32610)); t52024; });
double w_28035 = 34.0; Value lit7_28036 = ({ const Value t52025 = L3_28034; ({ const Value t52026[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t52025, NM(81), SITE(32611), t52026, uint32_t(4)); }); });
(void)({ const Value t52027 = P16_28033; ({ const Value t52028[] = {Value(4.0), Value(0.0), Value(w_28035), Value(6.4), ({ const Value t52029[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_28032, undefined, t52029, uint32_t(1)); })}; invoke(t52027, NM(84), SITE(32612), t52028, uint32_t(5)); }); });
(void)({ const Value t52030 = P16_28033; ({ const Value t52031[] = {Value(5.4), Value(0.3), Value((w_28035 - 2.8)), Value(4.8), ({ const Value t52032 = K_28027; ({ const Value t52033[] = {({ const Value t52034 = K_28027; ({ const Value t52035[] = {({ const Value t52036 = L3_28034; ({ const Value t52037[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t52036, NM(302), SITE(32613), t52037, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit7_28036)))}; invoke(t52034, NM(269), SITE(32614), t52035, uint32_t(3)); }); })}; invoke(t52032, NM(268), SITE(32615), t52033, uint32_t(1)); }); })}; invoke(t52030, NM(84), SITE(32616), t52031, uint32_t(5)); }); });
(void)f283(K_28027, P16_28033, Value(5.4), 0.3, (w_28035 - 2.8), 4.8, i_28028, lit7_28036);
(void)({ const Value t52038 = P16_28033; ({ const Value t52039[] = {({ const Value t52040 = global(NM(181), SITE(32617)); ({ const Value t52041[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3144, "", 2, {}, 2))}; invoke(t52040, NM(139), SITE(32618), t52041, uint32_t(2)); }); }), ({ const Value t52042[] = {G.CREAM6_2894}; call(mat5_28032, undefined, t52042, uint32_t(1)); }), Value(1.1)}; invoke(t52038, NM(281), SITE(32619), t52039, uint32_t(3)); }); });
(void)({ const Value t52043 = P16_28033; ({ const Value t52044[] = {Value(2.6), Value(6.2), Value((w_28035 + 2.8)), Value(0.8), ({ const Value t52045[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_28032, undefined, t52045, uint32_t(1)); })}; invoke(t52043, NM(84), SITE(32620), t52044, uint32_t(5)); }); });
(void)({ const Value t52046 = P16_28033; ({ const Value t52047[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t52048[] = {({ Value t52049 = G.SHADE_2773; element(t52049, double(i32((num(f3143(1.0, K_28027, i_28028)) * 6.0)) | i32(0.0))); })}; call(mat5_28032, undefined, t52048, uint32_t(1)); })}; invoke(t52046, NM(280), SITE(32621), t52047, uint32_t(2)); }); });
(void)({ const Value t52050 = P16_28033; ({ const Value t52051[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t52052[] = {G.CREAM6_2894}; call(mat5_28032, undefined, t52052, uint32_t(1)); }), Value(2.0)}; invoke(t52050, NM(281), SITE(32622), t52051, uint32_t(3)); }); });
Value t_28037 = ({ Value t52053 = G.RESORTS_2907; element(t52053, Jmod((double(i32(num(i_28028)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_28041 = ({ Value t52055 = G.NEON3_2527; element(t52055, ({ Value t52054 = listed({TX(2157), TX(2159), TX(2081), TX(2158)}); element(t52054, double(i32((num(f3143(2.0, K_28027, i_28028)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t52056[] = {K_28027, P16_28033, t_28037, Value(21.0), Value(7.4), Value(1.5), ({ const Value t52057 = K_28027; ({ const Value t52058[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_28041, ({ const Value t52059[] = {get(L3_28034, NM(230), SITE(32623)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t52059, uint32_t(3)); })}; invoke(t52057, NM(269), SITE(32624), t52058, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_2535, undefined, t52056, uint32_t(8)); });
}
for (Walk t52060(listed({Value(2.0), Value(40.0), Value(43.4)})); t52060.next();) { Value a2_28042 = t52060.now();
(void)({ double t52063 = (9.0 + (4.0 * num(({ const Value t52061[] = {i_28028, Value(double(i32(num(a2_28042)) | i32(0.0)))}; call(G.hash_260, undefined, t52061, uint32_t(2)); })))); double t52064 = double(i32(num(add(Value((num(i_28028) * 3.0)), a2_28042))) & i32(1023.0)); f3062(K_28027, P16_28033, a2_28042, Value(t52063), Value(t52064), ({ const Value t52062[] = {G.LEAF3_2893}; call(mat5_28032, undefined, t52062, uint32_t(1)); }), TX(2141)); });
}
{ double e_28043 = 0.0;
for (; (e_28043 < 5.0); (e_28043 = (e_28043 + 1.0))) {
(void)({ const Value t52066 = P16_28033; ({ const Value t52067[] = {Value((39.6 + (e_28043 * 1.5))), Value(0.5), Value(0.85), ({ const Value t52068[] = {(truthy(double(i32(e_28043) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_28032, undefined, t52068, uint32_t(1)); }), Value(false)}; invoke(t52066, NM(267), SITE(32625), t52067, uint32_t(5)); }); });
} }
for (Walk t52069(listed({listed({Value(7.0), ({ Value t52071 = listed({TX(257), TX(2055), TX(257), TX(2148)}); element(t52071, double(i32((num(f3143(3.0, K_28027, i_28028)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t52072 = listed({TX(2148), TX(257), TX(2055)}); element(t52072, double(i32((num(f3143(4.0, K_28027, i_28028)) * 3.0)) | i32(0.0))); })})})); t52069.next();) { const Value t52070 = listOf(t52069.now()); Value a2_28044 = element(t52070, 0.0); Value k_28045 = element(t52070, 1.0);
(void)({ const Value t52073 = K_28027; ({ const Value t52074[] = {made(SHAPE(462), {k_28045, add(X_28029, a2_28044), Value(1.0), Value(0.0), Value(4.6), ({ Value t52076 = G.COATS4_2782; element(t52076, ({ double t52075 = double(i32(num(add(Value((num(f3143(5.0, K_28027, i_28028)) * 8.0)), a2_28044))) | i32(0.0)); Jmod(t52075, num(lengthOf(G.COATS4_2782, SITE(32626)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K_28027, NM(157), SITE(32627)), NM(42), SITE(32628))}; invoke(t52073, NM(1515), SITE(32629), t52074, uint32_t(3)); }); });
}
if (less(get(L3_28034, NM(383), SITE(32630)), Value((-20.0)), 1)) {
{ double e_28046 = 0.0;
for (; (e_28046 < 4.0); (e_28046 = (e_28046 + 1.0))) {
(void)({ const Value t52078 = K_28027; ({ const Value t52079[] = {({ Value t52080 = add(X_28029, Value(15.0)); add(t52080, Value((e_28046 * 4.0))); }), Value(59.0), ({ Obj* t52081 = object(4); copyInto(t52081, ({ const Value t52082 = K_28027; ({ const Value t52083[] = {Value(double(i32(({ double t52084 = (num(i_28028) * 5.0); (t52084 + e_28046); })) & i32(4095.0)))}; invoke(t52082, NM(384), SITE(32631), t52083, uint32_t(1)); }); })); t52081->put(NM(101), (truthy(e_28046) ? ({ 0.0; undefined; }) : TX(2189))); t52081->put(NM(152), Value((truthy(double(i32(e_28046) & i32(1.0))) ? 1.0 : (-1.0)))); t52081->put(NM(58), ((e_28046 == 2.0) ? TX(2190) : ({ 0.0; undefined; }))); Value{t52081}; })}; invoke(t52078, NM(164), SITE(32632), t52079, uint32_t(3)); }); });
} }
}
if (less(get(L3_28034, NM(230), SITE(32633)), Value(0.01), 1)) {
(void)({ const Value t52085[] = {K_28027, ({ const Value t52086 = P16_28033; ({ const Value t52087[] = {Value(21.0)}; invoke(t52086, NM(122), SITE(32634), t52087, uint32_t(1)); }); }), ({ const Value t52088 = P16_28033; ({ const Value t52089[] = {Value(3.0)}; invoke(t52088, NM(276), SITE(32635), t52089, uint32_t(1)); }); }), Value((16.0 * num(get(P16_28033, NM(270), SITE(32636))))), G.WARM19_2892, Value((0.2 * num(lit7_28036)))}; call(G.glow3_2533, undefined, t52085, uint32_t(6)); });
}
return undefined;
}
// r 93788
Value f3316(double n3_29147, Value Q6_29131, Value z_29132, Box* i_29138) { Globals& G = *now_; 
return ({ const Value t54712[] = {get(Q6_29131, NM(144), SITE(34318)), Value((7620.0 + n3_29147)), Value(double(i32(num(z_29132)) | i32(0.0))), i_29138->v}; call(G.hash_260, undefined, t54712, uint32_t(4)); });
}
// t 93876
Value f3323(Value q2_29206, Value K_29190) { 
return ({ const Value t54891 = K_29190; ({ const Value t54892[] = {({ const Value t54893 = K_29190; ({ const Value t54894[] = {({ const Value t54895 = get(K_29190, NM(198), SITE(34429)); ({ const Value t54896[] = {q2_29206}; invoke(t54895, NM(302), SITE(34430), t54896, uint32_t(1)); }); }), get(get(K_29190, NM(198), SITE(34431)), NM(79), SITE(34432)), Value(0.1)}; invoke(t54893, NM(269), SITE(34433), t54894, uint32_t(3)); }); })}; invoke(t54891, NM(268), SITE(34434), t54892, uint32_t(1)); }); });
}
// function 95310
Value w3432(const Call& c) { (void)c;   const Value K_30032 = c.fn->held_()[0]; const Value q2_30036 = c.fn->held_()[1];   
return f3436(K_30032, q2_30036);
}
// templehall 100383
Value f3732(Value K_32238, Value i_32239, Value T5_32240) { Globals& G = *now_; 
Value P16_32241 = ({ const Value t61898[] = {K_32238, T5_32240}; call(G.at7_3368, undefined, t61898, uint32_t(2)); }); Value s2_32242 = get(i_32239, NM(144), SITE(38355)); double w_32243 = (20.0 + (8.0 * num(({ const Value t61899 = T5_32240; ({ const Value t61900[] = {Value(1.0)}; invoke(t61899, NM(165), SITE(38356), t61900, uint32_t(1)); }); }))));
(void)({ const Value t61901[] = {K_32238, P16_32241, listed({listed({Value(((-w_32243) * 0.82)), Value(11.0), TX(2335)}), listed({Value((w_32243 * 0.8)), Value(10.0), TX(2382)}), listed({Value((w_32243 * 1.02)), Value(8.0), TX(2343)})}), s2_32242}; call(G.trees_3373, undefined, t61901, uint32_t(4)); });
(void)f3692(K_32238, P16_32241, 0.0, w_32243, made(SHAPE(583), {s2_32242, Value(less(({ const Value t61902 = T5_32240; ({ const Value t61903[] = {Value(2.0)}; invoke(t61902, NM(165), SITE(38357), t61903, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t61905 = listed({TX(2402), TX(2403), TX(2404), TX(2405)}); element(t61905, ({ const Value t61904[] = {s2_32242, Value(4.0)}; call(G.mod2_3315, undefined, t61904, uint32_t(2)); })); })}));
for (Walk t61906(listed({Value(((-w_32243) * 0.56)), Value((w_32243 * 0.56))})); t61906.next();) { Value a2_32245 = t61906.now();
(void)({ const Value t61907[] = {K_32238, P16_32241, a2_32245, Value(2.4)}; call(G.lantern_3362, undefined, t61907, uint32_t(4)); });
}
(void)f3733(K_32238, P16_32241, ((-w_32243) * 0.98), s2_32242);
Value t_32244 = ({ const Value t61908[] = {K_32238}; call(G.hourOf_3250, undefined, t61908, uint32_t(1)); });
if ((less(t_32244, Value(6.0), 1) && less(t_32244, Value(18.0), 0))) {
(void)({ const Value t61909[] = {K_32238, add(get(i_32239, NM(78), SITE(38358)), Value(3.0)), Value((num(get(i_32239, NM(146), SITE(38359))) - 0.4)), Value(3.0), s2_32242, Value((w_32243 * 0.6))}; call(G.crowd_3370, undefined, t61909, uint32_t(6)); });
}
return undefined;
}
Value w3732(const Call& c) { (void)c;  return Value(f3732(c[0], c[1], c[2])); }
// function 101790
Value w3774(const Call& c) { Globals& G = *now_; (void)c;   const Value K_32603 = c.fn->held_()[0];  Value X_32617 = c[0]; 
return ({ const Value t63070[] = {K_32603, X_32617}; call(G.deckAt2_3399, undefined, t63070, uint32_t(2)); });
}
// function 105261
Value w3872(const Call& c) { (void)c;   Box* s2_33510 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33526 = c[0]; 
return Value((({ Value t64529 = s2_33510->v; less(t64529, Value((num(get(q2_33526, NM(78), SITE(39732))) - 14.0)), 1); }) && ({ Value t64530 = s2_33510->v; less(t64530, add(get(q2_33526, NM(76), SITE(39733)), Value(14.0)), 0); })));
}
// function 105795
Value w3988(const Call& c) { (void)c;     Value e_34105 = c[0]; 
return get(get(e_34105, NM(1133), SITE(40589)), NM(165), SITE(40590));
}
// function 106611
Value w4048(const Call& c) { (void)c;   const Value ro_34565 = c.fn->held_()[0];  Value p2_34590 = c[0]; 
return add(f4043(p2_34590), Value(0.4));
}
// V5 107280
Value f4090(Value p_34911, Value u_34912, Value d_34913, Value out10_34805) { 
double r_34914 = f4089(p_34911); double k_34915 = (M_PI * num(u_34912));
return ({ double t67171 = ({ double t67170 = f4088(p_34911); (t67170 - ((r_34914 - num(d_34913)) * std::cos(k_34915))); }); f4077(p_34911, Value(t67171), Value((2.75 + ((2.95 - num(d_34913)) * Jpow(Jmax(0.0, std::sin(k_34915)), 0.92)))), out10_34805); });
}
// line9 109807
Value f4147(Value p_35417, double w_35418, double f3_35419, double z_35420, Value out10_35360) { 
return ({ const Value t67684 = out10_35360; ({ const Value t67685[] = {made(SHAPE(614), {p_35417, Value(w_35418), listed({Value(f3_35419), Value(f3_35419), Value(f3_35419)}), Value(z_35420)})}; invoke(t67684, NM(2), SITE(41716), t67685, uint32_t(1)); }); });
}
// function 110060
Value w4187(const Call& c) { (void)c;   const Value t_35665 = c.fn->held_()[0];  Value v_35666 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_35666) - 1.0) * num(t_35665)))));
}
// side7 110071
Value f4192(Value lo_35684, Value hi_35685, Value p_35677) { 
Value out10_35686 = Value(array());
{ double i_35687 = 0.0;
for (; ({ double t68028 = i_35687; less(Value(t68028), lengthOf(p_35677, SITE(41838)), 0); }); (i_35687 = (i_35687 + 1.0))) {
{
Value q2_35688 = element(p_35677, i_35687); Value r_35689 = element(p_35677, ({ double t68029 = (i_35687 + 1.0); Jmod(t68029, num(lengthOf(p_35677, SITE(41839)))); })); bool a2_35690 = (less(element(q2_35688, 1.0), lo_35684, 3) && less(element(q2_35688, 1.0), hi_35685, 2)); Value cross5_35691 = ({ const Value t68032 = ({ const Value t68030 = listed({lo_35684, hi_35685}); ({ const Value t68031[] = {Value(function(w4193, "", 1, {q2_35688, r_35689}, 2))}; invoke(t68030, NM(53), SITE(41840), t68031, uint32_t(1)); }); }); ({ const Value t68033[] = {Value(function(w4194, "", 2, {r_35689, q2_35688}, 2))}; invoke(t68032, NM(68), SITE(41841), t68033, uint32_t(1)); }); });
if (a2_35690) {
(void)({ const Value t68034 = out10_35686; ({ const Value t68035[] = {q2_35688}; invoke(t68034, NM(2), SITE(41842), t68035, uint32_t(1)); }); });
}
for (Walk t68036(cross5_35691); t68036.next();) { Value v_35695 = t68036.now();
(void)({ const Value t68037 = out10_35686; ({ const Value t68038[] = {listed({({ Value t68043 = element(q2_35688, 0.0); add(t68043, Value(({ double t68042 = ({ double t68040 = ({ Value t68039 = element(r_35689, 0.0); (num(t68039) - num(element(q2_35688, 0.0))); }); (t68040 * (num(v_35695) - num(element(q2_35688, 1.0)))); }); (t68042 / ({ Value t68041 = element(r_35689, 1.0); (num(t68041) - num(element(q2_35688, 1.0))); })); }))); }), v_35695})}; invoke(t68037, NM(2), SITE(41843), t68038, uint32_t(1)); }); });
}
}
} }
return out10_35686;
}
// function 110098
Value w4197(const Call& c) { (void)c;     Value x_35712 = c[0]; Value y_35713 = c[1]; 
return Value((num(x_35712) - num(y_35713)));
}
// face5 110633
Value f4248(double s0_36250, Value s1_36251, double y02_36252, double y12_36253, Value c2_36254, double k_36255, double f3_36256, double P16_36234, Value e_36246, Value L3_36213, Value a2_36222) { if (missing(f3_36256)) f3_36256 = (P16_36234 + (num(e_36246) * 0.285)); 
return (less(e_36246, Value(0.0), 0) ? ({ const Value t68878 = L3_36213; ({ const Value t68879[] = {({ const Value t68880[] = {s1_36251, Value(f3_36256), Value(y02_36252)}; call(a2_36222, undefined, t68880, uint32_t(3)); }), ({ const Value t68881[] = {Value(s0_36250), Value(f3_36256), Value(y02_36252)}; call(a2_36222, undefined, t68881, uint32_t(3)); }), ({ const Value t68882[] = {Value(s0_36250), Value(f3_36256), Value(y12_36253)}; call(a2_36222, undefined, t68882, uint32_t(3)); }), ({ const Value t68883[] = {s1_36251, Value(f3_36256), Value(y12_36253)}; call(a2_36222, undefined, t68883, uint32_t(3)); }), c2_36254, Value(k_36255)}; invoke(t68878, NM(1665), SITE(42214), t68879, uint32_t(6)); }); }) : ({ const Value t68884 = L3_36213; ({ const Value t68885[] = {({ const Value t68886[] = {Value(s0_36250), Value(f3_36256), Value(y02_36252)}; call(a2_36222, undefined, t68886, uint32_t(3)); }), ({ const Value t68887[] = {s1_36251, Value(f3_36256), Value(y02_36252)}; call(a2_36222, undefined, t68887, uint32_t(3)); }), ({ const Value t68888[] = {s1_36251, Value(f3_36256), Value(y12_36253)}; call(a2_36222, undefined, t68888, uint32_t(3)); }), ({ const Value t68889[] = {Value(s0_36250), Value(f3_36256), Value(y12_36253)}; call(a2_36222, undefined, t68889, uint32_t(3)); }), c2_36254, Value(k_36255)}; invoke(t68884, NM(1665), SITE(42215), t68885, uint32_t(6)); }); }));
}
// function 112395
Value w4266(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36369 = c.fn->held_()[0];  Value s2_36381 = c[0]; 
return Value((((({ Value t69264 = ({ const Value t69263[] = {get(q2_36369, NM(260), SITE(42687)), get(q2_36369, NM(261), SITE(42688)), Value((num(get(s2_36381, NM(260), SITE(42689))) - 0.3)), add(get(s2_36381, NM(261), SITE(42690)), Value(0.3))}; call(G.cross3_3815, undefined, t69263, uint32_t(4)); }); less(t69264, Value((0.55 * num(get(q2_36369, NM(4), SITE(42691))))), 1); }) && ({ Value t69265 = get(q2_36369, NM(262), SITE(42692)); less(t69265, add((truthy(get(s2_36381, NM(284), SITE(42696))) ? get(get(s2_36381, NM(284), SITE(42693)), NM(263), SITE(42694)) : get(s2_36381, NM(263), SITE(42695))), Value(0.45)), 0); })) && ({ Value t69266 = get(q2_36369, NM(262), SITE(42697)); less(t69266, Value((num(get(s2_36381, NM(262), SITE(42698))) - 0.3)), 1); })) && !truthy(get(s2_36381, NM(635), SITE(42699)))));
}
// push 112569
Value f4277(Value s2_36451, Value x_36452, double d_36453) { 
(void)({ const Value t69427 = ({ const Value t69425 = get(s2_36451, NM(259), SITE(42889)); ({ const Value t69426[] = {Value(function(w4278, "", 1, {x_36452, Value(d_36453)}, 2))}; invoke(t69425, NM(16), SITE(42890), t69426, uint32_t(1)); }); }); set(s2_36451, NM(259), t69427, SITE(42891)); t69427; });
return undefined;
}
// sideWindows 112789
Value f4292(Value s2_36505, Value D10_36506) { Globals& G = *now_; 
Value e_36507 = get(s2_36505, NM(289), SITE(43093)); Value k_36508 = ({ const Value t69598 = e_36507; ({ const Value t69599[] = {Value(function(w4293, "", 1, {}, 2))}; invoke(t69598, NM(53), SITE(43094), t69599, uint32_t(1)); }); }); Value m3_36509 = (less(lengthOf(k_36508, SITE(43095)), Value(1.0), 1) ? k_36508 : e_36507); Value w_36510 = ({ const Value t69600[] = {({ const Value t69601 = m3_36509; ({ const Value t69602[] = {Value(function(w4294, "", 1, {}, 2))}; invoke(t69601, NM(16), SITE(43096), t69602, uint32_t(1)); }); })}; call(G.mid22_3838, undefined, t69600, uint32_t(1)); }); Value h4_36511 = ({ const Value t69603[] = {({ const Value t69604 = m3_36509; ({ const Value t69605[] = {Value(function(w4295, "", 1, {}, 2))}; invoke(t69604, NM(16), SITE(43097), t69605, uint32_t(1)); }); })}; call(G.mid22_3838, undefined, t69603, uint32_t(1)); }); Value ys_36512 = ({ const Value t69612 = ({ Arr* t69606 = array(1); spread(t69606, ({ const Value t69607[] = {({ const Value t69610 = ({ const Value t69608 = e_36507; ({ const Value t69609[] = {Value(function(w4296, "", 1, {h4_36511}, 2))}; invoke(t69608, NM(53), SITE(43098), t69609, uint32_t(1)); }); }); ({ const Value t69611[] = {Value(function(w4297, "", 1, {}, 2))}; invoke(t69610, NM(16), SITE(43099), t69611, uint32_t(1)); }); })}; construct(global(NM(488), SITE(43100)), t69607, uint32_t(1)); })); Value{t69606}; }); ({ const Value t69613[] = {Value(function(w4298, "", 2, {}, 2))}; invoke(t69612, NM(68), SITE(43101), t69613, uint32_t(1)); }); }); Value st4_36513 = ({ const Value t69614 = ys_36512; ({ const Value t69615[] = {Value(function(w4299, "", 2, {ys_36512}, 2))}; invoke(t69614, NM(53), SITE(43102), t69615, uint32_t(1)); }); }); Value xs_36514 = ({ const Value t69618 = ({ const Value t69616 = e_36507; ({ const Value t69617[] = {Value(function(w4300, "", 1, {}, 2))}; invoke(t69616, NM(16), SITE(43103), t69617, uint32_t(1)); }); }); ({ const Value t69619[] = {Value(function(w4301, "", 2, {}, 2))}; invoke(t69618, NM(68), SITE(43104), t69619, uint32_t(1)); }); }); Value g_36515 = ({ const Value t69622 = ({ const Value t69620 = xs_36514; ({ const Value t69621[] = {Value(function(w4302, "", 2, {xs_36514}, 2))}; invoke(t69620, NM(16), SITE(43105), t69621, uint32_t(1)); }); }); ({ const Value t69623[] = {Value(function(w4303, "", 1, {w_36510}, 2))}; invoke(t69622, NM(53), SITE(43106), t69623, uint32_t(1)); }); });
Value dy_36516 = ({ const Value t69624[] = {(less(lengthOf(st4_36513, SITE(43109)), Value(1.0), 1) ? ({ const Value t69625[] = {({ const Value t69628 = ({ const Value t69626 = st4_36513; ({ const Value t69627[] = {Value(1.0)}; invoke(t69626, NM(237), SITE(43107), t69627, uint32_t(1)); }); }); ({ const Value t69629[] = {Value(function(w4304, "", 2, {st4_36513}, 2))}; invoke(t69628, NM(16), SITE(43108), t69629, uint32_t(1)); }); })}; call(G.mid22_3838, undefined, t69625, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_36511) * 1.5))), Value(6.0)}; call(G.clamp4_256, undefined, t69624, uint32_t(3)); });
Value dx_36517 = ({ const Value t69630[] = {(truthy(lengthOf(g_36515, SITE(43110))) ? ({ const Value t69631[] = {g_36515}; call(G.mid22_3838, undefined, t69631, uint32_t(1)); }) : Value(3.0)), Value((num(w_36510) * 1.5)), Value(6.0)}; call(G.clamp4_256, undefined, t69630, uint32_t(3)); });
double nc_36518 = Jmax(1.0, Jround(((num(D10_36506) - 0.8) / num(dx_36517))));
double y02_36519 = ({ Value t69632 = element(ys_36512, 0.0); (num(t69632) - (0.3 * num(dy_36516))); });
return made(SHAPE(635), {Value(y02_36519), dy_36516, Value(nc_36518), listed({Value((255.0 * Jmin(0.8, ((num(w_36510) * nc_36518) / num(D10_36506))))), Value((255.0 * Jmin(0.66, (num(h4_36511) / num(dy_36516))))), Value(Jmax(1.0, Jmin(200.0, Jround(((num(get(s2_36505, NM(263), SITE(43111))) - y02_36519) / num(dy_36516)))))), Value((num(({ const Value t69633[] = {get(s2_36505, NM(153), SITE(43112)), Value(Jround((num(get(s2_36505, NM(4), SITE(43113))) * 9.0)))}; call(G.hash_260, undefined, t69633, uint32_t(2)); })) * 255.0))})});
}
// function 113591
Value w4449(const Call& c) { (void)c;   const Value t_37360 = c.fn->held_()[0];  Value v_37372 = c[0]; Value k_37373 = c[1]; 
return Value(({ double t70798 = (num(v_37372) * 0.55); (t70798 + (num(element(get(t_37360, NM(1041), SITE(44084)), k_37373)) * 0.25)); }));
}
// y 113718
Value f4464(Value i_37472, Value Y_37458, double s2_37462) { 
return add(Y_37458, Value((s2_37462 * num(add(i_37472, Value(0.65))))));
}
// function 114578
Value w4501(const Call& c) { (void)c;   const Value c2_37686 = c.fn->held_()[0]; const Value x_37687 = c.fn->held_()[1]; const double e_37702 = num(c.fn->held_()[2]); const Value y_37688 = c.fn->held_()[3]; const Value m3_37689 = c.fn->held_()[4];  const Value t71583 = listOf(c[0]); Value a2_37708 = element(t71583, 0.0); Value b_37709 = element(t71583, 1.0); Value i_37710 = c[1]; 
return (truthy(i_37710) ? ({ const Value t71584 = c2_37686; ({ const Value t71585[] = {add(x_37687, Value((num(a2_37708) * e_37702))), Value((num(y_37688) - (num(b_37709) * num(m3_37689))))}; invoke(t71584, NM(192), SITE(44691), t71585, uint32_t(2)); }); }) : ({ const Value t71586 = c2_37686; ({ const Value t71587[] = {add(x_37687, Value((num(a2_37708) * e_37702))), Value((num(y_37688) - (num(b_37709) * num(m3_37689))))}; invoke(t71586, NM(193), SITE(44692), t71587, uint32_t(2)); }); }));
}
// dim15 114725
Value f4537(Value c2_37881, double f3_37882) { 
return listed({Value((num(element(c2_37881, 0.0)) * f3_37882)), Value((num(element(c2_37881, 1.0)) * f3_37882)), Value((num(element(c2_37881, 2.0)) * f3_37882))});
}
// tone 118841
Value w4712(const Call& c) { (void)c;     Value q2_39020 = c[0]; 
return q2_39020;
}
// plain8 118920
Value f4732(double w_39086, double h4_39087, double belt2_39088, Value box10_39089) { 
double W9_39090 = (w_39086 / 2.0); Value sec7_39091 = (truthy(box10_39089) ? listed({listed({Value((W9_39090 * 0.8)), Value(26.0)}), listed({Value((W9_39090 * 0.97)), Value(34.0)}), listed({Value(W9_39090), Value(60.0)}), listed({Value(W9_39090), Value((h4_39087 * 0.93))}), listed({Value((W9_39090 * 0.97)), Value((h4_39087 * 0.98))}), listed({Value((W9_39090 * 0.8)), Value(h4_39087)}), listed({Value(0.0), Value(h4_39087)})}) : listed({listed({Value((W9_39090 * 0.78)), Value(16.0)}), listed({Value((W9_39090 * 0.92)), Value(22.0)}), listed({Value(W9_39090), Value(45.0)}), listed({Value((W9_39090 * 0.99)), Value((belt2_39088 * 0.85))}), listed({Value((W9_39090 * 0.93)), Value(belt2_39088)}), listed({Value((W9_39090 * 0.74)), Value((h4_39087 * 0.93))}), listed({Value((W9_39090 * 0.6)), Value((h4_39087 * 0.985))}), listed({Value((W9_39090 * 0.3)), Value(h4_39087)}), listed({Value(0.0), Value(h4_39087)})}));
Value glass3_39093 = glue({TX(278), Value(((-W9_39090) * 0.68)), TX(1), Value((belt2_39088 + 2.0)), TX(259), Value(((-W9_39090) * 0.56)), TX(1), Value((h4_39087 * 0.93)), TX(259), Value((W9_39090 * 0.56)), TX(1), Value((h4_39087 * 0.93)), TX(259), Value((W9_39090 * 0.68)), TX(1), Value((belt2_39088 + 2.0)), TX(280)}); double low9_39094 = Jmin(belt2_39088, 100.0);
return made(SHAPE(684), {Value(w_39086), Value(h4_39087), Value(belt2_39088), sec7_39091, (truthy(box10_39089) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w4738, "rear", 1, {box10_39089, glass3_39093, Value(h4_39087), Value(W9_39090), Value(low9_39094), sec7_39091}, 0)), Value(function(w4739, "front", 1, {box10_39089, Value(W9_39090), Value(h4_39087), glass3_39093, Value(low9_39094), sec7_39091}, 0))});
}
// function 119214
Value w4778(const Call& c) { (void)c;   const Value u_39397 = c.fn->held_()[0];  Value v_39398 = c[0]; 
return Value((std::fabs((num(v_39398) - num(u_39397))) > 0.003));
}
// X 119294
Value f4799(Value a2_39477, Value b_39478, Value W9_39349, Value E2_39104, Value len2_39116) { Globals& G = *now_; 
return f4780(({ Value t74846 = f4774(a2_39477, E2_39104); (num(t74846) * num(({ const Value t74844[] = {get(E2_39104, NM(479), SITE(46546)), ({ const Value t74845[] = {Value((num(b_39478) / num(len2_39116)))}; call(G.clamp4_256, undefined, t74845, uint32_t(1)); })}; call(G.line4_4037, undefined, t74844, uint32_t(2)); }))); }), a2_39477, b_39478, E2_39104);
}
// function 119358
Value w4815(const Call& c) { (void)c;   const Value skin3_39374 = c.fn->held_()[0];  Value p_39534 = c[0]; 
return Value(({ Value t74931 = get(skin3_39374, NM(13), SITE(46595)); (num(t74931) - num(element(p_39534, 1.0))); }));
}
// flip4 119419
Value f4831(Value p_39602) { 
return listed({Value((-num(element(p_39602, 0.0)))), element(p_39602, 1.0), element(p_39602, 2.0)});
}
Value w4831(const Call& c) { (void)c;  return Value(f4831(c[0])); }
// rearOf 139810
Value f5019(Value A3_40837, Value K_40838, Value s2_40839, Value st4_40840) { Globals& G = *now_; 
Value w_40841 = get(A3_40837, NM(4), SITE(47660)); Value T5_40842 = get(get(A3_40837, NM(1124), SITE(47661)), NM(566), SITE(47662));
if (truthy(({ const Value t77014 = ({ const Value t77010 = get(w_40841, NM(131), SITE(47663)); truthy(t77010) ? t77010 : get(w_40841, NM(1812), SITE(47664)); }); truthy(t77014) ? t77014 : Value(!truthy(({ Value t77012; t77012 = ({ const Value t77013 = T5_40842; if (t77013.none()) goto L77011; get(t77013, NM(210), SITE(47665)); }); L77011: t77012; }))); }))) {
return null;
}
Value q2_40843 = ({ const Value t77015 = w_40841; ({ const Value t77016[] = {Value((num(s2_40839) - 6.0))}; invoke(t77015, NM(154), SITE(47666), t77016, uint32_t(1)); }); }); Value t_40844 = get(A3_40837, NM(1474), SITE(47667)); Value me_40845 = ({ const Value t77017 = t_40844; ({ const Value t77018[] = {s2_40839, Value(object())}; invoke(t77017, NM(54), SITE(47668), t77018, uint32_t(2)); }); }); double sn_40846 = std::sin(num(get(me_40845, NM(134), SITE(47669)))); double cs2_40847 = std::cos(num(get(me_40845, NM(134), SITE(47670)))); Value kind3_40848 = get(({ const Value t77019 = w_40841; ({ const Value t77020[] = {s2_40839, get(st4_40840, NM(160), SITE(47671))}; invoke(t77019, NM(54), SITE(47672), t77020, uint32_t(2)); }); }), NM(444), SITE(47673)); Value M7_40849 = f736(w_40841, s2_40839); double z_40850 = ({ Value t77025 = add(Value(30.0), ({ const Value t77021[] = {({ const Value t77022 = w_40841; ({ const Value t77023[] = {s2_40839}; invoke(t77022, NM(154), SITE(47674), t77023, uint32_t(1)); }); }), get(T5_40842, NM(585), SITE(47675))}; call(G.oursAt_273, undefined, t77021, uint32_t(2)); })); (num(t77025) - num(({ const Value t77024 = get(st4_40840, NM(710), SITE(47676)); truthy(t77024) ? t77024 : Value(0.0); }))); }); Value L3_40851 = get(K_40838, NM(198), SITE(47677));
Value R5_40852 = G.out6_4559;
{ double i_40860 = 0.0;
for (; ({ double t77027 = i_40860; less(Value(t77027), lengthOf(G.AT3_4541, SITE(47678)), 0); }); (i_40860 = (i_40860 + 1.0))) {
{
Value p_40861 = ({ const Value t77028 = t_40844; ({ const Value t77029[] = {Value((num(s2_40839) - num(({ Value t77030 = G.AT3_4541; element(t77030, i_40860); })))), G.Q5_4543}; invoke(t77028, NM(54), SITE(47679), t77029, uint32_t(2)); }); }); double dx_40862 = ({ Value t77031 = get(p_40861, NM(7), SITE(47680)); (num(t77031) - num(get(me_40845, NM(7), SITE(47681)))); }); double dz_40863 = ({ Value t77032 = get(p_40861, NM(146), SITE(47682)); (num(t77032) - num(get(me_40845, NM(146), SITE(47683)))); });
(void)({ Value t77034 = get(R5_40852, NM(7), SITE(47684)); ({ const double t77033 = ((dx_40862 * cs2_40847) + (dz_40863 * sn_40846)); put(t77034, Value(i_40860), Value(t77033)); t77033; }); });
(void)({ Value t77037 = get(R5_40852, NM(8), SITE(47687)); double t77038 = i_40860; ({ const double t77036 = ({ Value t77035 = get(p_40861, NM(8), SITE(47685)); (num(t77035) - num(get(me_40845, NM(8), SITE(47686)))); }); put(t77037, Value(t77038), Value(t77036)); t77036; }); });
}
} }
Value b_40853 = get(R5_40852, NM(990), SITE(47688));
(void)({ const double t77039 = 0.0; set(b_40853, NM(55), Value(t77039), SITE(47689)); t77039; });
double n3_40855 = std::floor(num(add(get(q2_40843, NM(153), SITE(47690)), Value(0.02)))); double m3_40856 = std::floor(num(add(get(q2_40843, NM(270), SITE(47691)), Value(0.02)))); double mid5_40857 = ({ double t77041 = ({ double t77040 = G.OURS_265; (t77040 + (G.LANE_264 * (n3_40855 - 1.0))); }); (t77041 + G.HALF4_4542); });
(void)f5020(Value((({ double t77042 = G.OURS_265; (t77042 - G.HALF4_4542); }) + 0.15)), 0.0, MISSING, b_40853, z_40850);
(void)f5020(Value((num(({ Value t77045 = ({ Value t77044 = ({ const Value t77043[] = {q2_40843}; call(G.base_271, undefined, t77043, uint32_t(1)); }); add(t77044, Value((G.LANE_264 * (m3_40856 - 1.0)))); }); add(t77045, Value(G.HALF4_4542)); })) - 0.15)), 0.0, MISSING, b_40853, z_40850);
{ double i_40867 = 1.0;
for (; (i_40867 < n3_40855); (i_40867 = (i_40867 + 1.0))) {
(void)f5020(Value(({ double t77049 = ({ double t77048 = G.OURS_265; (t77048 + ({ double t77047 = G.LANE_264; (t77047 * i_40867); })); }); (t77049 - G.HALF4_4542); })), 1.0, MISSING, b_40853, z_40850);
} }
{ double i_40868 = 1.0;
for (; (i_40868 < m3_40856); (i_40868 = (i_40868 + 1.0))) {
(void)f5020(Value(({ Value t77054 = ({ Value t77053 = ({ const Value t77051[] = {q2_40843}; call(G.base_271, undefined, t77051, uint32_t(1)); }); add(t77053, Value(({ double t77052 = G.LANE_264; (t77052 * i_40868); }))); }); (num(t77054) - G.HALF4_4542); })), 1.0, MISSING, b_40853, z_40850);
} }
if (less(get(q2_40843, NM(1348), SITE(47692)), Value(1.2), 1)) {
{
(void)f5020(Value((mid5_40857 - 0.1)), 0.0, MISSING, b_40853, z_40850);
(void)f5020(add(add(Value(mid5_40857), get(q2_40843, NM(1348), SITE(47693))), Value(0.1)), 0.0, MISSING, b_40853, z_40850);
}
} else {
(void)({ double t77055 = (mid5_40857 + (num(get(q2_40843, NM(1348), SITE(47694))) / 2.0)); f5020(Value(t77055), (((n3_40855 > 1.0) || less(get(q2_40843, NM(1348), SITE(47695)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_40853, z_40850); });
}
(void)({ Value t77058 = get(R5_40852, NM(120), SITE(47696)); ({ const double t77057 = (z_40850 - num(({ const Value t77056[] = {q2_40843}; call(G.nearOf_274, undefined, t77056, uint32_t(1)); }))); put(t77058, Value(0.0), Value(t77057)); t77057; }); });
(void)({ Value t77061 = get(R5_40852, NM(120), SITE(47697)); ({ const double t77060 = (z_40850 - num(({ const Value t77059[] = {q2_40843}; call(G.farOf_275, undefined, t77059, uint32_t(1)); }))); put(t77061, Value(1.0), Value(t77060)); t77060; }); });
(void)({ const double t77063 = std::fabs(num(({ const Value t77062 = get(st4_40840, NM(194), SITE(47698)); truthy(t77062) ? t77062 : Value(0.0); }))); set(R5_40852, NM(194), Value(t77063), SITE(47699)); t77063; });
(void)({ const Value t77064 = s2_40839; set(R5_40852, NM(78), t77064, SITE(47700)); t77064; });
(void)({ const Value t77065 = ((n3_40855 > 1.0) ? get(M7_40849, NM(553), SITE(47701)) : get(M7_40849, NM(624), SITE(47702))); set(R5_40852, NM(1099), t77065, SITE(47703)); t77065; });
(void)({ const double t77066 = (truthy(get(A3_40837, NM(12), SITE(47704))) ? (-1.0) : 1.0); set(R5_40852, NM(685), Value(t77066), SITE(47705)); t77066; });
(void)({ const Value t77068 = ({ const Value t77067 = get(L3_40851, NM(230), SITE(47706)); truthy(t77067) ? t77067 : Value(0.0); }); set(R5_40852, NM(230), t77068, SITE(47707)); t77068; });
(void)({ const Value t77071 = (less(get(K_40838, NM(363), SITE(47709)), Value(0.5), 1) ? null : ({ const Value t77069 = L3_40851; ({ const Value t77070[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t77069, NM(302), SITE(47708), t77070, uint32_t(1)); }); })); set(R5_40852, NM(302), t77071, SITE(47710)); t77071; });
(void)({ Value t77072 = get(get(A3_40837, NM(1124), SITE(47711)), NM(123), SITE(47712)); f5009(A3_40837, st4_40840, s2_40839, t77072, get(R5_40852, NM(1154), SITE(47713))); });
(void)({ const Value t77074 = ({ const Value t77073[] = {w_40841, s2_40839, A3_40837}; call(G.beside4_4558, undefined, t77073, uint32_t(3)); }); set(R5_40852, NM(1545), t77074, SITE(47714)); t77074; });
Value by3_40858 = get(R5_40852, NM(1545), SITE(47715));
(void)({ const Value t77078 = (truthy(({ const Value t77077 = get(by3_40858, NM(1135), SITE(47718)); !truthy(t77077) ? t77077 : lengthOf(get(by3_40858, NM(125), SITE(47719)), SITE(47720)); })) ? ({ const Value t77075 = get(by3_40858, NM(1135), SITE(47716)); ({ const Value t77076[] = {Value(function(w5021, "", 1, {L3_40851}, 2))}; invoke(t77075, NM(16), SITE(47717), t77076, uint32_t(1)); }); }) : null); set(R5_40852, NM(1903), t77078, SITE(47721)); t77078; });
(void)({ const Value t77082 = ({ const Value t77081 = get(R5_40852, NM(1903), SITE(47722)); !truthy(t77081) ? t77081 : ({ const Value t77079 = L3_40851; ({ const Value t77080[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t77079, NM(302), SITE(47723), t77080, uint32_t(1)); }); }); }); set(R5_40852, NM(1648), t77082, SITE(47724)); t77082; });
(void)({ const Value t77085 = (truthy(lengthOf(get(by3_40858, NM(255), SITE(47727)), SITE(47728))) ? ({ const Value t77083 = L3_40851; ({ const Value t77084[] = {get(by3_40858, NM(72), SITE(47725))}; invoke(t77083, NM(302), SITE(47726), t77084, uint32_t(1)); }); }) : null); set(R5_40852, NM(72), t77085, SITE(47729)); t77085; });
Value l_40859 = get(R5_40852, NM(1434), SITE(47730));
(void)({ const double t77086 = 0.0; set(l_40859, NM(55), Value(t77086), SITE(47731)); t77086; });
for (Walk t77087(get(T5_40842, NM(210), SITE(47732))); t77087.next();) { Value o_40870 = t77087.now();
{
if (truthy(get(o_40870, NM(557), SITE(47733)))) {
continue;
}
double d_40871 = (({ double t77088 = (num(s2_40839) - num(get(o_40870, NM(78), SITE(47734)))); (t77088 - (num(get(o_40870, NM(59), SITE(47735))) / 2.0)); }) + 0.8);
if (((d_40871 < 1.6) || (d_40871 > G.SEEN6_4544))) {
continue;
}
(void)({ const Value t77089 = l_40859; ({ const Value t77090[] = {made(SHAPE(715), {Value(d_40871), Value((z_40850 - num(({ const Value t77091 = w_40841; ({ const Value t77092[] = {get(o_40870, NM(78), SITE(47736)), get(o_40870, NM(54), SITE(47737)), get(o_40870, NM(152), SITE(47738))}; invoke(t77091, NM(146), SITE(47739), t77092, uint32_t(3)); }); })))), ({ const Value t77093[] = {o_40870}; call(G.tall_4546, undefined, t77093, uint32_t(1)); }), (truthy(({ const Value t77095[] = {o_40870}; call(G.slim3_4547, undefined, t77095, uint32_t(1)); })) ? Value(0.36) : ({ const Value t77094[] = {o_40870}; call(G.halfOf_1155, undefined, t77094, uint32_t(1)); })), ({ const Value t77096 = L3_40851; ({ const Value t77097[] = {({ const Value t77098[] = {({ const Value t77102 = ({ Value t77100; t77100 = ({ const Value t77101 = get(o_40870, NM(1163), SITE(47740)); if (t77101.none()) goto L77099; get(t77101, NM(167), SITE(47741)); }); L77099: t77100; }); truthy(t77102) ? t77102 : get(o_40870, NM(302), SITE(47742)); })}; call(G.hex9_4545, undefined, t77098, uint32_t(1)); })}; invoke(t77096, NM(302), SITE(47743), t77097, uint32_t(1)); }); }), Value(less(get(o_40870, NM(152), SITE(47744)), Value(0.0), 1)), ({ const Value t77103 = get(o_40870, NM(670), SITE(47745)); truthy(t77103) ? t77103 : Value(0.0); }), ({ const Value t77104[] = {o_40870}; call(G.slim3_4547, undefined, t77104, uint32_t(1)); }), (truthy(({ const Value t77107 = ({ const Value t77106 = get(o_40870, NM(412), SITE(47747)); !truthy(t77106) ? t77106 : Value(({ Value t77105 = get(o_40870, NM(1904), SITE(47748)); !equal(t77105, ({ 0.0; undefined; })); })); }); !truthy(t77107) ? t77107 : Value((Jmod((num(get(o_40870, NM(1904), SITE(47749))) * 1.5), 1.0) < 0.5)); })) ? get(o_40870, NM(412), SITE(47746)) : Value(0.0))})}; invoke(t77089, NM(2), SITE(47750), t77090, uint32_t(1)); }); });
}
}
(void)({ const Value t77108 = l_40859; ({ const Value t77109[] = {Value(function(w5022, "", 2, {}, 2))}; invoke(t77108, NM(68), SITE(47751), t77109, uint32_t(1)); }); });
if (less(lengthOf(l_40859, SITE(47752)), Value(6.0), 1)) {
(void)({ const Value t77110 = l_40859; ({ const Value t77111[] = {Value(0.0), Value((num(lengthOf(l_40859, SITE(47753))) - 6.0))}; invoke(t77110, NM(349), SITE(47754), t77111, uint32_t(2)); }); });
}
(void)({ const Value t77112 = null; set(R5_40852, NM(1905), t77112, SITE(47755)); t77112; });
for (Walk t77113(({ const Value t77114 = w_40841; ({ const Value t77115[] = {Value((num(s2_40839) - 4.0)), add(s2_40839, Value(4.0)), TX(48)}; invoke(t77114, NM(75), SITE(47756), t77115, uint32_t(3)); }); })); t77113.next();) { Value t2_40874 = t77113.now();
if (((!truthy(get(t2_40874, NM(77), SITE(47757))) && less(s2_40839, get(t2_40874, NM(78), SITE(47758)), 1)) && less(s2_40839, get(t2_40874, NM(76), SITE(47759)), 0))) {
{
Value c2_40875 = ({ const Value t77116[] = {w_40841, t2_40874}; call(G.kitOf2_381, undefined, t77116, uint32_t(2)); }); Value k_40876 = (({ Value t77117 = element(get(c2_40875, NM(247), SITE(47760)), 0.0); less(t77117, add(element(get(c2_40875, NM(247), SITE(47761)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t77126 = made(SHAPE(716), {get(t2_40874, NM(78), SITE(47762)), Value((num(s2_40839) - num(get(t2_40874, NM(78), SITE(47763))))), f5023(listed({Value(44.0), Value(43.0), Value(41.0)}), k_40876), f5023((truthy(get(c2_40875, NM(1163), SITE(47766))) ? ({ const Value t77118 = get(c2_40875, NM(1163), SITE(47764)); ({ const Value t77119[] = {Value(function(w5025, "", 1, {}, 2))}; invoke(t77118, NM(16), SITE(47765), t77119, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_40876), f5023(listed({Value(38.0), Value(37.0), Value(34.0)}), k_40876), (truthy(get(c2_40875, NM(49), SITE(47769))) ? f5023(({ const Value t77120 = get(c2_40875, NM(49), SITE(47767)); ({ const Value t77121[] = {Value(function(w5026, "", 1, {}, 2))}; invoke(t77120, NM(16), SITE(47768), t77121, uint32_t(1)); }); }), k_40876) : null), get(c2_40875, NM(247), SITE(47770)), f5023(listed({Value(58.0), Value(58.0), Value(56.0)}), k_40876), ({ const Value t77122 = L3_40851; ({ const Value t77123[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t77122, NM(302), SITE(47771), t77123, uint32_t(1)); }); }), Value(((z_40850 - num(({ const Value t77124[] = {q2_40843}; call(G.nearOf_274, undefined, t77124, uint32_t(1)); }))) + 1.0)), Value(((z_40850 - num(({ const Value t77125[] = {q2_40843}; call(G.farOf_275, undefined, t77125, uint32_t(1)); }))) - 1.0))}); set(R5_40852, NM(1905), t77126, SITE(47772)); t77126; });
}
}
}
(void)({ const Value t77129 = ({ const Value t77127 = L3_40851; ({ const Value t77128[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t77127, NM(302), SITE(47773), t77128, uint32_t(1)); }); }); set(R5_40852, NM(301), t77129, SITE(47774)); t77129; });
(void)({ const Value t77132 = ({ const Value t77130 = L3_40851; ({ const Value t77131[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t77130, NM(302), SITE(47775), t77131, uint32_t(1)); }); }); set(R5_40852, NM(1022), t77132, SITE(47776)); t77132; });
return R5_40852;
}
// function 139842
Value w5021(const Call& c) { (void)c;   const Value L3_40851 = c.fn->held_()[0];  Value c2_40869 = c[0]; 
return ({ const Value t77135 = L3_40851; ({ const Value t77136[] = {c2_40869}; invoke(t77135, NM(302), SITE(47778), t77136, uint32_t(1)); }); });
}
// prop 144658
Value f5073(Value c2_41326, Value a2_41327, Value k_41328) { Globals& G = *now_; 
bool left_41329 = (equal(get(a2_41327, NM(58), SITE(48353)), TX(2710)) || equal(get(a2_41327, NM(58), SITE(48354)), TX(360))); Value x_41330 = (left_41329 ? get(a2_41327, NM(1181), SITE(48355)) : get(a2_41327, NM(1907), SITE(48356))); Value y_41331 = (left_41329 ? get(a2_41327, NM(1182), SITE(48357)) : get(a2_41327, NM(775), SITE(48358))); double d_41332 = ((G.Fc_4712 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t78033 = (less(k_41328, Value(14.0), 0) ? 1.0 : 1.2); set(c2_41326, NM(189), Value(t78033), SITE(48359)); t78033; });
(void)({ const Value t78034 = get(get(a2_41327, NM(130), SITE(48360)), NM(49), SITE(48361)); set(c2_41326, NM(185), t78034, SITE(48362)); t78034; });
(void)({ const Value t78037 = ({ const Value t78036 = ({ Value t78035 = made(SHAPE(718), {TX(715), TX(715), get(get(a2_41327, NM(130), SITE(48363)), NM(113), SITE(48364)), TX(2715), TX(2716), TX(2717), TX(2718)}); element(t78035, get(a2_41327, NM(58), SITE(48365))); }); truthy(t78036) ? t78036 : TX(2719); }); set(c2_41326, NM(27), t78037, SITE(48366)); t78037; });
(void)({ const Value t78038 = c2_41326; invoke(t78038, NM(186), SITE(48367), nullptr, uint32_t(0)); });
if (equal(get(a2_41327, NM(58), SITE(48368)), TX(966))) {
{
(void)({ const Value t78039 = c2_41326; ({ const Value t78040[] = {Value((num(x_41330) - (0.045 * num(k_41328)))), Value((num(y_41331) - (0.1 * num(k_41328)))), Value((0.09 * num(k_41328))), Value((0.11 * num(k_41328)))}; invoke(t78039, NM(250), SITE(48369), t78040, uint32_t(4)); }); });
}
}
if (equal(get(a2_41327, NM(58), SITE(48370)), TX(2720))) {
(void)({ double t78041 = (num(y_41331) - (0.04 * num(k_41328))); f5072(c2_41326, x_41330, t78041, (0.12 * num(k_41328)), 0.3); });
}
if (equal(get(a2_41327, NM(58), SITE(48371)), TX(1034))) {
{
double w_41333 = (0.28 * num(k_41328)); double h4_41334 = (0.33 * num(k_41328)); Value t_41335 = add(y_41331, Value((0.05 * num(k_41328))));
(void)({ const Value t78042 = c2_41326; ({ const Value t78043[] = {Value((num(x_41330) - (w_41333 * 0.5))), t_41335, Value(w_41333), Value(h4_41334)}; invoke(t78042, NM(250), SITE(48372), t78043, uint32_t(4)); }); });
(void)({ const Value t78044 = c2_41326; ({ const Value t78045[] = {Value((num(x_41330) - (w_41333 * 0.28))), t_41335}; invoke(t78044, NM(193), SITE(48373), t78045, uint32_t(2)); }); });
(void)({ const Value t78046 = c2_41326; ({ const Value t78047[] = {Value((num(x_41330) - (w_41333 * 0.2))), y_41331}; invoke(t78046, NM(192), SITE(48374), t78047, uint32_t(2)); }); });
(void)({ const Value t78048 = c2_41326; ({ const Value t78049[] = {add(x_41330, Value((w_41333 * 0.2))), y_41331}; invoke(t78048, NM(192), SITE(48375), t78049, uint32_t(2)); }); });
(void)({ const Value t78050 = c2_41326; ({ const Value t78051[] = {add(x_41330, Value((w_41333 * 0.28))), t_41335}; invoke(t78050, NM(192), SITE(48376), t78051, uint32_t(2)); }); });
(void)({ const Value t78052 = c2_41326; ({ const Value t78053[] = {Value((num(x_41330) - (w_41333 * 0.32))), add(t_41335, Value((h4_41334 * 0.22)))}; invoke(t78052, NM(193), SITE(48377), t78053, uint32_t(2)); }); });
(void)({ const Value t78054 = c2_41326; ({ const Value t78055[] = {add(x_41330, Value((w_41333 * 0.32))), add(t_41335, Value((h4_41334 * 0.8)))}; invoke(t78054, NM(192), SITE(48378), t78055, uint32_t(2)); }); });
(void)({ const Value t78056 = c2_41326; ({ const Value t78057[] = {add(x_41330, Value((w_41333 * 0.32))), add(t_41335, Value((h4_41334 * 0.22)))}; invoke(t78056, NM(193), SITE(48379), t78057, uint32_t(2)); }); });
(void)({ const Value t78058 = c2_41326; ({ const Value t78059[] = {Value((num(x_41330) - (w_41333 * 0.32))), add(t_41335, Value((h4_41334 * 0.8)))}; invoke(t78058, NM(192), SITE(48380), t78059, uint32_t(2)); }); });
}
}
if (equal(get(a2_41327, NM(58), SITE(48381)), TX(2710))) {
{
(void)({ const Value t78060 = c2_41326; ({ const Value t78061[] = {x_41330, add(y_41331, Value((0.11 * num(k_41328)))), Value((0.145 * num(k_41328))), Value(0.0), Value(G.TAU62_4661)}; invoke(t78060, NM(202), SITE(48382), t78061, uint32_t(5)); }); });
(void)({ const Value t78062 = c2_41326; ({ const Value t78063[] = {add(x_41330, Value(((d_41332 * 0.02) * num(k_41328)))), add(y_41331, Value((0.06 * num(k_41328))))}; invoke(t78062, NM(193), SITE(48383), t78063, uint32_t(2)); }); });
(void)({ const Value t78064 = c2_41326; ({ const Value t78065[] = {add(x_41330, Value(((d_41332 * 0.14) * num(k_41328)))), add(y_41331, Value((0.07 * num(k_41328))))}; invoke(t78064, NM(192), SITE(48384), t78065, uint32_t(2)); }); });
(void)({ const Value t78066 = c2_41326; ({ const Value t78067[] = {add(x_41330, Value(((d_41332 * 0.02) * num(k_41328)))), add(y_41331, Value((0.15 * num(k_41328))))}; invoke(t78066, NM(193), SITE(48385), t78067, uint32_t(2)); }); });
(void)({ const Value t78068 = c2_41326; ({ const Value t78069[] = {add(x_41330, Value(((d_41332 * 0.14) * num(k_41328)))), add(y_41331, Value((0.14 * num(k_41328))))}; invoke(t78068, NM(192), SITE(48386), t78069, uint32_t(2)); }); });
}
}
if (equal(get(a2_41327, NM(58), SITE(48387)), TX(360))) {
{
(void)({ const Value t78070 = c2_41326; ({ const Value t78071[] = {x_41330, add(y_41331, Value((0.15 * num(k_41328)))), Value((0.19 * num(k_41328))), Value(0.0), Value(G.TAU62_4661)}; invoke(t78070, NM(202), SITE(48388), t78071, uint32_t(5)); }); });
(void)({ const Value t78072 = c2_41326; ({ const Value t78073[] = {add(x_41330, Value((0.06 * num(k_41328)))), add(y_41331, Value((0.15 * num(k_41328))))}; invoke(t78072, NM(193), SITE(48389), t78073, uint32_t(2)); }); });
(void)({ const Value t78074 = c2_41326; ({ const Value t78075[] = {x_41330, add(y_41331, Value((0.15 * num(k_41328)))), Value((0.06 * num(k_41328))), Value(0.0), Value(G.TAU62_4661)}; invoke(t78074, NM(202), SITE(48390), t78075, uint32_t(5)); }); });
{ double n3_41336 = 0.0;
for (; (n3_41336 < 5.0); (n3_41336 = (n3_41336 + 1.0))) {
{
double e_41337 = ((({ double t78077 = n3_41336; (t78077 * G.TAU62_4661); }) / 5.0) + 0.3);
(void)({ const Value t78078 = c2_41326; ({ const Value t78079[] = {add(x_41330, Value(((std::cos(e_41337) * 0.06) * num(k_41328)))), add(y_41331, Value(((0.15 + (std::sin(e_41337) * 0.06)) * num(k_41328))))}; invoke(t78078, NM(193), SITE(48391), t78079, uint32_t(2)); }); });
(void)({ const Value t78080 = c2_41326; ({ const Value t78081[] = {add(x_41330, Value(((std::cos(e_41337) * 0.17) * num(k_41328)))), add(y_41331, Value(((0.15 + (std::sin(e_41337) * 0.17)) * num(k_41328))))}; invoke(t78080, NM(192), SITE(48392), t78081, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_41327, NM(58), SITE(48393)), TX(2721))) {
{
double X_41338 = (num(x_41330) - ((d_41332 * 0.22) * num(k_41328)));
(void)({ const Value t78082 = c2_41326; ({ const Value t78083[] = {Value((X_41338 - (0.08 * num(k_41328)))), Value((num(y_41331) - (0.02 * num(k_41328)))), Value((0.16 * num(k_41328))), Value((0.44 * num(k_41328))), Value((0.05 * num(k_41328)))}; invoke(t78082, NM(1546), SITE(48394), t78083, uint32_t(5)); }); });
(void)({ const Value t78084 = c2_41326; ({ const Value t78085[] = {Value(X_41338), Value((num(y_41331) - (0.02 * num(k_41328))))}; invoke(t78084, NM(193), SITE(48395), t78085, uint32_t(2)); }); });
(void)({ const Value t78086 = c2_41326; ({ const Value t78087[] = {Value(X_41338), Value((num(y_41331) - (0.08 * num(k_41328))))}; invoke(t78086, NM(192), SITE(48396), t78087, uint32_t(2)); }); });
(void)({ const Value t78088 = c2_41326; ({ const Value t78089[] = {Value((X_41338 + ((d_41332 * 0.1) * num(k_41328)))), Value((num(y_41331) - (0.16 * num(k_41328)))), add(x_41330, Value(((d_41332 * 0.06) * num(k_41328)))), Value((num(y_41331) - (0.02 * num(k_41328))))}; invoke(t78088, NM(248), SITE(48397), t78089, uint32_t(4)); }); });
(void)({ const Value t78090 = c2_41326; ({ const Value t78091[] = {add(x_41330, Value(((d_41332 * 0.22) * num(k_41328)))), Value((num(y_41331) - (0.01 * num(k_41328))))}; invoke(t78090, NM(192), SITE(48398), t78091, uint32_t(2)); }); });
}
}
if (equal(get(a2_41327, NM(58), SITE(48399)), TX(969))) {
{
(void)({ const Value t78092 = c2_41326; ({ const Value t78093[] = {Value((num(x_41330) - ((d_41332 * 0.3) * num(k_41328)))), Value((num(y_41331) - (0.42 * num(k_41328))))}; invoke(t78092, NM(193), SITE(48400), t78093, uint32_t(2)); }); });
(void)({ const Value t78094 = c2_41326; ({ const Value t78095[] = {add(x_41330, Value(((d_41332 * 0.34) * num(k_41328)))), add(y_41331, Value((0.5 * num(k_41328))))}; invoke(t78094, NM(192), SITE(48401), t78095, uint32_t(2)); }); });
(void)({ const Value t78096 = c2_41326; ({ const Value t78097[] = {add(x_41330, Value(((d_41332 * 0.14) * num(k_41328)))), add(y_41331, Value((0.55 * num(k_41328))))}; invoke(t78096, NM(193), SITE(48402), t78097, uint32_t(2)); }); });
(void)({ const Value t78098 = c2_41326; ({ const Value t78099[] = {add(x_41330, Value(((d_41332 * 0.54) * num(k_41328)))), add(y_41331, Value((0.55 * num(k_41328))))}; invoke(t78098, NM(192), SITE(48403), t78099, uint32_t(2)); }); });
}
}
if (equal(get(a2_41327, NM(58), SITE(48404)), TX(86))) {
(void)({ const Value t78100 = c2_41326; ({ const Value t78101[] = {Value((num(x_41330) - (0.025 * num(k_41328)))), Value((num(y_41331) - (0.08 * num(k_41328)))), Value((0.05 * num(k_41328))), Value((0.14 * num(k_41328)))}; invoke(t78100, NM(250), SITE(48405), t78101, uint32_t(4)); }); });
}
if (!equal(get(a2_41327, NM(58), SITE(48406)), TX(969))) {
(void)({ const Value t78102 = c2_41326; invoke(t78102, NM(188), SITE(48407), nullptr, uint32_t(0)); });
}
(void)({ const Value t78103 = c2_41326; invoke(t78103, NM(190), SITE(48408), nullptr, uint32_t(0)); });
return undefined;
}
// untilStop 149057
Value f5134(Value ghost2_41639, Value finish2_41640, Value end_41641) { 
Value n3_41642 = ({ const Value t78739 = ghost2_41639; ({ const Value t78740[] = {Value(function(w5135, "", 1, {finish2_41640}, 2))}; invoke(t78739, NM(476), SITE(48796), t78740, uint32_t(1)); }); });
if (less(n3_41642, Value(0.0), 0)) {
(void)(n3_41642 = Value((num(lengthOf(ghost2_41639, SITE(48797))) - 1.0)));
}
Value pos_41643 = ({ const Value t78741 = ghost2_41639; ({ const Value t78742[] = {Value(0.0), add(n3_41642, Value(1.0))}; invoke(t78741, NM(237), SITE(48798), t78742, uint32_t(2)); }); });
Value p_41644 = element(pos_41643, n3_41642); double v_41645 = (({ Value t78743 = element(pos_41643, n3_41642); (num(t78743) - num(element(pos_41643, Jmax(0.0, (num(n3_41642) - 1.0))))); }) * 10.0);
double dec_41646 = Jmax(6.9, ({ double t78746 = ({ double t78744 = v_41645; (t78744 * v_41645); }); (t78746 / (2.0 * Jmax(5.0, ({ double t78745 = (num(end_41641) - 12.0); (t78745 - num(p_41644)); })))); }));
while (((v_41645 > 0.0) && less(lengthOf(pos_41643, SITE(48799)), Value(2400.0), 0))) {
{
(void)(v_41645 = Jmax(0.0, (v_41645 - (dec_41646 * 0.1))));
(void)(p_41644 = ({ Value t78747 = p_41644; add(t78747, Value((v_41645 * 0.1))); }));
(void)({ const Value t78748 = pos_41643; ({ const Value t78749[] = {p_41644}; invoke(t78748, NM(2), SITE(48800), t78749, uint32_t(1)); }); });
}
}
return pos_41643;
}
// function 152433
Value w5145(const Call& c) { (void)c;   Box* n3_41705 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_41708 = c[0]; 
return Value((((((num(n3_41705->v) - num(g2_41708)) == 0.0) || ((num(n3_41705->v) - num(g2_41708)) == 3.0)) || ((num(n3_41705->v) - num(g2_41708)) == 4.0)) || ((num(n3_41705->v) - num(g2_41708)) > 5.0)));
}
// function 159910
Value w5305(const Call& c) { (void)c;   const Value l_42302 = c.fn->held_()[0];  Value k2_42315 = c[0]; 
return element(element(l_42302, k2_42315), 1.0);
}
// on13 160368
Value f5347(Value k_42460, Value mine5_42451, Value car3_42448, Value out10_42455) { 
if (truthy(({ const Value t80572 = mine5_42451; !truthy(t80572) ? t80572 : Value(!truthy(element(get(car3_42448, NM(2128), SITE(50547)), k_42460))); }))) {
(void)({ const Value t80573 = out10_42455; ({ const Value t80574[] = {k_42460}; invoke(t80573, NM(2), SITE(50548), t80574, uint32_t(1)); }); });
}
return undefined;
}
// nextRound 162094
Value f5461(Value s2_42844) { Globals& G = *now_; 
Value e_42845 = get(s2_42844, NM(2115), SITE(51752));
if (truthy(({ const Value t81930 = ({ const Value t81929 = get(e_42845, NM(15), SITE(51753)); !truthy(t81929) ? t81929 : Value(!equal(get(e_42845, NM(57), SITE(51754)), TX(3314))); }); !truthy(t81930) ? t81930 : Value(!equal(get(e_42845, NM(57), SITE(51755)), TX(3257))); }))) {
{
(void)({ const Value t81931 = f5466(s2_42844, e_42845, (truthy(get(e_42845, NM(2189), SITE(51757))) ? get(e_42845, NM(2180), SITE(51756)) : TX(2967))); set(e_42845, NM(2181), t81931, SITE(51758)); t81931; });
if (truthy(get(e_42845, NM(2189), SITE(51759)))) {
{
Value k2_42847 = ({ const Value t81937 = ({ const Value t81935 = ({ const Value t81932[] = {s2_42844, ({ const Value t81933 = get(e_42845, NM(2181), SITE(51760)); ({ const Value t81934[] = {Value(function(w5462, "", 2, {}, 2))}; invoke(t81933, NM(16), SITE(51761), t81934, uint32_t(1)); }); })}; call(G.shuffle_5086, undefined, t81932, uint32_t(2)); }); ({ const Value t81936[] = {Value(function(w5463, "", 2, {e_42845}, 2))}; invoke(t81935, NM(68), SITE(51762), t81936, uint32_t(1)); }); }); ({ const Value t81938[] = {Value(function(w5464, "", 1, {e_42845}, 2))}; invoke(t81937, NM(53), SITE(51763), t81938, uint32_t(1)); }); }); Value at15_42848 = ({ const Value t81941 = ({ const Value t81939 = k2_42847; ({ const Value t81940[] = {Value(function(w5465, "", 1, {e_42845}, 2))}; invoke(t81939, NM(386), SITE(51764), t81940, uint32_t(1)); }); }); !t81941.none() ? t81941 : element(k2_42847, 0.0); });
(void)({ const Value t81942 = TX(2967); put(get(e_42845, NM(2181), SITE(51765)), at15_42848, t81942); t81942; });
(void)({ const bool t81943 = false; set(e_42845, NM(2189), Value(t81943), SITE(51766)); t81943; });
}
}
}
}
({ const Value t81944 = e_42845; const Value t81946 = get(t81944, NM(15), SITE(51767)); const double t81947 = (num(t81946) + 1.0); set(t81944, NM(15), Value(t81947), SITE(51768)); t81947; });
Value k_42846 = ({ const Value t81948 = get(e_42845, NM(2181), SITE(51769)); ({ const Value t81949[] = {TX(2967)}; invoke(t81948, NM(388), SITE(51770), t81949, uint32_t(1)); }); });
if (!equal(get(e_42845, NM(57), SITE(51771)), TX(3314))) {
(void)({ const Value t81952 = ({ const Value t81951 = ({ Value t81950 = get(e_42845, NM(2181), SITE(51772)); element(t81950, double(i32(num(k_42846)) ^ i32(1.0))); }); !t81951.none() ? t81951 : null; }); set(e_42845, NM(2180), t81952, SITE(51773)); t81952; });
}
(void)({ const Value t81953 = TX(3401); set(e_42845, NM(1822), t81953, SITE(51774)); t81953; });
(void)({ const Value t81954 = TX(2); set(e_42845, NM(1161), t81954, SITE(51775)); t81954; });
(void)({ const Value t81955 = null; set(e_42845, NM(1985), t81955, SITE(51776)); t81955; });
(void)({ const Value t81959 = ({ const Value t81958 = ({ const Value t81957 = ({ const Value t81956 = null; set(e_42845, NM(2128), t81956, SITE(51777)); t81956; }); set(e_42845, NM(2190), t81957, SITE(51778)); t81957; }); set(e_42845, NM(2191), t81958, SITE(51779)); t81958; }); set(e_42845, NM(2192), t81959, SITE(51780)); t81959; });
(void)({ const Value t81960 = (truthy(get(e_42845, NM(2180), SITE(51781))) ? f5469(s2_42844, e_42845, undefined) : null); set(e_42845, NM(2063), t81960, SITE(51782)); t81960; });
(void)({ const Value t81967 = (truthy(({ const Value t81966 = ({ const Value t81965[] = {get(e_42845, NM(2180), SITE(51788))}; call(G.isRival_5196, undefined, t81965, uint32_t(1)); }); !truthy(t81966) ? t81966 : Value(!truthy(get(e_42845, NM(2188), SITE(51789)))); })) ? ({ const Value t81961 = G.TALE_5345; ({ const Value t81962[] = {s2_42844, get(e_42845, NM(2180), SITE(51783)), TX(264), ({ Obj* t81963 = object(2); copyInto(t81963, ({ Value t81964 = get(s2_42844, NM(2031), SITE(51784)); element(t81964, get(e_42845, NM(2180), SITE(51785))); })); t81963->put(NM(1377), get(e_42845, NM(1377), SITE(51786))); Value{t81963}; })}; invoke(t81961, NM(234), SITE(51787), t81962, uint32_t(4)); }); }) : TX(2)); set(e_42845, NM(2193), t81967, SITE(51790)); t81967; });
(void)({ const Value t81968 = TX(2); set(e_42845, NM(2194), t81968, SITE(51791)); t81968; });
return undefined;
}
// function 162630
Value w5503(const Call& c) { (void)c;     Value l_43034 = c[0]; 
return Value(equal(get(l_43034, NM(1161), SITE(52778)), TX(3111)));
}
// function 164474
Value w5660(const Call& c) { (void)c;     Value p2_43554 = c[0]; 
(void)({ const Value t84344 = p2_43554; ({ const Value t84345[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(512), Value(0.8), Value(0.008)}; invoke(t84344, NM(165), SITE(53954), t84345, uint32_t(7)); }); });
(void)({ const Value t84346 = p2_43554; ({ const Value t84347[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(505), Value(0.5), Value(0.005)}; invoke(t84346, NM(165), SITE(53955), t84347, uint32_t(7)); }); });
return undefined;
}
// down3 164856
Value f5683(Value c2_43648, Value what_43649) { Globals& G = *now_; 
const Value t84536 = c2_43648; needObject(t84536); Value G17_43650 = get(t84536, NM(457), SITE(54093)); Value up6_43651 = ({ const Value t84537[] = {G17_43650}; call(G.heightFor_5414, undefined, t84537, uint32_t(1)); }); Value X_43652 = ({ const Value t84538[] = {get(G17_43650, NM(84), SITE(54094)), Value((num(get(G17_43650, NM(167), SITE(54095))) - 1.1)), add(get(G17_43650, NM(167), SITE(54096)), Value(1.1))}; call(G.clamp36_5407, undefined, t84538, uint32_t(3)); }); double d_43653 = (({ Value t84539 = get(G17_43650, NM(84), SITE(54097)); less(t84539, get(G17_43650, NM(167), SITE(54098)), 1); }) ? (-1.0) : 1.0); double y02_43654 = (num(add(up6_43651, get(G17_43650, NM(717), SITE(54099)))) - 0.03); double y12_43655 = 0.19; Value x_43656 = add(X_43652, Value((d_43653 * 0.66))); bool clu_43657 = equal(what_43649, TX(2817)); double s2_43658 = (equal(what_43649, TX(2816)) ? 1.0 : 0.0);
return made(SHAPE(891), {what_43649, listed({add(X_43652, Value((d_43653 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t84540 = get(c2_43648, NM(1398), SITE(54100)); truthy(t84540) ? t84540 : get(c2_43648, NM(700), SITE(54101)); }), what_43649})}), listed({listed({Value(0.02), TX(4016)}), listed({Value(0.92), TX(4017), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(256)}), listed({Value(3.8), TX(256)}), listed({Value(4.22), TX(4016)})}), Value(function(w5684, "at", 1, {Value(y02_43654), Value(y12_43655), c2_43648, x_43656, Value(d_43653), X_43652, up6_43651, G17_43650, Value(clu_43657)}, 0))});
}
// function 165373
Value w5746(const Call& c) { (void)c;   const Value p2_43872 = c.fn->held_()[0];  const Value t85050 = listOf(c[0]); Value n3_43873 = element(t85050, 0.0); Value z_43874 = element(t85050, 1.0); Value i_43875 = c[1]; 
double a2_43876 = (0.1 + (num(i_43875) * 0.2));
(void)({ const Value t85051 = p2_43872; ({ const Value t85052[] = {Value(a2_43876), Value(0.4), Value(function(w5747, "", 1, {}, 2)), Value(0.0), Value((num(z_43874) * 0.8))}; invoke(t85051, NM(463), SITE(54356), t85052, uint32_t(5)); }); });
(void)({ const Value t85053 = p2_43872; ({ const Value t85054[] = {Value((a2_43876 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(4082), TX(4083), Value(0.005)}; invoke(t85053, NM(165), SITE(54357), t85054, uint32_t(7)); }); });
(void)({ const Value t85055 = p2_43872; ({ const Value t85056[] = {n3_43873, Value(a2_43876), Value(0.03), Value(0.034), TX(4084)}; invoke(t85055, NM(160), SITE(54358), t85056, uint32_t(5)); }); });
return undefined;
}
// function 166191
Value w5811(const Call& c) { (void)c;   const Value dim15_44067 = c.fn->held_()[0]; const Value D10_44065 = c.fn->held_()[1]; const Value d_44066 = c.fn->held_()[2];  Value p2_44120 = c[0]; 
(void)({ const Value t85641 = p2_44120; ({ const Value t85642[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t85643[] = {get(D10_44065, NM(615), SITE(54694))}; call(dim15_44067, undefined, t85643, uint32_t(1)); })}; invoke(t85641, NM(165), SITE(54695), t85642, uint32_t(5)); }); });
(void)({ const Value t85644 = p2_44120; ({ const Value t85645[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t85646[] = {get(D10_44065, NM(1008), SITE(54696))}; call(dim15_44067, undefined, t85646, uint32_t(1)); })}; invoke(t85644, NM(165), SITE(54697), t85645, uint32_t(5)); }); });
(void)({ const Value t85647 = p2_44120; ({ const Value t85648[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_44066, Value(0.5), 0) ? TX(4194) : ({ const Value t85649[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim15_44067, undefined, t85649, uint32_t(1)); }))}; invoke(t85647, NM(165), SITE(54698), t85648, uint32_t(5)); }); });
for (Walk t85650(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t85650.next();) { const Value t85651 = listOf(t85650.now()); Value a2_44121 = element(t85651, 0.0); Value b_44122 = element(t85651, 1.0);
(void)({ const Value t85652 = p2_44120; ({ const Value t85653[] = {a2_44121, b_44122, Value(0.25), Value(0.72), Value(0.0), TX(4195)}; invoke(t85652, NM(165), SITE(54699), t85653, uint32_t(6)); }); });
}
(void)({ const Value t85654 = p2_44120; ({ const Value t85655[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t85656[] = {TX(3936)}; call(dim15_44067, undefined, t85656, uint32_t(1)); })}; invoke(t85654, NM(150), SITE(54700), t85655, uint32_t(4)); }); });
(void)({ const Value t85657 = p2_44120; ({ const Value t85658[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t85659[] = {TX(3936)}; call(dim15_44067, undefined, t85659, uint32_t(1)); })}; invoke(t85657, NM(165), SITE(54701), t85658, uint32_t(5)); }); });
(void)({ const Value t85660 = p2_44120; ({ const Value t85661[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t85662[] = {TX(4196)}; call(dim15_44067, undefined, t85662, uint32_t(1)); })}; invoke(t85660, NM(165), SITE(54702), t85661, uint32_t(5)); }); });
return undefined;
}
// loses 168440
Value f6018(Value c2_44712, Value d_44713) { 
const Value t87340 = c2_44712; needObject(t87340); Value P16_44714 = get(t87340, NM(797), SITE(55599)); Value G17_44715 = get(t87340, NM(457), SITE(55600)); double t0_44717 = 2.6; double x02_44718 = (num(({ double t87341 = f6019(Value(t0_44717)); add(Value(t87341), get(G17_44715, NM(669), SITE(55601))); })) - 0.3); double len2_44720 = 12.0; Value end_44721 = f6020(Value(99.0), x02_44718, G17_44715, t0_44717);
return made(SHAPE(960), {Value(len2_44720), listed({Value(0.6)}), Value((len2_44720 - 0.2)), Value(function(w6021, "view", 1, {P16_44714, end_44721, G17_44715}, 2)), listed({listed({Value(8.4), TX(4420), TX(4492)})}), listed({listed({Value(t0_44717), TX(361), Value(5.0), Value(0.3)}), listed({Value((t0_44717 + 0.28)), TX(4486), Value(3.0), Value(0.5)}), listed({Value((t0_44717 + 0.29)), TX(4021), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1475)})}), Value(function(w6022, "at", 1, {G17_44715, P16_44714, Value(t0_44717), d_44713, Value(x02_44718)}, 0))});
}
Value w6018(const Call& c) { (void)c;  return Value(f6018(c[0], c[1])); }
// function 168506
Value w6044(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_44775 = c.fn->held_()[0]; const Value t_44784 = c.fn->held_()[1];  Value p_44794 = c[0]; 
return ({ const Value t87482[] = {p_44794, Value((num(get(P16_44775, NM(12), SITE(55716))) - 0.3)), add(get(P16_44775, NM(332), SITE(55717)), Value(0.3)), t_44784}; call(G.ridge2_1865, undefined, t87482, uint32_t(4)); });
}
// function 168830
Value w6116(const Call& c) { (void)c;   const Value wx_45052 = c.fn->held_()[0];  Value p3_45070 = c[0]; 
(void)({ const Value t88018 = p3_45070; ({ const Value t88019[] = {wx_45052, Value(1.12), Value(0.8), Value(0.82), ({ const Value t88020 = p3_45070; ({ const Value t88021[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4572)}), listed({Value(1.0), TX(4573)})}; invoke(t88020, NM(271), SITE(56085), t88021, uint32_t(6)); }); }), Value(0.0)}; invoke(t88018, NM(165), SITE(56086), t88019, uint32_t(6)); }); });
return undefined;
}
// at15 170016
Value f6230(double k_45518, Value v_45519, Value s2_45520) { 
return (truthy(Jmod(k_45518, 2.0)) ? Value((((k_45518 + 1.0) * num(s2_45520)) - num(v_45519))) : add(Value((k_45518 * num(s2_45520))), v_45519));
}
// at 171901
Value w6310(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45854 = c.fn->held_()[0]; const double B13_45857 = num(c.fn->held_()[1]); const double A3_45856 = num(c.fn->held_()[2]); const Value d_45851 = c.fn->held_()[3]; const Value P16_45852 = c.fn->held_()[4];  Value t_45860 = c[0]; 
Value o_45861 = made(SHAPE(1070), {TX(4505), add(a2_45854, Value(0.95)), Value((-1.0)), (less(t_45860, Value(B13_45857), 0) ? TX(1270) : TX(1269)), TX(4396), TX(4684), t_45860}); Value y_45862 = ({ Obj* t89368 = object(6); t89368->put(NM(700), TX(2967)); t89368->put(NM(7), a2_45854); t89368->put(NM(152), Value(1.0)); t89368->put(NM(151), (less(t_45860, Value(A3_45856), 0) ? TX(1103) : (less(t_45860, Value((B13_45857 + 1.4)), 0) ? TX(88) : TX(1015)))); t89368->put(NM(160), t_45860); copyInto(t89368, (less(t_45860, Value((B13_45857 + 1.4)), 1) ? made(SHAPE(140), {TX(966)}) : Value(0.0))); Value{t89368}; });
(void)({ const Value t89369 = ((less(t_45860, Value(B13_45857), 1) && less(t_45860, Value((B13_45857 + 1.4)), 0)) ? made(SHAPE(951), {Value((0.16 * Jmax(0.0, std::sin(((num(t_45860) - B13_45857) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_45862, NM(797), t89369, SITE(56970)); t89369; });
if (!truthy(get(y_45862, NM(797), SITE(56971)))) {
(void)eraseName(y_45862, NM(797));
}
if ((less(t_45860, Value(B13_45857), 1) && less(t_45860, Value((B13_45857 + 1.4)), 0))) {
(void)({ const Value t89370 = made(SHAPE(951), {Value((0.16 * Jmax(0.0, std::sin((((num(t_45860) - B13_45857) * 6.0) - 2.0)))))}); set(o_45861, NM(797), t89370, SITE(56972)); t89370; });
}
return ({ Obj* t89371 = object(4); t89371->put(NM(1075), Value(object())); copyInto(t89371, (truthy(({ const Value t89372[] = {t_45860, Value(A3_45856), Value(B13_45857)}; call(G.on11_5733, undefined, t89372, uint32_t(3)); })) ? made(SHAPE(1071), {Value(1.0), Value(array())}) : made(SHAPE(1072), {listed({o_45861, y_45862})}))); t89371->put(NM(206), made(SHAPE(1063), {({ const Value t89373[] = {get(d_45851, NM(2132), SITE(56973))}; call(G.sec6_5740, undefined, t89373, uint32_t(1)); }), Value(0.0)})); t89371->put(NM(392), (truthy(({ const Value t89374[] = {t_45860, Value(A3_45856), Value(B13_45857)}; call(G.on11_5733, undefined, t89374, uint32_t(3)); })) ? listed({Value(function(w6311, "", 1, {P16_45852, d_45851, t_45860, Value(A3_45856)}, 2))}) : (less(t_45860, Value(B13_45857), 1) ? listed({Value(function(w6312, "", 1, {t_45860, Value(B13_45857), a2_45854}, 2))}) : Value(array())))); Value{t89371}; });
}
// function 179923
Value w6373(const Call& c) { (void)c;   const Value t_46127 = c.fn->held_()[0];  Value r_46134 = c[0]; Value g_46135 = c[1]; 
return Value(({ double t90041 = (num(r_46134) * num(get(t_46127, NM(2217), SITE(57496)))); (t90041 * num(({ const Value t90040 = element(get(t_46127, NM(2385), SITE(57497)), g_46135); !t90040.none() ? t90040 : Value(1.0); }))); }));
}
// slip2 180488
Value f6397(Value t_46207) { Globals& G = *now_; 
if (truthy(get(G.S36_6058, NM(1849), SITE(57911)))) {
return ({ const Value t90375 = G.runs4_6358; ({ const Value t90376[] = {({ const Value t90377[] = {TX(4843)}; call(G.__6031, undefined, t90377, uint32_t(1)); }), t_46207}; invoke(t90375, NM(2074), SITE(57912), t90376, uint32_t(2)); }); });
}
Value r_46208 = get(G.S36_6058, NM(367), SITE(57913)); Value c2_46209 = ({ Value t90378 = G.cars5_6036; element(t90378, get(G.S36_6058, NM(148), SITE(57914))); }); Value b_46210 = ({ const Value t90379[] = {get(G.S36_6058, NM(148), SITE(57915))}; call(G.best_6088, undefined, t90379, uint32_t(1)); }); bool foul_46211 = less(get(t_46207, NM(1820), SITE(57916)), Value(0.0), 1); Value mine5_46212 = (!looseEqual(get(r_46208, NM(2132), SITE(57919)), null) ? ({ Value t90380 = get(t_46207, NM(1510), SITE(57917)); add(t90380, get(r_46208, NM(2132), SITE(57918))); }) : null); Value rv_46213 = call(G.rivalData_6090, undefined, nullptr, uint32_t(0)); Value theirs_46214 = ({ const Value t90381 = rv_46213; !truthy(t90381) ? t90381 : get(rv_46213, NM(501), SITE(57920)); });
(void)({ const bool t90382 = true; set(r_46208, NM(360), Value(t90382), SITE(57921)); t90382; });
bool counts_46215 = (!looseEqual(get(r_46208, NM(2132), SITE(57922)), null) && !foul_46211); bool record_46216 = ((counts_46215 && !truthy(get(r_46208, NM(525), SITE(57923)))) && (!truthy(b_46210) || ({ Value t90383 = get(r_46208, NM(2132), SITE(57924)); less(t90383, get(b_46210, NM(2132), SITE(57925)), 0); })));
if (record_46216) {
(void)({ const Value t90384 = G.strip4_6050; ({ const Value t90385[] = {Value(101.0)}; invoke(t90384, NM(2115), SITE(57926), t90385, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t90387 = ({ const Value t90386 = theirs_46214; !truthy(t90386) ? t90386 : Value(counts_46215); }); !truthy(t90387) ? t90387 : Value(less(mine5_46212, theirs_46214, 0)); }))) {
(void)({ const Value t90388 = G.strip4_6050; ({ const Value t90389[] = {Value(102.0), Value(1.0)}; invoke(t90388, NM(2115), SITE(57927), t90389, uint32_t(2)); }); });
}
}
Value title_46217 = (looseEqual(get(r_46208, NM(2132), SITE(57930)), null) ? TX(4845) : (foul_46211 ? TX(4846) : (record_46216 ? glue({({ const Value t90390[] = {get(r_46208, NM(2132), SITE(57928))}; call(G.f2_6097, undefined, t90390, uint32_t(1)); }), TX(4847)}) : ({ const Value t90391[] = {get(r_46208, NM(2132), SITE(57929))}; call(G.f2_6097, undefined, t90391, uint32_t(1)); })))); Value sub2_46218 = Value(array());
if (!looseEqual(get(r_46208, NM(2062), SITE(57931)), null)) {
(void)({ const Value t90392 = sub2_46218; ({ const Value t90393[] = {glue({TX(4848), ({ const Value t90394 = G.U_21; ({ const Value t90395[] = {get(r_46208, NM(2062), SITE(57932))}; invoke(t90394, NM(194), SITE(57933), t90395, uint32_t(1)); }); }), TX(249), get(G.U_21, NM(153), SITE(57934)), TX(2888)})}; invoke(t90392, NM(2), SITE(57935), t90393, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r_46208, NM(12), SITE(57936)), null) && !looseEqual(get(r_46208, NM(2132), SITE(57937)), null))) {
(void)({ const Value t90396 = sub2_46218; ({ const Value t90397[] = {glue({TX(4849), ({ const Value t90398 = G.U_21; ({ const Value t90399[] = {TX(2532), get(r_46208, NM(12), SITE(57938))}; invoke(t90398, NM(78), SITE(57939), t90399, uint32_t(2)); }); }), TX(4850)})}; invoke(t90396, NM(2), SITE(57940), t90397, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t90400 = theirs_46214; !truthy(t90400) ? t90400 : Value(counts_46215); }))) {
(void)({ const Value t90401 = sub2_46218; ({ const Value t90402[] = {(less(mine5_46212, theirs_46214, 0) ? glue({TX(4851), (equal(get(rv_46213, NM(65), SITE(57941)), TX(4832)) ? TX(4852) : TX(4853)), TX(3630), ({ const Value t90403[] = {Value((num(theirs_46214) - num(mine5_46212)))}; call(G.f2_6097, undefined, t90403, uint32_t(1)); }), TX(3334)}) : glue({(equal(get(rv_46213, NM(65), SITE(57942)), TX(4832)) ? TX(4854) : TX(4855)), TX(4856), ({ const Value t90404[] = {Value((num(mine5_46212) - num(theirs_46214)))}; call(G.f2_6097, undefined, t90404, uint32_t(1)); }), TX(3334)}))}; invoke(t90401, NM(2), SITE(57943), t90402, uint32_t(1)); }); });
}
if (truthy(({ const Value t90405 = get(r_46208, NM(525), SITE(57944)); !truthy(t90405) ? t90405 : Value(counts_46215); }))) {
(void)({ const Value t90406 = sub2_46218; ({ const Value t90407[] = {glue({get(r_46208, NM(525), SITE(57945)), TX(4857)})}; invoke(t90406, NM(2), SITE(57946), t90407, uint32_t(1)); }); });
}
(void)({ const Value t90408 = sub2_46218; ({ Arr* t90409 = array(1); spread(t90409, ({ const Value t90412 = ({ Arr* t90410 = array(1); spread(t90410, ({ const Value t90411[] = {get(r_46208, NM(1793), SITE(57947))}; construct(global(NM(488), SITE(57948)), t90411, uint32_t(1)); })); Value{t90410}; }); ({ const Value t90413[] = {Value(function(w6398, "", 1, {}, 2))}; invoke(t90412, NM(16), SITE(57949), t90413, uint32_t(1)); }); })); const Value t90409r = invoke(t90408, NM(2), SITE(57950), t90409->a, uint32_t(t90409->n)); keep(t90409); t90409r; }); });
bool broken_46219 = ((less(get(t_46207, NM(1919), SITE(57951)), Value(99.0), 0) || less(get(t_46207, NM(1926), SITE(57952)), Value(99.0), 0)) || less(get(t_46207, NM(2151), SITE(57953)), Value(0.0), 1)); bool finished_46220 = (less(get(t_46207, NM(1919), SITE(57954)), Value(0.0), 2) || less(get(t_46207, NM(1926), SITE(57955)), Value(0.0), 2));
Value old3_46221 = ({ const Value t90417 = ({ Value t90415; t90415 = ({ const Value t90416 = b_46210; if (t90416.none()) goto L90414; get(t90416, NM(2410), SITE(57956)); }); L90414: t90415; }); truthy(t90417) ? t90417 : Value(array()); }); Value rows4_46222 = ({ const Value t90422 = ({ const Value t90420 = ({ const Value t90418 = G.SPLITS_26; ({ const Value t90419[] = {Value(function(w6399, "", 1, {}, 2))}; invoke(t90418, NM(53), SITE(57957), t90419, uint32_t(1)); }); }); ({ const Value t90421[] = {Value(function(w6400, "", 2, {r_46208, old3_46221}, 2))}; invoke(t90420, NM(16), SITE(57958), t90421, uint32_t(1)); }); }); ({ const Value t90423[] = {TX(2)}; invoke(t90422, NM(17), SITE(57959), t90423, uint32_t(1)); }); });
(void)f6390(t_46207);
Value el2_46223 = ({ const Value t90424[] = {TX(4843)}; call(G.__6031, undefined, t90424, uint32_t(1)); });
(void)({ const Value t90435 = glue({TX(4858), title_46217, TX(4859), ({ const Value t90425 = sub2_46218; ({ const Value t90426[] = {TX(249)}; invoke(t90425, NM(17), SITE(57960), t90426, uint32_t(1)); }); }), TX(4860), ({ const Value t90427[] = {get(G.S36_6058, NM(454), SITE(57961)), call(G.ruled2_6135, undefined, nullptr, uint32_t(0))}; call(G.levelName_4432, undefined, t90427, uint32_t(2)); }), TX(4861), ({ const Value t90428[] = {get(get(G.S36_6058, NM(1075), SITE(57962)), NM(65), SITE(57963))}; call(G.esc2_6296, undefined, t90428, uint32_t(1)); }), TX(4862), get(G.U_21, NM(153), SITE(57964)), TX(4863), (truthy(b_46210) ? TX(4864) : TX(2)), TX(4865), (truthy(({ const Value t90430 = lengthOf(get(r_46208, NM(2410), SITE(57966)), SITE(57967)); truthy(t90430) ? t90430 : Value(foul_46211); })) ? ({ const Value t90429[] = {get(t_46207, NM(1510), SITE(57965))}; call(G.f2_6097, undefined, t90429, uint32_t(1)); }) : TX(3505)), TX(4866), rows4_46222, TX(4867), (truthy(lengthOf(get(r_46208, NM(2104), SITE(57971)), SITE(57972))) ? glue({TX(4868), ({ const Value t90433 = ({ const Value t90431 = get(r_46208, NM(2104), SITE(57968)); ({ const Value t90432[] = {Value(function(w6401, "", 2, {}, 2))}; invoke(t90431, NM(16), SITE(57969), t90432, uint32_t(1)); }); }); ({ const Value t90434[] = {TX(2)}; invoke(t90433, NM(17), SITE(57970), t90434, uint32_t(1)); }); }), TX(2783)}) : TX(2)), TX(4869), ((broken_46219 && equal(get(get(G.S36_6058, NM(2398), SITE(57973)), NM(2399), SITE(57974)), Value(2.0))) ? glue({TX(4870), (finished_46220 ? TX(4871) : TX(2)), TX(4872)}) : TX(2)), ((finished_46220 && equal(get(get(G.S36_6058, NM(2398), SITE(57975)), NM(2399), SITE(57976)), Value(2.0))) ? TX(2) : TX(4873)), TX(2783)}); set(el2_46223, NM(92), t90435, SITE(57977)); t90435; });
return undefined;
}
// querySelector 11
Value w6471(const Call& c) { (void)c;      
return null;
}
// function 540
Value w6543(const Call& c) { (void)c;     Value a2_46618 = c[0]; Value i_46619 = c[1]; 
return add(a2_46618, Value((truthy(get(i_46619, NM(153), SITE(60201))) ? 0.72 : 1.0)));
}
// function 1173
Value w6640(const Call& c) { (void)c;     Value c2_47052 = c[0]; 
return element(c2_47052, 0.0);
}
// function 1320
Value w6661(const Call& c) { (void)c;   const Value d_47147 = c.fn->held_()[0];  Value n3_47148 = c[0]; Value i_47149 = c[1]; 
return Value((((num(n3_47148) * num(element(get(d_47147, NM(0), SITE(61216)), i_47149))) * M_PI) / 30000.0));
}
// live 1546
Value w6696(const Call& c) { (void)c;   const Value fuel2_47234 = c.fn->held_()[0]; const Value oilP2_47231 = c.fn->held_()[1]; const Value water5_47233 = c.fn->held_()[2]; const Value num22_47237 = c.fn->held_()[3]; const Value clk2_47228 = c.fn->held_()[4]; const Value SOFT9_47246 = c.fn->held_()[5]; const Value TOP13_47250 = c.fn->held_()[6]; const Value bodyOf3_47240 = c.fn->held_()[7]; const Value clamp54_47230 = c.fn->held_()[8]; const Value U2_47239 = c.fn->held_()[9];  Value p_47356 = c[0]; Value S37_47357 = c[1]; Value D10_47358 = c[2]; Value v_47359 = c[3]; 
Value t_47360 = get(v_47359, NM(160), SITE(61427));
(void)({ const Value t93888 = listed({({ const Value t93885[] = {t_47360, D10_47358}; call(fuel2_47234, undefined, t93885, uint32_t(2)); }), ({ const Value t93886[] = {t_47360}; call(oilP2_47231, undefined, t93886, uint32_t(1)); }), ({ const Value t93887[] = {t_47360}; call(water5_47233, undefined, t93887, uint32_t(1)); })}); ({ const Value t93889[] = {Value(function(w6697, "", 2, {p_47356}, 2))}; invoke(t93888, NM(21), SITE(61428), t93889, uint32_t(1)); }); });
(void)({ const Value t93890[] = {p_47356, get(v_47359, NM(1048), SITE(61429)), Value(69.0), Value(63.0), Value(18.0), TX(5277), Value(40.0)}; call(num22_47237, undefined, t93890, uint32_t(7)); });
(void)({ Value t93893 = get(v_47359, NM(38), SITE(61430)); f6681(p_47356, t93893, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t93891 = v_47359; ({ const Value t93892[] = {TX(5277), TX(5285)}; invoke(t93891, NM(274), SITE(61431), t93892, uint32_t(2)); }); }), undefined, SOFT9_47246); });
(void)({ const Value t93894 = p_47356; ({ const Value t93895[] = {Value(69.0), Value(27.0), ({ const Value t93896[] = {Value(((-130.0) + (260.0 * num(f6686(v_47359, f6682(D10_47358, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t93896, uint32_t(1)); }), TX(5286), Value(56.0), Value(4.0), TX(5287), Value(10.0)}; invoke(t93894, NM(685), SITE(61432), t93895, uint32_t(8)); }); });
(void)({ const Value t93897 = p_47356; ({ const Value t93898[] = {Value(69.0), Value(27.0), Value(9.0), TX(5288)}; invoke(t93897, NM(267), SITE(61433), t93898, uint32_t(4)); }); });
(void)({ const Value t93899 = p_47356; ({ const Value t93900[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5289)}; invoke(t93899, NM(48), SITE(61434), t93900, uint32_t(5)); }); });
(void)({ const Value t93901 = p_47356; ({ const Value t93902[] = {Value((-69.0)), Value(27.0), ({ const Value t93903 = p_47356; ({ const Value t93904[] = {S37_47357, get(v_47359, NM(0), SITE(61435))}; invoke(t93903, NM(1428), SITE(61436), t93904, uint32_t(2)); }); }), TX(5286), Value(56.0), Value(4.0), TX(5287), Value(10.0)}; invoke(t93901, NM(685), SITE(61437), t93902, uint32_t(8)); }); });
(void)({ const Value t93905 = p_47356; ({ const Value t93906[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5288)}; invoke(t93905, NM(267), SITE(61438), t93906, uint32_t(4)); }); });
(void)({ const Value t93907 = p_47356; ({ const Value t93908[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5289)}; invoke(t93907, NM(48), SITE(61439), t93908, uint32_t(5)); }); });
return undefined;
}
// function 3237
Value w6832(const Call& c) { (void)c;   const Value p_48302 = c.fn->held_()[0];  const Value t96460 = listOf(c[0]); Value c2_48314 = element(t96460, 0.0); Value on13_48315 = element(t96460, 1.0); Value i_48316 = c[1]; 
return ({ const Value t96461 = p_48302; ({ const Value t96462[] = {Value(((-22.0) + (num(i_48316) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_48315) ? c2_48314 : TX(5550))}; invoke(t96461, NM(84), SITE(62914), t96462, uint32_t(6)); }); });
}
// labels 4708
Value w6927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48928 = c[0]; Value r_48929 = c[1]; Value h4_48930 = c[2]; Value c2_48931 = c[3]; Value t97606 = c[4]; if (t97606.undef()) t97606 = Value(object()); const Value t97607 = t97606; needObject(t97607); Value t97608 = get(t97607, NM(159), SITE(63645)); if (t97608.undef()) t97608 = Value(object()); Value st4_48932 = t97608; Value red_48933 = get(t97607, NM(24), SITE(63646)); Value follow3_48934 = get(t97607, NM(2538), SITE(63647)); Value f3_48935 = get(t97607, NM(208), SITE(63648)); Value t97609 = get(t97607, NM(26), SITE(63649)); if (t97609.undef()) t97609 = Value(object()); Value font_48936 = t97609; Value t97610 = get(t97607, NM(139), SITE(63650)); if (t97610.undef()) t97610 = Value(0.0); Value from3_48937 = t97610; Value t97611 = get(t97607, NM(336), SITE(63651)); if (t97611.undef()) t97611 = Value(1.0); Value every2_48938 = t97611; Value t97612 = get(t97607, NM(80), SITE(63652)); if (t97612.undef()) t97612 = Value(INFINITY); Value to2_48939 = t97612; 
double n3_48940 = ({ double t97614 = ({ Value t97613 = get(S37_48928, NM(256), SITE(63653)); (num(t97613) / num(get(S37_48928, NM(2607), SITE(63654)))); }); (t97614 / num(every2_48938)); });
Value far7_48941 = lengthOf(Value(toStr(Value(Jround(({ Value t97615 = get(S37_48928, NM(256), SITE(63655)); (num(t97615) / num(get(S37_48928, NM(2587), SITE(63656)))); }))))), SITE(63657)); double room8_48942 = (std::fabs(({ Value t97622 = ({ const Value t97616 = self; ({ const Value t97617[] = {S37_48928, get(S37_48928, NM(256), SITE(63658))}; invoke(t97616, NM(1428), SITE(63659), t97617, uint32_t(2)); }); }); (num(t97622) - num(({ const Value t97618 = self; ({ const Value t97619[] = {S37_48928, Value(({ Value t97621 = get(S37_48928, NM(256), SITE(63660)); (num(t97621) - ({ Value t97620 = get(S37_48928, NM(2607), SITE(63661)); (num(t97620) * num(every2_48938)); })); }))}; invoke(t97618, NM(1428), SITE(63662), t97619, uint32_t(2)); }); }))); })) * num(r_48929)); Value wide4_48943 = (truthy(f3_48935) ? Value(0.56) : ({ Value t97625 = ({ const Value t97623 = get(st4_48932, NM(4), SITE(63663)); truthy(t97623) ? t97623 : Value(0.6); }); add(t97625, ({ const Value t97624 = get(st4_48932, NM(335), SITE(63664)); !t97624.none() ? t97624 : Value(0.24); })); }));
(void)(h4_48930 = Value(({ Value t97626 = h4_48930; Jmin(num(t97626), ((room8_48942 * 0.86) / (num(far7_48941) * num(wide4_48943)))); })));
if ((({ Value t97627 = h4_48930; (num(t97627) * num(get(self, NM(87), SITE(63665)))); }) < 7.0)) {
(void)(every2_48938 = Value(({ Value t97630 = every2_48938; (num(t97630) * num(({ const Value t97628 = self; ({ const Value t97629[] = {S37_48928, Value(room8_48942), Value((7.0 / num(get(self, NM(87), SITE(63666))))), Value((num(wide4_48943) * 0.92))}; invoke(t97628, NM(336), SITE(63667), t97629, uint32_t(4)); }); }))); })));
}
(void)(n3_48940 = ({ double t97632 = ({ Value t97631 = get(S37_48928, NM(256), SITE(63668)); (num(t97631) / num(get(S37_48928, NM(2607), SITE(63669)))); }); (t97632 / num(every2_48938)); }));
{ double i_48944 = 0.0;
for (; ({ double t97634 = i_48944; (t97634 <= (n3_48940 + 0.01)); }); (i_48944 = (i_48944 + 1.0))) {
{
double v_48945 = ({ double t97636 = ({ double t97635 = i_48944; (t97635 * num(get(S37_48928, NM(2607), SITE(63670)))); }); (t97636 * num(every2_48938)); });
if ((less(Value(v_48945), from3_48937, 0) || less(Value(v_48945), to2_48939, 1))) {
continue;
}
Value a2_48946 = ({ const Value t97637 = self; ({ const Value t97638[] = {S37_48928, Value(v_48945)}; invoke(t97637, NM(1428), SITE(63671), t97638, uint32_t(2)); }); }); Value X_48947 = ({ Value t97639 = get(S37_48928, NM(7), SITE(63672)); add(t97639, Value((std::cos(num(a2_48946)) * num(r_48929)))); }); Value Y_48948 = ({ Value t97640 = get(S37_48928, NM(8), SITE(63673)); add(t97640, Value((std::sin(num(a2_48946)) * num(r_48929)))); }); Value s2_48949 = Value(toStr(Value((v_48945 / num(get(S37_48928, NM(2587), SITE(63674))))))); Value col_48950 = (truthy(({ const Value t97641 = red_48933; !truthy(t97641) ? t97641 : Value((v_48945 >= (num(get(S37_48928, NM(24), SITE(63675))) - 1.0))); })) ? red_48933 : c2_48931); Value rot_48951 = (truthy(follow3_48934) ? add(a2_48946, Value((G.PI_126 / 2.0))) : Value(0.0));
if (truthy(f3_48935)) {
(void)({ const Value t97642 = self; ({ const Value t97643[] = {s2_48949, X_48947, Y_48948, Value((num(h4_48930) * 1.36)), col_48950, ({ Obj* t97644 = object(3); t97644->put(NM(208), f3_48935); copyInto(t97644, font_48936); t97644->put(NM(799), rot_48951); Value{t97644}; })}; invoke(t97642, NM(39), SITE(63676), t97643, uint32_t(6)); }); });
} else {
(void)({ const Value t97645 = self; ({ const Value t97646[] = {s2_48949, X_48947, Y_48948, (truthy(({ const Value t97653 = get(S37_48928, NM(470), SITE(63679)); !truthy(t97653) ? t97653 : Value(({ double t97652 = i_48944; (t97652 < n3_48940); })); })) ? Value(({ Value t97651 = h4_48930; Jmin(num(t97651), ({ double t97650 = (0.74 * num(r_48929)); (t97650 * std::fabs((num(({ const Value t97647 = self; ({ const Value t97648[] = {S37_48928, Value((v_48945 + ({ Value t97649 = get(S37_48928, NM(2607), SITE(63677)); (num(t97649) * num(every2_48938)); })))}; invoke(t97647, NM(1428), SITE(63678), t97648, uint32_t(2)); }); })) - num(a2_48946)))); })); })) : h4_48930), col_48950, st4_48932, rot_48951}; invoke(t97645, NM(2584), SITE(63680), t97646, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// toward 4762
Value w6936(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48990 = c[0]; Value n3_48991 = c[1]; Value f3_48992 = c[2]; 
Value a2_48993 = ({ const Value t97725[] = {c2_48990}; call(G.hue_141, undefined, t97725, uint32_t(1)); }); Value b_48994 = ({ const Value t97726[] = {n3_48991}; call(G.hue_141, undefined, t97726, uint32_t(1)); });
return ({ Value t97734 = ({ Value t97731 = add(TX(550), ({ const Value t97727[] = {({ const Value t97728[] = {get(a2_48993, NM(165), SITE(63726)), get(b_48994, NM(165), SITE(63727)), f3_48992}; call(G.mix_130, undefined, t97728, uint32_t(3)); })}; call(G.two6_143, undefined, t97727, uint32_t(1)); })); add(t97731, ({ const Value t97729[] = {({ const Value t97730[] = {get(a2_48993, NM(271), SITE(63728)), get(b_48994, NM(271), SITE(63729)), f3_48992}; call(G.mix_130, undefined, t97730, uint32_t(3)); })}; call(G.two6_143, undefined, t97729, uint32_t(1)); })); }); add(t97734, ({ const Value t97732[] = {({ const Value t97733[] = {get(a2_48993, NM(135), SITE(63730)), get(b_48994, NM(135), SITE(63731)), f3_48992}; call(G.mix_130, undefined, t97733, uint32_t(3)); })}; call(G.two6_143, undefined, t97732, uint32_t(1)); })); });
}
// X 5117
Value w6986(const Call& c) { (void)c;     Value f3_49183 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_49183))));
}
// back 5906
Value w7040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49513 = c[0]; Value S37_49514 = c[1]; Value D10_49515 = c[2]; 
Value V5_49516 = ({ const Value t99430 = self; ({ const Value t99431[] = {D10_49515}; invoke(t99430, NM(565), SITE(64801), t99431, uint32_t(1)); }); }); Value W9_49517 = TX(6203);
(void)({ const Value t99432 = p_49513; ({ const Value t99433[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t99434 = p_49513; ({ const Value t99435[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6204), TX(582), TX(5447)}; invoke(t99434, NM(622), SITE(64802), t99435, uint32_t(7)); }); }), TX(5266), Value(1.2)}; invoke(t99432, NM(312), SITE(64803), t99433, uint32_t(5)); }); });
for (Walk t99436(listed({Value((-74.0)), Value(74.0)})); t99436.next();) { Value m3_49518 = t99436.now();
{
(void)({ const Value t99437 = p_49513; ({ const Value t99438[] = {m3_49518, Value(0.0), Value(70.0), TX(527)}; invoke(t99437, NM(267), SITE(64804), t99438, uint32_t(4)); }); });
(void)({ const Value t99439 = p_49513; ({ const Value t99440[] = {m3_49518, Value(0.0), Value(68.0), Value(2.2), ({ const Value t99441 = p_49513; ({ const Value t99442[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(520), TX(6205), TX(5607)}; invoke(t99441, NM(622), SITE(64805), t99442, uint32_t(7)); }); })}; invoke(t99439, NM(48), SITE(64806), t99440, uint32_t(5)); }); });
(void)({ const Value t99443 = p_49513; ({ const Value t99444[] = {m3_49518, Value(0.0), Value(66.4), ({ const Value t99445 = p_49513; ({ const Value t99446[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5266), TX(493)}; invoke(t99445, NM(622), SITE(64807), t99446, uint32_t(6)); }); })}; invoke(t99443, NM(267), SITE(64808), t99444, uint32_t(4)); }); });
(void)({ const Value t99447 = p_49513; ({ const Value t99448[] = {m3_49518, Value(0.0), Value(62.0), TX(5268), TX(5371)}; invoke(t99447, NM(841), SITE(64809), t99448, uint32_t(5)); }); });
}
}
(void)({ const Value t99449 = p_49513; ({ const Value t99450[] = {S37_49514, get(S37_49514, NM(24), SITE(64810)), get(S37_49514, NM(256), SITE(64811)), Value(58.4), Value(3.0), TX(6206)}; invoke(t99449, NM(1050), SITE(64812), t99450, uint32_t(6)); }); });
(void)({ const Value t99451 = p_49513; ({ const Value t99452[] = {S37_49514, Value(60.0), made(SHAPE(1165), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_49517, TX(6207), TX(509)}), TX(6208)})}; invoke(t99451, NM(2585), SITE(64813), t99452, uint32_t(3)); }); });
(void)({ const Value t99453 = p_49513; ({ const Value t99454[] = {S37_49514, Value(43.0), Value(10.5), W9_49517, made(SHAPE(1166), {({ Obj* t99455 = object(2); copyInto(t99455, G.DIN_159); t99455->put(NM(160), Value(0.12)); Value{t99455}; }), TX(6209)})}; invoke(t99453, NM(2586), SITE(64814), t99454, uint32_t(5)); }); });
(void)({ const Value t99456 = p_49513; ({ const Value t99457[] = {add(TX(5332), get(S37_49514, NM(2587), SITE(64815))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6210), made(SHAPE(1177), {Value(6.0), Value(44.0)})}; invoke(t99456, NM(118), SITE(64816), t99457, uint32_t(6)); }); });
(void)({ const Value t99458 = p_49513; ({ const Value t99459[] = {V5_49516, Value(60.0), made(SHAPE(1221), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_49517, TX(6207), TX(509)})})}; invoke(t99458, NM(2585), SITE(64817), t99459, uint32_t(3)); }); });
(void)({ const Value t99460 = p_49513; ({ const Value t99461[] = {V5_49516, Value(41.6), Value(9.0), W9_49517, made(SHAPE(1179), {({ Obj* t99462 = object(2); copyInto(t99462, G.DIN_159); t99462->put(NM(160), Value(0.12)); Value{t99462}; })})}; invoke(t99460, NM(2586), SITE(64818), t99461, uint32_t(5)); }); });
(void)({ const Value t99463 = p_49513; ({ const Value t99464[] = {get(G.U_21, NM(153), SITE(64819)), Value(74.0), Value((-19.0)), Value(6.4), TX(6210), made(SHAPE(1177), {Value(6.0), Value(40.0)})}; invoke(t99463, NM(118), SITE(64820), t99464, uint32_t(6)); }); });
for (Walk t99465(listed({Value((-74.0)), Value(74.0)})); t99465.next();) { Value m3_49519 = t99465.now();
{ double k_49520 = 0.0;
for (; (k_49520 <= 4.0); (k_49520 = (k_49520 + 1.0))) {
{
Value w_49521 = ({ const Value t99467[] = {Value((212.0 - (16.0 * k_49520)))}; call(G.clk_129, undefined, t99467, uint32_t(1)); }); double c2_49522 = std::cos(num(w_49521)); double s2_49523 = std::sin(num(w_49521));
(void)({ const Value t99468 = p_49513; ({ const Value t99469[] = {(({ double t99470 = k_49520; (t99470 == (less(m3_49519, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6208) : W9_49517), Value((truthy(Jmod(k_49520, 2.0)) ? 0.9 : 1.7)), add(m3_49519, Value((c2_49522 * 58.0))), Value((s2_49523 * 58.0)), add(m3_49519, Value((c2_49522 * (truthy(Jmod(k_49520, 2.0)) ? 54.6 : 52.6)))), Value((s2_49523 * (truthy(Jmod(k_49520, 2.0)) ? 54.6 : 52.6)))}; invoke(t99468, NM(49), SITE(64821), t99469, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t99471 = p_49513; ({ const Value t99472[] = {TX(5242), Value((-74.0)), Value(46.0), Value(5.8), TX(6210), made(SHAPE(144), {Value(5.0)})}; invoke(t99471, NM(118), SITE(64822), t99472, uint32_t(6)); }); });
(void)({ const Value t99473 = p_49513; ({ const Value t99474[] = {TX(5239), Value(74.0), Value(46.0), Value(5.8), TX(6210), made(SHAPE(144), {Value(5.0)})}; invoke(t99473, NM(118), SITE(64823), t99474, uint32_t(6)); }); });
return undefined;
}
// live 6386
Value w7097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49747 = c[0]; Value S37_49748 = c[1]; Value D10_49749 = c[2]; Value v_49750 = c[3]; 
(void)({ const Value t100143[] = {Value(40.0), Value(function(w7098, "", 2, {v_49750, S37_49748, p_49747, self}, 2))}; call(G.rowOf_167, undefined, t100143, uint32_t(2)); });
if (truthy(get(v_49750, NM(81), SITE(65266)))) {
{
(void)({ const double t100144 = 0.12; set(get(p_49747, NM(7), SITE(65267)), NM(30), Value(t100144), SITE(65268)); t100144; });
(void)({ const Value t100145 = p_49747; ({ const Value t100146[] = {get(v_49750, NM(1048), SITE(65269)), Value(1.5), Value(47.5), Value(44.0), TX(6331), Value(0.0), made(SHAPE(1236), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t100145, NM(2591), SITE(65270), t100146, uint32_t(7)); }); });
(void)({ const double t100147 = 1.0; set(get(p_49747, NM(7), SITE(65271)), NM(30), Value(t100147), SITE(65272)); t100147; });
}
}
(void)({ const Value t100148 = p_49747; ({ const Value t100149[] = {get(v_49750, NM(1048), SITE(65273)), Value(0.0), Value(46.0), Value(42.0), TX(6335), TX(6336), made(SHAPE(1170), {Value(3.0), Value(94.0)})}; invoke(t100148, NM(2591), SITE(65274), t100149, uint32_t(7)); }); });
(void)({ const Value t100150 = p_49747; ({ const Value t100151[] = {get(v_49750, NM(2592), SITE(65275)), Value(72.0), Value(60.0), Value(9.6), TX(6332), made(SHAPE(1169), {Value(34.0)})}; invoke(t100150, NM(39), SITE(65276), t100151, uint32_t(6)); }); });
(void)({ const Value t100152 = p_49747; ({ const Value t100153[] = {get(v_49750, NM(38), SITE(65277)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t100154 = v_49750; ({ const Value t100155[] = {TX(6335), TX(6337)}; invoke(t100154, NM(274), SITE(65278), t100155, uint32_t(2)); }); }), TX(6336), made(SHAPE(1169), {Value(28.0)})}; invoke(t100152, NM(2591), SITE(65279), t100153, uint32_t(7)); }); });
return undefined;
}
// live 6440
Value w7105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49772 = c[0]; Value S37_49773 = c[1]; Value D10_49774 = c[2]; Value v_49775 = c[3]; 
(void)({ const Value t100218[] = {Value(36.0), Value(function(w7106, "", 2, {v_49775, S37_49773, p_49772, self}, 2))}; call(G.rowOf_167, undefined, t100218, uint32_t(2)); });
(void)({ const Value t100219 = p_49772; ({ const Value t100220[] = {get(v_49775, NM(1048), SITE(65320)), Value(88.0), Value((-46.0)), Value(44.0), TX(6347), TX(6348), made(SHAPE(1170), {Value(3.0), Value(84.0)})}; invoke(t100219, NM(2591), SITE(65321), t100220, uint32_t(7)); }); });
(void)({ const Value t100221 = p_49772; ({ const Value t100222[] = {get(v_49775, NM(2592), SITE(65322)), Value(90.0), Value((-10.0)), Value(9.6), TX(6349)}; invoke(t100221, NM(39), SITE(65323), t100222, uint32_t(5)); }); });
(void)({ const Value t100223 = p_49772; ({ const Value t100224[] = {get(v_49775, NM(38), SITE(65324)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t100225 = v_49775; ({ const Value t100226[] = {TX(6350), TX(6351)}; invoke(t100225, NM(274), SITE(65325), t100226, uint32_t(2)); }); }), TX(6346), made(SHAPE(1169), {Value(40.0)})}; invoke(t100223, NM(2591), SITE(65326), t100224, uint32_t(7)); }); });
return undefined;
}
// constructor 7900
Value w7266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_50519 = c[0]; 
(void)({ const Value t101907 = own9_50519; set(self, NM(133), t101907, SITE(66918)); t101907; });
(void)({ const Value t101909 = ({ const Value t101908[] = {null, Value(1.0)}; construct(G.Glass_207, t101908, uint32_t(2)); }); set(self, NM(259), t101909, SITE(66919)); t101909; });
(void)({ const double t101910 = 0.0; set(self, NM(120), Value(t101910), SITE(66920)); t101910; });
(void)({ const Value t101911 = made(SHAPE(1256), {Value(0.0), Value(0.0)}); set(self, NM(194), t101911, SITE(66921)); t101911; });
return self;
}
// r1 8421
Value w7319(const Call& c) { (void)c;     Value v_50856 = c[0]; 
return Value((Jround((num(v_50856) * 10.0)) / 10.0));
}
// noise2 8883
Value w7394(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_51059 = c[0]; Value k_51060 = c[1]; Value x_51061 = c[2]; Value y_51062 = c[3]; 
double i_51063 = std::floor(num(x_51061)); double j_51064 = std::floor(num(y_51062)); Value u_51065 = ({ const Value t103420[] = {Value((num(x_51061) - i_51063))}; call(G.S2_258, undefined, t103420, uint32_t(1)); });
return Value(((num(({ const Value t103421[] = {({ const Value t103422[] = {({ const Value t103423[] = {seed2_51059, k_51060, Value(i_51063), Value(j_51064)}; call(G.hash_260, undefined, t103423, uint32_t(4)); }), ({ const Value t103424[] = {seed2_51059, k_51060, Value((i_51063 + 1.0)), Value(j_51064)}; call(G.hash_260, undefined, t103424, uint32_t(4)); }), u_51065}; call(G.mix3_257, undefined, t103422, uint32_t(3)); }), ({ const Value t103425[] = {({ const Value t103426[] = {seed2_51059, k_51060, Value(i_51063), Value((j_51064 + 1.0))}; call(G.hash_260, undefined, t103426, uint32_t(4)); }), ({ const Value t103427[] = {seed2_51059, k_51060, Value((i_51063 + 1.0)), Value((j_51064 + 1.0))}; call(G.hash_260, undefined, t103427, uint32_t(4)); }), u_51065}; call(G.mix3_257, undefined, t103425, uint32_t(3)); }), ({ const Value t103428[] = {Value((num(y_51062) - j_51064))}; call(G.S2_258, undefined, t103428, uint32_t(1)); })}; call(G.mix3_257, undefined, t103421, uint32_t(3)); })) * 2.0) - 1.0));
}
// smear 9263
Value w7428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_51206 = c[0]; 
return Value((truthy(({ const Value t103773 = get(self, NM(81), SITE(68583)); !truthy(t103773) ? t103773 : ({ const Value t103772[] = {TX(6561)}; call(G.lively_303, undefined, t103772, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(194), SITE(68582)))) * 0.02) * num(k_51206)) : 0.0));
}
// open 9335
Value w7432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51272 = c[0]; Value X_51273 = c[1]; 
for (Walk t103881(get(K_51272, NM(224), SITE(68665))); t103881.next();) { Value i_51274 = t103881.now();
if ((equal(get(i_51274, NM(57), SITE(68672)), TX(41)) ? (std::fabs((num(X_51273) - num(get(i_51274, NM(78), SITE(68666))))) < 170.0) : ((((({ Value t103882 = get(i_51274, NM(76), SITE(68667)); !equal(t103882, ({ 0.0; undefined; })); }) && !equal(get(i_51274, NM(57), SITE(68668)), TX(226))) && !equal(get(i_51274, NM(57), SITE(68669)), TX(222))) && less(X_51273, Value((num(get(i_51274, NM(78), SITE(68670))) - 14.0)), 1)) && less(X_51273, add(get(i_51274, NM(76), SITE(68671)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// vn 9715
Value w7465(const Call& c) { Globals& G = *now_; (void)c;     Value p_51545 = c[0]; 
return ({ const Value t104287[] = {Value(((num(p_51545) * 250.0) * 50.0)), TX(2888)}; call(G.dots_358, undefined, t104287, uint32_t(2)); });
}
// words 10625
Value w7530(const Call& c) { (void)c;     Value t_51734 = c[0]; 
return ({ const Value t104545[] = {({ const Value t104547 = ({ const Value t104546 = t_51734; invoke(t104546, NM(615), SITE(69182), nullptr, uint32_t(0)); }); ({ const Value t104548[] = {regex(TX(341), "")}; invoke(t104547, NM(20), SITE(69183), t104548, uint32_t(1)); }); })}; construct(global(NM(488), SITE(69184)), t104545, uint32_t(1)); });
}
// closePath 11763
Value w7570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_507) {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
}
(void)(G.has_506 = false);
(void)({ const Value t104763 = get(G.P3_491, NM(191), SITE(69310)); ({ const Value t104764[] = {self}; invoke(t104763, NM(242), SITE(69311), t104764, uint32_t(1)); }); });
return undefined;
}
// cell 11984
Value w7589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_51934 = c[0]; 
Value b_51935 = ({ const Value t104819 = get(self, NM(1650), SITE(69367)); ({ const Value t104820[] = {i_51934}; invoke(t104819, NM(203), SITE(69368), t104820, uint32_t(1)); }); });
if (({ Value t104821 = b_51935; !equal(t104821, ({ 0.0; undefined; })); })) {
return b_51935;
}
Value w_51936 = get(self, NM(4), SITE(69369)); Value sd_51937 = get(w_51936, NM(144), SITE(69370)); Value RG_51939 = get(get(w_51936, NM(79), SITE(69371)), NM(424), SITE(69372));
(void)(b_51935 = null);
{ double t_51941 = 0.0;
for (; ((t_51941 < 7.0) && !truthy(b_51935)); (t_51941 = (t_51941 + 1.0))) {
{
double s2_51942 = ({ Value t104825 = ({ Value t104824 = add(i_51934, Value(0.2)); add(t104824, Value((0.6 * num(({ const Value t104823[] = {sd_51937, Value((2620.0 + t_51941)), i_51934}; call(G.hash_260, undefined, t104823, uint32_t(3)); }))))); }); (num(t104825) * G.CELL3_528); }); const Value t104828 = listOf(({ const Value t104826 = w_51936; ({ const Value t104827[] = {Value(s2_51942)}; invoke(t104826, NM(432), SITE(69373), t104827, uint32_t(1)); }); })); Value ka_51943 = element(t104828, 0.0); Value kb_51944 = element(t104828, 1.0); Value u_51945 = element(t104828, 2.0); Value name_51946 = (less(u_51945, Value(0.5), 1) ? kb_51944 : ka_51943); Value T5_51947 = element(get(self, NM(1103), SITE(69374)), name_51946);
if ((!truthy(T5_51947) || ({ Value t104829 = f7590(0.0, sd_51937, i_51934); less(t104829, element(T5_51947, 0.0), 1); }))) {
continue;
}
(void)(b_51935 = ({ const Value t104830 = self; ({ const Value t104831[] = {Value(s2_51942), element(T5_51947, (1.0 + ({ double t104834 = ({ double t104833 = std::floor(({ Value t104832 = f7590(1.0, sd_51937, i_51934); (num(t104832) * (num(lengthOf(T5_51947, SITE(69375))) - 1.0)); })); (t104833 + double(i32(t_51941) >> (u32(1.0) & 31))); }); Jmod(t104834, (num(lengthOf(T5_51947, SITE(69376))) - 1.0)); }))), name_51946, i_51934, Value(t_51941)}; invoke(t104830, NM(582), SITE(69377), t104831, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1650), SITE(69378)), NM(204), SITE(69379)), Value(400.0), 1)) {
(void)({ const Value t104835 = get(self, NM(1650), SITE(69380)); invoke(t104835, NM(205), SITE(69381), nullptr, uint32_t(0)); });
}
(void)({ const Value t104836 = get(self, NM(1650), SITE(69382)); ({ const Value t104837[] = {i_51934, b_51935}; invoke(t104836, NM(206), SITE(69383), t104837, uint32_t(2)); }); });
return b_51935;
}
// ground 12076
Value w7603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52018 = c[0]; Value z_52019 = c[1]; Value h4_52020 = c[2]; 
if (((({ Value t104977 = get(self, NM(134), SITE(69525)); equal(t104977, ({ 0.0; undefined; })); }) || less(X_52018, get(self, NM(134), SITE(69526)), 0)) || less(X_52018, get(self, NM(135), SITE(69527)), 1))) {
(void)({ const Value t104978 = self; ({ const Value t104979[] = {X_52018, X_52018}; invoke(t104978, NM(75), SITE(69528), t104979, uint32_t(2)); }); });
}
for (Walk t104980(get(self, NM(210), SITE(69529))); t104980.next();) { Value b_52021 = t104980.now();
{
double a2_52022 = ({ double t104981 = std::fabs((num(X_52018) - num(get(b_52021, NM(78), SITE(69530))))); (t104981 / num(get(b_52021, NM(376), SITE(69531)))); });
if (({ double t104983 = (a2_52022 * num(get(b_52021, NM(376), SITE(69532)))); less(Value(t104983), ({ const Value t104982[] = {b_52021}; call(G.wide_533, undefined, t104982, uint32_t(1)); }), 1); })) {
continue;
}
double q2_52023 = (1.0 - num(({ const Value t104984[] = {Value(a2_52022), Value(1.0), Value(1.6)}; call(G.ease_259, undefined, t104984, uint32_t(3)); }))); Value S37_52024 = ({ const Value t104985 = self; ({ const Value t104986[] = {b_52021, X_52018}; invoke(t104985, NM(378), SITE(69533), t104986, uint32_t(2)); }); }); Value n3_52025 = (truthy(S37_52024) ? element(S37_52024, 0.0) : (truthy(get(get(b_52021, NM(87), SITE(69536)), NM(367), SITE(69537))) ? element(({ const Value t104987 = self; ({ const Value t104988[] = {b_52021, X_52018, Value(true)}; invoke(t104987, NM(378), SITE(69534), t104988, uint32_t(3)); }); }), 0.0) : get(b_52021, NM(624), SITE(69535)))); Value F7_52026 = (truthy(S37_52024) ? element(S37_52024, 1.0) : n3_52025); Value L3_52027 = get(b_52021, NM(198), SITE(69538));
if (truthy(({ const Value t104990 = ({ const Value t104989 = S37_52024; !truthy(t104989) ? t104989 : Value(less(z_52019, n3_52025, 3)); }); !truthy(t104990) ? t104990 : Value(less(z_52019, F7_52026, 2)); }))) {
{
(void)(h4_52020 = Value(({ double t104992 = ({ Value t104991 = h4_52020; Jmax(num(t104991), (num(L3_52027) - 9.0)); }); Jmin(t104992, (num(L3_52027) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_52021, NM(87), SITE(69539)), NM(367), SITE(69540))) && !equal(get(b_52021, NM(57), SITE(69541)), TX(2177)))) {
{
double u_52030 = ({ double t104993 = (num(X_52018) - num(get(b_52021, NM(78), SITE(69542)))); (t104993 / num(get(b_52021, NM(376), SITE(69543)))); }); double v_52031 = ({ double t104994 = std::log((num(z_52019) / num(get(b_52021, NM(624), SITE(69544))))); (t104994 / num(get(b_52021, NM(129), SITE(69545)))); }); double e_52032 = Jhypot(u_52030, v_52031); double g_52033 = (({ double t104995 = (u_52030 / num(get(b_52021, NM(376), SITE(69546)))); Jhypot(t104995, (v_52031 / (num(get(b_52021, NM(129), SITE(69547))) * num(z_52019)))); }) / Jmax(e_52032, 0.01)); double d_52034 = Jmax(0.0, ((e_52032 - 1.0) / Jmax(g_52033, 0.000001)));
(void)(h4_52020 = ({ const Value t104996[] = {h4_52020, Value(({ Value t104998 = h4_52020; Jmin(num(t104998), num(add(({ Value t104997 = add(L3_52027, Value((less(z_52019, F7_52026, 1) ? 1.6 : 0.6))); add(t104997, Value((d_52034 * (less(z_52019, get(b_52021, NM(624), SITE(69548)), 1) ? 0.2 : 0.1)))); }), Value(((d_52034 * d_52034) / 700.0))))); })), ({ const Value t104999[] = {z_52019, Value((num(get(b_52021, NM(224), SITE(69549))) * 0.6)), Value((num(get(b_52021, NM(224), SITE(69550))) * 0.95))}; call(G.ease_259, undefined, t104999, uint32_t(3)); })}; call(G.mix3_257, undefined, t104996, uint32_t(3)); }));
double D10_52035 = ({ double t105000 = (Jmax(0.0, (a2_52022 - 1.0)) * num(get(b_52021, NM(376), SITE(69551)))); (t105000 + (Jmax(0.0, (num(z_52019) - (3.0 * num(get(b_52021, NM(368), SITE(69552)))))) * 0.12)); });
(void)(h4_52020 = Value(({ Value t105001 = h4_52020; Jmax(num(t105001), ((num(add(L3_52027, Value(0.4))) - (D10_52035 * 0.12)) - ((D10_52035 * D10_52035) / 700.0))); })));
}
}
double away3_52028 = (Jmax(0.0, (a2_52022 - 1.0)) * num(get(b_52021, NM(376), SITE(69553)))); double side7_52029 = ((away3_52028 * 0.22) + ((away3_52028 * away3_52028) / 700.0));
if (less(z_52019, n3_52025, 0)) {
{
Value eye4_52036 = ({ Value t105004 = ({ const Value t105002 = get(self, NM(4), SITE(69554)); ({ const Value t105003[] = {X_52018}; invoke(t105002, NM(42), SITE(69555), t105003, uint32_t(1)); }); }); add(t105004, Value(G.EYE2_527)); }); double cap4_52037 = ({ Value t105006 = add(L3_52027, Value(0.4)); Jmax(num(t105006), ({ double t105005 = ((num(eye4_52036) - (((num(eye4_52036) - num(L3_52027)) * num(z_52019)) / num(n3_52025))) - 0.25); (t105005 - (num(z_52019) * 0.0012)); })); });
(void)(h4_52020 = ({ const Value t105007[] = {h4_52020, Value(Jmin(num(h4_52020), cap4_52037)), Value(q2_52023)}; call(G.mix3_257, undefined, t105007, uint32_t(3)); }));
if (truthy(({ const Value t105009 = ({ const Value t105008 = get(get(b_52021, NM(87), SITE(69556)), NM(367), SITE(69557)); !truthy(t105008) ? t105008 : Value(less(z_52019, Value((num(get(b_52021, NM(224), SITE(69558))) * 0.8)), 1)); }); !truthy(t105009) ? t105009 : Value(less(z_52019, Value(60.0), 1)); }))) {
(void)(h4_52020 = ({ const Value t105010[] = {h4_52020, Value(({ Value t105012 = h4_52020; Jmin(num(t105012), num(add(({ Value t105011 = add(L3_52027, Value(0.3)); add(t105011, Value(((num(n3_52025) - num(z_52019)) * 0.03))); }), Value(side7_52029)))); })), ({ const Value t105013[] = {z_52019, Value(60.0), Value(110.0)}; call(G.ease_259, undefined, t105013, uint32_t(3)); })}; call(G.mix3_257, undefined, t105010, uint32_t(3)); }));
}
if (truthy(S37_52024)) {
(void)(h4_52020 = Value(({ Value t105014 = h4_52020; Jmax(num(t105014), num(add(L3_52027, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_52021, NM(57), SITE(69559)), TX(2177))) {
{
if (truthy(get(get(b_52021, NM(87), SITE(69560)), NM(367), SITE(69561)))) {
(void)(h4_52020 = ({ const Value t105015[] = {h4_52020, Value(({ Value t105018 = h4_52020; Jmin(num(t105018), num(add(({ Value t105017 = ({ Value t105016 = add(L3_52027, Value(1.6)); add(t105016, Value(((num(z_52019) - num(F7_52026)) * 0.2))); }); add(t105017, Value((Jpow((num(z_52019) - num(F7_52026)), 2.0) / 900.0))); }), Value(side7_52029)))); })), Value(1.0)}; call(G.mix3_257, undefined, t105015, uint32_t(3)); }));
}
if (truthy(({ const Value t105019 = get(get(b_52021, NM(87), SITE(69562)), NM(367), SITE(69563)); !truthy(t105019) ? t105019 : Value(less(z_52019, Value((num(F7_52026) * 9.0)), 0)); }))) {
(void)(h4_52020 = ({ const Value t105020[] = {h4_52020, Value(({ Value t105022 = h4_52020; Jmax(num(t105022), num(({ Value t105021 = add(L3_52027, Value(1.0)); add(t105021, Value(Jmin(7.0, ((num(z_52019) - num(F7_52026)) * 0.012)))); }))); })), Value(q2_52023)}; call(G.mix3_257, undefined, t105020, uint32_t(3)); }));
}
}
}
}
}
}
return h4_52020;
}
// function 13051
Value w7679(const Call& c) { (void)c;     Value v_52506 = c[0]; 
return Value((num(v_52506) * 0.8));
}
// heartOf 13270
Value w7694(const Call& c) { Globals& G = *now_; (void)c;     Value world_52577 = c[0]; Value lookAt3_52578 = c[1]; Value X_52579 = c[2]; 
double j_52580 = std::floor((num(X_52579) / G.J_593)); Value id_52581 = add(add(get(world_52577, NM(144), SITE(70433)), TX(147)), Value(j_52580));
Value m3_52582 = ({ const Value t106426 = G.hearts_592; ({ const Value t106427[] = {id_52581}; invoke(t106426, NM(203), SITE(70434), t106427, uint32_t(1)); }); });
if (!truthy(m3_52582)) {
{
(void)(m3_52582 = construct(global(NM(428), SITE(70435)), nullptr, uint32_t(0)));
Value used_52583 = Value(array());
{ Value x_52584 = Value(((j_52580 * G.J_593) + 1.0)); double n3_52585 = 0.0;
for (; (({ Value t106429 = x_52584; less(t106429, Value(((j_52580 + 1.0) * G.J_593)), 0); }) && (n3_52585 < 60.0)); (n3_52585 = (n3_52585 + 1.0))) {
{
Value c2_52586 = ({ const Value t106430 = world_52577; ({ const Value t106431[] = {x_52584}; invoke(t106430, NM(126), SITE(70436), t106431, uint32_t(1)); }); }); double mid5_52587 = (num(({ Value t106432 = get(c2_52586, NM(137), SITE(70437)); add(t106432, get(c2_52586, NM(76), SITE(70438))); })) / 2.0); Value look7_52588 = ({ const Value t106433[] = {Value(mid5_52587)}; call(lookAt3_52578, undefined, t106433, uint32_t(1)); });
if (truthy(({ const Value t106434 = look7_52588; !truthy(t106434) ? t106434 : element(G.HEARTS_591, look7_52588); }))) {
{
Value l_52589 = element(G.HEARTS_591, look7_52588); double at15_52590 = double(i32(({ Value t106436 = ({ const Value t106435[] = {get(world_52577, NM(144), SITE(70439)), Value(1830.0), Value(j_52580), Value(n3_52585)}; call(G.hash_260, undefined, t106435, uint32_t(4)); }); (num(t106436) * num(lengthOf(l_52589, SITE(70440)))); })) | i32(0.0)); Value turn6_52591 = ({ const Value t106437 = l_52589; ({ const Value t106438[] = {Value(function(w7695, "", 2, {l_52589, Value(at15_52590)}, 2))}; invoke(t106437, NM(16), SITE(70441), t106438, uint32_t(1)); }); }); Value k_52593 = ({ const Value t106439 = turn6_52591; ({ const Value t106440[] = {Value(function(w7697, "", 2, {used_52583}, 2))}; invoke(t106439, NM(475), SITE(70442), t106440, uint32_t(1)); }); });
(void)({ const Value t106441 = used_52583; ({ const Value t106442[] = {k_52593}; invoke(t106441, NM(2), SITE(70443), t106442, uint32_t(1)); }); });
(void)({ const Value t106443 = m3_52582; ({ const Value t106444[] = {get(c2_52586, NM(137), SITE(70444)), k_52593}; invoke(t106443, NM(206), SITE(70445), t106444, uint32_t(2)); }); });
}
}
(void)(x_52584 = add(get(c2_52586, NM(76), SITE(70446)), Value(1.0)));
}
} }
if (less(get(G.hearts_592, NM(204), SITE(70447)), Value(20.0), 1)) {
(void)({ const Value t106445 = G.hearts_592; invoke(t106445, NM(205), SITE(70448), nullptr, uint32_t(0)); });
}
(void)({ const Value t106446 = G.hearts_592; ({ const Value t106447[] = {id_52581, m3_52582}; invoke(t106446, NM(206), SITE(70449), t106447, uint32_t(2)); }); });
}
}
return ({ const Value t106452 = ({ const Value t106448 = m3_52582; ({ const Value t106449[] = {get(({ const Value t106450 = world_52577; ({ const Value t106451[] = {X_52579}; invoke(t106450, NM(126), SITE(70450), t106451, uint32_t(1)); }); }), NM(137), SITE(70451))}; invoke(t106448, NM(203), SITE(70452), t106449, uint32_t(1)); }); }); truthy(t106452) ? t106452 : TX(4901); });
}
// flat 13974
Value w7753(const Call& c) { (void)c;     Value y_52950 = c[0]; 
return Value(function(w7754, "", 0, {y_52950}, 2));
}
// h 14059
Value w7776(const Call& c) { Globals& G = *now_; (void)c;     Value x_52985 = c[0]; Value o_52986 = c[1]; 
return Value(({ double t107454 = ({ double t107451 = (5.35 - (0.04 * num(x_52985))); (t107451 - (0.06 * (num(o_52986) - 11.8))); }); (t107454 + ({ double t107453 = (0.021 * Jpow(Jmax(0.0, ((-5.5) - num(x_52985))), 2.0)); (t107453 * num(({ const Value t107452[] = {Value(((20.0 - num(o_52986)) / 14.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t107452, uint32_t(3)); }))); })); }));
}
// function 15055
Value w7904(const Call& c) { (void)c;   const Value top4_53571 = c.fn->held_()[0]; const Value T5_53523 = c.fn->held_()[1]; const Value k_53569 = c.fn->held_()[2]; const double peak3_53527 = num(c.fn->held_()[3]); const double W9_53526 = num(c.fn->held_()[4]); const double h4_53525 = num(c.fn->held_()[5]); const Value i_53522 = c.fn->held_()[6]; const Value K_53521 = c.fn->held_()[7]; const Value P16_53524 = c.fn->held_()[8];  Value a3_53574 = c[0]; Value e_53575 = c[1]; 
return ({ Value t109038 = ({ const Value t109034[] = {a3_53574}; call(top4_53571, undefined, t109034, uint32_t(1)); }); add(t109038, Value(({ double t109037 = (truthy(double(i32(num(e_53575)) & i32(1.0))) ? 0.0 : (7.0 + (5.0 * num(({ const Value t109035 = T5_53523; ({ const Value t109036[] = {add(Value(20.0), k_53569), e_53575}; invoke(t109035, NM(165), SITE(72136), t109036, uint32_t(2)); }); }))))); (t109037 * Jmin(1.0, (f7898(a3_53574, peak3_53527, W9_53526, h4_53525, i_53522, K_53521, P16_53524) / 40.0))); }))); });
}
// function 15108
Value w7916(const Call& c) { (void)c;   const Value c2_53603 = c.fn->held_()[0];  Value p_53621 = c[0]; 
return ({ const Value t109125 = c2_53603; ({ const Value t109126[] = {({ Value t109127 = element(p_53621, 0.0); add(t109127, Value((num(element(p_53621, 2.0)) / 2.0))); }), element(p_53621, 1.0)}; invoke(t109125, NM(192), SITE(72201), t109126, uint32_t(2)); }); });
}
// land_ 15354
Value w7932(const Call& c) { (void)c;     Value K_53753 = c[0]; Value z_53754 = c[1]; Value q2_53755 = c[2]; Value t109461 = c[3]; if (t109461.undef()) t109461 = Value(1.0); Value a2_53756 = t109461; 
return ({ const Value t109462 = K_53753; ({ const Value t109463[] = {({ const Value t109464 = K_53753; ({ const Value t109465[] = {z_53754, ({ const Value t109466 = K_53753; ({ const Value t109467[] = {({ const Value t109468 = get(K_53753, NM(198), SITE(72437)); ({ const Value t109469[] = {q2_53755}; invoke(t109468, NM(302), SITE(72438), t109469, uint32_t(1)); }); }), a2_53756}; invoke(t109466, NM(315), SITE(72439), t109467, uint32_t(2)); }); })}; invoke(t109464, NM(318), SITE(72440), t109465, uint32_t(2)); }); })}; invoke(t109462, NM(268), SITE(72441), t109463, uint32_t(1)); }); });
}
// glass 18119
Value w8103(const Call& c) { Globals& G = *now_; (void)c;     Value P16_55150 = c[0]; Value r_55151 = c[1]; Value s2_55152 = c[2]; 
{ double e_55153 = 0.0;
for (; (e_55153 < 3.0); (e_55153 = (e_55153 + 1.0))) {
{
double a2_55154 = ((-34.0) + (e_55153 * 24.0)); double f3_55155 = (5.0 + double(i32((num(({ const Value t113774[] = {s2_55152, Value(e_55153)}; call(G.hash_260, undefined, t113774, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_55156 = (17.0 + (4.0 * num(({ const Value t113775[] = {s2_55152, Value(e_55153), Value(2.0)}; call(G.hash_260, undefined, t113775, uint32_t(3)); })))); Value q2_55157 = ({ Value t113776 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t113776, Jmod(num(add(Value(e_55153), s2_55152)), 3.0)); });
(void)({ const Value t113777 = P16_55150; ({ const Value t113778[] = {Value(a2_55154), Value((-1.0)), Value(w_55156), Value(((f3_55155 * 3.6) + 1.0)), q2_55157}; invoke(t113777, NM(84), SITE(75246), t113778, uint32_t(5)); }); });
(void)({ const Value t113779 = P16_55150; ({ const Value t113780[] = {Value((a2_55154 + 0.8)), Value(1.0), Value(5.0), Value(f3_55155), Value((w_55156 / 5.0)), Value(3.6), Value(((w_55156 / 5.0) - 0.9)), Value(2.5), add(s2_55152, Value(e_55153)), made(SHAPE(460), {Value(0.8)})}; invoke(t113779, NM(289), SITE(75247), t113780, uint32_t(10)); }); });
}
} }
return undefined;
}
// species 18911
Value w8172(const Call& c) { (void)c;     Value r_55397 = c[0]; 
return (less(r_55397, Value(0.55), 0) ? listed({TX(137), Value(12.0), Value(22.0)}) : (less(r_55397, Value(0.85), 0) ? listed({TX(109), Value(9.0), Value(17.0)}) : listed({TX(115), Value(1.5), Value(3.0)})));
}
// fleamarket 19669
Value w8228(const Call& c) { Globals& G = *now_; (void)c;     Value K_55714 = c[0]; Value q2_55715 = c[1]; Value T5_55716 = c[2]; 
Value P16_55717 = f140(K_55714, T5_55716, undefined);
{ double e_55718 = 0.0;
for (; (e_55718 < 4.0); (e_55718 = (e_55718 + 1.0))) {
{
double a2_55719 = ((e_55718 - 1.5) * 4.0);
(void)({ const Value t115010[] = {P16_55717, Value((a2_55719 - 1.4)), Value(2.8)}; call(G.table_806, undefined, t115010, uint32_t(3)); });
{ double u_55720 = 0.0;
for (; (u_55720 < 6.0); (u_55720 = (u_55720 + 1.0))) {
(void)({ const Value t115012 = P16_55717; ({ const Value t115013[] = {Value(((a2_55719 - 1.3) + (u_55720 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t115014[] = {get(q2_55715, NM(148), SITE(76062)), Value(e_55718), Value(u_55720)}; call(G.hash_260, undefined, t115014, uint32_t(3)); }))))), ({ Value t115016 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t115016, double(i32((num(({ const Value t115015[] = {get(q2_55715, NM(148), SITE(76063)), Value(u_55720), Value(e_55718)}; call(G.hash_260, undefined, t115015, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t115012, NM(84), SITE(76064), t115013, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_55718) & i32(1.0)))) {
(void)({ const Value t115017[] = {P16_55717, Value(a2_55719), Value(2.6), Value(1.5), ({ Value t115018 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t115018, double(i32(e_55718) >> (u32(1.0) & 31))); })}; call(G.umbrella_805, undefined, t115017, uint32_t(5)); });
}
(void)({ const Value t115019 = P16_55717; ({ const Value t115020[] = {listed({listed({listed({Value((a2_55719 + 1.8)), Value(0.0)}), listed({Value((a2_55719 + 1.8)), Value(1.7)}), listed({Value((a2_55719 + 3.0)), Value(1.7)}), listed({Value((a2_55719 + 3.0)), Value(0.0)})})}), get(P16_55717, NM(274), SITE(76065)), Value(0.9)}; invoke(t115019, NM(281), SITE(76066), t115020, uint32_t(3)); }); });
{ double u_55721 = 0.0;
for (; (u_55721 < 4.0); (u_55721 = (u_55721 + 1.0))) {
(void)({ const Value t115022 = P16_55717; ({ const Value t115023[] = {Value(((a2_55719 + 1.9) + (u_55721 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t115024 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t115024, u_55721); }), Value(false)}; invoke(t115022, NM(84), SITE(76067), t115023, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t115025[] = {K_55714}; call(G.out_800, undefined, t115025, uint32_t(1)); }))) {
{ double e_55722 = 0.0;
for (; (e_55722 < 7.0); (e_55722 = (e_55722 + 1.0))) {
(void)({ const Value t115027[] = {K_55714, q2_55715, Value(((-7.0) + (e_55722 * 2.3))), made(SHAPE(235), {Value((truthy(double(i32(e_55722) & i32(1.0))) ? 1.0 : (-1.0))), ((e_55722 == 3.0) ? TX(99) : ({ 0.0; undefined; }))}), Value(e_55722)}; call(G.one2_802, undefined, t115027, uint32_t(5)); });
} }
}
return undefined;
}
// function 20370
Value w8277(const Call& c) { (void)c;   const Value r_55954 = c.fn->held_()[0]; const Value a2_55950 = c.fn->held_()[1]; const Value b_55951 = c.fn->held_()[2]; const Value c2_55952 = c.fn->held_()[3]; Box* n3_55953 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_55955 = c[0]; Value y_55956 = c[1]; 
return add(x_55955, Value(({ double t115660 = (num(y_55956) - num(x_55955)); (t115660 * num(f8276(a2_55950, b_55951, c2_55952, n3_55953))); })));
}
// leaf 21420
Value w8327(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56138 = c[0]; Value w_56139 = c[1]; Value h4_56140 = c[2]; 
(void)({ const Value t115928 = P16_56138; ({ const Value t115929[] = {({ const Value t115930[] = {Value((-5.0)), Value((-5.0)), add(w_56139, Value(5.0)), add(h4_56140, Value(5.0))}; call(G.bx_880, undefined, t115930, uint32_t(4)); }), listed({Value(84.0), Value(110.0), Value(56.0)})}; invoke(t115928, NM(208), SITE(76537), t115929, uint32_t(2)); }); });
(void)({ const Value t115931[] = {P16_56138, w_56139, h4_56140, Value(130.0), listed({Value(132.0), Value(166.0), Value(86.0)}), Value(3.0)}; call(G.leaves_885, undefined, t115931, uint32_t(6)); });
return undefined;
}
// function 22930
Value w8360(const Call& c) { Globals& G = *now_; (void)c;     const Value t116109 = listOf(c[0]); Value n3_56246 = element(t116109, 0.0); Value c2_56247 = element(t116109, 1.0); Value rim4_56248 = element(t116109, 2.0); Value brake_56249 = element(t116109, 3.0); Value more8_56250 = element(t116109, 4.0); 
return ({ Obj* t116110 = object(5); t116110->put(NM(153), n3_56246); t116110->put(NM(167), c2_56247); t116110->put(NM(233), ({ const Value t116111 = rim4_56248; truthy(t116111) ? t116111 : G.GREY2_927; })); t116110->put(NM(670), ({ const Value t116112 = brake_56249; truthy(t116112) ? t116112 : TX(6809); })); copyInto(t116110, more8_56250); Value{t116110}; });
}
// function 26421
Value w8465(const Call& c) { (void)c;   const double n3_56626 = num(c.fn->held_()[0]); const Value q2_56622 = c.fn->held_()[1]; const Value L3_56628 = c.fn->held_()[2];  const Value t116911 = listOf(c[0]); Value x_56643 = element(t116911, 0.0); Value y_56644 = element(t116911, 1.0); Value r_56645 = element(t116911, 2.0); Value i_56646 = c[1]; 
const Value t116912 = listOf(f8464((num(i_56646) / n3_56626), L3_56628)); Value X_56647 = element(t116912, 0.0); Value Y_56648 = element(t116912, 1.0);
return listed({add(x_56643, Value(({ double t116913 = (num(X_56647) - num(x_56643)); (t116913 * num(get(q2_56622, NM(668), SITE(77038)))); }))), add(y_56644, Value(({ double t116914 = (num(Y_56648) - num(y_56644)); (t116914 * num(get(q2_56622, NM(668), SITE(77039)))); }))), r_56645});
}
// calm2 29961
Value f8622(Value o_57242, double u_57232, double dv3_57229) { 
(void)({ const double t118470 = Jmax(num(get(o_57242, NM(118), SITE(78579))), (u_57232 + dv3_57229)); set(o_57242, NM(118), Value(t118470), SITE(78580)); t118470; });
return undefined;
}
Value w8622(const Call& c) { (void)c; const double u_57232 = num(c.fn->held_()[0]); const double dv3_57229 = num(c.fn->held_()[1]); return Value(f8622(c[0], u_57232, dv3_57229)); }
// fresh 30735
Value w8698(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t119366 = 0.0; set(self, NM(210), Value(t119366), SITE(79441)); t119366; });
(void)({ const Value t119367 = null; set(self, NM(87), t119367, SITE(79442)); t119367; });
(void)({ const Value t119368 = null; set(self, NM(730), t119368, SITE(79443)); t119368; });
(void)({ const Value t119369 = null; set(self, NM(335), t119369, SITE(79444)); t119369; });
(void)({ const Value t119370 = null; set(self, NM(85), t119370, SITE(79445)); t119370; });
(void)({ const bool t119371 = false; set(self, NM(415), Value(t119371), SITE(79446)); t119371; });
(void)({ const double t119372 = 0.0; set(self, NM(2812), Value(t119372), SITE(79447)); t119372; });
(void)({ const Value t119373 = get(self, NM(1474), SITE(79448)); ({ const Value t119374[] = {Value(0.0)}; invoke(t119373, NM(188), SITE(79449), t119374, uint32_t(1)); }); });
(void)({ const double t119375 = 0.0; set(self, NM(2842), Value(t119375), SITE(79450)); t119375; });
return undefined;
}
// wave 33121
Value w8849(const Call& c) { Globals& G = *now_; (void)c;     Value t_58614 = c[0]; 
return made(SHAPE(119), {listed({Value((0.2 + (0.1 * num(({ const Value t122588[] = {Value((num(t_58614) * 9.0))}; call(G.sin2_1211, undefined, t122588, uint32_t(1)); }))))), Value(0.46)}), G.E_1225});
}
// monkey 36924
Value w9005(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58965 = c[0]; Value x_58966 = c[1]; Value y_58967 = c[2]; Value m3_58968 = c[3]; Value o_58969 = c[4]; 
return f954(c2_58965, x_58966, y_58967, m3_58968, o_58969, get(G.KINDS3_1303, NM(2895), SITE(83246)), 0.0);
}
// outfit 37824
Value w9104(const Call& c) { Globals& G = *now_; (void)c;     Value K_59334 = c[0]; Value a2_59335 = c[1]; Value t123885 = c[2]; if (t123885.undef()) t123885 = (equal(get(a2_59335, NM(57), SITE(83759)), TX(976)) ? Value(7.0) : get(a2_59335, NM(50), SITE(83758))); Value id_59336 = t123885; 
return ({ Obj* t123886 = object(5); copyInto(t123886, f1001(id_59336, a2_59335)); t123886->put(NM(245), get(get(K_59334, NM(198), SITE(83760)), NM(230), SITE(83761))); t123886->put(NM(804), Value(function(w9105, "face", 1, {K_59334}, 2))); copyInto(t123886, (truthy(get(a2_59335, NM(1114), SITE(83762))) ? made(SHAPE(1495), {made(SHAPE(1496), {TX(6959), Value(1.0)}), TX(6960), TX(6960), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t123886, (truthy(get(a2_59335, NM(58), SITE(83767))) ? made(SHAPE(140), {(truthy(({ const Value t123889 = G.NOTOUT_1406; ({ const Value t123890[] = {get(a2_59335, NM(58), SITE(83765))}; invoke(t123889, NM(58), SITE(83766), t123890, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t123888 = ({ Value t123887 = G.PACKET_1401; element(t123887, get(a2_59335, NM(58), SITE(83763))); }); truthy(t123888) ? t123888 : get(a2_59335, NM(58), SITE(83764)); }))}) : Value(0.0))); Value{t123886}; });
}
// rows 38402
Value w9143(const Call& c) { (void)c;     Value x02_59450 = c[0]; Value x12_59451 = c[1]; Value l_59452 = c[2]; 
return ({ const Value t124362 = l_59452; ({ const Value t124363[] = {Value(function(w9144, "", 1, {x02_59450, x12_59451}, 2))}; invoke(t124362, NM(16), SITE(84171), t124363, uint32_t(1)); }); });
}
// function 39236
Value w9197(const Call& c) { Globals& G = *now_; (void)c;   const Value front6_59773 = c.fn->held_()[0]; const Value id_59771 = c.fn->held_()[1]; const Value i_59772 = c.fn->held_()[2];  Value x_59775 = c[0]; 
if (truthy(front6_59773)) {
return ({ const Value t125353 = element(G.AHEAD_1452, id_59771); !t125353.none() ? t125353 : Value(5.35); });
}
if (equal(id_59771, TX(80))) {
{
Value k_59776 = ({ const Value t125354[] = {get(i_59772, NM(409), SITE(84627)), get(i_59772, NM(511), SITE(84628))}; call(G.pumpsOf_355, undefined, t125354, uint32_t(2)); });
if (!equal(k_59776, TX(995))) {
return Value((equal(k_59776, TX(1899)) ? 6.0 : 5.75));
}
double n3_59777 = 0.0;
while (((n3_59777 < 3.0) && less(x_59775, element(({ Value t125355 = G.THATCH3_1451; element(t125355, (n3_59777 + 1.0)); }), 0.0), 1))) {
(n3_59777 = (n3_59777 + 1.0));
}
const Value t125357 = listOf(({ Value t125356 = G.THATCH3_1451; element(t125356, n3_59777); })); Value a2_59778 = element(t125357, 0.0); Value h4_59779 = element(t125357, 1.0); const Value t125359 = listOf(({ Value t125358 = G.THATCH3_1451; element(t125358, (n3_59777 + 1.0)); })); Value b_59780 = element(t125359, 0.0); Value j_59781 = element(t125359, 1.0);
return Value((num(add(h4_59779, Value(({ double t125361 = ({ double t125360 = (num(j_59781) - num(h4_59779)); (t125360 * (num(x_59775) - num(a2_59778))); }); (t125361 / (num(b_59780) - num(a2_59778))); })))) - 0.08));
}
}
return ({ const Value t125364 = element(G.TOPS2_1449, id_59771); !t125364.none() ? t125364 : (equal(get(i_59772, NM(130), SITE(84631)), TX(240)) ? Value((5.25 + (num(x_59775) * 0.0136))) : ({ const Value t125363 = ({ Value t125362 = G.OWN3_1450; element(t125362, get(i_59772, NM(130), SITE(84629))); }); !t125363.none() ? t125363 : get(G.OWN3_1450, NM(556), SITE(84630)); })); });
}
// function 40100
static Sleeper g9273(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_60075 = c.fn->held_()[0]; const Value o_60076 = c.fn->held_()[1]; Value S37_60077 = c[0]; 
Value s2_60078 = ({ const Value t126406 = S37_60077; ({ const Value t126407[] = {Value((-1.0)), Value(1.0)}; invoke(t126406, NM(1066), SITE(85647), t126407, uint32_t(2)); }); }); Value X_60079 = ({ const Value t126408 = Value(function(w9274, "", 1, {S37_60077}, 2)); ({ const Value t126409[] = {Value(({ Value t126419 = ({ const Value t126413 = ({ Value t126411; t126411 = ({ const Value t126412 = get(get(S37_60077, NM(1074), SITE(85648)), NM(225), SITE(85649)); if (t126412.none()) goto L126410; element(t126412, 0.0); }); L126410: t126411; }); !t126413.none() ? t126413 : Value((-12.0)); }); Jmax(num(t126419), ({ Value t126418 = ({ const Value t126417 = ({ Value t126415; t126415 = ({ const Value t126416 = get(get(S37_60077, NM(1074), SITE(85650)), NM(225), SITE(85651)); if (t126416.none()) goto L126414; element(t126416, 1.0); }); L126414: t126415; }); !t126417.none() ? t126417 : Value(12.0); }); Jmin(num(t126418), num(get(S37_60077, NM(7), SITE(85652)))); })); }))}; call(t126408, undefined, t126409, uint32_t(1)); }); }); Value y_60080 = ({ const Value t126425 = ({ Value t126421; t126421 = ({ const Value t126422 = get(S37_60077, NM(1074), SITE(85653)); const Value t126423 = get(t126422, NM(284), SITE(85654)); if (t126423.none()) goto L126420; ({ const Value t126424[] = {X_60079}; call(t126423, t126422, t126424, uint32_t(1)); }); }); L126420: t126421; }); !t126425.none() ? t126425 : Value(5.45); }); Value b_60081 = ({ const Value t126426 = S37_60077; ({ const Value t126427[] = {kind3_60075, null, made(SHAPE(1510), {Value((num(X_60079) - (num(s2_60078) * 15.0))), Value(14.25), add(y_60080, ({ const Value t126428 = S37_60077; ({ const Value t126429[] = {Value(2.5), Value(6.0)}; invoke(t126428, NM(153), SITE(85655), t126429, uint32_t(2)); }); })), s2_60078, ({ const Value t126430 = get(o_60076, NM(87), SITE(85656)); truthy(t126430) ? t126430 : Value(1.0); }), Value(0.02)})}; invoke(t126426, NM(1068), SITE(85657), t126427, uint32_t(3)); }); });
(void)({ const bool t126431 = true; set(S37_60077, NM(331), Value(t126431), SITE(85658)); t126431; });
(void)(co_await Each{({ const Value t126432 = b_60081; ({ const Value t126433[] = {X_60079, y_60080, made(SHAPE(302), {Value(true)})}; invoke(t126432, NM(1084), SITE(85659), t126433, uint32_t(3)); }); })});
Value T5_60082 = ({ const Value t126434 = S37_60077; ({ const Value t126435[] = {Value(18.0), Value(55.0)}; invoke(t126434, NM(153), SITE(85660), t126435, uint32_t(2)); }); });
{ double t_60084 = 0.0;
for (; less(Value(t_60084), T5_60082, 0); (void)(t_60084 = (t_60084 + 4.0))) {
{
if ((t_60084 > 13.0)) {
(void)({ const bool t126437 = false; set(S37_60077, NM(331), Value(t126437), SITE(85661)); t126437; });
}
if (truthy(({ const Value t126440 = ({ const Value t126438 = S37_60077; ({ const Value t126439[] = {Value(0.35)}; invoke(t126438, NM(259), SITE(85662), t126439, uint32_t(1)); }); }); !truthy(t126440) ? t126440 : get(o_60076, NM(1051), SITE(85663)); }))) {
(void)({ const Value t126441 = S37_60077; ({ const Value t126442[] = {({ const Value t126443 = S37_60077; ({ const Value t126444[] = {get(o_60076, NM(1051), SITE(85664))}; invoke(t126443, NM(1066), SITE(85665), t126444, uint32_t(1)); }); }), ({ const Value t126445 = get(o_60076, NM(1052), SITE(85666)); truthy(t126445) ? t126445 : Value((-16.0)); }), b_60081}; invoke(t126441, NM(1051), SITE(85667), t126442, uint32_t(3)); }); });
}
if (truthy(({ const Value t126446 = S37_60077; ({ const Value t126447[] = {Value(0.3)}; invoke(t126446, NM(259), SITE(85668), t126447, uint32_t(1)); }); }))) {
(void)({ const double t126448 = (-num(get(b_60081, NM(152), SITE(85669)))); set(b_60081, NM(152), Value(t126448), SITE(85670)); t126448; });
}
(void)({ const double t126451 = (truthy(({ const Value t126449 = S37_60077; ({ const Value t126450[] = {Value(0.3)}; invoke(t126449, NM(259), SITE(85671), t126450, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_60081, NM(919), Value(t126451), SITE(85672)); t126451; });
(void)(co_await Each{({ const Value t126452 = S37_60077; ({ const Value t126453[] = {({ const Value t126454 = S37_60077; ({ const Value t126455[] = {Value(2.0), Value(5.0)}; invoke(t126454, NM(153), SITE(85673), t126455, uint32_t(2)); }); })}; invoke(t126452, NM(1004), SITE(85674), t126453, uint32_t(1)); }); })});
if (truthy(({ const Value t126456 = get(get(S37_60077, NM(581), SITE(85675)), NM(942), SITE(85676)); truthy(t126456) ? t126456 : Value(less(get(get(S37_60077, NM(581), SITE(85677)), NM(1091), SITE(85678)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t126457 = S37_60077; ({ const Value t126458[] = {Value(0.06)}; invoke(t126457, NM(259), SITE(85679), t126458, uint32_t(1)); }); }))) {
(void)({ const Value t126459 = S37_60077; ({ const Value t126460[] = {TX(1344), get(b_60081, NM(7), SITE(85680)), Value(14.0), Value(60.0), made(SHAPE(245), {Value(0.08)})}; invoke(t126459, NM(1078), SITE(85681), t126460, uint32_t(5)); }); });
}
}
} }
(void)({ const double t126461 = 0.0; set(b_60081, NM(919), Value(t126461), SITE(85682)); t126461; });
(void)(co_await Each{({ const Value t126462 = b_60081; ({ const Value t126463[] = {({ Value t126466 = get(b_60081, NM(7), SITE(85683)); add(t126466, Value((num(({ const Value t126464 = S37_60077; ({ const Value t126465[] = {Value((-1.0)), Value(1.0)}; invoke(t126464, NM(1066), SITE(85684), t126465, uint32_t(2)); }); })) * 17.0))); }), add(y_60080, ({ const Value t126467 = S37_60077; ({ const Value t126468[] = {Value(3.0), Value(7.0)}; invoke(t126467, NM(153), SITE(85685), t126468, uint32_t(2)); }); })), made(SHAPE(303), {Value(false)})}; invoke(t126462, NM(1084), SITE(85686), t126463, uint32_t(3)); }); })});
(void)({ const bool t126469 = true; set(b_60081, NM(1073), Value(t126469), SITE(85687)); t126469; });
co_return undefined;
}
Value w9273(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9273(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44866
static Sleeper g9381(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60382 = c[0]; 
Value s2_60383 = ({ const Value t128377 = S37_60382; ({ const Value t128378[] = {TX(13), TX(9)}; invoke(t128377, NM(1066), SITE(87059), t128378, uint32_t(2)); }); }); Value a2_60384 = ({ const Value t128379 = S37_60382; ({ const Value t128380[] = {TX(1025), s2_60383}; invoke(t128379, NM(1067), SITE(87060), t128380, uint32_t(2)); }); });
(void)({ const Value t128383 = ({ const Value t128381 = S37_60382; ({ const Value t128382[] = {TX(7005), TX(7006), TX(101)}; invoke(t128381, NM(1066), SITE(87061), t128382, uint32_t(3)); }); }); set(a2_60384, NM(175), t128383, SITE(87062)); t128383; });
(void)({ const double t128384 = 2.0; set(a2_60384, NM(113), Value(t128384), SITE(87063)); t128384; });
(void)({ const Value t128385 = TX(1274); set(a2_60384, NM(114), t128385, SITE(87064)); t128385; });
(void)({ const Value t128386 = TX(1283); set(a2_60384, NM(58), t128386, SITE(87065)); t128386; });
(void)(co_await Each{({ const Value t128387 = a2_60384; ({ const Value t128388[] = {get(S37_60382, NM(7), SITE(87066)), get(S37_60382, NM(146), SITE(87067))}; invoke(t128387, NM(1065), SITE(87068), t128388, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128389 = a2_60384; ({ const Value t128390[] = {TX(1015), Value(5.0), made(SHAPE(140), {TX(1153)})}; invoke(t128389, NM(1069), SITE(87069), t128390, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128391 = a2_60384; ({ const Value t128392[] = {TX(1275), Value(5.0), made(SHAPE(140), {TX(1558)})}; invoke(t128391, NM(1069), SITE(87070), t128392, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128393 = a2_60384; ({ const Value t128394[] = {TX(817), Value(1.6)}; invoke(t128393, NM(1069), SITE(87071), t128394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128395 = a2_60384; ({ const Value t128396[] = {Value((equal(s2_60383, TX(13)) ? 1.0 : (-1.0)))}; invoke(t128395, NM(585), SITE(87072), t128396, uint32_t(1)); }); })});
co_return undefined;
}
Value w9381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44923
static Sleeper g9393(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60411 = c[0]; 
Value s2_60412 = ({ const Value t128514 = S37_60411; ({ const Value t128515[] = {Value((-1.0)), Value(1.0)}; invoke(t128514, NM(1066), SITE(87149), t128515, uint32_t(2)); }); }); const Value t128516 = listOf(get(S37_60411, NM(353), SITE(87150))); Value a2_60413 = element(t128516, 0.0); Value b_60414 = element(t128516, 1.0); Value c2_60415 = ({ const Value t128517 = S37_60411; ({ const Value t128518[] = {TX(1260), null, made(SHAPE(246), {(less(s2_60412, Value(0.0), 0) ? add(b_60414, Value(1.0)) : Value((num(a2_60413) - 1.0))), get(S37_60411, NM(146), SITE(87151))})}; invoke(t128517, NM(1068), SITE(87152), t128518, uint32_t(3)); }); });
(void)({ const Value t128519 = s2_60412; set(c2_60415, NM(152), t128519, SITE(87153)); t128519; });
(void)(co_await Each{({ const Value t128520 = c2_60415; ({ const Value t128521[] = {get(S37_60411, NM(7), SITE(87154)), get(S37_60411, NM(146), SITE(87155)), made(SHAPE(229), {Value(0.6)})}; invoke(t128520, NM(1065), SITE(87156), t128521, uint32_t(3)); }); })});
if (truthy(({ const Value t128522 = S37_60411; ({ const Value t128523[] = {Value(0.5)}; invoke(t128522, NM(259), SITE(87157), t128523, uint32_t(1)); }); }))) {
(void)({ const Value t128524 = S37_60411; ({ const Value t128525[] = {TX(7009), Value((-22.0)), c2_60415}; invoke(t128524, NM(1051), SITE(87158), t128525, uint32_t(3)); }); });
}
(void)({ const Value t128526 = TX(1616); set(c2_60415, NM(1090), t128526, SITE(87159)); t128526; });
{ double i_60416 = 0.0;
for (; (i_60416 < 4.0); (i_60416 = (i_60416 + 1.0))) {
{
(void)({ const double t128528 = (truthy(double(i32(i_60416) & i32(1.0))) ? 1.0 : 0.0); set(c2_60415, NM(919), Value(t128528), SITE(87160)); t128528; });
(void)(co_await Each{({ const Value t128529 = S37_60411; ({ const Value t128530[] = {({ const Value t128531 = S37_60411; ({ const Value t128532[] = {Value(2.0), Value(5.0)}; invoke(t128531, NM(153), SITE(87161), t128532, uint32_t(2)); }); })}; invoke(t128529, NM(1004), SITE(87162), t128530, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_60411, NM(581), SITE(87163)), NM(1091), SITE(87164)), Value(0.5), 1)) {
(void)({ const Value t128533 = S37_60411; ({ const Value t128534[] = {TX(1480), Value((-20.0)), c2_60415}; invoke(t128533, NM(1051), SITE(87165), t128534, uint32_t(3)); }); });
}
(void)({ const double t128535 = 0.0; set(c2_60415, NM(919), Value(t128535), SITE(87166)); t128535; });
(void)({ const Value t128536 = TX(1260); set(c2_60415, NM(1090), t128536, SITE(87167)); t128536; });
(void)(co_await Each{({ const Value t128537 = c2_60415; ({ const Value t128538[] = {(less(s2_60412, Value(0.0), 0) ? Value((num(element(get(S37_60411, NM(353), SITE(87168)), 0.0)) - 1.0)) : add(element(get(S37_60411, NM(353), SITE(87169)), 1.0), Value(1.0))), get(S37_60411, NM(146), SITE(87170)), made(SHAPE(229), {Value((truthy(({ const Value t128539 = S37_60411; ({ const Value t128540[] = {Value(0.3)}; invoke(t128539, NM(259), SITE(87171), t128540, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t128537, NM(1065), SITE(87172), t128538, uint32_t(3)); }); })});
(void)({ const bool t128541 = true; set(c2_60415, NM(1073), Value(t128541), SITE(87173)); t128541; });
co_return undefined;
}
Value w9393(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9393(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 46182
Value w9455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60633 = c[0]; Value b_60634 = c[1]; 
return add(a2_60633, Value(({ double t129478 = (num(b_60634) - num(a2_60633)); (t129478 * num(({ const Value t129477 = self; invoke(t129477, NM(165), SITE(87911), nullptr, uint32_t(0)); }))); })));
}
// water 47393
Value w9659(const Call& c) { Globals& G = *now_; (void)c;     Value K_61556 = c[0]; Value a2_61557 = c[1]; Value x_61558 = c[2]; Value y_61559 = c[3]; Value m3_61560 = c[4]; 
Value P16_61561 = ({ const Value t131498[] = {K_61556, a2_61557, x_61558, y_61559, m3_61560}; call(G.pen2_1573, undefined, t131498, uint32_t(5)); }); Value u_61562 = ({ const Value t131499[] = {Value((num(get(a2_61557, NM(160), SITE(89489))) / 0.5))}; call(G.clamp7_1555, undefined, t131499, uint32_t(1)); });
(void)({ const Value t131500 = get(K_61556, NM(167), SITE(89490)); invoke(t131500, NM(35), SITE(89491), nullptr, uint32_t(0)); });
(void)({ const Value t131501 = get(K_61556, NM(167), SITE(89492)); const Value t131503 = get(t131501, NM(30), SITE(89493)); const double t131504 = (num(t131503) * (1.0 - num(({ const Value t131505[] = {Value(((num(get(a2_61557, NM(160), SITE(89494))) - 0.4) / 0.4))}; call(G.clamp7_1555, undefined, t131505, uint32_t(1)); })))); set(t131501, NM(30), Value(t131504), SITE(89495)); t131504; });
{ double i_61563 = 0.0;
for (; (i_61563 < 12.0); (i_61563 = (i_61563 + 1.0))) {
(void)({ const Value t131507 = P16_61561; ({ const Value t131508[] = {Value((0.1 + (num(u_61562) * (1.4 + (Jmod(i_61563, 4.0) * 0.2))))), Value(({ double t131510 = ({ double t131509 = (1.0 + (0.5 * num(u_61562))); (t131509 - ((1.6 * num(u_61562)) * num(u_61562))); }); (t131510 + (Jmod(i_61563, 5.0) * 0.1)); })), Value(0.05), ({ const Value t131511 = K_61556; ({ const Value t131512[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t131511, NM(268), SITE(89496), t131512, uint32_t(2)); }); }), Value(false)}; invoke(t131507, NM(267), SITE(89497), t131508, uint32_t(5)); }); });
} }
(void)({ const Value t131513 = get(K_61556, NM(167), SITE(89498)); invoke(t131513, NM(40), SITE(89499), nullptr, uint32_t(0)); });
return undefined;
}
// dots2 47894
Value w9689(const Call& c) { Globals& G = *now_; (void)c;     Value x02_61742 = c[0]; Value x12_61743 = c[1]; Value y02_61744 = c[2]; Value y12_61745 = c[3]; Value g_61746 = c[4]; Value sd_61747 = c[5]; 
Value t_61748 = TX(2);
{ double j_61749 = 0.0; Value y_61750 = y02_61744;
for (; less(y_61750, y12_61745, 0); (void)(y_61750 = ({ Value t132198 = y_61750; add(t132198, Value((num(g_61746) * 0.8))); })), (j_61749 = (j_61749 + 1.0))) {
{ double i_61751 = 0.0; Value x_61752 = add(x02_61742, Value(((double(i32(j_61749) & i32(1.0)) * num(g_61746)) / 2.0)));
for (; less(x_61752, x12_61743, 0); (void)(x_61752 = add(x_61752, g_61746)), (i_61751 = (i_61751 + 1.0))) {
{
Value X_61753 = ({ Value t132203 = x_61752; add(t132203, Value(({ double t132202 = (num(g_61746) * 0.4); (t132202 * (num(({ const Value t132201[] = {sd_61747, Value(i_61751), Value(j_61749)}; call(G.hash_260, undefined, t132201, uint32_t(3)); })) - 0.5)); }))); }); Value Y_61754 = ({ Value t132206 = y_61750; add(t132206, Value(({ double t132205 = (num(g_61746) * 0.3); (t132205 * (num(({ const Value t132204[] = {sd_61747, Value(i_61751), Value(j_61749), Value(2.0)}; call(G.hash_260, undefined, t132204, uint32_t(4)); })) - 0.5)); }))); }); double r_61755 = (num(g_61746) * (0.2 + (0.1 * num(({ const Value t132207[] = {sd_61747, Value(i_61751), Value(j_61749), Value(3.0)}; call(G.hash_260, undefined, t132207, uint32_t(4)); })))));
(void)(t_61748 = ({ Value t132224 = t_61748; add(t132224, glue({TX(278), ({ const Value t132208 = add(X_61753, Value(r_61755)); ({ const Value t132209[] = {Value(3.0)}; invoke(t132208, NM(201), SITE(90011), t132209, uint32_t(1)); }); }), TX(249), ({ const Value t132210 = Y_61754; ({ const Value t132211[] = {Value(3.0)}; invoke(t132210, NM(201), SITE(90012), t132211, uint32_t(1)); }); }), TX(1990), ({ const Value t132212 = X_61753; ({ const Value t132213[] = {Value(3.0)}; invoke(t132212, NM(201), SITE(90013), t132213, uint32_t(1)); }); }), TX(249), ({ const Value t132214 = add(Y_61754, Value((r_61755 * 0.8))); ({ const Value t132215[] = {Value(3.0)}; invoke(t132214, NM(201), SITE(90014), t132215, uint32_t(1)); }); }), TX(1990), ({ const Value t132216 = Value((num(X_61753) - r_61755)); ({ const Value t132217[] = {Value(3.0)}; invoke(t132216, NM(201), SITE(90015), t132217, uint32_t(1)); }); }), TX(249), ({ const Value t132218 = Y_61754; ({ const Value t132219[] = {Value(3.0)}; invoke(t132218, NM(201), SITE(90016), t132219, uint32_t(1)); }); }), TX(1990), ({ const Value t132220 = X_61753; ({ const Value t132221[] = {Value(3.0)}; invoke(t132220, NM(201), SITE(90017), t132221, uint32_t(1)); }); }), TX(249), ({ const Value t132222 = Value((num(Y_61754) - (r_61755 * 0.8))); ({ const Value t132223[] = {Value(3.0)}; invoke(t132222, NM(201), SITE(90018), t132223, uint32_t(1)); }); }), TX(3780)})); }));
}
} }
} }
return t_61748;
}
// function 49266
Value w9836(const Call& c) { (void)c;   const Value o_62039 = c.fn->held_()[0]; const Value u_62046 = c.fn->held_()[1];   
return add(add(o_62039, u_62046), Value(0.2));
}
// sky 53371
Value w10160(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64026 = c[0]; 
const Value t137489 = K_64026; needObject(t137489); Value c2_64027 = get(t137489, NM(167), SITE(93630)); Value box10_64028 = get(t137489, NM(84), SITE(93631)); Value right_64029 = get(t137489, NM(332), SITE(93632)); Value css12_64030 = get(t137489, NM(268), SITE(93633)); Value mixc17_64031 = get(t137489, NM(269), SITE(93634)); Value L3_64032 = get(t137489, NM(198), SITE(93635)); Value yh_64033 = get(t137489, NM(779), SITE(93636)); Value s2_64034 = get(t137489, NM(78), SITE(93637)); Value here3_64035 = get(t137489, NM(158), SITE(93638)); double H6_64036 = (num(yh_64033) - num(get(box10_64028, NM(8), SITE(93639)))); double hide_64037 = ({ double t137493 = (0.96 * num(get(self, NM(987), SITE(93640)))); double t137494 = (0.8 * num(({ const Value t137490[] = {get(self, NM(3016), SITE(93641)), Value(0.05), Value(0.6)}; call(G.ease_259, undefined, t137490, uint32_t(3)); }))); double t137495 = (0.97 * num(({ const Value t137491[] = {get(here3_64035, NM(216), SITE(93642)), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t137491, uint32_t(3)); }))); Jmax(Jmax(Jmax(t137493, t137494), t137495), (0.5 * num(({ const Value t137492[] = {get(here3_64035, NM(141), SITE(93643)), Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t137492, uint32_t(3)); })))); });
if ((hide_64037 > 0.02)) {
{
Value g_64039 = ({ const Value t137496 = c2_64027; ({ const Value t137497[] = {Value(0.0), get(box10_64028, NM(8), SITE(93644)), Value(0.0), add(yh_64033, Value(2.0))}; invoke(t137496, NM(300), SITE(93645), t137497, uint32_t(4)); }); });
(void)({ const Value t137498 = g_64039; ({ const Value t137499[] = {Value(0.0), ({ const Value t137500[] = {get(L3_64032, NM(13), SITE(93646)), Value(hide_64037)}; call(css12_64030, undefined, t137500, uint32_t(2)); })}; invoke(t137498, NM(45), SITE(93647), t137499, uint32_t(2)); }); });
(void)({ const Value t137501 = g_64039; ({ const Value t137502[] = {Value(1.0), ({ const Value t137503[] = {get(L3_64032, NM(308), SITE(93648)), Value(hide_64037)}; call(css12_64030, undefined, t137503, uint32_t(2)); })}; invoke(t137501, NM(45), SITE(93649), t137502, uint32_t(2)); }); });
(void)({ const Value t137504 = g_64039; set(c2_64027, NM(27), t137504, SITE(93650)); t137504; });
(void)({ const Value t137505 = c2_64027; ({ const Value t137506[] = {get(box10_64028, NM(7), SITE(93651)), get(box10_64028, NM(8), SITE(93652)), Value((num(right_64029) - num(get(box10_64028, NM(7), SITE(93653))))), Value((H6_64036 + 2.0))}; invoke(t137505, NM(46), SITE(93654), t137506, uint32_t(4)); }); });
}
}
double h4_64038 = ({ double t137508 = ({ Value t137507 = get(self, NM(758), SITE(93655)); (num(t137507) * (1.0 - num(get(self, NM(987), SITE(93656))))); }); (t137508 * (1.0 - num(get(here3_64035, NM(216), SITE(93657))))); });
if ((h4_64038 > 0.04)) {
for (Walk t137509(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t137509.next();) { const Value t137510 = listOf(t137509.now()); Value e_64040 = element(t137510, 0.0); Value low9_64041 = element(t137510, 1.0); Value sc_64042 = element(t137510, 2.0); Value al_64043 = element(t137510, 3.0); Value sp_64044 = element(t137510, 4.0);
{
Value y02_64045 = ({ Value t137511 = get(box10_64028, NM(8), SITE(93658)); add(t137511, Value(((H6_64036 * num(low9_64041)) * (0.55 + (0.45 * h4_64038))))); }); double off3_64046 = ({ double t137513 = ({ double t137512 = ((num(s2_64034) * 0.05) * num(sp_64044)); (t137512 - ((num(get(self, NM(1231), SITE(93659))) * 1.6) * num(sp_64044))); }); (t137513 + (900.0 * num(e_64040))); }); Value col_64047 = ({ const Value t137514[] = {({ const Value t137515[] = {get(L3_64032, NM(13), SITE(93660)), get(L3_64032, NM(79), SITE(93661)), Value((0.3 + (0.12 * num(e_64040))))}; call(mixc17_64031, undefined, t137515, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L3_64032, NM(298), SITE(93662)))))}; call(mixc17_64031, undefined, t137514, uint32_t(3)); }); Value g_64048 = ({ const Value t137516 = c2_64027; ({ const Value t137517[] = {Value(0.0), get(box10_64028, NM(8), SITE(93663)), Value(0.0), add(y02_64045, Value(34.0))}; invoke(t137516, NM(300), SITE(93664), t137517, uint32_t(4)); }); });
(void)({ const Value t137518 = g_64048; ({ const Value t137519[] = {Value(0.0), ({ const Value t137520[] = {col_64047, Value((num(al_64043) * h4_64038))}; call(css12_64030, undefined, t137520, uint32_t(2)); })}; invoke(t137518, NM(45), SITE(93665), t137519, uint32_t(2)); }); });
(void)({ const Value t137521 = g_64048; ({ const Value t137522[] = {Value(0.62), ({ const Value t137523[] = {col_64047, Value(((num(al_64043) * h4_64038) * 0.9))}; call(css12_64030, undefined, t137523, uint32_t(2)); })}; invoke(t137521, NM(45), SITE(93666), t137522, uint32_t(2)); }); });
(void)({ const Value t137524 = g_64048; ({ const Value t137525[] = {Value(1.0), ({ const Value t137526[] = {col_64047, Value(0.0)}; call(css12_64030, undefined, t137526, uint32_t(2)); })}; invoke(t137524, NM(45), SITE(93667), t137525, uint32_t(2)); }); });
(void)({ const Value t137527 = g_64048; set(c2_64027, NM(27), t137527, SITE(93668)); t137527; });
(void)({ const Value t137528 = c2_64027; invoke(t137528, NM(186), SITE(93669), nullptr, uint32_t(0)); });
double x02_64049 = ({ double t137529 = (num(get(box10_64028, NM(7), SITE(93670))) - 12.0); (t137529 - Jmod((Jmod(num(add(get(box10_64028, NM(7), SITE(93671)), Value(off3_64046))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t137530 = c2_64027; ({ const Value t137531[] = {Value(x02_64049), get(box10_64028, NM(8), SITE(93672))}; invoke(t137530, NM(193), SITE(93673), t137531, uint32_t(2)); }); });
{ double x_64050 = x02_64049;
for (; ({ double t137533 = x_64050; less(Value(t137533), add(right_64029, Value(12.0)), 2); }); (void)(x_64050 = (x_64050 + 12.0))) {
{
double u_64051 = ((x_64050 + off3_64046) / num(sc_64042));
(void)({ const Value t137534 = c2_64027; ({ const Value t137535[] = {Value(x_64050), Value(({ double t137541 = ({ double t137539 = ({ double t137537 = (num(y02_64045) - 14.0); (t137537 + (34.0 * std::fabs(num(({ const Value t137536[] = {Value(61.0), e_64040, Value(u_64051)}; call(G.noise_261, undefined, t137536, uint32_t(3)); }))))); }); (t137539 + (15.0 * std::fabs(num(({ const Value t137538[] = {Value(62.0), e_64040, Value((u_64051 * 2.7))}; call(G.noise_261, undefined, t137538, uint32_t(3)); }))))); }); (t137541 + (4.0 * num(({ const Value t137540[] = {Value(63.0), e_64040, Value((u_64051 * 7.0))}; call(G.noise_261, undefined, t137540, uint32_t(3)); })))); }))}; invoke(t137534, NM(192), SITE(93674), t137535, uint32_t(2)); }); });
}
} }
(void)({ const Value t137542 = c2_64027; ({ const Value t137543[] = {add(right_64029, Value(12.0)), get(box10_64028, NM(8), SITE(93675))}; invoke(t137542, NM(192), SITE(93676), t137543, uint32_t(2)); }); });
(void)({ const Value t137544 = c2_64027; invoke(t137544, NM(191), SITE(93677), nullptr, uint32_t(0)); });
(void)({ const Value t137545 = c2_64027; invoke(t137545, NM(188), SITE(93678), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t137546 = self; ({ const Value t137547[] = {K_64026}; invoke(t137546, NM(1408), SITE(93679), t137547, uint32_t(1)); }); });
return undefined;
}
// silencer 54617
Value w10260(const Call& c) { Globals& G = *now_; (void)c;     Value p_65041 = c[0]; Value t139261 = c[1]; if (t139261.undef()) t139261 = Value(object()); Value s2_65042 = t139261; 
Value C6_65043 = (truthy(get(s2_65042, NM(1316), SITE(95066))) ? TX(1764) : TX(3906));
(void)({ const Value t139262 = p_65041; ({ const Value t139263[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_65042, NM(1316), SITE(95067))) ? TX(4388) : G.RUST_1785), Value(0.05)}; invoke(t139262, NM(290), SITE(95068), t139263, uint32_t(3)); }); });
(void)({ const Value t139264 = p_65041; ({ const Value t139265[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t139266 = p_65041; ({ const Value t139267[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(7183)}), listed({Value(0.6), C6_65043}), listed({Value(1.0), (truthy(get(s2_65042, NM(1316), SITE(95069))) ? TX(7184) : TX(7185))})}; invoke(t139266, NM(271), SITE(95070), t139267, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t139264, NM(165), SITE(95071), t139265, uint32_t(7)); }); });
(void)({ const Value t139268 = p_65041; ({ const Value t139269[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C6_65043, Value(0.055)}; invoke(t139268, NM(290), SITE(95072), t139269, uint32_t(3)); }); });
if (!truthy(get(s2_65042, NM(1316), SITE(95073)))) {
{
(void)({ const Value t139270 = p_65041; ({ const Value t139271[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(7186), Value(0.0)}; invoke(t139270, NM(150), SITE(95074), t139271, uint32_t(5)); }); });
(void)({ const Value t139272 = p_65041; ({ const Value t139273[] = {Value(0.12), Value(0.06), Value(0.016), TX(7186), Value(0.0)}; invoke(t139272, NM(150), SITE(95075), t139273, uint32_t(5)); }); });
}
}
return undefined;
}
// function 55033
Value w10320(const Call& c) { (void)c;   Box* s2_65235 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_65235->v = Value(Jmod((num(s2_65235->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// lin1 56736
Value w10425(const Call& c) { (void)c;     Value v_65670 = c[0]; 
return Value((less((v_65670 = Value((num(v_65670) / 255.0))), Value(0.04045), 2) ? (num(v_65670) / 12.92) : Jpow((num(add(v_65670, Value(0.055))) / 1.055), 2.4)));
}
// limitMag 57181
Value w10450(const Call& c) { Globals& G = *now_; (void)c;     Value L3_65778 = c[0]; 
return Value(({ Value t140912 = ({ const Value t140910[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t140911[] = {get(L3_65778, NM(383), SITE(96008)), Value((-3.5)), Value((-17.0))}; call(G.ease_259, undefined, t140911, uint32_t(3)); })), 0.72))}; call(G.mix3_257, undefined, t140910, uint32_t(3)); }); (num(t140912) - (1.6 * num(get(L3_65778, NM(356), SITE(96009))))); }));
}
// function 57438
Value w10471(const Call& c) { (void)c;   const Value turn6_65855 = c.fn->held_()[0]; const Value X_65857 = c.fn->held_()[1]; const Value paint4_65856 = c.fn->held_()[2];   
return ({ const Value t141149[] = {X_65857, paint4_65856}; call(turn6_65855, undefined, t141149, uint32_t(2)); });
}
// valley 57761
Value w10480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65939 = c[0]; Value z_65940 = c[1]; Value t141330 = c[2]; if (t141330.undef()) t141330 = Value(0.0); Value side7_65941 = t141330; 
Value d_65942 = (truthy(get(get(get(self, NM(4), SITE(96291)), NM(79), SITE(96292)), NM(166), SITE(96293))) ? ({ const Value t141331 = self; ({ const Value t141332[] = {X_65939, z_65940}; invoke(t141331, NM(3044), SITE(96290), t141332, uint32_t(2)); }); }) : Value(0.0));
if (truthy(get(self, NM(132), SITE(96294)))) {
return d_65942;
}
Value w_65943 = get(self, NM(4), SITE(96295));
if ((({ Value t141333 = get(self, NM(2718), SITE(96296)); equal(t141333, ({ 0.0; undefined; })); }) || (std::fabs((num(X_65939) - num(get(self, NM(2718), SITE(96297))))) > 2000.0))) {
{
(void)({ const Value t141334 = X_65939; set(self, NM(2718), t141334, SITE(96298)); t141334; });
(void)({ const Value t141337 = ({ const Value t141335 = w_65943; ({ const Value t141336[] = {Value((num(X_65939) - 5200.0)), add(X_65939, Value(5200.0)), TX(83)}; invoke(t141335, NM(75), SITE(96299), t141336, uint32_t(3)); }); }); set(self, NM(1421), t141337, SITE(96300)); t141337; });
}
}
for (Walk t141338(get(self, NM(1421), SITE(96301))); t141338.next();) { Value b_65944 = t141338.now();
{
if (truthy(get(b_65944, NM(404), SITE(96302)))) {
{
if (less(z_65940, Value(2600.0), 1)) {
continue;
}
double e2_65954 = ({ double t141339 = (num(X_65939) - num(get(b_65944, NM(78), SITE(96303)))); Jmin(t141339, (num(get(b_65944, NM(76), SITE(96304))) - num(X_65939))); });
if ((e2_65954 > 0.0)) {
(void)(d_65942 = Value(({ Value t141345 = d_65942; Jmax(num(t141345), ({ double t141344 = ({ Value t141342 = get(b_65944, NM(485), SITE(96305)); Jmax(num(t141342), num(add(({ const Value t141340 = w_65943; ({ const Value t141341[] = {X_65939}; invoke(t141340, NM(42), SITE(96306), t141341, uint32_t(1)); }); }), Value(2.5)))); }); (t141344 * num(({ const Value t141343[] = {Value(e2_65954), Value(0.0), Value(34.0)}; call(G.ease_259, undefined, t141343, uint32_t(3)); }))); })); })));
}
continue;
}
}
if (less(z_65940, Value(2600.0), 1)) {
continue;
}
Value f3_65945 = ({ const Value t141346 = self; ({ const Value t141347[] = {b_65944, X_65939, z_65940, side7_65941}; invoke(t141346, NM(3045), SITE(96307), t141347, uint32_t(4)); }); });
if (less(f3_65945, Value(0.0), 2)) {
continue;
}
double e_65946 = ({ double t141348 = (num(X_65939) - num(get(b_65944, NM(78), SITE(96308)))); Jmin(t141348, (num(get(b_65944, NM(76), SITE(96309))) - num(X_65939))); }); double off3_65947 = Jmax(0.0, (num(z_65940) - (less(side7_65941, Value(0.0), 1) ? 49.0 : 35.0))); Value sd_65948 = get(w_65943, NM(144), SITE(96310)); Value free4_65949 = ({ const Value t141349[] = {Value(off3_65947), Value(5.0), Value(13.0)}; call(G.ease_259, undefined, t141349, uint32_t(3)); }); Value rib_65951 = ((off3_65947 > 3.5) ? ({ Value t141352 = ({ const Value t141350[] = {sd_65948, add(Value(2651.0), side7_65941), Value((num(add(X_65939, Value((0.3 * off3_65947)))) / 31.0))}; call(G.noise_261, undefined, t141350, uint32_t(3)); }); add(t141352, Value((0.45 * num(({ const Value t141351[] = {sd_65948, add(Value(2654.0), side7_65941), Value(((num(X_65939) - (0.4 * off3_65947)) / 13.0))}; call(G.noise_261, undefined, t141351, uint32_t(3)); }))))); }) : Value(0.0)); double toe_65952 = (3.5 + (4.0 * num(({ const Value t141353[] = {rib_65951, Value((-0.05)), Value(0.7)}; call(G.ease_259, undefined, t141353, uint32_t(3)); })))); double most2_65953 = ({ double t141364 = ({ double t141358 = (Jmax(0.0, (off3_65947 - toe_65952)) * ({ double t141356 = (1.3 - (0.22 * num(({ const Value t141354[] = {rib_65951, Value(0.0), Value(0.8)}; call(G.clamp4_256, undefined, t141354, uint32_t(3)); })))); (t141356 - (0.55 * num(({ const Value t141355[] = {rib_65951, Value((-0.8)), Value(0.0)}; call(G.clamp4_256, undefined, t141355, uint32_t(3)); })))); })); (t141358 + ((e_65946 > 0.0) ? (1.2 * (1.0 - num(({ const Value t141357[] = {Value(off3_65947), Value(0.0), Value(6.0)}; call(G.ease_259, undefined, t141357, uint32_t(3)); })))) : 0.0)); }); (t141364 + ({ double t141363 = f10481(((e_65946 + (num(free4_65949) * (({ double t141361 = (7.0 * num(({ const Value t141359[] = {sd_65948, add(Value(2657.0), side7_65941), Value((num(z_65940) / 19.0))}; call(G.noise_261, undefined, t141359, uint32_t(3)); }))); (t141361 + (3.0 * num(({ const Value t141360[] = {sd_65948, add(Value(2660.0), side7_65941), Value((num(z_65940) / 7.0))}; call(G.noise_261, undefined, t141360, uint32_t(3)); })))); }) - 1.0))) - 1.5), free4_65949); (t141363 * num(({ const Value t141362[] = {Value(2.4), Value(2.0), free4_65949}; call(G.mix3_257, undefined, t141362, uint32_t(3)); }))); })); });
(void)(d_65942 = Value(({ Value t141367 = d_65942; Jmax(num(t141367), Jmin(most2_65953, ({ double t141366 = (num(get(b_65944, NM(485), SITE(96311))) * num(f3_65945)); (t141366 * (1.0 - num(({ const Value t141365[] = {z_65940, Value(500.0), Value(2600.0)}; call(G.ease_259, undefined, t141365, uint32_t(3)); })))); }))); })));
}
}
return d_65942;
}
// skijump 63607
Value w10599(const Call& c) { Globals& G = *now_; (void)c;     Value K_66797 = c[0]; Value i_66798 = c[1]; Value T5_66799 = c[2]; 
Value g_66800 = ({ const Value t143360 = K_66797; ({ const Value t143361[] = {Value(0.5), get(T5_66799, NM(270), SITE(97481))}; invoke(t143360, NM(34), SITE(97482), t143361, uint32_t(2)); }); }); Value P16_66801 = f140(K_66797, T5_66799, made(SHAPE(1333), {g_66800, Value((less(({ const Value t143362 = T5_66799; ({ const Value t143363[] = {Value(1.0)}; invoke(t143362, NM(165), SITE(97483), t143363, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__66802 = ({ const Value t143364 = K_66797; ({ const Value t143365[] = {(less(get(K_66797, NM(363), SITE(97491)), Value(0.3), 1) ? ({ const Value t143366 = K_66797; ({ const Value t143367[] = {get(get(K_66797, NM(198), SITE(97484)), NM(79), SITE(97485)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_66797, NM(198), SITE(97486)), NM(298), SITE(97487))))))}; invoke(t143366, NM(269), SITE(97488), t143367, uint32_t(3)); }); }) : ({ const Value t143368 = get(K_66797, NM(198), SITE(97489)); ({ const Value t143369[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t143368, NM(302), SITE(97490), t143369, uint32_t(1)); }); }))}; invoke(t143364, NM(268), SITE(97492), t143365, uint32_t(1)); }); });
(void)({ const Value t143370 = P16_66801; ({ const Value t143371[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t143372[] = {K_66797, get(i_66798, NM(146), SITE(97493)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__709, undefined, t143372, uint32_t(3)); })}; invoke(t143370, NM(280), SITE(97494), t143371, uint32_t(2)); }); });
(void)({ const Value t143373 = P16_66801; ({ const Value t143374[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t143373, NM(280), SITE(97495), t143374, uint32_t(2)); }); });
(void)({ const Value t143375 = P16_66801; ({ const Value t143376[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__66802}; invoke(t143375, NM(280), SITE(97496), t143376, uint32_t(2)); }); });
(void)({ const Value t143377 = P16_66801; ({ const Value t143378[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t143377, NM(84), SITE(97497), t143378, uint32_t(5)); }); });
(void)({ const Value t143379 = P16_66801; ({ const Value t143380[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t143379, NM(280), SITE(97498), t143380, uint32_t(2)); }); });
(void)({ const Value t143381 = P16_66801; ({ const Value t143382[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_66798, NM(144), SITE(97499)), made(SHAPE(452), {Value(1.0), Value(0.9)})}; invoke(t143381, NM(289), SITE(97500), t143382, uint32_t(10)); }); });
(void)({ const Value t143383 = P16_66801; ({ const Value t143384[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t143383, NM(280), SITE(97501), t143384, uint32_t(2)); }); });
(void)({ const Value t143385 = P16_66801; ({ const Value t143386[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P16_66801, NM(270), SITE(97502))))))}; invoke(t143385, NM(281), SITE(97503), t143386, uint32_t(3)); }); });
(void)({ const Value t143387 = P16_66801; ({ const Value t143388[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t143387, NM(292), SITE(97504), t143388, uint32_t(4)); }); });
(void)({ const Value t143389 = P16_66801; ({ const Value t143390[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM4_479, Value(0.3)}; invoke(t143389, NM(294), SITE(97505), t143390, uint32_t(5)); }); });
if ((less(get(K_66797, NM(363), SITE(97506)), Value(0.4), 1) && less(get(get(K_66797, NM(198), SITE(97507)), NM(383), SITE(97508)), Value((-6.0)), 1))) {
{
double u_66803 = Jmod(num(({ double t143393 = (num(get(K_66797, NM(161), SITE(97509))) / 9.0); add(Value(t143393), ({ const Value t143391 = T5_66799; ({ const Value t143392[] = {Value(6.0)}; invoke(t143391, NM(165), SITE(97510), t143392, uint32_t(1)); }); })); })), 1.0); Value v_66804 = ({ const Value t143394[] = {Value((u_66803 / 0.5))}; call(G.clamp4_256, undefined, t143394, uint32_t(1)); });
if ((u_66803 < 0.5)) {
{
Value a2_66805 = ({ const Value t143395[] = {Value(118.0), Value(20.0), v_66804}; call(G.mix3_257, undefined, t143395, uint32_t(3)); }); Value b_66806 = (less(v_66804, Value(0.45), 0) ? ({ const Value t143396[] = {Value(112.0), Value(60.0), Value((num(v_66804) / 0.45))}; call(G.mix3_257, undefined, t143396, uint32_t(3)); }) : ({ const Value t143397[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_66804) - 0.45) / 0.55), 1.4))}; call(G.mix3_257, undefined, t143397, uint32_t(3)); }));
(void)({ const Value t143398 = P16_66801; ({ const Value t143399[] = {a2_66805, b_66806, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t143398, NM(84), SITE(97511), t143399, uint32_t(6)); }); });
(void)({ const Value t143400 = P16_66801; ({ const Value t143401[] = {listed({listed({listed({Value((num(a2_66805) - 2.6)), Value((num(b_66806) - 0.2))}), listed({add(a2_66805, Value(2.0)), add(b_66806, Value(0.7))})})}), get(P16_66801, NM(274), SITE(97512)), Value(1.0)}; invoke(t143400, NM(281), SITE(97513), t143401, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// foot3 64008
Value w10645(const Call& c) { Globals& G = *now_; (void)c;     Value K_67036 = c[0]; Value i_67037 = c[1]; 
double z_67038 = 66.0; Value sd_67039 = get(i_67037, NM(144), SITE(97927)); Value P16_67040 = ({ const Value t143980[] = {K_67036, get(i_67037, NM(78), SITE(97928)), Value(z_67038), sd_67039}; call(G.at4_2076, undefined, t143980, uint32_t(4)); });
if (truthy(({ const Value t143981[] = {K_67036}; call(G.snowy_2077, undefined, t143981, uint32_t(1)); }))) {
{
(void)({ const Value t143982 = P16_67040; ({ const Value t143983[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t143982, NM(84), SITE(97929), t143983, uint32_t(5)); }); });
(void)({ const Value t143984 = P16_67040; ({ const Value t143985[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t143986 = P16_67040; ({ const Value t143987[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t143986, NM(284), SITE(97930), t143987, uint32_t(1)); }); })}; invoke(t143984, NM(280), SITE(97931), t143985, uint32_t(2)); }); });
(void)({ const Value t143988 = P16_67040; ({ const Value t143989[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t143990 = K_67036; ({ const Value t143991[] = {({ const Value t143992 = K_67036; ({ const Value t143993[] = {({ const Value t143994 = get(K_67036, NM(198), SITE(97932)); ({ const Value t143995[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t143994, NM(302), SITE(97933), t143995, uint32_t(1)); }); }), G.WARM4_479, Value((0.8 * num(({ const Value t143996 = get(K_67036, NM(198), SITE(97934)); ({ const Value t143997[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t143996, NM(81), SITE(97935), t143997, uint32_t(4)); }); }))))}; invoke(t143992, NM(269), SITE(97936), t143993, uint32_t(3)); }); })}; invoke(t143990, NM(268), SITE(97937), t143991, uint32_t(1)); }); })}; invoke(t143988, NM(84), SITE(97938), t143989, uint32_t(5)); }); });
(void)({ const Value t143998 = P16_67040; ({ const Value t143999[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED9_2071}; invoke(t143998, NM(84), SITE(97939), t143999, uint32_t(5)); }); });
(void)({ const Value t144000 = P16_67040; ({ const Value t144001[] = {TX(7414), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t144000, NM(39), SITE(97940), t144001, uint32_t(4)); }); });
(void)({ const Value t144002 = P16_67040; ({ const Value t144003[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t144002, NM(280), SITE(97941), t144003, uint32_t(2)); }); });
(void)({ const Value t144004 = P16_67040; ({ const Value t144005[] = {({ Arr* t144006 = array(2); t144006->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t144006, ({ const Value t144007 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t144008[] = {Value(function(w10647, "", 1, {}, 2))}; invoke(t144007, NM(16), SITE(97942), t144008, uint32_t(1)); }); })); Value{t144006}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t144004, NM(281), SITE(97943), t144005, uint32_t(3)); }); });
if (truthy(({ const Value t144010 = ({ const Value t144009[] = {K_67036}; call(G.out3_2078, undefined, t144009, uint32_t(1)); }); !truthy(t144010) ? t144010 : Value(less(get(get(K_67036, NM(198), SITE(97944)), NM(383), SITE(97945)), Value((-3.0)), 1)); }))) {
{
{ double e_67045 = 0.0;
for (; (e_67045 < 6.0); (e_67045 = (e_67045 + 1.0))) {
{
double u_67046 = Jmod(({ double t144014 = ((num(get(K_67036, NM(161), SITE(97946))) * 0.6) / 26.0); (t144014 + (({ double t144013 = e_67045; (t144013 + (0.7 * num(({ const Value t144012[] = {sd_67039, Value(e_67045), Value(41.0)}; call(G.hash_260, undefined, t144012, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_67047 = ((-20.0) + (26.0 * u_67046)); double y_67048 = (0.5 + (2.1 * u_67046)); double w_67049 = (1.1 * num(get(P16_67040, NM(270), SITE(97947))));
(void)({ const Value t144015[] = {K_67036, ({ const Value t144016 = P16_67040; ({ const Value t144017[] = {Value(x_67047)}; invoke(t144016, NM(122), SITE(97948), t144017, uint32_t(1)); }); }), ({ const Value t144018 = P16_67040; ({ const Value t144019[] = {Value(y_67048)}; invoke(t144018, NM(276), SITE(97949), t144019, uint32_t(1)); }); }), Value(w_67049), Value(0.0), ({ const Value t144020 = K_67036; ({ const Value t144021[] = {({ const Value t144022 = get(K_67036, NM(198), SITE(97950)); ({ const Value t144023[] = {({ const Value t144024[] = {({ Value t144025 = G.SUITS2_2074; element(t144025, Jmod(num(add(Value((e_67045 * 2.0)), sd_67039)), 9.0)); })}; call(G.hex4_2092, undefined, t144024, uint32_t(1)); })}; invoke(t144022, NM(302), SITE(97951), t144023, uint32_t(1)); }); })}; invoke(t144020, NM(268), SITE(97952), t144021, uint32_t(1)); }); })}; call(G.rider3_2091, undefined, t144015, uint32_t(6)); });
}
} }
Value g_67044 = ({ const Value t144026[] = {K_67036, Value(9.0), Value(0.8), Value((num(f10646(1.0, sd_67039)) * 2.0))}; call(G.toFro_486, undefined, t144026, uint32_t(4)); });
{ double e_67050 = 0.0;
for (; (e_67050 < 6.0); (e_67050 = (e_67050 + 1.0))) {
{
double x_67051 = ({ Value t144029 = add(Value(20.0), get(g_67044, NM(7), SITE(97953))); (num(t144029) - (({ Value t144028 = get(g_67044, NM(152), SITE(97954)); (num(t144028) * e_67050); }) * 1.9)); });
(void)({ const Value t144030[] = {K_67036, ({ const Value t144031 = P16_67040; ({ const Value t144032[] = {Value(x_67051)}; invoke(t144031, NM(122), SITE(97955), t144032, uint32_t(1)); }); }), ({ const Value t144033 = P16_67040; ({ const Value t144034[] = {Value((-0.3))}; invoke(t144033, NM(276), SITE(97956), t144034, uint32_t(1)); }); }), Value(({ double t144035 = (truthy(e_67050) ? 1.12 : 1.76); (t144035 * num(get(P16_67040, NM(270), SITE(97957)))); })), Value((0.5 * std::sin(({ double t144036 = (num(get(K_67036, NM(161), SITE(97958))) * 1.4); (t144036 + e_67050); })))), ({ const Value t144037 = K_67036; ({ const Value t144038[] = {({ const Value t144039 = get(K_67036, NM(198), SITE(97959)); ({ const Value t144040[] = {(truthy(e_67050) ? ({ const Value t144041[] = {({ Value t144042 = G.SUITS2_2074; element(t144042, Jmod(num(add(Value(e_67050), sd_67039)), 9.0)); })}; call(G.hex4_2092, undefined, t144041, uint32_t(1)); }) : G.RED9_2071)}; invoke(t144039, NM(302), SITE(97960), t144040, uint32_t(1)); }); })}; invoke(t144037, NM(268), SITE(97961), t144038, uint32_t(1)); }); })}; call(G.rider3_2091, undefined, t144030, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t144043 = P16_67040; ({ const Value t144044[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t144043, NM(290), SITE(97962), t144044, uint32_t(5)); }); });
(void)({ const Value t144045 = P16_67040; ({ const Value t144046[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t144045, NM(282), SITE(97963), t144046, uint32_t(6)); }); });
(void)({ const Value t144047 = P16_67040; ({ const Value t144048[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t144047, NM(267), SITE(97964), t144048, uint32_t(4)); }); });
if ((less(get(get(K_67036, NM(158), SITE(97965)), NM(142), SITE(97966)), Value((-1.5)), 0) && (less(get(get(K_67036, NM(198), SITE(97967)), NM(230), SITE(97968)), Value(0.2), 1) || less(f10646(2.0, sd_67039), Value(0.4), 0)))) {
{ double e_67052 = 0.0;
for (; (e_67052 < 16.0); (e_67052 = (e_67052 + 1.0))) {
{
Value u_67053 = ({ Value t144050 = get(K_67036, NM(161), SITE(97969)); f62(t144050, 0.32, e_67052, Value(16.0), sd_67039); });
(void)({ Value t144059 = get(K_67036, NM(167), SITE(97970)); Value t144060 = ({ const Value t144051 = P16_67040; ({ const Value t144052[] = {Value((37.0 - (13.0 * num(u_67053))))}; invoke(t144051, NM(122), SITE(97971), t144052, uint32_t(1)); }); }); Value t144061 = ({ const Value t144053 = P16_67040; ({ const Value t144054[] = {Value(({ double t144055 = (2.6 + (5.2 * num(u_67053))); (t144055 - ((5.4 * num(u_67053)) * num(u_67053))); }))}; invoke(t144053, NM(276), SITE(97972), t144054, uint32_t(1)); }); }); double t144062 = ({ double t144056 = (0.5 + (2.6 * num(u_67053))); (t144056 * num(get(P16_67040, NM(270), SITE(97973)))); }); Value t144063 = ({ const Value t144057 = K_67036; ({ const Value t144058[] = {get(get(K_67036, NM(198), SITE(97974)), NM(308), SITE(97975)), G.WHITE2_478, Value(0.5)}; invoke(t144057, NM(269), SITE(97976), t144058, uint32_t(3)); }); }); double t144064 = (0.3 * (1.0 - num(u_67053))); f70(t144059, t144060, t144061, t144062, t144063, Value(t144064), Value(e_67052)); });
}
} }
}
for (Walk t144065(listed({Value(27.0), Value(31.6)})); t144065.next();) { Value a2_67054 = t144065.now();
{
(void)({ const Value t144066 = P16_67040; ({ const Value t144067[] = {listed({listed({listed({a2_67054, Value(0.9)}), listed({add(a2_67054, Value(3.6)), Value(0.9)})}), listed({listed({a2_67054, Value(0.0)}), listed({a2_67054, Value(0.9)})}), listed({listed({add(a2_67054, Value(3.6)), Value(0.0)}), listed({add(a2_67054, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t144066, NM(281), SITE(97977), t144067, uint32_t(3)); }); });
(void)({ const Value t144068 = P16_67040; ({ const Value t144069[] = {({ const Value t144070 = global(NM(181), SITE(97978)); ({ const Value t144071[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w10648, "", 2, {a2_67054}, 2))}; invoke(t144070, NM(139), SITE(97979), t144071, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t144068, NM(281), SITE(97980), t144069, uint32_t(3)); }); });
(void)({ const Value t144072 = P16_67040; ({ const Value t144073[] = {({ const Value t144074 = global(NM(181), SITE(97981)); ({ const Value t144075[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w10649, "", 2, {a2_67054}, 2))}; invoke(t144074, NM(139), SITE(97982), t144075, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t144072, NM(281), SITE(97983), t144073, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t144076 = P16_67040; ({ const Value t144077[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t144076, NM(84), SITE(97984), t144077, uint32_t(5)); }); });
(void)({ const Value t144078 = P16_67040; ({ const Value t144079[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t144080 = P16_67040; ({ const Value t144081[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t144080, NM(284), SITE(97985), t144081, uint32_t(1)); }); })}; invoke(t144078, NM(280), SITE(97986), t144079, uint32_t(2)); }); });
(void)({ const Value t144082 = P16_67040; ({ const Value t144083[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t144084 = K_67036; ({ const Value t144085[] = {({ const Value t144086 = K_67036; ({ const Value t144087[] = {({ const Value t144088 = get(K_67036, NM(198), SITE(97987)); ({ const Value t144089[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t144088, NM(302), SITE(97988), t144089, uint32_t(1)); }); }), G.WARM4_479, Value((0.8 * num(({ const Value t144090 = get(K_67036, NM(198), SITE(97989)); ({ const Value t144091[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t144090, NM(81), SITE(97990), t144091, uint32_t(4)); }); }))))}; invoke(t144086, NM(269), SITE(97991), t144087, uint32_t(3)); }); })}; invoke(t144084, NM(268), SITE(97992), t144085, uint32_t(1)); }); })}; invoke(t144082, NM(84), SITE(97993), t144083, uint32_t(5)); }); });
(void)({ const Value t144092 = P16_67040; ({ const Value t144093[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t144092, NM(84), SITE(97994), t144093, uint32_t(5)); }); });
(void)({ const Value t144094 = P16_67040; ({ const Value t144095[] = {TX(7415), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t144094, NM(39), SITE(97995), t144095, uint32_t(4)); }); });
(void)({ const Value t144096 = P16_67040; ({ const Value t144097[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t144096, NM(280), SITE(97996), t144097, uint32_t(2)); }); });
(void)({ const Value t144098 = P16_67040; ({ const Value t144099[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P16_67040, NM(274), SITE(97997)), Value(1.0)}; invoke(t144098, NM(281), SITE(97998), t144099, uint32_t(3)); }); });
(void)({ const Value t144100 = P16_67040; ({ const Value t144101[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t144100, NM(281), SITE(97999), t144101, uint32_t(3)); }); });
for (Walk t144102(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t144102.next();) { const Value t144103 = listOf(t144102.now()); Value b_67059 = element(t144103, 0.0); Value d_67060 = element(t144103, 1.0);
(void)({ const Value t144104 = P16_67040; ({ const Value t144105[] = {listed({listed({Value(14.0), b_67059}), listed({Value(14.0), add(b_67059, Value(0.36))}), listed({Value((14.0 + (num(d_67060) * 1.5))), add(b_67059, Value(0.36))}), listed({Value((14.0 + (num(d_67060) * 1.8))), add(b_67059, Value(0.18))}), listed({Value((14.0 + (num(d_67060) * 1.5))), b_67059})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t144104, NM(280), SITE(98000), t144105, uint32_t(2)); }); });
}
if (truthy(({ const Value t144106[] = {K_67036}; call(G.out3_2078, undefined, t144106, uint32_t(1)); }))) {
{ double e_67061 = 0.0;
for (; (e_67061 < 8.0); (e_67061 = (e_67061 + 1.0))) {
{
Value v_67062 = ({ const Value t144108[] = {K_67036, Value(13.0), Value(1.25), Value((num(f10646((e_67061 + 30.0), sd_67039)) * 2.0))}; call(G.toFro_486, undefined, t144108, uint32_t(4)); }); Value x_67063 = ({ double t144109 = ((-16.0) + (e_67061 * 6.0)); add(Value(t144109), (truthy(Jmod(e_67061, 3.0)) ? get(v_67062, NM(7), SITE(98001)) : Value(0.0))); });
(void)({ const Value t144110 = K_67036; ({ const Value t144111[] = {add(get(i_67037, NM(78), SITE(98002)), x_67063), Value((z_67038 - 1.0)), ({ Obj* t144112 = object(6); copyInto(t144112, ({ const Value t144113 = K_67036; ({ const Value t144114[] = {Value(double(i32(num(add(sd_67039, Value((e_67061 * 3.0))))) & i32(4095.0)))}; invoke(t144113, NM(384), SITE(98003), t144114, uint32_t(1)); }); })); t144112->put(NM(152), get(v_67062, NM(152), SITE(98004))); t144112->put(NM(149), (truthy(Jmod(e_67061, 3.0)) ? Value(((num(get(v_67062, NM(120), SITE(98005))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t144112->put(NM(58), ((Jmod(e_67061, 3.0) == 1.0) ? TX(962) : ({ 0.0; undefined; }))); t144112->put(NM(175), (truthy(double(i32(e_67061) & i32(1.0))) ? ({ Value t144115 = G.SUITS2_2074; element(t144115, Jmod(e_67061, 9.0)); }) : ({ 0.0; undefined; }))); t144112->put(NM(113), Value(((Jmod(e_67061, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t144112}; })}; invoke(t144110, NM(164), SITE(98006), t144111, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// function 64814
Value w10742(const Call& c) { Globals& G = *now_; (void)c;     Value e_67431 = c[0]; 
return ({ const Value t144797 = ({ const Value t144796[] = {e_67431}; call(G.day2_2133, undefined, t144796, uint32_t(1)); }); !truthy(t144797) ? t144797 : Value(less(get(get(e_67431, NM(158), SITE(98444)), NM(42), SITE(98445)), Value(1700.0), 1)); });
}
// washing 64951
Value w10763(const Call& c) { Globals& G = *now_; (void)c;     Value K_67512 = c[0]; Value q2_67513 = c[1]; Value T5_67514 = c[2]; 
Value P16_67515 = f140(K_67512, T5_67514, undefined); Value w_67516 = ({ const Value t144928[] = {Value((num(({ const Value t144929 = get(get(K_67512, NM(158), SITE(98522)), NM(350), SITE(98523)); truthy(t144929) ? t144929 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t144928, uint32_t(3)); });
(void)({ const Value t144930 = P16_67515; ({ const Value t144931[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t144930, NM(281), SITE(98524), t144931, uint32_t(3)); }); });
(void)({ const Value t144932 = P16_67515; ({ const Value t144933[] = {listed({({ const Value t144934 = global(NM(181), SITE(98525)); ({ const Value t144935[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w10764, "", 2, {}, 2))}; invoke(t144934, NM(139), SITE(98526), t144935, uint32_t(2)); }); })}), get(P16_67515, NM(274), SITE(98527)), Value(0.8)}; invoke(t144932, NM(281), SITE(98528), t144933, uint32_t(3)); }); });
if (truthy(({ const bool t144937 = (less(get(get(K_67512, NM(158), SITE(98529)), NM(141), SITE(98530)), Value(0.1), 1) || less(get(get(K_67512, NM(198), SITE(98531)), NM(383), SITE(98532)), Value(0.0), 0)); t144937 ? Value(t144937) : ({ const Value t144936[] = {K_67512}; call(G.snowy3_2150, undefined, t144936, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_67519 = 0.0;
for (; (e_67519 < 7.0); (e_67519 = (e_67519 + 1.0))) {
{
double a2_67520 = ((-3.5) + (e_67519 * 1.02)); double b_67521 = (2.06 - (0.3 * std::sin((((e_67519 + 0.6) / 8.0) * M_PI)))); double s2_67522 = ({ double t144940 = ((0.12 * std::sin(({ double t144939 = (num(get(K_67512, NM(161), SITE(98533))) * 2.0); (t144939 + e_67519); }))) * num(w_67516)); (t144940 + (0.3 * num(w_67516))); });
(void)({ const Value t144941 = P16_67515; ({ const Value t144942[] = {listed({listed({Value(a2_67520), Value(b_67521)}), listed({Value((a2_67520 + 0.75)), Value(b_67521)}), listed({Value(((a2_67520 + 0.75) + s2_67522)), Value((b_67521 - 0.85))}), listed({Value((a2_67520 + s2_67522)), Value((b_67521 - 0.85))})}), ({ Value t144943 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t144943, double(i32((e_67519 * 3.0)) & i32(3.0))); })}; invoke(t144941, NM(280), SITE(98534), t144942, uint32_t(2)); }); });
}
} }
return undefined;
}
// hexed 65757
Value w10834(const Call& c) { (void)c;     Value h4_67830 = c[0]; 
return ({ const Value t145689 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t145690[] = {Value(function(w10835, "", 1, {h4_67830}, 2))}; invoke(t145689, NM(16), SITE(98980), t145690, uint32_t(1)); }); });
}
// function 66927
Value w10929(const Call& c) { (void)c;   const Value T5_68361 = c.fn->held_()[0];  Value q2_68379 = c[0]; 
return ({ const Value t147372 = T5_68361; ({ const Value t147373[] = {q2_68379}; invoke(t147372, NM(275), SITE(99980), t147373, uint32_t(1)); }); });
}
// wagons 67276
Value w10980(const Call& c) { Globals& G = *now_; (void)c;     Value K_68666 = c[0]; Value q2_68667 = c[1]; Value T5_68668 = c[2]; 
{ double j_68669 = 0.0;
for (; (j_68669 < 3.0); (j_68669 = (j_68669 + 1.0))) {
{
Value X_68670 = ({ Value t148118 = ({ Value t148117 = get(q2_68667, NM(78), SITE(100507)); add(t148117, Value((j_68669 * 9.0))); }); add(t148118, Value((3.0 * std::sin((num(get(K_68666, NM(161), SITE(100508))) * 0.01))))); }); const Value t148121 = listOf(({ const Value t148119 = T5_68668; ({ const Value t148120[] = {X_68670}; invoke(t148119, NM(54), SITE(100509), t148120, uint32_t(1)); }); })); Value x_68671 = element(t148121, 0.0); Value y_68672 = element(t148121, 1.0); Value P16_68673 = ({ const Value t148122[] = {K_68666, x_68671, y_68672, get(T5_68668, NM(270), SITE(100510)), get(T5_68668, NM(274), SITE(100511))}; call(G.pen4_2184, undefined, t148122, uint32_t(5)); });
(void)({ const Value t148123 = P16_68673; ({ const Value t148124[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t148125 = T5_68668; ({ const Value t148126[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t148125, NM(188), SITE(100512), t148126, uint32_t(1)); }); })}; invoke(t148123, NM(280), SITE(100513), t148124, uint32_t(2)); }); });
(void)({ const Value t148127 = P16_68673; ({ const Value t148128[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t148129 = T5_68668; ({ const Value t148130[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t148129, NM(188), SITE(100514), t148130, uint32_t(1)); }); })}; invoke(t148127, NM(280), SITE(100515), t148128, uint32_t(2)); }); });
(void)({ const Value t148131 = P16_68673; ({ const Value t148132[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t148133 = K_68666; ({ const Value t148134[] = {G.BLACK8_2179, Value(0.25)}; invoke(t148133, NM(268), SITE(100516), t148134, uint32_t(2)); }); }), Value(0.8)}; invoke(t148131, NM(281), SITE(100517), t148132, uint32_t(3)); }); });
for (Walk t148135(listed({Value((-1.3)), Value(1.2)})); t148135.next();) { Value a2_68674 = t148135.now();
{
(void)({ const Value t148136 = P16_68673; ({ const Value t148137[] = {a2_68674, Value(0.6), Value(0.6), null, Value(true)}; invoke(t148136, NM(267), SITE(100518), t148137, uint32_t(5)); }); });
(void)({ const Value t148138 = P16_68673; ({ const Value t148139[] = {({ const Value t148140 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t148141[] = {Value(function(w10981, "", 1, {a2_68674}, 2))}; invoke(t148140, NM(16), SITE(100519), t148141, uint32_t(1)); }); }), get(T5_68668, NM(274), SITE(100520)), Value(0.7)}; invoke(t148138, NM(281), SITE(100521), t148139, uint32_t(3)); }); });
}
}
(void)({ const Value t148142 = K_68666; ({ const Value t148143[] = {TX(1326), add(X_68670, Value(3.9)), get(q2_68667, NM(146), SITE(100522)), made(SHAPE(1685), {Value(1.0), Value((truthy(j_68669) ? 1.0 : 0.0)), TX(7615), TX(914), ({ Value t148144 = get(K_68666, NM(161), SITE(100523)); add(t148144, Value(j_68669)); })})}; invoke(t148142, NM(1090), SITE(100524), t148143, uint32_t(4)); }); });
(void)({ const Value t148145 = P16_68673; ({ const Value t148146[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t148147 = T5_68668; ({ const Value t148148[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t148147, NM(188), SITE(100525), t148148, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T5_68668, NM(270), SITE(100526))))))}; invoke(t148145, NM(281), SITE(100527), t148146, uint32_t(3)); }); });
}
} }
(void)({ const Value t148149 = K_68666; ({ const Value t148150[] = {Value((num(get(q2_68667, NM(78), SITE(100528))) - 4.0)), Value((num(get(q2_68667, NM(146), SITE(100529))) - 1.0)), ({ Obj* t148151 = object(2); copyInto(t148151, ({ const Value t148152[] = {K_68666, Value(Jmod(num(get(q2_68667, NM(148), SITE(100530))), 50.0))}; call(G.cowboy_2223, undefined, t148152, uint32_t(2)); })); t148151->put(NM(151), TX(1308)); Value{t148151}; })}; invoke(t148149, NM(164), SITE(100531), t148150, uint32_t(3)); }); });
return undefined;
}
// golden 67569
Value w11001(const Call& c) { (void)c;     Value a2_68752 = c[0]; Value b_68753 = c[1]; 
return Value(function(w11002, "", 1, {a2_68752, b_68753}, 2));
}
// function 67586
Value w11009(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_68788 = c.fn->held_()[0]; const Value r_68787 = c.fn->held_()[1];  Value X_68789 = c[0]; Value z_68790 = c[1]; Value base10_68791 = c[2]; Value k_68792 = c[3]; Value sd_68793 = c[4]; 
if (less(z_68790, Value(60.0), 0)) {
return base10_68791;
}
Value q2_68794 = ({ const Value t148419[] = {sd_68793, k_68792, Value((num(X_68789) / ((num(z_68790) * 0.3) + 200.0)))}; call(G.noise_261, undefined, t148419, uint32_t(3)); });
return (less(z_68790, Value(3000.0), 0) ? add(base10_68791, Value(({ double t148421 = (num(rough_68788) * num(q2_68794)); (t148421 * num(({ const Value t148420[] = {z_68790, Value(60.0), Value(400.0)}; call(G.ease_259, undefined, t148420, uint32_t(3)); }))); }))) : (less(z_68790, Value(5000.0), 0) ? ({ Value t148424 = add(base10_68791, Value((num(rough_68788) * num(q2_68794)))); add(t148424, Value((14.0 * num(({ const Value t148422[] = {({ const Value t148423[] = {sd_68793, add(k_68792, Value(185.0)), Value((num(X_68789) / 3400.0))}; call(G.noise_261, undefined, t148423, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t148422, uint32_t(3)); }))))); }) : ({ const Value t148425[] = {X_68789, z_68790, base10_68791, k_68792, sd_68793}; call(r_68787, undefined, t148425, uint32_t(5)); })));
}
// utahjuniper 67688
Value w11031(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148534[] = {Value(6.0), G.utah_2258}; call(G.set5_2251, undefined, t148534, uint32_t(2)); });
}
// share 67955
Value w11039(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_68921 = c.fn->held_()[0]; const Value K_68912 = c.fn->held_()[1];  Value X_68922 = c[0]; Value zz_68923 = c[1]; 
return Value(({ Value t148588 = ({ const Value t148584[] = {sd_68921, X_68922, zz_68923}; call(G.mesa2_2245, undefined, t148584, uint32_t(3)); }); (num(t148588) * num(({ const Value t148586 = ({ const Value t148585[] = {K_68912, TX(7435)}; call(G.share3_2250, undefined, t148585, uint32_t(2)); }); ({ const Value t148587[] = {X_68922}; call(t148586, undefined, t148587, uint32_t(1)); }); }))); }));
}
// balanced 69818
Value w11172(const Call& c) { Globals& G = *now_; (void)c;     Value K_69487 = c[0]; Value i_69488 = c[1]; Value T5_69489 = c[2]; 
Value P16_69490 = ({ const Value t149673[] = {K_69487, T5_69489, made(SHAPE(231), {Value((less(({ const Value t149674 = T5_69489; ({ const Value t149675[] = {Value(1.0)}; invoke(t149674, NM(165), SITE(101361), t149675, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t149673, uint32_t(3)); }); Value R_2_69491 = ({ const Value t149682 = ({ Value t149677; t149677 = ({ const Value t149681 = ({ Value t149680 = get(K_69487, NM(405), SITE(101362)); element(t149680, get(({ const Value t149678 = get(K_69487, NM(157), SITE(101363)); ({ const Value t149679[] = {get(i_69488, NM(78), SITE(101364)), Value(12.0)}; invoke(t149678, NM(54), SITE(101365), t149679, uint32_t(2)); }); }), NM(409), SITE(101366))); }); if (t149681.none()) goto L149676; get(t149681, NM(370), SITE(101367)); }); L149676: t149677; }); truthy(t149682) ? t149682 : G.RED10_2338; }); Value q0_69492 = ({ const Value t149683 = K_69487; ({ const Value t149684[] = {R_2_69491, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t149683, NM(269), SITE(101368), t149684, uint32_t(3)); }); }); Value q1_69493 = ({ const Value t149685 = q0_69492; ({ const Value t149686[] = {Value(function(w11173, "", 1, {}, 2))}; invoke(t149685, NM(16), SITE(101369), t149686, uint32_t(1)); }); });
(void)({ const Value t149687[] = {K_69487, P16_69490, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_69492, Value(6.0), Value(0.3)}; call(G.beds_2348, undefined, t149687, uint32_t(6)); });
(void)({ const Value t149688 = P16_69490; ({ const Value t149689[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t149688, NM(285), SITE(101370), t149689, uint32_t(2)); }); });
(void)({ const Value t149690[] = {K_69487, P16_69490, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_69488, NM(144), SITE(101371)), q1_69493}; call(G.block3_2347, undefined, t149690, uint32_t(8)); });
{ double e_69495 = 0.0;
for (; (e_69495 < 3.0); (e_69495 = (e_69495 + 1.0))) {
(void)({ const Value t149692[] = {K_69487, P16_69490, ({ Value t149693 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t149693, e_69495); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t149694 = get(i_69488, NM(144), SITE(101372)); add(t149694, Value(e_69495)); }), q1_69493}; call(G.block3_2347, undefined, t149692, uint32_t(8)); });
} }
(void)({ const Value t149695[] = {K_69487, i_69488, Value((num(get(i_69488, NM(146), SITE(101373))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(257), {TX(967), Value(1.0)})}), listed({Value(9.0), made(SHAPE(4), {TX(1308), Value((-1.0))})})})}; call(G.people3_2342, undefined, t149695, uint32_t(4)); });
return undefined;
}
// set6 73484
Value w11509(const Call& c) { (void)c;     Value n3_71441 = c[0]; Value f3_71442 = c[1]; 
return ({ const Value t154834 = global(NM(181), SITE(104584)); ({ const Value t154835[] = {made(SHAPE(12), {n3_71441}), Value(function(w11510, "", 2, {f3_71442}, 2))}; invoke(t154834, NM(139), SITE(104585), t154835, uint32_t(2)); }); });
}
// tuft 73632
Value w11535(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71618 = c[0]; 
Value L3_71619 = Value(array()); double n3_71620 = 15.0;
{ double i_71621 = 0.0;
for (; (i_71621 < n3_71620); (i_71621 = (i_71621 + 1.0))) {
{
double u_71622 = (((({ double t155048 = i_71621; (t155048 + (0.7 * (num(({ const Value t155047[] = {s2_71618, Value(i_71621)}; call(G.hash_260, undefined, t155047, uint32_t(2)); })) - 0.5))); }) / (n3_71620 - 1.0)) * 2.0) - 1.0); double r_71623 = (0.55 + ((0.45 * num(({ const Value t155049[] = {s2_71618, Value(i_71621), Value(2.0)}; call(G.hash_260, undefined, t155049, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_71622))))); double x_71624 = (u_71622 * (0.34 + (0.3 * num(({ const Value t155050[] = {s2_71618, Value(i_71621), Value(3.0)}; call(G.hash_260, undefined, t155050, uint32_t(3)); }))))); double y_71625 = (r_71623 * (1.0 - ((0.28 * u_71622) * u_71622))); double b_71626 = (u_71622 * 0.2); double w_71627 = 0.026;
(void)({ const Value t155051 = L3_71619; ({ const Value t155052[] = {listed({listed({Value((b_71626 - w_71627)), Value(0.0)}), listed({Value(((b_71626 + ((x_71624 - b_71626) * 0.22)) - (w_71627 * 0.8))), Value((y_71625 * 0.6))}), listed({Value((x_71624 - (Jsign(u_71622) * 0.01))), Value(y_71625)}), listed({Value(((b_71626 + ((x_71624 - b_71626) * 0.22)) + (w_71627 * 0.8))), Value((y_71625 * 0.58))}), listed({Value((b_71626 + w_71627)), Value(0.0)})})}; invoke(t155051, NM(2), SITE(104629), t155052, uint32_t(1)); }); });
}
} }
return ({ const Value t155053[] = {({ const Value t155054[] = {L3_71619}; call(G.many2_2412, undefined, t155054, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far3_2416, undefined, t155053, uint32_t(2)); });
}
// sausage 73697
Value w11550(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155117[] = {Value(5.0), Value(function(w11551, "", 1, {}, 2))}; call(G.set6_2411, undefined, t155117, uint32_t(2)); });
}
// termites 74105
Value w11618(const Call& c) { Globals& G = *now_; (void)c;     Value K_71899 = c[0]; Value q2_71900 = c[1]; Value T5_71901 = c[2]; 
Value P16_71902 = ({ const Value t155448[] = {K_71899, q2_71900, T5_71901}; call(G.straight2_2455, undefined, t155448, uint32_t(3)); }); Value n3_71903 = ({ const Value t155449[] = {T5_71901, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2456, undefined, t155449, uint32_t(4)); });
{ double j_71904 = 0.0;
for (; less(Value(j_71904), n3_71903, 0); (j_71904 = (j_71904 + 1.0))) {
{
double x_71905 = (j_71904 * 3.4); double h4_71906 = (1.3 + (1.7 * num(({ const Value t155451 = T5_71901; ({ const Value t155452[] = {Value((3.0 + j_71904))}; invoke(t155451, NM(165), SITE(104821), t155452, uint32_t(1)); }); })))); Value l_71907 = Value(array()); Value r_71908 = Value(array());
{ double e_71909 = 0.0;
for (; (e_71909 <= 6.0); (e_71909 = (e_71909 + 1.0))) {
{
double u_71910 = (e_71909 / 6.0); double w_71911 = (((Jpow((1.0 - u_71910), 0.7) * h4_71906) * 0.36) + 0.05);
(void)({ const Value t155454 = l_71907; ({ const Value t155455[] = {listed({Value(((x_71905 - (w_71911 * (0.85 + (0.3 * num(({ const Value t155456 = T5_71901; ({ const Value t155457[] = {Value(({ double t155458 = (10.0 + (j_71904 * 9.0)); (t155458 + e_71909); }))}; invoke(t155456, NM(165), SITE(104822), t155457, uint32_t(1)); }); })))))) + (u_71910 * 0.14))), Value((u_71910 * h4_71906))})}; invoke(t155454, NM(2), SITE(104823), t155455, uint32_t(1)); }); });
(void)({ const Value t155459 = r_71908; ({ const Value t155460[] = {listed({Value(((x_71905 + (w_71911 * (0.85 + (0.3 * num(({ const Value t155461 = T5_71901; ({ const Value t155462[] = {Value(({ double t155463 = (40.0 + (j_71904 * 9.0)); (t155463 + e_71909); }))}; invoke(t155461, NM(165), SITE(104824), t155462, uint32_t(1)); }); })))))) + (u_71910 * 0.14))), Value((u_71910 * h4_71906))})}; invoke(t155459, NM(1119), SITE(104825), t155460, uint32_t(1)); }); });
}
} }
(void)({ const Value t155464 = T5_71901; ({ const Value t155465[] = {({ const Value t155466 = P16_71902; ({ const Value t155467[] = {Value(x_71905)}; invoke(t155466, NM(122), SITE(104826), t155467, uint32_t(1)); }); }), ({ const Value t155468 = P16_71902; ({ const Value t155469[] = {Value(0.0)}; invoke(t155468, NM(276), SITE(104827), t155469, uint32_t(1)); }); }), Value(0.9)}; invoke(t155464, NM(346), SITE(104828), t155465, uint32_t(3)); }); });
(void)({ const Value t155470 = P16_71902; ({ const Value t155471[] = {({ Arr* t155472 = array(2); spread(t155472, l_71907); spread(t155472, r_71908); Value{t155472}; }), ({ const Value t155473 = T5_71901; ({ const Value t155474[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t155473, NM(188), SITE(104829), t155474, uint32_t(1)); }); })}; invoke(t155470, NM(280), SITE(104830), t155471, uint32_t(2)); }); });
(void)({ const Value t155475 = P16_71902; ({ const Value t155476[] = {({ Arr* t155477 = array(3); t155477->push(listed({Value((x_71905 + 0.1)), Value((h4_71906 * 0.98))})); spread(t155477, ({ const Value t155478 = r_71908; ({ const Value t155479[] = {Value(0.0), Value(7.0)}; invoke(t155478, NM(237), SITE(104831), t155479, uint32_t(2)); }); })); t155477->push(listed({Value((x_71905 + 0.1)), Value(0.0)})); Value{t155477}; }), ({ const Value t155480 = K_71899; ({ const Value t155481[] = {G.BLACK9_2445, Value(0.15)}; invoke(t155480, NM(268), SITE(104832), t155481, uint32_t(2)); }); }), Value(false)}; invoke(t155475, NM(280), SITE(104833), t155476, uint32_t(3)); }); });
}
} }
return undefined;
}
// shipwreck 75330
Value w11770(const Call& c) { Globals& G = *now_; (void)c;     Value K_72748 = c[0]; Value i_72749 = c[1]; Value T03_72750 = c[2]; 
if (!truthy(({ const Value t158079[] = {K_72748, i_72749, Value((-46.0)), Value(46.0)}; call(G.wide2_2476, undefined, t158079, uint32_t(4)); }))) {
return undefined;
}
Value T5_72751 = ({ const Value t158080[] = {K_72748, i_72749, T03_72750, Value(12.0)}; call(G.shoreline_2487, undefined, t158080, uint32_t(4)); }); Value y_72752 = ({ Value t158083 = ({ const Value t158081 = K_72748; ({ const Value t158082[] = {Value((-0.4)), get(T5_72751, NM(146), SITE(106564))}; invoke(t158081, NM(329), SITE(106565), t158082, uint32_t(2)); }); }); add(t158083, Value((0.6 * std::sin(num(get(K_72748, NM(161), SITE(106566))))))); }); Value P16_72753 = ({ const Value t158084[] = {K_72748, get(T5_72751, NM(122), SITE(106567)), y_72752, get(T5_72751, NM(270), SITE(106568)), get(T5_72751, NM(49), SITE(106569))}; call(G.pen4_2184, undefined, t158084, uint32_t(5)); }); Value rust2_72754 = ({ const Value t158085 = T5_72751; ({ const Value t158086[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t158085, NM(275), SITE(106570), t158086, uint32_t(1)); }); }); Value dark5_72755 = ({ const Value t158087 = T5_72751; ({ const Value t158088[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t158087, NM(275), SITE(106571), t158088, uint32_t(1)); }); });
(void)({ const Value t158089 = P16_72753; ({ const Value t158090[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_72754}; invoke(t158089, NM(280), SITE(106572), t158090, uint32_t(2)); }); });
(void)({ const Value t158091 = P16_72753; ({ const Value t158092[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t158093 = T5_72751; ({ const Value t158094[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t158093, NM(275), SITE(106573), t158094, uint32_t(1)); }); })}; invoke(t158091, NM(280), SITE(106574), t158092, uint32_t(2)); }); });
(void)({ const Value t158095 = P16_72753; ({ const Value t158096[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T5_72751, NM(49), SITE(106575)), Value(1.0)}; invoke(t158095, NM(281), SITE(106576), t158096, uint32_t(3)); }); });
(void)({ const Value t158097 = P16_72753; ({ const Value t158098[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_72754}; invoke(t158097, NM(280), SITE(106577), t158098, uint32_t(2)); }); });
(void)({ const Value t158099 = P16_72753; ({ const Value t158100[] = {({ const Value t158101 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t158102[] = {Value(function(w11771, "", 1, {}, 2))}; invoke(t158101, NM(16), SITE(106578), t158102, uint32_t(1)); }); }), dark5_72755, Value(Jmax(1.0, (0.5 * num(get(P16_72753, NM(270), SITE(106579))))))}; invoke(t158099, NM(281), SITE(106580), t158100, uint32_t(3)); }); });
for (Walk t158103(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t158103.next();) { const Value t158104 = listOf(t158103.now()); Value a2_72757 = element(t158104, 0.0); Value b_72758 = element(t158104, 1.0); Value w_72759 = element(t158104, 2.0); Value h4_72760 = element(t158104, 3.0);
(void)({ const Value t158105 = P16_72753; ({ const Value t158106[] = {listed({listed({a2_72757, b_72758}), listed({add(a2_72757, Value(0.8)), add(b_72758, h4_72760)}), listed({add(a2_72757, w_72759), add(b_72758, Value((num(h4_72760) * 0.8)))}), listed({add(a2_72757, Value((num(w_72759) * 0.9))), Value((num(b_72758) - 0.4))})}), dark5_72755, Value(false)}; invoke(t158105, NM(280), SITE(106581), t158106, uint32_t(3)); }); });
}
{ double e_72761 = 0.0;
for (; (e_72761 < 8.0); (e_72761 = (e_72761 + 1.0))) {
{
const Value t158109 = listOf(({ Value t158108 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t158108, e_72761); })); Value a2_72762 = element(t158109, 0.0); Value b_72763 = element(t158109, 1.0);
(void)({ const Value t158110 = P16_72753; ({ const Value t158111[] = {a2_72762, add(b_72763, Value(0.35)), Value(0.32), ({ const Value t158112 = T5_72751; ({ const Value t158113[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t158112, NM(275), SITE(106582), t158113, uint32_t(1)); }); })}; invoke(t158110, NM(267), SITE(106583), t158111, uint32_t(4)); }); });
}
} }
(void)({ Value t158117 = get(K_72748, NM(167), SITE(106587)); ({ const Value t158116 = ({ const Value t158114 = K_72748; ({ const Value t158115[] = {G.WHITE11_2443, Value((0.55 * (0.35 + (0.65 * num(get(get(K_72748, NM(198), SITE(106584)), NM(298), SITE(106585)))))))}; invoke(t158114, NM(268), SITE(106586), t158115, uint32_t(2)); }); }); set(t158117, NM(185), t158116, SITE(106588)); t158116; }); });
(void)({ Value t158119 = get(K_72748, NM(167), SITE(106590)); ({ const double t158118 = Jmax(1.4, (0.5 * num(get(T5_72751, NM(270), SITE(106589))))); set(t158119, NM(189), Value(t158118), SITE(106591)); t158118; }); });
(void)({ const Value t158120 = get(K_72748, NM(167), SITE(106592)); invoke(t158120, NM(186), SITE(106593), nullptr, uint32_t(0)); });
{ double e_72764 = 0.0;
for (; (e_72764 <= 16.0); (e_72764 = (e_72764 + 1.0))) {
{
double a2_72765 = ((-38.0) + (e_72764 * 4.6));
(void)({ const Value t158122 = get(K_72748, NM(167), SITE(106594)); ({ const Value t158123[] = {({ const Value t158124 = P16_72753; ({ const Value t158125[] = {Value(a2_72765)}; invoke(t158124, NM(122), SITE(106595), t158125, uint32_t(1)); }); }), ({ const Value t158126 = P16_72753; ({ const Value t158127[] = {Value((0.5 + (0.7 * std::sin(({ double t158128 = (num(get(K_72748, NM(161), SITE(106596))) * 1.2); (t158128 + (e_72764 * 1.4)); })))))}; invoke(t158126, NM(276), SITE(106597), t158127, uint32_t(1)); }); })}; invoke(t158122, NM(192), SITE(106598), t158123, uint32_t(2)); }); });
}
} }
(void)({ const Value t158129 = get(K_72748, NM(167), SITE(106599)); invoke(t158129, NM(190), SITE(106600), nullptr, uint32_t(0)); });
return undefined;
}
// q2 75358
Value f11773(double a2_72779, double h4_72780, double x_72773, double d_72775, double k_72777, double b_72774) { 
return listed({Value((x_72773 + ((a2_72779 * d_72775) * k_72777))), Value((b_72774 + (h4_72780 * k_72777)))});
}
// seller 76038
Value w11819(const Call& c) { (void)c;     Value S37_72947 = c[0]; Value t158623 = c[1]; if (t158623.undef()) t158623 = Value(0.0); Value x_72948 = t158623; Value t158624 = c[2]; if (t158624.undef()) t158624 = Value(0.0); Value e_72949 = t158624; 
return ({ const Value t158625 = S37_72947; ({ const Value t158626[] = {Value(function(w11820, "", 0, {S37_72947, x_72948, e_72949}, 2))}; invoke(t158625, NM(589), SITE(106917), t158626, uint32_t(1)); }); });
}
// hand7 76073
Value f11829(double x_72970, double y_72971, double k_72972, Value q2_72973, Value P16_72967, Value S37_72966, Value mat5_72968) { 
(void)({ const Value t158695 = P16_72967; ({ const Value t158696[] = {listed({listed({listed({Value(x_72970), Value((y_72971 + (0.55 * k_72972)))}), listed({Value(x_72970), Value((y_72971 + (0.8 * k_72972)))})})}), get(S37_72966, NM(274), SITE(106951)), Value(1.4)}; invoke(t158695, NM(281), SITE(106952), t158696, uint32_t(3)); }); });
{ double e_72974 = 0.0;
for (; (e_72974 < 3.0); (e_72974 = (e_72974 + 1.0))) {
(void)({ const Value t158698 = P16_72967; ({ const Value t158699[] = {listed({listed({Value(((x_72970 - (0.3 * k_72972)) + (e_72974 * 0.02))), Value(((y_72971 + (0.42 * k_72972)) - ((e_72974 * 0.22) * k_72972)))}), listed({Value((x_72970 - (0.24 * k_72972))), Value(((y_72971 + (0.2 * k_72972)) - ((e_72974 * 0.22) * k_72972)))}), listed({Value(x_72970), Value(((y_72971 + (0.1 * k_72972)) - ((e_72974 * 0.22) * k_72972)))}), listed({Value((x_72970 + (0.24 * k_72972))), Value(((y_72971 + (0.2 * k_72972)) - ((e_72974 * 0.22) * k_72972)))}), listed({Value((x_72970 + (0.3 * k_72972))), Value(((y_72971 + (0.42 * k_72972)) - ((e_72974 * 0.22) * k_72972)))}), listed({Value(x_72970), Value(((y_72971 + (0.56 * k_72972)) - ((e_72974 * 0.22) * k_72972)))})}), ({ const Value t158700[] = {q2_72973}; call(mat5_72968, undefined, t158700, uint32_t(1)); }), Value((e_72974 < 2.0))}; invoke(t158698, NM(280), SITE(106953), t158699, uint32_t(3)); }); });
} }
return undefined;
}
// function 76167
Value w11844(const Call& c) { (void)c;   const double x_73020 = num(c.fn->held_()[0]);  Value __73021 = c[0]; Value k_73022 = c[1]; 
return listed({listed({Value(((x_73020 - 0.46) + (num(k_73022) * 0.23))), Value(0.0)}), listed({Value(((x_73020 - 0.3) + (num(k_73022) * 0.15))), Value(0.66)})});
}
// mid3 76897
Value w11936(const Call& c) { (void)c;     Value f3_73451 = c[0]; 
return Value(function(w11937, "", 1, {f3_73451}, 2));
}
// reed 76904
Value w11946(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159835[] = {Value(5.0), G.reed2_2556}; call(G.set7_2540, undefined, t159835, uint32_t(2)); });
}
// hat2 77498
Value w11962(const Call& c) { (void)c;     Value K_73488 = c[0]; Value x_73489 = c[1]; Value y_73490 = c[2]; Value m3_73491 = c[3]; Value up6_73492 = c[4]; Value w_73493 = c[5]; Value z_73494 = c[6]; 
const Value t159909 = K_73488; needObject(t159909); Value c2_73495 = get(t159909, NM(167), SITE(107594));
(void)({ const Value t159910 = c2_73495; invoke(t159910, NM(186), SITE(107595), nullptr, uint32_t(0)); });
(void)({ const Value t159911 = c2_73495; ({ const Value t159912[] = {Value((num(x_73489) - (num(w_73493) * num(m3_73491)))), Value((num(y_73490) - ((num(up6_73492) - 0.1) * num(m3_73491))))}; invoke(t159911, NM(193), SITE(107596), t159912, uint32_t(2)); }); });
(void)({ const Value t159913 = c2_73495; ({ const Value t159914[] = {add(x_73489, Value((0.02 * num(m3_73491)))), Value((num(y_73490) - (num(add(up6_73492, Value(0.13))) * num(m3_73491))))}; invoke(t159913, NM(192), SITE(107597), t159914, uint32_t(2)); }); });
(void)({ const Value t159915 = c2_73495; ({ const Value t159916[] = {add(x_73489, Value((num(add(w_73493, Value(0.03))) * num(m3_73491)))), Value((num(y_73490) - ((num(up6_73492) - 0.1) * num(m3_73491))))}; invoke(t159915, NM(192), SITE(107598), t159916, uint32_t(2)); }); });
(void)({ const Value t159917 = c2_73495; ({ const Value t159918[] = {x_73489, Value((num(y_73490) - ((num(up6_73492) - 0.15) * num(m3_73491)))), Value((num(x_73489) - (num(w_73493) * num(m3_73491)))), Value((num(y_73490) - ((num(up6_73492) - 0.1) * num(m3_73491))))}; invoke(t159917, NM(248), SITE(107599), t159918, uint32_t(4)); }); });
(void)({ const Value t159927 = ({ const Value t159919 = K_73488; ({ const Value t159920[] = {({ const Value t159921 = K_73488; ({ const Value t159922[] = {({ const Value t159923 = K_73488; ({ const Value t159924[] = {z_73494, ({ const Value t159925 = get(K_73488, NM(198), SITE(107600)); ({ const Value t159926[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t159925, NM(302), SITE(107601), t159926, uint32_t(1)); }); })}; invoke(t159923, NM(318), SITE(107602), t159924, uint32_t(2)); }); }), get(get(K_73488, NM(198), SITE(107603)), NM(79), SITE(107604)), Value((0.3 * num(get(get(K_73488, NM(198), SITE(107605)), NM(230), SITE(107606)))))}; invoke(t159921, NM(269), SITE(107607), t159922, uint32_t(3)); }); })}; invoke(t159919, NM(268), SITE(107608), t159920, uint32_t(1)); }); }); set(c2_73495, NM(27), t159927, SITE(107609)); t159927; });
(void)({ const Value t159928 = c2_73495; invoke(t159928, NM(188), SITE(107610), nullptr, uint32_t(0)); });
(void)({ const Value t159931 = ({ const Value t159929 = K_73488; ({ const Value t159930[] = {get(K_73488, NM(49), SITE(107611)), Value(0.6)}; invoke(t159929, NM(268), SITE(107612), t159930, uint32_t(2)); }); }); set(c2_73495, NM(185), t159931, SITE(107613)); t159931; });
(void)({ const double t159932 = 0.7; set(c2_73495, NM(189), Value(t159932), SITE(107614)); t159932; });
(void)({ const Value t159933 = c2_73495; invoke(t159933, NM(190), SITE(107615), nullptr, uint32_t(0)); });
return undefined;
}
// longhouses 77723
Value w11981(const Call& c) { Globals& G = *now_; (void)c;     Value K_73661 = c[0]; Value i_73662 = c[1]; Value T5_73663 = c[2]; 
const Value t160340 = T5_73663; needObject(t160340); Value r_73664 = get(t160340, NM(165), SITE(107889)); Value P16_73665 = ({ const Value t160341[] = {K_73661, get(T5_73663, NM(122), SITE(107890)), add(get(T5_73663, NM(8), SITE(107891)), Value(1.0)), get(T5_73663, NM(270), SITE(107892)), get(T5_73663, NM(49), SITE(107893))}; call(G.pen5_2532, undefined, t160341, uint32_t(5)); }); double n3_73666 = (2.0 + double(i32((num(({ const Value t160342[] = {Value(1.0)}; call(r_73664, undefined, t160342, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t160343 = 0.9; set(get(K_73661, NM(167), SITE(107894)), NM(189), Value(t160343), SITE(107895)); t160343; });
{ double j_73667 = 0.0;
for (; (j_73667 < n3_73666); (j_73667 = (j_73667 + 1.0))) {
{
double a2_73668 = ({ double t160346 = ((j_73667 - (n3_73666 / 2.0)) * 17.0); (t160346 + (5.0 * num(({ const Value t160345[] = {Value((4.0 + j_73667))}; call(r_73664, undefined, t160345, uint32_t(1)); })))); }); double w_73669 = (9.0 + (4.0 * num(({ const Value t160347[] = {Value((8.0 + j_73667))}; call(r_73664, undefined, t160347, uint32_t(1)); })))); double up6_73670 = 1.7; double y_73671 = (1.5 * double(i32(j_73667) & i32(1.0))); Value wood4_73672 = ({ const Value t160348 = T5_73663; ({ const Value t160349[] = {({ Value t160351 = G.TEAK_2575; element(t160351, double(i32((num(({ const Value t160350[] = {Value((12.0 + j_73667))}; call(r_73664, undefined, t160350, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t160348, NM(275), SITE(107896), t160349, uint32_t(1)); }); }); Value l_73673 = Value(array());
{ double e_73674 = 0.0;
for (; (e_73674 <= 5.0); (e_73674 = (e_73674 + 1.0))) {
(void)({ const Value t160353 = l_73673; ({ const Value t160354[] = {listed({listed({Value((a2_73668 + ((w_73669 * e_73674) / 5.0))), Value((y_73671 - 1.0))}), listed({Value((a2_73668 + ((w_73669 * e_73674) / 5.0))), Value((y_73671 + up6_73670))})})}; invoke(t160353, NM(2), SITE(107897), t160354, uint32_t(1)); }); });
} }
(void)({ const Value t160355 = P16_73665; ({ const Value t160356[] = {l_73673, ({ const Value t160357 = T5_73663; ({ const Value t160358[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t160357, NM(275), SITE(107898), t160358, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T5_73663, NM(270), SITE(107899))))))}; invoke(t160355, NM(281), SITE(107900), t160356, uint32_t(3)); }); });
(void)({ const Value t160359 = P16_73665; ({ const Value t160360[] = {Value(a2_73668), Value((y_73671 + up6_73670)), Value(w_73669), Value(2.1), wood4_73672}; invoke(t160359, NM(84), SITE(107901), t160360, uint32_t(5)); }); });
(void)({ const Value t160361 = P16_73665; ({ const Value t160362[] = {Value((a2_73668 + (w_73669 * 0.4))), Value((y_73671 + up6_73670)), Value(0.9), Value(1.7), ({ const Value t160363[] = {K_73661, ({ const Value t160364[] = {Value((16.0 + j_73667))}; call(r_73664, undefined, t160364, uint32_t(1)); }), G.KEROSENE_2573}; call(G.pane3_2531, undefined, t160363, uint32_t(3)); })}; invoke(t160361, NM(84), SITE(107902), t160362, uint32_t(5)); }); });
(void)({ const Value t160365 = P16_73665; ({ const Value t160366[] = {listed({listed({Value((a2_73668 - 1.5)), Value(((y_73671 + up6_73670) + 1.3))}), listed({Value((a2_73668 + 1.1)), Value(((y_73671 + up6_73670) + 4.9))}), listed({Value(((a2_73668 + w_73669) - 1.1)), Value(((y_73671 + up6_73670) + 4.9))}), listed({Value(((a2_73668 + w_73669) + 1.5)), Value(((y_73671 + up6_73670) + 1.3))})}), ({ const Value t160367 = T5_73663; ({ const Value t160368[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t160367, NM(275), SITE(107903), t160368, uint32_t(1)); }); })}; invoke(t160365, NM(280), SITE(107904), t160366, uint32_t(2)); }); });
if (less(get(T5_73663, NM(270), SITE(107905)), Value(2.2), 1)) {
(void)({ const Value t160369 = P16_73665; ({ const Value t160370[] = {({ const Value t160371 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t160372[] = {Value(function(w11982, "", 1, {Value(a2_73668), Value(w_73669), Value(y_73671), Value(up6_73670)}, 2))}; invoke(t160371, NM(16), SITE(107906), t160372, uint32_t(1)); }); }), ({ const Value t160373 = K_73661; ({ const Value t160374[] = {G.BLACK11_2524, Value(0.16)}; invoke(t160373, NM(268), SITE(107907), t160374, uint32_t(2)); }); }), Value(0.6)}; invoke(t160369, NM(281), SITE(107908), t160370, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// factory 78203
Value w12014(const Call& c) { Globals& G = *now_; (void)c;     Value K_74012 = c[0]; Value i_74013 = c[1]; Value T5_74014 = c[2]; 
const Value t161524 = T5_74014; needObject(t161524); Value r_74015 = get(t161524, NM(165), SITE(108648)); Value P16_74016 = ({ const Value t161525[] = {K_74012, get(T5_74014, NM(122), SITE(108649)), add(get(T5_74014, NM(8), SITE(108650)), Value(1.0)), get(T5_74014, NM(270), SITE(108651)), get(T5_74014, NM(49), SITE(108652))}; call(G.pen5_2532, undefined, t161525, uint32_t(5)); }); Value q2_74017 = ({ const Value t161526 = T5_74014; ({ const Value t161527[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t161526, NM(275), SITE(108653), t161527, uint32_t(1)); }); }); const Value t161528 = K_74012; needObject(t161528); Value c2_74018 = get(t161528, NM(167), SITE(108654)); Value L3_74019 = get(t161528, NM(198), SITE(108655));
(void)({ const double t161529 = 0.9; set(c2_74018, NM(189), Value(t161529), SITE(108656)); t161529; });
(void)({ const Value t161530 = P16_74016; ({ const Value t161531[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_74017}; invoke(t161530, NM(84), SITE(108657), t161531, uint32_t(5)); }); });
Value l_74020 = Value(array());
{ double e_74021 = 0.0;
for (; (e_74021 < 12.0); (e_74021 = (e_74021 + 1.0))) {
(void)({ const Value t161533 = l_74020; ({ const Value t161534[] = {listed({Value(((-48.0) + (e_74021 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_74021 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_74021 * 8.0))), Value(8.0)})}; invoke(t161533, NM(2), SITE(108658), t161534, uint32_t(3)); }); });
} }
(void)({ const Value t161535 = P16_74016; ({ const Value t161536[] = {({ Arr* t161537 = array(2); spread(t161537, l_74020); t161537->push(listed({Value(48.0), Value(8.0)})); Value{t161537}; }), ({ const Value t161538 = T5_74014; ({ const Value t161539[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t161538, NM(275), SITE(108659), t161539, uint32_t(1)); }); })}; invoke(t161535, NM(280), SITE(108660), t161536, uint32_t(2)); }); });
{ double e_74022 = 0.0;
for (; (e_74022 < 14.0); (e_74022 = (e_74022 + 1.0))) {
(void)({ const Value t161541 = P16_74016; ({ const Value t161542[] = {Value(((-45.0) + (e_74022 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t161543[] = {K_74012, ({ const Value t161544[] = {Value(e_74022)}; call(r_74015, undefined, t161544, uint32_t(1)); })}; call(G.pane3_2531, undefined, t161543, uint32_t(2)); }), Value(false)}; invoke(t161541, NM(84), SITE(108661), t161542, uint32_t(6)); }); });
} }
(void)({ const Value t161545 = P16_74016; ({ const Value t161546[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t161547 = T5_74014; ({ const Value t161548[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t161547, NM(275), SITE(108662), t161548, uint32_t(1)); }); })}; invoke(t161545, NM(84), SITE(108663), t161546, uint32_t(5)); }); });
(void)({ const Value t161549 = P16_74016; ({ const Value t161550[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t161551 = T5_74014; ({ const Value t161552[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t161551, NM(275), SITE(108664), t161552, uint32_t(1)); }); })}; invoke(t161549, NM(84), SITE(108665), t161550, uint32_t(5)); }); });
if (equal(({ const Value t161553[] = {get(K_74012, NM(157), SITE(108666)), get(i_74013, NM(78), SITE(108667))}; call(G.peopleAt_357, undefined, t161553, uint32_t(2)); }), TX(1167))) {
(void)({ const Value t161554 = P16_74016; ({ const Value t161555[] = {TX(8210), Value(7.0), Value(9.3), Value(2.6), ({ const Value t161556 = K_74012; ({ const Value t161557[] = {G.WHITE13_2522, Value((0.5 + (0.5 * num(get(L3_74019, NM(230), SITE(108668))))))}; invoke(t161556, NM(268), SITE(108669), t161557, uint32_t(2)); }); })}; invoke(t161554, NM(39), SITE(108670), t161555, uint32_t(5)); }); });
}
if (less(get(L3_74019, NM(230), SITE(108671)), Value(0.01), 1)) {
(void)({ const Value t161558[] = {K_74012, P16_74016, ({ const Value t161559 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t161560[] = {Value(function(w12015, "", 1, {}, 2))}; invoke(t161559, NM(16), SITE(108672), t161560, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_2588, undefined, t161558, uint32_t(6)); });
}
return undefined;
}
// tentsouk 81804
Value w12251(const Call& c) { Globals& G = *now_; (void)c;     Value K_75816 = c[0]; Value i_75817 = c[1]; Value T5_75818 = c[2]; 
const Value t166591 = T5_75818; needObject(t166591); Value r_75819 = get(t166591, NM(165), SITE(111784)); Value P16_75820 = ({ const Value t166592[] = {K_75816, T5_75818}; call(G.P02_2646, undefined, t166592, uint32_t(2)); });
{ double y_75821 = 1.0;
for (; (y_75821 >= 0.0); (y_75821 = (y_75821 - 1.0))) {
{ double e_75822 = 0.0;
for (; (e_75822 < 8.0); (e_75822 = (e_75822 + 1.0))) {
{
double a2_75823 = ({ double t166595 = ((-30.0) + (e_75822 * 7.6)); (t166595 + (y_75821 * 3.0)); }); double b_75824 = (y_75821 * 1.4); Value q2_75825 = ({ Value t166598 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t166598, Jmod(num(({ double t166597 = ({ double t166596 = (e_75822 * 3.0); (t166596 + y_75821); }); add(Value(t166597), get(i_75817, NM(144), SITE(111785))); })), 4.0)); });
(void)({ const Value t166599 = P16_75820; ({ const Value t166600[] = {listed({listed({Value(a2_75823), Value((b_75824 + 1.6))}), listed({Value((a2_75823 + 1.4)), Value((b_75824 + 2.0)), Value((a2_75823 + 2.8)), Value((b_75824 + 3.2))}), listed({Value((a2_75823 + 4.2)), Value((b_75824 + 2.0)), Value((a2_75823 + 5.6)), Value((b_75824 + 1.6))})}), ({ const Value t166601 = T5_75818; ({ const Value t166602[] = {q2_75825}; invoke(t166601, NM(275), SITE(111786), t166602, uint32_t(1)); }); })}; invoke(t166599, NM(518), SITE(111787), t166600, uint32_t(2)); }); });
(void)({ const Value t166603 = P16_75820; ({ const Value t166604[] = {listed({listed({listed({Value(a2_75823), Value((b_75824 + 1.6))}), listed({Value((a2_75823 - 0.5)), Value(b_75824)})}), listed({listed({Value((a2_75823 + 5.6)), Value((b_75824 + 1.6))}), listed({Value((a2_75823 + 6.1)), Value(b_75824)})}), listed({listed({Value((a2_75823 + 2.8)), Value(b_75824)}), listed({Value((a2_75823 + 2.8)), Value((b_75824 + 3.0))})})}), ({ const Value t166605 = T5_75818; ({ const Value t166606[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t166605, NM(275), SITE(111788), t166606, uint32_t(1)); }); }), Value(0.9)}; invoke(t166603, NM(281), SITE(111789), t166604, uint32_t(3)); }); });
if (!truthy(y_75821)) {
{ double k_75826 = 0.0;
for (; (k_75826 < 6.0); (k_75826 = (k_75826 + 1.0))) {
(void)({ const Value t166608 = P16_75820; ({ const Value t166609[] = {Value(((a2_75823 + 0.6) + (k_75826 * 0.8))), Value(0.26), Value(0.3), ({ const Value t166610 = T5_75818; ({ const Value t166611[] = {({ Value t166613 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t166613, Jmod(({ double t166612 = e_75822; (t166612 + double(i32(k_75826) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t166610, NM(275), SITE(111790), t166611, uint32_t(1)); }); }), Value(less(get(T5_75818, NM(270), SITE(111791)), Value(3.0), 1))}; invoke(t166608, NM(267), SITE(111792), t166609, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t166614[] = {K_75816, ({ const Value t166615[] = {K_75816, get(i_75817, NM(144), SITE(111793))}; call(G.day10_2438, undefined, t166615, uint32_t(2)); }), Value(function(w12252, "", 0, {K_75816, i_75817}, 2))}; call(G.show_2440, undefined, t166614, uint32_t(3)); });
(void)({ r_75819; undefined; });
return undefined;
}
// bootdancers 82409
Value w12315(const Call& c) { Globals& G = *now_; (void)c;     Value K_76261 = c[0]; Value q2_76262 = c[1]; Value T5_76263 = c[2]; 
double w_76264 = (num(get(K_76261, NM(161), SITE(112664))) * 5.0);
{ double j_76265 = 0.0;
for (; (j_76265 < 5.0); (j_76265 = (j_76265 + 1.0))) {
{
Value X_76266 = ({ Value t167965 = get(q2_76262, NM(78), SITE(112665)); add(t167965, Value(((j_76265 - 2.0) * 1.3))); }); double up6_76267 = (Jmax(0.0, std::sin((w_76264 + ((truthy(double(i32(j_76265) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t167967 = listOf(({ const Value t167966[] = {K_76261, X_76266, get(q2_76262, NM(146), SITE(112666))}; call(G.foot4_2579, undefined, t167966, uint32_t(3)); })); Value x_76268 = element(t167967, 0.0); Value y_76269 = element(t167967, 1.0); Value m3_76270 = element(t167967, 2.0); const Value t167968 = K_76261; needObject(t167968); Value c2_76271 = get(t167968, NM(167), SITE(112667));
(void)({ const Value t167969 = c2_76271; invoke(t167969, NM(35), SITE(112668), nullptr, uint32_t(0)); });
(void)({ const Value t167970 = c2_76271; ({ const Value t167971[] = {Value(0.0), Value(((-up6_76267) * num(m3_76270)))}; invoke(t167970, NM(207), SITE(112669), t167971, uint32_t(2)); }); });
(void)({ const Value t167972 = K_76261; ({ const Value t167973[] = {X_76266, get(q2_76262, NM(146), SITE(112670)), ({ Obj* t167974 = object(4); copyInto(t167974, ({ const Value t167975 = K_76261; ({ const Value t167976[] = {({ Value t167977 = get(q2_76262, NM(148), SITE(112671)); add(t167977, Value(j_76265)); })}; invoke(t167975, NM(384), SITE(112672), t167976, uint32_t(1)); }); })); t167974->put(NM(101), ({ Value t167978 = listed({TX(8285), TX(8286)}); element(t167978, double(i32(num(get(q2_76262, NM(148), SITE(112673)))) & i32(1.0))); })); t167974->put(NM(151), ((std::sin((w_76264 * 0.5)) > 0.0) ? TX(968) : TX(1308))); t167974->put(NM(152), Value(((std::sin((w_76264 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t167974}; })}; invoke(t167972, NM(164), SITE(112674), t167973, uint32_t(3)); }); });
Value P16_76272 = ({ const Value t167979[] = {K_76261, x_76268, y_76269, m3_76270, get(T5_76263, NM(274), SITE(112675))}; call(G.pen5_2532, undefined, t167979, uint32_t(5)); });
(void)({ const Value t167980 = P16_76272; ({ const Value t167981[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t167982 = T5_76263; ({ const Value t167983[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t167982, NM(188), SITE(112676), t167983, uint32_t(1)); }); })}; invoke(t167980, NM(84), SITE(112677), t167981, uint32_t(5)); }); });
(void)({ const Value t167984 = P16_76272; ({ const Value t167985[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t167986 = T5_76263; ({ const Value t167987[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t167986, NM(188), SITE(112678), t167987, uint32_t(1)); }); })}; invoke(t167984, NM(84), SITE(112679), t167985, uint32_t(5)); }); });
(void)({ const Value t167988 = c2_76271; invoke(t167988, NM(40), SITE(112680), nullptr, uint32_t(0)); });
}
} }
{ double j_76273 = 0.0;
for (; (j_76273 < 4.0); (j_76273 = (j_76273 + 1.0))) {
(void)({ const Value t167990 = K_76261; ({ const Value t167991[] = {({ Value t167993 = get(q2_76262, NM(78), SITE(112681)); add(t167993, Value(({ double t167992 = (truthy(double(i32(j_76273) & i32(1.0))) ? 1.0 : (-1.0)); (t167992 * (4.4 + (j_76273 * 0.5))); }))); }), get(q2_76262, NM(146), SITE(112682)), ({ Obj* t167994 = object(3); copyInto(t167994, ({ const Value t167995 = K_76261; ({ const Value t167996[] = {({ Value t167997 = add(get(q2_76262, NM(148), SITE(112683)), Value(9.0)); add(t167997, Value(j_76273)); })}; invoke(t167995, NM(384), SITE(112684), t167996, uint32_t(1)); }); })); t167994->put(NM(152), Value((truthy(double(i32(j_76273) & i32(1.0))) ? (-1.0) : 1.0))); t167994->put(NM(58), ((j_76273 == 2.0) ? TX(967) : ({ 0.0; undefined; }))); Value{t167994}; })}; invoke(t167990, NM(164), SITE(112685), t167991, uint32_t(3)); }); });
} }
return undefined;
}
// species 84559
Value w12492(const Call& c) { (void)c;     Value r_76801 = c[0]; 
return (less(r_76801, Value(0.56), 0) ? listed({TX(8402), Value(6.0), Value(13.0)}) : (less(r_76801, Value(0.7), 0) ? listed({TX(8401), Value(5.0), Value(9.0)}) : (less(r_76801, Value(0.84), 0) ? listed({TX(8404), Value(1.2), Value(2.8)}) : listed({TX(1385), Value(2.4), Value(4.0)}))));
}
// begin 85119
Value w12513(const Call& c) { Globals& G = *now_; (void)c;     Value K_76840 = c[0]; Value i_76841 = c[1]; Value T5_76842 = c[2]; 
(void)({ const double t169107 = 0.9; set(get(K_76840, NM(167), SITE(113254)), NM(189), Value(t169107), SITE(113255)); t169107; });
return ({ const Value t169108[] = {K_76840, get(T5_76842, NM(122), SITE(113256)), add(get(T5_76842, NM(8), SITE(113257)), Value(1.0)), get(T5_76842, NM(270), SITE(113258)), get(T5_76842, NM(49), SITE(113259))}; call(G.pen5_2532, undefined, t169108, uint32_t(5)); });
}
// gatorpark 86156
Value w12594(const Call& c) { Globals& G = *now_; (void)c;     Value K_77373 = c[0]; Value i_77374 = c[1]; Value T5_77375 = c[2]; 
Value P16_77376 = ({ const Value t170563[] = {K_77373, i_77374, T5_77375}; call(G.begin_2777, undefined, t170563, uint32_t(3)); }); Value mat5_77377 = ({ const Value t170564[] = {K_77373}; call(G.near6_2529, undefined, t170564, uint32_t(1)); }); Value g_77378 = ({ const Value t170565[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_77377, undefined, t170565, uint32_t(1)); }); Value dk_77379 = ({ const Value t170566[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_77377, undefined, t170566, uint32_t(1)); }); const Value t170567 = K_77373; needObject(t170567); Value L3_77380 = get(t170567, NM(198), SITE(114072));
(void)({ const Value t170568 = P16_77376; ({ const Value t170569[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t170570[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_77377, undefined, t170570, uint32_t(1)); })}; invoke(t170568, NM(84), SITE(114073), t170569, uint32_t(5)); }); });
(void)({ const Value t170571 = P16_77376; ({ const Value t170572[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t170573[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_77377, undefined, t170573, uint32_t(1)); })}; invoke(t170571, NM(280), SITE(114074), t170572, uint32_t(2)); }); });
(void)({ const Value t170574 = P16_77376; ({ const Value t170575[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t170576[] = {K_77373, Value(0.3)}; call(G.pane3_2531, undefined, t170576, uint32_t(2)); })}; invoke(t170574, NM(84), SITE(114075), t170575, uint32_t(5)); }); });
(void)({ const Value t170577 = P16_77376; ({ const Value t170578[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t170579[] = {K_77373, Value(0.5)}; call(G.pane3_2531, undefined, t170579, uint32_t(2)); })}; invoke(t170577, NM(84), SITE(114076), t170578, uint32_t(5)); }); });
(void)({ const Value t170580 = P16_77376; ({ const Value t170581[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t170582 = K_77373; ({ const Value t170583[] = {({ const Value t170584 = K_77373; ({ const Value t170585[] = {({ const Value t170586 = L3_77380; ({ const Value t170587[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t170586, NM(302), SITE(114077), t170587, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L3_77380, NM(230), SITE(114078)))))}; invoke(t170584, NM(269), SITE(114079), t170585, uint32_t(3)); }); })}; invoke(t170582, NM(268), SITE(114080), t170583, uint32_t(1)); }); })}; invoke(t170580, NM(84), SITE(114081), t170581, uint32_t(5)); }); });
(void)({ const Value t170588 = P16_77376; ({ const Value t170589[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_77378}; invoke(t170588, NM(518), SITE(114082), t170589, uint32_t(2)); }); });
{ double e_77381 = 0.0;
for (; (e_77381 < 9.0); (e_77381 = (e_77381 + 1.0))) {
{
double x_77382 = ((-5.7) + (e_77381 * 1.28));
(void)({ const Value t170591 = P16_77376; ({ const Value t170592[] = {listed({listed({Value(x_77382), Value((4.5 - ((0.28 * std::fabs((e_77381 - 4.0))) * 0.5)))}), listed({Value((x_77382 + 0.5)), Value(3.2)}), listed({Value((x_77382 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_77381 - 3.4))) * 0.5)))})}), ({ const Value t170593[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_77377, undefined, t170593, uint32_t(1)); })}; invoke(t170591, NM(280), SITE(114083), t170592, uint32_t(2)); }); });
}
} }
for (Walk t170594(listed({Value((-1.9)), Value(4.2)})); t170594.next();) { Value x_77383 = t170594.now();
{
(void)({ const Value t170595 = P16_77376; ({ const Value t170596[] = {x_77383, Value(7.8), Value(0.9), ({ const Value t170597[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_77377, undefined, t170597, uint32_t(1)); })}; invoke(t170595, NM(267), SITE(114084), t170596, uint32_t(4)); }); });
(void)({ const Value t170598 = P16_77376; ({ const Value t170599[] = {listed({listed({Value((num(x_77383) - 0.16)), Value(7.1)}), listed({x_77383, Value(8.5)}), listed({add(x_77383, Value(0.16)), Value(7.1)})}), ({ const Value t170600 = K_77373; ({ const Value t170601[] = {G.BLACK14_2768}; invoke(t170600, NM(268), SITE(114085), t170601, uint32_t(1)); }); }), Value(false)}; invoke(t170598, NM(280), SITE(114086), t170599, uint32_t(3)); }); });
if (less(get(L3_77380, NM(230), SITE(114087)), Value(0.05), 1)) {
(void)({ const Value t170602[] = {K_77373, ({ const Value t170603 = P16_77376; ({ const Value t170604[] = {x_77383}; invoke(t170603, NM(122), SITE(114088), t170604, uint32_t(1)); }); }), ({ const Value t170605 = P16_77376; ({ const Value t170606[] = {Value(7.8)}; invoke(t170605, NM(276), SITE(114089), t170606, uint32_t(1)); }); }), Value((2.2 * num(get(P16_77376, NM(270), SITE(114090))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L3_77380, NM(230), SITE(114091)))))}; call(G.glow3_2533, undefined, t170602, uint32_t(6)); });
}
}
}
(void)({ const Value t170607 = P16_77376; ({ const Value t170608[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_77379, Value(2.0)}; invoke(t170607, NM(281), SITE(114092), t170608, uint32_t(3)); }); });
(void)({ const Value t170609 = P16_77376; ({ const Value t170610[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t170611[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_77377, undefined, t170611, uint32_t(1)); })}; invoke(t170609, NM(84), SITE(114093), t170610, uint32_t(5)); }); });
(void)({ const Value t170612 = P16_77376; ({ const Value t170613[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_77378, Value(2.0)}; invoke(t170612, NM(281), SITE(114094), t170613, uint32_t(3)); }); });
(void)({ const Value t170614 = P16_77376; ({ const Value t170615[] = {TX(8450), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t170616 = K_77373; ({ const Value t170617[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t170616, NM(268), SITE(114095), t170617, uint32_t(1)); }); })}; invoke(t170614, NM(39), SITE(114096), t170615, uint32_t(5)); }); });
(void)({ const Value t170618 = P16_77376; ({ const Value t170619[] = {TX(8451), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t170620 = K_77373; ({ const Value t170621[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t170620, NM(268), SITE(114097), t170621, uint32_t(1)); }); })}; invoke(t170618, NM(39), SITE(114098), t170619, uint32_t(5)); }); });
(void)({ const Value t170622[] = {K_77373, P16_77376, ({ const Value t170623 = global(NM(181), SITE(114099)); ({ const Value t170624[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12595, "", 2, {}, 2))}; invoke(t170623, NM(139), SITE(114100), t170624, uint32_t(2)); }); }), G.WARM17_2767}; call(G.lampRow_2588, undefined, t170622, uint32_t(4)); });
(void)({ const Value t170625[] = {K_77373, i_77374, Value((num(get(i_77374, NM(146), SITE(114101))) - 4.0)), listed({listed({Value(12.0), TX(6699), TX(7070), Value(1.0)}), listed({Value(24.0), TX(2055), ({ Value t170626 = G.COATS4_2782; element(t170626, Jmod(num(get(i_77374, NM(144), SITE(114102))), 8.0)); }), Value(1.0)})})}; call(G.cars4_2780, undefined, t170625, uint32_t(4)); });
return undefined;
}
// function 87032
Value w12680(const Call& c) { (void)c;     Value y_78019 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_78019) * 0.294))), y_78019}), listed({Value((num(y_78019) * 0.294)), y_78019})});
}
// armadillo 87045
Value w12682(const Call& c) { Globals& G = *now_; (void)c;     Value K_78027 = c[0]; Value q2_78028 = c[1]; Value T5_78029 = c[2]; 
const Value t172608 = listOf(({ const Value t172604[] = {({ Value t172607 = get(K_78027, NM(161), SITE(115375)); add(t172607, Value((num(({ const Value t172605 = T5_78029; ({ const Value t172606[] = {Value(2.0)}; invoke(t172605, NM(165), SITE(115376), t172606, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_2810, undefined, t172604, uint32_t(3)); })); Value at15_78030 = element(t172608, 0.0); Value dir_78031 = element(t172608, 1.0); Value P16_78032 = ({ const Value t172609[] = {K_78027, ({ Value t172610 = get(T5_78029, NM(7), SITE(115377)); add(t172610, Value((num(at15_78030) * num(get(T5_78029, NM(270), SITE(115378)))))); }), get(T5_78029, NM(8), SITE(115379)), get(T5_78029, NM(270), SITE(115380)), get(T5_78029, NM(274), SITE(115381)), dir_78031}; call(G.pen5_2532, undefined, t172609, uint32_t(6)); });
Value g_78033 = ({ const Value t172611 = T5_78029; ({ const Value t172612[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t172611, NM(188), SITE(115382), t172612, uint32_t(1)); }); }); double s2_78034 = (0.05 * std::sin((num(get(K_78027, NM(161), SITE(115383))) * 7.0)));
for (Walk t172613(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t172613.next();) { const Value t172614 = listOf(t172613.now()); Value a2_78035 = element(t172614, 0.0); Value e_78036 = element(t172614, 1.0);
(void)({ const Value t172615 = P16_78032; ({ const Value t172616[] = {listed({listed({listed({a2_78035, Value(0.12)}), listed({add(a2_78035, Value((s2_78034 * num(e_78036)))), Value(0.01)})})}), g_78033, Value(Jmax(1.2, (0.05 * num(get(T5_78029, NM(270), SITE(115384))))))}; invoke(t172615, NM(281), SITE(115385), t172616, uint32_t(3)); }); });
}
(void)({ const Value t172617 = P16_78032; ({ const Value t172618[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_78033, Value(Jmax(1.0, (0.035 * num(get(T5_78029, NM(270), SITE(115386))))))}; invoke(t172617, NM(281), SITE(115387), t172618, uint32_t(3)); }); });
(void)({ const Value t172619 = P16_78032; ({ const Value t172620[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_78033}; invoke(t172619, NM(280), SITE(115388), t172620, uint32_t(2)); }); });
(void)({ const Value t172621 = P16_78032; ({ const Value t172622[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_78033}; invoke(t172621, NM(518), SITE(115389), t172622, uint32_t(2)); }); });
(void)({ const Value t172623 = P16_78032; ({ const Value t172624[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t172625 = K_78027; ({ const Value t172626[] = {G.BLACK14_2768, Value(0.4)}; invoke(t172625, NM(268), SITE(115390), t172626, uint32_t(2)); }); }), Value(0.8)}; invoke(t172623, NM(281), SITE(115391), t172624, uint32_t(3)); }); });
return undefined;
}
// day13 87522
Value w12710(const Call& c) { (void)c;     Value K_78160 = c[0]; 
return Value((less(get(get(K_78160, NM(159), SITE(115683)), NM(160), SITE(115684)), Value(8.0), 1) && less(get(get(K_78160, NM(159), SITE(115685)), NM(160), SITE(115686)), Value(19.0), 0)));
}
// lagoon 87596
Value w12724(const Call& c) { Globals& G = *now_; (void)c;     Value X_78245 = c[0]; Value z_78246 = c[1]; Value base10_78247 = c[2]; Value k_78248 = c[3]; Value sd_78249 = c[4]; 
Value n3_78250 = ({ const Value t173168[] = {sd_78249, k_78248, X_78245, z_78246}; call(G.roll3_2852, undefined, t173168, uint32_t(4)); }); double end_78251 = (72.0 + (16.0 * num(({ const Value t173169[] = {sd_78249, Value(1627.0), Value((num(X_78245) / 420.0))}; call(G.noise_261, undefined, t173169, uint32_t(3)); }))));
if (less(z_78246, Value((end_78251 + 16.0)), 0)) {
return ({ const Value t173170[] = {({ Value t173173 = ({ const Value t173171[] = {Value((num(base10_78247) - 0.6)), Value(Jmax(1.4, (num(base10_78247) - 3.0))), ({ const Value t173172[] = {z_78246, Value(40.0), Value(60.0)}; call(G.ease_259, undefined, t173172, uint32_t(3)); })}; call(G.mix3_257, undefined, t173171, uint32_t(3)); }); add(t173173, Value((0.2 * num(n3_78250)))); }), Value((-5.0)), ({ const Value t173174[] = {z_78246, Value((end_78251 - 6.0)), Value((end_78251 + 16.0))}; call(G.ease_259, undefined, t173174, uint32_t(3)); })}; call(G.mix3_257, undefined, t173170, uint32_t(3)); });
}
if (less(z_78246, Value(640.0), 0)) {
return Value(((less(z_78246, Value(200.0), 1) && less(({ const Value t173175[] = {sd_78249, add(k_78248, Value(220.0)), Value((num(X_78245) / ((num(z_78246) * 0.5) + 60.0)))}; call(G.noise_261, undefined, t173175, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_78250))) : (-8.0)));
}
return Value(({ double t173176 = (2.2 + (0.0006 * num(z_78246))); (t173176 + (0.5 * num(n3_78250))); }));
}
// storks 89400
Value w12859(const Call& c) { Globals& G = *now_; (void)c;     Value K_79189 = c[0]; Value q2_79190 = c[1]; Value T5_79191 = c[2]; 
Value f3_79192 = get(T5_79191, NM(188), SITE(117311)); double n3_79193 = (3.0 + double(i32((num(({ const Value t176136 = T5_79191; ({ const Value t176137[] = {Value(1.0)}; invoke(t176136, NM(165), SITE(117312), t176137, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_79194 = 0.0;
for (; (e_79194 < n3_79193); (e_79194 = (e_79194 + 1.0))) {
{
Value X_79195 = ({ Value t176142 = ({ Value t176139 = get(q2_79190, NM(78), SITE(117313)); add(t176139, Value(((e_79194 - (n3_79193 / 2.0)) * 2.1))); }); add(t176142, ({ const Value t176140 = T5_79191; ({ const Value t176141[] = {Value((e_79194 + 5.0))}; invoke(t176140, NM(165), SITE(117314), t176141, uint32_t(1)); }); })); }); Value z_79196 = ({ Value t176143 = get(q2_79190, NM(146), SITE(117315)); add(t176143, Value((Jmod(e_79194, 3.0) * 1.2))); }); const Value t176145 = listOf(({ const Value t176144[] = {K_79189, X_79195, z_79196}; call(G.foot4_2579, undefined, t176144, uint32_t(3)); })); Value x_79197 = element(t176145, 0.0); Value y_79198 = element(t176145, 1.0); Value m3_79199 = element(t176145, 2.0); double d_79200 = (less(({ const Value t176146 = T5_79191; ({ const Value t176147[] = {Value((e_79194 + 10.0))}; invoke(t176146, NM(165), SITE(117316), t176147, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P16_79201 = ({ const Value t176148[] = {K_79189, x_79197, y_79198, m3_79199, get(T5_79191, NM(274), SITE(117317)), Value(d_79200)}; call(G.pen5_2532, undefined, t176148, uint32_t(6)); }); bool dip2_79202 = (std::sin(({ double t176149 = (num(get(K_79189, NM(161), SITE(117318))) * 0.5); (t176149 + (e_79194 * 2.0)); })) > 0.0);
(void)({ const double t176150 = 0.8; set(get(K_79189, NM(167), SITE(117319)), NM(189), Value(t176150), SITE(117320)); t176150; });
(void)({ const Value t176151 = P16_79201; ({ const Value t176152[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t176153[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_79192, undefined, t176153, uint32_t(1)); }), Value(1.1)}; invoke(t176151, NM(281), SITE(117321), t176152, uint32_t(3)); }); });
(void)({ const Value t176154 = P16_79201; ({ const Value t176155[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t176156[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_79192, undefined, t176156, uint32_t(1)); })}; invoke(t176154, NM(518), SITE(117322), t176155, uint32_t(2)); }); });
(void)({ const Value t176157 = P16_79201; ({ const Value t176158[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t176159[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_79192, undefined, t176159, uint32_t(1)); }), Value(false)}; invoke(t176157, NM(280), SITE(117323), t176158, uint32_t(3)); }); });
if (dip2_79202) {
{
(void)({ const Value t176160 = P16_79201; ({ const Value t176161[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t176162[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_79192, undefined, t176162, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_79199))))}; invoke(t176160, NM(281), SITE(117324), t176161, uint32_t(3)); }); });
(void)({ const Value t176163 = P16_79201; ({ const Value t176164[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t176165[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_79192, undefined, t176165, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_79199))))}; invoke(t176163, NM(281), SITE(117325), t176164, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t176166 = P16_79201; ({ const Value t176167[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t176168[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_79192, undefined, t176168, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_79199))))}; invoke(t176166, NM(281), SITE(117326), t176167, uint32_t(3)); }); });
(void)({ const Value t176169 = P16_79201; ({ const Value t176170[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t176171[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_79192, undefined, t176171, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_79199))))}; invoke(t176169, NM(281), SITE(117327), t176170, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 89447
Value w12864(const Call& c) { Globals& G = *now_; (void)c;   const double cx_79237 = num(c.fn->held_()[0]); const double r_79234 = num(c.fn->held_()[1]); const double h4_79235 = num(c.fn->held_()[2]); const double d_79226 = num(c.fn->held_()[3]);  Value __79239 = c[0]; Value e_79240 = c[1]; 
double a2_79241 = ({ double t176279 = (num(e_79240) / 18.0); (t176279 * G.TAU44_2832); });
return listed({Value(f12863((cx_79237 + (std::cos(a2_79241) * r_79234)), d_79226)), Value((h4_79235 + ((std::sin(a2_79241) * r_79234) * 0.4)))});
}
// function 89800
Value w12897(const Call& c) { Globals& G = *now_; (void)c;   const Value K_79411 = c.fn->held_()[0];  Value i_79413 = c[0]; Value X_79414 = c[1]; Value m3_79415 = c[2]; 
double b_79416 = std::floor(({ Value t176752 = add(X_79414, Value(18.0)); (num(t176752) / G.BLOCK_2896); })); Value kind3_79417 = ({ const Value t176753[] = {get(get(K_79411, NM(157), SITE(117664)), NM(144), SITE(117665)), Value(b_79416)}; call(G.kindOf5_2898, undefined, t176753, uint32_t(2)); });
if (((((!truthy(({ const Value t176754[] = {K_79411, add(X_79414, Value(18.0))}; call(G.isCity_2900, undefined, t176754, uint32_t(2)); })) || !truthy(({ const Value t176755[] = {K_79411, add(X_79414, Value(18.0)), Value(130.0)}; call(G.inTown_2899, undefined, t176755, uint32_t(3)); }))) || equal(kind3_79417, TX(8582))) || ({ Value t176756 = f12898(1.0, K_79411, i_79413); less(t176756, Value((equal(kind3_79417, TX(121)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t176757[] = {K_79411, add(X_79414, Value(18.0)), Value(10.0)}; call(G.free_2902, undefined, t176757, uint32_t(3)); })))) {
return undefined;
}
double w_79419 = (17.0 + (10.0 * num(f12898(2.0, K_79411, i_79413))));
(void)({ const double t176758 = 0.9; set(get(K_79411, NM(167), SITE(117666)), NM(189), Value(t176758), SITE(117667)); t176758; });
(void)({ Value t176771 = ({ const Value t176759[] = {K_79411, ({ const Value t176760 = K_79411; ({ const Value t176761[] = {add(X_79414, Value((4.0 * num(f12898(3.0, K_79411, i_79413))))), Value(88.0)}; invoke(t176760, NM(328), SITE(117668), t176761, uint32_t(2)); }); }), add(({ const Value t176762 = K_79411; ({ const Value t176763[] = {({ const Value t176764 = get(K_79411, NM(79), SITE(117669)); ({ const Value t176765[] = {add(X_79414, Value(18.0)), Value(88.0)}; invoke(t176764, NM(54), SITE(117670), t176765, uint32_t(2)); }); }), Value(88.0)}; invoke(t176762, NM(329), SITE(117671), t176763, uint32_t(2)); }); }), Value(1.0)), m3_79415, ({ const Value t176766 = K_79411; ({ const Value t176767[] = {({ const Value t176768 = K_79411; ({ const Value t176769[] = {get(K_79411, NM(49), SITE(117672)), get(get(K_79411, NM(198), SITE(117673)), NM(308), SITE(117674)), Value(0.12)}; invoke(t176768, NM(269), SITE(117675), t176769, uint32_t(3)); }); }), Value(0.6)}; invoke(t176766, NM(268), SITE(117676), t176767, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t176759, uint32_t(5)); }); double t176772 = double(i32(num(i_79413)) & i32(4095.0)); f3138(K_79411, t176771, t176772, w_79419, (8.0 + double(i32(({ double t176770 = Jpow(num(f12898(4.0, K_79411, i_79413)), 1.3); (t176770 * (equal(kind3_79417, TX(121)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// at 89812
Value w12903(const Call& c) { (void)c;   const Value K_79421 = c.fn->held_()[0]; const Value z_79424 = c.fn->held_()[1];  Value Q6_79432 = c[0]; 
return listed({({ const Value t176793 = K_79421; ({ const Value t176794[] = {Q6_79432, z_79424}; invoke(t176793, NM(328), SITE(117693), t176794, uint32_t(2)); }); }), ({ const Value t176795 = K_79421; ({ const Value t176796[] = {({ const Value t176797 = get(K_79421, NM(79), SITE(117694)); ({ const Value t176798[] = {Q6_79432, z_79424}; invoke(t176797, NM(54), SITE(117695), t176798, uint32_t(2)); }); }), z_79424}; invoke(t176795, NM(329), SITE(117696), t176796, uint32_t(2)); }); })});
}
// place3 90938
Value w12986(const Call& c) { Globals& G = *now_; (void)c;     Value g_79617 = c[0]; Value t_79618 = c[1]; 
double q2_79619 = (num(t_79618) - num(get(g_79617, NM(160), SITE(117920))));
return listed({({ Value t177121 = get(g_79617, NM(122), SITE(117921)); add(t177121, Value((num(get(g_79617, NM(7), SITE(117922))) * q2_79619))); }), Value(Jmax(0.0, ({ double t177122 = (num(get(g_79617, NM(8), SITE(117923))) * q2_79619); (t177122 - (((G.G8_2934 / 2.0) * q2_79619) * q2_79619)); })))});
}
// locksNear 90975
Value w12992(const Call& c) { Globals& G = *now_; (void)c;     Value w_79637 = c[0]; Value a2_79638 = c[1]; Value b_79639 = c[2]; 
Value out10_79640 = Value(array());
Value was_79641 = null;
for (Walk t177143(listed({a2_79638, Value((num(add(a2_79638, b_79639)) / 2.0)), b_79639})); t177143.next();) { Value s2_79642 = t177143.now();
{
Value l_79643 = ({ const Value t177144[] = {w_79637, s2_79642}; call(G.spot2_2945, undefined, t177144, uint32_t(2)); });
if (truthy(({ const Value t177145 = l_79643; !truthy(t177145) ? t177145 : Value(!equal(l_79643, was_79641)); }))) {
{
for (Walk t177146(l_79643); t177146.next();) { Value q2_79644 = t177146.now();
if (((less(get(q2_79644, NM(135), SITE(117935)), a2_79638, 1) && less(get(q2_79644, NM(134), SITE(117936)), b_79639, 0)) && !truthy(({ const Value t177147 = out10_79640; ({ const Value t177148[] = {q2_79644}; invoke(t177147, NM(311), SITE(117937), t177148, uint32_t(1)); }); })))) {
(void)({ const Value t177149 = out10_79640; ({ const Value t177150[] = {q2_79644}; invoke(t177149, NM(2), SITE(117938), t177150, uint32_t(1)); }); });
}
}
}
}
(void)(was_79641 = l_79643);
}
}
return out10_79640;
}
// function 90998
Value w12998(const Call& c) { (void)c;      
return Value(0.0);
}
// R5 91617
double f13059(double u_79928, Value w_79918) { 
return ({ double t177645 = (num(w_79918) / 2.0); (t177645 - ((num(w_79918) * 0.34) * Jpow(u_79928, 1.3))); });
}
// crates 92402
Value w13155(const Call& c) { (void)c;     Value E2_80430 = c[0]; 
(void)({ const Value t178784 = E2_80430; ({ const Value t178785[] = {TX(2230), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_80430, NM(148), SITE(118803)))) & i32(3.0)))}; invoke(t178784, NM(482), SITE(118804), t178785, uint32_t(6)); }); });
if (less(get(E2_80430, NM(1070), SITE(118805)), Value(0.3), 1)) {
(void)({ const Value t178786 = E2_80430; ({ const Value t178787[] = {Value(1.0), Value(1.9), made(SHAPE(1916), {TX(1269), TX(1278), Value((-1.0)), TX(6710), Value(0.0)})}; invoke(t178786, NM(700), SITE(118806), t178787, uint32_t(3)); }); });
}
return undefined;
}
// r 93044
Value f13206(double i_80590, Value sd_80585) { Globals& G = *now_; 
return ({ const Value t179074[] = {sd_80585, Value(80.0), Value(i_80590)}; call(G.hash_260, undefined, t179074, uint32_t(3)); });
}
// set 94342
Value w13251(const Call& c) { (void)c;      
return Value(true);
}
// picnic 95868
Value w13332(const Call& c) { Globals& G = *now_; (void)c;     Value K_81118 = c[0]; Value q2_81119 = c[1]; Value T5_81120 = c[2]; 
Value P16_81121 = ({ const Value t180403[] = {K_81118, T5_81120}; call(G.small8_3196, undefined, t180403, uint32_t(2)); }); Value f3_81122 = get(T5_81120, NM(188), SITE(119824));
(void)({ const Value t180404 = P16_81121; ({ const Value t180405[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t180406[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_81122, undefined, t180406, uint32_t(1)); })}; invoke(t180404, NM(280), SITE(119825), t180405, uint32_t(2)); }); });
(void)({ const Value t180407 = P16_81121; ({ const Value t180408[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t180409[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_81122, undefined, t180409, uint32_t(1)); })}; invoke(t180407, NM(84), SITE(119826), t180408, uint32_t(5)); }); });
for (Walk t180410(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t180410.next();) { const Value t180411 = listOf(t180410.now()); Value x_81123 = element(t180411, 0.0); Value b_81124 = element(t180411, 1.0);
{
(void)({ const Value t180412 = P16_81121; ({ const Value t180413[] = {listed({listed({listed({Value((num(x_81123) - 0.4)), Value(0.0)}), listed({add(x_81123, Value(0.3)), Value(0.5)})}), listed({listed({add(x_81123, Value(0.4)), Value(0.0)}), listed({Value((num(x_81123) - 0.3)), Value(0.5)}), listed({Value((num(x_81123) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_81123) - 0.3)), Value(0.5)}), listed({add(x_81123, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t180412, NM(281), SITE(119827), t180413, uint32_t(3)); }); });
(void)({ const Value t180414[] = {K_81118, add(get(q2_81119, NM(78), SITE(119828)), x_81123), Value((num(get(q2_81119, NM(146), SITE(119829))) - 0.1)), made(SHAPE(1944), {Value(1.0), TX(1214), Value(0.0), element(G.HUE2_3204, b_81124)})}; call(G.who_3205, undefined, t180414, uint32_t(4)); });
}
}
return undefined;
}
// oldrover 97174
Value w13426(const Call& c) { Globals& G = *now_; (void)c;     Value K_81691 = c[0]; Value q2_81692 = c[1]; 
(void)({ const Value t181969 = K_81691; ({ const Value t181970[] = {made(SHAPE(504), {TX(2291), get(q2_81692, NM(148), SITE(120718)), get(q2_81692, NM(78), SITE(120719)), Value((less(({ const Value t181971 = q2_81692; ({ const Value t181972[] = {Value(1.0)}; invoke(t181971, NM(165), SITE(120720), t181972, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(8738), Value(0.0), Value(1.0), Value(true)}), get(q2_81692, NM(146), SITE(120721)), Value(function(w13427, "", 1, {q2_81692, K_81691}, 2))}; invoke(t181969, NM(1515), SITE(120722), t181970, uint32_t(3)); }); });
if (less(({ const Value t181973 = q2_81692; ({ const Value t181974[] = {Value(2.0)}; invoke(t181973, NM(165), SITE(120723), t181974, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t181975[] = {K_81691, add(get(q2_81692, NM(78), SITE(120724)), Value(3.4)), get(q2_81692, NM(146), SITE(120725)), made(SHAPE(1347), {Value((-1.0)), TX(968)})}; call(G.who_3205, undefined, t181975, uint32_t(4)); });
}
return undefined;
}
// function 97929
Value w13512(const Call& c) { Globals& G = *now_; (void)c;   const Value o_82093 = c.fn->held_()[0];  Value K2_82094 = c[0]; Value P17_82095 = c[1]; 
return ({ Arr* t182757 = array(3); t182757->push(K2_82094); t182757->push(P17_82095); spread(t182757, o_82093); const Value t182757r = call(G.curtain_3276, undefined, t182757->a, uint32_t(t182757->n)); keep(t182757); t182757r; });
}
// deckAt 99644
Value w13601(const Call& c) { Globals& G = *now_; (void)c;     Value K_82544 = c[0]; Value X_82545 = c[1]; 
Value q2_82546 = ({ const Value t183434[] = {K_82544, X_82545}; call(G.lookAt2_3318, undefined, t183434, uint32_t(2)); });
return ({ const Value t183439 = ({ const bool t183436 = ((!!truthy(q2_82546) && equal(get(q2_82546, NM(130), SITE(121441)), TX(664))) && (std::fabs((num(X_82545) - num(get(q2_82546, NM(624), SITE(121442))))) > 130.0)); !t183436 ? Value(t183436) : ({ const Value t183435[] = {K_82544, X_82545}; call(G.stretch_3350, undefined, t183435, uint32_t(2)); }); }); !truthy(t183439) ? t183439 : ({ const Value t183437 = K_82544; ({ const Value t183438[] = {X_82545, Value(40.0)}; invoke(t183437, NM(337), SITE(121443), t183438, uint32_t(2)); }); }); });
}
// lot2 100095
Value w13617(const Call& c) { Globals& G = *now_; (void)c;     Value K_82637 = c[0]; Value i_82638 = c[1]; Value x02_82639 = c[2]; Value x12_82640 = c[3]; Value z0_82641 = c[4]; Value z1_82642 = c[5]; Value q2_82643 = c[6]; 
const Value t183607 = K_82637; needObject(t183607); Value c2_82644 = get(t183607, NM(167), SITE(121519)); double n3_82645 = 10.0;
(void)({ const Value t183608 = c2_82644; invoke(t183608, NM(186), SITE(121520), nullptr, uint32_t(0)); });
{ double e_82650 = 0.0;
for (; (e_82650 <= n3_82645); (e_82650 = (e_82650 + 1.0))) {
(void)({ const Value t183610 = c2_82644; const Value t183611 = element(t183610, (truthy(e_82650) ? TX(134) : TX(135))); ({ Arr* t183612 = array(1); spread(t183612, f13618(e_82650, z0_82641, i_82638, x02_82639, x12_82640, n3_82645, K_82637)); const Value t183612r = call(t183611, t183610, t183612->a, uint32_t(t183612->n)); keep(t183612); t183612r; }); });
} }
{ double e_82651 = n3_82645;
for (; (e_82651 >= 0.0); (e_82651 = (e_82651 - 1.0))) {
(void)({ const Value t183614 = c2_82644; ({ Arr* t183615 = array(1); spread(t183615, f13618(e_82651, z1_82642, i_82638, x02_82639, x12_82640, n3_82645, K_82637)); const Value t183615r = invoke(t183614, NM(192), SITE(121521), t183615->a, uint32_t(t183615->n)); keep(t183615); t183615r; }); });
} }
(void)({ const Value t183616 = c2_82644; invoke(t183616, NM(191), SITE(121522), nullptr, uint32_t(0)); });
(void)({ const Value t183620 = ({ const Value t183618 = ({ const Value t183617[] = {K_82637}; call(G.near6_2529, undefined, t183617, uint32_t(1)); }); ({ const Value t183619[] = {q2_82643}; call(t183618, undefined, t183619, uint32_t(1)); }); }); set(c2_82644, NM(27), t183620, SITE(121523)); t183620; });
(void)({ const Value t183621 = c2_82644; invoke(t183621, NM(188), SITE(121524), nullptr, uint32_t(0)); });
return undefined;
}
// H6 100888
Value f13640(Value X_82823, Value K_82809, Value z_82814) { 
return ({ const Value t184069 = K_82809; ({ const Value t184070[] = {add(({ const Value t184071 = get(K_82809, NM(79), SITE(121782)); ({ const Value t184072[] = {X_82823, z_82814}; invoke(t184071, NM(54), SITE(121783), t184072, uint32_t(2)); }); }), Value(1.3)), z_82814}; invoke(t184069, NM(329), SITE(121784), t184070, uint32_t(2)); }); });
}
// px3 100889
Value f13641(Value X_82824, Value K_82809, Value z_82814) { 
return ({ const Value t184073 = K_82809; ({ const Value t184074[] = {X_82824, z_82814}; invoke(t184073, NM(328), SITE(121785), t184074, uint32_t(2)); }); });
}
// skihill 101595
Value w13705(const Call& c) { Globals& G = *now_; (void)c;     Value K_83329 = c[0]; Value i_83330 = c[1]; Value T5_83331 = c[2]; 
Value P16_83332 = ({ const Value t185600[] = {K_83329, T5_83331}; call(G.at7_3368, undefined, t185600, uint32_t(2)); }); Value q2_83333 = get(T5_83331, NM(275), SITE(122565)); bool white2_83334 = less(get(K_83329, NM(363), SITE(122566)), Value(0.3), 1); Value s2_83335 = get(i_83330, NM(144), SITE(122567)); Value col_83336 = ({ const Value t185601 = K_83329; ({ const Value t185602[] = {({ const Value t185603 = K_83329; ({ const Value t185604[] = {get(i_83330, NM(146), SITE(122568)), ({ const Value t185605 = get(K_83329, NM(198), SITE(122569)); ({ const Value t185606[] = {(white2_83334 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t185605, NM(302), SITE(122570), t185606, uint32_t(1)); }); })}; invoke(t185603, NM(318), SITE(122571), t185604, uint32_t(2)); }); })}; invoke(t185601, NM(268), SITE(122572), t185602, uint32_t(1)); }); }); Value out10_83338 = Value(array());
{ double e_83342 = 0.0;
for (; (e_83342 <= 30.0); (e_83342 = (e_83342 + 1.0))) {
(void)({ const Value t185608 = out10_83338; ({ const Value t185609[] = {listed({Value(((-100.0) + (e_83342 * 6.6))), Value(f13706(((-100.0) + (e_83342 * 6.6))))})}; invoke(t185608, NM(2), SITE(122573), t185609, uint32_t(1)); }); });
} }
(void)({ const Value t185610 = P16_83332; ({ const Value t185611[] = {({ Arr* t185612 = array(3); t185612->push(listed({Value((-100.0)), Value((-6.0))})); spread(t185612, out10_83338); t185612->push(listed({Value(98.0), Value((-6.0))})); Value{t185612}; }), ({ const Value t185613[] = {(white2_83334 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_83333, undefined, t185613, uint32_t(1)); }), Value(false)}; invoke(t185610, NM(280), SITE(122574), t185611, uint32_t(3)); }); });
{ double y_83343 = 0.0;
for (; (y_83343 < 5.0); (y_83343 = (y_83343 + 1.0))) {
{ double e_83344 = 0.0;
for (; (e_83344 < 38.0); (e_83344 = (e_83344 + 1.0))) {
{
double x_83345 = ({ double t185616 = ((-96.0) + (e_83344 * 5.0)); (t185616 + (2.4 * double(i32(y_83343) & i32(1.0)))); }); double h4_83346 = ({ double t185617 = f13706(x_83345); (t185617 * (1.0 - (y_83343 * 0.2))); });
if ((h4_83346 > 3.0)) {
(void)({ const Value t185618[] = {K_83329, P16_83332, Value(x_83345), Value((9.0 + (4.0 * num(({ const Value t185619[] = {s2_83335, Value(e_83344), Value(y_83343)}; call(G.hash_260, undefined, t185619, uint32_t(3)); }))))), (less(({ const Value t185620[] = {s2_83335, Value(e_83344), Value((y_83343 + 9.0))}; call(G.hash_260, undefined, t185620, uint32_t(3)); }), Value(0.7), 0) ? TX(2418) : TX(8753)), ({ const Value t185621[] = {Value(({ double t185622 = e_83344; (t185622 + y_83343); })), Value(6.0)}; call(G.mod2_3315, undefined, t185621, uint32_t(2)); }), (white2_83334 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_83346 - 3.0))}; call(G.grow2_3302, undefined, t185618, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t185623 = P16_83332; ({ const Value t185624[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_83336, Value(false)}; invoke(t185623, NM(280), SITE(122575), t185624, uint32_t(3)); }); });
(void)({ const Value t185625 = P16_83332; ({ const Value t185626[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_83336, Value(false)}; invoke(t185625, NM(280), SITE(122576), t185626, uint32_t(3)); }); });
Value l_83339 = Value(array()); double n3_83340 = 7.0;
{ double e_83347 = 0.0;
for (; (e_83347 <= n3_83340); (e_83347 = (e_83347 + 1.0))) {
{
double u_83348 = (e_83347 / n3_83340);
(void)({ const Value t185628 = l_83339; ({ const Value t185629[] = {listed({listed({Value(((-30.0) + (25.0 * u_83348))), Value(((62.0 * u_83348) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_83348))), Value(((62.0 * u_83348) + 6.0))})})}; invoke(t185628, NM(2), SITE(122577), t185629, uint32_t(1)); }); });
}
} }
(void)({ const Value t185630 = P16_83332; ({ const Value t185631[] = {l_83339, ({ const Value t185632[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_83333, undefined, t185632, uint32_t(1)); }), Value(1.0)}; invoke(t185630, NM(281), SITE(122578), t185631, uint32_t(3)); }); });
(void)({ const Value t185633 = P16_83332; ({ const Value t185634[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T5_83331, NM(49), SITE(122579)), Value(0.7)}; invoke(t185633, NM(281), SITE(122580), t185634, uint32_t(3)); }); });
{ double e_83349 = 0.0;
for (; (e_83349 < 9.0); (e_83349 = (e_83349 + 1.0))) {
{
double u_83350 = Jmod(({ double t185636 = (num(get(K_83329, NM(161), SITE(122581))) * 0.008); (t185636 + (e_83349 / 9.0)); }), 1.0);
(void)({ const Value t185637 = P16_83332; ({ const Value t185638[] = {Value(((-31.0) + (25.0 * u_83350))), Value(((62.0 * u_83350) + 2.4)), Value(1.8), Value(1.4), ({ const Value t185639[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_83333, undefined, t185639, uint32_t(1)); }), Value(false)}; invoke(t185637, NM(84), SITE(122582), t185638, uint32_t(6)); }); });
}
} }
(void)({ const Value t185640 = P16_83332; ({ const Value t185641[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t185642[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_83333, undefined, t185642, uint32_t(1)); })}; invoke(t185640, NM(84), SITE(122583), t185641, uint32_t(5)); }); });
(void)({ const Value t185643 = P16_83332; ({ const Value t185644[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t185645[] = {(white2_83334 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_83333, undefined, t185645, uint32_t(1)); })}; invoke(t185643, NM(280), SITE(122584), t185644, uint32_t(2)); }); });
if ((white2_83334 && less(get(get(K_83329, NM(198), SITE(122585)), NM(298), SITE(122586)), Value(0.3), 1))) {
{ double e_83351 = 0.0;
for (; (e_83351 < 14.0); (e_83351 = (e_83351 + 1.0))) {
{
const Value t185648 = listOf(({ Value t185647 = get(K_83329, NM(161), SITE(122587)); f63(t185647, Value(0.022), Value(e_83351), Value(47.0)); })); Value u_83352 = element(t185648, 0.0); Value r_83353 = element(t185648, 1.0); double a2_83354 = ({ double t185649 = (num(u_83352) * 10.0); Jmin(Jmin(1.0, t185649), ((1.0 - num(u_83352)) * 10.0)); });
(void)({ const Value t185650 = P16_83332; ({ const Value t185651[] = {({ Value t185658 = ({ const Value t185652[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t185653[] = {Value(1.0)}; call(r_83353, undefined, t185653, uint32_t(1)); }))))), u_83352}; call(G.mix3_257, undefined, t185652, uint32_t(3)); }); add(t185658, Value(({ double t185657 = (2.5 + (3.0 * num(({ const Value t185654[] = {Value(2.0)}; call(r_83353, undefined, t185654, uint32_t(1)); })))); (t185657 * std::sin(({ double t185656 = (num(u_83352) * (24.0 + (12.0 * num(({ const Value t185655[] = {Value(3.0)}; call(r_83353, undefined, t185655, uint32_t(1)); }))))); (t185656 + e_83351); }))); }))); }), Value((58.0 - (56.0 * num(u_83352)))), Value(0.7), ({ const Value t185659 = K_83329; ({ const Value t185660[] = {({ const Value t185661 = K_83329; ({ const Value t185662[] = {get(({ const Value t185663 = K_83329; ({ const Value t185664[] = {Value(e_83351)}; invoke(t185663, NM(384), SITE(122588), t185664, uint32_t(1)); }); }), NM(101), SITE(122589))}; invoke(t185661, NM(1513), SITE(122590), t185662, uint32_t(1)); }); }), Value(a2_83354)}; invoke(t185659, NM(268), SITE(122591), t185660, uint32_t(2)); }); }), Value(false)}; invoke(t185650, NM(267), SITE(122592), t185651, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t185665[] = {K_83329}; call(G.eve3_3261, undefined, t185665, uint32_t(1)); }), Value(0.2), 1) && white2_83334) && less(({ const Value t185666[] = {K_83329}; call(G.hourOf_3250, undefined, t185666, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t185667[] = {K_83329}; call(G.hourOf_3250, undefined, t185667, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_83355 = 0.0;
for (; (e_83355 < 7.0); (e_83355 = (e_83355 + 1.0))) {
(void)({ const Value t185669 = T5_83331; ({ const Value t185670[] = {({ const Value t185671 = P16_83332; ({ const Value t185672[] = {Value(((-28.0) + (4.0 * e_83355)))}; invoke(t185671, NM(122), SITE(122593), t185672, uint32_t(1)); }); }), ({ const Value t185673 = P16_83332; ({ const Value t185674[] = {Value((6.0 + (9.0 * e_83355)))}; invoke(t185673, NM(276), SITE(122594), t185674, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t185669, NM(231), SITE(122595), t185670, uint32_t(4)); }); });
} }
}
return undefined;
}
// monkwalk 102334
Value w13776(const Call& c) { Globals& G = *now_; (void)c;     Value K_83790 = c[0]; Value q2_83791 = c[1]; Value T5_83792 = c[2]; 
bool still12_83793 = less(({ const Value t186850 = T5_83792; ({ const Value t186851[] = {Value(4.0)}; invoke(t186850, NM(165), SITE(123247), t186851, uint32_t(1)); }); }), Value(0.4), 0); Value one9_83794 = Value(function(w13777, "one9", 3, {K_83790, q2_83791, Value(still12_83793), T5_83792}, 2));
if (still12_83793) { (void)({ Value t186854 = get(q2_83791, NM(78), SITE(123248)); f13777(t186854, Value((less(({ const Value t186852 = T5_83792; ({ const Value t186853[] = {Value(1.0)}; invoke(t186852, NM(165), SITE(123249), t186853, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K_83790, q2_83791, still12_83793, T5_83792); });
 } else { (void)({ const Value t186855[] = {K_83790, get(q2_83791, NM(78), SITE(123250)), get(q2_83791, NM(146), SITE(123251)), get(q2_83791, NM(148), SITE(123252)), Value(44.0), Value(0.9), Value(object()), one9_83794}; call(G.goes_3372, undefined, t186855, uint32_t(8)); });
 }
return undefined;
}
// squiddry 102711
Value w13820(const Call& c) { Globals& G = *now_; (void)c;     Value K_84072 = c[0]; Value q2_84073 = c[1]; Value T5_84074 = c[2]; 
Value P16_84075 = ({ const Value t187724[] = {K_84072, T5_84074}; call(G.at8_3407, undefined, t187724, uint32_t(2)); }); Value f3_84076 = ({ const Value t187725[] = {K_84072}; call(G.near6_2529, undefined, t187725, uint32_t(1)); });
for (Walk t187726(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t187726.next();) { Value a2_84077 = t187726.now();
(void)({ const Value t187727 = P16_84075; ({ const Value t187728[] = {listed({listed({listed({a2_84077, Value(0.0)}), listed({a2_84077, Value(1.9)})})}), ({ const Value t187729[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_84076, undefined, t187729, uint32_t(1)); }), Value(1.4)}; invoke(t187727, NM(281), SITE(123792), t187728, uint32_t(3)); }); });
}
(void)({ const Value t187730 = P16_84075; ({ const Value t187731[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T5_84074, NM(274), SITE(123793)), Value(0.8)}; invoke(t187730, NM(281), SITE(123794), t187731, uint32_t(3)); }); });
{ double e_84078 = 0.0;
for (; (e_84078 < 26.0); (e_84078 = (e_84078 + 1.0))) {
{
double a2_84079 = ((-2.9) + (Jmod(e_84078, 13.0) * 0.47)); double y_84080 = ((e_84078 < 13.0) ? 1.8 : 1.1); double sw_84081 = (0.05 * std::sin(({ double t187733 = (num(get(K_84072, NM(161), SITE(123795))) * 2.2); (t187733 + e_84078); })));
(void)({ const Value t187734 = P16_84075; ({ const Value t187735[] = {listed({listed({Value((a2_84079 - 0.1)), Value(y_84080)}), listed({Value((a2_84079 + 0.1)), Value(y_84080)}), listed({Value(((a2_84079 + 0.16) + sw_84081)), Value((y_84080 - 0.14))}), listed({Value(((a2_84079 + 0.07) + sw_84081)), Value((y_84080 - 0.42))}), listed({Value(((a2_84079 - 0.05) + sw_84081)), Value((y_84080 - 0.42))}), listed({Value(((a2_84079 - 0.14) + sw_84081)), Value((y_84080 - 0.14))})}), ({ const Value t187736[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_84076, undefined, t187736, uint32_t(1)); }), Value(false)}; invoke(t187734, NM(280), SITE(123796), t187735, uint32_t(3)); }); });
}
} }
return undefined;
}
// hoshigaki 102936
Value w13849(const Call& c) { Globals& G = *now_; (void)c;     Value K_84253 = c[0]; Value q2_84254 = c[1]; Value T5_84255 = c[2]; 
Value P16_84256 = ({ const Value t188213[] = {K_84253, T5_84255}; call(G.at8_3407, undefined, t188213, uint32_t(2)); }); Value f3_84257 = ({ const Value t188214[] = {K_84253}; call(G.near6_2529, undefined, t188214, uint32_t(1)); });
for (Walk t188215(listed({Value((-2.4)), Value(2.4)})); t188215.next();) { Value a2_84258 = t188215.now();
(void)({ const Value t188216 = P16_84256; ({ const Value t188217[] = {listed({listed({listed({a2_84258, Value(0.0)}), listed({a2_84258, Value(2.6)})})}), ({ const Value t188218[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_84257, undefined, t188218, uint32_t(1)); }), Value(1.8)}; invoke(t188216, NM(281), SITE(124028), t188217, uint32_t(3)); }); });
}
(void)({ const Value t188219 = P16_84256; ({ const Value t188220[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t188221[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_84257, undefined, t188221, uint32_t(1)); }), Value(1.8)}; invoke(t188219, NM(281), SITE(124029), t188220, uint32_t(3)); }); });
{ double e_84259 = 0.0;
for (; (e_84259 < 11.0); (e_84259 = (e_84259 + 1.0))) {
{
double a2_84260 = ((-2.2) + (e_84259 * 0.44));
(void)({ const Value t188223 = P16_84256; ({ const Value t188224[] = {listed({listed({listed({Value(a2_84260), Value(2.5)}), listed({Value(a2_84260), Value(0.9)})})}), get(T5_84255, NM(274), SITE(124030)), Value(0.5)}; invoke(t188223, NM(281), SITE(124031), t188224, uint32_t(3)); }); });
{ double k_84261 = 0.0;
for (; (k_84261 < 5.0); (k_84261 = (k_84261 + 1.0))) {
(void)({ const Value t188226 = P16_84256; ({ const Value t188227[] = {Value(a2_84260), Value((2.2 - (k_84261 * 0.3))), Value(0.1), ({ const Value t188228[] = {({ const Value t188229[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t188230[] = {get(q2_84254, NM(148), SITE(124032)), Value(e_84259), Value(k_84261)}; call(G.hash_260, undefined, t188230, uint32_t(3)); })}; call(G.rgb7_3256, undefined, t188229, uint32_t(3)); })}; call(f3_84257, undefined, t188228, uint32_t(1)); }), Value(false)}; invoke(t188226, NM(267), SITE(124033), t188227, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 103133
Value w13865(const Call& c) { (void)c;   const Value K_84319 = c.fn->held_()[0];  Value __84337 = c[0]; Value e_84338 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K_84319, NM(161), SITE(124142)), e_84338)))))), Value((0.3 + (num(e_84338) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_84338) * 0.28)))})});
}
// function 103399
Value w13888(const Call& c) { (void)c;   const Value a2_84402 = c.fn->held_()[0]; const Value b_84403 = c.fn->held_()[1]; const Value f3_84404 = c.fn->held_()[2];  Value e_84405 = c[0]; 
Value d_84406 = ({ const Value t188554 = ({ const Value t188553 = get(e_84405, NM(298), SITE(124222)); !t188553.none() ? t188553 : get(e_84405, NM(364), SITE(124223)); }); !t188554.none() ? t188554 : Value(0.0); });
return ({ const bool t188556 = (less(a2_84402, b_84403, 2) ? (less(d_84406, a2_84402, 3) && less(d_84406, b_84403, 2)) : (less(d_84406, a2_84402, 3) || less(d_84406, b_84403, 2))); !t188556 ? Value(t188556) : ({ const Value t188555[] = {e_84405}; call(f3_84404, undefined, t188555, uint32_t(1)); }); });
}
// bent 104522
Value w13977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84781 = c[0]; 
return Value(!(({ Value t189153 = element(a2_84781, 1.0); less(t189153, Value((num(element(a2_84781, 0.0)) * 1.11)), 1); }) && ({ Value t189154 = element(a2_84781, 1.0); less(t189154, Value((num(element(a2_84781, 2.0)) * 1.25)), 1); })));
}
// function 104771
Value w14002(const Call& c) { (void)c;   const Value a2_84873 = c.fn->held_()[0]; const Value b_84874 = c.fn->held_()[1]; const Value side7_84875 = c.fn->held_()[2]; Box* out10_84876 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K_84877 = c[0]; 
(void)(out10_84876->v = ({ const Value t189339 = ({ const Value t189337 = K_84877; ({ const Value t189338[] = {a2_84873, b_84874, side7_84875}; invoke(t189337, NM(1403), SITE(124785), t189338, uint32_t(3)); }); }); ({ const Value t189340[] = {Value(function(w14003, "", 1, {a2_84873, b_84874}, 2))}; invoke(t189339, NM(53), SITE(124786), t189340, uint32_t(1)); }); }));
return Value(1.0);
}
// across2 105533
Value w14032(const Call& c) { Globals& G = *now_; (void)c;     Value l_84962 = c[0]; Value d_84963 = c[1]; 
double j_84964 = 1.0;
while ((({ double t189436 = j_84964; (t189436 < (num(lengthOf(l_84962, SITE(124856))) - 1.0)); }) && less(get(element(l_84962, j_84964), NM(253), SITE(124857)), d_84963, 0))) {
(j_84964 = (j_84964 + 1.0));
}
Value a2_84965 = element(l_84962, (j_84964 - 1.0)); Value b_84966 = element(l_84962, j_84964);
return ({ const Value t189437[] = {get(a2_84965, NM(209), SITE(124858)), get(b_84966, NM(209), SITE(124859)), ({ const Value t189438[] = {Value(({ double t189440 = (num(d_84963) - num(get(a2_84965, NM(253), SITE(124860)))); (t189440 / Jmax(0.01, ({ Value t189439 = get(b_84966, NM(253), SITE(124861)); (num(t189439) - num(get(a2_84965, NM(253), SITE(124862)))); }))); }))}; call(G.clamp4_256, undefined, t189438, uint32_t(1)); })}; call(G.mix3_257, undefined, t189437, uint32_t(3)); });
}
// lodge 105956
Value w14052(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85049 = c[0]; Value sc_85050 = c[1]; Value L3_85051 = c[2]; Value i_85052 = c[3]; 
const Value t189567 = T5_85049; needObject(t189567); Value a2_85053 = get(t189567, NM(134), SITE(124933)); Value box10_85054 = get(t189567, NM(84), SITE(124934)); Value m3_85055 = get(i_85052, NM(78), SITE(124935)); Value M7_85056 = get(G.THATCH2_663, NM(624), SITE(124936)); Value R5_85057 = get(G.THATCH2_663, NM(226), SITE(124937)); Value reed3_85058 = listed({Value(168.0), Value(138.0), Value(92.0)}); Value wood4_85061 = listed({Value(116.0), Value(86.0), Value(64.0)});
{ double r_85069 = 0.0;
for (; (r_85069 < 2.0); (r_85069 = (r_85069 + 1.0))) {
{
const Value t189569 = listOf(element(R5_85057, r_85069)); Value x02_85070 = element(t189569, 0.0); Value o0_85071 = element(t189569, 1.0); Value y02_85072 = element(t189569, 2.0); const Value t189570 = listOf(element(R5_85057, (r_85069 + 1.0))); Value x12_85073 = element(t189570, 0.0); Value o1_85074 = element(t189570, 1.0); Value y12_85075 = element(t189570, 2.0); double N8_85076 = 6.0;
for (Walk t189571(listed({Value((-1.0)), Value(1.0)})); t189571.next();) { Value e_85077 = t189571.now();
{
{ double n3_85078 = 0.0;
for (; (n3_85078 < N8_85076); (n3_85078 = (n3_85078 + 1.0))) {
{
double u_85079 = (((n3_85078 / N8_85076) * 2.0) - 1.0); double v_85080 = ((((n3_85078 + 1.0) / N8_85076) * 2.0) - 1.0); Value c2_85081 = f14053(({ const Value t189573[] = {reed3_85058, Value(({ double t189576 = f14054(({ double t189575 = ({ double t189574 = n3_85078; (t189574 + (r_85069 * 7.0)); }); (t189575 + (less(e_85077, Value(0.0), 1) ? 3.0 : 0.0)); })); (t189576 * (less(e_85077, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim4_3587, undefined, t189573, uint32_t(2)); }), sc_85050);
(void)({ const Value t189577 = L3_85051; ({ const Value t189578[] = {({ const Value t189579[] = {add(m3_85055, Value((u_85079 * num(x02_85070)))), add(M7_85056, Value((num(e_85077) * num(o0_85071)))), y02_85072}; call(a2_85053, undefined, t189579, uint32_t(3)); }), ({ const Value t189580[] = {add(m3_85055, Value((v_85080 * num(x02_85070)))), add(M7_85056, Value((num(e_85077) * num(o0_85071)))), y02_85072}; call(a2_85053, undefined, t189580, uint32_t(3)); }), ({ const Value t189581[] = {add(m3_85055, Value((v_85080 * num(x12_85073)))), add(M7_85056, Value((num(e_85077) * num(o1_85074)))), y12_85075}; call(a2_85053, undefined, t189581, uint32_t(3)); }), ({ const Value t189582[] = {add(m3_85055, Value((u_85079 * num(x12_85073)))), add(M7_85056, Value((num(e_85077) * num(o1_85074)))), y12_85075}; call(a2_85053, undefined, t189582, uint32_t(3)); }), c2_85081, Value(3.0)}; invoke(t189577, NM(1665), SITE(124938), t189578, uint32_t(6)); }); });
}
} }
{ double n3_85082 = 0.0;
for (; (n3_85082 < 3.0); (n3_85082 = (n3_85082 + 1.0))) {
{
double u_85083 = (((n3_85082 / 3.0) * 2.0) - 1.0); double v_85084 = ((((n3_85082 + 1.0) / 3.0) * 2.0) - 1.0);
(void)({ const Value t189584 = L3_85051; ({ const Value t189585[] = {({ const Value t189586[] = {add(m3_85055, Value((num(e_85077) * num(x02_85070)))), add(M7_85056, Value((u_85083 * num(o0_85071)))), y02_85072}; call(a2_85053, undefined, t189586, uint32_t(3)); }), ({ const Value t189587[] = {add(m3_85055, Value((num(e_85077) * num(x02_85070)))), add(M7_85056, Value((v_85084 * num(o0_85071)))), y02_85072}; call(a2_85053, undefined, t189587, uint32_t(3)); }), ({ const Value t189588[] = {add(m3_85055, Value((num(e_85077) * num(x12_85073)))), add(M7_85056, Value((v_85084 * num(o1_85074)))), y12_85075}; call(a2_85053, undefined, t189588, uint32_t(3)); }), ({ const Value t189589[] = {add(m3_85055, Value((num(e_85077) * num(x12_85073)))), add(M7_85056, Value((u_85083 * num(o1_85074)))), y12_85075}; call(a2_85053, undefined, t189589, uint32_t(3)); }), f14053(({ const Value t189590[] = {reed3_85058, Value(({ double t189592 = f14054((({ double t189591 = n3_85082; (t189591 + (r_85069 * 5.0)); }) + 2.0)); (t189592 * (less(e_85077, Value(0.0), 0) ? 0.95 : 0.8)); }))}; call(G.dim4_3587, undefined, t189590, uint32_t(2)); }), sc_85050), Value(3.0)}; invoke(t189584, NM(1665), SITE(124939), t189585, uint32_t(6)); }); });
}
} }
}
}
}
} }
const Value t189593 = listOf(element(R5_85057, 0.0)); Value x_85062 = element(t189593, 0.0); Value o_85063 = element(t189593, 1.0); Value y_85064 = element(t189593, 2.0); double f3_85065 = (num(y_85064) - 0.34); Value d_85066 = listed({listed({Value((-num(x_85062))), Value((-num(o_85063)))}), listed({x_85062, Value((-num(o_85063)))}), listed({x_85062, o_85063}), listed({Value((-num(x_85062))), o_85063})});
{ double n3_85085 = 0.0;
for (; (n3_85085 < 4.0); (n3_85085 = (n3_85085 + 1.0))) {
{
Value p_85086 = element(d_85066, n3_85085); Value q2_85087 = element(d_85066, Jmod((n3_85085 + 1.0), 4.0));
(void)({ const Value t189595 = L3_85051; ({ const Value t189596[] = {({ const Value t189597[] = {add(m3_85055, element(p_85086, 0.0)), add(M7_85056, element(p_85086, 1.0)), Value(f3_85065)}; call(a2_85053, undefined, t189597, uint32_t(3)); }), ({ const Value t189598[] = {add(m3_85055, element(q2_85087, 0.0)), add(M7_85056, element(q2_85087, 1.0)), Value(f3_85065)}; call(a2_85053, undefined, t189598, uint32_t(3)); }), ({ const Value t189599[] = {add(m3_85055, element(q2_85087, 0.0)), add(M7_85056, element(q2_85087, 1.0)), y_85064}; call(a2_85053, undefined, t189599, uint32_t(3)); }), ({ const Value t189600[] = {add(m3_85055, element(p_85086, 0.0)), add(M7_85056, element(p_85086, 1.0)), y_85064}; call(a2_85053, undefined, t189600, uint32_t(3)); }), ({ const Value t189601[] = {reed3_85058, Value((truthy(double(i32(n3_85085) & i32(1.0))) ? 0.62 : 0.7))}; call(G.dim4_3587, undefined, t189601, uint32_t(2)); }), Value(3.0)}; invoke(t189595, NM(1665), SITE(124940), t189596, uint32_t(6)); }); });
}
} }
(void)({ const Value t189602[] = {T5_85049, L3_85051, m3_85055, listed({listed({x_85062, Value((num(M7_85056) - num(o_85063)))}), listed({x_85062, add(M7_85056, o_85063)}), listed({Value((-num(x_85062))), add(M7_85056, o_85063)}), listed({Value((-num(x_85062))), Value((num(M7_85056) - num(o_85063)))})}), Value(function(w14055, "", 0, {Value(f3_85065)}, 2)), listed({Value(146.0), Value(114.0), Value(82.0)}), listed({Value((-num(x_85062))), x_85062, Value((num(M7_85056) - num(o_85063))), add(M7_85056, o_85063)}), Value(10.0)}; call(G.soffit_3592, undefined, t189602, uint32_t(8)); });
(void)({ const Value t189603[] = {Value(((num(m3_85055) - num(element(element(R5_85057, 2.0), 0.0))) - 0.3)), add(add(m3_85055, element(element(R5_85057, 2.0), 0.0)), Value(0.3)), Value((num(M7_85056) - 0.5)), add(M7_85056, Value(0.5)), Value((num(element(element(R5_85057, 2.0), 2.0)) - 0.3)), add(element(element(R5_85057, 2.0), 2.0), Value(0.28)), listed({Value(128.0), Value(100.0), Value(68.0)})}; call(box10_85054, undefined, t189603, uint32_t(7)); });
for (Walk t189604(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t189604.next();) { Value s2_85088 = t189604.now();
{
(void)({ const Value t189605[] = {Value((num(add(m3_85055, s2_85088)) - 0.16)), add(add(m3_85055, s2_85088), Value(0.16)), Value((G.P14_3586 - 0.16)), Value((G.P14_3586 + 0.16)), Value(0.15), Value(f3_85065), wood4_85061}; call(box10_85054, undefined, t189605, uint32_t(7)); });
for (Walk t189606(listed({Value((-1.0)), Value(1.0)})); t189606.next();) { Value e_85089 = t189606.now();
(void)({ const Value t189607[] = {L3_85051, a2_85053, listed({add(m3_85055, s2_85088), Value(G.P14_3586), Value(2.6)}), listed({add(m3_85055, s2_85088), Value(({ double t189608 = G.P14_3586; (t189608 + (num(e_85089) * 1.7)); })), Value(f3_85065)}), Value(0.07), wood4_85061}; call(G.strut_3590, undefined, t189607, uint32_t(6)); });
}
}
}
return Value(f3_85065);
}
// function 106102
Value w14078(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_85275 = c.fn->held_()[0]; const double u_85276 = num(c.fn->held_()[1]);  Value v_85277 = c[0]; Value n3_85278 = c[1]; 
return ({ const Value t189931[] = {v_85277, element(q2_85275, n3_85278), Value(u_85276)}; call(G.mix3_257, undefined, t189931, uint32_t(3)); });
}
// tube 106284
Value w14101(const Call& c) { Globals& G = *now_; (void)c;     Value l_85410 = c[0]; 
double s2_85411 = (-2.6);
(void)({ const Value t190103[] = {l_85410, Value(s2_85411), Value(27.6), Value(3.6), Value(7.8), Value(9.2), listed({Value(186.0), Value(174.0), Value(152.0)})}; call(G.onEnd_3596, undefined, t190103, uint32_t(7)); });
for (Walk t190104(listed({Value(6.5), Value(9.5)})); t190104.next();) { Value y_85412 = t190104.now();
(void)({ const Value t190105[] = {l_85410, Value(s2_85411), Value(27.6), y_85412, Value(7.8), Value(0.22), listed({Value(164.0), Value(154.0), Value(136.0)}), Value(0.08)}; call(G.onEnd_3596, undefined, t190105, uint32_t(8)); });
}
(void)({ const Value t190106[] = {l_85410, Value(s2_85411), Value(31.6), Value(9.72), Value(0.9), Value(3.08), listed({Value(160.0), Value(150.0), Value(132.0)}), Value(0.08)}; call(G.onEnd_3596, undefined, t190106, uint32_t(8)); });
return undefined;
}
// constructor 106651
Value w14118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_85466 = c[0]; 
(void)({ const Value t190181 = scene3_85466; set(self, NM(167), t190181, SITE(125238)); t190181; });
(void)({ const Value t190182 = construct(global(NM(428), SITE(125239)), nullptr, uint32_t(0)); set(self, NM(270), t190182, SITE(125240)); t190182; });
return self;
}
// lamp8 106888
Value w14163(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim15_85709 = c.fn->held_()[0]; const Value m3_85703 = c.fn->held_()[1]; const Value U2_85701 = c.fn->held_()[2]; const Value V5_85702 = c.fn->held_()[3];  Value u_85756 = c[0]; Value y_85757 = c[1]; 
if (less(dim15_85709, Value(0.05), 1)) {
(void)({ const Value t190616 = get(self, NM(293), SITE(125537)); ({ const Value t190617[] = {listed({f14156(u_85756, y_85757, Value(0.0), m3_85703, U2_85701, V5_85702), (less(u_85756, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_85756, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t190616, NM(2), SITE(125538), t190617, uint32_t(1)); }); });
}
return undefined;
}
// slope 107878
Value w14190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85874 = c[0]; Value X12_85875 = c[1]; Value d0_85876 = c[2]; Value d1_85877 = c[3]; Value y02_85878 = c[4]; Value y12_85879 = c[5]; Value c2_85880 = c[6]; Value t190708 = c[7]; if (t190708.undef()) t190708 = Value(3.0); Value k_85881 = t190708; 
(void)({ const Value t190709 = self; ({ const Value t190710[] = {listed({listed({X02_85874, y02_85878, d0_85876}), listed({X02_85874, y12_85879, d1_85877}), listed({X12_85875, y12_85879, d1_85877}), listed({X12_85875, y02_85878, d0_85876})}), c2_85880, k_85881, Value(1.0)}; invoke(t190709, NM(804), SITE(125608), t190710, uint32_t(4)); }); });
return undefined;
}
// tyres 108512
Value w14252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86380 = c[0]; Value d_86381 = c[1]; Value t191724 = c[2]; if (t191724.undef()) t191724 = Value(4.0); Value n3_86382 = t191724; 
(void)({ const Value t191725 = self; ({ const Value t191726[] = {X_86380, d_86381}; invoke(t191725, NM(54), SITE(126090), t191726, uint32_t(2)); }); });
{ double i_86383 = 0.0;
for (; less(Value(i_86383), n3_86382, 0); (i_86383 = (i_86383 + 1.0))) {
(void)({ const Value t191728 = self; ({ const Value t191729[] = {X_86380, add(X_86380, Value(0.62)), d_86381, add(d_86381, Value(0.62)), Value((i_86383 * 0.21)), Value(((i_86383 * 0.21) + 0.19)), ({ const Value t191730[] = {get(G.C2_3689, NM(908), SITE(126091)), Value((1.0 + (0.25 * double(i32(i_86383) & i32(1.0)))))}; call(G.dim8_3688, undefined, t191730, uint32_t(2)); })}; invoke(t191728, NM(84), SITE(126092), t191729, uint32_t(7)); }); });
} }
return undefined;
}
// function 109461
Value w14338(const Call& c) { Globals& G = *now_; (void)c;   const Value end_86874 = c.fn->held_()[0]; const Value K_86866 = c.fn->held_()[1]; const Value wallc_86870 = c.fn->held_()[2]; const Value ZONES_86872 = c.fn->held_()[3];  Value x_86877 = c[0]; Value i_86878 = c[1]; 
if (less(x_86877, end_86874, 1)) {
return undefined;
}
for (Walk t193289(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t193289.next();) { const Value t193290 = listOf(t193289.now()); Value d_86879 = element(t193290, 0.0); Value w_86880 = element(t193290, 1.0);
{
(void)({ const Value t193291 = K_86866; ({ const Value t193292[] = {x_86877, d_86879}; invoke(t193291, NM(54), SITE(126846), t193292, uint32_t(2)); }); });
(void)({ const Value t193293 = K_86866; ({ const Value t193294[] = {Value((num(x_86877) - (num(w_86880) / 2.0))), add(x_86877, Value((num(w_86880) / 2.0))), d_86879, add(d_86879, w_86880), Value(0.0), get(get(K_86866, NM(1812), SITE(126847)), NM(284), SITE(126848)), wallc_86870}; invoke(t193293, NM(84), SITE(126849), t193294, uint32_t(7)); }); });
if (less(d_86879, Value(7.0), 0)) {
{
(void)({ const Value t193295 = K_86866; ({ const Value t193296[] = {Value(((num(x_86877) - (num(w_86880) / 2.0)) - 0.01)), add(add(x_86877, Value((num(w_86880) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_86879) - 0.012)), f14337(x_86877, ZONES_86872)}; invoke(t193295, NM(372), SITE(126850), t193296, uint32_t(6)); }); });
(void)({ const Value t193297 = K_86866; ({ const Value t193298[] = {Value(((num(x_86877) - (num(w_86880) / 2.0)) - 0.012)), d_86879, add(d_86879, w_86880), Value(0.12), Value(1.25), ({ const Value t193299[] = {f14337(x_86877, ZONES_86872), Value(0.9)}; call(G.dim8_3688, undefined, t193299, uint32_t(2)); })}; invoke(t193297, NM(123), SITE(126851), t193298, uint32_t(6)); }); });
}
}
if (less(d_86879, Value(1.0), 0)) {
{
Value t_86881 = ({ const Value t193300 = Value(toStr(Value(Jmod((Jmod(num(i_86878), 100.0) + 100.0), 100.0)))); ({ const Value t193301[] = {Value(2.0), TX(10)}; invoke(t193300, NM(1132), SITE(126852), t193301, uint32_t(2)); }); });
(void)({ const Value t193302 = K_86866; ({ const Value t193303[] = {t_86881, x_86877, Value(1.42), Value((num(d_86879) - 0.015)), Value(0.34), get(G.C2_3689, NM(363), SITE(126853))}; invoke(t193302, NM(1810), SITE(126854), t193303, uint32_t(6)); }); });
(void)({ const Value t193304 = K_86866; ({ const Value t193305[] = {t_86881, Value(((num(x_86877) - (num(w_86880) / 2.0)) - 0.015)), Value(2.15), add(d_86879, Value((num(w_86880) / 2.0))), Value(0.4), get(G.C2_3689, NM(363), SITE(126855)), made(SHAPE(2026), {Value(1.0)})}; invoke(t193304, NM(1810), SITE(126856), t193305, uint32_t(7)); }); });
if ((less(x_86877, Value((-10.0)), 1) && less(x_86877, add(get(K_86866, NM(317), SITE(126857)), Value(60.0)), 0))) {
{
{ double j_86882 = 0.0;
for (; (j_86882 < 4.0); (j_86882 = (j_86882 + 1.0))) {
{
(void)({ const Value t193307 = K_86866; ({ const Value t193308[] = {Value((num(x_86877) - 0.62)), Value((({ double t193309 = (num(x_86877) - 0.02); (t193309 - (num(w_86880) / 2.0)); }) + 0.3)), Value((num(d_86879) - 0.1)), add(d_86879, Value(0.62)), Value((j_86882 * 0.22)), Value(((j_86882 * 0.22) + 0.2)), (truthy(double(i32(j_86882) & i32(1.0))) ? ({ const Value t193310[] = {get(G.C2_3689, NM(908), SITE(126858)), Value(1.35)}; call(G.dim8_3688, undefined, t193310, uint32_t(2)); }) : ({ const Value t193311[] = {get(G.C2_3689, NM(363), SITE(126859)), Value(0.82)}; call(G.dim8_3688, undefined, t193311, uint32_t(2)); }))}; invoke(t193307, NM(84), SITE(126860), t193308, uint32_t(7)); }); });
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
// dim9 110341
Value w14364(const Call& c) { (void)c;     Value c2_87005 = c[0]; Value k_87006 = c[1]; 
return listed({Value((num(element(c2_87005, 0.0)) * num(k_87006))), Value((num(element(c2_87005, 1.0)) * num(k_87006))), Value((num(element(c2_87005, 2.0)) * num(k_87006)))});
}
// mixc9 110763
Value w14389(const Call& c) { (void)c;     Value a2_87068 = c[0]; Value b_87069 = c[1]; Value t_87070 = c[2]; 
return listed({({ Value t193606 = element(a2_87068, 0.0); add(t193606, Value((({ Value t193605 = element(b_87069, 0.0); (num(t193605) - num(element(a2_87068, 0.0))); }) * num(t_87070)))); }), ({ Value t193608 = element(a2_87068, 1.0); add(t193608, Value((({ Value t193607 = element(b_87069, 1.0); (num(t193607) - num(element(a2_87068, 1.0))); }) * num(t_87070)))); }), ({ Value t193610 = element(a2_87068, 2.0); add(t193610, Value((({ Value t193609 = element(b_87069, 2.0); (num(t193609) - num(element(a2_87068, 2.0))); }) * num(t_87070)))); })});
}
// ground5 110941
Value f14413(Value p_87184, Value side7_87185, Value d_87186, Value sc_87162) { 
return (less(d_87186, Value(0.5), 0) ? Value((num(get(p_87184, NM(227), SITE(127324))) - 0.02)) : ({ const Value t193970 = sc_87162; ({ const Value t193971[] = {p_87184, side7_87185, add((less(side7_87185, Value(0.0), 0) ? get(p_87184, NM(1700), SITE(127325)) : get(p_87184, NM(1701), SITE(127326))), d_87186), get(p_87184, NM(78), SITE(127327))}; invoke(t193970, NM(1206), SITE(127328), t193971, uint32_t(4)); }); }));
}
// band7 111176
Value f14451(Value l_87389, Value oa_87390, Value ua_87391, Value ob_87392, Value ub_87393, Value col_87394, Value k_87395, Value F7_87371, Value L3_87362, Value pt_87373, Value W9_87374, Value cache2_87370, Value sc_87361, Value out10_87363, Value S03_87368) { 
{ double i_87396 = 0.0;
for (; ({ double t194231 = (i_87396 + 1.0); less(Value(t194231), lengthOf(l_87389, SITE(127589)), 0); }); (i_87396 = (i_87396 + 1.0))) {
{
Value a2_87397 = f14448(element(l_87389, i_87396), cache2_87370, sc_87361, out10_87363); Value b_87398 = f14448(element(l_87389, (i_87396 + 1.0)), cache2_87370, sc_87361, out10_87363); Value c2_87400 = (equal(Value(kindOf(col_87394)), TX(143)) ? ({ const Value t194232[] = {a2_87397, b_87398}; call(col_87394, undefined, t194232, uint32_t(2)); }) : col_87394);
if (!truthy(c2_87400)) {
continue;
}
Value va_87401 = ({ Value t194233 = f14452(oa_87390, a2_87397); add(t194233, Value((num(f14452(ua_87391, a2_87397)) * 0.7))); }); Value vb_87402 = ({ Value t194234 = f14452(ob_87392, a2_87397); add(t194234, Value((num(f14452(ub_87393, a2_87397)) * 0.7))); });
(void)({ const Value t194235 = L3_87362; ({ Arr* t194236 = array(7); t194236->push(({ Value t194237 = f14452(oa_87390, a2_87397); f14449(a2_87397, t194237, f14452(ua_87391, a2_87397), out10_87363); })); t194236->push(({ Value t194238 = f14452(oa_87390, b_87398); f14449(b_87398, t194238, f14452(ua_87391, b_87398), out10_87363); })); t194236->push(({ Value t194239 = f14452(ob_87392, b_87398); f14449(b_87398, t194239, f14452(ub_87393, b_87398), out10_87363); })); t194236->push(({ Value t194240 = f14452(ob_87392, a2_87397); f14449(a2_87397, t194240, f14452(ub_87393, a2_87397), out10_87363); })); t194236->push(c2_87400); t194236->push(k_87395); spread(t194236, (equal(k_87395, Value(18.0)) ? Value(array()) : listed({f14450(a2_87397, va_87401, S03_87368), f14450(b_87398, va_87401, S03_87368), f14450(b_87398, vb_87402, S03_87368), f14450(a2_87397, vb_87402, S03_87368)}))); const Value t194236r = invoke(t194235, NM(1665), SITE(127590), t194236->a, uint32_t(t194236->n)); keep(t194236); t194236r; }); });
}
} }
return undefined;
}
Value w14451(const Call& c) { (void)c; const Value F7_87371 = c.fn->held_()[0]; const Value L3_87362 = c.fn->held_()[1]; const Value pt_87373 = c.fn->held_()[2]; const Value W9_87374 = c.fn->held_()[3]; const Value cache2_87370 = c.fn->held_()[4]; const Value sc_87361 = c.fn->held_()[5]; const Value out10_87363 = c.fn->held_()[6]; const Value S03_87368 = c.fn->held_()[7]; return Value(f14451(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F7_87371, L3_87362, pt_87373, W9_87374, cache2_87370, sc_87361, out10_87363, S03_87368)); }
// function 111506
Value w14529(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_87753 = c.fn->held_()[0]; const Value S110_87754 = c.fn->held_()[1]; const Value F7_87746 = c.fn->held_()[2]; const Value r0_87761 = c.fn->held_()[3]; const Value L3_87745 = c.fn->held_()[4]; const Value pt_87747 = c.fn->held_()[5]; const double l0_87760 = num(c.fn->held_()[6]); const double H6_87757 = num(c.fn->held_()[7]); const Value fine_87751 = c.fn->held_()[8]; const Value sc_87744 = c.fn->held_()[9]; const Value at15_87762 = c.fn->held_()[10]; const bool glass3_87759 = truthy(c.fn->held_()[11]); const Value q2_87743 = c.fn->held_()[12];  Value g_87810 = c[0]; Value n3_87811 = c[1]; 
if ((less(g_87810, S03_87753, 0) || less(g_87810, S110_87754, 3))) {
return undefined;
}
Value f3_87812 = ({ const Value t194840[] = {Value((num(g_87810) - 0.6))}; call(F7_87746, undefined, t194840, uint32_t(1)); }); Value e_87813 = ({ const Value t194841[] = {add(g_87810, Value(0.6))}; call(F7_87746, undefined, t194841, uint32_t(1)); }); double jl_87814 = (-7.7); Value jr_87815 = add(get(f3_87812, NM(1716), SITE(127850)), Value(0.7)); double G17_87816 = 5.6; Value c2_87817 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_87818 = f14515(f3_87812);
for (Walk t194842(listed({listed({f3_87812, Value(1.0)}), listed({e_87813, Value(0.94)})})); t194842.next();) { const Value t194843 = listOf(t194842.now()); Value p_87820 = element(t194843, 0.0); Value s2_87821 = element(t194843, 1.0);
{

(void)f14530(Value(l0_87760), Value(jl_87814), 0.0, H6_87757, c2_87817, L3_87745, pt_87747, p_87820, s2_87821);
(void)f14530(jr_87815, rr2_87818, 0.0, H6_87757, c2_87817, L3_87745, pt_87747, p_87820, s2_87821);
(void)f14530(Value(jl_87814), jr_87815, G17_87816, H6_87757, listed({Value(78.0), Value(84.0), Value(90.0)}), L3_87745, pt_87747, p_87820, s2_87821);
}
}
for (Walk t194844(listed({listed({Value(jl_87814), Value(0.0), Value(jl_87814), Value(G17_87816), Value(0.7)}), listed({jr_87815, Value(0.0), jr_87815, Value(G17_87816), Value(0.62)}), listed({Value(jl_87814), Value(G17_87816), jr_87815, Value(G17_87816), Value(0.42)})})); t194844.next();) { const Value t194845 = listOf(t194844.now()); Value x02_87828 = element(t194845, 0.0); Value y02_87829 = element(t194845, 1.0); Value x12_87830 = element(t194845, 2.0); Value y12_87831 = element(t194845, 3.0); Value s2_87832 = element(t194845, 4.0);
(void)({ const Value t194846 = L3_87745; ({ const Value t194847[] = {({ const Value t194848[] = {f3_87812, x02_87828, y02_87829}; call(pt_87747, undefined, t194848, uint32_t(3)); }), ({ const Value t194849[] = {e_87813, x02_87828, y02_87829}; call(pt_87747, undefined, t194849, uint32_t(3)); }), ({ const Value t194850[] = {e_87813, x12_87830, y12_87831}; call(pt_87747, undefined, t194850, uint32_t(3)); }), ({ const Value t194851[] = {f3_87812, x12_87830, y12_87831}; call(pt_87747, undefined, t194851, uint32_t(3)); }), ({ const Value t194852[] = {c2_87817, s2_87832}; call(G.dim10_3786, undefined, t194852, uint32_t(2)); }), Value(18.0)}; invoke(t194846, NM(1665), SITE(127851), t194847, uint32_t(6)); }); });
}

(void)f14531((-0.9), 0.9, jl_87814, jr_87815, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F7_87746, g_87810, L3_87745, pt_87747);
(void)f14531((-0.33), 0.33, jl_87814, jr_87815, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F7_87746, g_87810, L3_87745, pt_87747);
if (truthy(fine_87751)) {
{
{ double x_87841 = jl_87814;
for (; ({ double t194854 = x_87841; (t194854 < (num(jr_87815) - 0.3)); }); (void)(x_87841 = (x_87841 + 1.2))) {
{
(void)({ double t194855 = x_87841; double t194856 = Jmin(num(jr_87815), (x_87841 + 0.6)); f14531((-0.9), (-0.5), t194855, Value(t194856), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F7_87746, g_87810, L3_87745, pt_87747); });
(void)({ double t194857 = Jmin(num(jr_87815), (x_87841 + 0.6)); double t194858 = Jmin(num(jr_87815), (x_87841 + 1.2)); f14531(0.5, 0.9, t194857, Value(t194858), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F7_87746, g_87810, L3_87745, pt_87747); });
}
} }
}
}
(void)({ const Value t194859 = sc_87744; ({ const Value t194860[] = {L3_87745, ({ const Value t194861[] = {Value((num(g_87810) - 0.98))}; call(F7_87746, undefined, t194861, uint32_t(1)); }), at15_87762, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t194859, NM(1034), SITE(127852), t194860, uint32_t(10)); }); });
(void)({ const Value t194862 = sc_87744; ({ const Value t194863[] = {L3_87745, ({ const Value t194864[] = {Value((num(g_87810) - 0.9))}; call(F7_87746, undefined, t194864, uint32_t(1)); }), at15_87762, Value((num(jr_87815) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t194862, NM(1034), SITE(127853), t194863, uint32_t(10)); }); });
if (glass3_87759) {
{
double h1_87842 = 9.9; double lo_87843 = (-8.85); Value ro_87844 = add(get(f3_87812, NM(1716), SITE(127854)), Value(1.85)); Value p_87845 = ({ const Value t194865[] = {Value((num(g_87810) - 1.5))}; call(F7_87746, undefined, t194865, uint32_t(1)); }); Value r_87846 = ({ const Value t194866[] = {add(g_87810, Value(1.5))}; call(F7_87746, undefined, t194866, uint32_t(1)); }); Value W9_87847 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t194867(listed({p_87845, r_87846})); t194867.next();) { Value m3_87852 = t194867.now();
{
(void)({ Value t194868 = listed({m3_87852, Value(lo_87843), Value(7.6)}); f14532(t194868, listed({m3_87852, ro_87844}), W9_87847, L3_87745, pt_87747, h1_87842); });
(void)({ const Value t194869 = L3_87745; ({ const Value t194870[] = {({ const Value t194871[] = {m3_87852, Value(lo_87843), Value((-1.6))}; call(pt_87747, undefined, t194871, uint32_t(3)); }), ({ const Value t194872[] = {m3_87852, Value((lo_87843 + 0.32)), Value((-1.6))}; call(pt_87747, undefined, t194872, uint32_t(3)); }), ({ const Value t194873[] = {m3_87852, Value((lo_87843 + 0.32)), Value(7.7)}; call(pt_87747, undefined, t194873, uint32_t(3)); }), ({ const Value t194874[] = {m3_87852, Value(lo_87843), Value(7.7)}; call(pt_87747, undefined, t194874, uint32_t(3)); }), W9_87847, Value(3.0)}; invoke(t194869, NM(1665), SITE(127855), t194870, uint32_t(6)); }); });
(void)({ const Value t194875 = L3_87745; ({ const Value t194876[] = {({ const Value t194877[] = {m3_87852, Value((num(ro_87844) - 0.32)), Value((-1.6))}; call(pt_87747, undefined, t194877, uint32_t(3)); }), ({ const Value t194878[] = {m3_87852, ro_87844, Value((-1.6))}; call(pt_87747, undefined, t194878, uint32_t(3)); }), ({ const Value t194879[] = {m3_87852, ro_87844, Value(7.7)}; call(pt_87747, undefined, t194879, uint32_t(3)); }), ({ const Value t194880[] = {m3_87852, Value((num(ro_87844) - 0.32)), Value(7.7)}; call(pt_87747, undefined, t194880, uint32_t(3)); }), W9_87847, Value(3.0)}; invoke(t194875, NM(1665), SITE(127856), t194876, uint32_t(6)); }); });
}
}
(void)({ Value t194882 = listed({p_87845, Value(lo_87843), Value((-1.6))}); Value t194883 = listed({r_87846, Value(lo_87843)}); f14532(t194882, t194883, ({ const Value t194881[] = {W9_87847, Value(0.84)}; call(G.dim10_3786, undefined, t194881, uint32_t(2)); }), L3_87745, pt_87747, h1_87842); });
(void)({ Value t194885 = listed({p_87845, ro_87844, Value((-1.6))}); Value t194886 = listed({r_87846, ro_87844}); f14532(t194885, t194886, ({ const Value t194884[] = {W9_87847, Value(0.74)}; call(G.dim10_3786, undefined, t194884, uint32_t(2)); }), L3_87745, pt_87747, h1_87842); });
(void)({ const Value t194887 = L3_87745; ({ const Value t194888[] = {({ const Value t194889[] = {p_87845, Value(lo_87843), Value(h1_87842)}; call(pt_87747, undefined, t194889, uint32_t(3)); }), ({ const Value t194890[] = {p_87845, ro_87844, Value(h1_87842)}; call(pt_87747, undefined, t194890, uint32_t(3)); }), ({ const Value t194891[] = {r_87846, ro_87844, Value(h1_87842)}; call(pt_87747, undefined, t194891, uint32_t(3)); }), ({ const Value t194892[] = {r_87846, Value(lo_87843), Value(h1_87842)}; call(pt_87747, undefined, t194892, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t194887, NM(1665), SITE(127857), t194888, uint32_t(6)); }); });
for (Walk t194893(listed({p_87845, r_87846})); t194893.next();) { Value m3_87853 = t194893.now();
{
Value m22_87854 = ({ const Value t194894[] = {({ Value t194895 = get(m3_87853, NM(78), SITE(127858)); add(t194895, Value((equal(m3_87853, p_87845) ? (-0.03) : 0.03))); })}; call(F7_87746, undefined, t194894, uint32_t(1)); });
(void)({ const Value t194896 = L3_87745; ({ const Value t194897[] = {({ const Value t194898[] = {m22_87854, Value(lo_87843), Value(7.95)}; call(pt_87747, undefined, t194898, uint32_t(3)); }), ({ const Value t194899[] = {m22_87854, ro_87844, Value(7.95)}; call(pt_87747, undefined, t194899, uint32_t(3)); }), ({ const Value t194900[] = {m22_87854, ro_87844, Value(8.25)}; call(pt_87747, undefined, t194900, uint32_t(3)); }), ({ const Value t194901[] = {m22_87854, Value(lo_87843), Value(8.25)}; call(pt_87747, undefined, t194901, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t194896, NM(1665), SITE(127859), t194897, uint32_t(6)); }); });
}
}
if ((({ Value t194902 = get(q2_87743, NM(123), SITE(127860)); equal(t194902, Value((truthy(n3_87811) ? (-1.0) : 1.0))); }) && (equal(n3_87811, Value(0.0)) || equal(n3_87811, Value((num(lengthOf(get(q2_87743, NM(1624), SITE(127861)), SITE(127862))) - 1.0)))))) {
{
Value s2_87855 = (truthy(n3_87811) ? r_87846 : p_87845);
(void)({ const Value t194903 = sc_87744; ({ const Value t194904[] = {L3_87745, s2_87855, at15_87762, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_87842), Value(3.0)}; invoke(t194903, NM(1034), SITE(127863), t194904, uint32_t(10)); }); });
(void)({ const Value t194905 = sc_87744; ({ const Value t194906[] = {L3_87745, s2_87855, at15_87762, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_87842), Value(3.0)}; invoke(t194905, NM(1034), SITE(127864), t194906, uint32_t(10)); }); });
(void)({ const Value t194907 = L3_87745; ({ const Value t194908[] = {({ const Value t194909[] = {s2_87855, Value((-5.8)), Value(10.2)}; call(pt_87747, undefined, t194909, uint32_t(3)); }), ({ const Value t194910[] = {s2_87855, Value(0.6), Value(10.2)}; call(pt_87747, undefined, t194910, uint32_t(3)); }), ({ const Value t194911[] = {s2_87855, Value(0.6), Value(11.25)}; call(pt_87747, undefined, t194911, uint32_t(3)); }), ({ const Value t194912[] = {s2_87855, Value((-5.8)), Value(11.25)}; call(pt_87747, undefined, t194912, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t194907, NM(1665), SITE(127865), t194908, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// function 111555
Value w14534(const Call& c) { (void)c;     Value i_87887 = c[0]; 
return Value((equal(get(i_87887, NM(57), SITE(127919)), TX(41)) || (equal(get(i_87887, NM(57), SITE(127920)), TX(42)) && ({ Value t195008 = get(i_87887, NM(144), SITE(127921)); !equal(t195008, ({ 0.0; undefined; })); }))));
}
// function 111831
Value w14637(const Call& c) { (void)c;   const Value o_88333 = c.fn->held_()[0]; const Value e_88342 = c.fn->held_()[1];  Value f3_88344 = c[0]; 
return add(({ const Value t195515[] = {f3_88344}; call(o_88333, undefined, t195515, uint32_t(1)); }), e_88342);
}
// function 111903
Value w14648(const Call& c) { (void)c;   Box* d_88401 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_88402 = c[0]; 
(void)(d_88401->v = get(get(K_88402, NM(198), SITE(128345)), NM(230), SITE(128346)));
return Value(1.0);
}
// pack 112088
Value w14667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_88489 = get(self, NM(75), SITE(128578)); const Value t195782 = self; needObject(t195782); Value SW_88490 = get(t195782, NM(3227), SITE(128579)); Value SH3_88491 = get(t195782, NM(3228), SITE(128580));
double k_88492 = 1.0;
for (Walk t195783(l_88489); t195783.next();) { Value d_88493 = t195783.now();
(void)({ const Value t195785 = d_88493; Value t195784 = get(t195785, NM(2386), SITE(128581)); if (t195784.none()) { t195784 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_88493, NM(146), SITE(128583))) - 26.0))))); set(t195785, NM(2386), t195784, SITE(128582)); } t195784; });
}
{ double n3_88494 = 0.0;
for (; (n3_88494 < 40.0); (n3_88494 = (n3_88494 + 1.0))) {
{
for (Walk t195787(l_88489); t195787.next();) { Value d_88499 = t195787.now();
{
(void)({ const double t195793 = Jmax(0.35, ({ double t195792 = ({ Value t195788 = get(d_88499, NM(2386), SITE(128584)); (num(t195788) * k_88492); }); Jmin(t195792, (1000.0 / ({ double t195791 = ({ Value t195789 = element(get(d_88499, NM(84), SITE(128585)), 2.0); (num(t195789) - num(element(get(d_88499, NM(84), SITE(128586)), 0.0))); }); Jmax(t195791, ({ Value t195790 = element(get(d_88499, NM(84), SITE(128587)), 3.0); (num(t195790) - num(element(get(d_88499, NM(84), SITE(128588)), 1.0))); })); }))); })); set(d_88499, NM(730), Value(t195793), SITE(128589)); t195793; });
(void)({ const double t195796 = Jmax(4.0, std::ceil(({ double t195795 = ({ Value t195794 = element(get(d_88499, NM(84), SITE(128590)), 2.0); (num(t195794) - num(element(get(d_88499, NM(84), SITE(128591)), 0.0))); }); (t195795 * num(get(d_88499, NM(730), SITE(128592)))); }))); set(d_88499, NM(927), Value(t195796), SITE(128593)); t195796; });
(void)({ const double t195799 = Jmax(4.0, std::ceil(({ double t195798 = ({ Value t195797 = element(get(d_88499, NM(84), SITE(128594)), 3.0); (num(t195797) - num(element(get(d_88499, NM(84), SITE(128595)), 1.0))); }); (t195798 * num(get(d_88499, NM(730), SITE(128596)))); }))); set(d_88499, NM(227), Value(t195799), SITE(128597)); t195799; });
}
}
(void)({ const Value t195800 = l_88489; ({ const Value t195801[] = {Value(function(w14668, "", 2, {}, 2))}; invoke(t195800, NM(68), SITE(128598), t195801, uint32_t(1)); }); });
Value x_88495 = Value(G.PAD3_3787); double y_88496 = G.PAD3_3787; double row7_88497 = 0.0; bool ok2_88498 = true;
for (Walk t195802(l_88489); t195802.next();) { Value d_88502 = t195802.now();
{
if (less(({ Value t195804 = ({ Value t195803 = x_88495; add(t195803, get(d_88502, NM(927), SITE(128599))); }); add(t195804, Value(G.PAD3_3787)); }), SW_88490, 1)) {
{
(void)(x_88495 = Value(G.PAD3_3787));
(void)(y_88496 = ({ double t195806 = y_88496; (t195806 + ({ double t195805 = row7_88497; (t195805 + G.PAD3_3787); })); }));
(void)(row7_88497 = 0.0);
}
}
if (less(({ Value t195808 = ({ double t195807 = y_88496; add(Value(t195807), get(d_88502, NM(227), SITE(128600))); }); add(t195808, Value(G.PAD3_3787)); }), SH3_88491, 1)) {
{
(void)(ok2_88498 = false);
break;
}
}
(void)({ const Value t195809 = x_88495; set(d_88502, NM(7), t195809, SITE(128601)); t195809; });
(void)({ const double t195810 = y_88496; set(d_88502, NM(8), Value(t195810), SITE(128602)); t195810; });
(void)(x_88495 = ({ Value t195812 = x_88495; add(t195812, ({ Value t195811 = get(d_88502, NM(927), SITE(128603)); add(t195811, Value(G.PAD3_3787)); })); }));
(void)(row7_88497 = ({ double t195813 = row7_88497; Jmax(t195813, num(get(d_88502, NM(227), SITE(128604)))); }));
}
}
if (ok2_88498) {
{
(void)({ const double t195816 = Jmin(num(SH3_88491), (std::ceil((({ double t195815 = ({ double t195814 = y_88496; (t195814 + row7_88497); }); (t195815 + G.PAD3_3787); }) / 64.0)) * 64.0)); set(self, NM(3228), Value(t195816), SITE(128605)); t195816; });
return undefined;
}
}
(void)(k_88492 = (k_88492 * 0.93));
}
} }
return undefined;
}
// mesh 112161
Value w14671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_88519 = c[0]; Value out10_88520 = c[1]; Value i_88521 = c[2]; 
Value V5_88522 = Value(array()); Value N8_88523 = get(self, NM(3227), SITE(128668)); Value NH2_88524 = get(self, NM(3228), SITE(128669)); Value T5_88525 = get(self, NM(1341), SITE(128670)); double o0_88526 = (({ Value t195866 = get(i_88521, NM(87), SITE(128671)); (num(t195866) * G.CHUNK_3783); }) - 60.0); Value l_88527 = ({ const Value t195874 = ({ const Value t195872 = ({ const Value t195870 = ({ const Value t195869 = ({ const Value t195867 = get(self, NM(700), SITE(128672)); ({ const Value t195868[] = {get(i_88521, NM(87), SITE(128673))}; invoke(t195867, NM(203), SITE(128674), t195868, uint32_t(1)); }); }); truthy(t195869) ? t195869 : Value(array()); }); ({ const Value t195871[] = {Value(function(w14672, "", 1, {}, 2))}; invoke(t195870, NM(53), SITE(128675), t195871, uint32_t(1)); }); }); ({ const Value t195873[] = {Value(function(w14673, "", 1, {Value(o0_88526)}, 2))}; invoke(t195872, NM(16), SITE(128676), t195873, uint32_t(1)); }); }); ({ const Value t195875[] = {Value(function(w14674, "", 2, {}, 2))}; invoke(t195874, NM(68), SITE(128677), t195875, uint32_t(1)); }); });
for (Walk t195876(l_88527); t195876.next();) { const Value t195877 = listOf(t195876.now()); Value e_88532 = element(t195877, 1.0);
{
const Value t195878 = e_88532; needObject(t195878); Value d_88533 = get(t195878, NM(253), SITE(128678)); Value s2_88534 = get(t195878, NM(78), SITE(128679)); Value side7_88535 = get(t195878, NM(123), SITE(128680));
if (truthy(({ const bool t195881 = (less(side7_88535, Value(0.0), 1) && less(get(e_88532, NM(146), SITE(128681)), Value(130.0), 0)); !t195881 ? Value(t195881) : ({ const Value t195879 = get(i_88521, NM(1714), SITE(128682)); ({ const Value t195880[] = {Value(function(w14675, "", 1, {s2_88534}, 2))}; invoke(t195879, NM(56), SITE(128683), t195880, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_88536 = ({ const Value t195882 = sc_88519; ({ const Value t195883[] = {s2_88534, out10_88520}; invoke(t195882, NM(200), SITE(128684), t195883, uint32_t(2)); }); }); bool wall5_88537 = equal(get(d_88533, NM(57), SITE(128685)), TX(1426)); Value lat2_88538 = ({ const Value t195884 = T5_88525; ({ const Value t195885[] = {side7_88535, f3_88536, (wall5_88537 ? Value((num(get(e_88532, NM(146), SITE(128686))) - 33.0)) : get(e_88532, NM(146), SITE(128687)))}; invoke(t195884, NM(426), SITE(128688), t195885, uint32_t(3)); }); }); Value o_88539 = ({ const Value t195886[] = {f3_88536, lat2_88538}; call(G.bow2_3494, undefined, t195886, uint32_t(2)); }); Value x_88540 = ({ Value t195887 = get(f3_88536, NM(7), SITE(128689)); add(t195887, Value((num(get(f3_88536, NM(167), SITE(128690))) * num(o_88539)))); }); Value z_88541 = ({ Value t195888 = get(f3_88536, NM(146), SITE(128691)); add(t195888, Value((num(get(f3_88536, NM(153), SITE(128692))) * num(o_88539)))); }); double y_88542 = ({ Value t195889 = get(e_88532, NM(209), SITE(128693)); (num(t195889) - num(get(out10_88520, NM(8), SITE(128694)))); }); const Value t195890 = listOf(get(d_88533, NM(84), SITE(128695))); Value a2_88545 = element(t195890, 0.0); Value b0_88546 = element(t195890, 1.0); Value b_88547 = element(t195890, 2.0); Value t_88548 = element(t195890, 3.0);
if ((!wall5_88537 && !truthy(get(d_88533, NM(1868), SITE(128696))))) {
{
for (Walk t195891(listed({listed({a2_88545, b0_88546}), listed({b_88547, b0_88546}), listed({b_88547, t_88548}), listed({a2_88545, b0_88546}), listed({b_88547, t_88548}), listed({a2_88545, t_88548})})); t195891.next();) { const Value t195892 = listOf(t195891.now()); Value m3_88556 = element(t195892, 0.0); Value h4_88557 = element(t195892, 1.0);
(void)({ const Value t195893 = V5_88522; ({ const Value t195894[] = {x_88540, add(Value(y_88542), h4_88557), z_88541, Value(f14676(m3_88556, d_88533, e_88532, N8_88523)), Value(f14677(h4_88557, d_88533, NH2_88524)), m3_88556, Value(1.0)}; invoke(t195893, NM(2), SITE(128697), t195894, uint32_t(7)); }); });
}
continue;
}
}
Value F7_88549 = Value(function(w14678, "F7", 5, {side7_88535, V5_88522, x_88540, f3_88536, Value(y_88542), z_88541, b0_88546, t_88548, d_88533, e_88532, N8_88523, NH2_88524}, 2));
double deep4_88551 = (equal(get(d_88533, NM(57), SITE(128698)), TX(1003)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_88547) - num(a2_88545)) * 0.4)))); double near13_88552 = (less(side7_88535, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_88533, NM(1868), SITE(128699)))) {
for (Walk t195895(get(d_88533, NM(1868), SITE(128700))); t195895.next();) { Value g_88569 = t195895.now();
{
Value m3_88570 = element(g_88569, near13_88552); Value w_88571 = add(m3_88570, Value(({ double t195897 = (less(side7_88535, Value(0.0), 0) ? 1.0 : (-1.0)); (t195897 * Jmin(deep4_88551, (({ Value t195896 = element(g_88569, 3.0); (num(t195896) - num(element(g_88569, 2.0))); }) * 0.9))); })));
(void)({ Value t195898 = listed({m3_88570, Value(deep4_88551), element(g_88569, 0.0), w_88571, Value(0.7)}); Value t195899 = listed({m3_88570, Value(0.02), element(g_88569, 0.0), m3_88570, Value(0.7)}); Value t195900 = listed({m3_88570, Value(0.02), element(g_88569, 1.0), m3_88570, Value(0.7)}); f14679(t195898, t195899, t195900, listed({m3_88570, Value(deep4_88551), element(g_88569, 1.0), w_88571, Value(0.7)}), F7_88549); });
if (equal(get(d_88533, NM(57), SITE(128701)), TX(2203))) {
(void)({ Value t195901 = listed({element(g_88569, 2.0), Value(0.02), add(element(g_88569, 0.0), Value(0.01)), element(g_88569, 2.0), Value(0.42)}); Value t195902 = listed({element(g_88569, 3.0), Value(0.02), add(element(g_88569, 0.0), Value(0.01)), element(g_88569, 3.0), Value(0.42)}); Value t195903 = listed({element(g_88569, 3.0), Value(deep4_88551), add(element(g_88569, 0.0), Value(0.01)), element(g_88569, 3.0), Value(0.42)}); f14679(t195901, t195902, t195903, listed({element(g_88569, 2.0), Value(deep4_88551), add(element(g_88569, 0.0), Value(0.01)), element(g_88569, 2.0), Value(0.42)}), F7_88549); });
}
}
}
}
(void)({ Value t195904 = listed({a2_88545, Value(0.0), b0_88546, a2_88545, Value(1.0)}); Value t195905 = listed({b_88547, Value(0.0), b0_88546, b_88547, Value(1.0)}); Value t195906 = listed({b_88547, Value(0.0), t_88548, b_88547, Value(1.0)}); f14679(t195904, t195905, t195906, listed({a2_88545, Value(0.0), t_88548, a2_88545, Value(1.0)}), F7_88549); });
}
}
return V5_88522;
}
// dim11 114262
Value w14802(const Call& c) { (void)c;     Value c2_89009 = c[0]; Value f3_89010 = c[1]; 
return listed({Value((num(element(c2_89009, 0.0)) * num(f3_89010))), Value((num(element(c2_89009, 1.0)) * num(f3_89010))), Value((num(element(c2_89009, 2.0)) * num(f3_89010)))});
}
// function 116235
Value w14914(const Call& c) { (void)c;     Value q2_89496 = c[0]; 
return Value(equal(q2_89496, null));
}
// sunned 117716
Value w15154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90887 = c[0]; Value out10_90888 = c[1]; Value p_90889 = c[2]; Value o_90890 = c[3]; Value H6_90891 = c[4]; Value a2_90892 = c[5]; Value b_90893 = c[6]; Value y02_90894 = c[7]; Value u0_90895 = c[8]; Value u1_90896 = c[9]; 
Value c2_90897 = get(i_90887, NM(1732), SITE(133032));
if (truthy(({ const Value t200737 = ({ const Value t200736 = ({ const Value t200734 = ({ const Value t200733 = get(self, NM(356), SITE(133033)); truthy(t200733) ? t200733 : Value(less(get(c2_90897, NM(263), SITE(133034)), Value(1.0), 0)); }); truthy(t200734) ? t200734 : Value(less(get(c2_90897, NM(263), SITE(133035)), Value(90.0), 1)); }); truthy(t200736) ? t200736 : Value((({ Value t200735 = get(c2_90897, NM(261), SITE(133036)); (num(t200735) - num(get(c2_90897, NM(260), SITE(133037)))); }) > 60.0)); }); truthy(t200737) ? t200737 : Value(equal(get(i_90887, NM(57), SITE(133038)), TX(1001))); }))) {
return undefined;
}
Value w_90898 = get(self, NM(4), SITE(133039)); Value X_90899 = get(i_90887, NM(122), SITE(133040)); double sg_90900 = (less(o_90890, Value(0.0), 0) ? (-1.0) : 1.0); double q2_90901 = std::fabs(num(o_90890)); Value e_90902 = ((sg_90900 < 0.0) ? get(p_90889, NM(1700), SITE(133041)) : get(p_90889, NM(1701), SITE(133042))); double g1_90903 = (truthy(({ const bool t200744 = less(Value(q2_90901), add(e_90902, Value(4.0)), 0); t200744 ? Value(t200744) : get(w_90898, NM(131), SITE(133045)); })) ? 0.0 : (num(({ const Value t200738[] = {Value((({ Value t200743 = ({ const Value t200739 = self; ({ const Value t200740[] = {p_90889, Value(sg_90900), Value((q2_90901 + 3.0)), X_90899}; invoke(t200739, NM(1206), SITE(133043), t200740, uint32_t(4)); }); }); (num(t200743) - num(({ const Value t200741 = self; ({ const Value t200742[] = {p_90889, Value(sg_90900), Value(Jmax((q2_90901 - 3.0), 0.1)), X_90899}; invoke(t200741, NM(1206), SITE(133044), t200742, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_256, undefined, t200738, uint32_t(3)); })) * sg_90900)); Value g2_90904 = ({ const Value t200745[] = {Value((({ Value t200750 = ({ const Value t200746 = w_90898; ({ const Value t200747[] = {add(X_90899, Value(6.0))}; invoke(t200746, NM(42), SITE(133046), t200747, uint32_t(1)); }); }); (num(t200750) - num(({ const Value t200748 = w_90898; ({ const Value t200749[] = {Value((num(X_90899) - 6.0))}; invoke(t200748, NM(42), SITE(133047), t200749, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_256, undefined, t200745, uint32_t(3)); }); Value lean5_90905 = listed({Value(({ double t200751 = (num(get(p_90889, NM(167), SITE(133048))) * g1_90903); (t200751 + (num(get(p_90889, NM(153), SITE(133049))) * num(g2_90904))); })), Value(({ double t200752 = (num(get(p_90889, NM(153), SITE(133050))) * g1_90903); (t200752 - (num(get(p_90889, NM(167), SITE(133051))) * num(g2_90904))); }))}); bool slim4_90906 = (({ Value t200753 = get(c2_90897, NM(261), SITE(133052)); (num(t200753) - num(get(c2_90897, NM(260), SITE(133053)))); }) < 12.0); Value mid5_90907 = listed({({ Value t200756 = get(p_90889, NM(7), SITE(133054)); add(t200756, Value(({ Value t200755 = get(p_90889, NM(167), SITE(133055)); (num(t200755) * num(({ const Value t200754[] = {p_90889, o_90890}; call(G.bow2_3494, undefined, t200754, uint32_t(2)); }))); }))); }), ({ Value t200759 = get(p_90889, NM(146), SITE(133056)); add(t200759, Value(({ Value t200758 = get(p_90889, NM(153), SITE(133057)); (num(t200758) * num(({ const Value t200757[] = {p_90889, o_90890}; call(G.bow2_3494, undefined, t200757, uint32_t(2)); }))); }))); })}); double v0_90908 = (less(get(c2_90897, NM(262), SITE(133061)), Value(0.0), 0) ? ({ Value t200761 = get(c2_90897, NM(263), SITE(133058)); (num(t200761) / ({ Value t200760 = get(c2_90897, NM(263), SITE(133059)); (num(t200760) - num(get(c2_90897, NM(262), SITE(133060)))); })); }) : 1.0); double low9_90909 = Jmax(0.0, num(get(c2_90897, NM(262), SITE(133062)))); Value V5_90910 = Value(array());
(void)({ y02_90894; undefined; });
for (Walk t200762(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t200762.next();) { const Value t200763 = listOf(t200762.now()); Value u_90911 = element(t200763, 0.0); Value v_90912 = element(t200763, 1.0);
(void)({ const Value t200764 = V5_90910; ({ Arr* t200765 = array(6); spread(t200765, (slim4_90906 ? listed({element(mid5_90907, 0.0), Value((num(H6_90891) - num(get(out10_90888, NM(8), SITE(133063))))), element(mid5_90907, 1.0)}) : listed({element((truthy(u_90911) ? b_90893 : a2_90892), 0.0), Value((num(H6_90891) - num(get(out10_90888, NM(8), SITE(133064))))), element((truthy(u_90911) ? b_90893 : a2_90892), 1.0)}))); t200765->push((truthy(u_90911) ? u1_90896 : u0_90895)); t200765->push(Value((truthy(v_90912) ? v0_90908 : 0.0))); t200765->push((slim4_90906 ? (truthy(u_90911) ? get(c2_90897, NM(261), SITE(133065)) : get(c2_90897, NM(260), SITE(133066))) : Value(0.0))); t200765->push((truthy(v_90912) ? Value(low9_90909) : get(c2_90897, NM(263), SITE(133067)))); spread(t200765, lean5_90905); const Value t200765r = invoke(t200764, NM(2), SITE(133068), t200765->a, uint32_t(t200765->n)); keep(t200765); t200765r; }); });
}
(void)({ const Value t200769 = ({ const Value t200766 = get(self, NM(344), SITE(133069)); ({ const Value t200767[] = {TX(306), ({ const Value t200768[] = {V5_90910}; construct(global(NM(544), SITE(133070)), t200768, uint32_t(1)); })}; invoke(t200766, NM(1799), SITE(133071), t200767, uint32_t(2)); }); }); set(i_90887, NM(590), t200769, SITE(133072)); t200769; });
return undefined;
}
// function 118189
Value w15209(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_91291 = c[0]; 
return Value((!equal(t2_91291, ({ Value t201562; t201562 = ({ const Value t201563 = element(get(self, NM(87), SITE(133881)), 0.0); if (t201563.none()) goto L201561; get(t201563, NM(160), SITE(133882)); }); L201561: t201562; })) && !equal(t2_91291, ({ Value t201565; t201565 = ({ const Value t201566 = element(get(self, NM(87), SITE(133883)), 1.0); if (t201566.none()) goto L201564; get(t201566, NM(160), SITE(133884)); }); L201564: t201565; }))));
}
// nose 121258
Value w15393(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91895 = c[0]; 
(void)({ Value t203694 = ({ const Value t203693[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_4043, undefined, t203693, uint32_t(4)); }); f4913(P16_91895, t203694, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t203695 = P16_91895; ({ const Value t203696[] = {TX(1954), ({ const Value t203697[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_4043, undefined, t203697, uint32_t(4)); })}; invoke(t203695, NM(292), SITE(134849), t203696, uint32_t(2)); }); });
Value d_91896 = ({ const Value t203698[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4046, undefined, t203698, uint32_t(7)); });
(void)({ const Value t203699[] = {P16_91895, d_91896, Value(74.0), Value(94.0)}; call(G.hole2_4069, undefined, t203699, uint32_t(4)); });
(void)({ const Value t203700[] = {P16_91895, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(380), Value(0.85), Value(2.0)}; call(G.slats_4068, undefined, t203700, uint32_t(9)); });
(void)({ const Value t203701[] = {P16_91895, ({ const Value t203702[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan2_4046, undefined, t203702, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_4069, undefined, t203701, uint32_t(4)); });
(void)({ const Value t203703 = P16_91895; ({ const Value t203704[] = {({ const Value t203705[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov2_4045, undefined, t203705, uint32_t(4)); }), TX(260)}; invoke(t203703, NM(135), SITE(134850), t203704, uint32_t(2)); }); });
(void)f4923(P16_91895, 72.0, 52.0, 4.0);
return undefined;
}
// deck3 122012
Value w15452(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92025 = c[0]; Value y_92026 = c[1]; Value t204526 = c[2]; if (t204526.undef()) t204526 = Value(120.0); Value w_92027 = t204526; Value t204527 = c[3]; if (t204527.undef()) t204527 = TX(2598); Value col_92028 = t204527; 
Value d_92029 = ({ const Value t204528[] = {Value((-num(w_92027))), y_92026, w_92027, add(y_92026, Value(13.0)), Value(1.5)}; call(G.bx2_4044, undefined, t204528, uint32_t(5)); });
(void)({ const Value t204529 = P16_92025; ({ const Value t204530[] = {d_92029, col_92028}; invoke(t204529, NM(208), SITE(135081), t204530, uint32_t(2)); }); });
(void)({ const Value t204531 = P16_92025; ({ const Value t204532[] = {d_92029, y_92026, add(y_92026, Value(13.0)), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(0.7), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t204531, NM(271), SITE(135082), t204532, uint32_t(4)); }); });
return undefined;
}
// head4 123437
Value w15563(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92317 = c[0]; Value y_92318 = c[1]; Value front6_92319 = c[2]; Value skin3_92320 = c[3]; Value top3_92321 = c[4]; Value brim_92322 = c[5]; 
if (truthy(({ const Value t205999 = P16_92317; invoke(t205999, NM(168), SITE(135557), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t206000 = P16_92317; ({ const Value t206001[] = {({ const Value t206002[] = {Value((-5.0)), Value((num(y_92318) - 17.0)), Value(5.0), Value((num(y_92318) - 7.0)), Value(2.0)}; call(G.bx2_4044, undefined, t206002, uint32_t(5)); }), skin3_92320}; invoke(t206000, NM(208), SITE(135558), t206001, uint32_t(2)); }); });
(void)({ const Value t206003 = P16_92317; ({ const Value t206004[] = {({ const Value t206005[] = {Value(0.0), y_92318, Value(8.2), Value(10.6)}; call(G.ov2_4045, undefined, t206005, uint32_t(4)); }), (truthy(front6_92319) ? skin3_92320 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t206003, NM(208), SITE(135559), t206004, uint32_t(2)); }); });
if (truthy(front6_92319)) {
(void)({ const Value t206006 = P16_92317; ({ const Value t206007[] = {({ const Value t206008[] = {Value(0.0), y_92318, Value(8.2), Value(10.6)}; call(G.ov2_4045, undefined, t206008, uint32_t(4)); }), Value((num(y_92318) - 11.0)), add(y_92318, Value(11.0)), listed({listed({Value(0.0), TX(260), Value(0.1)}), listed({Value(0.5), TX(260), Value(0.3)}), listed({Value(1.0), TX(260), Value(0.55)})})}; invoke(t206006, NM(271), SITE(135560), t206007, uint32_t(4)); }); });
}
Value d_92323 = glue({TX(9255), Value((num(y_92318) - (truthy(front6_92319) ? (-2.0) : 3.0))), TX(9256), add(y_92318, Value(15.0)), TX(9257), add(y_92318, Value(15.0)), TX(9258), Value((num(y_92318) - (truthy(front6_92319) ? (-2.0) : 3.0))), TX(2617), add(y_92318, Value((truthy(front6_92319) ? 4.0 : (-4.4)))), TX(9259), Value((num(y_92318) - (truthy(front6_92319) ? (-2.0) : 3.0))), TX(280)});
(void)({ const Value t206009 = P16_92317; ({ const Value t206010[] = {d_92323, top3_92321}; invoke(t206009, NM(208), SITE(135561), t206010, uint32_t(2)); }); });
(void)({ const Value t206011 = P16_92317; ({ const Value t206012[] = {d_92323, Value((num(y_92318) - 4.0)), add(y_92318, Value(14.0)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.36)})})}; invoke(t206011, NM(271), SITE(135562), t206012, uint32_t(4)); }); });
(void)({ const Value t206013 = P16_92317; ({ const Value t206014[] = {d_92323, Value(0.4), TX(260), Value(0.6)}; invoke(t206013, NM(210), SITE(135563), t206014, uint32_t(4)); }); });
if (truthy(brim_92322)) {
(void)({ const Value t206015 = P16_92317; ({ const Value t206016[] = {({ const Value t206017[] = {Value(0.0), add(y_92318, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov2_4045, undefined, t206017, uint32_t(4)); }), top3_92321}; invoke(t206015, NM(208), SITE(135564), t206016, uint32_t(2)); }); });
}
return undefined;
}
// function 124446
Value w15629(const Call& c) { (void)c;   const Value P16_92499 = c.fn->held_()[0];   
return f4948(P16_92499, 46.0, 58.0, 82.0);
}
// draw 126637
Value w15729(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93037 = c[0]; 
(void)({ const Value t211397 = P16_93037; ({ const Value t211398[] = {({ const Value t211399[] = {TX(10146)}; call(G.s_4175, undefined, t211399, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t211397, NM(208), SITE(137441), t211398, uint32_t(2)); }); });
(void)({ const Value t211400 = P16_93037; ({ const Value t211401[] = {({ const Value t211402[] = {TX(10146)}; call(G.s_4175, undefined, t211402, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t211400, NM(271), SITE(137442), t211401, uint32_t(4)); }); });
(void)({ const Value t211403 = P16_93037; ({ const Value t211404[] = {({ const Value t211405[] = {TX(10147)}; call(G.s_4175, undefined, t211405, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t211403, NM(210), SITE(137443), t211404, uint32_t(4)); }); });
(void)({ const Value t211406 = P16_93037; ({ const Value t211407[] = {TX(10148), Value(0.4), TX(260), Value(0.7)}; invoke(t211406, NM(574), SITE(137444), t211407, uint32_t(4)); }); });
(void)({ const Value t211408 = P16_93037; ({ const Value t211409[] = {TX(10149), Value(0.4), TX(260), Value(0.7)}; invoke(t211408, NM(210), SITE(137445), t211409, uint32_t(4)); }); });
(void)({ const Value t211410 = P16_93037; ({ const Value t211411[] = {({ const Value t211412[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4178, undefined, t211412, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211410, NM(208), SITE(137446), t211411, uint32_t(2)); }); });
(void)({ const Value t211413 = P16_93037; ({ const Value t211414[] = {({ const Value t211415[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring4_4178, undefined, t211415, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t211413, NM(210), SITE(137447), t211414, uint32_t(4)); }); });
(void)({ const Value t211416 = P16_93037; ({ const Value t211417[] = {({ const Value t211418[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring4_4178, undefined, t211418, uint32_t(3)); }), TX(260)}; invoke(t211416, NM(208), SITE(137448), t211417, uint32_t(2)); }); });
(void)({ const Value t211419 = P16_93037; ({ const Value t211420[] = {({ const Value t211421[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring4_4178, undefined, t211421, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t211419, NM(271), SITE(137449), t211420, uint32_t(4)); }); });
{ double q2_93039 = 0.0;
for (; (q2_93039 < 6.0); (q2_93039 = (q2_93039 + 1.0))) {
{
double a2_93040 = ((((q2_93039 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t211423 = P16_93037; ({ const Value t211424[] = {({ const Value t211425[] = {Value((std::cos(a2_93040) * 4.5)), Value((std::sin(a2_93040) * 4.5)), Value(0.36)}; call(G.ring4_4178, undefined, t211425, uint32_t(3)); }), TX(2636), Value(0.8)}; invoke(t211423, NM(208), SITE(137450), t211424, uint32_t(3)); }); });
}
} }
Value R5_93038 = ({ const Value t211426[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring4_4178, undefined, t211426, uint32_t(3)); });
(void)({ const Value t211427 = P16_93037; ({ const Value t211428[] = {R5_93038, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t211427, NM(210), SITE(137451), t211428, uint32_t(4)); }); });
(void)({ const Value t211429 = P16_93037; ({ const Value t211430[] = {({ const Value t211431[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring4_4178, undefined, t211431, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t211429, NM(210), SITE(137452), t211430, uint32_t(4)); }); });
(void)({ const Value t211432 = P16_93037; ({ const Value t211433[] = {({ const Value t211434[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring4_4178, undefined, t211434, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t211432, NM(210), SITE(137453), t211433, uint32_t(4)); }); });
return undefined;
}
// rear 132940
Value w16023(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94644 = c[0]; 
Value D10_94645 = ({ const Value t222856[] = {G.B37_4321}; call(G.sym_4251, undefined, t222856, uint32_t(1)); });
(void)({ const Value t222857 = P16_94644; ({ const Value t222858[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t222857, NM(723), SITE(141627), t222858, uint32_t(3)); }); });
(void)({ const Value t222859[] = {P16_94644, Value(118.0), Value(14.0), Value(30.0)}; call(G.under9_4257, undefined, t222859, uint32_t(4)); });
Value X_94646 = TX(12371);
(void)({ const Value t222860 = P16_94644; ({ const Value t222861[] = {X_94646, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(260)}), listed({Value(1.0), TX(2620)})})}; invoke(t222860, NM(271), SITE(141628), t222861, uint32_t(4)); }); });
(void)({ const Value t222862 = P16_94644; ({ const Value t222863[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t222862, NM(901), SITE(141629), t222863, uint32_t(5)); }); });
(void)({ const Value t222864 = P16_94644; ({ const Value t222865[] = {D10_94645}; invoke(t222864, NM(208), SITE(141630), t222865, uint32_t(1)); }); });
(void)({ const Value t222866[] = {P16_94644, D10_94645, Value(83.2), Value(30.0), Value(133.0)}; call(G.round13_4255, undefined, t222866, uint32_t(5)); });
(void)({ const Value t222867 = P16_94644; ({ const Value t222868[] = {TX(12372), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t222867, NM(135), SITE(141631), t222868, uint32_t(3)); }); });
Value V5_94647 = TX(12373);
(void)({ const Value t222869 = P16_94644; ({ const Value t222870[] = {V5_94647, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t222869, NM(135), SITE(141632), t222870, uint32_t(2)); }); });
for (Walk t222871(listed({Value(87.0), Value(89.6), Value(92.2)})); t222871.next();) { Value y_94653 = t222871.now();
(void)({ const Value t222872 = P16_94644; ({ const Value t222873[] = {glue({TX(12374), y_94653, TX(259), Value((69.4 - ((num(y_94653) - 87.0) * 0.56))), TX(1), y_94653}), Value(0.5), TX(260), Value(0.9)}; invoke(t222872, NM(574), SITE(141633), t222873, uint32_t(4)); }); });
}
(void)({ const Value t222874 = P16_94644; ({ const Value t222875[] = {V5_94647, Value(0.35), TX(2593), Value(0.7)}; invoke(t222874, NM(574), SITE(141634), t222875, uint32_t(4)); }); });
(void)({ const Value t222876 = P16_94644; ({ const Value t222877[] = {TX(12375), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(373), Value(0.2)}), listed({Value(0.6), TX(373), Value(0.06)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t222876, NM(1871), SITE(141635), t222877, uint32_t(4)); }); });
(void)({ const Value t222878 = P16_94644; ({ const Value t222879[] = {TX(12376), Value(0.5), TX(2593), Value(0.8)}; invoke(t222878, NM(574), SITE(141636), t222879, uint32_t(4)); }); });
(void)({ const Value t222880 = P16_94644; ({ const Value t222881[] = {TX(12377), Value(0.5), TX(2593), Value(0.7)}; invoke(t222880, NM(210), SITE(141637), t222881, uint32_t(4)); }); });
Value W9_94648 = TX(12378);
(void)({ const Value t222882[] = {P16_94644, W9_94648, TX(12379), Value(100.0), Value(125.0)}; call(G.pane7_4258, undefined, t222882, uint32_t(5)); });
(void)({ const Value t222883 = P16_94644; ({ const Value t222884[] = {W9_94648, Value(0.5), TX(2598), Value(0.8)}; invoke(t222883, NM(210), SITE(141638), t222884, uint32_t(4)); }); });
{ double y_94654 = 103.0;
for (; (y_94654 < 124.0); (void)(y_94654 = (y_94654 + 3.0))) {
(void)({ const Value t222886 = P16_94644; ({ const Value t222887[] = {glue({TX(12380), Value(y_94654), TX(2617), Value((y_94654 + 1.4)), TX(12381), Value(y_94654)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t222886, NM(210), SITE(141639), t222887, uint32_t(4)); }); });
} }
Value L3_94649 = TX(12382);
(void)({ const Value t222888 = P16_94644; ({ const Value t222889[] = {L3_94649, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.5), TX(373), Value(0.02)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t222888, NM(271), SITE(141640), t222889, uint32_t(4)); }); });
(void)({ const Value t222890 = P16_94644; ({ const Value t222891[] = {TX(12383), Value(0.35), TX(307), Value(0.7)}; invoke(t222890, NM(210), SITE(141641), t222891, uint32_t(4)); }); });
(void)({ const Value t222892 = P16_94644; ({ const Value t222893[] = {TX(12384), Value(0.55), TX(2593), Value(0.85)}; invoke(t222892, NM(210), SITE(141642), t222893, uint32_t(4)); }); });
(void)({ const Value t222894 = P16_94644; ({ const Value t222895[] = {({ const Value t222896[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_4253, undefined, t222896, uint32_t(4)); }), TX(2636)}; invoke(t222894, NM(208), SITE(141643), t222895, uint32_t(2)); }); });
(void)({ const Value t222897 = P16_94644; ({ const Value t222898[] = {({ const Value t222899[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_4253, undefined, t222899, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t222897, NM(208), SITE(141644), t222898, uint32_t(2)); }); });
(void)({ const Value t222900 = P16_94644; ({ const Value t222901[] = {({ const Value t222902[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_4253, undefined, t222902, uint32_t(3)); }), TX(260)}; invoke(t222900, NM(208), SITE(141645), t222901, uint32_t(2)); }); });
(void)({ const Value t222903 = P16_94644; ({ const Value t222904[] = {({ const Value t222905[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_4253, undefined, t222905, uint32_t(3)); }), Value(0.3), TX(2636), Value(0.8)}; invoke(t222903, NM(210), SITE(141646), t222904, uint32_t(4)); }); });
(void)({ const Value t222906 = P16_94644; ({ const Value t222907[] = {({ const Value t222908[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box7_4254, undefined, t222908, uint32_t(5)); }), TX(2636), Value(0.9)}; invoke(t222906, NM(208), SITE(141647), t222907, uint32_t(3)); }); });
(void)({ const Value t222909 = P16_94644; ({ const Value t222910[] = {({ const Value t222911[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box7_4254, undefined, t222911, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t222909, NM(208), SITE(141648), t222910, uint32_t(2)); }); });
(void)({ const Value t222912 = P16_94644; ({ const Value t222913[] = {TX(12385), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1867), Value(0.1)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; invoke(t222912, NM(271), SITE(141649), t222913, uint32_t(4)); }); });
Value R5_94650 = TX(12386);
(void)({ const Value t222914 = P16_94644; ({ const Value t222915[] = {R5_94650, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(373), Value(0.12)}), listed({Value(0.7), TX(373), Value(0.26)}), listed({Value(1.0), TX(1867), Value(0.75)})})}; invoke(t222914, NM(271), SITE(141650), t222915, uint32_t(4)); }); });
(void)({ const Value t222916 = P16_94644; ({ const Value t222917[] = {TX(12387), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(1.0), TX(1867), Value(0.7)})})}; invoke(t222916, NM(1871), SITE(141651), t222917, uint32_t(4)); }); });
(void)({ const Value t222918 = P16_94644; ({ const Value t222919[] = {R5_94650, Value(0.35), TX(2593), Value(0.5)}; invoke(t222918, NM(210), SITE(141652), t222919, uint32_t(4)); }); });
(void)({ const Value t222920 = P16_94644; ({ const Value t222921[] = {({ const Value t222922[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box7_4254, undefined, t222922, uint32_t(5)); }), TX(260)}; invoke(t222920, NM(208), SITE(141653), t222921, uint32_t(2)); }); });
Value T5_94651 = TX(12388);
(void)({ const Value t222923 = P16_94644; ({ const Value t222924[] = {T5_94651, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t222923, NM(135), SITE(141654), t222924, uint32_t(2)); }); });
(void)({ const Value t222925 = P16_94644; ({ const Value t222926[] = {T5_94651, Value(0.4), TX(2593), Value(0.8)}; invoke(t222925, NM(574), SITE(141655), t222926, uint32_t(4)); }); });
(void)({ const Value t222927 = P16_94644; ({ const Value t222928[] = {TX(47), TX(12389), listed({Value(118.0), Value(20.0), Value(24.0)})}; invoke(t222927, NM(292), SITE(141656), t222928, uint32_t(3)); }); });
(void)({ const Value t222929 = P16_94644; ({ const Value t222930[] = {TX(12390), listed({Value(186.0), Value(44.0), Value(42.0)}), Value(0.8)}; invoke(t222929, NM(135), SITE(141657), t222930, uint32_t(3)); }); });
for (Walk t222931(listed({Value(44.8), Value(57.6)})); t222931.next();) { Value x_94655 = t222931.now();
(void)({ const Value t222932 = P16_94644; ({ const Value t222933[] = {glue({TX(278), x_94655, TX(12391), x_94655, TX(12392)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t222932, NM(574), SITE(141658), t222933, uint32_t(4)); }); });
}
{ double y_94656 = 70.0;
for (; (y_94656 < 78.0); (void)(y_94656 = (y_94656 + 1.3))) {
(void)({ const Value t222935 = P16_94644; ({ const Value t222936[] = {glue({TX(12393), Value(y_94656), TX(259), Value((70.0 - (Jmax(0.0, (y_94656 - 70.0)) * 0.95))), TX(1), Value(y_94656)}), Value(0.2), TX(260), Value(0.35)}; invoke(t222935, NM(574), SITE(141659), t222936, uint32_t(4)); }); });
} }
(void)({ const Value t222937 = P16_94644; ({ const Value t222938[] = {TX(1954), TX(12394), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t222937, NM(292), SITE(141660), t222938, uint32_t(3)); }); });
(void)({ const Value t222939 = P16_94644; ({ const Value t222940[] = {TX(2612), TX(12395), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t222939, NM(292), SITE(141661), t222940, uint32_t(3)); }); });
(void)({ const Value t222941 = P16_94644; ({ const Value t222942[] = {TX(12396), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(260), Value(0.24)}), listed({Value(0.7), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t222941, NM(1871), SITE(141662), t222942, uint32_t(4)); }); });
(void)({ const Value t222943 = P16_94644; ({ const Value t222944[] = {TX(12397), Value(0.7), TX(260), Value(0.9)}; invoke(t222943, NM(574), SITE(141663), t222944, uint32_t(4)); }); });
(void)({ const Value t222945 = P16_94644; ({ const Value t222946[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t222945, NM(635), SITE(141664), t222946, uint32_t(4)); }); });
(void)({ const Value t222947 = P16_94644; ({ const Value t222948[] = {TX(12398), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t222947, NM(271), SITE(141665), t222948, uint32_t(4)); }); });
Value U2_94652 = ({ const Value t222949[] = {TX(12399)}; call(G.sym_4251, undefined, t222949, uint32_t(1)); });
(void)({ const Value t222950 = P16_94644; ({ const Value t222951[] = {U2_94652, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t222950, NM(208), SITE(141666), t222951, uint32_t(2)); }); });
(void)({ const Value t222952 = P16_94644; ({ const Value t222953[] = {U2_94652, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(260), Value(0.7)}), listed({Value(0.3), TX(260), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t222952, NM(271), SITE(141667), t222953, uint32_t(4)); }); });
(void)({ const Value t222954 = P16_94644; ({ const Value t222955[] = {TX(12400), Value(0.5), TX(260), Value(0.9)}; invoke(t222954, NM(210), SITE(141668), t222955, uint32_t(4)); }); });
(void)({ const Value t222956 = P16_94644; ({ const Value t222957[] = {TX(12401), Value(0.4), TX(2636), Value(0.55)}; invoke(t222956, NM(210), SITE(141669), t222957, uint32_t(4)); }); });
(void)({ const Value t222958 = P16_94644; ({ const Value t222959[] = {TX(12402), Value(0.9), TX(260), Value(0.95)}; invoke(t222958, NM(210), SITE(141670), t222959, uint32_t(4)); }); });
(void)({ const Value t222960 = P16_94644; ({ const Value t222961[] = {TX(12403), Value(0.4), TX(2620), Value(0.8)}; invoke(t222960, NM(210), SITE(141671), t222961, uint32_t(4)); }); });
(void)({ const Value t222962 = P16_94644; ({ const Value t222963[] = {TX(12404), TX(260), Value(0.45)}; invoke(t222962, NM(135), SITE(141672), t222963, uint32_t(3)); }); });
(void)({ const Value t222964 = P16_94644; ({ const Value t222965[] = {TX(12405), Value(0.35), TX(2620), Value(0.55)}; invoke(t222964, NM(574), SITE(141673), t222965, uint32_t(4)); }); });
(void)({ const Value t222966 = P16_94644; ({ const Value t222967[] = {U2_94652, Value(0.35), TX(2593), Value(0.8)}; invoke(t222966, NM(210), SITE(141674), t222967, uint32_t(4)); }); });
(void)({ const Value t222968 = P16_94644; ({ const Value t222969[] = {({ const Value t222970[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box7_4254, undefined, t222970, uint32_t(5)); }), TX(260)}; invoke(t222968, NM(135), SITE(141675), t222969, uint32_t(2)); }); });
return undefined;
}
// rear 135385
Value w16101(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95236 = c[0]; 
(void)({ const Value t227403 = P16_95236; ({ const Value t227404[] = {({ const Value t227405[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box6_4205, undefined, t227405, uint32_t(4)); }), TX(260)}; invoke(t227403, NM(208), SITE(143295), t227404, uint32_t(2)); }); });
(void)({ const Value t227406 = P16_95236; ({ const Value t227407[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t227406, NM(723), SITE(143296), t227407, uint32_t(3)); }); });
(void)({ const Value t227408[] = {P16_95236, ({ const Value t227409[] = {G.E54r_4348}; call(G.half2_4200, undefined, t227409, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint2_4207, undefined, t227408, uint32_t(6)); });
Value T5_95237 = ({ const Value t227410[] = {TX(13240)}; call(G.half2_4200, undefined, t227410, uint32_t(1)); });
(void)({ const Value t227411 = P16_95236; ({ const Value t227412[] = {T5_95237, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t227411, NM(208), SITE(143297), t227412, uint32_t(2)); }); });
(void)({ const Value t227413 = P16_95236; ({ const Value t227414[] = {T5_95237, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t227413, NM(271), SITE(143298), t227414, uint32_t(4)); }); });
(void)({ const Value t227415[] = {P16_95236, ({ const Value t227416[] = {TX(13241)}; call(G.half2_4200, undefined, t227416, uint32_t(1)); }), ({ const Value t227417[] = {TX(13242)}; call(G.half2_4200, undefined, t227417, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane6_4209, undefined, t227415, uint32_t(5)); });
for (Walk t227418(listed({Value(96.0), Value(101.0), Value(106.0)})); t227418.next();) { Value y_95241 = t227418.now();
(void)({ const Value t227419 = P16_95236; ({ const Value t227420[] = {({ const Value t227421[] = {glue({TX(9631), add(y_95241, Value(0.3)), TX(249), Value((66.0 - ((num(y_95241) - 80.0) * 0.74))), TX(1), y_95241})}; call(G.arch2_4201, undefined, t227421, uint32_t(1)); }), Value(0.2), TX(2620), Value(0.3)}; invoke(t227419, NM(210), SITE(143299), t227420, uint32_t(4)); }); });
}
Value H6_95238 = ({ const Value t227422[] = {TX(13243)}; call(G.half2_4200, undefined, t227422, uint32_t(1)); });
(void)({ const Value t227423 = P16_95236; ({ const Value t227424[] = {H6_95238, TX(1867)}; invoke(t227423, NM(208), SITE(143300), t227424, uint32_t(2)); }); });
(void)({ const Value t227425 = P16_95236; ({ const Value t227426[] = {({ const Value t227427[] = {TX(13244)}; call(G.half2_4200, undefined, t227427, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(1.0), TX(404), Value(0.9)})})}; invoke(t227425, NM(271), SITE(143301), t227426, uint32_t(4)); }); });
(void)({ const Value t227428 = P16_95236; ({ const Value t227429[] = {H6_95238, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.55)})})}; invoke(t227428, NM(271), SITE(143302), t227429, uint32_t(4)); }); });
Value W9_95239 = ({ const Value t227430[] = {TX(13245)}; call(G.half2_4200, undefined, t227430, uint32_t(1)); });
(void)({ const Value t227431 = P16_95236; ({ const Value t227432[] = {W9_95239}; invoke(t227431, NM(208), SITE(143303), t227432, uint32_t(1)); }); });
(void)({ const Value t227433 = P16_95236; ({ const Value t227434[] = {W9_95239, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(373), Value(0.4)}), listed({Value(0.55), TX(373), Value(0.1)}), listed({Value(0.8), TX(307), Value(0.5)}), listed({Value(1.0), TX(307), Value(1.0)})})}; invoke(t227433, NM(271), SITE(143304), t227434, uint32_t(4)); }); });
(void)({ const Value t227435 = P16_95236; ({ const Value t227436[] = {({ const Value t227437[] = {TX(13246)}; call(G.half2_4200, undefined, t227437, uint32_t(1)); }), Value(0.5), TX(260), Value(0.85)}; invoke(t227435, NM(210), SITE(143305), t227436, uint32_t(4)); }); });
(void)({ const Value t227438 = P16_95236; ({ const Value t227439[] = {({ const Value t227440[] = {TX(13247)}; call(G.arch2_4201, undefined, t227440, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t227438, NM(210), SITE(143306), t227439, uint32_t(4)); }); });
Value B13_95240 = ({ const Value t227441[] = {TX(13248)}; call(G.half2_4200, undefined, t227441, uint32_t(1)); });
(void)({ const Value t227442 = P16_95236; ({ const Value t227443[] = {B13_95240, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t227442, NM(208), SITE(143307), t227443, uint32_t(2)); }); });
(void)({ const Value t227444 = P16_95236; ({ const Value t227445[] = {TX(210), ({ const Value t227446[] = {TX(13249)}; call(G.shut_4202, undefined, t227446, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t227444, NM(292), SITE(143308), t227445, uint32_t(3)); }); });
(void)({ const Value t227447 = P16_95236; ({ const Value t227448[] = {TX(210), ({ const Value t227449[] = {TX(13250)}; call(G.shut_4202, undefined, t227449, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t227447, NM(292), SITE(143309), t227448, uint32_t(3)); }); });
(void)({ const Value t227450 = P16_95236; ({ const Value t227451[] = {TX(47), ({ const Value t227452[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box6_4205, undefined, t227452, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t227450, NM(292), SITE(143310), t227451, uint32_t(3)); }); });
(void)({ const Value t227453 = P16_95236; ({ const Value t227454[] = {TX(1954), ({ const Value t227455[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box6_4205, undefined, t227455, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t227453, NM(292), SITE(143311), t227454, uint32_t(3)); }); });
(void)({ const Value t227456 = P16_95236; ({ const Value t227457[] = {TX(2612), ({ const Value t227458[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box6_4205, undefined, t227458, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t227456, NM(292), SITE(143312), t227457, uint32_t(3)); }); });
(void)({ const Value t227459 = P16_95236; ({ const Value t227460[] = {({ const Value t227461[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_4205, undefined, t227461, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t227459, NM(208), SITE(143313), t227460, uint32_t(2)); }); });
(void)({ const Value t227462 = P16_95236; ({ const Value t227463[] = {({ const Value t227464[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_4205, undefined, t227464, uint32_t(5)); }), Value(0.4), TX(260), Value(0.8)}; invoke(t227462, NM(210), SITE(143314), t227463, uint32_t(4)); }); });
for (Walk t227465(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t227465.next();) { Value x_95242 = t227465.now();
(void)({ const Value t227466 = P16_95236; ({ const Value t227467[] = {glue({TX(278), x_95242, TX(13251)}), Value(0.6), TX(260), Value(0.85)}; invoke(t227466, NM(574), SITE(143315), t227467, uint32_t(4)); }); });
}
for (Walk t227468(listed({Value(71.0), Value(73.8), Value(76.6)})); t227468.next();) { Value y_95243 = t227468.now();
(void)({ const Value t227469 = P16_95236; ({ const Value t227470[] = {glue({TX(13252), y_95243, TX(13129)}), Value(0.22), TX(260), Value(0.45)}; invoke(t227469, NM(574), SITE(143316), t227470, uint32_t(4)); }); });
}
(void)({ const Value t227471 = P16_95236; ({ const Value t227472[] = {B13_95240, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(260), Value(0.28)}), listed({Value(0.4), TX(281), Value(0.0)}), listed({Value(0.62), TX(281), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t227471, NM(271), SITE(143317), t227472, uint32_t(4)); }); });
(void)({ const Value t227473 = P16_95236; ({ const Value t227474[] = {({ const Value t227475[] = {TX(13253)}; call(G.half2_4200, undefined, t227475, uint32_t(1)); }), Value(0.5), TX(260), Value(0.8)}; invoke(t227473, NM(210), SITE(143318), t227474, uint32_t(4)); }); });
(void)({ const Value t227476 = P16_95236; ({ const Value t227477[] = {({ const Value t227478[] = {TX(13254)}; call(G.half2_4200, undefined, t227478, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.6), TX(307), Value(0.28)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t227476, NM(271), SITE(143319), t227477, uint32_t(4)); }); });
(void)({ const Value t227479 = P16_95236; ({ const Value t227480[] = {({ const Value t227481[] = {TX(13255)}; call(G.arch2_4201, undefined, t227481, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.8)}; invoke(t227479, NM(210), SITE(143320), t227480, uint32_t(4)); }); });
(void)({ const Value t227482 = P16_95236; ({ const Value t227483[] = {({ const Value t227484[] = {TX(13256)}; call(G.half2_4200, undefined, t227484, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.7), TX(307), Value(0.42)}), listed({Value(1.0), TX(307), Value(0.7)})})}; invoke(t227482, NM(271), SITE(143321), t227483, uint32_t(4)); }); });
(void)({ const Value t227485 = P16_95236; ({ const Value t227486[] = {({ const Value t227487[] = {TX(13257)}; call(G.half2_4200, undefined, t227487, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1867), Value(0.55)}), listed({Value(1.0), TX(373), Value(0.1)})})}; invoke(t227485, NM(271), SITE(143322), t227486, uint32_t(4)); }); });
(void)({ const Value t227488 = P16_95236; ({ const Value t227489[] = {({ const Value t227490[] = {TX(13258)}; call(G.half2_4200, undefined, t227490, uint32_t(1)); }), TX(260)}; invoke(t227488, NM(208), SITE(143323), t227489, uint32_t(2)); }); });
(void)({ const Value t227491 = P16_95236; ({ const Value t227492[] = {({ const Value t227493[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box6_4205, undefined, t227493, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t227491, NM(271), SITE(143324), t227492, uint32_t(4)); }); });
(void)({ const Value t227494 = P16_95236; ({ const Value t227495[] = {({ const Value t227496[] = {TX(13259)}; call(G.arch2_4201, undefined, t227496, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t227494, NM(210), SITE(143325), t227495, uint32_t(4)); }); });
(void)({ const Value t227497 = P16_95236; ({ const Value t227498[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t227497, NM(901), SITE(143326), t227498, uint32_t(4)); }); });
(void)({ const Value t227499 = P16_95236; ({ const Value t227500[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t227499, NM(635), SITE(143327), t227500, uint32_t(4)); }); });
(void)({ const Value t227501 = P16_95236; ({ const Value t227502[] = {({ const Value t227503[] = {TX(13260)}; call(G.run4_4203, undefined, t227503, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.6)}; invoke(t227501, NM(574), SITE(143328), t227502, uint32_t(4)); }); });
return undefined;
}
// draw 136585
Value w16195(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95779 = c[0]; Value L3_95780 = c[1]; Value X_95781 = c[2]; 
const Value t229599 = listOf(({ const Value t229598[] = {P16_95779, L3_95780, X_95781, made(SHAPE(2155), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_4374, undefined, t229598, uint32_t(4)); })); Value x_95782 = element(t229599, 0.0); Value y_95783 = element(t229599, 1.0);
(void)({ const Value t229600[] = {P16_95779, Value((num(x_95782) * 1.12)), Value((num(x_95782) * 1.0)), Value(0.0), Value((num(y_95783) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_4371, undefined, t229600, uint32_t(7)); });
(void)({ const Value t229601[] = {P16_95779, Value((num(({ const Value t229602[] = {Value(4.0)}; call(X_95781, undefined, t229602, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t229603[] = {Value((num(L3_95780) - 24.0))}; call(X_95781, undefined, t229603, uint32_t(1)); })) * 0.74)), Value(0.0), add(L3_95780, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(2151), {Value(4.0)})}; call(G.wing2_4372, undefined, t229601, uint32_t(8)); });
(void)({ const Value t229604[] = {P16_95779, Value(0.0), Value(4.0), Value(9.0), Value((num(x_95782) * 0.34)), Value(4.0), Value(false)}; call(G.slits_4379, undefined, t229604, uint32_t(7)); });
Value q2_95784 = ({ const Value t229605[] = {Value((num(L3_95780) - 24.0))}; call(X_95781, undefined, t229605, uint32_t(1)); });
(void)({ const Value t229606[] = {P16_95779, Value((num(q2_95784) * 0.5)), Value((num(q2_95784) * 0.8)), Value((num(L3_95780) - 34.0)), Value((num(L3_95780) - 14.0))}; call(G.lid4_4381, undefined, t229606, uint32_t(5)); });
return undefined;
}
// function 136788
Value w16219(const Call& c) { (void)c;   const Value b_95895 = c.fn->held_()[0];  Value v_95896 = c[0]; Value i_95897 = c[1]; 
return Value((num(v_95896) - num(element(b_95895, i_95897))));
}
// bx3 136947
Value f16267(double x02_96094, double x12_96095, double y02_96096, double y12_96097, double u0_96098, double u1_96099, Value col_96100, Value s2_96083, double y_96086) { 
return ({ const Value t230148 = s2_96083; ({ const Value t230149[] = {Value(x02_96094), Value(x12_96095), Value((y_96086 + y02_96096)), Value((y_96086 + y12_96097)), Value(f16266(Value(u1_96099))), Value(f16266(Value(u0_96098))), col_96100}; invoke(t230148, NM(84), SITE(144161), t230149, uint32_t(7)); }); });
}
// warm 137651
Value w16347(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm14_4752;
}
// lift 138474
Value w16431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96905 = c[0]; Value o_96906 = c[1]; 
Value i_96907 = get(self, NM(54), SITE(145956)); Value e_96908 = ({ const Value t232148[] = {i_96907, add(get(i_96907, NM(78), SITE(145957)), x_96905)}; call(G.tar4_3760, undefined, t232148, uint32_t(2)); });
if (equal(get(i_96907, NM(57), SITE(145958)), TX(42))) {
return Value((less(o_96906, add(e_96908, Value(0.3)), 1) ? (-0.06) : 0.0));
}
if ((less(({ const Value t232149[] = {Value((num(o_96906) - 11.8))}; call(G.abs11_4459, undefined, t232149, uint32_t(1)); }), Value(0.6), 0) && less(({ const Value t232150[] = {x_96905}; call(G.abs11_4459, undefined, t232150, uint32_t(1)); }), Value(16.4), 0))) {
return Value(0.15);
}
if (((less(o_96906, e_96908, 1) && less(o_96906, add(e_96908, Value(1.9)), 0)) && less(({ const Value t232151[] = {e_96908, ({ const Value t232152[] = {i_96907, add(add(get(i_96907, NM(78), SITE(145959)), x_96905), Value(3.0))}; call(G.tar4_3760, undefined, t232152, uint32_t(2)); }), ({ const Value t232153[] = {i_96907, Value((num(add(get(i_96907, NM(78), SITE(145960)), x_96905)) - 3.0))}; call(G.tar4_3760, undefined, t232153, uint32_t(2)); })}; call(G.min11_4461, undefined, t232151, uint32_t(3)); }), Value(23.6), 1))) {
return Value(0.14);
}
Value R5_96909 = ({ Value t232155; t232155 = ({ const Value t232156 = get(self, NM(978), SITE(145961)); if (t232156.none()) goto L232154; get(t232156, NM(451), SITE(145962)); }); L232154: t232155; });
return Value((less(o_96906, e_96908, 1) ? (((less(o_96906, Value((G.SHOP2_3758 + 0.1)), 0) && less(x_96905, Value(((-num((truthy(R5_96909) ? get(R5_96909, NM(135), SITE(145963)) : Value(7.0)))) - 3.1)), 1)) && less(x_96905, Value((3.1 - num((truthy(R5_96909) ? get(R5_96909, NM(134), SITE(145964)) : Value((-6.0)))))), 0)) ? 0.14 : (-0.06)) : 0.0));
}
// constructor 139702
Value w16502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t233491 = ({ const Value t233490[] = {Value(60000.0)}; construct(global(NM(544), SITE(147215)), t233490, uint32_t(1)); }); set(self, NM(134), t233491, SITE(147216)); t233491; });
(void)({ const double t233492 = 0.0; set(self, NM(153), Value(t233492), SITE(147217)); t233492; });
(void)({ const Value t233493 = construct(global(NM(428), SITE(147218)), nullptr, uint32_t(0)); set(self, NM(576), t233493, SITE(147219)); t233493; });
return self;
}
// glassOf 139864
Value w16516(const Call& c) { (void)c;     Value G17_97470 = c[0]; 
Value p_97471 = ({ const Value t233648[] = {({ const Value t233649 = get(G17_97470, NM(253), SITE(147315)); truthy(t233649) ? t233649 : get(G17_97470, NM(334), SITE(147316)); })}; construct(global(NM(402), SITE(147317)), t233648, uint32_t(1)); });
if (truthy(get(G17_97470, NM(253), SITE(147318)))) {
return p_97471;
}
Value m3_97472 = construct(global(NM(402), SITE(147319)), nullptr, uint32_t(0));
(void)({ const Value t233650 = m3_97472; ({ const Value t233651[] = {p_97471, ({ const Value t233652[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3418), SITE(147320)), t233652, uint32_t(1)); })}; invoke(t233650, NM(2749), SITE(147321), t233651, uint32_t(2)); }); });
return m3_97472;
}
// far7 140257
Value f16544(Value c2_97572, double k_97573, Value K_97561, Value L3_97562) { 
return ({ const Value t233920 = K_97561; ({ const Value t233921[] = {c2_97572, get(L3_97562, NM(308), SITE(147532)), Value(k_97573)}; invoke(t233920, NM(269), SITE(147533), t233921, uint32_t(3)); }); });
}
// function 140270
Value w16552(const Call& c) { (void)c;   const Value z_97588 = c.fn->held_()[0]; const Value m3_97589 = c.fn->held_()[1]; const Value L3_97584 = c.fn->held_()[2]; const double k__97585 = num(c.fn->held_()[3]); const Value S37_97586 = c.fn->held_()[4];  Value e_97595 = c[0]; Value i_97596 = c[1]; 
Value q2_97597 = f16550(e_97595, L3_97584, k__97585, S37_97586);
{ double k_97598 = 0.0;
for (; (k_97598 < 3.0); (k_97598 = (k_97598 + 1.0))) {
(void)({ double t233964 = ({ double t233962 = (num(i_97596) * 4.0); (t233962 + k_97598); }); ({ const double t233963 = (({ Value t233961 = element(q2_97597, k_97598); (num(t233961) - num(element(z_97588, k_97598))); }) / 255.0); put(m3_97589, Value(t233964), Value(t233963)); t233963; }); });
} }
return undefined;
}
// function 140629
Value w16583(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_97682 = c.fn->held_()[0]; const Value sc_97720 = c.fn->held_()[1]; const Value s2_97681 = c.fn->held_()[2]; const Value eye4_97703 = c.fn->held_()[3]; const Value lit7_97721 = c.fn->held_()[4];  Value w2_97802 = c[0]; 
(void)({ const Value t234891 = gl_97682; ({ const Value t234892[] = {TX(13550), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_97802})}; invoke(t234891, NM(206), SITE(148403), t234892, uint32_t(2)); }); });
for (Walk t234893(({ const Value t234898 = ({ const Value t234896 = ({ Arr* t234894 = array(1); spread(t234894, ({ const Value t234895 = get(sc_97720, NM(368), SITE(148404)); invoke(t234895, NM(1336), SITE(148405), nullptr, uint32_t(0)); })); Value{t234894}; }); ({ const Value t234897[] = {Value(function(w16584, "", 1, {s2_97681}, 2))}; invoke(t234896, NM(53), SITE(148406), t234897, uint32_t(1)); }); }); ({ const Value t234899[] = {Value(function(w16585, "", 2, {}, 2))}; invoke(t234898, NM(68), SITE(148407), t234899, uint32_t(1)); }); })); t234893.next();) { Value q2_97806 = t234893.now();
{
(void)({ const Value t234900 = gl_97682; ({ const Value t234901[] = {get(q2_97806, NM(160), SITE(148408))}; invoke(t234900, NM(1066), SITE(148409), t234901, uint32_t(1)); }); });
(void)f16580(q2_97806, gl_97682, lit7_97721);
Value e_97807 = ({ const Value t234902 = self; ({ const Value t234903[] = {q2_97806, eye4_97703}; invoke(t234902, NM(3459), SITE(148410), t234903, uint32_t(2)); }); }); double d_97808 = ({ const double t234905 = ({ Value t234904 = element(e_97807, 0.0); Jhypot(num(t234904), num(element(e_97807, 2.0))); }); truthy(t234905) ? t234905 : 1.0; });
(void)({ const Value t234906 = gl_97682; ({ const Value t234907[] = {TX(659), e_97807}; invoke(t234906, NM(206), SITE(148411), t234907, uint32_t(2)); }); });
(void)({ const Value t234908 = gl_97682; ({ const Value t234909[] = {TX(853), (truthy(get(q2_97806, NM(1123), SITE(148415))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_97806, NM(577), SITE(148414))) ? listed({Value(std::sin(num(get(q2_97806, NM(134), SITE(148412))))), Value((-std::cos(num(get(q2_97806, NM(134), SITE(148413))))))}) : listed({Value(((-num(element(e_97807, 2.0))) / d_97808)), Value((num(element(e_97807, 0.0)) / d_97808))})))}; invoke(t234908, NM(206), SITE(148416), t234909, uint32_t(2)); }); });
(void)({ const Value t234910 = gl_97682; ({ const Value t234911[] = {get(q2_97806, NM(270), SITE(148417))}; invoke(t234910, NM(339), SITE(148418), t234911, uint32_t(1)); }); });
}
}
return undefined;
}
// function 140781
Value w16603(const Call& c) { Globals& G = *now_; (void)c;   const Value K_97834 = c.fn->held_()[0]; const Value seen2_97838 = c.fn->held_()[1];  Value q2_97855 = c[0]; 
return ({ const bool t235018 = ({ double t235015 = ({ Value t235014 = ({ Value t235013 = get(q2_97855, NM(78), SITE(148506)); add(t235013, Value((G.PIECE_3969 * 1.5))); }); (num(t235014) - num(get(K_97834, NM(78), SITE(148507)))); }); (t235015 > (num(seen2_97838) * 0.82)); }); !t235018 ? Value(t235018) : ({ const Value t235016 = get(q2_97855, NM(472), SITE(148508)); ({ const Value t235017[] = {Value(function(w16604, "", 1, {}, 2))}; invoke(t235016, NM(56), SITE(148509), t235017, uint32_t(1)); }); }); });
}
// stir 140865
Value w16610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97891 = c[0]; Value L3_97892 = c[1]; Value st4_97893 = c[2]; Value s2_97894 = c[3]; Value side7_97895 = c[4]; Value wind_97896 = c[5]; Value time_97897 = c[6]; 
Value C6_97898 = get(self, NM(2956), SITE(148630)); Value T5_97899 = get(self, NM(1474), SITE(148631)); Value W9_97900 = get(self, NM(4), SITE(148632)); Value here3_97901 = get(K_97891, NM(158), SITE(148633)); Value O2_97902 = get(self, NM(1124), SITE(148634)); Value D10_97903 = ({ const Value t235134[] = {W9_97900}; call(G.dustOf_1890, undefined, t235134, uint32_t(1)); });
(void)({ const Value t235135 = C6_97898; ({ const Value t235136[] = {self}; invoke(t235135, NM(1227), SITE(148635), t235136, uint32_t(1)); }); });
(void)({ const Value t235137 = D10_97903; ({ const Value t235138[] = {K_97891, get(O2_97902, NM(566), SITE(148636)), made(SHAPE(404), {s2_97894, ({ const Value t235139 = get(st4_97893, NM(194), SITE(148637)); truthy(t235139) ? t235139 : Value(0.0); }), Value((30.0 - num(side7_97895))), ({ const Value t235140 = get(st4_97893, NM(59), SITE(148638)); truthy(t235140) ? t235140 : Value(4.5); }), Value(less(({ const Value t235141 = get(st4_97893, NM(710), SITE(148639)); truthy(t235141) ? t235141 : Value(0.0); }), Value(0.4), 1)), get(K_97891, NM(363), SITE(148640)), ({ const Value t235142 = get(st4_97893, NM(154), SITE(148641)); truthy(t235142) ? t235142 : Value(0.0); })})}; invoke(t235137, NM(429), SITE(148642), t235138, uint32_t(3)); }); });
for (Walk t235143(get(D10_97903, NM(210), SITE(148643))); t235143.next();) { Value p_97909 = t235143.now();
{
if (equal(get(p_97909, NM(57), SITE(148644)), TX(1107))) {
continue;
}
Value q2_97910 = ({ const Value t235144 = T5_97899; ({ const Value t235145[] = {get(p_97909, NM(122), SITE(148645)), Value(object())}; invoke(t235144, NM(54), SITE(148646), t235145, uint32_t(2)); }); }); double l_97911 = (30.0 - num(get(p_97909, NM(146), SITE(148647)))); Value x_97912 = ({ Value t235146 = get(q2_97910, NM(7), SITE(148648)); add(t235146, Value((std::cos(num(get(q2_97910, NM(134), SITE(148649)))) * l_97911))); }); Value z_97913 = ({ Value t235147 = get(q2_97910, NM(146), SITE(148650)); add(t235147, Value((std::sin(num(get(q2_97910, NM(134), SITE(148651)))) * l_97911))); }); double u_97914 = ({ Value t235148 = get(p_97909, NM(160), SITE(148652)); (num(t235148) / num(get(p_97909, NM(76), SITE(148653)))); });
if (truthy(get(p_97909, NM(1347), SITE(148654)))) {
(void)({ const Value t235149 = C6_97898; ({ const Value t235150[] = {x_97912, ({ Value t235151 = get(q2_97910, NM(8), SITE(148655)); add(t235151, get(p_97909, NM(209), SITE(148656))); }), z_97913, Value(Jmax(0.03, (num(get(p_97909, NM(165), SITE(148657))) * 1.5))), ({ const Value t235152 = K_97891; ({ const Value t235153[] = {get(p_97909, NM(200), SITE(148658)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t235152, NM(269), SITE(148659), t235153, uint32_t(3)); }); }), Value(0.95)}; invoke(t235149, NM(867), SITE(148660), t235150, uint32_t(6)); }); });
} else {
if (equal(get(p_97909, NM(57), SITE(148661)), TX(7407))) {
{
double deep4_97915 = ({ double t235156 = ({ double t235154 = (num(x_97912) - num(element(get(self, NM(957), SITE(148662)), 0.0))); (t235154 * num(element(get(self, NM(1735), SITE(148663)), 0.0))); }); (t235156 + ({ double t235155 = (num(z_97913) - num(element(get(self, NM(957), SITE(148664)), 2.0))); (t235155 * num(element(get(self, NM(1735), SITE(148665)), 2.0))); })); });
(void)({ const Value t235157 = C6_97898; ({ const Value t235158[] = {x_97912, ({ Value t235160 = get(q2_97910, NM(8), SITE(148666)); add(t235160, Value(({ Value t235159 = get(p_97909, NM(209), SITE(148667)); Jmax(num(t235159), (num(get(p_97909, NM(165), SITE(148668))) * 0.55)); }))); }), z_97913, Value((num(get(p_97909, NM(165), SITE(148669))) * 1.25)), get(p_97909, NM(200), SITE(148670)), Value(({ double t235166 = (({ Value t235161 = get(p_97909, NM(87), SITE(148671)); (num(t235161) * Jmin(1.0, (num(get(p_97909, NM(160), SITE(148672))) * 30.0))); }) * Jpow((1.0 - u_97914), 1.2)); (t235166 * (less(get(p_97909, NM(165), SITE(148673)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t235162[] = {Value(((deep4_97915 - 5.0) / 14.0))}; call(G.clamp4_256, undefined, t235162, uint32_t(1)); })))) : ({ Value t235165 = ({ const Value t235163[] = {Value(((deep4_97915 - 0.9) / 0.9))}; call(G.clamp4_256, undefined, t235163, uint32_t(1)); }); (num(t235165) / Jmax(0.05, num(({ const Value t235164[] = {Value(((deep4_97915 - 0.6) / 2.4))}; call(G.clamp4_256, undefined, t235164, uint32_t(1)); })))); }))); }))}; invoke(t235157, NM(867), SITE(148674), t235158, uint32_t(6)); }); });
}
} else {
(void)({ const Value t235167 = C6_97898; ({ const Value t235168[] = {x_97912, ({ Value t235170 = ({ Value t235169 = get(q2_97910, NM(8), SITE(148675)); add(t235169, get(p_97909, NM(209), SITE(148676))); }); add(t235170, Value((num(get(p_97909, NM(165), SITE(148677))) * 0.4))); }), z_97913, Value((num(get(p_97909, NM(165), SITE(148678))) * 1.1)), get(p_97909, NM(200), SITE(148679)), Value((({ Value t235171 = get(p_97909, NM(87), SITE(148680)); (num(t235171) * Jmin(1.0, (num(get(p_97909, NM(160), SITE(148681))) * 14.0))); }) * Jpow((1.0 - u_97914), 1.3)))}; invoke(t235167, NM(867), SITE(148682), t235168, uint32_t(6)); }); });
}
}
}
}
for (Walk t235172(({ const Value t235174 = get(st4_97893, NM(3448), SITE(148683)); truthy(t235174) ? t235174 : Value(array()); })); t235172.next();) { const Value t235173 = listOf(t235172.now()); Value w_97916 = element(t235173, 0.0); Value q2_97917 = element(t235173, 1.0);
{
(void)({ const Value t235175 = w_97916; ({ const Value t235176[] = {self, q2_97917, L3_97892}; invoke(t235175, NM(295), SITE(148684), t235176, uint32_t(3)); }); });
(void)({ const Value t235177 = w_97916; ({ const Value t235178[] = {self, q2_97917, L3_97892}; invoke(t235177, NM(1058), SITE(148685), t235178, uint32_t(3)); }); });
}
}
double wet7_97904 = ({ Value t235183 = ({ const Value t235179[] = {({ const Value t235180 = get(here3_97901, NM(525), SITE(148686)); truthy(t235180) ? t235180 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_259, undefined, t235179, uint32_t(3)); }); (num(t235183) * (1.0 - num(({ const Value t235181[] = {({ const Value t235182 = get(here3_97901, NM(1310), SITE(148687)); truthy(t235182) ? t235182 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_259, undefined, t235181, uint32_t(3)); })))); }); Value snow2_97905 = ({ const Value t235184[] = {({ const Value t235185 = get(here3_97901, NM(1310), SITE(148688)); truthy(t235185) ? t235185 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t235184, uint32_t(3)); }); Value sand3_97906 = ({ const Value t235186 = get(here3_97901, NM(824), SITE(148689)); truthy(t235186) ? t235186 : Value(0.0); }); double much2_97907 = (truthy(({ const Value t235187 = get(here3_97901, NM(487), SITE(148690)); truthy(t235187) ? t235187 : get(here3_97901, NM(284), SITE(148691)); })) ? (0.2 * wet7_97904) : Jmax(Jmax(wet7_97904, num(snow2_97905)), (0.7 * num(sand3_97906)))); double dry6_97908 = (truthy(({ const bool t235193 = ((!truthy(get(here3_97901, NM(487), SITE(148692))) && !truthy(get(here3_97901, NM(284), SITE(148693)))) && less(({ const Value t235188 = get(here3_97901, NM(525), SITE(148694)); truthy(t235188) ? t235188 : Value(0.0); }), Value(0.1), 0)); !t235193 ? Value(t235193) : ({ Value t235190; t235190 = ({ const Value t235192 = ({ Value t235191 = get(K_97891, NM(405), SITE(148695)); element(t235191, get(here3_97901, NM(409), SITE(148696))); }); if (t235192.none()) goto L235189; get(t235192, NM(514), SITE(148697)); }); L235189: t235190; }); })) ? 0.8 : 0.0);
if (truthy(({ const bool t235194 = (much2_97907 > 0.04); t235194 ? Value(t235194) : Value(dry6_97908); }))) {
{
Value col_97918 = ((much2_97907 <= 0.04) ? ({ const Value t235195 = L3_97892; ({ const Value t235196[] = {listed({Value(206.0), Value(176.0), Value(136.0)})}; invoke(t235195, NM(302), SITE(148698), t235196, uint32_t(1)); }); }) : ((less(snow2_97905, Value(wet7_97904), 3) && less(snow2_97905, sand3_97906, 3)) ? ({ const Value t235197 = K_97891; ({ const Value t235198[] = {get(L3_97892, NM(308), SITE(148699)), ({ const Value t235199 = L3_97892; ({ const Value t235200[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t235199, NM(302), SITE(148700), t235200, uint32_t(1)); }); }), Value(0.6)}; invoke(t235197, NM(269), SITE(148701), t235198, uint32_t(3)); }); }) : (less(sand3_97906, Value(wet7_97904), 1) ? ({ const Value t235201 = L3_97892; ({ const Value t235202[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t235201, NM(302), SITE(148702), t235202, uint32_t(1)); }); }) : ({ const Value t235203 = K_97891; ({ const Value t235204[] = {get(L3_97892, NM(308), SITE(148703)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L3_97892, NM(298), SITE(148704))))))}; invoke(t235203, NM(269), SITE(148705), t235204, uint32_t(3)); }); }))));
for (Walk t235205((truthy(get(O2_97902, NM(997), SITE(148709))) ? ({ Arr* t235206 = array(2); spread(t235206, get(O2_97902, NM(210), SITE(148706))); t235206->push(get(O2_97902, NM(997), SITE(148707))); Value{t235206}; }) : get(O2_97902, NM(210), SITE(148708)))); t235205.next();) { Value q2_97919 = t235205.now();
{
Value o_97920 = get(q2_97919, NM(150), SITE(148710)); Value v_97921 = (truthy(o_97920) ? Value(({ Value t235207 = get(o_97920, NM(194), SITE(148711)); (num(t235207) * num(get(o_97920, NM(152), SITE(148712)))); })) : ({ const Value t235208 = get(st4_97893, NM(194), SITE(148713)); truthy(t235208) ? t235208 : Value(0.0); }));
if (truthy(({ const bool t235212 = (((std::fabs(num(v_97921)) < 6.0) || less(get(q2_97919, NM(253), SITE(148714)), Value(190.0), 1)) || less(get(q2_97919, NM(253), SITE(148715)), Value((-30.0)), 0)); t235212 ? Value(t235212) : ({ Value t235210; t235210 = ({ const Value t235211 = o_97920; if (t235211.none()) goto L235209; get(t235211, NM(557), SITE(148716)); }); L235209: t235210; }); }))) {
continue;
}
Value big4_97922 = ({ const Value t235213 = o_97920; !truthy(t235213) ? t235213 : Value(less(get(get(q2_97919, NM(259), SITE(148717)), NM(209), SITE(148718)), Value(2.3), 1)); });
if (((much2_97907 <= 0.04) && !truthy(big4_97922))) {
continue;
}
(void)({ const Value t235214 = C6_97898; ({ const Value t235215[] = {Value(0.0), listed({get(q2_97919, NM(7), SITE(148719)), get(q2_97919, NM(8), SITE(148720)), get(q2_97919, NM(146), SITE(148721))}), listed({Value((std::sin(num(get(({ const Value t235216 = T5_97899; ({ const Value t235217[] = {add(s2_97894, get(q2_97919, NM(253), SITE(148722))), Value(object())}; invoke(t235216, NM(54), SITE(148723), t235217, uint32_t(2)); }); }), NM(134), SITE(148724)))) * num(v_97921))), Value(0.0), Value(((-std::cos(num(get(({ const Value t235218 = T5_97899; ({ const Value t235219[] = {add(s2_97894, get(q2_97919, NM(253), SITE(148725))), Value(object())}; invoke(t235218, NM(54), SITE(148726), t235219, uint32_t(2)); }); }), NM(134), SITE(148727))))) * num(v_97921)))}), made(SHAPE(2242), {get(get(q2_97919, NM(259), SITE(148728)), NM(59), SITE(148729)), get(get(q2_97919, NM(259), SITE(148730)), NM(4), SITE(148731)), Value(({ double t235222 = ({ double t235221 = Jmax(much2_97907, (truthy(big4_97922) ? dry6_97908 : 0.0)); (t235221 * num(({ const Value t235220[] = {Value(std::fabs(num(v_97921))), Value(7.0), Value(26.0)}; call(G.ease_259, undefined, t235220, uint32_t(3)); }))); }); (t235222 * (truthy(o_97920) ? 1.0 : 0.55)); })), col_97918, time_97897, wind_97896, Value((truthy(big4_97922) ? ((much2_97907 > 0.04) ? 2.1 : 0.35) : (truthy(o_97920) ? 0.85 : 0.5))), Value((truthy(o_97920) ? ({ double t235223 = Jmod(double(i32(num(get(o_97920, NM(50), SITE(148732)))) | i32(0.0)), 97.0); (t235223 + (num(get(q2_97919, NM(153), SITE(148733))) * 7.0)); }) : 3.0))})}; invoke(t235214, NM(1498), SITE(148734), t235215, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t235224 = self; ({ const Value t235225[] = {TX(13605), Value(function(w16611, "", 0, {C6_97898, K_97891, L3_97892, s2_97894, time_97897, self}, 2))}; invoke(t235224, NM(333), SITE(148735), t235225, uint32_t(2)); }); });
(void)({ const Value t235226 = C6_97898; ({ const Value t235227[] = {get(self, NM(344), SITE(148736))}; invoke(t235226, NM(339), SITE(148737), t235227, uint32_t(1)); }); });
return undefined;
}
// D10 141256
double f16649(Value p_98246, Value q2_98247) { 
return ({ const double t235884 = ({ double t235883 = ({ Value t235881 = element(p_98246, 0.0); (num(t235881) - num(element(q2_98247, 0.0))); }); Jhypot(t235883, ({ Value t235882 = element(p_98246, 1.0); (num(t235882) - num(element(q2_98247, 1.0))); })); }); truthy(t235884) ? t235884 : 0.000001; });
}
// function 141347
Value w16669(const Call& c) { (void)c;   const Value uf_98344 = c.fn->held_()[0];  const Value t236024 = listOf(c[0]); Value u_98352 = element(t236024, 0.0); 
return Value(less(u_98352, uf_98344, 1));
}
// door 141565
Value w16701(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98513 = c[0]; 
(void)({ const Value t236417 = D10_98513; ({ const Value t236418[] = {TX(13616), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t236417, NM(210), SITE(149516), t236418, uint32_t(4)); }); });
(void)({ const Value t236419 = D10_98513; ({ const Value t236420[] = {({ const Value t236421 = D10_98513; ({ const Value t236422[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t236421, NM(84), SITE(149517), t236422, uint32_t(5)); }); }), TX(260)}; invoke(t236419, NM(208), SITE(149518), t236420, uint32_t(2)); }); });
(void)({ const Value t236423 = D10_98513; ({ const Value t236424[] = {({ const Value t236425 = D10_98513; ({ const Value t236426[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t236425, NM(84), SITE(149519), t236426, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t236423, NM(48), SITE(149520), t236424, uint32_t(4)); }); });
(void)({ const Value t236427 = D10_98513; ({ const Value t236428[] = {({ const Value t236429 = D10_98513; ({ const Value t236430[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t236429, NM(84), SITE(149521), t236430, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t236427, NM(208), SITE(149522), t236428, uint32_t(4)); }); });
{ double h4_98516 = 8.6;
for (; (h4_98516 < 17.0); (void)(h4_98516 = (h4_98516 + 1.5))) {
(void)({ const Value t236432 = D10_98513; ({ const Value t236433[] = {listed({listed({Value(2.0), Value(h4_98516)}), listed({Value(11.4), Value(h4_98516)})}), Value(0.45), TX(260), Value(0.8)}; invoke(t236432, NM(210), SITE(149523), t236433, uint32_t(4)); }); });
} }
Value I2_98514 = TX(13620);
(void)({ const Value t236434 = D10_98513; ({ const Value t236435[] = {I2_98514, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t236434, NM(208), SITE(149524), t236435, uint32_t(2)); }); });
(void)({ const Value t236436 = D10_98513; ({ const Value t236437[] = {I2_98514, listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(1.0), TX(260), Value(0.1)})})}; invoke(t236436, NM(271), SITE(149525), t236437, uint32_t(2)); }); });
(void)({ const Value t236438 = D10_98513; ({ const Value t236439[] = {I2_98514, Value(0.35), TX(260), Value(0.7)}; invoke(t236438, NM(48), SITE(149526), t236439, uint32_t(4)); }); });
(void)({ const Value t236440 = D10_98513; ({ const Value t236441[] = {TX(13621), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t236440, NM(208), SITE(149527), t236441, uint32_t(4)); }); });
(void)({ const Value t236442 = D10_98513; ({ const Value t236443[] = {TX(13622), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t236442, NM(210), SITE(149528), t236443, uint32_t(5)); }); });
Value C6_98515 = TX(13623);
(void)({ const Value t236444 = D10_98513; ({ const Value t236445[] = {C6_98515, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t236444, NM(208), SITE(149529), t236445, uint32_t(2)); }); });
(void)({ const Value t236446 = D10_98513; ({ const Value t236447[] = {C6_98515, listed({listed({Value(0.0), TX(260), Value(0.8)}), listed({Value(1.0), TX(260), Value(0.3)})})}; invoke(t236446, NM(271), SITE(149530), t236447, uint32_t(2)); }); });
(void)({ const Value t236448 = D10_98513; ({ const Value t236449[] = {TX(13624), Value(0.4), TX(260), Value(0.8)}; invoke(t236448, NM(210), SITE(149531), t236449, uint32_t(4)); }); });
(void)({ const Value t236450[] = {D10_98513, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_4590, undefined, t236450, uint32_t(4)); });
return undefined;
}
// before 141665
Value w16705(const Call& c) { (void)c;     Value D10_98523 = c[0]; Value P16_98524 = c[1]; Value far7_98525 = c[2]; 
if (truthy(far7_98525)) {
return undefined;
}
for (Walk t236532(listed({Value(8.4), Value((-11.4))})); t236532.next();) { Value v_98526 = t236532.now();
{
(void)({ const Value t236533 = P16_98524; ({ const Value t236534[] = {({ const Value t236535 = D10_98523; ({ const Value t236536[] = {listed({listed({Value(58.0), Value((num(v_98526) - 1.0))}), listed({Value(78.0), v_98526})}), Value(false)}; invoke(t236535, NM(259), SITE(149571), t236536, uint32_t(2)); }); }), Value(1.6), TX(260), Value(0.8)}; invoke(t236533, NM(210), SITE(149572), t236534, uint32_t(4)); }); });
(void)({ const Value t236537 = P16_98524; ({ const Value t236538[] = {({ const Value t236539 = D10_98523; ({ const Value t236540[] = {listed({listed({Value(58.0), Value((num(v_98526) - 1.0))}), listed({Value(78.0), v_98526})}), Value(false)}; invoke(t236539, NM(259), SITE(149573), t236540, uint32_t(2)); }); }), Value(1.0), TX(380), Value(1.0)}; invoke(t236537, NM(210), SITE(149574), t236538, uint32_t(4)); }); });
}
}
return undefined;
}
// speaker2 141743
Value w16710(const Call& c) { (void)c;     Value D10_98537 = c[0]; Value b_98538 = c[1]; Value h4_98539 = c[2]; Value r_98540 = c[3]; Value t236640 = c[4]; if (t236640.undef()) t236640 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_98541 = t236640; 
(void)({ const Value t236641 = D10_98537; ({ const Value t236642[] = {({ const Value t236643 = D10_98537; ({ const Value t236644[] = {b_98538, h4_98539, r_98540}; invoke(t236643, NM(15), SITE(149623), t236644, uint32_t(3)); }); }), col_98541}; invoke(t236641, NM(208), SITE(149624), t236642, uint32_t(2)); }); });
(void)({ const Value t236645 = D10_98537; ({ const Value t236646[] = {({ const Value t236647 = D10_98537; ({ const Value t236648[] = {b_98538, h4_98539, r_98540}; invoke(t236647, NM(15), SITE(149625), t236648, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t236645, NM(48), SITE(149626), t236646, uint32_t(4)); }); });
(void)({ const Value t236649 = D10_98537; ({ const Value t236650[] = {({ const Value t236651 = D10_98537; ({ const Value t236652[] = {b_98538, h4_98539, Value((num(r_98540) * 0.72))}; invoke(t236651, NM(15), SITE(149627), t236652, uint32_t(3)); }); }), Value(0.3), TX(260), Value(0.8)}; invoke(t236649, NM(48), SITE(149628), t236650, uint32_t(4)); }); });
return undefined;
}
// also 141963
Value w16720(const Call& c) { (void)c;     Value P16_98569 = c[0]; Value near13_98570 = c[1]; Value far7_98571 = c[2]; 
Value b_98572 = ({ const Value t236876 = far7_98571; ({ const Value t236877[] = {TX(13694)}; invoke(t236876, NM(259), SITE(149732), t236877, uint32_t(1)); }); });
(void)({ const Value t236878 = P16_98569; ({ const Value t236879[] = {b_98572, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t236878, NM(208), SITE(149733), t236879, uint32_t(2)); }); });
(void)({ const Value t236880 = P16_98569; ({ const Value t236881[] = {b_98572, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(260), Value(0.7)}), listed({Value(0.7), TX(260), Value(0.15)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t236880, NM(271), SITE(149734), t236881, uint32_t(4)); }); });
(void)({ const Value t236882 = P16_98569; ({ const Value t236883[] = {b_98572, Value(0.4), TX(260), Value(0.8)}; invoke(t236882, NM(210), SITE(149735), t236883, uint32_t(4)); }); });
for (Walk t236884(listed({Value(67.0), Value(77.0)})); t236884.next();) { Value u_98573 = t236884.now();
(void)({ const Value t236885 = P16_98569; ({ const Value t236886[] = {({ const Value t236887 = far7_98571; ({ const Value t236888[] = {listed({listed({u_98573, Value((-37.6))}), listed({u_98573, Value((-49.4))})}), Value(false)}; invoke(t236887, NM(259), SITE(149736), t236888, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t236885, NM(210), SITE(149737), t236886, uint32_t(4)); }); });
}
return undefined;
}
// bag 143698
Value w16853(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_7343;
}
// thumb 144126
Value w16894(const Call& c) { Globals& G = *now_; (void)c;     Value o_99274 = c[0]; Value u_99275 = c[1]; 
(void)({ const Value t239269[] = {o_99274, Value(G.STAND2_4685), Value((-1.0)), Value((-3.0)), TX(1103), TX(2203)}; call(G.pose2_4701, undefined, t239269, uint32_t(6)); });
Value s2_99276 = ({ const Value t239270[] = {Value((num(u_99275) * 4.0))}; call(G.ease9_4668, undefined, t239270, uint32_t(1)); });
(void)({ const Value t239272 = ({ const Value t239271[] = {Value(0.05), Value(0.5), s2_99276}; call(G.mix13_4667, undefined, t239271, uint32_t(3)); }); put(o_99274, Value(11.0), t239272); t239272; });
(void)({ const Value t239274 = ({ const Value t239273[] = {Value((-0.62)), Value(0.04), s2_99276}; call(G.mix13_4667, undefined, t239273, uint32_t(3)); }); put(o_99274, Value(12.0), t239274); t239274; });
return undefined;
}
// function 144722
Value w16931(const Call& c) { (void)c;   const Value w_99405 = c.fn->held_()[0];  Value s2_99406 = c[0]; 
(void)({ const Value t239625 = w_99405; set(s2_99406, NM(58), t239625, SITE(151495)); t239625; });
return undefined;
}
// tyres 145367
Value w16986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99713 = c[0]; Value dt_99714 = c[1]; Value v_99715 = c[2]; Value w_99716 = c[3]; 
Value g_99717 = get(self, NM(3238), SITE(152486)); Value x_99718 = get(self, NM(260), SITE(152487)); double spin_99719 = Jmax(0.0, (num(w_99716) - num(v_99715))); bool slick_99720 = less(get(t_99713, NM(3584), SITE(152488)), Value(100.0), 0); Value warm16_99721 = ({ const Value t240832[] = {Value(((num(({ const Value t240833 = get(t_99713, NM(2467), SITE(152489)); !t240833.none() ? t240833 : Value(60.0); })) - (slick_99720 ? 28.0 : 45.0)) / (slick_99720 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp19_4666, undefined, t240832, uint32_t(3)); }); Value ax2_99722 = (equal(get(self, NM(1927), SITE(152492)), Value(1.0)) ? get(g_99717, NM(392), SITE(152490)) : get(g_99717, NM(731), SITE(152491))); Value lock2_99723 = ({ const Value t240834 = get(t_99713, NM(1122), SITE(152493)); truthy(t240834) ? t240834 : Value(0.0); }); bool moving_99724 = (less(v_99715, Value(1.2), 1) && !truthy(get(self, NM(2062), SITE(152494)))); Value u_99725 = get(self, NM(763), SITE(152495));
(void)({ const double t240835 = ((less(lock2_99723, Value(0.3), 1) && moving_99724) ? 2.0 : (((spin_99719 > 1.2) && !equal(get(self, NM(1927), SITE(152496)), Value(1.0))) ? 1.0 : 0.0)); put(u_99725, Value(0.0), Value(t240835)); t240835; });
(void)({ const double t240836 = ((less(lock2_99723, Value(0.3), 1) && moving_99724) ? 2.0 : (((spin_99719 > 1.2) && less(get(self, NM(1927), SITE(152497)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_99725, Value(1.0), Value(t240836)); t240836; });
if (((spin_99719 > 1.2) && !truthy(get(self, NM(2062), SITE(152498))))) {
{
double p_99726 = (num(({ const Value t240837[] = {Value((spin_99719 / 14.0))}; call(G.clamp19_4666, undefined, t240837, uint32_t(1)); })) * num(warm16_99721));
{ Value n3_99727 = ({ const Value t240839 = self; ({ const Value t240840[] = {Value(1.0), Value((8.0 + (44.0 * p_99726))), dt_99714}; invoke(t240839, NM(2878), SITE(152499), t240840, uint32_t(3)); }); });
for (; truthy(({ const double t240841 = num(n3_99727); n3_99727 = Value((t240841 - 1.0)); t240841; })); ) {
{
Value f3_99728 = ((equal(get(self, NM(1927), SITE(152501)), Value(2.0)) && less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_99717, NM(392), SITE(152500)) : ax2_99722);
(void)({ const Value t240842 = self; ({ const Value t240843[] = {Value(0.0), Value(({ double t240844 = (num(add(x_99718, f3_99728)) - 0.15); (t240844 + (num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_99715) - (spin_99719 * num(({ const Value t240845[] = {Value(0.05), Value(0.16)}; call(G.between3_3875, undefined, t240845, uint32_t(2)); }))))), ({ const Value t240846[] = {Value(0.1), Value(0.5)}; call(G.between3_3875, undefined, t240846, uint32_t(2)); }), ({ const Value t240847[] = {Value(1.0), Value((1.5 + (2.6 * p_99726)))}; call(G.between3_3875, undefined, t240847, uint32_t(2)); }), Value((0.55 + (0.75 * p_99726)))}; invoke(t240842, NM(949), SITE(152502), t240843, uint32_t(7)); }); });
}
} }
if (((less(v_99715, Value(1.0), 0) && !truthy(get(self, NM(60), SITE(152503)))) && less(get(t_99713, NM(2467), SITE(152504)), Value((slick_99720 ? 40.0 : 60.0)), 0))) {
{ Value n3_99729 = ({ const Value t240849 = self; ({ const Value t240850[] = {Value(2.0), Value(10.0), dt_99714}; invoke(t240849, NM(2878), SITE(152505), t240850, uint32_t(3)); }); });
for (; truthy(({ const double t240851 = num(n3_99729); n3_99729 = Value((t240851 - 1.0)); t240851; })); ) {
(void)({ const Value t240852 = self; ({ const Value t240853[] = {Value(7.0), Value((num(add(x_99718, ax2_99722)) - 0.3)), Value(0.05), Value(((-spin_99719) * 0.2)), ({ const Value t240854[] = {Value(0.5), Value(1.6)}; call(G.between3_3875, undefined, t240854, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t240852, NM(949), SITE(152506), t240853, uint32_t(7)); }); });
} }
}
(void)({ const Value t240858 = ({ const Value t240855 = self; ({ const Value t240856[] = {get(self, NM(3546), SITE(152507)), add(x_99718, ax2_99722), ({ const Value t240857[] = {Value((0.25 + (p_99726 * 0.8)))}; call(G.clamp19_4666, undefined, t240857, uint32_t(1)); }), Value(0.0)}; invoke(t240855, NM(915), SITE(152508), t240856, uint32_t(4)); }); }); set(self, NM(3546), t240858, SITE(152509)); t240858; });
}
} else {
if ((!moving_99724 || less(lock2_99723, Value(0.3), 0))) {
(void)({ const double t240859 = (-1.0); set(self, NM(3546), Value(t240859), SITE(152510)); t240859; });
}
}
if ((less(lock2_99723, Value(0.3), 1) && moving_99724)) {
{
double p_99730 = ({ Value t240862 = ({ const Value t240860[] = {Value((num(v_99715) / 30.0))}; call(G.clamp19_4666, undefined, t240860, uint32_t(1)); }); (num(t240862) * num(({ const Value t240861[] = {lock2_99723}; call(G.clamp19_4666, undefined, t240861, uint32_t(1)); }))); });
{ Value n3_99731 = ({ const Value t240864 = self; ({ const Value t240865[] = {Value(3.0), Value((14.0 + (46.0 * p_99730))), dt_99714}; invoke(t240864, NM(2878), SITE(152511), t240865, uint32_t(3)); }); });
for (; truthy(({ const double t240866 = num(n3_99731); n3_99731 = Value((t240866 - 1.0)); t240866; })); ) {
(void)({ const Value t240867 = self; ({ const Value t240868[] = {Value(0.0), Value((num(add(x_99718, (less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_99717, NM(392), SITE(152512)) : get(g_99717, NM(731), SITE(152513))))) - 0.1)), Value(0.05), Value((num(v_99715) * num(({ const Value t240869[] = {Value(0.25), Value(0.6)}; call(G.between3_3875, undefined, t240869, uint32_t(2)); })))), ({ const Value t240870[] = {Value(0.1), Value(0.5)}; call(G.between3_3875, undefined, t240870, uint32_t(2)); }), ({ const Value t240871[] = {Value(0.9), Value(2.3)}; call(G.between3_3875, undefined, t240871, uint32_t(2)); }), Value((0.5 + (0.55 * p_99730)))}; invoke(t240867, NM(949), SITE(152514), t240868, uint32_t(7)); }); });
} }
(void)({ const Value t240875 = ({ const Value t240872 = self; ({ const Value t240873[] = {get(self, NM(3545), SITE(152515)), add(x_99718, get(g_99717, NM(392), SITE(152516))), ({ const Value t240874[] = {Value((0.3 + (0.6 * p_99730)))}; call(G.clamp19_4666, undefined, t240874, uint32_t(1)); }), Value(0.0)}; invoke(t240872, NM(915), SITE(152517), t240873, uint32_t(4)); }); }); set(self, NM(3545), t240875, SITE(152518)); t240875; });
(void)({ const Value t240879 = ({ const Value t240876 = self; ({ const Value t240877[] = {get(self, NM(3546), SITE(152519)), add(x_99718, get(g_99717, NM(731), SITE(152520))), ({ const Value t240878[] = {Value((0.2 + (0.5 * p_99730)))}; call(G.clamp19_4666, undefined, t240878, uint32_t(1)); }), Value(0.0)}; invoke(t240876, NM(915), SITE(152521), t240877, uint32_t(4)); }); }); set(self, NM(3546), t240879, SITE(152522)); t240879; });
}
} else {
(void)({ const double t240880 = (-1.0); set(self, NM(3545), Value(t240880), SITE(152523)); t240880; });
}
if (truthy(({ const Value t240882 = ({ const Value t240881 = get(self, NM(60), SITE(152524)); !truthy(t240881) ? t240881 : Value(less(v_99715, Value(4.0), 1)); }); !truthy(t240882) ? t240882 : Value(!truthy(get(self, NM(2062), SITE(152525)))); }))) {
{
Value q2_99732 = ({ const Value t240883[] = {Value(((num(v_99715) - 12.0) / 34.0))}; call(G.clamp19_4666, undefined, t240883, uint32_t(1)); });
{ Value n3_99733 = ({ const Value t240885 = self; ({ const Value t240886[] = {Value(4.0), Value(({ double t240888 = (10.0 + (26.0 * num(({ const Value t240887[] = {Value((num(v_99715) / 45.0))}; call(G.clamp19_4666, undefined, t240887, uint32_t(1)); })))); (t240888 + (46.0 * num(q2_99732))); })), dt_99714}; invoke(t240885, NM(2878), SITE(152526), t240886, uint32_t(3)); }); });
for (; truthy(({ const double t240889 = num(n3_99733); n3_99733 = Value((t240889 - 1.0)); t240889; })); ) {
(void)({ const Value t240890 = self; ({ const Value t240891[] = {Value(5.0), Value(({ double t240892 = (num(add(x_99718, (less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_99717, NM(392), SITE(152527)) : get(g_99717, NM(731), SITE(152528))))) - 0.3); (t240892 - ((num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0))) * num(v_99715)) * num(dt_99714))); })), Value((0.05 + ({ double t240893 = (0.25 * num(q2_99732)); (t240893 * num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_99715) * num(({ const Value t240894[] = {Value(0.12), Value(0.4)}; call(G.between3_3875, undefined, t240894, uint32_t(2)); })))), ({ const Value t240895[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_99732))))}; call(G.between3_3875, undefined, t240895, uint32_t(2)); }), ({ const Value t240896[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_99732))))}; call(G.between3_3875, undefined, t240896, uint32_t(2)); }), Value(({ Value t240898 = ({ const Value t240897[] = {Value(0.6), Value(1.3)}; call(G.between3_3875, undefined, t240897, uint32_t(2)); }); (num(t240898) * (1.0 + (0.55 * num(q2_99732)))); }))}; invoke(t240890, NM(949), SITE(152529), t240891, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_99715, Value(22.0), 1) && !truthy(get(self, NM(3585), SITE(152530))))) {
{ Value n3_99734 = ({ const Value t240900 = self; ({ const Value t240901[] = {Value(4.0), Value(({ Value t240903 = ({ const Value t240902[] = {Value(((num(v_99715) - 22.0) / 50.0))}; call(G.clamp19_4666, undefined, t240902, uint32_t(1)); }); (num(t240903) * (equal(get(self, NM(57), SITE(152531)), TX(1632)) ? 9.0 : 4.0)); })), dt_99714}; invoke(t240900, NM(2878), SITE(152532), t240901, uint32_t(3)); }); });
for (; truthy(({ const double t240904 = num(n3_99734); n3_99734 = Value((t240904 - 1.0)); t240904; })); ) {
(void)({ const Value t240905 = self; ({ const Value t240906[] = {Value(5.0), Value((num(add(x_99718, get(g_99717, NM(731), SITE(152533)))) - 0.3)), Value(0.04), Value((num(v_99715) * 0.45)), Value((num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t240907[] = {Value(0.5), Value(0.9)}; call(G.between3_3875, undefined, t240907, uint32_t(2)); }), Value(0.55)}; invoke(t240905, NM(949), SITE(152534), t240906, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// broken 145427
Value w16988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99756 = c[0]; Value dt_99757 = c[1]; Value v_99758 = c[2]; 
Value g_99759 = get(self, NM(3238), SITE(152614)); Value x_99760 = get(self, NM(260), SITE(152615)); Value e_99761 = add(x_99760, get(get(self, NM(167), SITE(152616)), NM(1998), SITE(152617))); Value c2_99762 = get(self, NM(2062), SITE(152618));
if (truthy(get(self, NM(2101), SITE(152619)))) {
{
Value b_99764 = get(self, NM(2101), SITE(152620));
(void)({ const Value t240996 = b_99764; const Value t240998 = get(t240996, NM(160), SITE(152621)); const Value t240999 = add(t240998, dt_99757); set(t240996, NM(160), t240999, SITE(152622)); t240999; });
double s3_99765 = std::exp(({ double t241000 = (-num(get(b_99764, NM(160), SITE(152623)))); (t241000 * (equal(get(b_99764, NM(1161), SITE(152624)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_99765 > 0.04)) {
{ Value n3_99766 = ({ const Value t241002 = self; ({ const Value t241003[] = {Value(0.0), Value(((equal(get(b_99764, NM(1161), SITE(152625)), Value(3.0)) ? 12.0 : 34.0) * s3_99765)), dt_99757}; invoke(t241002, NM(2878), SITE(152626), t241003, uint32_t(3)); }); });
for (; truthy(({ const double t241004 = num(n3_99766); n3_99766 = Value((t241004 - 1.0)); t241004; })); ) {
(void)({ const Value t241005 = self; ({ const Value t241006[] = {Value((less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_99761, Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t241008 = get(g_99759, NM(460), SITE(152627)); (num(t241008) * num(({ const Value t241007[] = {Value(0.3), Value(0.7)}; call(G.between3_3875, undefined, t241007, uint32_t(2)); }))); })), Value(({ double t241009 = (num(v_99758) * 0.8); (t241009 + (num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t241010[] = {Value(0.6), Value(1.8)}; call(G.between3_3875, undefined, t241010, uint32_t(2)); }), ({ const Value t241011[] = {Value(1.2), Value(2.6)}; call(G.between3_3875, undefined, t241011, uint32_t(2)); }), Value((0.8 + (s3_99765 * 0.5)))}; invoke(t241005, NM(949), SITE(152628), t241006, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_99764, NM(1161), SITE(152629)), Value(1.0)) && less(v_99758, Value(2.0), 1)) && less(get(b_99764, NM(160), SITE(152630)), Value(0.15), 1)) && less(get(b_99764, NM(160), SITE(152631)), Value(2.6), 0)) && ({ Value t241012 = call(G.rnd2_3873, undefined, nullptr, uint32_t(0)); less(t241012, Value(((16.0 * std::exp(((-num(get(b_99764, NM(160), SITE(152632)))) * 0.9))) * num(dt_99757))), 0); }))) {
(void)({ const Value t241013 = self; ({ const Value t241014[] = {get(G.BIT_3881, NM(3240), SITE(152633)), e_99761, Value(0.25), Value((num(v_99758) * num(({ const Value t241015[] = {Value(0.7), Value(1.0)}; call(G.between3_3875, undefined, t241015, uint32_t(2)); })))), ({ const Value t241016[] = {Value((-0.5)), Value(1.5)}; call(G.between3_3875, undefined, t241016, uint32_t(2)); }), ({ const Value t241017[] = {Value(0.02), Value(0.05)}; call(G.between3_3875, undefined, t241017, uint32_t(2)); }), Value(0.03)}; invoke(t241013, NM(3239), SITE(152634), t241014, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2273), SITE(152635)), Value(0.0), 1) && less(v_99758, Value(0.5), 1))) {
{
(void)({ const Value t241020 = ({ const Value t241018 = self; ({ const Value t241019[] = {get(self, NM(3544), SITE(152636)), e_99761, Value((0.35 + (0.5 * num(get(self, NM(2273), SITE(152637)))))), Value(1.0)}; invoke(t241018, NM(915), SITE(152638), t241019, uint32_t(4)); }); }); set(self, NM(3544), t241020, SITE(152639)); t241020; });
(void)({ const double t241022 = Jmax(0.0, ({ Value t241021 = get(self, NM(2273), SITE(152640)); (num(t241021) - (num(dt_99757) * 0.12)); })); set(self, NM(2273), Value(t241022), SITE(152641)); t241022; });
if ((less(get(self, NM(2273), SITE(152642)), Value(0.3), 1) && ({ Value t241023 = call(G.rnd2_3873, undefined, nullptr, uint32_t(0)); less(t241023, Value((num(dt_99757) * 20.0)), 0); }))) {
(void)({ const Value t241024 = self; ({ const Value t241025[] = {Value(3.0), Value((num(e_99761) - 0.5)), Value(0.1), Value((num(v_99758) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t241024, NM(949), SITE(152643), t241025, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(84), SITE(152644)))) {
{
Value b_99767 = get(self, NM(84), SITE(152645));
(void)({ const Value t241026 = b_99767; const Value t241028 = get(t241026, NM(160), SITE(152646)); const Value t241029 = add(t241028, dt_99757); set(t241026, NM(160), t241029, SITE(152647)); t241029; });
if ((((equal(get(b_99767, NM(1161), SITE(152648)), Value(2.0)) && !truthy(get(b_99767, NM(3556), SITE(152649)))) && less(get(b_99767, NM(160), SITE(152650)), Value(3.0), 0)) && less(v_99758, Value(1.5), 1))) {
{
double a2_99768 = (num(get(self, NM(161), SITE(152651))) * 26.0);
(void)({ const double t241030 = (0.06 + (0.1 * std::fabs(std::sin(a2_99768)))); set(b_99767, NM(8), Value(t241030), SITE(152652)); t241030; });
if ((std::sin(a2_99768) < 0.3)) {
{ Value n3_99769 = ({ const Value t241032 = self; ({ const Value t241033[] = {Value(1.0), Value(90.0), dt_99757}; invoke(t241032, NM(2878), SITE(152653), t241033, uint32_t(3)); }); });
for (; truthy(({ const double t241034 = num(n3_99769); n3_99769 = Value((t241034 - 1.0)); t241034; })); ) {
(void)({ const Value t241035 = self; ({ const Value t241036[] = {add(x_99760, Value((num(get(self, NM(705), SITE(152654))) * 0.62))), Value(0.03), Value((num(v_99758) * num(({ const Value t241037[] = {Value(0.5), Value(0.9)}; call(G.between3_3875, undefined, t241037, uint32_t(2)); })))), ({ const Value t241038[] = {Value(0.5), Value(3.2)}; call(G.between3_3875, undefined, t241038, uint32_t(2)); }), ({ const Value t241039[] = {Value(0.2), Value(0.5)}; call(G.between3_3875, undefined, t241039, uint32_t(2)); })}; invoke(t241035, NM(3243), SITE(152655), t241036, uint32_t(5)); }); });
} }
}
(void)({ const Value t241042 = ({ const Value t241040 = self; ({ const Value t241041[] = {get(self, NM(1875), SITE(152656)), add(x_99760, Value((num(get(self, NM(705), SITE(152657))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t241040, NM(915), SITE(152658), t241041, uint32_t(4)); }); }); set(self, NM(1875), t241042, SITE(152659)); t241042; });
}
} else {
(void)({ const double t241043 = 0.05; set(b_99767, NM(8), Value(t241043), SITE(152660)); t241043; });
}
}
}
if (less(get(self, NM(3531), SITE(152661)), Value(0.0), 1)) {
{
(void)({ const Value t241044 = self; const Value t241046 = get(t241044, NM(3531), SITE(152662)); const double t241047 = (num(t241046) - (num(dt_99757) * 0.5)); set(t241044, NM(3531), Value(t241047), SITE(152663)); t241047; });
{ Value n3_99770 = ({ const Value t241049 = self; ({ const Value t241050[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3531), SITE(152664)))))), dt_99757}; invoke(t241049, NM(2878), SITE(152665), t241050, uint32_t(3)); }); });
for (; truthy(({ const double t241051 = num(n3_99770); n3_99770 = Value((t241051 - 1.0)); t241051; })); ) {
(void)({ const Value t241052 = self; ({ const Value t241053[] = {Value((less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t241055 = add(x_99760, Value(({ Value t241054 = get(self, NM(705), SITE(152666)); (num(t241054) * (equal(get(self, NM(1927), SITE(152667)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t241055, Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t241056 = (num(v_99758) * 0.7); (t241056 + (num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t241057[] = {Value(0.1), Value(0.9)}; call(G.between3_3875, undefined, t241057, uint32_t(2)); }), ({ const Value t241058[] = {Value(1.2), Value(2.2)}; call(G.between3_3875, undefined, t241058, uint32_t(2)); }), Value(1.1)}; invoke(t241052, NM(949), SITE(152668), t241053, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2151), SITE(152669)))) {
{
Value b_99771 = get(self, NM(2151), SITE(152670));
(void)({ const Value t241059 = b_99771; const Value t241061 = get(t241059, NM(160), SITE(152671)); const Value t241062 = add(t241061, dt_99757); set(t241059, NM(160), t241062, SITE(152672)); t241062; });
if ((less(v_99758, Value(1.5), 1) && !truthy(c2_99762))) {
{
Value wx_99772 = add(x_99760, (truthy(get(b_99771, NM(54), SITE(152675))) ? get(g_99759, NM(392), SITE(152673)) : get(g_99759, NM(731), SITE(152674))));
{ Value n3_99773 = ({ const Value t241064 = self; ({ const Value t241065[] = {Value(2.0), Value((num(({ const Value t241066[] = {Value((num(v_99758) / 25.0))}; call(G.clamp19_4666, undefined, t241066, uint32_t(1)); })) * 70.0)), dt_99757}; invoke(t241064, NM(2878), SITE(152676), t241065, uint32_t(3)); }); });
for (; truthy(({ const double t241067 = num(n3_99773); n3_99773 = Value((t241067 - 1.0)); t241067; })); ) {
(void)({ const Value t241068 = self; ({ const Value t241069[] = {Value((num(wx_99772) - 0.05)), Value(0.03), Value((num(v_99758) * num(({ const Value t241070[] = {Value(0.4), Value(0.85)}; call(G.between3_3875, undefined, t241070, uint32_t(2)); })))), ({ const Value t241071[] = {Value(0.4), Value(4.0)}; call(G.between3_3875, undefined, t241071, uint32_t(2)); }), ({ const Value t241072[] = {Value(0.2), Value(0.55)}; call(G.between3_3875, undefined, t241072, uint32_t(2)); })}; invoke(t241068, NM(3243), SITE(152677), t241069, uint32_t(5)); }); });
} }
if (({ Value t241074 = call(G.rnd2_3873, undefined, nullptr, uint32_t(0)); less(t241074, Value(((num(dt_99757) * num(({ const Value t241073[] = {Value((num(v_99758) / 15.0))}; call(G.clamp19_4666, undefined, t241073, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t241075 = self; ({ const Value t241076[] = {get(G.BIT_3881, NM(1208), SITE(152678)), wx_99772, Value(0.3), Value((num(v_99758) * num(({ const Value t241077[] = {Value(0.4), Value(0.9)}; call(G.between3_3875, undefined, t241077, uint32_t(2)); })))), ({ const Value t241078[] = {Value(1.0), Value(4.0)}; call(G.between3_3875, undefined, t241078, uint32_t(2)); }), ({ const Value t241079[] = {Value(0.06), Value(0.26)}; call(G.between3_3875, undefined, t241079, uint32_t(2)); }), Value(0.045)}; invoke(t241075, NM(3239), SITE(152679), t241076, uint32_t(7)); }); });
}
{ Value n3_99774 = ({ const Value t241081 = self; ({ const Value t241082[] = {Value(3.0), Value(14.0), dt_99757}; invoke(t241081, NM(2878), SITE(152680), t241082, uint32_t(3)); }); });
for (; truthy(({ const double t241083 = num(n3_99774); n3_99774 = Value((t241083 - 1.0)); t241083; })); ) {
(void)({ const Value t241084 = self; ({ const Value t241085[] = {Value(0.0), wx_99772, Value(0.08), Value((num(v_99758) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t241084, NM(949), SITE(152681), t241085, uint32_t(7)); }); });
} }
(void)({ const Value t241088 = ({ const Value t241086 = self; ({ const Value t241087[] = {get(self, NM(3543), SITE(152682)), wx_99772, Value(0.7), Value(2.0)}; invoke(t241086, NM(915), SITE(152683), t241087, uint32_t(4)); }); }); set(self, NM(3543), t241088, SITE(152684)); t241088; });
}
}
}
}
if (less(get(self, NM(3529), SITE(152685)), Value(0.0), 3)) {
{
(void)({ const Value t241089 = self; const Value t241091 = get(t241089, NM(3529), SITE(152686)); const Value t241092 = add(t241091, dt_99757); set(t241089, NM(3529), t241092, SITE(152687)); t241092; });
double s3_99775 = std::exp(((-num(get(self, NM(3529), SITE(152688)))) * 0.3));
if (((s3_99775 > 0.08) && less(get(t_99756, NM(2393), SITE(152689)), Value(0.0), 1))) {
{ Value n3_99776 = ({ const Value t241094 = self; ({ const Value t241095[] = {Value(6.0), Value((42.0 * s3_99775)), dt_99757}; invoke(t241094, NM(2878), SITE(152690), t241095, uint32_t(3)); }); });
for (; truthy(({ const double t241096 = num(n3_99776); n3_99776 = Value((t241096 - 1.0)); t241096; })); ) {
(void)({ const Value t241097 = self; ({ const Value t241098[] = {Value(3.0), Value((1.6 + s3_99775)), Value(1.1), Value(1.3)}; invoke(t241097, NM(3553), SITE(152691), t241098, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_99756, NM(2542), SITE(152692)), Value(114.0), 1) && !truthy(({ const Value t241099 = G.AIR_4; ({ const Value t241100[] = {get(self, NM(148), SITE(152693))}; invoke(t241099, NM(58), SITE(152694), t241100, uint32_t(1)); }); }))) && !truthy(c2_99762))) {
{ Value n3_99777 = ({ const Value t241102 = self; ({ const Value t241103[] = {Value(6.0), Value((10.0 + ((num(get(t_99756, NM(2542), SITE(152695))) - 114.0) * 2.0))), dt_99757}; invoke(t241102, NM(2878), SITE(152696), t241103, uint32_t(3)); }); });
for (; truthy(({ const double t241104 = num(n3_99777); n3_99777 = Value((t241104 - 1.0)); t241104; })); ) {
(void)({ const Value t241105 = self; ({ const Value t241106[] = {Value(1.0), add(x_99760, (({ Value t241107 = get(get(self, NM(167), SITE(152700)), NM(1998), SITE(152701)); less(t241107, Value((num(get(self, NM(705), SITE(152702))) * 0.45)), 1); }) ? Value((num(get(g_99759, NM(720), SITE(152697))) - 0.35)) : get(get(self, NM(167), SITE(152698)), NM(1998), SITE(152699)))), Value((num(get(g_99759, NM(460), SITE(152703))) * 0.55)), add(v_99758, Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t241108[] = {Value(1.5), Value(3.0)}; call(G.between3_3875, undefined, t241108, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t241105, NM(949), SITE(152704), t241106, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(1058), SITE(152705)), Value(0.0), 1)) {
{
(void)({ const Value t241109 = self; const Value t241111 = get(t241109, NM(1058), SITE(152706)); const double t241112 = (num(t241111) - (num(dt_99757) * 0.3)); set(t241109, NM(1058), Value(t241112), SITE(152707)); t241112; });
{ Value n3_99778 = ({ const Value t241114 = self; ({ const Value t241115[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(1058), SITE(152708)))))), dt_99757}; invoke(t241114, NM(2878), SITE(152709), t241115, uint32_t(3)); }); });
for (; truthy(({ const double t241116 = num(n3_99778); n3_99778 = Value((t241116 - 1.0)); t241116; })); ) {
(void)({ const Value t241117 = self; ({ const Value t241118[] = {Value((less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_99761, Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_99759, NM(460), SITE(152710))) * 0.6)), Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t241119[] = {Value(1.5), Value(3.0)}; call(G.between3_3875, undefined, t241119, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t241117, NM(949), SITE(152711), t241118, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3540), SITE(152712)))) {
(void)({ const Value t241121 = ({ const Value t241120 = get(t_99756, NM(1244), SITE(152713)); truthy(t241120) ? t241120 : Value(0.0); }); set(self, NM(1358), t241121, SITE(152714)); t241121; });
}
double s2_99763 = ({ const double t241125 = ({ Value t241124 = ({ const Value t241122 = get(t_99756, NM(1244), SITE(152715)); truthy(t241122) ? t241122 : Value(0.0); }); Jmin(num(t241124), ({ Value t241123 = get(self, NM(1358), SITE(152716)); (num(t241123) * (1.0 - num(get(self, NM(3540), SITE(152717))))); })); }); set(self, NM(1244), Value(t241125), SITE(152718)); t241125; });
if ((s2_99763 > 0.02)) {
{
{ Value n3_99779 = ({ const Value t241127 = self; ({ const Value t241128[] = {Value(7.0), Value((8.0 + (34.0 * s2_99763))), dt_99757}; invoke(t241127, NM(2878), SITE(152719), t241128, uint32_t(3)); }); });
for (; truthy(({ const double t241129 = num(n3_99779); n3_99779 = Value((t241129 - 1.0)); t241129; })); ) {
(void)({ const Value t241130 = self; ({ const Value t241131[] = {Value(2.0), add(e_99761, Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_99763))))), Value((num(get(g_99759, NM(460), SITE(152720))) * (0.5 + (0.4 * s2_99763)))), Value(({ double t241132 = (num(v_99758) * 0.6); (t241132 + (num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t241133[] = {Value(1.6), Value(3.2)}; call(G.between3_3875, undefined, t241133, uint32_t(2)); }), ({ const Value t241134[] = {Value(1.6), Value(3.0)}; call(G.between3_3875, undefined, t241134, uint32_t(2)); }), Value((0.7 + s2_99763))}; invoke(t241130, NM(949), SITE(152721), t241131, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(856), SITE(152722))) && less(v_99758, Value(0.5), 0)) && less(get(t_99756, NM(1822), SITE(152723)), Value(4.0), 3))) {
(void)({ const Value t241135 = self; ({ const Value t241136[] = {x_99760}; invoke(t241135, NM(3563), SITE(152724), t241136, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t241142 = ({ const bool t241137 = less(get(self, NM(3540), SITE(152725)), Value(0.9), 1); !t241137 ? Value(t241137) : get(self, NM(856), SITE(152726)); }); !truthy(t241142) ? t241142 : Value(less(({ const Value t241138 = self; const Value t241140 = get(t241138, NM(3539), SITE(152727)); const Value t241141 = add(t241140, dt_99757); set(t241138, NM(3539), t241141, SITE(152728)); t241141; }), Value(14.0), 0)); }))) {
{ Value n3_99780 = ({ const Value t241144 = self; ({ const Value t241145[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3539), SITE(152729)))) / 4.5)))), dt_99757}; invoke(t241144, NM(2878), SITE(152730), t241145, uint32_t(3)); }); });
for (; truthy(({ const double t241146 = num(n3_99780); n3_99780 = Value((t241146 - 1.0)); t241146; })); ) {
(void)({ const Value t241147 = self; ({ const Value t241148[] = {Value(1.0), add(e_99761, Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_99759, NM(460), SITE(152731))) * 0.6)), Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t241149[] = {Value(0.8), Value(1.6)}; call(G.between3_3875, undefined, t241149, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t241147, NM(949), SITE(152732), t241148, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// towing 145522
Value w16992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99799 = c[0]; 
Value g_99800 = get(self, NM(3238), SITE(152802)); Value m3_99801 = get(self, NM(1694), SITE(152803));
if (!truthy(get(self, NM(2175), SITE(152804)))) {
{
if (((({ Value t241228 = get(m3_99801, NM(7), SITE(152805)); less(t241228, Value((num(({ Value t241227 = get(self, NM(260), SITE(152806)); add(t241227, get(g_99800, NM(669), SITE(152807))); })) - 6.0)), 1); }) || less(get(self, NM(1244), SITE(152808)), Value(0.02), 1)) || equal(get(self, NM(57), SITE(152809)), TX(162)))) {
return undefined;
}
(void)({ const Value t241230 = made(SHAPE(2283), {Value(0.0), Value((num(({ Value t241229 = get(self, NM(260), SITE(152810)); add(t241229, get(g_99800, NM(669), SITE(152811))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2175), t241230, SITE(152812)); t241230; });
}
}
Value r_99802 = get(self, NM(2175), SITE(152813)); double gap3_99803 = ({ double t241232 = (num(({ Value t241231 = get(self, NM(260), SITE(152814)); add(t241231, get(g_99800, NM(669), SITE(152815))); })) - 0.55); (t241232 - num(get(r_99802, NM(7), SITE(152816)))); });
(void)({ const Value t241233 = r_99802; const Value t241235 = get(t241233, NM(160), SITE(152817)); const Value t241236 = add(t241235, dt_99799); set(t241233, NM(160), t241236, SITE(152818)); t241236; });
(void)({ const Value t241237 = r_99802; const Value t241239 = get(t241237, NM(167), SITE(152819)); const Value t241240 = add(t241239, dt_99799); set(t241237, NM(167), t241240, SITE(152820)); t241240; });
if (equal(get(r_99802, NM(78), SITE(152821)), Value(0.0))) {
{
(void)({ const Value t241241 = r_99802; const Value t241243 = get(t241241, NM(194), SITE(152822)); const Value t241244 = add(t241243, ({ const Value t241245[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_99803)))) - num(get(r_99802, NM(194), SITE(152823))))), Value(((-3.0) * num(dt_99799))), Value((1.4 * num(dt_99799)))}; call(G.clamp19_4666, undefined, t241245, uint32_t(3)); })); set(t241241, NM(194), t241244, SITE(152824)); t241244; });
if (((gap3_99803 < 0.03) || (less(get(r_99802, NM(194), SITE(152825)), Value(0.02), 0) && less(get(r_99802, NM(160), SITE(152826)), Value(3.0), 1)))) {
{
(void)({ const double t241246 = 1.0; set(r_99802, NM(78), Value(t241246), SITE(152827)); t241246; });
(void)({ const double t241248 = ({ const double t241247 = 0.0; set(r_99802, NM(194), Value(t241247), SITE(152828)); t241247; }); set(r_99802, NM(167), Value(t241248), SITE(152829)); t241248; });
}
}
}
} else {
if (equal(get(r_99802, NM(78), SITE(152830)), Value(1.0))) {
{
(void)({ const Value t241250 = ({ const Value t241249[] = {Value((num(get(r_99802, NM(167), SITE(152831))) / 1.4))}; call(G.ease9_4668, undefined, t241249, uint32_t(1)); }); set(r_99802, NM(3589), t241250, SITE(152832)); t241250; });
if (less(get(r_99802, NM(167), SITE(152833)), Value(1.8), 1)) {
{
(void)({ const double t241251 = 2.0; set(r_99802, NM(78), Value(t241251), SITE(152834)); t241251; });
(void)({ const double t241252 = 0.0; set(r_99802, NM(167), Value(t241252), SITE(152835)); t241252; });
}
}
}
} else {
if (equal(get(r_99802, NM(78), SITE(152836)), Value(2.0))) {
{
(void)({ const Value t241254 = ({ const Value t241253[] = {Value((num(get(r_99802, NM(167), SITE(152837))) / 2.2))}; call(G.ease9_4668, undefined, t241253, uint32_t(1)); }); set(r_99802, NM(668), t241254, SITE(152838)); t241254; });
if (less(get(r_99802, NM(167), SITE(152839)), Value(2.8), 1)) {
(void)({ const double t241255 = 3.0; set(r_99802, NM(78), Value(t241255), SITE(152840)); t241255; });
}
}
} else {
{
(void)({ const double t241257 = Jmax((-6.0), ({ Value t241256 = get(r_99802, NM(194), SITE(152841)); (num(t241256) - (0.7 * num(dt_99799))); })); set(r_99802, NM(194), Value(t241257), SITE(152842)); t241257; });
(void)({ const Value t241258 = r_99802; const Value t241260 = get(t241258, NM(1488), SITE(152843)); const Value t241261 = add(t241260, Value((num(get(r_99802, NM(194), SITE(152844))) * num(dt_99799)))); set(t241258, NM(1488), t241261, SITE(152845)); t241261; });
}
}
}
}
(void)({ const Value t241262 = r_99802; const Value t241264 = get(t241262, NM(7), SITE(152846)); const Value t241265 = add(t241264, Value((num(get(r_99802, NM(194), SITE(152847))) * num(dt_99799)))); set(t241262, NM(7), t241265, SITE(152848)); t241265; });
(void)({ const Value t241266 = r_99802; const Value t241268 = get(t241266, NM(4), SITE(152849)); const Value t241269 = add(t241268, Value(((num(get(r_99802, NM(194), SITE(152850))) * num(dt_99799)) / 0.42))); set(t241266, NM(4), t241269, SITE(152851)); t241269; });
return undefined;
}
// piece 145939
Value w17007(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99973 = c[0]; Value ox_99974 = c[1]; Value y_99975 = c[2]; Value k_99976 = c[3]; Value o_99977 = c[4]; Value a2_99978 = c[5]; Value b_99979 = c[6]; Value a22_99980 = c[7]; Value b2_99981 = c[8]; Value y02_99982 = c[9]; Value y12_99983 = c[10]; Value h0_99984 = c[11]; Value h1_99985 = c[12]; 
if (((num(b_99979) - num(a2_99978)) < 0.01)) {
return undefined;
}
double sx_99986 = ({ double t241735 = (num(b2_99981) - num(a22_99980)); (t241735 / (num(b_99979) - num(a2_99978))); }); double sh3_99987 = ({ double t241736 = (-(num(h1_99985) - num(h0_99984))); (t241736 / (num(b_99979) - num(a2_99978))); }); Value A3_99988 = add(ox_99974, Value((num(a2_99978) * num(k_99976))));
(void)({ const Value t241737 = x_99973; invoke(t241737, NM(35), SITE(153337), nullptr, uint32_t(0)); });
(void)({ const Value t241738 = x_99973; ({ const Value t241739[] = {Value(sx_99986), Value(sh3_99987), Value(0.0), Value(1.0), Value(({ Value t241740 = add(ox_99974, Value((num(a22_99980) * num(k_99976)))); (num(t241740) - (num(A3_99988) * sx_99986)); })), Value(({ double t241741 = ((-num(h0_99984)) * num(k_99976)); (t241741 - (num(A3_99988) * sh3_99987)); }))}; invoke(t241738, NM(1538), SITE(153338), t241739, uint32_t(6)); }); });
(void)({ const Value t241742 = x_99973; invoke(t241742, NM(186), SITE(153339), nullptr, uint32_t(0)); });
(void)({ const Value t241743 = x_99973; ({ const Value t241744[] = {Value((num(A3_99988) - 0.6)), Value((num(y_99975) - (num(y12_99983) * num(k_99976)))), Value((((num(b_99979) - num(a2_99978)) * num(k_99976)) + 1.2)), Value(({ double t241745 = ((num(y12_99983) - num(y02_99982)) * num(k_99976)); (t241745 + (truthy(y02_99982) ? 0.6 : 6.0)); }))}; invoke(t241743, NM(250), SITE(153340), t241744, uint32_t(4)); }); });
(void)({ const Value t241746 = x_99973; invoke(t241746, NM(322), SITE(153341), nullptr, uint32_t(0)); });
(void)f627(x_99973, get(self, NM(148), SITE(153342)), ox_99974, y_99975, k_99976, o_99977);
(void)({ const Value t241747 = x_99973; invoke(t241747, NM(40), SITE(153343), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 148565
Value w17239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_101310 = c[0]; Value app_101311 = c[1]; 
(void)({ const Value t245471 = el2_101310; set(self, NM(355), t245471, SITE(156864)); t245471; });
(void)({ const Value t245472 = app_101311; set(self, NM(3637), t245472, SITE(156865)); t245472; });
(void)({ const Value t245473 = TX(13994); set(el2_101310, NM(92), t245473, SITE(156866)); t245473; });
(void)({ const Value t245474 = get(el2_101310, NM(3656), SITE(156867)); set(self, NM(75), t245474, SITE(156868)); t245474; });
(void)({ const Value t245475 = get(el2_101310, NM(2434), SITE(156869)); set(self, NM(84), t245475, SITE(156870)); t245475; });
(void)({ Value t245477 = get(self, NM(75), SITE(156871)); ({ const Value t245476 = Value(function(w17240, "", 1, {app_101311, self}, 2)); set(t245477, NM(3657), t245476, SITE(156872)); t245476; }); });
(void)({ const Value t245478 = self; invoke(t245478, NM(3658), SITE(156873), nullptr, uint32_t(0)); });
return self;
}
// function 149534
Value w17330(const Call& c) { (void)c;     Value p_101559 = c[0]; 
return Value(less(get(p_101559, NM(3720), SITE(157884)), Value(1.0), 1));
}
// quiet 149875
Value w17374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below6_101712 = c[0]; Value s2_101713 = c[1]; Value t247121 = c[2]; if (t247121.undef()) t247121 = Value(0.0); Value older_101714 = t247121; 
for (Walk t247122(({ Arr* t247123 = array(1); spread(t247123, get(self, NM(1399), SITE(158494))); Value{t247123}; })); t247122.next();) { Value v_101715 = t247122.now();
if (((less(get(v_101715, NM(3720), SITE(158495)), below6_101712, 2) && less(Value(({ Value t247124 = get(self, NM(160), SITE(158496)); (num(t247124) - num(get(v_101715, NM(139), SITE(158497)))); })), older_101714, 3)) && (!equal(get(v_101715, NM(2173), SITE(158498)), TX(14139)) || less(below6_101712, Value(2.0), 1)))) {
(void)({ const Value t247125 = self; ({ const Value t247126[] = {v_101715, s2_101713}; invoke(t247125, NM(1060), SITE(158499), t247126, uint32_t(2)); }); });
}
}
(void)({ const Value t247129 = ({ const Value t247127 = get(self, NM(479), SITE(158500)); ({ const Value t247128[] = {Value(function(w17375, "", 1, {below6_101712}, 2))}; invoke(t247127, NM(53), SITE(158501), t247128, uint32_t(1)); }); }); set(self, NM(479), t247129, SITE(158502)); t247129; });
return undefined;
}
// function 149877
Value w17375(const Call& c) { (void)c;   const Value below6_101712 = c.fn->held_()[0];  Value p_101716 = c[0]; 
return ({ const bool t247130 = less(get(p_101716, NM(3720), SITE(158503)), below6_101712, 1); t247130 ? Value(t247130) : get(p_101716, NM(3708), SITE(158504)); });
}
// function 150215
Value w17445(const Call& c) { (void)c;     Value e_101870 = c[0]; 
return Value((({ double t247848 = ({ double t247845 = ({ bool t247844 = (less(get(e_101870, NM(209), SITE(159081)), Value(1400.0), 1) && less(get(e_101870, NM(209), SITE(159082)), Value(2350.0), 0)); (double(t247844) * num(({ const Value t247842 = e_101870; ({ const Value t247843[] = {TX(14168)}; invoke(t247842, NM(54), SITE(159083), t247843, uint32_t(1)); }); }))); }); (t247845 * num(get(e_101870, NM(3774), SITE(159084)))); }); (t247848 * num(({ const Value t247846 = e_101870; ({ const Value t247847[] = {Value(85.0), Value(150.0)}; invoke(t247846, NM(427), SITE(159085), t247847, uint32_t(2)); }); }))); }) * 1.6));
}
// function 150272
Value w17498(const Call& c) { Globals& G = *now_; (void)c;     Value e_101923 = c[0]; 
return Value((({ Value t248207 = ({ const Value t248206[] = {e_101923, TX(8158), TX(225), TX(14181)}; call(G.at13_4849, undefined, t248206, uint32_t(4)); }); (num(t248207) * num(get(e_101923, NM(357), SITE(159254)))); }) * 0.4));
}
// function 150397
Value w17614(const Call& c) { Globals& G = *now_; (void)c;     Value e_102042 = c[0]; 
return ({ const Value t248998[] = {get(e_102042, NM(142), SITE(159632)), Value(2.0), Value(6.0)}; call(G.up3_4847, undefined, t248998, uint32_t(3)); });
}
// function 150421
Value w17629(const Call& c) { (void)c;     Value e_102057 = c[0]; 
return Value(1.0);
}
// function 150599
Value w17752(const Call& c) { (void)c;     Value e_102185 = c[0]; 
return Value((({ double t249840 = ({ Value t249837 = ({ const Value t249834 = e_102185; ({ const Value t249835[] = {TX(14175)}; invoke(t249834, NM(54), SITE(160072), t249835, uint32_t(1)); }); }); (num(t249837) * num(({ Value t249836 = get(e_102185, NM(3774), SITE(160073)); add(t249836, Value((0.3 * num(get(e_102185, NM(357), SITE(160074)))))); }))); }); (t249840 * num(({ const Value t249838 = e_102185; ({ const Value t249839[] = {Value(90.0), Value(170.0)}; invoke(t249838, NM(427), SITE(160075), t249839, uint32_t(2)); }); }))); }) * 0.6));
}
// function 150605
Value w17760(const Call& c) { (void)c;     Value e_102193 = c[0]; 
return Value(({ double t249914 = ({ double t249913 = ({ Value t249910 = ({ const Value t249906 = e_102193; ({ const Value t249907[] = {Value(90.0), Value(195.0)}; invoke(t249906, NM(427), SITE(160112), t249907, uint32_t(2)); }); }); (num(t249910) * num(({ const Value t249908 = e_102193; ({ const Value t249909[] = {Value((-3.0)), Value(3.0)}; invoke(t249908, NM(410), SITE(160113), t249909, uint32_t(2)); }); }))); }); (t249913 * num(({ const Value t249911 = e_102193; ({ const Value t249912[] = {TX(1951)}; invoke(t249911, NM(54), SITE(160114), t249912, uint32_t(1)); }); }))); }); (t249914 * double(less(get(e_102193, NM(209), SITE(160115)), Value(1700.0), 0))); }));
}
// function 151384
Value w17878(const Call& c) { (void)c;     const Value t251385 = c[0]; needObject(t251385); Value title_102568 = get(t251385, NM(91), SITE(161453)); Value by3_102569 = get(t251385, NM(1545), SITE(161454)); Value land2_102570 = get(t251385, NM(79), SITE(161455)); 
return made(SHAPE(2394), {title_102568, by3_102569, land2_102570});
}
// local 152721
Value w18019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_103147 = c[0]; 
Value l_103148 = ({ Value t253393; t253393 = element(({ const Value t253394 = get(self, NM(797), SITE(163385)); if (t253394.none()) goto L253392; get(t253394, NM(565), SITE(163386)); }), g_103147); L253392: t253393; });
if (!truthy(l_103148)) {
return null;
}
Value t_103149 = ({ const Value t253395 = global(NM(545), SITE(163387)); invoke(t253395, NM(581), SITE(163388), nullptr, uint32_t(0)); }); Value H6_103150 = get(self, NM(1978), SITE(163389)); Value m3_103151 = ({ Value t253397; t253397 = ({ const Value t253398 = self; const Value t253399 = get(t253398, NM(2091), SITE(163390)); if (t253399.none()) goto L253396; call(t253399, t253398, nullptr, uint32_t(0)); }); L253396: t253397; }); Value lim9_103152 = ({ Value t253400 = G.LIMIT_4914; element(t253400, get(get(self, NM(206), SITE(163391)), NM(599), SITE(163392))); }); Value ok2_103153 = ({ const Value t253401 = l_103148; ({ const Value t253402[] = {Value(function(w18020, "", 1, {m3_103151}, 2))}; invoke(t253401, NM(53), SITE(163393), t253402, uint32_t(1)); }); }); Value fresh4_103154 = ({ const Value t253403 = ok2_103153; ({ const Value t253404[] = {Value(function(w18021, "", 1, {t_103149, H6_103150}, 2))}; invoke(t253403, NM(53), SITE(163394), t253404, uint32_t(1)); }); });
if (truthy(({ const bool t253407 = !truthy(lengthOf(fresh4_103154, SITE(163395))); !t253407 ? Value(t253407) : ({ const Value t253405 = G.ONCE2_4918; ({ const Value t253406[] = {g_103147}; invoke(t253405, NM(58), SITE(163396), t253406, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_103155 = ({ const Value t253408 = fresh4_103154; ({ const Value t253409[] = {Value(function(w18022, "", 1, {lim9_103152}, 2))}; invoke(t253408, NM(53), SITE(163397), t253409, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_103155, SITE(163398)))) {
(void)(pool4_103155 = (truthy(lengthOf(fresh4_103154, SITE(163403))) ? fresh4_103154 : ({ const Value t253413 = ({ const Value t253411 = ({ const Value t253410 = ok2_103153; invoke(t253410, NM(237), SITE(163399), nullptr, uint32_t(0)); }); ({ const Value t253412[] = {Value(function(w18023, "", 2, {H6_103150}, 2))}; invoke(t253411, NM(68), SITE(163400), t253412, uint32_t(1)); }); }); ({ const Value t253414[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_103153, SITE(163401)))) >> (u32(1.0) & 31))))}; invoke(t253413, NM(237), SITE(163402), t253414, uint32_t(2)); }); })));
}
Value c2_103156 = ({ Value t253417 = pool4_103155; element(t253417, std::floor(({ Value t253416 = ({ const Value t253415 = self; invoke(t253415, NM(1308), SITE(163404), nullptr, uint32_t(0)); }); (num(t253416) * num(lengthOf(pool4_103155, SITE(163405)))); }))); });
if (truthy(c2_103156)) {
{
(void)({ const Value t253418 = t_103149; put(H6_103150, get(c2_103156, NM(50), SITE(163406)), t253418); t253418; });
(void)({ const Value t253419 = self; invoke(t253419, NM(677), SITE(163407), nullptr, uint32_t(0)); });
}
}
return ({ const Value t253420 = c2_103156; truthy(t253420) ? t253420 : null; });
}
// draw 154144
Value w18181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103846 = c[0]; Value light5_103847 = c[1]; 
if (!truthy(get(get(self, NM(78), SITE(165030)), NM(7), SITE(165031)))) {
return undefined;
}
if (!truthy(get(G.CHIP_43, NM(2005), SITE(165032)))) {
(void)({ Value t255479; t255479 = ({ const Value t255481 = ({ const Value t255480 = get(G.CHIP_43, NM(317), SITE(165033)); if (t255480.none()) goto L255478; get(t255480, NM(2269), SITE(165034)); }); if (t255481.none()) goto L255478; ({ const Value t255482[] = {Value(false)}; invoke(t255481, NM(2484), SITE(165035), t255482, uint32_t(1)); }); }); L255478: t255479; });
}
(void)({ Value t255484; t255484 = ({ const Value t255485 = get(self, NM(78), SITE(165036)); const Value t255486 = get(t255485, NM(2484), SITE(165037)); if (t255486.none()) goto L255483; ({ const Value t255487[] = {get(G.CHIP_43, NM(2005), SITE(165038))}; call(t255486, t255485, t255487, uint32_t(1)); }); }); L255483: t255484; });
{ Finally fin_255488([&] {
(void)({ Value t255490; t255490 = ({ const Value t255491 = get(self, NM(78), SITE(165039)); const Value t255492 = get(t255491, NM(76), SITE(165040)); if (t255492.none()) goto L255489; call(t255492, t255491, nullptr, uint32_t(0)); }); L255489: t255490; });
});
{
(void)({ const Value t255493 = self; ({ const Value t255494[] = {t_103846, light5_103847}; invoke(t255493, NM(302), SITE(165041), t255494, uint32_t(2)); }); });
}
}
return undefined;
}
// lie 154382
Value w18205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103931 = c[0]; Value pos_103932 = c[1]; 
if (truthy(get(self, NM(3885), SITE(165393)))) {
(void)({ const Value t255873 = get(self, NM(3885), SITE(165394)); set(w_103931, NM(1812), t255873, SITE(165395)); t255873; });
} else {
(void)eraseName(w_103931, NM(1812));
}
(void)({ const Value t255876 = (truthy(get(self, NM(3884), SITE(165397))) ? ({ const Value t255874 = self; ({ const Value t255875[] = {w_103931}; invoke(t255874, NM(1344), SITE(165396), t255875, uint32_t(1)); }); }) : null); set(w_103931, NM(1126), t255876, SITE(165398)); t255876; });
Value id_103933 = ({ const Value t255877 = get(self, NM(3885), SITE(165399)); truthy(t255877) ? t255877 : TX(2); });
return Value((Jround((num(({ Value t255879 = f4178(w_103931, pos_103932, ({ const Value t255878[] = {w_103931}; call(G.siteOf_3712, undefined, t255878, uint32_t(1)); })); add(t255879, Value((equal(id_103933, TX(3420)) ? 300.0 : (equal(id_103933, TX(3419)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// flat11 154980
Value w18294(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_104476 = c[0]; 
return ({ const Value t257053[] = {({ const Value t257054 = self; ({ const Value t257055[] = {q2_104476}; invoke(t257054, NM(3887), SITE(166411), t257055, uint32_t(1)); }); })}; call(G.css2_1915, undefined, t257053, uint32_t(1)); });
}
// way 156337
Value w18410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104963 = c[0]; Value v_104964 = c[1]; Value was_104965 = c[2]; 
Value D10_104966 = get(self, NM(1035), SITE(168298)); Value f3_104967 = get(self, NM(473), SITE(168299)); Value note2_104968 = Value(function(w18411, "note2", 2, {self}, 2));
if (truthy(({ const Value t258767 = get(D10_104966, NM(531), SITE(168300)); !truthy(t258767) ? t258767 : Value(!truthy(get(was_104965, NM(531), SITE(168301)))); }))) {
{
(void)({ const Value t258768[] = {TX(14381), Value(4.5)}; call(note2_104968, undefined, t258768, uint32_t(2)); });
(void)({ Value t258770 = get(self, NM(119), SITE(168303)); ({ const Value t258769 = get(D10_104966, NM(531), SITE(168302)); set(t258770, NM(57), t258769, SITE(168304)); t258769; }); });
(void)({ Value t258772 = get(self, NM(119), SITE(168307)); ({ const Value t258771 = get(get(f3_104967, NM(556), SITE(168305)), NM(78), SITE(168306)); set(t258772, NM(139), t258771, SITE(168308)); t258771; }); });
}
} else {
if (truthy(({ const Value t258774 = ({ const Value t258773 = get(was_104965, NM(3929), SITE(168309)); !truthy(t258773) ? t258773 : Value(!truthy(get(was_104965, NM(1126), SITE(168310)))); }); !truthy(t258774) ? t258774 : Value(!truthy(get(self, NM(585), SITE(168311)))); }))) {
{
if (truthy(({ const Value t258776 = ({ const Value t258775 = get(was_104965, NM(531), SITE(168312)); !truthy(t258775) ? t258775 : Value(!truthy(get(D10_104966, NM(531), SITE(168313)))); }); !truthy(t258776) ? t258776 : Value(!truthy(get(D10_104966, NM(396), SITE(168314)))); }))) {
(void)({ const Value t258777[] = {TX(3320), Value(2.0)}; call(note2_104968, undefined, t258777, uint32_t(2)); });
} else {
if (!truthy(get(f3_104967, NM(556), SITE(168315)))) {
(void)({ const Value t258778[] = {TX(255), Value(3.5)}; call(note2_104968, undefined, t258778, uint32_t(2)); });
} else {
if (({ Value t258779 = get(D10_104966, NM(396), SITE(168316)); !equal(t258779, get(was_104965, NM(3928), SITE(168317))); })) {
(void)({ const Value t258780[] = {(truthy(get(D10_104966, NM(396), SITE(168318))) ? TX(2507) : TX(3320)), Value((truthy(get(D10_104966, NM(396), SITE(168319))) ? 2.3 : 2.0))}; call(note2_104968, undefined, t258780, uint32_t(2)); });
}
}
}
}
} else {
if (truthy(({ const Value t258782 = ({ const Value t258781 = get(was_104965, NM(531), SITE(168320)); !truthy(t258781) ? t258781 : Value(!truthy(get(D10_104966, NM(531), SITE(168321)))); }); !truthy(t258782) ? t258782 : get(D10_104966, NM(396), SITE(168322)); }))) {
(void)({ const Value t258783[] = {TX(2507), Value(2.3)}; call(note2_104968, undefined, t258783, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t258785 = ({ const Value t258784 = get(D10_104966, NM(463), SITE(168323)); !truthy(t258784) ? t258784 : Value(!truthy(get(was_104965, NM(1126), SITE(168324)))); }); !truthy(t258785) ? t258785 : Value(less(v_104964, Value(0.0), 1)); }))) {
(void)({ const Value t258786[] = {TX(1187), Value(3.0)}; call(note2_104968, undefined, t258786, uint32_t(2)); });
}
return undefined;
}
// cell3 156761
double f18461(Value q2_105247, double tight2_105243) { 
return (equal(element(q2_105247, 0.0), TX(5208)) ? (56.0 - (tight2_105243 / 2.0)) : ((equal(element(q2_105247, 0.0), TX(5200)) || equal(element(q2_105247, 0.0), TX(5209))) ? 38.0 : (52.0 - (tight2_105243 * 1.25))));
}
// function 156788
Value w18470(const Call& c) { (void)c;   Box* L3_105264 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_105272 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_105273 = c[0]; Value i2_105274 = c[1]; 
if (({ Value t259832 = element(q3_105273, 2.0); less(t259832, element(({ Value t259831 = L3_105264->v; element(t259831, k_105272->v); }), 2.0), 3); })) {
(void)(k_105272->v = i2_105274);
}
return undefined;
}
// paints 157804
Value w18564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105706 = c[0]; Value w_105707 = c[1]; Value h4_105708 = c[2]; Value hy2_105709 = c[3]; Value vx_105710 = c[4]; 

Value zs_105713 = ({ const Value t260838 = Value(array()); set(self, NM(3964), t260838, SITE(170518)); t260838; });
{ double z_105728 = 1.3;
for (; (z_105728 < 420.0); (void)(z_105728 = (z_105728 * 1.17))) {
(void)({ const Value t260840 = zs_105713; ({ const Value t260841[] = {Value(z_105728)}; invoke(t260840, NM(2), SITE(170519), t260841, uint32_t(1)); }); });
} }
double s2_105714 = (Jmin(num(w_105707), num(h4_105708)) * 0.33);
return made(SHAPE(2519), {f18565(Value(0.0), hy2_105709, listed({listed({Value(0.0), TX(14548)}), listed({Value(0.42), TX(14549)}), listed({Value(0.76), TX(14550)}), listed({Value(0.92), TX(14551)}), listed({Value(1.0), TX(14552)})}), x_105706), ({ Value t260842 = add(vx_105710, Value((s2_105714 * 0.45))); double t260843 = (num(hy2_105709) - 4.0); f18566(t260842, t260843, (s2_105714 * 1.5), listed({listed({Value(0.0), TX(14553)}), listed({Value(0.16), TX(14554)}), listed({Value(1.0), TX(14555)})}), x_105706); }), listed({TX(14556), TX(14557), TX(14558)}), f18565(hy2_105709, h4_105708, listed({listed({Value(0.0), TX(14559)}), listed({Value(0.3), TX(14560)}), listed({Value(1.0), TX(14561)})}), x_105706), TX(14562), f18565(hy2_105709, h4_105708, listed({listed({Value(0.0), TX(14563)}), listed({Value(1.0), TX(14564)})}), x_105706), f18565(hy2_105709, h4_105708, listed({listed({Value(0.0), TX(14565)}), listed({Value(0.12), TX(14566)}), listed({Value(1.0), TX(14567)})}), x_105706), TX(14568), listed({TX(14569), TX(14570), TX(14571)}), f18566(Value(0.0), 0.0, (Jmin(num(w_105707), num(h4_105708)) * 0.055), listed({listed({Value(0.0), TX(14572)}), listed({Value(0.3), TX(14573)}), listed({Value(1.0), TX(14574)})}), x_105706), (less(w_105707, h4_105708, 1) ? null : ({ double t260844 = (num(h4_105708) * 0.9); f18565(Value(t260844), h4_105708, listed({listed({Value(0.0), TX(5191)}), listed({Value(1.0), TX(5368)})}), x_105706); }))});
}
// told2 158836
Value w18627(const Call& c) { (void)c;     Value x_105877 = c[0]; 
return Value(equal(get(get(x_105877, NM(253), SITE(170935)), NM(2075), SITE(170936)), TX(3044)));
}
// ask 158861
Value w18634(const Call& c) { (void)c;      
return listed({TX(14611), listed({listed({TX(9), TX(14612), TX(14613)}), listed({TX(14614), TX(14615), TX(14616)})})});
}
// log 158989
Value w18672(const Call& c) { (void)c;     Value x_105918 = c[0]; Value k_105919 = c[1]; 
return glue({TX(14765), (equal(k_105919, TX(14755)) ? TX(14766) : TX(14767))});
}
// tease 159046
Value w18691(const Call& c) { (void)c;      
return TX(14823);
}
// none 159134
Value w18718(const Call& c) { (void)c;     Value x_105963 = c[0]; Value D10_105964 = c[1]; 
(void)f5287(x_105963, TX(2), D10_105964);
return (equal(get(get(x_105963, NM(208), SITE(171018)), NM(2062), SITE(171019)), TX(65)) ? TX(14968) : TX(14969));
}
// function 160264
Value w18969(const Call& c) { Globals& G = *now_; (void)c;   const Value part2_106257 = c.fn->held_()[0];  Value m3_106258 = c[0]; Value x_106259 = c[1]; 
return (equal(get(({ Value t261694 = G.FAULTS_5111; element(t261694, get(x_106259, NM(208), SITE(171397))); }), NM(1851), SITE(171398)), part2_106257) ? Value((num(m3_106258) * ({ Value t261693 = get(({ Value t261691 = G.FAULTS_5111; element(t261691, get(x_106259, NM(208), SITE(171394))); }), NM(163), SITE(171395)); Jpow(num(t261693), num(({ const Value t261692 = get(x_106259, NM(271), SITE(171396)); !t261692.none() ? t261692 : Value(1.0); }))); }))) : m3_106258);
}
// baseOf2 160265
Value w18970(const Call& c) { Globals& G = *now_; (void)c;     Value i_106260 = c[0]; 
Value c2_106261 = element(G.CARS4_5089, i_106260);
return made(SHAPE(2541), {get(c2_106261, NM(1998), SITE(171399)), get(c2_106261, NM(84), SITE(171400)), get(c2_106261, NM(2097), SITE(171401)), get(c2_106261, NM(2000), SITE(171402)), get(c2_106261, NM(2096), SITE(171403))});
}
// coatOf 160285
Value w18975(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106277 = c[0]; 
return ({ const Value t261713 = get(c2_106277, NM(1163), SITE(171411)); !t261713.none() ? t261713 : ({ const Value t261712[] = {Value(7.0), get(c2_106277, NM(148), SITE(171412)), get(c2_106277, NM(50), SITE(171413))}; call(G.coatFor_5167, undefined, t261712, uint32_t(3)); }); });
}
// u 161888
Value f19291(double k_106859, Value s2_106854, Value day17_106857, Value id_106855) { Globals& G = *now_; 
return ({ const Value t263459[] = {({ const Value t263460 = get(s2_106854, NM(144), SITE(172745)); truthy(t263460) ? t263460 : Value(1.0); }), add(day17_106857, Value((400.0 * num(get(s2_106854, NM(427), SITE(172746)))))), Value(double(i32(num(id_106855)) | i32(0.0))), Value(k_106859)}; call(G.hash_260, undefined, t263459, uint32_t(4)); });
}
// gain 162129
Value w19310(const Call& c) { (void)c;     Value s2_106896 = c[0]; Value e_106897 = c[1]; Value id_106898 = c[2]; Value p_106899 = c[3]; 
Value l_106900 = ({ Value t263547; t263547 = ({ const Value t263549 = ({ Value t263548 = get(s2_106896, NM(2111), SITE(172813)); element(t263548, get(e_106897, NM(2138), SITE(172814))); }); if (t263549.none()) goto L263546; element(t263549, id_106898); }); L263546: t263547; }); double k_106901 = (std::ceil((num(get(s2_106896, NM(1983), SITE(172815))) / 2.0)) - 1.0);
if (truthy(l_106900)) {
(void)({ const Value t263551 = add(({ const Value t263550 = element(l_106900, k_106901); truthy(t263550) ? t263550 : Value(0.0); }), p_106899); put(l_106900, Value(k_106901), t263551); t263551; });
}
return undefined;
}
// southern 162759
Value w19322(const Call& c) { (void)c;     Value s2_106925 = c[0]; 
return made(SHAPE(2567), {Value(Jpow(({ Value t263595 = add(get(get(s2_106925, NM(1995), SITE(172856)), NM(2088), SITE(172857)), Value(2.0)); (num(t263595) / num(add(get(get(s2_106925, NM(1995), SITE(172858)), NM(1106), SITE(172859)), Value(5.0)))); }), 1.5)), ({ Value t263597 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t263597, ({ const Value t263596 = get(get(s2_106925, NM(2008), SITE(172860)), NM(2202), SITE(172861)); truthy(t263596) ? t263596 : Value(0.0); })); })});
}
// paid 162977
Value w19350(const Call& c) { (void)c;     Value q2_106983 = c[0]; Value s2_106984 = c[1]; 
Value l_106985 = ({ const Value t263713 = ({ const Value t263711 = ({ const Value t263710 = get(q2_106983, NM(2099), SITE(172995)); truthy(t263710) ? t263710 : Value(array()); }); ({ const Value t263712[] = {global(NM(536), SITE(172996))}; invoke(t263711, NM(53), SITE(172997), t263712, uint32_t(1)); }); }); ({ const Value t263714[] = {Value(function(w19351, "", 1, {q2_106983, s2_106984}, 2))}; invoke(t263713, NM(16), SITE(172998), t263714, uint32_t(1)); }); });
return (less(lengthOf(l_106985, SITE(173001)), Value(1.0), 1) ? glue({element(l_106985, 0.0), TX(15952), ({ const Value t263717 = ({ const Value t263715 = l_106985; ({ const Value t263716[] = {Value(1.0)}; invoke(t263715, NM(237), SITE(172999), t263716, uint32_t(1)); }); }); ({ const Value t263718[] = {TX(64)}; invoke(t263717, NM(17), SITE(173000), t263718, uint32_t(1)); }); }), TX(15953)}) : TX(2));
}
// star 164819
Value w19722(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_5447;
}
// highFor 164934
Value w19741(const Call& c) { (void)c;     Value G17_107807 = c[0]; Value t266456 = c[1]; if (t266456.undef()) t266456 = get(G17_107807, NM(227), SITE(175935)); Value H6_107808 = t266456; 
return Value(Jmax(0.42, ({ Value t266457 = add(H6_107808, Value(0.27)); (num(t266457) - num(get(G17_107807, NM(717), SITE(175936)))); })));
}
// mixc15 165496
Value w19782(const Call& c) { (void)c;     Value a2_107941 = c[0]; Value b_107942 = c[1]; Value u_107943 = c[2]; 
return ({ const Value t266890 = a2_107941; ({ const Value t266891[] = {Value(function(w19783, "", 2, {b_107942, u_107943}, 2))}; invoke(t266890, NM(16), SITE(176162), t266891, uint32_t(1)); }); });
}
// function 165996
Value w19887(const Call& c) { (void)c;     Value c2_108217 = c[0]; 
return ({ const Value t267582 = get(c2_108217, NM(1122), SITE(176711)); truthy(t267582) ? t267582 : get(get(c2_108217, NM(457), SITE(176712)), NM(102), SITE(176713)); });
}
// function 166744
Value w20004(const Call& c) { (void)c;     Value p2_108400 = c[0]; 
(void)({ const Value t268094 = p2_108400; ({ const Value t268095[] = {TX(16708), TX(16709)}; invoke(t268094, NM(253), SITE(177116), t268095, uint32_t(2)); }); });
(void)({ const Value t268096 = p2_108400; ({ const Value t268097[] = {TX(16708), Value(0.0), TX(16710), Value(0.003)}; invoke(t268096, NM(253), SITE(177117), t268097, uint32_t(4)); }); });
return undefined;
}
// function 167238
Value w20045(const Call& c) { (void)c;     Value c2_108503 = c[0]; 
return ({ const Value t268393 = c2_108503; ({ const Value t268394[] = {TX(1429), Value(function(w20046, "", 1, {c2_108503}, 2))}; invoke(t268393, NM(2288), SITE(177316), t268394, uint32_t(2)); }); });
}
// function 167840
Value w20150(const Call& c) { (void)c;   const Value c2_108753 = c.fn->held_()[0]; const double a2_108754 = num(c.fn->held_()[1]);  Value p_108755 = c[0]; 
return ({ const Value t269193 = p_108755; ({ const Value t269194[] = {Value(0.0), Value(0.0), Value(function(w20151, "", 1, {c2_108753}, 2)), Value(a2_108754)}; invoke(t269193, NM(463), SITE(177851), t269194, uint32_t(4)); }); });
}
// at 169823
Value w20362(const Call& c) { (void)c;   const Value h4_109347 = c.fn->held_()[0]; const Value k_109346 = c.fn->held_()[1];  Value t_109350 = c[0]; 
return made(SHAPE(2671), {({ const Value t270454 = h4_109347; ({ const Value t270455[] = {t_109350}; invoke(t270454, NM(54), SITE(178722), t270455, uint32_t(1)); }); }), listed({({ const Value t270456 = k_109346; ({ const Value t270457[] = {t_109350}; invoke(t270456, NM(54), SITE(178723), t270457, uint32_t(1)); }); })})});
}
// function 169867
Value w20374(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_109389 = c.fn->held_()[0]; const double a2_109383 = num(c.fn->held_()[1]);  Value p_109390 = c[0]; 
bool low9_109391 = (equal(get(m3_109389, NM(151), SITE(178825)), TX(1129)) && ({ Value t270581 = get(m3_109389, NM(149), SITE(178826)); equal(t270581, ({ 0.0; undefined; })); })); Value hx7_109392 = ({ Value t270583 = get(m3_109389, NM(7), SITE(178827)); add(t270583, Value(((low9_109391 ? 0.3 : 0.02) * num(({ const Value t270582 = get(m3_109389, NM(152), SITE(178828)); truthy(t270582) ? t270582 : Value(1.0); }))))); }); double hy2_109393 = (low9_109391 ? 0.4 : 0.82);
(void)({ const Value t270584 = p_109390; ({ const Value t270585[] = {listed({listed({Value((a2_109383 + 0.02)), Value(0.34)}), listed({({ const Value t270586[] = {Value(a2_109383), hx7_109392, Value(0.5)}; call(G.mix28_5644, undefined, t270586, uint32_t(3)); }), Value(({ Value t270588 = ({ const Value t270587[] = {Value(0.34), Value(hy2_109393), Value(0.5)}; call(G.mix28_5644, undefined, t270587, uint32_t(3)); }); (num(t270588) - Jmin(0.05, ((num(hx7_109392) - a2_109383) * 0.02))); }))}), listed({hx7_109392, Value(hy2_109393)})}), TX(3995), Value(0.018)}; invoke(t270584, NM(210), SITE(178829), t270585, uint32_t(3)); }); });
(void)({ const Value t270589 = p_109390; ({ const Value t270590[] = {Value((num(hx7_109392) - 0.035)), Value((hy2_109393 - 0.03)), Value(0.07), Value(0.065), TX(2719), Value(1.0), Value(0.01)}; invoke(t270589, NM(165), SITE(178830), t270590, uint32_t(7)); }); });
(void)({ const Value t270591 = p_109390; ({ const Value t270592[] = {Value((a2_109383 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2719)}; invoke(t270591, NM(165), SITE(178831), t270592, uint32_t(5)); }); });
return undefined;
}
// tone2 170041
Value w20420(const Call& c) { Globals& G = *now_; (void)c;     Value room8_109470 = c[0]; 
return get(({ const Value t270714 = ({ const Value t270713 = element(G.ROOMS4_5664, room8_109470); truthy(t270713) ? t270713 : ({ Value t270712 = G.ROOMS4_5664; element(t270712, element(G.SAME2_5662, room8_109470)); }); }); truthy(t270714) ? t270714 : get(G.ROOMS4_5664, NM(1457), SITE(178931)); }), NM(318), SITE(178932));
}
// function 170936
Value w20530(const Call& c) { Globals& G = *now_; (void)c;   const Value l_109771 = c.fn->held_()[0]; const Value V5_109770 = c.fn->held_()[1];  Value m3_109776 = c[0]; Value n3_109777 = c[1]; 
return ({ const Value t271963 = l_109771; ({ const Value t271964[] = {made(SHAPE(2659), {add(TX(2206), n3_109777), ({ const Value t271965 = V5_109770; ({ const Value t271966[] = {Value((num(m3_109776) - 0.6))}; invoke(t271965, NM(122), SITE(180146), t271966, uint32_t(1)); }); }), Value(({ Value t271968 = get(V5_109770, NM(127), SITE(180147)); (num(t271968) - ({ double t271967 = (G.HIGH5_5369 - 0.25); (t271967 * num(get(V5_109770, NM(87), SITE(180148)))); })); })), Value((1.2 * num(get(V5_109770, NM(87), SITE(180149))))), Value((0.25 * num(get(V5_109770, NM(87), SITE(180150)))))})}; invoke(t271963, NM(2), SITE(180151), t271964, uint32_t(1)); }); });
}
// at15 171261
Value f20584(Value m3_109997, Value y_109998, Value f3_109999, Value p_109988, Value X_109991, Value B13_109994, Value k_109995) { 
return ({ const Value t272674 = p_109988; ({ const Value t272675[] = {({ const Value t272676[] = {m3_109997}; call(X_109991, undefined, t272676, uint32_t(1)); }), Value((num(B13_109994) - (num(y_109998) * num(k_109995)))), f3_109999}; invoke(t272674, NM(54), SITE(180881), t272675, uint32_t(3)); }); });
}
Value w20584(const Call& c) { (void)c; const Value p_109988 = c.fn->held_()[0]; const Value X_109991 = c.fn->held_()[1]; const Value B13_109994 = c.fn->held_()[2]; const Value k_109995 = c.fn->held_()[3]; return Value(f20584(c[0], c[1], c[2], p_109988, X_109991, B13_109994, k_109995)); }
// on10 171495
Value w20642(const Call& c) { (void)c;     Value t_110114 = c[0]; Value a2_110115 = c[1]; Value b_110116 = c[2]; 
return Value((less(t_110114, a2_110115, 3) && less(t_110114, b_110116, 0)));
}
// spot4 171675
Value w20675(const Call& c) { (void)c;     Value P16_110206 = c[0]; 
return Value(({ Value t273231 = add(get(P16_110206, NM(165), SITE(181372)), Value(0.3)); Jmin(num(t273231), (num(get(P16_110206, NM(332), SITE(181373))) - 1.6)); }));
}
// ring5 171980
Value w20709(const Call& c) { (void)c;     Value p_110285 = c[0]; Value x_110286 = c[1]; Value y_110287 = c[2]; Value d_110288 = c[3]; Value u_110289 = c[4]; 
(void)({ const Value t273356 = p_110285; ({ const Value t273357[] = {Value((num(x_110286) - 3.0)), Value((num(y_110287) - 1.3)), Value(6.0), Value(4.0), TX(1733), Value(0.0)}; invoke(t273356, NM(165), SITE(181462), t273357, uint32_t(6)); }); });
(void)({ const Value t273358 = p_110285; ({ const Value t273359[] = {x_110286, y_110287, Value(function(w20710, "", 1, {u_110289, d_110288}, 2))}; invoke(t273358, NM(463), SITE(181463), t273359, uint32_t(3)); }); });
return undefined;
}
// function 173928
Value w20981(const Call& c) { (void)c;     Value a2_111410 = c[0]; Value b_111411 = c[1]; 
return Value(({ double t276253 = std::fabs(num(element(b_111411, 1.0))); (t276253 - std::fabs(num(element(a2_111410, 1.0)))); }));
}
// still 174018
Value w20989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t276284 = ({ Value t276281; t276281 = ({ const Value t276282 = get(self, NM(3637), SITE(183624)); const Value t276283 = get(t276282, NM(2437), SITE(183625)); if (t276283.none()) goto L276280; call(t276283, t276282, nullptr, uint32_t(0)); }); L276280: t276281; }); !t276284.none() ? t276284 : Value(2.0); })));
}
// make6 174088
Value f20999(Value w_111443, double d_111442, double h4_111444) { 
Value c2_111446 = ({ const Value t276369 = global(NM(5), SITE(183725)); ({ const Value t276370[] = {TX(19)}; invoke(t276369, NM(41), SITE(183726), t276370, uint32_t(1)); }); });
(void)({ const double t276371 = Jround((num(w_111443) * d_111442)); set(c2_111446, NM(29), Value(t276371), SITE(183727)); t276371; });
(void)({ const double t276372 = Jround((h4_111444 * d_111442)); set(c2_111446, NM(42), Value(t276372), SITE(183728)); t276372; });
return c2_111446;
}
// constructor 174453
Value w21045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_111611 = c[0]; 
(void)({ const Value t276858[] = {app_111611, TX(17469), listed({TX(4601), TX(1033), TX(4489), TX(4484), TX(1333), TX(4710), TX(1130), TX(4460)})}; superCall(self, c.fn, t276858, uint32_t(3), fresh); });
(void)({ const Value t276859 = get(self, NM(84), SITE(184086)); ({ const Value t276860[] = {TX(17272), TX(17470)}; invoke(t276859, NM(90), SITE(184087), t276860, uint32_t(2)); }); });
return self;
}
// live 175126
Value w21134(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112048 = c.fn->held_()[0];  Value p_112049 = c[0]; Value t_112050 = c[1]; 
(void)({ const Value t277893[] = {p_112049, get(q2_112048, NM(2774), SITE(184606)), Value(7.7), Value((-1.0))}; call(G.auto_5901, undefined, t277893, uint32_t(4)); });
(void)({ const Value t277894[] = {p_112049, Value(4.6), TX(2967), made(SHAPE(2812), {t_112050, TX(1015), TX(966), TX(1841)})}; call(G.man2_5897, undefined, t277894, uint32_t(4)); });
Value u_112051 = ({ const Value t277895[] = {t_112050, Value(3.2), Value(4.2)}; call(G.st3_5844, undefined, t277895, uint32_t(3)); });
(void)({ const Value t277896[] = {p_112049, Value(5.75), TX(3407), made(SHAPE(2813), {t_112050, Value((-1.0)), Value(0.0), TX(88), Value(0.0), made(SHAPE(1456), {(truthy(u_112051) ? listed({({ const Value t277897[] = {Value(0.12), Value(0.4), u_112051}; call(G.mix38_5889, undefined, t277897, uint32_t(3)); }), ({ const Value t277898[] = {Value((-0.2)), Value((-0.12)), u_112051}; call(G.mix38_5889, undefined, t277898, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t277899[] = {t_112050}; call(G.sin9_5892, undefined, t277899, uint32_t(1)); })))))})), (less(t_112050, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_112051)))), Value((0.05 * num(({ const Value t277900[] = {Value((num(t_112050) * 2.1))}; call(G.sin9_5892, undefined, t277900, uint32_t(1)); }))))})})}; call(G.man2_5897, undefined, t277896, uint32_t(4)); });
if (less(t_112050, Value(3.2), 0)) {
(void)({ const Value t277901[] = {p_112049, Value(5.46), Value(1.16), TX(4157)}; call(G.cup3_5907, undefined, t277901, uint32_t(4)); });
} else {
(void)({ const Value t277902 = p_112049; ({ const Value t277903[] = {Value((5.75 - num(({ const Value t277904[] = {Value(0.14), Value(0.47), u_112051}; call(G.mix38_5889, undefined, t277904, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_112051)))), Value(function(w21135, "", 1, {}, 2)), Value(0.12)}; invoke(t277902, NM(463), SITE(184607), t277903, uint32_t(4)); }); });
}
(void)({ const Value t277905[] = {p_112049, t_112050, Value(4.9), Value(1.26)}; call(G.steam3_5905, undefined, t277905, uint32_t(4)); });
return undefined;
}
// function 175524
Value w21204(const Call& c) { (void)c;     Value p2_112225 = c[0]; 
(void)({ const Value t278316 = p2_112225; ({ const Value t278317[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5268)}; invoke(t278316, NM(150), SITE(184790), t278317, uint32_t(4)); }); });
(void)({ const Value t278318 = p2_112225; ({ const Value t278319[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(7155), Value(0.035)}; invoke(t278318, NM(290), SITE(184791), t278319, uint32_t(3)); }); });
(void)({ const Value t278320 = p2_112225; ({ const Value t278321[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(7155)}; invoke(t278320, NM(165), SITE(184792), t278321, uint32_t(5)); }); });
(void)({ const Value t278322 = p2_112225; ({ const Value t278323[] = {Value((-0.3)), Value(0.03), Value(function(w21205, "", 1, {}, 2))}; invoke(t278322, NM(463), SITE(184793), t278323, uint32_t(3)); }); });
return undefined;
}
// drops 176563
Value w21346(const Call& c) { Globals& G = *now_; (void)c;     Value p_112673 = c[0]; Value t_112674 = c[1]; Value w_112675 = c[2]; Value h4_112676 = c[3]; Value n3_112677 = c[4]; 
(void)({ const Value t279439[] = {p_112673, t_112674, w_112675, h4_112676, n3_112677, Value(3.0)}; call(G.rain_5902, undefined, t279439, uint32_t(6)); });
(void)({ const Value t279440[] = {p_112673, t_112674, w_112675, Value(Jround((num(n3_112677) / 4.0)))}; call(G.splash_5903, undefined, t279440, uint32_t(4)); });
return undefined;
}
// live 176886
Value w21403(const Call& c) { Globals& G = *now_; (void)c;     Value p_112844 = c[0]; Value t_112845 = c[1]; Value q2_112846 = c[2]; 
if (equal(get(q2_112846, NM(1066), SITE(185551)), TX(1002))) {
(void)({ const Value t279903[] = {p_112844, Value(0.56), Value(0.03), TX(4157), Value(0.9)}; call(G.MUG_6002, undefined, t279903, uint32_t(5)); });
}
if (equal(get(q2_112846, NM(1066), SITE(185552)), TX(365))) {
{
(void)({ const Value t279904 = p_112844; ({ const Value t279905[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(17833), G.INK22_5942, Value(0.003), Value(0.001)}; invoke(t279904, NM(165), SITE(185553), t279905, uint32_t(8)); }); });
(void)({ const Value t279906 = p_112844; ({ const Value t279907[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4561), Value(0.0)}; invoke(t279906, NM(165), SITE(185554), t279907, uint32_t(6)); }); });
}
}
return undefined;
}
// fridge 176893
Value w21404(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t279908[] = {Value(0.82), Value(0.04), Value(function(w21405, "", 4, {}, 2)), made(SHAPE(2859), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4489), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT3_5985, undefined, t279908, uint32_t(4)); });
}
// back 176963
Value w21418(const Call& c) { Globals& G = *now_; (void)c;     Value p_112879 = c[0]; Value w_112880 = c[1]; Value h4_112881 = c[2]; 
(void)({ const Value t280048[] = {p_112879, w_112880, h4_112881, made(SHAPE(2861), {listed({TX(4810), TX(17908)}), listed({TX(17909), TX(17910)}), TX(17911), TX(17912), Value(0.7), Value(0.2)})}; call(G.strip3_5979, undefined, t280048, uint32_t(4)); });
(void)({ const Value t280049[] = {p_112879, Value(4.5), Value(0.42)}; call(G.eye3_5956, undefined, t280049, uint32_t(3)); });
(void)({ const Value t280050[] = {p_112879, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_5957, undefined, t280050, uint32_t(4)); });
(void)({ const Value t280051[] = {p_112879, w_112880, Value((-0.42)), TX(17860), TX(17861), Value(30.0)}; call(G.grass2_5950, undefined, t280051, uint32_t(6)); });
return undefined;
}
// kiosk 176975
Value w21420(const Call& c) { (void)c;     Value q2_112886 = c[0]; 
return made(SHAPE(2853), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4674), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4484), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(4807), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w21421, "back", 3, {}, 2)), Value(function(w21423, "live", 3, {}, 2))});
}
// live 177110
Value w21444(const Call& c) { (void)c;     Value p_112931 = c[0]; Value t_112932 = c[1]; Value q2_112933 = c[2]; 
(void)({ const Value t280241 = q2_112933; ({ const Value t280242[] = {p_112931, t_112932, TX(2863), Value(1.75), made(SHAPE(578), {TX(87)})}; invoke(t280241, NM(2057), SITE(185691), t280242, uint32_t(5)); }); });
(void)({ const Value t280243 = q2_112933; ({ const Value t280244[] = {p_112931, t_112932, TX(2973), Value(3.35), made(SHAPE(1347), {Value((-1.0)), TX(1290)})}; invoke(t280243, NM(2057), SITE(185692), t280244, uint32_t(5)); }); });
return undefined;
}
// function 177212
Value w21460(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112971 = c[0]; 
(void)({ const Value t280396 = p2_112971; ({ const Value t280397[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(17990), G.INK22_5942, Value(0.02)}; invoke(t280396, NM(165), SITE(185753), t280397, uint32_t(7)); }); });
(void)({ const Value t280398 = p2_112971; ({ const Value t280399[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(17991)}; invoke(t280398, NM(165), SITE(185754), t280399, uint32_t(5)); }); });
(void)({ const Value t280400 = p2_112971; ({ const Value t280401[] = {Value(0.02), Value(0.45), Value(function(w21461, "", 1, {}, 2))}; invoke(t280400, NM(463), SITE(185755), t280401, uint32_t(3)); }); });
return undefined;
}
// doorstep 177883
Value w21578(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113297 = c[0]; 
return ({ const Value t281254[] = {Value(1.0), Value(0.0), Value(function(w21579, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(18126), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w21580, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281254, uint32_t(4)); });
}
// what 178465
Value w21701(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113685 = c[0]; 
(void)({ const Value t282214 = get(p2_113685, NM(7), SITE(186578)); invoke(t282214, NM(35), SITE(186579), nullptr, uint32_t(0)); });
(void)({ const Value t282215 = get(p2_113685, NM(7), SITE(186580)); ({ const Value t282216[] = {Value(0.56), Value((-0.3))}; invoke(t282215, NM(207), SITE(186581), t282216, uint32_t(2)); }); });
(void)({ const Value t282217 = get(p2_113685, NM(7), SITE(186582)); ({ const Value t282218[] = {Value((-0.35))}; invoke(t282217, NM(654), SITE(186583), t282218, uint32_t(1)); }); });
(void)({ const Value t282219 = p2_113685; ({ const Value t282220[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK22_5942, Value(0.034)}; invoke(t282219, NM(252), SITE(186584), t282220, uint32_t(7)); }); });
(void)({ const Value t282221 = p2_113685; ({ const Value t282222[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18283), Value(0.024)}; invoke(t282221, NM(252), SITE(186585), t282222, uint32_t(7)); }); });
(void)({ const Value t282223 = get(p2_113685, NM(7), SITE(186586)); invoke(t282223, NM(40), SITE(186587), nullptr, uint32_t(0)); });
return undefined;
}
// function 178552
Value w21723(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113752 = c[0]; 
(void)({ const Value t282344 = p3_113752; ({ const Value t282345[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(17052), G.INK22_5942, Value(0.002)}; invoke(t282344, NM(150), SITE(186651), t282345, uint32_t(6)); }); });
(void)({ const Value t282346 = p3_113752; ({ const Value t282347[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18289), G.INK22_5942, Value(0.001)}; invoke(t282346, NM(150), SITE(186652), t282347, uint32_t(6)); }); });
(void)({ const Value t282348 = p3_113752; ({ const Value t282349[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(17052), G.INK22_5942, Value(0.0018)}; invoke(t282348, NM(259), SITE(186653), t282349, uint32_t(4)); }); });
for (Walk t282350(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t282350.next();) { Value b_113753 = t282350.now();
(void)({ const Value t282351 = p3_113752; ({ const Value t282352[] = {listed({listed({Value(0.008), b_113753}), listed({Value(0.016), Value((num(b_113753) - 0.004))}), listed({Value(0.008), Value((num(b_113753) - 0.009))})}), TX(17052), G.INK22_5942, Value(0.0014)}; invoke(t282351, NM(259), SITE(186654), t282352, uint32_t(4)); }); });
}
return undefined;
}
// function 178717
Value w21747(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_113829 = c.fn->held_()[0]; const Value t_113831 = c.fn->held_()[1];  Value p2_113835 = c[0]; 
if (truthy(get(E2_113829, NM(3189), SITE(186865)))) {
(void)({ Arr* t282588 = array(3); t282588->push(p2_113835); spread(t282588, get(E2_113829, NM(3189), SITE(186866))); t282588->push(t_113831); const Value t282588r = call(G.pennant_5959, undefined, t282588->a, uint32_t(t282588->n)); keep(t282588); t282588r; });
}
(void)({ const Value t282589 = E2_113829; ({ const Value t282590[] = {p2_113835, t_113831, self}; invoke(t282589, NM(945), SITE(186867), t282590, uint32_t(3)); }); });
if (truthy(({ const Value t282591 = get(E2_113829, NM(2357), SITE(186868)); !truthy(t282591) ? t282591 : Value(!truthy(get(self, NM(1732), SITE(186869)))); }))) {
{
(void)({ const Value t282592[] = {p2_113835, t_113831, element(get(E2_113829, NM(2357), SITE(186870)), 0.0), element(get(E2_113829, NM(2357), SITE(186871)), 1.0), ({ const Value t282593 = element(get(E2_113829, NM(2357), SITE(186872)), 2.0); truthy(t282593) ? t282593 : Value(0.22); }), ({ const Value t282594 = element(get(E2_113829, NM(2357), SITE(186873)), 3.0); truthy(t282594) ? t282594 : Value(1.7); })}; call(G.moth_5939, undefined, t282592, uint32_t(6)); });
}
}
return undefined;
}
// put 178822
Value w21756(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_113861 = c[0]; Value S37_113862 = c[1]; 
Value x_113863 = ({ const Value t282720 = get(self, NM(3637), SITE(186986)); invoke(t282720, NM(2072), SITE(186987), nullptr, uint32_t(0)); });
(void)({ const Value t282721 = art2_113861; ({ const Value t282722[] = {made(SHAPE(2944), {({ const Value t282723 = listed({get(S37_113862, NM(50), SITE(186988)), get(S37_113862, NM(206), SITE(186989)), get(get(x_113863, NM(78), SITE(186990)), NM(144), SITE(186991)), get(x_113863, NM(153), SITE(186992)), get(get(get(x_113863, NM(78), SITE(186993)), NM(2064), SITE(186994)), NM(76), SITE(186995))}); invoke(t282723, NM(17), SITE(186996), nullptr, uint32_t(0)); }), get(S37_113862, NM(206), SITE(186997)), get(S37_113862, NM(50), SITE(186998)), get(x_113863, NM(153), SITE(186999)), ({ const Value t282724 = self; ({ const Value t282725[] = {S37_113862}; invoke(t282724, NM(700), SITE(187000), t282725, uint32_t(1)); }); }), x_113863, ({ const Value t282726 = get(self, NM(3637), SITE(187001)); invoke(t282726, NM(997), SITE(187002), nullptr, uint32_t(0)); }), get(S37_113862, NM(91), SITE(187003))})}; invoke(t282721, NM(482), SITE(187004), t282722, uint32_t(1)); }); });
return undefined;
}
// function 178869
Value w21765(const Call& c) { (void)c;     Value p2_113878 = c[0]; 
return ({ const Value t282823 = get(p2_113878, NM(18), SITE(187113)); ({ const Value t282824[] = {TX(5038)}; invoke(t282823, NM(2446), SITE(187114), t282824, uint32_t(1)); }); });
}
// scene 178880
Value w21766(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t282825 = listOf(c[0]); Value name_113879 = element(t282825, 1.0); Value t282826 = element(t282825, 2.0); if (t282826.undef()) t282826 = TX(2); Value here3_113880 = t282826; 
(void)({ const Value t282827 = name_113879; set(self, NM(206), t282827, SITE(187115)); t282827; });
(void)({ Value t282831 = get(self, NM(1436), SITE(187120)); ({ const Value t282830 = ({ const Value t282828 = self; ({ const Value t282829[] = {get(self, NM(769), SITE(187116)), name_113879, get(self, NM(1654), SITE(187117)), get(self, NM(54), SITE(187118))}; invoke(t282828, NM(700), SITE(187119), t282829, uint32_t(4)); }); }); set(t282831, NM(590), t282830, SITE(187121)); t282830; }); });
(void)({ Value t282833 = get(get(self, NM(1436), SITE(187122)), NM(253), SITE(187123)); ({ const Value t282832 = add(name_113879, Value(chance())); set(t282833, NM(220), t282832, SITE(187124)); t282832; }); });
(void)({ const Value t282834 = get(self, NM(1436), SITE(187125)); ({ const Value t282835[] = {name_113879, here3_113880}; invoke(t282834, NM(2492), SITE(187126), t282835, uint32_t(2)); }); });
return undefined;
}
// function 179440
Value w21855(const Call& c) { Globals& G = *now_; (void)c;   const Value e_114007 = c.fn->held_()[0];  Value q2_114024 = c[0]; 
return ({ const Value t283623 = ({ Value t283622 = get(e_114007, NM(91), SITE(188034)); add(t283622, get(e_114007, NM(39), SITE(188035))); }); ({ const Value t283624[] = {get(element(G.RIVALS_5142, q2_114024), NM(153), SITE(188036))}; invoke(t283623, NM(311), SITE(188037), t283624, uint32_t(1)); }); });
}
// function 179450
Value w21860(const Call& c) { (void)c;     Value a2_114037 = c[0]; Value q2_114038 = c[1]; 
return add(a2_114037, element(q2_114038, 1.0));
}
// function 179647
Value w21958(const Call& c) { Globals& G = *now_; (void)c;     Value x_114265 = c[0]; 
return glue({TX(2796), ({ const Value t284328[] = {x_114265}; call(G.h3_6018, undefined, t284328, uint32_t(1)); }), TX(2739)});
}
// ask 180021
static Sleeper g22026(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t284774 = get(global(NM(5), SITE(189162)), NM(1096), SITE(189163)); truthy(t284774) ? t284774 : get(self, NM(2787), SITE(189164)); }))) {
co_return undefined;
}
{ bool t284777 = false; Value t284776; try {
Value r_114384 = (co_await Wait{({ const Value t284778[] = {TX(6544), made(SHAPE(2974), {TX(6555)})}; call(global(NM(1247), SITE(189165)), undefined, t284778, uint32_t(2)); })});
if (!truthy(get(r_114384, NM(1254), SITE(189166)))) {
co_return undefined;
}
const Value t284780 = (co_await Wait{({ const Value t284779 = r_114384; invoke(t284779, NM(1255), SITE(189167), nullptr, uint32_t(0)); })}); needObject(t284780); Value v_114385 = get(t284780, NM(194), SITE(189168));
if (!truthy(v_114385)) {
co_return undefined;
}
if (equal(get(self, NM(194), SITE(189169)), null)) {
(void)({ const Value t284781 = v_114385; set(self, NM(194), t284781, SITE(189170)); t284781; });
} else {
if (!equal(v_114385, get(self, NM(194), SITE(189171)))) {
(void)({ const bool t284782 = true; set(self, NM(2787), Value(t284782), SITE(189172)); t284782; });
}
}
}
 catch (Thrown& t284775) { t284777 = true; t284776 = t284775.v; } if (t284777) { 
} }
co_return undefined;
}
Value w22026(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22026(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// keyUp 181083
Value w22130(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_6190)) {
{
(void)({ const Value t285542[] = {G.keyT_6190}; call(global(NM(1253), SITE(189887)), undefined, t285542, uint32_t(1)); });
(void)(G.keyT_6190 = Value(0.0));
if (equal(G.keyIs_6191, TX(2837))) {
if (truthy(call(G.easy_6214, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t285543[] = {Value(true)}; call(G.crank6_6204, undefined, t285543, uint32_t(1)); });
 } else { (void)({ const Value t285544[] = {Value(false)}; call(G.power_6196, undefined, t285544, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_6191, TX(3320))) {
(void)({ const Value t285545[] = {TX(18717), TX(2), Value(1500.0)}; call(G.say4_7585, undefined, t285545, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t285546 = G.cranking_6203; !truthy(t285546) ? t285546 : Value(!truthy(call(G.easy_6214, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t285547[] = {Value(false)}; call(G.crank6_6204, undefined, t285547, uint32_t(1)); });
if (((equal(G.keyIs_6191, TX(2837)) && ({ double t285550 = ({ Value t285549 = ({ const Value t285548 = global(NM(580), SITE(189888)); invoke(t285548, NM(581), SITE(189889), nullptr, uint32_t(0)); }); (num(t285549) - num(G.keyAt_6192)); }); (t285550 < G.TAP2_6189); })) && !less(get(get(G.host3_6039, NM(581), SITE(189890)), NM(2393), SITE(189891)), Value(0.0), 1))) {
(void)({ const Value t285551[] = {Value(false)}; call(G.power_6196, undefined, t285551, uint32_t(1)); });
}
}
}
(void)(G.keyIs_6191 = TX(2));
return undefined;
}
// main 181657
Value w22255(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18775), (truthy(get(G.S36_6058, NM(1849), SITE(190362))) ? TX(2) : ({ const Value t286046[] = {TX(18808), ({ const Value t286047[] = {TX(18809), TX(18810), G.LANDS6_4984, get(get(G.tour_6350, NM(206), SITE(190346)), NM(79), SITE(190347)), ({ Value t286048 = G.LINES7_4985; element(t286048, get(get(G.tour_6350, NM(206), SITE(190348)), NM(79), SITE(190349))); })}; call(G.ask_6283, undefined, t286047, uint32_t(5)); }), ({ const Value t286049[] = {TX(18780), TX(18811), ({ const Value t286051 = ({ Value t286050 = G.GO3_4986; element(t286050, get(get(G.tour_6350, NM(206), SITE(190350)), NM(79), SITE(190351))); }); ({ const Value t286052[] = {Value(function(w22256, "", 1, {}, 2))}; invoke(t286051, NM(16), SITE(190352), t286052, uint32_t(1)); }); }), null}; call(G.ask_6283, undefined, t286049, uint32_t(4)); }), ({ const Value t286053[] = {TX(18781), TX(18812), G.SKIES2_4989, get(get(G.tour_6350, NM(206), SITE(190353)), NM(442), SITE(190354)), glue({(truthy(({ Value t286055; t286055 = get(({ const Value t286056 = get(G.tour_6350, NM(157), SITE(190355)); if (t286056.none()) goto L286054; get(t286056, NM(79), SITE(190356)); }), NM(999), SITE(190357)); L286054: t286055; })) ? TX(18813) : TX(18814)), TX(18815)})}; call(G.ask_6283, undefined, t286053, uint32_t(5)); }), ({ const Value t286057[] = {TX(18782), TX(18816), G.HOURS2_4987, get(get(G.tour_6350, NM(206), SITE(190358)), NM(140), SITE(190359))}; call(G.ask_6283, undefined, t286057, uint32_t(4)); }), ({ const Value t286058[] = {TX(18817), TX(18818), G.DENSITY_6329, get(get(G.tour_6350, NM(206), SITE(190360)), NM(751), SITE(190361))}; call(G.ask_6283, undefined, t286058, uint32_t(4)); })}; call(G.group7_6286, undefined, t286046, uint32_t(6)); })), ({ const Value t286059[] = {TX(18819), ({ const Value t286060[] = {TX(3060), TX(16369), ({ const Value t286061 = G.LEVELS3_4430; ({ const Value t286062[] = {Value(function(w22257, "", 1, {}, 2))}; invoke(t286061, NM(16), SITE(190363), t286062, uint32_t(1)); }); }), get(G.S36_6058, NM(454), SITE(190364))}; call(G.ask_6283, undefined, t286060, uint32_t(4)); }), ({ const Value t286063[] = {TX(18820), TX(18821), (equal(get(G.S36_6058, NM(1161), SITE(190365)), TX(39)) ? listed({listed({Value(1.0), TX(4931)}), listed({Value(2.0), TX(60)})}) : listed({TX(4933), TX(4931), TX(60)})), call(G.boxNow_6134, undefined, nullptr, uint32_t(0))}; call(G.ask_6283, undefined, t286063, uint32_t(4)); }), ({ const Value t286064[] = {TX(18745), TX(18822), listed({TX(18761), TX(18762)}), get(get(G.S36_6058, NM(2429), SITE(190366)), NM(1168), SITE(190367)), ({ const Value t286066 = ({ Value t286065 = G.TILTED_6258; element(t286065, get(G.tilt_6260, NM(554), SITE(190368))); }); truthy(t286066) ? t286066 : TX(18823); })}; call(G.ask_6283, undefined, t286064, uint32_t(5)); })}; call(G.group7_6286, undefined, t286059, uint32_t(4)); }), TX(18824), ({ const Value t286067[] = {TX(18603), ({ const Value t286068[] = {TX(3111), TX(18563), (truthy(get(G.S36_6058, NM(1849), SITE(190371))) ? TX(2) : get(({ Value t286069 = G.DIST2_24; element(t286069, get(G.S36_6058, NM(1377), SITE(190369))); }), NM(65), SITE(190370)))}; call(G.to_6284, undefined, t286068, uint32_t(3)); }), ({ const Value t286070[] = {TX(18736), TX(18825), ({ Value t286071 = G.MUCH_6235; element(t286071, (equal(get(G.S36_6058, NM(1161), SITE(190376)), TX(39)) ? get(get(G.S36_6058, NM(589), SITE(190372)), NM(4179), SITE(190373)) : get(get(G.S36_6058, NM(589), SITE(190374)), NM(4180), SITE(190375)))); })}; call(G.to_6284, undefined, t286070, uint32_t(3)); }), ({ const Value t286072[] = {TX(18826), TX(18827), (truthy(get(G.pad2_6376, NM(81), SITE(190377))) ? TX(18828) : TX(2))}; call(G.to_6284, undefined, t286072, uint32_t(3)); }), ({ const Value t286073[] = {TX(4707), TX(18829), (truthy(get(G.S36_6058, NM(2401), SITE(190379))) ? add(Value(Jround((num(get(G.S36_6058, NM(2401), SITE(190378))) * 100.0))), TX(4895)) : TX(18761))}; call(G.to_6284, undefined, t286073, uint32_t(3)); }), ({ const Value t286074[] = {TX(4910), TX(18830), (truthy(({ const Value t286076 = lengthOf(({ const Value t286075[] = {get(G.S36_6058, NM(454), SITE(190380)), call(G.ruled2_6135, undefined, nullptr, uint32_t(0))}; call(G.changed_4431, undefined, t286075, uint32_t(2)); }), SITE(190381)); !truthy(t286076) ? t286076 : Value(!truthy(get(G.S36_6058, NM(1849), SITE(190382)))); })) ? TX(18831) : TX(2))}; call(G.to_6284, undefined, t286074, uint32_t(3)); }), ({ const Value t286077[] = {TX(4495), TX(18832), ({ const Value t286078[] = {get(get(G.drivers_4799, NM(581), SITE(190383)), NM(65), SITE(190384))}; call(G.esc2_6296, undefined, t286078, uint32_t(1)); })}; call(G.to_6284, undefined, t286077, uint32_t(3)); })}; call(G.group7_6286, undefined, t286067, uint32_t(7)); }), TX(2783)});
}
// feet3 181787
Value w22322(const Call& c) { Globals& G = *now_; (void)c;     Value t286521 = c[0]; if (t286521.undef()) t286521 = ({ const Value t286522 = G.store4_4797; ({ const Value t286523[] = {TX(120), Value(object())}; invoke(t286522, NM(203), SITE(190752), t286523, uint32_t(2)); }); }); Value c2_114767 = t286521; 
return ({ const Value t286524 = get(c2_114767, NM(2454), SITE(190753)); truthy(t286524) ? t286524 : Value((equal(call(G.boxNow_6134, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// function 181905
Value w22364(const Call& c) { (void)c;   const Value second4_114800 = c.fn->held_()[0];  Value e_114804 = c[0]; 
return ({ const Value t286733 = second4_114800; ({ const Value t286734[] = {get(e_114804, NM(2427), SITE(190923))}; invoke(t286733, NM(533), SITE(190924), t286734, uint32_t(1)); }); });
}
// function 182560
Value w22470(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_6146, undefined, nullptr, uint32_t(0));
}
// function 182562
Value w22473(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_6193, undefined, nullptr, uint32_t(0));
}
// aBoost 182664
Value w22507(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_6195, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_6058, NM(1161), SITE(191406)), TX(39)) && equal(call(G.phase_6222, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_6199, undefined, nullptr, uint32_t(0));
} else {
(void)f6410(Value(true));
}
return undefined;
}
// say5 183538
Value w22541(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114972 = restArgs(c, 0); 
(void)({ const Value t287527 = G.buf_6416; ({ const Value t287528[] = {q2_114972}; invoke(t287527, NM(2), SITE(191639), t287528, uint32_t(1)); }); });
for (Walk t287529(q2_114972); t287529.next();) { Value d_114973 = t287529.now();
if (truthy(({ Value t287531; t287531 = ({ const Value t287532 = d_114973; if (t287532.none()) goto L287530; get(t287532, NM(1697), SITE(191640)); }); L287530: t287531; }))) {
{
(void)({ const Value t287533 = G.move2_6417; ({ const Value t287534[] = {get(d_114973, NM(1697), SITE(191641))}; invoke(t287533, NM(2), SITE(191642), t287534, uint32_t(1)); }); });
(void)(G.open10_6414 = ({ Value t287535 = G.open10_6414; add(t287535, get(d_114973, NM(3207), SITE(191643))); }));
}
}
}
return undefined;
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)f4, "draw.js:75 num"},
{(const void*)f38, "townfolk.js:31 one"},
{(const void*)f96, "leafwork.js:18 keep4"},
{(const void*)f108, "mould.js:21 set8"},
{(const void*)w365, "road.js:142 function"},
{(const void*)f375, "road.js:156 cut3"},
{(const void*)f388, "road.js:166 set8"},
{(const void*)w475, "road.js:220 lanesEach"},
{(const void*)w511, "loads.js:63 function"},
{(const void*)w529, "carforms.js:393 function"},
{(const void*)f544, "paint.js:106 picture"},
{(const void*)f640, "carart.js:1364 wash4"},
{(const void*)w849, "figure.js:212 rod"},
{(const void*)w892, "figure.js:215 balls"},
{(const void*)w908, "fauna.js:182 function"},
{(const void*)f975, "wildkin.js:132 ear"},
{(const void*)w1006, "stationroom.js:15 function"},
{(const void*)f1082, "roadstop.js:49 shopFront"},
{(const void*)f1095, "roadstop.js:192 filler"},
{(const void*)w1145, "restplace.js:76 function"},
{(const void*)g1154, "stationlocal.js:14 hop"}, {(const void*)w1154, "stationlocal.js:14 hop"},
{(const void*)g1222, "stationlocal.js:92 function"}, {(const void*)w1222, "stationlocal.js:92 function"},
{(const void*)w1318, "stationlocal.js:149 function"},
{(const void*)g1402, "stationwild.js:31 function"}, {(const void*)w1402, "stationwild.js:31 function"},
{(const void*)w1420, "stationwild.js:39 function"},
{(const void*)g1457, "stationwild.js:56 function"}, {(const void*)w1457, "stationwild.js:56 function"},
{(const void*)w1494, "stationwild.js:64 function"},
{(const void*)g1521, "stationrest.js:51 function"}, {(const void*)w1521, "stationrest.js:51 function"},
{(const void*)g1544, "stationrest.js:60 function"}, {(const void*)w1544, "stationrest.js:60 function"},
{(const void*)w1865, "shopthings.js:72 function"},
{(const void*)w1876, "shopwrecks.js:36 function"},
{(const void*)f1887, "roadcut.js:12 Y02"},
{(const void*)f1920, "groundwork.js:14 fill"},
{(const void*)w2000, "roadpaint.js:75 function"},
{(const void*)w2171, "roadview.js:450 function"},
{(const void*)w2180, "roadview.js:469 function"},
{(const void*)f2330, "roadview.js:762 dim15"},
{(const void*)f2348, "roadview.js:806 verge5"},
{(const void*)w2407, "roadview.js:229 function"},
{(const void*)w2425, "roadview.js:304 function"},
{(const void*)w2432, "roadview.js:313 thing"},
{(const void*)f2443, "roadview.js:328 part_"},
{(const void*)w2456, "roadview.js:638 function"},
{(const void*)w2581, "nevadaview.js:131 function"},
{(const void*)f2639, "nevadaland.js:90 roof5"},
{(const void*)w2646, "nevadaland.js:111 function"},
{(const void*)f2680, "nevadaland.js:169 tiles3"},
{(const void*)w2769, "africalittles.js:104 function"},
{(const void*)f2777, "africaview.js:87 dark5"},
{(const void*)f2779, "africaview.js:87 counter2"},
{(const void*)f2800, "africaview.js:126 jag"},
{(const void*)w2887, "asiaview.js:142 function"},
{(const void*)f3074, "floridaview.js:315 fronts11"}, {(const void*)w3074, "floridaview.js:315 fronts11"},
{(const void*)f3142, "floridacity.js:38 lobby"},
{(const void*)f3316, "mooncity.js:177 r"},
{(const void*)f3323, "mooncity.js:180 t"},
{(const void*)w3432, "moonlockview.js:90 function"},
{(const void*)f3732, "japansights.js:52 templehall"}, {(const void*)w3732, "japansights.js:52 templehall"},
{(const void*)w3774, "japanroad.js:16 function"},
{(const void*)w3872, "gorge.js:73 function"},
{(const void*)w3988, "earth.js:91 function"},
{(const void*)w4048, "gallery.js:17 function"},
{(const void*)f4090, "borewall.js:28 V5"},
{(const void*)f4147, "sites.js:317 line9"},
{(const void*)w4187, "mend.js:15 function"},
{(const void*)f4192, "mend.js:19 side7"},
{(const void*)w4197, "mend.js:20 function"},
{(const void*)f4248, "stop.js:65 face5"},
{(const void*)w4266, "form3.js:31 function"},
{(const void*)f4277, "form3.js:68 push"},
{(const void*)f4292, "form3.js:102 sideWindows"},
{(const void*)w4449, "houses.js:47 function"},
{(const void*)f4464, "lineup.js:11 y"},
{(const void*)w4501, "cast.js:51 function"},
{(const void*)f4537, "meet.js:17 dim15"},
{(const void*)w4712, "solid.js:8 tone"},
{(const void*)f4732, "solid.js:22 plain8"},
{(const void*)w4778, "solid.js:62 function"},
{(const void*)f4799, "solid.js:71 X"},
{(const void*)w4815, "solid.js:77 function"},
{(const void*)f4831, "solid.js:84 flip4"}, {(const void*)w4831, "solid.js:84 flip4"},
{(const void*)f5019, "rear.js:19 rearOf"},
{(const void*)w5021, "rear.js:25 function"},
{(const void*)f5073, "scene.js:237 prop"},
{(const void*)f5134, "rival.js:22 untilStop"},
{(const void*)w5145, "radio.js:23 function"},
{(const void*)w5305, "story.js:574 function"},
{(const void*)f5347, "career.js:256 on13"},
{(const void*)f5461, "career.js:726 nextRound"},
{(const void*)w5503, "career.js:845 function"},
{(const void*)w5660, "shopcar.js:54 function"},
{(const void*)f5683, "shopunder.js:15 down3"},
{(const void*)w5746, "shopollie.js:70 function"},
{(const void*)w5811, "shopdrive.js:37 function"},
{(const void*)f6018, "shopshed.js:236 loses"}, {(const void*)w6018, "shopshed.js:236 loses"},
{(const void*)w6044, "shopshed.js:263 function"},
{(const void*)w6116, "shoppaint.js:65 function"},
{(const void*)f6230, "shopvoice.js:21 at15"},
{(const void*)w6310, "shopbig.js:41 at"},
{(const void*)w6373, "main.js:50 function"},
{(const void*)f6397, "main.js:178 slip2"},
{(const void*)w6471, "shim.js:2 querySelector"},
{(const void*)w6543, "draw.js:121 function"},
{(const void*)w6640, "draw.js:297 function"},
{(const void*)w6661, "draw.js:344 function"},
{(const void*)w6696, "dials2.js:29 live"},
{(const void*)w6832, "dials2.js:377 function"},
{(const void*)w6927, "dials.js:118 labels"},
{(const void*)w6936, "dials.js:129 toward"},
{(const void*)w6986, "dials.js:211 X"},
{(const void*)w7040, "dials.js:344 back"},
{(const void*)w7097, "dials.js:422 live"},
{(const void*)w7105, "dials.js:428 live"},
{(const void*)w7266, "clocks.js:227 constructor"},
{(const void*)w7319, "report.js:6 r1"},
{(const void*)w7394, "noise.js:8 noise2"},
{(const void*)w7428, "motion.js:76 smear"},
{(const void*)w7432, "motion.js:95 open"},
{(const void*)w7465, "peoples.js:19 vn"},
{(const void*)w7530, "many.js:4 words"},
{(const void*)w7570, "form.js:42 closePath"},
{(const void*)w7589, "water.js:46 cell"},
{(const void*)w7603, "water.js:72 ground"},
{(const void*)w7679, "germanchurches.js:17 function"},
{(const void*)w7694, "germanchurches.js:61 heartOf"},
{(const void*)w7753, "slabs.js:4 flat"},
{(const void*)w7776, "pumproofs.js:29 h"},
{(const void*)w7904, "alpsview.js:66 function"},
{(const void*)w7916, "alpsview.js:80 function"},
{(const void*)w7932, "alpsview.js:107 land_"},
{(const void*)w8103, "germanyland.js:49 glass"},
{(const void*)w8172, "germanyregions.js:33 species"},
{(const void*)w8228, "germanylittles.js:87 fleamarket"},
{(const void*)w8277, "road.js:7 function"},
{(const void*)w8327, "loads.js:30 leaf"},
{(const void*)w8360, "paint.js:69 function"},
{(const void*)w8465, "carart.js:1343 function"},
{(const void*)f8622, "roadclose.js:56 calm2"}, {(const void*)w8622, "roadclose.js:56 calm2"},
{(const void*)w8698, "roadhand.js:14 fresh"},
{(const void*)w8849, "figure.js:21 wave"},
{(const void*)w9005, "wildkin.js:137 monkey"},
{(const void*)w9104, "moonsuit.js:20 outfit"},
{(const void*)w9143, "stationkinds.js:21 rows"},
{(const void*)w9197, "roadstop.js:92 function"},
{(const void*)g9273, "stationlocal.js:16 function"}, {(const void*)w9273, "stationlocal.js:16 function"},
{(const void*)g9381, "stationplays.js:109 function"}, {(const void*)w9381, "stationplays.js:109 function"},
{(const void*)g9393, "stationplays.js:113 function"}, {(const void*)w9393, "stationplays.js:113 function"},
{(const void*)w9455, "stationlife.js:73 n"},
{(const void*)w9659, "stationlife.js:267 water"},
{(const void*)w9689, "africabeasts.js:9 dots2"},
{(const void*)w9836, "roadage.js:81 function"},
{(const void*)w10160, "weatherview.js:51 sky"},
{(const void*)w10260, "shopthings.js:87 silencer"},
{(const void*)w10320, "shopwrecks.js:4 function"},
{(const void*)w10425, "light.js:14 lin1"},
{(const void*)w10450, "light.js:157 limitMag"},
{(const void*)w10471, "stills.js:32 function"},
{(const void*)w10480, "roadview.js:63 valley"},
{(const void*)w10599, "alpssights.js:87 skijump"},
{(const void*)w10645, "alpsvillage.js:49 foot3"},
{(const void*)w10742, "alpsregions.js:41 function"},
{(const void*)w10763, "alpslittles.js:25 washing"},
{(const void*)w10834, "tow.js:17 hexed"},
{(const void*)w10929, "nevadaview.js:240 function"},
{(const void*)w10980, "nevadaview.js:298 wagons"},
{(const void*)w11001, "nevadaland.js:6 golden"},
{(const void*)w11009, "nevadaland.js:9 function"},
{(const void*)w11031, "nevadaland.js:31 utahjuniper"},
{(const void*)w11039, "nevadaland.js:76 share"},
{(const void*)w11172, "nevadasights.js:55 balanced"},
{(const void*)w11509, "africaplants.js:3 set6"},
{(const void*)w11535, "africaplants.js:24 tuft"},
{(const void*)w11550, "africaplants.js:32 sausage"},
{(const void*)w11618, "africalittles.js:42 termites"},
{(const void*)w11770, "africaview.js:79 shipwreck"},
{(const void*)f11773, "africaview.js:81 q2"},
{(const void*)w11819, "africamarket.js:5 seller"},
{(const void*)f11829, "africamarket.js:12 hand7"},
{(const void*)w11844, "africamarket.js:23 function"},
{(const void*)w11936, "asiaview.js:60 mid3"},
{(const void*)w11946, "asiaview.js:61 reed"},
{(const void*)w11962, "asiaview.js:188 hat2"},
{(const void*)w11981, "asiaview.js:235 longhouses"},
{(const void*)w12014, "asiaview.js:297 factory"},
{(const void*)w12251, "africaplaces.js:156 tentsouk"},
{(const void*)w12315, "africaplaces.js:235 bootdancers"},
{(const void*)w12492, "asia.js:64 species"},
{(const void*)w12513, "floridaview.js:12 begin"},
{(const void*)w12594, "floridaview.js:187 gatorpark"},
{(const void*)w12680, "floridaview.js:283 function"},
{(const void*)w12682, "floridaview.js:285 armadillo"},
{(const void*)w12710, "floridaplaces.js:9 day13"},
{(const void*)w12724, "floridaplaces.js:32 lagoon"},
{(const void*)w12859, "floridaplaces.js:266 storks"},
{(const void*)w12864, "floridaplaces.js:272 function"},
{(const void*)w12897, "floridacity.js:23 function"},
{(const void*)w12903, "floridacity.js:25 at"},
{(const void*)w12986, "grains.js:17 place3"},
{(const void*)w12992, "moonlock.js:21 locksNear"},
{(const void*)w12998, "moonlock.js:28 function"},
{(const void*)f13059, "moonstamp.js:60 R5"},
{(const void*)w13155, "moontown.js:101 crates"},
{(const void*)f13206, "mooncity.js:76 r"},
{(const void*)w13251, "mooncity.js:244 set"},
{(const void*)w13332, "moonsights.js:56 picnic"},
{(const void*)w13426, "dreamview.js:146 oldrover"},
{(const void*)w13512, "japankit.js:84 function"},
{(const void*)w13601, "japantokyo.js:210 deckAt"},
{(const void*)w13617, "japansights.js:7 lot2"},
{(const void*)f13640, "japanplaces.js:25 H6"},
{(const void*)f13641, "japanplaces.js:25 px3"},
{(const void*)w13705, "japanplaces.js:85 skihill"},
{(const void*)w13776, "japanlittles.js:79 monkwalk"},
{(const void*)w13820, "japanlittles.js:120 squiddry"},
{(const void*)w13849, "japanlittles.js:149 hoshigaki"},
{(const void*)w13865, "japancars.js:41 function"},
{(const void*)w13888, "japan.js:5 function"},
{(const void*)w13977, "stamps.js:37 bent"},
{(const void*)w14002, "stamps.js:77 function"},
{(const void*)w14032, "earth.js:25 across2"},
{(const void*)w14052, "roofs.js:16 lodge"},
{(const void*)w14078, "roofs.js:62 function"},
{(const void*)w14101, "roofs.js:114 tube"},
{(const void*)w14118, "rails.js:9 constructor"},
{(const void*)w14163, "rails.js:78 lamp8"},
{(const void*)w14190, "sites.js:25 slope"},
{(const void*)w14252, "sites.js:114 tyres"},
{(const void*)w14338, "sites.js:254 function"},
{(const void*)w14364, "stakes.js:3 dim9"},
{(const void*)w14389, "close.js:5 mixc9"},
{(const void*)f14413, "close.js:24 ground5"},
{(const void*)f14451, "moon.js:48 band7"}, {(const void*)w14451, "moon.js:48 band7"},
{(const void*)w14529, "moon.js:116 function"},
{(const void*)w14534, "moon.js:126 function"},
{(const void*)w14637, "moon.js:167 function"},
{(const void*)w14648, "moon.js:180 function"},
{(const void*)w14667, "moon.js:213 pack"},
{(const void*)w14671, "moon.js:220 mesh"},
{(const void*)w14802, "storypeople.js:5 dim11"},
{(const void*)w14914, "scene.js:132 function"},
{(const void*)w15154, "scene.js:400 sunned"},
{(const void*)w15209, "sky.js:38 function"},
{(const void*)w15393, "traffic.js:253 nose"},
{(const void*)w15452, "traffic.js:350 deck3"},
{(const void*)w15563, "traffic.js:542 head4"},
{(const void*)w15629, "traffic.js:654 function"},
{(const void*)w15729, "eight.js:649 draw"},
{(const void*)w16023, "cars3.js:106 rear"},
{(const void*)w16101, "cars2.js:395 rear"},
{(const void*)w16195, "hoods.js:90 draw"},
{(const void*)w16219, "out.js:6 function"},
{(const void*)f16267, "out.js:60 bx3"},
{(const void*)w16347, "ride.js:1 warm"},
{(const void*)w16431, "yard.js:27 lift"},
{(const void*)w16502, "fall.js:32 constructor"},
{(const void*)w16516, "rear.js:30 glassOf"},
{(const void*)f16544, "view.js:14 far7"},
{(const void*)w16552, "view.js:20 function"},
{(const void*)w16583, "view.js:75 function"},
{(const void*)w16603, "view.js:95 function"},
{(const void*)w16610, "view.js:110 stir"},
{(const void*)f16649, "room.js:12 D10"},
{(const void*)w16669, "room.js:36 function"},
{(const void*)w16701, "young.js:21 door"},
{(const void*)w16705, "young.js:45 before"},
{(const void*)w16710, "street.js:4 speaker2"},
{(const void*)w16720, "street.js:60 also"},
{(const void*)w16853, "crash.js:1 bag"},
{(const void*)w16894, "scene.js:136 thumb"},
{(const void*)w16931, "scene.js:250 function"},
{(const void*)w16986, "scene.js:443 tyres"},
{(const void*)w16988, "scene.js:468 broken"},
{(const void*)w16992, "scene.js:495 towing"},
{(const void*)w17007, "scene.js:572 piece"},
{(const void*)w17239, "garage.js:18 constructor"},
{(const void*)w17330, "crowd.js:140 function"},
{(const void*)w17374, "crowd.js:250 quiet"},
{(const void*)w17375, "crowd.js:250 function"},
{(const void*)w17445, "surroundlife.js:41 function"},
{(const void*)w17498, "surroundlife.js:97 function"},
{(const void*)w17614, "surroundlife.js:208 function"},
{(const void*)w17629, "surroundlife.js:211 function"},
{(const void*)w17752, "surround.js:154 function"},
{(const void*)w17760, "surround.js:161 function"},
{(const void*)w17878, "station.js:47 function"},
{(const void*)w18019, "announcer.js:46 local"},
{(const void*)w18181, "stage.js:165 draw"},
{(const void*)w18205, "venue.js:47 lie"},
{(const void*)w18294, "venue.js:164 flat11"},
{(const void*)w18410, "tour.js:117 way"},
{(const void*)f18461, "tour.js:232 cell3"},
{(const void*)w18470, "tour.js:238 function"},
{(const void*)w18564, "hello.js:101 paints"},
{(const void*)w18627, "story.js:24 told2"},
{(const void*)w18634, "story.js:37 ask"},
{(const void*)w18672, "story.js:109 log"},
{(const void*)w18691, "story.js:140 tease"},
{(const void*)w18718, "story.js:195 none"},
{(const void*)w18969, "career.js:202 function"},
{(const void*)w18970, "career.js:203 baseOf2"},
{(const void*)w18975, "career.js:211 coatOf"},
{(const void*)f19291, "career.js:665 u"},
{(const void*)w19310, "career.js:735 gain"},
{(const void*)w19322, "career.js:883 southern"},
{(const void*)w19350, "career.js:957 paid"},
{(const void*)w19722, "shopollie.js:1 star"},
{(const void*)w19741, "shopunder.js:43 highFor"},
{(const void*)w19782, "shopollie.js:87 mixc15"},
{(const void*)w19887, "shopollie.js:188 function"},
{(const void*)w20004, "shophome.js:33 function"},
{(const void*)w20045, "shophome.js:96 function"},
{(const void*)w20150, "shopshed.js:57 function"},
{(const void*)w20362, "shoplife.js:39 at"},
{(const void*)w20374, "shoplife.js:44 function"},
{(const void*)w20420, "shopvoice.js:29 tone2"},
{(const void*)w20530, "shop.js:57 function"},
{(const void*)f20584, "shop.js:111 at15"}, {(const void*)w20584, "shop.js:111 at15"},
{(const void*)w20642, "shopdeal.js:6 on10"},
{(const void*)w20675, "shopdeal.js:58 spot4"},
{(const void*)w20709, "shopbig.js:57 ring5"},
{(const void*)w20981, "tin.js:16 function"},
{(const void*)w20989, "tin.js:42 still"},
{(const void*)f20999, "tin.js:54 make6"},
{(const void*)w21045, "lastweek.js:24 constructor"},
{(const void*)w21134, "weekcard.js:88 live"},
{(const void*)w21204, "weekcard.js:135 function"},
{(const void*)w21346, "storyart.js:38 drops"},
{(const void*)w21403, "storyart.js:90 live"},
{(const void*)w21404, "storyart.js:91 fridge"},
{(const void*)w21418, "storyart.js:95 back"},
{(const void*)w21420, "storyart.js:96 kiosk"},
{(const void*)w21444, "storyart.js:109 live"},
{(const void*)w21460, "storyart.js:119 function"},
{(const void*)w21578, "storyart.js:181 doorstep"},
{(const void*)w21701, "storyart.js:223 what"},
{(const void*)w21723, "storyart.js:230 function"},
{(const void*)w21747, "storyart.js:267 function"},
{(const void*)w21756, "storyview.js:33 put"},
{(const void*)w21765, "storyview.js:46 function"},
{(const void*)w21766, "storyview.js:49 scene"},
{(const void*)w21855, "careerview.js:141 function"},
{(const void*)w21860, "careerview.js:147 function"},
{(const void*)w21958, "careerview.js:252 function"},
{(const void*)g22026, "main.js:83 ask"}, {(const void*)w22026, "main.js:83 ask"},
{(const void*)w22130, "main.js:283 keyUp"},
{(const void*)w22255, "main.js:390 main"},
{(const void*)w22322, "main.js:438 feet3"},
{(const void*)w22364, "main.js:461 function"},
{(const void*)w22470, "main.js:552 function"},
{(const void*)w22473, "main.js:552 function"},
{(const void*)w22507, "main.js:561 aBoost"},
{(const void*)w22541, "makerwork.js:3 say5"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
